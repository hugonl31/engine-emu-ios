#include "game.hpp"
// keyword 10225
Value f61(Value el2_9054, Value word5_9055, Value q2_9056) { Globals& G = *now_; if (missing(q2_9056)) q2_9056 = TX(2); 
if (equal(get(get(el2_9054, NM(105), SITE(359)), NM(103), SITE(360)), word5_9055)) {
return undefined;
}
(void)({ const Value t725 = word5_9055; set(get(el2_9054, NM(105), SITE(361)), NM(103), t725, SITE(362)); t725; });
Value s2_9057 = element(G.KEYSIGN_354, word5_9055);
(void)({ const Value t726 = get(el2_9054, NM(18), SITE(363)); ({ const Value t727[] = {TX(63), Value(!!truthy(s2_9057))}; invoke(t726, NM(19), SITE(364), t727, uint32_t(2)); }); });
(void)({ const Value t728 = el2_9054; ({ const Value t729[] = {TX(64), word5_9055}; invoke(t728, NM(106), SITE(365), t729, uint32_t(2)); }); });
(void)({ const Value t730 = word5_9055; set(el2_9054, NM(107), t730, SITE(366)); t730; });
if (truthy(s2_9057)) {
(void)({ const Value t732 = glue({q2_9056, TX(65), ({ const Value t731 = element(G.SHORT3_355, word5_9055); truthy(t731) ? t731 : word5_9055; }), TX(66), s2_9057}); set(el2_9054, NM(108), t732, SITE(367)); t732; });
} else {
(void)({ const Value t733 = word5_9055; set(el2_9054, NM(109), t733, SITE(368)); t733; });
}
return undefined;
}
// build 19422
Value f175(Value d_9770, Value p_9771, Value foot8_9772, double s2_9773, Value gloss_9774) { Globals& G = *now_; 
double x02_9775 = (num(element(get(d_9770, NM(225), SITE(1082)), 0.0)) - 4.0); Value high4_9776 = add(({ const Value t2317 = get(d_9770, NM(226), SITE(1083)); truthy(t2317) ? t2317 : get(d_9770, NM(227), SITE(1084)); }), Value(4.0)); double W9_9777 = std::ceil((((num(element(get(d_9770, NM(225), SITE(1085)), 1.0)) - x02_9775) + 4.0) * s2_9773)); double H7_9778 = std::ceil((num(high4_9776) * s2_9773)); double cm_9779 = (1.0 / s2_9773);
Value M7_9781 = f176(get(p_9771, NM(143), SITE(1086)), W9_9777, H7_9778, s2_9773, x02_9775, high4_9776); Value G22_9782 = f176(get(p_9771, NM(228), SITE(1087)), W9_9777, H7_9778, s2_9773, x02_9775, high4_9776);
Value top3_9784 = ({ const Value t2318[] = {Value(W9_9777)}; construct(global(NM(205), SITE(1088)), t2318, uint32_t(1)); }); Value sill3_9785 = ({ const Value t2319[] = {Value(W9_9777)}; construct(global(NM(205), SITE(1089)), t2319, uint32_t(1)); }); Value S44_9786 = ({ const Value t2320[] = {Value(W9_9777)}; construct(global(NM(205), SITE(1090)), t2320, uint32_t(1)); }); Value ledge_9787 = ({ const Value t2321[] = {Value(W9_9777)}; construct(global(NM(205), SITE(1091)), t2321, uint32_t(1)); });
bool any2_9788 = false; double a0_9789 = W9_9777; double a1_9790 = 0.0;
{ double x_9823 = 0.0;
for (; (x_9823 < W9_9777); (x_9823 = (x_9823 + 1.0))) {
{
double t_9824 = (-1.0); double g_9825 = (-1.0); double any__9826 = 0.0;
{ double y_9827 = 0.0;
for (; (y_9827 < H7_9778); (y_9827 = (y_9827 + 1.0))) {
{
double n3_9828 = ((({ double t2324 = (y_9827 * W9_9777); (t2324 + x_9823); }) * 4.0) + 3.0);
if (less(element(M7_9781, n3_9828), Value(128.0), 1)) {
{
if ((t_9824 < 0.0)) {
(void)(t_9824 = y_9827);
}
}
}
if (less(element(G22_9782, n3_9828), Value(128.0), 1)) {
{
(void)(g_9825 = y_9827);
(any__9826 = (any__9826 + 1.0));
}
}
}
} }
(void)({ double t2326 = x_9823; ({ const Value t2325 = ((t_9824 < 0.0) ? foot8_9772 : Value(f177(t_9824, high4_9776, cm_9779))); put(top3_9784, Value(t2326), t2325); t2325; }); });
if ((t_9824 >= 0.0)) {
{
(void)(any2_9788 = true);
(void)(a0_9789 = ({ double t2327 = a0_9789; Jmin(t2327, x_9823); }));
(void)(a1_9790 = x_9823);
}
}
(void)({ double t2330 = x_9823; ({ const double t2329 = (((g_9825 >= 0.0) && (any__9826 > (3.0 * s2_9773))) ? ({ Value t2328 = element(top3_9784, x_9823); Jmin(num(t2328), (f177(g_9825, high4_9776, cm_9779) - 2.5)); }) : (-1.0)); put(S44_9786, Value(t2330), Value(t2329)); t2329; }); });
(void)({ double t2332 = x_9823; ({ const double t2331 = (less(element(S44_9786, x_9823), Value(0.0), 3) ? 1.0 : 0.0); put(ledge_9787, Value(t2332), Value(t2331)); t2331; }); });
}
} }
if (!any2_9788) {
return null;
}
{ double x_9829 = 0.0;
for (; ({ double t2334 = x_9829; (t2334 < a0_9789); }); (x_9829 = (x_9829 + 1.0))) {
(void)({ double t2336 = x_9829; ({ const Value t2335 = element(top3_9784, a0_9789); put(top3_9784, Value(t2336), t2335); t2335; }); });
} }
{ double x_9830 = (a1_9790 + 1.0);
for (; (x_9830 < W9_9777); (x_9830 = (x_9830 + 1.0))) {
(void)({ double t2339 = x_9830; ({ const Value t2338 = element(top3_9784, a1_9790); put(top3_9784, Value(t2339), t2338); t2338; }); });
} }
{
Value R6_9831 = Value(array());
{ double x_9832 = 0.0;
for (; (x_9832 < W9_9777); (x_9832 = (x_9832 + 1.0))) {
if (truthy(element(ledge_9787, x_9832))) {
{
double b_9833 = x_9832;
while (truthy(({ const bool t2341 = (b_9833 < W9_9777); !t2341 ? Value(t2341) : element(ledge_9787, b_9833); }))) {
(b_9833 = (b_9833 + 1.0));
}
if (truthy(({ const Value t2345 = lengthOf(R6_9831, SITE(1092)); !truthy(t2345) ? t2345 : Value((({ double t2344 = x_9832; (t2344 - num(element(({ const Value t2342 = R6_9831; ({ const Value t2343[] = {Value((-1.0))}; invoke(t2342, NM(81), SITE(1093), t2343, uint32_t(1)); }); }), 1.0))); }) < (16.0 * s2_9773))); }))) {
(void)({ Value t2349 = ({ const Value t2346 = R6_9831; ({ const Value t2347[] = {Value((-1.0))}; invoke(t2346, NM(81), SITE(1094), t2347, uint32_t(1)); }); }); ({ const double t2348 = b_9833; put(t2349, Value(1.0), Value(t2348)); t2348; }); });
} else {
(void)({ const Value t2350 = R6_9831; ({ const Value t2351[] = {listed({Value(x_9832), Value(b_9833)})}; invoke(t2350, NM(2), SITE(1095), t2351, uint32_t(1)); }); });
}
(void)(x_9832 = b_9833);
}
}
} }
if (less(lengthOf(R6_9831, SITE(1096)), Value(1.0), 1)) {
{
Value main_9834 = ({ const Value t2352 = R6_9831; ({ const Value t2353[] = {Value(function(w178, "", 2, {}, 2))}; invoke(t2352, NM(132), SITE(1097), t2353, uint32_t(1)); }); });
for (Walk t2354(R6_9831); t2354.next();) { Value r4_9837 = t2354.now();
if (!equal(r4_9837, main_9834)) {
{ Value x_9838 = element(r4_9837, 0.0);
for (; ({ Value t2356 = x_9838; less(t2356, element(r4_9837, 1.0), 0); }); (x_9838 = Value((num(x_9838) + 1.0)))) {
{
(void)({ const double t2357 = 0.0; put(ledge_9787, x_9838, Value(t2357)); t2357; });
(void)({ const double t2358 = (-1.0); put(S44_9786, x_9838, Value(t2358)); t2358; });
}
} }
}
}
}
}
}
Value g0_9791 = ({ const Value t2359 = ledge_9787; ({ const Value t2360[] = {Value(1.0)}; invoke(t2359, NM(229), SITE(1098), t2360, uint32_t(1)); }); }); Value g1_9792 = ({ const Value t2361 = ledge_9787; ({ const Value t2362[] = {Value(1.0)}; invoke(t2361, NM(230), SITE(1099), t2362, uint32_t(1)); }); });
if (less(g0_9791, Value(0.0), 3)) {
{
{ Value x_9839 = g0_9791;
for (; less(x_9839, g1_9792, 2); (x_9839 = Value((num(x_9839) + 1.0)))) {
if (!truthy(element(ledge_9787, x_9839))) {
{
Value b_9840 = x_9839;
while (!truthy(element(ledge_9787, b_9840))) {
(b_9840 = Value((num(b_9840) + 1.0)));
}
{ Value e_9841 = x_9839;
for (; ({ Value t2365 = e_9841; less(t2365, b_9840, 0); }); (e_9841 = Value((num(e_9841) + 1.0)))) {
{
(void)({ Value t2373 = e_9841; ({ const Value t2372 = ({ Value t2371 = element(S44_9786, (num(x_9839) - 1.0)); add(t2371, Value(({ double t2370 = ({ double t2368 = ({ Value t2366 = element(S44_9786, b_9840); (num(t2366) - num(element(S44_9786, (num(x_9839) - 1.0)))); }); (t2368 * (({ Value t2367 = e_9841; (num(t2367) - num(x_9839)); }) + 1.0)); }); (t2370 / (({ Value t2369 = b_9840; (num(t2369) - num(x_9839)); }) + 1.0)); }))); }); put(S44_9786, t2373, t2372); t2372; }); });
(void)({ const double t2374 = 1.0; put(ledge_9787, e_9841, Value(t2374)); t2374; });
}
} }
}
}
} }
}
}
Value waist_9793 = ({ const Value t2375 = get(d_9770, NM(231), SITE(1100)); truthy(t2375) ? t2375 : Value((num(get(d_9770, NM(227), SITE(1101))) * 0.62)); });
{ double x_9842 = 0.0;
for (; (x_9842 < W9_9777); (x_9842 = (x_9842 + 1.0))) {
if (less(element(S44_9786, x_9842), Value(0.0), 0)) {
{
Value g_9843 = (less(g0_9791, Value(0.0), 3) ? element(S44_9786, (less(Value(x_9842), g0_9791, 0) ? g0_9791 : g1_9792)) : waist_9793);
(void)({ double t2380 = x_9842; ({ const double t2379 = ({ Value t2378 = element(top3_9784, x_9842); Jmin(num(t2378), num((({ Value t2377 = element(top3_9784, x_9842); less(t2377, add(g_9843, Value(14.0)), 1); }) ? g_9843 : Value(Jmax(num(waist_9793), num(g_9843)))))); }); put(S44_9786, Value(t2380), Value(t2379)); t2379; }); });
}
}
} }
(void)({ const Value t2381[] = {S44_9786, Value(W9_9777), Value(Jround(((truthy(gloss_9774) ? 24.0 : 12.0) * s2_9773)))}; call(G.blur_616, undefined, t2381, uint32_t(3)); });
(void)({ const Value t2382[] = {ledge_9787, Value(W9_9777), Value(Jround(((truthy(gloss_9774) ? 14.0 : 8.0) * s2_9773)))}; call(G.blur_616, undefined, t2382, uint32_t(3)); });
Value roof6_9794 = ({ const Value t2383[] = {({ const Value t2384 = global(NM(205), SITE(1102)); ({ const Value t2385[] = {top3_9784}; invoke(t2384, NM(123), SITE(1103), t2385, uint32_t(1)); }); }), Value(W9_9777), Value(Jround((2.0 * s2_9773)))}; call(G.blur_616, undefined, t2383, uint32_t(3)); }); Value lean6_9795 = ({ const Value t2386[] = {Value(W9_9777)}; construct(global(NM(205), SITE(1104)), t2386, uint32_t(1)); });
{ double x_9844 = 0.0;
for (; (x_9844 < W9_9777); (x_9844 = (x_9844 + 1.0))) {
{
double e_9845 = Jround((3.0 * s2_9773)); double a2_9846 = Jmax(0.0, (x_9844 - e_9845)); double b_9847 = Jmin((W9_9777 - 1.0), (x_9844 + e_9845));
(void)({ double t2390 = x_9844; ({ const double t2389 = (({ Value t2388 = element(roof6_9794, b_9847); (num(t2388) - num(element(roof6_9794, a2_9846))); }) / ((b_9847 - a2_9846) * cm_9779)); put(lean6_9795, Value(t2390), Value(t2389)); t2389; }); });
(void)({ double t2393 = x_9844; ({ const double t2392 = ({ Value t2391 = element(S44_9786, x_9844); Jmin(num(t2391), num(element(top3_9784, x_9844))); }); put(S44_9786, Value(t2393), Value(t2392)); t2392; }); });
}
} }
Value row9_9796 = ({ const Value t2394[] = {Value(W9_9777)}; construct(global(NM(205), SITE(1105)), t2394, uint32_t(1)); }); Value light5_9797 = ({ const Value t2395[] = {Value(W9_9777), Value(H7_9778)}; construct(global(NM(232), SITE(1106)), t2395, uint32_t(2)); }); Value gleam_9798 = (truthy(({ const Value t2402 = gloss_9774; !truthy(t2402) ? t2402 : ({ Value t2398; t2398 = ({ const Value t2400 = ({ const Value t2399 = get(p_9771, NM(233), SITE(1108)); if (t2399.none()) goto L2397; get(t2399, NM(234), SITE(1109)); }); if (t2400.none()) goto L2397; ({ const Value t2401[] = {Value(function(w179, "", 1, {}, 2))}; invoke(t2400, NM(73), SITE(1110), t2401, uint32_t(1)); }); }); L2397: t2398; }); })) ? ({ const Value t2396[] = {Value(W9_9777), Value(H7_9778)}; construct(global(NM(232), SITE(1107)), t2396, uint32_t(2)); }) : null); Value shade10_9799 = ({ const Value t2403[] = {Value(W9_9777), Value(H7_9778)}; construct(global(NM(232), SITE(1111)), t2403, uint32_t(2)); }); Value L5_9800 = get(light5_9797, NM(235), SITE(1112)); Value D11_9801 = get(shade10_9799, NM(235), SITE(1113)); double norm3_9802 = std::sin((48.0 * G.RAD_609)); Value wheels2_9803 = ({ const Value t2404 = get(d_9770, NM(236), SITE(1114)); ({ const Value t2405[] = {Value(function(w180, "", 1, {}, 2))}; invoke(t2404, NM(16), SITE(1115), t2405, uint32_t(1)); }); }); Value e0_9804 = element(get(d_9770, NM(225), SITE(1116)), 0.0); Value e1_9805 = element(get(d_9770, NM(225), SITE(1117)), 1.0);
Value F6_9806 = ({ const Value t2406[] = {Value((W9_9777 * H7_9778))}; construct(global(NM(205), SITE(1118)), t2406, uint32_t(1)); }); Value Q6_9807 = ({ const Value t2407[] = {Value((W9_9777 * H7_9778))}; construct(global(NM(205), SITE(1119)), t2407, uint32_t(1)); });
Value COS2_9808 = ({ const Value t2408[] = {Value(W9_9777)}; construct(global(NM(213), SITE(1120)), t2408, uint32_t(1)); }); Value BACK9_9809 = ({ const Value t2409[] = {Value(W9_9777)}; construct(global(NM(213), SITE(1121)), t2409, uint32_t(1)); }); Value PIL_9810 = ({ const Value t2410[] = {Value(W9_9777)}; construct(global(NM(213), SITE(1122)), t2410, uint32_t(1)); }); Value TURN4_9811 = ({ const Value t2411[] = {Value(W9_9777)}; construct(global(NM(213), SITE(1123)), t2411, uint32_t(1)); }); Value FLAT4_9812 = ({ const Value t2412[] = {Value(W9_9777)}; construct(global(NM(213), SITE(1124)), t2412, uint32_t(1)); }); Value NEAR8_9813 = ({ const Value t2413 = wheels2_9803; ({ const Value t2414[] = {Value(function(w181, "", 1, {Value(x02_9775), Value(cm_9779), Value(W9_9777)}, 2))}; invoke(t2413, NM(16), SITE(1125), t2414, uint32_t(1)); }); });
{ double x_9852 = 0.0;
for (; (x_9852 < W9_9777); (x_9852 = (x_9852 + 1.0))) {
{
double xc_9853 = (x02_9775 + (x_9852 * cm_9779));
(void)({ double t2418 = x_9852; ({ const double t2417 = (1.0 / std::sqrt((1.0 + ({ Value t2416 = element(lean6_9795, x_9852); (num(t2416) * num(element(lean6_9795, x_9852))); })))); put(COS2_9808, Value(t2418), Value(t2417)); t2417; }); });
(void)({ double t2420 = x_9852; ({ const double t2419 = Jmax(12.0, (num(element(S44_9786, x_9852)) - num(foot8_9772))); put(BACK9_9809, Value(t2420), Value(t2419)); t2419; }); });
(void)({ double t2426 = x_9852; ({ const double t2425 = ({ double t2424 = ({ Value t2421 = element(ledge_9787, x_9852); (num(t2421) * (1.0 - num(element(ledge_9787, x_9852)))); }); (t2424 * num(({ const Value t2422[] = {Value(4.0), Value(14.0), Value(({ Value t2423 = element(top3_9784, x_9852); (num(t2423) - num(element(S44_9786, x_9852))); }))}; call(G.soft2_611, undefined, t2422, uint32_t(3)); }))); }); put(PIL_9810, Value(t2426), Value(t2425)); t2425; }); });
(void)({ double t2432 = x_9852; ({ const double t2431 = (less(g0_9791, Value(0.0), 3) ? ({ double t2430 = (1.0 - num(({ const Value t2427[] = {Value(0.1), Value(0.9), element(ledge_9787, x_9852)}; call(G.soft2_611, undefined, t2427, uint32_t(3)); }))); (t2430 * num(({ const Value t2428[] = {Value(10.0), Value(30.0), Value(({ Value t2429 = element(top3_9784, x_9852); (num(t2429) - num(element(S44_9786, x_9852))); }))}; call(G.soft2_611, undefined, t2428, uint32_t(3)); }))); }) : 0.0); put(FLAT4_9812, Value(t2432), Value(t2431)); t2431; }); });
(void)({ double t2437 = x_9852; ({ const double t2436 = (58.0 * ({ double t2435 = (1.0 - num(({ const Value t2433[] = {Value(0.0), Value(42.0), Value((num(e1_9805) - xc_9853))}; call(G.soft2_611, undefined, t2433, uint32_t(3)); }))); (t2435 - (1.0 - num(({ const Value t2434[] = {Value(0.0), Value(34.0), Value((xc_9853 - num(e0_9804)))}; call(G.soft2_611, undefined, t2434, uint32_t(3)); })))); })); put(TURN4_9811, Value(t2437), Value(t2436)); t2436; }); });
}
} }
{ double y_9854 = 0.0;
for (; (y_9854 < H7_9778); (y_9854 = (y_9854 + 1.0))) {
{ double x_9855 = 0.0;
for (; (x_9855 < W9_9777); (x_9855 = (x_9855 + 1.0))) {
{
double yc_9856 = f177(y_9854, high4_9776, cm_9779); Value T6_9857 = element(top3_9784, x_9855); Value sh4_9858 = element(S44_9786, x_9855); Value c2_9859 = element(COS2_9808, x_9855);
Value f3_9860 = undefined;
if (less(Value(yc_9856), sh4_9858, 2)) {
{
Value u_9863 = ({ const Value t2440[] = {Value(({ double t2441 = (num(sh4_9858) - yc_9856); (t2441 / num(element(BACK9_9809, x_9855))); }))}; call(G.clamp5_610, undefined, t2440, uint32_t(1)); });
(void)(f3_9860 = (less(u_9863, Value(0.07), 0) ? Value((30.0 - ((6.0 * num(u_9863)) / 0.07))) : ({ const Value t2442[] = {u_9863}; call(G.side_614, undefined, t2442, uint32_t(1)); })));
}
} else {
(void)(f3_9860 = Value(({ double t2446 = (30.0 - (12.0 * num(({ const Value t2443[] = {Value(0.0), Value(7.0), Value((yc_9856 - num(sh4_9858)))}; call(G.soft2_611, undefined, t2443, uint32_t(3)); })))); (t2446 + (6.0 * num(({ const Value t2444[] = {Value(({ double t2445 = (yc_9856 - num(sh4_9858)); (t2445 / Jmax(10.0, (num(T6_9857) - num(sh4_9858)))); }))}; call(G.clamp5_610, undefined, t2444, uint32_t(1)); })))); })));
}
if (truthy(element(FLAT4_9812, x_9855))) {
{
double u_9864 = ({ double t2447 = (num(sh4_9858) - yc_9856); (t2447 / num(element(BACK9_9809, x_9855))); }); Value v_9865 = ((u_9864 > 0.17) ? ({ const Value t2448[] = {({ const Value t2449[] = {Value(u_9864)}; call(G.clamp5_610, undefined, t2449, uint32_t(1)); })}; call(G.side_614, undefined, t2448, uint32_t(1)); }) : Value(({ double t2453 = (12.0 + (5.0 * num(({ const Value t2450[] = {Value(0.0), Value(0.17), Value((0.17 - u_9864))}; call(G.soft2_611, undefined, t2450, uint32_t(3)); })))); (t2453 + (5.0 * num(({ const Value t2451[] = {Value(({ double t2452 = (yc_9856 - num(sh4_9858)); (t2452 / Jmax(10.0, (num(T6_9857) - num(sh4_9858)))); }))}; call(G.clamp5_610, undefined, t2451, uint32_t(1)); })))); })));
(void)(f3_9860 = ({ Value t2455 = f3_9860; add(t2455, Value(({ double t2454 = (num(v_9865) - num(f3_9860)); (t2454 * num(element(FLAT4_9812, x_9855))); }))); }));
}
}
if (truthy(element(PIL_9810, x_9855))) {
(void)(f3_9860 = Value(({ Value t2458 = f3_9860; (num(t2458) - ({ double t2457 = (({ double t2456 = (truthy(gloss_9774) ? 3.0 : 13.0); (t2456 * std::exp((-Jpow(((yc_9856 - num(sh4_9858)) / 9.0), 2.0)))); }) * 4.0); (t2457 * num(element(PIL_9810, x_9855))); })); })));
}
double deep4_9861 = (((num(T6_9857) - yc_9856) * num(c2_9859)) - 0.5);
if ((deep4_9861 < 130.0)) {
{
double near15_9866 = ((deep4_9861 > 0.0) ? std::exp(((-deep4_9861) / 3.4)) : 1.0);
(void)(f3_9860 = ({ Value t2460 = f3_9860; add(t2460, Value(((({ double t2459 = (74.0 * num(c2_9859)); (t2459 - num(f3_9860)); }) * near15_9866) * 0.85))); }));
}
}
Value turn8_9862 = element(TURN4_9811, x_9855);
{ double i_9867 = 0.0;
for (; ({ double t2462 = i_9867; less(Value(t2462), lengthOf(wheels2_9803, SITE(1126)), 0); }); (i_9867 = (i_9867 + 1.0))) {
{
Value at19_9868 = element(NEAR8_9813, i_9867);
if ((({ double t2463 = x_9855; less(Value(t2463), element(at19_9868, 0.0), 0); }) || ({ double t2464 = x_9855; less(Value(t2464), element(at19_9868, 1.0), 3); }))) {
continue;
}
Value w_9869 = element(wheels2_9803, i_9867); Value wx_9870 = element(w_9869, 0.0); Value wy_9871 = element(w_9869, 1.0); Value r4_9872 = element(w_9869, 2.0); double dx_9873 = ((x02_9775 + (x_9855 * cm_9779)) - num(wx_9870)); double dy_9874 = (yc_9856 - num(wy_9871)); double q2_9875 = (Jhypot(dx_9873, dy_9874) - num(r4_9872));
if (((q2_9875 > 44.0) || (q2_9875 < (-6.0)))) {
continue;
}
double b_9876 = (6.0 * std::exp((-Jpow(((q2_9875 - 14.0) / 11.0), 2.0)))); Value l_9877 = ({ const Value t2465 = add(Value(q2_9875), r4_9872); truthy(t2465) ? t2465 : Value(1.0); });
(void)(f3_9860 = ({ Value t2466 = f3_9860; add(t2466, Value(((b_9876 * dy_9874) / num(l_9877)))); }));
(void)(turn8_9862 = ({ Value t2467 = turn8_9862; add(t2467, Value((((0.8 * b_9876) * dx_9873) / num(l_9877)))); }));
}
} }
(void)({ double t2471 = ({ double t2469 = (y_9854 * W9_9777); (t2469 + x_9855); }); ({ const Value t2470 = ({ const Value t2468[] = {f3_9860, Value((-78.0)), Value(82.0)}; call(G.clamp5_610, undefined, t2468, uint32_t(3)); }); put(F6_9806, Value(t2471), t2470); t2470; }); });
(void)({ double t2474 = ({ double t2472 = (y_9854 * W9_9777); (t2472 + x_9855); }); ({ const Value t2473 = turn8_9862; put(Q6_9807, Value(t2474), t2473); t2473; }); });
}
} }
} }
{ double y_9878 = 0.0;
for (; (y_9878 < H7_9778); (y_9878 = (y_9878 + 1.0))) {
for (Walk t2476(listed({F6_9806, Q6_9807})); t2476.next();) { Value f3_9879 = t2476.now();
{
Value q2_9880 = ({ const Value t2477 = f3_9879; ({ const Value t2478[] = {Value((y_9878 * W9_9777)), Value(((y_9878 * W9_9777) + W9_9777))}; invoke(t2477, NM(237), SITE(1127), t2478, uint32_t(2)); }); });
(void)({ const Value t2479 = row9_9796; ({ const Value t2480[] = {q2_9880}; invoke(t2479, NM(76), SITE(1128), t2480, uint32_t(1)); }); });
(void)({ const Value t2481[] = {row9_9796, Value(W9_9777), Value(Jround(((truthy(gloss_9774) ? 6.0 : 2.0) * s2_9773)))}; call(G.blur_616, undefined, t2481, uint32_t(3)); });
(void)({ const Value t2482 = q2_9880; ({ const Value t2483[] = {row9_9796}; invoke(t2482, NM(76), SITE(1129), t2483, uint32_t(1)); }); });
}
}
} }
if (truthy(({ const Value t2487 = gloss_9774; !truthy(t2487) ? t2487 : ({ Value t2485; t2485 = lengthOf(({ const Value t2486 = get(p_9771, NM(233), SITE(1130)); if (t2486.none()) goto L2484; get(t2486, NM(238), SITE(1131)); }), SITE(1132)); L2484: t2485; }); }))) {
{
Value E2_9881 = ({ Value t2488 = get(get(p_9771, NM(233), SITE(1133)), NM(238), SITE(1134)); f154(t2488, get(d_9770, NM(236), SITE(1135)), W9_9777, H7_9778, s2_9773, x02_9775, high4_9776); });
{ double n3_9882 = 0.0;
for (; ({ double t2490 = n3_9882; less(Value(t2490), lengthOf(F6_9806, SITE(1136)), 0); }); (n3_9882 = (n3_9882 + 1.0))) {
(void)({ double t2494 = n3_9882; ({ const Value t2493 = ({ const Value t2491[] = {({ Value t2492 = element(F6_9806, n3_9882); add(t2492, element(E2_9881, n3_9882)); }), Value((-78.0)), Value(82.0)}; call(G.clamp5_610, undefined, t2491, uint32_t(3)); }); put(F6_9806, Value(t2494), t2493); t2493; }); });
} }
}
}
const Value t2500 = listOf((truthy(({ const Value t2499 = gloss_9774; !truthy(t2499) ? t2499 : ({ Value t2496; t2496 = ({ const Value t2498 = ({ const Value t2497 = get(p_9771, NM(233), SITE(1139)); if (t2497.none()) goto L2495; get(t2497, NM(234), SITE(1140)); }); if (t2498.none()) goto L2495; lengthOf(t2498, SITE(1141)); }); L2495: t2496; }); })) ? f168(get(get(p_9771, NM(233), SITE(1137)), NM(234), SITE(1138)), W9_9777, H7_9778, s2_9773, x02_9775, high4_9776) : Value(array()))); Value CD_9814 = element(t2500, 0.0); Value CL_9815 = element(t2500, 1.0); Value CG2_9816 = element(t2500, 2.0); Value OWN11_9817 = element(t2500, 3.0);
{ double y_9883 = 0.0;
for (; (y_9883 < H7_9778); (y_9883 = (y_9883 + 1.0))) {
{ double x_9884 = 0.0;
for (; (x_9884 < W9_9777); (x_9884 = (x_9884 + 1.0))) {
{
double n3_9885 = (({ double t2503 = (y_9883 * W9_9777); (t2503 + x_9884); }) * 4.0); Value a2_9886 = element(M7_9781, (n3_9885 + 3.0));
if (!truthy(a2_9886)) {
continue;
}
Value f3_9887 = element(F6_9806, ({ double t2504 = (y_9883 * W9_9777); (t2504 + x_9884); })); Value turn8_9888 = element(Q6_9807, ({ double t2505 = (y_9883 * W9_9777); (t2505 + x_9884); })); double yc_9889 = f177(y_9883, high4_9776, cm_9779);
double up6_9890 = ({ double t2508 = (std::sin(({ Value t2507 = ({ const Value t2506[] = {add(f3_9887, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp5_610, undefined, t2506, uint32_t(3)); }); (num(t2507) * G.RAD_609); })) / norm3_9802); (t2508 * (0.72 + (0.28 * std::cos((num(turn8_9888) * G.RAD_609))))); });
Value dark5_9891 = Value(((up6_9890 < 1.0) ? (1.0 - up6_9890) : 0.0)); double bright3_9892 = ({ double t2510 = (0.19 * num(({ const Value t2509[] = {Value(4.0), Value(62.0), f3_9887}; call(G.soft2_611, undefined, t2509, uint32_t(3)); }))); (t2510 * (0.55 + (0.45 * std::cos((num(turn8_9888) * G.RAD_609))))); });
if (truthy(gloss_9774)) {
{
double coat3_9893 = ({ double t2514 = ({ double t2513 = (0.055 + (0.17 * num(({ const Value t2511[] = {Value(5.0), Value(14.0), f3_9887}; call(G.soft2_611, undefined, t2511, uint32_t(3)); })))); (t2513 + (0.34 * Jpow(std::sin(({ double t2512 = Jmax(0.0, (num(f3_9887) - 3.0)); (t2512 * G.RAD_609); })), 2.0))); }); (t2514 + (0.1 * Jpow(std::sin((num(turn8_9888) * G.RAD_609)), 2.0))); }); Value seen4_9894 = ({ const Value t2515[] = {Value((2.0 * num(f3_9887)))}; call(G.round4_615, undefined, t2515, uint32_t(1)); });
(void)(bright3_9892 = ({ double t2517 = (coat3_9893 * num(seen4_9894)); (t2517 + (0.1 * num(({ const Value t2516[] = {Value(20.0), Value(70.0), f3_9887}; call(G.soft2_611, undefined, t2516, uint32_t(3)); })))); }));
(void)(dark5_9891 = Value(({ double t2521 = (num(dark5_9891) * 1.06); (t2521 + ({ double t2520 = (0.12 * (1.0 - num(({ const Value t2518[] = {Value(0.03), Value(0.3), seen4_9894}; call(G.soft2_611, undefined, t2518, uint32_t(3)); })))); (t2520 * num(({ const Value t2519[] = {Value((-24.0)), Value((-4.0)), f3_9887}; call(G.soft2_611, undefined, t2519, uint32_t(3)); }))); })); })));
}
}
(void)(dark5_9891 = ({ const Value t2522[] = {Value(({ double t2523 = (num(dark5_9891) * 0.98); (t2523 + (0.4 * std::exp(((-Jmax(0.0, (yc_9889 - num(foot8_9772)))) / 3.5)))); })), Value(0.0), Value(0.93)}; call(G.clamp5_610, undefined, t2522, uint32_t(3)); }));
if (truthy(OWN11_9817)) {
{
(void)(dark5_9891 = Value(({ Value t2524 = dark5_9891; (num(t2524) * num(element(OWN11_9817, 0.0))); })));
(void)(bright3_9892 = ({ double t2525 = bright3_9892; (t2525 * num(element(OWN11_9817, 1.0))); }));
}
}
if (truthy(CD_9814)) {
{
Value h4_9895 = element(CD_9814, ({ double t2526 = (y_9883 * W9_9777); (t2526 + x_9884); })); Value l_9896 = element(CL_9815, ({ double t2527 = (y_9883 * W9_9777); (t2527 + x_9884); }));
(void)(bright3_9892 = ({ double t2529 = ({ double t2528 = bright3_9892; (t2528 * (1.0 - num(h4_9895))); }); (t2529 + (((1.0 - bright3_9892) * num(l_9896)) * 0.5)); }));
(void)(dark5_9891 = Value(({ Value t2531 = ({ Value t2530 = dark5_9891; add(t2530, Value(((1.0 - num(dark5_9891)) * num(h4_9895)))); }); (num(t2531) * (1.0 - Jmin(1.0, (num(l_9896) * 1.7)))); })));
(void)(dark5_9891 = Value(Jmin(num(dark5_9891), 0.95)));
}
}
(void)({ const double t2534 = ({ const double t2533 = ({ const double t2532 = 255.0; put(L5_9800, Value((n3_9885 + 2.0)), Value(t2532)); t2532; }); put(L5_9800, Value((n3_9885 + 1.0)), Value(t2533)); t2533; }); put(L5_9800, Value(n3_9885), Value(t2534)); t2534; });
(void)({ const double t2536 = (num(a2_9886) * num(({ const Value t2535[] = {Value(bright3_9892), Value(0.0), Value(0.75)}; call(G.clamp5_610, undefined, t2535, uint32_t(3)); }))); put(L5_9800, Value((n3_9885 + 3.0)), Value(t2536)); t2536; });
(void)({ const double t2537 = 3.0; put(D11_9801, Value(n3_9885), Value(t2537)); t2537; });
(void)({ const double t2538 = 5.0; put(D11_9801, Value((n3_9885 + 1.0)), Value(t2538)); t2538; });
(void)({ const double t2539 = 8.0; put(D11_9801, Value((n3_9885 + 2.0)), Value(t2539)); t2539; });
(void)({ const double t2540 = (num(a2_9886) * num(dark5_9891)); put(D11_9801, Value((n3_9885 + 3.0)), Value(t2540)); t2540; });
if (truthy(CG2_9816)) {
{
Value G23_9897 = get(gleam_9798, NM(235), SITE(1142));
(void)({ const double t2541 = 255.0; put(G23_9897, Value(n3_9885), Value(t2541)); t2541; });
(void)({ const double t2543 = ({ const double t2542 = 238.0; put(G23_9897, Value((n3_9885 + 2.0)), Value(t2542)); t2542; }); put(G23_9897, Value((n3_9885 + 1.0)), Value(t2543)); t2543; });
(void)({ const double t2545 = (num(a2_9886) * num(element(CG2_9816, ({ double t2544 = (y_9883 * W9_9777); (t2544 + x_9884); })))); put(G23_9897, Value((n3_9885 + 3.0)), Value(t2545)); t2545; });
}
}
}
} }
} }

(G.made_621 = (G.made_621 + 1.0));
return made(SHAPE(15), {f182(light5_9797, W9_9777, H7_9778), f182(shade10_9799, W9_9777, H7_9778), ({ const Value t2546 = gleam_9798; !truthy(t2546) ? t2546 : f182(gleam_9798, W9_9777, H7_9778); }), Value(x02_9775), high4_9776, Value((W9_9777 * cm_9779)), Value((H7_9778 * cm_9779))});
}
// tube 19603
Value f183(Value q2_9900, Value d_9901, double s2_9902, Value slab4_9903, double dim15_9904) { Globals& G = *now_; if (missing(slab4_9903)) slab4_9903 = Value(1.0); if (missing(dim15_9904)) dim15_9904 = 1.0; 
Value m3_9905 = ({ const Value t2573 = G.kept3_617; ({ const Value t2574[] = {q2_9900}; invoke(t2573, NM(75), SITE(1161), t2574, uint32_t(1)); }); });
if (({ Value t2575 = m3_9905; !equal(t2575, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t2576 = G.kept3_617; ({ const Value t2577[] = {q2_9900}; invoke(t2576, NM(115), SITE(1162), t2577, uint32_t(1)); }); });
(void)({ const Value t2578 = G.kept3_617; ({ const Value t2579[] = {q2_9900, m3_9905}; invoke(t2578, NM(76), SITE(1163), t2579, uint32_t(2)); }); });
return m3_9905;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double x02_9906 = (num(element(get(d_9901, NM(225), SITE(1164)), 0.0)) - 45.0); double high4_9907 = ({ double t2582 = ({ Value t2581 = ({ const Value t2580 = get(d_9901, NM(226), SITE(1165)); truthy(t2580) ? t2580 : Value(0.0); }); Jmax(num(t2581), num(get(d_9901, NM(227), SITE(1166)))); }); (t2582 + (truthy(get(d_9901, NM(244), SITE(1167))) ? 160.0 : 25.0)); }); double W9_9908 = std::ceil((((num(element(get(d_9901, NM(225), SITE(1168)), 1.0)) - x02_9906) + 45.0) * s2_9902)); double H7_9909 = std::ceil(((high4_9907 + 25.0) * s2_9902)); Value c2_9910 = ({ const Value t2583 = global(NM(5), SITE(1169)); ({ const Value t2584[] = {TX(19)}; invoke(t2583, NM(41), SITE(1170), t2584, uint32_t(1)); }); });
(void)({ const double t2585 = W9_9908; set(c2_9910, NM(29), Value(t2585), SITE(1171)); t2585; });
(void)({ const double t2586 = H7_9909; set(c2_9910, NM(42), Value(t2586), SITE(1172)); t2586; });
Value x_9911 = ({ const Value t2587 = c2_9910; ({ const Value t2588[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t2587, NM(43), SITE(1173), t2588, uint32_t(2)); }); });
(void)({ const Value t2589 = x_9911; ({ const Value t2590[] = {Value(s2_9902), Value(0.0), Value(0.0), Value((-s2_9902)), Value(((-x02_9906) * s2_9902)), Value((high4_9907 * s2_9902))}; invoke(t2589, NM(118), SITE(1174), t2590, uint32_t(6)); }); });
(void)({ const Value t2591 = TX(200); set(x_9911, NM(27), t2591, SITE(1175)); t2591; });
(void)({ const Value t2592 = x_9911; ({ const Value t2593[] = {q2_9900}; invoke(t2592, NM(204), SITE(1176), t2593, uint32_t(1)); }); });
Value M7_9912 = get(({ const Value t2594 = x_9911; ({ const Value t2595[] = {Value(0.0), Value(0.0), Value(W9_9908), Value(H7_9909)}; invoke(t2594, NM(242), SITE(1177), t2595, uint32_t(4)); }); }), NM(235), SITE(1178));
double a2_9913 = W9_9908; double b_9914 = 0.0; double t_9915 = H7_9909; double e_9916 = 0.0;
{ double y_9928 = 0.0;
for (; (y_9928 < H7_9909); (y_9928 = (y_9928 + 1.0))) {
{ double z_9929 = 0.0;
for (; (z_9929 < W9_9908); (z_9929 = (z_9929 + 1.0))) {
if (less(element(M7_9912, ((({ double t2598 = (y_9928 * W9_9908); (t2598 + z_9929); }) * 4.0) + 3.0)), Value(20.0), 1)) {
{
if (({ double t2599 = z_9929; (t2599 < a2_9913); })) {
(void)(a2_9913 = z_9929);
}
if (({ double t2600 = z_9929; (t2600 > b_9914); })) {
(void)(b_9914 = z_9929);
}
if (({ double t2601 = y_9928; (t2601 < t_9915); })) {
(void)(t_9915 = y_9928);
}
(void)(e_9916 = y_9928);
}
}
} }
} }
if ((({ double t2602 = b_9914; (t2602 <= a2_9913); }) || ({ double t2603 = e_9916; (t2603 <= t_9915); }))) {
{
(void)({ const Value t2604 = G.kept3_617; ({ const Value t2605[] = {q2_9900, null}; invoke(t2604, NM(76), SITE(1179), t2605, uint32_t(2)); }); });
return null;
}
}
double w_9917 = (({ double t2606 = b_9914; (t2606 - a2_9913); }) + 1.0); double h4_9918 = (({ double t2607 = e_9916; (t2607 - t_9915); }) + 1.0); Value F6_9919 = ({ const Value t2608[] = {Value((w_9917 * h4_9918))}; construct(global(NM(205), SITE(1180)), t2608, uint32_t(1)); }); Value G22_9920 = ({ const Value t2609[] = {Value((w_9917 * h4_9918))}; construct(global(NM(205), SITE(1181)), t2609, uint32_t(1)); }); Value row9_9921 = ({ const Value t2610[] = {Value(w_9917)}; construct(global(NM(205), SITE(1182)), t2610, uint32_t(1)); }); double n3_9922 = Jmax(1.0, Jround((1.2 * s2_9902)));
{ double z_9930 = 0.0;
for (; (z_9930 < w_9917); (z_9930 = (z_9930 + 1.0))) {
{ double y_9931 = 0.0;
for (; (y_9931 < h4_9918); (y_9931 = (y_9931 + 1.0))) {
{
if (less(element(M7_9912, ((({ double t2615 = ({ double t2614 = (({ double t2613 = y_9931; (t2613 + t_9915); }) * W9_9908); (t2614 + z_9930); }); (t2615 + a2_9913); }) * 4.0) + 3.0)), Value(100.0), 2)) {
continue;
}
double k_9932 = y_9931;
while (((k_9932 < h4_9918) && less(element(M7_9912, ((({ double t2618 = ({ double t2617 = (({ double t2616 = k_9932; (t2616 + t_9915); }) * W9_9908); (t2617 + z_9930); }); (t2618 + a2_9913); }) * 4.0) + 3.0)), Value(100.0), 1))) {
(k_9932 = (k_9932 + 1.0));
}
double l_9933 = ({ double t2619 = k_9932; (t2619 - y_9931); }); Value one11_9934 = ({ const Value t2620[] = {Value(((l_9933 / s2_9902) / 7.0)), Value(0.25), Value(1.0)}; call(G.clamp5_610, undefined, t2620, uint32_t(3)); });
{ double j_9935 = y_9931;
for (; ({ double t2622 = j_9935; (t2622 < k_9932); }); (j_9935 = (j_9935 + 1.0))) {
{
double u_9936 = (1.0 - ((2.0 * (({ double t2623 = j_9935; (t2623 - y_9931); }) + 0.5)) / l_9933));
(void)({ double t2627 = ({ double t2625 = (j_9935 * w_9917); (t2625 + z_9930); }); ({ const double t2626 = ({ double t2624 = ((num(one11_9934) * ((u_9936 > 0.0) ? 82.0 : 74.0)) * Jsign(u_9936)); (t2624 * Jpow(std::fabs(u_9936), (1.15 * num(slab4_9903)))); }); put(F6_9919, Value(t2627), Value(t2626)); t2626; }); });
(void)({ const double t2629 = 1.0; put(G22_9920, Value(({ double t2628 = (j_9935 * w_9917); (t2628 + z_9930); })), Value(t2629)); t2629; });
}
} }
(void)(y_9931 = k_9932);
}
} }
} }
{ double y_9937 = 0.0;
for (; (y_9937 < h4_9918); (y_9937 = (y_9937 + 1.0))) {
{
Value f3_9938 = ({ const Value t2631 = F6_9919; ({ const Value t2632[] = {Value((y_9937 * w_9917)), Value(((y_9937 * w_9917) + w_9917))}; invoke(t2631, NM(237), SITE(1183), t2632, uint32_t(2)); }); }); Value g_9939 = ({ const Value t2633 = G22_9920; ({ const Value t2634[] = {Value((y_9937 * w_9917)), Value(((y_9937 * w_9917) + w_9917))}; invoke(t2633, NM(237), SITE(1184), t2634, uint32_t(2)); }); });
(void)({ const Value t2635 = row9_9921; ({ const Value t2636[] = {f3_9938}; invoke(t2635, NM(76), SITE(1185), t2636, uint32_t(1)); }); });
(void)({ const Value t2637[] = {row9_9921, Value(w_9917), Value((2.0 * n3_9922))}; call(G.blur_616, undefined, t2637, uint32_t(3)); });
(void)({ const Value t2638 = f3_9938; ({ const Value t2639[] = {row9_9921}; invoke(t2638, NM(76), SITE(1186), t2639, uint32_t(1)); }); });
(void)({ const Value t2640 = row9_9921; ({ const Value t2641[] = {g_9939}; invoke(t2640, NM(76), SITE(1187), t2641, uint32_t(1)); }); });
(void)({ const Value t2642[] = {row9_9921, Value(w_9917), Value((2.0 * n3_9922))}; call(G.blur_616, undefined, t2642, uint32_t(3)); });
{ double z_9940 = 0.0;
for (; (z_9940 < w_9917); (z_9940 = (z_9940 + 1.0))) {
(void)({ double t2646 = z_9940; ({ const double t2645 = (less(element(row9_9921, z_9940), Value(0.02), 1) ? ({ Value t2644 = element(f3_9938, z_9940); (num(t2644) / num(element(row9_9921, z_9940))); }) : 0.0); put(f3_9938, Value(t2646), Value(t2645)); t2645; }); });
} }
}
} }
Value light5_9923 = ({ const Value t2647[] = {Value(w_9917), Value(h4_9918)}; construct(global(NM(232), SITE(1188)), t2647, uint32_t(2)); }); Value shade10_9924 = ({ const Value t2648[] = {Value(w_9917), Value(h4_9918)}; construct(global(NM(232), SITE(1189)), t2648, uint32_t(2)); }); Value L5_9925 = get(light5_9923, NM(235), SITE(1190)); Value D11_9926 = get(shade10_9924, NM(235), SITE(1191));
{ double y_9941 = 0.0;
for (; (y_9941 < h4_9918); (y_9941 = (y_9941 + 1.0))) {
{ double z_9942 = 0.0;
for (; (z_9942 < w_9917); (z_9942 = (z_9942 + 1.0))) {
{
Value A3_9943 = element(M7_9912, ((({ double t2653 = ({ double t2652 = (({ double t2651 = y_9941; (t2651 + t_9915); }) * W9_9908); (t2652 + z_9942); }); (t2653 + a2_9913); }) * 4.0) + 3.0)); double k_9944 = (({ double t2654 = (y_9941 * w_9917); (t2654 + z_9942); }) * 4.0);
if (!truthy(A3_9943)) {
continue;
}
const Value t2657 = listOf(({ const Value t2655[] = {element(F6_9919, ({ double t2656 = (y_9941 * w_9917); (t2656 + z_9942); })), Value(dim15_9904)}; call(G.lamp_623, undefined, t2655, uint32_t(2)); })); Value p_9945 = element(t2657, 0.0); Value q3_9946 = element(t2657, 1.0);
(void)({ const double t2660 = ({ const double t2659 = ({ const double t2658 = 255.0; put(L5_9925, Value((k_9944 + 2.0)), Value(t2658)); t2658; }); put(L5_9925, Value((k_9944 + 1.0)), Value(t2659)); t2659; }); put(L5_9925, Value(k_9944), Value(t2660)); t2660; });
(void)({ const double t2661 = (num(A3_9943) * num(p_9945)); put(L5_9925, Value((k_9944 + 3.0)), Value(t2661)); t2661; });
(void)({ const double t2662 = 3.0; put(D11_9926, Value(k_9944), Value(t2662)); t2662; });
(void)({ const double t2663 = 5.0; put(D11_9926, Value((k_9944 + 1.0)), Value(t2663)); t2663; });
(void)({ const double t2664 = 8.0; put(D11_9926, Value((k_9944 + 2.0)), Value(t2664)); t2664; });
(void)({ const double t2665 = (num(A3_9943) * num(q3_9946)); put(D11_9926, Value((k_9944 + 3.0)), Value(t2665)); t2665; });
}
} }
} }

(void)(m3_9905 = made(SHAPE(17), {f184(light5_9923, w_9917, h4_9918), f184(shade10_9924, w_9917, h4_9918), Value((x02_9906 + (a2_9913 / s2_9902))), Value((high4_9907 - (t_9915 / s2_9902))), Value((w_9917 / s2_9902)), Value((h4_9918 / s2_9902)), Value(1.0)}));
(void)({ const Value t2666 = G.kept3_617; ({ const Value t2667[] = {q2_9900, m3_9905}; invoke(t2666, NM(76), SITE(1192), t2667, uint32_t(2)); }); });
(void)call(G.room_620, undefined, nullptr, uint32_t(0));
return m3_9905;
}
// function 19704
Value w186(const Call& c) { Globals& G = *now_; (void)c;   const Value C7_9954 = c.fn->held_()[0]; const Value s2_9949 = c.fn->held_()[1]; const Value B14_9950 = c.fn->held_()[2]; const Value out10_9957 = c.fn->held_()[3];  Value k_9964 = c[0]; Value n3_9965 = c[1]; 
return ({ const Value t2692[] = {({ const Value t2693[] = {C7_9954, listed({({ const Value t2694 = get(s2_9949, NM(214), SITE(1215)); truthy(t2694) ? t2694 : Value(0.0); }), Value(0.0), Value((num(get(B14_9950, NM(259), SITE(1216))) * num(k_9964)))})}; call(G.add_626, undefined, t2693, uint32_t(2)); }), (truthy(get(s2_9949, NM(260), SITE(1221))) ? element(get(s2_9949, NM(260), SITE(1217)), n3_9965) : listed({element(get(s2_9949, NM(183), SITE(1218)), 0.0), element(get(s2_9949, NM(183), SITE(1219)), 1.0), Value((num(element(get(s2_9949, NM(183), SITE(1220)), 2.0)) * num(k_9964)))})), listed({Value((-0.35)), Value((-1.0)), Value(((num(k_9964) * num(out10_9957)) * 2.0))})}; call(G.armTo_633, undefined, t2692, uint32_t(3)); });
}
// parts3 19732
Value f188(Value J4_9972, Value o_9973) { Globals& G = *now_; if (missing(o_9973)) o_9973 = Value(object()); 
Value top3_9974 = ({ const Value t2699 = get(o_9973, NM(13), SITE(1235)); truthy(t2699) ? t2699 : Value(!truthy(lengthOf(get(J4_9972, NM(258), SITE(1236)), SITE(1237)))); }); Value l_9975 = Value(array()); const Value t2701 = listOf(({ const Value t2700[] = {J4_9972}; call(G.TORSO_642, undefined, t2700, uint32_t(1)); })); Value hips2_9976 = element(t2701, 0.0); Value back6_9977 = element(t2701, 1.0);
if (!truthy(top3_9974)) {
(void)f189(1.0, l_9975, hips2_9976, J4_9972, o_9973);
}
(void)f190(1.0, undefined, J4_9972, l_9975);
if (!truthy(top3_9974)) {
(void)f189(0.0, l_9975, hips2_9976, J4_9972, o_9973);
}
(void)({ const Value t2702 = l_9975; ({ const Value t2703[] = {made(SHAPE(20), {TX(201), listed({({ const Value t2704[] = {({ const Value t2705[] = {get(J4_9972, NM(254), SITE(1238)), get(J4_9972, NM(255), SITE(1239)), Value((-0.05))}; call(G.at2_635, undefined, t2705, uint32_t(3)); }), Value(6.0), Value(6.4)}; call(G.st_636, undefined, t2704, uint32_t(3)); }), ({ const Value t2706[] = {({ const Value t2707[] = {get(J4_9972, NM(254), SITE(1240)), get(J4_9972, NM(255), SITE(1241)), Value(0.62)}; call(G.at2_635, undefined, t2707, uint32_t(3)); }), Value(5.2), Value(5.4)}; call(G.st_636, undefined, t2706, uint32_t(3)); })})}), made(SHAPE(21), {TX(202), Value(1.0), (truthy(top3_9974) ? ({ const Value t2708 = back6_9977; ({ const Value t2709[] = {Value(1.0)}; invoke(t2708, NM(74), SITE(1242), t2709, uint32_t(1)); }); }) : back6_9977)})}; invoke(t2702, NM(2), SITE(1243), t2703, uint32_t(2)); }); });
(void)f190(0.0, get(o_9973, NM(270), SITE(1244)), J4_9972, l_9975);
return l_9975;
}
// function 20241
Value w229(const Call& c) { (void)c;     Value a2_10245 = c[0]; Value b_10246 = c[1]; 
return add(a2_10245, b_10246);
}
// trainAt 38950
Value f422(Value i_11540, Value time_11541) { Globals& G = *now_; 
Value k_11542 = ({ Value t6288 = G.KINDS3_1103; element(t6288, get(i_11540, NM(478), SITE(3914))); });
if (!truthy(k_11542)) {
return null;
}
Value r4_11543 = Value(function(w423, "r4", 1, {i_11540}, 2)); double v_11544 = ({ Value t6291 = ({ Value t6290 = element(get(k_11542, NM(296), SITE(3915)), 0.0); add(t6290, Value(({ Value t6289 = element(get(k_11542, NM(296), SITE(3916)), 1.0); (num(t6289) * num(f423(Value(1.0), i_11540))); }))); }); (num(t6291) * (less(f423(Value(2.0), i_11540), Value(0.5), 0) ? 1.0 : (-1.0))); }); Value n3_11545 = ({ const Value t6292 = k_11542; ({ const Value t6293[] = {r4_11543}; invoke(t6292, NM(126), SITE(3917), t6293, uint32_t(1)); }); }); double dir_11546 = Jsign(v_11544); Value S44_11547 = ({ Value t6296 = ({ Value t6294 = get(k_11542, NM(527), SITE(3918)); add(t6294, Value((num(n3_11545) * num(get(k_11542, NM(380), SITE(3919)))))); }); add(t6296, Value((num(({ const Value t6295 = get(k_11542, NM(528), SITE(3920)); truthy(t6295) ? t6295 : Value(0.0); })) * std::fabs(v_11544)))); });
return made(SHAPE(65), {get(i_11540, NM(478), SITE(3921)), ({ Value t6299 = get(i_11540, NM(103), SITE(3922)); add(t6299, Value((dir_11546 * ({ double t6298 = Jmod(num(add(Value(Jmod(({ double t6297 = ((dir_11546 * num(time_11541)) * v_11544); (t6297 + (num(f423(Value(3.0), i_11540)) * num(S44_11547))); }), num(S44_11547))), S44_11547)), num(S44_11547)); (t6298 - (num(get(k_11542, NM(527), SITE(3923))) / 2.0)); })))); }), Value(v_11544), Value(dir_11546), n3_11545, get(k_11542, NM(380), SITE(3924)), Value((num(n3_11545) * num(get(k_11542, NM(380), SITE(3925))))), get(k_11542, NM(527), SITE(3926)), get(i_11540, NM(493), SITE(3927))});
}
// puff 39023
Value f425(Value c2_11559, Value x_11560, Value y_11561, double r4_11562, Value col_11563, Value a2_11564, Value n3_11565) { Globals& G = *now_; if (missing(n3_11565)) n3_11565 = Value(0.0); 
if (truthy(G.list3_1111)) {
{
if (less(a2_11564, Value(0.004), 1)) {
(void)({ const Value t6305[] = {c2_11559, x_11560, y_11561, Value(r4_11562), col_11563, a2_11564, n3_11565}; call(G.ball_1115, undefined, t6305, uint32_t(7)); });
}
return undefined;
}
}
if ((!less(a2_11564, Value(0.004), 1) || !(r4_11562 > 0.2))) {
return undefined;
}
const Value t6308 = listOf(({ const Value t6306 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t6307[] = {Value(function(w426, "", 1, {col_11563}, 2))}; invoke(t6306, NM(16), SITE(3931), t6307, uint32_t(1)); }); })); Value p_11566 = element(t6308, 0.0); Value q2_11567 = element(t6308, 1.0); Value s2_11568 = element(t6308, 2.0);
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || (r4_11562 < 1.6))) {
{
(void)({ const Value t6311 = glue({TX(218), p_11566, TX(1), q2_11567, TX(1), s2_11568, TX(1), ({ const Value t6309 = Value((num(a2_11564) * 0.8)); ({ const Value t6310[] = {Value(3.0)}; invoke(t6309, NM(437), SITE(3932), t6310, uint32_t(1)); }); }), TX(22)}); set(c2_11559, NM(27), t6311, SITE(3933)); t6311; });
(void)({ const Value t6312 = c2_11559; invoke(t6312, NM(119), SITE(3934), nullptr, uint32_t(0)); });
(void)({ const Value t6313 = c2_11559; ({ const Value t6314[] = {x_11560, y_11561, Value(r4_11562), Value(0.0), Value((M_PI * 2.0))}; invoke(t6313, NM(275), SITE(3935), t6314, uint32_t(5)); }); });
(void)({ const Value t6315 = c2_11559; invoke(t6315, NM(204), SITE(3936), nullptr, uint32_t(0)); });
return undefined;
}
}
double k_11569 = ({ double t6318 = ({ double t6317 = ({ double t6316 = double(int32_t(u32(num(p_11566)) << (u32(18.0) & 31))); double(i32(t6316) | i32(double(int32_t(u32(num(q2_11567)) << (u32(10.0) & 31))))); }); double(i32(t6317) | i32(double(int32_t(u32(num(s2_11568)) << (u32(2.0) & 31))))); }); double(i32(t6318) | i32(Jmod((Jmod(num(n3_11565), 3.0) + 3.0), 3.0))); });
Value cv_11570 = ({ const Value t6319 = G.kept7_1107; ({ const Value t6320[] = {Value(k_11569)}; invoke(t6319, NM(75), SITE(3937), t6320, uint32_t(1)); }); });
if (({ Value t6321 = cv_11570; equal(t6321, ({ 0.0; undefined; })); })) {
{
if (less(get(G.kept7_1107, NM(111), SITE(3938)), Value(72.0), 1)) {
(void)({ const Value t6322 = G.kept7_1107; invoke(t6322, NM(530), SITE(3939), nullptr, uint32_t(0)); });
}
(void)({ const Value t6323 = G.kept7_1107; ({ const Value t6324[] = {Value(k_11569), (cv_11570 = ({ const Value t6325[] = {p_11566, q2_11567, s2_11568, Value(Jmod((Jmod(num(n3_11565), 3.0) + 3.0), 3.0))}; call(G.make3_1110, undefined, t6325, uint32_t(4)); }))}; invoke(t6323, NM(76), SITE(3940), t6324, uint32_t(2)); }); });
}
}
if (!truthy(cv_11570)) {
return undefined;
}
Value al_11571 = get(c2_11559, NM(30), SITE(3941)); double R6_11572 = (r4_11562 * 1.25);
(void)({ const double t6326 = (num(al_11571) * Jmin(1.0, (num(a2_11564) * 1.5))); set(c2_11559, NM(30), Value(t6326), SITE(3942)); t6326; });
(void)({ const Value t6327 = c2_11559; ({ const Value t6328[] = {cv_11570, Value((num(x_11560) - R6_11572)), Value((num(y_11561) - R6_11572)), Value((R6_11572 * 2.0)), Value((R6_11572 * 2.0))}; invoke(t6327, NM(47), SITE(3943), t6328, uint32_t(5)); }); });
(void)({ const Value t6329 = al_11571; set(c2_11559, NM(30), t6329, SITE(3944)); t6329; });
return undefined;
}
// h4 39235
Value f436(double u_11648, double t0_11640, Value H7_11627, Value memo2_11633) { 
double q2_11649 = Jmin(1.2, (u_11648 / t0_11640));
return ((q2_11649 < 0.5) ? add(H7_11627, Value((((num(get(memo2_11633, NM(60), SITE(4018))) - num(H7_11627)) * q2_11649) * 2.0))) : ({ Value t6429 = get(memo2_11633, NM(60), SITE(4019)); add(t6429, Value((({ Value t6428 = get(memo2_11633, NM(129), SITE(4020)); (num(t6428) - num(get(memo2_11633, NM(60), SITE(4021)))); }) * ((q2_11649 * 2.0) - 1.0)))); }));
}
// lineTo 39493
Value w461(const Call& c) { (void)c; Value self = c.self;  const Value own9_11737 = c.fn->held_()[0]; Box* cur_11740 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_11739 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_11738 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_11794 = c[0]; Value y_11795 = c[1]; 
(void)f454(self, x_11794, y_11795, undefined, cur_11740, subs_11739, M7_11738);
(void)({ const Value t6618 = get(own9_11737, NM(276), SITE(4146)); ({ const Value t6619[] = {self, x_11794, y_11795}; invoke(t6618, NM(516), SITE(4147), t6619, uint32_t(3)); }); });
return undefined;
}
// bezierCurveTo 39511
Value w465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_11740 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11737 = c.fn->held_()[1]; Box* M7_11738 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_11739 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_11805 = c[0]; Value b_11806 = c[1]; Value d_11807 = c[2]; Value e_11808 = c[3]; Value x_11809 = c[4]; Value y_11810 = c[5]; 
Value o_11811 = ({ Value t6642; t6642 = ({ const Value t6643 = cur_11740->v; if (t6643.none()) goto L6641; element(t6643, (num(lengthOf(cur_11740->v, SITE(4158))) - 1.0)); }); L6641: t6642; });
if (truthy(o_11811)) {
{
Value m3_11812 = f453(self, a2_11805, b_11806, M7_11738); Value q2_11813 = f453(self, d_11807, e_11808, M7_11738); Value z_11814 = f453(self, x_11809, y_11810, M7_11738);
if (({ Value t6644 = lengthOf(cur_11740->v, SITE(4159)); less(t6644, Value(G.MOST3_1139), 0); })) {
for (Walk t6645(listed({Value(0.25), Value(0.5), Value(0.75), Value(1.0)})); t6645.next();) { Value t_11815 = t6645.now();
(void)({ const Value t6646 = cur_11740->v; ({ const Value t6647[] = {({ const Value t6648 = listed({Value(0.0), Value(1.0)}); ({ const Value t6649[] = {Value(function(w466, "", 1, {t_11815, o_11811, m3_11812, q2_11813, z_11814}, 2))}; invoke(t6648, NM(16), SITE(4160), t6649, uint32_t(1)); }); })}; invoke(t6646, NM(2), SITE(4161), t6647, uint32_t(1)); }); });
}
} else {
(void)({ const double t6650 = 1.0; set(cur_11740->v, NM(551), Value(t6650), SITE(4162)); t6650; });
}
(void)({ const double t6651 = 1.0; set(cur_11740->v, NM(15), Value(t6651), SITE(4163)); t6651; });
}
} else {
(void)f454(self, x_11809, y_11810, Value(1.0), cur_11740, subs_11739, M7_11738);
}
(void)({ const Value t6652 = get(own9_11737, NM(338), SITE(4164)); ({ const Value t6653[] = {self, a2_11805, b_11806, d_11807, e_11808, x_11809, y_11810}; invoke(t6652, NM(516), SITE(4165), t6653, uint32_t(7)); }); });
return undefined;
}
// shine 39788
Value w503(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_11878 = c.fn->held_()[0]; const Value c2_11875 = c.fn->held_()[1]; const Value X_11886 = c.fn->held_()[2]; const Value Y_11887 = c.fn->held_()[3]; const double m3_11880 = num(c.fn->held_()[4]); const Value css12_11876 = c.fn->held_()[5]; const Value x_11882 = c.fn->held_()[6]; Box* ox_11892 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value dir_11881 = c.fn->held_()[8]; const double y_11883 = num(c.fn->held_()[9]);  Value a2_12037 = c[0]; Value b_12038 = c[1]; Value R6_12039 = c[2]; Value t6943 = c[3]; if (t6943.undef()) t6943 = G.WARM4_1157; Value q2_12040 = t6943; Value t6944 = c[4]; if (t6944.undef()) t6944 = Value(0.3); Value al_12041 = t6944; Value t6945 = c[5]; if (t6945.undef()) t6945 = Value(0.4); Value p_12042 = t6945; 
double v_12043 = (num(({ const Value t6946 = L5_11878; ({ const Value t6947[] = {p_12042, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t6946, NM(220), SITE(4314), t6947, uint32_t(4)); }); })) * num(al_12041));
if ((v_12043 < 0.01)) {
return undefined;
}
Value g_12044 = ({ const Value t6948 = c2_11875; ({ const Value t6949[] = {f478(a2_12037, x_11882, ox_11892, m3_11880, dir_11881), Value(f479(b_12038, y_11883, m3_11880)), Value(0.0), f478(a2_12037, x_11882, ox_11892, m3_11880, dir_11881), Value(f479(b_12038, y_11883, m3_11880)), Value((num(R6_12039) * m3_11880))}; invoke(t6948, NM(44), SITE(4315), t6949, uint32_t(6)); }); });
(void)({ const Value t6950 = g_12044; ({ const Value t6951[] = {Value(0.0), ({ const Value t6952[] = {q2_12040, Value(v_12043)}; call(css12_11876, undefined, t6952, uint32_t(2)); })}; invoke(t6950, NM(45), SITE(4316), t6951, uint32_t(2)); }); });
(void)({ const Value t6953 = g_12044; ({ const Value t6954[] = {Value(1.0), ({ const Value t6955[] = {q2_12040, Value(0.0)}; call(css12_11876, undefined, t6955, uint32_t(2)); })}; invoke(t6953, NM(45), SITE(4317), t6954, uint32_t(2)); }); });
(void)({ const Value t6956 = g_12044; set(c2_11875, NM(27), t6956, SITE(4318)); t6956; });
double lo_12045 = (less(b_12038, Value(0.0), 3) ? Jmin(1.0, (num(add(b_12038, Value(0.4))) / num(R6_12039))) : 1.0);
if ((lo_12045 > 0.98)) {
{
(void)({ const Value t6957 = c2_11875; ({ const Value t6958[] = {Value(({ Value t6959 = f478(a2_12037, x_11882, ox_11892, m3_11880, dir_11881); (num(t6959) - (num(R6_12039) * m3_11880)); })), Value(({ double t6960 = f479(b_12038, y_11883, m3_11880); (t6960 - (num(R6_12039) * m3_11880)); })), Value(((2.0 * num(R6_12039)) * m3_11880)), Value(((2.0 * num(R6_12039)) * m3_11880))}; invoke(t6957, NM(46), SITE(4319), t6958, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t6961 = c2_11875; ({ const Value t6962[] = {Value(({ Value t6963 = f478(a2_12037, x_11882, ox_11892, m3_11880, dir_11881); (num(t6963) - (num(R6_12039) * m3_11880)); })), Value(({ double t6964 = f479(b_12038, y_11883, m3_11880); (t6964 - (num(R6_12039) * m3_11880)); })), Value(((2.0 * num(R6_12039)) * m3_11880)), Value((num(R6_12039) * m3_11880))}; invoke(t6961, NM(46), SITE(4320), t6962, uint32_t(4)); }); });
(void)({ const Value t6965 = c2_11875; invoke(t6965, NM(35), SITE(4321), nullptr, uint32_t(0)); });
(void)({ const Value t6966 = c2_11875; ({ const Value t6967[] = {Value(0.0), Value(f479(b_12038, y_11883, m3_11880))}; invoke(t6966, NM(187), SITE(4322), t6967, uint32_t(2)); }); });
(void)({ const Value t6968 = c2_11875; ({ const Value t6969[] = {Value(1.0), Value(lo_12045)}; invoke(t6968, NM(188), SITE(4323), t6969, uint32_t(2)); }); });
(void)({ const Value t6970 = c2_11875; ({ const Value t6971[] = {Value(0.0), Value((-f479(b_12038, y_11883, m3_11880)))}; invoke(t6970, NM(187), SITE(4324), t6971, uint32_t(2)); }); });
(void)({ const Value t6972 = c2_11875; ({ const Value t6973[] = {Value(({ Value t6974 = f478(a2_12037, x_11882, ox_11892, m3_11880, dir_11881); (num(t6974) - (num(R6_12039) * m3_11880)); })), Value(f479(b_12038, y_11883, m3_11880)), Value(((2.0 * num(R6_12039)) * m3_11880)), Value((num(R6_12039) * m3_11880))}; invoke(t6972, NM(46), SITE(4325), t6973, uint32_t(4)); }); });
(void)({ const Value t6975 = c2_11875; invoke(t6975, NM(40), SITE(4326), nullptr, uint32_t(0)); });
return undefined;
}
// r4 41600
Value f573(double n4_12729, double i_12720) { Globals& G = *now_; 
return ({ const Value t8306[] = {Value(i_12720), Value(n4_12729), Value(71.0)}; call(G.hash_268, undefined, t8306, uint32_t(3)); });
}
// lit8 42597
Value f580(double n3_12764, Value K2_12758, Value L5_12760) { Globals& G = *now_; 
return ({ const Value t8444 = K2_12758; ({ const Value t8445[] = {({ const Value t8446 = K2_12758; ({ const Value t8447[] = {({ const Value t8448 = L5_12760; ({ const Value t8449[] = {listed({Value(92.0), Value(100.0), Value(104.0)})}; invoke(t8448, NM(193), SITE(5276), t8449, uint32_t(1)); }); }), G.WARM6_1327, Value((0.8 * num(({ const Value t8450 = L5_12760; ({ const Value t8451[] = {Value(n3_12764), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t8450, NM(220), SITE(5277), t8451, uint32_t(4)); }); }))))}; invoke(t8446, NM(556), SITE(5278), t8447, uint32_t(3)); }); })}; invoke(t8444, NM(555), SITE(5279), t8445, uint32_t(1)); }); });
}
// X 42683
Value f585(Value a2_12827, Value x_12792, Value m3_12794) { 
return add(x_12792, Value((num(a2_12827) * num(m3_12794))));
}
// r4 42801
Value f590(double n3_12875, Value o_12856) { Globals& G = *now_; 
return ({ const Value t8773[] = {get(o_12856, NM(492), SITE(5472)), Value(n3_12875)}; call(G.hash_268, undefined, t8773, uint32_t(2)); });
}
// function 48982
Value w738(const Call& c) { (void)c;   Box* x_13820 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_13822 = c[0]; 
return Value(((((((equal(get(i_13822, NM(83), SITE(6638)), TX(495)) || equal(get(i_13822, NM(83), SITE(6639)), TX(61))) || equal(get(i_13822, NM(83), SITE(6640)), TX(54))) || equal(get(i_13822, NM(83), SITE(6641)), TX(55))) && ({ Value t10681 = x_13820->v; less(t10681, Value((num(get(i_13822, NM(7), SITE(6642))) - 260.0)), 1); })) && ({ Value t10684 = x_13820->v; less(t10684, add(({ Value t10683 = get(i_13822, NM(7), SITE(6643)); add(t10683, ({ const Value t10682 = get(i_13822, NM(85), SITE(6644)); truthy(t10682) ? t10682 : Value(0.0); })); }), Value(260.0)), 0); })) || ((equal(get(i_13822, NM(83), SITE(6645)), TX(616)) || equal(get(i_13822, NM(83), SITE(6646)), TX(623))) && (std::fabs(({ Value t10685 = x_13820->v; (num(t10685) - num(get(i_13822, NM(7), SITE(6647)))); })) < 90.0))));
}
// bust 49787
Value f846(Value c2_14358, Value T6_14359, Value x_14360, Value y_14361, Value id_14362, Value look7_14363, Value o_14364) { Globals& G = *now_; if (missing(o_14364)) o_14364 = Value(object()); 
Value sk_14365 = ({ const Value t11518[] = {({ Value t11521 = G.SKIN3_1542; element(t11521, ({ const Value t11519[] = {({ const Value t11520 = element(G.LOOK3_1551, look7_14363); truthy(t11520) ? t11520 : get(G.LOOK3_1551, NM(799), SITE(7297)); }), id_14362, Value(1.0)}; call(G.of_1541, undefined, t11519, uint32_t(3)); })); })}; call(T6_14359, undefined, t11518, uint32_t(1)); }); const Value t11525 = ({ const Value t11524 = get(o_14364, NM(244), SITE(7298)); truthy(t11524) ? t11524 : ({ const Value t11522[] = {Value((truthy(get(o_14364, NM(150), SITE(7299))) ? 1.0 : 0.0)), Value((less(({ const Value t11523[] = {Value(double(i32(num(id_14362)) | i32(0.0))), Value(59.0)}; call(G.hash_268, undefined, t11523, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : 0.0))}; call(G.sits_1557, undefined, t11522, uint32_t(2)); }); }); needObject(t11525); Value J4_14366 = get(t11525, NM(800), SITE(7300)); Value L5_14367 = get(t11525, NM(207), SITE(7301)); Value m3_14368 = ({ const Value t11526 = get(o_14364, NM(302), SITE(7302)); truthy(t11526) ? t11526 : Value(40.0); }); Value ln_14369 = ({ const Value t11527[] = {Value(0.55), Value((55.0 / num(m3_14368)))}; call(G.max_1536, undefined, t11527, uint32_t(2)); }); Value ink2_14370 = TX(673); Value shirt_14371 = ({ const Value t11528[] = {({ const Value t11530 = get(o_14364, NM(460), SITE(7303)); truthy(t11530) ? t11530 : ({ const Value t11529[] = {G.SHIRT_1544, id_14362, Value(2.0)}; call(G.of_1541, undefined, t11529, uint32_t(3)); }); })}; call(T6_14359, undefined, t11528, uint32_t(1)); });
if (equal(get(o_14364, NM(801), SITE(7304)), Value(2.0))) {
{
(void)({ const Value t11532 = ({ const Value t11531[] = {TX(662)}; call(T6_14359, undefined, t11531, uint32_t(1)); }); set(c2_14358, NM(27), t11532, SITE(7305)); t11532; });
(void)({ const Value t11533 = c2_14358; ({ const Value t11534[] = {Value((num(x_14360) - 0.3)), Value((num(y_14361) - 0.75)), Value(0.1), Value(0.52)}; invoke(t11533, NM(46), SITE(7306), t11534, uint32_t(4)); }); });
}
} else {
if (!equal(get(o_14364, NM(801), SITE(7307)), Value(0.0))) {
{
(void)({ const Value t11536 = ({ const Value t11535[] = {TX(674)}; call(T6_14359, undefined, t11535, uint32_t(1)); }); set(c2_14358, NM(27), t11536, SITE(7308)); t11536; });
(void)({ const Value t11537 = c2_14358; invoke(t11537, NM(119), SITE(7309), nullptr, uint32_t(0)); });
(void)({ const Value t11538 = c2_14358; ({ const Value t11539[] = {Value((num(x_14360) - 0.36)), Value((num(y_14361) - 0.75))}; invoke(t11538, NM(326), SITE(7310), t11539, uint32_t(2)); }); });
(void)({ const Value t11540 = c2_14358; ({ const Value t11541[] = {Value((num(x_14360) - 0.34)), Value((num(y_14361) - 0.12))}; invoke(t11540, NM(276), SITE(7311), t11541, uint32_t(2)); }); });
(void)({ const Value t11542 = c2_14358; ({ const Value t11543[] = {Value((num(x_14360) - 0.34)), y_14361, Value((num(x_14360) - 0.24)), y_14361}; invoke(t11542, NM(327), SITE(7312), t11543, uint32_t(4)); }); });
(void)({ const Value t11544 = c2_14358; ({ const Value t11545[] = {Value((num(x_14360) - 0.14)), Value((num(y_14361) - 0.75))}; invoke(t11544, NM(276), SITE(7313), t11545, uint32_t(2)); }); });
(void)({ const Value t11546 = c2_14358; invoke(t11546, NM(204), SITE(7314), nullptr, uint32_t(0)); });
(void)({ const Value t11547 = c2_14358; invoke(t11547, NM(119), SITE(7315), nullptr, uint32_t(0)); });
(void)({ const Value t11548 = c2_14358; ({ const Value t11549[] = {Value((num(x_14360) - 0.235)), add(y_14361, Value(0.09)), Value(0.055), Value(0.11), Value(0.1), Value(0.0), Value(G.TAU13_1534)}; invoke(t11548, NM(324), SITE(7316), t11549, uint32_t(7)); }); });
(void)({ const Value t11550 = c2_14358; invoke(t11550, NM(204), SITE(7317), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t11551 = c2_14358; invoke(t11551, NM(35), SITE(7318), nullptr, uint32_t(0)); });
(void)({ const Value t11552 = c2_14358; ({ const Value t11553[] = {x_14360, y_14361}; invoke(t11552, NM(187), SITE(7319), t11553, uint32_t(2)); }); });
(void)({ const Value t11554 = c2_14358; ({ const Value t11555[] = {Value(0.01), Value(0.01)}; invoke(t11554, NM(188), SITE(7320), t11555, uint32_t(2)); }); });
if (truthy(get(o_14364, NM(150), SITE(7321)))) {
{
(void)({ const Value t11557 = ({ const Value t11556[] = {TX(675)}; call(T6_14359, undefined, t11556, uint32_t(1)); }); set(c2_14358, NM(289), t11557, SITE(7322)); t11557; });
(void)({ const double t11558 = 3.0; set(c2_14358, NM(290), Value(t11558), SITE(7323)); t11558; });
(void)({ const Value t11559 = c2_14358; invoke(t11559, NM(119), SITE(7324), nullptr, uint32_t(0)); });
(void)({ const Value t11560 = c2_14358; ({ const Value t11561[] = {Value(29.0), Value((-42.0))}; invoke(t11560, NM(326), SITE(7325), t11561, uint32_t(2)); }); });
(void)({ const Value t11562 = c2_14358; ({ const Value t11563[] = {Value(45.0), Value((-11.0))}; invoke(t11562, NM(276), SITE(7326), t11563, uint32_t(2)); }); });
(void)({ const Value t11564 = c2_14358; invoke(t11564, NM(291), SITE(7327), nullptr, uint32_t(0)); });
}
}
(void)({ Value t11568 = made(SHAPE(132), {shirt_14371, sk_14365, sk_14365, ({ const Value t11565[] = {({ const Value t11566[] = {G.LEGS2_1547, id_14362, Value(4.0)}; call(G.of_1541, undefined, t11566, uint32_t(3)); })}; call(T6_14359, undefined, t11565, uint32_t(1)); }), ({ const Value t11567[] = {TX(676)}; call(T6_14359, undefined, t11567, uint32_t(1)); })}); f198(c2_14358, L5_14367, t11568, made(SHAPE(133), {ink2_14370, ln_14369, (less(m3_14368, Value(45.0), 1) ? TX(677) : null), null})); });
(void)({ Value t11572 = made(SHAPE(134), {sk_14365, ({ const Value t11569[] = {({ const Value t11570[] = {look7_14363, id_14362}; call(G.hairOf_1548, undefined, t11570, uint32_t(2)); })}; call(T6_14359, undefined, t11569, uint32_t(1)); })}); f195(c2_14358, J4_14366, t11572, made(SHAPE(135), {ink2_14370, ln_14369, Value(less(({ const Value t11571[] = {Value(double(i32(num(id_14362)) | i32(0.0))), Value(55.0)}; call(G.hash_268, undefined, t11571, uint32_t(2)); }), Value(0.35), 0)), TX(678), Value(less(m3_14368, Value(30.0), 1)), Value((Jmod(num(id_14362), 3.0) == 0.0))})); });
(void)({ const Value t11573 = c2_14358; invoke(t11573, NM(40), SITE(7328), nullptr, uint32_t(0)); });
return undefined;
}
// lit8 55601
Value f911(double a3_14909, Value col_14910, Value fire4_14892, Value line10_14893, Value c2_14871, Value css12_14872, Value K2_14861, double g_14878) { if (missing(col_14910)) col_14910 = fire4_14892; 
double y02_14911 = f907(add(line10_14893, Value(420.0)), K2_14861, g_14878); double y12_14912 = Jmax((y02_14911 + 3.0), f907(Value((num(line10_14893) - 420.0)), K2_14861, g_14878)); Value q2_14913 = ({ const Value t12921 = c2_14871; ({ const Value t12922[] = {Value(0.0), Value(y02_14911), Value(0.0), Value(y12_14912)}; invoke(t12921, NM(301), SITE(8473), t12922, uint32_t(4)); }); });
(void)({ const Value t12923 = q2_14913; ({ const Value t12924[] = {Value(0.0), ({ const Value t12925[] = {col_14910, Value(a3_14909)}; call(css12_14872, undefined, t12925, uint32_t(2)); })}; invoke(t12923, NM(45), SITE(8474), t12924, uint32_t(2)); }); });
(void)({ const Value t12926 = q2_14913; ({ const Value t12927[] = {Value(1.0), ({ const Value t12928[] = {col_14910, Value(0.0)}; call(css12_14872, undefined, t12928, uint32_t(2)); })}; invoke(t12926, NM(45), SITE(8475), t12927, uint32_t(2)); }); });
return q2_14913;
}
// function 57019
Value w958(const Call& c) { (void)c;   const Value kit5_15186 = c.fn->held_()[0]; const Value o_15156 = c.fn->held_()[1]; const Value Rh_15201 = c.fn->held_()[2]; const Value L5_15192 = c.fn->held_()[3];   
return f962(kit5_15186, get(o_15156, NM(84), SITE(8839)), Rh_15201, false, L5_15192);
}
// function 63338
Value w1287(const Call& c) { (void)c;   const Value look7_17100 = c.fn->held_()[0]; const Value P15_17101 = c.fn->held_()[1]; const Value x_17130 = c.fn->held_()[2];  Value K3_17132 = c[0]; Value B14_17133 = c[1]; 
return (truthy(get(look7_17100, NM(1106), SITE(12553))) ? ({ const Value t19715 = look7_17100; ({ const Value t19716[] = {K3_17132, B14_17133, look7_17100, P15_17101, x_17130, Value(0.0)}; invoke(t19715, NM(1106), SITE(12552), t19716, uint32_t(6)); }); }) : f1316(B14_17133, look7_17100, P15_17101, x_17130, 0.0));
}
// tree 63410
Value f1305(Value K2_17184, Value B14_17185, Value name_17186, Value x_17187, Value h4_17188, Value n3_17189) { Globals& G = *now_; 
const Value t19822 = K2_17184; needObject(t19822); Value c2_17190 = get(t19822, NM(186), SITE(12606)); Value css12_17191 = get(t19822, NM(555), SITE(12607)); Value mixc18_17192 = get(t19822, NM(556), SITE(12608)); Value L5_17193 = get(t19822, NM(207), SITE(12609)); Value land2_17194 = get(t19822, NM(104), SITE(12610)); double T6_17195 = (num(h4_17188) * num(get(B14_17185, NM(302), SITE(12611)))); Value l_17196 = ({ const Value t19825 = ({ const bool t19824 = (T6_17195 > 40.0); !t19824 ? Value(t19824) : ({ Value t19823 = get(K2_17184, NM(580), SITE(12612)); element(t19823, add(name_17186, TX(536))); }); }); truthy(t19825) ? t19825 : element(get(K2_17184, NM(580), SITE(12613)), name_17186); }); Value g_17197 = element(l_17196, Jmod(num(n3_17189), num(lengthOf(l_17196, SITE(12614))))); Value X_17198 = ({ const Value t19826 = B14_17185; ({ const Value t19827[] = {x_17187}; invoke(t19826, NM(477), SITE(12615), t19827, uint32_t(1)); }); }); Value Y_17199 = ({ const Value t19828 = B14_17185; ({ const Value t19829[] = {Value(0.0), x_17187}; invoke(t19828, NM(560), SITE(12616), t19829, uint32_t(2)); }); }); Value gold2_17200 = ({ Value t19831; t19831 = ({ const Value t19832 = get(land2_17194, NM(1107), SITE(12617)); if (t19832.none()) goto L19830; element(t19832, name_17186); }); L19830: t19831; }); Value stem2_17203 = ({ const Value t19840 = ({ const Value t19839 = ({ Value t19834; t19834 = ({ const Value t19835 = get(get(get(K2_17184, NM(500), SITE(12618)), NM(104), SITE(12619)), NM(1108), SITE(12620)); if (t19835.none()) goto L19833; element(t19835, name_17186); }); L19833: t19834; }); truthy(t19839) ? t19839 : ({ Value t19837; t19837 = ({ const Value t19838 = get(get(get(K2_17184, NM(500), SITE(12621)), NM(104), SITE(12622)), NM(1109), SITE(12623)); if (t19838.none()) goto L19836; element(t19838, name_17186); }); L19836: t19837; }); }); truthy(t19840) ? t19840 : listed({Value(92.0), Value(76.0), Value(62.0)}); });
if (truthy(({ const Value t19841 = gold2_17200; !truthy(t19841) ? t19841 : Value(less(get(K2_17184, NM(294), SITE(12624)), Value(0.5), 1)); }))) {
{
Value wood5_17214 = f1307(listed({Value(84.0), Value(74.0), Value(66.0)}), css12_17191, L5_17193, mixc18_17192); Value q2_17215 = ({ Value t19842 = get(get(K2_17184, NM(580), SITE(12625)), NM(294), SITE(12626)); element(t19842, Jmod(num(n3_17189), num(lengthOf(get(get(K2_17184, NM(580), SITE(12627)), NM(294), SITE(12628)), SITE(12629))))); });
for (Walk t19843(listed({Value(0.0), Value(1.0)})); t19843.next();) { Value pass2_17216 = t19843.now();
{
(void)({ const Value t19844 = c2_17190; invoke(t19844, NM(119), SITE(12630), nullptr, uint32_t(0)); });
for (Walk t19845(q2_17215); t19845.next();) { const Value t19846 = listOf(t19845.now()); Value a2_17217 = element(t19846, 0.0); Value b_17218 = element(t19846, 1.0); Value e_17219 = element(t19846, 2.0); Value f3_17220 = element(t19846, 3.0); Value deep4_17221 = element(t19846, 4.0);
{
if (!equal(Value((less(deep4_17221, Value(2.0), 1) ? 0.0 : 1.0)), pass2_17216)) {
continue;
}
(void)({ const Value t19847 = c2_17190; ({ const Value t19848[] = {add(X_17198, Value((num(a2_17217) * T6_17195))), Value((num(Y_17199) - (num(b_17218) * T6_17195)))}; invoke(t19847, NM(326), SITE(12631), t19848, uint32_t(2)); }); });
(void)({ const Value t19849 = c2_17190; ({ const Value t19850[] = {add(X_17198, Value((num(e_17219) * T6_17195))), Value((num(Y_17199) - (num(f3_17220) * T6_17195)))}; invoke(t19849, NM(276), SITE(12632), t19850, uint32_t(2)); }); });
}
}
(void)({ const Value t19851 = TX(225); set(c2_17190, NM(325), t19851, SITE(12633)); t19851; });
(void)({ const Value t19852 = wood5_17214; set(c2_17190, NM(289), t19852, SITE(12634)); t19852; });
(void)({ const Value t19855 = (truthy(pass2_17216) ? ({ const Value t19853[] = {Value((T6_17195 * 0.011)), Value(0.6), Value(1.6)}; call(G.clamp4_264, undefined, t19853, uint32_t(3)); }) : ({ const Value t19854[] = {Value((T6_17195 * 0.024)), Value(1.0), Value(5.0)}; call(G.clamp4_264, undefined, t19854, uint32_t(3)); })); set(c2_17190, NM(290), t19855, SITE(12635)); t19855; });
(void)({ const Value t19856 = c2_17190; invoke(t19856, NM(291), SITE(12636), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t19857 = c2_17190; invoke(t19857, NM(119), SITE(12637), nullptr, uint32_t(0)); });
(void)({ const Value t19858 = q2_17215; ({ const Value t19859[] = {Value(function(w1308, "", 2, {c2_17190, X_17198, Value(T6_17195), Y_17199}, 2))}; invoke(t19858, NM(21), SITE(12638), t19859, uint32_t(1)); }); });
(void)({ const Value t19861 = ({ const Value t19860[] = {Value((T6_17195 * 0.005)), Value(0.5), Value(1.1)}; call(G.clamp4_264, undefined, t19860, uint32_t(3)); }); set(c2_17190, NM(290), t19861, SITE(12639)); t19861; });
(void)({ const Value t19862 = c2_17190; invoke(t19862, NM(291), SITE(12640), nullptr, uint32_t(0)); });
(void)({ const Value t19863 = TX(241); set(c2_17190, NM(325), t19863, SITE(12641)); t19863; });
return undefined;
}
}
Value leaf4_17204 = ({ const Value t19865 = ({ const Value t19864 = element(get(land2_17194, NM(1067), SITE(12642)), name_17186); truthy(t19864) ? t19864 : get(get(land2_17194, NM(1067), SITE(12643)), NM(15), SITE(12644)); }); truthy(t19865) ? t19865 : listed({Value(96.0), Value(118.0), Value(72.0)}); });
if (truthy(gold2_17200)) {
(void)(leaf4_17204 = ({ const Value t19866[] = {leaf4_17204, gold2_17200, Value((0.5 * num(get(K2_17184, NM(583), SITE(12645)))))}; call(mixc18_17192, undefined, t19866, uint32_t(3)); }));
}
Value paint4_17205 = f1306(({ const Value t19867 = K2_17184; ({ const Value t19868[] = {({ const Value t19869 = L5_17193; ({ const Value t19870[] = {leaf4_17204}; invoke(t19869, NM(193), SITE(12646), t19870, uint32_t(1)); }); }), Value(0.45)}; invoke(t19867, NM(584), SITE(12647), t19868, uint32_t(2)); }); }), mixc18_17192, L5_17193);
(void)f1309(listed({g_17197}), paint4_17205, MISSING, c2_17190, K2_17184, X_17198, Y_17199, T6_17195, css12_17191);
if (truthy(({ const bool t19871 = less(get(K2_17184, NM(613), SITE(12648)), Value(0.2), 1); !t19871 ? Value(t19871) : get(g_17197, NM(561), SITE(12649)); }))) {
(void)({ Value t19874 = get(g_17197, NM(561), SITE(12650)); Value t19875 = ({ const Value t19872[] = {get(L5_17193, NM(104), SITE(12651)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t19873 = (0.2 + (0.16 * num(get(L5_17193, NM(606), SITE(12652))))); (t19873 + (0.64 * num(get(L5_17193, NM(576), SITE(12653))))); }))}; call(mixc18_17192, undefined, t19872, uint32_t(3)); }); f1309(t19874, t19875, (0.85 * num(get(K2_17184, NM(613), SITE(12654)))), c2_17190, K2_17184, X_17198, Y_17199, T6_17195, css12_17191); });
}
(void)({ Value t19882 = ({ const Value t19879 = get(g_17197, NM(53), SITE(12655)); truthy(t19879) ? t19879 : (truthy(get(g_17197, NM(52), SITE(12657))) ? listed({get(g_17197, NM(52), SITE(12656))}) : (less(({ const Value t19878[] = {g_17197}; call(G.low2_2120, undefined, t19878, uint32_t(1)); }), Value(0.12), 1) ? listed({listed({listed({Value((-0.013)), Value((-0.004))}), listed({Value((-0.012)), add(({ const Value t19876[] = {g_17197}; call(G.low2_2120, undefined, t19876, uint32_t(1)); }), Value(0.02))}), listed({Value(0.012), add(({ const Value t19877[] = {g_17197}; call(G.low2_2120, undefined, t19877, uint32_t(1)); }), Value(0.02))}), listed({Value(0.013), Value((-0.004))})})}) : Value(array()))); }); f1309(t19882, f1306(({ const Value t19880 = L5_17193; ({ const Value t19881[] = {stem2_17203}; invoke(t19880, NM(193), SITE(12658), t19881, uint32_t(1)); }); }), mixc18_17192, L5_17193), MISSING, c2_17190, K2_17184, X_17198, Y_17199, T6_17195, css12_17191); });
(void)({ const Value t19883 = c2_17190; invoke(t19883, NM(119), SITE(12659), nullptr, uint32_t(0)); });
(void)({ const Value t19884 = K2_17184; ({ const Value t19885[] = {c2_17190, g_17197, X_17198, Y_17199, Value(T6_17195)}; invoke(t19884, NM(581), SITE(12660), t19885, uint32_t(5)); }); });
(void)({ const Value t19886 = get(K2_17184, NM(190), SITE(12661)); set(c2_17190, NM(289), t19886, SITE(12662)); t19886; });
(void)({ const double t19887 = 0.7; set(c2_17190, NM(290), Value(t19887), SITE(12663)); t19887; });
(void)({ const Value t19888 = c2_17190; invoke(t19888, NM(35), SITE(12664), nullptr, uint32_t(0)); });
(void)({ const Value t19889 = c2_17190; const Value t19891 = get(t19889, NM(30), SITE(12665)); const double t19892 = (num(t19891) * 0.35); set(t19889, NM(30), Value(t19892), SITE(12666)); t19892; });
(void)({ const Value t19893 = c2_17190; invoke(t19893, NM(291), SITE(12667), nullptr, uint32_t(0)); });
(void)({ const Value t19894 = c2_17190; invoke(t19894, NM(40), SITE(12668), nullptr, uint32_t(0)); });
Value w_17207 = ({ const Value t19895[] = {name_17186, g_17197}; call(G.workOf_284, undefined, t19895, uint32_t(2)); });
if (!truthy(w_17207)) {
return undefined;
}
double day17_17208 = (0.28 + (0.72 * num(get(L5_17193, NM(576), SITE(12669))))); Value sun_17209 = ({ const Value t19896[] = {Value((0.45 + (0.55 * ({ Value t19898 = get(L5_17193, NM(575), SITE(12670)); Jmax(num(t19898), ({ const double t19897 = (0.7 * num(get(L5_17193, NM(585), SITE(12671)))); truthy(t19897) ? t19897 : 0.0; })); }))))}; call(G.clamp4_264, undefined, t19896, uint32_t(1)); }); Value BLACK23_17210 = listed({Value(8.0), Value(10.0), Value(12.0)}); Value light5_17211 = ({ const Value t19899[] = {paint4_17205, ({ const Value t19900[] = {({ const Value t19901 = L5_17193; ({ const Value t19902[] = {leaf4_17204}; invoke(t19901, NM(66), SITE(12672), t19902, uint32_t(1)); }); }), get(L5_17193, NM(349), SITE(12673)), Value(0.22)}; call(mixc18_17192, undefined, t19900, uint32_t(3)); }), Value(0.62)}; call(mixc18_17192, undefined, t19899, uint32_t(3)); });
(void)f1309(get(w_17207, NM(68), SITE(12674)), paint4_17205, MISSING, c2_17190, K2_17184, X_17198, Y_17199, T6_17195, css12_17191);
(void)({ Value t19904 = get(w_17207, NM(65), SITE(12675)); f1309(t19904, ({ const Value t19903[] = {paint4_17205, BLACK23_17210, Value(0.36)}; call(mixc18_17192, undefined, t19903, uint32_t(3)); }), (0.6 * day17_17208), c2_17190, K2_17184, X_17198, Y_17199, T6_17195, css12_17191); });
(void)({ const Value t19905[] = {({ const Value t19906[] = {({ const Value t19907 = get(L5_17193, NM(271), SITE(12676)); truthy(t19907) ? t19907 : Value(0.0); })}; call(G.sunLean_1152, undefined, t19906, uint32_t(1)); }), Value(function(w1310, "", 2, {w_17207, light5_17211, Value(day17_17208), sun_17209, c2_17190, K2_17184, X_17198, Y_17199, Value(T6_17195), css12_17191}, 2))}; call(G.halves_1154, undefined, t19905, uint32_t(2)); });
(void)({ Value t19909 = get(w_17207, NM(69), SITE(12677)); f1309(t19909, ({ const Value t19908[] = {paint4_17205, BLACK23_17210, Value(0.72)}; call(mixc18_17192, undefined, t19908, uint32_t(3)); }), (0.6 * day17_17208), c2_17190, K2_17184, X_17198, Y_17199, T6_17195, css12_17191); });
return undefined;
}
// hop 63619
static Sleeper g1322(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17297 = c[0]; Value a2_17298 = c[1]; Value x_17299 = c[2]; Value t20081 = c[3]; if (t20081.undef()) t20081 = Value(0.0); Value up6_17300 = t20081; Value t20082 = c[4]; if (t20082.undef()) t20082 = Value(0.3); Value h4_17301 = t20082; 
Value x02_17302 = get(a2_17298, NM(7), SITE(12776)); Value u0_17303 = ({ const Value t20083 = get(a2_17298, NM(145), SITE(12777)); truthy(t20083) ? t20083 : Value(0.0); }); double T6_17304 = ((0.3 + (0.28 * std::sqrt(num(h4_17301)))) + (0.09 * std::fabs((num(x_17299) - num(x02_17302)))));
if ((std::fabs((num(x_17299) - num(x02_17302))) > 0.05)) {
(void)({ const double t20084 = (less(x_17299, x02_17302, 0) ? (-1.0) : 1.0); set(a2_17298, NM(370), Value(t20084), SITE(12778)); t20084; });
}
(void)({ const Value t20085 = a2_17298; invoke(t20085, NM(780), SITE(12779), nullptr, uint32_t(0)); });
(void)({ const double t20086 = 0.0; set(a2_17298, NM(990), Value(t20086), SITE(12780)); t20086; });
double t_17305 = 0.0;
while ((t_17305 < T6_17304)) {
{
(void)(t_17305 = Jmin(T6_17304, num(({ double t20087 = t_17305; add(Value(t20087), (co_await Rest{undefined})); }))));
double u_17306 = (t_17305 / T6_17304); double v_17307 = ({ double t20089 = ({ double t20088 = (num(up6_17300) - num(u0_17303)); (t20088 + ((4.0 * num(h4_17301)) * (1.0 - (2.0 * u_17306)))); }); (t20089 / Jmax(0.5, (std::fabs((num(x_17299) - num(x02_17302))) + 0.3))); });
(void)({ const Value t20090 = add(x02_17302, Value(((num(x_17299) - num(x02_17302)) * u_17306))); set(a2_17298, NM(7), t20090, SITE(12781)); t20090; });
(void)({ const double t20092 = Jmax(0.0, num(({ Value t20091 = add(u0_17303, Value(((num(up6_17300) - num(u0_17303)) * u_17306))); add(t20091, Value((((4.0 * num(h4_17301)) * u_17306) * (1.0 - u_17306)))); }))); set(a2_17298, NM(145), Value(t20092), SITE(12782)); t20092; });
(void)({ const double t20093 = Jmax(0.01, u_17306); set(a2_17298, NM(756), Value(t20093), SITE(12783)); t20093; });
(void)({ const double t20094 = (Jmax((-0.6), Jmin(0.6, (std::atan(v_17307) * 0.6))) * num(get(a2_17298, NM(370), SITE(12784)))); set(a2_17298, NM(380), Value(t20094), SITE(12785)); t20094; });
}
}
(void)({ const Value t20095 = up6_17300; set(a2_17298, NM(145), t20095, SITE(12786)); t20095; });
(void)({ const Value t20096 = ({ 0.0; undefined; }); set(a2_17298, NM(756), t20096, SITE(12787)); t20096; });
(void)({ const double t20097 = 0.0; set(a2_17298, NM(380), Value(t20097), SITE(12788)); t20097; });
co_return undefined;
}
Value w1322(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1322(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64310
static Sleeper g1409(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17499 = c[0]; 
(void)(co_await Each{({ const Value t21409 = ({ const Value t21408[] = {TX(1451), made(SHAPE(193), {(equal(get(get(S44_17499, NM(219), SITE(13541)), NM(104), SITE(13542)), TX(49)) ? listed({TX(1453)}) : listed({TX(1454)}))})}; call(G.roofBird_2127, undefined, t21408, uint32_t(2)); }); ({ const Value t21410[] = {S44_17499}; call(t21409, undefined, t21410, uint32_t(1)); }); })});
co_return undefined;
}
Value w1409(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1409(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64866
Value w1506(const Call& c) { (void)c;   const Value S44_17695 = c.fn->held_()[0];  Value a2_17704 = c[0]; 
return ({ const Value t22628 = a2_17704; ({ const Value t22629[] = {({ const Value t22630 = S44_17695; ({ const Value t22631[] = {Value((-1.0)), Value(1.0)}; invoke(t22630, NM(1128), SITE(14393), t22631, uint32_t(2)); }); })}; invoke(t22628, NM(143), SITE(14394), t22629, uint32_t(1)); }); });
}
// police 64966
static Sleeper g1520(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17731 = c[0]; Value x_17732 = c[1]; Value t22803 = c[2]; if (t22803.undef()) t22803 = Value(false); Value loud_17733 = t22803; 
double s2_17734 = (truthy(loud_17733) ? ({ ({ const Value t22804 = S44_17731; ({ const Value t22805[] = {TX(1185), Value((-8.0)), made(SHAPE(287), {Value((num(element(get(S44_17731, NM(603), SITE(14503)), 0.0)) - 20.0)), Value(23.0)})}; invoke(t22804, NM(1113), SITE(14504), t22805, uint32_t(3)); }); }); (0.0); }) : 0.0);
(void)({ s2_17734; undefined; });
Value v_17735 = (co_await Each{({ const Value t22806 = S44_17731; ({ const Value t22807[] = {made(SHAPE(302), {TX(1387), ({ const Value t22809 = ({ Value t22808 = G.COPS_2124; element(t22808, get(get(S44_17731, NM(219), SITE(14505)), NM(104), SITE(14506))); }); truthy(t22809) ? t22809 : TX(755); }), x_17732, loud_17733})}; invoke(t22806, NM(1137), SITE(14507), t22807, uint32_t(1)); }); })});
if (!truthy(v_17735)) {
co_return null;
}
(void)({ const Value t22812 = ({ const Value t22811 = loud_17733; !truthy(t22811) ? t22811 : ({ const Value t22810[] = {S44_17731, TX(1515), v_17735, made(SHAPE(303), {Value(1.5)})}; call(G.ride3_2137, undefined, t22810, uint32_t(4)); }); }); set(v_17735, NM(98), t22812, SITE(14508)); t22812; });
co_return v_17735;
}
Value w1520(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1520(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65258
static Sleeper g1559(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17825 = c[0]; 
Value v_17826 = (co_await Each{({ const Value t23530 = S44_17825; ({ const Value t23531[] = {made(SHAPE(318), {TX(1561)})}; invoke(t23530, NM(1137), SITE(14959), t23531, uint32_t(1)); }); })});
if (!truthy(v_17826)) {
co_return undefined;
}
Value a2_17827 = ({ const Value t23532 = v_17826; ({ const Value t23533[] = {TX(1131)}; invoke(t23532, NM(143), SITE(14960), t23533, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23534 = a2_17827; ({ const Value t23535[] = {({ const Value t23536 = S44_17825; ({ const Value t23537[] = {Value(8.0), Value(14.0)}; invoke(t23536, NM(126), SITE(14961), t23537, uint32_t(2)); }); })}; invoke(t23534, NM(636), SITE(14962), t23535, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23538 = a2_17827; ({ const Value t23539[] = {add(get(v_17826, NM(7), SITE(14963)), Value(0.3)), get(v_17826, NM(271), SITE(14964))}; invoke(t23538, NM(1127), SITE(14965), t23539, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23540 = a2_17827; ({ const Value t23541[] = {TX(1383), Value(2.0)}; invoke(t23540, NM(1131), SITE(14966), t23541, uint32_t(2)); }); })});
(void)({ const Value t23542 = S44_17825; ({ const Value t23543[] = {TX(1438), Value((-18.0)), a2_17827}; invoke(t23542, NM(1113), SITE(14967), t23543, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23544 = a2_17827; ({ const Value t23545[] = {TX(1442), Value(2.0)}; invoke(t23544, NM(1131), SITE(14968), t23545, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23546 = a2_17827; ({ const Value t23547[] = {TX(1382), Value(2.0)}; invoke(t23546, NM(1131), SITE(14969), t23547, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23548 = a2_17827; ({ const Value t23549[] = {TX(117), Value(3.0)}; invoke(t23548, NM(1131), SITE(14970), t23549, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23550 = a2_17827; ({ const Value t23551[] = {TX(1183), Value(8.0), made(SHAPE(181), {TX(498)})}; invoke(t23550, NM(1131), SITE(14971), t23551, uint32_t(3)); }); })});
Value b_17828 = ({ const Value t23552 = S44_17825; ({ const Value t23553[] = {TX(1441), ({ const Value t23554 = S44_17825; ({ const Value t23555[] = {TX(13), TX(9)}; invoke(t23554, NM(1128), SITE(14972), t23555, uint32_t(2)); }); })}; invoke(t23552, NM(1129), SITE(14973), t23553, uint32_t(2)); }); });
(void)({ const Value t23556 = TX(1579); set(b_17828, NM(84), t23556, SITE(14974)); t23556; });
(void)(co_await Each{({ const Value t23557 = b_17828; ({ const Value t23558[] = {add(get(v_17826, NM(7), SITE(14975)), Value(1.2)), get(v_17826, NM(271), SITE(14976))}; invoke(t23557, NM(1127), SITE(14977), t23558, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23559 = S44_17825; ({ const Value t23560[] = {({ const Value t23561 = b_17828; ({ const Value t23562[] = {TX(117), Value(7.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t23561, NM(1131), SITE(14978), t23562, uint32_t(3)); }); }), ({ const Value t23563 = a2_17827; ({ const Value t23564[] = {TX(278), Value(7.0)}; invoke(t23563, NM(1131), SITE(14979), t23564, uint32_t(2)); }); })}; invoke(t23559, NM(292), SITE(14980), t23560, uint32_t(2)); }); })});
(void)({ const Value t23565 = S44_17825; ({ const Value t23566[] = {TX(1580), Value((-14.0)), v_17826}; invoke(t23565, NM(1113), SITE(14981), t23566, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23567 = S44_17825; ({ const Value t23568[] = {({ const Value t23569 = a2_17827; ({ const Value t23570[] = {TX(1236), Value(2.0)}; invoke(t23569, NM(1131), SITE(14982), t23570, uint32_t(2)); }); }), ({ const Value t23571 = b_17828; ({ const Value t23572[] = {TX(1261), Value(2.0)}; invoke(t23571, NM(1131), SITE(14983), t23572, uint32_t(2)); }); })}; invoke(t23567, NM(292), SITE(14984), t23568, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23573 = S44_17825; ({ const Value t23574[] = {({ const Value t23575 = a2_17827; ({ const Value t23576[] = {TX(1564), Value(1.6)}; invoke(t23575, NM(1131), SITE(14985), t23576, uint32_t(2)); }); }), ({ const Value t23577 = b_17828; ({ const Value t23578[] = {TX(1564), Value(1.6)}; invoke(t23577, NM(1131), SITE(14986), t23578, uint32_t(2)); }); })}; invoke(t23573, NM(292), SITE(14987), t23574, uint32_t(2)); }); })});
(void)({ const Value t23579 = S44_17825; ({ const Value t23580[] = {({ const Value t23581 = b_17828; invoke(t23581, NM(143), SITE(14988), nullptr, uint32_t(0)); })}; invoke(t23579, NM(453), SITE(14989), t23580, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23582 = v_17826; ({ const Value t23583[] = {a2_17827}; invoke(t23582, NM(1138), SITE(14990), t23583, uint32_t(1)); }); })});
(void)({ const Value t23584 = v_17826; invoke(t23584, NM(1139), SITE(14991), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23585 = S44_17825; ({ const Value t23586[] = {Value(1.4)}; invoke(t23585, NM(1069), SITE(14992), t23586, uint32_t(1)); }); })});
(void)({ const Value t23587 = v_17826; invoke(t23587, NM(1140), SITE(14993), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1559(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1559(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66566
static Sleeper g1712(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18182 = c[0]; 
Value a2_18183 = ({ const Value t26182 = S44_18182; ({ const Value t26183[] = {TX(1165), TX(13)}; invoke(t26182, NM(1129), SITE(16753), t26183, uint32_t(2)); }); }); Value b_18184 = ({ const Value t26184 = S44_18182; ({ const Value t26185[] = {({ const Value t26186 = S44_18182; ({ const Value t26187[] = {TX(1165), TX(1119)}; invoke(t26186, NM(1128), SITE(16754), t26187, uint32_t(2)); }); }), TX(9)}; invoke(t26184, NM(1129), SITE(16755), t26185, uint32_t(2)); }); }); Value d_18185 = (truthy(({ const Value t26191 = S44_18182; ({ const Value t26192[] = {Value(0.5)}; invoke(t26191, NM(124), SITE(16757), t26192, uint32_t(1)); }); })) ? ({ const Value t26188 = S44_18182; ({ const Value t26189[] = {({ const Value t26190[] = {S44_18182}; call(G.breed_2154, undefined, t26190, uint32_t(1)); }), a2_18183}; invoke(t26188, NM(1130), SITE(16756), t26189, uint32_t(2)); }); }) : null);
(void)(co_await Each{({ const Value t26193 = S44_18182; ({ const Value t26194[] = {({ const Value t26195 = a2_18183; ({ const Value t26196[] = {Value((num(get(S44_18182, NM(7), SITE(16758))) - 3.4)), get(S44_18182, NM(493), SITE(16759))}; invoke(t26195, NM(1127), SITE(16760), t26196, uint32_t(2)); }); }), ({ const Value t26197 = b_18184; ({ const Value t26198[] = {add(get(S44_18182, NM(7), SITE(16761)), Value(3.4)), get(S44_18182, NM(493), SITE(16762))}; invoke(t26197, NM(1127), SITE(16763), t26198, uint32_t(2)); }); })}; invoke(t26193, NM(292), SITE(16764), t26194, uint32_t(2)); }); })});
(void)({ const double t26199 = 1.0; set(a2_18183, NM(370), Value(t26199), SITE(16765)); t26199; });
(void)({ const double t26200 = (-1.0); set(b_18184, NM(370), Value(t26200), SITE(16766)); t26200; });
Value f3_18186 = ({ const Value t26201 = S44_18182; ({ const Value t26202[] = {TX(1671), add(get(a2_18183, NM(7), SITE(16767)), Value(0.4)), Value((num(get(S44_18182, NM(493), SITE(16768))) - 0.05)), made(SHAPE(8), {Value(1.1)})}; invoke(t26201, NM(411), SITE(16769), t26202, uint32_t(4)); }); });
if (truthy(d_18185)) {
(void)({ const bool t26203 = true; set(d_18185, NM(1132), Value(t26203), SITE(16770)); t26203; });
}
{ double i_18187 = 0.0;
for (; ({ double t26207 = i_18187; less(Value(t26207), ({ const Value t26205 = S44_18182; ({ const Value t26206[] = {Value(5.0), Value(7.0)}; invoke(t26205, NM(1128), SITE(16771), t26206, uint32_t(2)); }); }), 0); }); (i_18187 = (i_18187 + 1.0))) {
{
const Value t26208 = listOf((truthy(double(i32(i_18187) & i32(1.0))) ? listed({b_18184, a2_18183}) : listed({a2_18183, b_18184}))); Value p_18188 = element(t26208, 0.0); Value q2_18189 = element(t26208, 1.0); Value from4_18190 = ({ Value t26209 = get(p_18188, NM(7), SITE(16772)); add(t26209, Value((num(get(p_18188, NM(370), SITE(16773))) * 0.4))); }); Value to2_18191 = ({ Value t26210 = get(q2_18189, NM(7), SITE(16774)); add(t26210, Value((num(get(q2_18189, NM(370), SITE(16775))) * 0.4))); });
(void)({ const Value t26211 = S44_18182; ({ const Value t26212[] = {({ const Value t26213 = p_18188; ({ const Value t26214[] = {TX(1390), Value(1.3)}; invoke(t26213, NM(1131), SITE(16776), t26214, uint32_t(2)); }); })}; invoke(t26211, NM(453), SITE(16777), t26212, uint32_t(1)); }); });
(void)({ const Value t26215 = TX(1486); set(q2_18189, NM(361), t26215, SITE(16778)); t26215; });
(void)(co_await Each{({ const Value t26216 = S44_18182; ({ const Value t26217[] = {Value(1.0)}; invoke(t26216, NM(1069), SITE(16779), t26217, uint32_t(1)); }); })});
double u_18192 = 0.0;
while ((u_18192 < 1.0)) {
{
(void)(u_18192 = Jmin(1.0, ({ double t26218 = u_18192; (t26218 + (num((co_await Rest{undefined})) / 1.1)); })));
(void)({ const Value t26220 = add(from4_18190, Value(({ double t26219 = (num(to2_18191) - num(from4_18190)); (t26219 * u_18192); }))); set(f3_18186, NM(7), t26220, SITE(16780)); t26220; });
(void)({ const double t26222 = (1.1 + (({ double t26221 = (1.5 * u_18192); (t26221 * (1.0 - u_18192)); }) * 2.0)); set(f3_18186, NM(145), Value(t26222), SITE(16781)); t26222; });
}
}
(void)({ const Value t26223 = TX(500); set(q2_18189, NM(361), t26223, SITE(16782)); t26223; });
if (truthy(d_18185)) {
{
(void)({ const Value t26224 = S44_18182; ({ const Value t26225[] = {({ const Value t26226 = d_18185; ({ const Value t26227[] = {Value((num(to2_18191) - (num(get(q2_18189, NM(370), SITE(16783))) * (-0.6)))), Value((num(get(S44_18182, NM(493), SITE(16784))) - 0.1)), made(SHAPE(270), {Value(4.0)})}; invoke(t26226, NM(1127), SITE(16785), t26227, uint32_t(3)); }); })}; invoke(t26224, NM(453), SITE(16786), t26225, uint32_t(1)); }); });
if (truthy(({ const Value t26228 = S44_18182; ({ const Value t26229[] = {Value(0.6)}; invoke(t26228, NM(124), SITE(16787), t26229, uint32_t(1)); }); }))) {
(void)({ const Value t26230[] = {S44_18182, d_18185, Value((-18.0))}; call(G.bark_2155, undefined, t26230, uint32_t(3)); });
}
}
}
(void)(co_await Each{({ const Value t26231 = S44_18182; ({ const Value t26232[] = {Value(0.6)}; invoke(t26231, NM(1069), SITE(16788), t26232, uint32_t(1)); }); })});
}
} }
(void)({ const bool t26233 = true; set(f3_18186, NM(1135), Value(t26233), SITE(16789)); t26233; });
if (truthy(d_18185)) {
(void)({ const bool t26234 = false; set(d_18185, NM(1132), Value(t26234), SITE(16790)); t26234; });
}
(void)(co_await Each{({ const Value t26235 = S44_18182; ({ const Value t26236[] = {({ const Value t26237 = a2_18183; ({ const Value t26238[] = {Value((-1.0))}; invoke(t26237, NM(143), SITE(16791), t26238, uint32_t(1)); }); }), ({ const Value t26239 = b_18184; ({ const Value t26240[] = {Value(1.0)}; invoke(t26239, NM(143), SITE(16792), t26240, uint32_t(1)); }); })}; invoke(t26235, NM(292), SITE(16793), t26236, uint32_t(2)); }); })});
co_return undefined;
}
Value w1712(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1712(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66895
static Sleeper g1743(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18272 = c.fn->held_()[0]; const Value g_18276 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t26877 = S44_18272; ({ const Value t26878[] = {Value(0.8)}; invoke(t26877, NM(1069), SITE(17231), t26878, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26879 = g_18276; ({ const Value t26880[] = {Value((-1.0)), made(SHAPE(270), {Value(0.95)})}; invoke(t26879, NM(143), SITE(17232), t26880, uint32_t(2)); }); })});
co_return undefined;
}
Value w1743(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1743(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67268
Value w1788(const Call& c) { (void)c;   const Value S44_18417 = c.fn->held_()[0];  Value q2_18424 = c[0]; 
(void)({ const bool t27753 = true; set(q2_18424, NM(1135), Value(t27753), SITE(17765)); t27753; });
(void)({ const Value t27754 = S44_18417; ({ const Value t27755[] = {TX(25), get(q2_18424, NM(7), SITE(17766)), get(q2_18424, NM(493), SITE(17767)), Value(90.0), made(SHAPE(356), {get(q2_18424, NM(111), SITE(17768)), get(q2_18424, NM(512), SITE(17769))})}; invoke(t27754, NM(1140), SITE(17770), t27755, uint32_t(5)); }); });
return undefined;
}
// moon 68770
Value f1818(Value P15_18560) { Globals& G = *now_; 
Value MO_18561 = listed({TX(191)});
(void)({ Value t28571 = made(SHAPE(348), {TX(501), Value(3.0)}); f1819(TX(1747), 0.0, t28571, Value(function(w1822, "", 1, {}, 0)), P15_18560, MO_18561); });
(void)({ Value t28572 = made(SHAPE(348), {listed({TX(501), TX(1125)}), Value(3.0)}); f1819(TX(1748), 0.0, t28572, Value(function(w1823, "", 1, {}, 0)), P15_18560, MO_18561); });
(void)({ Value t28573 = made(SHAPE(348), {listed({TX(1116), TX(1125)}), Value(6.0)}); f1819(TX(1749), 0.0, t28573, Value(function(w1824, "", 1, {}, 0)), P15_18560, MO_18561); });
(void)({ Value t28574 = made(SHAPE(348), {listed({TX(1125), TX(1116), TX(501)}), Value(5.0)}); f1819(TX(1750), 0.0, t28574, Value(function(w1825, "", 1, {}, 0)), P15_18560, MO_18561); });
(void)({ Value t28575 = made(SHAPE(348), {listed({TX(1125), TX(1116)}), Value(7.0)}); f1819(TX(1751), 0.0, t28575, Value(function(w1831, "", 1, {}, 0)), P15_18560, MO_18561); });
(void)({ Value t28576 = made(SHAPE(348), {listed({TX(501), TX(1125)}), Value(4.0)}); f1819(TX(1752), 2.0, t28576, Value(function(w1836, "", 1, {}, 0)), P15_18560, MO_18561); });
(void)({ Value t28577 = made(SHAPE(348), {listed({TX(1125), TX(501)}), Value(4.0)}); f1819(TX(1753), 1.0, t28577, Value(function(w1837, "", 1, {}, 0)), P15_18560, MO_18561); });
(void)({ Value t28578 = made(SHAPE(362), {listed({TX(501), TX(1125)}), Value(6.0), TX(1718)}); f1819(TX(1754), 2.0, t28578, Value(function(w1840, "", 1, {}, 0)), P15_18560, MO_18561); });
(void)({ Value t28579 = made(SHAPE(362), {listed({TX(1125), TX(501)}), Value(6.0), TX(1718)}); f1819(TX(1755), 3.0, t28579, Value(function(w1845, "", 1, {}, 0)), P15_18560, MO_18561); });
(void)({ Value t28580 = made(SHAPE(363), {TX(1116), Value(1.0), TX(1718), Value(true)}); f1819(TX(1756), 3.0, t28580, Value(function(w1848, "", 1, {}, 0)), P15_18560, MO_18561); });
(void)({ Value t28581 = made(SHAPE(348), {listed({TX(1116), TX(1125)}), Value(5.0)}); f1820(TX(1757), 0.0, t28581, Value(function(w1849, "", 1, {}, 0)), P15_18560, MO_18561); });
(void)({ Value t28582 = made(SHAPE(348), {listed({TX(501), TX(1125), TX(1116)}), Value(3.4)}); f1820(TX(1758), 0.0, t28582, Value(function(w1856, "", 1, {}, 0)), P15_18560, MO_18561); });
(void)({ Value t28583 = made(SHAPE(348), {listed({TX(501), TX(1125)}), Value(3.0)}); f1821(TX(1759), 0.0, t28583, Value(function(w1857, "", 1, {}, 0)), P15_18560, MO_18561); });
(void)({ Value t28584 = made(SHAPE(351), {TX(501), Value(1.0), TX(1703)}); f1821(TX(1760), 0.0, t28584, Value(function(w1858, "", 1, {}, 0)), P15_18560, MO_18561); });
(void)({ Value t28585 = made(SHAPE(348), {listed({TX(1125), TX(1116)}), Value(5.0)}); f1820(TX(1761), 1.0, t28585, Value(function(w1859, "", 1, {}, 0)), P15_18560, MO_18561); });
(void)({ Value t28586 = made(SHAPE(348), {listed({TX(501), TX(1125), TX(1116)}), Value(6.0)}); f1820(TX(1762), 1.0, t28586, Value(function(w1860, "", 1, {}, 0)), P15_18560, MO_18561); });
(void)({ Value t28587 = made(SHAPE(348), {listed({TX(501), TX(1125)}), Value(6.0)}); f1820(TX(1763), 1.0, t28587, Value(function(w1867, "", 1, {}, 0)), P15_18560, MO_18561); });
(void)({ Value t28588 = made(SHAPE(348), {listed({TX(1125), TX(1116)}), Value(5.0)}); f1820(TX(1764), 1.0, t28588, Value(function(w1874, "", 1, {}, 0)), P15_18560, MO_18561); });
(void)({ Value t28589 = made(SHAPE(362), {TX(501), Value(6.0), TX(1718)}); f1820(TX(1765), 2.0, t28589, Value(function(w1875, "", 1, {}, 0)), P15_18560, MO_18561); });
(void)({ Value t28590 = made(SHAPE(348), {listed({TX(501), TX(1125)}), Value(4.0)}); f1820(TX(1766), 2.0, t28590, Value(function(w1881, "", 1, {}, 0)), P15_18560, MO_18561); });
(void)({ Value t28591 = made(SHAPE(362), {listed({TX(501), TX(1125)}), Value(6.0), TX(1718)}); f1820(TX(1767), 3.0, t28591, Value(function(w1884, "", 1, {}, 0)), P15_18560, MO_18561); });
(void)({ G.idle_7497; undefined; });
return undefined;
}
// box11 72791
static Sleeper g1961(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const double n3_19282 = num(c.fn->held_()[0]); const Value h4_19271 = c.fn->held_()[1]; const Value w_19270 = c.fn->held_()[2]; const Value S44_19284 = c.fn->held_()[3]; const Value Z7_19285 = c.fn->held_()[4]; Value rad3_19344 = c[0]; 
Value a2_19345 = ({ const Value t30954[] = {Value(n3_19282)}; construct(global(NM(205), SITE(20133)), t30954, uint32_t(1)); }); Value q2_19346 = ({ const Value t30955[] = {Value(n3_19282)}; construct(global(NM(205), SITE(20134)), t30955, uint32_t(1)); }); Value B14_19347 = ({ const Value t30956[] = {Value(n3_19282)}; construct(global(NM(205), SITE(20135)), t30956, uint32_t(1)); });
{ double j_19350 = 0.0;
for (; less(Value(j_19350), h4_19271, 0); (j_19350 = (j_19350 + 1.0))) {
{
Value s3_19351 = Value(0.0); double t2_19352 = 0.0;
double o_19353 = (j_19350 * num(w_19270));
{ double i_19354 = (-num(rad3_19344));
for (; less(Value(i_19354), w_19270, 0); (i_19354 = (i_19354 + 1.0))) {
{
if ((less(add(Value(i_19354), rad3_19344), w_19270, 0) && less(element(S44_19284, add(Value((o_19353 + i_19354)), rad3_19344)), Value(0.0), 1))) {
{
(void)(s3_19351 = ({ Value t30959 = s3_19351; add(t30959, element(Z7_19285, add(Value((o_19353 + i_19354)), rad3_19344))); }));
(t2_19352 = (t2_19352 + 1.0));
}
}
if (((((i_19354 - num(rad3_19344)) - 1.0) >= 0.0) && less(element(S44_19284, (((o_19353 + i_19354) - num(rad3_19344)) - 1.0)), Value(0.0), 1))) {
{
(void)(s3_19351 = Value(({ Value t30960 = s3_19351; (num(t30960) - num(element(Z7_19285, (((o_19353 + i_19354) - num(rad3_19344)) - 1.0)))); })));
(t2_19352 = (t2_19352 - 1.0));
}
}
if ((i_19354 >= 0.0)) {
{
(void)({ double t30962 = (o_19353 + i_19354); ({ const Value t30961 = s3_19351; put(a2_19345, Value(t30962), t30961); t30961; }); });
(void)({ double t30964 = (o_19353 + i_19354); ({ const double t30963 = t2_19352; put(q2_19346, Value(t30964), Value(t30963)); t30963; }); });
}
}
}
} }
if ((Jmod(j_19350, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_19270) * 0.5))});
}
}
} }
Value s2_19348 = ({ const Value t30965[] = {w_19270}; construct(global(NM(205), SITE(20136)), t30965, uint32_t(1)); }); Value t_19349 = ({ const Value t30966[] = {w_19270}; construct(global(NM(205), SITE(20137)), t30966, uint32_t(1)); });
{ double j_19355 = (-num(rad3_19344));
for (; less(Value(j_19355), h4_19271, 0); (j_19355 = (j_19355 + 1.0))) {
{
double add11_19356 = (num(add(Value(j_19355), rad3_19344)) * num(w_19270)); double off3_19357 = (((j_19355 - num(rad3_19344)) - 1.0) * num(w_19270)); double to2_19358 = (j_19355 * num(w_19270));
if (less(add(Value(j_19355), rad3_19344), h4_19271, 0)) {
{ double i_19359 = 0.0;
for (; less(Value(i_19359), w_19270, 0); (i_19359 = (i_19359 + 1.0))) {
{
(void)({ const Value t30969 = s2_19348; const Value t30970 = Value(i_19359); const Value t30971 = element(t30969, t30970); const Value t30972 = add(t30971, element(a2_19345, (add11_19356 + i_19359))); put(t30969, t30970, t30972); t30972; });
(void)({ const Value t30973 = t_19349; const Value t30974 = Value(i_19359); const Value t30975 = element(t30973, t30974); const Value t30976 = add(t30975, element(q2_19346, (add11_19356 + i_19359))); put(t30973, t30974, t30976); t30976; });
}
} }
}
if ((((j_19355 - num(rad3_19344)) - 1.0) >= 0.0)) {
{ double i_19360 = 0.0;
for (; less(Value(i_19360), w_19270, 0); (i_19360 = (i_19360 + 1.0))) {
{
(void)({ const Value t30978 = s2_19348; const Value t30979 = Value(i_19360); const Value t30980 = element(t30978, t30979); const double t30981 = (num(t30980) - num(element(a2_19345, (off3_19357 + i_19360)))); put(t30978, t30979, Value(t30981)); t30981; });
(void)({ const Value t30982 = t_19349; const Value t30983 = Value(i_19360); const Value t30984 = element(t30982, t30983); const double t30985 = (num(t30984) - num(element(q2_19346, (off3_19357 + i_19360)))); put(t30982, t30983, Value(t30985)); t30985; });
}
} }
}
if ((j_19355 >= 0.0)) {
{ double i_19361 = 0.0;
for (; less(Value(i_19361), w_19270, 0); (i_19361 = (i_19361 + 1.0))) {
(void)({ double t30989 = (to2_19358 + i_19361); ({ const double t30988 = (less(element(t_19349, i_19361), Value(0.5), 1) ? ({ Value t30987 = element(s2_19348, i_19361); (num(t30987) / num(element(t_19349, i_19361))); }) : 0.0); put(B14_19347, Value(t30989), Value(t30988)); t30988; }); });
} }
}
if ((Jmod(j_19355, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_19270) * 0.4))});
}
}
} }
co_return B14_19347;
}
Value w1961(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1961(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// here3 75543
Value f2027(double k_20320, double G22_20321, Value S44_20306, Value s2_20290) { Globals& G = *now_; 
return ({ const Value t32642[] = {({ const Value t32643[] = {S44_20306, Value(k_20320), Value((num(s2_20290) / G22_20321))}; call(G.noise_269, undefined, t32643, uint32_t(3)); }), Value((-0.1)), Value(0.5)}; call(G.ease_267, undefined, t32642, uint32_t(3)); });
}
// function 79106
Value w2089(const Call& c) { (void)c;   const Value c2_20532 = c.fn->held_()[0];  Value p_20717 = c[0]; Value i_20718 = c[1]; 
return ({ const Value t33597 = c2_20532; const Value t33598 = element(t33597, (truthy(i_20718) ? TX(257) : TX(258))); ({ const Value t33599[] = {element(p_20717, 0.0), Value((({ Value t33600 = element(p_20717, 1.0); (num(t33600) - num(element(p_20717, 2.0))); }) - 1.0))}; call(t33598, t33597, t33599, uint32_t(2)); }); });
}
// h5 84916
Value f2446(Value n3_23783, Value world_22014, Value i_23774) { Globals& G = *now_; 
return ({ const Value t40872[] = {get(world_22014, NM(492), SITE(25903)), add(Value(975.0), n3_23783), i_23774}; call(G.hash_268, undefined, t40872, uint32_t(3)); });
}
Value w2446(const Call& c) { (void)c; const Value world_22014 = c.fn->held_()[0]; const Value i_23774 = c.fn->held_()[1]; return Value(f2446(c[0], world_22014, i_23774)); }
// puff3 86095
Value f2545(Value x_24404, Value y_24405, Value r4_24406, Value col_24407, Value a2_24408, Box* c2_22012) { Globals& G = *now_; 
Value g_24409 = ({ const Value t42555 = c2_22012->v; ({ const Value t42556[] = {x_24404, y_24405, Value(0.0), x_24404, y_24405, r4_24406}; invoke(t42555, NM(44), SITE(26935), t42556, uint32_t(6)); }); });
(void)({ const Value t42557 = g_24409; ({ const Value t42558[] = {Value(0.0), ({ const Value t42559[] = {col_24407, a2_24408}; call(G.css2_2554, undefined, t42559, uint32_t(2)); })}; invoke(t42557, NM(45), SITE(26936), t42558, uint32_t(2)); }); });
(void)({ const Value t42560 = g_24409; ({ const Value t42561[] = {Value(0.5), ({ const Value t42562[] = {col_24407, Value((num(a2_24408) * 0.55))}; call(G.css2_2554, undefined, t42562, uint32_t(2)); })}; invoke(t42560, NM(45), SITE(26937), t42561, uint32_t(2)); }); });
(void)({ const Value t42563 = g_24409; ({ const Value t42564[] = {Value(1.0), ({ const Value t42565[] = {col_24407, Value(0.0)}; call(G.css2_2554, undefined, t42565, uint32_t(2)); })}; invoke(t42563, NM(45), SITE(26938), t42564, uint32_t(2)); }); });
(void)({ const Value t42566 = g_24409; set(c2_22012->v, NM(27), t42566, SITE(26939)); t42566; });
(void)({ const Value t42567 = c2_22012->v; ({ const Value t42568[] = {Value((num(x_24404) - num(r4_24406))), Value((num(y_24405) - num(r4_24406))), Value((num(r4_24406) * 2.0)), Value((num(r4_24406) * 2.0))}; invoke(t42567, NM(46), SITE(26940), t42568, uint32_t(4)); }); });
return undefined;
}
// zOf2 86215
double f2556(double e_24474, double z0_24452) { 
return ((e_24474 < 5.0) ? (z0_24452 - (e_24474 * 1.45)) : ((z0_24452 - 5.8) * Jpow(0.88, (e_24474 - 4.0))));
}
// lit 86350
Value w2559(const Call& c) { (void)c;   Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v2_24555 = c[0]; Value n3_24556 = c[1]; 
return ({ Value t43017 = ({ const Value t43011 = L5_22070->v; ({ const Value t43012[] = {v2_24555}; invoke(t43011, NM(193), SITE(27185), t43012, uint32_t(1)); }); }); Value t43018 = add(TX(1788), ({ const Value t43015 = ({ const Value t43013 = v2_24555; ({ const Value t43014[] = {Value(function(w2560, "", 1, {}, 2))}; invoke(t43013, NM(16), SITE(27186), t43014, uint32_t(1)); }); }); ({ const Value t43016[] = {TX(2)}; invoke(t43015, NM(17), SITE(27187), t43016, uint32_t(1)); }); })); f2619(t43017, t43018, (num(n3_24556) / 32.0)); });
}
// at19 86385
Value f2566(Value X_24596, Value u_24597, Box* PX_22048, double z_24456, Box* PY_22049, double m3_24457, Box* carX_22043, Box* s2_22035, Box* f3_22033, Box* dz_22025, Value world_22014, Box* yh_22045, Box* H0_22042) { 
return listed({f2571(X_24596, Value(z_24456), carX_22043, s2_22035, f3_22033, dz_22025), Value(({ double t43048 = f2572(Value(f2562(X_24596, world_22014)), Value(z_24456), yh_22045, H0_22042, f3_22033, dz_22025); (t43048 - (num(u_24597) * m3_24457)); }))});
}
// asphaltOf 82591
Value w2646(const Call& c) { Globals& G = *now_; (void)c;   Box* frost_22103 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* snowy7_22102 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return ({ const Value t43431[] = {f2588(({ const Value t43432 = L5_22070->v; ({ const Value t43433[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t43432, NM(193), SITE(27431), t43433, uint32_t(1)); }); }), Value(0.3), snowy7_22102, white2_22064), get(L5_22070->v, NM(49), SITE(27432)), Value((0.1 + (0.06 * (1.0 - num(get(L5_22070->v, NM(607), SITE(27433)))))))}; call(G.mixc3_2555, undefined, t43431, uint32_t(3)); });
}
// function 86584
Value w2704(const Call& c) { (void)c;   const Value c2_25181 = c.fn->held_()[0]; const Value x_25185 = c.fn->held_()[1]; const double a2_25190 = num(c.fn->held_()[2]); const Value b_25191 = c.fn->held_()[3]; const Value w_25187 = c.fn->held_()[4]; const double base11_25206 = num(c.fn->held_()[5]); Box* lo_25201 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double span7_25205 = num(c.fn->held_()[7]); const Value h4_25188 = c.fn->held_()[8]; const Value air_25203 = c.fn->held_()[9];  Value q2_25242 = c[0]; Value i_25243 = c[1]; 
return ({ const Value t43934 = c2_25181; const Value t43935 = element(t43934, (truthy(i_25243) ? TX(257) : TX(258))); ({ const Value t43936[] = {f2700(element(q2_25242, 0.0), x_25185, a2_25190, b_25191, w_25187), Value(f2701(element(q2_25242, 1.0), base11_25206, lo_25201, span7_25205, h4_25188, air_25203))}; call(t43935, t43934, t43936, uint32_t(2)); }); });
}
// function 89570
Value w2756(const Call& c) { (void)c;   const Value front7_25483 = c.fn->held_()[0]; const Value t_25487 = c.fn->held_()[1];   
return listed({front7_25483, t_25487});
}
// function 89850
Value w2760(const Call& c) { Globals& G = *now_; (void)c;   const Value o_25505 = c.fn->held_()[0]; const Value q2_25508 = c.fn->held_()[1]; const Value K2_25504 = c.fn->held_()[2]; const Value z_25506 = c.fn->held_()[3];  Value c2_25509 = c[0]; Value dim15_25510 = c[1]; Value x02_25511 = c[2]; 
(void)({ const Value t44438 = c2_25509; ({ const Value t44439[] = {Value((-num(x02_25511))), Value(0.0)}; invoke(t44438, NM(187), SITE(28201), t44439, uint32_t(2)); }); });
(void)({ const Value t44445 = ({ const Value t44440[] = {({ const Value t44441[] = {(equal(({ Value t44443; t44443 = ({ const Value t44444 = get(o_25505, NM(193), SITE(28203)); if (t44444.none()) goto L44442; element(t44444, 0.0); }); L44442: t44443; }), TX(1788)) ? get(o_25505, NM(193), SITE(28202)) : TX(2080))}; call(G.hexed_2816, undefined, t44441, uint32_t(1)); })}; call(dim15_25510, undefined, t44440, uint32_t(1)); }); set(c2_25509, NM(27), t44445, SITE(28204)); t44445; });
(void)({ const Value t44446 = c2_25509; ({ const Value t44447[] = {element(q2_25508, 0.0)}; invoke(t44446, NM(204), SITE(28205), t44447, uint32_t(1)); }); });
(void)({ const Value t44448 = c2_25509; ({ const Value t44449[] = {element(q2_25508, 0.0)}; invoke(t44448, NM(291), SITE(28206), t44449, uint32_t(1)); }); });
if ((({ Value t44450 = get(K2_25504, NM(116), SITE(28207)); (num(t44450) / num(add(z_25506, get(K2_25504, NM(587), SITE(28208))))); }) > 5.0)) {
{
(void)({ const Value t44451 = c2_25509; const Value t44453 = get(t44451, NM(290), SITE(28209)); const double t44454 = (num(t44453) * 0.7); set(t44451, NM(290), Value(t44454), SITE(28210)); t44454; });
(void)({ const Value t44455 = c2_25509; const Value t44457 = get(t44455, NM(30), SITE(28211)); const double t44458 = (num(t44457) * 0.5); set(t44455, NM(30), Value(t44458), SITE(28212)); t44458; });
(void)({ const Value t44459 = c2_25509; ({ const Value t44460[] = {element(q2_25508, 1.0)}; invoke(t44459, NM(291), SITE(28213), t44460, uint32_t(1)); }); });
(void)({ const Value t44461 = c2_25509; const Value t44463 = get(t44461, NM(30), SITE(28214)); const double t44464 = (num(t44463) / 0.5); set(t44461, NM(30), Value(t44464), SITE(28215)); t44464; });
}
}
return undefined;
}
// tint4 89878
Value f2764(Value q2_25540, Value mixc18_25521, Value L5_25519, Value glowK_25527, Value K2_25512, Value z_25524) { 
return f2763(({ const Value t44560[] = {({ const Value t44561[] = {({ const Value t44562 = L5_25519; ({ const Value t44563[] = {q2_25540}; invoke(t44562, NM(193), SITE(28283), t44563, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.46 * num(glowK_25527)))}; call(mixc18_25521, undefined, t44561, uint32_t(3)); }), get(L5_25519, NM(104), SITE(28284)), Value((0.24 * (1.0 - num(get(L5_25519, NM(576), SITE(28285))))))}; call(mixc18_25521, undefined, t44560, uint32_t(3)); }), mixc18_25521, L5_25519, K2_25512, z_25524);
}
// function 91555
Value w2822(const Call& c) { Globals& G = *now_; (void)c;   const Value w_25937 = c.fn->held_()[0]; const double bare6_25934 = num(c.fn->held_()[1]);  Value v_25938 = c[0]; Value i_25939 = c[1]; 
return ({ const Value t45400[] = {v_25938, element(w_25937, i_25939), Value(bare6_25934)}; call(G.mix3_265, undefined, t45400, uint32_t(3)); });
}
// function 92092
Value w2881(const Call& c) { (void)c;   const double a2_26355 = num(c.fn->held_()[0]); const double w_26356 = num(c.fn->held_()[1]); const Value K3_26375 = c.fn->held_()[2];  Value e_26377 = c[0]; 
return listed({Value((a2_26355 + ((w_26356 * num(add(e_26377, Value(0.5)))) / 14.0))), Value(5.3), Value((0.45 + (0.45 * std::sin(({ double t46164 = (num(get(K3_26375, NM(502), SITE(29249))) * 2.2); (t46164 - (num(e_26377) * 0.9)); })))))});
}
// rondavel 97676
Value w2966(const Call& c) { Globals& G = *now_; (void)c;     Value K2_26923 = c[0]; Value P15_26924 = c[1]; Value mat5_26925 = c[2]; Value s2_26926 = c[3]; Value t47459 = c[4]; if (t47459.undef()) t47459 = Value(object()); const Value t47460 = t47459; needObject(t47460); Value t47461 = get(t47460, NM(7), SITE(30014)); if (t47461.undef()) t47461 = Value(0.0); Value x_26927 = t47461; Value t47462 = get(t47460, NM(61), SITE(30015)); if (t47462.undef()) t47462 = Value(2.3); Value r4_26928 = t47462; Value t47463 = get(t47460, NM(140), SITE(30016)); if (t47463.undef()) t47463 = Value(1.9); Value h4_26929 = t47463; Value t47464 = get(t47460, NM(621), SITE(30017)); if (t47464.undef()) t47464 = ({ Value t47466 = G.CLAY3_3089; element(t47466, double(i32((num(({ const Value t47465[] = {s2_26926, Value(1.0)}; call(G.hash_268, undefined, t47465, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); Value wall6_26930 = t47464; Value t47467 = get(t47460, NM(1659), SITE(30018)); if (t47467.undef()) t47467 = listed({Value(176.0), Value(146.0), Value(96.0)}); Value thatch_26931 = t47467; Value t47468 = get(t47460, NM(66), SITE(30019)); if (t47468.undef()) t47468 = Value(0.0); Value lit8_26932 = t47468; 
Value H7_26934 = add(h4_26929, Value((num(r4_26928) * (0.95 + (0.2 * num(f2967(2.0, s2_26926))))))); double e_26935 = (num(r4_26928) * 1.24); double y_26936 = (num(h4_26929) - 0.16); Value rim4_26937 = Value(array()); Value sun_26938 = ({ const Value t47469 = get(get(K2_26923, NM(207), SITE(30020)), NM(1660), SITE(30021)); truthy(t47469) ? t47469 : Value(1.0); }); Value band7_26939 = f2967(3.0, s2_26926);
(void)({ const Value t47470 = P15_26924; ({ const Value t47471[] = {listed({listed({Value((num(x_26927) - num(r4_26928))), Value(0.0)}), listed({Value((num(x_26927) - num(r4_26928))), h4_26929}), listed({add(x_26927, r4_26928), h4_26929}), listed({add(x_26927, r4_26928), Value(0.0)})}), ({ const Value t47472[] = {wall6_26930}; call(mat5_26925, undefined, t47472, uint32_t(1)); })}; invoke(t47470, NM(562), SITE(30022), t47471, uint32_t(2)); }); });
(void)({ const Value t47473 = P15_26924; ({ const Value t47474[] = {listed({listed({add(x_26927, Value((num(r4_26928) * 0.3))), Value(0.0)}), listed({add(x_26927, Value((num(r4_26928) * 0.3))), h4_26929}), listed({add(x_26927, r4_26928), h4_26929}), listed({add(x_26927, r4_26928), Value(0.0)})}), ({ const Value t47475 = K2_26923; ({ const Value t47476[] = {G.BLACK10_3087, Value(0.13)}; invoke(t47475, NM(555), SITE(30023), t47476, uint32_t(2)); }); }), Value(false)}; invoke(t47473, NM(562), SITE(30024), t47474, uint32_t(3)); }); });
if (truthy(({ const Value t47477[] = {P15_26924}; call(G.all2_3092, undefined, t47477, uint32_t(1)); }))) {
{
if (less(band7_26939, Value(0.3), 0)) {
{
(void)({ const Value t47478 = P15_26924; ({ const Value t47479[] = {Value((num(x_26927) - num(r4_26928))), Value(0.0), Value((num(r4_26928) * 2.0)), Value(0.5), ({ const Value t47480[] = {listed({Value(112.0), Value(72.0), Value(58.0)})}; call(mat5_26925, undefined, t47480, uint32_t(1)); }), Value(false)}; invoke(t47478, NM(476), SITE(30025), t47479, uint32_t(6)); }); });
}
} else {
if (less(band7_26939, Value(0.52), 0)) {
{
Value l_26941 = Value(array());
{ double i_26942 = 0.0;
for (; (i_26942 <= 10.0); (i_26942 = (i_26942 + 1.0))) {
(void)({ const Value t47482 = l_26941; ({ const Value t47483[] = {listed({Value(({ double t47485 = (num(x_26927) - num(r4_26928)); (t47485 + (({ double t47484 = (num(r4_26928) * 2.0); (t47484 * i_26942); }) / 10.0)); })), Value((truthy(double(i32(i_26942) & i32(1.0))) ? 0.95 : 0.55))})}; invoke(t47482, NM(2), SITE(30026), t47483, uint32_t(1)); }); });
} }
(void)({ const Value t47486 = P15_26924; ({ const Value t47487[] = {listed({l_26941}), ({ const Value t47488[] = {listed({Value(236.0), Value(226.0), Value(204.0)})}; call(mat5_26925, undefined, t47488, uint32_t(1)); }), Value(1.4)}; invoke(t47486, NM(210), SITE(30027), t47487, uint32_t(3)); }); });
(void)({ const Value t47489 = P15_26924; ({ const Value t47490[] = {Value((num(x_26927) - num(r4_26928))), Value(0.0), Value((num(r4_26928) * 2.0)), Value(0.4), ({ const Value t47491[] = {listed({Value(84.0), Value(62.0), Value(56.0)})}; call(mat5_26925, undefined, t47491, uint32_t(1)); }), Value(false)}; invoke(t47489, NM(476), SITE(30028), t47490, uint32_t(6)); }); });
}
} else {
if (less(band7_26939, Value(0.66), 0)) {
(void)({ const Value t47492 = P15_26924; ({ const Value t47493[] = {Value((num(x_26927) - num(r4_26928))), Value((num(h4_26929) * 0.55)), Value((num(r4_26928) * 2.0)), Value((num(h4_26929) * 0.45)), ({ const Value t47494[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; call(mat5_26925, undefined, t47494, uint32_t(1)); }), Value(false)}; invoke(t47492, NM(476), SITE(30029), t47493, uint32_t(6)); }); });
}
}
}
}
}
(void)({ const Value t47495[] = {K2_26923, P15_26924, Value((num(x_26927) - 0.42)), Value(0.0), Value(0.84), Value(Jmin(1.7, (num(h4_26929) - 0.14))), ({ const Value t47496[] = {listed({Value(68.0), Value(50.0), Value(42.0)})}; call(mat5_26925, undefined, t47496, uint32_t(1)); }), add(s2_26926, Value(4.0)), lit8_26932, ({ const Value t47497[] = {P15_26924}; call(G.all2_3092, undefined, t47497, uint32_t(1)); })}; call(G.window2_3083, undefined, t47495, uint32_t(10)); });
if (truthy(({ const Value t47498[] = {P15_26924}; call(G.all2_3092, undefined, t47498, uint32_t(1)); }))) {
(void)({ const Value t47499[] = {K2_26923, P15_26924, add(x_26927, Value((num(r4_26928) * 0.5))), Value(0.95), Value(0.36), Value(0.4), ({ const Value t47500[] = {listed({Value(52.0), Value(44.0), Value(42.0)})}; call(mat5_26925, undefined, t47500, uint32_t(1)); }), add(s2_26926, Value(4.0)), lit8_26932}; call(G.window2_3083, undefined, t47499, uint32_t(9)); });
}
{ double i_26943 = 0.0;
for (; (i_26943 <= 12.0); (i_26943 = (i_26943 + 1.0))) {
(void)({ const Value t47502 = rim4_26937; ({ const Value t47503[] = {listed({Value(({ Value t47504 = add(x_26927, Value(e_26935)); (num(t47504) - (((2.0 * e_26935) * i_26943) / 12.0)); })), Value(({ double t47506 = (y_26936 - (truthy(double(i32(i_26943) & i32(1.0))) ? 0.16 : 0.0)); (t47506 - (0.1 * num(({ const Value t47505[] = {s2_26926, Value((20.0 + i_26943))}; call(G.hash_268, undefined, t47505, uint32_t(2)); })))); }))})}; invoke(t47502, NM(2), SITE(30030), t47503, uint32_t(1)); }); });
} }
(void)({ const Value t47507 = P15_26924; ({ const Value t47508[] = {({ Arr* t47509 = array(7); t47509->push(listed({Value((num(x_26927) - e_26935)), Value(y_26936)})); t47509->push(listed({Value((num(x_26927) - (e_26935 * 0.52))), Value((y_26936 + ((num(H7_26934) - num(h4_26929)) * 0.52)))})); t47509->push(listed({Value((num(x_26927) - 0.16)), H7_26934})); t47509->push(listed({x_26927, add(H7_26934, Value(0.26))})); t47509->push(listed({add(x_26927, Value(0.16)), H7_26934})); t47509->push(listed({add(x_26927, Value((e_26935 * 0.52))), Value((y_26936 + ((num(H7_26934) - num(h4_26929)) * 0.52)))})); spread(t47509, rim4_26937); Value{t47509}; }), ({ const Value t47510[] = {thatch_26931}; call(mat5_26925, undefined, t47510, uint32_t(1)); })}; invoke(t47507, NM(562), SITE(30031), t47508, uint32_t(2)); }); });
(void)({ const Value t47511 = P15_26924; ({ const Value t47512[] = {listed({listed({add(x_26927, Value((0.1 * num(sun_26938)))), H7_26934}), listed({add(x_26927, Value(0.16)), H7_26934}), listed({add(x_26927, Value((e_26935 * 0.52))), Value((y_26936 + ((num(H7_26934) - num(h4_26929)) * 0.52)))}), listed({add(x_26927, Value(e_26935)), Value(y_26936)}), listed({add(x_26927, Value((e_26935 * 0.3))), Value((y_26936 - 0.1))})}), ({ const Value t47513 = K2_26923; ({ const Value t47514[] = {G.BLACK10_3087, Value(0.16)}; invoke(t47513, NM(555), SITE(30032), t47514, uint32_t(2)); }); }), Value(false)}; invoke(t47511, NM(562), SITE(30033), t47512, uint32_t(3)); }); });
if (truthy(({ const Value t47515[] = {P15_26924}; call(G.all2_3092, undefined, t47515, uint32_t(1)); }))) {
(void)({ const Value t47516 = P15_26924; ({ const Value t47517[] = {({ const Value t47518 = listed({Value((-0.7)), Value((-0.35)), Value(0.02), Value(0.4), Value(0.74)}); ({ const Value t47519[] = {Value(function(w2968, "", 1, {x_26927, H7_26934, Value(e_26935), Value(y_26936), h4_26929}, 2))}; invoke(t47518, NM(16), SITE(30034), t47519, uint32_t(1)); }); }), ({ const Value t47520 = K2_26923; ({ const Value t47521[] = {G.BLACK10_3087, Value(0.16)}; invoke(t47520, NM(555), SITE(30035), t47521, uint32_t(2)); }); }), Value(0.7)}; invoke(t47516, NM(210), SITE(30036), t47517, uint32_t(3)); }); });
}
return undefined;
}
// hung2 99931
Value f3048(Value S44_27551, double x_27552, double y_27553, double w_27554, double n3_27555, Value cols3_27556, double h4_27557) { Globals& G = *now_; if (missing(h4_27557)) h4_27557 = 0.8; 
const Value t48767 = S44_27551; needObject(t48767); Value P15_27558 = get(t48767, NM(876), SITE(30795)); Value mat5_27559 = get(t48767, NM(559), SITE(30796)); Value K2_27560 = get(t48767, NM(1195), SITE(30797)); Value i_27561 = get(t48767, NM(495), SITE(30798));
{ double e_27562 = 0.0;
for (; (e_27562 < n3_27555); (e_27562 = (e_27562 + 1.0))) {
{
double a2_27563 = ((x_27552 - (w_27554 / 2.0)) + ((w_27554 * (e_27562 + 0.5)) / n3_27555)); double b_27564 = ((w_27554 / n3_27555) * 0.84); double s2_27565 = ({ double t48772 = (0.03 * std::sin(num(add(Value(({ double t48769 = (num(get(K2_27560, NM(502), SITE(30799))) * 1.4); (t48769 + e_27562); })), i_27561)))); (t48772 * num(({ const Value t48770[] = {Value((num(({ const Value t48771 = get(get(K2_27560, NM(501), SITE(30800)), NM(578), SITE(30801)); truthy(t48771) ? t48771 : Value(0.0); })) / 4.0)), Value(0.2), Value(1.6)}; call(G.clamp4_264, undefined, t48770, uint32_t(3)); }))); }); double hh_27566 = (h4_27557 * (0.8 + (0.35 * num(({ const Value t48773[] = {i_27561, Value(e_27562), Value(7.0)}; call(G.hash_268, undefined, t48773, uint32_t(3)); })))));
(void)({ const Value t48774 = P15_27558; ({ const Value t48775[] = {listed({listed({Value((a2_27563 - (b_27564 / 2.0))), Value(y_27553)}), listed({Value(((a2_27563 - (b_27564 / 2.0)) + s2_27565)), Value((y_27553 - hh_27566))}), listed({Value(((a2_27563 + (b_27564 / 2.0)) + s2_27565)), Value((y_27553 - hh_27566))}), listed({Value((a2_27563 + (b_27564 / 2.0))), Value(y_27553)})}), ({ const Value t48776[] = {element(cols3_27556, ({ double t48777 = double(i32(num(add(Value((e_27562 * 3.0)), i_27561))) & i32(1023.0)); Jmod(t48777, num(lengthOf(cols3_27556, SITE(30802)))); }))}; call(mat5_27559, undefined, t48776, uint32_t(1)); })}; invoke(t48774, NM(562), SITE(30803), t48775, uint32_t(2)); }); });
}
} }
return undefined;
}
// r4 101341
Value f3115(double n3_28068, Value sd_28020, Value q2_28062, Box* e_28063) { Globals& G = *now_; 
return ({ const Value t49889[] = {sd_28020, Value((1944.0 + n3_28068)), element(q2_28062, 3.0), e_28063->v}; call(G.hash_268, undefined, t49889, uint32_t(4)); });
}
// either3 103552
Value f3177(Value k_28646, Value A3_28643, Value B14_28644) { 
return ({ const Value t51112 = element(A3_28643, k_28646); truthy(t51112) ? t51112 : element(B14_28644, k_28646); });
}
// cane 111778
Value f3326(Value K2_30038, Value n3_30039, Value z_30040, Value i0_30041, Value N8_30042, Value x02_30043, Value dx_30044, Value SP_30045, Value Y_30046) { Globals& G = *now_; 
const Value t53993 = K2_30038; needObject(t53993); Value c2_30047 = get(t53993, NM(186), SITE(33771)); Value css12_30048 = get(t53993, NM(555), SITE(33772)); Value mixc18_30049 = get(t53993, NM(556), SITE(33773)); Value L5_30050 = get(t53993, NM(207), SITE(33774)); Value world_30051 = get(t53993, NM(500), SITE(33775)); Value tone3_30052 = get(t53993, NM(372), SITE(33776)); Value f3_30053 = get(t53993, NM(116), SITE(33777)); Value dz_30054 = get(t53993, NM(587), SITE(33778)); double m3_30055 = (num(f3_30053) / num(add(z_30040, dz_30054))); Value F6_30056 = element(G.CANE_3516, z_30040); Value sd_30057 = get(world_30051, NM(492), SITE(33779)); Value ripe_30058 = ({ const Value t53994[] = {K2_30038}; call(G.season2_3488, undefined, t53994, uint32_t(1)); }); double wind_30059 = (std::sin((num(get(K2_30038, NM(502), SITE(33780))) * 0.8)) * 0.12);

Value green5_30062 = ({ const Value t53995[] = {z_30040, ({ const Value t53996 = L5_30050; ({ const Value t53997[] = {({ const Value t53998[] = {listed({Value(109.0), Value(130.0), Value(79.0)}), listed({Value(145.0), Value(145.0), Value(93.0)}), Value((num(ripe_30058) * 0.4))}; call(mixc18_30049, undefined, t53998, uint32_t(3)); })}; invoke(t53996, NM(193), SITE(33781), t53997, uint32_t(1)); }); })}; call(tone3_30052, undefined, t53995, uint32_t(2)); }); Value soil_30063 = ({ const Value t53999[] = {z_30040, ({ const Value t54000 = L5_30050; ({ const Value t54001[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t54000, NM(193), SITE(33782), t54001, uint32_t(1)); }); })}; call(tone3_30052, undefined, t53999, uint32_t(2)); }); Value run9_30064 = Value(array());
Box* l_30065 = box(Value(array())); Box* what_30066 = box(Value(0.0));

{ double i_30071 = 0.0;
for (; less(Value(i_30071), N8_30042, 0); (i_30071 = (i_30071 + 1.0))) {
{
double X_30072 = (num(add(i0_30041, Value(i_30071))) * num(dx_30044)); double u_30073 = ({ double t54003 = (X_30072 / num(F6_30056)); (t54003 - std::floor((X_30072 / num(F6_30056)))); }); Value on14_30074 = ({ const Value t54011 = ({ const bool t54008 = ((less(({ const Value t54004[] = {K2_30038, Value(X_30072), TX(2250)}; call(G.share6_3514, undefined, t54004, uint32_t(3)); }), Value(0.55), 1) && (u_30073 > 0.05)) && (u_30073 < 0.95)); !t54008 ? Value(t54008) : ({ const bool t54007 = less(z_30040, Value(130.0), 1); t54007 ? Value(t54007) : ({ const Value t54005 = K2_30038; ({ const Value t54006[] = {Value(X_30072), Value(26.0)}; invoke(t54005, NM(598), SITE(33783), t54006, uint32_t(2)); }); }); }); }); !truthy(t54011) ? t54011 : Value(less(({ const Value t54009 = get(K2_30038, NM(104), SITE(33784)); ({ const Value t54010[] = {Value(X_30072), z_30040}; invoke(t54009, NM(599), SITE(33785), t54010, uint32_t(2)); }); }), Value(1.0), 0)); }); double h4_30075 = (truthy(on14_30074) ? f3328(X_30072, sd_30057, F6_30056, n3_30039) : (-1.0)); double w_30076 = ((h4_30075 < 0.0) ? 0.0 : ((h4_30075 == 0.0) ? 1.0 : ((h4_30075 < 1.0) ? 2.0 : 3.0)));
if (!equal(Value(w_30076), what_30066->v)) {
{
(void)f3329(l_30065, run9_30064, what_30066);
(void)(what_30066->v = Value(w_30076));
}
}
if (truthy(w_30076)) {
(void)({ const Value t54012 = l_30065->v; ({ const Value t54013[] = {listed({add(x02_30043, Value((i_30071 * num(SP_30045)))), element(Y_30046, i_30071), Value(h4_30075), add(i0_30041, Value(i_30071))})}; invoke(t54012, NM(2), SITE(33786), t54013, uint32_t(1)); }); });
}
}
} }
(void)f3329(l_30065, run9_30064, what_30066);
for (Walk t54014(run9_30064); t54014.next();) { const Value t54015 = listOf(t54014.now()); Value w_30077 = element(t54015, 0.0); Value q2_30078 = element(t54015, 1.0);
{
(void)({ const Value t54016 = c2_30047; invoke(t54016, NM(119), SITE(33787), nullptr, uint32_t(0)); });
if (equal(w_30077, Value(1.0))) {
{
double d_30079 = Jmax(1.4, (({ Value t54021 = ({ const Value t54017 = K2_30038; ({ const Value t54018[] = {Value(0.0), Value((num(z_30040) * 0.84))}; invoke(t54017, NM(593), SITE(33788), t54018, uint32_t(2)); }); }); (num(t54021) - num(({ const Value t54019 = K2_30038; ({ const Value t54020[] = {Value(0.0), z_30040}; invoke(t54019, NM(593), SITE(33789), t54020, uint32_t(2)); }); }))); }) * 0.8));
(void)({ const Value t54022 = c2_30047; ({ const Value t54023[] = {element(element(q2_30078, 0.0), 0.0), element(element(q2_30078, 0.0), 1.0)}; invoke(t54022, NM(326), SITE(33790), t54023, uint32_t(2)); }); });
for (Walk t54024(q2_30078); t54024.next();) { Value p_30080 = t54024.now();
(void)({ const Value t54025 = c2_30047; ({ const Value t54026[] = {element(p_30080, 0.0), element(p_30080, 1.0)}; invoke(t54025, NM(276), SITE(33791), t54026, uint32_t(2)); }); });
}
for (Walk t54027(({ const Value t54029 = ({ const Value t54028 = q2_30078; invoke(t54028, NM(74), SITE(33792), nullptr, uint32_t(0)); }); invoke(t54029, NM(59), SITE(33793), nullptr, uint32_t(0)); })); t54027.next();) { Value p_30081 = t54027.now();
(void)({ const Value t54030 = c2_30047; ({ const Value t54031[] = {element(p_30081, 0.0), add(element(p_30081, 1.0), Value(d_30079))}; invoke(t54030, NM(276), SITE(33794), t54031, uint32_t(2)); }); });
}
(void)({ const Value t54032 = c2_30047; invoke(t54032, NM(277), SITE(33795), nullptr, uint32_t(0)); });
(void)({ const Value t54034 = ({ const Value t54033[] = {soil_30063, Value(0.9)}; call(css12_30048, undefined, t54033, uint32_t(2)); }); set(c2_30047, NM(27), t54034, SITE(33796)); t54034; });
(void)({ const Value t54035[] = {Value(function(w3330, "", 0, {c2_30047}, 2))}; call(G.plain2_1087, undefined, t54035, uint32_t(1)); });
continue;
}
}
(void)({ const Value t54036 = c2_30047; ({ const Value t54037[] = {element(element(q2_30078, 0.0), 0.0), add(element(element(q2_30078, 0.0), 1.0), Value(2.0))}; invoke(t54036, NM(326), SITE(33797), t54037, uint32_t(2)); }); });
for (Walk t54038(q2_30078); t54038.next();) { Value p_30082 = t54038.now();
{
Value j_30083 = ({ const Value t54039[] = {element(p_30082, 3.0), n3_30039}; call(G.hash_268, undefined, t54039, uint32_t(2)); }); double k_30084 = (equal(w_30077, Value(3.0)) ? 1.0 : 0.5);
(void)({ const Value t54040 = c2_30047; ({ const Value t54041[] = {Value((({ Value t54042 = element(p_30082, 0.0); (num(t54042) - (num(SP_30045) * 0.3)); }) + ((wind_30059 * m3_30055) * k_30084))), Value(({ Value t54044 = element(p_30082, 1.0); (num(t54044) - (num(({ Value t54043 = element(p_30082, 2.0); add(t54043, Value((k_30084 * ((0.7 * num(j_30083)) - 0.2)))); })) * m3_30055)); }))}; invoke(t54040, NM(276), SITE(33798), t54041, uint32_t(2)); }); });
(void)({ const Value t54045 = c2_30047; ({ const Value t54046[] = {({ Value t54047 = element(p_30082, 0.0); add(t54047, Value((num(SP_30045) * 0.2))); }), Value(({ Value t54049 = element(p_30082, 1.0); (num(t54049) - (({ Value t54048 = element(p_30082, 2.0); (num(t54048) - (k_30084 * (0.2 + (0.3 * num(j_30083))))); }) * m3_30055)); }))}; invoke(t54045, NM(276), SITE(33799), t54046, uint32_t(2)); }); });
}
}
(void)({ const Value t54050 = c2_30047; ({ const Value t54051[] = {element(({ const Value t54052 = q2_30078; ({ const Value t54053[] = {Value((-1.0))}; invoke(t54052, NM(81), SITE(33800), t54053, uint32_t(1)); }); }), 0.0), add(element(({ const Value t54054 = q2_30078; ({ const Value t54055[] = {Value((-1.0))}; invoke(t54054, NM(81), SITE(33801), t54055, uint32_t(1)); }); }), 1.0), Value(2.0))}; invoke(t54050, NM(276), SITE(33802), t54051, uint32_t(2)); }); });
(void)({ const Value t54056 = c2_30047; invoke(t54056, NM(277), SITE(33803), nullptr, uint32_t(0)); });
(void)({ const Value t54061 = ({ const Value t54057[] = {(equal(w_30077, Value(3.0)) ? green5_30062 : ({ const Value t54058[] = {z_30040, ({ const Value t54059 = L5_30050; ({ const Value t54060[] = {listed({Value(150.0), Value(155.0), Value(99.0)})}; invoke(t54059, NM(193), SITE(33804), t54060, uint32_t(1)); }); })}; call(tone3_30052, undefined, t54058, uint32_t(2)); }))}; call(css12_30048, undefined, t54057, uint32_t(1)); }); set(c2_30047, NM(27), t54061, SITE(33805)); t54061; });
(void)({ const Value t54062[] = {Value(function(w3331, "", 0, {c2_30047}, 2))}; call(G.row_1084, undefined, t54062, uint32_t(1)); });
if (less(z_30040, Value(300.0), 0)) {
{
(void)({ const Value t54064 = ({ const Value t54063[] = {get(K2_30038, NM(49), SITE(33806)), Value(0.3)}; call(css12_30048, undefined, t54063, uint32_t(2)); }); set(c2_30047, NM(289), t54064, SITE(33807)); t54064; });
(void)({ const double t54065 = 0.7; set(c2_30047, NM(290), Value(t54065), SITE(33808)); t54065; });
(void)({ const Value t54066 = c2_30047; invoke(t54066, NM(291), SITE(33809), nullptr, uint32_t(0)); });
}
}
if ((equal(w_30077, Value(3.0)) && less(z_30040, Value(300.0), 0))) {
{
(void)({ const Value t54067 = c2_30047; invoke(t54067, NM(119), SITE(33810), nullptr, uint32_t(0)); });
for (Walk t54068(q2_30078); t54068.next();) { Value p_30085 = t54068.now();
{ double e_30086 = 0.0;
for (; ({ double t54070 = e_30086; (t54070 < (less(z_30040, Value(100.0), 0) ? 3.0 : 1.0)); }); (e_30086 = (e_30086 + 1.0))) {
{
Value x_30087 = ({ Value t54072 = element(p_30085, 0.0); add(t54072, Value((num(SP_30045) * num(({ const Value t54071[] = {element(p_30085, 3.0), Value(e_30086), Value(7.0)}; call(G.hash_268, undefined, t54071, uint32_t(3)); }))))); }); double t_30088 = (({ double t54074 = (0.5 + (0.45 * num(({ const Value t54073[] = {element(p_30085, 3.0), Value(e_30086), Value(8.0)}; call(G.hash_268, undefined, t54073, uint32_t(3)); })))); (t54074 * num(element(p_30085, 2.0))); }) * m3_30055);
(void)({ const Value t54075 = c2_30047; ({ const Value t54076[] = {x_30087, add(element(p_30085, 1.0), Value(1.0))}; invoke(t54075, NM(326), SITE(33811), t54076, uint32_t(2)); }); });
(void)({ const Value t54077 = c2_30047; ({ const Value t54078[] = {add(x_30087, Value(((wind_30059 * m3_30055) * 0.4))), Value((num(element(p_30085, 1.0)) - t_30088))}; invoke(t54077, NM(276), SITE(33812), t54078, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t54081 = ({ const Value t54079[] = {({ const Value t54080[] = {green5_30062, G.BLACK16_3478, Value(0.3)}; call(mixc18_30049, undefined, t54080, uint32_t(3)); }), Value(0.5)}; call(css12_30048, undefined, t54079, uint32_t(2)); }); set(c2_30047, NM(289), t54081, SITE(33813)); t54081; });
(void)({ const double t54082 = 0.8; set(c2_30047, NM(290), Value(t54082), SITE(33814)); t54082; });
(void)({ const Value t54083 = c2_30047; invoke(t54083, NM(291), SITE(33815), nullptr, uint32_t(0)); });
if (less(ripe_30058, Value(0.4), 1)) {
{
(void)({ const Value t54084 = c2_30047; invoke(t54084, NM(119), SITE(33816), nullptr, uint32_t(0)); });
for (Walk t54085(q2_30078); t54085.next();) { Value p_30089 = t54085.now();
if (less(({ const Value t54086[] = {element(p_30089, 3.0), Value(9.0)}; call(G.hash_268, undefined, t54086, uint32_t(2)); }), Value(0.5), 0)) {
{
double y_30090 = ({ Value t54087 = element(p_30089, 1.0); (num(t54087) - (num(add(element(p_30089, 2.0), Value(0.5))) * m3_30055)); });
(void)({ const Value t54088 = c2_30047; ({ const Value t54089[] = {element(p_30089, 0.0), Value((y_30090 + (0.6 * m3_30055)))}; invoke(t54088, NM(326), SITE(33817), t54089, uint32_t(2)); }); });
(void)({ const Value t54090 = c2_30047; ({ const Value t54091[] = {add(add(element(p_30089, 0.0), Value((wind_30059 * m3_30055))), Value((0.3 * m3_30055))), Value((y_30090 - (0.3 * m3_30055)))}; invoke(t54090, NM(276), SITE(33818), t54091, uint32_t(2)); }); });
}
}
}
(void)({ const Value t54096 = ({ const Value t54092[] = {({ const Value t54093[] = {z_30040, ({ const Value t54094 = L5_30050; ({ const Value t54095[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t54094, NM(193), SITE(33819), t54095, uint32_t(1)); }); })}; call(tone3_30052, undefined, t54093, uint32_t(2)); }), Value((0.75 * num(ripe_30058)))}; call(css12_30048, undefined, t54092, uint32_t(2)); }); set(c2_30047, NM(289), t54096, SITE(33820)); t54096; });
(void)({ const double t54097 = Jmax(0.9, (0.2 * m3_30055)); set(c2_30047, NM(290), Value(t54097), SITE(33821)); t54097; });
(void)({ const Value t54098 = c2_30047; invoke(t54098, NM(291), SITE(33822), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// p 112090
Value f3350(double x_30294, double y_30295, Value a2_30288, double k_30291) { 
return listed({add(a2_30288, Value((x_30294 * k_30291))), Value((y_30295 * k_30291))});
}
// r4 113838
Value f3362(double n4_30416, Value sd_30406, Value b_30405) { Globals& G = *now_; 
return ({ const Value t55017[] = {sd_30406, Value((2740.0 + n4_30416)), b_30405}; call(G.hash_268, undefined, t55017, uint32_t(3)); });
}
// lift2 116781
Value f3420(Value K2_30824, double X_30825, Value z_30826, Value g_30827, double h4_30828, Value r4_30829) { Globals& G = *now_; 
if (truthy(get(K2_30824, NM(1720), SITE(34903)))) {
return undefined;
}
double u_30830 = ({ double t55934 = ({ Value t55933 = get(K2_30824, NM(502), SITE(34904)); (num(t55933) * (0.05 + (0.04 * num(r4_30829)))); }); (t55934 + (num(r4_30829) * 9.0)); }); double q2_30831 = Jmod((Jmod(u_30830, 2.0) + 2.0), 2.0); double y_30832 = (h4_30828 * num(({ const Value t55935[] = {Value(((q2_30831 < 1.0) ? q2_30831 : (2.0 - q2_30831))), Value(0.12), Value(0.88)}; call(G.ease_267, undefined, t55935, uint32_t(3)); }))); double m3_30833 = ({ Value t55936 = get(K2_30824, NM(116), SITE(34905)); (num(t55936) / num(add(z_30826, get(K2_30824, NM(587), SITE(34906))))); }); Value x_30834 = ({ const Value t55937 = K2_30824; ({ const Value t55938[] = {Value(X_30825), z_30826}; invoke(t55937, NM(592), SITE(34907), t55938, uint32_t(2)); }); }); Value Y_30835 = ({ const Value t55939 = K2_30824; ({ const Value t55940[] = {add(g_30827, Value(y_30832)), z_30826}; invoke(t55939, NM(593), SITE(34908), t55940, uint32_t(2)); }); }); double e_30836 = Jmax(1.6, (2.4 * m3_30833));
(void)({ Value t55944 = get(K2_30824, NM(186), SITE(34910)); ({ const Value t55943 = ({ const Value t55941 = K2_30824; ({ const Value t55942[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.95)}; invoke(t55941, NM(555), SITE(34909), t55942, uint32_t(2)); }); }); set(t55944, NM(27), t55943, SITE(34911)); t55943; }); });
(void)({ const Value t55945 = get(K2_30824, NM(186), SITE(34912)); ({ const Value t55946[] = {Value((num(x_30834) - (e_30836 / 2.0))), Value((num(Y_30835) - e_30836)), Value(e_30836), Value(e_30836)}; invoke(t55945, NM(46), SITE(34913), t55946, uint32_t(4)); }); });
(void)({ const Value t55947[] = {K2_30824, x_30834, Value((num(Y_30835) - (e_30836 / 2.0))), Value((3.2 * e_30836)), G.WARM21_3624, Value(0.45)}; call(G.glow3_3175, undefined, t55947, uint32_t(6)); });
return undefined;
}
// t 117022
Value f3442(Value q2_31031, Value K2_31021, Value n3_31029) { Globals& G = *now_; 
Value v_31032 = ({ const Value t56397[] = {q2_31031}; call(G.hx5_3680, undefined, t56397, uint32_t(1)); });
return ({ const Value t56398 = K2_31021; ({ const Value t56399[] = {({ const Value t56400 = K2_31021; ({ const Value t56401[] = {({ const Value t56402 = K2_31021; ({ const Value t56403[] = {({ const Value t56404 = get(K2_31021, NM(207), SITE(35225)); ({ const Value t56405[] = {v_31032}; invoke(t56404, NM(193), SITE(35226), t56405, uint32_t(1)); }); }), listed({Value(((num(element(v_31032, 0.0)) * 0.86) + 8.0)), Value(((num(element(v_31032, 1.0)) * 0.78) + 5.0)), Value(((num(element(v_31032, 2.0)) * 0.68) + 3.0))}), n3_31029}; invoke(t56402, NM(556), SITE(35227), t56403, uint32_t(3)); }); }), get(get(K2_31021, NM(207), SITE(35228)), NM(104), SITE(35229)), Value(0.06)}; invoke(t56400, NM(556), SITE(35230), t56401, uint32_t(3)); }); })}; invoke(t56398, NM(555), SITE(35231), t56399, uint32_t(1)); }); });
}
Value w3442(const Call& c) { (void)c; const Value K2_31021 = c.fn->held_()[0]; const Value n3_31029 = c.fn->held_()[1]; return Value(f3442(c[0], K2_31021, n3_31029)); }
// function 118052
Value w3559(const Call& c) { (void)c;   const Value PX_31698 = c.fn->held_()[0]; const double TZ2_31706 = num(c.fn->held_()[1]); const Value PY_31699 = c.fn->held_()[2];  const Value t58187 = listOf(c[0]); Value X_31720 = element(t58187, 0.0); Value H7_31721 = element(t58187, 1.0); 
return listed({({ const Value t58188[] = {X_31720, Value(TZ2_31706)}; call(PX_31698, undefined, t58188, uint32_t(2)); }), ({ const Value t58189[] = {H7_31721, Value(TZ2_31706)}; call(PY_31699, undefined, t58189, uint32_t(2)); })});
}
// one11 118320
double f3586(double e_31918, double n3_31919, Value Q6_31906) { Globals& G = *now_; 
return double(i32((num(({ const Value t58638[] = {get(Q6_31906, NM(492), SITE(36567)), Value(7801.0), Value(e_31918)}; call(G.hash_268, undefined, t58638, uint32_t(3)); })) * n3_31919)) | i32(0.0));
}
// flash2 118816
Value f3634(Value K2_32241) { Globals& G = *now_; 
const Value t59177 = K2_32241; needObject(t59177); Value w_32242 = get(t59177, NM(500), SITE(36932)); Value time_32243 = get(t59177, NM(502), SITE(36933)); Value s2_32244 = get(t59177, NM(103), SITE(36934)); Value c2_32245 = get(t59177, NM(186), SITE(36935)); Value L5_32246 = get(t59177, NM(207), SITE(36936)); Value f3_32247 = get(t59177, NM(116), SITE(36937)); Value dz_32248 = get(t59177, NM(587), SITE(36938)); Value e_32249 = f3614(get(w_32242, NM(492), SITE(36939)), TX(2353), time_32243);
if (!truthy(e_32249)) {
return undefined;
}
Value m3_32250 = ({ const Value t59178 = G.kept10_3743; ({ const Value t59179[] = {w_32242}; invoke(t59178, NM(75), SITE(36940), t59179, uint32_t(1)); }); });
if (!truthy(m3_32250)) {
(void)({ const Value t59180 = G.kept10_3743; ({ const Value t59181[] = {w_32242, (m3_32250 = Value(object()))}; invoke(t59180, NM(76), SITE(36941), t59181, uint32_t(2)); }); });
}
if (({ Value t59185 = ({ Value t59183; t59183 = ({ const Value t59184 = get(m3_32250, NM(399), SITE(36942)); if (t59184.none()) goto L59182; get(t59184, NM(126), SITE(36943)); }); L59182: t59183; }); !equal(t59185, get(e_32249, NM(126), SITE(36944))); })) {
(void)({ Value t59189 = m3_32250; ({ const Value t59188 = made(SHAPE(587), {get(e_32249, NM(126), SITE(36945)), add(s2_32244, Value(((num(({ const Value t59186 = e_32249; ({ const Value t59187[] = {Value(4.0)}; invoke(t59186, NM(61), SITE(36946), t59187, uint32_t(1)); }); })) - 0.15) * 1700.0)))}); set(t59189, NM(399), t59188, SITE(36947)); t59188; }); });
}
Value X_32251 = get(get(m3_32250, NM(399), SITE(36948)), NM(477), SITE(36949)); double z_32252 = 3300.0; Value x_32253 = ({ const Value t59190 = K2_32241; ({ const Value t59191[] = {X_32251, Value(z_32252)}; invoke(t59190, NM(592), SITE(36950), t59191, uint32_t(2)); }); }); Value y_32254 = ({ const Value t59192 = K2_32241; ({ const Value t59193[] = {({ const Value t59194 = get(K2_32241, NM(104), SITE(36951)); ({ const Value t59195[] = {X_32251, Value(z_32252)}; invoke(t59194, NM(81), SITE(36952), t59195, uint32_t(2)); }); }), Value(z_32252)}; invoke(t59192, NM(593), SITE(36953), t59193, uint32_t(2)); }); }); double k_32255 = (num(f3_32247) / num(add(Value(z_32252), dz_32248))); Value t_32256 = get(e_32249, NM(174), SITE(36954));
if ((std::fabs((num(X_32251) - num(s2_32244))) > 5000.0)) {
return undefined;
}
if (less(t_32256, Value(0.5), 0)) {
{
double a2_32260 = (less(t_32256, Value(0.06), 0) ? (num(t_32256) / 0.06) : std::exp(((-(num(t_32256) - 0.06)) * 8.0)));
(void)({ const Value t59196[] = {c2_32245, x_32253, Value((num(y_32254) - 1.0)), Value(34.0), listed({Value(255.0), Value(246.0), Value(226.0)}), Value(a2_32260)}; call(G.lamp6_3745, undefined, t59196, uint32_t(6)); });
(void)({ const Value t59197[] = {c2_32245, x_32253, Value((num(y_32254) - 1.0)), Value(2.0), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_32260)}; call(G.dot2_3746, undefined, t59197, uint32_t(6)); });
}
}
Value col_32257 = ({ const Value t59198[] = {({ const Value t59199 = L5_32246; ({ const Value t59200[] = {listed({Value(196.0), Value(195.0), Value(190.0)})}; invoke(t59199, NM(193), SITE(36955), t59200, uint32_t(1)); }); }), get(L5_32246, NM(104), SITE(36956)), Value(0.1)}; call(G.mixc3_2555, undefined, t59198, uint32_t(3)); }); double V5_32258 = (34.0 + (16.0 * num(({ const Value t59201 = e_32249; ({ const Value t59202[] = {Value(5.0)}; invoke(t59201, NM(61), SITE(36957), t59202, uint32_t(1)); }); })))); double g_32259 = 1.62;
{ Box* i_32261 = box(Value(0.0));
for (bool t59203 = false;; t59203 = true) { if (t59203) { i_32261 = box(i_32261->v); (i_32261->v = Value((num(i_32261->v) + 1.0)));
 } if (!less(i_32261->v, Value(60.0), 0)) break;
{
double v_32263 = (V5_32258 * (0.35 + (0.65 * num(f3635(1.0, w_32242, e_32249, i_32261))))); double a2_32264 = (0.72 + (0.24 * (num(f3635(2.0, w_32242, e_32249, i_32261)) - 0.5))); double d_32265 = (truthy(double(i32(num(i_32261->v)) & i32(1.0))) ? 1.0 : (-1.0)); double h4_32266 = ({ double t59204 = ((v_32263 * std::sin(a2_32264)) * num(t_32256)); (t59204 - (((g_32259 / 2.0) * num(t_32256)) * num(t_32256))); });
if ((h4_32266 < 0.0)) {
continue;
}
double o_32267 = ({ double t59205 = (((v_32263 * std::cos(a2_32264)) * num(t_32256)) * d_32265); (t59205 * (0.25 + (0.75 * std::sqrt((1.0 - Jpow(num(f3635(3.0, w_32242, e_32249, i_32261)), 2.0)))))); });
(void)({ const Value t59207 = ({ const Value t59206[] = {col_32257, Value((0.5 * (1.0 - ((0.5 * num(t_32256)) / 60.0))))}; call(G.css2_2554, undefined, t59206, uint32_t(2)); }); set(c2_32245, NM(27), t59207, SITE(36958)); t59207; });
double q2_32268 = (1.1 + (num(t_32256) * 0.03));
(void)({ const Value t59208 = c2_32245; ({ const Value t59209[] = {Value((num(add(x_32253, Value((o_32267 * k_32255)))) - (q2_32268 / 2.0))), Value(((num(y_32254) - (h4_32266 * k_32255)) - (q2_32268 / 2.0))), Value(q2_32268), Value(q2_32268)}; invoke(t59208, NM(46), SITE(36959), t59209, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 119329
Value w3651(const Call& c) { (void)c;   const Value K2_32431 = c.fn->held_()[0]; const Value q2_32435 = c.fn->held_()[1]; const Value S44_32436 = c.fn->held_()[2]; Box* k_32437 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3660(K2_32431, q2_32435, S44_32436, num(k_32437->v));
}
// G22 119462
Value f3669(Value X_32541, Value K2_32531) { 
return ({ const Value t59956 = get(K2_32531, NM(500), SITE(37358)); ({ const Value t59957[] = {X_32541}; invoke(t59956, NM(42), SITE(37359), t59957, uint32_t(1)); }); });
}
// y 122199
double f3747(double h4_33122, Value base11_33105, double u_33102) { 
return (num(base11_33105) - ((h4_33122 / 1000.0) * u_33102));
}
// function 123174
Value w3836(const Call& c) { (void)c;   const Value a2_33836 = c.fn->held_()[0]; const Value w_33837 = c.fn->held_()[1]; const double n3_33849 = num(c.fn->held_()[2]); const double g_33846 = num(c.fn->held_()[3]); const double top3_33847 = num(c.fn->held_()[4]);  Value __33858 = c[0]; Value k_33859 = c[1]; 
return listed({listed({({ Value t62775 = add(a2_33836, Value(0.1)); add(t62775, Value(((num(k_33859) * (num(w_33837) - 0.2)) / n3_33849))); }), Value(g_33846)}), listed({({ Value t62776 = add(a2_33836, Value(0.1)); add(t62776, Value(((num(k_33859) * (num(w_33837) - 0.2)) / n3_33849))); }), Value(top3_33847)})});
}
// function 123390
Value w3863(const Call& c) { (void)c;   const Value K2_33978 = c.fn->held_()[0];  Value q2_33987 = c[0]; 
return ({ const Value t63147 = get(K2_33978, NM(500), SITE(39131)); ({ const Value t63148[] = {q2_33987}; invoke(t63147, NM(42), SITE(39132), t63148, uint32_t(1)); }); });
}
// function 128935
Value w4022(const Call& c) { (void)c;   const double n3_35273 = num(c.fn->held_()[0]); const Value top3_35270 = c.fn->held_()[1];  Value __35282 = c[0]; Value i_35283 = c[1]; 
double v_35284 = 1000000000.0;
{ Value e_35285 = i_35283;
for (; ({ Value t66615 = e_35285; less(t66615, add(i_35283, Value(n3_35273)), 0); }); (e_35285 = Value((num(e_35285) + 1.0)))) {
(void)(v_35284 = ({ double t66617 = v_35284; Jmin(t66617, num(element(top3_35270, ({ Value t66616 = e_35285; Jmin(num(t66616), (num(lengthOf(top3_35270, SITE(40888))) - 1.0)); })))); }));
} }
return Value(v_35284);
}
// function 129030
Value w4027(const Call& c) { (void)c;     Value q3_35335 = c[0]; 
return Value((truthy(get(q3_35335, NM(1668), SITE(40902))) ? 1.0 : 0.0));
}
// h4 129127
Value f4049(double q2_35477, Value w_35468, double k_35473, Value n3_35469) { Globals& G = *now_; 
return ({ const Value t66844[] = {get(w_35468, NM(492), SITE(40969)), Value((1400.0 + q2_35477)), Value(k_35473), n3_35469}; call(G.hash_268, undefined, t66844, uint32_t(4)); });
}
// foot8 129244
Value f4066(Value a2_35622, double b_35623, Box* y02_35600, Value sc_35560, Value out10_35562, Value q2_35587, Value v_35598, Value side8_35576, double X_35581) { 
return f4065(a2_35622, b_35623, Value(Jmin((-0.3), (({ Value t67045 = f4064(a2_35622, Value(b_35623), sc_35560, out10_35562, q2_35587, v_35598, side8_35576, X_35581); (num(t67045) - num(y02_35600->v)); }) - 0.8))), q2_35587, v_35598, side8_35576, y02_35600, out10_35562);
}
// function 129697
Value w4124(const Call& c) { (void)c;     Value e_36079 = c[0]; 
return get(e_36079, NM(1195), SITE(41662));
}
// function 129735
Value w4140(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_36085 = c.fn->held_()[0]; const Value sc_36082 = c.fn->held_()[1];  Value e_36113 = c[0]; 
Value c2_36114 = get(get(e_36113, NM(1195), SITE(41819)), NM(1067), SITE(41820));
if (!truthy(c2_36114)) {
{
for (Walk t67978(K2_36085); t67978.next();) { Value k_36115 = t67978.now();
if (truthy(get(k_36115, NM(1067), SITE(41821)))) {
{
(void)(c2_36114 = get(k_36115, NM(1067), SITE(41822)));
break;
}
}
}
}
}
return ({ const Value t67979[] = {({ const Value t67980 = sc_36082; ({ const Value t67981[] = {c2_36114, Value(0.5)}; invoke(t67980, NM(584), SITE(41823), t67981, uint32_t(2)); }); }), get(get(e_36113, NM(1195), SITE(41824)), NM(259), SITE(41825))}; call(G.dim5_4191, undefined, t67979, uint32_t(2)); });
}
// G22 129838
Value f4179(Value e_36221, bool wet__36200, Value sc_36191) { Globals& G = *now_; 
return (wet__36200 ? ({ const Value t68104[] = {sc_36191, get(e_36221, NM(1195), SITE(42005))}; call(G.H_2_4213, undefined, t68104, uint32_t(2)); }) : ({ const Value t68105[] = {sc_36191, get(e_36221, NM(1195), SITE(42006))}; call(G.G__4210, undefined, t68105, uint32_t(2)); }));
}
Value w4179(const Call& c) { (void)c; const bool wet__36200 = truthy(c.fn->held_()[0]); const Value sc_36191 = c.fn->held_()[1]; return Value(f4179(c[0], wet__36200, sc_36191)); }
// rows6 129873
double f4187(double H7_36274, Value afar2_36238) { 
return (truthy(afar2_36238) ? ((H7_36274 < 1.2) ? 3.0 : 4.0) : ((H7_36274 < 1.2) ? 3.0 : Jmin(11.0, (4.0 + Jround((H7_36274 * 0.8))))));
}
// function 129991
Value w4200(const Call& c) { (void)c;   const Value C7_36392 = c.fn->held_()[0];  Value c2_36412 = c[0]; 
return ({ const Value t68392 = c2_36412; ({ const Value t68393[] = {Value(function(w4201, "", 2, {C7_36392}, 2))}; invoke(t68392, NM(16), SITE(42192), t68393, uint32_t(1)); }); });
}
// f3 131959
Value f4383(double t2_37872, Value yy_37873, Value hh_37874, Value a2_37853, Value b_37854, Value side8_37838, Value out10_37727) { 
return ({ Value t70768 = f4380(a2_37853, Value(Jmin(num(yy_37873), num(hh_37874))), MISSING, side8_37838, out10_37727); f4381(t70768, f4380(b_37854, Value(Jmin(num(yy_37873), num(hh_37874))), MISSING, side8_37838, out10_37727), t2_37872); });
}
// P15 132367
Value f4433(double u_38315, double k_38316, double x02_38307, double r4_38309, double y02_38308) { 
return listed({Value((x02_38307 - (r4_38309 * std::cos((u_38315 * M_PI))))), Value((y02_38308 + ((0.27 * std::sin((u_38315 * M_PI))) * k_38316)))});
}
// lines7 134827
Value f4498(double s2_38743, Value w_38711) { 
Value q2_38744 = ({ const Value t72121 = w_38711; ({ const Value t72122[] = {Value(s2_38743)}; invoke(t72121, NM(497), SITE(44254), t72122, uint32_t(1)); }); });
return listed({Value((-1.78)), add(({ double t72125 = (3.7 * (num(({ Value t72123 = get(q2_38744, NM(126), SITE(44255)); add(t72123, get(q2_38744, NM(302), SITE(44256))); })) - 1.0)); add(Value(t72125), ({ const Value t72124 = get(q2_38744, NM(1422), SITE(44257)); truthy(t72124) ? t72124 : Value(0.0); })); }), Value(1.78))});
}
// line10 135215
Value f4543(double s0_39143, Value s1_39144, Value f3_39145, double w_39146, Value c2_39147, bool seen4_39135, Value S03_39130, Value S110_39131, Value flat12_39128) { Globals& G = *now_; if (missing(w_39146)) w_39146 = 0.07; if (missing(c2_39147)) c2_39147 = G.WHITE29_4439; 
if (seen4_39135) {
{ double s2_39148 = Jmax(s0_39143, num(S03_39130));
for (; (s2_39148 < (Jmin(num(s1_39144), num(S110_39131)) - 0.01)); (void)(s2_39148 = (s2_39148 + 5.0))) {
{
double e_39149 = Jmin(Jmin((s2_39148 + 5.0), num(s1_39144)), num(S110_39131)); Value o_39150 = ({ const Value t72666[] = {Value(s2_39148)}; call(f3_39145, undefined, t72666, uint32_t(1)); }); Value q2_39151 = ({ const Value t72667[] = {Value(e_39149)}; call(f3_39145, undefined, t72667, uint32_t(1)); });
if ((equal(o_39150, null) || equal(q2_39151, null))) {
continue;
}
(void)({ const Value t72668[] = {Value(s2_39148), Value(e_39149), Value((num(o_39150) - w_39146)), add(o_39150, Value(w_39146)), c2_39147, Value(0.03), Value(3.0), Value((num(q2_39151) - w_39146)), add(q2_39151, Value(w_39146))}; call(flat12_39128, undefined, t72668, uint32_t(9)); });
}
} }
}
return undefined;
}
// function 137081
Value w4567(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_39425 = c.fn->held_()[0];  Value q2_39433 = c[0]; 
if (truthy(({ const Value t73300 = get(H7_39425, NM(295), SITE(44958)); !truthy(t73300) ? t73300 : Value((({ Value t73298 = get(q2_39433, NM(321), SITE(44959)); less(t73298, add(get(H7_39425, NM(295), SITE(44960)), Value(1.0)), 1); }) || ({ Value t73299 = get(q2_39433, NM(322), SITE(44961)); less(t73299, Value(((-num(get(H7_39425, NM(295), SITE(44962)))) - 1.0)), 0); }))); }))) {
return Value(false);
}
(void)({ const double t73302 = ({ Value t73301 = get(q2_39433, NM(322), SITE(44963)); (num(t73301) - num(get(q2_39433, NM(321), SITE(44964)))); }); set(q2_39433, NM(4), Value(t73302), SITE(44965)); t73302; });
(void)({ const double t73304 = ({ Value t73303 = get(q2_39433, NM(369), SITE(44966)); (num(t73303) - num(get(q2_39433, NM(368), SITE(44967)))); }); set(q2_39433, NM(140), Value(t73304), SITE(44968)); t73304; });
(void)({ const Value t73307 = ({ const Value t73305[] = {({ const Value t73306[] = {get(q2_39433, NM(124), SITE(44969))}; call(G.area5_4497, undefined, t73306, uint32_t(1)); })}; call(G.abs10_4496, undefined, t73305, uint32_t(1)); }); set(q2_39433, NM(846), t73307, SITE(44970)); t73307; });
(void)({ const double t73310 = ({ Value t73309 = get(q2_39433, NM(846), SITE(44971)); (num(t73309) / Jmax(0.01, ({ Value t73308 = get(q2_39433, NM(4), SITE(44972)); (num(t73308) * num(get(q2_39433, NM(140), SITE(44973)))); }))); }); set(q2_39433, NM(204), Value(t73310), SITE(44974)); t73310; });
return Value((less(get(q2_39433, NM(4), SITE(44975)), Value(0.3), 1) && less(get(q2_39433, NM(140), SITE(44976)), Value(0.3), 1)));
}
// hull32 137650
Value w4631(const Call& c) { Globals& G = *now_; (void)c;   Box* B14_39661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39662 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_39649 = c.fn->held_()[2]; Box* col_39660 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value U2_39639 = c.fn->held_()[4]; Box* ex_39656 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* eb_39657 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value V5_39631 = c.fn->held_()[7]; Box* at19_39655 = reinterpret_cast<Box*>(c.fn->held_()[8].b);   
double N8_39721 = 12.0; Value z_39722 = add(B14_39661->v, Value((num(D11_39662->v) / 2.0))); Value xs_39724 = ({ const Value t74027 = global(NM(122), SITE(45786)); ({ const Value t74028[] = {made(SHAPE(6), {Value((N8_39721 + 1.0))}), Value(function(w4633, "", 2, {s2_39649, Value(N8_39721)}, 2))}; invoke(t74027, NM(123), SITE(45787), t74028, uint32_t(2)); }); });
{ double i_39730 = 0.0;
for (; (i_39730 < N8_39721); (i_39730 = (i_39730 + 1.0))) {
{
Value a2_39731 = element(xs_39724, i_39730); Value b_39732 = element(xs_39724, (i_39730 + 1.0)); double ha_39733 = f4632(a2_39731, s2_39649, D11_39662); double hb_39734 = f4632(b_39732, s2_39649, D11_39662); double g_39735 = Jhypot((num(b_39732) - num(a2_39731)), (hb_39734 - ha_39733)); double nx_39736 = ((ha_39733 - hb_39734) / g_39735); double nz_39737 = ((num(b_39732) - num(a2_39731)) / g_39735);
for (Walk t74030(({ const Value t74031[] = {get(s2_39649, NM(124), SITE(45788))}; call(G.pieces2_4516, undefined, t74031, uint32_t(1)); })); t74030.next();) { Value p2_39740 = t74030.now();
{
Value q2_39741 = ({ const Value t74032[] = {p2_39740, listed({a2_39731, Value(0.0)}), listed({a2_39731, Value(1.0)}), Value((-1.0))}; call(G.half2_4514, undefined, t74032, uint32_t(4)); });
(void)(q2_39741 = ({ const Value t74034 = q2_39741; !truthy(t74034) ? t74034 : ({ const Value t74033[] = {q2_39741, listed({b_39732, Value(0.0)}), listed({b_39732, Value(1.0)}), Value(1.0)}; call(G.half2_4514, undefined, t74033, uint32_t(4)); }); }));
if (!truthy(q2_39741)) {
continue;
}

(void)({ Value t74037 = ({ const Value t74035 = q2_39741; ({ const Value t74036[] = {Value(function(w4635, "", 1, {z_39722, Value(ha_39733), Value(hb_39734), a2_39731, b_39732}, 2))}; invoke(t74035, NM(16), SITE(45789), t74036, uint32_t(1)); }); }); double t74038 = G.SKIN7_4523; f4653(t74037, t74038, col_39660->v, f4650(Value(nx_39736), 0.0, (-nz_39737), ex_39656, eb_39657), U2_39639, undefined, V5_39631, at19_39655); });
(void)({ Value t74041 = ({ const Value t74039 = q2_39741; ({ const Value t74040[] = {Value(function(w4636, "", 1, {z_39722, Value(ha_39733), Value(hb_39734), a2_39731, b_39732}, 2))}; invoke(t74039, NM(16), SITE(45790), t74040, uint32_t(1)); }); }); double t74042 = G.SKIN7_4523; f4653(t74041, t74042, col_39660->v, f4650(Value(nx_39736), 0.0, nz_39737, ex_39656, eb_39657), U2_39639, undefined, V5_39631, at19_39655); });
}
}
Value ya_39738 = element(({ const Value t74044 = ({ const Value t74043[] = {get(s2_39649, NM(124), SITE(45791)), add(a2_39731, Value(0.01))}; call(G.span22_4499, undefined, t74043, uint32_t(2)); }); truthy(t74044) ? t74044 : listed({Value(0.0), get(s2_39649, NM(369), SITE(45792))}); }), 1.0); Value yb_39739 = element(({ const Value t74046 = ({ const Value t74045[] = {get(s2_39649, NM(124), SITE(45793)), Value((num(b_39732) - 0.01))}; call(G.span22_4499, undefined, t74045, uint32_t(2)); }); truthy(t74046) ? t74046 : listed({Value(0.0), get(s2_39649, NM(369), SITE(45794))}); }), 1.0);
(void)({ Value t74048 = listed({listed({a2_39731, ya_39738, Value((num(z_39722) - ha_39733))}), listed({b_39732, yb_39739, Value((num(z_39722) - hb_39734))}), listed({b_39732, yb_39739, add(z_39722, Value(hb_39734))}), listed({a2_39731, ya_39738, add(z_39722, Value(ha_39733))})}); double t74049 = G.PLAIN6_4526; Value t74050 = ({ const Value t74047[] = {col_39660->v, Value(0.8)}; call(G.dark4_4529, undefined, t74047, uint32_t(2)); }); f4653(t74048, t74049, t74050, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_39631, at19_39655); });
}
} }
Value p_39725 = ({ const Value t74051[] = {get(s2_39649, NM(124), SITE(45795))}; call(G.ccw_4512, undefined, t74051, uint32_t(1)); });
{ double i_39746 = 0.0;
for (; ({ double t74053 = i_39746; less(Value(t74053), lengthOf(p_39725, SITE(45796)), 0); }); (i_39746 = (i_39746 + 1.0))) {
{
Value a2_39747 = element(p_39725, i_39746); Value b_39748 = element(p_39725, ({ double t74054 = (i_39746 + 1.0); Jmod(t74054, num(lengthOf(p_39725, SITE(45797)))); })); double g_39749 = ({ double t74057 = ({ Value t74055 = element(b_39748, 0.0); (num(t74055) - num(element(a2_39747, 0.0))); }); Jhypot(t74057, ({ Value t74056 = element(b_39748, 1.0); (num(t74056) - num(element(a2_39747, 1.0))); })); }); double nx_39750 = ({ double t74060 = ({ Value t74058 = element(b_39748, 1.0); (num(t74058) - num(element(a2_39747, 1.0))); }); (t74060 / ({ const double t74059 = g_39749; truthy(t74059) ? t74059 : 1.0; })); });
if (((g_39749 < 0.1) || less(({ const Value t74061[] = {Value(nx_39750)}; call(G.abs10_4496, undefined, t74061, uint32_t(1)); }), Value(0.3), 0))) {
continue;
}
double w_39751 = f4632(element(a2_39747, 0.0), s2_39649, D11_39662); double v_39752 = f4632(element(b_39748, 0.0), s2_39649, D11_39662);
(void)({ Value t74064 = listed({listed({element(a2_39747, 0.0), element(a2_39747, 1.0), Value((num(z_39722) - w_39751))}), listed({element(a2_39747, 0.0), element(a2_39747, 1.0), add(z_39722, Value(w_39751))}), listed({element(b_39748, 0.0), element(b_39748, 1.0), add(z_39722, Value(v_39752))}), listed({element(b_39748, 0.0), element(b_39748, 1.0), Value((num(z_39722) - v_39752))})}); double t74065 = G.PLAIN6_4526; Value t74066 = ({ const Value t74062[] = {col_39660->v, Value(0.9)}; call(G.dark4_4529, undefined, t74062, uint32_t(2)); }); f4653(t74064, t74065, t74066, f4650(Value(nx_39750), (({ Value t74063 = element(a2_39747, 0.0); (num(t74063) - num(element(b_39748, 0.0))); }) / g_39749), 0.0, ex_39656, eb_39657), undefined, undefined, V5_39631, at19_39655); });
}
} }
return undefined;
}
// function 137763
Value w4658(const Call& c) { (void)c;   Box* B14_39661 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return B14_39661->v;
}
// function 139201
Value w4803(const Call& c) { (void)c;     Value a2_40758 = c[0]; Value b_40759 = c[1]; 
return Value(({ Value t75631 = get(b_40759, NM(550), SITE(47067)); (num(t75631) - num(get(a2_40758, NM(550), SITE(47068)))); }));
}
// arena 139527
Value f4828(Value sc_40848, Value L5_40849, Value out10_40850) { Globals& G = *now_; 
Value m3_40851 = get(get(sc_40848, NM(4), SITE(47208)), NM(482), SITE(47209)); Value S03_40852 = get(m3_40851, NM(103), SITE(47210)); double a2_40853 = (num(get(out10_40850, NM(103), SITE(47211))) - num(S03_40852)); Value b_40854 = add(Value(a2_40853), get(out10_40850, NM(85), SITE(47212))); Value cache2_40855 = construct(global(NM(679), SITE(47213)), nullptr, uint32_t(0));


Value E2_40864 = get(m3_40851, NM(101), SITE(47214)); Value F6_40865 = get(m3_40851, NM(1852), SITE(47215)); Value S44_40866 = ({ const Value t75823[] = {get(sc_40848, NM(4), SITE(47216))}; call(G.siteOf_4402, undefined, t75823, uint32_t(1)); }); bool home2_40867 = equal(S44_40866, get(G.SITES_4393, NM(715), SITE(47217)));
(void)({ const Value t75825 = out10_40850; Value t75824 = get(t75825, NM(197), SITE(47218)); if (!truthy(t75824)) { t75824 = Value(array()); set(t75825, NM(197), t75824, SITE(47219)); } t75824; });
{ double X_41003 = a2_40853;
for (; less(Value(X_41003), b_40854, 0); (void)(X_41003 = (X_41003 + 10.0))) {
{
if ((less(Value((X_41003 + 5.0)), E2_40864, 1) || ({ double t75827 = (X_41003 + 5.0); (t75827 < (-G.BACK4_4605)); }))) {
{
if (truthy(get(S44_40866, NM(565), SITE(47220)))) {
{
if ((({ double t75828 = X_41003; less(Value(t75828), add(E2_40864, Value(20.0)), 0); }) && ({ double t75829 = X_41003; (t75829 > ((-G.BACK4_4605) - 30.0)); }))) {
(void)({ double t75830 = X_41003; double t75831 = (X_41003 + 10.0); double t75832 = (G.EL2_4600 - 0.01); double t75833 = (G.ER2_4601 + 0.01); f4852(Value(t75830), Value(t75831), t75832, Value(t75833), Value((-0.01)), get(S44_40866, NM(168), SITE(47221)), 0.0, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
}
continue;
}
}
(void)({ double t75841 = X_41003; double t75842 = (X_41003 + 10.0); double t75843 = (G.EL2_4600 - 0.01); double t75844 = (G.ER2_4601 + 0.01); double t75845 = ((less(Value((X_41003 + 5.0)), E2_40864, 1) && ({ double t75834 = X_41003; less(Value(t75834), add(E2_40864, Value(40.0)), 0); })) ? (-0.01) : (-0.02)); f4852(Value(t75841), Value(t75842), t75843, Value(t75844), Value(t75845), f4850(((less(Value((X_41003 + 5.0)), E2_40864, 1) && ({ double t75840 = X_41003; less(Value(t75840), add(E2_40864, Value(40.0)), 0); })) ? listed({Value(176.0), Value(160.0), Value(124.0)}) : ({ const Value t75835 = sc_40848; ({ const Value t75836[] = {get(({ Value t75839 = get(get(sc_40848, NM(104), SITE(47222)), NM(646), SITE(47223)); element(t75839, element(({ const Value t75837 = get(sc_40848, NM(4), SITE(47224)); ({ const Value t75838[] = {add(S03_40852, Value(X_41003))}; invoke(t75837, NM(684), SITE(47225), t75838, uint32_t(1)); }); }), 0.0)); }), NM(640), SITE(47226))}; invoke(t75835, NM(219), SITE(47227), t75836, uint32_t(1)); }); })), sc_40848), 0.0, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
if ((({ double t75846 = (X_41003 + 5.0); less(Value(t75846), add(E2_40864, Value(30.0)), 1); }) || ({ double t75847 = (X_41003 + 5.0); (t75847 < (-G.BACK4_4605)); }))) {
continue;
}
}
}
if (home2_40867) {
for (Walk t75848(listed({Value((-1.0)), Value(1.0)})); t75848.next();) { Value s2_41004 = t75848.now();
{
double o_41005 = (less(s2_41004, Value(0.0), 0) ? (G.EL2_4600 - 0.15) : (G.ER2_4601 + 0.15)); double i_41006 = std::floor((X_41003 / 10.0)); Value p_41007 = ({ const Value t75849[] = {Value(77.0), Value(i_41006), add(s2_41004, Value(2.0))}; call(G.hash_268, undefined, t75849, uint32_t(3)); }); Value paint4_41008 = (((X_41003 < 140.0) || (std::fabs((X_41003 - num(F6_40865))) < 90.0)) ? Value(double(i32(i_41006) & i32(1.0))) : Value((Jmod(i_41006, 5.0) == 0.0))); Value c2_41009 = (truthy(paint4_41008) ? ({ Value t75850 = G.PANEL5_4623; element(t75850, double(i32((num(p_41007) * 5.0)) | i32(0.0))); }) : G.CONC3_4616);
(void)({ double t75851 = X_41003; double t75852 = (X_41003 + 10.0); f4851(Value(t75851), Value(t75852), o_41005, Value(o_41005), 0.0, Value(0.16), f4848(G.CONC3_4616, 0.55), MISSING, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
(void)({ double t75853 = X_41003; double t75854 = (X_41003 + 10.0); f4851(Value(t75853), Value(t75854), o_41005, Value(o_41005), 0.16, Value(0.92), f4848(c2_41009, 0.92), MISSING, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
(void)({ double t75855 = X_41003; double t75856 = (X_41003 + 10.0); double t75857 = (o_41005 + (num(s2_41004) * 0.32)); f4852(Value(t75855), Value(t75856), o_41005, Value(t75857), Value(0.92), f4850(f4848(G.CONC3_4616, 1.12), sc_40848), MISSING, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
(void)({ double t75858 = X_41003; double t75859 = (X_41003 + 10.0); double t75860 = (o_41005 + (num(s2_41004) * 0.32)); double t75861 = (o_41005 + (num(s2_41004) * 0.32)); f4851(Value(t75858), Value(t75859), t75860, Value(t75861), 0.0, Value(0.92), f4848(G.CONC3_4616, 0.6), MISSING, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
(void)({ double t75862 = X_41003; double t75863 = (X_41003 + 10.0); double t75864 = (o_41005 + (num(s2_41004) * 0.32)); double t75865 = (o_41005 + (num(s2_41004) * (G.OFF2_4614 + 9.0))); f4852(Value(t75862), Value(t75863), t75864, Value(t75865), Value(0.0), f4850(G.TAR_4619, sc_40848), 0.0, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
}
}
}
}
} }
Value seats3_40868 = Value(array());
(void)f4829(S44_40866, E2_40864, a2_40853, b_40854, L5_40849, F6_40865, home2_40867, m3_40851, sc_40848, S03_40852, seats3_40868, out10_40850, cache2_40855);

if (home2_40867) {
{ Box* n3_41012 = box(Value(std::ceil(((a2_40853 - 4.0) / G.G15_4608))));
for (bool t75866 = false;; t75866 = true) { if (t75866) { n3_41012 = box(n3_41012->v); (n3_41012->v = Value((num(n3_41012->v) + 1.0)));
 } if (!less(Value((({ Value t75867 = n3_41012->v; (num(t75867) * G.G15_4608); }) + 4.0)), b_40854, 0)) break;
for (Walk t75868(listed({Value((-1.0)), Value(1.0)})); t75868.next();) { Value s2_41013 = t75868.now();
{
double X_41014 = (({ Value t75869 = n3_41012->v; (num(t75869) * G.G15_4608); }) + 4.0);
if (((X_41014 < (-40.0)) || less(Value(X_41014), add(F6_40865, Value(70.0)), 1))) {
continue;
}
double o0_41015 = ({ double t75870 = (less(s2_41013, Value(0.0), 0) ? G.EL2_4600 : G.ER2_4601); (t75870 + (num(s2_41013) * G.OFF2_4614)); }); double kind3_41016 = f4854(num(n3_41012->v), s2_41013); double X1_41017 = (X_41014 + G.W5_4609);
if (!truthy(kind3_41016)) {
continue;
}
{ double r4_41021 = 0.0;
for (; ({ double t75872 = r4_41021; (t75872 < G.ROWS8_4610); }); (r4_41021 = (r4_41021 + 1.0))) {
{
double o_41022 = (o0_41015 + ({ double t75873 = (num(s2_41013) * r4_41021); (t75873 * G.DEEP3_4612); })); double y_41023 = ({ double t75875 = G.LOW9_4613; (t75875 + ({ double t75874 = r4_41021; (t75874 * G.RISE4_4611); })); });
(void)({ double t75877 = (truthy(r4_41021) ? (y_41023 - G.RISE4_4611) : 0.0); f4851(Value(X_41014), Value(X1_41017), o_41022, Value(o_41022), t75877, Value(y_41023), ({ Value t75876 = G.SEAT4_4618; f4848(t75876, (truthy(r4_41021) ? 0.78 : 0.62)); }), MISSING, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
(void)({ double t75878 = (o_41022 + (num(s2_41013) * G.DEEP3_4612)); f4852(Value(X_41014), Value(X1_41017), o_41022, Value(t75878), Value(y_41023), f4850(f4848(G.SEAT4_4618, 1.06), sc_40848), MISSING, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
(void)({ double t75879 = (o_41022 + (num(s2_41013) * G.DEEP3_4612)); f4851(Value(X_41014), Value(X_41014), o_41022, Value(t75879), 0.0, Value(y_41023), f4848(G.CONC3_4616, 0.7), MISSING, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
}
} }
double oB_41018 = (o0_41015 + ({ double t75880 = (num(s2_41013) * G.ROWS8_4610); (t75880 * G.DEEP3_4612); })); double top3_41019 = ({ double t75882 = G.LOW9_4613; (t75882 + ({ double t75881 = (G.ROWS8_4610 - 1.0); (t75881 * G.RISE4_4611); })); });
(void)({ double t75883 = (oB_41018 + (num(s2_41013) * 0.12)); f4851(Value(X_41014), Value(X_41014), oB_41018, Value(t75883), 0.0, Value((top3_41019 + 1.1)), f4848(G.CONC3_4616, 0.6), MISSING, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
(void)f4851(Value(X_41014), Value(X1_41017), oB_41018, Value(oB_41018), top3_41019, Value((top3_41019 + 1.1)), f4848(({ Value t75885 = G.PANEL5_4623; element(t75885, double(i32((num(({ const Value t75884[] = {Value(8.0), n3_41012->v, add(s2_41013, Value(2.0))}; call(G.hash_268, undefined, t75884, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.62), MISSING, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852);
(void)({ double t75886 = (o0_41015 - (num(s2_41013) * 0.1)); double t75887 = (o0_41015 - (num(s2_41013) * 0.1)); double t75888 = (G.LOW9_4613 + 0.5); double t75889 = (G.LOW9_4613 + 0.56); f4851(Value(X_41014), Value(X1_41017), t75886, Value(t75887), t75888, Value(t75889), G.STEEL8_4617, MISSING, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
{ double q2_41024 = 0.0;
for (; (q2_41024 <= 5.0); (q2_41024 = (q2_41024 + 1.0))) {
(void)({ double t75893 = (X_41014 + (({ double t75891 = q2_41024; (t75891 * G.W5_4609); }) / 5.0)); double t75894 = ((X_41014 + (({ double t75892 = q2_41024; (t75892 * G.W5_4609); }) / 5.0)) + 0.07); double t75895 = (o0_41015 - (num(s2_41013) * 0.1)); double t75896 = (o0_41015 - (num(s2_41013) * 0.1)); double t75897 = (G.LOW9_4613 + 0.5); f4851(Value(t75893), Value(t75894), t75895, Value(t75896), 0.0, Value(t75897), G.STEEL8_4617, MISSING, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
} }
if ((kind3_41016 == 2.0)) {
{
double y_41025 = (top3_41019 + 3.3);
for (Walk t75898(listed({Value(0.0), Value(0.5), Value(1.0)})); t75898.next();) { Value q2_41027 = t75898.now();
(void)({ double t75899 = (X_41014 + (num(q2_41027) * (G.W5_4609 - 0.3))); double t75900 = ((X_41014 + (num(q2_41027) * (G.W5_4609 - 0.3))) + 0.3); double t75901 = (oB_41018 - (num(s2_41013) * 0.3)); f4853(t75899, Value(t75900), t75901, Value(oB_41018), top3_41019, y_41025, f4848(G.STEEL8_4617, 0.8), MISSING, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
}
double e_41026 = (o0_41015 + (num(s2_41013) * 0.4));
(void)({ double t75902 = (oB_41018 + (num(s2_41013) * 0.4)); f4852(Value((X_41014 - 0.4)), Value((X1_41017 + 0.4)), e_41026, Value(t75902), Value(y_41025), f4848(G.STEEL8_4617, 0.55), MISSING, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
(void)({ const Value t75903 = L5_40849; ({ const Value t75904[] = {f4847(Value((X_41014 - 0.4)), Value(e_41026), Value(y_41025), out10_40850, cache2_40855, sc_40848, S03_40852), f4847(Value((X_41014 - 0.4)), Value((oB_41018 + (num(s2_41013) * 0.4))), Value(y_41025), out10_40850, cache2_40855, sc_40848, S03_40852), f4847(Value((X_41014 - 0.4)), Value((oB_41018 + (num(s2_41013) * 0.4))), Value((y_41025 + 0.3)), out10_40850, cache2_40855, sc_40848, S03_40852), f4847(Value((X_41014 - 0.4)), Value(e_41026), Value((y_41025 + 0.55)), out10_40850, cache2_40855, sc_40848, S03_40852), G.WHITE30_4622}; invoke(t75903, NM(1749), SITE(47228), t75904, uint32_t(5)); }); });
(void)f4851(Value((X_41014 - 0.4)), Value((X1_41017 + 0.4)), e_41026, Value(e_41026), y_41025, Value((y_41025 + 0.55)), f4848(({ Value t75906 = G.PANEL5_4623; element(t75906, double(i32((num(({ const Value t75905[] = {Value(8.0), n3_41012->v, add(s2_41013, Value(2.0))}; call(G.hash_268, undefined, t75905, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.9), MISSING, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852);
}
}
double full_41020 = (0.93 - (0.5 * Jpow(num(({ const Value t75907[] = {Value((std::fabs((X_41014 - (num(F6_40865) * 0.15))) / Jmax(250.0, num(F6_40865))))}; call(G.clamp4_264, undefined, t75907, uint32_t(1)); })), 1.5)));
{ Box* r4_41028 = box(Value(0.0));
for (bool t75908 = false;; t75908 = true) { if (t75908) { r4_41028 = box(r4_41028->v); (r4_41028->v = Value((num(r4_41028->v) + 1.0)));
 } if (!({ Value t75909 = r4_41028->v; less(t75909, Value(G.ROWS8_4610), 0); })) break;
{ Box* i_41029 = box(Value(0.0));
for (bool t75910 = false;; t75910 = true) { if (t75910) { i_41029 = box(i_41029->v); (i_41029->v = Value((num(i_41029->v) + 1.0)));
 } if (!less(i_41029->v, Value(40.0), 0)) break;
{

if (less(f4855(1.0, n3_41012, s2_41013, r4_41028, i_41029), Value((full_41020 * 0.86)), 1)) {
continue;
}
Value q2_41031 = ({ double t75916 = ((X_41014 + 0.5) + (({ Value t75912 = ({ Value t75911 = add(i_41029->v, Value(0.25)); add(t75911, Value((0.5 * num(f4855(2.0, n3_41012, s2_41013, r4_41028, i_41029))))); }); (num(t75912) * (G.W5_4609 - 1.0)); }) / 40.0)); double t75917 = (o0_41015 + (num(s2_41013) * (({ Value t75913 = r4_41028->v; (num(t75913) * G.DEEP3_4612); }) + 0.42))); f4847(Value(t75916), Value(t75917), Value(({ double t75915 = G.LOW9_4613; (t75915 + ({ Value t75914 = r4_41028->v; (num(t75914) * G.RISE4_4611); })); })), out10_40850, cache2_40855, sc_40848, S03_40852); });
(void)({ const Value t75918 = seats3_40868; ({ const Value t75919[] = {listed({q2_41031, Value(double(i32(({ Value t75920 = f4855(3.0, n3_41012, s2_41013, r4_41028, i_41029); (num(t75920) * G.FANS_4357); })) | i32(0.0))), f4855(4.0, n3_41012, s2_41013, r4_41028, i_41029), f4855(5.0, n3_41012, s2_41013, r4_41028, i_41029)})}; invoke(t75918, NM(2), SITE(47229), t75919, uint32_t(1)); }); });
}
} }
} }
}
}
} }
}
if (home2_40867) {
{ double n3_41033 = std::ceil(((a2_40853 - 1.5) / G.G15_4608));
for (; less(Value((({ double t75922 = n3_41033; (t75922 * G.G15_4608); }) + 1.5)), b_40854, 0); (n3_41033 = (n3_41033 + 1.0))) {
{
double X_41034 = (({ double t75923 = n3_41033; (t75923 * G.G15_4608); }) + 1.5);
if (((X_41034 < (-40.0)) || less(Value(X_41034), E2_40864, 1))) {
continue;
}
for (Walk t75924(listed({Value((-1.0)), Value(1.0)})); t75924.next();) { Value s2_41035 = t75924.now();
{
double o_41036 = ({ double t75925 = (less(s2_41035, Value(0.0), 0) ? G.EL2_4600 : G.ER2_4601); (t75925 + (num(s2_41035) * 1.5)); });
(void)f4853((X_41034 - 0.11), Value((X_41034 + 0.11)), (o_41036 - 0.11), Value((o_41036 + 0.11)), 0.0, 10.4, G.STEEL8_4617, MISSING, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852);
(void)({ double t75926 = (o_41036 - (num(s2_41035) * 0.55)); double t75927 = (o_41036 - (num(s2_41035) * 0.2)); f4853((X_41034 - 0.9), Value((X_41034 + 0.9)), t75926, Value(t75927), 10.2, 10.75, listed({Value(188.0), Value(192.0), Value(192.0)}), MISSING, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
(void)({ const Value t75928 = get(out10_40850, NM(197), SITE(47230)); ({ const Value t75929[] = {made(SHAPE(674), {f4847(Value(X_41034), Value((o_41036 - (num(s2_41035) * 0.6))), Value(10.4), out10_40850, cache2_40855, sc_40848, S03_40852), Value(4.6), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.85), add(Value((n3_41033 * 2.0)), s2_41035), f4847(Value(X_41034), Value((o_41036 - (num(s2_41035) * 4.4))), Value(0.05), out10_40850, cache2_40855, sc_40848, S03_40852)})}; invoke(t75928, NM(2), SITE(47231), t75929, uint32_t(1)); }); });
}
}
}
} }
}
if (truthy(({ const bool t75930 = f4849(Value(G.TREE2_4607), a2_40853, b_40854); !t75930 ? Value(t75930) : get(S44_40866, NM(1512), SITE(47232)); }))) {
{
{
Value K2_41039 = ({ const Value t75931[] = {Value(0.0), Value((-1.0)), S44_40866}; construct(G.Kit_4387, t75931, uint32_t(3)); });
(void)({ const double t75932 = 1.0; set(K2_41039, NM(1849), Value(t75932), SITE(47233)); t75932; });
(void)({ const Value t75933 = K2_41039; ({ const Value t75934[] = {Value((G.TREE2_4607 - 0.5)), Value((-5.0)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value((-0.75))}; invoke(t75933, NM(1904), SITE(47234), t75934, uint32_t(4)); }); });
for (Walk t75935(get(K2_41039, NM(116), SITE(47235))); t75935.next();) { Value f3_41040 = t75935.now();
(void)({ const Value t75936 = L5_40849; ({ Arr* t75937 = array(3); spread(t75937, ({ const Value t75938 = get(f3_41040, NM(124), SITE(47236)); ({ const Value t75939[] = {Value(function(w4856, "", 1, {out10_40850, cache2_40855, sc_40848, S03_40852}, 2))}; invoke(t75938, NM(16), SITE(47237), t75939, uint32_t(1)); }); })); t75937->push(get(f3_41040, NM(186), SITE(47238))); t75937->push(get(f3_41040, NM(152), SITE(47239))); const Value t75937r = invoke(t75936, NM(1749), SITE(47240), t75937->a, uint32_t(t75937->n)); keep(t75937); t75937r; }); });
}
}
double o_41037 = G.MID3_4606; Value bam_41038 = listed({Value(176.0), Value(148.0), Value(92.0)});
for (Walk t75940(listed({listed({Value((-0.36)), Value(0.05)}), listed({Value(0.34), Value((-0.03))})})); t75940.next();) { const Value t75941 = listOf(t75940.now()); Value e_41042 = element(t75941, 0.0); Value l_41043 = element(t75941, 1.0);
(void)({ const Value t75942 = L5_40849; ({ const Value t75943[] = {({ double t75944 = (G.TREE2_4607 - 0.05); f4847(Value(t75944), Value((num(add(Value(o_41037), e_41042)) - 0.03)), Value(0.0), out10_40850, cache2_40855, sc_40848, S03_40852); }), ({ double t75945 = (G.TREE2_4607 - 0.05); f4847(Value(t75945), add(add(Value(o_41037), e_41042), Value(0.03)), Value(0.0), out10_40850, cache2_40855, sc_40848, S03_40852); }), ({ double t75946 = (G.TREE2_4607 - 0.05); f4847(Value(t75946), add(add(add(Value(o_41037), e_41042), Value(0.03)), l_41043), Value(3.0), out10_40850, cache2_40855, sc_40848, S03_40852); }), ({ double t75947 = (G.TREE2_4607 - 0.05); f4847(Value(t75947), add(Value((num(add(Value(o_41037), e_41042)) - 0.03)), l_41043), Value(3.0), out10_40850, cache2_40855, sc_40848, S03_40852); }), bam_41038, Value(3.0)}; invoke(t75942, NM(1749), SITE(47241), t75943, uint32_t(6)); }); });
}
(void)({ double t75948 = (G.TREE2_4607 - 0.08); double t75949 = (G.TREE2_4607 + 0.02); f4853(t75948, Value(t75949), (o_41037 - 0.3), Value((o_41037 + 0.3)), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), MISSING, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
(void)({ double t75950 = (G.TREE2_4607 - 0.085); double t75951 = (G.TREE2_4607 - 0.085); f4851(Value(t75950), Value(t75951), (o_41037 - 0.24), Value((o_41037 + 0.24)), 0.8, Value(1.12), listed({Value(58.0), Value(88.0), Value(100.0)}), MISSING, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
{ double i_41044 = 0.0;
for (; (i_41044 < 7.0); (i_41044 = (i_41044 + 1.0))) {
for (Walk t75953(listed({Value((-0.145)), Value(0.145)})); t75953.next();) { Value e_41045 = t75953.now();
{
(void)({ double t75955 = (G.TREE2_4607 - 0.1); Value t75956 = add(Value(o_41037), e_41045); Value t75957 = ({ const Value t75954[] = {Value(i_41044)}; call(G.ROW6_4602, undefined, t75954, uint32_t(1)); }); double t75958 = ((i_41044 < 2.0) ? 0.1 : 0.125); f4840(t75955, t75956, t75957, t75958, listed({Value(176.0), Value(172.0), Value(160.0)}), L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
(void)({ double t75960 = (G.TREE2_4607 - 0.115); Value t75961 = add(Value(o_41037), e_41045); Value t75962 = ({ const Value t75959[] = {Value(i_41044)}; call(G.ROW6_4602, undefined, t75959, uint32_t(1)); }); double t75963 = ((i_41044 < 2.0) ? 0.08 : 0.1); f4840(t75960, t75961, t75962, t75963, ((i_41044 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_41044 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_41044 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
}
}
} }
for (Walk t75964(listed({Value((-1.0)), Value(1.0)})); t75964.next();) { Value e_41046 = t75964.now();
{ double i_41047 = 0.0;
for (; (i_41047 < 3.0); (i_41047 = (i_41047 + 1.0))) {
(void)({ double t75968 = ({ double t75966 = (G.TREE2_4607 - 0.3); (t75966 + (i_41047 * 0.3)); }); double t75969 = ({ double t75967 = (G.TREE2_4607 - 0.02); (t75967 + (i_41047 * 0.3)); }); double t75970 = ((o_41037 + (num(e_41046) * 0.36)) - 0.12); double t75971 = ((o_41037 + (num(e_41046) * 0.36)) + 0.12); f4853(t75968, Value(t75969), t75970, Value(t75971), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), MISSING, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
} }
}
}
} else {
if (f4849(Value(G.TREE2_4607), a2_40853, b_40854)) {
{
double o_41048 = G.MID3_4606;
(void)({ double t75972 = (G.TREE2_4607 - 0.06); double t75973 = (G.TREE2_4607 + 0.06); f4853(t75972, Value(t75973), (o_41048 - 0.06), Value((o_41048 + 0.06)), 0.0, 0.8, G.STEEL8_4617, MISSING, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
(void)({ double t75974 = (G.TREE2_4607 - 0.35); double t75975 = (G.TREE2_4607 + 0.35); f4853(t75974, Value(t75975), (o_41048 - 0.3), Value((o_41048 + 0.3)), 0.0, 0.12, f4848(G.CONC3_4616, 0.8), MISSING, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
(void)({ double t75976 = (G.TREE2_4607 - 0.1); double t75977 = (G.TREE2_4607 + 0.1); f4853(t75976, Value(t75977), (o_41048 - 0.29), Value((o_41048 + 0.29)), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), MISSING, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
{ double i_41049 = 0.0;
for (; (i_41049 < 7.0); (i_41049 = (i_41049 + 1.0))) {
for (Walk t75979(listed({Value((-0.145)), Value(0.145)})); t75979.next();) { Value e_41050 = t75979.now();
(void)({ double t75981 = (G.TREE2_4607 - 0.115); Value t75982 = add(Value(o_41048), e_41050); Value t75983 = ({ const Value t75980[] = {Value(i_41049)}; call(G.ROW6_4602, undefined, t75980, uint32_t(1)); }); double t75984 = ((i_41049 < 2.0) ? 0.085 : 0.105); f4840(t75981, t75982, t75983, t75984, ((i_41049 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_41049 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_41049 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
}
} }
}
}
}
if (f4849(Value(0.0), a2_40853, b_40854)) {
for (Walk t75985(G.BOXES3_4599); t75985.next();) { Value o_41051 = t75985.now();
{
double m4_41052 = (G.FIRST3_4544 / 2.0);
(void)({ double t75986 = (num(o_41051) - 0.13); Value t75987 = add(o_41051, Value(0.13)); f4853((m4_41052 - 0.21), Value((m4_41052 + 0.21)), t75986, t75987, 0.0, 0.022, listed({Value(108.0), Value(114.0), Value(118.0)}), MISSING, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
(void)({ double t75988 = (num(o_41051) - 0.07); Value t75989 = add(o_41051, Value(0.07)); f4853((m4_41052 - 0.16), Value((m4_41052 + 0.16)), t75988, t75989, 0.022, 0.05, listed({Value(70.0), Value(75.0), Value(80.0)}), MISSING, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
}
}
}
if (f4849(Value(0.0), a2_40853, b_40854)) {
for (Walk t75990(listed({Value(0.0), Value(G.FIRST3_4544)})); t75990.next();) { Value X_41053 = t75990.now();
for (Walk t75991(G.BOXES3_4599); t75991.next();) { Value o_41054 = t75991.now();
{
(void)({ double t75992 = (num(X_41053) - 0.035); Value t75993 = add(X_41053, Value(0.035)); double t75994 = (num(o_41054) - 0.05); Value t75995 = add(o_41054, Value(0.05)); f4853(t75992, t75993, t75994, t75995, 0.05, 0.15, listed({Value(44.0), Value(48.0), Value(52.0)}), MISSING, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
(void)({ double t75996 = (num(X_41053) - 0.036); double t75997 = (num(X_41053) - 0.036); double t75998 = (num(o_41054) - 0.05); Value t75999 = add(o_41054, Value(0.05)); f4851(Value(t75996), Value(t75997), t75998, t75999, 0.15, Value(0.17), listed({Value(196.0), Value(64.0), Value(48.0)}), MISSING, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
}
}
}
}
if (truthy(({ const bool t76000 = f4849(F6_40865, a2_40853, b_40854); !t76000 ? Value(t76000) : get(S44_40866, NM(565), SITE(47242)); }))) {
{
double n3_41055 = 22.0; double w_41056 = (({ double t76001 = G.ER2_4601; (t76001 - G.EL2_4600); }) / n3_41055);
{ double i_41057 = 0.0;
for (; (i_41057 < n3_41055); (i_41057 = (i_41057 + 1.0))) {
for (Walk t76003(listed({Value(0.0), Value(1.0)})); t76003.next();) { Value j_41058 = t76003.now();
(void)({ double t76008 = (num(F6_40865) - 0.06); double t76009 = (num(F6_40865) - 0.06); double t76010 = ({ double t76004 = G.EL2_4600; (t76004 + (i_41057 * w_41056)); }); double t76011 = ({ double t76005 = G.EL2_4600; (t76005 + ((i_41057 + 1.0) * w_41056)); }); double t76012 = ({ double t76006 = (num(get(S44_40866, NM(565), SITE(47243))) - 0.32); (t76006 + (num(j_41058) * 0.14)); }); double t76013 = ({ double t76007 = (num(get(S44_40866, NM(565), SITE(47244))) - 0.18); (t76007 + (num(j_41058) * 0.14)); }); f4851(Value(t76008), Value(t76009), t76010, Value(t76011), t76012, Value(t76013), (truthy(double(i32(num(add(Value(i_41057), j_41058))) & i32(1.0))) ? G.WHITE30_4622 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
}
} }
}
} else {
if (truthy(({ const bool t76014 = f4849(F6_40865, a2_40853, b_40854); !t76014 ? Value(t76014) : get(S44_40866, NM(1512), SITE(47245)); }))) {
(void)f4842(L5_40849, F6_40865, out10_40850, cache2_40855, sc_40848, S03_40852);
} else {
if (f4849(F6_40865, a2_40853, b_40854)) {
{
for (Walk t76015(listed({Value((G.EL2_4600 - 0.9)), Value((G.ER2_4601 + 0.9))})); t76015.next();) { Value o_41061 = t76015.now();
(void)({ double t76016 = (num(F6_40865) - 0.3); Value t76017 = add(F6_40865, Value(0.3)); double t76018 = (num(o_41061) - 0.3); Value t76019 = add(o_41061, Value(0.3)); f4853(t76016, t76017, t76018, t76019, 0.0, 7.5, f4848(G.STEEL8_4617, 0.9), MISSING, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
}
double n3_41059 = 24.0; double w_41060 = ((({ double t76020 = G.ER2_4601; (t76020 - G.EL2_4600); }) + 2.4) / n3_41059);
{ double i_41062 = 0.0;
for (; (i_41062 < n3_41059); (i_41062 = (i_41062 + 1.0))) {
{ double j_41063 = 0.0;
for (; (j_41063 < 3.0); (j_41063 = (j_41063 + 1.0))) {
(void)({ double t76026 = (num(F6_40865) - 0.31); double t76027 = (num(F6_40865) - 0.31); double t76028 = ({ double t76023 = (G.EL2_4600 - 1.2); (t76023 + (i_41062 * w_41060)); }); double t76029 = ({ double t76024 = (G.EL2_4600 - 1.2); (t76024 + ((i_41062 + 1.0) * w_41060)); }); double t76030 = (5.9 + (j_41063 * w_41060)); double t76031 = (5.9 + ((j_41063 + 1.0) * w_41060)); f4851(Value(t76026), Value(t76027), t76028, Value(t76029), t76030, Value(t76031), (truthy(double(i32(({ double t76025 = i_41062; (t76025 + j_41063); })) & i32(1.0))) ? G.WHITE30_4622 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
} }
} }
(void)({ double t76032 = (num(F6_40865) - 0.31); Value t76033 = add(F6_40865, Value(0.31)); double t76034 = (G.EL2_4600 - 1.2); double t76035 = (G.ER2_4601 + 1.2); f4852(Value(t76032), t76033, t76034, Value(t76035), Value(5.9), G.DARK11_4620, MISSING, L5_40849, out10_40850, cache2_40855, sc_40848, S03_40852); });
{ double i_41064 = 0.0;
for (; (i_41064 < 4.0); (i_41064 = (i_41064 + 1.0))) {
(void)({ const Value t76037 = get(out10_40850, NM(197), SITE(47246)); ({ const Value t76038[] = {made(SHAPE(674), {({ double t76040 = (num(F6_40865) - 0.5); f4847(Value(t76040), Value(({ double t76039 = (G.EL2_4600 + 1.3); (t76039 + (i_41064 * 2.6)); })), Value(5.8), out10_40850, cache2_40855, sc_40848, S03_40852); }), Value(2.4), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.7), Value(3.0), ({ double t76042 = (num(F6_40865) - 1.0); f4847(Value(t76042), Value(({ double t76041 = (G.EL2_4600 + 1.3); (t76041 + (i_41064 * 2.6)); })), Value(0.05), out10_40850, cache2_40855, sc_40848, S03_40852); })})}; invoke(t76037, NM(2), SITE(47247), t76038, uint32_t(1)); }); });
} }
}
}
}
}
if (truthy(lengthOf(seats3_40868, SITE(47248)))) {
{
Value B14_41065 = ({ const Value t76043[] = {Value(((num(lengthOf(seats3_40868, SITE(47249))) * 6.0) * 24.0))}; construct(global(NM(1905), SITE(47250)), t76043, uint32_t(1)); }); Value f3_41066 = ({ const Value t76044[] = {B14_41065}; construct(global(NM(205), SITE(47251)), t76044, uint32_t(1)); }); Value u_41067 = ({ const Value t76045[] = {B14_41065}; construct(global(NM(77), SITE(47252)), t76045, uint32_t(1)); });
double n3_41068 = 0.0;
for (Walk t76046(seats3_40868); t76046.next();) { const Value t76047 = listOf(t76046.now()); Value q2_41069 = element(t76047, 0.0); Value kind3_41070 = element(t76047, 1.0); Value die2_41071 = element(t76047, 2.0); Value h4_41072 = element(t76047, 3.0);
for (Walk t76048(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76048.next();) { const Value t76049 = listOf(t76048.now()); Value x_41073 = element(t76049, 0.0); Value y_41074 = element(t76049, 1.0);
{
double i_41075 = (n3_41068 * 6.0); double j_41076 = ((n3_41068 * 24.0) + 20.0);
(void)({ const Value t76050 = element(q2_41069, 0.0); put(f3_41066, Value(i_41075), t76050); t76050; });
(void)({ const Value t76051 = element(q2_41069, 1.0); put(f3_41066, Value((i_41075 + 1.0)), t76051); t76051; });
(void)({ const Value t76052 = element(q2_41069, 2.0); put(f3_41066, Value((i_41075 + 2.0)), t76052); t76052; });
(void)({ const Value t76053 = x_41073; put(f3_41066, Value((i_41075 + 3.0)), t76053); t76053; });
(void)({ const Value t76054 = y_41074; put(f3_41066, Value((i_41075 + 4.0)), t76054); t76054; });
(void)({ const Value t76055 = kind3_41070; put(u_41067, Value(j_41076), t76055); t76055; });
(void)({ const double t76056 = (num(die2_41071) * 255.0); put(u_41067, Value((j_41076 + 1.0)), Value(t76056)); t76056; });
(void)({ const double t76057 = (num(h4_41072) * 255.0); put(u_41067, Value((j_41076 + 2.0)), Value(t76057)); t76057; });
(void)({ const double t76058 = 255.0; put(u_41067, Value((j_41076 + 3.0)), Value(t76058)); t76058; });
(n3_41068 = (n3_41068 + 1.0));
}
}
}
(void)({ const Value t76062 = ({ const Value t76059 = get(sc_40848, NM(522), SITE(47253)); ({ const Value t76060[] = {TX(27), ({ const Value t76061[] = {B14_41065}; construct(global(NM(77), SITE(47254)), t76061, uint32_t(1)); })}; invoke(t76059, NM(1889), SITE(47255), t76060, uint32_t(2)); }); }); set(out10_40850, NM(54), t76062, SITE(47256)); t76062; });
}
}
return undefined;
}
Value w4828(const Call& c) { (void)c;  return Value(f4828(c[0], c[1], c[2])); }
// lev 140622
Value f4984(Value p_41933, Value sc_41869) { Globals& G = *now_; 
return add(({ const Value t77583[] = {sc_41869, get(p_41933, NM(103), SITE(48232))}; call(G.levelOf_4678, undefined, t77583, uint32_t(2)); }), Value(0.02));
}
// function 144014
Value w5044(const Call& c) { (void)c;   const Value A3_42316 = c.fn->held_()[0];  Value a2_42317 = c[0]; 
return made(SHAPE(754), {Value((({ Value t78024 = get(a2_42317, NM(7), SITE(48494)); (num(t78024) - num(get(A3_42316, NM(394), SITE(48495)))); }) * 100.0)), Value((num(get(a2_42317, NM(61), SITE(48496))) * 100.0))});
}
// function 144032
Value w5055(const Call& c) { (void)c;     Value a2_42336 = c[0]; Value c2_42337 = c[1]; 
return ({ double t78051 = (num(a2_42336) * 7.0); add(Value(t78051), ({ const Value t78049 = c2_42337; ({ const Value t78050[] = {Value(0.0)}; invoke(t78049, NM(513), SITE(48532), t78050, uint32_t(1)); }); })); });
}
// f3 144481
Value w5135(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 144567
Value w5157(const Call& c) { (void)c;   const Value skin4_42699 = c.fn->held_()[0];  Value p_42872 = c[0]; 
return Value(({ Value t79514 = element(p_42872, 2.0); (num(t79514) - num(({ const Value t79512 = skin4_42699; ({ const Value t79513[] = {element(p_42872, 1.0)}; invoke(t79512, NM(148), SITE(49350), t79513, uint32_t(1)); }); }))); }));
}
// function 144641
Value w5178(const Call& c) { (void)c;   const Value q2_42944 = c.fn->held_()[0]; const Value ring7_42686 = c.fn->held_()[1];  const Value t79573 = listOf(c[0]); Value a2_42951 = element(t79573, 0.0); Value b_42952 = element(t79573, 1.0); 
return ({ const Value t79574[] = {element(element(ring7_42686, a2_42951), b_42952)}; call(q2_42944, undefined, t79574, uint32_t(1)); });
}
// line10 148108
Value f5311(Value Z7_43902, double d_43903, double h4_43904, Value b_43890, double z_43887) { if (missing(h4_43904)) h4_43904 = 0.07; 
return ({ const Value t80664 = b_43890; ({ const Value t80665[] = {Value((z_43887 - num(Z7_43902))), Value(h4_43904), Value(d_43903)}; invoke(t80664, NM(2), SITE(50072), t80665, uint32_t(3)); }); });
}
// at20 148385
Value f5334(double v_44030, Value l_44018, Value r4_44020, Value a2_44017, Value b_44019) { 
return add(l_44018, Value(({ double t80998 = ({ double t80996 = (num(r4_44020) - num(l_44018)); (t80996 * (v_44030 - num(a2_44017))); }); (t80998 / ({ const double t80997 = (num(b_44019) - num(a2_44017)); truthy(t80997) ? t80997 : 1.0; })); })));
}
// function 155555
Value w5386(const Call& c) { Globals& G = *now_; (void)c;     Value f3_44506 = c[0]; 
return glue({TX(2861), ({ const Value t81966[] = {f3_44506}; call(G.esc_5119, undefined, t81966, uint32_t(1)); }), TX(2803)});
}
// tree4 168074
Value f5522(Value counts_45333, Value vals_45334) { Globals& G = *now_; 
Value quick2_45335 = ({ const Value t83430 = ({ const Value t83429[] = {Value(double(int32_t(u32(1.0) << (u32(G.QUICK2_5561) & 31))))}; construct(global(NM(1403), SITE(52107)), t83429, uint32_t(1)); }); ({ const Value t83431[] = {Value((-1.0))}; invoke(t83430, NM(204), SITE(52108), t83431, uint32_t(1)); }); }); Value first4_45336 = ({ const Value t83432[] = {Value(18.0)}; construct(global(NM(1403), SITE(52109)), t83432, uint32_t(1)); }); Value from4_45337 = ({ const Value t83433[] = {Value(18.0)}; construct(global(NM(1403), SITE(52110)), t83433, uint32_t(1)); }); Value most2_45338 = ({ const Value t83435 = ({ const Value t83434[] = {Value(18.0)}; construct(global(NM(1403), SITE(52111)), t83434, uint32_t(1)); }); ({ const Value t83436[] = {Value((-1.0))}; invoke(t83435, NM(204), SITE(52112), t83436, uint32_t(1)); }); });
double code_45339 = 0.0; double k_45340 = 0.0;
{ double n3_45341 = 1.0;
for (; (n3_45341 <= 16.0); (n3_45341 = (n3_45341 + 1.0))) {
{
(void)({ double t83439 = n3_45341; ({ const double t83438 = code_45339; put(first4_45336, Value(t83439), Value(t83438)); t83438; }); });
(void)({ double t83441 = n3_45341; ({ const double t83440 = k_45340; put(from4_45337, Value(t83441), Value(t83440)); t83440; }); });
{ double i_45342 = 0.0;
for (; ({ double t83443 = i_45342; less(Value(t83443), element(counts_45333, (n3_45341 - 1.0)), 0); }); (i_45342 = (i_45342 + 1.0)), (code_45339 = (code_45339 + 1.0)), (k_45340 = (k_45340 + 1.0))) {
if (({ double t83444 = n3_45341; (t83444 <= G.QUICK2_5561); })) {
{
double a2_45343 = ({ double t83446 = code_45339; double(int32_t(u32(t83446) << (u32(({ double t83445 = G.QUICK2_5561; (t83445 - n3_45341); })) & 31))); }); double b_45344 = double(int32_t(u32(1.0) << (u32(({ double t83447 = G.QUICK2_5561; (t83447 - n3_45341); })) & 31)));
{ double q2_45345 = 0.0;
for (; (q2_45345 < b_45344); (q2_45345 = (q2_45345 + 1.0))) {
(void)({ double t83451 = (a2_45343 + q2_45345); ({ const Value t83450 = ({ double t83449 = (n3_45341 * 256.0); add(Value(t83449), element(vals_45334, k_45340)); }); put(quick2_45335, Value(t83451), t83450); t83450; }); });
} }
}
}
} }
(void)({ double t83453 = n3_45341; ({ const double t83452 = (truthy(element(counts_45333, (n3_45341 - 1.0))) ? (code_45339 - 1.0) : (-1.0)); put(most2_45338, Value(t83453), Value(t83452)); t83452; }); });
(void)(code_45339 = double(int32_t(u32(code_45339) << (u32(1.0) & 31))));
}
} }
return made(SHAPE(825), {quick2_45335, first4_45336, from4_45337, most2_45338, vals_45334});
}
// function 170957
Value w5660(const Call& c) { (void)c;   const Value c2_45835 = c.fn->held_()[0];  Value x_45836 = c[0]; 
return Value(({ Value t84620 = get(x_45836, NM(80), SITE(53321)); equal(t84620, ({ Value t84618; t84618 = ({ const Value t84619 = get(c2_45835, NM(2132), SITE(53322)); if (t84619.none()) goto L84617; get(t84619, NM(681), SITE(53323)); }); L84617: t84618; })); }));
}
// function 172465
Value w5753(const Call& c) { (void)c;     Value d_46178 = c[0]; 
return get(d_46178, NM(2021), SITE(54125));
}
// othersRun 174537
Value f5889(Value s2_46655, Value e_46656, Value mine7_46657) { Globals& G = *now_; 
Value l_46658 = get(e_46656, NM(2333), SITE(55548)); Value next3_46659 = Value(array());
{ double k_46660 = 0.0;
for (; ({ double t87036 = k_46660; less(Value(t87036), lengthOf(l_46658, SITE(55549)), 0); }); (void)(k_46660 = (k_46660 + 2.0))) {
{
Value x_46661 = element(l_46658, k_46660); Value y_46662 = element(l_46658, (k_46660 + 1.0));
if ((equal(x_46661, TX(3153)) || equal(y_46662, TX(3153)))) {
{
(void)({ const Value t87037 = next3_46659; ({ const Value t87038[] = {mine7_46657}; invoke(t87037, NM(2), SITE(55550), t87038, uint32_t(1)); }); });
continue;
}
}
Value w_46663 = (truthy(y_46662) ? f5893(s2_46655, e_46656, x_46661, y_46662) : x_46661);
if (equal(get(e_46656, NM(83), SITE(55551)), TX(981))) {
(void)({ const Value t87039[] = {s2_46655, e_46656, w_46663, Value(10.0)}; call(G.gain_5929, undefined, t87039, uint32_t(4)); });
}
(void)({ const Value t87040 = next3_46659; ({ const Value t87041[] = {w_46663}; invoke(t87040, NM(2), SITE(55552), t87041, uint32_t(1)); }); });
}
} }
return next3_46659;
}
// function 175140
Value w5935(const Call& c) { (void)c;   const Value c2_46880 = c.fn->held_()[0];  Value x_46882 = c[0]; 
return Value(!equal(x_46882, c2_46880));
}
// function 175338
Value w5962(const Call& c) { Globals& G = *now_; (void)c;   const Value refs_46932 = c.fn->held_()[0]; const Value s2_46931 = c.fn->held_()[1];  Value q2_46953 = c[0]; 
Value m3_46954 = (truthy(get(q2_46953, NM(1119), SITE(57053))) ? listed({made(SHAPE(943), {TX(2)})}) : ({ const Value t88469 = refs_46932; ({ const Value t88470[] = {Value(function(w5963, "", 1, {s2_46931, q2_46953}, 2))}; invoke(t88469, NM(16), SITE(57052), t88470, uint32_t(1)); }); })); Value good2_46955 = ({ const Value t88475 = ({ const Value t88471 = m3_46954; ({ const Value t88472[] = {Value(function(w5964, "", 1, {}, 2))}; invoke(t88471, NM(208), SITE(57054), t88472, uint32_t(1)); }); }); truthy(t88475) ? t88475 : ({ const Value t88473 = m3_46954; ({ const Value t88474[] = {Value(function(w5965, "", 1, {}, 2))}; invoke(t88473, NM(208), SITE(57055), t88474, uint32_t(1)); }); }); }); double fast_46956 = (truthy(({ const Value t88484 = get(q2_46953, NM(2327), SITE(57061)); !truthy(t88484) ? t88484 : ({ Value t88482; t88482 = ({ const Value t88483 = good2_46955; if (t88483.none()) goto L88481; get(t88483, NM(1137), SITE(57062)); }); L88481: t88482; }); })) ? ({ double t88480 = f5767(get(good2_46955, NM(1137), SITE(57056)), undefined, undefined); (t88480 / num(({ const Value t88476 = global(NM(14), SITE(57057)); ({ Arr* t88477 = array(1); spread(t88477, ({ const Value t88478 = get(q2_46953, NM(1508), SITE(57058)); ({ const Value t88479[] = {Value(function(w5966, "", 1, {}, 2))}; invoke(t88478, NM(16), SITE(57059), t88479, uint32_t(1)); }); })); const Value t88477r = invoke(t88476, NM(134), SITE(57060), t88477->a, uint32_t(t88477->n)); keep(t88477); t88477r; }); }))); }) : 1.0);
return made(SHAPE(981), {q2_46953, (truthy(good2_46955) ? TX(2) : ({ const Value t88491 = element(({ const Value t88489 = ({ const Value t88487 = ({ const Value t88485 = m3_46954; ({ const Value t88486[] = {Value(function(w5967, "", 1, {}, 2))}; invoke(t88485, NM(16), SITE(57063), t88486, uint32_t(1)); }); }); ({ const Value t88488[] = {Value(function(w5968, "", 1, {}, 2))}; invoke(t88487, NM(70), SITE(57064), t88488, uint32_t(1)); }); }); ({ const Value t88490[] = {Value(function(w5969, "", 2, {}, 2))}; invoke(t88489, NM(78), SITE(57065), t88490, uint32_t(1)); }); }), 0.0); truthy(t88491) ? t88491 : TX(3966); })), (truthy(good2_46955) ? ({ const Value t88492 = get(good2_46955, NM(2329), SITE(57066)); !t88492.none() ? t88492 : Value(0.0); }) : ({ Value t88494 = get(q2_46953, NM(2233), SITE(57067)); add(t88494, ({ const Value t88493 = get(q2_46953, NM(2254), SITE(57068)); truthy(t88493) ? t88493 : Value(0.0); })); })), ({ const Value t88497 = ({ const Value t88496 = ({ const Value t88495 = get(q2_46953, NM(2327), SITE(57069)); !truthy(t88495) ? t88495 : Value((fast_46956 >= 1.04)); }); !truthy(t88496) ? t88496 : Value(!truthy(get(q2_46953, NM(2289), SITE(57070)))); }); !truthy(t88497) ? t88497 : Value(!truthy(get(q2_46953, NM(211), SITE(57071)))); }), Value(({ double t88509 = ({ double t88508 = ({ Value t88504 = ({ Value t88503 = ({ Value t88500 = ({ const Value t88498[] = {q2_46953}; call(G.RANK_5951, undefined, t88498, uint32_t(1)); }); add(t88500, Value((truthy(({ const Value t88499 = get(q2_46953, NM(2327), SITE(57072)); !truthy(t88499) ? t88499 : Value(less(get(get(s2_46931, NM(2088), SITE(57073)), NM(1168), SITE(57074)), Value(2.0), 1)); })) ? ((fast_46956 < 1.015) ? 5.0 : ((fast_46956 < 1.04) ? 1.0 : (-4.0))) : 0.0))); }); add(t88503, Value((truthy(({ const Value t88502 = get(q2_46953, NM(2294), SITE(57075)); !truthy(t88502) ? t88502 : get(({ Value t88501 = get(s2_46931, NM(2273), SITE(57076)); element(t88501, get(q2_46953, NM(2294), SITE(57077))); }), NM(2295), SITE(57078)); })) ? 0.5 : 0.0))); }); (num(t88504) - (equal(get(q2_46953, NM(221), SITE(57079)), TX(3601)) ? 1.0 : 0.0)); }); (t88508 + (truthy(({ const Value t88507 = get(q2_46953, NM(1571), SITE(57080)); !truthy(t88507) ? t88507 : ({ const Value t88505 = refs_46932; ({ const Value t88506[] = {Value(function(w5970, "", 1, {s2_46931, q2_46953}, 2))}; invoke(t88505, NM(73), SITE(57081), t88506, uint32_t(1)); }); }); })) ? 9.0 : 0.0)); }); (t88509 - (((equal(get(q2_46953, NM(83), SITE(57082)), TX(3579)) && !truthy(get(q2_46953, NM(1571), SITE(57083)))) && less(get(s2_46931, NM(91), SITE(57084)), Value(30.0), 0)) ? 4.0 : 0.0)); }))});
}
// function 177810
Value w6161(const Call& c) { (void)c;   const Value p2_47651 = c.fn->held_()[0];  const Value t90017 = listOf(c[0]); Value a2_47652 = element(t90017, 0.0); Value w2_47653 = element(t90017, 1.0); Value h5_47654 = element(t90017, 2.0); Value q3_47655 = element(t90017, 3.0); Value n3_47656 = c[1]; 
(void)({ const Value t90018 = p2_47651; ({ const Value t90019[] = {a2_47652, Value(0.0), w2_47653, h5_47654, TX(4317), TX(4318), Value(0.02)}; invoke(t90018, NM(61), SITE(58073), t90019, uint32_t(7)); }); });
(void)({ const Value t90020 = p2_47651; ({ const Value t90021[] = {add(a2_47652, Value(0.008)), Value(0.006), Value((num(w2_47653) - 0.016)), Value((num(h5_47654) * (0.35 + (0.1 * Jmod((num(n3_47656) * 3.0), 5.0))))), element(listed({TX(4319), TX(4146), TX(4056), TX(4320), TX(4321), TX(4319), TX(4322)}), n3_47656), Value(0.0)}; invoke(t90020, NM(61), SITE(58074), t90021, uint32_t(6)); }); });
(void)({ const Value t90022 = p2_47651; ({ const Value t90023[] = {Value((num(a2_47652) - 0.004)), Value((num(h5_47654) - 0.015)), add(w2_47653, Value(0.008)), Value(0.022), ({ Value t90024 = listed({TX(1832), TX(1840), TX(1834)}); element(t90024, Jmod(num(n3_47656), 3.0)); })}; invoke(t90022, NM(61), SITE(58075), t90023, uint32_t(5)); }); });
(void)({ const Value t90025 = p2_47651; ({ const Value t90026[] = {add(a2_47652, Value(0.012)), Value((num(h5_47654) * 0.3)), Value((num(w2_47653) - 0.024)), Value(0.042), TX(4306), Value(0.0)}; invoke(t90025, NM(61), SITE(58076), t90026, uint32_t(6)); }); });
(void)({ const Value t90027 = p2_47651; ({ const Value t90028[] = {q3_47655, add(a2_47652, Value((num(w2_47653) / 2.0))), Value(((num(h5_47654) * 0.3) + 0.01)), Value(0.026), TX(4308)}; invoke(t90027, NM(174), SITE(58077), t90028, uint32_t(5)); }); });
return undefined;
}
// function 178732
Value w6240(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_47868 = c.fn->held_()[0];  Value p2_47938 = c[0]; 
(void)({ const Value t90786 = p2_47938; ({ const Value t90787[] = {Value(0.08), Value(0.07), Value(0.06), Value((M_PI * 1.15)), add(Value((M_PI * 1.85)), G.TAU74_6117), ({ const Value t90788[] = {TX(4420)}; call(dim15_47868, undefined, t90788, uint32_t(1)); }), Value(0.02)}; invoke(t90786, NM(275), SITE(58489), t90787, uint32_t(7)); }); });
(void)({ const Value t90789 = p2_47938; ({ const Value t90790[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.02), Value(0.15)})}), ({ const Value t90791[] = {TX(4420)}; call(dim15_47868, undefined, t90791, uint32_t(1)); }), Value(0.02)}; invoke(t90789, NM(117), SITE(58490), t90790, uint32_t(3)); }); });
return undefined;
}
// still11 179321
Value f6265(Value x_48014, Value V5_48015, Value P15_48016, Value s2_48017, Value shop2_48018) { Globals& G = *now_; 
if (truthy(get(P15_48016, NM(143), SITE(58617)))) {
return f6220(x_48014, V5_48015, P15_48016, s2_48017);
}
const Value t91113 = V5_48015; needObject(t91113); Value k_48019 = get(t91113, NM(152), SITE(58618)); Value X_48020 = get(t91113, NM(477), SITE(58619)); Value g_48021 = get(t91113, NM(8), SITE(58620)); Value w_48022 = get(t91113, NM(4), SITE(58621)); Value h4_48023 = get(t91113, NM(140), SITE(58622)); Value B14_48024 = get(V5_48015, NM(481), SITE(58623)); Value p_48025 = ({ const Value t91114[] = {x_48014, k_48019}; construct(G.Pen2_2405, t91114, uint32_t(2)); }); Value R6_48026 = ({ const Value t91115[] = {Value(41.0)}; call(G.rng5_6145, undefined, t91115, uint32_t(1)); }); Value H7_48027 = get(P15_48016, NM(542), SITE(58624)); double top3_48028 = (num(B14_48024) - (G.HIGH10_6147 * num(k_48019))); double y02_48029 = Jmax(0.0, top3_48028);
Value G22_48030 = undefined;
(void)({ const Value t91116 = TX(4497); set(x_48014, NM(27), t91116, SITE(58625)); t91116; });
(void)({ const Value t91117 = x_48014; ({ const Value t91118[] = {Value(0.0), Value(y02_48029), w_48022, Value((num(B14_48024) - y02_48029))}; invoke(t91117, NM(46), SITE(58626), t91118, uint32_t(4)); }); });
double bh_48031 = (0.2 * num(k_48019)); double bw_48032 = (0.4 * num(k_48019));
{ double r4_48036 = 0.0;
for (; ({ double t91120 = (r4_48036 * bh_48031); (t91120 < (num(B14_48024) - y02_48029)); }); (r4_48036 = (r4_48036 + 1.0))) {
{ double q2_48037 = (-1.0);
for (; ({ double t91122 = (q2_48037 * bw_48032); less(Value(t91122), add(w_48022, Value(bw_48032)), 0); }); (q2_48037 = (q2_48037 + 1.0))) {
{
double a2_48038 = ({ double t91123 = (q2_48037 * bw_48032); (t91123 + (truthy(double(i32(r4_48036) & i32(1.0))) ? (bw_48032 / 2.0) : 0.0)); }); double b_48039 = (num(B14_48024) - ((r4_48036 + 1.0) * bh_48031)); Value u_48040 = call(R6_48026, undefined, nullptr, uint32_t(0)); bool hi_48041 = ((((r4_48036 + 1.0) * 0.2) > 2.05) && !(Jmod(({ double t91124 = (r4_48036 * 7.0); (t91124 + (q2_48037 * 13.0)); }), 5.0) == 0.0));
(void)({ const Value t91125 = (hi_48041 ? glue({TX(470), Value(double(i32((128.0 + (num(u_48040) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((125.0 + (num(u_48040) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((118.0 + (num(u_48040) * 14.0))) | i32(0.0))), TX(22)}) : glue({TX(470), Value(double(i32((184.0 + (num(u_48040) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((182.0 + (num(u_48040) * 13.0))) | i32(0.0))), TX(1), Value(double(i32((170.0 + (num(u_48040) * 14.0))) | i32(0.0))), TX(22)})); set(x_48014, NM(27), t91125, SITE(58627)); t91125; });
(void)({ const Value t91126 = x_48014; ({ const Value t91127[] = {Value((a2_48038 + 0.6)), Value((b_48039 + 0.6)), Value((bw_48032 - 1.2)), Value((bh_48031 - 1.2))}; invoke(t91126, NM(46), SITE(58628), t91127, uint32_t(4)); }); });
}
} }
} }
(void)(G22_48030 = ({ const Value t91128 = x_48014; ({ const Value t91129[] = {Value(0.0), Value(y02_48029), Value(0.0), B14_48024}; invoke(t91128, NM(301), SITE(58629), t91129, uint32_t(4)); }); }));
(void)({ const Value t91130 = G22_48030; ({ const Value t91131[] = {Value(0.0), TX(4498)}; invoke(t91130, NM(45), SITE(58630), t91131, uint32_t(2)); }); });
(void)({ const Value t91132 = G22_48030; ({ const Value t91133[] = {Value(0.35), TX(4499)}; invoke(t91132, NM(45), SITE(58631), t91133, uint32_t(2)); }); });
(void)({ const Value t91134 = G22_48030; ({ const Value t91135[] = {Value(0.8), TX(4500)}; invoke(t91134, NM(45), SITE(58632), t91135, uint32_t(2)); }); });
(void)({ const Value t91136 = G22_48030; ({ const Value t91137[] = {Value(1.0), TX(1786)}; invoke(t91136, NM(45), SITE(58633), t91137, uint32_t(2)); }); });
(void)({ const Value t91138 = G22_48030; set(x_48014, NM(27), t91138, SITE(58634)); t91138; });
(void)({ const Value t91139 = x_48014; ({ const Value t91140[] = {Value(0.0), Value(y02_48029), w_48022, Value((num(B14_48024) - y02_48029))}; invoke(t91139, NM(46), SITE(58635), t91140, uint32_t(4)); }); });
if (!truthy(({ const Value t91141[] = {H7_48027, TX(4501)}; call(G.has9_6155, undefined, t91141, uint32_t(2)); }))) {
{
(void)(G22_48030 = ({ const Value t91142 = x_48014; ({ const Value t91143[] = {({ const Value t91144[] = {get(P15_48016, NM(133), SITE(58636))}; call(X_48020, undefined, t91144, uint32_t(1)); }), Value((num(B14_48024) - (2.1 * num(k_48019)))), Value((0.1 * num(k_48019))), ({ const Value t91145[] = {get(P15_48016, NM(133), SITE(58637))}; call(X_48020, undefined, t91145, uint32_t(1)); }), Value((num(B14_48024) - (1.6 * num(k_48019)))), Value((4.2 * num(k_48019)))}; invoke(t91142, NM(44), SITE(58638), t91143, uint32_t(6)); }); }));
(void)({ const Value t91146 = G22_48030; ({ const Value t91147[] = {Value(0.0), TX(4502)}; invoke(t91146, NM(45), SITE(58639), t91147, uint32_t(2)); }); });
(void)({ const Value t91148 = G22_48030; ({ const Value t91149[] = {Value(1.0), TX(4503)}; invoke(t91148, NM(45), SITE(58640), t91149, uint32_t(2)); }); });
(void)({ const Value t91150 = G22_48030; set(x_48014, NM(27), t91150, SITE(58641)); t91150; });
(void)({ const Value t91151 = x_48014; ({ const Value t91152[] = {Value(0.0), Value(y02_48029), w_48022, Value((num(B14_48024) - y02_48029))}; invoke(t91151, NM(46), SITE(58642), t91152, uint32_t(4)); }); });
}
}
if ((top3_48028 > 0.0)) {
{
(void)({ const Value t91153 = TX(4504); set(x_48014, NM(27), t91153, SITE(58643)); t91153; });
(void)({ const Value t91154 = x_48014; ({ const Value t91155[] = {Value(0.0), Value(0.0), w_48022, Value(top3_48028)}; invoke(t91154, NM(46), SITE(58644), t91155, uint32_t(4)); }); });
(void)({ const Value t91156 = p_48025; ({ const Value t91157[] = {Value(0.0), Value(top3_48028), Value(function(w6266, "", 1, {w_48022, k_48019, Value(top3_48028), X_48020, P15_48016}, 2))}; invoke(t91156, NM(81), SITE(58645), t91157, uint32_t(3)); }); });
(void)({ const Value t91158 = p_48025; ({ const Value t91159[] = {({ const Value t91160[] = {get(P15_48016, NM(186), SITE(58646))}; call(X_48020, undefined, t91160, uint32_t(1)); }), Value((top3_48028 + (0.02 * num(k_48019)))), Value(function(w6267, "", 1, {Value(top3_48028), k_48019, s2_48017}, 2))}; invoke(t91158, NM(81), SITE(58647), t91159, uint32_t(3)); }); });
}
}
(void)({ const Value t91161 = p_48025; ({ const Value t91162[] = {Value(0.0), Value(top3_48028), Value(function(w6271, "", 1, {w_48022, k_48019, X_48020, P15_48016}, 2))}; invoke(t91161, NM(81), SITE(58648), t91162, uint32_t(3)); }); });
(void)(G22_48030 = ({ const Value t91163 = x_48014; ({ const Value t91164[] = {Value(0.0), B14_48024, Value(0.0), g_48021}; invoke(t91163, NM(301), SITE(58649), t91164, uint32_t(4)); }); }));
(void)({ const Value t91165 = G22_48030; ({ const Value t91166[] = {Value(0.0), TX(4505)}; invoke(t91165, NM(45), SITE(58650), t91166, uint32_t(2)); }); });
(void)({ const Value t91167 = G22_48030; ({ const Value t91168[] = {Value(1.0), TX(4506)}; invoke(t91167, NM(45), SITE(58651), t91168, uint32_t(2)); }); });
(void)({ const Value t91169 = G22_48030; set(x_48014, NM(27), t91169, SITE(58652)); t91169; });
(void)({ const Value t91170 = x_48014; ({ const Value t91171[] = {Value(0.0), B14_48024, w_48022, Value((num(g_48021) - num(B14_48024)))}; invoke(t91170, NM(46), SITE(58653), t91171, uint32_t(4)); }); });
(void)({ const Value t91172 = TX(4507); set(x_48014, NM(289), t91172, SITE(58654)); t91172; });
(void)({ const double t91173 = Jmax(1.0, (0.008 * num(k_48019))); set(x_48014, NM(290), Value(t91173), SITE(58655)); t91173; });
(void)({ const Value t91174 = x_48014; invoke(t91174, NM(119), SITE(58656), nullptr, uint32_t(0)); });
(void)({ const Value t91175 = x_48014; ({ const Value t91176[] = {({ const Value t91177[] = {Value((num(get(P15_48016, NM(186), SITE(58657))) - 0.5))}; call(X_48020, undefined, t91177, uint32_t(1)); }), B14_48024}; invoke(t91175, NM(326), SITE(58658), t91176, uint32_t(2)); }); });
(void)({ const Value t91178 = x_48014; ({ const Value t91179[] = {({ const Value t91180[] = {Value((num(get(P15_48016, NM(186), SITE(58659))) - 0.42))}; call(X_48020, undefined, t91180, uint32_t(1)); }), add(B14_48024, Value((0.12 * num(k_48019))))}; invoke(t91178, NM(276), SITE(58660), t91179, uint32_t(2)); }); });
(void)({ const Value t91181 = x_48014; ({ const Value t91182[] = {({ const Value t91183[] = {Value((num(get(P15_48016, NM(186), SITE(58661))) - 0.6))}; call(X_48020, undefined, t91183, uint32_t(1)); }), add(B14_48024, Value((0.24 * num(k_48019))))}; invoke(t91181, NM(276), SITE(58662), t91182, uint32_t(2)); }); });
(void)({ const Value t91184 = x_48014; ({ const Value t91185[] = {({ const Value t91186[] = {Value((num(get(P15_48016, NM(186), SITE(58663))) - 0.5))}; call(X_48020, undefined, t91186, uint32_t(1)); }), g_48021}; invoke(t91184, NM(276), SITE(58664), t91185, uint32_t(2)); }); });
(void)({ const Value t91187 = x_48014; ({ const Value t91188[] = {({ const Value t91189[] = {Value((num(get(P15_48016, NM(186), SITE(58665))) - 0.6))}; call(X_48020, undefined, t91189, uint32_t(1)); }), add(B14_48024, Value((0.24 * num(k_48019))))}; invoke(t91187, NM(326), SITE(58666), t91188, uint32_t(2)); }); });
(void)({ const Value t91190 = x_48014; ({ const Value t91191[] = {({ const Value t91192[] = {Value((num(get(P15_48016, NM(186), SITE(58667))) - 0.95))}; call(X_48020, undefined, t91192, uint32_t(1)); }), add(B14_48024, Value((0.33 * num(k_48019))))}; invoke(t91190, NM(276), SITE(58668), t91191, uint32_t(2)); }); });
(void)({ const Value t91193 = x_48014; invoke(t91193, NM(291), SITE(58669), nullptr, uint32_t(0)); });
(void)({ const Value t91194 = p_48025; ({ const Value t91195[] = {({ const Value t91196[] = {Value((num(get(P15_48016, NM(186), SITE(58670))) - 0.72))}; call(X_48020, undefined, t91196, uint32_t(1)); }), Value((num(g_48021) - (0.12 * num(k_48019)))), Value(function(w6272, "", 1, {}, 2))}; invoke(t91194, NM(81), SITE(58671), t91195, uint32_t(3)); }); });
(void)({ const Value t91197 = TX(4508); set(x_48014, NM(27), t91197, SITE(58672)); t91197; });
for (Walk t91198(listed({listed({add(get(P15_48016, NM(186), SITE(58673)), Value(0.8)), Value(0.2)}), listed({add(get(P15_48016, NM(186), SITE(58674)), Value(1.05)), Value(0.1)}), listed({add(get(P15_48016, NM(117), SITE(58675)), Value(0.2)), Value(0.12)})})); t91198.next();) { const Value t91199 = listOf(t91198.now()); Value a2_48061 = element(t91199, 0.0); Value r4_48062 = element(t91199, 1.0);
{
(void)({ const Value t91200 = x_48014; invoke(t91200, NM(119), SITE(58676), nullptr, uint32_t(0)); });
(void)({ const Value t91201 = x_48014; ({ const Value t91202[] = {({ const Value t91203[] = {a2_48061}; call(X_48020, undefined, t91203, uint32_t(1)); }), Value((num(g_48021) - (0.15 * num(k_48019)))), Value((num(r4_48062) * num(k_48019))), Value((0.035 * num(k_48019))), Value(0.0), Value(0.0), G.TAU75_6137}; invoke(t91201, NM(324), SITE(58677), t91202, uint32_t(7)); }); });
(void)({ const Value t91204 = x_48014; invoke(t91204, NM(204), SITE(58678), nullptr, uint32_t(0)); });
}
}
if (less(get(H7_48027, NM(260), SITE(58679)), Value(40.0), 1)) {
{
(void)({ const Value t91205 = TX(4509); set(x_48014, NM(27), t91205, SITE(58680)); t91205; });
(void)({ const Value t91206 = x_48014; invoke(t91206, NM(119), SITE(58681), nullptr, uint32_t(0)); });
(void)({ const Value t91207 = x_48014; ({ const Value t91208[] = {({ const Value t91209[] = {add(get(P15_48016, NM(186), SITE(58682)), Value(0.9))}; call(X_48020, undefined, t91209, uint32_t(1)); }), Value((num(g_48021) - (0.16 * num(k_48019)))), Value((0.16 * num(k_48019))), Value((0.04 * num(k_48019))), Value(0.1), Value(0.0), G.TAU75_6137}; invoke(t91207, NM(324), SITE(58683), t91208, uint32_t(7)); }); });
(void)({ const Value t91210 = x_48014; invoke(t91210, NM(204), SITE(58684), nullptr, uint32_t(0)); });
}
}
(void)(G22_48030 = ({ const Value t91211 = x_48014; ({ const Value t91212[] = {Value(0.0), g_48021, Value(0.0), h4_48023}; invoke(t91211, NM(301), SITE(58685), t91212, uint32_t(4)); }); }));
(void)({ const Value t91213 = G22_48030; ({ const Value t91214[] = {Value(0.0), TX(4510)}; invoke(t91213, NM(45), SITE(58686), t91214, uint32_t(2)); }); });
(void)({ const Value t91215 = G22_48030; ({ const Value t91216[] = {Value(1.0), TX(4511)}; invoke(t91215, NM(45), SITE(58687), t91216, uint32_t(2)); }); });
(void)({ const Value t91217 = G22_48030; set(x_48014, NM(27), t91217, SITE(58688)); t91217; });
(void)({ const Value t91218 = x_48014; ({ const Value t91219[] = {Value(0.0), g_48021, w_48022, Value((0.12 * num(k_48019)))}; invoke(t91218, NM(46), SITE(58689), t91219, uint32_t(4)); }); });
(void)(G22_48030 = ({ const Value t91220 = x_48014; ({ const Value t91221[] = {Value(0.0), g_48021, Value(0.0), h4_48023}; invoke(t91220, NM(301), SITE(58690), t91221, uint32_t(4)); }); }));
(void)({ const Value t91222 = G22_48030; ({ const Value t91223[] = {Value(0.0), TX(4512)}; invoke(t91222, NM(45), SITE(58691), t91223, uint32_t(2)); }); });
(void)({ const Value t91224 = G22_48030; ({ const Value t91225[] = {Value(1.0), TX(4513)}; invoke(t91224, NM(45), SITE(58692), t91225, uint32_t(2)); }); });
(void)({ const Value t91226 = G22_48030; set(x_48014, NM(27), t91226, SITE(58693)); t91226; });
(void)({ const Value t91227 = x_48014; ({ const Value t91228[] = {Value(0.0), add(g_48021, Value((0.12 * num(k_48019)))), w_48022, h4_48023}; invoke(t91227, NM(46), SITE(58694), t91228, uint32_t(4)); }); });
{ double n3_48063 = double(i32(((num(w_48022) * (num(h4_48023) - num(g_48021))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t91230 = n3_48063; n3_48063 = (t91230 - 1.0); t91230; })); ) {
{
(void)({ const Value t91232 = ({ Value t91231 = listed({TX(4514), TX(4170)}); element(t91231, double(i32(n3_48063) & i32(1.0))); }); set(x_48014, NM(27), t91232, SITE(58695)); t91232; });
(void)({ const Value t91233 = x_48014; ({ const Value t91234[] = {Value((num(call(R6_48026, undefined, nullptr, uint32_t(0))) * num(w_48022))), ({ Value t91236 = add(g_48021, Value((0.13 * num(k_48019)))); add(t91236, Value(({ Value t91235 = call(R6_48026, undefined, nullptr, uint32_t(0)); (num(t91235) * (num(h4_48023) - num(g_48021))); }))); }), Value((1.0 + (num(call(R6_48026, undefined, nullptr, uint32_t(0))) * 2.0))), add(Value(1.0), call(R6_48026, undefined, nullptr, uint32_t(0)))}; invoke(t91233, NM(46), SITE(58696), t91234, uint32_t(4)); }); });
}
} }
(void)({ const Value t91237 = TX(4515); set(x_48014, NM(27), t91237, SITE(58697)); t91237; });
(void)({ const Value t91238 = x_48014; ({ const Value t91239[] = {Value(0.0), g_48021, w_48022, Value(1.0)}; invoke(t91238, NM(46), SITE(58698), t91239, uint32_t(4)); }); });
(void)({ const Value t91240 = p_48025; ({ const Value t91241[] = {({ const Value t91242[] = {Value((num(get(P15_48016, NM(186), SITE(58699))) - 1.5))}; call(X_48020, undefined, t91242, uint32_t(1)); }), add(g_48021, Value((0.3 * num(k_48019)))), Value(function(w6273, "", 1, {}, 2))}; invoke(t91240, NM(81), SITE(58700), t91241, uint32_t(3)); }); });
(void)({ const Value t91243 = p_48025; ({ const Value t91244[] = {({ const Value t91245[] = {add(get(P15_48016, NM(61), SITE(58701)), Value(0.6))}; call(X_48020, undefined, t91245, uint32_t(1)); }), add(g_48021, Value((0.32 * num(k_48019)))), Value(function(w6274, "", 1, {}, 2))}; invoke(t91243, NM(81), SITE(58702), t91244, uint32_t(3)); }); });
Value sh4_48035 = Value(function(w6277, "sh4", 1, {}, 2));
(void)f6276(TX(4094), Value(function(w6278, "", 1, {}, 2)), p_48025, X_48020, B14_48024, k_48019, P15_48016);
(void)f6276(TX(4095), Value(function(w6279, "", 1, {s2_48017}, 2)), p_48025, X_48020, B14_48024, k_48019, P15_48016);
(void)f6276(TX(596), sh4_48035, p_48025, X_48020, B14_48024, k_48019, P15_48016);
(void)({ const Value t91248 = ({ const Value t91246 = get(H7_48027, NM(1477), SITE(58703)); ({ const Value t91247[] = {Value((-2.0))}; invoke(t91246, NM(74), SITE(58704), t91247, uint32_t(1)); }); }); ({ const Value t91249[] = {Value(function(w6281, "", 2, {p_48025, X_48020, B14_48024, k_48019, P15_48016}, 2))}; invoke(t91248, NM(21), SITE(58705), t91249, uint32_t(1)); }); });
{ Box* n3_48077 = box(Value(0.0));
for (bool t91250 = false;; t91250 = true) { if (t91250) { n3_48077 = box(n3_48077->v); (n3_48077->v = Value((num(n3_48077->v) + 1.0)));
 } if (!less(n3_48077->v, Value(5.0), 0)) break;
(void)({ Value t91251 = add(TX(1074), n3_48077->v); f6276(t91251, Value(function(w6282, "", 1, {H7_48027, Value(reinterpret_cast<uint64_t>(n3_48077), 0)}, 2)), p_48025, X_48020, B14_48024, k_48019, P15_48016); });
} }
if (!truthy(get(H7_48027, NM(2278), SITE(58706)))) {
(void)({ const Value t91252 = p_48025; ({ const Value t91253[] = {({ const Value t91254[] = {add(get(get(get(P15_48016, NM(81), SITE(58707)), NM(1080), SITE(58708)), NM(7), SITE(58709)), Value(1.18))}; call(X_48020, undefined, t91254, uint32_t(1)); }), Value((num(B14_48024) - (1.93 * num(k_48019)))), Value(function(w6284, "", 1, {}, 2))}; invoke(t91252, NM(81), SITE(58710), t91253, uint32_t(3)); }); });
}
if (!truthy(lengthOf(get(H7_48027, NM(1477), SITE(58711)), SITE(58712)))) {
(void)({ const Value t91255 = p_48025; ({ const Value t91256[] = {({ const Value t91257[] = {add(get(get(get(P15_48016, NM(81), SITE(58713)), NM(1080), SITE(58714)), NM(7), SITE(58715)), Value(0.16))}; call(X_48020, undefined, t91257, uint32_t(1)); }), Value((num(B14_48024) - (1.93 * num(k_48019)))), Value(function(w6285, "", 1, {}, 2))}; invoke(t91255, NM(81), SITE(58716), t91256, uint32_t(3)); }); });
}
(void)f6276(TX(4103), sh4_48035, p_48025, X_48020, B14_48024, k_48019, P15_48016);
(void)f6276(TX(557), Value(function(w6286, "", 1, {}, 2)), p_48025, X_48020, B14_48024, k_48019, P15_48016);
(void)f6276(TX(2774), Value(function(w6287, "", 1, {}, 2)), p_48025, X_48020, B14_48024, k_48019, P15_48016);
(void)f6276(TX(4253), Value(function(w6288, "", 1, {}, 2)), p_48025, X_48020, B14_48024, k_48019, P15_48016);
(void)f6276(TX(4489), Value(function(w6290, "", 1, {H7_48027}, 2)), p_48025, X_48020, B14_48024, k_48019, P15_48016);
(void)f6276(TX(3023), Value(function(w6291, "", 1, {H7_48027}, 2)), p_48025, X_48020, B14_48024, k_48019, P15_48016);
(void)f6276(TX(3358), Value(function(w6292, "", 1, {}, 2)), p_48025, X_48020, B14_48024, k_48019, P15_48016);
(void)f6276(TX(1368), Value(function(w6293, "", 1, {H7_48027}, 2)), p_48025, X_48020, B14_48024, k_48019, P15_48016);
(void)f6276(TX(2018), Value(function(w6294, "", 1, {H7_48027}, 2)), p_48025, X_48020, B14_48024, k_48019, P15_48016);
(void)f6276(TX(4487), Value(function(w6295, "", 1, {}, 2)), p_48025, X_48020, B14_48024, k_48019, P15_48016);
(void)f6276(TX(4089), G.vice_2435, p_48025, X_48020, B14_48024, k_48019, P15_48016);
(void)f6276(TX(4488), Value(function(w6296, "", 1, {H7_48027}, 2)), p_48025, X_48020, B14_48024, k_48019, P15_48016);
(void)f6276(TX(4491), Value(function(w6308, "", 1, {}, 2)), p_48025, X_48020, B14_48024, k_48019, P15_48016);
(void)f6276(TX(53), Value(function(w6309, "", 1, {s2_48017, H7_48027}, 2)), p_48025, X_48020, B14_48024, k_48019, P15_48016);
(void)f6276(TX(71), Value(function(w6312, "", 1, {s2_48017}, 2)), p_48025, X_48020, B14_48024, k_48019, P15_48016);
(void)f6276(TX(1578), Value(function(w6315, "", 1, {}, 2)), p_48025, X_48020, B14_48024, k_48019, P15_48016);
(void)f6276(TX(4208), G.chest2_6161, p_48025, X_48020, B14_48024, k_48019, P15_48016);
if (truthy(f6275(TX(4088), P15_48016))) {
(void)f6276(TX(4088), Value(function(w6317, "", 1, {}, 2)), p_48025, X_48020, B14_48024, k_48019, P15_48016);
}
if (truthy(({ const Value t91258[] = {H7_48027, TX(2343)}; call(G.has9_6155, undefined, t91258, uint32_t(2)); }))) {
(void)({ const Value t91259 = p_48025; ({ const Value t91260[] = {({ const Value t91261[] = {Value((num(get(P15_48016, NM(117), SITE(58717))) - 0.02))}; call(X_48020, undefined, t91261, uint32_t(1)); }), B14_48024, Value(function(w6318, "", 1, {}, 2))}; invoke(t91259, NM(81), SITE(58718), t91260, uint32_t(3)); }); });
} else {
(void)({ const Value t91262 = p_48025; ({ const Value t91263[] = {({ const Value t91264[] = {add(get(P15_48016, NM(117), SITE(58719)), Value(0.02))}; call(X_48020, undefined, t91264, uint32_t(1)); }), Value((num(B14_48024) - (1.18 * num(k_48019)))), Value(function(w6320, "", 1, {}, 2))}; invoke(t91262, NM(81), SITE(58720), t91263, uint32_t(3)); }); });
}
return undefined;
}
Value w6265(const Call& c) { (void)c;  return Value(f6265(c[0], c[1], c[2], c[3], c[4])); }
// function 179614
Value w6318(const Call& c) { (void)c;     Value p2_48134 = c[0]; 
return ({ const Value t91591 = p2_48134; ({ const Value t91592[] = {Value(0.0), Value(0.0), Value(function(w6319, "", 1, {}, 2))}; invoke(t91591, NM(664), SITE(58881), t91592, uint32_t(3)); }); });
}
// x 180702
double f6382(double t_48317, double run9_48309, double t1_48308) { Globals& G = *now_; 
return ((-run9_48309) * ({ double t92139 = (1.0 - (num(({ const Value t92137[] = {Value(t_48317), Value(0.0), Value(t1_48308)}; call(G.S37_6191, undefined, t92137, uint32_t(3)); })) * 0.25)); (t92139 - (0.75 * num(({ const Value t92138[] = {Value((t_48317 / t1_48308))}; call(G.clamp49_6187, undefined, t92138, uint32_t(1)); })))); }));
}
// function 180753
Value w6393(const Call& c) { (void)c;   const Value p2_48349 = c.fn->held_()[0];  Value s2_48350 = c[0]; Value n3_48351 = c[1]; 
return ({ const Value t92211 = p2_48349; ({ const Value t92212[] = {s2_48350, Value(0.0), Value((0.2 - (num(n3_48351) * 0.045))), Value(0.036), TX(4700)}; invoke(t92211, NM(174), SITE(59220), t92212, uint32_t(5)); }); });
}
// landed 180998
Value f6461(Value c2_48575) { 
const Value t92536 = c2_48575; needObject(t92536); Value P15_48576 = get(t92536, NM(876), SITE(59467)); Value G22_48577 = get(t92536, NM(703), SITE(59468)); Value X_48578 = add(get(P15_48576, NM(186), SITE(59469)), Value(1.0)); double hit3_48579 = 2.6; double half__48580 = 7.4; double len3_48581 = 14.4;
return made(SHAPE(1041), {Value(len3_48581), listed({Value(half__48580)}), Value(function(w6463, "view", 1, {Value(half__48580), P15_48576}, 2)), Value(array()), listed({listed({Value(0.0), TX(4720), Value(0.0), Value(0.6), Value(hit3_48579)}), listed({Value(hit3_48579), TX(4721), Value(3.0), Value(0.15)}), listed({Value(4.9), TX(1419), Value(3.0)}), listed({Value((half__48580 + 0.3)), TX(4725), Value(0.0), Value(0.5), Value(len3_48581)}), listed({Value((half__48580 + 2.28)), TX(4726), Value(0.0), Value(0.7), Value((half__48580 + 4.2))})}), Value(function(w6464, "at", 1, {Value(half__48580), P15_48576, X_48578, Value(hit3_48579)}, 0))});
}
Value w6461(const Call& c) { (void)c;  return Value(f6461(c[0])); }
// function 181279
Value w6534(const Call& c) { (void)c;   const Value X_48826 = c.fn->held_()[0]; const double py2_48827 = num(c.fn->held_()[1]); const Value hot3_48825 = c.fn->held_()[2];  Value x_48833 = c[0]; Value V5_48834 = c[1]; Value X__48835 = c[2]; 
(void)({ const Value t92968 = x_48833; invoke(t92968, NM(35), SITE(59778), nullptr, uint32_t(0)); });
(void)({ const Value t92969 = TX(742); set(x_48833, NM(517), t92969, SITE(59779)); t92969; });
Value cx_48836 = ({ const Value t92970[] = {Value((num(X_48826) - 1.05))}; call(X__48835, undefined, t92970, uint32_t(1)); }); double y_48837 = ({ Value t92971 = get(V5_48834, NM(8), SITE(59780)); (num(t92971) - ((py2_48827 - 0.3) * num(get(V5_48834, NM(152), SITE(59781))))); });
(void)({ double t92972 = (0.85 * num(get(V5_48834, NM(152), SITE(59782)))); double t92973 = (0.5 * num(get(V5_48834, NM(152), SITE(59783)))); Value t92974 = listed({Value(255.0), Value(96.0), Value(30.0)}); f2028(x_48833, cx_48836, Value(y_48837), Value(t92972), Value(t92973), t92974, Value((0.4 * num(hot3_48825)))); });
(void)({ double t92976 = ({ Value t92975 = get(V5_48834, NM(8), SITE(59784)); (num(t92975) - ((py2_48827 - 0.06) * num(get(V5_48834, NM(152), SITE(59785))))); }); double t92977 = (0.55 * num(get(V5_48834, NM(152), SITE(59786)))); double t92978 = (0.12 * num(get(V5_48834, NM(152), SITE(59787)))); Value t92979 = listed({Value(255.0), Value(170.0), Value(90.0)}); f2028(x_48833, cx_48836, Value(t92976), Value(t92977), Value(t92978), t92979, Value((0.55 * num(hot3_48825)))); });
(void)({ const Value t92980 = x_48833; invoke(t92980, NM(40), SITE(59788), nullptr, uint32_t(0)); });
return undefined;
}
// function 181711
Value w6626(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_49187 = c.fn->held_()[0]; const double u_49189 = num(c.fn->held_()[1]);  Value q2_49190 = c[0]; Value i_49191 = c[1]; 
return ({ const Value t93630[] = {element(all6_49187, i_49191), q2_49190, Value(u_49189)}; call(G.mix26_6245, undefined, t93630, uint32_t(3)); });
}
// function 193184
Value w6803(const Call& c) { (void)c;   const Value l_49951 = c.fn->held_()[0];   
return ({ const Value t95122 = l_49951; const Value t95123 = element(t95122, get(global(NM(2518), SITE(61255)), NM(2519), SITE(61256))); call(t95123, t95122, nullptr, uint32_t(0)); });
}
// function 193413
Value w6816(const Call& c) { Globals& G = *now_; (void)c;     Value v_49990 = c[0]; Value n3_49991 = c[1]; 
return ({ const Value t95278 = G.host4_6740; ({ const Value t95279[] = {TX(3008), made(SHAPE(1209), {add(Value(40.0), n3_49991), v_49990})}; invoke(t95278, NM(2527), SITE(61441), t95279, uint32_t(2)); }); });
}
// function 196155
Value w6876(const Call& c) { (void)c;   const Value c2_50171 = c.fn->held_()[0];  Value l_50175 = c[0]; 
return Value(({ Value t96266 = get(l_50175, NM(80), SITE(62503)); equal(t96266, get(c2_50171, NM(104), SITE(62504))); }));
}
// setCar 947
Value w7061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_50765 = c[0]; 
(void)({ const Value t98573 = car3_50765; set(self, NM(1137), t98573, SITE(64918)); t98573; });
(void)({ const Value t98574 = null; set(self, NM(292), t98574, SITE(64919)); t98574; });
(void)({ const Value t98575 = get(self, NM(989), SITE(64920)); invoke(t98575, NM(530), SITE(64921), nullptr, uint32_t(0)); });
Value all6_50766 = ({ const Value t98576 = global(NM(50), SITE(64922)); ({ const Value t98577[] = {({ const Value t98581 = ({ const Value t98579 = ({ const Value t98578[] = {car3_50765}; call(G.channels_63, undefined, t98578, uint32_t(1)); }); ({ const Value t98580[] = {Value(function(w7062, "", 1, {}, 2))}; invoke(t98579, NM(206), SITE(64923), t98580, uint32_t(1)); }); }); ({ const Value t98582[] = {Value(function(w7063, "", 1, {}, 2))}; invoke(t98581, NM(16), SITE(64924), t98582, uint32_t(1)); }); })}; invoke(t98576, NM(1380), SITE(64925), t98577, uint32_t(1)); }); });
Value want_50767 = ({ const Value t98585 = get(self, NM(2525), SITE(64926)); truthy(t98585) ? t98585 : ({ const Value t98583 = G.SIDE_STD_117; ({ const Value t98584[] = {Value(function(w7064, "", 1, {car3_50765}, 2))}; invoke(t98583, NM(16), SITE(64927), t98584, uint32_t(1)); }); }); });
if ((less(({ Value t98587; t98587 = ({ const Value t98588 = get(car3_50765, NM(2345), SITE(64928)); if (t98588.none()) goto L98586; get(t98588, NM(2288), SITE(64929)); }); L98586: t98587; }), Value(0.0), 1) && !truthy(({ const Value t98589 = want_50767; ({ const Value t98590[] = {TX(1259)}; invoke(t98589, NM(443), SITE(64930), t98590, uint32_t(1)); }); })))) {
{
(void)(want_50767 = ({ Arr* t98591 = array(1); spread(t98591, want_50767); Value{t98591}; }));
if (less(lengthOf(want_50767, SITE(64931)), Value(8.0), 0)) {
(void)({ const Value t98592 = want_50767; ({ const Value t98593[] = {TX(1259)}; invoke(t98592, NM(2), SITE(64932), t98593, uint32_t(1)); }); });
} else {
(void)({ Value t98599 = want_50767; ({ const Value t98598 = TX(1259); put(t98599, (truthy(({ const Value t98596 = want_50767; ({ const Value t98597[] = {TX(5409)}; invoke(t98596, NM(443), SITE(64935), t98597, uint32_t(1)); }); })) ? ({ const Value t98594 = want_50767; ({ const Value t98595[] = {TX(5409)}; invoke(t98594, NM(229), SITE(64933), t98595, uint32_t(1)); }); }) : Value((num(lengthOf(want_50767, SITE(64934))) - 1.0))), t98598); t98598; }); });
}
}
}
(void)(want_50767 = ({ const Value t98601 = ({ Arr* t98600 = array(1); spread(t98600, want_50767); Value{t98600}; }); ({ const Value t98602[] = {Value(function(w7065, "", 2, {}, 2))}; invoke(t98601, NM(78), SITE(64936), t98602, uint32_t(1)); }); }));
(void)({ const Value t98609 = ({ const Value t98607 = ({ const Value t98605 = ({ const Value t98603 = want_50767; ({ const Value t98604[] = {Value(function(w7066, "", 1, {car3_50765, all6_50766}, 2))}; invoke(t98603, NM(16), SITE(64937), t98604, uint32_t(1)); }); }); ({ const Value t98606[] = {global(NM(332), SITE(64938))}; invoke(t98605, NM(70), SITE(64939), t98606, uint32_t(1)); }); }); ({ const Value t98608[] = {Value(0.0), Value(8.0)}; invoke(t98607, NM(74), SITE(64940), t98608, uint32_t(2)); }); }); set(self, NM(186), t98609, SITE(64941)); t98609; });
{
Value L5_50777 = ({ const Value t98610 = G.RUN_91; ({ const Value t98611[] = {Value(function(w7067, "", 1, {all6_50766}, 2))}; invoke(t98610, NM(16), SITE(64942), t98611, uint32_t(1)); }); }); Value rest5_50778 = ({ const Value t98614 = ({ const Value t98612 = get(self, NM(186), SITE(64943)); ({ const Value t98613[] = {Value(function(w7068, "", 1, {}, 2))}; invoke(t98612, NM(70), SITE(64944), t98613, uint32_t(1)); }); }); ({ const Value t98615[] = {Value(function(w7069, "", 2, {}, 2))}; invoke(t98614, NM(78), SITE(64945), t98615, uint32_t(1)); }); }); Value sort2_50779 = Value(function(w7070, "sort2", 1, {self}, 2));
(void)({ const Value t98622 = ({ const Value t98616[] = {({ const Value t98620 = ({ Arr* t98617 = array(2); spread(t98617, ({ const Value t98618 = L5_50777; ({ const Value t98619[] = {Value(0.0), Value(4.0)}; invoke(t98618, NM(74), SITE(64946), t98619, uint32_t(2)); }); })); spread(t98617, rest5_50778); Value{t98617}; }); ({ const Value t98621[] = {Value(0.0), Value(Jmax(4.0, num(lengthOf(get(self, NM(186), SITE(64947)), SITE(64948)))))}; invoke(t98620, NM(74), SITE(64949), t98621, uint32_t(2)); }); })}; call(sort2_50779, undefined, t98616, uint32_t(1)); }); set(self, NM(293), t98622, SITE(64950)); t98622; });
(void)({ const Value t98627 = ({ const Value t98623[] = {({ const Value t98625 = ({ Arr* t98624 = array(2); spread(t98624, L5_50777); spread(t98624, rest5_50778); Value{t98624}; }); ({ const Value t98626[] = {Value(0.0), Value(6.0)}; invoke(t98625, NM(74), SITE(64951), t98626, uint32_t(2)); }); })}; call(sort2_50779, undefined, t98623, uint32_t(1)); }); set(self, NM(2697), t98627, SITE(64952)); t98627; });
}
(void)({ const Value t98631 = ({ const Value t98628[] = {({ const Value t98629 = get(self, NM(186), SITE(64953)); ({ const Value t98630[] = {Value(function(w7072, "", 1, {}, 2))}; invoke(t98629, NM(16), SITE(64954), t98630, uint32_t(1)); }); })}; construct(global(NM(306), SITE(64955)), t98628, uint32_t(1)); }); set(self, NM(112), t98631, SITE(64956)); t98631; });
(void)({ Value t98633 = G.HUD_71; ({ const Value t98632 = lengthOf(get(self, NM(186), SITE(64957)), SITE(64958)); set(t98633, NM(2698), t98632, SITE(64959)); t98632; }); });
(void)({ Value t98635 = G.HUD_71; ({ const Value t98634 = get(self, NM(186), SITE(64960)); set(t98635, NM(271), t98634, SITE(64961)); t98634; }); });
(void)({ const bool t98636 = true; set(get(self, NM(103), SITE(64962)), NM(2568), Value(t98636), SITE(64963)); t98636; });
return undefined;
}
// function 1107
Value w7091(const Call& c) { (void)c;     Value c2_50895 = c[0]; 
return element(c2_50895, 0.0);
}
// function 1116
Value w7095(const Call& c) { (void)c;   const double dot4_50898 = num(c.fn->held_()[0]); const double minus_50899 = num(c.fn->held_()[1]); const double n3_50897 = num(c.fn->held_()[2]);  Value a2_50907 = c[0]; Value c2_50908 = c[1]; 
return add(a2_50907, Value((equal(c2_50908, TX(2883)) ? dot4_50898 : (equal(c2_50908, TX(114)) ? minus_50899 : n3_50897))));
}
// push 1272
Value w7112(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row9_51016 = c[0]; Value idx_51017 = c[1]; Value still13_51018 = c[2]; 
double i_51019 = ({ double t99143 = ({ const Value t99139 = self; const double t99141 = num(get(t99139, NM(495), SITE(65485))); const double t99142 = (t99141 + 1.0); set(t99139, NM(495), Value(t99142), SITE(65486)); t99141; }); Jmod(t99143, num(get(self, NM(126), SITE(65487)))); });
for (Keys t99144(get(self, NM(2702), SITE(65488))); t99144.next();) { Value k_51020 = t99144.now();
(void)({ Value t99147 = element(get(self, NM(2702), SITE(65489)), k_51020); ({ const Value t99146 = (truthy(({ const Value t99145 = still13_51018; !truthy(t99145) ? t99145 : Value(equal(k_51020, TX(199))); })) ? Value(0.0) : element(row9_51016, element(idx_51017, k_51020))); put(t99147, Value(i_51019), t99146); t99146; }); });
}
return undefined;
}
// function 1334
Value w7120(const Call& c) { Globals& G = *now_; (void)c;   const double base11_51063 = num(c.fn->held_()[0]); const Value w_51058 = c.fn->held_()[1]; const bool two11_51060 = truthy(c.fn->held_()[2]); const Value h4_51059 = c.fn->held_()[3];  Value q2_51071 = c[0]; 
(void)({ const Value t99275 = get(G.C_30, NM(49), SITE(65581)); set(q2_51071, NM(27), t99275, SITE(65582)); t99275; });
(void)({ const Value t99276 = q2_51071; ({ const Value t99277[] = {Value(0.0), Value(base11_51063), w_51058, Value(1.0)}; invoke(t99276, NM(46), SITE(65583), t99277, uint32_t(4)); }); });
Value marks5_51072 = (two11_51060 ? listed({listed({Value(0.0), TX(3001)}), listed({Value(0.5), TX(80)}), listed({Value(1.0), TX(3001)})}) : listed({listed({Value(0.0), TX(2)}), listed({Value(0.25), TX(2)}), listed({Value(0.5), TX(2)}), listed({Value(0.75), TX(2)})}));
if (!two11_51060) {
(void)({ const Value t99278 = listed({TX(5471), TX(5472), TX(2823), TX(4239)}); ({ const Value t99279[] = {Value(function(w7121, "", 2, {q2_51071, w_51058, h4_51059}, 2))}; invoke(t99278, NM(21), SITE(65584), t99279, uint32_t(1)); }); });
}
for (Walk t99280(marks5_51072); t99280.next();) { const Value t99281 = listOf(t99280.now()); Value f3_51075 = element(t99281, 0.0); Value n4_51076 = element(t99281, 1.0);
{
(void)({ const Value t99282 = TX(357); set(q2_51071, NM(27), t99282, SITE(65585)); t99282; });
if (truthy(({ const Value t99283 = f3_51075; !truthy(t99283) ? t99283 : Value(less(f3_51075, Value(1.0), 0)); }))) {
(void)({ const Value t99284 = q2_51071; ({ const Value t99285[] = {Value((num(w_51058) * num(f3_51075))), Value(0.0), Value(1.0), Value(base11_51063)}; invoke(t99284, NM(46), SITE(65586), t99285, uint32_t(4)); }); });
}
(void)({ const Value t99286[] = {q2_51071, n4_51076, ({ const Value t99287[] = {Value(({ double t99288 = (num(f3_51075) * num(w_51058)); (t99288 + (truthy(f3_51075) ? 0.0 : 0.0)); })), Value(0.0), w_51058}; call(G.clamp_34, undefined, t99287, uint32_t(3)); }), Value((num(h4_51059) - 5.0)), Value(11.0), get(G.C_30, NM(215), SITE(65587)), (equal(f3_51075, Value(0.0)) ? TX(13) : (equal(f3_51075, Value(1.0)) ? TX(9) : TX(11)))}; call(G.label_60, undefined, t99286, uint32_t(7)); });
}
}
return undefined;
}
// back 1800
Value w7181(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_51185 = c.fn->held_()[0];  Value p_51383 = c[0]; Value S44_51384 = c[1]; Value D11_51385 = c[2]; 
Value x_51386 = get(p_51383, NM(7), SITE(66007));
(void)({ const Value t99897 = p_51383; ({ const Value t99898[] = {row({-166.0, -70.0, -120.0, -94.0, 120.0, -94.0, 166.0, -70.0, 166.0, 88.0, -166.0, 88.0}), listed({Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(6.0), Value(6.0)}), TX(5593), TX(5633), Value(1.4)}; invoke(t99897, NM(581), SITE(66008), t99898, uint32_t(5)); }); });
(void)({ const Value t99899 = p_51383; ({ const Value t99900[] = {Value((-160.0)), Value((-72.0)), Value(320.0), Value(154.0), Value(5.0), ({ const Value t99901 = p_51383; ({ const Value t99902[] = {Value((-160.0)), Value(0.0), Value(160.0), Value(0.0), TX(5634), TX(5635), TX(5636), TX(5637), TX(5638)}; invoke(t99901, NM(335), SITE(66009), t99902, uint32_t(9)); }); })}; invoke(t99899, NM(476), SITE(66010), t99900, uint32_t(6)); }); });
(void)({ const Value t99903 = x_51386; invoke(t99903, NM(35), SITE(66011), nullptr, uint32_t(0)); });
(void)({ const Value t99904 = x_51386; invoke(t99904, NM(121), SITE(66012), nullptr, uint32_t(0)); });
{ double i_51387 = 0.0;
for (; (i_51387 < 78.0); (i_51387 = (i_51387 + 1.0))) {
(void)({ const Value t99906 = p_51383; ({ const Value t99907[] = {(truthy(Jmod(i_51387, 3.0)) ? TX(5639) : TX(5640)), Value(0.7), Value((-160.0)), Value(((-72.0) + (i_51387 * 2.0))), Value(160.0), Value(((-72.0) + (i_51387 * 2.0)))}; invoke(t99906, NM(49), SITE(66013), t99907, uint32_t(6)); }); });
} }
(void)({ const Value t99908 = x_51386; invoke(t99908, NM(40), SITE(66014), nullptr, uint32_t(0)); });
(void)({ const Value t99909 = p_51383; ({ const Value t99910[] = {Value(0.0), Value((-8.0)), Value(82.0), TX(5540)}; invoke(t99909, NM(349), SITE(66015), t99910, uint32_t(4)); }); });
(void)({ const Value t99911 = p_51383; ({ const Value t99912[] = {Value(0.0), Value((-8.0)), Value(80.4), Value(2.4), TX(5641)}; invoke(t99911, NM(48), SITE(66016), t99912, uint32_t(5)); }); });
(void)({ const Value t99913 = p_51383; ({ const Value t99914[] = {Value(0.0), Value((-8.0)), Value(77.0), TX(5593), TX(4851)}; invoke(t99913, NM(914), SITE(66017), t99914, uint32_t(5)); }); });
(void)({ const Value t99915 = p_51383; ({ const Value t99916[] = {S44_51384, get(S44_51384, NM(24), SITE(66018)), get(S44_51384, NM(130), SITE(66019)), Value(73.5), Value(3.4), TX(5642)}; invoke(t99915, NM(1112), SITE(66020), t99916, uint32_t(6)); }); });
(void)({ const Value t99917 = p_51383; ({ const Value t99918[] = {S44_51384, Value(75.0), made(SHAPE(1298), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5643), TX(5643), TX(5644)})})}; invoke(t99917, NM(2732), SITE(66021), t99918, uint32_t(3)); }); });
(void)({ const Value t99919 = p_51383; ({ const Value t99920[] = {S44_51384, Value(53.0), Value(13.5), TX(5643), made(SHAPE(1296), {ITAL_51185, TX(5645)})}; invoke(t99919, NM(2733), SITE(66022), t99920, uint32_t(5)); }); });
(void)({ const Value t99921 = p_51383; ({ const Value t99922[] = {add(TX(5646), get(S44_51384, NM(2734), SITE(66023))), Value(0.0), Value(18.0), Value(7.6), TX(5647)}; invoke(t99921, NM(440), SITE(66024), t99922, uint32_t(5)); }); });
(void)({ const Value t99923 = listed({TX(5603), TX(5605), TX(5648), TX(5602), TX(5485), TX(5606)}); ({ const Value t99924[] = {Value(function(w7182, "", 2, {p_51383, self}, 2))}; invoke(t99923, NM(21), SITE(66025), t99924, uint32_t(1)); }); });
(void)({ const Value t99925 = p_51383; ({ const Value t99926[] = {Value(87.0), Value((-6.0)), Value(70.0), Value(40.0), Value(3.0), TX(5540), TX(5649), Value(1.4)}; invoke(t99925, NM(154), SITE(66026), t99926, uint32_t(8)); }); });
{ double i_51390 = 0.0;
for (; (i_51390 < 9.0); (i_51390 = (i_51390 + 1.0))) {
if (((i_51390 < 3.0) || (i_51390 > 5.0))) {
{
double q2_51391 = ((-140.0) + (i_51390 * 35.0));
(void)({ const Value t99928 = p_51383; ({ const Value t99929[] = {Value(q2_51391), Value(64.0), Value(5.4), ({ const Value t99930 = p_51383; ({ const Value t99931[] = {Value(q2_51391), Value(64.0), Value(6.0)}; invoke(t99930, NM(1847), SITE(66027), t99931, uint32_t(3)); }); })}; invoke(t99928, NM(349), SITE(66028), t99929, uint32_t(4)); }); });
(void)({ const Value t99932 = p_51383; ({ const Value t99933[] = {TX(2892), Value(2.8), Value(q2_51391), Value(64.0), Value(q2_51391), Value((55.0 + (double(i32(i_51390) & i32(1.0)) * 18.0)))}; invoke(t99932, NM(49), SITE(66029), t99933, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// back 3692
Value w7335(const Call& c) { (void)c;     Value p_52503 = c[0]; Value S44_52504 = c[1]; Value D11_52505 = c[2]; 
Value W9_52506 = TX(6130);
(void)({ const Value t102742 = p_52503; ({ const Value t102743[] = {row({-132.0, 74.0, -130.0, 24.0, -84.0, -60.0, -40.0, -98.0, 40.0, -98.0, 84.0, -60.0, 130.0, 24.0, 132.0, 74.0, 96.0, 99.0, -96.0, 99.0}), row({20.0, 46.0, 60.0, 40.0, 40.0, 60.0, 46.0, 20.0, 24.0, 24.0}), ({ const Value t102744 = p_52503; ({ const Value t102745[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(99.0), TX(5690), TX(5721), TX(5518)}; invoke(t102744, NM(335), SITE(67664), t102745, uint32_t(7)); }); }), TX(5513), Value(1.4)}; invoke(t102742, NM(581), SITE(67665), t102743, uint32_t(5)); }); });
for (Walk t102746(listed({listed({Value((-88.0)), Value((-42.0))}), listed({Value(88.0), Value((-42.0))}), listed({Value((-107.0)), Value((-12.0))}), listed({Value(107.0), Value((-12.0))})})); t102746.next();) { const Value t102747 = listOf(t102746.now()); Value X_52510 = element(t102747, 0.0); Value Y_52511 = element(t102747, 1.0);
{
(void)({ const Value t102748 = p_52503; ({ const Value t102749[] = {X_52510, Y_52511, Value(3.6), TX(5540)}; invoke(t102748, NM(349), SITE(67666), t102749, uint32_t(4)); }); });
(void)({ const Value t102750 = p_52503; ({ const Value t102751[] = {X_52510, Y_52511, Value(2.8), TX(6131)}; invoke(t102750, NM(349), SITE(67667), t102751, uint32_t(4)); }); });
}
}
for (Walk t102752(listed({Value((-1.0)), Value(1.0)})); t102752.next();) { Value m3_52512 = t102752.now();
{
(void)({ const Value t102753 = p_52503; ({ const Value t102754[] = {Value((num(m3_52512) * 103.0)), Value(30.0), Value(17.0), TX(5523)}; invoke(t102753, NM(349), SITE(67668), t102754, uint32_t(4)); }); });
(void)({ const Value t102755 = p_52503; ({ const Value t102756[] = {Value((num(m3_52512) * 103.0)), Value(30.0), Value(15.6), TX(6132)}; invoke(t102755, NM(349), SITE(67669), t102756, uint32_t(4)); }); });
(void)({ const Value t102757 = p_52503; ({ const Value t102758[] = {Value((num(m3_52512) * 106.0)), Value(30.0), Value(8.4), ({ const Value t102759 = p_52503; ({ const Value t102760[] = {Value(0.0), Value(21.0), Value(0.0), Value(39.0), TX(6133), TX(659)}; invoke(t102759, NM(335), SITE(67670), t102760, uint32_t(6)); }); })}; invoke(t102757, NM(349), SITE(67671), t102758, uint32_t(4)); }); });
(void)({ const Value t102761 = p_52503; ({ const Value t102762[] = {TX(5682), Value(1.8), Value(((num(m3_52512) * 106.0) - 5.0)), Value(32.0), Value(((num(m3_52512) * 106.0) + 5.0)), Value(28.0)}; invoke(t102761, NM(49), SITE(67672), t102762, uint32_t(6)); }); });
}
}
(void)({ const Value t102763 = p_52503; ({ const Value t102764[] = {Value(0.0), Value(2.0), Value(97.0), TX(5540)}; invoke(t102763, NM(349), SITE(67673), t102764, uint32_t(4)); }); });
(void)({ const Value t102765 = p_52503; ({ const Value t102766[] = {Value(0.0), Value(2.0), Value(95.4), ({ const Value t102767 = p_52503; ({ const Value t102768[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(97.0), TX(6079), TX(5992), TX(6134)}; invoke(t102767, NM(335), SITE(67674), t102768, uint32_t(7)); }); })}; invoke(t102765, NM(349), SITE(67675), t102766, uint32_t(4)); }); });
(void)({ const Value t102769 = p_52503; ({ const Value t102770[] = {Value(0.0), Value(2.0), Value(88.0), Value(1.2), TX(4830)}; invoke(t102769, NM(48), SITE(67676), t102770, uint32_t(5)); }); });
(void)({ const Value t102771 = p_52503; ({ const Value t102772[] = {Value(0.0), Value(2.0), Value(85.0), TX(5513)}; invoke(t102771, NM(349), SITE(67677), t102772, uint32_t(4)); }); });
(void)({ const Value t102773 = p_52503; ({ const Value t102774[] = {Value(0.0), Value(2.0), Value(83.0), TX(5981), TX(5540)}; invoke(t102773, NM(914), SITE(67678), t102774, uint32_t(5)); }); });
(void)({ const Value t102775 = p_52503; ({ const Value t102776[] = {S44_52504, Value(80.0), made(SHAPE(1337), {Value(4.0), listed({Value(12.0), Value(7.5), Value(4.5)}), listed({Value(3.0), Value(1.8), Value(0.9)}), listed({W9_52506, W9_52506, TX(6135)}), TX(5791)})}; invoke(t102775, NM(2732), SITE(67679), t102776, uint32_t(3)); }); });
(void)({ const Value t102777 = p_52503; ({ const Value t102778[] = {S44_52504, Value(57.0), Value(13.5), W9_52506, made(SHAPE(1296), {made(SHAPE(1269), {Value(0.56), Value(0.15), Value(1.0)}), TX(5888)})}; invoke(t102777, NM(2733), SITE(67680), t102778, uint32_t(5)); }); });
(void)({ const Value t102779 = p_52503; ({ const Value t102780[] = {S44_52504, get(S44_52504, NM(24), SITE(67681)), get(S44_52504, NM(130), SITE(67682)), Value(69.0), Value(3.4), TX(6062)}; invoke(t102779, NM(1112), SITE(67683), t102780, uint32_t(6)); }); });
Value a2_52507 = ({ const Value t102781 = p_52503; ({ const Value t102782[] = {S44_52504, Value((num(get(S44_52504, NM(24), SITE(67684))) - 1000.0))}; invoke(t102781, NM(1502), SITE(67685), t102782, uint32_t(2)); }); }); double c2_52508 = std::cos(num(a2_52507)); double s2_52509 = std::sin(num(a2_52507));
(void)({ const Value t102783 = p_52503; ({ const Value t102784[] = {TX(6136), Value(4.4), Value((c2_52508 * 72.0)), Value((2.0 + (s2_52509 * 72.0))), Value((c2_52508 * 81.0)), Value((2.0 + (s2_52509 * 81.0)))}; invoke(t102783, NM(49), SITE(67686), t102784, uint32_t(6)); }); });
(void)({ const Value t102785 = p_52503; ({ const Value t102786[] = {add(TX(5777), get(S44_52504, NM(2734), SITE(67687))), Value(0.0), Value((-24.0)), Value(7.4), TX(6137), made(SHAPE(1299), {Value(52.0)})}; invoke(t102785, NM(440), SITE(67688), t102786, uint32_t(6)); }); });
return undefined;
}
// doomOf 4317
Value w7342(const Call& c) { Globals& G = *now_; (void)c;     Value place9_52523 = c[0]; 
return ({ const Value t102822 = ({ const Value t102820 = ({ const Value t102818 = global(NM(50), SITE(67709)); ({ const Value t102819[] = {G.DOOMED_131}; invoke(t102818, NM(112), SITE(67710), t102819, uint32_t(1)); }); }); ({ const Value t102821[] = {Value(function(w7343, "", 1, {place9_52523}, 2))}; invoke(t102820, NM(208), SITE(67711), t102821, uint32_t(1)); }); }); truthy(t102822) ? t102822 : TX(2); });
}
// constructor 4407
Value w7354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52585 = c[0]; Value k_52586 = c[1]; 
(void)({ const Value t102886 = x_52585; set(self, NM(7), t102886, SITE(67747)); t102886; });
(void)({ const Value t102887 = k_52586; set(self, NM(152), t102887, SITE(67748)); t102887; });
return self;
}
// back 5433
Value w7469(const Call& c) { Globals& G = *now_; (void)c;     Value p_53234 = c[0]; Value S44_53235 = c[1]; 
(void)({ const Value t104344 = p_53234; ({ const Value t104345[] = {row({-141.0, 30.0, -126.0, -56.0, -64.0, -99.0, 60.0, -99.0, 122.0, -56.0, 141.0, 30.0, 122.0, 99.0, -122.0, 99.0}), listed({Value(40.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(40.0), Value(26.0), Value(26.0)}), TX(5802), TX(6300), Value(1.4)}; invoke(t104344, NM(581), SITE(68714), t104345, uint32_t(5)); }); });
(void)({ const Value t104346 = p_53234; ({ const Value t104347[] = {row({-133.0, 30.0, -119.0, -52.0, -60.0, -92.0, 56.0, -92.0, 115.0, -52.0, 133.0, 30.0, 116.0, 92.0, -116.0, 92.0}), listed({Value(38.0), Value(56.0), Value(56.0), Value(56.0), Value(56.0), Value(38.0), Value(22.0), Value(22.0)}), TX(5540)}; invoke(t104346, NM(581), SITE(68715), t104347, uint32_t(3)); }); });
(void)({ const Value t104348 = p_53234; ({ const Value t104349[] = {Value(73.0), Value(16.0), Value(60.0), ({ const Value t104350 = p_53234; ({ const Value t104351[] = {Value(73.0), Value(16.0), Value(60.0)}; invoke(t104350, NM(1847), SITE(68716), t104351, uint32_t(3)); }); })}; invoke(t104348, NM(349), SITE(68717), t104349, uint32_t(4)); }); });
(void)({ const Value t104352 = p_53234; ({ const Value t104353[] = {Value(73.0), Value(16.0), Value(58.0), TX(6301), TX(6302)}; invoke(t104352, NM(914), SITE(68718), t104353, uint32_t(5)); }); });
(void)({ const Value t104354 = p_53234; ({ const Value t104355[] = {Value((-36.0)), Value(4.0), Value(92.0), ({ const Value t104356 = p_53234; ({ const Value t104357[] = {Value((-36.0)), Value(4.0), Value(92.0)}; invoke(t104356, NM(1847), SITE(68719), t104357, uint32_t(3)); }); })}; invoke(t104354, NM(349), SITE(68720), t104355, uint32_t(4)); }); });
(void)({ const Value t104358 = p_53234; ({ const Value t104359[] = {Value((-36.0)), Value(4.0), Value(89.5), TX(6303), TX(6304)}; invoke(t104358, NM(914), SITE(68721), t104359, uint32_t(5)); }); });
(void)({ const Value t104360 = p_53234; ({ const Value t104361[] = {S44_53235, get(S44_53235, NM(24), SITE(68722)), get(S44_53235, NM(130), SITE(68723)), Value(84.0), Value(7.0), TX(6305)}; invoke(t104360, NM(1112), SITE(68724), t104361, uint32_t(6)); }); });
(void)({ const Value t104362 = p_53234; ({ const Value t104363[] = {S44_53235, Value(88.0), made(SHAPE(1298), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(6306), TX(6306), TX(6307)})})}; invoke(t104362, NM(2732), SITE(68725), t104363, uint32_t(3)); }); });
(void)({ const Value t104364 = p_53234; ({ const Value t104365[] = {S44_53235, Value(62.0), Value(14.0), TX(6306), made(SHAPE(1296), {({ Obj* t104366 = object(2); copyInto(t104366, G.SANS_166); t104366->put(NM(2709), Value(0.14)); Value{t104366}; }), TX(6305)})}; invoke(t104364, NM(2733), SITE(68726), t104365, uint32_t(5)); }); });
(void)({ const Value t104367 = p_53234; ({ const Value t104368[] = {add(add(TX(6274), get(S44_53235, NM(2734), SITE(68727))), TX(5425)), Value((-36.0)), Value(30.0), Value(8.0), TX(5833), made(SHAPE(1220), {Value(1.0)})}; invoke(t104367, NM(440), SITE(68728), t104368, uint32_t(6)); }); });
(void)({ const Value t104369 = p_53234; ({ const Value t104370[] = {Value((-66.0)), Value(46.0), Value(60.0), Value(28.0), Value(3.0), TX(6308), TX(6309)}; invoke(t104369, NM(154), SITE(68729), t104370, uint32_t(7)); }); });
for (Walk t104371(listed({listed({Value((-12.0)), TX(2089), TX(1387)}), listed({Value(45.0), TX(1827), TX(2091)})})); t104371.next();) { const Value t104372 = listOf(t104371.now()); Value y_53236 = element(t104372, 0.0); Value hi_53237 = element(t104372, 1.0); Value lo_53238 = element(t104372, 2.0);
{
{ double i_53239 = 0.0;
for (; (i_53239 <= 4.0); (i_53239 = (i_53239 + 1.0))) {
{
Value an2_53240 = ({ const Value t104374[] = {Value((62.0 + (i_53239 * 14.0)))}; call(G.clk_137, undefined, t104374, uint32_t(1)); }); double c2_53241 = std::cos(num(an2_53240)); double q2_53242 = std::sin(num(an2_53240));
(void)({ const Value t104375 = p_53234; ({ const Value t104376[] = {(({ double t104377 = i_53239; (t104377 == (less(y_53236, Value(0.0), 0) ? 0.0 : 4.0)); }) ? TX(6305) : TX(6306)), Value((truthy(Jmod(i_53239, 2.0)) ? 1.2 : 2.4)), Value((75.0 + (c2_53241 * 34.0))), add(y_53236, Value((q2_53242 * 34.0))), Value((75.0 + (c2_53241 * 43.0))), add(y_53236, Value((q2_53242 * 43.0)))}; invoke(t104375, NM(49), SITE(68730), t104376, uint32_t(6)); }); });
}
} }
(void)({ const Value t104378 = p_53234; ({ const Value t104379[] = {hi_53237, Value(91.0), Value((num(y_53236) - 18.0)), Value(7.6), TX(6306), made(SHAPE(1313), {Value(700.0)})}; invoke(t104378, NM(39), SITE(68731), t104379, uint32_t(6)); }); });
(void)({ const Value t104380 = p_53234; ({ const Value t104381[] = {lo_53238, Value(91.0), add(y_53236, Value(18.0)), Value(7.6), TX(6306), made(SHAPE(1313), {Value(700.0)})}; invoke(t104380, NM(39), SITE(68732), t104381, uint32_t(6)); }); });
}
}
return undefined;
}
// front 5781
Value w7491(const Call& c) { Globals& G = *now_; (void)c;     Value p_53360 = c[0]; Value S44_53361 = c[1]; 
Value R6_53362 = get(S44_53361, NM(24), SITE(69068));
(void)({ const double t104914 = 0.9; set(get(p_53360, NM(7), SITE(69069)), NM(30), Value(t104914), SITE(69070)); t104914; });
(void)({ const Value t104915 = p_53360; ({ const Value t104916[] = {S44_53361, Value((num(R6_53362) * 0.54)), Value((num(R6_53362) * 0.86)), Value(81.6), Value(4.4), TX(6404)}; invoke(t104915, NM(1112), SITE(69071), t104916, uint32_t(6)); }); });
(void)({ const Value t104917 = p_53360; ({ const Value t104918[] = {S44_53361, Value((num(R6_53362) * 0.86)), R6_53362, Value(81.6), Value(4.4), TX(6405)}; invoke(t104917, NM(1112), SITE(69072), t104918, uint32_t(6)); }); });
Value a2_53363 = ({ const Value t104919 = p_53360; ({ const Value t104920[] = {S44_53361, R6_53362}; invoke(t104919, NM(1502), SITE(69073), t104920, uint32_t(2)); }); }); double c2_53364 = std::cos(num(a2_53363)); double s2_53365 = std::sin(num(a2_53363));
(void)({ const Value t104921 = p_53360; ({ const Value t104922[] = {TX(6406), Value(4.4), Value((c2_53364 * 64.0)), Value((s2_53365 * 64.0)), Value((c2_53364 * 84.0)), Value((s2_53365 * 84.0))}; invoke(t104921, NM(49), SITE(69074), t104922, uint32_t(6)); }); });
Value b_53366 = ({ const Value t104923[] = {Value((-149.0))}; call(G.clk_137, undefined, t104923, uint32_t(1)); }); double d_53367 = std::cos(num(b_53366)); double e_53368 = std::sin(num(b_53366));
(void)({ const Value t104924 = p_53360; ({ const Value t104925[] = {TX(6407), Value(2.6), Value((d_53367 * 78.0)), Value((e_53368 * 78.0)), Value((d_53367 * 92.0)), Value((e_53368 * 92.0))}; invoke(t104924, NM(49), SITE(69075), t104925, uint32_t(6)); }); });
(void)({ const double t104926 = 1.0; set(get(p_53360, NM(7), SITE(69076)), NM(30), Value(t104926), SITE(69077)); t104926; });
return undefined;
}
// V 6059
Value w7512(const Call& c) { Globals& G = *now_; (void)c;     Value D11_53495 = c[0]; 
double top3_53496 = ({ Value t105284 = ({ const Value t105283 = get(get(D11_53495, NM(1137), SITE(69299)), NM(2524), SITE(69300)); truthy(t105283) ? t105283 : Value(256.0); }); (num(t105284) * num(get(G.U_21, NM(152), SITE(69301)))); }); double st6_53497 = ((top3_53496 > 170.0) ? 40.0 : 20.0);
return made(SHAPE(1366), {Value(74.0), Value(0.0), Value((-128.0)), Value(128.0), Value((std::ceil((top3_53496 / st6_53497)) * st6_53497)), Value(st6_53497), Value(1.0), Value(1000000000.0)});
}
// function 6374
Value w7544(const Call& c) { (void)c;   const double top3_53636 = num(c.fn->held_()[0]);  Value q2_53640 = c[0]; 
return Value(((top3_53636 / num(q2_53640)) <= 6.5));
}
// wear 7318
Value w7642(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54123 = c[0]; Value a2_54124 = restArgs(c, 1); 
(void)({ const Value t107108 = x_54123; invoke(t107108, NM(35), SITE(70792), nullptr, uint32_t(0)); });
(void)({ const Value t107109 = TX(2070); set(x_54123, NM(37), t107109, SITE(70793)); t107109; });
(void)({ const double t107110 = (4.0 * num(get(get(self, NM(103), SITE(70794)), NM(550), SITE(70795)))); set(x_54123, NM(25), Value(t107110), SITE(70796)); t107110; });
(void)({ Arr* t107111 = array(2); t107111->push(x_54123); spread(t107111, a2_54124); const Value t107111r = call(G.wear_112, undefined, t107111->a, uint32_t(t107111->n)); keep(t107111); t107111r; });
(void)({ const Value t107112 = x_54123; invoke(t107112, NM(40), SITE(70797), nullptr, uint32_t(0)); });
return undefined;
}
// function 8280
Value w7766(const Call& c) { (void)c;   const Value l_54615 = c.fn->held_()[0]; Box* n3_54616 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_54615, ({ const double t108114 = num(n3_54616->v); n3_54616->v = Value((t108114 + 1.0)); t108114; }));
}
// p 11036
Value f8023(Value x_55919, double y_55920, Value z_55921, Value y12_55913, Value y02_55910, Value x12_55912, Value lift6_55916) { 
return listed({x_55919, add((truthy(y_55920) ? y12_55913 : y02_55910), (equal(x_55919, x12_55912) ? lift6_55916 : Value(0.0))), z_55921});
}
// lid 14762
Value w8331(const Call& c) { (void)c;     Value P15_56734 = c[0]; 
(void)({ const Value t114634 = P15_56734; ({ const Value t114635[] = {TX(7142), TX(165), Value(0.92)}; invoke(t114634, NM(116), SITE(74938), t114635, uint32_t(3)); }); });
(void)({ const Value t114636 = P15_56734; ({ const Value t114637[] = {TX(7143), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t114636, NM(116), SITE(74939), t114637, uint32_t(3)); }); });
return undefined;
}
// hull 16265
Value w8453(const Call& c) { Globals& G = *now_; (void)c;     Value sec7_57041 = c[0]; Value low9_57042 = c[1]; 
return ({ const Value t116375[] = {({ Value t116380 = add(low9_57042, TX(67)); add(t116380, ({ const Value t116378 = ({ const Value t116376 = sec7_57041; ({ const Value t116377[] = {Value(function(w8454, "", 1, {}, 2))}; invoke(t116376, NM(16), SITE(75552), t116377, uint32_t(1)); }); }); ({ const Value t116379[] = {TX(67)}; invoke(t116378, NM(17), SITE(75553), t116379, uint32_t(1)); }); })); })}; call(G.m_577, undefined, t116375, uint32_t(1)); });
}
// HAND 19718
Value w8555(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57710 = c[0]; 
Value d_57711 = ({ const Value t121004[] = {({ const Value t121005[] = {get(a2_57710, NM(183), SITE(77187)), get(a2_57710, NM(2878), SITE(77188))}; call(G.sub_627, undefined, t121005, uint32_t(2)); })}; call(G.unit2_630, undefined, t121004, uint32_t(1)); });
return listed({({ const Value t121006[] = {({ const Value t121007[] = {get(a2_57710, NM(605), SITE(77189)), get(a2_57710, NM(2878), SITE(77190)), Value(0.8)}; call(G.at2_635, undefined, t121007, uint32_t(3)); }), Value(3.9), Value(3.9)}; call(G.st_636, undefined, t121006, uint32_t(3)); }), ({ const Value t121008[] = {get(a2_57710, NM(2878), SITE(77191)), Value(3.6), Value(3.8)}; call(G.st_636, undefined, t121008, uint32_t(3)); }), ({ const Value t121009[] = {({ const Value t121010[] = {get(a2_57710, NM(183), SITE(77192)), d_57711, Value((-2.6))}; call(G.add_626, undefined, t121010, uint32_t(3)); }), Value(4.3), Value(4.6)}; call(G.st_636, undefined, t121009, uint32_t(3)); }), ({ const Value t121011[] = {({ const Value t121012[] = {get(a2_57710, NM(183), SITE(77193)), d_57711, Value(1.2)}; call(G.add_626, undefined, t121012, uint32_t(3)); }), Value(4.3), Value(4.6)}; call(G.st_636, undefined, t121011, uint32_t(3)); }), ({ const Value t121013[] = {({ const Value t121014[] = {get(a2_57710, NM(183), SITE(77194)), d_57711, Value(3.4)}; call(G.add_626, undefined, t121014, uint32_t(3)); }), Value(2.8), Value(3.8)}; call(G.st_636, undefined, t121013, uint32_t(3)); })});
}
// LEG 19722
Value w8556(const Call& c) { Globals& G = *now_; (void)c;     Value l_57712 = c[0]; 
return listed({({ const Value t121015[] = {({ const Value t121016[] = {get(l_57712, NM(246), SITE(77195)), get(l_57712, NM(250), SITE(77196)), Value(0.02)}; call(G.at2_635, undefined, t121016, uint32_t(3)); }), Value(10.2), Value(9.4)}; call(G.st_636, undefined, t121015, uint32_t(3)); }), ({ const Value t121017[] = {({ const Value t121018[] = {get(l_57712, NM(246), SITE(77197)), get(l_57712, NM(250), SITE(77198)), Value(0.35)}; call(G.at2_635, undefined, t121018, uint32_t(3)); }), Value(9.3), Value(8.6)}; call(G.st_636, undefined, t121017, uint32_t(3)); }), ({ const Value t121019[] = {({ const Value t121020[] = {get(l_57712, NM(246), SITE(77199)), get(l_57712, NM(250), SITE(77200)), Value(0.75)}; call(G.at2_635, undefined, t121020, uint32_t(3)); }), Value(7.5), Value(7.0)}; call(G.st_636, undefined, t121019, uint32_t(3)); }), ({ const Value t121021[] = {({ const Value t121022[] = {get(l_57712, NM(246), SITE(77201)), get(l_57712, NM(250), SITE(77202)), Value(0.95)}; call(G.at2_635, undefined, t121022, uint32_t(3)); }), Value(6.7), Value(6.4)}; call(G.st_636, undefined, t121021, uint32_t(3)); }), ({ const Value t121023[] = {({ const Value t121024[] = {get(l_57712, NM(250), SITE(77203)), get(l_57712, NM(262), SITE(77204)), Value(0.08)}; call(G.at2_635, undefined, t121024, uint32_t(3)); }), Value(6.5), Value(6.2)}; call(G.st_636, undefined, t121023, uint32_t(3)); }), ({ const Value t121025[] = {({ const Value t121026[] = {get(l_57712, NM(250), SITE(77205)), get(l_57712, NM(262), SITE(77206)), Value(0.3)}; call(G.at2_635, undefined, t121026, uint32_t(3)); }), Value(6.3), Value(5.9)}; call(G.st_636, undefined, t121025, uint32_t(3)); }), ({ const Value t121027[] = {({ const Value t121028[] = {get(l_57712, NM(250), SITE(77207)), get(l_57712, NM(262), SITE(77208)), Value(0.62)}; call(G.at2_635, undefined, t121028, uint32_t(3)); }), Value(5.3), Value(5.0)}; call(G.st_636, undefined, t121027, uint32_t(3)); }), ({ const Value t121029[] = {({ const Value t121030[] = {get(l_57712, NM(250), SITE(77209)), get(l_57712, NM(262), SITE(77210)), Value(0.92)}; call(G.at2_635, undefined, t121030, uint32_t(3)); }), Value(4.5), Value(4.4)}; call(G.st_636, undefined, t121029, uint32_t(3)); })});
}
// rear 26342
Value w8745(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58358 = c[0]; 
(void)({ const Value t123741 = P15_58358; ({ const Value t123742[] = {({ const Value t123743[] = {Value((-58.0)), Value(17.0), Value(116.0), Value(14.0)}; call(G.box4_742, undefined, t123743, uint32_t(4)); }), TX(70)}; invoke(t123741, NM(116), SITE(78294), t123742, uint32_t(2)); }); });
(void)({ const Value t123744 = P15_58358; ({ const Value t123745[] = {Value(66.6), Value(29.2), Value(18.6)}; invoke(t123744, NM(150), SITE(78295), t123745, uint32_t(3)); }); });
(void)({ const Value t123746 = P15_58358; ({ const Value t123747[] = {({ const Value t123748[] = {Value((-50.0)), Value(17.0), Value(40.0), Value(8.0), Value(3.0)}; call(G.box4_742, undefined, t123748, uint32_t(5)); }), Value(17.0), Value(25.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t123746, NM(127), SITE(78296), t123747, uint32_t(4)); }); });
(void)({ const Value t123749[] = {P15_58358, ({ const Value t123750[] = {G.E58r_765}; call(G.half_737, undefined, t123750, uint32_t(1)); }), Value(157.2), Value(23.0), Value(135.0), Value(86.0)}; call(G.paint_744, undefined, t123749, uint32_t(6)); });
(void)({ const Value t123751 = P15_58358; ({ const Value t123752[] = {({ const Value t123753[] = {TX(8516)}; call(G.run2_740, undefined, t123753, uint32_t(1)); }), Value(0.45), TX(123), Value(0.65)}; invoke(t123751, NM(128), SITE(78297), t123752, uint32_t(4)); }); });
(void)({ const Value t123754 = P15_58358; ({ const Value t123755[] = {({ const Value t123756[] = {TX(8517)}; call(G.shut_739, undefined, t123756, uint32_t(1)); }), TX(70), Value(0.5)}; invoke(t123754, NM(129), SITE(78298), t123755, uint32_t(3)); }); });
(void)({ const Value t123757[] = {P15_58358, ({ const Value t123758[] = {TX(8518)}; call(G.half_737, undefined, t123758, uint32_t(1)); }), ({ const Value t123759[] = {TX(8519)}; call(G.half_737, undefined, t123759, uint32_t(1)); }), Value(87.0), Value(125.0)}; call(G.pane2_746, undefined, t123757, uint32_t(5)); });
(void)({ const Value t123760 = P15_58358; ({ const Value t123761[] = {({ const Value t123762[] = {TX(8520)}; call(G.half_737, undefined, t123762, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t123760, NM(116), SITE(78299), t123761, uint32_t(2)); }); });
(void)({ const Value t123763 = P15_58358; ({ const Value t123764[] = {({ const Value t123765[] = {TX(8521)}; call(G.arch_738, undefined, t123765, uint32_t(1)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.5)}; invoke(t123763, NM(117), SITE(78300), t123764, uint32_t(4)); }); });
(void)({ const Value t123766 = P15_58358; ({ const Value t123767[] = {({ const Value t123768[] = {TX(8522)}; call(G.shut_739, undefined, t123768, uint32_t(1)); }), TX(70)}; invoke(t123766, NM(116), SITE(78301), t123767, uint32_t(2)); }); });
(void)({ const Value t123769 = P15_58358; ({ const Value t123770[] = {({ const Value t123771[] = {TX(8523)}; call(G.shut_739, undefined, t123771, uint32_t(1)); }), TX(70)}; invoke(t123769, NM(129), SITE(78302), t123770, uint32_t(2)); }); });
(void)({ const Value t123772 = P15_58358; ({ const Value t123773[] = {({ const Value t123774[] = {TX(8524)}; call(G.half_737, undefined, t123774, uint32_t(1)); }), Value(53.0), Value(68.4), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(54.0), Value(57.0), Value(60.0)})})})}; invoke(t123772, NM(127), SITE(78303), t123773, uint32_t(4)); }); });
for (Walk t123775(listed({Value(55.4), Value(57.4), Value(59.4), Value(61.4), Value(63.4), Value(65.4), Value(67.0)})); t123775.next();) { Value y_58359 = t123775.now();
(void)({ const Value t123776 = P15_58358; ({ const Value t123777[] = {glue({TX(8525), y_58359, TX(8526)}), Value(0.4), TX(70), Value(0.75)}; invoke(t123776, NM(117), SITE(78304), t123777, uint32_t(4)); }); });
}
(void)({ const Value t123778 = P15_58358; ({ const Value t123779[] = {({ const Value t123780[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov4_741, undefined, t123780, uint32_t(3)); }), TX(70)}; invoke(t123778, NM(116), SITE(78305), t123779, uint32_t(2)); }); });
(void)({ const Value t123781 = P15_58358; ({ const Value t123782[] = {({ const Value t123783[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov4_741, undefined, t123783, uint32_t(3)); }), Value(0.35), TX(129), Value(0.6)}; invoke(t123781, NM(117), SITE(78306), t123782, uint32_t(4)); }); });
(void)({ const Value t123784 = P15_58358; ({ const Value t123785[] = {TX(143), ({ const Value t123786[] = {TX(8527)}; call(G.shut_739, undefined, t123786, uint32_t(1)); }), listed({Value(196.0), Value(78.0), Value(30.0)})}; invoke(t123784, NM(133), SITE(78307), t123785, uint32_t(3)); }); });
(void)({ const Value t123787 = P15_58358; ({ const Value t123788[] = {TX(60), ({ const Value t123789[] = {TX(8528)}; call(G.shut_739, undefined, t123789, uint32_t(1)); }), listed({Value(156.0), Value(24.0), Value(24.0)})}; invoke(t123787, NM(133), SITE(78308), t123788, uint32_t(3)); }); });
(void)({ const Value t123790 = P15_58358; ({ const Value t123791[] = {TX(144), ({ const Value t123792[] = {TX(8529)}; call(G.shut_739, undefined, t123792, uint32_t(1)); }), listed({Value(188.0), Value(176.0), Value(172.0)})}; invoke(t123790, NM(133), SITE(78309), t123791, uint32_t(3)); }); });
(void)({ const Value t123793 = P15_58358; ({ const Value t123794[] = {({ const Value t123795[] = {TX(8530)}; call(G.shut_739, undefined, t123795, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t123793, NM(129), SITE(78310), t123794, uint32_t(2)); }); });
for (Walk t123796(listed({Value(57.2), Value(62.6), Value(65.0)})); t123796.next();) { Value y_58360 = t123796.now();
(void)({ const Value t123797 = P15_58358; ({ const Value t123798[] = {glue({TX(8531), y_58360, TX(8532)}), Value(0.25), TX(70), Value(0.4)}; invoke(t123797, NM(128), SITE(78311), t123798, uint32_t(4)); }); });
}
(void)({ const Value t123799 = P15_58358; ({ const Value t123800[] = {({ const Value t123801[] = {TX(8533)}; call(G.shut_739, undefined, t123801, uint32_t(1)); }), Value(62.0), Value(68.4), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t123799, NM(135), SITE(78312), t123800, uint32_t(4)); }); });
(void)({ const Value t123802 = P15_58358; ({ const Value t123803[] = {({ const Value t123804[] = {TX(8534)}; call(G.shut_739, undefined, t123804, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t123802, NM(129), SITE(78313), t123803, uint32_t(2)); }); });
(void)({ const Value t123805 = P15_58358; ({ const Value t123806[] = {({ const Value t123807[] = {TX(8535)}; call(G.half_737, undefined, t123807, uint32_t(1)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t123805, NM(127), SITE(78314), t123806, uint32_t(4)); }); });
(void)({ const Value t123808 = P15_58358; ({ const Value t123809[] = {({ const Value t123810[] = {TX(8536)}; call(G.arch_738, undefined, t123810, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t123808, NM(117), SITE(78315), t123809, uint32_t(4)); }); });
(void)({ const Value t123811 = P15_58358; ({ const Value t123812[] = {({ const Value t123813[] = {TX(8537)}; call(G.arch_738, undefined, t123813, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t123811, NM(117), SITE(78316), t123812, uint32_t(4)); }); });
(void)({ const Value t123814 = P15_58358; ({ const Value t123815[] = {({ const Value t123816[] = {TX(8538)}; call(G.arch_738, undefined, t123816, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t123814, NM(117), SITE(78317), t123815, uint32_t(4)); }); });
(void)({ const Value t123817 = P15_58358; ({ const Value t123818[] = {({ const Value t123819[] = {Value(31.0), Value(33.6), Value(12.6), Value(6.4), Value(0.8)}; call(G.box4_742, undefined, t123819, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t123817, NM(129), SITE(78318), t123818, uint32_t(3)); }); });
(void)({ const Value t123820 = P15_58358; ({ const Value t123821[] = {({ const Value t123822[] = {Value(31.6), Value(34.2), Value(11.4), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t123822, uint32_t(5)); }), listed({Value(112.0), Value(20.0), Value(20.0)})}; invoke(t123820, NM(129), SITE(78319), t123821, uint32_t(2)); }); });
(void)({ const Value t123823 = P15_58358; ({ const Value t123824[] = {({ const Value t123825[] = {TX(8539)}; call(G.half_737, undefined, t123825, uint32_t(1)); }), TX(70), Value(0.45)}; invoke(t123823, NM(116), SITE(78320), t123824, uint32_t(3)); }); });
(void)({ const Value t123826 = P15_58358; ({ const Value t123827[] = {Value(0.0), Value(35.6), Value(52.0), Value(11.0)}; invoke(t123826, NM(136), SITE(78321), t123827, uint32_t(4)); }); });
(void)({ const Value t123828 = P15_58358; ({ const Value t123829[] = {({ const Value t123830[] = {TX(8540)}; call(G.arch_738, undefined, t123830, uint32_t(1)); }), Value(0.35), TX(123), Value(0.35)}; invoke(t123828, NM(117), SITE(78322), t123829, uint32_t(4)); }); });
(void)({ const Value t123831 = P15_58358; ({ const Value t123832[] = {({ const Value t123833[] = {TX(8541)}; call(G.shut_739, undefined, t123833, uint32_t(1)); }), TX(70)}; invoke(t123831, NM(116), SITE(78323), t123832, uint32_t(2)); }); });
(void)({ const Value t123834 = P15_58358; ({ const Value t123835[] = {Value((-49.4)), Value(25.4), Value(2.7), Value(2.7), Value(false)}; invoke(t123834, NM(153), SITE(78324), t123835, uint32_t(5)); }); });
(void)({ const Value t123836 = P15_58358; ({ const Value t123837[] = {({ const Value t123838[] = {TX(8542)}; call(G.run2_740, undefined, t123838, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t123836, NM(128), SITE(78325), t123837, uint32_t(4)); }); });
return undefined;
}
// disc 27460
Value w8804(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58611 = c[0]; Value x_58612 = c[1]; Value y_58613 = c[2]; Value r4_58614 = c[3]; Value t125917 = c[4]; if (t125917.undef()) t125917 = TX(128); Value c2_58615 = t125917; 
(void)({ const Value t125918 = P15_58611; ({ const Value t125919[] = {glue({TX(89), x_58612, TX(1), ({ const Value t125920[] = {Value((num(y_58613) - num(r4_58614)))}; call(G.R2_778, undefined, t125920, uint32_t(1)); }), TX(7680), ({ const Value t125921[] = {add(y_58613, r4_58614)}; call(G.R2_778, undefined, t125921, uint32_t(1)); })}), Value(0.8), TX(70), Value(0.7)}; invoke(t125918, NM(128), SITE(79051), t125919, uint32_t(4)); }); });
(void)({ const Value t125922 = P15_58611; ({ const Value t125923[] = {glue({TX(89), x_58612, TX(1), ({ const Value t125924[] = {Value((num(y_58613) - num(r4_58614)))}; call(G.R2_778, undefined, t125924, uint32_t(1)); }), TX(7680), ({ const Value t125925[] = {add(y_58613, r4_58614)}; call(G.R2_778, undefined, t125925, uint32_t(1)); })}), Value(0.55), c2_58615, Value(1.0)}; invoke(t125922, NM(128), SITE(79052), t125923, uint32_t(4)); }); });
return undefined;
}
// rear 27660
Value w8819(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58666 = c[0]; 
(void)({ const Value t126021[] = {P15_58666, glue({TX(8900)})}; call(G.draw_786, undefined, t126021, uint32_t(2)); });
(void)({ const Value t126022 = P15_58666; ({ const Value t126023[] = {({ const Value t126024[] = {Value(41.0), Value(118.4), Value(5.5), Value(3.5)}; call(G.ov4_741, undefined, t126024, uint32_t(4)); }), TX(128)}; invoke(t126022, NM(129), SITE(79108), t126023, uint32_t(2)); }); });
(void)({ const Value t126025 = P15_58666; ({ const Value t126026[] = {({ const Value t126027[] = {Value(41.0), Value(118.4), Value(5.5), Value(3.5)}; call(G.ov4_741, undefined, t126027, uint32_t(4)); }), Value(114.0), Value(122.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126025, NM(135), SITE(79109), t126026, uint32_t(4)); }); });
(void)({ const Value t126028[] = {P15_58666, glue({TX(8901)})}; call(G.draw_786, undefined, t126028, uint32_t(2)); });
{ double y_58667 = 49.0;
for (; (y_58667 < 65.0); (void)(y_58667 = (y_58667 + 2.2))) {
(void)({ const Value t126030 = P15_58666; ({ const Value t126031[] = {glue({TX(7076), ({ const Value t126032[] = {Value(y_58667)}; call(G.R2_778, undefined, t126032, uint32_t(1)); }), TX(7337), ({ const Value t126033[] = {Value((19.0 - (std::fabs((y_58667 - 54.0)) * 0.22)))}; call(G.R2_778, undefined, t126033, uint32_t(1)); })}), Value(0.5), TX(70), Value(0.5)}; invoke(t126030, NM(128), SITE(79110), t126031, uint32_t(4)); }); });
} }
for (Walk t126034(listed({listed({Value(19.4), Value(17.4), Value(4.2)}), listed({Value(18.6), Value(29.6), Value(4.7)})})); t126034.next();) { const Value t126035 = listOf(t126034.now()); Value x_58668 = element(t126035, 0.0); Value y_58669 = element(t126035, 1.0); Value r4_58670 = element(t126035, 2.0);
{
(void)({ const Value t126036 = P15_58666; ({ const Value t126037[] = {({ const Value t126038[] = {x_58668, y_58669, r4_58670}; call(G.ov4_741, undefined, t126038, uint32_t(3)); }), TX(116)}; invoke(t126036, NM(116), SITE(79111), t126037, uint32_t(2)); }); });
(void)({ const Value t126039 = P15_58666; ({ const Value t126040[] = {({ const Value t126041[] = {x_58668, y_58669, r4_58670}; call(G.ov4_741, undefined, t126041, uint32_t(3)); }), Value((num(y_58669) - num(r4_58670))), add(y_58669, r4_58670), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)}), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t126039, NM(127), SITE(79112), t126040, uint32_t(4)); }); });
(void)({ const Value t126042 = P15_58666; ({ const Value t126043[] = {({ const Value t126044[] = {x_58668, y_58669, r4_58670}; call(G.ov4_741, undefined, t126044, uint32_t(3)); }), Value(0.35), TX(70), Value(0.65)}; invoke(t126042, NM(117), SITE(79113), t126043, uint32_t(4)); }); });
(void)({ const Value t126045 = P15_58666; ({ const Value t126046[] = {({ const Value t126047[] = {x_58668, y_58669, Value((num(r4_58670) * 0.7))}; call(G.ov4_741, undefined, t126047, uint32_t(3)); }), TX(70)}; invoke(t126045, NM(116), SITE(79114), t126046, uint32_t(2)); }); });
(void)({ const Value t126048 = P15_58666; ({ const Value t126049[] = {({ const Value t126050[] = {x_58668, y_58669, Value((num(r4_58670) * 0.7))}; call(G.ov4_741, undefined, t126050, uint32_t(3)); }), Value(0.4), TX(128), Value(0.8)}; invoke(t126048, NM(117), SITE(79115), t126049, uint32_t(4)); }); });
}
}
(void)({ const Value t126051[] = {P15_58666, Value(32.2), Value(14.0), Value(2.0)}; call(G.tyre2_788, undefined, t126051, uint32_t(4)); });
(void)({ const Value t126052 = P15_58666; ({ const Value t126053[] = {TX(8902), Value(0.5), listed({Value(222.0), Value(222.0), Value(214.0)}), Value(0.9)}; invoke(t126052, NM(128), SITE(79116), t126053, uint32_t(4)); }); });
(void)({ const Value t126054[] = {P15_58666, glue({TX(8903)})}; call(G.draw_786, undefined, t126054, uint32_t(2)); });
(void)({ const Value t126055 = P15_58666; ({ const Value t126056[] = {({ const Value t126057[] = {TX(8904)}; call(G.half_737, undefined, t126057, uint32_t(1)); }), Value(33.0), Value(73.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126055, NM(127), SITE(79117), t126056, uint32_t(4)); }); });
(void)({ const Value t126058 = P15_58666; ({ const Value t126059[] = {TX(8905), Value(0.8), TX(92), Value(0.1)}; invoke(t126058, NM(128), SITE(79118), t126059, uint32_t(4)); }); });
(void)({ const Value t126060 = P15_58666; ({ const Value t126061[] = {Value(0.0), Value(42.6), Value(18.0), Value(10.4)}; invoke(t126060, NM(136), SITE(79119), t126061, uint32_t(4)); }); });
return undefined;
}
// front 28359
Value w8853(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58815 = c[0]; 
Value D11_58816 = ({ const Value t126680[] = {G.F9_814}; call(G.sym_803, undefined, t126680, uint32_t(1)); });
(void)({ const Value t126681 = P15_58815; ({ const Value t126682[] = {Value(73.6), Value(30.8), Value(20.5)}; invoke(t126681, NM(150), SITE(79317), t126682, uint32_t(3)); }); });
(void)({ const Value t126683 = P15_58815; ({ const Value t126684[] = {D11_58816}; invoke(t126683, NM(116), SITE(79318), t126684, uint32_t(1)); }); });
(void)({ const Value t126685[] = {P15_58815, D11_58816, Value(84.7), Value(16.0), Value(142.5)}; call(G.round6_807, undefined, t126685, uint32_t(5)); });
(void)({ const Value t126686[] = {P15_58815, TX(9003), TX(9004), Value(92.0), Value(135.0)}; call(G.pane3_810, undefined, t126686, uint32_t(5)); });
(void)({ const Value t126687 = P15_58815; ({ const Value t126688[] = {TX(9005), Value(0.9), TX(70), Value(1.0)}; invoke(t126687, NM(117), SITE(79319), t126688, uint32_t(4)); }); });
(void)({ const Value t126689 = P15_58815; ({ const Value t126690[] = {TX(9006), Value(0.9), TX(70), Value(1.0)}; invoke(t126689, NM(117), SITE(79320), t126690, uint32_t(4)); }); });
Value N8_58817 = TX(9007);
(void)({ const Value t126691 = P15_58815; ({ const Value t126692[] = {N8_58817, Value(65.0), Value(95.0), listed({listed({Value(0.0), TX(113), Value(0.75)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.18)})})}; invoke(t126691, NM(127), SITE(79321), t126692, uint32_t(4)); }); });
(void)({ const Value t126693 = P15_58815; ({ const Value t126694[] = {TX(9008), Value(0.5), TX(123), Value(0.8)}; invoke(t126693, NM(128), SITE(79322), t126694, uint32_t(4)); }); });
(void)({ const Value t126695 = P15_58815; ({ const Value t126696[] = {TX(9009), Value(2.4), TX(281), Value(0.13)}; invoke(t126695, NM(128), SITE(79323), t126696, uint32_t(4)); }); });
(void)({ const Value t126697 = P15_58815; ({ const Value t126698[] = {({ const Value t126699[] = {Value(26.0), Value(88.0), Value(0.9)}; call(G.ell_805, undefined, t126699, uint32_t(3)); }), TX(123)}; invoke(t126697, NM(129), SITE(79324), t126698, uint32_t(2)); }); });
Value L5_58818 = TX(9010);
(void)({ const Value t126700 = P15_58815; ({ const Value t126701[] = {L5_58818, TX(70)}; invoke(t126700, NM(129), SITE(79325), t126701, uint32_t(2)); }); });
(void)({ const Value t126702 = P15_58815; ({ const Value t126703[] = {TX(9011), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t126702, NM(129), SITE(79326), t126703, uint32_t(2)); }); });
(void)({ const Value t126704 = P15_58815; ({ const Value t126705[] = {TX(7016), TX(9012), listed({Value(166.0), Value(176.0), Value(182.0)})}; invoke(t126704, NM(133), SITE(79327), t126705, uint32_t(3)); }); });
(void)({ const Value t126706 = P15_58815; ({ const Value t126707[] = {({ const Value t126708[] = {Value(57.4), Value(64.4), Value(6.6)}; call(G.ell_805, undefined, t126708, uint32_t(3)); }), listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t126706, NM(129), SITE(79328), t126707, uint32_t(2)); }); });
(void)({ const Value t126709 = P15_58815; ({ const Value t126710[] = {TX(117), ({ const Value t126711[] = {Value(57.4), Value(64.4), Value(5.6)}; call(G.ell_805, undefined, t126711, uint32_t(3)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t126709, NM(133), SITE(79329), t126710, uint32_t(3)); }); });
(void)({ const Value t126712 = P15_58815; ({ const Value t126713[] = {TX(143), TX(9013), listed({Value(200.0), Value(196.0), Value(182.0)})}; invoke(t126712, NM(133), SITE(79330), t126713, uint32_t(3)); }); });
(void)({ const Value t126714 = P15_58815; ({ const Value t126715[] = {({ const Value t126716[] = {Value(63.6), Value(73.6), Value(2.2)}; call(G.ell_805, undefined, t126716, uint32_t(3)); }), TX(118), Value(0.9)}; invoke(t126714, NM(129), SITE(79331), t126715, uint32_t(3)); }); });
for (Walk t126717(listed({Value(69.0), Value(71.0), Value(73.0)})); t126717.next();) { Value x_58821 = t126717.now();
(void)({ const Value t126718 = P15_58815; ({ const Value t126719[] = {glue({TX(89), x_58821, TX(9014), add(x_58821, Value(1.6)), TX(9015)}), Value(0.35), TX(129), Value(0.5)}; invoke(t126718, NM(128), SITE(79332), t126719, uint32_t(4)); }); });
}
(void)({ const Value t126720 = P15_58815; ({ const Value t126721[] = {L5_58818, Value(0.5), TX(123), Value(0.8)}; invoke(t126720, NM(128), SITE(79333), t126721, uint32_t(4)); }); });
Value G22_58819 = TX(9016);
(void)({ const Value t126722 = P15_58815; ({ const Value t126723[] = {G22_58819, TX(70)}; invoke(t126722, NM(116), SITE(79334), t126723, uint32_t(2)); }); });
{ double i_58822 = (-7.0);
for (; (i_58822 < 8.0); (i_58822 = (i_58822 + 1.0))) {
{
double x_58823 = (i_58822 * 4.0);
(void)({ const Value t126725 = P15_58815; ({ const Value t126726[] = {glue({TX(89), Value((x_58823 - 3.0)), TX(1), Value((63.6 - (std::fabs(i_58822) * 0.1))), TX(69), Value((x_58823 + 3.0)), TX(1), Value((54.4 + (std::fabs(i_58822) * 0.55)))}), Value(0.4), TX(129), Value(0.55)}; invoke(t126725, NM(117), SITE(79335), t126726, uint32_t(4)); }); });
(void)({ const Value t126727 = P15_58815; ({ const Value t126728[] = {glue({TX(89), Value((x_58823 + 3.0)), TX(1), Value((63.6 - (std::fabs(i_58822) * 0.1))), TX(69), Value((x_58823 - 3.0)), TX(1), Value((54.4 + (std::fabs(i_58822) * 0.55)))}), Value(0.4), TX(129), Value(0.55)}; invoke(t126727, NM(117), SITE(79336), t126728, uint32_t(4)); }); });
}
} }
(void)({ const Value t126729 = P15_58815; ({ const Value t126730[] = {G22_58819, Value(0.6), TX(123), Value(0.8)}; invoke(t126729, NM(117), SITE(79337), t126730, uint32_t(4)); }); });
(void)({ const Value t126731 = P15_58815; ({ const Value t126732[] = {TX(9017), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t126731, NM(135), SITE(79338), t126732, uint32_t(4)); }); });
(void)({ const Value t126733 = P15_58815; ({ const Value t126734[] = {TX(9018), Value(0.4), TX(123), Value(0.5)}; invoke(t126733, NM(117), SITE(79339), t126734, uint32_t(4)); }); });
Value M7_58820 = TX(9019);
(void)({ const Value t126735 = P15_58815; ({ const Value t126736[] = {M7_58820, TX(70)}; invoke(t126735, NM(116), SITE(79340), t126736, uint32_t(2)); }); });
(void)({ const Value t126737[] = {P15_58815, Value(29.0), Value(35.0), Value(3.0), Value(32.0)}; call(G.bars3_812, undefined, t126737, uint32_t(5)); });
(void)({ const Value t126738 = P15_58815; ({ const Value t126739[] = {({ const Value t126740[] = {Value(38.4), Value(33.2), Value(5.0)}; call(G.ell_805, undefined, t126740, uint32_t(3)); }), TX(119)}; invoke(t126738, NM(129), SITE(79341), t126739, uint32_t(2)); }); });
(void)({ const Value t126741 = P15_58815; ({ const Value t126742[] = {TX(7016), ({ const Value t126743[] = {Value(38.4), Value(33.2), Value(3.9)}; call(G.ell_805, undefined, t126743, uint32_t(3)); })}; invoke(t126741, NM(133), SITE(79342), t126742, uint32_t(2)); }); });
(void)({ const Value t126744 = P15_58815; ({ const Value t126745[] = {M7_58820, Value(0.5), TX(123), Value(0.7)}; invoke(t126744, NM(117), SITE(79343), t126745, uint32_t(4)); }); });
(void)({ const Value t126746 = P15_58815; ({ const Value t126747[] = {Value(0.0), Value(41.6), Value(33.0), Value(16.4)}; invoke(t126746, NM(136), SITE(79344), t126747, uint32_t(4)); }); });
(void)({ const Value t126748 = P15_58815; ({ const Value t126749[] = {TX(9020), Value(0.45), TX(123), Value(0.6)}; invoke(t126748, NM(128), SITE(79345), t126749, uint32_t(4)); }); });
(void)({ const Value t126750 = P15_58815; ({ const Value t126751[] = {TX(9021), TX(70)}; invoke(t126750, NM(116), SITE(79346), t126751, uint32_t(2)); }); });
(void)({ const Value t126752 = P15_58815; ({ const Value t126753[] = {TX(9022), Value(0.4), TX(123), Value(0.4)}; invoke(t126752, NM(128), SITE(79347), t126753, uint32_t(4)); }); });
(void)({ const Value t126754 = P15_58815; ({ const Value t126755[] = {TX(9023), Value(0.4), TX(123), Value(0.6)}; invoke(t126754, NM(128), SITE(79348), t126755, uint32_t(4)); }); });
return undefined;
}
// draw 28443
Value w8857(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58833 = c[0]; 
Value o_58834 = ({ const Value t126813[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t126813, uint32_t(3)); });
(void)({ const Value t126814 = P15_58833; ({ const Value t126815[] = {o_58834, Value(3.2), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t126814, NM(117), SITE(79371), t126815, uint32_t(4)); }); });
(void)({ const Value t126816 = P15_58833; ({ const Value t126817[] = {({ const Value t126818[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_805, undefined, t126818, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.5)}; invoke(t126816, NM(117), SITE(79372), t126817, uint32_t(4)); }); });
(void)({ const Value t126819 = P15_58833; ({ const Value t126820[] = {({ const Value t126821[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_805, undefined, t126821, uint32_t(3)); }), Value(0.3), TX(59), Value(0.7)}; invoke(t126819, NM(117), SITE(79373), t126820, uint32_t(4)); }); });
(void)({ const Value t126822 = P15_58833; ({ const Value t126823[] = {TX(9035), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t126822, NM(129), SITE(79374), t126823, uint32_t(2)); }); });
(void)({ const Value t126824 = P15_58833; ({ const Value t126825[] = {TX(9036), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t126824, NM(116), SITE(79375), t126825, uint32_t(2)); }); });
Value H7_58835 = TX(9037);
(void)({ const Value t126826 = P15_58833; ({ const Value t126827[] = {H7_58835, TX(119)}; invoke(t126826, NM(116), SITE(79376), t126827, uint32_t(2)); }); });
(void)({ const Value t126828 = P15_58833; ({ const Value t126829[] = {H7_58835, Value((-10.0)), Value(4.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)})})}; invoke(t126828, NM(127), SITE(79377), t126829, uint32_t(4)); }); });
(void)({ const Value t126830 = P15_58833; ({ const Value t126831[] = {H7_58835, Value(0.4), TX(70), Value(0.8)}; invoke(t126830, NM(117), SITE(79378), t126831, uint32_t(4)); }); });
(void)({ const Value t126832 = P15_58833; ({ const Value t126833[] = {({ const Value t126834[] = {Value(0.0), Value((-1.4)), Value(5.0), Value(4.6), Value(1.0)}; call(G.box5_806, undefined, t126834, uint32_t(5)); }), TX(59)}; invoke(t126832, NM(116), SITE(79379), t126833, uint32_t(2)); }); });
return undefined;
}
// wheelM 29846
Value w8928(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59226 = c[0]; 
(void)({ const Value t129181[] = {P15_59226, Value(19.6), Value(3.2), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim2_848, undefined, t129181, uint32_t(4)); });
(void)({ const Value t129182 = P15_59226; ({ const Value t129183[] = {TX(9537), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t129182, NM(129), SITE(80326), t129183, uint32_t(2)); }); });
(void)({ const Value t129184 = P15_59226; ({ const Value t129185[] = {TX(9538), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t129184, NM(116), SITE(80327), t129185, uint32_t(2)); }); });
(void)({ const Value t129186 = P15_59226; ({ const Value t129187[] = {TX(9539), listed({Value(58.0), Value(96.0), Value(150.0)})}; invoke(t129186, NM(116), SITE(80328), t129187, uint32_t(2)); }); });
(void)({ const Value t129188 = P15_59226; ({ const Value t129189[] = {TX(9540), TX(59)}; invoke(t129188, NM(116), SITE(80329), t129189, uint32_t(2)); }); });
(void)({ const Value t129190 = P15_59226; ({ const Value t129191[] = {TX(9541), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t129190, NM(116), SITE(80330), t129191, uint32_t(2)); }); });
(void)({ const Value t129192 = P15_59226; ({ const Value t129193[] = {TX(9541), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(129), Value(0.3)})})}; invoke(t129192, NM(127), SITE(80331), t129193, uint32_t(4)); }); });
(void)({ const Value t129194 = P15_59226; ({ const Value t129195[] = {({ const Value t129196[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_838, undefined, t129196, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t129194, NM(117), SITE(80332), t129195, uint32_t(4)); }); });
(void)({ const Value t129197 = P15_59226; ({ const Value t129198[] = {({ const Value t129199[] = {Value(11.6), Value((-0.8)), Value(5.0), Value(4.0), Value(0.6)}; call(G.rr_837, undefined, t129199, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t129197, NM(129), SITE(80333), t129198, uint32_t(2)); }); });
return undefined;
}
// X 30901
double f8966(double x_59434, Value s2_59431) { 
return (33.0 + (num(s2_59431) * x_59434));
}
// form 31515
Value w8991(const Call& c) { (void)c;     Value x_59579 = c[0]; Value y_59580 = c[1]; Value w_59581 = c[2]; Value h4_59582 = c[3]; 
double c2_59583 = (Jmin(num(w_59581), num(h4_59582)) * 0.24);
return glue({TX(89), Value(((num(x_59579) - (num(w_59581) / 2.0)) + c2_59583)), TX(1), Value((num(y_59580) - (num(h4_59582) / 2.0))), TX(2725), Value((num(w_59581) - (2.0 * c2_59583))), TX(155), Value(c2_59583), TX(1), Value(c2_59583), TX(2726), Value((num(h4_59582) - (2.0 * c2_59583))), TX(155), Value((-c2_59583)), TX(1), Value(c2_59583), TX(2725), Value(((2.0 * c2_59583) - num(w_59581))), TX(155), Value((-c2_59583)), TX(1), Value((-c2_59583)), TX(2726), Value(((2.0 * c2_59583) - num(h4_59582))), TX(91)});
}
// rear 33889
Value w9078(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60200 = c[0]; 
(void)({ const Value t136277 = P15_60200; ({ const Value t136278[] = {({ const Value t136279[] = {Value((-66.0)), Value(17.0), Value(132.0), Value(24.0)}; call(G.box4_742, undefined, t136279, uint32_t(4)); }), TX(70)}; invoke(t136277, NM(116), SITE(83032), t136278, uint32_t(2)); }); });
(void)({ const Value t136280 = P15_60200; ({ const Value t136281[] = {Value(80.0), Value(33.3), Value(33.0)}; invoke(t136280, NM(150), SITE(83033), t136281, uint32_t(3)); }); });
(void)({ const Value t136282[] = {P15_60200, ({ const Value t136283[] = {G.E51r_904}; call(G.half_737, undefined, t136283, uint32_t(1)); }), Value(197.0), Value(24.0), Value(112.4), Value(84.0)}; call(G.paint_744, undefined, t136282, uint32_t(6)); });
Value T6_60201 = ({ const Value t136284[] = {TX(10942)}; call(G.half_737, undefined, t136284, uint32_t(1)); });
(void)({ const Value t136285 = P15_60200; ({ const Value t136286[] = {T6_60201, listed({Value(38.0), Value(44.0), Value(48.0)})}; invoke(t136285, NM(116), SITE(83034), t136286, uint32_t(2)); }); });
(void)({ const Value t136287 = P15_60200; ({ const Value t136288[] = {T6_60201, Value(86.0), Value(111.0), listed({listed({Value(0.0), listed({Value(96.0), Value(106.0), Value(113.0)})}), listed({Value(0.35), listed({Value(126.0), Value(138.0), Value(146.0)})}), listed({Value(0.7), listed({Value(150.0), Value(162.0), Value(169.0)})}), listed({Value(1.0), listed({Value(188.0), Value(198.0), Value(203.0)})})})}; invoke(t136287, NM(127), SITE(83035), t136288, uint32_t(4)); }); });
(void)({ const Value t136289 = P15_60200; ({ const Value t136290[] = {({ const Value t136291[] = {TX(10943)}; call(G.half_737, undefined, t136291, uint32_t(1)); }), listed({Value(52.0), Value(58.0), Value(62.0)}), Value(0.35)}; invoke(t136289, NM(116), SITE(83036), t136290, uint32_t(3)); }); });
(void)({ const Value t136292 = P15_60200; ({ const Value t136293[] = {T6_60201, Value(0.7), TX(70), Value(0.75)}; invoke(t136292, NM(117), SITE(83037), t136293, uint32_t(4)); }); });
for (Walk t136294(listed({listed({Value(90.6), Value(42.0), Value(5.6)}), listed({Value(94.6), Value(41.0), Value(5.4)}), listed({Value(98.4), Value(39.6), Value(5.2)}), listed({Value(102.0), Value(37.6), Value(5.0)}), listed({Value(105.4), Value(34.6), Value(5.0)})})); t136294.next();) { const Value t136295 = listOf(t136294.now()); Value y_60203 = element(t136295, 0.0); Value a2_60204 = element(t136295, 1.0); Value b_60205 = element(t136295, 2.0);
{
Value d_60206 = ({ const Value t136296[] = {glue({b_60205, TX(1), Value((num(y_60203) - 1.1)), TX(7301), a2_60204, TX(1), Value((num(y_60203) - 1.1)), TX(7301), Value((num(a2_60204) - 1.4)), TX(1), add(y_60203, Value(1.0)), TX(7301), b_60205, TX(1), add(y_60203, Value(1.0)), TX(253)})}; call(G.shut_739, undefined, t136296, uint32_t(1)); });
(void)({ const Value t136297 = P15_60200; ({ const Value t136298[] = {d_60206, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t136297, NM(129), SITE(83038), t136298, uint32_t(2)); }); });
(void)({ const Value t136299 = P15_60200; ({ const Value t136300[] = {d_60206, Value(0.3), TX(92), Value(0.4)}; invoke(t136299, NM(128), SITE(83039), t136300, uint32_t(4)); }); });
}
}
(void)({ const Value t136301 = P15_60200; ({ const Value t136302[] = {({ const Value t136303[] = {TX(10944)}; call(G.half_737, undefined, t136303, uint32_t(1)); }), Value(84.0), Value(88.6), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t136301, NM(127), SITE(83040), t136302, uint32_t(4)); }); });
for (Walk t136304(listed({Value(85.2), Value(86.1)})); t136304.next();) { Value y_60207 = t136304.now();
(void)({ const Value t136305 = P15_60200; ({ const Value t136306[] = {glue({TX(10862), y_60207, TX(10945)}), Value(0.45), TX(70), Value(0.75)}; invoke(t136305, NM(128), SITE(83041), t136306, uint32_t(4)); }); });
}
Value M7_60202 = ({ const Value t136307[] = {TX(10946)}; call(G.half_737, undefined, t136307, uint32_t(1)); });
(void)({ const Value t136308 = P15_60200; ({ const Value t136309[] = {M7_60202, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t136308, NM(116), SITE(83042), t136309, uint32_t(2)); }); });
(void)({ const Value t136310 = P15_60200; ({ const Value t136311[] = {({ const Value t136312[] = {Value((-46.0)), Value(70.0), Value(20.0), Value(7.4), Value(1.0)}; call(G.box4_742, undefined, t136312, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t136310, NM(116), SITE(83043), t136311, uint32_t(3)); }); });
(void)({ const Value t136313 = P15_60200; ({ const Value t136314[] = {({ const Value t136315[] = {Value(20.0), Value(70.0), Value(26.0), Value(7.4), Value(1.0)}; call(G.box4_742, undefined, t136315, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t136313, NM(116), SITE(83044), t136314, uint32_t(3)); }); });
(void)({ const Value t136316 = P15_60200; ({ const Value t136317[] = {({ const Value t136318[] = {Value((-34.0)), Value(54.0), Value(68.0), Value(5.0), Value(1.0)}; call(G.box4_742, undefined, t136318, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(0.4)}; invoke(t136316, NM(116), SITE(83045), t136317, uint32_t(3)); }); });
{ double y_60208 = 54.0; double q2_60209 = 0.0;
for (; (y_60208 < 78.0); (void)(y_60208 = (y_60208 + 1.5)), (q2_60209 = (q2_60209 + 1.0))) {
{ double x_60210 = (1.0 + (Jmod(q2_60209, 2.0) * 1.1));
for (; (x_60210 < 86.0); (void)(x_60210 = (x_60210 + 2.2))) {
(void)({ const Value t136321 = P15_60200; ({ const Value t136322[] = {({ const Value t136323[] = {Value(x_60210), Value(y_60208), Value(0.55), Value(0.4)}; call(G.ov4_741, undefined, t136323, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.55)}; invoke(t136321, NM(129), SITE(83046), t136322, uint32_t(3)); }); });
} }
} }
(void)({ const Value t136324 = P15_60200; ({ const Value t136325[] = {M7_60202, Value(0.7), TX(123), Value(0.8)}; invoke(t136324, NM(117), SITE(83047), t136325, uint32_t(4)); }); });
for (Walk t136326(listed({Value(58.8), Value(77.2)})); t136326.next();) { Value x_60211 = t136326.now();
{
(void)({ const Value t136327 = P15_60200; ({ const Value t136328[] = {({ const Value t136329[] = {x_60211, Value(65.6), Value(9.3)}; call(G.ov4_741, undefined, t136329, uint32_t(3)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t136327, NM(129), SITE(83048), t136328, uint32_t(2)); }); });
(void)({ const Value t136330 = P15_60200; ({ const Value t136331[] = {({ const Value t136332[] = {x_60211, Value(65.6), Value(9.0)}; call(G.ov4_741, undefined, t136332, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.6)}; invoke(t136330, NM(128), SITE(83049), t136331, uint32_t(4)); }); });
}
}
(void)({ const Value t136333 = P15_60200; ({ const Value t136334[] = {TX(143), ({ const Value t136335[] = {Value(77.2), Value(65.6), Value(7.7)}; call(G.ov4_741, undefined, t136335, uint32_t(3)); }), listed({Value(206.0), Value(104.0), Value(24.0)})}; invoke(t136333, NM(133), SITE(83050), t136334, uint32_t(3)); }); });
(void)({ const Value t136336 = P15_60200; ({ const Value t136337[] = {({ const Value t136338[] = {Value(77.2), Value(65.6), Value(5.6)}; call(G.ov4_741, undefined, t136338, uint32_t(3)); }), Value(0.3), TX(70), Value(0.25)}; invoke(t136336, NM(128), SITE(83051), t136337, uint32_t(4)); }); });
(void)({ const Value t136339 = P15_60200; ({ const Value t136340[] = {TX(144), ({ const Value t136341[] = {Value(77.2), Value(65.6), Value(3.4)}; call(G.ov4_741, undefined, t136341, uint32_t(3)); }), listed({Value(206.0), Value(210.0), Value(208.0)})}; invoke(t136339, NM(133), SITE(83052), t136340, uint32_t(3)); }); });
(void)({ const Value t136342 = P15_60200; ({ const Value t136343[] = {TX(60), ({ const Value t136344[] = {Value(58.8), Value(65.6), Value(7.7)}; call(G.ov4_741, undefined, t136344, uint32_t(3)); }), listed({Value(168.0), Value(24.0), Value(22.0)})}; invoke(t136342, NM(133), SITE(83053), t136343, uint32_t(3)); }); });
(void)({ const Value t136345 = P15_60200; ({ const Value t136346[] = {({ const Value t136347[] = {Value(58.8), Value(65.6), Value(5.6)}; call(G.ov4_741, undefined, t136347, uint32_t(3)); }), Value(0.3), TX(70), Value(0.25)}; invoke(t136345, NM(128), SITE(83054), t136346, uint32_t(4)); }); });
(void)({ const Value t136348 = P15_60200; ({ const Value t136349[] = {({ const Value t136350[] = {Value(58.8), Value(65.6), Value(3.2)}; call(G.ov4_741, undefined, t136350, uint32_t(3)); }), listed({Value(120.0), Value(14.0), Value(16.0)}), Value(0.7)}; invoke(t136348, NM(129), SITE(83055), t136349, uint32_t(3)); }); });
for (Walk t136351(listed({Value(58.8), Value(77.2)})); t136351.next();) { Value x_60212 = t136351.now();
(void)({ const Value t136352 = P15_60200; ({ const Value t136353[] = {({ const Value t136354[] = {x_60212, Value(65.6), Value(7.7)}; call(G.ov4_741, undefined, t136354, uint32_t(3)); }), Value(58.0), Value(73.4), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t136352, NM(135), SITE(83056), t136353, uint32_t(4)); }); });
}
(void)({ const Value t136355 = P15_60200; ({ const Value t136356[] = {Value(0.0), Value(65.4), Value(52.0), Value(11.0)}; invoke(t136355, NM(136), SITE(83057), t136356, uint32_t(4)); }); });
(void)({ const Value t136357 = P15_60200; ({ const Value t136358[] = {({ const Value t136359[] = {TX(10947)}; call(G.half_737, undefined, t136359, uint32_t(1)); }), Value(48.0), Value(52.4), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136357, NM(127), SITE(83058), t136358, uint32_t(4)); }); });
(void)({ const Value t136360 = P15_60200; ({ const Value t136361[] = {({ const Value t136362[] = {TX(10948)}; call(G.half_737, undefined, t136362, uint32_t(1)); }), TX(70)}; invoke(t136360, NM(116), SITE(83059), t136361, uint32_t(2)); }); });
(void)({ const Value t136363 = P15_60200; ({ const Value t136364[] = {({ const Value t136365[] = {Value(91.4), Value(47.0), Value(2.6), Value(12.0), Value(0.5)}; call(G.box4_742, undefined, t136365, uint32_t(5)); }), TX(70), Value(0.95)}; invoke(t136363, NM(129), SITE(83060), t136364, uint32_t(3)); }); });
(void)({ const Value t136366 = P15_60200; ({ const Value t136367[] = {({ const Value t136368[] = {Value(92.7), Value(53.6), Value(0.8)}; call(G.ov4_741, undefined, t136368, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t136366, NM(129), SITE(83061), t136367, uint32_t(2)); }); });
(void)({ const Value t136369 = P15_60200; ({ const Value t136370[] = {({ const Value t136371[] = {TX(10949)}; call(G.half_737, undefined, t136371, uint32_t(1)); }), Value(36.0), Value(45.8), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136369, NM(127), SITE(83062), t136370, uint32_t(4)); }); });
(void)({ const Value t136372 = P15_60200; ({ const Value t136373[] = {({ const Value t136374[] = {Value(67.0), Value(31.2), Value(16.0), Value(7.4), Value(0.5)}; call(G.box4_742, undefined, t136374, uint32_t(5)); }), TX(70)}; invoke(t136372, NM(129), SITE(83063), t136373, uint32_t(2)); }); });
(void)({ const Value t136375 = P15_60200; ({ const Value t136376[] = {({ const Value t136377[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box4_742, undefined, t136377, uint32_t(5)); }), listed({Value(150.0), Value(22.0), Value(24.0)})}; invoke(t136375, NM(129), SITE(83064), t136376, uint32_t(2)); }); });
(void)({ const Value t136378 = P15_60200; ({ const Value t136379[] = {({ const Value t136380[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box4_742, undefined, t136380, uint32_t(5)); }), Value(32.0), Value(37.6), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t136378, NM(135), SITE(83065), t136379, uint32_t(4)); }); });
(void)({ const Value t136381 = P15_60200; ({ const Value t136382[] = {({ const Value t136383[] = {TX(10950)}; call(G.half_737, undefined, t136383, uint32_t(1)); }), TX(70)}; invoke(t136381, NM(116), SITE(83066), t136382, uint32_t(2)); }); });
(void)({ const Value t136384 = P15_60200; ({ const Value t136385[] = {({ const Value t136386[] = {TX(10951)}; call(G.shut_739, undefined, t136386, uint32_t(1)); }), Value(24.0), Value(32.4), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t136384, NM(135), SITE(83067), t136385, uint32_t(4)); }); });
(void)({ const Value t136387 = P15_60200; ({ const Value t136388[] = {({ const Value t136389[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box4_742, undefined, t136389, uint32_t(5)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t136387, NM(116), SITE(83068), t136388, uint32_t(2)); }); });
(void)({ const Value t136390 = P15_60200; ({ const Value t136391[] = {({ const Value t136392[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box4_742, undefined, t136392, uint32_t(5)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t136390, NM(117), SITE(83069), t136391, uint32_t(4)); }); });
(void)({ const Value t136393 = P15_60200; ({ const Value t136394[] = {Value(9.4), Value(31.1), Value(5.4), Value(3.3)}; invoke(t136393, NM(153), SITE(83070), t136394, uint32_t(4)); }); });
(void)({ const Value t136395 = P15_60200; ({ const Value t136396[] = {Value(0.0), Value(31.1), Value(3.1), Value(3.1), Value(false)}; invoke(t136395, NM(153), SITE(83071), t136396, uint32_t(5)); }); });
return undefined;
}
// bonnet 34182
Value w9085(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60271 = c[0]; 
Value d_60272 = ({ const Value t136884[] = {TX(11039)}; call(G.shut_739, undefined, t136884, uint32_t(1)); });
(void)({ const Value t136885 = P15_60271; ({ const Value t136886[] = {d_60272}; invoke(t136885, NM(116), SITE(83233), t136886, uint32_t(1)); }); });
(void)({ const Value t136887 = P15_60271; ({ const Value t136888[] = {d_60272, Value((-36.0)), Value((-24.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t136887, NM(127), SITE(83234), t136888, uint32_t(4)); }); });
(void)({ const Value t136889 = P15_60271; ({ const Value t136890[] = {({ const Value t136891[] = {TX(11040)}; call(G.run2_740, undefined, t136891, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t136889, NM(117), SITE(83235), t136890, uint32_t(4)); }); });
(void)({ const Value t136892 = P15_60271; ({ const Value t136893[] = {({ const Value t136894[] = {TX(11041)}; call(G.run2_740, undefined, t136894, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t136892, NM(117), SITE(83236), t136893, uint32_t(4)); }); });
return undefined;
}
// draw 35207
Value w9148(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60664 = c[0]; Value L5_60665 = c[1]; Value X_60666 = c[2]; 
const Value t138783 = listOf(({ const Value t138782[] = {P15_60664, L5_60665, X_60666, made(SHAPE(1477), {Value(0.9), Value(0.92), Value(7.0), Value(4.0), Value(1.0)})}; call(G.gap_926, undefined, t138782, uint32_t(4)); })); Value x_60667 = element(t138783, 0.0); Value y_60668 = element(t138783, 1.0);
for (Walk t138784(listed({Value(1.0), Value((-1.0))})); t138784.next();) { Value s2_60669 = t138784.now();
(void)({ const Value t138785[] = {P15_60664, listed({listed({Value((num(s2_60669) * 15.6)), Value((num(y_60668) * 0.56))}), listed({Value((num(s2_60669) * 26.0)), Value((num(y_60668) * 0.84))}), listed({Value((num(s2_60669) * 5.0)), Value((num(y_60668) * 0.84))}), listed({Value((num(s2_60669) * 13.6)), Value((num(y_60668) * 0.56))})}), made(SHAPE(1482), {Value(1.0), Value(1.7)})}; call(G.hole3_930, undefined, t138785, uint32_t(3)); });
}
(void)({ const Value t138786[] = {P15_60664, listed({listed({Value((-7.0)), Value((num(y_60668) * 0.52))}), listed({Value(7.0), Value((num(y_60668) * 0.52))}), listed({Value(1.0), Value((num(y_60668) * 0.74))}), listed({Value((-1.0)), Value((num(y_60668) * 0.74))})}), made(SHAPE(1482), {Value(1.0), Value(1.7)})}; call(G.hole3_930, undefined, t138786, uint32_t(3)); });
(void)({ const Value t138787[] = {P15_60664, listed({listed({Value(15.0), Value((num(y_60668) * 0.08))}), listed({Value(42.0), Value((num(y_60668) * 0.08))}), listed({Value(42.0), Value((num(y_60668) * 0.19))}), listed({Value(15.0), Value((num(y_60668) * 0.19))})}), made(SHAPE(1483), {Value(1.7)})}; call(G.hole3_930, undefined, t138787, uint32_t(3)); });
(void)({ const Value t138788[] = {P15_60664, listed({listed({Value(42.0), Value((num(y_60668) * 0.905))}), listed({Value(66.0), Value((num(y_60668) * 0.905))}), listed({Value(66.0), Value((num(y_60668) * 0.955))}), listed({Value(42.0), Value((num(y_60668) * 0.955))})}), made(SHAPE(1482), {Value(1.0), Value(1.7)})}; call(G.hole3_930, undefined, t138788, uint32_t(3)); });
(void)({ const Value t138789[] = {P15_60664, Value((num(x_60667) * 0.55)), Value((num(y_60668) * 0.34)), Value((num(y_60668) * 0.7)), Value(9.0), Value(5.0), Value(false), Value((-9.0))}; call(G.slits_931, undefined, t138789, uint32_t(8)); });
for (Walk t138790(listed({Value(0.8)})); t138790.next();) { Value e_60670 = t138790.now();
{
(void)({ const Value t138791 = P15_60664; ({ const Value t138792[] = {({ const Value t138793[] = {Value(((num(x_60667) * num(e_60670)) - 2.0)), Value((num(y_60668) - 9.0)), Value(((num(x_60667) * num(e_60670)) + 2.0)), Value((num(y_60668) - 5.0)), Value(1.9)}; call(G.box6_932, undefined, t138793, uint32_t(5)); }), TX(116)}; invoke(t138791, NM(129), SITE(83891), t138792, uint32_t(2)); }); });
(void)({ const Value t138794 = P15_60664; ({ const Value t138795[] = {glue({TX(89), ({ const Value t138796[] = {Value(((num(x_60667) * num(e_60670)) - 1.4))}; call(G.N3_922, undefined, t138796, uint32_t(1)); }), TX(1), ({ const Value t138797[] = {Value((num(y_60668) - 7.0))}; call(G.N3_922, undefined, t138797, uint32_t(1)); }), TX(11318)}), Value(0.5), TX(70), Value(0.9)}; invoke(t138794, NM(128), SITE(83892), t138795, uint32_t(4)); }); });
}
}
(void)({ const Value t138798[] = {P15_60664, ({ const Value t138799[] = {Value((num(x_60667) * 0.8)), Value(0.0), Value((num(x_60667) * 0.78)), Value((num(y_60668) - 12.0))}; call(G.two3_935, undefined, t138799, uint32_t(4)); }), Value(0.18)}; call(G.fold_928, undefined, t138798, uint32_t(3)); });
return undefined;
}
// draw 35588
Value w9199(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60940 = c[0]; Value L5_60941 = c[1]; Value X_60942 = c[2]; 
const Value t139422 = listOf(({ const Value t139421[] = {P15_60940, L5_60941, X_60942, made(SHAPE(1477), {Value(0.84), Value(0.7), Value(7.0), Value(14.0), Value(5.0)})}; call(G.gap_926, undefined, t139421, uint32_t(4)); })); Value x_60943 = element(t139422, 0.0); Value y_60944 = element(t139422, 1.0);
if (truthy(get(get(P15_60940, NM(171), SITE(83968)), NM(655), SITE(83969)))) {
(void)({ const Value t139423[] = {P15_60940, Value(0.0), Value(0.0), Value(0.0), add(L5_60941, Value(20.0)), Value(1.1), Value(6.0)}; call(G.wing2_924, undefined, t139423, uint32_t(7)); });
} else {
(void)({ const Value t139424 = P15_60940; ({ const Value t139425[] = {glue({TX(11321), ({ const Value t139426[] = {add(y_60944, Value(4.0))}; call(G.N3_922, undefined, t139426, uint32_t(1)); })}), Value(2.4), TX(92), Value(0.22)}; invoke(t139424, NM(117), SITE(83970), t139425, uint32_t(4)); }); });
}
(void)({ const Value t139427[] = {P15_60940, ({ const Value t139428[] = {Value((num(x_60943) * 0.86)), Value(0.0), Value((num(x_60943) * 0.84)), Value((num(y_60944) - 14.0))}; call(G.two3_935, undefined, t139428, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_928, undefined, t139427, uint32_t(4)); });
return undefined;
}
// door 36366
Value w9286(const Call& c) { (void)c;     Value D11_61312 = c[0]; 
Value I2_61313 = TX(11422);
(void)({ const Value t140543 = D11_61312; ({ const Value t140544[] = {I2_61313, listed({Value(104.0), Value(109.0), Value(113.0)})}; invoke(t140543, NM(116), SITE(84532), t140544, uint32_t(2)); }); });
(void)({ const Value t140545 = D11_61312; ({ const Value t140546[] = {I2_61313, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t140545, NM(127), SITE(84533), t140546, uint32_t(2)); }); });
(void)({ const Value t140547 = D11_61312; ({ const Value t140548[] = {I2_61313, Value(0.45), TX(70), Value(0.8)}; invoke(t140547, NM(48), SITE(84534), t140548, uint32_t(4)); }); });
(void)({ const Value t140549 = D11_61312; ({ const Value t140550[] = {TX(11423), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140549, NM(116), SITE(84535), t140550, uint32_t(2)); }); });
for (Walk t140551(listed({listed({Value(6.0), Value(13.0)}), listed({Value(9.4), Value(15.2)})})); t140551.next();) { const Value t140552 = listOf(t140551.now()); Value b_61314 = element(t140552, 0.0); Value h4_61315 = element(t140552, 1.0);
{
(void)({ const Value t140553 = D11_61312; ({ const Value t140554[] = {({ const Value t140555 = D11_61312; ({ const Value t140556[] = {b_61314, h4_61315, add(b_61314, Value(2.6)), add(h4_61315, Value(3.0)), Value(0.5)}; invoke(t140555, NM(476), SITE(84536), t140556, uint32_t(5)); }); }), TX(70)}; invoke(t140553, NM(116), SITE(84537), t140554, uint32_t(2)); }); });
(void)({ const Value t140557 = D11_61312; ({ const Value t140558[] = {({ const Value t140559 = D11_61312; ({ const Value t140560[] = {b_61314, h4_61315, add(b_61314, Value(2.6)), add(h4_61315, Value(3.0)), Value(0.5)}; invoke(t140559, NM(476), SITE(84538), t140560, uint32_t(5)); }); }), Value(0.25), TX(129), Value(0.6)}; invoke(t140557, NM(48), SITE(84539), t140558, uint32_t(4)); }); });
}
}
(void)({ const Value t140561 = D11_61312; ({ const Value t140562[] = {({ const Value t140563 = D11_61312; ({ const Value t140564[] = {Value(6.0), Value(22.0), Value(17.0), Value(28.0), Value(2.8)}; invoke(t140563, NM(476), SITE(84540), t140564, uint32_t(5)); }); }), TX(152)}; invoke(t140561, NM(116), SITE(84541), t140562, uint32_t(2)); }); });
(void)({ const Value t140565 = D11_61312; ({ const Value t140566[] = {({ const Value t140567 = D11_61312; ({ const Value t140568[] = {Value(7.0), Value(23.0), Value(16.0), Value(27.0), Value(2.0)}; invoke(t140567, NM(476), SITE(84542), t140568, uint32_t(5)); }); }), TX(70)}; invoke(t140565, NM(116), SITE(84543), t140566, uint32_t(2)); }); });
(void)({ const Value t140569 = D11_61312; ({ const Value t140570[] = {({ const Value t140571 = D11_61312; ({ const Value t140572[] = {Value(9.6), Value(23.4), Value(14.8), Value(25.6), Value(0.8)}; invoke(t140571, NM(476), SITE(84544), t140572, uint32_t(5)); }); }), TX(116), Value(0.85), Value(1.0)}; invoke(t140569, NM(116), SITE(84545), t140570, uint32_t(4)); }); });
(void)({ const Value t140573 = D11_61312; ({ const Value t140574[] = {TX(11424), Value(0.7), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7), Value(3.0)}; invoke(t140573, NM(117), SITE(84546), t140574, uint32_t(5)); }); });
(void)({ const Value t140575 = D11_61312; ({ const Value t140576[] = {TX(11425), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t140575, NM(116), SITE(84547), t140576, uint32_t(4)); }); });
return undefined;
}
// beginPath 38246
Value w9412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
(void)(G.has2_1068 = (G.held_1069 = false));
(void)(G.x0_1056 = (G.y0_1057 = Value(1000000000.0)));
(void)(G.x1_1058 = (G.y1_1059 = Value((-1000000000.0))));
(void)({ const Value t142100 = get(G.P_1053, NM(119), SITE(85360)); ({ const Value t142101[] = {self}; invoke(t142100, NM(516), SITE(85361), t142101, uint32_t(1)); }); });
return undefined;
}
// lineTo 38260
Value w9414(const Call& c) { Globals& G = *now_; (void)c;     Value x_61721 = c[0]; Value y_61722 = c[1]; 
(void)({ const Value t142105[] = {x_61721, y_61722}; call(G.see_1066, undefined, t142105, uint32_t(2)); });
(void)f411(x_61721, y_61722);
return undefined;
}
// rotate 38337
Value w9427(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_61759 = c[0]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142147 = get(G.P_1053, NM(279), SITE(85394)); ({ const Value t142148[] = {self, a2_61759}; invoke(t142147, NM(516), SITE(85395), t142148, uint32_t(2)); }); });
return undefined;
}
// edge7 38672
Value w9470(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_61965 = c[0]; 
return ({ const Value t142565 = self; ({ const Value t142566[] = {X_61965}; invoke(t142565, NM(452), SITE(85687), t142566, uint32_t(1)); }); });
}
// high4 38833
Value w9491(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_62124 = c[0]; 
return ({ const Value t142765 = self; ({ const Value t142766[] = {X_62124}; invoke(t142765, NM(227), SITE(85883), t142766, uint32_t(1)); }); });
}
// function 38843
Value w9499(const Call& c) { (void)c;   const Value zb_62088 = c.fn->held_()[0]; const Value edge7_62104 = c.fn->held_()[1]; const Value o_62086 = c.fn->held_()[2]; const bool hedge_62109 = truthy(c.fn->held_()[3]); const Value seed2_62106 = c.fn->held_()[4]; const double st6_62115 = num(c.fn->held_()[5]); const Value q2_62091 = c.fn->held_()[6]; const Value c2_62093 = c.fn->held_()[7]; const Value PX_62098 = c.fn->held_()[8]; const Value PY_62099 = c.fn->held_()[9]; const Value high4_62105 = c.fn->held_()[10];  Value X_62135 = c[0]; Value n3_62136 = c[1]; 
return ({ double t142786 = f9493(X_62135, zb_62088, edge7_62104, o_62086); f9495(X_62135, t142786, f9494(X_62135, 0.0, o_62086, hedge_62109, seed2_62106, st6_62115, q2_62091), n3_62136, c2_62093, PX_62098, PY_62099, high4_62105); });
}
// doyOf 39883
Value w9545(const Call& c) { (void)c;     Value K2_62293 = c[0]; 
return Value(Jmod(num(({ Value t142985 = get(get(K2_62293, NM(500), SITE(86026)), NM(629), SITE(86027)); add(t142985, Value((num(get(get(K2_62293, NM(268), SITE(86028)), NM(174), SITE(86029))) / 24.0))); })), 365.0));
}
// mirror4 40783
Value w9604(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62681 = c[0]; Value a2_62682 = c[1]; Value b_62683 = c[2]; Value y_62684 = c[3]; Value h4_62685 = c[4]; 
return ({ const Value t143959[] = {K2_62681, Value(Jmin(num(a2_62682), num(b_62683))), Value(Jmax(num(a2_62682), num(b_62683))), y_62684, Value(Jmax(1.0, num(h4_62685))), Value(Jmax(1.0, (num(h4_62685) / 5.0)))}; call(G.mirrorPx_1167, undefined, t143959, uint32_t(6)); });
}
// regions 41977
Value w9715(const Call& c) { Globals& G = *now_; (void)c;     Value town2_63343 = c[0]; 
return made(SHAPE(1534), {made(SHAPE(1535), {TX(11635), Value(true), Value((G.LEVEL_1238 + 4.6)), Value(2600.0), Value(1.6), listed({Value(340.0), Value(460.0)}), Value(1.4), Value(4.0), Value(55.0), Value(26.0), listed({Value(420.0), Value(2200.0)}), Value(0.34), Value(9.0), Value(3.0), listed({TX(41)}), Value(70.0), Value(18.0), TX(492), Value((G.LEVEL_1238 + 4.3)), Value((-0.05)), Value(true), Value(false), made(SHAPE(1224), {Value(G.LEVEL_1238)}), G.bank_1242, Value(1.7), listed({Value(92.0), Value(98.0), Value(80.0)}), listed({listed({TX(11636), Value(3.0)}), listed({TX(11637), Value(2.0)}), listed({TX(11638), Value(1.6)}), listed({TX(11639), Value(1.4)}), listed({TX(2029), Value(1.0)})}), Value(array()), listed({listed({TX(11640), Value(242.0), Value(246.0)}), listed({TX(11641), Value(130.0), Value(165.0)}), listed({TX(11642), Value(79.0), Value(80.0)}), listed({TX(11643), Value(120.0), Value(150.0)}), listed({TX(11641), Value(140.0), Value(170.0)}), listed({TX(11640), Value(242.0), Value(246.0)}), listed({TX(11642), Value(79.0), Value(80.0)}), listed({TX(11644), Value(125.0), Value(155.0)})}), listed({Value(2100.0), Value(2500.0)}), Value(620.0), Value(700.0), listed({Value(62.0), Value(262.0)}), listed({Value(96.0), Value(102.0), Value(72.0)}), listed({listed({Value(104.0), Value(110.0), Value(74.0)})}), Value(0.0), listed({Value(118.0), Value(110.0), Value(98.0)}), listed({Value(0.01), Value(60.0)}), G.shape4_1243, Value(0.0), Value(0.0), Value(0.0), Value(function(w9716, "species", 1, {}, 2)), listed({Value(128.0), Value(136.0), Value(80.0)}), listed({listed({TX(11645), Value(4.0), Value(0.0), Value(0.0), Value(false), G.day_1260}), listed({TX(2015), Value(3.0), Value(0.0), Value(0.0), Value(false), G.day_1260}), listed({TX(2018), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(1071), Value(2.4), Value(0.0), Value(0.0), Value(false), G.day_1260}), listed({TX(11646), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(2013), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(11647), Value(1.4), Value(0.0), Value(0.0), Value(false), G.day_1260}), listed({TX(189), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11648), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11649), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11650), Value(2.0), Value(0.0), Value(0.0)})}), listed({listed({TX(1522), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_1261}), listed({TX(11651), Value(2.0), Value(0.0), Value(0.0), Value(false), G.day_1260}), listed({TX(2397), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_1261}), listed({TX(11652), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_1261})})}), ({ const Value t145586[] = {made(SHAPE(1536), {TX(11653), Value(true), Value(0.05), Value(620.0), Value(560.0), listed({Value(420.0), Value(640.0)}), Value(6.0), Value(1.8), Value(11.0), listed({listed({TX(545), Value(150.0), Value(154.0), Value(1.0)}), listed({TX(11654), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(11613), Value(100.0), Value(106.0), Value(1.0)}), listed({TX(11655), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(11612), Value(128.0), Value(136.0), Value(1.0)}), listed({TX(11654), Value(62.0), Value(64.0), Value(1.0)})}), listed({Value(98.0), Value(100.0), Value(86.0)}), Value(0.6), Value(0.3), listed({listed({TX(2001), Value(7.0), Value(53.0), Value(53.4)}), listed({TX(11646), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(11649), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11648), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(2013), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(11650), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(189), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11647), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11656), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11657), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(11651), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11658), Value(1.0), Value(0.0), Value(0.0)})}), listed({listed({TX(11652), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1522), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2312), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2397), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1151), Value(1.0), Value(0.0), Value(0.0)})})})}; call(town2_63343, undefined, t145586, uint32_t(1)); })});
}
// asia 42127
Value w9734(const Call& c) { Globals& G = *now_; (void)c;     Value i_63373 = c[0]; 
return (equal(get(i_63373, NM(256), SITE(87816)), TX(555)) ? TX(2) : ({ const Value t145644 = ({ const Value t145643[] = {i_63373, listed({listed({TX(2302), G.TUBE_1295}), listed({TX(1105), G.WOODS_1296})})}; call(G.second3_1301, undefined, t145643, uint32_t(2)); }); truthy(t145644) ? t145644 : TX(2); }));
}
// thick 42141
Value w9741(const Call& c) { Globals& G = *now_; (void)c;     Value x_63382 = c[0]; 
return ({ const Value t145676[] = {Value(1.0), Value(0.3), ({ const Value t145677[] = {Value(((std::fabs(num(x_63382)) - 2.2) / 13.3)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t145677, uint32_t(3)); })}; call(G.mix3_265, undefined, t145676, uint32_t(3)); });
}
// redtrain 43026
Value w9852(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63872 = c[0]; Value i_63873 = c[1]; Value T6_63874 = c[2]; 
const Value t146973 = K2_63872; needObject(t146973); Value c2_63875 = get(t146973, NM(186), SITE(88652)); Value css12_63876 = get(t146973, NM(555), SITE(88653)); Value L5_63877 = get(t146973, NM(207), SITE(88654)); const Value t146974 = T6_63874; needObject(t146974); Value m3_63878 = get(t146974, NM(302), SITE(88655)); Value r4_63879 = get(t146974, NM(61), SITE(88656)); Value z_63880 = get(i_63873, NM(493), SITE(88657)); const Value t146975 = f422(i_63873, get(K2_63872, NM(502), SITE(88658))); needObject(t146975); Value X0_63881 = get(t146975, NM(7), SITE(88659)); Value dir_63882 = get(t146975, NM(370), SITE(88660)); Value n3_63883 = get(t146975, NM(126), SITE(88661)); double va_63884 = (num(get(i_63873, NM(103), SITE(88662))) - 75.0); Value vb_63885 = add(get(i_63873, NM(103), SITE(88663)), Value(75.0)); Value deck4_63886 = add(({ const Value t146976 = get(K2_63872, NM(104), SITE(88664)); ({ const Value t146977[] = {get(i_63873, NM(103), SITE(88665)), z_63880}; invoke(t146976, NM(81), SITE(88666), t146977, uint32_t(2)); }); }), Value(13.0));
for (Walk t146978(listed({Value((-1.0)), Value(1.0)})); t146978.next();) { Value d_63894 = t146978.now();
{
Value A3_63895 = ({ Value t146979 = get(i_63873, NM(103), SITE(88667)); add(t146979, Value((num(d_63894) * 74.0))); });
if ((({ double t146981 = ({ Value t146980 = element(f9854(A3_63895, Value(0.0), K2_63872, z_63880), 0.0); Jmax(num(t146980), num(element(f9854(add(A3_63895, Value((num(d_63894) * 152.0))), Value(0.0), K2_63872, z_63880), 0.0))); }); less(Value(t146981), get(get(K2_63872, NM(476), SITE(88668)), NM(7), SITE(88669)), 0); }) || ({ double t146983 = ({ Value t146982 = element(f9854(A3_63895, Value(0.0), K2_63872, z_63880), 0.0); Jmin(num(t146982), num(element(f9854(add(A3_63895, Value((num(d_63894) * 152.0))), Value(0.0), K2_63872, z_63880), 0.0))); }); less(Value(t146983), get(K2_63872, NM(595), SITE(88670)), 1); }))) {
continue;
}
(void)({ const Value t146984 = c2_63875; invoke(t146984, NM(119), SITE(88671), nullptr, uint32_t(0)); });
{ double e_63896 = 0.0;
for (; (e_63896 <= 12.0); (e_63896 = (e_63896 + 1.0))) {
(void)({ const Value t146986 = c2_63875; ({ Arr* t146987 = array(1); spread(t146987, ({ Value t146988 = add(A3_63895, Value(((num(d_63894) * e_63896) * 12.7))); f9854(t146988, f9853(add(A3_63895, Value(((num(d_63894) * e_63896) * 12.7))), i_63873, K2_63872, z_63880, deck4_63886), K2_63872, z_63880); })); const Value t146987r = invoke(t146986, NM(276), SITE(88672), t146987->a, uint32_t(t146987->n)); keep(t146987); t146987r; }); });
} }
{ double e_63897 = 12.0;
for (; (e_63897 >= 0.0); (e_63897 = (e_63897 - 1.0))) {
(void)({ const Value t146990 = c2_63875; ({ Arr* t146991 = array(1); spread(t146991, ({ Value t146994 = add(A3_63895, Value(((num(d_63894) * e_63897) * 12.7))); f9854(t146994, Value((num(({ const Value t146992 = get(K2_63872, NM(104), SITE(88673)); ({ const Value t146993[] = {add(A3_63895, Value(((num(d_63894) * e_63897) * 12.7))), z_63880}; invoke(t146992, NM(81), SITE(88674), t146993, uint32_t(2)); }); })) - 1.5)), K2_63872, z_63880); })); const Value t146991r = invoke(t146990, NM(276), SITE(88675), t146991->a, uint32_t(t146991->n)); keep(t146991); t146991r; }); });
} }
(void)({ const Value t146995 = c2_63875; invoke(t146995, NM(277), SITE(88676), nullptr, uint32_t(0)); });
(void)({ const Value t146996 = get(T6_63874, NM(1405), SITE(88677)); set(c2_63875, NM(27), t146996, SITE(88678)); t146996; });
(void)({ const Value t146997 = c2_63875; invoke(t146997, NM(204), SITE(88679), nullptr, uint32_t(0)); });
}
}
if ((({ Value t146998 = element(f9854(vb_63885, Value(0.0), K2_63872, z_63880), 0.0); less(t146998, Value((num(get(get(K2_63872, NM(476), SITE(88680)), NM(7), SITE(88681))) - 20.0)), 1); }) && ({ Value t146999 = element(f9854(Value(va_63884), Value(0.0), K2_63872, z_63880), 0.0); less(t146999, add(get(K2_63872, NM(595), SITE(88682)), Value(20.0)), 0); }))) {
{
(void)({ const Value t147000 = c2_63875; invoke(t147000, NM(119), SITE(88683), nullptr, uint32_t(0)); });
(void)({ const Value t147001 = c2_63875; ({ Arr* t147002 = array(1); spread(t147002, f9854(Value(va_63884), deck4_63886, K2_63872, z_63880)); const Value t147002r = invoke(t147001, NM(326), SITE(88684), t147002->a, uint32_t(t147002->n)); keep(t147002); t147002r; }); });
(void)({ const Value t147003 = c2_63875; ({ Arr* t147004 = array(1); spread(t147004, f9854(vb_63885, deck4_63886, K2_63872, z_63880)); const Value t147004r = invoke(t147003, NM(276), SITE(88685), t147004->a, uint32_t(t147004->n)); keep(t147004); t147004r; }); });
(void)({ const Value t147005 = c2_63875; ({ Arr* t147006 = array(1); spread(t147006, f9854(vb_63885, Value((num(deck4_63886) - 1.4)), K2_63872, z_63880)); const Value t147006r = invoke(t147005, NM(276), SITE(88686), t147006->a, uint32_t(t147006->n)); keep(t147006); t147006r; }); });
{ double e_63898 = 6.0;
for (; (e_63898 >= 0.0); (e_63898 = (e_63898 - 1.0))) {
{
double a2_63899 = (va_63884 + (((e_63898 + 0.5) * 150.0) / 7.0));
(void)({ const Value t147008 = c2_63875; ({ Arr* t147009 = array(1); spread(t147009, f9854(Value((a2_63899 + 8.6)), Value((num(deck4_63886) - 8.0)), K2_63872, z_63880)); const Value t147009r = invoke(t147008, NM(276), SITE(88687), t147009->a, uint32_t(t147009->n)); keep(t147009); t147009r; }); });
(void)({ const Value t147010 = c2_63875; ({ Arr* t147011 = array(1); spread(t147011, f9854(Value((a2_63899 + 8.6)), Value(f9855((a2_63899 + 8.6), K2_63872, z_63880)), K2_63872, z_63880)); const Value t147011r = invoke(t147010, NM(276), SITE(88688), t147011->a, uint32_t(t147011->n)); keep(t147011); t147011r; }); });
(void)({ const Value t147012 = c2_63875; ({ Arr* t147013 = array(1); spread(t147013, f9854(Value((a2_63899 + 8.6)), Value((num(deck4_63886) - 8.0)), K2_63872, z_63880)); const Value t147013r = invoke(t147012, NM(276), SITE(88689), t147013->a, uint32_t(t147013->n)); keep(t147013); t147013r; }); });
const Value t147014 = listOf(f9854(Value(a2_63899), Value((num(deck4_63886) - 8.0)), K2_63872, z_63880)); Value x12_63901 = element(t147014, 0.0); Value y12_63902 = element(t147014, 1.0);
(void)({ const Value t147015 = c2_63875; ({ const Value t147016[] = {x12_63901, y12_63902, Value((8.6 * num(m3_63878))), Value(0.0), Value(M_PI), Value(true)}; invoke(t147015, NM(275), SITE(88690), t147016, uint32_t(6)); }); });
(void)({ const Value t147017 = c2_63875; ({ Arr* t147018 = array(1); spread(t147018, f9854(Value((a2_63899 - 8.6)), Value(f9855((a2_63899 - 8.6), K2_63872, z_63880)), K2_63872, z_63880)); const Value t147018r = invoke(t147017, NM(276), SITE(88691), t147018->a, uint32_t(t147018->n)); keep(t147018); t147018r; }); });
(void)({ const Value t147019 = c2_63875; ({ Arr* t147020 = array(1); spread(t147020, f9854(Value((a2_63899 - 10.7)), Value(f9855((a2_63899 - 10.0), K2_63872, z_63880)), K2_63872, z_63880)); const Value t147020r = invoke(t147019, NM(276), SITE(88692), t147020->a, uint32_t(t147020->n)); keep(t147020); t147020r; }); });
if (truthy(e_63898)) {
(void)({ const Value t147021 = c2_63875; ({ Arr* t147022 = array(1); spread(t147022, f9854(Value((a2_63899 - 12.8)), Value(f9855((a2_63899 - 12.0), K2_63872, z_63880)), K2_63872, z_63880)); const Value t147022r = invoke(t147021, NM(276), SITE(88693), t147022->a, uint32_t(t147022->n)); keep(t147022); t147022r; }); });
}
}
} }
(void)({ const Value t147023 = c2_63875; ({ Arr* t147024 = array(1); spread(t147024, f9854(Value(va_63884), Value((num(deck4_63886) - 1.4)), K2_63872, z_63880)); const Value t147024r = invoke(t147023, NM(276), SITE(88694), t147024->a, uint32_t(t147024->n)); keep(t147024); t147024r; }); });
(void)({ const Value t147025 = c2_63875; invoke(t147025, NM(277), SITE(88695), nullptr, uint32_t(0)); });
(void)({ const Value t147028 = ({ const Value t147026 = T6_63874; ({ const Value t147027[] = {listed({Value(158.0), Value(150.0), Value(136.0)})}; invoke(t147026, NM(559), SITE(88696), t147027, uint32_t(1)); }); }); set(c2_63875, NM(27), t147028, SITE(88697)); t147028; });
(void)({ const Value t147029 = c2_63875; invoke(t147029, NM(204), SITE(88698), nullptr, uint32_t(0)); });
(void)({ const Value t147030 = get(T6_63874, NM(49), SITE(88699)); set(c2_63875, NM(289), t147030, SITE(88700)); t147030; });
(void)({ const double t147031 = 0.7; set(c2_63875, NM(290), Value(t147031), SITE(88701)); t147031; });
(void)({ const Value t147032 = c2_63875; invoke(t147032, NM(291), SITE(88702), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t147033 = c2_63875; invoke(t147033, NM(119), SITE(88703), nullptr, uint32_t(0)); });
bool up6_63889 = true;
{ double X_63904 = ({ double t147036 = (num(get(i_63873, NM(103), SITE(88704))) - 900.0); Jmax(t147036, ({ Value t147035 = get(K2_63872, NM(498), SITE(88705)); (num(t147035) - ((900.0 * num(z_63880)) / 420.0)); })); });
for (; ({ double t147037 = X_63904; less(Value(t147037), add(get(i_63873, NM(103), SITE(88706)), Value(900.0)), 0); }); (void)(X_63904 = (X_63904 + 30.0))) {
{
const Value t147039 = listOf(({ double t147038 = X_63904; f9854(Value(t147038), f9853(Value(X_63904), i_63873, K2_63872, z_63880, deck4_63886), K2_63872, z_63880); })); Value x_63905 = element(t147039, 0.0); Value y_63906 = element(t147039, 1.0);
if ((less(x_63905, Value((num(get(get(K2_63872, NM(476), SITE(88707)), NM(7), SITE(88708))) - 40.0)), 0) || less(x_63905, add(get(K2_63872, NM(595), SITE(88709)), Value(40.0)), 1))) {
continue;
}
if ((less(({ const Value t147040 = get(K2_63872, NM(104), SITE(88710)); ({ const Value t147041[] = {Value(X_63904), z_63880}; invoke(t147040, NM(599), SITE(88711), t147041, uint32_t(2)); }); }), Value(0.5), 1) && (std::fabs(({ double t147042 = X_63904; (t147042 - num(get(i_63873, NM(103), SITE(88712)))); })) > 90.0))) {
{
(void)(up6_63889 = true);
continue;
}
}
(void)({ const Value t147043 = c2_63875; const Value t147044 = element(t147043, (up6_63889 ? TX(258) : TX(257))); ({ const Value t147045[] = {x_63905, y_63906}; call(t147044, t147043, t147045, uint32_t(2)); }); });
(void)(up6_63889 = false);
}
} }
(void)({ const Value t147049 = ({ const Value t147046[] = {({ const Value t147047 = K2_63872; ({ const Value t147048[] = {get(get(K2_63872, NM(207), SITE(88713)), NM(49), SITE(88714)), get(L5_63877, NM(579), SITE(88715)), get(T6_63874, NM(641), SITE(88716))}; invoke(t147047, NM(556), SITE(88717), t147048, uint32_t(3)); }); }), Value(0.5)}; call(css12_63876, undefined, t147046, uint32_t(2)); }); set(c2_63875, NM(289), t147049, SITE(88718)); t147049; });
(void)({ const double t147050 = 0.8; set(c2_63875, NM(290), Value(t147050), SITE(88719)); t147050; });
(void)({ const Value t147051 = c2_63875; invoke(t147051, NM(291), SITE(88720), nullptr, uint32_t(0)); });
{ double j_63907 = 0.0;
for (; less(Value(j_63907), n3_63883, 0); (j_63907 = (j_63907 + 1.0))) {
{
double wx_63908 = (num(X0_63881) - ((num(dir_63882) * j_63907) * 17.4)); Value a2_63909 = f9854(Value((wx_63908 - 8.3)), f9853(Value((wx_63908 - 8.3)), i_63873, K2_63872, z_63880, deck4_63886), K2_63872, z_63880); Value b_63910 = f9854(Value((wx_63908 + 8.3)), f9853(Value((wx_63908 + 8.3)), i_63873, K2_63872, z_63880, deck4_63886), K2_63872, z_63880); double q2_63911 = (1.0 - num(({ const Value t147053[] = {Value(std::fabs((wx_63908 - num(get(i_63873, NM(103), SITE(88721)))))), Value(1900.0), Value(2250.0)}; call(G.ease_267, undefined, t147053, uint32_t(3)); })));
if ((((q2_63911 <= 0.0) || ({ double t147055 = ({ Value t147054 = element(a2_63909, 0.0); Jmax(num(t147054), num(element(b_63910, 0.0))); }); less(Value(t147055), get(get(K2_63872, NM(476), SITE(88722)), NM(7), SITE(88723)), 0); })) || ({ double t147057 = ({ Value t147056 = element(a2_63909, 0.0); Jmin(num(t147056), num(element(b_63910, 0.0))); }); less(Value(t147057), get(K2_63872, NM(595), SITE(88724)), 1); }))) {
continue;
}
(void)({ const Value t147058 = c2_63875; invoke(t147058, NM(35), SITE(88725), nullptr, uint32_t(0)); });
(void)({ const Value t147059 = c2_63875; const Value t147061 = get(t147059, NM(30), SITE(88726)); const double t147062 = (num(t147061) * q2_63911); set(t147059, NM(30), Value(t147062), SITE(88727)); t147062; });
(void)({ const Value t147063 = c2_63875; ({ const Value t147064[] = {Value((num(({ Value t147065 = element(a2_63909, 0.0); add(t147065, element(b_63910, 0.0)); })) / 2.0)), Value((num(({ Value t147066 = element(a2_63909, 1.0); add(t147066, element(b_63910, 1.0)); })) / 2.0))}; invoke(t147063, NM(187), SITE(88728), t147064, uint32_t(2)); }); });
(void)({ const Value t147067 = c2_63875; ({ const Value t147068[] = {Value(({ double t147071 = ({ Value t147069 = element(b_63910, 1.0); (num(t147069) - num(element(a2_63909, 1.0))); }); std::atan2(t147071, ({ Value t147070 = element(b_63910, 0.0); (num(t147070) - num(element(a2_63909, 0.0))); })); }))}; invoke(t147067, NM(279), SITE(88729), t147068, uint32_t(1)); }); });
double W9_63912 = (16.6 * num(m3_63878)); double h4_63913 = (3.5 * num(m3_63878));
(void)({ const Value t147074 = ({ const Value t147072 = T6_63874; ({ const Value t147073[] = {listed({Value(190.0), Value(44.0), Value(38.0)})}; invoke(t147072, NM(559), SITE(88730), t147073, uint32_t(1)); }); }); set(c2_63875, NM(27), t147074, SITE(88731)); t147074; });
(void)({ const Value t147075 = get(T6_63874, NM(49), SITE(88732)); set(c2_63875, NM(289), t147075, SITE(88733)); t147075; });
(void)({ const double t147076 = 0.7; set(c2_63875, NM(290), Value(t147076), SITE(88734)); t147076; });
(void)({ const Value t147077 = c2_63875; invoke(t147077, NM(119), SITE(88735), nullptr, uint32_t(0)); });
(void)({ const Value t147078 = c2_63875; ({ const Value t147079[] = {Value(((-W9_63912) / 2.0)), Value(((-h4_63913) - (0.4 * num(m3_63878)))), Value(W9_63912), Value(h4_63913)}; invoke(t147078, NM(120), SITE(88736), t147079, uint32_t(4)); }); });
(void)({ const Value t147080 = c2_63875; invoke(t147080, NM(204), SITE(88737), nullptr, uint32_t(0)); });
(void)({ const Value t147081 = c2_63875; invoke(t147081, NM(291), SITE(88738), nullptr, uint32_t(0)); });
(void)({ const Value t147086 = ({ const Value t147082[] = {({ const Value t147083[] = {K2_63872, listed({Value(40.0), Value(50.0), Value(58.0)}), Value((0.9 * num(({ const Value t147084 = L5_63877; ({ const Value t147085[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(1.5)}; invoke(t147084, NM(220), SITE(88739), t147085, uint32_t(4)); }); }))))}; call(G.lamp2_1347, undefined, t147083, uint32_t(3)); })}; call(css12_63876, undefined, t147082, uint32_t(1)); }); set(c2_63875, NM(27), t147086, SITE(88740)); t147086; });
double g_63914 = Jmax(3.0, double(i32((W9_63912 / 3.2)) | i32(0.0)));
{ double e_63915 = 0.0;
for (; (e_63915 < Jmin(g_63914, 7.0)); (e_63915 = (e_63915 + 1.0))) {
(void)({ const Value t147088 = c2_63875; ({ const Value t147089[] = {Value((((-W9_63912) * 0.44) + (((e_63915 * W9_63912) * 0.88) / Jmin(g_63914, 7.0)))), Value(((-h4_63913) * 0.86)), Value((((W9_63912 * 0.88) / Jmin(g_63914, 7.0)) * 0.72)), Value(Jmax(1.0, (h4_63913 * 0.36)))}; invoke(t147088, NM(46), SITE(88741), t147089, uint32_t(4)); }); });
} }
if (!truthy(j_63907)) {
{
(void)({ const Value t147091 = ({ const Value t147090[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.2 + (0.7 * num(get(L5_63877, NM(65), SITE(88742))))))}; call(css12_63876, undefined, t147090, uint32_t(2)); }); set(c2_63875, NM(27), t147091, SITE(88743)); t147091; });
(void)({ const Value t147092 = c2_63875; ({ const Value t147093[] = {Value((((num(dir_63882) * W9_63912) / 2.0) - 1.0)), Value(((-h4_63913) * 0.4)), Value(2.0), Value(1.6)}; invoke(t147092, NM(46), SITE(88744), t147093, uint32_t(4)); }); });
}
}
(void)({ const Value t147094 = c2_63875; invoke(t147094, NM(40), SITE(88745), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// H7 43027
Value f9853(Value X_63890, Value i_63873, Value K2_63872, Value z_63880, Value deck4_63886) { Globals& G = *now_; 
double q2_63891 = Jmax(0.0, (1.0 - (Jmax(0.0, (std::fabs((num(X_63890) - num(get(i_63873, NM(103), SITE(88746))))) - 75.0)) / 150.0)));
return ({ const Value t147095[] = {add(({ const Value t147096 = get(K2_63872, NM(104), SITE(88747)); ({ const Value t147097[] = {X_63890, z_63880}; invoke(t147096, NM(81), SITE(88748), t147097, uint32_t(2)); }); }), Value(1.0)), deck4_63886, Value(((q2_63891 * q2_63891) * (3.0 - (2.0 * q2_63891))))}; call(G.mix3_265, undefined, t147095, uint32_t(3)); });
}
// mesa 45901
Value w10040(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65315 = c[0]; Value X_65316 = c[1]; Value z_65317 = c[2]; 
return ({ const Value t151523[] = {({ Value t151526 = ({ const Value t151524[] = {sd_65315, Value((1660.0 + double(i32((num(z_65317) / 700.0)) | i32(0.0)))), Value((num(X_65316) / ((num(z_65317) * 0.5) + 260.0)))}; call(G.noise_269, undefined, t151524, uint32_t(3)); }); add(t151526, Value((0.12 * num(({ const Value t151525[] = {sd_65315, Value(1661.0), Value((num(X_65316) / ((num(z_65317) * 0.06) + 40.0)))}; call(G.noise_269, undefined, t151525, uint32_t(3)); }))))); }), Value(0.0), Value(0.07)}; call(G.ease_267, undefined, t151523, uint32_t(3)); });
}
// function 46420
Value w10095(const Call& c) { (void)c;   const Value own9_65680 = c.fn->held_()[0];  Value q2_65683 = c[0]; 
return Value(!truthy(({ const Value t152224 = own9_65680; ({ const Value t152225[] = {q2_65683}; invoke(t152224, NM(443), SITE(92102), t152225, uint32_t(1)); }); })));
}
// feelOf 48446
Value w10238(const Call& c) { (void)c;     Value R6_66344 = c[0]; 
return (truthy(get(R6_66344, NM(2185), SITE(93147))) ? get(R6_66344, NM(2185), SITE(93143)) : (truthy(({ const Value t153875 = get(R6_66344, NM(706), SITE(93145)); truthy(t153875) ? t153875 : get(R6_66344, NM(699), SITE(93146)); })) ? TX(364) : (less(get(R6_66344, NM(707), SITE(93144)), Value(0.64), 3) ? TX(11794) : TX(265))));
}
// function 51484
Value w10408(const Call& c) { (void)c;   const Value T6_66904 = c.fn->held_()[0];  Value o_66909 = c[0]; 
return ({ const Value t155147 = get(T6_66904, NM(117), SITE(94217)); ({ const Value t155148[] = {o_66909}; invoke(t155147, NM(443), SITE(94218), t155148, uint32_t(1)); }); });
}
// function 51798
Value w10444(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_67055 = c.fn->held_()[0]; const Value v_67056 = c.fn->held_()[1];  Value o_67081 = c[0]; 
return Value((((!truthy(get(o_67081, NM(780), SITE(94677))) && ({ Value t155559 = get(o_67081, NM(103), SITE(94678)); less(t155559, Value((num(s2_67055) - 30.0)), 1); })) && ({ double t155561 = (num(get(o_67081, NM(103), SITE(94679))) - num(s2_67055)); (t155561 < ({ double t155560 = G.FAR_1677; (t155560 + (num(v_67056) * 9.0)); })); })) && (less(get(o_67081, NM(370), SITE(94682)), Value(0.0), 1) ? ({ double t155562 = (num(get(o_67081, NM(103), SITE(94680))) - num(s2_67055)); (t155562 < (num(v_67056) * 9.0)); }) : ((num(get(o_67081, NM(103), SITE(94681))) - num(s2_67055)) > 0.0))));
}
// along 52702
Value w10537(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67559 = c[0]; Value v_67560 = c[1]; 
Value T6_67561 = get(self, NM(790), SITE(95770)); double l_67562 = (num(get(T6_67561, NM(85), SITE(95771))) / 2.0); Value h4_67563 = ({ const Value t156671[] = {T6_67561}; call(G.halfOf_1700, undefined, t156671, uint32_t(1)); }); double far8_67564 = ((l_67562 + 6.0) + (std::fabs(num(v_67560)) * 6.5)); double a2_67565 = (less(v_67560, Value(0.0), 0) ? (num(s2_67559) - far8_67564) : (num(s2_67559) - l_67562)); Value b_67566 = (less(v_67560, Value(0.0), 0) ? add(s2_67559, Value(l_67562)) : add(s2_67559, Value(far8_67564)));
double y_67567 = 9.0;
{ double i_67568 = std::floor((a2_67565 / 9.0)); double e_67569 = std::floor((num(b_67566) / 9.0));
for (; (i_67568 <= e_67569); (i_67568 = (i_67568 + 1.0))) {
{
Value g_67570 = ({ const Value t156673 = self; ({ const Value t156674[] = {Value(i_67568)}; invoke(t156673, NM(1405), SITE(95772), t156674, uint32_t(1)); }); });
if (({ double t156676 = ({ double t156675 = (num(g_67570) - num(h4_67563)); (t156675 / G.LANE_288); }); (t156676 >= G.SLIM_1712); })) {
{
(void)(y_67567 = Jmin(y_67567, num(g_67570)));
continue;
}
}
bool hard_67571 = false;
{ double X_67572 = (i_67568 * 9.0);
for (; (({ double t156678 = X_67572; (t156678 < ((i_67568 * 9.0) + 9.0)); }) && !hard_67571); (X_67572 = (X_67572 + 1.0))) {
{
Value B14_67573 = ({ const Value t156679 = self; ({ const Value t156680[] = {Value(X_67572)}; invoke(t156679, NM(1850), SITE(95773), t156680, uint32_t(1)); }); });
(void)(hard_67571 = (!!truthy(B14_67573) && ({ double t156686 = ({ Value t156681 = get(B14_67573, NM(493), SITE(95774)); (num(t156681) - G.OURS_289); }); less(Value(t156686), add(Value(({ double t156685 = G.LANE_288; (t156685 * num(({ Value t156684 = ({ const Value t156682 = self; ({ const Value t156683[] = {Value(X_67572)}; invoke(t156682, NM(3023), SITE(95775), t156683, uint32_t(1)); }); }); add(t156684, Value(G.SLIM_1712)); }))); })), h4_67563), 0); })));
}
} }
if (hard_67571) {
{
if (less(Value((i_67568 * 9.0)), s2_67559, 1)) {
break;
}
continue;
}
}
if (truthy(({ const Value t156689 = get(T6_67561, NM(588), SITE(95776)); !truthy(t156689) ? t156689 : Value(less(({ const Value t156687 = get(T6_67561, NM(588), SITE(95777)); ({ const Value t156688[] = {Value(((i_67568 * 9.0) + 4.0)), Value((-1.0))}; invoke(t156687, NM(1407), SITE(95778), t156688, uint32_t(2)); }); }), Value(0.21), 1)); }))) {
(void)(y_67567 = ({ double t156691 = y_67567; Jmin(t156691, num(add(Value(({ double t156690 = G.SLIM_1712; (t156690 * G.LANE_288); })), h4_67563))); }));
}
}
} }
return Value(((y_67567 > 8.0) ? ({ double t156692 = G.SLIM_1712; Jmax(t156692, num(get(self, NM(62), SITE(95779)))); }) : ({ double t156693 = (y_67567 - num(h4_67563)); (t156693 / G.LANE_288); })));
}
// pace 54246
Value w10646(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_68247 = c[0]; 
return (truthy(get(p_68247, NM(487), SITE(97996))) ? get(get(get(self, NM(790), SITE(97984)), NM(1110), SITE(97985)), NM(487), SITE(97986)) : ({ const Value t158785 = ({ const Value t158784 = ({ const bool t158782 = !equal(get(p_68247, NM(695), SITE(97987)), TX(621)); !t158782 ? Value(t158782) : get(({ Value t158781 = get(get(get(self, NM(4), SITE(97988)), NM(104), SITE(97989)), NM(675), SITE(97990)); element(t158781, get(p_68247, NM(650), SITE(97991))); }), NM(746), SITE(97992)); }); truthy(t158784) ? t158784 : ({ Value t158783 = get(get(self, NM(790), SITE(97993)), NM(1110), SITE(97994)); element(t158783, get(p_68247, NM(695), SITE(97995))); }); }); truthy(t158785) ? t158785 : Value(25.0); }));
}
// wish 54250
Value w10647(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68248 = c[0]; Value p_68249 = c[1]; 
Value v_68250 = (truthy(get(p_68249, NM(346), SITE(98001))) ? get(o_68248, NM(735), SITE(97997)) : Value(({ double t158790 = ({ Value t158788 = ({ const Value t158786 = self; ({ const Value t158787[] = {p_68249}; invoke(t158786, NM(746), SITE(97998), t158787, uint32_t(1)); }); }); (num(t158788) * num(get(o_68248, NM(116), SITE(97999)))); }); (t158790 * num(({ const Value t158789 = get(o_68248, NM(110), SITE(98000)); truthy(t158789) ? t158789 : Value(1.0); }))); })));
if (({ Value t158791 = v_68250; less(t158791, get(o_68248, NM(440), SITE(98002)), 1); })) {
(void)(v_68250 = get(o_68248, NM(440), SITE(98003)));
}
if (truthy(get(p_68249, NM(733), SITE(98004)))) {
(void)(v_68250 = Value(({ Value t158793 = v_68250; Jmin(num(t158793), ({ double t158792 = (num(get(p_68249, NM(733), SITE(98005))) / 3.6); (t158792 * num(get(o_68248, NM(159), SITE(98006)))); })); })));
}
if (less(get(p_68249, NM(747), SITE(98007)), Value(0.0001), 1)) {
(void)(v_68250 = Value(({ Value t158795 = v_68250; Jmin(num(t158795), std::sqrt(({ Value t158794 = get(o_68248, NM(271), SITE(98008)); (num(t158794) / num(get(p_68249, NM(747), SITE(98009)))); }))); })));
}
return Value(({ Value t158800 = v_68250; (num(t158800) * (1.0 - num(({ const Value t158799 = ({ Value t158797; t158797 = ({ const Value t158798 = get(get(self, NM(4), SITE(98010)), NM(693), SITE(98011)); if (t158798.none()) goto L158796; get(t158798, NM(746), SITE(98012)); }); L158796: t158797; }); truthy(t158799) ? t158799 : Value(0.0); })))); }));
}
// function 56270
Value w10805(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_68975 = num(c.fn->held_()[0]); const Value someLane_68989 = c.fn->held_()[1]; const Value on14_69001 = c.fn->held_()[2]; const Value area6_68981 = c.fn->held_()[3]; const Value w_68973 = c.fn->held_()[4]; const bool fresh5_68996 = truthy(c.fn->held_()[5]); const Value D11_68998 = c.fn->held_()[6]; const Value free4_68983 = c.fn->held_()[7]; const Value N8_68976 = c.fn->held_()[8]; const Value out10_68972 = c.fn->held_()[9];  Value h4_69116 = c[0]; 
double l_69117 = (16.0 + (55.0 * num(({ const Value t161372[] = {Value(0.0)}; call(h4_69116, undefined, t161372, uint32_t(1)); })))); double X_69118 = (S03_68975 + (({ Value t161374 = ({ const Value t161373[] = {Value(1.0)}; call(h4_69116, undefined, t161373, uint32_t(1)); }); (num(t161374) * G.CELL6_1813); }) * 0.5)); double c2_69119 = f10793(Value(X_69118), ({ const Value t161375[] = {Value(2.0)}; call(h4_69116, undefined, t161375, uint32_t(1)); }), w_68973); double o_69120 = (c2_69119 + ((num(({ const Value t161376[] = {Value(3.0)}; call(h4_69116, undefined, t161376, uint32_t(1)); })) - 0.5) * 1.9)); double u_69121 = (0.28 + (0.18 * num(({ const Value t161377[] = {Value(4.0)}; call(h4_69116, undefined, t161377, uint32_t(1)); })))); Value f3_69122 = f10799(Value((num(({ const Value t161378[] = {Value(5.0)}; call(h4_69116, undefined, t161378, uint32_t(1)); })) * 0.8)), fresh5_68996, D11_68998);
if ((!truthy(f10800(Value(X_69118), Value((X_69118 + l_69117)), free4_68983, N8_68976)) || equal(({ const Value t161379 = self; ({ const Value t161380[] = {Value(X_69118), Value(1.0), Value(0.0)}; invoke(t161379, NM(776), SITE(100829), t161380, uint32_t(3)); }); }), null))) {
return undefined;
}
Value n3_69123 = add(Value(2.0), ({ const Value t161381[] = {Value((l_69117 / 10.0))}; call(G.floor_1820, undefined, t161381, uint32_t(1)); })); Value up6_69124 = Value(array()); Value back6_69125 = Value(array());
{ double i_69126 = 0.0;
for (; less(Value(i_69126), n3_69123, 2); (i_69126 = (i_69126 + 1.0))) {
{
double s2_69127 = (X_69118 + ((l_69117 * i_69126) / num(n3_69123)));
(void)({ const Value t161383 = up6_69124; ({ const Value t161384[] = {listed({Value(s2_69127), Value((o_69120 - u_69121))})}; invoke(t161383, NM(2), SITE(100830), t161384, uint32_t(1)); }); });
(void)({ const Value t161385 = back6_69125; ({ const Value t161386[] = {listed({Value(s2_69127), Value((o_69120 + u_69121))})}; invoke(t161385, NM(1181), SITE(100831), t161386, uint32_t(1)); }); });
}
} }
(void)({ Value t161388 = ({ Arr* t161387 = array(2); spread(t161387, up6_69124); spread(t161387, back6_69125); Value{t161387}; }); f10783(t161388, f3_69122, made(SHAPE(1686), {Value(0.7), Value(l_69117)}), out10_68972); });
return undefined;
}
// dirt2 56422
Value w10827(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_69287 = c[0]; 
return Value(equal(get(({ const Value t161645 = self; ({ const Value t161646[] = {X_69287}; invoke(t161645, NM(256), SITE(100884), t161646, uint32_t(1)); }); }), NM(83), SITE(100885)), TX(42)));
}
// bumps 56515
Value w10848(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_69381 = c[0]; Value b_69382 = c[1]; 
Value out10_69383 = Value(array());
{ Box* j_69384 = box(({ const Value t161846[] = {Value((num(a2_69381) / G.CELL6_1813))}; call(G.floor_1820, undefined, t161846, uint32_t(1)); }));
for (bool t161845 = false;; t161845 = true) { if (t161845) { j_69384 = box(j_69384->v); (j_69384->v = Value((num(j_69384->v) + 1.0)));
 } if (!less(Value(({ Value t161847 = j_69384->v; (num(t161847) * G.CELL6_1813); })), b_69382, 0)) break;
for (Walk t161848(({ const Value t161849 = self; ({ const Value t161850[] = {get(self, NM(365), SITE(100967)), j_69384->v, Value(function(w10849, "", 0, {Value(reinterpret_cast<uint64_t>(j_69384), 0), self}, 2)), Value(200.0)}; invoke(t161849, NM(400), SITE(100968), t161850, uint32_t(4)); }); })); t161848.next();) { Value s2_69392 = t161848.now();
if (((less(s2_69392, a2_69381, 3) && less(s2_69392, b_69382, 0)) && (!truthy(lengthOf(out10_69383, SITE(100969))) || ((num(s2_69392) - num(({ const Value t161851 = out10_69383; ({ const Value t161852[] = {Value((-1.0))}; invoke(t161851, NM(81), SITE(100970), t161852, uint32_t(1)); }); }))) > 70.0)))) {
(void)({ const Value t161853 = out10_69383; ({ const Value t161854[] = {s2_69392}; invoke(t161853, NM(2), SITE(100971), t161854, uint32_t(1)); }); });
}
}
} }
return out10_69383;
}
// reach_ 57860
Value w10999(const Call& c) { (void)c;     Value q2_69638 = c[0]; Value run9_69639 = c[1]; Value duty_69640 = c[2]; 
return Value(({ double t162293 = ({ Value t162292 = get(q2_69638, NM(681), SITE(101053)); (num(t162292) * (truthy(run9_69639) ? 1.4 : 1.25)); }); (t162293 * num(add(duty_69640, Value(0.36)))); }));
}
// signOff 60787
Value w11053(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69862 = c[0]; Value side8_69863 = c[1]; Value rail4_69864 = c[2]; 
return (truthy(rail4_69864) ? add(({ const Value t162637[] = {q2_69862, side8_69863}; call(G.railOff_1980, undefined, t162637, uint32_t(2)); }), Value(0.5)) : add(({ const Value t162638[] = {q2_69862, side8_69863}; call(G.postOff_1981, undefined, t162638, uint32_t(2)); }), Value(0.2)));
}
// rail 60906
Value w11072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69943 = c[0]; Value side8_69944 = c[1]; 
double i_69945 = std::floor((num(s2_69943) / G.STEP4_1972));
if (!truthy(({ const Value t162780 = self; ({ const Value t162781[] = {Value(i_69945), side8_69944}; invoke(t162780, NM(220), SITE(101340), t162781, uint32_t(2)); }); }))) {
return null;
}
double a2_69946 = i_69945; double b_69947 = (i_69945 + 1.0);
{ double e_69955 = 0.0;
for (; truthy(({ const bool t162785 = (e_69955 < 4.0); !t162785 ? Value(t162785) : ({ const Value t162783 = self; ({ const Value t162784[] = {Value((a2_69946 - 1.0)), side8_69944}; invoke(t162783, NM(220), SITE(101341), t162784, uint32_t(2)); }); }); })); (e_69955 = (e_69955 + 1.0))) {
(a2_69946 = (a2_69946 - 1.0));
} }
{ double e_69956 = 0.0;
for (; truthy(({ const bool t162789 = (e_69956 < 4.0); !t162789 ? Value(t162789) : ({ const Value t162787 = self; ({ const Value t162788[] = {Value(b_69947), side8_69944}; invoke(t162787, NM(220), SITE(101342), t162788, uint32_t(2)); }); }); })); (e_69956 = (e_69956 + 1.0))) {
(b_69947 = (b_69947 + 1.0));
} }
double A3_69948 = ({ double t162790 = a2_69946; (t162790 * G.STEP4_1972); }); double B14_69949 = ({ double t162791 = b_69947; (t162791 * G.STEP4_1972); }); Value w_69950 = get(self, NM(4), SITE(101343)); Value R6_69951 = ({ Value t162794 = get(get(w_69950, NM(104), SITE(101344)), NM(675), SITE(101345)); element(t162794, get(({ const Value t162792 = w_69950; ({ const Value t162793[] = {s2_69943}; invoke(t162792, NM(480), SITE(101346), t162793, uint32_t(1)); }); }), NM(199), SITE(101347))); }); Value k_69952 = (truthy(get(R6_69951, NM(706), SITE(101349))) ? ({ const Value t162795[] = {get(w_69950, NM(492), SITE(101348)), Value(646.0), Value(std::floor(((i_69945 * G.STEP4_1972) / 2600.0)))}; call(G.hash_268, undefined, t162795, uint32_t(3)); }) : Value(0.0));
double left_69953 = (truthy(({ const Value t162800 = ({ const Value t162796 = self; ({ const Value t162797[] = {Value((a2_69946 - 1.0)), side8_69944}; invoke(t162796, NM(220), SITE(101350), t162797, uint32_t(2)); }); }); truthy(t162800) ? t162800 : Value(equal(({ const Value t162798 = self; ({ const Value t162799[] = {Value((A3_69948 - 6.0)), side8_69944}; invoke(t162798, NM(656), SITE(101351), t162799, uint32_t(2)); }); }), TX(495))); })) ? 99.0 : (num(s2_69943) - A3_69948)); double right2_69954 = (truthy(({ const Value t162805 = ({ const Value t162801 = self; ({ const Value t162802[] = {Value(b_69947), side8_69944}; invoke(t162801, NM(220), SITE(101352), t162802, uint32_t(2)); }); }); truthy(t162805) ? t162805 : Value(equal(({ const Value t162803 = self; ({ const Value t162804[] = {Value((B14_69949 + 6.0)), side8_69944}; invoke(t162803, NM(656), SITE(101353), t162804, uint32_t(2)); }); }), TX(495))); })) ? 99.0 : (B14_69949 - num(s2_69943)));
return made(SHAPE(1740), {Value(A3_69948), Value(B14_69949), Value((less(k_69952, Value(0.4), 0) ? 0.0 : (less(k_69952, Value(0.7), 0) ? 1.0 : (truthy(get(w_69950, NM(680), SITE(101354))) ? 0.0 : 2.0)))), ({ const Value t162806[] = {({ const Value t162807[] = {Value((Jmin(left_69953, right2_69954) / 9.0))}; call(G.clamp4_264, undefined, t162807, uint32_t(1)); })}; call(G.S2_266, undefined, t162806, uint32_t(1)); })});
}
// function 62289
Value w11212(const Call& c) { (void)c;     Value __70546 = c[0]; Value e_70547 = c[1]; 
return listed({listed({Value((4.6 + (num(e_70547) * 0.72))), Value(0.0)}), listed({Value((5.3 + (num(e_70547) * 0.72))), Value(1.5)})});
}
// flat4 62688
Value w11227(const Call& c) { (void)c;     Value h4_70598 = c[0]; Value th2_70599 = c[1]; Value t164662 = c[2]; if (t164662.undef()) t164662 = Value(17.0); Value w_70600 = t164662; Value t164663 = c[3]; if (t164663.undef()) t164663 = listed({Value(204.0), Value(206.0), Value(204.0)}); Value q2_70601 = t164663; 
return Value(function(w11228, "", 5, {w_70600, th2_70599, q2_70601}, 2));
}
// shop 62788
Value w11236(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70651 = c[0]; Value i_70652 = c[1]; Value B14_70653 = c[2]; Value T6_70654 = c[3]; 
(void)({ const Value t164865 = B14_70653; ({ const Value t164866[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(3.6), ({ const Value t164867 = T6_70654; ({ const Value t164868[] = {listed({Value(196.0), Value(188.0), Value(170.0)})}; invoke(t164867, NM(876), SITE(102649), t164868, uint32_t(1)); }); })}; invoke(t164865, NM(120), SITE(102650), t164866, uint32_t(5)); }); });
(void)({ const Value t164869 = B14_70653; ({ const Value t164870[] = {listed({listed({Value((-6.4)), Value(3.5)}), listed({Value((-1.5)), Value(6.0)}), listed({Value(3.4), Value(3.5)})}), ({ const Value t164871 = T6_70654; ({ const Value t164872[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; invoke(t164871, NM(876), SITE(102651), t164872, uint32_t(1)); }); })}; invoke(t164869, NM(581), SITE(102652), t164870, uint32_t(2)); }); });
(void)({ const Value t164873 = B14_70653; ({ const Value t164874[] = {Value((-5.2)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t164875 = T6_70654; ({ const Value t164876[] = {listed({Value(92.0), Value(104.0), Value(112.0)})}; invoke(t164875, NM(876), SITE(102653), t164876, uint32_t(1)); }); })}; invoke(t164873, NM(120), SITE(102654), t164874, uint32_t(5)); }); });
(void)({ const Value t164877 = B14_70653; ({ const Value t164878[] = {({ const Value t164879 = listed({Value(0.55), Value(1.1), Value(1.65), Value(2.2)}); ({ const Value t164880[] = {Value(function(w11237, "", 1, {}, 2))}; invoke(t164879, NM(16), SITE(102655), t164880, uint32_t(1)); }); })}; invoke(t164877, NM(210), SITE(102656), t164878, uint32_t(1)); }); });
(void)({ const Value t164881 = B14_70653; ({ const Value t164882[] = {Value(3.0), Value(0.0), Value(8.0), Value(2.9), ({ const Value t164883 = T6_70654; ({ const Value t164884[] = {listed({Value(160.0), Value(150.0), Value(134.0)})}; invoke(t164883, NM(876), SITE(102657), t164884, uint32_t(1)); }); })}; invoke(t164881, NM(120), SITE(102658), t164882, uint32_t(5)); }); });
(void)({ const Value t164885 = B14_70653; ({ const Value t164886[] = {Value(2.8), Value(2.9), Value(8.4), Value(0.35), ({ const Value t164887 = T6_70654; ({ const Value t164888[] = {listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t164887, NM(876), SITE(102659), t164888, uint32_t(1)); }); })}; invoke(t164885, NM(120), SITE(102660), t164886, uint32_t(5)); }); });
(void)({ const Value t164889 = T6_70654; ({ const Value t164890[] = {B14_70653}; invoke(t164889, NM(673), SITE(102661), t164890, uint32_t(1)); }); });
(void)({ const Value t164891 = B14_70653; ({ const Value t164892[] = {TX(11673), Value((-4.9)), Value(2.95), Value(0.55), ({ const Value t164893 = K2_70651; ({ const Value t164894[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t164893, NM(555), SITE(102662), t164894, uint32_t(2)); }); })}; invoke(t164891, NM(39), SITE(102663), t164892, uint32_t(5)); }); });
{ double q2_70656 = 0.0;
for (; (q2_70656 < 4.0); (q2_70656 = (q2_70656 + 1.0))) {
(void)({ const Value t164896 = B14_70653; ({ const Value t164897[] = {Value(11.6), Value((q2_70656 * 0.24)), Value(0.8), Value(0.24), ({ const Value t164898 = T6_70654; ({ const Value t164899[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; invoke(t164898, NM(876), SITE(102664), t164899, uint32_t(1)); }); })}; invoke(t164896, NM(120), SITE(102665), t164897, uint32_t(5)); }); });
} }
(void)({ const Value t164900[] = {B14_70653, T6_70654, listed({listed({TX(11905), Value((-7.4))}), listed({TX(11904), Value(2.3)}), listed({TX(1734), Value(5.0)})})}; call(G.front2_2085, undefined, t164900, uint32_t(3)); });
return undefined;
}
// reach4 63401
Value w11296(const Call& c) { Globals& G = *now_; (void)c;     Value S44_70883 = c[0]; Value name_70884 = c[1]; 
Value w_70885 = ({ const Value t165713 = G.WIDE4_2121; ({ const Value t165714[] = {element(S44_70883, name_70884)}; invoke(t165713, NM(75), SITE(103552), t165714, uint32_t(1)); }); });
if (({ Value t165715 = w_70885; equal(t165715, ({ 0.0; undefined; })); })) {
{
(void)(w_70885 = Value(0.6));
for (Walk t165716(listed({element(S44_70883, name_70884), element(S44_70883, add(name_70884, TX(536)))})); t165716.next();) { Value l_70886 = t165716.now();
for (Walk t165717(({ const Value t165718 = l_70886; truthy(t165718) ? t165718 : Value(array()); })); t165717.next();) { Value g_70887 = t165717.now();
for (Walk t165719((truthy(get(g_70887, NM(51), SITE(103554))) ? get(g_70887, NM(51), SITE(103553)) : listed({g_70887}))); t165719.next();) { Value q2_70888 = t165719.now();
for (Walk t165720(q2_70888); t165720.next();) { Value p_70889 = t165720.now();
(void)(w_70885 = Value(({ Value t165721 = w_70885; double t165722 = (std::fabs(num(element(p_70889, 0.0))) + 0.02); Jmax(Jmax(num(t165721), t165722), (less(lengthOf(p_70889, SITE(103555)), Value(2.0), 1) ? (std::fabs(num(element(p_70889, 2.0))) + 0.02) : 0.0)); })));
}
}
}
}
(void)({ const Value t165723 = G.WIDE4_2121; ({ const Value t165724[] = {element(S44_70883, name_70884), w_70885}; invoke(t165723, NM(76), SITE(103556), t165724, uint32_t(2)); }); });
}
}
return w_70885;
}
// function 63638
Value w11310(const Call& c) { (void)c;   const Value S44_70941 = c.fn->held_()[0];  Value q2_70947 = c[0]; 
return ((equal(get(get(S44_70941, NM(219), SITE(103727)), NM(104), SITE(103728)), TX(48)) && (std::fabs(num(q2_70947)) < 5.0)) ? Value(({ double t165959 = (less(q2_70947, Value(0.0), 0) ? (-1.0) : 1.0); (t165959 * num(({ const Value t165957 = S44_70941; ({ const Value t165958[] = {Value(5.5), Value(10.0)}; invoke(t165957, NM(126), SITE(103726), t165958, uint32_t(2)); }); }))); })) : q2_70947);
}
// function 66265
Value w11342(const Call& c) { (void)c;   const Value S44_71028 = c.fn->held_()[0]; const Value o_71027 = c.fn->held_()[1]; const Value from4_71031 = c.fn->held_()[2];  Value __71037 = c[0]; Value i_71038 = c[1]; 
Value a2_71039 = ({ const Value t166444 = S44_71028; ({ const Value t166445[] = {({ const Value t166446 = S44_71028; ({ const Value t166447[] = {({ const Value t166448 = get(o_71027, NM(425), SITE(104079)); truthy(t166448) ? t166448 : listed({TX(1119), TX(1342), TX(1399), TX(1168), TX(53), TX(1118), TX(1165)}); })}; invoke(t166446, NM(1128), SITE(104080), t166447, uint32_t(1)); }); }), from4_71031}; invoke(t166444, NM(1129), SITE(104081), t166445, uint32_t(2)); }); });
(void)({ const Value t166449 = a2_71039; const Value t166451 = get(t166449, NM(7), SITE(104082)); const double t166452 = (num(t166451) - ((num(get(a2_71039, NM(370), SITE(104083))) * num(i_71038)) * 0.9)); set(t166449, NM(7), Value(t166452), SITE(104084)); t166452; });
return a2_71039;
}
// wc 66317
Value w11350(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71051 = c[0]; 
return made(SHAPE(287), {get(G.WC_2107, NM(1073), SITE(104100)), get(G.Z_2151, NM(621), SITE(104101))});
}
// function 68439
static Sleeper g11423(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_71268 = c.fn->held_()[0]; const Value S44_71253 = c.fn->held_()[1];  
{ double i_71269 = 0.0;
for (; (i_71269 < 6.0); (i_71269 = (i_71269 + 1.0))) {
{
(void)(co_await Each{({ const Value t167964 = b_71268; ({ const Value t167965[] = {({ Value t167968 = get(b_71268, NM(7), SITE(105165)); add(t167968, ({ const Value t167966 = S44_71253; ({ const Value t167967[] = {Value((-0.8)), Value(0.8)}; invoke(t167966, NM(126), SITE(105166), t167967, uint32_t(2)); }); })); }), get(b_71268, NM(493), SITE(105167)), made(SHAPE(270), {Value(0.5)})}; invoke(t167964, NM(1127), SITE(105168), t167965, uint32_t(3)); }); })});
(void)({ const double t167969 = 1.0; set(b_71268, NM(990), Value(t167969), SITE(105169)); t167969; });
(void)(co_await Each{({ const Value t167970 = S44_71253; ({ const Value t167971[] = {({ const Value t167972 = S44_71253; ({ const Value t167973[] = {Value(0.6), Value(2.0)}; invoke(t167972, NM(126), SITE(105170), t167973, uint32_t(2)); }); })}; invoke(t167970, NM(1069), SITE(105171), t167971, uint32_t(1)); }); })});
(void)({ const double t167974 = 0.0; set(b_71268, NM(990), Value(t167974), SITE(105172)); t167974; });
(void)(co_await Each{({ const Value t167975 = S44_71253; ({ const Value t167976[] = {({ const Value t167977 = S44_71253; ({ const Value t167978[] = {Value(0.2), Value(1.0)}; invoke(t167977, NM(126), SITE(105173), t167978, uint32_t(2)); }); })}; invoke(t167975, NM(1069), SITE(105174), t167976, uint32_t(1)); }); })});
}
} }
co_return undefined;
}
Value w11423(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11423(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68584
static Sleeper g11440(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71311 = c[0]; 
Value v_71312 = (co_await Each{({ const Value t168255 = S44_71311; ({ const Value t168256[] = {made(SHAPE(278), {TX(1387), (equal(get(get(S44_71311, NM(219), SITE(105375)), NM(104), SITE(105376)), TX(493)) ? TX(1735) : (equal(get(get(S44_71311, NM(219), SITE(105373)), NM(104), SITE(105374)), TX(509)) ? TX(2190) : TX(768))), Value((num(get(get(S44_71311, NM(1136), SITE(105377)), NM(1073), SITE(105378))) - 4.0))})}; invoke(t168255, NM(1137), SITE(105379), t168256, uint32_t(1)); }); })});
if (!truthy(v_71312)) {
co_return undefined;
}
Value a2_71313 = ({ const Value t168257 = v_71312; ({ const Value t168258[] = {TX(1126)}; invoke(t168257, NM(143), SITE(105380), t168258, uint32_t(1)); }); });
(void)({ const Value t168259 = S44_71311; ({ const Value t168260[] = {TX(1505), Value((-16.0)), a2_71313}; invoke(t168259, NM(1113), SITE(105381), t168260, uint32_t(3)); }); });
{ double i_71314 = 0.0;
for (; ({ double t168264 = i_71314; less(Value(t168264), ({ const Value t168262 = S44_71311; ({ const Value t168263[] = {Value(2.0), Value(3.0)}; invoke(t168262, NM(1128), SITE(105382), t168263, uint32_t(2)); }); }), 0); }); (i_71314 = (i_71314 + 1.0))) {
{
(void)(co_await Each{({ const Value t168265 = a2_71313; ({ const Value t168266[] = {Value((num(get(v_71312, NM(158), SITE(105383))) - 0.4)), get(v_71312, NM(271), SITE(105384))}; invoke(t168265, NM(1127), SITE(105385), t168266, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168267 = a2_71313; ({ const Value t168268[] = {TX(117), Value(1.6), made(SHAPE(272), {Value(1.0)})}; invoke(t168267, NM(1131), SITE(105386), t168268, uint32_t(3)); }); })});
(void)({ const Value t168271 = ({ const Value t168269 = S44_71311; ({ const Value t168270[] = {TX(178), TX(1384), TX(11932)}; invoke(t168269, NM(1128), SITE(105387), t168270, uint32_t(3)); }); }); set(a2_71313, NM(84), t168271, SITE(105388)); t168271; });
(void)({ const Value t168273 = ({ const Value t168272 = (equal(get(a2_71313, NM(84), SITE(105389)), TX(11932)) ? TX(2329) : TX(1385)); set(a2_71313, NM(361), t168272, SITE(105390)); t168272; }); set(a2_71313, NM(723), t168273, SITE(105391)); t168273; });
(void)(co_await Each{({ const Value t168274 = a2_71313; ({ const Value t168275[] = {get(get(S44_71311, NM(1136), SITE(105392)), NM(1073), SITE(105393)), get(G.Z_2151, NM(621), SITE(105394)), made(SHAPE(275), {Value(true), Value(1.0)})}; invoke(t168274, NM(1127), SITE(105395), t168275, uint32_t(3)); }); })});
(void)({ const Value t168276 = ({ 0.0; undefined; }); set(a2_71313, NM(84), t168276, SITE(105396)); t168276; });
(void)({ const double t168277 = 0.0; set(a2_71313, NM(723), Value(t168277), SITE(105397)); t168277; });
(void)(co_await Each{({ const Value t168278 = a2_71313; ({ const Value t168279[] = {({ const Value t168280 = S44_71311; ({ const Value t168281[] = {Value(5.0), Value(9.0)}; invoke(t168280, NM(126), SITE(105398), t168281, uint32_t(2)); }); })}; invoke(t168278, NM(636), SITE(105399), t168279, uint32_t(1)); }); })});
if (truthy(({ const Value t168282 = S44_71311; ({ const Value t168283[] = {Value(0.3)}; invoke(t168282, NM(124), SITE(105400), t168283, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t168284 = a2_71313; ({ const Value t168285[] = {TX(1129), Value(2.4)}; invoke(t168284, NM(1131), SITE(105401), t168285, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t168286 = a2_71313; ({ const Value t168287[] = {TX(1376), Value(3.0), made(SHAPE(181), {TX(1139)})}; invoke(t168286, NM(1131), SITE(105402), t168287, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168288 = v_71312; ({ const Value t168289[] = {a2_71313}; invoke(t168288, NM(1138), SITE(105403), t168289, uint32_t(1)); }); })});
(void)({ const Value t168290 = v_71312; invoke(t168290, NM(1139), SITE(105404), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t168291 = S44_71311; ({ const Value t168292[] = {Value(1.5)}; invoke(t168291, NM(1069), SITE(105405), t168292, uint32_t(1)); }); })});
(void)({ const Value t168293 = v_71312; invoke(t168293, NM(1140), SITE(105406), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w11440(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11440(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68633
static Sleeper g11444(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71321 = c[0]; 
Value a2_71322 = ({ const Value t168342 = S44_71321; ({ const Value t168343[] = {TX(1165)}; invoke(t168342, NM(1129), SITE(105441), t168343, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168344 = a2_71322; ({ const Value t168345[] = {get(S44_71321, NM(7), SITE(105442)), get(S44_71321, NM(493), SITE(105443))}; invoke(t168344, NM(1127), SITE(105444), t168345, uint32_t(2)); }); })});
(void)({ const Value t168346 = TX(1079); set(a2_71322, NM(723), t168346, SITE(105445)); t168346; });
(void)(co_await Each{({ const Value t168347 = a2_71322; ({ const Value t168348[] = {TX(1079), ({ const Value t168349 = S44_71321; ({ const Value t168350[] = {Value(20.0), Value(50.0)}; invoke(t168349, NM(126), SITE(105446), t168350, uint32_t(2)); }); }), made(SHAPE(181), {TX(498)})}; invoke(t168347, NM(1131), SITE(105447), t168348, uint32_t(3)); }); })});
(void)({ const double t168351 = 0.0; set(a2_71322, NM(723), Value(t168351), SITE(105448)); t168351; });
(void)(co_await Each{({ const Value t168352 = a2_71322; ({ const Value t168353[] = {TX(1133), Value(1.4)}; invoke(t168352, NM(1131), SITE(105449), t168353, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168354 = a2_71322; invoke(t168354, NM(143), SITE(105450), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11444(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11444(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70027
Value w11536(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (!truthy(get(self, NM(1136), SITE(106356))) ? Value(array()) : ({ const Value t169464 = ({ const Value t169462 = ({ const Value t169461 = self; invoke(t169461, NM(292), SITE(106353), nullptr, uint32_t(0)); }); ({ const Value t169463[] = {Value(function(w11537, "", 1, {}, 2))}; invoke(t169462, NM(70), SITE(106354), t169463, uint32_t(1)); }); }); ({ const Value t169465[] = {Value(function(w11538, "", 1, {self}, 2))}; invoke(t169464, NM(16), SITE(106355), t169465, uint32_t(1)); }); }));
}
// function 70452
Value w11618(const Call& c) { (void)c;   const Value K2_71902 = c.fn->held_()[0]; const Value a2_71900 = c.fn->held_()[1]; const Value X_71903 = c.fn->held_()[2]; const double m3_71904 = num(c.fn->held_()[3]);   
return ({ Value t170234 = ({ const Value t170226 = K2_71902; ({ const Value t170227[] = {X_71903, get(a2_71900, NM(493), SITE(107119))}; invoke(t170226, NM(592), SITE(107120), t170227, uint32_t(2)); }); }); f1916(K2_71902, a2_71900, t170234, ({ const Value t170228 = K2_71902; ({ const Value t170229[] = {({ Value t170233 = ({ const Value t170230 = get(K2_71902, NM(500), SITE(107121)); ({ const Value t170231[] = {X_71903}; invoke(t170230, NM(42), SITE(107122), t170231, uint32_t(1)); }); }); add(t170233, ({ const Value t170232 = get(a2_71900, NM(145), SITE(107123)); truthy(t170232) ? t170232 : Value(0.0); })); }), get(a2_71900, NM(493), SITE(107124))}; invoke(t170228, NM(593), SITE(107125), t170229, uint32_t(2)); }); }), m3_71904); });
}
// pieces 70461
Value w11620(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_71908 = c[0]; 
Value out10_71909 = Value(array()); Value P15_71910 = get(self, NM(1136), SITE(107141));
if (!truthy(P15_71910)) {
return out10_71909;
}
Value at19_71911 = Value(function(w11621, "at19", 1, {P15_71910, K2_71908, out10_71909, self}, 2));
for (Walk t170251(get(self, NM(12), SITE(107142))); t170251.next();) { Value a2_71917 = t170251.now();
(void)({ const Value t170252[] = {a2_71917}; call(at19_71911, undefined, t170252, uint32_t(1)); });
}
for (Walk t170253(({ const Value t170254 = self; invoke(t170254, NM(292), SITE(107143), nullptr, uint32_t(0)); })); t170253.next();) { Value a2_71918 = t170253.now();
(void)({ const Value t170255[] = {a2_71918}; call(at19_71911, undefined, t170255, uint32_t(1)); });
}
for (Walk t170256(({ const Value t170257 = self; invoke(t170257, NM(292), SITE(107144), nullptr, uint32_t(0)); })); t170256.next();) { Value a2_71919 = t170256.now();
if (truthy(({ const Value t170262 = ({ const Value t170261 = ({ const Value t170260 = ({ const Value t170259 = ({ const Value t170258 = get(a2_71919, NM(1134), SITE(107145)); !truthy(t170258) ? t170258 : get(a2_71919, NM(1163), SITE(107146)); }); !truthy(t170259) ? t170259 : Value(!truthy(get(a2_71919, NM(1158), SITE(107147)))); }); !truthy(t170260) ? t170260 : Value(!truthy(get(a2_71919, NM(1135), SITE(107148)))); }); !truthy(t170261) ? t170261 : Value(!truthy(get(a2_71919, NM(735), SITE(107149)))); }); !truthy(t170262) ? t170262 : Value(!truthy(get(a2_71919, NM(664), SITE(107150)))); }))) {
(void)({ const Value t170263 = out10_71909; ({ const Value t170264[] = {listed({add(get(a2_71919, NM(493), SITE(107151)), Value(0.01)), Value(function(w11623, "", 0, {K2_71908, P15_71910, a2_71919}, 2))})}; invoke(t170263, NM(2), SITE(107152), t170264, uint32_t(1)); }); });
}
}
return out10_71909;
}
// bubble 70923
Value w11694(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72412 = c[0]; Value a2_72413 = c[1]; Value x_72414 = c[2]; Value y_72415 = c[3]; Value m3_72416 = c[4]; 
Value P15_72417 = ({ const Value t170975[] = {K2_72412, a2_72413, x_72414, y_72415, m3_72416}; call(G.pen2_2212, undefined, t170975, uint32_t(5)); });
{ double i_72418 = 0.0;
for (; (i_72418 < 9.0); (i_72418 = (i_72418 + 1.0))) {
{
Value u_72419 = ({ Value t170977 = get(K2_72412, NM(502), SITE(107528)); f417(t170977, 0.22, i_72418, Value(9.0), undefined); });
(void)({ const Value t170978 = get(K2_72412, NM(186), SITE(107529)); invoke(t170978, NM(119), SITE(107530), nullptr, uint32_t(0)); });
(void)({ const Value t170979 = get(K2_72412, NM(186), SITE(107531)); ({ const Value t170980[] = {({ const Value t170981 = P15_72417; ({ const Value t170982[] = {Value(({ double t170984 = (0.4 + (num(u_72419) * 1.8)); (t170984 + (0.2 * std::sin(({ double t170983 = (num(u_72419) * 7.0); (t170983 + i_72418); })))); }))}; invoke(t170981, NM(477), SITE(107532), t170982, uint32_t(1)); }); }), ({ const Value t170985 = P15_72417; ({ const Value t170986[] = {Value((1.1 + (num(u_72419) * 1.3)))}; invoke(t170985, NM(560), SITE(107533), t170986, uint32_t(1)); }); }), Value(((0.05 + (0.04 * Jmod(i_72418, 3.0))) * num(m3_72416))), Value(0.0), Value(G.TAU20_2193)}; invoke(t170979, NM(275), SITE(107534), t170980, uint32_t(5)); }); });
(void)({ Value t170990 = get(K2_72412, NM(186), SITE(107536)); ({ const Value t170989 = ({ const Value t170987 = K2_72412; ({ const Value t170988[] = {listed({Value(210.0), Value(236.0), Value(246.0)}), Value((0.75 * (1.0 - num(u_72419))))}; invoke(t170987, NM(555), SITE(107535), t170988, uint32_t(2)); }); }); set(t170990, NM(289), t170989, SITE(107537)); t170989; }); });
(void)({ const double t170991 = 1.0; set(get(K2_72412, NM(186), SITE(107538)), NM(290), Value(t170991), SITE(107539)); t170991; });
(void)({ const Value t170992 = get(K2_72412, NM(186), SITE(107540)); invoke(t170992, NM(291), SITE(107541), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// stand 72618
Value w11826(const Call& c) { Globals& G = *now_; (void)c;      
return G.stand2_2418;
}
// fb 72700
Value w11842(const Call& c) { Globals& G = *now_; (void)c;     Value x_72839 = c[0]; Value y_72840 = c[1]; 
return ({ const Value t172093[] = {G.F3_2256, x_72839, y_72840}; call(G.read3_2263, undefined, t172093, uint32_t(3)); });
}
// paint 75616
Value w12016(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_73974 = c[0]; Value z_73975 = c[1]; Value col_73976 = c[2]; Value t174762 = c[3]; if (t174762.undef()) t174762 = Value(1.0); Value a2_73977 = t174762; 
return ({ const Value t174763 = K2_73974; ({ const Value t174764[] = {({ const Value t174765 = K2_73974; ({ const Value t174766[] = {({ const Value t174767 = K2_73974; ({ const Value t174768[] = {(less(z_73975, Value(52.0), 1) ? z_73975 : Value(0.0)), ({ const Value t174769 = get(K2_73974, NM(207), SITE(110271)); ({ const Value t174770[] = {col_73976}; invoke(t174769, NM(193), SITE(110272), t174770, uint32_t(1)); }); })}; invoke(t174767, NM(372), SITE(110273), t174768, uint32_t(2)); }); }), get(get(K2_73974, NM(207), SITE(110274)), NM(104), SITE(110275)), Value((0.3 * num(get(get(K2_73974, NM(207), SITE(110276)), NM(65), SITE(110277)))))}; invoke(t174765, NM(556), SITE(110278), t174766, uint32_t(3)); }); }), a2_73977}; invoke(t174763, NM(555), SITE(110279), t174764, uint32_t(2)); }); });
}
// broken 75700
Value w12023(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74029 = c[0]; Value col_74030 = c[1]; Value y_74031 = c[2]; 
(void)({ const Value t174918 = c2_74029; invoke(t174918, NM(119), SITE(110437), nullptr, uint32_t(0)); });
(void)({ const Value t174919 = c2_74029; ({ const Value t174920[] = {Value(0.0), y_74031}; invoke(t174919, NM(326), SITE(110438), t174920, uint32_t(2)); }); });
(void)({ const Value t174921 = c2_74029; ({ const Value t174922[] = {Value(0.0), Value((num(y_74031) - 0.8))}; invoke(t174921, NM(276), SITE(110439), t174922, uint32_t(2)); }); });
(void)({ const Value t174923 = c2_74029; ({ const Value t174924[] = {Value(0.0), Value((num(y_74031) - 0.9)), Value(0.08), Value((num(y_74031) - 0.9))}; invoke(t174923, NM(327), SITE(110440), t174924, uint32_t(4)); }); });
(void)({ const Value t174925 = c2_74029; invoke(t174925, NM(291), SITE(110441), nullptr, uint32_t(0)); });
(void)({ const Value t174926 = c2_74029; invoke(t174926, NM(119), SITE(110442), nullptr, uint32_t(0)); });
(void)({ const Value t174927 = c2_74029; ({ const Value t174928[] = {Value(0.0), y_74031}; invoke(t174927, NM(326), SITE(110443), t174928, uint32_t(2)); }); });
(void)({ const Value t174929 = c2_74029; ({ const Value t174930[] = {Value((-0.3)), add(y_74031, Value(0.05)), Value((-0.52)), add(y_74031, Value(0.42))}; invoke(t174929, NM(327), SITE(110444), t174930, uint32_t(4)); }); });
(void)({ const Value t174931 = c2_74029; ({ const Value t174932[] = {Value((-0.34)), add(y_74031, Value(0.3))}; invoke(t174931, NM(276), SITE(110445), t174932, uint32_t(2)); }); });
(void)({ const Value t174933 = c2_74029; ({ const Value t174934[] = {Value((-0.2)), add(y_74031, Value(0.5))}; invoke(t174933, NM(276), SITE(110446), t174934, uint32_t(2)); }); });
(void)({ const Value t174935 = c2_74029; ({ const Value t174936[] = {Value(0.0), add(y_74031, Value(0.28))}; invoke(t174935, NM(276), SITE(110447), t174936, uint32_t(2)); }); });
(void)({ const Value t174937 = c2_74029; ({ const Value t174938[] = {Value(0.2), add(y_74031, Value(0.5))}; invoke(t174937, NM(276), SITE(110448), t174938, uint32_t(2)); }); });
(void)({ const Value t174939 = c2_74029; ({ const Value t174940[] = {Value(0.34), add(y_74031, Value(0.3))}; invoke(t174939, NM(276), SITE(110449), t174940, uint32_t(2)); }); });
(void)({ const Value t174941 = c2_74029; ({ const Value t174942[] = {Value(0.52), add(y_74031, Value(0.42))}; invoke(t174941, NM(276), SITE(110450), t174942, uint32_t(2)); }); });
(void)({ const Value t174943 = c2_74029; ({ const Value t174944[] = {Value(0.3), add(y_74031, Value(0.05)), Value(0.0), y_74031}; invoke(t174943, NM(327), SITE(110451), t174944, uint32_t(4)); }); });
(void)({ const Value t174945 = c2_74029; invoke(t174945, NM(277), SITE(110452), nullptr, uint32_t(0)); });
(void)({ const Value t174946 = col_74030; set(c2_74029, NM(27), t174946, SITE(110453)); t174946; });
(void)({ const Value t174947 = c2_74029; invoke(t174947, NM(204), SITE(110454), nullptr, uint32_t(0)); });
(void)({ const Value t174948 = c2_74029; invoke(t174948, NM(291), SITE(110455), nullptr, uint32_t(0)); });
return undefined;
}
// function 76075
Value w12051(const Call& c) { (void)c;   const Value P15_74142 = c.fn->held_()[0]; const Value c2_74137 = c.fn->held_()[1]; const double side8_74155 = num(c.fn->held_()[2]); const Value fallen_74154 = c.fn->held_()[3]; const Value st6_74145 = c.fn->held_()[4]; const bool white2_74152 = truthy(c.fn->held_()[5]); const Value snow2_74153 = c.fn->held_()[6];   
(void)({ const Value t175491 = ({ const Value t175490[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P15_74142, undefined, t175490, uint32_t(1)); }); set(c2_74137, NM(27), t175491, SITE(110814)); t175491; });
(void)({ const Value t175492 = c2_74137; invoke(t175492, NM(35), SITE(110815), nullptr, uint32_t(0)); });
(void)({ const Value t175493 = c2_74137; ({ const Value t175494[] = {Value(({ double t175495 = (side8_74155 * num(fallen_74154)); (t175495 * (less(st6_74145, Value(0.55), 1) ? 1.6 : 0.05)); }))}; invoke(t175493, NM(279), SITE(110816), t175494, uint32_t(1)); }); });
(void)({ const Value t175496 = c2_74137; invoke(t175496, NM(119), SITE(110817), nullptr, uint32_t(0)); });
(void)({ const Value t175497 = c2_74137; ({ const Value t175498[] = {Value((-0.55)), Value(0.66), Value(1.1), Value(0.07)}; invoke(t175497, NM(120), SITE(110818), t175498, uint32_t(4)); }); });
(void)({ const Value t175499 = c2_74137; ({ const Value t175500[] = {Value(0.0), Value(0.66)}; invoke(t175499, NM(326), SITE(110819), t175500, uint32_t(2)); }); });
(void)({ const Value t175501 = c2_74137; ({ const Value t175502[] = {Value(0.0), Value(0.0)}; invoke(t175501, NM(276), SITE(110820), t175502, uint32_t(2)); }); });
(void)({ const Value t175503 = c2_74137; ({ const Value t175504[] = {Value((-0.3)), Value(0.0)}; invoke(t175503, NM(326), SITE(110821), t175504, uint32_t(2)); }); });
(void)({ const Value t175505 = c2_74137; ({ const Value t175506[] = {Value(0.3), Value(0.0)}; invoke(t175505, NM(276), SITE(110822), t175506, uint32_t(2)); }); });
(void)({ const Value t175507 = c2_74137; invoke(t175507, NM(204), SITE(110823), nullptr, uint32_t(0)); });
(void)({ const Value t175508 = c2_74137; invoke(t175508, NM(291), SITE(110824), nullptr, uint32_t(0)); });
(void)({ const Value t175509 = c2_74137; invoke(t175509, NM(40), SITE(110825), nullptr, uint32_t(0)); });
if (white2_74152) {
{
(void)({ const Value t175510 = snow2_74153; set(c2_74137, NM(27), t175510, SITE(110826)); t175510; });
(void)({ const Value t175511 = c2_74137; invoke(t175511, NM(119), SITE(110827), nullptr, uint32_t(0)); });
(void)({ const Value t175512 = c2_74137; ({ const Value t175513[] = {Value((-0.55)), Value(0.73)}; invoke(t175512, NM(326), SITE(110828), t175513, uint32_t(2)); }); });
(void)({ const Value t175514 = c2_74137; ({ const Value t175515[] = {Value(0.0), Value(1.05), Value(0.55), Value(0.73)}; invoke(t175514, NM(327), SITE(110829), t175515, uint32_t(4)); }); });
(void)({ const Value t175516 = c2_74137; invoke(t175516, NM(204), SITE(110830), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 76402
Value w12075(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K2_74291 = c.fn->held_()[0]; const Value z_74298 = c.fn->held_()[1]; const Value here3_74293 = c.fn->held_()[2]; const double X_74297 = num(c.fn->held_()[3]); const Value S44_74295 = c.fn->held_()[4]; Box* i_74296 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
double m3_74299 = ({ Value t175966 = get(K2_74291, NM(116), SITE(111222)); (num(t175966) / num(add(z_74298, get(K2_74291, NM(587), SITE(111223))))); }); const Value t175967 = K2_74291; needObject(t175967); Value c2_74300 = get(t175967, NM(186), SITE(111224));
(void)({ const Value t175968 = c2_74300; invoke(t175968, NM(35), SITE(111225), nullptr, uint32_t(0)); });
(void)({ const Value t175970 = ({ const Value t175969[] = {get(here3_74293, NM(2909), SITE(111226)), Value(1.4), Value(2.4)}; call(G.ease_267, undefined, t175969, uint32_t(3)); }); set(c2_74300, NM(30), t175970, SITE(111227)); t175970; });
(void)({ const Value t175971 = c2_74300; ({ const Value t175972[] = {({ const Value t175973 = K2_74291; ({ const Value t175974[] = {Value(X_74297), z_74298}; invoke(t175973, NM(592), SITE(111228), t175974, uint32_t(2)); }); }), ({ const Value t175975 = K2_74291; ({ const Value t175976[] = {({ const Value t175977 = get(self, NM(4), SITE(111229)); ({ const Value t175978[] = {Value(X_74297)}; invoke(t175977, NM(42), SITE(111230), t175978, uint32_t(1)); }); }), z_74298}; invoke(t175975, NM(593), SITE(111231), t175976, uint32_t(2)); }); })}; invoke(t175971, NM(187), SITE(111232), t175972, uint32_t(2)); }); });
(void)({ const Value t175979 = c2_74300; ({ const Value t175980[] = {Value(m3_74299), Value((-m3_74299))}; invoke(t175979, NM(188), SITE(111233), t175980, uint32_t(2)); }); });
(void)({ const double t175981 = (0.9 / m3_74299); set(c2_74300, NM(290), Value(t175981), SITE(111234)); t175981; });
(void)({ const Value t175983 = ({ const Value t175982 = TX(225); set(c2_74300, NM(325), t175982, SITE(111235)); t175982; }); set(c2_74300, NM(303), t175983, SITE(111236)); t175983; });
(void)({ const Value t175984 = get(K2_74291, NM(190), SITE(111237)); set(c2_74300, NM(289), t175984, SITE(111238)); t175984; });
(void)({ const Value t175985 = self; ({ const Value t175986[] = {c2_74300, Value(function(w12076, "", 2, {K2_74291, z_74298, self}, 2)), ({ const Value t175987[] = {S44_74295, Value(1342.0), i_74296->v}; call(G.hash_268, undefined, t175987, uint32_t(3)); }), Value(1.0)}; invoke(t175985, NM(2426), SITE(111239), t175986, uint32_t(4)); }); });
(void)({ const Value t175988 = c2_74300; invoke(t175988, NM(40), SITE(111240), nullptr, uint32_t(0)); });
return undefined;
}
// function 76895
Value w12121(const Call& c) { (void)c;   const Value R6_74583 = c.fn->held_()[0];  Value i_74638 = c[0]; 
return element(get(R6_74583, NM(1503), SITE(111868)), i_74638);
}
// function 78547
Value w12284(const Call& c) { (void)c;   const Value o_75728 = c.fn->held_()[0];  Value p3_75730 = c[0]; 
return f2045(p3_75730, o_75728);
}
// constructor 79355
Value w12350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t179263 = Value(array()); set(self, NM(117), t179263, SITE(113549)); t179263; });
(void)({ const Value t179264 = null; set(self, NM(174), t179264, SITE(113550)); t179264; });
(void)({ const Value t179265 = construct(global(NM(679), SITE(113551)), nullptr, uint32_t(0)); set(self, NM(3002), t179265, SITE(113552)); t179265; });
(void)({ const double t179266 = 0.0; set(self, NM(126), Value(t179266), SITE(113553)); t179266; });
(void)({ const Value t179268 = ({ const Value t179267[] = {Value(5370791.0)}; call(G.dice4_2522, undefined, t179267, uint32_t(1)); }); set(self, NM(1383), t179268, SITE(113554)); t179268; });
return self;
}
// mixc_ 79660
Value w12386(const Call& c) { (void)c;     Value K2_76246 = c[0]; Value q2_76247 = c[1]; Value t_76248 = c[2]; 
return ({ const Value t179862 = K2_76246; ({ const Value t179863[] = {({ const Value t179864 = K2_76246; ({ const Value t179865[] = {({ const Value t179866 = get(K2_76246, NM(207), SITE(114033)); ({ const Value t179867[] = {q2_76247}; invoke(t179866, NM(193), SITE(114034), t179867, uint32_t(1)); }); }), Value(0.3)}; invoke(t179864, NM(584), SITE(114035), t179865, uint32_t(2)); }); }), get(get(K2_76246, NM(207), SITE(114036)), NM(49), SITE(114037)), t_76248}; invoke(t179862, NM(556), SITE(114038), t179863, uint32_t(3)); }); });
}
// un 80274
Value w12391(const Call& c) { (void)c;     Value s2_76275 = c[0]; Value r4_76276 = c[1]; 
Value b_76277 = ({ const Value t179902[] = {s2_76275}; call(global(NM(3243), SITE(114063)), undefined, t179902, uint32_t(1)); }); Value n3_76278 = lengthOf(r4_76276, SITE(114064)); Value f3_76279 = ({ const Value t179903[] = {lengthOf(b_76277, SITE(114065))}; construct(global(NM(205), SITE(114066)), t179903, uint32_t(1)); });
{ double i_76280 = 0.0;
for (; ({ double t179905 = i_76280; less(Value(t179905), lengthOf(b_76277, SITE(114067)), 0); }); (i_76280 = (i_76280 + 1.0))) {
{
const Value t179906 = listOf(element(r4_76276, Jmod(i_76280, num(n3_76278)))); Value lo_76281 = element(t179906, 0.0); Value hi_76282 = element(t179906, 1.0);
(void)({ double t179911 = i_76280; ({ const Value t179910 = add(lo_76281, Value((({ double t179909 = (num(hi_76282) - num(lo_76281)); (t179909 * num(({ const Value t179907 = b_76277; ({ const Value t179908[] = {Value(i_76280)}; invoke(t179907, NM(513), SITE(114068), t179908, uint32_t(1)); }); }))); }) / 255.0))); put(f3_76279, Value(t179911), t179910); t179910; }); });
}
} }
return f3_76279;
}
// crown 81584
Value w12477(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76741 = c[0]; Value w_76742 = c[1]; Value lo_76743 = c[2]; 
Value l_76744 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_76743, Value(0.08))})}); Value cy_76745 = add(lo_76743, Value(((1.0 - num(lo_76743)) * 0.46))); double ry_76746 = ((1.0 - num(lo_76743)) * 0.54); double nb_76747 = (6.0 + Jmod(num(s2_76741), 3.0)); Value B14_76748 = Value(array());
{ double i_76749 = 0.0;
for (; (i_76749 < nb_76747); (i_76749 = (i_76749 + 1.0))) {
{
double a2_76750 = (({ double t180933 = G.TAU35_2617; (t180933 * ({ double t180932 = i_76749; (t180932 + (0.6 * num(({ const Value t180931[] = {s2_76741, Value(i_76749)}; call(G.hash_268, undefined, t180931, uint32_t(2)); })))); })); }) / nb_76747); double d_76751 = (0.42 + (0.16 * num(({ const Value t180934[] = {s2_76741, Value(i_76749), Value(2.0)}; call(G.hash_268, undefined, t180934, uint32_t(3)); }))));
(void)({ const Value t180935 = B14_76748; ({ const Value t180936[] = {listed({Value((std::cos(a2_76750) * d_76751)), Value(((std::sin(a2_76750) * d_76751) * 0.95)), Value((0.4 + (0.16 * num(({ const Value t180937[] = {s2_76741, Value(i_76749), Value(3.0)}; call(G.hash_268, undefined, t180937, uint32_t(3)); })))))})}; invoke(t180935, NM(2), SITE(114705), t180936, uint32_t(1)); }); });
}
} }
{ double i_76752 = 0.0;
for (; (i_76752 <= 30.0); (i_76752 = (i_76752 + 1.0))) {
{
double a2_76753 = ((((-M_PI) / 2.0) - 0.16) - (({ double t180939 = (G.TAU35_2617 - 0.32); (t180939 * i_76752); }) / 30.0)); double u_76754 = std::cos(a2_76753); double v_76755 = std::sin(a2_76753);
double r4_76756 = 0.5;
for (Walk t180940(B14_76748); t180940.next();) { const Value t180941 = listOf(t180940.now()); Value x_76757 = element(t180941, 0.0); Value y_76758 = element(t180941, 1.0); Value q2_76759 = element(t180941, 2.0);
{
double p_76760 = ({ double t180942 = (num(x_76757) * u_76754); (t180942 + (num(y_76758) * v_76755)); }); double e_76761 = ({ double t180944 = (num(q2_76759) * num(q2_76759)); (t180944 - (({ double t180943 = (num(x_76757) * num(x_76757)); (t180943 + (num(y_76758) * num(y_76758))); }) - (p_76760 * p_76760))); });
if ((e_76761 > 0.0)) {
(void)(r4_76756 = Jmax(r4_76756, (p_76760 + std::sqrt(e_76761))));
}
}
}
(void)({ const Value t180945 = l_76744; ({ const Value t180946[] = {listed({Value((({ double t180947 = (u_76754 * num(w_76742)); (t180947 * r4_76756); }) * 1.05)), add(cy_76745, Value((((v_76755 * ry_76746) * r4_76756) * ((v_76755 < 0.0) ? 0.86 : 1.0))))})}; invoke(t180945, NM(2), SITE(114706), t180946, uint32_t(1)); }); });
}
} }
(void)({ const Value t180948 = l_76744; ({ const Value t180949[] = {listed({Value(0.02), add(lo_76743, Value(0.08))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}; invoke(t180948, NM(2), SITE(114707), t180949, uint32_t(3)); }); });
(void)({ const Value t180950 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_76743, Value(0.05))}), listed({Value(0.02), add(lo_76743, Value(0.05))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}); set(l_76744, NM(52), t180950, SITE(114708)); t180950; });
return l_76744;
}
// function 81647
Value w12482(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_76790 = c.fn->held_()[0];  const Value t181003 = listOf(c[0]); Value x_76797 = element(t181003, 0.0); Value y_76798 = element(t181003, 1.0); Value i_76799 = c[1]; 
return listed({Value((num(x_76797) * 0.9)), Value(({ double t181005 = (num(y_76798) - 0.16); (t181005 - (0.1 * num(({ const Value t181004[] = {s2_76790, add(Value(30.0), i_76799)}; call(G.hash_268, undefined, t181004, uint32_t(2)); })))); }))});
}
// function 81729
Value w12495(const Call& c) { (void)c;   const double top3_76859 = num(c.fn->held_()[0]);  Value q2_76870 = c[0]; 
return listed({Value((num(element(q2_76870, 0.0)) / top3_76859)), Value((num(element(q2_76870, 1.0)) / top3_76859)), Value((num(element(q2_76870, 2.0)) / top3_76859)), Value((num(element(q2_76870, 3.0)) / top3_76859)), element(q2_76870, 4.0)});
}
// area4 81840
Value w12512(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76928 = c[0]; Value l_76929 = c[1]; Value X_76930 = c[2]; Value Y_76931 = c[3]; Value m3_76932 = c[4]; Value t181237 = c[5]; if (t181237.undef()) t181237 = Value(1.0); Value wide4_76933 = t181237; 
if (truthy(({ const bool t181238 = (equal(get(c2_76928, NM(522), SITE(114838)), Value(true)) && less(m3_76932, Value(2.0), 1)); !t181238 ? Value(t181238) : get(l_76929, NM(51), SITE(114839)); }))) {
(void)({ const Value t181239 = c2_76928; ({ const Value t181240[] = {({ const Value t181241[] = {get(l_76929, NM(51), SITE(114840))}; call(G.massOf_283, undefined, t181241, uint32_t(1)); }), X_76930, Y_76931, m3_76932, wide4_76933, G.BEND_2670}; invoke(t181239, NM(1455), SITE(114841), t181240, uint32_t(6)); }); });
} else {
(void)({ const Value t181242[] = {c2_76928, l_76929, X_76930, Y_76931, m3_76932, wide4_76933}; call(G.poly_2672, undefined, t181242, uint32_t(6)); });
}
return undefined;
}
// isola 87002
Value w12541(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77146 = c[0]; Value i_77147 = c[1]; Value T6_77148 = c[2]; 
Value R6_77149 = ({ const Value t181724[] = {K2_77146}; call(G.river3_2693, undefined, t181724, uint32_t(1)); });
if (!truthy(R6_77149)) {
return undefined;
}
Value B14_77150 = ({ const Value t181725[] = {get(K2_77146, NM(500), SITE(115099)), get(i_77147, NM(103), SITE(115100))}; call(G.far3_1205, undefined, t181725, uint32_t(2)); }); double z_77151 = Jmin(470.0, (num(B14_77150) * (0.5 + (0.14 * num(({ const Value t181726 = T6_77148; ({ const Value t181727[] = {Value(6.0)}; invoke(t181726, NM(61), SITE(115101), t181727, uint32_t(1)); }); }))))));
if ((less(B14_77150, Value(420.0), 0) || ({ Value t181730 = ({ const Value t181728 = get(K2_77146, NM(104), SITE(115102)); ({ const Value t181729[] = {get(i_77147, NM(103), SITE(115103)), Value(z_77151)}; invoke(t181728, NM(81), SITE(115104), t181729, uint32_t(2)); }); }); less(t181730, Value((num(get(R6_77149, NM(702), SITE(115105))) - 1.0)), 1); }))) {
return undefined;
}
double m3_77152 = ({ Value t181731 = get(K2_77146, NM(116), SITE(115106)); (num(t181731) / num(add(Value(z_77151), get(K2_77146, NM(587), SITE(115107))))); }); Value P15_77153 = ({ const Value t181732[] = {K2_77146, ({ Obj* t181733 = object(4); copyInto(t181733, T6_77148); t181733->put(NM(477), ({ const Value t181734 = K2_77146; ({ const Value t181735[] = {get(i_77147, NM(103), SITE(115108)), Value(z_77151)}; invoke(t181734, NM(592), SITE(115109), t181735, uint32_t(2)); }); })); t181733->put(NM(8), ({ const Value t181736 = K2_77146; ({ const Value t181737[] = {get(R6_77149, NM(702), SITE(115110)), Value(z_77151)}; invoke(t181736, NM(593), SITE(115111), t181737, uint32_t(2)); }); })); t181733->put(NM(302), Value(m3_77152)); Value{t181733}; }), made(SHAPE(1889), {Value((less(({ const Value t181738 = T6_77148; ({ const Value t181739[] = {Value(1.0)}; invoke(t181738, NM(61), SITE(115112), t181739, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.8)})}; call(G.kit2_2704, undefined, t181732, uint32_t(3)); });
(void)({ const Value t181740 = P15_77153; ({ const Value t181741[] = {listed({listed({Value((-122.0)), Value((-1.0))}), listed({Value((-116.0)), Value(3.0)}), listed({Value(116.0), Value(3.0)}), listed({Value(124.0), Value((-1.0))})}), G.STONE2_2696}; invoke(t181740, NM(562), SITE(115113), t181741, uint32_t(2)); }); });
(void)({ const Value t181742 = P15_77153; ({ const Value t181743[] = {Value((-106.0)), Value(3.0), Value(84.0), Value(17.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t181742, NM(476), SITE(115114), t181743, uint32_t(5)); }); });
(void)({ const Value t181744 = P15_77153; ({ const Value t181745[] = {Value((-103.0)), Value(5.0), Value(17.0), Value(3.0), Value(4.8), Value(5.0), Value(1.7), Value(2.8), get(i_77147, NM(492), SITE(115115))}; invoke(t181744, NM(569), SITE(115116), t181745, uint32_t(9)); }); });
(void)({ const Value t181746 = P15_77153; ({ const Value t181747[] = {listed({listed({Value((-108.0)), Value(20.0)}), listed({Value((-103.0)), Value(24.0)}), listed({Value((-26.0)), Value(24.0)}), listed({Value((-20.0)), Value(20.0)})}), ({ const Value t181748 = P15_77153; ({ const Value t181749[] = {G.TERRA_2695}; invoke(t181748, NM(565), SITE(115117), t181749, uint32_t(1)); }); })}; invoke(t181746, NM(562), SITE(115118), t181747, uint32_t(2)); }); });
(void)({ const Value t181750 = P15_77153; ({ const Value t181751[] = {Value((-72.0)), Value(20.0), Value(16.0), Value(9.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t181750, NM(476), SITE(115119), t181751, uint32_t(5)); }); });
(void)({ const Value t181752 = P15_77153; ({ const Value t181753[] = {listed({listed({Value((-74.0)), Value(29.0)}), listed({Value((-64.0)), Value(35.0)}), listed({Value((-54.0)), Value(29.0)})}), ({ const Value t181754 = P15_77153; ({ const Value t181755[] = {G.TERRA_2695}; invoke(t181754, NM(565), SITE(115120), t181755, uint32_t(1)); }); })}; invoke(t181752, NM(562), SITE(115121), t181753, uint32_t(2)); }); });
{ double e_77154 = 0.0;
for (; (e_77154 < 5.0); (e_77154 = (e_77154 + 1.0))) {
(void)({ const Value t181757 = P15_77153; ({ const Value t181758[] = {Value((20.0 + (e_77154 * 8.0))), Value((3.0 + (e_77154 * 5.0))), Value((84.0 - (e_77154 * 16.0))), Value(5.0), (truthy(double(i32(e_77154) & i32(1.0))) ? listed({Value(128.0), Value(148.0), Value(96.0)}) : listed({Value(214.0), Value(206.0), Value(188.0)}))}; invoke(t181757, NM(476), SITE(115122), t181758, uint32_t(5)); }); });
} }
{ double e_77155 = 0.0;
for (; (e_77155 < 9.0); (e_77155 = (e_77155 + 1.0))) {
if (!(e_77155 == 4.0)) {
(void)({ const Value t181760[] = {P15_77153, Value((24.0 + (e_77155 * 9.4))), Value((6.0 + (({ double t181761 = e_77155; Jmin(t181761, (8.0 - e_77155)); }) * 5.0))), Value(9.0), Value(e_77155)}; call(G.cypress_2702, undefined, t181760, uint32_t(5)); });
}
} }
(void)({ const Value t181762 = P15_77153; ({ const Value t181763[] = {Value(56.0), Value(28.0), Value(12.0), Value(7.0), listed({Value(214.0), Value(206.0), Value(188.0)})}; invoke(t181762, NM(476), SITE(115123), t181763, uint32_t(5)); }); });
(void)({ const Value t181764 = P15_77153; ({ const Value t181765[] = {Value((-10.0)), Value(3.0), Value(17.0), TX(225), Value(1.0)}; invoke(t181764, NM(574), SITE(115124), t181765, uint32_t(5)); }); });
(void)({ const Value t181766 = P15_77153; ({ const Value t181767[] = {Value(4.0), Value(3.0), Value(20.0), TX(225), Value(2.0)}; invoke(t181766, NM(574), SITE(115125), t181767, uint32_t(5)); }); });
(void)({ const Value t181768 = P15_77153; ({ const Value t181769[] = {Value(12.0), Value(3.0), Value(14.0), TX(225), Value(4.0)}; invoke(t181768, NM(574), SITE(115126), t181769, uint32_t(5)); }); });
(void)({ const Value t181770 = P15_77153; ({ const Value t181771[] = {listed({listed({Value((-106.0)), Value(3.0)}), listed({Value((-106.0)), Value(20.0)}), listed({Value((-22.0)), Value(20.0)}), listed({Value((-22.0)), Value(3.0)})}), Value(0.4), Value(0.1)}; invoke(t181770, NM(567), SITE(115127), t181771, uint32_t(3)); }); });
(void)({ const Value t181772[] = {K2_77146, P15_77153, Value((-116.0)), Value(118.0), Value(12.0)}; call(G.mirror3_1168, undefined, t181772, uint32_t(5)); });
return undefined;
}
// function 88159
Value w12670(const Call& c) { (void)c;     Value R6_77922 = c[0]; 
return Value((truthy(get(R6_77922, NM(1985), SITE(116383))) ? 1.0 : 0.0));
}
// r4 88285
Value f12683(Value n3_77983, Value o_77972) { Globals& G = *now_; 
return ({ const Value t183913[] = {get(o_77972, NM(492), SITE(116453)), n3_77983}; call(G.hash_268, undefined, t183913, uint32_t(2)); });
}
Value w12683(const Call& c) { (void)c; const Value o_77972 = c.fn->held_()[0]; return Value(f12683(c[0], o_77972)); }
// function 89661
Value w12823(const Call& c) { (void)c;   const Value P15_78514 = c.fn->held_()[0];  const Value t184996 = listOf(c[0]); Value x_78522 = element(t184996, 0.0); Value y_78523 = element(t184996, 1.0); 
return listed({({ const Value t184997 = P15_78514; ({ const Value t184998[] = {x_78522}; invoke(t184997, NM(477), SITE(117146), t184998, uint32_t(1)); }); }), ({ const Value t184999 = P15_78514; ({ const Value t185000[] = {y_78523}; invoke(t184999, NM(560), SITE(117147), t185000, uint32_t(1)); }); })});
}
// roof 91407
Value w12976(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79394 = c[0]; Value i_79395 = c[1]; Value B14_79396 = c[2]; Value T6_79397 = c[3]; Value box11_79398 = c[4]; 
if (equal(({ const Value t187544[] = {TX(48), i_79395}; call(G.kindOf2_1303, undefined, t187544, uint32_t(2)); }), TX(559))) {
{
(void)({ const Value t187545 = G.SIDE3_1324; ({ const Value t187546[] = {K2_79394, i_79395, B14_79396, T6_79397, box11_79398}; invoke(t187545, NM(3283), SITE(118739), t187546, uint32_t(5)); }); });
return undefined;
}
}
Value P15_79399 = ({ const Value t187547[] = {K2_79394, ({ const Value t187548 = B14_79396; ({ const Value t187549[] = {Value(0.0)}; invoke(t187548, NM(477), SITE(118740), t187549, uint32_t(1)); }); }), ({ const Value t187550 = B14_79396; ({ const Value t187551[] = {Value(0.0)}; invoke(t187550, NM(560), SITE(118741), t187551, uint32_t(1)); }); }), get(B14_79396, NM(302), SITE(118742)), get(T6_79397, NM(190), SITE(118743))}; call(G.pen4_2825, undefined, t187547, uint32_t(5)); }); Value F6_79400 = ({ const Value t187552[] = {Value(22.0)}; call(box11_79398, undefined, t187552, uint32_t(1)); }); double y_79401 = 4.5; const Value t187553 = K2_79394; needObject(t187553); Value c2_79403 = get(t187553, NM(186), SITE(118744)); Value L5_79404 = get(t187553, NM(207), SITE(118745)); Value acc_79405 = ({ const Value t187554 = K2_79394; ({ const Value t187555[] = {({ const Value t187556 = T6_79397; ({ const Value t187557[] = {get(T6_79397, NM(1079), SITE(118746))}; invoke(t187556, NM(876), SITE(118747), t187557, uint32_t(1)); }); })}; invoke(t187554, NM(555), SITE(118748), t187555, uint32_t(1)); }); });
for (Walk t187558(listed({Value((-11.5)), Value(11.5)})); t187558.next();) { Value a2_79407 = t187558.now();
(void)({ const Value t187559 = P15_79399; ({ const Value t187560[] = {Value((num(a2_79407) - 0.17)), Value(0.0), Value(0.34), Value(y_79401), f12977(listed({Value(170.0), Value(164.0), Value(150.0)}), K2_79394, T6_79397)}; invoke(t187559, NM(476), SITE(118749), t187560, uint32_t(5)); }); });
}
(void)({ const Value t187561 = c2_79403; invoke(t187561, NM(119), SITE(118750), nullptr, uint32_t(0)); });
(void)({ const Value t187562 = c2_79403; ({ const Value t187563[] = {({ const Value t187564 = B14_79396; ({ const Value t187565[] = {Value((-13.0))}; invoke(t187564, NM(477), SITE(118751), t187565, uint32_t(1)); }); }), ({ const Value t187566 = B14_79396; ({ const Value t187567[] = {Value(y_79401)}; invoke(t187566, NM(560), SITE(118752), t187567, uint32_t(1)); }); })}; invoke(t187562, NM(326), SITE(118753), t187563, uint32_t(2)); }); });
(void)({ const Value t187568 = c2_79403; ({ const Value t187569[] = {({ const Value t187570 = B14_79396; ({ const Value t187571[] = {Value(13.0)}; invoke(t187570, NM(477), SITE(118754), t187571, uint32_t(1)); }); }), ({ const Value t187572 = B14_79396; ({ const Value t187573[] = {Value(y_79401)}; invoke(t187572, NM(560), SITE(118755), t187573, uint32_t(1)); }); })}; invoke(t187568, NM(276), SITE(118756), t187569, uint32_t(2)); }); });
(void)({ const Value t187574 = c2_79403; ({ const Value t187575[] = {({ const Value t187576 = F6_79400; ({ const Value t187577[] = {Value(13.0)}; invoke(t187576, NM(477), SITE(118757), t187577, uint32_t(1)); }); }), ({ const Value t187578 = F6_79400; ({ const Value t187579[] = {Value(y_79401)}; invoke(t187578, NM(560), SITE(118758), t187579, uint32_t(1)); }); })}; invoke(t187574, NM(276), SITE(118759), t187575, uint32_t(2)); }); });
(void)({ const Value t187580 = c2_79403; ({ const Value t187581[] = {({ const Value t187582 = F6_79400; ({ const Value t187583[] = {Value((-13.0))}; invoke(t187582, NM(477), SITE(118760), t187583, uint32_t(1)); }); }), ({ const Value t187584 = F6_79400; ({ const Value t187585[] = {Value(y_79401)}; invoke(t187584, NM(560), SITE(118761), t187585, uint32_t(1)); }); })}; invoke(t187580, NM(276), SITE(118762), t187581, uint32_t(2)); }); });
(void)({ const Value t187586 = c2_79403; invoke(t187586, NM(277), SITE(118763), nullptr, uint32_t(0)); });
(void)({ const Value t187593 = ({ const Value t187587 = K2_79394; ({ const Value t187588[] = {({ const Value t187589 = K2_79394; ({ const Value t187590[] = {({ const Value t187591 = T6_79397; ({ const Value t187592[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; invoke(t187591, NM(876), SITE(118764), t187592, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.6 * num(get(L5_79404, NM(65), SITE(118765)))))}; invoke(t187589, NM(556), SITE(118766), t187590, uint32_t(3)); }); })}; invoke(t187587, NM(555), SITE(118767), t187588, uint32_t(1)); }); }); set(c2_79403, NM(27), t187593, SITE(118768)); t187593; });
(void)({ const Value t187594 = c2_79403; invoke(t187594, NM(204), SITE(118769), nullptr, uint32_t(0)); });
(void)({ const Value t187595 = P15_79399; ({ const Value t187596[] = {listed({listed({Value((-13.6)), Value((y_79401 - 0.1))}), listed({Value((-13.1)), Value((y_79401 + 0.85))}), listed({Value(13.1), Value((y_79401 + 0.85))}), listed({Value(13.6), Value((y_79401 - 0.1))})}), f12977(listed({Value(222.0), Value(212.0), Value(188.0)}), K2_79394, T6_79397)}; invoke(t187595, NM(562), SITE(118770), t187596, uint32_t(2)); }); });
(void)({ const Value t187597 = P15_79399; ({ const Value t187598[] = {Value((-13.5)), Value((y_79401 - 0.1)), Value(27.0), Value(0.3), acc_79405, Value(false)}; invoke(t187597, NM(476), SITE(118771), t187598, uint32_t(6)); }); });
(void)({ const Value t187599[] = {K2_79394, P15_79399, listed({listed({listed({Value((-13.4)), Value((y_79401 + 0.32))}), listed({Value(13.4), Value((y_79401 + 0.32))})})}), ({ Value t187601 = G.NEON2_2822; element(t187601, ({ Value t187600 = listed({TX(59), TX(2253), TX(2180)}); element(t187600, Jmod(num(get(i_79395, NM(492), SITE(118772))), 3.0)); })); }), Value(1.2)}; call(G.tube5_2827, undefined, t187599, uint32_t(5)); });
(void)({ const Value t187602[] = {K2_79394, P15_79399, ({ Value t187603 = listed({TX(12601), TX(5280), TX(12602), TX(12603)}); element(t187603, Jmod(num(get(i_79395, NM(492), SITE(118773))), 4.0)); }), Value(0.0), Value((y_79401 + 1.05)), Value(1.15), ({ Value t187605 = G.NEON2_2822; element(t187605, ({ Value t187604 = listed({TX(2180), TX(59), TX(2253)}); element(t187604, Jmod(num(get(i_79395, NM(492), SITE(118774))), 3.0)); })); }), ({ const Value t187606[] = {K2_79394, get(i_79395, NM(492), SITE(118775))}; call(G.flick2_2829, undefined, t187606, uint32_t(2)); })}; call(G.neonText_2828, undefined, t187602, uint32_t(8)); });
if (less(get(L5_79404, NM(65), SITE(118776)), Value(0.01), 1)) {
{
(void)({ const Value t187609 = ({ const Value t187607 = K2_79394; ({ const Value t187608[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L5_79404, NM(65), SITE(118777))))))}; invoke(t187607, NM(555), SITE(118778), t187608, uint32_t(2)); }); }); set(c2_79403, NM(27), t187609, SITE(118779)); t187609; });
{ double e_79408 = (-10.0);
for (; (e_79408 <= 10.0); (void)(e_79408 = (e_79408 + 4.0))) {
(void)({ const Value t187611 = c2_79403; ({ const Value t187612[] = {({ const Value t187613 = B14_79396; ({ const Value t187614[] = {Value(e_79408)}; invoke(t187613, NM(477), SITE(118780), t187614, uint32_t(1)); }); }), ({ const Value t187615 = B14_79396; ({ const Value t187616[] = {Value((y_79401 - 0.2))}; invoke(t187615, NM(560), SITE(118781), t187616, uint32_t(1)); }); }), Value((1.4 * num(get(B14_79396, NM(302), SITE(118782))))), Value(1.6)}; invoke(t187611, NM(46), SITE(118783), t187612, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// hue2 91885
Value w13021(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79584 = c[0]; Value k_79585 = c[1]; Value t187815 = c[2]; if (t187815.undef()) t187815 = Value(26.0); Value slow5_79586 = t187815; 
double u_79587 = ({ double t187816 = (num(get(K2_79584, NM(502), SITE(118819))) / num(slow5_79586)); (t187816 + (num(k_79585) * 3.7)); }); double i_79588 = std::floor(u_79587); Value t_79589 = ({ const Value t187817[] = {Value((u_79587 - i_79588)), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t187817, uint32_t(3)); });
return ({ const Value t187818 = K2_79584; ({ const Value t187819[] = {({ Value t187820 = G.HUES2_2911; element(t187820, Jmod((Jmod(num(add(Value((i_79588 * 3.0)), k_79585)), 7.0) + 7.0), 7.0)); }), ({ Value t187821 = G.HUES2_2911; element(t187821, Jmod((Jmod(num(add(Value(((i_79588 + 1.0) * 3.0)), k_79585)), 7.0) + 7.0), 7.0)); }), t_79589}; invoke(t187818, NM(556), SITE(118820), t187819, uint32_t(3)); }); });
}
// night 92320
Value w13052(const Call& c) { (void)c;     Value e_79705 = c[0]; 
return Value(less(get(e_79705, NM(65), SITE(118984)), Value(0.75), 1));
}
// warm9 93141
Value w13092(const Call& c) { Globals& G = *now_; (void)c;     Value e_79792 = c[0]; 
return ({ const Value t188135 = ({ const Value t188134[] = {e_79792}; call(G.dry2_2963, undefined, t188134, uint32_t(1)); }); !truthy(t188135) ? t188135 : Value(less(get(get(e_79792, NM(501), SITE(119038)), NM(490), SITE(119039)), Value(14.0), 1)); });
}
// function 93561
Value w13135(const Call& c) { (void)c;     Value p_80023 = c[0]; Value q2_80024 = c[1]; 
return Value(({ Value t188567 = element(q2_80024, 1.0); (num(t188567) - num(element(p_80023, 1.0))); }));
}
// haulroad 94567
Value w13227(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80622 = c[0]; Value i_80623 = c[1]; Value T6_80624 = c[2]; 
Value P15_80625 = ({ const Value t190332[] = {K2_80622, T6_80624, made(SHAPE(272), {Value((less(({ const Value t190333 = T6_80624; ({ const Value t190334[] = {Value(1.0)}; invoke(t190333, NM(61), SITE(120343), t190334, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190332, uint32_t(3)); });
(void)({ const Value t190335 = P15_80625; ({ const Value t190336[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t190337 = K2_80622; ({ const Value t190338[] = {listed({Value(186.0), Value(146.0), Value(112.0)}), Value(0.7)}; invoke(t190337, NM(584), SITE(120344), t190338, uint32_t(2)); }); })}; invoke(t190335, NM(562), SITE(120345), t190336, uint32_t(2)); }); });
(void)({ const Value t190339 = P15_80625; ({ const Value t190340[] = {listed({listed({listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)})})}), ({ const Value t190341 = K2_80622; ({ const Value t190342[] = {({ const Value t190343 = get(K2_80622, NM(207), SITE(120346)); ({ const Value t190344[] = {listed({Value(140.0), Value(100.0), Value(76.0)})}; invoke(t190343, NM(193), SITE(120347), t190344, uint32_t(1)); }); }), Value(0.6)}; invoke(t190341, NM(555), SITE(120348), t190342, uint32_t(2)); }); }), Value(1.0)}; invoke(t190339, NM(210), SITE(120349), t190340, uint32_t(3)); }); });
{ double e_80626 = 0.0;
for (; (e_80626 < 2.0); (e_80626 = (e_80626 + 1.0))) {
{
double d_80627 = (truthy(e_80626) ? (-1.0) : 1.0); Value x_80628 = ({ const Value t190346[] = {K2_80622, Value(250.0), Value(6.0), ({ const Value t190347 = T6_80624; ({ const Value t190348[] = {Value((3.0 + e_80626))}; invoke(t190347, NM(61), SITE(120350), t190348, uint32_t(1)); }); }), Value(d_80627)}; call(G.run3_1163, undefined, t190346, uint32_t(5)); });
if ((std::fabs(num(x_80628)) > 82.0)) {
continue;
}
double al_80629 = (1.0 - num(({ const Value t190349[] = {Value(std::fabs(num(x_80628))), Value(66.0), Value(82.0)}; call(G.ease_267, undefined, t190349, uint32_t(3)); })));
(void)({ const Value t190350 = get(K2_80622, NM(186), SITE(120351)); const Value t190352 = get(t190350, NM(30), SITE(120352)); const double t190353 = (num(t190352) * al_80629); set(t190350, NM(30), Value(t190353), SITE(120353)); t190353; });
(void)({ double t190354 = (4.6 + (num(x_80628) * 0.012)); f2925(P15_80625, x_80628, t190354, d_80627, !truthy(e_80626)); });
(void)({ const Value t190355 = get(K2_80622, NM(186), SITE(120354)); const Value t190357 = get(t190355, NM(30), SITE(120355)); const double t190358 = (num(t190357) / ({ const double t190359 = al_80629; truthy(t190359) ? t190359 : 1.0; })); set(t190355, NM(30), Value(t190358), SITE(120356)); t190358; });
}
} }
(void)({ const Value t190360 = P15_80625; ({ const Value t190361[] = {Value(58.0), Value(5.0), Value(3.0), Value(3.4), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t190360, NM(476), SITE(120357), t190361, uint32_t(5)); }); });
(void)({ const Value t190362 = P15_80625; ({ const Value t190363[] = {Value(59.5), Value(9.0), Value(2.4), listed({Value(250.0), Value(240.0), Value(210.0)})}; invoke(t190362, NM(133), SITE(120358), t190363, uint32_t(4)); }); });
return undefined;
}
// function 96105
Value w13411(const Call& c) { (void)c;   const Value z_81622 = c.fn->held_()[0]; const Value K2_81620 = c.fn->held_()[1];  Value X_81629 = c[0]; 
return (less(z_81622, Value(52.0), 0) ? ({ const Value t192828 = get(K2_81620, NM(500), SITE(121937)); ({ const Value t192829[] = {X_81629}; invoke(t192828, NM(42), SITE(121938), t192829, uint32_t(1)); }); }) : ({ const Value t192830 = get(K2_81620, NM(104), SITE(121939)); ({ const Value t192831[] = {X_81629, z_81622}; invoke(t192830, NM(81), SITE(121940), t192831, uint32_t(2)); }); }));
}
// function 96869
Value w13467(const Call& c) { (void)c;   const Value first4_82040 = c.fn->held_()[0];  Value K2_82041 = c[0]; Value n3_82042 = c[1]; Value z_82043 = c[2]; Value i0_82044 = c[3]; Value N8_82045 = c[4]; Value x02_82046 = c[5]; Value dx_82047 = c[6]; Value SP_82048 = c[7]; Value Y_82049 = c[8]; 
bool wet7_82050 = (equal(get(({ Value t194012 = get(K2_82041, NM(646), SITE(122648)); element(t194012, get(K2_82041, NM(647), SITE(122649))); }), NM(1633), SITE(122650)), TX(2100)) || equal(get(({ Value t194013 = get(K2_82041, NM(646), SITE(122651)); element(t194013, get(K2_82041, NM(649), SITE(122652))); }), NM(1633), SITE(122653)), TX(2100)));
if (wet7_82050) {
(void)f2907(K2_82041, n3_82042, z_82043, i0_82044, N8_82045, x02_82046, dx_82047, SP_82048, Y_82049);
}
(void)({ const Value t194014[] = {K2_82041, n3_82042, z_82043, i0_82044, N8_82045, x02_82046, dx_82047, SP_82048, Y_82049}; call(first4_82040, undefined, t194014, uint32_t(9)); });
if (!wet7_82050) {
(void)f2907(K2_82041, n3_82042, z_82043, i0_82044, N8_82045, x02_82046, dx_82047, SP_82048, Y_82049);
}
(void)f2921(K2_82041, z_82043, i0_82044, N8_82045, x02_82046, dx_82047);
if (equal(z_82043, Value(900.0))) {
(void)f2942(K2_82041);
}
(void)f2944(K2_82041, z_82043);
if (equal(z_82043, Value(95.0))) {
(void)f2953(K2_82041);
}
return undefined;
}
// behind3 96879
Value w13468(const Call& c) { (void)c;     Value K2_82051 = c[0]; 
(void)f2923(K2_82051);
(void)f2943(K2_82051);
return undefined;
}
// stick2 97408
Value w13493(const Call& c) { (void)c;     Value x02_82104 = c[0]; Value y02_82105 = c[1]; Value x12_82106 = c[2]; Value y12_82107 = c[3]; Value w0_82108 = c[4]; Value t194061 = c[5]; if (t194061.undef()) t194061 = w0_82108; Value w1_82109 = t194061; 
double d_82110 = ({ const double t194063 = ({ double t194062 = (num(x12_82106) - num(x02_82104)); Jhypot(t194062, (num(y12_82107) - num(y02_82105))); }); truthy(t194063) ? t194063 : 1.0; }); double a2_82111 = ((-(num(y12_82107) - num(y02_82105))) / d_82110); double b_82112 = ((num(x12_82106) - num(x02_82104)) / d_82110);
return listed({listed({add(x02_82104, Value((a2_82111 * num(w0_82108)))), add(y02_82105, Value((b_82112 * num(w0_82108))))}), listed({add(x12_82106, Value((a2_82111 * num(w1_82109)))), add(y12_82107, Value((b_82112 * num(w1_82109))))}), listed({Value((num(x12_82106) - (a2_82111 * num(w1_82109)))), Value((num(y12_82107) - (b_82112 * num(w1_82109))))}), listed({Value((num(x02_82104) - (a2_82111 * num(w0_82108)))), Value((num(y02_82105) - (b_82112 * num(w0_82108))))})});
}
// each 97988
Value w13586(const Call& c) { (void)c;   const Value K2_82524 = c.fn->held_()[0];  Value j_82532 = c[0]; 
return made(SHAPE(2022), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K2_82524, NM(502), SITE(122856))) * 0.7)), j_82532))))))});
}
// function 99824
Value w13784(const Call& c) { (void)c;   const Value K2_83563 = c.fn->held_()[0]; const Value c2_83569 = c.fn->held_()[1]; const Value i_83564 = c.fn->held_()[2];  Value n3_83585 = c[0]; Value X_83586 = c[1]; Value z_83587 = c[2]; Value o_83588 = c[3]; 
return f13781(X_83586, z_83587, Value(function(w13785, "", 0, {K2_83563, n3_83585, X_83586, z_83587, o_83588}, 2)), c2_83569, K2_83563, i_83564);
}
// mats 100307
Value w13854(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83795 = c[0]; 
const Value t198401 = S44_83795; needObject(t198401); Value P15_83796 = get(t198401, NM(876), SITE(125325)); Value mat5_83797 = get(t198401, NM(559), SITE(125326));
{ double e_83798 = 0.0;
for (; (e_83798 < 5.0); (e_83798 = (e_83798 + 1.0))) {
{
double x_83799 = ((-1.8) + (e_83798 * 0.5)); double h4_83800 = (1.5 + (0.3 * num(({ const Value t198403 = S44_83795; ({ const Value t198404[] = {Value((10.0 + e_83798))}; invoke(t198403, NM(61), SITE(125327), t198404, uint32_t(1)); }); }))));
(void)({ const Value t198405 = P15_83796; ({ const Value t198406[] = {listed({listed({Value((x_83799 - 0.17)), Value(0.0)}), listed({Value((x_83799 - 0.13)), Value(h4_83800)}), listed({Value((x_83799 + 0.15)), Value(h4_83800)}), listed({Value((x_83799 + 0.19)), Value(0.0)})}), ({ const Value t198407[] = {({ Value t198409 = listed({listed({Value(212.0), Value(184.0), Value(126.0)}), listed({Value(190.0), Value(96.0), Value(66.0)}), listed({Value(222.0), Value(200.0), Value(146.0)}), listed({Value(110.0), Value(122.0), Value(92.0)})}); element(t198409, Jmod(num(({ double t198408 = e_83798; add(Value(t198408), get(S44_83795, NM(495), SITE(125328))); })), 4.0)); })}; call(mat5_83797, undefined, t198407, uint32_t(1)); })}; invoke(t198405, NM(562), SITE(125329), t198406, uint32_t(2)); }); });
}
} }
(void)({ const Value t198410 = S44_83795; ({ const Value t198411[] = {Value(function(w13855, "", 0, {P15_83796, mat5_83797, S44_83795}, 2))}; invoke(t198410, NM(233), SITE(125330), t198411, uint32_t(1)); }); });
(void)({ const Value t198412[] = {S44_83795, Value(0.4)}; call(G.seller_3152, undefined, t198412, uint32_t(2)); });
(void)({ const Value t198413[] = {S44_83795, listed({Value(3.0)})}; call(G.buyers_3153, undefined, t198413, uint32_t(2)); });
return undefined;
}
// palm4 100656
Value w13901(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84002 = c[0]; 
double bend4_84003 = ((num(({ const Value t198820[] = {s2_84002, Value(1.0)}; call(G.hash_268, undefined, t198820, uint32_t(2)); })) - 0.5) * 0.5); Value m3_84004 = Value(array()); double n3_84006 = 7.0; Value bark2_84007 = Value(array());
{ double i_84011 = 0.0;
for (; (i_84011 <= n3_84006); (i_84011 = (i_84011 + 1.0))) {
(void)({ const Value t198822 = bark2_84007; ({ const Value t198823[] = {listed({Value(({ double t198824 = f13902((i_84011 / n3_84006), bend4_84003); (t198824 - (truthy(i_84011) ? 0.011 : 0.02)); })), Value(((i_84011 / n3_84006) * 0.8))})}; invoke(t198822, NM(2), SITE(125572), t198823, uint32_t(1)); }); });
} }
{ double i_84012 = n3_84006;
for (; (i_84012 >= 0.0); (i_84012 = (i_84012 - 1.0))) {
(void)({ const Value t198826 = bark2_84007; ({ const Value t198827[] = {listed({Value(({ double t198828 = f13902((i_84012 / n3_84006), bend4_84003); (t198828 + (truthy(i_84012) ? 0.011 : 0.02)); })), Value(((i_84012 / n3_84006) * 0.8))})}; invoke(t198826, NM(2), SITE(125573), t198827, uint32_t(1)); }); });
} }
(void)({ const Value t198829 = m3_84004; ({ const Value t198830[] = {bark2_84007}; invoke(t198829, NM(2), SITE(125574), t198830, uint32_t(1)); }); });
double k_84008 = (9.0 + double(i32((num(({ const Value t198831[] = {s2_84002, Value(2.0)}; call(G.hash_268, undefined, t198831, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_84013 = 0.0;
for (; (i_84013 < k_84008); (i_84013 = (i_84013 + 1.0))) {
{
double u_84014 = (i_84013 / (k_84008 - 1.0)); Value a2_84015 = ({ Value t198835 = ({ const Value t198833[] = {Value((-0.35)), Value((M_PI + 0.35)), Value(u_84014)}; call(G.mix3_265, undefined, t198833, uint32_t(3)); }); add(t198835, Value((0.14 * (num(({ const Value t198834[] = {s2_84002, Value(i_84013), Value(3.0)}; call(G.hash_268, undefined, t198834, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t198836 = m3_84004; ({ const Value t198837[] = {({ const Value t198838[] = {Value(f13902(1.0, bend4_84003)), Value(0.8), a2_84015, Value((0.27 + (0.06 * num(({ const Value t198839[] = {s2_84002, Value(i_84013), Value(4.0)}; call(G.hash_268, undefined, t198839, uint32_t(3)); }))))), Value((0.1 + (0.1 * std::fabs(std::cos(num(a2_84015)))))), Value(0.035)}; call(G.frond_3188, undefined, t198838, uint32_t(6)); })}; invoke(t198836, NM(2), SITE(125575), t198837, uint32_t(1)); }); });
}
} }
{ double e_84016 = 0.0;
for (; (e_84016 < 3.0); (e_84016 = (e_84016 + 1.0))) {
(void)({ const Value t198841 = m3_84004; ({ const Value t198842[] = {({ const Value t198843[] = {add(s2_84002, Value(e_84016)), Value(({ double t198844 = f13902(1.0, bend4_84003); (t198844 + ((e_84016 - 1.0) * 0.025)); })), Value(0.775), Value(0.018), Value(0.02), Value(6.0)}; call(G.blob2_3187, undefined, t198843, uint32_t(6)); })}; invoke(t198841, NM(2), SITE(125576), t198842, uint32_t(1)); }); });
} }
Value g_84009 = ({ const Value t198845[] = {m3_84004}; call(G.many3_3183, undefined, t198845, uint32_t(1)); });
(void)({ const Value t198846 = bark2_84007; set(g_84009, NM(52), t198846, SITE(125577)); t198846; });
(void)({ const double t198847 = 14.0; set(g_84009, NM(56), Value(t198847), SITE(125578)); t198847; });
(void)({ const Value t198848 = listed({listed({Value(((bend4_84003 * 0.1) - 0.02)), Value(0.0)}), listed({Value((f13902(1.0, bend4_84003) - 0.02)), Value(0.72)}), listed({Value((f13902(1.0, bend4_84003) - 0.24)), Value(0.68)}), listed({Value((f13902(1.0, bend4_84003) - 0.2)), Value(0.86)}), listed({Value(f13902(1.0, bend4_84003)), Value(1.0)}), listed({Value((f13902(1.0, bend4_84003) + 0.2)), Value(0.88)}), listed({Value((f13902(1.0, bend4_84003) + 0.25)), Value(0.7)}), listed({Value((f13902(1.0, bend4_84003) + 0.02)), Value(0.74)}), listed({Value(0.02), Value(0.0)})}); set(g_84009, NM(57), t198848, SITE(125579)); t198848; });
return g_84009;
}
// w 101672
double f13971(Value v_84354, double full_84314) { 
return (({ double t199487 = ({ double t199486 = (1.3 + (1.5 * num(v_84354))); (t199486 + (less(v_84354, Value(0.36), 1) ? 0.7 : 0.0)); }); (t199487 + (less(v_84354, Value(0.7), 1) ? 0.9 : 0.0)); }) * full_84314);
}
// pagoda 101698
Value w13972(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84365 = c[0]; Value i_84366 = c[1]; Value T6_84367 = c[2]; 
const Value t199488 = T6_84367; needObject(t199488); Value r4_84368 = get(t199488, NM(61), SITE(125882)); double n3_84369 = (less(({ const Value t199489[] = {Value(1.0)}; call(r4_84368, undefined, t199489, uint32_t(1)); }), Value(0.4), 0) ? 7.0 : 5.0); double m3_84370 = ({ Value t199491 = get(T6_84367, NM(302), SITE(125883)); (num(t199491) * (1.0 + (0.4 * num(({ const Value t199490[] = {Value(2.0)}; call(r4_84368, undefined, t199490, uint32_t(1)); }))))); }); Value P15_84371 = ({ const Value t199492[] = {K2_84365, get(T6_84367, NM(477), SITE(125884)), add(get(T6_84367, NM(8), SITE(125885)), Value(1.0)), Value(m3_84370), get(T6_84367, NM(49), SITE(125886))}; call(G.pen5_3174, undefined, t199492, uint32_t(5)); }); Value wall6_84372 = ({ const Value t199493 = T6_84367; ({ const Value t199494[] = {listed({Value(206.0), Value(176.0), Value(122.0)})}; invoke(t199493, NM(559), SITE(125887), t199494, uint32_t(1)); }); }); Value roof6_84373 = ({ const Value t199495 = T6_84367; ({ const Value t199496[] = {listed({Value(152.0), Value(78.0), Value(54.0)})}; invoke(t199495, NM(559), SITE(125888), t199496, uint32_t(1)); }); }); Value red_84374 = ({ const Value t199497 = T6_84367; ({ const Value t199498[] = {listed({Value(138.0), Value(54.0), Value(44.0)})}; invoke(t199497, NM(559), SITE(125889), t199498, uint32_t(1)); }); }); const Value t199499 = K2_84365; needObject(t199499); Value c2_84375 = get(t199499, NM(186), SITE(125890));
(void)({ const double t199500 = 0.9; set(c2_84375, NM(290), Value(t199500), SITE(125891)); t199500; });
(void)({ const Value t199501 = P15_84371; ({ const Value t199502[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(1.2), ({ const Value t199503 = T6_84367; ({ const Value t199504[] = {listed({Value(160.0), Value(152.0), Value(136.0)})}; invoke(t199503, NM(559), SITE(125892), t199504, uint32_t(1)); }); })}; invoke(t199501, NM(476), SITE(125893), t199502, uint32_t(5)); }); });
for (Walk t199505(listed({Value((-1.0)), Value(1.0)})); t199505.next();) { Value d_84378 = t199505.now();
{
(void)({ const Value t199506 = P15_84371; ({ const Value t199507[] = {Value(((num(d_84378) * 15.0) - 5.0)), Value(0.0), Value(10.0), Value(3.0), wall6_84372}; invoke(t199506, NM(476), SITE(125894), t199507, uint32_t(5)); }); });
(void)({ const Value t199508 = P15_84371; ({ const Value t199509[] = {listed({listed({Value(((num(d_84378) * 15.0) - 6.6)), Value(3.4)}), listed({Value(((num(d_84378) * 15.0) - 5.0)), Value(3.1), Value(((num(d_84378) * 15.0) - 3.6)), Value(5.0)}), listed({Value(((num(d_84378) * 15.0) + 3.6)), Value(5.0)}), listed({Value(((num(d_84378) * 15.0) + 5.0)), Value(3.1), Value(((num(d_84378) * 15.0) + 6.6)), Value(3.4)}), listed({Value(((num(d_84378) * 15.0) + 5.4)), Value(2.7)}), listed({Value(((num(d_84378) * 15.0) - 5.4)), Value(2.7)})}), roof6_84373}; invoke(t199508, NM(747), SITE(125895), t199509, uint32_t(2)); }); });
}
}
Box* y_84376 = box(Value(1.2)); Box* w_84377 = box(Value(5.4));
{ double e_84379 = 0.0;
for (; (e_84379 < n3_84369); (e_84379 = (e_84379 + 1.0))) {
{
double h4_84380 = (3.0 - (e_84379 * 0.16));
(void)({ const Value t199511 = P15_84371; ({ const Value t199512[] = {Value((-num(w_84377->v))), y_84376->v, Value((num(w_84377->v) * 2.0)), Value(h4_84380), wall6_84372}; invoke(t199511, NM(476), SITE(125896), t199512, uint32_t(5)); }); });
(void)({ const Value t199513 = P15_84371; ({ const Value t199514[] = {Value(((-num(w_84377->v)) * 0.32)), add(y_84376->v, Value(0.2)), Value((num(w_84377->v) * 0.64)), Value((h4_84380 * 0.72)), ({ const Value t199515[] = {K2_84365, ({ const Value t199516[] = {Value((20.0 + e_84379))}; call(r4_84368, undefined, t199516, uint32_t(1)); }), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t199515, uint32_t(3)); })}; invoke(t199513, NM(476), SITE(125897), t199514, uint32_t(5)); }); });
if ((m3_84370 > 2.0)) {
(void)({ const Value t199517 = P15_84371; ({ const Value t199518[] = {({ const Value t199519 = listed({Value((-0.66)), Value(0.66)}); ({ const Value t199520[] = {Value(function(w13973, "", 1, {Value(reinterpret_cast<uint64_t>(w_84377), 0), Value(reinterpret_cast<uint64_t>(y_84376), 0), Value(h4_84380)}, 2))}; invoke(t199519, NM(16), SITE(125898), t199520, uint32_t(1)); }); }), red_84374, Value(Jmax(1.0, (0.2 * m3_84370)))}; invoke(t199517, NM(210), SITE(125899), t199518, uint32_t(3)); }); });
}
(void)({ const Value t199521 = P15_84371; ({ const Value t199522[] = {listed({listed({Value(((-num(w_84377->v)) - 2.2)), add(add(y_84376->v, Value(h4_84380)), Value(0.9))}), listed({Value(((-num(w_84377->v)) - 0.6)), add(add(y_84376->v, Value(h4_84380)), Value(0.1)), Value(((-num(w_84377->v)) + 0.5)), add(add(y_84376->v, Value(h4_84380)), Value(1.5))}), listed({Value((num(w_84377->v) - 0.5)), add(add(y_84376->v, Value(h4_84380)), Value(1.5))}), listed({add(w_84377->v, Value(0.6)), add(add(y_84376->v, Value(h4_84380)), Value(0.1)), add(w_84377->v, Value(2.2)), add(add(y_84376->v, Value(h4_84380)), Value(0.9))}), listed({add(w_84377->v, Value(0.8)), Value((num(add(y_84376->v, Value(h4_84380))) - 0.3))}), listed({Value(((-num(w_84377->v)) - 0.8)), Value((num(add(y_84376->v, Value(h4_84380))) - 0.3))})}), roof6_84373}; invoke(t199521, NM(747), SITE(125900), t199522, uint32_t(2)); }); });
(void)(y_84376->v = add(y_84376->v, Value((h4_84380 + 1.3))));
(void)(w_84377->v = Value((num(w_84377->v) * 0.84)));
}
} }
(void)({ const Value t199523 = P15_84371; ({ const Value t199524[] = {listed({listed({listed({Value(0.0), y_84376->v}), listed({Value(0.0), add(y_84376->v, Value(4.0))})})}), ({ const Value t199525 = T6_84367; ({ const Value t199526[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t199525, NM(559), SITE(125901), t199526, uint32_t(1)); }); }), Value(Jmax(1.2, (0.3 * m3_84370)))}; invoke(t199523, NM(210), SITE(125902), t199524, uint32_t(3)); }); });
(void)({ const Value t199527 = P15_84371; ({ const Value t199528[] = {Value(0.0), add(y_84376->v, Value(1.4)), Value(0.5), ({ const Value t199529 = T6_84367; ({ const Value t199530[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t199529, NM(559), SITE(125903), t199530, uint32_t(1)); }); })}; invoke(t199527, NM(349), SITE(125904), t199528, uint32_t(4)); }); });
if (less(get(get(K2_84365, NM(207), SITE(125905)), NM(65), SITE(125906)), Value(0.01), 1)) {
{
(void)({ const Value t199531[] = {K2_84365, ({ const Value t199532 = P15_84371; ({ const Value t199533[] = {Value(0.0)}; invoke(t199532, NM(477), SITE(125907), t199533, uint32_t(1)); }); }), ({ const Value t199534 = P15_84371; ({ const Value t199535[] = {Value((num(y_84376->v) * 0.5))}; invoke(t199534, NM(560), SITE(125908), t199535, uint32_t(1)); }); }), Value(((num(y_84376->v) * 0.6) * m3_84370)), G.WARM15_3165, Value((0.14 * num(get(get(K2_84365, NM(207), SITE(125909)), NM(65), SITE(125910)))))}; call(G.glow3_3175, undefined, t199531, uint32_t(6)); });
}
}
return undefined;
}
// villagemosque 104517
Value w14150(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85857 = c[0]; Value i_85858 = c[1]; Value T6_85859 = c[2]; 
const Value t204003 = T6_85859; needObject(t204003); Value r4_85860 = get(t204003, NM(61), SITE(128775)); Value P15_85861 = ({ const Value t204004[] = {K2_85857, T6_85859, Value((less(({ const Value t204005[] = {Value(1.0)}; call(r4_85860, undefined, t204005, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_3254, undefined, t204004, uint32_t(4)); }); Value wall6_85862 = ({ const Value t204006 = T6_85859; ({ const Value t204007[] = {listed({Value(228.0), Value(226.0), Value(212.0)})}; invoke(t204006, NM(559), SITE(128776), t204007, uint32_t(1)); }); }); Value green5_85863 = ({ const Value t204008 = T6_85859; ({ const Value t204009[] = {listed({Value(78.0), Value(132.0), Value(106.0)})}; invoke(t204008, NM(559), SITE(128777), t204009, uint32_t(1)); }); }); Value gold2_85864 = ({ const Value t204010 = T6_85859; ({ const Value t204011[] = {listed({Value(220.0), Value(176.0), Value(84.0)})}; invoke(t204010, NM(559), SITE(128778), t204011, uint32_t(1)); }); }); bool old3_85865 = less(({ const Value t204012[] = {Value(2.0)}; call(r4_85860, undefined, t204012, uint32_t(1)); }), Value(0.5), 0); const Value t204013 = K2_85857; needObject(t204013); Value L5_85866 = get(t204013, NM(207), SITE(128779));
(void)({ const Value t204014 = P15_85861; ({ const Value t204015[] = {Value((-11.0)), Value(0.0), Value(22.0), Value(0.6), ({ const Value t204016 = T6_85859; ({ const Value t204017[] = {listed({Value(186.0), Value(180.0), Value(164.0)})}; invoke(t204016, NM(559), SITE(128780), t204017, uint32_t(1)); }); })}; invoke(t204014, NM(476), SITE(128781), t204015, uint32_t(5)); }); });
(void)({ const Value t204018 = P15_85861; ({ const Value t204019[] = {Value((-9.0)), Value(0.6), Value(18.0), Value(4.2), wall6_85862}; invoke(t204018, NM(476), SITE(128782), t204019, uint32_t(5)); }); });
{ double e_85868 = 0.0;
for (; (e_85868 < 5.0); (e_85868 = (e_85868 + 1.0))) {
{
double a3_85869 = ((-7.0) + (e_85868 * 3.5));
(void)({ const Value t204021 = P15_85861; ({ const Value t204022[] = {listed({listed({Value((a3_85869 - 1.0)), Value(0.6)}), listed({Value((a3_85869 - 1.0)), Value(2.6)}), listed({Value((a3_85869 - 0.9)), Value(3.6), Value(a3_85869), Value(4.0)}), listed({Value((a3_85869 + 0.9)), Value(3.6), Value((a3_85869 + 1.0)), Value(2.6)}), listed({Value((a3_85869 + 1.0)), Value(0.6)})}), ((e_85868 == 2.0) ? ({ const Value t204023 = T6_85859; ({ const Value t204024[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t204023, NM(559), SITE(128783), t204024, uint32_t(1)); }); }) : ({ const Value t204025[] = {K2_85857, Value((0.1 + (0.1 * e_85868)))}; call(G.pane7_3173, undefined, t204025, uint32_t(2)); }))}; invoke(t204021, NM(747), SITE(128784), t204022, uint32_t(2)); }); });
}
} }
(void)({ const Value t204026 = P15_85861; ({ const Value t204027[] = {Value((-9.4)), Value(4.7), Value(18.8), Value(0.5), green5_85863}; invoke(t204026, NM(476), SITE(128785), t204027, uint32_t(5)); }); });
if (old3_85865) {
for (Walk t204028(listed({listed({Value(10.4), Value(5.0), Value(2.4)}), listed({Value(6.8), Value(7.6), Value(2.2)}), listed({Value(3.6), Value(10.0), Value(2.8)})})); t204028.next();) { const Value t204029 = listOf(t204028.now()); Value w_85870 = element(t204029, 0.0); Value y_85871 = element(t204029, 1.0); Value h4_85872 = element(t204029, 2.0);
{
(void)({ const Value t204030 = P15_85861; ({ const Value t204031[] = {listed({listed({Value((-num(w_85870))), y_85871}), listed({Value(((-num(w_85870)) * 0.4)), add(y_85871, h4_85872)}), listed({Value((num(w_85870) * 0.4)), add(y_85871, h4_85872)}), listed({w_85870, y_85871})}), green5_85863}; invoke(t204030, NM(562), SITE(128786), t204031, uint32_t(2)); }); });
}
}
} else {
{
(void)({ const Value t204032 = P15_85861; ({ const Value t204033[] = {Value((-4.0)), Value(5.2), Value(8.0), Value(1.4), wall6_85862}; invoke(t204032, NM(476), SITE(128787), t204033, uint32_t(5)); }); });
(void)({ const Value t204034 = P15_85861; ({ const Value t204035[] = {listed({listed({Value((-3.7)), Value(6.6)}), listed({Value((-4.4)), Value(9.4), Value((-1.2)), Value(10.6)}), listed({Value(0.0), Value(12.2)}), listed({Value(1.2), Value(10.6)}), listed({Value(4.4), Value(9.4), Value(3.7), Value(6.6)})}), gold2_85864}; invoke(t204034, NM(747), SITE(128788), t204035, uint32_t(2)); }); });
}
}
(void)({ const Value t204036 = P15_85861; ({ const Value t204037[] = {listed({listed({listed({Value(0.0), Value((old3_85865 ? 12.8 : 12.2))}), listed({Value(0.0), Value((old3_85865 ? 14.0 : 13.4))})})}), gold2_85864, Value(1.3)}; invoke(t204036, NM(210), SITE(128789), t204037, uint32_t(3)); }); });
double a2_85867 = 13.0;
(void)({ const Value t204038 = P15_85861; ({ const Value t204039[] = {Value((a2_85867 - 1.2)), Value(0.0), Value(2.4), Value(13.0), wall6_85862}; invoke(t204038, NM(476), SITE(128790), t204039, uint32_t(5)); }); });
(void)({ const Value t204040 = P15_85861; ({ const Value t204041[] = {Value((a2_85867 - 1.7)), Value(12.6), Value(3.4), Value(0.5), green5_85863}; invoke(t204040, NM(476), SITE(128791), t204041, uint32_t(5)); }); });
(void)({ const Value t204042 = P15_85861; ({ const Value t204043[] = {Value((a2_85867 - 0.9)), Value(13.1), Value(1.8), Value(2.6), wall6_85862}; invoke(t204042, NM(476), SITE(128792), t204043, uint32_t(5)); }); });
(void)({ const Value t204044 = P15_85861; ({ const Value t204045[] = {listed({listed({Value((a2_85867 - 1.1)), Value(15.6)}), listed({Value((a2_85867 - 1.2)), Value(17.2), Value(a2_85867), Value(18.4)}), listed({Value((a2_85867 + 1.2)), Value(17.2), Value((a2_85867 + 1.1)), Value(15.6)})}), (old3_85865 ? green5_85863 : gold2_85864)}; invoke(t204044, NM(747), SITE(128793), t204045, uint32_t(2)); }); });
(void)({ const Value t204046[] = {K2_85857, P15_85861, Value((-14.0)), Value(11.0), Value(3.0), ({ const Value t204047 = T6_85859; ({ const Value t204048[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t204047, NM(559), SITE(128794), t204048, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t204046, uint32_t(6)); });
if (less(get(L5_85866, NM(65), SITE(128795)), Value(0.01), 1)) {
{
(void)({ const Value t204049[] = {K2_85857, ({ const Value t204050 = P15_85861; ({ const Value t204051[] = {Value(0.0)}; invoke(t204050, NM(477), SITE(128796), t204051, uint32_t(1)); }); }), ({ const Value t204052 = P15_85861; ({ const Value t204053[] = {Value(5.0)}; invoke(t204052, NM(560), SITE(128797), t204053, uint32_t(1)); }); }), Value((14.0 * num(get(T6_85859, NM(302), SITE(128798))))), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 * num(get(L5_85866, NM(65), SITE(128799)))))}; call(G.glow3_3175, undefined, t204049, uint32_t(6)); });
(void)({ const Value t204054[] = {K2_85857, P15_85861, listed({listed({listed({Value((a2_85867 - 1.7)), Value(12.9)}), listed({Value((a2_85867 + 1.7)), Value(12.9)})})}), get(G.NEON3_3169, NM(97), SITE(128800)), Value(1.2)}; call(G.tube6_3176, undefined, t204054, uint32_t(5)); });
(void)({ const Value t204055[] = {K2_85857, P15_85861, listed({listed({Value((-6.0)), Value(4.3)}), listed({Value(6.0), Value(4.3)})}), G.WARM16_3251, Value(1.0), Value(2.6)}; call(G.lampRow_3234, undefined, t204055, uint32_t(6)); });
}
}
return undefined;
}
// function 105851
Value w14247(const Call& c) { (void)c;   const Value K2_86558 = c.fn->held_()[0]; const Value i_86559 = c.fn->held_()[1];   
{ double e_86569 = 0.0;
for (; (e_86569 < 10.0); (e_86569 = (e_86569 + 1.0))) {
(void)({ double t205929 = ({ double t205925 = ({ double t205923 = (num(get(i_86559, NM(103), SITE(129903))) - 28.0); (t205923 + (e_86569 * 6.0)); }); (t205925 + (1.6 * std::sin(({ double t205924 = (num(get(K2_86558, NM(502), SITE(129904))) * 0.13); (t205924 + (e_86569 * 2.0)); })))); }); double t205930 = (num(get(i_86559, NM(493), SITE(129905))) - 1.6); Value t205931 = ({ Value t205926 = get(i_86559, NM(492), SITE(129906)); add(t205926, Value(e_86569)); }); double t205932 = ((std::cos(({ double t205927 = (num(get(K2_86558, NM(502), SITE(129907))) * 0.13); (t205927 + (e_86569 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f3254(K2_86558, Value(t205929), Value(t205930), t205931, Value(t205932), (truthy(Jmod(e_86569, 3.0)) ? Value(({ double t205928 = (num(get(K2_86558, NM(502), SITE(129908))) * 2.2); (t205928 + e_86569); })) : ({ 0.0; undefined; }))); });
} }
(void)({ const Value t205933 = K2_86558; ({ const Value t205934[] = {TX(13050), add(get(i_86559, NM(103), SITE(129909)), Value(33.0)), Value((num(get(i_86559, NM(493), SITE(129910))) - 1.0)), made(SHAPE(2098), {Value((-1.0)), get(K2_86558, NM(502), SITE(129911)), TX(13187)})}; invoke(t205933, NM(1152), SITE(129912), t205934, uint32_t(4)); }); });
(void)({ const Value t205935 = K2_86558; ({ const Value t205936[] = {TX(13050), add(get(i_86559, NM(103), SITE(129913)), Value(35.6)), Value((num(get(i_86559, NM(493), SITE(129914))) - 0.6)), made(SHAPE(2099), {Value(1.0), add(get(K2_86558, NM(502), SITE(129915)), Value(2.0)), TX(13188), Value(0.8)})}; invoke(t205935, NM(1152), SITE(129916), t205936, uint32_t(4)); }); });
return undefined;
}
// bootdancers 106448
Value w14310(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87003 = c[0]; Value q2_87004 = c[1]; Value T6_87005 = c[2]; 
double w_87006 = (num(get(K2_87003, NM(502), SITE(130773))) * 5.0);
{ double j_87007 = 0.0;
for (; (j_87007 < 5.0); (j_87007 = (j_87007 + 1.0))) {
{
Value X_87008 = ({ Value t207271 = get(q2_87004, NM(103), SITE(130774)); add(t207271, Value(((j_87007 - 2.0) * 1.3))); }); double up6_87009 = (Jmax(0.0, std::sin((w_87006 + ((truthy(double(i32(j_87007) & i32(1.0))) ? M_PI : 0.0) * 0.0)))) * 0.12); const Value t207273 = listOf(({ const Value t207272[] = {K2_87003, X_87008, get(q2_87004, NM(493), SITE(130775))}; call(G.foot4_3225, undefined, t207272, uint32_t(3)); })); Value x_87010 = element(t207273, 0.0); Value y_87011 = element(t207273, 1.0); Value m3_87012 = element(t207273, 2.0); const Value t207274 = K2_87003; needObject(t207274); Value c2_87013 = get(t207274, NM(186), SITE(130776));
(void)({ const Value t207275 = c2_87013; invoke(t207275, NM(35), SITE(130777), nullptr, uint32_t(0)); });
(void)({ const Value t207276 = c2_87013; ({ const Value t207277[] = {Value(0.0), Value(((-up6_87009) * num(m3_87012)))}; invoke(t207276, NM(187), SITE(130778), t207277, uint32_t(2)); }); });
(void)({ const Value t207278 = K2_87003; ({ const Value t207279[] = {X_87008, get(q2_87004, NM(493), SITE(130779)), ({ Obj* t207280 = object(4); copyInto(t207280, ({ const Value t207281 = K2_87003; ({ const Value t207282[] = {({ Value t207283 = get(q2_87004, NM(495), SITE(130780)); add(t207283, Value(j_87007)); })}; invoke(t207281, NM(631), SITE(130781), t207282, uint32_t(1)); }); })); t207280->put(NM(460), ({ Value t207284 = listed({TX(13197), TX(13198)}); element(t207284, double(i32(num(get(q2_87004, NM(495), SITE(130782)))) & i32(1.0))); })); t207280->put(NM(361), ((std::sin((w_87006 * 0.5)) > 0.0) ? TX(1076) : TX(1413))); t207280->put(NM(370), Value(((std::sin((w_87006 * 0.125)) > 0.0) ? 1.0 : (-1.0)))); Value{t207280}; })}; invoke(t207278, NM(505), SITE(130783), t207279, uint32_t(3)); }); });
Value P15_87014 = ({ const Value t207285[] = {K2_87003, x_87010, y_87011, m3_87012, get(T6_87005, NM(190), SITE(130784))}; call(G.pen5_3174, undefined, t207285, uint32_t(5)); });
(void)({ const Value t207286 = P15_87014; ({ const Value t207287[] = {Value((-0.17)), Value(0.0), Value(0.14), Value(0.4), ({ const Value t207288 = T6_87005; ({ const Value t207289[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t207288, NM(204), SITE(130785), t207289, uint32_t(1)); }); })}; invoke(t207286, NM(476), SITE(130786), t207287, uint32_t(5)); }); });
(void)({ const Value t207290 = P15_87014; ({ const Value t207291[] = {Value(0.04), Value(0.0), Value(0.14), Value(0.4), ({ const Value t207292 = T6_87005; ({ const Value t207293[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t207292, NM(204), SITE(130787), t207293, uint32_t(1)); }); })}; invoke(t207290, NM(476), SITE(130788), t207291, uint32_t(5)); }); });
(void)({ const Value t207294 = c2_87013; invoke(t207294, NM(40), SITE(130789), nullptr, uint32_t(0)); });
}
} }
{ double j_87015 = 0.0;
for (; (j_87015 < 4.0); (j_87015 = (j_87015 + 1.0))) {
(void)({ const Value t207296 = K2_87003; ({ const Value t207297[] = {({ Value t207299 = get(q2_87004, NM(103), SITE(130790)); add(t207299, Value(({ double t207298 = (truthy(double(i32(j_87015) & i32(1.0))) ? 1.0 : (-1.0)); (t207298 * (4.4 + (j_87015 * 0.5))); }))); }), get(q2_87004, NM(493), SITE(130791)), ({ Obj* t207300 = object(3); copyInto(t207300, ({ const Value t207301 = K2_87003; ({ const Value t207302[] = {({ Value t207303 = add(get(q2_87004, NM(495), SITE(130792)), Value(9.0)); add(t207303, Value(j_87015)); })}; invoke(t207301, NM(631), SITE(130793), t207302, uint32_t(1)); }); })); t207300->put(NM(370), Value((truthy(double(i32(j_87015) & i32(1.0))) ? (-1.0) : 1.0))); t207300->put(NM(84), ((j_87015 == 2.0) ? TX(1075) : ({ 0.0; undefined; }))); Value{t207300}; })}; invoke(t207296, NM(505), SITE(130794), t207297, uint32_t(3)); }); });
} }
return undefined;
}
// byCape 106536
Value w14335(const Call& c) { (void)c;     Value a2_87133 = c[0]; Value b_87134 = c[1]; Value t207439 = c[2]; if (t207439.undef()) t207439 = Value(1.0); Value most2_87135 = t207439; 
return Value(function(w14336, "", 1, {a2_87133, b_87134, most2_87135}, 2));
}
// species 108496
Value w14484(const Call& c) { (void)c;     Value r4_87540 = c[0]; 
return (less(r4_87540, Value(0.44), 0) ? listed({TX(34), Value(13.0), Value(25.0)}) : (less(r4_87540, Value(0.6), 0) ? listed({TX(35), Value(11.0), Value(18.0)}) : (less(r4_87540, Value(0.74), 0) ? listed({TX(2564), Value(8.0), Value(14.0)}) : (less(r4_87540, Value(0.86), 0) ? listed({TX(1490), Value(2.6), Value(5.0)}) : (less(r4_87540, Value(0.94), 0) ? listed({TX(12606), Value(8.0), Value(14.0)}) : listed({TX(13310), Value(1.2), Value(2.6)}))))));
}
// slashpine 109308
Value w14531(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208600[] = {Value(6.0), ({ const Value t208601[] = {G.slashpine_3430}; call(G.mid3_3204, undefined, t208601, uint32_t(1)); })}; call(G.set7_3181, undefined, t208600, uint32_t(2)); });
}
// q2 109710
Value f14551(Value z_87767, Value x_87768, Value h4_87769, Value K2_87753, Value i_87754) { 
return listed({({ const Value t208808 = K2_87753; ({ const Value t208809[] = {add(get(i_87754, NM(103), SITE(131562)), x_87768), z_87767}; invoke(t208808, NM(592), SITE(131563), t208809, uint32_t(2)); }); }), ({ const Value t208810 = K2_87753; ({ const Value t208811[] = {h4_87769, z_87767}; invoke(t208810, NM(593), SITE(131564), t208811, uint32_t(2)); }); })});
}
// function 109974
Value w14569(const Call& c) { (void)c;     Value a2_87964 = c[0]; Value b_87965 = c[1]; 
return Value(({ Value t209319 = element(b_87965, 3.0); (num(t209319) - num(element(a2_87964, 3.0))); }));
}
// room 111373
Value w14691(const Call& c) { (void)c;      
return made(SHAPE(2088), {Value((-7.8)), Value(8.8), Value(2.95), listed({listed({Value((-7.3)), Value(0.5), Value(6.2), Value(2.35), Value(3.0)}), listed({Value(2.5), Value(0.5), Value(6.0), Value(2.35), Value(3.0)})}), listed({Value((-0.75)), Value(2.7), Value(2.6), TX(1092)}), listed({Value(226.0), Value(232.0), Value(222.0)}), listed({Value(186.0), Value(178.0), Value(160.0)}), listed({Value(150.0), Value(176.0), Value(176.0)})});
}
// edge7 112754
Value f14782(double k_89439, double e_89440, Value sd_89424, Value i_89414, double zn_89423, double zf_89422) { Globals& G = *now_; 
double g2_89441 = ((e_89440 / 48.0) * G.TAU45_3475); double q2_89442 = (k_89439 * (1.0 + (0.12 * num(({ const Value t213937[] = {sd_89424, Value((1780.0 + double(i32(num(get(i_89414, NM(492), SITE(134632)))) & i32(63.0)))), Value((((std::cos(g2_89441) * 1.6) + 5.0) + std::sin(g2_89441)))}; call(G.noise_269, undefined, t213937, uint32_t(3)); })))));
return listed({Value(((std::cos(g2_89441) * 46.0) * q2_89442)), ({ const Value t213938[] = {Value(zn_89423), Value(zf_89422), ({ const Value t213939[] = {Value((0.5 + ((0.5 * std::sin(g2_89441)) * q2_89442))), Value((-0.03)), Value(1.05)}; call(G.clamp4_264, undefined, t213939, uint32_t(3)); })}; call(G.mix3_265, undefined, t213938, uint32_t(3)); })});
}
// function 112821
Value w14785(const Call& c) { (void)c;     Value __89478 = c[0]; Value k_89479 = c[1]; 
return listed({Value(((-7.6) + (num(k_89479) * 0.66))), Value((truthy(double(i32(num(k_89479)) & i32(1.0))) ? 2.66 : 2.9))});
}
// oakcamp 112826
Value w14786(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89480 = c[0]; Value i_89481 = c[1]; Value T6_89482 = c[2]; 
Value P15_89483 = ({ const Value t214008[] = {K2_89480, T6_89482}; call(G.P04_3484, undefined, t214008, uint32_t(2)); }); const Value t214009 = T6_89482; needObject(t214009); Value mat5_89484 = get(t214009, NM(559), SITE(134664)); Value r4_89485 = get(t214009, NM(61), SITE(134665));
for (Walk t214010(listed({listed({Value((-26.0)), Value(14.0)}), listed({Value(2.0), Value(16.0)}), listed({Value(27.0), Value(13.0)})})); t214010.next();) { const Value t214011 = listOf(t214010.now()); Value x_89487 = element(t214011, 0.0); Value h4_89488 = element(t214011, 1.0);
(void)({ double t214013 = double(i32(num(add(get(i_89481, NM(492), SITE(134666)), x_89487))) & i32(1023.0)); f3283(K2_89480, P15_89483, x_89487, h4_89488, Value(t214013), ({ const Value t214012[] = {G.OAK_3481}; call(mat5_89484, undefined, t214012, uint32_t(1)); }), TX(2241)); });
}
(void)({ const Value t214014 = P15_89483; ({ const Value t214015[] = {listed({listed({Value((-17.0)), Value(0.6)}), listed({Value((-17.6)), Value(2.8), Value((-14.6)), Value(3.2)}), listed({Value((-9.0)), Value(3.4)}), listed({Value((-6.0)), Value(3.2), Value((-6.6)), Value(0.6)})}), ({ const Value t214016[] = {listed({Value(206.0), Value(212.0), Value(212.0)})}; call(mat5_89484, undefined, t214016, uint32_t(1)); })}; invoke(t214014, NM(747), SITE(134667), t214015, uint32_t(2)); }); });
for (Walk t214017(listed({Value((-15.6)), Value((-11.0))})); t214017.next();) { Value x_89489 = t214017.now();
(void)({ const Value t214018 = P15_89483; ({ const Value t214019[] = {x_89489, Value(1.6), Value(2.0), Value(0.9), ({ const Value t214020[] = {K2_89480, ({ const Value t214021[] = {add(x_89489, Value(20.0))}; call(r4_89485, undefined, t214021, uint32_t(1)); })}; call(G.pane7_3173, undefined, t214020, uint32_t(2)); })}; invoke(t214018, NM(476), SITE(134668), t214019, uint32_t(5)); }); });
}
(void)({ const Value t214022 = P15_89483; ({ const Value t214023[] = {Value((-8.8)), Value(0.8), Value(1.0), Value(2.0), ({ const Value t214024[] = {listed({Value(176.0), Value(182.0), Value(182.0)})}; call(mat5_89484, undefined, t214024, uint32_t(1)); })}; invoke(t214022, NM(476), SITE(134669), t214023, uint32_t(5)); }); });
(void)({ const Value t214025 = P15_89483; ({ const Value t214026[] = {Value((-12.0)), Value(0.5), Value(0.45), ({ const Value t214027[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_89484, undefined, t214027, uint32_t(1)); })}; invoke(t214025, NM(349), SITE(134670), t214026, uint32_t(4)); }); });
(void)({ const Value t214028 = P15_89483; ({ const Value t214029[] = {listed({listed({Value((-16.0)), Value(3.0)}), listed({Value((-16.6)), Value(2.6)}), listed({Value((-9.4)), Value(2.6)}), listed({Value((-9.0)), Value(3.1)})}), ({ const Value t214030[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_89484, undefined, t214030, uint32_t(1)); })}; invoke(t214028, NM(562), SITE(134671), t214029, uint32_t(2)); }); });
for (Walk t214031(listed({listed({Value(7.0), listed({Value(226.0), Value(150.0), Value(74.0)})}), listed({Value(15.0), listed({Value(92.0), Value(140.0), Value(150.0)})})})); t214031.next();) { const Value t214032 = listOf(t214031.now()); Value x_89490 = element(t214032, 0.0); Value q2_89491 = element(t214032, 1.0);
{
(void)({ const Value t214033 = P15_89483; ({ const Value t214034[] = {listed({listed({Value((num(x_89490) - 2.2)), Value(0.0)}), listed({Value((num(x_89490) - 1.6)), Value(1.8), x_89490, Value(2.0)}), listed({add(x_89490, Value(1.6)), Value(1.8), add(x_89490, Value(2.2)), Value(0.0)})}), ({ const Value t214035[] = {q2_89491}; call(mat5_89484, undefined, t214035, uint32_t(1)); })}; invoke(t214033, NM(747), SITE(134672), t214034, uint32_t(2)); }); });
(void)({ const Value t214036 = P15_89483; ({ const Value t214037[] = {listed({listed({Value((num(x_89490) - 0.6)), Value(0.0)}), listed({x_89490, Value(1.5)}), listed({add(x_89490, Value(0.6)), Value(0.0)})}), ({ const Value t214038[] = {listed({Value(70.0), Value(72.0), Value(70.0)})}; call(mat5_89484, undefined, t214038, uint32_t(1)); })}; invoke(t214036, NM(562), SITE(134673), t214037, uint32_t(2)); }); });
if ((less(get(get(K2_89480, NM(207), SITE(134674)), NM(65), SITE(134675)), Value(0.02), 1) && less(({ const Value t214039[] = {x_89490}; call(r4_89485, undefined, t214039, uint32_t(1)); }), Value(0.7), 0))) {
(void)({ const Value t214040[] = {K2_89480, ({ const Value t214041 = P15_89483; ({ const Value t214042[] = {x_89490}; invoke(t214041, NM(477), SITE(134676), t214042, uint32_t(1)); }); }), ({ const Value t214043 = P15_89483; ({ const Value t214044[] = {Value(0.9)}; invoke(t214043, NM(560), SITE(134677), t214044, uint32_t(1)); }); }), Value((2.6 * num(get(P15_89483, NM(302), SITE(134678))))), G.WARM19_3477, Value((0.4 * num(get(get(K2_89480, NM(207), SITE(134679)), NM(65), SITE(134680)))))}; call(G.glow3_3175, undefined, t214040, uint32_t(6)); });
}
}
}
(void)({ const Value t214045 = P15_89483; ({ const Value t214046[] = {listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.6), Value(4.6)}), listed({Value(26.3), Value(4.6)}), listed({Value(26.6), Value(0.1)})}), ({ const Value t214047[] = {listed({Value(196.0), Value(72.0), Value(56.0)})}; call(mat5_89484, undefined, t214047, uint32_t(1)); })}; invoke(t214045, NM(562), SITE(134681), t214046, uint32_t(2)); }); });
Value n3_89486 = get(get(K2_89480, NM(207), SITE(134682)), NM(65), SITE(134683));
if (less(n3_89486, Value(0.1), 1)) {
{
{ double e_89492 = 0.0;
for (; (e_89492 < 5.0); (e_89492 = (e_89492 + 1.0))) {
{
double h4_89493 = (1.0 + (0.5 * std::sin(({ double t214049 = (num(get(K2_89480, NM(502), SITE(134684))) * 9.0); (t214049 + (e_89492 * 2.0)); }))));
(void)({ const Value t214050 = P15_89483; ({ const Value t214051[] = {listed({listed({Value(((-1.4) + (e_89492 * 0.4))), Value(0.0)}), listed({Value(((-1.2) + (e_89492 * 0.4))), Value(h4_89493)}), listed({Value(((-0.9) + (e_89492 * 0.4))), Value(0.0)})}), ({ const Value t214052 = K2_89480; ({ const Value t214053[] = {listed({Value(255.0), Value((170.0 + (14.0 * e_89492))), Value(80.0)}), Value(0.9)}; invoke(t214052, NM(555), SITE(134685), t214053, uint32_t(2)); }); }), Value(false)}; invoke(t214050, NM(562), SITE(134686), t214051, uint32_t(3)); }); });
}
} }
(void)({ const Value t214054[] = {K2_89480, ({ const Value t214055 = P15_89483; ({ const Value t214056[] = {Value((-0.4))}; invoke(t214055, NM(477), SITE(134687), t214056, uint32_t(1)); }); }), ({ const Value t214057 = P15_89483; ({ const Value t214058[] = {Value(0.7)}; invoke(t214057, NM(560), SITE(134688), t214058, uint32_t(1)); }); }), Value((7.0 * num(get(P15_89483, NM(302), SITE(134689))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.55 * num(n3_89486)))}; call(G.glow3_3175, undefined, t214054, uint32_t(6)); });
}
}
{ double e_89494 = 0.0;
for (; (e_89494 < 4.0); (e_89494 = (e_89494 + 1.0))) {
(void)({ const Value t214060 = K2_89480; ({ const Value t214061[] = {Value(({ double t214063 = ({ double t214062 = (num(get(i_89481, NM(103), SITE(134690))) - 4.0); (t214062 + (e_89494 * 2.4)); }); (t214063 + ((e_89494 > 1.0) ? 0.6 : 0.0)); })), Value((num(get(i_89481, NM(493), SITE(134691))) - 1.0)), ({ Obj* t214064 = object(5); copyInto(t214064, ({ const Value t214065 = K2_89480; ({ const Value t214066[] = {({ Value t214067 = get(i_89481, NM(492), SITE(134692)); add(t214067, Value(e_89494)); })}; invoke(t214065, NM(631), SITE(134693), t214066, uint32_t(1)); }); })); t214064->put(NM(361), TX(1320)); t214064->put(NM(801), TX(2171)); t214064->put(NM(370), Value(((e_89494 > 1.0) ? (-1.0) : 1.0))); t214064->put(NM(84), ((e_89494 == 1.0) ? TX(1074) : ({ 0.0; undefined; }))); Value{t214064}; })}; invoke(t214060, NM(505), SITE(134694), t214061, uint32_t(3)); }); });
} }
return undefined;
}
// function 116092
Value w15099(const Call& c) { (void)c;     Value v_90980 = c[0]; 
return Value((num(v_90980) * 0.4));
}
// clock 116192
Value w15118(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91030 = c[0]; Value w_91031 = c[1]; Value h4_91032 = c[2]; 
(void)({ const Value t217723 = B14_91030; ({ const Value t217724[] = {Value((-1.5)), Value(0.0), Value(3.0), h4_91032, listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t217723, NM(476), SITE(136676), t217724, uint32_t(5)); }); });
(void)({ const Value t217725 = B14_91030; ({ const Value t217726[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(1.0), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t217725, NM(476), SITE(136677), t217726, uint32_t(5)); }); });
(void)({ const Value t217727 = B14_91030; ({ const Value t217728[] = {Value((-1.8)), h4_91032, Value(3.6), Value(0.5), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t217727, NM(476), SITE(136678), t217728, uint32_t(5)); }); });
(void)({ const Value t217729[] = {B14_91030, listed({listed({Value((-1.9)), add(h4_91032, Value(0.5))}), listed({Value(0.0), add(h4_91032, Value(5.0))}), listed({Value(1.9), add(h4_91032, Value(0.5))})}), element(G.ROOFS4_3655, 0.0)}; call(G.tiles2_3653, undefined, t217729, uint32_t(3)); });
(void)({ const Value t217730 = B14_91030; ({ const Value t217731[] = {listed({listed({Value(0.0), add(h4_91032, Value(5.0))}), listed({Value(0.0), add(h4_91032, Value(6.4))})}), listed({Value(210.0), Value(180.0), Value(90.0)}), Value(0.1)}; invoke(t217730, NM(49), SITE(136679), t217731, uint32_t(3)); }); });
(void)({ const Value t217732 = B14_91030; ({ const Value t217733[] = {Value(0.0), add(h4_91032, Value(6.4)), Value(0.2), listed({Value(226.0), Value(190.0), Value(96.0)})}; invoke(t217732, NM(349), SITE(136680), t217733, uint32_t(4)); }); });
(void)({ const Value t217734 = B14_91030; ({ const Value t217735[] = {Value(0.0), Value((num(h4_91032) - 1.8)), Value(1.15), listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t217734, NM(349), SITE(136681), t217735, uint32_t(4)); }); });
(void)({ const Value t217736 = B14_91030; ({ const Value t217737[] = {Value(0.0), Value((num(h4_91032) - 1.8)), Value(1.0), ({ const Value t217738 = B14_91030; ({ const Value t217739[] = {listed({Value(255.0), Value(246.0), Value(220.0)}), Value(1.0), Value(0.95)}; invoke(t217738, NM(220), SITE(136682), t217739, uint32_t(3)); }); })}; invoke(t217736, NM(349), SITE(136683), t217737, uint32_t(4)); }); });
{ double i_91033 = 0.0;
for (; (i_91033 < 12.0); (i_91033 = (i_91033 + 1.0))) {
{
double a2_91034 = ({ double t217741 = (i_91033 / 12.0); (t217741 * G.TAU48_3642); });
(void)({ const Value t217742 = B14_91030; ({ const Value t217743[] = {listed({listed({Value((std::cos(a2_91034) * 0.78)), Value(((num(h4_91032) - 1.8) + (std::sin(a2_91034) * 0.78)))}), listed({Value((std::cos(a2_91034) * 0.92)), Value(((num(h4_91032) - 1.8) + (std::sin(a2_91034) * 0.92)))})}), listed({Value(50.0), Value(46.0), Value(42.0)}), Value(0.07)}; invoke(t217742, NM(49), SITE(136684), t217743, uint32_t(3)); }); });
}
} }
{ double y_91035 = 2.4;
for (; ({ double t217745 = y_91035; (t217745 < (num(h4_91032) - 4.0)); }); (void)(y_91035 = (y_91035 + 3.0))) {
(void)({ const Value t217746[] = {B14_91030, Value((-0.45)), Value(y_91035), Value(0.9), Value(1.4), G.WARM21_3624, Value(1.0), Value(0.0)}; call(G.win2_3651, undefined, t217746, uint32_t(8)); });
} }
(void)({ const Value t217747 = B14_91030; ({ const Value t217748[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.6)}), listed({Value((-0.6)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(0.6), Value(2.2), Value(0.6), Value(1.6)}), listed({Value(0.6), Value(0.0)})}), listed({Value(84.0), Value(62.0), Value(46.0)}), Value(0.5)}; invoke(t217747, NM(562), SITE(136685), t217748, uint32_t(3)); }); });
return undefined;
}
// pong 116460
Value w15154(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91182 = c[0]; 
(void)({ const Value t218122 = E2_91182; ({ const Value t218123[] = {TX(13608), Value(0.0), Value(0.0), Value(3.4), Value(1.2)}; invoke(t218122, NM(716), SITE(136937), t218123, uint32_t(5)); }); });
if (less(get(E2_91182, NM(1132), SITE(136938)), Value(0.25), 0)) {
return undefined;
}
double T6_91183 = 1.1; Value b_91184 = ({ const Value t218124[] = {get(E2_91182, NM(174), SITE(136939)), Value(T6_91183)}; call(G.flight2_3666, undefined, t218124, uint32_t(2)); }); double l_91185 = double(i32(num(get(b_91184, NM(126), SITE(136940)))) & i32(1.0)); Value u_91186 = (truthy(l_91185) ? Value((1.0 - num(get(b_91184, NM(125), SITE(136941))))) : get(b_91184, NM(125), SITE(136942)));
(void)({ const Value t218125 = E2_91182; ({ const Value t218126[] = {Value(1.0), Value((-1.9)), made(SHAPE(2163), {TX(4242), Value(1.0), Value(0.0), Value(0.0)})}; invoke(t218125, NM(425), SITE(136943), t218126, uint32_t(3)); }); });
(void)({ const Value t218127 = E2_91182; ({ const Value t218128[] = {Value(2.0), Value(1.9), made(SHAPE(2163), {TX(4242), Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t218127, NM(425), SITE(136944), t218128, uint32_t(3)); }); });
(void)({ const Value t218129[] = {E2_91182, ({ const Value t218130[] = {Value((-1.5)), Value(1.5), u_91186}; call(G.mix3_265, undefined, t218130, uint32_t(3)); }), add(Value(0.95), get(b_91184, NM(140), SITE(136945))), G.WHITE19_3644, Value(0.045)}; call(G.ball3_3669, undefined, t218129, uint32_t(5)); });
return undefined;
}
// s2 118355
double f15234(Value X_91417, Value sum5_91412) { 
return (num(sum5_91412) - num(X_91417));
}
Value w15234(const Call& c) { (void)c; const Value sum5_91412 = c.fn->held_()[0]; return Value(f15234(c[0], sum5_91412)); }
// rock 120081
Value w15340(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91928 = c[0]; Value i_91929 = c[1]; Value B14_91930 = c[2]; Value T6_91931 = c[3]; Value P15_91932 = c[4]; Value mat5_91933 = c[5]; 
(void)(K2_91928 = ({ Obj* t219952 = object(2); copyInto(t219952, K2_91928); t219952->put(NM(207), ({ const Value t219953[] = {get(K2_91928, NM(207), SITE(138057)), Value(0.8)}; call(G.bright2_3802, undefined, t219953, uint32_t(2)); })); Value{t219952}; }));
const Value t219954 = K2_91928; needObject(t219954); Value L5_91934 = get(t219954, NM(207), SITE(138058)); Value c2_91935 = get(t219954, NM(186), SITE(138059)); Value sd_91936 = ({ const Value t219955 = get(i_91929, NM(492), SITE(138060)); truthy(t219955) ? t219955 : Value(1.0); }); Value ROCK4_91937 = listed({Value(92.0), Value(86.0), Value(84.0)});
{ double e_91938 = (-13.0);
for (; (e_91938 <= 13.0); (e_91938 = (e_91938 + 1.0))) {
{
double x_91939 = ({ double t219958 = (e_91938 * 1.45); (t219958 + (0.3 * num(({ const Value t219957[] = {sd_91936, Value(e_91938), Value(1.0)}; call(G.hash_268, undefined, t219957, uint32_t(3)); })))); }); double w_91940 = 1.5; double h4_91941 = ({ double t219960 = (6.4 + (2.4 * num(({ const Value t219959[] = {sd_91936, Value(e_91938)}; call(G.hash_268, undefined, t219959, uint32_t(2)); })))); (t219960 + (2.2 * (1.0 - (std::fabs(e_91938) / 14.0)))); }); double v_91942 = (0.82 + (0.3 * num(({ const Value t219961[] = {sd_91936, Value(e_91938), Value(2.0)}; call(G.hash_268, undefined, t219961, uint32_t(3)); }))));
(void)({ const Value t219962 = P15_91932; ({ const Value t219963[] = {listed({listed({Value((x_91939 - (w_91940 / 2.0))), Value(0.0)}), listed({Value((x_91939 - (w_91940 / 2.0))), Value((h4_91941 - 0.3))}), listed({Value((x_91939 - 0.2)), Value(h4_91941)}), listed({Value((x_91939 + (w_91940 / 2.0))), Value((h4_91941 - 0.24))}), listed({Value((x_91939 + (w_91940 / 2.0))), Value(0.0)})}), ({ const Value t219964[] = {({ const Value t219965 = ROCK4_91937; ({ const Value t219966[] = {Value(function(w15341, "", 1, {Value(v_91942)}, 2))}; invoke(t219965, NM(16), SITE(138061), t219966, uint32_t(1)); }); })}; call(mat5_91933, undefined, t219964, uint32_t(1)); })}; invoke(t219962, NM(562), SITE(138062), t219963, uint32_t(2)); }); });
(void)({ const Value t219967 = P15_91932; ({ const Value t219968[] = {listed({listed({listed({Value((x_91939 + 0.22)), Value(0.0)}), listed({Value((x_91939 + 0.22)), Value((h4_91941 - 0.1))})})}), null, Value(0.4)}; invoke(t219967, NM(210), SITE(138063), t219968, uint32_t(3)); }); });
}
} }
(void)({ const Value t219969[] = {K2_91928, P15_91932, Value((-17.0)), Value(17.0), Value(7.8), Value(0.55), sd_91936, mat5_91933, Value(40.0)}; call(G.leaves2_3808, undefined, t219969, uint32_t(9)); });
for (Walk t219970(listed({Value((-15.0)), Value((-11.4)), Value(11.6), Value(14.8)})); t219970.next();) { Value x_91944 = t219970.now();
(void)({ const Value t219971[] = {K2_91928, P15_91932, x_91944, Value(7.6), Value((2.0 + (3.0 * num(({ const Value t219972[] = {sd_91936, Value(double(i32(num(x_91944)) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t219972, uint32_t(3)); }))))), add(add(sd_91936, Value(double(i32(num(x_91944)) | i32(0.0)))), Value(40.0)), mat5_91933}; call(G.vine_3809, undefined, t219971, uint32_t(7)); });
}
(void)({ const Value t219973 = P15_91932; ({ const Value t219974[] = {Value((-9.4)), Value(0.0), Value(19.2), Value(4.7), ({ const Value t219975[] = {listed({Value(70.0), Value(66.0), Value(66.0)})}; call(mat5_91933, undefined, t219975, uint32_t(1)); })}; invoke(t219973, NM(476), SITE(138064), t219974, uint32_t(5)); }); });
(void)({ const Value t219976 = P15_91932; ({ const Value t219977[] = {Value((-9.4)), Value(3.35), Value(19.2), Value(1.35), ({ const Value t219978[] = {listed({Value(54.0), Value(58.0), Value(62.0)})}; call(mat5_91933, undefined, t219978, uint32_t(1)); })}; invoke(t219976, NM(476), SITE(138065), t219977, uint32_t(5)); }); });
(void)({ const Value t219979 = T6_91931; ({ const Value t219980[] = {B14_91930}; invoke(t219979, NM(673), SITE(138066), t219980, uint32_t(1)); }); });
(void)({ const Value t219981 = P15_91932; ({ const Value t219982[] = {Value((-9.8)), Value(4.6), Value(20.0), Value(0.32), ({ const Value t219983[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_91933, undefined, t219983, uint32_t(1)); })}; invoke(t219981, NM(476), SITE(138067), t219982, uint32_t(5)); }); });
(void)({ const Value t219988 = ({ const Value t219984 = K2_91928; ({ const Value t219985[] = {({ const Value t219986 = get(T6_91931, NM(1079), SITE(138068)); ({ const Value t219987[] = {Value(function(w15342, "", 1, {}, 2))}; invoke(t219986, NM(16), SITE(138069), t219987, uint32_t(1)); }); }), Value(0.85)}; invoke(t219984, NM(555), SITE(138070), t219985, uint32_t(2)); }); }); set(c2_91935, NM(27), t219988, SITE(138071)); t219988; });
(void)({ const Value t219989 = c2_91935; ({ const Value t219990[] = {({ const Value t219991 = P15_91932; ({ const Value t219992[] = {Value((-9.4))}; invoke(t219991, NM(477), SITE(138072), t219992, uint32_t(1)); }); }), ({ const Value t219993 = P15_91932; ({ const Value t219994[] = {Value(3.4)}; invoke(t219993, NM(560), SITE(138073), t219994, uint32_t(1)); }); }), Value((19.2 * num(get(P15_91932, NM(302), SITE(138074))))), Value(Jmax(1.2, (0.07 * num(get(P15_91932, NM(302), SITE(138075))))))}; invoke(t219989, NM(46), SITE(138076), t219990, uint32_t(4)); }); });
(void)({ const Value t219995[] = {K2_91928, ({ const Value t219996 = P15_91932; ({ const Value t219997[] = {Value(0.0)}; invoke(t219996, NM(477), SITE(138077), t219997, uint32_t(1)); }); }), ({ const Value t219998 = P15_91932; ({ const Value t219999[] = {Value(3.3)}; invoke(t219998, NM(560), SITE(138078), t219999, uint32_t(1)); }); }), Value((7.0 * num(get(P15_91932, NM(302), SITE(138079))))), get(T6_91931, NM(1079), SITE(138080)), Value(0.12)}; call(G.glow3_3175, undefined, t219995, uint32_t(6)); });
(void)({ const Value t220000[] = {K2_91928, P15_91932, ({ const Value t220001[] = {i_91929, get(G.NAMES8_3805, NM(619), SITE(138081))}; call(G.pickOf2_3804, undefined, t220001, uint32_t(2)); }), Value((-4.6)), Value(3.72), Value(0.82), ({ const Value t220002[] = {i_91929, listed({G.AMBER2_3797, G.ROSE2_3799, G.CYAN_3796}), Value(2.0)}; call(G.pickOf2_3804, undefined, t220002, uint32_t(3)); }), Value(1.0)}; call(G.neonText2_3177, undefined, t220000, uint32_t(8)); });
(void)({ const Value t220003[] = {K2_91928, P15_91932, TX(13647), Value(6.0), Value(3.8), Value(0.5), G.MINT_3798}; call(G.neonText2_3177, undefined, t220003, uint32_t(7)); });
(void)({ const Value t220004 = P15_91932; ({ const Value t220005[] = {listed({listed({listed({Value((-17.4)), Value(5.3)}), listed({Value((-9.9)), Value(5.3)})}), listed({listed({Value(10.3), Value(5.5)}), listed({Value(17.6), Value(5.5)})})}), ({ const Value t220006[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_91933, undefined, t220006, uint32_t(1)); }), Value((0.16 * num(get(P15_91932, NM(302), SITE(138082)))))}; invoke(t220004, NM(210), SITE(138083), t220005, uint32_t(3)); }); });
(void)({ const Value t220007 = P15_91932; ({ const Value t220008[] = {listed({listed({listed({Value((-17.4)), Value(4.8)}), listed({Value((-9.9)), Value(4.8)})})}), ({ const Value t220009[] = {listed({Value(120.0), Value(130.0), Value(136.0)})}; call(mat5_91933, undefined, t220009, uint32_t(1)); }), Value((0.1 * num(get(P15_91932, NM(302), SITE(138084)))))}; invoke(t220007, NM(210), SITE(138085), t220008, uint32_t(3)); }); });
{
double x_91946 = (-13.2);
{ double e_91947 = 0.0;
for (; (e_91947 < 3.0); (e_91947 = (e_91947 + 1.0))) {
{
Value u_91948 = ({ Value t220011 = get(K2_91928, NM(502), SITE(138086)); f417(t220011, 0.55, e_91947, Value(3.0), undefined); });
(void)({ const Value t220014 = ({ const Value t220012 = K2_91928; ({ const Value t220013[] = {listed({Value(206.0), Value(230.0), Value(236.0)}), Value((0.5 * (1.0 - num(u_91948))))}; invoke(t220012, NM(555), SITE(138087), t220013, uint32_t(2)); }); }); set(c2_91935, NM(27), t220014, SITE(138088)); t220014; });
(void)({ const Value t220015 = c2_91935; ({ const Value t220016[] = {({ const Value t220017 = P15_91932; ({ const Value t220018[] = {Value(((x_91946 - 0.1) + (e_91947 * 0.1)))}; invoke(t220017, NM(477), SITE(138089), t220018, uint32_t(1)); }); }), ({ const Value t220019 = P15_91932; ({ const Value t220020[] = {Value((4.0 - (3.4 * num(u_91948))))}; invoke(t220019, NM(560), SITE(138090), t220020, uint32_t(1)); }); }), Value(Jmax(1.0, (0.05 * num(get(P15_91932, NM(302), SITE(138091)))))), Value((0.7 * num(get(P15_91932, NM(302), SITE(138092)))))}; invoke(t220015, NM(46), SITE(138093), t220016, uint32_t(4)); }); });
}
} }
(void)({ const Value t220023 = ({ const Value t220021 = K2_91928; ({ const Value t220022[] = {listed({Value(196.0), Value(224.0), Value(232.0)}), Value(0.22)}; invoke(t220021, NM(555), SITE(138094), t220022, uint32_t(2)); }); }); set(c2_91935, NM(27), t220023, SITE(138095)); t220023; });
(void)({ const Value t220024 = c2_91935; ({ const Value t220025[] = {({ const Value t220026 = P15_91932; ({ const Value t220027[] = {Value((x_91946 - 0.22))}; invoke(t220026, NM(477), SITE(138096), t220027, uint32_t(1)); }); }), ({ const Value t220028 = P15_91932; ({ const Value t220029[] = {Value(4.1)}; invoke(t220028, NM(560), SITE(138097), t220029, uint32_t(1)); }); }), Value((0.44 * num(get(P15_91932, NM(302), SITE(138098))))), Value((3.5 * num(get(P15_91932, NM(302), SITE(138099)))))}; invoke(t220024, NM(46), SITE(138100), t220025, uint32_t(4)); }); });
(void)({ const Value t220030 = P15_91932; ({ const Value t220031[] = {Value((x_91946 - 1.3)), Value(0.0), Value(2.6), Value(0.6), ({ const Value t220032[] = {listed({Value(120.0), Value(114.0), Value(110.0)})}; call(mat5_91933, undefined, t220032, uint32_t(1)); })}; invoke(t220030, NM(476), SITE(138101), t220031, uint32_t(5)); }); });
(void)({ const Value t220033 = P15_91932; ({ const Value t220034[] = {Value((x_91946 - 1.15)), Value(0.5), Value(2.3), Value(0.1), ({ const Value t220035 = K2_91928; ({ const Value t220036[] = {({ const Value t220037 = K2_91928; ({ const Value t220038[] = {({ const Value t220039 = T6_91931; ({ const Value t220040[] = {listed({Value(70.0), Value(120.0), Value(130.0)})}; invoke(t220039, NM(876), SITE(138102), t220040, uint32_t(1)); }); }), listed({Value(150.0), Value(220.0), Value(220.0)}), Value((0.4 * num(get(L5_91934, NM(65), SITE(138103)))))}; invoke(t220037, NM(556), SITE(138104), t220038, uint32_t(3)); }); })}; invoke(t220035, NM(555), SITE(138105), t220036, uint32_t(1)); }); }), Value(false)}; invoke(t220033, NM(476), SITE(138106), t220034, uint32_t(6)); }); });
(void)({ const Value t220041[] = {K2_91928, P15_91932, Value((x_91946 - 2.4)), Value((x_91946 - 1.3)), Value(0.1), Value(0.6), sd_91936, mat5_91933, Value(5.0)}; call(G.leaves2_3808, undefined, t220041, uint32_t(9)); });
(void)({ const Value t220042[] = {K2_91928, P15_91932, Value((x_91946 + 1.4)), Value((x_91946 + 2.2)), Value(0.1), Value(0.5), add(sd_91936, Value(1.0)), mat5_91933, Value(4.0)}; call(G.leaves2_3808, undefined, t220042, uint32_t(9)); });
}
(void)({ const Value t220043 = P15_91932; ({ const Value t220044[] = {Value(11.4), Value(0.0), Value(3.4), Value(4.0), ({ const Value t220045[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_91933, undefined, t220045, uint32_t(1)); })}; invoke(t220043, NM(476), SITE(138107), t220044, uint32_t(5)); }); });
{ double e_91949 = 1.0;
for (; (e_91949 < 7.0); (e_91949 = (e_91949 + 1.0))) {
(void)({ const Value t220047 = P15_91932; ({ const Value t220048[] = {listed({listed({listed({Value(11.4), Value((e_91949 * 0.56))}), listed({Value(14.8), Value((e_91949 * 0.56))})})}), null, Value(0.6)}; invoke(t220047, NM(210), SITE(138108), t220048, uint32_t(3)); }); });
} }
(void)({ const Value t220049 = P15_91932; ({ const Value t220050[] = {Value(11.4), Value(4.0), Value(3.4), Value(0.3), ({ const Value t220051[] = {listed({Value(214.0), Value(176.0), Value(84.0)})}; call(mat5_91933, undefined, t220051, uint32_t(1)); })}; invoke(t220049, NM(476), SITE(138109), t220050, uint32_t(5)); }); });
(void)({ const Value t220052 = P15_91932; ({ const Value t220053[] = {TX(13648), Value(13.1), Value(4.5), Value(0.5), ({ const Value t220054 = K2_91928; ({ const Value t220055[] = {listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t220054, NM(555), SITE(138110), t220055, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t220052, NM(39), SITE(138111), t220053, uint32_t(7)); }); });
(void)({ const Value t220056[] = {K2_91928, P15_91932, listed({listed({Value((-9.0)), Value(4.78)}), listed({Value((-3.0)), Value(4.78)}), listed({Value(3.0), Value(4.78)}), listed({Value(9.0), Value(4.78)}), listed({Value(13.1), Value(5.2)}), listed({Value((-13.2)), Value(5.0)})}), G.WARM22_3794, Value(1.0), Value(1.8)}; call(G.lampRow_3234, undefined, t220056, uint32_t(6)); });
return undefined;
}
// behind5 120669
Value w15382(const Call& c) { (void)c;     Value K2_92141 = c[0]; 
(void)f3582(K2_92141);
(void)f3636(K2_92141);
return undefined;
}
// twigs 122010
Value w15516(const Call& c) { (void)c;     Value wide4_92885 = c[0]; Value low9_92886 = c[1]; Value rise_92887 = c[2]; 
return Value(function(w15517, "", 1, {rise_92887, wide4_92885, low9_92886}, 2));
}
// function 122093
Value w15531(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_92964 = c.fn->held_()[0]; const Value b_92965 = c.fn->held_()[1]; const Value k_92963 = c.fn->held_()[2];  Value set__92966 = c[0]; Value h4_92967 = c[1]; Value all6_92968 = c[2]; 
(void)(G.POOL3_3938 = all6_92968);
(void)({ Value t222238 = G.HELD_3937; ({ const Value t222237 = listed({({ const Value t222234[] = {Value(6.0), ({ const Value t222235[] = {a2_92964}; call(G.mid3_3204, undefined, t222235, uint32_t(1)); })}; call(set__92966, undefined, t222234, uint32_t(2)); }), ({ const Value t222236[] = {Value(6.0), b_92965}; call(set__92966, undefined, t222236, uint32_t(2)); })}); put(t222238, k_92963, t222237); t222237; }); });
return element(element(G.HELD_3937, k_92963), 0.0);
}
// X 125038
double f15648(double x_93636, double k_93634) { 
return (x_93636 * k_93634);
}
// g 125095
Value f15655(Value u_93676, double dir_93674) { 
return listed({Value((dir_93674 * ({ double t223699 = ((-15.0) + (33.0 * num(u_93676))); (t223699 - ((7.0 * std::sin((num(u_93676) * 3.2))) * num(u_93676))); }))), Value(({ double t223700 = ((9.4 * num(u_93676)) * num(u_93676)); (t223700 + (1.2 * num(u_93676))); }))});
}
// y 125164
double f15663(double u_93736, Value K2_93726) { 
return ((14.0 - (5.0 * std::sin((u_93736 * M_PI)))) + (0.2 * std::sin(((num(get(K2_93726, NM(502), SITE(140129))) * 0.9) + (u_93736 * 6.0)))));
}
// tetra 125719
Value w15708(const Call& c) { (void)c;     Value P15_94109 = c[0]; Value a2_94110 = c[1]; Value b_94111 = c[2]; Value q2_94112 = c[3]; Value t225082 = c[4]; if (t225082.undef()) t225082 = Value(1.0); Value k_94113 = t225082; 
(void)({ const Value t225083 = P15_94109; ({ const Value t225084[] = {listed({listed({Value((num(a2_94110) - (1.0 * num(k_94113)))), b_94111}), listed({Value((num(a2_94110) - (0.55 * num(k_94113)))), add(b_94111, Value((0.15 * num(k_94113))))}), listed({Value((num(a2_94110) - (0.25 * num(k_94113)))), add(b_94111, Value((0.8 * num(k_94113))))}), listed({Value((num(a2_94110) - (0.28 * num(k_94113)))), add(b_94111, Value((1.6 * num(k_94113))))}), listed({add(a2_94110, Value((0.28 * num(k_94113)))), add(b_94111, Value((1.6 * num(k_94113))))}), listed({add(a2_94110, Value((0.25 * num(k_94113)))), add(b_94111, Value((0.8 * num(k_94113))))}), listed({add(a2_94110, Value((0.55 * num(k_94113)))), add(b_94111, Value((0.15 * num(k_94113))))}), listed({add(a2_94110, Value((1.0 * num(k_94113)))), b_94111}), listed({add(a2_94110, Value((0.8 * num(k_94113)))), Value((num(b_94111) - (0.4 * num(k_94113))))}), listed({a2_94110, add(b_94111, Value((0.1 * num(k_94113))))}), listed({Value((num(a2_94110) - (0.8 * num(k_94113)))), Value((num(b_94111) - (0.4 * num(k_94113))))})}), q2_94112}; invoke(t225083, NM(562), SITE(140745), t225084, uint32_t(2)); }); });
return undefined;
}
// DAYTIME 126076
Value w15746(const Call& c) { Globals& G = *now_; (void)c;     Value t_94303 = c[0]; 
return Value(Jmin(1.0, ({ double t225420 = ({ double t225418 = (0.05 + (0.75 * num(({ const Value t225416[] = {t_94303, Value(11.0), Value(2.4)}; call(G.bump2_4068, undefined, t225416, uint32_t(3)); })))); (t225418 + (0.8 * num(({ const Value t225417[] = {t_94303, Value(15.6), Value(2.4)}; call(G.bump2_4068, undefined, t225417, uint32_t(3)); })))); }); (t225420 + (0.3 * num(({ const Value t225419[] = {t_94303, Value(19.0), Value(1.6)}; call(G.bump2_4068, undefined, t225419, uint32_t(3)); })))); })));
}
// ricework 126286
Value w15765(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94429 = c[0]; Value q2_94430 = c[1]; Value T6_94431 = c[2]; 
const Value t225855 = listOf(({ const Value t225853[] = {({ const Value t225854[] = {K2_94429}; call(G.dayOf2_3892, undefined, t225854, uint32_t(1)); })}; call(G.crop2_3898, undefined, t225853, uint32_t(1)); })); Value k_94432 = element(t225855, 0.0); double dir_94433 = (less(({ const Value t225856 = T6_94431; ({ const Value t225857[] = {Value(1.0)}; invoke(t225856, NM(61), SITE(141174), t225857, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t225861 = listOf(({ const Value t225858[] = {get(K2_94429, NM(502), SITE(141175)), Value(0.8), Value(44.0), Value((num(({ const Value t225859 = T6_94431; ({ const Value t225860[] = {Value(2.0)}; invoke(t225859, NM(61), SITE(141176), t225860, uint32_t(1)); }); })) * 44.0)), Value(5.0)}; call(G.way_3955, undefined, t225858, uint32_t(5)); })); Value u_94434 = element(t225861, 0.0); Value a2_94435 = element(t225861, 1.0); Value X_94436 = ({ Value t225862 = get(q2_94430, NM(103), SITE(141177)); add(t225862, Value((dir_94433 * num(u_94434)))); }); Value P15_94437 = ({ const Value t225863[] = {K2_94429, ({ const Value t225864 = K2_94429; ({ const Value t225865[] = {X_94436, get(q2_94430, NM(493), SITE(141178))}; invoke(t225864, NM(592), SITE(141179), t225865, uint32_t(2)); }); }), add(({ const Value t225866 = K2_94429; ({ const Value t225867[] = {({ const Value t225868 = get(K2_94429, NM(104), SITE(141180)); ({ const Value t225869[] = {X_94436, get(q2_94430, NM(493), SITE(141181))}; invoke(t225868, NM(81), SITE(141182), t225869, uint32_t(2)); }); }), get(q2_94430, NM(493), SITE(141183))}; invoke(t225866, NM(593), SITE(141184), t225867, uint32_t(2)); }); }), Value(1.0)), get(T6_94431, NM(302), SITE(141185)), get(T6_94431, NM(190), SITE(141186)), Value(dir_94433)}; call(G.pen6_3895, undefined, t225863, uint32_t(6)); }); Value f3_94438 = ({ const Value t225870[] = {K2_94429}; call(G.near6_3171, undefined, t225870, uint32_t(1)); }); Value g_94439 = get(get(K2_94429, NM(186), SITE(141187)), NM(30), SITE(141188));
(void)({ const double t225871 = 0.9; set(get(K2_94429, NM(186), SITE(141189)), NM(290), Value(t225871), SITE(141190)); t225871; });
if ((equal(k_94432, TX(57)) || (equal(k_94432, TX(2181)) && less(({ const Value t225872[] = {K2_94429}; call(G.dayOf2_3892, undefined, t225872, uint32_t(1)); }), Value(60.0), 1)))) {
{
{ double j_94440 = 0.0;
for (; (j_94440 < 2.0); (j_94440 = (j_94440 + 1.0))) {
(void)({ const Value t225874 = K2_94429; ({ const Value t225875[] = {({ Value t225876 = get(q2_94430, NM(103), SITE(141191)); add(t225876, Value((j_94440 * 3.0))); }), get(q2_94430, NM(493), SITE(141192)), ({ Obj* t225877 = object(7); copyInto(t225877, ({ const Value t225878 = K2_94429; ({ const Value t225879[] = {({ Value t225880 = get(q2_94430, NM(495), SITE(141193)); add(t225880, Value(j_94440)); })}; invoke(t225878, NM(631), SITE(141194), t225879, uint32_t(1)); }); })); t225877->put(NM(297), Value(2.0)); t225877->put(NM(469), TX(13747)); t225877->put(NM(361), TX(1076)); t225877->put(NM(502), Value(({ double t225881 = (num(get(K2_94429, NM(502), SITE(141195))) * 0.3); (t225881 + j_94440); }))); t225877->put(NM(370), Value((truthy(j_94440) ? 1.0 : (-1.0)))); t225877->put(NM(258), TX(13748)); Value{t225877}; })}; invoke(t225874, NM(505), SITE(141196), t225875, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ Value t225883 = get(K2_94429, NM(186), SITE(141197)); ({ const double t225882 = (num(g_94439) * num(a2_94435)); set(t225883, NM(30), Value(t225882), SITE(141198)); t225882; }); });
if ((equal(k_94432, TX(496)) || equal(k_94432, TX(50)))) {
{
(void)({ const Value t225884 = P15_94437; ({ const Value t225885[] = {Value((-0.5)), Value(0.5), Value(1.5), Value(0.5), ({ const Value t225886[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(f3_94438, undefined, t225886, uint32_t(1)); })}; invoke(t225884, NM(476), SITE(141199), t225885, uint32_t(5)); }); });
(void)({ const Value t225887 = P15_94437; ({ const Value t225888[] = {listed({listed({listed({Value(0.9), Value(1.0)}), listed({Value(1.1), Value(1.5)})})}), ({ const Value t225889[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_94438, undefined, t225889, uint32_t(1)); }), Value(1.4)}; invoke(t225887, NM(210), SITE(141200), t225888, uint32_t(3)); }); });
(void)({ const Value t225890 = P15_94437; ({ const Value t225891[] = {Value(0.9), Value(0.42), Value(0.42), ({ const Value t225892[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_94438, undefined, t225892, uint32_t(1)); })}; invoke(t225890, NM(349), SITE(141201), t225891, uint32_t(4)); }); });
(void)({ const Value t225893 = P15_94437; ({ const Value t225894[] = {Value((-0.2)), Value(0.42), Value(0.42), ({ const Value t225895[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_94438, undefined, t225895, uint32_t(1)); })}; invoke(t225893, NM(349), SITE(141202), t225894, uint32_t(4)); }); });
(void)({ const Value t225896 = P15_94437; ({ const Value t225897[] = {listed({listed({Value((-1.4)), Value(0.3)}), listed({Value((-0.6)), Value(0.3)}), listed({Value((-0.5)), Value(1.4)}), listed({Value((-1.1)), Value(1.5)})}), ({ const Value t225898[] = {listed({Value(112.0), Value(134.0), Value(79.0)})}; call(f3_94438, undefined, t225898, uint32_t(1)); })}; invoke(t225896, NM(562), SITE(141203), t225897, uint32_t(2)); }); });
(void)({ const Value t225899 = get(K2_94429, NM(186), SITE(141204)); invoke(t225899, NM(35), SITE(141205), nullptr, uint32_t(0)); });
(void)({ const Value t225900 = get(K2_94429, NM(186), SITE(141206)); ({ const Value t225901[] = {Value(0.0), Value(((-0.5) * num(get(T6_94431, NM(302), SITE(141207)))))}; invoke(t225900, NM(187), SITE(141208), t225901, uint32_t(2)); }); });
(void)({ const Value t225902 = K2_94429; ({ const Value t225903[] = {X_94436, get(q2_94430, NM(493), SITE(141209)), ({ Obj* t225904 = object(5); copyInto(t225904, ({ const Value t225905 = K2_94429; ({ const Value t225906[] = {get(q2_94430, NM(495), SITE(141210))}; invoke(t225905, NM(631), SITE(141211), t225906, uint32_t(1)); }); })); t225904->put(NM(297), Value(2.0)); t225904->put(NM(469), TX(13747)); t225904->put(NM(361), TX(1320)); t225904->put(NM(370), Value(dir_94433)); Value{t225904}; })}; invoke(t225902, NM(505), SITE(141212), t225903, uint32_t(3)); }); });
(void)({ const Value t225907 = get(K2_94429, NM(186), SITE(141213)); invoke(t225907, NM(40), SITE(141214), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t225908 = P15_94437; ({ const Value t225909[] = {Value((-1.8)), Value(0.5), Value(3.0), Value(1.3), ({ const Value t225910[] = {listed({Value(210.0), Value(66.0), Value(50.0)})}; call(f3_94438, undefined, t225910, uint32_t(1)); })}; invoke(t225908, NM(476), SITE(141215), t225909, uint32_t(5)); }); });
(void)({ const Value t225911 = P15_94437; ({ const Value t225912[] = {Value((-1.6)), Value(1.8), Value(1.6), Value(0.6), ({ const Value t225913[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_94438, undefined, t225913, uint32_t(1)); })}; invoke(t225911, NM(476), SITE(141216), t225912, uint32_t(5)); }); });
(void)({ const Value t225914 = P15_94437; ({ const Value t225915[] = {Value((-1.9)), Value(0.0), Value(2.9), Value(0.5), ({ const Value t225916[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_94438, undefined, t225916, uint32_t(1)); })}; invoke(t225914, NM(476), SITE(141217), t225915, uint32_t(5)); }); });
(void)({ const Value t225917 = P15_94437; ({ const Value t225918[] = {listed({listed({Value(1.2), Value(0.1)}), listed({Value(2.2), Value(0.1)}), listed({Value(1.8), Value(0.9)}), listed({Value(1.2), Value(1.1)})}), ({ const Value t225919[] = {listed({Value(226.0), Value(190.0), Value(70.0)})}; call(f3_94438, undefined, t225919, uint32_t(1)); })}; invoke(t225917, NM(562), SITE(141218), t225918, uint32_t(2)); }); });
(void)({ const Value t225920 = P15_94437; ({ const Value t225921[] = {Value(0.3), Value(1.8), Value(0.9), Value(1.2), ({ const Value t225922[] = {listed({Value(90.0), Value(110.0), Value(124.0)})}; call(f3_94438, undefined, t225922, uint32_t(1)); })}; invoke(t225920, NM(476), SITE(141219), t225921, uint32_t(5)); }); });
(void)({ const Value t225923 = P15_94437; ({ const Value t225924[] = {listed({listed({listed({Value((-1.6)), Value(2.2)}), listed({Value((-2.6)), Value(2.9)})})}), ({ const Value t225925[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_94438, undefined, t225925, uint32_t(1)); }), Value(2.0)}; invoke(t225923, NM(210), SITE(141220), t225924, uint32_t(3)); }); });
}
}
(void)({ const Value t225926 = g_94439; set(get(K2_94429, NM(186), SITE(141221)), NM(30), t225926, SITE(141222)); t225926; });
return undefined;
}
// surfers 126783
Value w15816(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94798 = c[0]; Value q2_94799 = c[1]; Value T6_94800 = c[2]; 
(void)({ const Value t226987[] = {K2_94798, get(q2_94799, NM(103), SITE(141867)), get(q2_94799, NM(493), SITE(141868)), get(q2_94799, NM(495), SITE(141869)), Value(40.0), Value(1.1), Value(object()), Value(function(w15817, "", 3, {K2_94798, q2_94799, T6_94800}, 2))}; call(G.goes_4016, undefined, t226987, uint32_t(8)); });
return undefined;
}
// bearsign 126930
Value w15835(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94913 = c[0]; Value q2_94914 = c[1]; Value T6_94915 = c[2]; 
Value P15_94916 = ({ const Value t227304[] = {K2_94913, T6_94915}; call(G.at11_4051, undefined, t227304, uint32_t(2)); }); Value f3_94917 = ({ const Value t227305[] = {K2_94913}; call(G.near6_3171, undefined, t227305, uint32_t(1)); });
(void)({ const Value t227306[] = {K2_94913, P15_94916, Value(0.0), Value(2.5)}; call(G.mast3_4060, undefined, t227306, uint32_t(4)); });
(void)({ const Value t227307 = P15_94916; ({ const Value t227308[] = {Value((-0.65)), Value(1.2), Value(1.3), Value(1.4), ({ const Value t227309[] = {listed({Value(240.0), Value(200.0), Value(50.0)})}; call(f3_94917, undefined, t227309, uint32_t(1)); })}; invoke(t227307, NM(476), SITE(142016), t227308, uint32_t(5)); }); });
(void)({ const Value t227310 = P15_94916; ({ const Value t227311[] = {listed({listed({Value((-0.42)), Value(1.74)}), listed({Value((-0.4)), Value(2.2), Value(0.0), Value(2.24)}), listed({Value(0.4), Value(2.2), Value(0.42), Value(1.74)}), listed({Value(0.2), Value(1.6), Value(0.0), Value(1.62)}), listed({Value((-0.2)), Value(1.6), Value((-0.42)), Value(1.74)})}), ({ const Value t227312[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_94917, undefined, t227312, uint32_t(1)); })}; invoke(t227310, NM(747), SITE(142017), t227311, uint32_t(2)); }); });
(void)({ const Value t227313 = P15_94916; ({ const Value t227314[] = {Value((-0.28)), Value(2.2), Value(0.1), ({ const Value t227315[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_94917, undefined, t227315, uint32_t(1)); }), Value(false)}; invoke(t227313, NM(349), SITE(142018), t227314, uint32_t(5)); }); });
(void)({ const Value t227316 = P15_94916; ({ const Value t227317[] = {Value(0.28), Value(2.2), Value(0.1), ({ const Value t227318[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_94917, undefined, t227318, uint32_t(1)); }), Value(false)}; invoke(t227316, NM(349), SITE(142019), t227317, uint32_t(5)); }); });
(void)({ const Value t227319 = P15_94916; ({ const Value t227320[] = {TX(13805), Value(0.0), Value(1.3), Value(0.22), ({ const Value t227321[] = {listed({Value(190.0), Value(40.0), Value(36.0)})}; call(f3_94917, undefined, t227321, uint32_t(1)); })}; invoke(t227319, NM(39), SITE(142020), t227320, uint32_t(5)); }); });
return undefined;
}
// hills3 127528
Value w15899(const Call& c) { Globals& G = *now_; (void)c;     Value X_95202 = c[0]; Value z_95203 = c[1]; Value base11_95204 = c[2]; Value k_95205 = c[3]; Value sd_95206 = c[4]; Value w_95207 = c[5]; 
Value n3_95208 = ({ const Value t227913[] = {sd_95206, k_95205, X_95202, Value(((num(z_95203) * 0.4) + 180.0)), Value(((num(z_95203) * 0.15) + 60.0)), Value(((num(z_95203) * 0.05) + 20.0))}; call(G.N35_4101, undefined, t227913, uint32_t(6)); }); double off3_95209 = Jmax(0.0, (num(z_95203) - 42.0)); Value r4_95210 = ({ const Value t227914[] = {sd_95206, add(k_95205, Value(100.0)), X_95202, Value(((num(z_95203) * 0.24) + 190.0))}; call(G.ribs2_4103, undefined, t227914, uint32_t(4)); }); Value view10_95211 = ({ const Value t227915[] = {w_95207, X_95202}; call(G.open6_4109, undefined, t227915, uint32_t(2)); }); double side8_95212 = ({ Value t227918 = ({ const Value t227916[] = {({ const Value t227917[] = {sd_95206, Value(610.0), Value((num(X_95202) / 900.0))}; call(G.noise_269, undefined, t227917, uint32_t(3)); }), Value((-0.42)), Value(0.1)}; call(G.ease_267, undefined, t227916, uint32_t(3)); }); (num(t227918) * (1.0 - (0.95 * num(view10_95211)))); });
if (less(z_95203, Value(60.0), 0)) {
return add(base11_95204, Value(((off3_95209 * 0.06) * side8_95212)));
}
return ({ Value t227922 = ({ Value t227921 = add(base11_95204, Value((((side8_95212 * Jmin(off3_95209, 420.0)) * 0.42) * (0.35 + (0.9 * num(r4_95210)))))); add(t227921, Value(({ double t227920 = (less(z_95203, Value(420.0), 1) ? ({ double t227919 = (60.0 + ((Jmin(num(z_95203), 6000.0) * 0.052) * num(r4_95210))); (t227919 + (less(z_95203, Value(8000.0), 1) ? (500.0 * num(r4_95210)) : 0.0)); }) : 0.0); (t227920 * (1.0 - (0.9 * num(view10_95211)))); }))); }); add(t227922, Value(((Jmin(off3_95209, 300.0) * 0.04) * num(n3_95208)))); });
}
// noon2 128719
Value w15992(const Call& c) { (void)c; const Value self = c.fn->held_()[12];  const Value go4_95548 = c.fn->held_()[0]; const Value at19_95514 = c.fn->held_()[1]; Box* notes_95522 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value out10_95543 = c.fn->held_()[3]; Box* m3_95519 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double ox_95544 = num(c.fn->held_()[5]); const double TW_95538 = num(c.fn->held_()[6]); const double kx2_95540 = num(c.fn->held_()[7]); const double oy_95545 = num(c.fn->held_()[8]); const double TH2_95539 = num(c.fn->held_()[9]); const double ky2_95541 = num(c.fn->held_()[10]); Box* form2_95549 = reinterpret_cast<Box*>(c.fn->held_()[11].b);   
Value h5_95615 = get(self, NM(488), SITE(142851));
(void)({ const double t228682 = 12.5; set(self, NM(488), Value(t228682), SITE(142852)); t228682; });
{ Finally fin_228683([&] {
(void)({ const Value t228684 = h5_95615; set(self, NM(488), t228684, SITE(142853)); t228684; });
});
{
(void)call(go4_95548, undefined, nullptr, uint32_t(0));
(void)(form2_95549->v = ({ const Value t228685 = at19_95514; ({ const Value t228686[] = {made(SHAPE(2239), {notes_95522->v, out10_95543, m3_95519->v, Value(((-ox_95544) / num(m3_95519->v))), Value((((TW_95538 / kx2_95540) - ox_95544) / num(m3_95519->v))), Value((oy_95545 / num(m3_95519->v))), Value(((oy_95545 - (TH2_95539 / ky2_95541)) / num(m3_95519->v)))})}; invoke(t228685, NM(1390), SITE(142854), t228686, uint32_t(1)); }); }));
}
}
return undefined;
}
// function 129319
Value w16034(const Call& c) { (void)c;   const Value X_95756 = c.fn->held_()[0];  Value b_95757 = c[0]; 
return Value((less(X_95756, get(b_95757, NM(103), SITE(143083)), 1) && less(X_95756, get(b_95757, NM(101), SITE(143084)), 0)));
}
// function 130613
Value w16078(const Call& c) { (void)c;     Value v_95899 = c[0]; 
return Value((num(v_95899) / 255.0));
}
// gable 132677
Value w16230(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_96842 = c[0]; Value X1_96843 = c[1]; Value d0_96844 = c[2]; Value d1_96845 = c[3]; Value y02_96846 = c[4]; Value y12_96847 = c[5]; Value up6_96848 = c[6]; Value c2_96849 = c[7]; Value roof6_96850 = c[8]; Value t230366 = c[9]; if (t230366.undef()) t230366 = Value(0.4); Value over25_96851 = t230366; 
double m3_96852 = (num(add(d0_96844, d1_96845)) / 2.0);
(void)({ const Value t230367 = self; ({ const Value t230368[] = {X0_96842, X1_96843, d0_96844, d1_96845, y02_96846, y12_96847, c2_96849}; invoke(t230367, NM(476), SITE(143929), t230368, uint32_t(7)); }); });
for (Walk t230369(listed({X0_96842, X1_96843})); t230369.next();) { Value X_96853 = t230369.now();
(void)({ const Value t230370 = self; ({ const Value t230371[] = {listed({listed({X_96853, y12_96847, d0_96844}), listed({X_96853, y12_96847, d1_96845}), listed({X_96853, add(y12_96847, up6_96848), Value(m3_96852)}), listed({X_96853, add(y12_96847, up6_96848), Value(m3_96852)})}), ({ const Value t230372[] = {c2_96849, Value(0.74)}; call(G.dim10_4378, undefined, t230372, uint32_t(2)); })}; invoke(t230370, NM(169), SITE(143930), t230371, uint32_t(2)); }); });
}
(void)({ const Value t230373 = self; ({ const Value t230374[] = {Value((num(X0_96842) - num(over25_96851))), add(X1_96843, over25_96851), Value((num(d0_96844) - num(over25_96851))), Value(m3_96852), Value((num(y12_96847) - ({ double t230375 = (num(over25_96851) * num(up6_96848)); (t230375 / (m3_96852 - num(d0_96844))); }))), add(y12_96847, up6_96848), roof6_96850}; invoke(t230373, NM(700), SITE(143931), t230374, uint32_t(7)); }); });
(void)({ const Value t230376 = self; ({ const Value t230377[] = {Value((num(X0_96842) - num(over25_96851))), add(X1_96843, over25_96851), add(d1_96845, over25_96851), Value(m3_96852), Value((num(y12_96847) - ({ double t230378 = (num(over25_96851) * num(up6_96848)); (t230378 / (m3_96852 - num(d0_96844))); }))), add(y12_96847, up6_96848), ({ const Value t230379[] = {roof6_96850, Value(0.8)}; call(G.dim10_4378, undefined, t230379, uint32_t(2)); })}; invoke(t230376, NM(700), SITE(143932), t230377, uint32_t(7)); }); });
return undefined;
}
// truck 132839
Value w16245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96969 = c[0]; Value d_96970 = c[1]; Value c2_96971 = c[2]; 
(void)({ const Value t230648 = self; ({ const Value t230649[] = {X_96969, d_96970}; invoke(t230648, NM(81), SITE(144078), t230649, uint32_t(2)); }); });
(void)({ const Value t230650 = self; ({ const Value t230651[] = {X_96969, d_96970, c2_96971, Value(6.2), Value(2.75)}; invoke(t230650, NM(1842), SITE(144079), t230651, uint32_t(5)); }); });
(void)({ const Value t230652 = self; ({ const Value t230653[] = {add(X_96969, Value(0.9)), add(X_96969, Value(3.7)), Value(1.25), Value(2.2), Value((num(d_96970) - 0.025)), ({ const Value t230654[] = {get(G.C2_4379, NM(65), SITE(144080)), Value(1.1)}; call(G.dim10_4378, undefined, t230654, uint32_t(2)); })}; invoke(t230652, NM(621), SITE(144081), t230653, uint32_t(6)); }); });
(void)({ const Value t230655 = self; ({ const Value t230656[] = {add(X_96969, Value(0.9)), add(X_96969, Value(3.7)), Value(2.08), Value(2.14), Value((num(d_96970) - 0.035)), get(G.C2_4379, NM(133), SITE(144082)), Value(2.0)}; invoke(t230655, NM(621), SITE(144083), t230656, uint32_t(7)); }); });
(void)({ const Value t230657 = self; ({ const Value t230658[] = {add(X_96969, Value(0.8)), add(X_96969, Value(3.8)), Value((num(d_96970) - 1.0)), Value((num(d_96970) - 0.02)), Value(2.3), Value(2.45), ({ const Value t230659[] = {({ const Value t230660 = self; ({ const Value t230661[] = {G.TENTS_4380}; invoke(t230660, NM(1128), SITE(144084), t230661, uint32_t(1)); }); }), Value(1.0)}; call(G.dim10_4378, undefined, t230659, uint32_t(2)); })}; invoke(t230657, NM(700), SITE(144085), t230658, uint32_t(7)); }); });
(void)({ const Value t230662 = self; ({ const Value t230663[] = {add(X_96969, Value(0.8)), add(X_96969, Value(3.8)), Value(1.14), Value(1.25), Value((num(d_96970) - 0.22)), get(G.C2_4379, NM(1847), SITE(144086))}; invoke(t230662, NM(621), SITE(144087), t230663, uint32_t(6)); }); });
(void)({ const Value t230664 = self; ({ const Value t230665[] = {add(X_96969, Value(1.7)), add(d_96970, Value(0.1)), Value(0.92)}; invoke(t230664, NM(1778), SITE(144088), t230665, uint32_t(3)); }); });
(void)({ const Value t230666 = get(self, NM(197), SITE(144089)); ({ const Value t230667[] = {made(SHAPE(2251), {add(X_96969, Value(2.3)), Value((num(d_96970) - 0.3)), Value(2.1), Value(2.8), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(0.42), Value(1.2), Value(1.0)})}; invoke(t230666, NM(2), SITE(144090), t230667, uint32_t(1)); }); });
return undefined;
}
// perch 133239
Value w16284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97275 = c[0]; Value w_97276 = c[1]; Value d_97277 = c[2]; Value rows6_97278 = c[3]; 
(void)({ const Value t231284 = self; ({ const Value t231285[] = {add(X_97275, Value((num(w_97276) / 2.0))), d_97277}; invoke(t231284, NM(81), SITE(144365), t231285, uint32_t(2)); }); });
Value bam_97279 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value brick2_97280 = listed({Value(150.0), Value(84.0), Value(62.0)});
{ double r4_97283 = 0.0;
for (; less(Value(r4_97283), rows6_97278, 0); (r4_97283 = (r4_97283 + 1.0))) {
{
double y2_97284 = (0.5 + (r4_97283 * 0.44)); Value e2_97285 = add(d_97277, Value((r4_97283 * 0.85)));
double n3_97286 = std::ceil((num(w_97276) / 2.4));
{ double i_97287 = 0.0;
for (; (i_97287 <= n3_97286); (i_97287 = (i_97287 + 1.0))) {
{
Value q2_97288 = add(X_97275, Value(((i_97287 * num(w_97276)) / n3_97286)));
if ((r4_97283 < 2.0)) {
{ double j_97289 = 0.0;
for (; (j_97289 < Jround((y2_97284 / 0.11))); (j_97289 = (j_97289 + 1.0))) {
(void)({ const Value t231289 = self; ({ const Value t231290[] = {Value(({ double t231291 = (num(q2_97288) - 0.14); (t231291 + (0.02 * double(i32(j_97289) & i32(1.0)))); })), ({ Value t231292 = add(q2_97288, Value(0.14)); add(t231292, Value((0.02 * double(i32(j_97289) & i32(1.0))))); }), Value((j_97289 * 0.11)), Value(((j_97289 * 0.11) + 0.1)), add(e2_97285, Value(0.02)), ({ const Value t231293[] = {brick2_97280, Value((0.84 + (0.3 * num(({ const Value t231294 = self; invoke(t231294, NM(61), SITE(144366), nullptr, uint32_t(0)); })))))}; call(G.dim10_4378, undefined, t231293, uint32_t(2)); })}; invoke(t231289, NM(621), SITE(144367), t231290, uint32_t(6)); }); });
} }
} else {
(void)({ const Value t231295 = self; ({ const Value t231296[] = {q2_97288, add(e2_97285, Value(0.1)), Value(0.0), Value((y2_97284 + 0.5)), Value(0.09), ({ const Value t231297[] = {bam_97279, Value((0.9 + (0.2 * num(({ const Value t231298 = self; invoke(t231298, NM(61), SITE(144368), nullptr, uint32_t(0)); })))))}; call(G.dim10_4378, undefined, t231297, uint32_t(2)); })}; invoke(t231295, NM(725), SITE(144369), t231296, uint32_t(6)); }); });
}
}
} }
{ double i_97290 = 0.0;
for (; (i_97290 < 3.0); (i_97290 = (i_97290 + 1.0))) {
{
Value a2_97291 = add(X_97275, Value(((num(w_97276) * i_97290) / 3.0))); Value b_97292 = ({ Value t231301 = add(X_97275, Value(((num(w_97276) * (i_97290 + 1.0)) / 3.0))); add(t231301, Value((0.25 * num(({ const Value t231300 = self; invoke(t231300, NM(61), SITE(144370), nullptr, uint32_t(0)); }))))); }); double g_97293 = (0.03 * (num(({ const Value t231302 = self; invoke(t231302, NM(61), SITE(144371), nullptr, uint32_t(0)); })) - 0.5));
(void)({ const Value t231303 = self; ({ const Value t231304[] = {listed({listed({a2_97291, Value((y2_97284 - 0.07)), e2_97285}), listed({b_97292, Value(((y2_97284 - 0.07) + g_97293)), e2_97285}), listed({b_97292, Value((y2_97284 + g_97293)), e2_97285}), listed({a2_97291, Value(y2_97284), e2_97285})}), ({ const Value t231305[] = {get(G.C2_4379, NM(53), SITE(144372)), Value((0.86 + (0.4 * num(({ const Value t231306 = self; invoke(t231306, NM(61), SITE(144373), nullptr, uint32_t(0)); })))))}; call(G.dim10_4378, undefined, t231305, uint32_t(2)); })}; invoke(t231303, NM(169), SITE(144374), t231304, uint32_t(2)); }); });
(void)({ const Value t231307 = self; ({ const Value t231308[] = {a2_97291, b_97292, e2_97285, add(e2_97285, Value(0.36)), Value(y2_97284), Value(y2_97284), ({ const Value t231309[] = {get(G.C2_4379, NM(53), SITE(144375)), Value((1.0 + (0.3 * num(({ const Value t231310 = self; invoke(t231310, NM(61), SITE(144376), nullptr, uint32_t(0)); })))))}; call(G.dim10_4378, undefined, t231309, uint32_t(2)); })}; invoke(t231307, NM(700), SITE(144377), t231308, uint32_t(7)); }); });
}
} }
(void)({ const Value t231311 = self; ({ const Value t231312[] = {add(X_97275, Value(0.2)), Value((num(add(X_97275, w_97276)) - 0.2)), add(e2_97285, Value(0.16)), Value(y2_97284)}; invoke(t231311, NM(3395), SITE(144378), t231312, uint32_t(4)); }); });
}
} }
double y_97281 = (0.5 + (num(rows6_97278) * 0.44)); Value e_97282 = add(d_97277, Value((num(rows6_97278) * 0.85)));
if (less(rows6_97278, Value(2.0), 1)) {
{
{ double i_97294 = 0.0;
for (; (i_97294 <= 3.0); (i_97294 = (i_97294 + 1.0))) {
(void)({ const Value t231314 = self; ({ const Value t231315[] = {add(X_97275, Value(((num(w_97276) * i_97294) / 3.0))), e_97282, Value(0.0), Value((y_97281 + 1.1)), Value(0.09), bam_97279}; invoke(t231314, NM(725), SITE(144379), t231315, uint32_t(6)); }); });
} }
(void)({ const Value t231316 = self; ({ const Value t231317[] = {X_97275, Value((y_97281 + 0.5)), e_97282, add(X_97275, w_97276), Value((y_97281 + 0.62)), e_97282, Value(0.07), bam_97279}; invoke(t231316, NM(146), SITE(144380), t231317, uint32_t(8)); }); });
(void)({ const Value t231318 = self; ({ const Value t231319[] = {X_97275, Value(0.4), e_97282, add(X_97275, Value((num(w_97276) * 0.33))), Value(y_97281), e_97282, Value(0.07), bam_97279}; invoke(t231318, NM(146), SITE(144381), t231319, uint32_t(8)); }); });
(void)({ const Value t231320 = self; ({ const Value t231321[] = {add(X_97275, Value((num(w_97276) * 0.66))), Value(y_97281), e_97282, add(X_97275, w_97276), Value(0.4), e_97282, Value(0.07), bam_97279}; invoke(t231320, NM(146), SITE(144382), t231321, uint32_t(8)); }); });
}
}
return undefined;
}
// build 135950
Value w16482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_98295 = c[0]; Value L5_98296 = c[1]; Value out10_98297 = c[2]; Value M7_98298 = c[3]; Value len3_98299 = c[4]; Value step5_98300 = c[5]; Value fine2_98301 = c[6]; 
Box* kit5_98313 = box();
Value S03_98302 = get(out10_98297, NM(103), SITE(145843)); Value S110_98303 = add(S03_98302, len3_98299); Value cache2_98304 = construct(global(NM(679), SITE(145844)), nullptr, uint32_t(0)); Value F6_98305 = Value(function(w16483, "F6", 1, {cache2_98304, sc_98295, out10_98297}, 2)); Value sheets2_98306 = construct(global(NM(306), SITE(145845)), nullptr, uint32_t(0));
(void)({ const Value t233849 = out10_98297; set(self, NM(143), t233849, SITE(145846)); t233849; });
Value pt_98307 = Value(function(w16484, "pt", 3, {out10_98297}, 2)); Value W9_98308 = Value(function(w16485, "W9", 2, {S03_98302}, 2));
Value band7_98309 = Value(function(w16486, "band7", 7, {F6_98305, L5_98296, pt_98307, W9_98308, cache2_98304, sc_98295, out10_98297, S03_98302}, 2));
Value across4_98310 = Value(function(w16488, "across4", 7, {F6_98305, L5_98296, pt_98307, cache2_98304, sc_98295, out10_98297}, 2));
Value line10_98311 = Value(function(w16489, "line10", 3, {}, 2));
Value bore2_98312 = Value(function(w16492, "bore2", 2, {M7_98298, Value(reinterpret_cast<uint64_t>(kit5_98313), 0), self}, 2)); kit5_98313->v = made(SHAPE(2281), {sc_98295, L5_98296, out10_98297, M7_98298, F6_98305, pt_98307, band7_98309, across4_98310, line10_98311, fine2_98301, step5_98300, S03_98302, S110_98303, W9_98308});
(void)({ const Value t233850 = Value(array()); set(self, NM(211), t233850, SITE(145847)); t233850; });
if (truthy(get(M7_98298, NM(174), SITE(145848)))) {
{
Value t_98367 = get(M7_98298, NM(174), SITE(145849));
double x_98368 = Jmax(num(get(t_98367, NM(103), SITE(145850))), num(S03_98302));
for (Walk t233851(({ const Value t233853 = ({ Arr* t233852 = array(1); spread(t233852, get(M7_98298, NM(102), SITE(145851))); Value{t233852}; }); ({ const Value t233854[] = {Value(function(w16494, "", 2, {}, 2))}; invoke(t233853, NM(78), SITE(145852), t233854, uint32_t(1)); }); })); t233851.next();) { Value h4_98371 = t233851.now();
{
double a2_98372 = Jmax(num(get(h4_98371, NM(60), SITE(145853))), num(S03_98302)); double b_98373 = Jmin(num(get(h4_98371, NM(129), SITE(145854))), num(S110_98303));
if (({ Value t233855 = get(h4_98371, NM(60), SITE(145855)); less(t233855, Value(x_98368), 1); })) {
(void)({ const Value t233856[] = {Value(x_98368), Value(Jmin(num(get(h4_98371, NM(60), SITE(145856))), num(S110_98303)))}; call(bore2_98312, undefined, t233856, uint32_t(2)); });
}
if ((b_98373 > a2_98372)) {
(void)({ const Value t233857 = self; ({ const Value t233858[] = {kit5_98313->v, t_98367, h4_98371, Value(a2_98372), Value(b_98373)}; invoke(t233857, NM(1709), SITE(145857), t233858, uint32_t(5)); }); });
}
(void)(x_98368 = ({ double t233859 = x_98368; Jmax(t233859, num(get(h4_98371, NM(129), SITE(145858)))); }));
}
}
if (({ double t233860 = x_98368; (t233860 < Jmin(num(get(t_98367, NM(101), SITE(145859))), num(S110_98303))); })) {
(void)({ const Value t233861[] = {Value(x_98368), Value(Jmin(num(get(t_98367, NM(101), SITE(145860))), num(S110_98303)))}; call(bore2_98312, undefined, t233861, uint32_t(2)); });
}
}
}
for (Walk t233862(get(M7_98298, NM(3331), SITE(145861))); t233862.next();) { Value q2_98374 = t233862.now();
if ((less(get(q2_98374, NM(129), SITE(145862)), S03_98302, 1) && less(get(q2_98374, NM(60), SITE(145863)), S110_98303, 0))) {
(void)({ const Value t233863 = self; ({ const Value t233864[] = {kit5_98313->v, q2_98374}; invoke(t233863, NM(1184), SITE(145864), t233864, uint32_t(2)); }); });
}
}
for (Walk t233865(get(M7_98298, NM(3422), SITE(145865))); t233865.next();) { Value d_98375 = t233865.now();
(void)({ const Value t233866 = self; ({ const Value t233867[] = {kit5_98313->v, d_98375}; invoke(t233866, NM(1060), SITE(145866), t233867, uint32_t(2)); }); });
}
Value add11_98314 = Value(function(w16495, "add11", 3, {sheets2_98306, S03_98302, S110_98303, out10_98297, self}, 2));
for (Walk t233868(get(M7_98298, NM(102), SITE(145867))); t233868.next();) { Value h4_98382 = t233868.now();
if ((less(get(h4_98382, NM(129), SITE(145868)), S03_98302, 1) && less(get(h4_98382, NM(60), SITE(145869)), S110_98303, 0))) {
(void)({ const Value t233869[] = {h4_98382, get(h4_98382, NM(60), SITE(145870)), get(h4_98382, NM(129), SITE(145871))}; call(add11_98314, undefined, t233869, uint32_t(3)); });
}
}
for (Walk t233870(get(M7_98298, NM(3422), SITE(145872))); t233870.next();) { Value d_98383 = t233870.now();
if ((less(({ Value t233871 = get(d_98383, NM(331), SITE(145873)); add(t233871, get(d_98383, NM(329), SITE(145874))); }), S03_98302, 1) && less(Value(({ Value t233872 = get(d_98383, NM(331), SITE(145875)); (num(t233872) - num(get(d_98383, NM(329), SITE(145876)))); })), S110_98303, 0))) {
(void)({ const Value t233873[] = {d_98383, Value(({ Value t233874 = get(d_98383, NM(331), SITE(145877)); (num(t233874) - num(get(d_98383, NM(329), SITE(145878)))); })), ({ Value t233875 = get(d_98383, NM(331), SITE(145879)); add(t233875, get(d_98383, NM(329), SITE(145880))); })}; call(add11_98314, undefined, t233873, uint32_t(3)); });
}
}
for (Walk t233876(get(M7_98298, NM(3331), SITE(145881))); t233876.next();) { Value q2_98384 = t233876.now();
if ((less(get(q2_98384, NM(129), SITE(145882)), S03_98302, 1) && less(get(q2_98384, NM(60), SITE(145883)), S110_98303, 0))) {
(void)({ const Value t233877[] = {q2_98384, get(q2_98384, NM(60), SITE(145884)), get(q2_98384, NM(129), SITE(145885))}; call(add11_98314, undefined, t233877, uint32_t(3)); });
}
}
(void)({ const Value t233879 = ({ Arr* t233878 = array(1); spread(t233878, sheets2_98306); Value{t233878}; }); set(out10_98297, NM(2795), t233879, SITE(145886)); t233879; });
if (truthy(lengthOf(get(self, NM(211), SITE(145887)), SITE(145888)))) {
(void)({ const Value t233880 = get(out10_98297, NM(663), SITE(145889)); ({ const Value t233881[] = {made(SHAPE(2282), {TX(13879), Value(true), Value(true), add(S03_98302, Value((num(len3_98299) / 2.0))), ({ const Value t233882 = get(self, NM(522), SITE(145890)); ({ const Value t233883[] = {TX(2575), ({ const Value t233884[] = {get(self, NM(211), SITE(145891))}; construct(global(NM(205), SITE(145892)), t233884, uint32_t(1)); })}; invoke(t233882, NM(1889), SITE(145893), t233883, uint32_t(2)); }); })})}; invoke(t233880, NM(2), SITE(145894), t233881, uint32_t(1)); }); });
}
(void)({ const Value t233885 = null; set(self, NM(211), t233885, SITE(145895)); t233885; });
return undefined;
}
// g 135963
Value f16487(Value v_98337, Value f3_98338) { 
return (equal(Value(kindOf(v_98337)), TX(543)) ? ({ const Value t233908[] = {f3_98338}; call(v_98337, undefined, t233908, uint32_t(1)); }) : v_98337);
}
// function 136382
Value w16588(const Call& c) { (void)c;     Value x_98894 = c[0]; Value y_98895 = c[1]; 
return Value((num(x_98894) - num(y_98895)));
}
// function 136414
Value w16597(const Call& c) { (void)c;   const Value side8_98933 = c.fn->held_()[0]; const Value stopNear_98928 = c.fn->held_()[1]; const Value q2_98945 = c.fn->held_()[2];  Value a2_98946 = c[0]; Value b_98947 = c[1]; 
return (truthy(({ const Value t234764 = ({ const bool t234763 = less(side8_98933, Value(0.0), 1); !t234763 ? Value(t234763) : ({ const Value t234762 = ({ const Value t234760[] = {get(a2_98946, NM(103), SITE(146286))}; call(stopNear_98928, undefined, t234760, uint32_t(1)); }); truthy(t234762) ? t234762 : ({ const Value t234761[] = {get(b_98947, NM(103), SITE(146287))}; call(stopNear_98928, undefined, t234761, uint32_t(1)); }); }); }); !truthy(t234764) ? t234764 : Value(false); })) ? null : q2_98945);
}
// left 136650
bool f16678(Value t0_99320, Value budget_99319) { 
return less(Value((num(({ const Value t235242 = global(NM(218), SITE(146651)); invoke(t235242, NM(219), SITE(146652), nullptr, uint32_t(0)); })) - num(t0_99320))), budget_99319, 0);
}
// curled 137273
Value w16745(const Call& c) { Globals& G = *now_; (void)c;     Value r4_99650 = c[0]; 
if ((((less(lengthOf(get(r4_99650, NM(124), SITE(147148)), SITE(147149)), Value(8.0), 0) || ({ Value t235742 = get(r4_99650, NM(140), SITE(147150)); less(t235742, Value((0.95 * num(get(r4_99650, NM(4), SITE(147151))))), 1); })) || ({ Value t235743 = get(r4_99650, NM(140), SITE(147152)); less(t235743, Value((0.22 * num(get(r4_99650, NM(4), SITE(147153))))), 0); })) || ({ Value t235744 = get(r4_99650, NM(13), SITE(147154)); less(t235744, Value((0.5 * num(get(r4_99650, NM(433), SITE(147155))))), 1); }))) {
return Value(false);
}
Value p_99651 = ({ const Value t235745[] = {get(r4_99650, NM(124), SITE(147156))}; call(G.ccw_4512, undefined, t235745, uint32_t(1)); }); Value b_99652 = ({ const Value t235746[] = {p_99651, ({ Value t235747 = get(r4_99650, NM(368), SITE(147157)); add(t235747, Value((0.03 * num(get(r4_99650, NM(140), SITE(147158)))))); })}; call(G.span5_4498, undefined, t235746, uint32_t(2)); });
if ((!truthy(b_99652) || ({ double t235749 = ({ Value t235748 = element(b_99652, 1.0); (num(t235748) - num(element(b_99652, 0.0))); }); (t235749 < (0.93 * num(get(r4_99650, NM(4), SITE(147159))))); }))) {
return Value(false);
}
double n3_99653 = 0.0;
{ double i_99654 = 0.0;
for (; ({ double t235751 = i_99654; less(Value(t235751), lengthOf(p_99651, SITE(147160)), 0); }); (i_99654 = (i_99654 + 1.0))) {
{
Value a2_99655 = element(p_99651, i_99654); Value c2_99656 = element(p_99651, ({ double t235752 = (i_99654 + 1.0); Jmod(t235752, num(lengthOf(p_99651, SITE(147161)))); })); Value e_99657 = element(p_99651, ({ double t235753 = (i_99654 + 2.0); Jmod(t235753, num(lengthOf(p_99651, SITE(147162)))); })); Value u_99658 = listed({Value(({ Value t235754 = element(c2_99656, 0.0); (num(t235754) - num(element(a2_99655, 0.0))); })), Value(({ Value t235755 = element(c2_99656, 1.0); (num(t235755) - num(element(a2_99655, 1.0))); }))}); Value v_99659 = listed({Value(({ Value t235756 = element(e_99657, 0.0); (num(t235756) - num(element(c2_99656, 0.0))); })), Value(({ Value t235757 = element(e_99657, 1.0); (num(t235757) - num(element(c2_99656, 1.0))); }))});
if ((({ double t235767 = ({ double t235760 = ({ Value t235758 = element(u_99658, 0.0); (num(t235758) * num(element(v_99659, 1.0))); }); (t235760 - ({ Value t235759 = element(u_99658, 1.0); (num(t235759) * num(element(v_99659, 0.0))); })); }); (t235767 / ({ const double t235766 = ({ Value t235765 = ({ const Value t235761 = global(NM(14), SITE(147163)); ({ Arr* t235762 = array(1); spread(t235762, u_99658); const Value t235762r = invoke(t235761, NM(1881), SITE(147164), t235762->a, uint32_t(t235762->n)); keep(t235762); t235762r; }); }); (num(t235765) * num(({ const Value t235763 = global(NM(14), SITE(147165)); ({ Arr* t235764 = array(1); spread(t235764, v_99659); const Value t235764r = invoke(t235763, NM(1881), SITE(147166), t235764->a, uint32_t(t235764->n)); keep(t235764); t235764r; }); }))); }); truthy(t235766) ? t235766 : 1.0; })); }) < (-0.08))) {
(n3_99653 = (n3_99653 + 1.0));
}
}
} }
return Value((n3_99653 > 1.0));
}
// bit 138922
Value w16833(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_99879 = c[0]; Value x_99880 = c[1]; Value y_99881 = c[2]; Value vx_99882 = c[3]; Value vy_99883 = c[4]; Value a2_99884 = c[5]; Value b_99885 = c[6]; Value t236150 = c[7]; if (t236150.undef()) t236150 = Value(0.0); Value spin_99886 = t236150; 
Value s2_99887 = get(self, NM(365), SITE(147478)); double i_99888 = (num(get(self, NM(3443), SITE(147479))) * 11.0);
(void)({ const double t236152 = ({ Value t236151 = add(get(self, NM(3443), SITE(147480)), Value(1.0)); Jmod(num(t236151), G.NB_4569); }); set(self, NM(3443), Value(t236152), SITE(147481)); t236152; });
(void)({ const Value t236153 = x_99880; put(s2_99887, Value(i_99888), t236153); t236153; });
(void)({ const Value t236154 = y_99881; put(s2_99887, Value((i_99888 + 1.0)), t236154); t236154; });
(void)({ const Value t236155 = vx_99882; put(s2_99887, Value((i_99888 + 2.0)), t236155); t236155; });
(void)({ const Value t236156 = vy_99883; put(s2_99887, Value((i_99888 + 3.0)), t236156); t236156; });
(void)({ const double t236158 = ({ Value t236157 = call(G.rnd2_4563, undefined, nullptr, uint32_t(0)); (num(t236157) * G.TAU58_4558); }); put(s2_99887, Value((i_99888 + 4.0)), Value(t236158)); t236158; });
(void)({ const Value t236160 = ({ const Value t236159 = spin_99886; truthy(t236159) ? t236159 : Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 14.0)); }); put(s2_99887, Value((i_99888 + 5.0)), t236160); t236160; });
(void)({ const Value t236161 = a2_99884; put(s2_99887, Value((i_99888 + 6.0)), t236161); t236161; });
(void)({ const Value t236162 = b_99885; put(s2_99887, Value((i_99888 + 7.0)), t236162); t236162; });
(void)({ const Value t236163 = type_99879; put(s2_99887, Value((i_99888 + 8.0)), t236163); t236163; });
(void)({ const double t236164 = 1.0; put(s2_99887, Value((i_99888 + 9.0)), Value(t236164)); t236164; });
(void)({ const double t236165 = 0.0; put(s2_99887, Value((i_99888 + 10.0)), Value(t236165)); t236165; });
{
Value Z7_99889 = get(self, NM(867), SITE(147482)); double j_99890 = ((i_99888 / 11.0) * 3.0); Value q2_99891 = ({ const Value t236166[] = {({ const Value t236168 = add(({ const Value t236167 = get(self, NM(1972), SITE(147483)); truthy(t236167) ? t236167 : Value(0.0); }), Value(1.0)); set(self, NM(1972), t236168, SITE(147484)); t236168; })}; call(G.aside3_4575, undefined, t236166, uint32_t(1)); });
(void)({ const Value t236169 = element(q2_99891, 0.0); put(Z7_99889, Value(j_99890), t236169); t236169; });
(void)({ const double t236172 = ({ Value t236171 = element(q2_99891, 1.0); (num(t236171) * num(({ const Value t236170 = element(G.WIDE11_4574, type_99879); truthy(t236170) ? t236170 : Value(1.0); }))); }); put(Z7_99889, Value((j_99890 + 1.0)), Value(t236172)); t236172; });
(void)({ const Value t236173 = element(q2_99891, 2.0); put(Z7_99889, Value((j_99890 + 2.0)), t236173); t236173; });
}
return Value(i_99888);
}
// with 140786
Value w16894(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_100111 = c[0]; Value b_100112 = c[1]; 
Value d_100113 = ({ const Value t236812[] = {Value((num(({ Value t236814 = ({ Value t236813 = get(self, NM(126), SITE(147904)); add(t236813, get(a2_100111, NM(126), SITE(147905))); }); add(t236814, get(b_100112, NM(126), SITE(147906))); })) * 28.0))}; construct(global(NM(77), SITE(147907)), t236812, uint32_t(1)); });
(void)({ const Value t236815 = d_100113; ({ const Value t236816[] = {({ const Value t236817 = self; invoke(t236817, NM(235), SITE(147908), nullptr, uint32_t(0)); }), Value(0.0)}; invoke(t236815, NM(76), SITE(147909), t236816, uint32_t(2)); }); });
(void)({ const Value t236818 = d_100113; ({ const Value t236819[] = {({ const Value t236820 = a2_100111; invoke(t236820, NM(235), SITE(147910), nullptr, uint32_t(0)); }), Value((num(get(self, NM(126), SITE(147911))) * 28.0))}; invoke(t236818, NM(76), SITE(147912), t236819, uint32_t(2)); }); });
(void)({ const Value t236821 = d_100113; ({ const Value t236822[] = {({ const Value t236823 = b_100112; invoke(t236823, NM(235), SITE(147913), nullptr, uint32_t(0)); }), Value((num(({ Value t236824 = get(self, NM(126), SITE(147914)); add(t236824, get(a2_100111, NM(126), SITE(147915))); })) * 28.0))}; invoke(t236821, NM(76), SITE(147916), t236822, uint32_t(2)); }); });
return d_100113;
}
// dip 141219
Value w16949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100405 = c[0]; Value side8_100406 = c[1]; Value j_100407 = c[2]; Value X_100408 = c[3]; Value z_100409 = c[4]; Value d_100410 = c[5]; 
Value l_100411 = get(self, NM(104), SITE(148464));
if (!truthy(q2_100405)) {
return f16950(l_100411, X_100408, z_100409, side8_100406, d_100410);
}
double n3_100413 = (less(side8_100406, Value(0.0), 0) ? 0.0 : 1.0);
return ({ const Value t237485 = element(get(q2_100405, NM(296), SITE(148465)), n3_100413); const Value t237486 = j_100407; Value t237484 = element(t237485, t237486); if (!truthy(t237484)) { t237484 = f16950(l_100411, X_100408, z_100409, side8_100406, d_100410); put(t237485, t237486, t237484); } t237484; });
}
// function 142352
Value w17154(const Call& c) { (void)c;   const Value X_101569 = c.fn->held_()[0]; const Value r4_101570 = c.fn->held_()[1];  Value q2_101572 = c[0]; 
return Value((less(X_101569, Value((num(get(q2_101572, NM(103), SITE(150498))) - num(r4_101570))), 1) && less(X_101569, add(get(q2_101572, NM(101), SITE(150499)), r4_101570), 0)));
}
// e 143743
Value f17312(Value a2_102533, Value q2_102534, Value x_102526, Value y_102527) { 
return glue({TX(89), Value((num(x_102526) - num(a2_102533))), TX(1), y_102527, TX(6927), a2_102533, TX(1), q2_102534, TX(2757), Value((2.0 * num(a2_102533))), TX(6928), a2_102533, TX(1), q2_102534, TX(2757), Value(((-2.0) * num(a2_102533))), TX(6901)});
}
// blur2 143755
Value w17314(const Call& c) { (void)c;     Box* l_102536 = box(c[0]); Value r4_102537 = c[1]; 
{ double k_102538 = 0.0;
for (; (k_102538 < 2.0); (k_102538 = (k_102538 + 1.0))) {
{
Value s2_102539 = listed({Value(0.0)});
for (Walk t242080(l_102536->v); t242080.next();) { Value v_102540 = t242080.now();
(void)({ const Value t242081 = s2_102539; ({ const Value t242082[] = {add(({ const Value t242083 = s2_102539; ({ const Value t242084[] = {Value((-1.0))}; invoke(t242083, NM(81), SITE(152931), t242084, uint32_t(1)); }); }), v_102540)}; invoke(t242081, NM(2), SITE(152932), t242082, uint32_t(1)); }); });
}
(void)(l_102536->v = ({ const Value t242085 = l_102536->v; ({ const Value t242086[] = {Value(function(w17315, "", 2, {r4_102537, Value(reinterpret_cast<uint64_t>(l_102536), 0), s2_102539}, 2))}; invoke(t242085, NM(16), SITE(152933), t242086, uint32_t(1)); }); }));
}
} }
return l_102536->v;
}
// widthOf 145801
Value w17446(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103000 = c[0]; 
Value w_103001 = ({ const Value t243135 = G.wide3_4789; ({ const Value t243136[] = {s2_103000}; invoke(t243135, NM(75), SITE(153854), t243136, uint32_t(1)); }); });
if (({ Value t243137 = w_103001; equal(t243137, ({ 0.0; undefined; })); })) {
{
(void)({ Value t243138 = G.ruler_4788; if (!truthy(t243138)) { t243138 = ({ const Value t243141 = ({ const Value t243139 = global(NM(5), SITE(153855)); ({ const Value t243140[] = {TX(19)}; invoke(t243139, NM(41), SITE(153856), t243140, uint32_t(1)); }); }); ({ const Value t243142[] = {TX(20)}; invoke(t243141, NM(43), SITE(153857), t243142, uint32_t(1)); }); }); G.ruler_4788 = t243138; } t243138; });
(void)({ const Value t243143 = TX(13947); set(G.ruler_4788, NM(26), t243143, SITE(153858)); t243143; });
(void)({ const Value t243144 = G.wide3_4789; ({ const Value t243145[] = {s2_103000, (w_103001 = get(({ const Value t243146 = G.ruler_4788; ({ const Value t243147[] = {s2_103000}; invoke(t243146, NM(28), SITE(153859), t243147, uint32_t(1)); }); }), NM(29), SITE(153860)))}; invoke(t243144, NM(76), SITE(153861), t243145, uint32_t(2)); }); });
}
}
return w_103001;
}
// gleam 149343
Value w17739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104735 = c[0]; Value y_104736 = c[1]; Value c2_104737 = c[2]; Value a2_104738 = c[3]; 
Value e_104739 = get(self, NM(287), SITE(157999)); double E2_104740 = ({ Value t247854 = element(e_104739, 1.0); (num(t247854) - num(element(y_104736, 1.0))); }); double H7_104741 = ({ Value t247855 = element(p_104735, 1.0); (num(t247855) - num(element(y_104736, 1.0))); });
if (((E2_104740 < 0.2) || (H7_104741 < 0.2))) {
return undefined;
}
double u_104742 = (E2_104740 / (E2_104740 + H7_104741)); double x_104743 = (({ Value t247856 = element(p_104735, 0.0); (num(t247856) - num(element(e_104739, 0.0))); }) * u_104742); double z_104744 = (({ Value t247857 = element(p_104735, 2.0); (num(t247857) - num(element(e_104739, 2.0))); }) * u_104742); double d_104745 = Jhypot(x_104743, z_104744);
if (((d_104745 < 1.0) || (d_104745 > 60.0))) {
return undefined;
}
double r4_104746 = (0.55 + (d_104745 * 0.02)); double k_104747 = (1.0 / ({ const double t247858 = d_104745; truthy(t247858) ? t247858 : 1.0; })); double S44_104748 = (0.5 + (d_104745 * 0.075)); Value q2_104749 = listed({add(element(e_104739, 0.0), Value(x_104743)), add(element(y_104736, 1.0), Value(0.02)), add(element(e_104739, 2.0), Value(z_104744))});
for (Walk t247859(listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.5)})})); t247859.next();) { const Value t247860 = listOf(t247859.now()); Value t_104750 = element(t247860, 0.0); Value g_104751 = element(t247860, 1.0);
(void)({ const Value t247861 = self; ({ const Value t247862[] = {listed({({ Value t247863 = element(q2_104749, 0.0); add(t247863, Value((((x_104743 * k_104747) * num(t_104750)) * S44_104748))); }), element(q2_104749, 1.0), ({ Value t247864 = element(q2_104749, 2.0); add(t247864, Value((((z_104744 * k_104747) * num(t_104750)) * S44_104748))); })}), Value((r4_104746 * 1.25)), c2_104737, Value(({ double t247866 = ((num(a2_104738) * 0.2) * num(g_104751)); (t247866 * (1.0 - num(({ const Value t247865[] = {Value(d_104745), Value(28.0), Value(60.0)}; call(G.ease_267, undefined, t247865, uint32_t(3)); })))); })), listed({Value(0.0), Value(0.0)})}; invoke(t247861, NM(1044), SITE(158000), t247862, uint32_t(5)); }); });
}
return undefined;
}
// function 149478
Value w17752(const Call& c) { (void)c;     Value l2_104868 = c[0]; 
return Value(equal(get(l2_104868, NM(83), SITE(158237)), TX(117)));
}
// thrown_ 149511
Value w17757(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_104884 = c[0]; 
Value l_104885 = get(self, NM(3684), SITE(158267));
if ((!truthy(l_104885) || less(element(l_104885, 2.0), Value(0.01), 0))) {
return Value(0.0);
}
double x_104886 = ({ Value t248183 = element(at19_104884, 0.0); (num(t248183) - num(element(element(l_104885, 0.0), 0.0))); }); double z_104887 = ({ Value t248184 = element(at19_104884, 2.0); (num(t248184) - num(element(element(l_104885, 0.0), 2.0))); }); double a2_104888 = ({ double t248185 = (x_104886 * num(element(element(l_104885, 1.0), 0.0))); (t248185 + (z_104887 * num(element(element(l_104885, 1.0), 2.0)))); }); double b_104889 = std::fabs(({ double t248186 = (z_104887 * num(element(element(l_104885, 1.0), 0.0))); (t248186 - (x_104886 * num(element(element(l_104885, 1.0), 2.0)))); })); double w_104890 = (1.6 + (0.2 * Jmax(0.0, a2_104888)));
return Value(((a2_104888 < 0.0) ? 0.0 : ((({ Value t248188 = element(l_104885, 2.0); (num(t248188) * num(({ const Value t248187[] = {Value(a2_104888), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t248187, uint32_t(3)); }))); }) * std::exp(((-Jmax(0.0, (a2_104888 - 10.0))) / 34.0))) * std::exp((((-b_104889) * b_104889) / (w_104890 * w_104890))))));
}
// kneel 151273
Value w17903(const Call& c) { Globals& G = *now_; (void)c;     Value o_105832 = c[0]; Value u_105833 = c[1]; 
(void)({ const Value t250175[] = {o_105832, Value(0.5), Value(16.0), Value(24.0), TX(14022), TX(117)}; call(G.pose3_5048, undefined, t250175, uint32_t(6)); });
(void)({ const double t250176 = 0.28; put(o_105832, Value(3.0), Value(t250176)); t250176; });
(void)({ const double t250177 = (-0.3); put(o_105832, Value(6.0), Value(t250177)); t250177; });
(void)({ const double t250178 = 0.165; put(o_105832, Value(7.0), Value(t250178)); t250178; });
(void)({ const double t250179 = ((-62.0) * G.D6_5009); put(o_105832, Value(8.0), Value(t250179)); t250179; });
(void)({ const Value t250180 = o_105832; const Value t250181 = Value(11.0); const Value t250182 = element(t250180, t250181); const Value t250183 = add(t250182, Value((0.05 * std::sin((num(u_105833) * 2.2))))); put(t250180, t250181, t250183); t250183; });
return undefined;
}
// hold 151528
Value w17928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_105910 = c[0]; Value what_105911 = c[1]; 
if (((((equal(what_105911, TX(1140)) || equal(what_105911, TX(498))) || equal(what_105911, TX(1735))) || equal(what_105911, TX(1213))) || equal(what_105911, TX(617)))) {
return undefined;
}
if (equal(get(self, NM(84), SITE(160075)), TX(1140))) {
{
(void)({ const double t250483 = ((num(element(n3_105910, 11.0)) * 0.2) + 0.02); put(n3_105910, Value(11.0), Value(t250483)); t250483; });
(void)({ const double t250484 = (-0.655); put(n3_105910, Value(12.0), Value(t250484)); t250484; });
if (equal(what_105911, TX(501))) {
(void)({ const double t250485 = ((-3.0) * G.D6_5009); put(n3_105910, Value(1.0), Value(t250485)); t250485; });
}
}
} else {
if ((equal(get(self, NM(84), SITE(160076)), TX(2774)) || equal(get(self, NM(84), SITE(160077)), TX(267)))) {
{
if ((!equal(what_105911, TX(1413)) && !equal(what_105911, TX(1237)))) {
{
(void)({ const double t250486 = ((num(element(n3_105910, 9.0)) * 0.25) + 0.02); put(n3_105910, Value(9.0), Value(t250486)); t250486; });
(void)({ const double t250487 = (-0.6); put(n3_105910, Value(10.0), Value(t250487)); t250487; });
}
}
}
} else {
if (equal(get(self, NM(84), SITE(160078)), TX(2785))) {
{
(void)({ const Value t250488[] = {n3_105910, Value(0.0), TX(1375)}; call(G.hand_5049, undefined, t250488, uint32_t(3)); });
(void)({ const Value t250489[] = {n3_105910, Value(1.0), TX(1375)}; call(G.hand_5049, undefined, t250489, uint32_t(3)); });
}
}
}
}
return undefined;
}
// towing 152684
Value w18003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_106363 = c[0]; 
Value g_106364 = get(self, NM(3447), SITE(161428)); Value m3_106365 = get(self, NM(1778), SITE(161429));
if (!truthy(get(self, NM(2254), SITE(161430)))) {
{
if (((({ Value t252155 = get(m3_106365, NM(7), SITE(161431)); less(t252155, Value((num(({ Value t252154 = get(self, NM(321), SITE(161432)); add(t252154, get(g_106364, NM(394), SITE(161433))); })) - 6.0)), 1); }) || less(get(self, NM(1318), SITE(161434)), Value(0.02), 1)) || equal(get(self, NM(83), SITE(161435)), TX(558)))) {
return undefined;
}
(void)({ const Value t252157 = made(SHAPE(2474), {Value(0.0), Value((num(({ Value t252156 = get(self, NM(321), SITE(161436)); add(t252156, get(g_106364, NM(394), SITE(161437))); })) - 32.0)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2254), t252157, SITE(161438)); t252157; });
}
}
Value r4_106366 = get(self, NM(2254), SITE(161439)); double gap3_106367 = ({ double t252159 = (num(({ Value t252158 = get(self, NM(321), SITE(161440)); add(t252158, get(g_106364, NM(394), SITE(161441))); })) - 0.55); (t252159 - num(get(r4_106366, NM(7), SITE(161442)))); });
(void)({ const Value t252160 = r4_106366; const Value t252162 = get(t252160, NM(174), SITE(161443)); const Value t252163 = add(t252162, dt_106363); set(t252160, NM(174), t252163, SITE(161444)); t252163; });
(void)({ const Value t252164 = r4_106366; const Value t252166 = get(t252164, NM(186), SITE(161445)); const Value t252167 = add(t252166, dt_106363); set(t252164, NM(186), t252167, SITE(161446)); t252167; });
if (equal(get(r4_106366, NM(103), SITE(161447)), Value(0.0))) {
{
(void)({ const Value t252168 = r4_106366; const Value t252170 = get(t252168, NM(296), SITE(161448)); const Value t252171 = add(t252170, ({ const Value t252172[] = {Value((Jmin(5.5, std::sqrt(Jmax(0.0, (1.8 * gap3_106367)))) - num(get(r4_106366, NM(296), SITE(161449))))), Value(((-3.0) * num(dt_106363))), Value((1.4 * num(dt_106363)))}; call(G.clamp19_5013, undefined, t252172, uint32_t(3)); })); set(t252168, NM(296), t252171, SITE(161450)); t252171; });
if (((gap3_106367 < 0.03) || (less(get(r4_106366, NM(296), SITE(161451)), Value(0.02), 0) && less(get(r4_106366, NM(174), SITE(161452)), Value(3.0), 1)))) {
{
(void)({ const double t252173 = 1.0; set(r4_106366, NM(103), Value(t252173), SITE(161453)); t252173; });
(void)({ const double t252175 = ({ const double t252174 = 0.0; set(r4_106366, NM(296), Value(t252174), SITE(161454)); t252174; }); set(r4_106366, NM(186), Value(t252175), SITE(161455)); t252175; });
}
}
}
} else {
if (equal(get(r4_106366, NM(103), SITE(161456)), Value(1.0))) {
{
(void)({ const Value t252177 = ({ const Value t252176[] = {Value((num(get(r4_106366, NM(186), SITE(161457))) / 1.4))}; call(G.ease10_5015, undefined, t252176, uint32_t(1)); }); set(r4_106366, NM(3801), t252177, SITE(161458)); t252177; });
if (less(get(r4_106366, NM(186), SITE(161459)), Value(1.8), 1)) {
{
(void)({ const double t252178 = 2.0; set(r4_106366, NM(103), Value(t252178), SITE(161460)); t252178; });
(void)({ const double t252179 = 0.0; set(r4_106366, NM(186), Value(t252179), SITE(161461)); t252179; });
}
}
}
} else {
if (equal(get(r4_106366, NM(103), SITE(161462)), Value(2.0))) {
{
(void)({ const Value t252181 = ({ const Value t252180[] = {Value((num(get(r4_106366, NM(186), SITE(161463))) / 2.2))}; call(G.ease10_5015, undefined, t252180, uint32_t(1)); }); set(r4_106366, NM(145), t252181, SITE(161464)); t252181; });
if (less(get(r4_106366, NM(186), SITE(161465)), Value(2.8), 1)) {
(void)({ const double t252182 = 3.0; set(r4_106366, NM(103), Value(t252182), SITE(161466)); t252182; });
}
}
} else {
{
(void)({ const double t252184 = Jmax((-6.0), ({ Value t252183 = get(r4_106366, NM(296), SITE(161467)); (num(t252183) - (0.7 * num(dt_106363))); })); set(r4_106366, NM(296), Value(t252184), SITE(161468)); t252184; });
(void)({ const Value t252185 = r4_106366; const Value t252187 = get(t252185, NM(1571), SITE(161469)); const Value t252188 = add(t252187, Value((num(get(r4_106366, NM(296), SITE(161470))) * num(dt_106363)))); set(t252185, NM(1571), t252188, SITE(161471)); t252188; });
}
}
}
}
(void)({ const Value t252189 = r4_106366; const Value t252191 = get(t252189, NM(7), SITE(161472)); const Value t252192 = add(t252191, Value((num(get(r4_106366, NM(296), SITE(161473))) * num(dt_106363)))); set(t252189, NM(7), t252192, SITE(161474)); t252192; });
(void)({ const Value t252193 = r4_106366; const Value t252195 = get(t252193, NM(4), SITE(161475)); const Value t252196 = add(t252195, Value(((num(get(r4_106366, NM(296), SITE(161476))) * num(dt_106363)) / 0.42))); set(t252193, NM(4), t252196, SITE(161477)); t252196; });
return undefined;
}
// bits 153427
Value w18044(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106744 = c[0]; Value v_106745 = c[1]; Value layer_106746 = c[2]; 
Value B14_106747 = get(self, NM(365), SITE(162401)); Value k_106748 = get(v_106745, NM(152), SITE(162402)); Value y_106749 = get(v_106745, NM(8), SITE(162403));
(void)({ const double t253123 = 1.0; set(x_106744, NM(290), Value(t253123), SITE(162404)); t253123; });
(void)({ const Value t253124 = TX(225); set(x_106744, NM(303), t253124, SITE(162405)); t253124; });
{ double i_106750 = 0.0;
for (; ({ double t253126 = i_106750; less(Value(t253126), lengthOf(B14_106747, SITE(162406)), 0); }); (void)(i_106750 = (i_106750 + 11.0))) {
if (less(element(B14_106747, (i_106750 + 9.0)), Value(0.0), 1)) {
{
Value X_106751 = ({ const Value t253127 = v_106745; ({ const Value t253128[] = {element(B14_106747, i_106750)}; invoke(t253127, NM(477), SITE(162407), t253128, uint32_t(1)); }); }); Value ty_106752 = element(B14_106747, (i_106750 + 8.0));
if (((less(X_106751, Value((-20.0)), 0) || less(X_106751, add(get(v_106745, NM(4), SITE(162408)), Value(20.0)), 1)) || !equal(Value((equal(ty_106752, get(G.BIT_4571, NM(979), SITE(162409))) ? 0.0 : 1.0)), layer_106746))) {
continue;
}
double Y_106753 = (num(y_106749) - (num(element(B14_106747, (i_106750 + 1.0))) * num(k_106748))); double a2_106754 = Jmax(1.0, (num(element(B14_106747, (i_106750 + 6.0))) * num(k_106748))); double b_106755 = Jmax(0.8, (num(element(B14_106747, (i_106750 + 7.0))) * num(k_106748)));
(void)({ const Value t253129 = x_106744; invoke(t253129, NM(35), SITE(162410), nullptr, uint32_t(0)); });
(void)({ const Value t253130 = x_106744; ({ const Value t253131[] = {X_106751, Value(Y_106753)}; invoke(t253130, NM(187), SITE(162411), t253131, uint32_t(2)); }); });
Value T6_106756 = ({ const Value t253132 = get(self, NM(372), SITE(162412)); truthy(t253132) ? t253132 : Value(function(w18045, "", 1, {}, 2)); });
(void)({ const Value t253133 = G.EDGE6_5051; set(x_106744, NM(289), t253133, SITE(162413)); t253133; });
(void)({ const double t253134 = 0.8; set(x_106744, NM(290), Value(t253134), SITE(162414)); t253134; });
(void)({ const Value t253138 = ((((equal(ty_106752, get(G.BIT_4571, NM(3445), SITE(162416))) || equal(ty_106752, get(G.BIT_4571, NM(390), SITE(162417)))) || equal(ty_106752, get(G.BIT_4571, NM(471), SITE(162418)))) || equal(ty_106752, get(G.BIT_4571, NM(3450), SITE(162419)))) ? ({ const Value t253135 = get(self, NM(1223), SITE(162415)); truthy(t253135) ? t253135 : TX(4319); }) : ({ const Value t253136[] = {({ const Value t253137 = element(G.BITCOL_5077, ty_106752); truthy(t253137) ? t253137 : TX(4319); })}; call(T6_106756, undefined, t253136, uint32_t(1)); })); set(x_106744, NM(27), t253138, SITE(162420)); t253138; });
(void)({ const Value t253139 = x_106744; invoke(t253139, NM(119), SITE(162421), nullptr, uint32_t(0)); });
if (((equal(ty_106752, get(G.BIT_4571, NM(440), SITE(162422))) || equal(ty_106752, get(G.BIT_4571, NM(38), SITE(162423)))) || equal(ty_106752, get(G.BIT_4571, NM(150), SITE(162424))))) {
{
Value st6_106758 = element(B14_106747, (i_106750 + 9.0)); Value left_106759 = (equal(st6_106758, Value(2.0)) ? ({ const Value t253140[] = {Value(((2.3 - num(element(B14_106747, (i_106750 + 10.0)))) / 2.3))}; call(G.clamp19_5013, undefined, t253140, uint32_t(1)); }) : Value((equal(st6_106758, Value(3.0)) ? 0.0 : 1.0))); double tilt2_106760 = (equal(st6_106758, Value(1.0)) ? 1.0 : Jmax(0.13, (std::sqrt(num(left_106759)) * 0.9))); Value q2_106761 = element(B14_106747, (i_106750 + 4.0));
if (less(st6_106758, Value(1.0), 1)) {
{
if (equal(st6_106758, Value(2.0))) {
(void)({ const Value t253141 = x_106744; ({ const Value t253142[] = {Value(0.0), Value((a2_106754 * (1.0 - tilt2_106760)))}; invoke(t253141, NM(187), SITE(162425), t253142, uint32_t(2)); }); });
}
(void)({ const Value t253143 = x_106744; ({ const Value t253144[] = {Value((((std::cos(num(q2_106761)) * 0.5) * (1.0 - tilt2_106760)) * num(left_106759)))}; invoke(t253143, NM(279), SITE(162426), t253144, uint32_t(1)); }); });
}
}
if (equal(ty_106752, get(G.BIT_4571, NM(38), SITE(162427)))) {
{
(void)({ const Value t253145 = x_106744; ({ const Value t253146[] = {Value(1.0), Value(tilt2_106760)}; invoke(t253145, NM(188), SITE(162428), t253146, uint32_t(2)); }); });
(void)f5359(x_106744, Value(0.0), 0.0, a2_106754, (equal(st6_106758, Value(1.0)) ? (-num(q2_106761)) : (num(q2_106761) * 0.15)));
(void)({ const Value t253147 = x_106744; ({ const Value t253148[] = {TX(194)}; invoke(t253147, NM(204), SITE(162429), t253148, uint32_t(1)); }); });
(void)({ const Value t253149 = x_106744; invoke(t253149, NM(291), SITE(162430), nullptr, uint32_t(0)); });
(void)({ const Value t253150 = x_106744; invoke(t253150, NM(40), SITE(162431), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(ty_106752, get(G.BIT_4571, NM(150), SITE(162432)))) {
{
(void)({ const Value t253151 = x_106744; ({ const Value t253152[] = {Value(0.0), Value(0.0), Value(a2_106754), Value((a2_106754 * tilt2_106760)), Value(0.0), Value(0.0), Value(G.TAU63_5008)}; invoke(t253151, NM(324), SITE(162433), t253152, uint32_t(7)); }); });
(void)({ const Value t253154 = ({ const Value t253153[] = {TX(446)}; call(T6_106756, undefined, t253153, uint32_t(1)); }); set(x_106744, NM(27), t253154, SITE(162434)); t253154; });
(void)({ const Value t253155 = x_106744; invoke(t253155, NM(204), SITE(162435), nullptr, uint32_t(0)); });
(void)({ const Value t253156 = x_106744; invoke(t253156, NM(291), SITE(162436), nullptr, uint32_t(0)); });
(void)({ const Value t253157 = x_106744; invoke(t253157, NM(119), SITE(162437), nullptr, uint32_t(0)); });
(void)({ const Value t253159 = ({ const Value t253158[] = {TX(4197)}; call(T6_106756, undefined, t253158, uint32_t(1)); }); set(x_106744, NM(27), t253159, SITE(162438)); t253159; });
(void)({ const Value t253160 = x_106744; ({ const Value t253161[] = {Value(0.66), Value(0.66)}; invoke(t253160, NM(188), SITE(162439), t253161, uint32_t(2)); }); });
}
}
(void)({ const Value t253162 = x_106744; ({ const Value t253163[] = {Value(0.0), Value(0.0), Value(a2_106754), Value((a2_106754 * tilt2_106760)), Value(0.0), Value(0.0), Value(G.TAU63_5008)}; invoke(t253162, NM(324), SITE(162440), t253163, uint32_t(7)); }); });
(void)({ const Value t253164 = x_106744; invoke(t253164, NM(204), SITE(162441), nullptr, uint32_t(0)); });
(void)({ const Value t253165 = x_106744; invoke(t253165, NM(291), SITE(162442), nullptr, uint32_t(0)); });
(void)({ const Value t253166 = x_106744; invoke(t253166, NM(119), SITE(162443), nullptr, uint32_t(0)); });
{ double n3_106762 = 0.0;
for (; (n3_106762 < 5.0); (n3_106762 = (n3_106762 + 1.0))) {
{
double e_106763 = ({ double t253169 = (equal(st6_106758, Value(1.0)) ? (-num(q2_106761)) : (num(q2_106761) * 0.15)); (t253169 + (({ double t253168 = n3_106762; (t253168 * G.TAU63_5008); }) / 5.0)); });
(void)({ const Value t253170 = x_106744; ({ const Value t253171[] = {Value(0.0), Value(0.0)}; invoke(t253170, NM(326), SITE(162444), t253171, uint32_t(2)); }); });
(void)({ const Value t253172 = x_106744; ({ const Value t253173[] = {Value(((std::cos(e_106763) * a2_106754) * 0.8)), Value((((std::sin(e_106763) * a2_106754) * 0.8) * tilt2_106760))}; invoke(t253172, NM(276), SITE(162445), t253173, uint32_t(2)); }); });
}
} }
(void)({ const double t253174 = 0.7; set(x_106744, NM(30), Value(t253174), SITE(162446)); t253174; });
(void)({ const Value t253175 = x_106744; invoke(t253175, NM(291), SITE(162447), nullptr, uint32_t(0)); });
(void)({ const Value t253176 = x_106744; invoke(t253176, NM(40), SITE(162448), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t253177 = x_106744; ({ const Value t253178[] = {Value((-num(element(B14_106747, (i_106750 + 4.0)))))}; invoke(t253177, NM(279), SITE(162449), t253178, uint32_t(1)); }); });
if (equal(ty_106752, get(G.BIT_4571, NM(979), SITE(162450)))) {
{
(void)({ const Value t253179 = x_106744; ({ const Value t253180[] = {Value(0.0), Value(0.0), Value(a2_106754), Value(0.0), Value(G.TAU63_5008)}; invoke(t253179, NM(275), SITE(162451), t253180, uint32_t(5)); }); });
(void)({ const Value t253181 = x_106744; ({ const Value t253182[] = {Value((a2_106754 * 0.55)), Value(0.0)}; invoke(t253181, NM(326), SITE(162452), t253182, uint32_t(2)); }); });
(void)({ const Value t253183 = x_106744; ({ const Value t253184[] = {Value(0.0), Value(0.0), Value((a2_106754 * 0.55)), Value(0.0), Value(G.TAU63_5008)}; invoke(t253183, NM(275), SITE(162453), t253184, uint32_t(5)); }); });
}
} else {
if (equal(ty_106752, get(G.BIT_4571, NM(228), SITE(162454)))) {
{
(void)({ const Value t253185 = x_106744; ({ const Value t253186[] = {Value((-a2_106754)), Value(0.0)}; invoke(t253185, NM(326), SITE(162455), t253186, uint32_t(2)); }); });
(void)({ const Value t253187 = x_106744; ({ const Value t253188[] = {Value((a2_106754 * 0.4)), Value((-b_106755))}; invoke(t253187, NM(276), SITE(162456), t253188, uint32_t(2)); }); });
(void)({ const Value t253189 = x_106744; ({ const Value t253190[] = {Value(a2_106754), Value((b_106755 * 0.6))}; invoke(t253189, NM(276), SITE(162457), t253190, uint32_t(2)); }); });
(void)({ const Value t253191 = x_106744; invoke(t253191, NM(277), SITE(162458), nullptr, uint32_t(0)); });
(void)({ const Value t253192 = TX(14060); set(x_106744, NM(289), t253192, SITE(162459)); t253192; });
(void)({ const double t253193 = 0.5; set(x_106744, NM(290), Value(t253193), SITE(162460)); t253193; });
}
} else {
if (equal(ty_106752, get(G.BIT_4571, NM(3445), SITE(162461)))) {
{
(void)({ const Value t253194 = x_106744; ({ const Value t253195[] = {Value((-a2_106754)), Value((-b_106755))}; invoke(t253194, NM(326), SITE(162462), t253195, uint32_t(2)); }); });
(void)({ const Value t253196 = x_106744; ({ const Value t253197[] = {Value((a2_106754 * 0.5)), Value(((-b_106755) * 0.7))}; invoke(t253196, NM(276), SITE(162463), t253197, uint32_t(2)); }); });
(void)({ const Value t253198 = x_106744; ({ const Value t253199[] = {Value(a2_106754), Value((b_106755 * 0.4))}; invoke(t253198, NM(276), SITE(162464), t253199, uint32_t(2)); }); });
(void)({ const Value t253200 = x_106744; ({ const Value t253201[] = {Value(((-a2_106754) * 0.4)), Value(b_106755)}; invoke(t253200, NM(276), SITE(162465), t253201, uint32_t(2)); }); });
(void)({ const Value t253202 = x_106744; invoke(t253202, NM(277), SITE(162466), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_106752, get(G.BIT_4571, NM(945), SITE(162467)))) {
{
(void)({ const Value t253203 = x_106744; ({ const Value t253204[] = {Value(((-a2_106754) * 0.5)), Value(0.0), Value((a2_106754 * 0.16)), Value(0.0), Value(G.TAU63_5008)}; invoke(t253203, NM(275), SITE(162468), t253204, uint32_t(5)); }); });
(void)({ const Value t253205 = x_106744; ({ const Value t253206[] = {Value(((-a2_106754) * 0.34)), Value(0.0)}; invoke(t253205, NM(326), SITE(162469), t253206, uint32_t(2)); }); });
(void)({ const Value t253207 = x_106744; ({ const Value t253208[] = {Value((a2_106754 * 0.3)), Value(0.0)}; invoke(t253207, NM(276), SITE(162470), t253208, uint32_t(2)); }); });
(void)({ const Value t253209 = x_106744; ({ const Value t253210[] = {Value(((a2_106754 * 0.52) + ((a2_106754 * 0.24) * std::cos((-0.8))))), Value(((a2_106754 * 0.24) * std::sin((-0.8))))}; invoke(t253209, NM(326), SITE(162471), t253210, uint32_t(2)); }); });
(void)({ const Value t253211 = x_106744; ({ const Value t253212[] = {Value((a2_106754 * 0.52)), Value(0.0), Value((a2_106754 * 0.24)), Value((-0.8)), Value(4.0), Value(true)}; invoke(t253211, NM(275), SITE(162472), t253212, uint32_t(6)); }); });
}
} else {
if (equal(ty_106752, get(G.BIT_4571, NM(3766), SITE(162473)))) {
{
(void)({ const Value t253213 = x_106744; ({ const Value t253214[] = {Value(((-a2_106754) * 0.5)), Value(((-b_106755) * 0.5)), Value(a2_106754), Value(b_106755)}; invoke(t253213, NM(120), SITE(162474), t253214, uint32_t(4)); }); });
(void)({ const Value t253215 = x_106744; ({ const Value t253216[] = {Value(((-a2_106754) * 0.5)), Value(((-b_106755) * 0.2))}; invoke(t253215, NM(326), SITE(162475), t253216, uint32_t(2)); }); });
(void)({ const Value t253217 = x_106744; ({ const Value t253218[] = {Value((a2_106754 * 0.5)), Value(((-b_106755) * 0.2))}; invoke(t253217, NM(276), SITE(162476), t253218, uint32_t(2)); }); });
}
} else {
if (equal(ty_106752, get(G.BIT_4571, NM(3450), SITE(162477)))) {
{
(void)({ const Value t253219 = x_106744; ({ const Value t253220[] = {Value(((-a2_106754) * 0.5)), Value((b_106755 * 0.5))}; invoke(t253219, NM(326), SITE(162478), t253220, uint32_t(2)); }); });
(void)({ const Value t253221 = x_106744; ({ const Value t253222[] = {Value(0.0), Value(((-b_106755) * 1.4)), Value((a2_106754 * 0.5)), Value((b_106755 * 0.5))}; invoke(t253221, NM(327), SITE(162479), t253222, uint32_t(4)); }); });
(void)({ const Value t253223 = x_106744; ({ const Value t253224[] = {Value(0.0), Value(((-b_106755) * 0.3)), Value(((-a2_106754) * 0.5)), Value((b_106755 * 0.5))}; invoke(t253223, NM(327), SITE(162480), t253224, uint32_t(4)); }); });
}
} else {
if (equal(ty_106752, get(G.BIT_4571, NM(471), SITE(162481)))) {
{
(void)({ const Value t253225 = x_106744; ({ const Value t253226[] = {Value(((-a2_106754) * 0.5)), Value(((-b_106755) * 0.5))}; invoke(t253225, NM(326), SITE(162482), t253226, uint32_t(2)); }); });
(void)({ const Value t253227 = x_106744; ({ const Value t253228[] = {Value((a2_106754 * 0.5)), Value(((-b_106755) * 0.05))}; invoke(t253227, NM(276), SITE(162483), t253228, uint32_t(2)); }); });
(void)({ const Value t253229 = x_106744; ({ const Value t253230[] = {Value((a2_106754 * 0.5)), Value((b_106755 * 0.2))}; invoke(t253229, NM(276), SITE(162484), t253230, uint32_t(2)); }); });
(void)({ const Value t253231 = x_106744; ({ const Value t253232[] = {Value(((-a2_106754) * 0.5)), Value((b_106755 * 0.5))}; invoke(t253231, NM(276), SITE(162485), t253232, uint32_t(2)); }); });
(void)({ const Value t253233 = x_106744; invoke(t253233, NM(277), SITE(162486), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_106752, get(G.BIT_4571, NM(1529), SITE(162487)))) {
{
(void)({ const Value t253234 = x_106744; ({ const Value t253235[] = {Value(((-a2_106754) * 0.5)), Value(0.0)}; invoke(t253234, NM(326), SITE(162488), t253235, uint32_t(2)); }); });
(void)({ const Value t253236 = x_106744; ({ const Value t253237[] = {Value(0.0), Value((-b_106755)), Value((a2_106754 * 0.5)), Value(((-b_106755) * 0.3))}; invoke(t253236, NM(327), SITE(162489), t253237, uint32_t(4)); }); });
(void)({ const Value t253238 = x_106744; ({ const Value t253239[] = {Value((a2_106754 * 0.42)), Value((b_106755 * 0.3))}; invoke(t253238, NM(276), SITE(162490), t253239, uint32_t(2)); }); });
(void)({ const Value t253240 = x_106744; ({ const Value t253241[] = {Value(0.0), Value((b_106755 * 0.5)), Value(((-a2_106754) * 0.5)), Value(0.0)}; invoke(t253240, NM(327), SITE(162491), t253241, uint32_t(4)); }); });
}
} else {
if (equal(ty_106752, get(G.BIT_4571, NM(1266), SITE(162492)))) {
{
(void)({ Value t253242 = element(B14_106747, (i_106750 + 4.0)); double t253243 = i_106750; f5356(x_106744, a2_106754, b_106755, t253242, t253243, k_106748, T6_106756, get(self, NM(1303), SITE(162493))); });
(void)({ const Value t253244 = x_106744; invoke(t253244, NM(40), SITE(162494), nullptr, uint32_t(0)); });
continue;
}
} else {
if (equal(ty_106752, get(G.BIT_4571, NM(3767), SITE(162495)))) {
{
(void)({ const Value t253245 = x_106744; ({ const Value t253246[] = {Value(((-a2_106754) * 0.5)), Value(0.0)}; invoke(t253245, NM(326), SITE(162496), t253246, uint32_t(2)); }); });
(void)({ const Value t253247 = x_106744; ({ const Value t253248[] = {Value(((-a2_106754) * 0.1)), Value(((-a2_106754) * 0.3)), Value((a2_106754 * 0.1)), Value(0.0)}; invoke(t253247, NM(327), SITE(162497), t253248, uint32_t(4)); }); });
(void)({ const Value t253249 = x_106744; ({ const Value t253250[] = {Value((a2_106754 * 0.3)), Value((a2_106754 * 0.2)), Value((a2_106754 * 0.5)), Value(((-a2_106754) * 0.05))}; invoke(t253249, NM(327), SITE(162498), t253250, uint32_t(4)); }); });
(void)({ const Value t253251 = TX(225); set(x_106744, NM(325), t253251, SITE(162499)); t253251; });
(void)({ const double t253252 = 1.4; set(x_106744, NM(290), Value(t253252), SITE(162500)); t253252; });
(void)({ const Value t253254 = ({ const Value t253253[] = {TX(1837)}; call(T6_106756, undefined, t253253, uint32_t(1)); }); set(x_106744, NM(289), t253254, SITE(162501)); t253254; });
(void)({ const Value t253255 = x_106744; invoke(t253255, NM(291), SITE(162502), nullptr, uint32_t(0)); });
(void)({ const Value t253256 = x_106744; invoke(t253256, NM(40), SITE(162503), nullptr, uint32_t(0)); });
continue;
}
} else {
(void)({ const Value t253257 = x_106744; ({ const Value t253258[] = {Value(((-a2_106754) * 0.5)), Value(((-b_106755) * 0.5)), Value(a2_106754), Value(b_106755)}; invoke(t253257, NM(120), SITE(162504), t253258, uint32_t(4)); }); });
}
}
}
}
}
}
}
}
}
}
(void)({ const Value t253259 = x_106744; invoke(t253259, NM(204), SITE(162505), nullptr, uint32_t(0)); });
(void)({ const Value t253260 = x_106744; invoke(t253260, NM(291), SITE(162506), nullptr, uint32_t(0)); });
(void)({ const Value t253261 = x_106744; invoke(t253261, NM(40), SITE(162507), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// save 155613
Value w18228(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256435[] = {G.G18_5134, G.D8_5143}; call(G.write_5137, undefined, t256435, uint32_t(2)); });
}
// function 155902
Value w18264(const Call& c) { (void)c;   const Value by3_107937 = c.fn->held_()[0];  const Value t256808 = listOf(c[0]); Value k_107946 = element(t256808, 0.0); Value n3_107947 = element(t256808, 1.0); 
return glue({TX(14208), k_107946, TX(2979), Value(equal(k_107946, by3_107937)), TX(5153), (equal(k_107946, by3_107937) ? TX(2612) : TX(2)), TX(5095), n3_107947, TX(5147)});
}
// function 159061
Value w18536(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value S44_108996 = c.fn->held_()[0];  Value e_109008 = c[0]; 
return Value((((({ Value t260272 = get(e_109008, NM(110), SITE(169420)); less(t260272, Value((0.36 + (0.7 * num(get(self, NM(110), SITE(169421)))))), 2); }) && less(get(e_109008, NM(111), SITE(169422)), Value(0.0), 1)) && ({ Value t260273 = get(e_109008, NM(111), SITE(169423)); less(t260273, add(S44_108996, Value(1.0)), 2); })) && ({ double t260277 = ({ Value t260276 = get(self, NM(617), SITE(169424)); (num(t260276) - num(({ const Value t260275 = ({ Value t260274 = get(self, NM(3165), SITE(169425)); element(t260274, get(e_109008, NM(80), SITE(169426))); }); !t260275.none() ? t260275 : Value((-99.0)); }))); }); (t260277 > (G.AGAIN2_5313 / 2.0)); })));
}
// function 159496
Value w18621(const Call& c) { Globals& G = *now_; (void)c;     Value e_109224 = c[0]; 
return Value((({ double t261126 = ({ Value t261123 = ({ const Value t261121[] = {e_109224, TX(14434), TX(14431)}; call(G.at16_5322, undefined, t261121, uint32_t(3)); }); (num(t261123) * num(({ Value t261122 = get(e_109224, NM(426), SITE(170210)); add(t261122, get(e_109224, NM(607), SITE(170211))); }))); }); (t261126 * num(({ const Value t261124 = e_109224; ({ const Value t261125[] = {Value(130.0), Value(214.0), Value(8.0)}; invoke(t261124, NM(678), SITE(170212), t261125, uint32_t(3)); }); }))); }) * 1.2));
}
// function 159572
Value w18692(const Call& c) { Globals& G = *now_; (void)c;     Value e_109295 = c[0]; 
return Value((({ Value t261623 = ({ Value t261620 = ({ const Value t261618[] = {e_109295, TX(2100)}; call(G.at16_5322, undefined, t261618, uint32_t(2)); }); add(t261620, Value((0.5 * num(({ const Value t261619[] = {e_109295, TX(14449), TX(11587), TX(14452), TX(14448)}; call(G.at16_5322, undefined, t261619, uint32_t(5)); }))))); }); (num(t261623) * num(({ Value t261622 = ({ Value t261621 = get(e_109295, NM(576), SITE(170450)); add(t261621, get(e_109295, NM(426), SITE(170451))); }); add(t261622, get(e_109295, NM(4061), SITE(170452))); }))); }) * 0.6));
}
// function 159613
Value w18729(const Call& c) { Globals& G = *now_; (void)c;     Value e_109332 = c[0]; 
return Value((({ Value t261885 = (equal(get(e_109332, NM(104), SITE(170573)), TX(48)) ? ({ const Value t261881 = e_109332; ({ const Value t261882[] = {TX(636), TX(26)}; invoke(t261881, NM(81), SITE(170572), t261882, uint32_t(2)); }); }) : ({ const Value t261883[] = {e_109332, TX(13074), TX(14450), TX(14465)}; call(G.at16_5322, undefined, t261883, uint32_t(4)); })); (num(t261885) * num(({ const Value t261884[] = {e_109332, Value(3.0), Value(6.0)}; call(G.airy_5327, undefined, t261884, uint32_t(3)); }))); }) * 0.5));
}
// function 159708
Value w18812(const Call& c) { (void)c;     Value e_109418 = c[0]; 
return Value(1.0);
}
// function 159709
Value w18813(const Call& c) { (void)c;     Value e_109419 = c[0]; 
return ({ const Value t262388 = e_109419; ({ const Value t262389[] = {Value(285.0), Value(110.0)}; invoke(t262388, NM(678), SITE(170808), t262389, uint32_t(2)); }); });
}
// function 159794
Value w18849(const Call& c) { (void)c;     Value e_109460 = c[0]; 
return Value(({ double t262610 = ({ double t262607 = ({ bool t262604 = (less(get(e_109460, NM(140), SITE(170903)), Value(1300.0), 1) && less(get(e_109460, NM(140), SITE(170904)), Value(2300.0), 0)); (double(t262604) * num(({ const Value t262602 = e_109460; ({ const Value t262603[] = {TX(14435), TX(2054)}; invoke(t262602, NM(81), SITE(170905), t262603, uint32_t(2)); }); }))); }); (t262607 * num(({ Value t262606 = ({ Value t262605 = get(e_109460, NM(4061), SITE(170906)); add(t262605, get(e_109460, NM(426), SITE(170907))); }); add(t262606, Value((0.3 * num(get(e_109460, NM(576), SITE(170908)))))); }))); }); (t262610 * num(({ const Value t262608 = e_109460; ({ const Value t262609[] = {Value(95.0), Value(190.0)}; invoke(t262608, NM(678), SITE(170909), t262609, uint32_t(2)); }); }))); }));
}
// function 159795
Value w18850(const Call& c) { (void)c;     Value e_109461 = c[0]; 
return Value(({ double t262619 = ({ double t262616 = ({ bool t262613 = less(get(e_109461, NM(140), SITE(170910)), Value(1750.0), 1); (double(t262613) * num(({ const Value t262611 = e_109461; ({ const Value t262612[] = {TX(14435)}; invoke(t262611, NM(81), SITE(170911), t262612, uint32_t(1)); }); }))); }); (t262616 * num(({ const Value t262614 = e_109461; ({ const Value t262615[] = {Value(0.0), Value(5.0)}; invoke(t262614, NM(651), SITE(170912), t262615, uint32_t(2)); }); }))); }); (t262619 * num(({ const Value t262617 = e_109461; ({ const Value t262618[] = {Value(105.0), Value(205.0)}; invoke(t262617, NM(678), SITE(170913), t262618, uint32_t(2)); }); }))); }));
}
// function 159813
Value w18867(const Call& c) { (void)c;     Value e_109478 = c[0]; 
return Value((({ double t262754 = ({ Value t262751 = ({ const Value t262747 = e_109478; ({ const Value t262748[] = {TX(26)}; invoke(t262747, NM(81), SITE(170984), t262748, uint32_t(1)); }); }); (num(t262751) * num(({ const Value t262749 = e_109478; ({ const Value t262750[] = {Value((-3.0)), Value(2.0)}; invoke(t262749, NM(651), SITE(170985), t262750, uint32_t(2)); }); }))); }); (t262754 * num(add(Value(0.25), ({ const Value t262752 = e_109478; ({ const Value t262753[] = {Value(55.0), Value(210.0)}; invoke(t262752, NM(678), SITE(170986), t262753, uint32_t(2)); }); })))); }) * 1.6));
}
// function 159827
Value w18879(const Call& c) { (void)c;     Value e_109490 = c[0]; 
return Value(({ double t262834 = ({ double t262833 = ({ Value t262830 = ({ const Value t262826 = e_109490; ({ const Value t262827[] = {TX(24), TX(2100), TX(1952)}; invoke(t262826, NM(81), SITE(171029), t262827, uint32_t(3)); }); }); (num(t262830) * (truthy(({ const Value t262828 = e_109490; ({ const Value t262829[] = {TX(1949)}; invoke(t262828, NM(81), SITE(171030), t262829, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t262833 * num(({ const Value t262831 = e_109490; ({ const Value t262832[] = {Value(1.0), Value(6.0)}; invoke(t262831, NM(651), SITE(171031), t262832, uint32_t(2)); }); }))); }); (t262834 * (truthy(get(e_109490, NM(1885), SITE(171032))) ? 0.9 : 1.1)); }));
}
// function 159896
Value w18945(const Call& c) { (void)c;     Value e_109556 = c[0]; 
return Value((({ double t263274 = ({ double t263273 = ({ Value t263270 = ({ const Value t263266 = e_109556; ({ const Value t263267[] = {Value(145.0), Value(268.0), Value(10.0)}; invoke(t263266, NM(678), SITE(171277), t263267, uint32_t(3)); }); }); (num(t263270) * num(add(({ const Value t263268 = e_109556; ({ const Value t263269[] = {Value((-5.0)), Value(1.0)}; invoke(t263268, NM(651), SITE(171278), t263269, uint32_t(2)); }); }), Value(0.1)))); }); (t263273 * num(({ const Value t263271 = e_109556; ({ const Value t263272[] = {TX(14435)}; invoke(t263271, NM(81), SITE(171279), t263272, uint32_t(1)); }); }))); }); (t263274 * double((less(get(e_109556, NM(140), SITE(171280)), Value(2300.0), 0) && less(get(e_109556, NM(140), SITE(171281)), Value(900.0), 1)))); }) * 0.9));
}
// wave 160002
Value w18979(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_109600 = c.fn->held_()[0];  Value p_109616 = c[0]; 
return Value((0.12 + (0.88 * num(({ const Value t263604[] = {({ const Value t263605[] = {Value(77.0), Value(3.0), Value((num(get(S44_109600, NM(174), SITE(171504))) / num(p_109616)))}; call(G.noise_269, undefined, t263605, uint32_t(3)); }), Value((-0.35)), Value(0.25)}; call(G.up4_5342, undefined, t263604, uint32_t(3)); })))));
}
// scan 160092
Value w18986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109640 = c[0]; 
Value w_109641 = get(o_109640, NM(500), SITE(171633)); Value L5_109642 = Value(array());
if (truthy(({ Value t263737; t263737 = ({ const Value t263738 = w_109641; if (t263738.none()) goto L263736; get(t263738, NM(100), SITE(171634)); }); L263736: t263737; }))) {
for (Walk t263739(({ const Value t263740 = w_109641; ({ const Value t263741[] = {Value((num(get(self, NM(1911), SITE(171635))) - 6500.0)), add(get(self, NM(1911), SITE(171636)), Value(6500.0)), TX(616)}; invoke(t263740, NM(100), SITE(171637), t263741, uint32_t(3)); }); })); t263739.next();) { Value i_109643 = t263739.now();
(void)({ const Value t263742 = L5_109642; ({ const Value t263743[] = {i_109643}; invoke(t263742, NM(2), SITE(171638), t263743, uint32_t(1)); }); });
}
}
(void)({ const Value t263744 = L5_109642; set(self, NM(721), t263744, SITE(171639)); t263744; });
(void)({ const Value t263747 = ({ const Value t263745 = L5_109642; ({ const Value t263746[] = {Value(function(w18987, "", 1, {self}, 2))}; invoke(t263745, NM(70), SITE(171640), t263746, uint32_t(1)); }); }); set(self, NM(479), t263747, SITE(171641)); t263747; });
if (truthy(({ Value t263749; t263749 = ({ const Value t263750 = w_109641; if (t263750.none()) goto L263748; get(t263750, NM(100), SITE(171642)); }); L263748: t263749; }))) {
{
Value T6_109645 = element(({ const Value t263751 = w_109641; ({ const Value t263752[] = {Value((num(get(self, NM(1911), SITE(171643))) - 1500.0)), add(get(self, NM(1911), SITE(171644)), Value(1500.0)), TX(492)}; invoke(t263751, NM(100), SITE(171645), t263752, uint32_t(3)); }); }), 0.0);
if (truthy(T6_109645)) {
(void)({ const Value t263753 = get(self, NM(479), SITE(171646)); ({ const Value t263754[] = {made(SHAPE(2584), {({ const Value t263755[] = {get(self, NM(1911), SITE(171647)), get(T6_109645, NM(103), SITE(171648)), ({ const Value t263756 = get(T6_109645, NM(101), SITE(171649)); !t263756.none() ? t263756 : get(T6_109645, NM(103), SITE(171650)); })}; call(G.lim4_5341, undefined, t263755, uint32_t(3)); }), Value(190.0), Value(double(i32(Jround(num(get(T6_109645, NM(103), SITE(171651))))) & i32(65535.0))), TX(628), get(T6_109645, NM(91), SITE(171652))})}; invoke(t263753, NM(2), SITE(171653), t263754, uint32_t(1)); }); });
}
(void)({ const Value t263759 = ({ const Value t263757 = w_109641; ({ const Value t263758[] = {Value((num(get(self, NM(1911), SITE(171654))) - 260.0)), add(get(self, NM(1911), SITE(171655)), Value(260.0)), TX(495)}; invoke(t263757, NM(100), SITE(171656), t263758, uint32_t(3)); }); }); set(self, NM(719), t263759, SITE(171657)); t263759; });
}
}
return undefined;
}
// function 160152
Value w18997(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_109679 = c.fn->held_()[0];  Value i_109692 = c[0]; 
return Value(({ double t263925 = ({ double t263924 = ({ Value t263923 = get(i_109692, NM(103), SITE(171808)); (num(t263923) - num(get(self, NM(1911), SITE(171809)))); }); Jhypot(t263924, num(get(i_109692, NM(493), SITE(171810)))); }); (t263925 < (num(b_109679) * 1.6)); }));
}
// function 161942
Value w19190(const Call& c) { (void)c;     Value id_110483 = c[0]; 
return ({ const Value t266663 = id_110483; ({ const Value t266664[] = {add(({ const Value t266665 = id_110483; ({ const Value t266666[] = {TX(2883)}; invoke(t266665, NM(230), SITE(174449), t266666, uint32_t(1)); }); }), Value(1.0))}; invoke(t266663, NM(74), SITE(174450), t266664, uint32_t(1)); }); });
}
// meet 161955
Value w19192(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t266677 = self; Value t266676 = get(t266677, NM(2210), SITE(174471)); if (!truthy(t266676)) { t266676 = ({ const Value t266684 = ({ const Value t266682 = ({ const Value t266680 = ({ const Value t266678[] = {({ const Value t266679[] = {TX(14542), TX(13943)}; construct(global(NM(3558), SITE(174474)), t266679, uint32_t(2)); })}; call(global(NM(1321), SITE(174473)), undefined, t266678, uint32_t(1)); }); ({ const Value t266681[] = {Value(function(w19193, "", 1, {}, 2))}; invoke(t266680, NM(1332), SITE(174475), t266681, uint32_t(1)); }); }); ({ const Value t266683[] = {Value(function(w19194, "", 0, {}, 2))}; invoke(t266682, NM(2815), SITE(174476), t266683, uint32_t(1)); }); }); ({ const Value t266685[] = {Value(function(w19195, "", 1, {self}, 2))}; invoke(t266684, NM(1332), SITE(174477), t266685, uint32_t(1)); }); }); set(t266677, NM(2210), t266676, SITE(174472)); } t266676; });
}
// function 162216
Value w19265(const Call& c) { Globals& G = *now_; (void)c;     Value w_110680 = c[0]; 
return element(G.DUO_5389, w_110680);
}
// figures 162299
Value w19293(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sec7_110744 = c[0]; Value kmh_110745 = c[1]; Value t267436 = c[2]; if (t267436.undef()) t267436 = Value(false); Value loud_110746 = t267436; Value t267437 = c[3]; if (t267437.undef()) t267437 = Value(false); Value calm2_110747 = t267437; 
double c2_110748 = Jround((num(sec7_110744) * 100.0)); double a2_110749 = std::floor((c2_110748 / 100.0)); double z_110750 = Jmod(c2_110748, 100.0); double v_110751 = Jround((num(kmh_110745) * num(get(G.U_21, NM(152), SITE(175032))))); Value unit5_110752 = (less(get(G.U_21, NM(152), SITE(175033)), Value(1.0), 0) ? TX(1106) : TX(5461)); double h4_110753 = std::floor((v_110751 / 100.0)); Value ways3_110754 = Value(array());
Value sp_110755 = ((!(v_110751 >= 10.0) || (v_110751 >= 500.0)) ? null : (truthy(h4_110753) ? (truthy(Jmod(v_110751, 100.0)) ? listed({add(TX(975), Value(h4_110753)), add(TX(247), Value(Jmod(v_110751, 100.0))), unit5_110752}) : listed({add(TX(975), Value(h4_110753)), TX(14554), unit5_110752})) : listed({TX(759), add(TX(247), Value(v_110751)), unit5_110752}))); bool t_110756 = ((a2_110749 >= 1.0) && (a2_110749 <= 60.0));
if (truthy(({ const bool t267438 = t_110756; !t267438 ? Value(t267438) : sp_110755; }))) {
(void)({ const Value t267439 = ways3_110754; ({ const Value t267440[] = {({ Arr* t267441 = array(4); t267441->push(add(TX(72), Value(a2_110749))); t267441->push(add(TX(249), Value(z_110750))); t267441->push(Value(0.12)); spread(t267441, sp_110755); Value{t267441}; }), ({ Arr* t267442 = array(4); t267442->push(add(TX(72), Value(a2_110749))); t267442->push(add(TX(247), Value(z_110750))); t267442->push(Value(0.3)); spread(t267442, sp_110755); Value{t267442}; })}; invoke(t267439, NM(2), SITE(175034), t267440, uint32_t(2)); }); });
}
if (t_110756) {
(void)({ const Value t267443 = ways3_110754; ({ const Value t267444[] = {listed({add(TX(72), Value(a2_110749)), add(TX(247), Value(z_110750))})}; invoke(t267443, NM(2), SITE(175035), t267444, uint32_t(1)); }); });
}
return made(SHAPE(2655), {calm2_110747, (truthy(loud_110746) ? ways3_110754 : ({ Arr* t267445 = array(2); spread(t267445, ({ const Value t267446 = ways3_110754; ({ const Value t267447[] = {Value(function(w19294, "", 1, {}, 2))}; invoke(t267446, NM(16), SITE(175036), t267447, uint32_t(1)); }); })); spread(t267445, ways3_110754); Value{t267445}; }))});
}
// function 163664
Value w19388(const Call& c) { (void)c;     Value __111289 = c[0]; Value a2_111290 = c[1]; Value b_111291 = c[2]; Value c2_111292 = c[3]; 
return add(TX(1788), ({ const Value t269232 = ({ const Value t269230 = listed({a2_111290, b_111291, c2_111292}); ({ const Value t269231[] = {Value(function(w19389, "", 1, {}, 2))}; invoke(t269230, NM(16), SITE(176556), t269231, uint32_t(1)); }); }); ({ const Value t269233[] = {TX(2)}; invoke(t269232, NM(17), SITE(176557), t269233, uint32_t(1)); }); }));
}
// function 164050
Value w19455(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_111572 = c.fn->held_()[0]; const double warm16_111587 = num(c.fn->held_()[1]); const double li_111602 = num(c.fn->held_()[2]); const Value hz_111584 = c.fn->held_()[3]; const Value here3_111573 = c.fn->held_()[4];  Value q2_111635 = c[0]; 
return ({ const Value t270058[] = {({ const Value t270059[] = {({ const Value t270060 = L5_111572; ({ const Value t270061[] = {q2_111635}; invoke(t270060, NM(193), SITE(177263), t270061, uint32_t(1)); }); }), q2_111635, Value(((warm16_111587 + 0.05) * li_111602))}; call(G.mixc3_2555, undefined, t270059, uint32_t(3)); }), get(L5_111572, NM(579), SITE(177264)), Value((Jround((num(f19444(Value(3.0), here3_111573)) * 20.0)) / 20.0))}; call(G.mixc3_2555, undefined, t270058, uint32_t(3)); });
}
// function 164159
Value w19460(const Call& c) { (void)c;   const double k_111717 = num(c.fn->held_()[0]);  Value v_111728 = c[0]; 
return Value((num(v_111728) * (0.62 + (0.38 * k_111717))));
}
// function 164499
Value w19512(const Call& c) { (void)c;     Value q2_111972 = c[0]; 
return element(q2_111972, 1.0);
}
// eye5 165134
double f19557(double x_112149, double dir_112145, double way4_112144, Value goes2_112143) { Globals& G = *now_; 
double e_112150 = ((x_112149 * dir_112145) + (way4_112144 * G.EYE6_5456));
return f19556(Value(((((x_112149 * dir_112145) < 22.0) ? Jmin(e_112150, num(get(G.STOP_1480, NM(428), SITE(178263)))) : e_112150) * dir_112145)), goes2_112143);
}
// tail 165944
Value w19616(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_112458 = get(self, NM(150), SITE(179199));
return (truthy(get(W9_112458, NM(639), SITE(179202))) ? get(W9_112458, NM(847), SITE(179200)) : get(W9_112458, NM(394), SITE(179201)));
}
// visit 166709
Value w19677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_112740 = c[0]; 
(void)({ const Value t273218 = self; invoke(t273218, NM(137), SITE(180311), nullptr, uint32_t(0)); });
(void)({ const Value t273220 = self; Value t273219 = get(t273220, NM(715), SITE(180312)); if (t273219.none()) { t273219 = made(SHAPE(2730), {get(self, NM(76), SITE(180314)), get(self, NM(400), SITE(180315)), get(self, NM(1308), SITE(180316)), get(self, NM(1911), SITE(180317)), get(self, NM(2590), SITE(180318)), get(self, NM(1115), SITE(180319)), made(SHAPE(2731), {get(self, NM(576), SITE(180320)), get(self, NM(488), SITE(180321)), get(get(self, NM(76), SITE(180322)), NM(693), SITE(180323)), get(get(self, NM(2461), SITE(180324)), NM(219), SITE(180325))})}); set(t273220, NM(715), t273219, SITE(180313)); } t273219; });
Value H7_112741 = get(self, NM(715), SITE(180326)); Value land2_112742 = ({ const Value t273221 = get(o_112740, NM(104), SITE(180327)); !t273221.none() ? t273221 : get(get(H7_112741, NM(76), SITE(180328)), NM(104), SITE(180329)); });
Box* n3_112743 = box(Value(0.0));
(void)({ const Value t273224 = ({ Obj* t273222 = object(3); copyInto(t273222, get(H7_112741, NM(76), SITE(180330))); t273222->put(NM(104), land2_112742); t273222->put(NM(693), ({ const Value t273223 = get(o_112740, NM(4), SITE(180331)); !t273223.none() ? t273223 : get(get(H7_112741, NM(76), SITE(180332)), NM(693), SITE(180333)); })); Value{t273222}; }); set(self, NM(76), t273224, SITE(180334)); t273224; });
(void)({ const Value t273227 = ({ Obj* t273225 = object(1); copyInto(t273225, (truthy(get(o_112740, NM(81), SITE(180340))) ? Value(object()) : (equal(land2_112742, get(get(H7_112741, NM(76), SITE(180338)), NM(104), SITE(180339))) ? get(H7_112741, NM(400), SITE(180335)) : ({ Value t273226 = get(H7_112741, NM(1308), SITE(180336)); element(t273226, get(element(G.LANDS2_4129, land2_112742), NM(80), SITE(180337))); })))); Value{t273225}; }); set(self, NM(400), t273227, SITE(180341)); t273227; });
if (truthy(get(o_112740, NM(81), SITE(180342)))) {
(void)({ Value t273229 = get(self, NM(400), SITE(180344)); ({ const Value t273228 = get(o_112740, NM(492), SITE(180343)); set(t273229, NM(492), t273228, SITE(180345)); t273228; }); });
} else {
(void)({ const Value t273231 = get(self, NM(400), SITE(180348)); Value t273230 = get(t273231, NM(492), SITE(180346)); if (t273230.none()) { t273230 = get(o_112740, NM(492), SITE(180349)); set(t273231, NM(492), t273230, SITE(180347)); } t273230; });
}
(void)({ const Value t273233 = (truthy(get(o_112740, NM(81), SITE(180355))) ? Value(5000.0) : (equal(land2_112742, get(get(H7_112741, NM(76), SITE(180353)), NM(104), SITE(180354))) ? get(H7_112741, NM(1911), SITE(180350)) : ({ const Value t273232 = get(get(self, NM(400), SITE(180351)), NM(103), SITE(180352)); !t273232.none() ? t273232 : Value(1200.0); }))); set(self, NM(1911), t273233, SITE(180356)); t273233; });
(void)({ const Value t273235 = (equal(land2_112742, get(get(H7_112741, NM(76), SITE(180360)), NM(104), SITE(180361))) ? get(H7_112741, NM(2590), SITE(180357)) : ({ const Value t273234 = get(get(self, NM(400), SITE(180358)), NM(2590), SITE(180359)); !t273234.none() ? t273234 : Value(0.0); })); set(self, NM(2590), t273235, SITE(180362)); t273235; });
(void)({ const Value t273236 = made(SHAPE(2732), {get(o_112740, NM(680), SITE(180363)), get(o_112740, NM(576), SITE(180364)), Value(function(w19678, "rnd", 0, {o_112740, Value(reinterpret_cast<uint64_t>(n3_112743), 0)}, 2))}); set(self, NM(1119), t273236, SITE(180365)); t273236; });
(void)({ const Value t273237 = null; set(self, NM(500), t273237, SITE(180366)); t273237; });
(void)({ const Value t273238 = self; invoke(t273238, NM(137), SITE(180367), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_112740, NM(140), SITE(180368)), null)) {
(void)({ const Value t273239 = get(o_112740, NM(140), SITE(180369)); set(self, NM(488), t273239, SITE(180370)); t273239; });
}
return undefined;
}
// blind 166857
Value w19692(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_112765 = ({ Value t273382; t273382 = ({ const Value t273384 = ({ const Value t273383 = get(self, NM(2528), SITE(180557)); if (t273383.none()) goto L273381; get(t273383, NM(219), SITE(180558)); }); if (t273384.none()) goto L273381; get(t273384, NM(1912), SITE(180559)); }); L273381: t273382; });
return Value(((equal(p_112765, TX(2896)) || equal(p_112765, TX(2895))) && !truthy(({ const Value t273392 = ({ Value t273386; t273386 = ({ const Value t273388 = ({ const Value t273387 = self; invoke(t273387, NM(1713), SITE(180560), nullptr, uint32_t(0)); }); if (t273388.none()) goto L273385; get(t273388, NM(220), SITE(180561)); }); L273385: t273386; }); !truthy(t273392) ? t273392 : Value(!less(({ Value t273390; t273390 = ({ const Value t273391 = get(self, NM(1063), SITE(180562)); if (t273391.none()) goto L273389; get(t273391, NM(152), SITE(180563)); }); L273389: t273390; }), Value(0.05), 1)); }))));
}
// anew 166861
Value w19693(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t273393 = false; set(self, NM(1764), Value(t273393), SITE(180564)); t273393; });
(void)({ const Value t273394 = TX(2); set(self, NM(2591), t273394, SITE(180565)); t273394; });
(void)({ const Value t273395 = self; invoke(t273395, NM(2580), SITE(180566), nullptr, uint32_t(0)); });
return undefined;
}
// low 167376
Value w19740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_112950 = c[0]; Value w_112951 = c[1]; Value y_112952 = c[2]; Value H7_112953 = c[3]; 
Value B14_112954 = get(get(global(NM(5), SITE(181617)), NM(6), SITE(181618)), NM(18), SITE(181619)); Value on14_112955 = ({ const Value t274236 = ({ const Value t274235 = get(f3_112950, NM(62), SITE(181620)); !truthy(t274235) ? t274235 : Value(equal(get(get(self, NM(76), SITE(181621)), NM(682), SITE(181622)), Value(1.0))); }); !truthy(t274236) ? t274236 : Value(less(get(G.HUD_71, NM(551), SITE(181623)), Value(2.0), 0)); }); double end2_112956 = (truthy(get(f3_112950, NM(137), SITE(181626))) ? (num(get(f3_112950, NM(58), SITE(181624))) - 12.0) : (num(get(f3_112950, NM(117), SITE(181625))) - 22.0)); Value cab3_112957 = ({ const Value t274237 = B14_112954; ({ const Value t274238[] = {TX(5115)}; invoke(t274237, NM(2081), SITE(181627), t274238, uint32_t(1)); }); }); double h4_112958 = (truthy(get(self, NM(1849), SITE(181628))) ? 44.0 : 40.0); double top3_112959 = ((num(y_112952) - (truthy(get(self, NM(2528), SITE(181636))) ? (truthy(({ const Value t274239 = self; ({ const Value t274240[] = {f3_112950}; invoke(t274239, NM(432), SITE(181630), t274240, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(551), SITE(181629))) ? 76.0 : 118.0) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 76.0 : 48.0)) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t274241 = self; ({ const Value t274242[] = {f3_112950}; invoke(t274241, NM(432), SITE(181631), t274242, uint32_t(1)); }); })) ? 23.0 : 21.0) : (truthy(({ const Value t274244 = self; ({ const Value t274245[] = {f3_112950}; invoke(t274244, NM(432), SITE(181635), t274245, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(551), SITE(181632))) ? 64.0 : 98.0) : (truthy(({ const Value t274243 = get(f3_112950, NM(137), SITE(181634)); !truthy(t274243) ? t274243 : Value(!truthy(cab3_112957)); })) ? 33.0 : ((!truthy(get(G.HUD_71, NM(551), SITE(181633))) && !truthy(cab3_112957)) ? 31.0 : 15.0)))))) - h4_112958);
if (!truthy(get(f3_112950, NM(62), SITE(181637)))) {
{
(void)f2(null, undefined);
return null;
}
}
Value own9_112960 = ({ const Value t274251 = cab3_112957; !truthy(t274251) ? t274251 : Value(!!truthy(({ Value t274247; t274247 = ({ const Value t274248 = get(self, NM(1595), SITE(181638)); if (t274248.none()) goto L274246; ({ const Value t274249[] = {get(f3_112950, NM(117), SITE(181639)), Value((num(y_112952) - 14.0)), Value((num(({ Value t274250 = get(f3_112950, NM(117), SITE(181640)); add(t274250, Value(G.BIG_65)); })) - 4.0)), add(y_112952, Value(18.0))}; invoke(t274248, NM(176), SITE(181641), t274249, uint32_t(4)); }); }); L274246: t274247; }))); }); double over25_112961 = (num(y_112952) - (truthy(get(self, NM(4231), SITE(181650))) ? Jmax(52.0, (truthy(({ const Value t274252 = self; ({ const Value t274253[] = {f3_112950}; invoke(t274252, NM(432), SITE(181642), t274253, uint32_t(1)); }); })) ? 96.0 : 0.0)) : (truthy(get(self, NM(2528), SITE(181649))) ? (truthy(({ const Value t274254 = self; ({ const Value t274255[] = {f3_112950}; invoke(t274254, NM(432), SITE(181644), t274255, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(551), SITE(181643))) ? 74.0 : 116.0) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 74.0 : 54.0)) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 16.0 : (truthy(({ const Value t274257 = self; ({ const Value t274258[] = {f3_112950}; invoke(t274257, NM(432), SITE(181648), t274258, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(551), SITE(181645))) ? 62.0 : 96.0) : (truthy(({ const Value t274256 = get(f3_112950, NM(137), SITE(181647)); !truthy(t274256) ? t274256 : Value(!truthy(cab3_112957)); })) ? 31.0 : ((!truthy(get(G.HUD_71, NM(551), SITE(181646))) && !truthy(cab3_112957)) ? 29.0 : (truthy(own9_112960) ? 54.0 : 18.0))))))));
double e_112962 = (num(w_112951) - num(get(f3_112950, NM(61), SITE(181651)))); Value l_112963 = (truthy(cab3_112957) ? ({ const Value t274262 = ({ Value t274260; t274260 = ({ const Value t274261 = get(f3_112950, NM(4232), SITE(181652)); if (t274261.none()) goto L274259; get(t274261, NM(12), SITE(181653)); }); L274259: t274260; }); !t274262.none() ? t274262 : get(f3_112950, NM(117), SITE(181654)); }) : get(f3_112950, NM(117), SITE(181655)));
const Value t274266 = listOf((truthy(({ const Value t274265 = cab3_112957; !truthy(t274265) ? t274265 : get(self, NM(1595), SITE(181658)); })) ? ({ const Value t274263 = get(self, NM(1595), SITE(181656)); ({ const Value t274264[] = {made(SHAPE(618), {w_112951, H7_112953})}; invoke(t274263, NM(2357), SITE(181657), t274264, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}))); Value a2_112964 = element(t274266, 0.0); Value b_112965 = element(t274266, 1.0); double left_112966 = (Jmin((num(a2_112964) - 12.0), end2_112956) - num(l_112963)); double right2_112967 = (e_112962 - ({ Value t274267 = (truthy(get(f3_112950, NM(137), SITE(181660))) ? get(f3_112950, NM(117), SITE(181659)) : Value((num(w_112951) * 0.66))); Jmax(num(t274267), num(add(b_112965, Value(12.0)))); })); bool R6_112968 = ((left_112966 < 76.0) || ((left_112966 < 130.0) && (right2_112967 > (left_112966 * 1.25))));
Value small11_112969 = ({ const Value t274270 = get(f3_112950, NM(137), SITE(181661)); !truthy(t274270) ? t274270 : ({ const Value t274268 = self; ({ const Value t274269[] = {f3_112950}; invoke(t274268, NM(432), SITE(181662), t274269, uint32_t(1)); }); }); }); Value side8_112970 = (truthy(small11_112969) ? Value((num(w_112951) * 0.715)) : (truthy(get(f3_112950, NM(137), SITE(181664))) ? get(f3_112950, NM(117), SITE(181663)) : Value((num(w_112951) * 0.66)))); Value from4_112971 = side8_112970; Value x_112972 = (truthy(cab3_112957) ? (R6_112968 ? Value(Jmax(num(side8_112970), num(add(b_112965, Value(12.0))))) : l_112963) : from4_112971); double W9_112973 = ((truthy(({ const Value t274271 = cab3_112957; !truthy(t274271) ? t274271 : Value(!R6_112968); })) ? Jmin((num(a2_112964) - 12.0), end2_112956) : e_112962) - num(x_112972));
(void)({ const Value t274287 = (less(get(G.HUD_71, NM(551), SITE(181675)), Value(2.0), 1) ? (truthy(get(f3_112950, NM(137), SITE(181669))) ? ({ const Value t274272 = self; ({ const Value t274273[] = {get(f3_112950, NM(117), SITE(181665)), Value(e_112962), Value((num(H7_112953) - 12.0)), get(f3_112950, NM(58), SITE(181666))}; invoke(t274272, NM(49), SITE(181667), t274273, uint32_t(4)); }); }) : made(SHAPE(2512), {Value((num(w_112951) * 0.25)), Value((num(w_112951) * 0.5)), Value((num(H7_112953) - num(get(f3_112950, NM(1173), SITE(181668)))))})) : ({ const Value t274274 = self; ({ const Value t274275[] = {(truthy(small11_112969) ? side8_112970 : (truthy(({ const Value t274278 = ({ const Value t274276 = self; ({ const Value t274277[] = {f3_112950}; invoke(t274276, NM(432), SITE(181671), t274277, uint32_t(1)); }); }); !truthy(t274278) ? t274278 : Value(less(w_112951, Value(900.0), 0)); })) ? Value((num(w_112951) * (less(w_112951, Value(700.0), 0) ? 0.5 : 0.605))) : get(f3_112950, NM(117), SITE(181670)))), Value((truthy(({ const bool t274282 = (less(w_112951, Value(700.0), 0) && !truthy(small11_112969)); !t274282 ? Value(t274282) : ({ const Value t274281 = cab3_112957; truthy(t274281) ? t274281 : ({ const Value t274279 = self; ({ const Value t274280[] = {f3_112950}; invoke(t274279, NM(432), SITE(181672), t274280, uint32_t(1)); }); }); }); })) ? (e_112962 - 42.0) : e_112962)), Value((truthy(({ const bool t274286 = (less(w_112951, Value(700.0), 0) && !truthy(small11_112969)); !t274286 ? Value(t274286) : ({ const Value t274284 = self; ({ const Value t274285[] = {f3_112950}; invoke(t274284, NM(432), SITE(181673), t274285, uint32_t(1)); }); }); })) ? Jmin((top3_112959 - 2.0), (num(y_112952) - 144.0)) : (truthy(({ const Value t274283 = on14_112955; !truthy(t274283) ? t274283 : Value((!truthy(cab3_112957) || R6_112968)); })) ? (top3_112959 - 2.0) : over25_112961)))}; invoke(t274274, NM(2948), SITE(181674), t274275, uint32_t(3)); }); })); set(self, NM(1044), t274287, SITE(181676)); t274287; });
if (truthy(({ const Value t274294 = ({ const Value t274292 = ({ const bool t274289 = less(get(G.HUD_71, NM(551), SITE(181677)), Value(3.0), 0); !t274289 ? Value(t274289) : ({ const Value t274288 = on14_112955; truthy(t274288) ? t274288 : Value(!truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))); }); }); !truthy(t274292) ? t274292 : ({ const Value t274290 = self; ({ const Value t274291[] = {f3_112950}; invoke(t274290, NM(432), SITE(181678), t274291, uint32_t(1)); }); }); }); !truthy(t274294) ? t274294 : ({ const Value t274293 = get(self, NM(1595), SITE(181679)); truthy(t274293) ? t274293 : get(self, NM(2528), SITE(181680)); }); }))) {
{
double r4_112974 = ((e_112962 - (truthy(get(self, NM(2528), SITE(181682))) ? 166.0 : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? ({ double t274295 = (num(w_112951) * 0.35); (t274295 - num(get(f3_112950, NM(61), SITE(181681)))); }) : 134.0))) - 14.0); double W22_112975 = (r4_112974 - num(get(f3_112950, NM(117), SITE(181683)))); double y2_112976 = (((num(H7_112953) - num(get(f3_112950, NM(1173), SITE(181684)))) - h4_112958) + 3.0);
if ((W22_112975 >= 150.0)) {
{
double x2_112977 = (truthy(({ const Value t274297 = call(G.few_83, undefined, nullptr, uint32_t(0)); truthy(t274297) ? t274297 : Value(!truthy(get(f3_112950, NM(4232), SITE(181689)))); })) ? (num(get(f3_112950, NM(117), SITE(181685))) - 26.0) : ({ double t274296 = (num(get(f3_112950, NM(117), SITE(181686))) - 26.0); Jmax(t274296, num(add(get(get(f3_112950, NM(4232), SITE(181687)), NM(595), SITE(181688)), Value(3.0)))); })); double e2_112978 = (truthy(({ const Value t274298 = call(G.few_83, undefined, nullptr, uint32_t(0)); !truthy(t274298) ? t274298 : Value(!truthy(get(self, NM(2528), SITE(181690)))); })) ? e_112962 : (r4_112974 + (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 0.0 : 6.0)));
(void)({ const Value t274299 = made(SHAPE(2511), {Value(x2_112977), Value((e2_112978 - x2_112977)), Value((truthy(on14_112955) ? (y2_112976 - 2.0) : ((num(H7_112953) - num(get(f3_112950, NM(1173), SITE(181691)))) - 2.0))), Value((e2_112978 - x2_112977))}); set(self, NM(1044), t274299, SITE(181692)); t274299; });
(void)({ Value t274300 = get(self, NM(1044), SITE(181693)); f2(t274300, get(get(self, NM(103), SITE(181694)), NM(605), SITE(181695))); });
return (truthy(on14_112955) ? made(SHAPE(2233), {get(f3_112950, NM(117), SITE(181696)), Value(y2_112976), Value(W22_112975), Value(h4_112958)}) : null);
}
}
}
}
(void)({ Value t274301 = get(self, NM(1044), SITE(181697)); f2(t274301, get(get(self, NM(103), SITE(181698)), NM(605), SITE(181699))); });
return (truthy(on14_112955) ? made(SHAPE(2233), {x_112972, Value((truthy(({ const Value t274305 = cab3_112957; !truthy(t274305) ? t274305 : Value(!R6_112968); })) ? (truthy(({ const Value t274304 = get(G.HUD_71, NM(551), SITE(181705)); truthy(t274304) ? t274304 : Value(!truthy(get(f3_112950, NM(4232), SITE(181706)))); })) ? ({ double t274302 = (((num(H7_112953) - num(get(f3_112950, NM(1173), SITE(181700)))) - h4_112958) + 3.0); (t274302 - (truthy(get(f3_112950, NM(260), SITE(181701))) ? 42.0 : 0.0)); }) : ((({ Value t274303 = get(get(f3_112950, NM(4232), SITE(181702)), NM(2080), SITE(181703)); (num(t274303) - (truthy(get(f3_112950, NM(137), SITE(181704))) ? 80.0 : 114.0)); }) - h4_112958) + 4.0)) : top3_112959)), Value(W9_112973), Value(h4_112958)}) : null);
}
// function 168402
Value w19853(const Call& c) { (void)c;     Value v_113520 = c[0]; 
return element(v_113520, 0.0);
}
// run9 168825
Value f19886(Value y02_113708, Value y12_113709, Value l_113710, Value x_113699) { 
Value g_113711 = ({ const Value t276350 = x_113699; ({ const Value t276351[] = {Value(0.0), y02_113708, Value(0.0), y12_113709}; invoke(t276350, NM(301), SITE(183806), t276351, uint32_t(4)); }); });
for (Walk t276352(l_113710); t276352.next();) { const Value t276353 = listOf(t276352.now()); Value a2_113712 = element(t276353, 0.0); Value c2_113713 = element(t276353, 1.0);
(void)({ const Value t276354 = g_113711; ({ const Value t276355[] = {a2_113712, c2_113713}; invoke(t276354, NM(45), SITE(183807), t276355, uint32_t(2)); }); });
}
return g_113711;
}
// on14 169211
Value f19940(double a2_113850, double b_113851, Box* s2_113844, Box* w_113845) { 
(void)(s2_113844->v = Value(Jmax(num(s2_113844->v), a2_113850)));
(void)(w_113845->v = Value(Jmax(num(w_113845->v), b_113851)));
return undefined;
}
// wake 169916
Value w19976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3991), SITE(185009)))) {
return undefined;
}
(void)({ const bool t277598 = true; set(self, NM(3991), Value(t277598), SITE(185010)); t277598; });
double far8_114081 = (-1000000000000000000.0);
for (Walk t277599(get(self, NM(117), SITE(185011))); t277599.next();) { Value o_114082 = t277599.now();
{
(void)({ const bool t277600 = false; set(o_114082, NM(2038), Value(t277600), SITE(185012)); t277600; });
(void)({ const double t277601 = (truthy(get(o_114082, NM(2235), SITE(185013))) ? 50.0 : 0.0); set(o_114082, NM(3786), Value(t277601), SITE(185014)); t277601; });
(void)({ const double t277602 = 0.0; set(o_114082, NM(256), Value(t277602), SITE(185015)); t277602; });
(void)({ const Value t277604 = ({ const Value t277603 = get(o_114082, NM(296), SITE(185016)); set(o_114082, NM(1513), t277603, SITE(185017)); t277603; }); set(o_114082, NM(2609), t277604, SITE(185018)); t277604; });
(void)(far8_114081 = ({ double t277605 = far8_114081; Jmax(t277605, num(get(o_114082, NM(103), SITE(185019)))); }));
}
}
(void)({ const double t277608 = ({ Value t277607 = get(self, NM(113), SITE(185020)); Jmax(num(t277607), (({ double t277606 = far8_114081; (t277606 + G.ROOM13_5629); }) + 12.0)); }); set(self, NM(113), Value(t277608), SITE(185021)); t277608; });
(void)({ Value t277610 = get(self, NM(790), SITE(185023)); ({ const Value t277609 = get(self, NM(117), SITE(185022)); set(t277610, NM(117), t277609, SITE(185024)); t277609; }); });
return undefined;
}
// stand 170044
Value w19994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_114129 = c[0]; Value slot_114130 = c[1]; Value longest2_114131 = c[2]; 
Value X_114132 = get(self, NM(1556), SITE(185214)); Value g_114133 = (truthy(get(get(X_114132, NM(1830), SITE(185218)), NM(2230), SITE(185219))) ? ({ const Value t277786 = get(X_114132, NM(1830), SITE(185215)); ({ const Value t277787[] = {slot_114130, get(b_114129, NM(85), SITE(185216)), longest2_114131}; invoke(t277786, NM(2230), SITE(185217), t277787, uint32_t(3)); }); }) : null); Value h4_114134 = (truthy(g_114133) ? made(SHAPE(33), {Value(({ Value t277788 = get(g_114133, NM(103), SITE(185220)); (num(t277788) - num(get(X_114132, NM(486), SITE(185221)))); })), get(g_114133, NM(8), SITE(185222))}) : ({ const Value t277789[] = {X_114132, slot_114130, get(b_114129, NM(85), SITE(185223)), longest2_114131}; call(G.gridOf_5606, undefined, t277789, uint32_t(4)); }));
(void)({ const Value t277792 = ({ const Value t277791 = ({ Value t277790 = get(X_114132, NM(486), SITE(185224)); add(t277790, get(h4_114134, NM(7), SITE(185225))); }); set(b_114129, NM(2039), t277791, SITE(185226)); t277791; }); set(b_114129, NM(103), t277792, SITE(185227)); t277792; });
(void)({ const Value t277794 = ({ const Value t277793 = get(h4_114134, NM(8), SITE(185228)); set(b_114129, NM(865), t277793, SITE(185229)); t277793; }); set(b_114129, NM(8), t277794, SITE(185230)); t277794; });
(void)({ const Value t277795 = get(b_114129, NM(8), SITE(185231)); set(b_114129, NM(792), t277795, SITE(185232)); t277795; });
(void)({ const double t277796 = (less(get(b_114129, NM(8), SITE(185233)), Value(1.8), 1) ? 1.0 : 0.0); set(b_114129, NM(776), Value(t277796), SITE(185234)); t277796; });
(void)({ const Value t277797 = slot_114130; set(b_114129, NM(1747), t277797, SITE(185235)); t277797; });
return undefined;
}
// told2 170991
Value w20029(const Call& c) { (void)c;     Value x_114280 = c[0]; 
return Value(equal(get(get(x_114280, NM(550), SITE(185848)), NM(2207), SITE(185849)), TX(3230)));
}
// then 171112
Value w20064(const Call& c) { (void)c;     Value x_114311 = c[0]; Value k_114312 = c[1]; 
return (equal(k_114312, TX(3554)) ? listed({listed({TX(3494), TX(15048), TX(14952)})}) : listed({listed({TX(3494), TX(15049), TX(15050)})}));
}
// act 171162
Value w20081(const Call& c) { (void)c;     Value x_114326 = c[0]; Value k_114327 = c[1]; 
(void)({ const double t278303 = 1.0; set(get(x_114326, NM(116), SITE(185884)), NM(1709), Value(t278303), SITE(185885)); t278303; });
if (equal(k_114327, TX(566))) {
(void)({ const double t278304 = 1.0; set(get(x_114326, NM(116), SITE(185886)), NM(2212), Value(t278304), SITE(185887)); t278304; });
}
return undefined;
}
// none 171167
Value w20083(const Call& c) { (void)c;      
return TX(15105);
}
// ask 171263
Value w20109(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2680), TX(15211), TX(15212)}), listed({TX(13594), TX(15213), TX(15214)}), listed({TX(52), TX(15215), TX(15216)})})});
}
// ask 171354
Value w20137(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2650), TX(15360), TX(15361)}), listed({TX(15362), TX(15363), TX(15364)})})});
}
// tease 171367
Value w20143(const Call& c) { (void)c;      
return TX(15374);
}
// log 171782
Value w20261(const Call& c) { (void)c;      
return TX(15844);
}
// flatK 172743
Value w20402(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114716 = c[0]; Value e_114717 = c[1]; Value i_114718 = c[2]; Value dist_114719 = c[3]; 
return (truthy(({ const Value t278725[] = {s2_114716, e_114717, dist_114719}; call(G.flat10_5810, undefined, t278725, uint32_t(3)); })) ? ({ const Value t278724[] = {i_114718}; call(G.shortK_5808, undefined, t278724, uint32_t(1)); }) : Value(1.0));
}
// free2 173444
Value w20586(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114952 = c[0]; 
(void)({ const Value t279162[] = {Value(((!truthy(get(s2_114952, NM(2239), SITE(186718))) && !truthy(get(s2_114952, NM(2206), SITE(186719)))) && !truthy(get(s2_114952, NM(159), SITE(186720))))), TX(15995)}; call(G.need2_5892, undefined, t279162, uint32_t(2)); });
return undefined;
}
// partsText 174418
Value w20720(const Call& c) { Globals& G = *now_; (void)c;     Value l_115302 = c[0]; 
return (less(lengthOf(l_115302, SITE(187730)), Value(1.0), 1) ? ({ const Value t280485[] = {({ const Value t280488 = ({ const Value t280486 = l_115302; ({ const Value t280487[] = {Value(function(w20721, "", 1, {}, 2))}; invoke(t280486, NM(16), SITE(187728), t280487, uint32_t(1)); }); }); ({ const Value t280489[] = {TX(2834)}; invoke(t280488, NM(17), SITE(187729), t280489, uint32_t(1)); }); })}; call(G.cap3_5779, undefined, t280485, uint32_t(1)); }) : TX(2));
}
// refsOf 175335
Value w20754(const Call& c) { (void)c;     Value s2_115381 = c[0]; 
return ({ Arr* t280640 = array(3); spread(t280640, (truthy(get(s2_115381, NM(2087), SITE(187882))) ? listed({TX(3613)}) : Value(array()))); spread(t280640, ({ const Value t280641 = get(s2_115381, NM(1508), SITE(187883)); ({ const Value t280642[] = {Value(function(w20755, "", 1, {}, 2))}; invoke(t280641, NM(16), SITE(187884), t280642, uint32_t(1)); }); })); spread(t280640, ({ const Value t280643 = get(s2_115381, NM(2275), SITE(187885)); ({ const Value t280644[] = {Value(function(w20756, "", 2, {}, 2))}; invoke(t280643, NM(16), SITE(187886), t280644, uint32_t(1)); }); })); Value{t280640}; });
}
// function 175605
Value w20893(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115651 = c.fn->held_()[0];  Value c2_115652 = c[0]; 
return made(SHAPE(2897), {get(element(G.CLASSES_5752, c2_115652), NM(91), SITE(189267)), ({ const Value t281971 = ({ const Value t281969 = f5778(s2_115651, c2_115652); ({ const Value t281970[] = {Value(0.0), Value(10.0)}; invoke(t281969, NM(74), SITE(189268), t281970, uint32_t(2)); }); }); ({ const Value t281972[] = {Value(function(w20894, "", 2, {}, 2))}; invoke(t281971, NM(16), SITE(189269), t281972, uint32_t(1)); }); })});
}
// sum5 175887
bool f20967(Value k_115819, bool yes_115820, double need3_115821, Value n3_115809, double q2_115810) { 
if (yes_115820) {
(void)({ const Value t282487 = add(({ const Value t282486 = element(n3_115809, k_115819); truthy(t282486) ? t282486 : Value(0.0); }), Value(q2_115810)); put(n3_115809, k_115819, t282487); t282487; });
}
return less(element(n3_115809, k_115819), Value(need3_115821), 3);
}
// LIVE 176083
Value w20999(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE5_6003;
}
// function 176668
Value w21037(const Call& c) { (void)c;     Value c2_115967 = c[0]; 
return ({ const Value t282849 = c2_115967; ({ const Value t282850[] = {TX(4088), Value(function(w21038, "", 1, {c2_115967}, 2))}; invoke(t282849, NM(2431), SITE(190356), t282850, uint32_t(2)); }); });
}
// function 176693
Value w21047(const Call& c) { (void)c;     Value c2_115986 = c[0]; 
const Value t282894 = listOf(({ const Value t282893 = get(get(c2_115986, NM(103), SITE(190423)), NM(4351), SITE(190424)); truthy(t282893) ? t282893 : listed({get(get(c2_115986, NM(876), SITE(190425)), NM(1664), SITE(190426)), Value(2.0)}); })); Value a2_115987 = element(t282894, 0.0); Value b_115988 = element(t282894, 1.0); double u_115989 = (num(get(c2_115986, NM(174), SITE(190427))) * 2.1); Value X_115990 = add(add(a2_115987, Value((std::cos(u_115989) * 0.22))), Value((0.05 * std::sin((u_115989 * 3.7))))); Value Y_115991 = add(b_115988, Value((std::sin((u_115989 * 1.31)) * 0.15)));
(void)({ const Value t282895 = get(c2_115986, NM(124), SITE(190428)); ({ const Value t282896[] = {({ const Value t282897 = c2_115986; ({ const Value t282898[] = {X_115990}; invoke(t282897, NM(477), SITE(190429), t282898, uint32_t(1)); }); }), Value(({ Value t282899 = get(get(c2_115986, NM(789), SITE(190430)), NM(481), SITE(190431)); (num(t282899) - (num(Y_115991) * num(get(get(c2_115986, NM(789), SITE(190432)), NM(152), SITE(190433))))); })), Value(function(w21048, "", 1, {c2_115986}, 2))}; invoke(t282895, NM(81), SITE(190434), t282896, uint32_t(3)); }); });
return undefined;
}
// page4 176795
Value w21065(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value W9_116029 = c.fn->held_()[0]; const Value H7_116030 = c.fn->held_()[1]; const Value M7_116026 = c.fn->held_()[2];  Value n3_116034 = c[0]; 
Value c2_116035 = ({ const Value t283057 = ({ const Value t283060 = self; Value t283059 = get(t283060, NM(4353), SITE(190603)); if (!truthy(t283059)) { t283059 = Value(array()); set(t283060, NM(4353), t283059, SITE(190604)); } t283059; }); const Value t283058 = n3_116034; Value t283056 = element(t283057, t283058); if (!truthy(t283056)) { t283056 = ({ const Value t283063 = ({ const Value t283061 = global(NM(5), SITE(190605)); ({ const Value t283062[] = {TX(19)}; invoke(t283061, NM(41), SITE(190606), t283062, uint32_t(1)); }); }); ({ const Value t283064[] = {TX(20)}; invoke(t283063, NM(43), SITE(190607), t283064, uint32_t(1)); }); }); put(t283057, t283058, t283056); } t283056; });
if ((!equal(get(get(c2_116035, NM(1618), SITE(190608)), NM(29), SITE(190609)), W9_116029) || !equal(get(get(c2_116035, NM(1618), SITE(190610)), NM(42), SITE(190611)), H7_116030))) {
{
(void)({ const Value t283065 = W9_116029; set(get(c2_116035, NM(1618), SITE(190612)), NM(29), t283065, SITE(190613)); t283065; });
(void)({ const Value t283066 = H7_116030; set(get(c2_116035, NM(1618), SITE(190614)), NM(42), t283066, SITE(190615)); t283066; });
}
}
(void)({ const Value t283067 = c2_116035; ({ const Value t283068[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t283067, NM(118), SITE(190616), t283068, uint32_t(6)); }); });
(void)({ const Value t283069 = TX(524); set(c2_116035, NM(517), t283069, SITE(190617)); t283069; });
(void)({ const double t283070 = 1.0; set(c2_116035, NM(30), Value(t283070), SITE(190618)); t283070; });
(void)({ const Value t283071 = c2_116035; ({ const Value t283072[] = {Value(0.0), Value(0.0), W9_116029, H7_116030}; invoke(t283071, NM(1927), SITE(190619), t283072, uint32_t(4)); }); });
(void)({ const Value t283073 = c2_116035; ({ const Value t283074[] = {M7_116026}; invoke(t283073, NM(118), SITE(190620), t283074, uint32_t(1)); }); });
return c2_116035;
}
// function 177163
Value w21104(const Call& c) { (void)c;     Value c2_116173 = c[0]; 
if (truthy(({ Value t283395; t283395 = ({ const Value t283396 = get(get(c2_116173, NM(103), SITE(190913)), NM(1568), SITE(190914)); if (t283396.none()) goto L283394; ({ const Value t283397[] = {TX(1242)}; invoke(t283396, NM(443), SITE(190915), t283397, uint32_t(1)); }); }); L283394: t283395; }))) {
return undefined;
}
Value st6_116174 = get(c2_116173, NM(1613), SITE(190916)); Value a2_116175 = get(st6_116174, NM(756), SITE(190917)); Value t_116176 = get(st6_116174, NM(502), SITE(190918));
(void)({ const double t283398 = (0.1 + (0.06 * std::sin((num(get(c2_116173, NM(174), SITE(190919))) * 0.5)))); set(st6_116174, NM(756), Value(t283398), SITE(190920)); t283398; });
(void)({ const Value t283399 = get(c2_116173, NM(174), SITE(190921)); set(st6_116174, NM(502), t283399, SITE(190922)); t283399; });
(void)({ const double t283400 = (num(get(c2_116173, NM(174), SITE(190923))) * 3.0); set(st6_116174, NM(1795), Value(t283400), SITE(190924)); t283400; });
(void)({ const double t283402 = ({ double t283401 = (9.25 * num(get(c2_116173, NM(174), SITE(190925)))); (t283401 - (2.7 * std::cos((num(get(c2_116173, NM(174), SITE(190926))) * 0.5)))); }); set(st6_116174, NM(4155), Value(t283402), SITE(190927)); t283402; });
(void)({ const double t283404 = ({ double t283403 = (1.35 * num(get(c2_116173, NM(174), SITE(190928)))); (t283403 - (1.62 * std::cos((num(get(c2_116173, NM(174), SITE(190929))) * 0.5)))); }); set(st6_116174, NM(1135), Value(t283404), SITE(190930)); t283404; });
(void)({ const Value t283405 = st6_116174; ({ const Value t283406[] = {get(c2_116173, NM(7), SITE(190931))}; invoke(t283405, NM(4163), SITE(190932), t283406, uint32_t(1)); }); });
(void)({ const Value t283407 = a2_116175; set(st6_116174, NM(756), t283407, SITE(190933)); t283407; });
(void)({ const Value t283408 = t_116176; set(st6_116174, NM(502), t283408, SITE(190934)); t283408; });
return undefined;
}
// S24 177332
Value w21162(const Call& c) { Globals& G = *now_; (void)c;     Value t_116230 = c[0]; Value a2_116231 = c[1]; Value b_116232 = c[2]; 
return ({ const Value t283502[] = {Value(({ double t283503 = (num(t_116230) - num(a2_116231)); (t283503 / (num(b_116232) - num(a2_116231))); }))}; call(G.ease18_6037, undefined, t283502, uint32_t(1)); });
}
// function 178050
Value w21219(const Call& c) { (void)c;   const Value c2_116405 = c.fn->held_()[0];  Value p_116406 = c[0]; 
return ({ Value t283973 = get(c2_116405, NM(103), SITE(191259)); f6177(p_116406, 1.05, 1.5, t283973, get(c2_116405, NM(174), SITE(191260))); });
}
// function 178051
Value w21220(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116407 = c[0]; 
Value d_116408 = ({ const Value t283974[] = {({ const Value t283975 = get(get(c2_116407, NM(103), SITE(191261)), NM(488), SITE(191262)); !t283975.none() ? t283975 : Value(14.0); })}; call(G.dayOf4_5991, undefined, t283974, uint32_t(1)); });
if (truthy(({ const bool t283976 = less(d_116408, Value(0.5), 0); t283976 ? Value(t283976) : get(get(c2_116407, NM(103), SITE(191263)), NM(754), SITE(191264)); }))) {
return undefined;
}
Value x_116409 = get(c2_116407, NM(7), SITE(191265)); Value w_116410 = get(get(get(c2_116407, NM(876), SITE(191266)), NM(81), SITE(191267)), NM(4358), SITE(191268)); Value a2_116411 = ({ const Value t283977 = c2_116407; ({ const Value t283978[] = {add(get(w_116410, NM(7), SITE(191269)), Value(0.1))}; invoke(t283977, NM(477), SITE(191270), t283978, uint32_t(1)); }); }); Value b_116412 = ({ const Value t283979 = c2_116407; ({ const Value t283980[] = {({ Value t283981 = get(w_116410, NM(7), SITE(191271)); add(t283981, get(w_116410, NM(4), SITE(191272))); })}; invoke(t283979, NM(477), SITE(191273), t283980, uint32_t(1)); }); }); double Y_116413 = ({ Value t283984 = get(get(c2_116407, NM(789), SITE(191274)), NM(481), SITE(191275)); (num(t283984) - ({ Value t283983 = ({ Value t283982 = get(w_116410, NM(8), SITE(191276)); add(t283982, get(w_116410, NM(140), SITE(191277))); }); (num(t283983) * num(get(get(c2_116407, NM(789), SITE(191278)), NM(152), SITE(191279)))); })); }); Value k_116414 = get(get(c2_116407, NM(789), SITE(191280)), NM(152), SITE(191281));
(void)({ const Value t283985 = glue({TX(16895), Value((0.12 * num(d_116408))), TX(22)}); set(x_116409, NM(27), t283985, SITE(191282)); t283985; });
(void)({ const Value t283986 = x_116409; invoke(t283986, NM(119), SITE(191283), nullptr, uint32_t(0)); });
(void)({ const Value t283987 = x_116409; ({ const Value t283988[] = {a2_116411, Value(Y_116413)}; invoke(t283987, NM(326), SITE(191284), t283988, uint32_t(2)); }); });
(void)({ const Value t283989 = x_116409; ({ const Value t283990[] = {b_116412, Value(Y_116413)}; invoke(t283989, NM(276), SITE(191285), t283990, uint32_t(2)); }); });
(void)({ const Value t283991 = x_116409; ({ const Value t283992[] = {add(b_116412, Value((1.7 * num(k_116414)))), get(get(c2_116407, NM(789), SITE(191286)), NM(8), SITE(191287))}; invoke(t283991, NM(276), SITE(191288), t283992, uint32_t(2)); }); });
(void)({ const Value t283993 = x_116409; ({ const Value t283994[] = {add(a2_116411, Value((1.2 * num(k_116414)))), get(get(c2_116407, NM(789), SITE(191289)), NM(8), SITE(191290))}; invoke(t283993, NM(276), SITE(191291), t283994, uint32_t(2)); }); });
(void)({ const Value t283995 = x_116409; invoke(t283995, NM(277), SITE(191292), nullptr, uint32_t(0)); });
(void)({ const Value t283996 = x_116409; invoke(t283996, NM(204), SITE(191293), nullptr, uint32_t(0)); });
{ double n3_116415 = 0.0;
for (; (n3_116415 < 18.0); (n3_116415 = (n3_116415 + 1.0))) {
{
const Value t283999 = listOf(({ Value t283998 = get(c2_116407, NM(174), SITE(191294)); f418(t283998, Value(0.02), Value(n3_116415), Value(11.0)); })); Value u_116416 = element(t283999, 0.0); Value r4_116417 = element(t283999, 1.0);
(void)({ const Value t284000 = glue({TX(16757), Value((0.6 * std::sin((num(u_116416) * M_PI)))), TX(22)}); set(x_116409, NM(27), t284000, SITE(191295)); t284000; });
(void)({ const Value t284001 = x_116409; ({ const Value t284002[] = {({ Value t284006 = ({ const Value t284003[] = {a2_116411, add(b_116412, Value((1.3 * num(k_116414)))), ({ const Value t284004[] = {Value(1.0)}; call(r4_116417, undefined, t284004, uint32_t(1)); })}; call(G.mix21_6050, undefined, t284003, uint32_t(3)); }); add(t284006, Value(((std::sin(({ double t284005 = (num(get(c2_116407, NM(174), SITE(191296))) * 0.3); (t284005 + n3_116415); })) * 0.06) * num(k_116414)))); }), ({ const Value t284007[] = {Value(Y_116413), get(get(c2_116407, NM(789), SITE(191297)), NM(8), SITE(191298)), u_116416}; call(G.mix21_6050, undefined, t284007, uint32_t(3)); }), Value(1.2), Value(1.2)}; invoke(t284001, NM(46), SITE(191299), t284002, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 178384
Value w21282(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116588 = c[0]; 
const Value t284349 = c2_116588; needObject(t284349); Value P15_116589 = get(t284349, NM(876), SITE(191591)); double x_116590 = (num(get(get(get(P15_116589, NM(81), SITE(191592)), NM(2427), SITE(191593)), NM(7), SITE(191594))) - 0.1); Value w_116591 = ({ const Value t284350[] = {TX(3158), get(P15_116589, NM(715), SITE(191595)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6032, t284350, uint32_t(3)); });
(void)({ const Value t284353 = ({ const Value t284351 = w_116591; ({ const Value t284352[] = {Value(x_116590), Value(1.0)}; invoke(t284351, NM(1127), SITE(191596), t284352, uint32_t(2)); }); }); ({ const Value t284354[] = {Value(1.0)}; invoke(t284353, NM(169), SITE(191597), t284354, uint32_t(1)); }); });
Value t0_116592 = get(w_116591, NM(174), SITE(191598));
(void)({ const Value t284363 = ({ const Value t284361 = ({ const Value t284359 = ({ const Value t284357 = ({ const Value t284355 = w_116591; ({ const Value t284356[] = {TX(925), Value(1.4), made(SHAPE(1039), {made(SHAPE(2933), {listed({Value(0.2), Value(0.2)}), Value((-0.35))})})}; invoke(t284355, NM(1131), SITE(191599), t284356, uint32_t(3)); }); }); ({ const Value t284358[] = {TX(1381), Value(2.6), made(SHAPE(1039), {made(SHAPE(2933), {listed({Value(0.2), Value((-0.2))}), Value(0.4)})})}; invoke(t284357, NM(1131), SITE(191600), t284358, uint32_t(3)); }); }); ({ const Value t284360[] = {TX(1442), Value(1.4)}; invoke(t284359, NM(1131), SITE(191601), t284360, uint32_t(2)); }); }); ({ const Value t284362[] = {get(P15_116589, NM(715), SITE(191602)), Value(1.0)}; invoke(t284361, NM(1127), SITE(191603), t284362, uint32_t(2)); }); }); invoke(t284363, NM(101), SITE(191604), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(w_116591, NM(174), SITE(191605)), listed({listed({add(t0_116592, Value(3.2)), TX(3158), TX(16921)})}), listed({listed({add(t0_116592, Value(4.0)), TX(4712), Value((-8.0))})}), Value(function(w21283, "at", 1, {w_116591, t0_116592, Value(x_116590)}, 2))});
}
// function 178421
Value w21296(const Call& c) { (void)c;   const double u_116613 = num(c.fn->held_()[0]);  Value p3_116616 = c[0]; 
(void)({ const Value t284455 = p3_116616; ({ const Value t284456[] = {Value((-0.05)), Value(0.0), Value(0.1), Value((0.1 * u_116613)), TX(16832)}; invoke(t284455, NM(61), SITE(191668), t284456, uint32_t(5)); }); });
{ double n3_116617 = 0.0;
for (; (n3_116617 < 4.0); (n3_116617 = (n3_116617 + 1.0))) {
(void)({ const Value t284458 = p3_116616; ({ const Value t284459[] = {listed({listed({Value((-0.055)), Value((0.015 + ((n3_116617 * 0.022) * u_116613)))}), listed({Value(0.055), Value((0.015 + ((n3_116617 * 0.022) * u_116613)))})}), TX(1864), Value(0.006)}; invoke(t284458, NM(117), SITE(191669), t284459, uint32_t(3)); }); });
} }
return undefined;
}
// HALF 178547
Value w21355(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF7_6125);
}
// css11 178569
Value w21373(const Call& c) { (void)c;     Value c2_116684 = c[0]; Value t284664 = c[1]; if (t284664.undef()) t284664 = Value(1.0); Value a2_116685 = t284664; 
return glue({TX(218), element(c2_116684, 0.0), TX(1), element(c2_116684, 1.0), TX(1), element(c2_116684, 2.0), TX(1), a2_116685, TX(22)});
}
// overall 179296
Value w21443(const Call& c) { (void)c;     Value p_116870 = c[0]; Value s2_116871 = c[1]; 
(void)({ const Value t285251 = p_116870; ({ const Value t285252[] = {Value(0.28), Value(1.06), Value(0.02), TX(1900)}; invoke(t285251, NM(171), SITE(192249), t285252, uint32_t(4)); }); });
Value c2_116872 = (equal(get(s2_116871, NM(880), SITE(192251)), Value(2.0)) ? TX(4217) : (truthy(get(s2_116871, NM(880), SITE(192250))) ? TX(17041) : TX(4141))); Value e_116873 = (equal(get(s2_116871, NM(880), SITE(192253)), Value(2.0)) ? TX(4483) : (truthy(get(s2_116871, NM(880), SITE(192252))) ? TX(1864) : TX(2719)));
(void)({ const Value t285253 = p_116870; ({ const Value t285254[] = {TX(17042), ({ const Value t285255 = p_116870; ({ const Value t285256[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.0), listed({Value(0.0), TX(17043)}), listed({Value(0.4), c2_116872}), listed({Value(1.0), TX(17044)})}; invoke(t285255, NM(127), SITE(192254), t285256, uint32_t(7)); }); })}; invoke(t285253, NM(550), SITE(192255), t285254, uint32_t(2)); }); });
(void)({ const Value t285257 = p_116870; ({ const Value t285258[] = {listed({listed({Value(0.28), Value(1.02)}), listed({Value(0.28), Value(0.44)})}), e_116873, Value(0.01)}; invoke(t285257, NM(117), SITE(192256), t285258, uint32_t(3)); }); });
for (Walk t285259(listed({Value(0.12), Value(0.44)})); t285259.next();) { Value a2_116874 = t285259.now();
(void)({ const Value t285260 = p_116870; ({ const Value t285261[] = {listed({listed({a2_116874, Value(0.94)}), listed({Value((num(a2_116874) - (less(a2_116874, Value(0.2), 0) ? 0.05 : (-0.05)))), Value(0.56)})}), e_116873, Value(0.018)}; invoke(t285260, NM(117), SITE(192257), t285261, uint32_t(3)); }); });
}
if (equal(get(s2_116871, NM(880), SITE(192258)), Value(2.0))) {
(void)({ const Value t285262 = p_116870; ({ const Value t285263[] = {TX(17045), Value(0.19), Value(0.82), Value(0.045), e_116873}; invoke(t285262, NM(174), SITE(192259), t285263, uint32_t(5)); }); });
} else {
if (!truthy(get(s2_116871, NM(880), SITE(192260)))) {
{
(void)({ const Value t285264 = p_116870; ({ const Value t285265[] = {Value(0.32), Value(0.74), Value(0.09), Value(0.07), TX(2643), Value(0.0)}; invoke(t285264, NM(61), SITE(192261), t285265, uint32_t(6)); }); });
(void)({ const Value t285266 = p_116870; ({ const Value t285267[] = {TX(4749), Value(0.365), Value(0.762), Value(0.03), TX(4133)}; invoke(t285266, NM(174), SITE(192262), t285267, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 179631
Value w21451(const Call& c) { Globals& G = *now_; (void)c;   const Value w_116884 = c.fn->held_()[0]; const Value h4_116885 = c.fn->held_()[1]; const Value up6_116891 = c.fn->held_()[2]; const Value d_116888 = c.fn->held_()[3]; const Value wet7_116889 = c.fn->held_()[4]; const Value s2_116886 = c.fn->held_()[5]; const Value t_116887 = c.fn->held_()[6];  Value p2_116895 = c[0]; 
(void)({ const Value t285307 = p2_116895; ({ const Value t285308[] = {Value(0.0), Value(0.0), w_116884, h4_116885, ({ const Value t285309[] = {up6_116891}; call(G.css11_6127, undefined, t285309, uint32_t(1)); }), Value(0.0)}; invoke(t285307, NM(61), SITE(192287), t285308, uint32_t(6)); }); });
if ((less(d_116888, Value(0.35), 0) && !truthy(wet7_116889))) {
{
{ double n3_116900 = 0.0;
for (; (n3_116900 < 7.0); (n3_116900 = (n3_116900 + 1.0))) {
(void)({ const Value t285311 = p2_116895; ({ const Value t285312[] = {Value(((Jmod((n3_116900 * 37.0), 100.0) / 100.0) * num(w_116884))), Value((num(h4_116885) * (0.62 + (Jmod((n3_116900 * 23.0), 36.0) / 100.0)))), Value(0.008), Value(0.008), TX(17050), Value(0.0)}; invoke(t285311, NM(61), SITE(192288), t285312, uint32_t(6)); }); });
} }
if (truthy(get(s2_116886, NM(343), SITE(192289)))) {
{
double u_116901 = Jmod(num(t_116887), 5.0);
if ((u_116901 < 0.5)) {
(void)({ const Value t285313 = p2_116895; ({ const Value t285314[] = {listed({listed({Value(({ double t285315 = (num(w_116884) * 0.1); (t285315 + (u_116901 * num(w_116884))); })), Value(((num(h4_116885) * 0.95) - (u_116901 * 0.2)))}), listed({Value((({ double t285316 = (num(w_116884) * 0.1); (t285316 + (u_116901 * num(w_116884))); }) - 0.12)), Value((((num(h4_116885) * 0.95) - (u_116901 * 0.2)) + 0.05))})}), TX(309), Value(0.008)}; invoke(t285313, NM(117), SITE(192290), t285314, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t285317 = p2_116895; ({ const Value t285318[] = {listed({listed({Value((num(w_116884) * 0.3)), Value((num(h4_116885) * 0.62))}), listed({Value((num(w_116884) * 0.72)), Value((num(h4_116885) * 0.92))}), listed({Value((num(w_116884) * 1.2)), Value((num(h4_116885) * 0.62))})}), f21448((equal(wet7_116889, Value(2.0)) ? listed({Value(230.0), Value(236.0), Value(238.0)}) : listed({Value(128.0), Value(78.0), Value(62.0)})), d_116888), Value(0.0)}; invoke(t285317, NM(124), SITE(192291), t285318, uint32_t(3)); }); });
(void)({ const Value t285319 = p2_116895; ({ const Value t285320[] = {Value((num(w_116884) * 0.36)), Value(0.0), w_116884, Value((num(h4_116885) * 0.63)), f21448(listed({Value(196.0), Value(180.0), Value(150.0)}), d_116888), Value(0.0)}; invoke(t285319, NM(61), SITE(192292), t285320, uint32_t(6)); }); });
(void)({ const Value t285321 = p2_116895; ({ const Value t285322[] = {Value((num(w_116884) * 0.8)), Value((num(h4_116885) * 0.74)), Value(0.07), Value(0.2), f21448(listed({Value(128.0), Value(78.0), Value(62.0)}), d_116888), Value(0.0)}; invoke(t285321, NM(61), SITE(192293), t285322, uint32_t(6)); }); });
bool lit8_116896 = less(d_116888, Value(0.5), 0);
(void)({ const Value t285323 = p2_116895; ({ const Value t285324[] = {Value((num(w_116884) * 0.5)), Value((num(h4_116885) * 0.2)), Value(0.3), Value(0.28), (lit8_116896 ? TX(17051) : f21448(listed({Value(90.0), Value(106.0), Value(116.0)}), d_116888)), f21448(listed({Value(240.0), Value(236.0), Value(224.0)}), d_116888), Value(0.0), Value(0.02)}; invoke(t285323, NM(61), SITE(192294), t285324, uint32_t(8)); }); });
double a2_116897 = (0.5 + (0.5 * std::sin((num(t_116887) * 0.17)))); Value there2_116898 = ({ const Value t285325 = get(s2_116886, NM(3777), SITE(192295)); truthy(t285325) ? t285325 : Value(((Jmod(num(t_116887), 47.0) > 20.0) && (Jmod(num(t_116887), 47.0) < 34.0))); });
if (truthy(there2_116898)) {
{
(void)({ const Value t285326 = p2_116895; ({ const Value t285327[] = {Value((((num(w_116884) * 0.5) + 0.1) + (a2_116897 * 0.08))), Value(((num(h4_116885) * 0.2) + 0.1)), Value(0.042), (lit8_116896 ? TX(17052) : f21448(listed({Value(190.0), Value(150.0), Value(124.0)}), d_116888)), Value(0.0)}; invoke(t285326, NM(171), SITE(192296), t285327, uint32_t(5)); }); });
(void)({ const Value t285328 = p2_116895; ({ const Value t285329[] = {Value((((num(w_116884) * 0.5) + 0.04) + (a2_116897 * 0.08))), Value((num(h4_116885) * 0.2)), Value(0.12), Value(0.07), (lit8_116896 ? TX(17052) : f21448(listed({Value(110.0), Value(96.0), Value(120.0)}), d_116888)), Value(0.0)}; invoke(t285328, NM(61), SITE(192297), t285329, uint32_t(6)); }); });
}
}
(void)({ const Value t285330 = p2_116895; ({ const Value t285331[] = {listed({listed({Value((num(w_116884) * 0.5)), Value(((num(h4_116885) * 0.2) + 0.28))}), listed({Value((num(w_116884) * 0.5)), Value((num(h4_116885) * 0.2))}), listed({Value(({ double t285332 = (num(w_116884) * 0.5); (t285332 + (truthy(there2_116898) ? 0.03 : 0.07)); })), Value(((num(h4_116885) * 0.2) + 0.28))})}), f21448(listed({Value(222.0), Value(214.0), Value(196.0)}), d_116888), Value(0.0)}; invoke(t285330, NM(124), SITE(192298), t285331, uint32_t(3)); }); });
(void)({ const Value t285333 = p2_116895; ({ const Value t285334[] = {glue({TX(17053), Value((num(h4_116885) * 0.26)), TX(393), Value((num(w_116884) * 0.08)), TX(67), Value((num(h4_116885) * 0.36)), TX(67), Value((num(w_116884) * 0.16)), TX(67), Value((num(h4_116885) * 0.27)), TX(393), Value((num(w_116884) * 0.26)), TX(67), Value((num(h4_116885) * 0.34)), TX(67), Value((num(w_116884) * 0.34)), TX(67), Value((num(h4_116885) * 0.24)), TX(17054)}), f21448((equal(wet7_116889, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : (equal(get(s2_116886, NM(1460), SITE(192299)), TX(4368)) ? listed({Value(150.0), Value(110.0), Value(56.0)}) : listed({Value(82.0), Value(116.0), Value(66.0)}))), d_116888), Value(0.0)}; invoke(t285333, NM(550), SITE(192300), t285334, uint32_t(3)); }); });
double sw_116899 = (std::sin((num(t_116887) * 1.2)) * 0.06);
(void)({ const Value t285335 = p2_116895; ({ const Value t285336[] = {listed({listed({Value(0.0), Value((num(h4_116885) * 0.58))}), listed({Value((num(w_116884) * 0.36)), Value((num(h4_116885) * 0.56))})}), f21448(listed({Value(210.0), Value(210.0), Value(206.0)}), d_116888), Value(0.005)}; invoke(t285335, NM(117), SITE(192301), t285336, uint32_t(3)); }); });
if (!truthy(wet7_116889)) {
for (Walk t285337(listed({listed({Value(0.08), listed({Value(70.0), Value(96.0), Value(128.0)}), TX(17055)}), listed({Value(0.21), listed({Value(210.0), Value(204.0), Value(190.0)}), TX(17056)})})); t285337.next();) { const Value t285338 = listOf(t285337.now()); Value x_116902 = element(t285338, 0.0); Value c2_116903 = element(t285338, 1.0); Value q2_116904 = element(t285338, 2.0);
(void)({ const Value t285339 = p2_116895; ({ const Value t285340[] = {x_116902, Value((num(h4_116885) * 0.57)), Value(function(w21452, "", 1, {q2_116904, c2_116903, d_116888}, 2)), Value(sw_116899)}; invoke(t285339, NM(664), SITE(192302), t285340, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t285341 = get(s2_116886, NM(4374), SITE(192303)); !truthy(t285341) ? t285341 : Value(!truthy(wet7_116889)); }))) {
{
double u_116906 = Jmod((num(t_116887) * 0.012), 1.0);
(void)({ const Value t285342 = p2_116895; ({ const Value t285343[] = {Value((num(w_116884) * (0.1 + (u_116906 * 0.3)))), Value((num(h4_116885) * 0.27)), Value(function(w21453, "", 1, {d_116888}, 2))}; invoke(t285342, NM(664), SITE(192304), t285343, uint32_t(3)); }); });
}
}
if (equal(wet7_116889, Value(1.0))) {
{ double n3_116908 = 0.0;
for (; (n3_116908 < 24.0); (n3_116908 = (n3_116908 + 1.0))) {
{
double a3_116909 = ((Jmod((n3_116908 * 61.0), 100.0) / 100.0) * num(w_116884)); double b_116910 = (num(h4_116885) - Jmod(({ double t285345 = ((Jmod((n3_116908 * 37.0), 100.0) / 100.0) * num(h4_116885)); (t285345 + (num(t_116887) * 2.6)); }), num(h4_116885)));
(void)({ const Value t285346 = p2_116895; ({ const Value t285347[] = {listed({listed({Value(a3_116909), Value(b_116910)}), listed({Value((a3_116909 - 0.008)), Value((b_116910 - 0.05))})}), TX(4084), Value(0.004)}; invoke(t285346, NM(117), SITE(192305), t285347, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_116889, Value(2.0))) {
{ double n3_116911 = 0.0;
for (; (n3_116911 < 24.0); (n3_116911 = (n3_116911 + 1.0))) {
(void)({ const Value t285349 = p2_116895; ({ const Value t285350[] = {Value(Jmod(({ double t285352 = ((Jmod((n3_116911 * 61.0), 100.0) / 100.0) * num(w_116884)); (t285352 + (0.03 * std::sin(({ double t285351 = (num(t_116887) * 0.8); (t285351 + n3_116911); })))); }), num(w_116884))), Value((num(h4_116885) - Jmod(({ double t285353 = ((Jmod((n3_116911 * 37.0), 100.0) / 100.0) * num(h4_116885)); (t285353 + (num(t_116887) * 0.22)); }), num(h4_116885)))), Value(0.012), Value(0.012), TX(4085), Value(0.0)}; invoke(t285349, NM(61), SITE(192306), t285350, uint32_t(6)); }); });
} }
}
if (equal(wet7_116889, Value(3.0))) {
(void)({ const Value t285354 = p2_116895; ({ const Value t285355[] = {Value(0.0), Value(0.0), w_116884, h4_116885, ({ const Value t285356[] = {({ const Value t285357[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_116888}; call(G.mixc17_6126, undefined, t285357, uint32_t(3)); }), Value(0.55)}; call(G.css11_6127, undefined, t285356, uint32_t(2)); }), Value(0.0)}; invoke(t285354, NM(61), SITE(192307), t285355, uint32_t(6)); }); });
}
return undefined;
}
// function 179719
Value w21469(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116945 = c.fn->held_()[0];  Value p_116946 = c[0]; 
return ({ const Value t285433[] = {p_116946, get(c2_116945, NM(174), SITE(192371)), get(c2_116945, NM(103), SITE(192372))}; call(G.boiler_6157, undefined, t285433, uint32_t(3)); });
}
// function 179916
Value w21503(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117018 = c.fn->held_()[0]; const Value run9_117020 = c.fn->held_()[1];  Value p2_117023 = c[0]; 
(void)({ const Value t285644[] = {p2_117023, t_117018, run9_117020}; call(G.mowed_6169, undefined, t285644, uint32_t(3)); });
if (truthy(run9_117020)) {
{ double n3_117024 = 0.0;
for (; (n3_117024 < 3.0); (n3_117024 = (n3_117024 + 1.0))) {
{
Value u_117025 = f417(t_117018, 1.2, n3_117024, Value(3.0), undefined);
(void)({ const Value t285646 = p2_117023; ({ const Value t285647[] = {Value((0.2 + (num(u_117025) * 0.3))), Value((0.4 + (num(u_117025) * 0.4))), Value((0.05 + (num(u_117025) * 0.1))), listed({Value(190.0), Value(194.0), Value(196.0)}), Value((0.4 * (1.0 - num(u_117025))))}; invoke(t285646, NM(524), SITE(192573), t285647, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 179999
Value w21528(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117086 = c[0]; 
const Value t285843 = c2_117086; needObject(t285843); Value P15_117087 = get(t285843, NM(876), SITE(192708)); Value w_117088 = ({ const Value t285844[] = {TX(3153), get(P15_117087, NM(715), SITE(192709))}; construct(G.Way2_6032, t285844, uint32_t(2)); }); double x_117089 = (num(get(P15_117087, NM(133), SITE(192710))) - 0.1); Value tube8_117090 = ({ const Value t285845[] = {get(P15_117087, NM(542), SITE(192711)), TX(4501)}; call(G.has9_6155, undefined, t285845, uint32_t(2)); });
(void)({ const Value t285852 = ({ const Value t285850 = ({ const Value t285848 = ({ const Value t285846 = w_117088; ({ const Value t285847[] = {TX(500), Value(1.4)}; invoke(t285846, NM(1131), SITE(192712), t285847, uint32_t(2)); }); }); ({ const Value t285849[] = {TX(286), Value(0.2)}; invoke(t285848, NM(1131), SITE(192713), t285849, uint32_t(2)); }); }); ({ const Value t285851[] = {Value(x_117089), Value(0.9)}; invoke(t285850, NM(1127), SITE(192714), t285851, uint32_t(2)); }); }); ({ const Value t285853[] = {Value(1.0)}; invoke(t285852, NM(169), SITE(192715), t285853, uint32_t(1)); }); });
Value t0_117091 = get(w_117088, NM(174), SITE(192716));
(void)({ const Value t285862 = ({ const Value t285860 = ({ const Value t285858 = ({ const Value t285856 = ({ const Value t285854 = w_117088; ({ const Value t285855[] = {TX(286), Value(3.0), made(SHAPE(1039), {made(SHAPE(1088), {listed({Value(0.08), Value(0.56)})})})}; invoke(t285854, NM(1131), SITE(192717), t285855, uint32_t(3)); }); }); ({ const Value t285857[] = {TX(500), Value(0.8)}; invoke(t285856, NM(1131), SITE(192718), t285857, uint32_t(2)); }); }); ({ const Value t285859[] = {get(P15_117087, NM(715), SITE(192719)), Value(1.0)}; invoke(t285858, NM(1127), SITE(192720), t285859, uint32_t(2)); }); }); ({ const Value t285861[] = {TX(1261), Value(1.0)}; invoke(t285860, NM(1131), SITE(192721), t285861, uint32_t(2)); }); }); invoke(t285862, NM(101), SITE(192722), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(w_117088, NM(174), SITE(192723)), Value(array()), listed({listed({Value(1.2), TX(742), Value(2.0), Value(0.5)}), listed({add(t0_117091, Value(2.5)), TX(742), Value(2.0), Value(0.5)})}), Value(function(w21529, "at", 1, {w_117088, t0_117091, P15_117087}, 2))});
}
// function 180275
Value w21572(const Call& c) { (void)c;     Value p4_117187 = c[0]; 
(void)({ const Value t286208 = p4_117187; ({ const Value t286209[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(17144)}; invoke(t286208, NM(61), SITE(192906), t286209, uint32_t(5)); }); });
for (Walk t286210(listed({listed({Value((-0.03)), Value(0.03)}), listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value(0.07)}), listed({Value((-0.02)), Value(0.09)})})); t286210.next();) { const Value t286211 = listOf(t286210.now()); Value a2_117188 = element(t286211, 0.0); Value b_117189 = element(t286211, 1.0);
(void)({ const Value t286212 = p4_117187; ({ const Value t286213[] = {a2_117188, b_117189, Value(0.018), TX(1864)}; invoke(t286212, NM(171), SITE(192907), t286213, uint32_t(4)); }); });
}
(void)({ const Value t286214 = p4_117187; ({ const Value t286215[] = {TX(4749), Value(0.0), Value(0.12), Value(0.04), TX(1913)}; invoke(t286214, NM(174), SITE(192908), t286215, uint32_t(5)); }); });
return undefined;
}
// wreck2 180499
Value w21608(const Call& c) { Globals& G = *now_; (void)c;     Value p_117299 = c[0]; Value bare6_117300 = c[1]; Value t_117301 = c[2]; 

(void)({ const Value t286491 = p_117299; ({ const Value t286492[] = {Value(4.3), Value((-0.05)), Value(7.0), Value(2.6), TX(6605), G.INK14_6190, Value(0.04)}; invoke(t286491, NM(61), SITE(193102), t286492, uint32_t(7)); }); });
{ double a2_117307 = 4.7;
for (; (a2_117307 < 11.0); (void)(a2_117307 = (a2_117307 + 0.5))) {
(void)({ const Value t286494 = p_117299; ({ const Value t286495[] = {Value(a2_117307), Value(0.0), Value(0.06), Value(2.5), TX(17184), Value(0.0)}; invoke(t286494, NM(61), SITE(193103), t286495, uint32_t(6)); }); });
} }
(void)({ const Value t286496 = p_117299; ({ const Value t286497[] = {TX(17185), TX(17186), G.INK14_6190, Value(0.02)}; invoke(t286496, NM(550), SITE(193104), t286497, uint32_t(4)); }); });
(void)({ const Value t286498 = p_117299; ({ const Value t286499[] = {Value((-0.06)), Value(0.15), Value(0.16), Value(2.2), TX(1900), G.INK14_6190, Value(0.04)}; invoke(t286498, NM(61), SITE(193105), t286499, uint32_t(7)); }); });
for (Walk t286500(listed({Value(0.3), Value(1.95)})); t286500.next();) { Value y_117308 = t286500.now();
(void)({ const Value t286501 = p_117299; ({ const Value t286502[] = {Value(0.02), add(y_117308, Value(0.1)), Value(0.1), TX(17187), G.INK14_6190, Value(0.012)}; invoke(t286501, NM(171), SITE(193106), t286502, uint32_t(6)); }); });
}
for (Walk t286503(listed({Value(0.82), Value(1.6)})); t286503.next();) { Value y_117309 = t286503.now();
(void)({ const Value t286504 = p_117299; ({ const Value t286505[] = {Value(0.25), y_117309, Value(6.2), Value(0.11), TX(1866), G.INK14_6190, Value(0.01)}; invoke(t286504, NM(61), SITE(193107), t286505, uint32_t(7)); }); });
}
for (Walk t286506(listed({Value(2.5), Value(3.9), Value(5.6)})); t286506.next();) { Value a2_117310 = t286506.now();
(void)({ const Value t286507 = p_117299; ({ const Value t286508[] = {a2_117310, Value(0.9), Value(0.12), Value(0.74), TX(17188), G.INK14_6190, Value(0.008)}; invoke(t286507, NM(61), SITE(193108), t286508, uint32_t(7)); }); });
}
for (Walk t286509(listed({Value(0.02), Value(2.2)})); t286509.next();) { Value y_117311 = t286509.now();
(void)f21609(1.35, y_117311, MISSING, p_117299);
}
(void)({ const Value t286510 = p_117299; ({ const Value t286511[] = {Value(1.27), Value(0.3), Value(0.16), Value(1.94), TX(1882), G.INK14_6190, Value(0.02)}; invoke(t286510, NM(61), SITE(193109), t286511, uint32_t(7)); }); });
for (Walk t286512(listed({Value((-0.02)), Value(0.3), Value(1.94), Value(2.24)})); t286512.next();) { Value y_117312 = t286512.now();
(void)f21609(5.0, y_117312, MISSING, p_117299);
}
(void)({ const Value t286513 = p_117299; ({ const Value t286514[] = {Value(4.9), Value(0.5), Value(0.2), Value(1.5), TX(1882), G.INK14_6190, Value(0.02)}; invoke(t286513, NM(61), SITE(193110), t286514, uint32_t(7)); }); });
(void)({ const Value t286515 = p_117299; ({ const Value t286516[] = {Value(5.0), Value(1.26), Value(0.26), TX(1840)}; invoke(t286515, NM(171), SITE(193111), t286516, uint32_t(4)); }); });
(void)({ const Value t286517 = p_117299; ({ const Value t286518[] = {listed({listed({Value(2.9), Value(1.26)}), listed({Value(4.76), Value(1.26)})}), TX(1829), Value(0.09)}; invoke(t286517, NM(570), SITE(193112), t286518, uint32_t(3)); }); });
(void)({ const Value t286519 = p_117299; ({ const Value t286520[] = {Value(2.6), Value(1.86), Value(1.15), Value(0.46), TX(4469), G.INK14_6190, Value(0.1)}; invoke(t286519, NM(61), SITE(193113), t286520, uint32_t(7)); }); });
(void)({ const Value t286521 = p_117299; ({ const Value t286522[] = {Value(2.6), Value(0.12), Value(0.8), Value(0.5), TX(4130), G.INK14_6190, Value(0.12)}; invoke(t286521, NM(61), SITE(193114), t286522, uint32_t(7)); }); });
(void)({ const Value t286523 = p_117299; ({ const Value t286524[] = {Value(2.18), Value(1.02), Value(0.8), Value(0.48), TX(4445), G.INK14_6190, Value(0.08)}; invoke(t286523, NM(61), SITE(193115), t286524, uint32_t(7)); }); });
if (!truthy(bare6_117300)) {
{
(void)({ const Value t286525 = p_117299; ({ const Value t286526[] = {Value(0.62), Value(0.98), Value(1.55), Value(0.56), TX(17189), G.INK14_6190, Value(0.06)}; invoke(t286525, NM(61), SITE(193116), t286526, uint32_t(7)); }); });
(void)({ const Value t286527 = p_117299; ({ const Value t286528[] = {Value(0.74), Value(1.06), Value(1.2), Value(0.4), TX(4455), G.INK14_6190, Value(0.05)}; invoke(t286527, NM(61), SITE(193117), t286528, uint32_t(7)); }); });
{ double n3_117313 = 0.0;
for (; (n3_117313 < 7.0); (n3_117313 = (n3_117313 + 1.0))) {
(void)({ const Value t286530 = p_117299; ({ const Value t286531[] = {Value((0.8 + (n3_117313 * 0.18))), Value(1.01), Value(0.014), TX(1864), Value(0.0)}; invoke(t286530, NM(171), SITE(193118), t286531, uint32_t(5)); }); });
} }
(void)({ const Value t286532 = p_117299; ({ const Value t286533[] = {Value(1.8), Value(1.26), Value(0.035), TX(1863)}; invoke(t286532, NM(171), SITE(193119), t286533, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t286534 = p_117299; ({ const Value t286535[] = {Value(0.62), Value(0.96), Value(1.55), Value(0.6), TX(5616), Value(0.0)}; invoke(t286534, NM(61), SITE(193120), t286535, uint32_t(6)); }); });
for (Walk t286536(listed({listed({Value(0.7), Value(1.1)}), listed({Value(2.1), Value(1.44)})})); t286536.next();) { const Value t286537 = listOf(t286536.now()); Value a2_117314 = element(t286537, 0.0); Value b_117315 = element(t286537, 1.0);
(void)({ const Value t286538 = p_117299; ({ const Value t286539[] = {glue({TX(89), a2_117314, TX(67), b_117315, TX(17190)}), Value(0.0), TX(1879), Value(0.02)}; invoke(t286538, NM(550), SITE(193121), t286539, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 180778
Value w21664(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117437 = c[0]; 
(void)({ const Value t286803 = p3_117437; ({ const Value t286804[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1841), Value(0.016)}; invoke(t286803, NM(117), SITE(193265), t286804, uint32_t(3)); }); });
(void)({ const Value t286805 = p3_117437; ({ const Value t286806[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1864), Value(0.009)}; invoke(t286805, NM(117), SITE(193266), t286806, uint32_t(3)); }); });
(void)({ const Value t286807 = p3_117437; ({ const Value t286808[] = {Value(0.143), Value((-0.006)), Value(0.012), Value(0.012), TX(1864), Value(0.0)}; invoke(t286807, NM(61), SITE(193267), t286808, uint32_t(6)); }); });
(void)({ const Value t286809 = p3_117437; ({ const Value t286810[] = {Value((-0.1)), Value((-0.018)), Value(0.105), Value(0.036), TX(17096), G.INK14_6190, Value(0.012)}; invoke(t286809, NM(61), SITE(193268), t286810, uint32_t(7)); }); });
(void)({ const Value t286811 = p3_117437; ({ const Value t286812[] = {TX(17), Value((-0.05)), Value((-0.009)), Value(0.022), TX(6278)}; invoke(t286811, NM(174), SITE(193269), t286812, uint32_t(5)); }); });
return undefined;
}
// hazyAt 180866
Value w21669(const Call& c) { Globals& G = *now_; (void)c;     Value x_117451 = c[0]; Value V5_117452 = c[1]; Value G22_117453 = c[2]; Value i_117454 = c[3]; Value t_117455 = c[4]; Value dx_117456 = c[5]; Value col_117457 = c[6]; Value a2_117458 = c[7]; 
return ({ const Value t286837[] = {x_117451, ({ Obj* t286838 = object(2); copyInto(t286838, V5_117452); t286838->put(NM(477), Value(function(w21670, "X", 1, {V5_117452, dx_117456}, 2))); Value{t286838}; }), G22_117453, i_117454, t_117455, Value(6.0), col_117457, a2_117458}; call(G.hazy_6207, undefined, t286837, uint32_t(8)); });
}
// where 182093
Value f21721(Value t_117603, double hole5_117600, Value a2_117599) { Globals& G = *now_; 
return ({ const Value t287011[] = {Value(hole5_117600), a2_117599, (less(t_117603, Value(4.0), 0) ? ({ const Value t287012[] = {Value((num(t_117603) / 4.0))}; call(G.clamp52_6272, undefined, t287012, uint32_t(1)); }) : Value((less(t_117603, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t287013[] = {Value(((num(t_117603) - 7.0) / 5.0))}; call(G.clamp52_6272, undefined, t287013, uint32_t(1)); }))))))}; call(G.mix27_6273, undefined, t287011, uint32_t(3)); });
}
// function 182169
Value w21748(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117666 = c[0]; 
const Value t287163 = c2_117666; needObject(t287163); Value P15_117667 = get(t287163, NM(876), SITE(193516)); Value near15_117668 = add(get(P15_117667, NM(715), SITE(193517)), Value(1.0)); Value w_117669 = ({ const Value t287164[] = {get(c2_117666, NM(1119), SITE(193518)), Value((num(get(P15_117667, NM(12), SITE(193519))) - 0.4))}; construct(G.Way2_6032, t287164, uint32_t(2)); }); Value h4_117670 = ({ const Value t287165[] = {TX(3157), get(P15_117667, NM(715), SITE(193520))}; construct(G.Way2_6032, t287165, uint32_t(2)); });
(void)({ const Value t287168 = ({ const Value t287166 = w_117669; ({ const Value t287167[] = {Value((num(get(P15_117667, NM(715), SITE(193521))) - 0.78)), Value(1.3)}; invoke(t287166, NM(1127), SITE(193522), t287167, uint32_t(2)); }); }); ({ const Value t287169[] = {Value(1.0)}; invoke(t287168, NM(169), SITE(193523), t287169, uint32_t(1)); }); });
Value t_117671 = get(w_117669, NM(174), SITE(193524));
(void)({ const Value t287178 = ({ const Value t287176 = ({ const Value t287174 = ({ const Value t287172 = ({ const Value t287170 = w_117669; ({ const Value t287171[] = {TX(497), Value(3.2)}; invoke(t287170, NM(1131), SITE(193525), t287171, uint32_t(2)); }); }); ({ const Value t287173[] = {TX(1195), Value(3.0)}; invoke(t287172, NM(1131), SITE(193526), t287173, uint32_t(2)); }); }); ({ const Value t287175[] = {TX(1237), Value(1.6)}; invoke(t287174, NM(1131), SITE(193527), t287175, uint32_t(2)); }); }); ({ const Value t287177[] = {Value((num(get(P15_117667, NM(12), SITE(193528))) - 0.5)), Value(1.3)}; invoke(t287176, NM(1127), SITE(193529), t287177, uint32_t(2)); }); }); ({ const Value t287179[] = {Value(1.0)}; invoke(t287178, NM(101), SITE(193530), t287179, uint32_t(1)); }); });
(void)({ const Value t287188 = ({ const Value t287186 = ({ const Value t287184 = ({ const Value t287182 = ({ const Value t287180 = h4_117670; ({ const Value t287181[] = {Value((num(t_117671) - 0.4))}; invoke(t287180, NM(1142), SITE(193531), t287181, uint32_t(1)); }); }); ({ const Value t287183[] = {Value((-1.0))}; invoke(t287182, NM(169), SITE(193532), t287183, uint32_t(1)); }); }); ({ const Value t287185[] = {TX(1396), Value(6.0)}; invoke(t287184, NM(1131), SITE(193533), t287185, uint32_t(2)); }); }); ({ const Value t287187[] = {TX(1442), Value(2.0)}; invoke(t287186, NM(1131), SITE(193534), t287187, uint32_t(2)); }); }); invoke(t287188, NM(101), SITE(193535), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {add(({ const Value t287189[] = {w_117669, h4_117670}; call(G.long2_6279, undefined, t287189, uint32_t(2)); }), Value(0.3)), listed({listed({add(t_117671, Value(0.2)), TX(3635), TX(17234)}), listed({add(t_117671, Value(4.2)), TX(3157), TX(17234)})}), Value(array()), Value(function(w21749, "at", 1, {h4_117670, w_117669}, 2))});
}
// read7 182922
Value f21890(Value b_118039, Value c2_118022) { 
return ({ const Value t288202[] = {Value(function(w21891, "", 2, {c2_118022, b_118039}, 2))}; construct(global(NM(3238), SITE(194406)), t288202, uint32_t(1)); });
}
// function 182925
Value w21894(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_118045 = c[0]; 
return ({ const bool t288217 = !truthy(({ const Value t288213 = get(self, NM(2253), SITE(194410)); ({ const Value t288214[] = {k_118045}; invoke(t288213, NM(84), SITE(194411), t288214, uint32_t(1)); }); })); !t288217 ? Value(t288217) : ({ const Value t288215 = get(self, NM(2253), SITE(194412)); ({ const Value t288216[] = {k_118045}; invoke(t288215, NM(307), SITE(194413), t288216, uint32_t(1)); }); }); });
}
// function 184139
Value w22098(const Call& c) { (void)c;     Value p2_118632 = c[0]; 
(void)({ const Value t290251 = p2_118632; ({ const Value t290252[] = {TX(17352), TX(17353)}; invoke(t290251, NM(550), SITE(196422), t290252, uint32_t(2)); }); });
for (Walk t290253(listed({listed({Value(0.42), Value(0.84), Value(0.3), Value(0.1)}), listed({Value(1.1), Value(1.24), Value(1.0), Value(0.1)}), listed({Value(1.92), Value(0.9), Value(2.0), Value(0.1)}), listed({Value(0.7), Value(0.8), Value(0.8), Value(0.06)})})); t290253.next();) { const Value t290254 = listOf(t290253.now()); Value a2_118633 = element(t290254, 0.0); Value b_118634 = element(t290254, 1.0); Value c2_118635 = element(t290254, 2.0); Value d_118636 = element(t290254, 3.0);
(void)({ const Value t290255 = p2_118632; ({ const Value t290256[] = {listed({listed({a2_118633, b_118634}), listed({c2_118635, d_118636})}), TX(16833), Value(0.02)}; invoke(t290255, NM(117), SITE(196423), t290256, uint32_t(3)); }); });
}
(void)({ const Value t290257 = p2_118632; ({ const Value t290258[] = {Value(0.42), Value(0.1), Value(0.2), TX(1913)}; invoke(t290257, NM(171), SITE(196424), t290258, uint32_t(4)); }); });
(void)({ const Value t290259 = p2_118632; ({ const Value t290260[] = {Value(0.42), Value(0.1), Value(0.1), TX(1864)}; invoke(t290259, NM(171), SITE(196425), t290260, uint32_t(4)); }); });
return undefined;
}
// function 184223
Value w22118(const Call& c) { (void)c;     Value p2_118689 = c[0]; 
{ double n3_118690 = 0.0;
for (; (n3_118690 < 3.0); (n3_118690 = (n3_118690 + 1.0))) {
(void)({ const Value t290324 = p2_118689; ({ const Value t290325[] = {Value(0.0), Value((n3_118690 * 0.012)), Value(function(w22119, "", 1, {}, 2)), Value((0.1 * (n3_118690 - 1.0)))}; invoke(t290324, NM(664), SITE(196488), t290325, uint32_t(4)); }); });
} }
(void)({ const Value t290326 = p2_118689; ({ const Value t290327[] = {Value(0.0), Value(0.05), Value(0.016), TX(17359), Value(0.0)}; invoke(t290326, NM(171), SITE(196489), t290327, uint32_t(5)); }); });
return undefined;
}
// function 185009
Value w22225(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119031 = c[0]; 
return ({ const Value t291192[] = {p2_119031, listed({listed({Value(0.0), Value(0.13), Value(0.19), TX(4376), TX(4162)}), listed({Value(0.17), Value(0.11), Value(0.15), TX(1834)}), listed({Value(0.32), Value(0.15), Value(0.22), TX(17480), TX(17481)}), listed({Value(0.52), Value(0.1), Value(0.13), TX(12095)})})}; call(G.tins_2452, undefined, t291192, uint32_t(2)); });
}
// way 185398
Value w22276(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119260 = c[0]; 
Value t_119261 = get(c2_119260, NM(174), SITE(197360)); Value A3_119262 = ({ Value t291771 = G.ART2_708; element(t291771, get(get(get(c2_119260, NM(550), SITE(197361)), NM(2174), SITE(197362)), NM(495), SITE(197363))); }); double wb_119263 = ({ Value t291772 = get(element(get(A3_119262, NM(236), SITE(197364)), 1.0), NM(7), SITE(197365)); (num(t291772) - num(get(element(get(A3_119262, NM(236), SITE(197366)), 0.0), NM(7), SITE(197367)))); }); double X1_119264 = ({ Value t291775 = ({ Value t291773 = add(get(G.TRUCK2_6435, NM(270), SITE(197368)), Value(wb_119263)); add(t291773, get(element(get(A3_119262, NM(236), SITE(197369)), 0.0), NM(7), SITE(197370))); }); (num(t291775) - (num(({ Value t291774 = get(A3_119262, NM(394), SITE(197371)); add(t291774, get(A3_119262, NM(166), SITE(197372))); })) / 2.0)); }); double X0_119265 = ((X1_119264 - (num(get(c2_119260, NM(296), SITE(197373))) / 2.0)) - 9.0); Value u_119266 = ({ const Value t291776[] = {Value(({ double t291778 = (num(t_119261) - G.COME_6430); (t291778 / ({ double t291777 = G.STOP2_6431; (t291777 - G.COME_6430); })); }))}; call(G.clamp57_6388, undefined, t291776, uint32_t(1)); }); Value v_119267 = ({ const Value t291779[] = {Value(({ double t291781 = (num(t_119261) - G.GO4_6433); (t291781 / ({ double t291780 = G.OFF4_6434; (t291780 - G.GO4_6433); })); }))}; call(G.clamp57_6388, undefined, t291779, uint32_t(1)); }); Value X_119268 = (less(t_119261, Value(G.GO4_6433), 0) ? ({ const Value t291782[] = {Value(X0_119265), Value(X1_119264), Value((1.0 - Jpow((1.0 - num(u_119266)), 2.3)))}; call(G.mix31_6389, undefined, t291782, uint32_t(3)); }) : Value((X1_119264 + ({ double t291783 = ((num(get(c2_119260, NM(296), SITE(197374))) / 2.0) + 6.0); (t291783 * Jpow(num(v_119267), 2.1)); })))); double lift6_119269 = ((0.34 * (1.0 - num(({ const Value t291784[] = {t_119261, Value((G.STOP2_6431 + 0.35)), Value(G.DOWN2_6432)}; call(G.st3_6391, undefined, t291784, uint32_t(3)); })))) + 0.09); double arm3_119270 = ({ double t291786 = (lift6_119269 * (less(t_119261, Value(G.DOWN2_6432), 0) ? 1.0 : 1.0)); (t291786 + (0.12 * num(({ const Value t291785[] = {t_119261, Value((G.GO4_6433 - 0.5)), Value((G.GO4_6433 + 0.3))}; call(G.st3_6391, undefined, t291785, uint32_t(3)); })))); });
return made(SHAPE(3055), {A3_119262, Value(wb_119263), X_119268, Value(X1_119264), Value(X0_119265), Value(arm3_119270), Value(Jmax(0.0, (lift6_119269 - 0.09))), Value(less(t_119261, Value(G.DOWN2_6432), 1)), Value((less(t_119261, Value(G.COME_6430), 1) && less(t_119261, Value((G.OFF4_6434 + 0.2)), 0)))});
}
// all 185403
Value w22278(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119273 = c[0]; 
return Value((num(({ Value t291794 = ({ const Value t291790 = G.bank6_6437; ({ const Value t291791[] = {c2_119273, Value(0.0)}; invoke(t291790, NM(653), SITE(197376), t291791, uint32_t(2)); }); }); add(t291794, ({ const Value t291792 = G.bank6_6437; ({ const Value t291793[] = {c2_119273, Value(3.0)}; invoke(t291792, NM(653), SITE(197377), t291793, uint32_t(2)); }); })); })) / 2.0));
}
// label 185666
Value w22318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_119357 = ({ Value t292096; t292096 = ({ const Value t292097 = get(self, NM(2380), SITE(197641)); if (t292097.none()) goto L292095; ({ const Value t292098[] = {Value(function(w22319, "", 1, {self}, 2))}; invoke(t292097, NM(208), SITE(197642), t292098, uint32_t(1)); }); }); L292095: t292096; }); bool key7_119358 = ({ const bool t292103 = !!truthy(({ Value t292100; t292100 = get(({ const Value t292101 = get(self, NM(3849), SITE(197643)); const Value t292102 = get(t292101, NM(4429), SITE(197644)); if (t292102.none()) goto L292099; call(t292102, t292101, nullptr, uint32_t(0)); }), NM(112), SITE(197645)); L292099: t292100; })); set(self, NM(112), Value(t292103), SITE(197646)); t292103; });
for (Keys t292104(get(self, NM(4418), SITE(197647))); t292104.next();) { Value id_119360 = t292104.now();
{
(void)({ const Value t292105 = element(get(self, NM(4418), SITE(197648)), id_119360); ({ const Value t292106[] = {TX(5168), Value(toStr(Value(equal(id_119360, get(self, NM(220), SITE(197649))))))}; invoke(t292105, NM(106), SITE(197650), t292106, uint32_t(2)); }); });
(void)({ const Value t292107 = get(element(get(self, NM(4418), SITE(197651)), id_119360), NM(18), SITE(197652)); ({ const Value t292108[] = {TX(2612), Value(equal(id_119360, ({ const Value t292109 = get(self, NM(220), SITE(197653)); truthy(t292109) ? t292109 : get(self, NM(1286), SITE(197654)); })))}; invoke(t292107, NM(19), SITE(197655), t292108, uint32_t(2)); }); });
}
}
(void)({ const Value t292110 = get(get(self, NM(476), SITE(197656)), NM(18), SITE(197657)); ({ const Value t292111[] = {TX(17592), Value(!!truthy(get(self, NM(220), SITE(197658))))}; invoke(t292110, NM(19), SITE(197659), t292111, uint32_t(2)); }); });
(void)({ const Value t292112 = get(get(self, NM(476), SITE(197660)), NM(18), SITE(197661)); ({ const Value t292113[] = {TX(17327), Value(((!!truthy(get(self, NM(220), SITE(197662))) && !truthy(get(self, NM(780), SITE(197663)))) && ({ Value t292115 = get(self, NM(174), SITE(197664)); less(t292115, ({ Value t292114 = G.END_6453; element(t292114, get(self, NM(220), SITE(197665))); }), 0); })))}; invoke(t292112, NM(19), SITE(197666), t292113, uint32_t(2)); }); });
(void)({ Value t292123 = get(self, NM(2322), SITE(197671)); ({ const Value t292122 = (truthy(s2_119357) ? glue({TX(17593), ({ const Value t292121 = ({ Value t292117; t292117 = ({ const Value t292118 = get(self, NM(3849), SITE(197667)); const Value t292119 = get(t292118, NM(554), SITE(197668)); if (t292119.none()) goto L292116; ({ const Value t292120[] = {get(s2_119357, NM(39), SITE(197669))}; call(t292119, t292118, t292120, uint32_t(1)); }); }); L292116: t292117; }); !t292121.none() ? t292121 : get(s2_119357, NM(39), SITE(197670)); }), TX(17594), (key7_119358 ? TX(17595) : TX(5066)), TX(17596)}) : glue({TX(17597), (key7_119358 ? TX(17595) : TX(5066)), TX(17598)})); set(t292123, NM(108), t292122, SITE(197672)); t292122; }); });
return undefined;
}
// step 185704
Value w22321(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_119365 = c[0]; 
if ((!looseEqual(get(self, NM(1427), SITE(197723)), null) && ({ Value t292174 = ({ const Value t292170 = self; const Value t292172 = get(t292170, NM(1427), SITE(197724)); const Value t292173 = add(t292172, dt_119365); set(t292170, NM(1427), t292173, SITE(197725)); t292173; }); less(t292174, Value(G.SIGNED_6455), 1); }))) {
return ({ const Value t292175 = self; ({ const Value t292176[] = {TX(3343)}; invoke(t292175, NM(2037), SITE(197726), t292176, uint32_t(1)); }); });
}
(void)({ const Value t292177 = self; const Value t292179 = get(t292177, NM(790), SITE(197727)); const Value t292180 = add(t292179, dt_119365); set(t292177, NM(790), t292180, SITE(197728)); t292180; });
Value id_119366 = get(self, NM(220), SITE(197729)); Value was_119367 = get(self, NM(174), SITE(197730));
if (truthy(id_119366)) {
{
Value t_119371 = add(get(self, NM(174), SITE(197731)), dt_119365);
if (equal(id_119366, TX(3344))) {
{
(void)({ const Value t292181 = self; invoke(t292181, NM(2000), SITE(197732), nullptr, uint32_t(0)); });
Value live3_119373 = ({ const Value t292183 = get(self, NM(2133), SITE(197733)); !truthy(t292183) ? t292183 : ({ const Value t292182 = get(get(self, NM(3849), SITE(197734)), NM(1139), SITE(197735)); invoke(t292182, NM(2333), SITE(197736), nullptr, uint32_t(0)); }); });
if (truthy(get(self, NM(617), SITE(197737)))) {
(void)({ const Value t292184 = self; const Value t292186 = get(t292184, NM(2363), SITE(197738)); const Value t292187 = add(t292186, dt_119365); set(t292184, NM(2363), t292187, SITE(197739)); t292187; });
} else {
if (truthy((truthy(live3_119373) ? ({ const Value t292188 = get(get(self, NM(3849), SITE(197740)), NM(1139), SITE(197741)); invoke(t292188, NM(293), SITE(197742), nullptr, uint32_t(0)); }) : Value(({ Value t292189 = t_119371; less(t292189, Value((G.START5_6415 + 0.45)), 1); }))))) {
{
(void)({ const bool t292190 = true; set(self, NM(617), Value(t292190), SITE(197743)); t292190; });
(void)({ const double t292191 = 0.0; set(self, NM(2363), Value(t292191), SITE(197744)); t292191; });
(void)({ const double t292193 = ({ Value t292192 = t_119371; Jmax(num(t292192), G.START5_6415); }); set(self, NM(4425), Value(t292193), SITE(197745)); t292193; });
(void)({ const Value t292195 = (t_119371 = Value(({ Value t292194 = t_119371; Jmax(num(t292194), G.START5_6415); }))); set(self, NM(174), t292195, SITE(197746)); t292195; });
}
} else {
if (truthy(({ const Value t292198 = ({ const Value t292197 = live3_119373; !truthy(t292197) ? t292197 : Value(({ Value t292196 = t_119371; less(t292196, Value((G.START5_6415 + 0.42)), 1); })); }); !truthy(t292198) ? t292198 : Value(less(get(self, NM(1567), SITE(197747)), Value(3.0), 0)); }))) {
{
(void)({ const Value t292199 = self; const Value t292201 = get(t292199, NM(1567), SITE(197748)); const Value t292202 = add(t292201, dt_119365); set(t292199, NM(1567), t292202, SITE(197749)); t292202; });
(void)(t_119371 = Value((G.START5_6415 + 0.42)));
}
}
}
}
}
}
(void)({ const Value t292203 = t_119371; set(self, NM(174), t292203, SITE(197750)); t292203; });
Value snd_119372 = get(get(self, NM(3849), SITE(197751)), NM(1113), SITE(197752));
while ((({ Value t292204 = get(self, NM(4020), SITE(197753)); less(t292204, lengthOf(element(G.CUES_6458, id_119366), SITE(197754)), 0); }) && ({ Value t292207 = element(({ Value t292205 = element(G.CUES_6458, id_119366); element(t292205, get(self, NM(4020), SITE(197755))); }), 0.0); less(t292207, ({ Value t292206 = t_119371; add(t292206, Value(G.AHEAD4_6304)); }), 2); }))) {
{
const Value t292213 = listOf(({ Value t292212 = element(G.CUES_6458, id_119366); element(t292212, ({ const Value t292208 = self; const double t292210 = num(get(t292208, NM(4020), SITE(197756))); const double t292211 = (t292210 + 1.0); set(t292208, NM(4020), Value(t292211), SITE(197757)); t292210; })); })); Value at19_119374 = element(t292213, 0.0); Value k_119375 = element(t292213, 1.0); Value dB_119376 = element(t292213, 2.0); Value side8_119377 = element(t292213, 3.0); Value behind6_119378 = element(t292213, 4.0);
if (truthy(snd_119372)) {
{
(void)({ const Value t292214 = (truthy(behind6_119378) ? TX(3121) : TX(4394)); set(snd_119372, NM(673), t292214, SITE(197758)); t292214; });
(void)({ const Value t292215 = snd_119372; ({ const Value t292216[] = {k_119375, dB_119376, side8_119377, Value(function(w22322, "", 0, {at19_119374, self}, 2)), null, made(SHAPE(3060), {behind6_119378})}; invoke(t292215, NM(1103), SITE(197759), t292216, uint32_t(6)); }); });
}
}
}
}
if (({ bool t292218 = less(was_119367, element(G.END_6453, id_119366), 0); !(t292218 == ({ Value t292217 = t_119371; less(t292217, element(G.END_6453, id_119366), 0); })); })) {
(void)({ const Value t292219 = self; invoke(t292219, NM(2168), SITE(197760), nullptr, uint32_t(0)); });
}
}
}
for (Walk t292220(listed({TX(3344), TX(3342), TX(3343)})); t292220.next();) { Value k_119379 = t292220.now();
{
Value a2_119380 = ({ const Value t292221 = element(get(self, NM(3991), SITE(197761)), k_119379); truthy(t292221) ? t292221 : Value(0.0); }); double to2_119381 = (equal(k_119379, id_119366) ? 1.0 : 0.0);
(void)({ Value t292224 = get(self, NM(3991), SITE(197762)); ({ const Value t292223 = ((std::fabs((to2_119381 - num(a2_119380))) < 0.004) ? Value(to2_119381) : add(a2_119380, Value(({ double t292222 = (to2_119381 - num(a2_119380)); (t292222 * (1.0 - std::exp(((-num(dt_119365)) * 7.0)))); })))); put(t292224, k_119379, t292223); t292223; }); });
}
}
Value c2_119368 = get(self, NM(1456), SITE(197763)); Value g_119369 = ({ const Value t292225 = self; invoke(t292225, NM(792), SITE(197764), nullptr, uint32_t(0)); }); double q2_119370 = (1.0 - std::exp(((-num(dt_119365)) * 3.4)));
for (Keys t292226(g_119369); t292226.next();) { Value k_119382 = t292226.now();
(void)({ const Value t292230 = ((std::fabs(({ Value t292229 = element(g_119369, k_119382); (num(t292229) - num(element(c2_119368, k_119382))); })) < 0.0008) ? element(g_119369, k_119382) : ({ Value t292228 = element(c2_119368, k_119382); add(t292228, Value((({ Value t292227 = element(g_119369, k_119382); (num(t292227) - num(element(c2_119368, k_119382))); }) * q2_119370))); })); put(c2_119368, k_119382, t292230); t292230; });
}
(void)({ Value t292233 = get(self, NM(446), SITE(197767)); ({ const double t292232 = Jmin(1.0, num(({ Value t292231 = get(get(self, NM(446), SITE(197765)), NM(829), SITE(197766)); add(t292231, Value((num(dt_119365) / 0.45))); }))); set(t292233, NM(829), Value(t292232), SITE(197768)); t292232; }); });
(void)({ const Value t292234 = self; invoke(t292234, NM(4431), SITE(197769), nullptr, uint32_t(0)); });
return undefined;
}
// held 186870
Value w22472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120049 = c[0]; Value a2_120050 = c[1]; Value t293899 = c[2]; if (t293899.undef()) t293899 = Value(0.0); Value off3_120051 = t293899; 
if (!equal(Value(kindOf(get(a2_120050, NM(761), SITE(199151)))), TX(1960))) {
return undefined;
}
{ Box* i_120052 = box(Value(0.0));
for (bool t293900 = false;; t293900 = true) { if (t293900) { i_120052 = box(i_120052->v); (i_120052->v = Value((num(i_120052->v) + 1.0)));
 } if (!({ Value t293901 = i_120052->v; less(t293901, get(a2_120050, NM(761), SITE(199152)), 0); })) break;
(void)({ const Value t293902 = p_120049; ({ const Value t293903[] = {({ Value t293905 = add(get(a2_120050, NM(7), SITE(199153)), off3_120051); add(t293905, Value((({ Value t293904 = i_120052->v; (num(t293904) - ((num(get(a2_120050, NM(761), SITE(199154))) - 1.0) / 2.0)); }) * 0.007))); }), add(get(a2_120050, NM(8), SITE(199155)), Value(0.006)), Value(function(w22473, "", 1, {Value(reinterpret_cast<uint64_t>(i_120052), 0), self}, 2)), Value((({ Value t293906 = i_120052->v; (num(t293906) - ((num(get(a2_120050, NM(761), SITE(199156))) - 1.0) / 2.0)); }) * 0.11))}; invoke(t293902, NM(664), SITE(199157), t293903, uint32_t(4)); }); });
} }
return undefined;
}
// one11 187439
Value f22547(Value p_120441, double w_120437, double h4_120438, Value k_120435, Value q2_120434) { 
return ({ const Value t294753 = p_120441; ({ const Value t294754[] = {Value((w_120437 / 2.0)), Value((h4_120438 - (0.06 * num(k_120435)))), Value(function(w22548, "", 1, {q2_120434}, 2))}; invoke(t294753, NM(81), SITE(199619), t294754, uint32_t(3)); }); });
}
// function 187963
Value w22625(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120654 = c[0]; 
(void)({ const Value t295319 = p2_120654; ({ const Value t295320[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.16), TX(17829), G.INK21_6516, Value(0.01)}; invoke(t295319, NM(61), SITE(199864), t295320, uint32_t(7)); }); });
{ double i_120655 = 0.0;
for (; (i_120655 < 5.0); (i_120655 = (i_120655 + 1.0))) {
{
(void)({ const Value t295322 = p2_120654; ({ const Value t295323[] = {listed({listed({Value(((-0.07) + (i_120655 * 0.035))), Value(0.14)}), listed({Value(((-0.08) + (i_120655 * 0.04))), Value(0.27)})}), TX(17822), Value(0.008)}; invoke(t295322, NM(117), SITE(199865), t295323, uint32_t(3)); }); });
(void)({ const Value t295324 = p2_120654; ({ const Value t295325[] = {Value(((-0.08) + (i_120655 * 0.04))), Value(0.28), Value(0.022), ({ Value t295326 = listed({TX(17096), TX(17408), TX(17831), TX(17937), TX(17830)}); element(t295326, i_120655); }), G.INK21_6516, Value(0.003)}; invoke(t295324, NM(171), SITE(199866), t295325, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 188513
Value w22719(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120884 = c[0]; 
(void)({ const Value t296053 = p2_120884; ({ const Value t296054[] = {Value(0.01), Value(0.1), Value(0.3), Value(0.08)}; invoke(t296053, NM(239), SITE(200113), t296054, uint32_t(4)); }); });
(void)({ const Value t296055 = p2_120884; ({ const Value t296056[] = {Value(0.0), Value(0.0), Value(0.058), TX(4381), G.INK21_6516, Value(0.004)}; invoke(t296055, NM(171), SITE(200114), t296056, uint32_t(6)); }); });
(void)({ const Value t296057 = p2_120884; ({ const Value t296058[] = {Value(0.0), Value(0.0), Value(0.047), TX(18039), G.INK21_6516, Value(0.002)}; invoke(t296057, NM(171), SITE(200115), t296058, uint32_t(6)); }); });
(void)({ const Value t296059 = p2_120884; ({ const Value t296060[] = {Value((-0.07)), Value((-0.03)), Value(0.03), Value(1.2), Value(5.0), TX(4381), Value(0.013)}; invoke(t296059, NM(275), SITE(200116), t296060, uint32_t(7)); }); });
(void)({ const Value t296061 = p2_120884; ({ const Value t296062[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.6), Value(1.8), TX(18040), Value(0.004)}; invoke(t296061, NM(275), SITE(200117), t296062, uint32_t(7)); }); });
return undefined;
}
// lamppost 189025
Value w22771(const Call& c) { (void)c;     Value p_121088 = c[0]; Value a2_121089 = c[1]; Value y_121090 = c[2]; Value h4_121091 = c[3]; 
(void)({ const Value t296443 = p_121088; ({ const Value t296444[] = {listed({listed({a2_121089, y_121090}), listed({a2_121089, add(y_121090, h4_121091)}), listed({add(a2_121089, Value(0.5)), add(add(y_121090, h4_121091), Value(0.1))})}), TX(1840), Value(0.06)}; invoke(t296443, NM(570), SITE(200377), t296444, uint32_t(3)); }); });
(void)({ const Value t296445 = p_121088; ({ const Value t296446[] = {add(a2_121089, Value(0.36)), add(add(y_121090, h4_121091), Value(0.02)), Value(0.34), Value(0.1), TX(5928)}; invoke(t296445, NM(61), SITE(200378), t296446, uint32_t(5)); }); });
(void)({ const Value t296447 = p_121088; ({ const Value t296448[] = {add(a2_121089, Value(0.4)), add(y_121090, h4_121091), Value(0.26), Value(0.03), TX(18111), Value(0.0)}; invoke(t296447, NM(61), SITE(200379), t296448, uint32_t(6)); }); });
return undefined;
}
// back 189805
Value w22912(const Call& c) { Globals& G = *now_; (void)c;     Value p_121465 = c[0]; Value w_121466 = c[1]; Value h4_121467 = c[2]; 
(void)({ const Value t297569[] = {p_121465, w_121466, h4_121467, made(SHAPE(3152), {Value(1.0), Value(4.9), Value(0.34)})}; call(G.strip3_6608, undefined, t297569, uint32_t(4)); });
(void)({ const Value t297570[] = {p_121465, Value((-0.2)), Value(6.4), Value(0.3), Value(1.5)}; call(G.chainlink_6587, undefined, t297570, uint32_t(5)); });
(void)({ const Value t297571 = p_121465; ({ const Value t297572[] = {Value(4.4), Value(1.1), Value(1.05), Value(0.44), TX(18116)}; invoke(t297571, NM(61), SITE(200888), t297572, uint32_t(5)); }); });
(void)({ const Value t297573 = p_121465; ({ const Value t297574[] = {TX(4460), Value(4.92), Value(1.36), Value(0.13), TX(4131)}; invoke(t297573, NM(174), SITE(200889), t297574, uint32_t(5)); }); });
(void)({ const Value t297575 = p_121465; ({ const Value t297576[] = {TX(18314), Value(4.92), Value(1.19), Value(0.085), TX(17725)}; invoke(t297575, NM(174), SITE(200890), t297576, uint32_t(5)); }); });
(void)({ const Value t297577[] = {p_121465, w_121466, TX(18315), Value(0.3)}; call(G.tarmac2_6537, undefined, t297577, uint32_t(4)); });
return undefined;
}
// over 189912
Value w22930(const Call& c) { (void)c;     Value p_121513 = c[0]; Value t_121514 = c[1]; Value q3_121515 = c[2]; 
if (truthy(({ const Value t297729 = ({ const Value t297723 = q3_121515; ({ const Value t297724[] = {TX(15679), TX(3237)}; invoke(t297723, NM(4441), SITE(200945), t297724, uint32_t(2)); }); }); !truthy(t297729) ? t297729 : Value(equal(({ Value t297726; t297726 = ({ const Value t297728 = ({ const Value t297727 = get(q3_121515, NM(267), SITE(200946)); if (t297727.none()) goto L297725; get(t297727, NM(116), SITE(200947)); }); if (t297728.none()) goto L297725; get(t297728, NM(142), SITE(200948)); }); L297725: t297726; }), TX(3237))); }))) {
{
(void)({ const Value t297730 = p_121513; ({ const Value t297731[] = {Value(7.05), Value(0.75), Value(2.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.9)}; invoke(t297730, NM(524), SITE(200949), t297731, uint32_t(6)); }); });
(void)({ const Value t297732 = p_121513; ({ const Value t297733[] = {Value(6.95), Value(0.8), Value(0.07), TX(17657), Value(0.0)}; invoke(t297732, NM(171), SITE(200950), t297733, uint32_t(5)); }); });
}
}
(void)({ const Value t297734 = p_121513; ({ const Value t297735[] = {Value(4.4), Value(0.55), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t297734, NM(524), SITE(200951), t297735, uint32_t(5)); }); });
return undefined;
}
// finger 190434
Value w23018(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121780 = c[0]; 
return ({ const Value t298408[] = {Value(0.78), Value(0.0), Value(function(w23019, "", 3, {}, 2)), made(SHAPE(3175), {listed({Value(214.0), Value(214.0), Value(216.0)}), listed({listed({Value(0.5), TX(4245), Value((-8.0)), Value(0.5)}), listed({Value(1.4), TX(4720), Value((-16.0)), Value(0.5)})}), Value(function(w23020, "live", 3, {}, 2))})}; call(G.FLAT3_6614, undefined, t298408, uint32_t(4)); });
}
// function 190698
Value w23078(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121971 = c[0]; 
(void)({ const Value t298882 = p3_121971; ({ const Value t298883[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.035), Value(0.11)}), listed({Value((-0.035)), Value(0.11)})}), TX(17408), G.INK22_6571, Value(0.003)}; invoke(t298882, NM(124), SITE(201489), t298883, uint32_t(4)); }); });
(void)({ const Value t298884 = p3_121971; ({ const Value t298885[] = {listed({listed({Value(0.0), Value(0.11)}), listed({Value(0.12), Value(0.2)})}), TX(1864), Value(0.012)}; invoke(t298884, NM(570), SITE(201490), t298885, uint32_t(3)); }); });
return undefined;
}
// host3 191908
Value w23298(const Call& c) { Globals& G = *now_; (void)c;     Value p_122697 = c[0]; Value a2_122698 = c[1]; Value q2_122699 = c[2]; Value o_122700 = c[3]; 
return ({ const Value t300790[] = {p_122697, a2_122698, TX(3635), ({ Obj* t300791 = object(2); copyInto(t300791, ({ const Value t300793 = ({ Value t300792 = G.HOST2_6678; element(t300792, get(q2_122699, NM(104), SITE(202886))); }); truthy(t300793) ? t300793 : get(G.HOST2_6678, NM(799), SITE(202887)); })); copyInto(t300791, o_122700); Value{t300791}; })}; call(G.man2_6526, undefined, t300790, uint32_t(4)); });
}
// live 191915
Value w23303(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122706 = c.fn->held_()[0]; const Value z_122709 = c.fn->held_()[1]; const Value o_122708 = c.fn->held_()[2];  Value p_122714 = c[0]; Value t_122715 = c[1]; 
if (truthy(get(({ Value t300814 = G.LAND3_6692; element(t300814, get(q2_122706, NM(104), SITE(202896))); }), NM(1015), SITE(202897)))) {
(void)({ const Value t300815 = p_122714; ({ const Value t300816[] = {Value(0.0), Value(({ double t300817 = G.FAR16_6660; (t300817 - (G.FAR16_6660 * num(z_122709))); })), Value(function(w23304, "", 1, {q2_122706, t_122715, o_122708}, 2)), Value(0.0), z_122709}; invoke(t300815, NM(664), SITE(202898), t300816, uint32_t(5)); }); });
}
(void)({ const Value t300818 = o_122708; ({ const Value t300819[] = {p_122714, t_122715}; invoke(t300818, NM(1015), SITE(202899), t300819, uint32_t(2)); }); });
return undefined;
}
// function 192047
Value w23331(const Call& c) { Globals& G = *now_; (void)c;   const Value v_122791 = c.fn->held_()[0]; const Value a2_122793 = c.fn->held_()[1];  Value p2_122794 = c[0]; 
return ({ const Value t300967[] = {p2_122794, v_122791, Value(0.0), Value(1.0), made(SHAPE(3232), {Value(true), Value((num(a2_122793) * 3.0))}), Value(0.0001)}; call(G.auto_6530, undefined, t300967, uint32_t(6)); });
}
// live 192071
Value w23337(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122798 = c.fn->held_()[0]; const Value W9_122799 = c.fn->held_()[1]; const double c2_122800 = num(c.fn->held_()[2]); const Value e_122801 = c.fn->held_()[3];  Value p_122803 = c[0]; Value t_122804 = c[1]; 
(void)({ const Value t300982 = ({ const Value t300980 = get(q2_122798, NM(2195), SITE(202966)); ({ const Value t300981[] = {Value(0.0), Value(2.0)}; invoke(t300980, NM(74), SITE(202967), t300981, uint32_t(2)); }); }); ({ const Value t300983[] = {Value(function(w23338, "", 2, {W9_122799, t_122804, p_122803}, 2))}; invoke(t300982, NM(21), SITE(202968), t300983, uint32_t(1)); }); });
(void)({ const Value t300984[] = {p_122803, q2_122798, Value(c2_122800), t_122804, made(SHAPE(986), {Value(1.0)})}; call(G.mine5_6704, undefined, t300984, uint32_t(5)); });
(void)({ const Value t300985[] = {p_122803, add(e_122801, Value(0.6)), TX(3153), made(SHAPE(1200), {t_122804, (less(t_122804, Value(3.6), 0) ? TX(1209) : TX(1237))})}; call(G.man2_6526, undefined, t300985, uint32_t(4)); });
(void)({ const Value t300986[] = {p_122803, add(e_122801, Value(2.0)), q2_122798, made(SHAPE(3089), {t_122804, Value((-1.0)), TX(4996)})}; call(G.host3_6703, undefined, t300986, uint32_t(4)); });
return undefined;
}
// open 192443
Value w23411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(G.Runs_5984, NM(1634), SITE(203267)))) {
{
(void)({ const Value t301459 = get(G.Runs_5984, NM(1634), SITE(203268)); set(self, NM(1634), t301459, SITE(203269)); t301459; });
(void)({ const Value t301460 = TX(2); set(G.Runs_5984, NM(1634), t301460, SITE(203270)); t301460; });
}
}
(void)({ const Value t301463 = ({ const Value t301461 = get(get(self, NM(3849), SITE(203271)), NM(1637), SITE(203272)); ({ const Value t301462[] = {TX(5098), null}; invoke(t301461, NM(75), SITE(203273), t301462, uint32_t(2)); }); }); set(self, NM(103), t301463, SITE(203274)); t301463; });
if (truthy(({ const Value t301465 = get(self, NM(103), SITE(203275)); !truthy(t301465) ? t301465 : Value(({ Value t301464 = get(get(self, NM(103), SITE(203276)), NM(296), SITE(203277)); !equal(t301464, Value(G.VERSION_5698)); })); }))) {
(void)({ const Value t301466 = f5955(get(self, NM(103), SITE(203278))); set(self, NM(103), t301466, SITE(203279)); t301466; });
}
if (truthy(get(self, NM(103), SITE(203280)))) {
(void)f5949(get(self, NM(103), SITE(203281)));
}
(void)({ const Value t301467 = self; invoke(t301467, NM(1111), SITE(203282), nullptr, uint32_t(0)); });
(void)({ const Value t301468 = listed({TX(3165)}); set(self, NM(81), t301468, SITE(203283)); t301468; });
if (equal(({ Value t301470; t301470 = ({ const Value t301472 = ({ const Value t301471 = get(self, NM(103), SITE(203284)); if (t301471.none()) goto L301469; get(t301471, NM(2239), SITE(203285)); }); if (t301472.none()) goto L301469; get(t301472, NM(83), SITE(203286)); }); L301469: t301470; }), TX(3296))) {
(void)({ const Value t301473 = self; invoke(t301473, NM(4459), SITE(203287), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t301475; t301475 = ({ const Value t301477 = ({ const Value t301476 = get(self, NM(103), SITE(203288)); if (t301476.none()) goto L301474; get(t301476, NM(2239), SITE(203289)); }); if (t301477.none()) goto L301474; get(t301477, NM(176), SITE(203290)); }); L301474: t301475; }))) {
{
(void)eraseName(get(get(self, NM(103), SITE(203291)), NM(2239), SITE(203292)), NM(176));
(void)({ const Value t301479 = ({ Value t301478 = get(self, NM(103), SITE(203293)); f5905(t301478, made(SHAPE(3241), {null, Value(0.0)})); }); set(self, NM(103), t301479, SITE(203294)); t301479; });
(void)({ const Value t301480 = self; invoke(t301480, NM(35), SITE(203295), nullptr, uint32_t(0)); });
(void)({ const Value t301481 = TX(18882); set(self, NM(1634), t301481, SITE(203296)); t301481; });
}
}
}
(void)({ const Value t301482 = null; set(self, NM(596), t301482, SITE(203297)); t301482; });
(void)({ const Value t301483 = self; invoke(t301483, NM(2334), SITE(203298), nullptr, uint32_t(0)); });
(void)({ const Value t301484 = get(self, NM(4455), SITE(203299)); invoke(t301484, NM(1140), SITE(203300), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(103), SITE(203301)))) {
(void)({ const Value t301485 = self; invoke(t301485, NM(2095), SITE(203302), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(767), SITE(203303)), NM(220), SITE(203304)))) {
(void)({ const Value t301486 = get(self, NM(767), SITE(203305)); invoke(t301486, NM(1049), SITE(203306), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(2235), SITE(203307)), NM(220), SITE(203308)))) {
(void)({ const Value t301487 = get(self, NM(2235), SITE(203309)); invoke(t301487, NM(1049), SITE(203310), nullptr, uint32_t(0)); });
}
(void)({ const Value t301488 = self; invoke(t301488, NM(451), SITE(203311), nullptr, uint32_t(0)); });
return undefined;
}
// function 192844
Value w23475(const Call& c) { (void)c;     Value o_123088 = c[0]; const Value t302132 = listOf(c[1]); Value k_123089 = element(t302132, 0.0); Value v_123090 = element(t302132, 1.0); 
return ({ ({ const Value t302134 = add(({ const Value t302133 = element(o_123088, k_123089); truthy(t302133) ? t302133 : Value(0.0); }), v_123090); put(o_123088, k_123089, t302134); t302134; }); (o_123088); });
}
// rivalData 193582
Value w23663(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6759, NM(2550), SITE(205283));
}
// live2 194324
Value w23720(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S43_6759, NM(2536), SITE(205844)), NM(1015), SITE(205845))));
}
// function 195177
Value w23867(const Call& c) { (void)c;     Value b_123705 = c[0]; 
return ({ const Value t304625 = b_123705; ({ const Value t304626[] = {Value(function(w23868, "", 1, {}, 2))}; invoke(t304625, NM(206), SITE(206461), t304626, uint32_t(1)); }); });
}
// display 195273
Value w23920(const Call& c) { Globals& G = *now_; (void)c;      
Value sd_123794 = ({ const Value t304962 = get(get(G.S43_6759, NM(233), SITE(206772)), NM(271), SITE(206773)); truthy(t304962) ? t304962 : G.SIDE_STD_117; });
(void)({ Value t304968 = G.OPT_6990; ({ const Value t304967 = made(SHAPE(3278), {TX(19487), ({ const Value t304965 = ({ const Value t304963 = global(NM(50), SITE(206774)); ({ const Value t304964[] = {G.SIDE_116}; invoke(t304963, NM(71), SITE(206775), t304964, uint32_t(1)); }); }); ({ const Value t304966[] = {Value(function(w23921, "", 1, {}, 2))}; invoke(t304965, NM(16), SITE(206776), t304966, uint32_t(1)); }); }), sd_123794}); set(t304968, NM(271), t304967, SITE(206777)); t304967; }); });
return glue({({ const Value t304969[] = {({ const Value t304970[] = {TX(19375), glue({call(G.onScreen_7032, undefined, nullptr, uint32_t(0)), ({ const Value t304971[] = {TX(19488), TX(19489), listed({TX(19490), TX(19491)}), get(get(G.S43_6759, NM(233), SITE(206778)), NM(424), SITE(206779))}; call(G.ask_7005, undefined, t304971, uint32_t(4)); }), (truthy(get(get(G.S43_6759, NM(233), SITE(206783)), NM(424), SITE(206784))) ? TX(2) : ({ const Value t304972[] = {TX(19492), TX(19493), ({ Arr* t304973 = array(2); t304973->push(TX(14357)); spread(t304973, ({ const Value t304974 = G.EXTRA_176; ({ const Value t304975[] = {Value(function(w23922, "", 1, {}, 2))}; invoke(t304974, NM(16), SITE(206780), t304975, uint32_t(1)); }); })); Value{t304973}; }), get(get(G.S43_6759, NM(233), SITE(206781)), NM(2290), SITE(206782))}; call(G.ask_7005, undefined, t304972, uint32_t(4)); })), ({ const Value t304976[] = {TX(79), TX(19494), ({ const Value t304977[] = {TX(265), TX(79), glue({lengthOf(sd_123794, SITE(206785)), TX(19495)}), TX(19487)}; call(G.hit2_7004, undefined, t304977, uint32_t(4)); }), TX(19496)}; call(G.line9_7003, undefined, t304976, uint32_t(4)); }), ({ const Value t304978[] = {TX(19497), TX(19498), listed({TX(19490), TX(19499), TX(19500), TX(19501), TX(19297)}), get(get(G.S43_6759, NM(233), SITE(206786)), NM(189), SITE(206787)), (truthy(get(get(G.S43_6759, NM(2536), SITE(206788)), NM(189), SITE(206789))) ? TX(2) : TX(19502))}; call(G.ask_7005, undefined, t304978, uint32_t(5)); }), ({ const Value t304979[] = {TX(19503), TX(19504), listed({TX(19505), TX(19506), TX(19490)}), get(get(G.S43_6759, NM(233), SITE(206790)), NM(1077), SITE(206791)), ({ Value t304984 = listed({TX(2), TX(19507), glue({TX(19508), ({ const Value t304982 = ({ const Value t304980 = listed({TX(5420), TX(5225), TX(5297), TX(2823), TX(2826), TX(5322)}); ({ const Value t304981[] = {Value(function(w23923, "", 1, {}, 2))}; invoke(t304980, NM(16), SITE(206792), t304981, uint32_t(1)); }); }); ({ const Value t304983[] = {TX(2834)}; invoke(t304982, NM(17), SITE(206793), t304983, uint32_t(1)); }); }), TX(2883)})}); element(t304984, get(get(G.S43_6759, NM(233), SITE(206794)), NM(1077), SITE(206795))); })}; call(G.ask_7005, undefined, t304979, uint32_t(5)); }), ({ const Value t304985[] = {TX(19509), TX(19510), listed({TX(19297), TX(19511), TX(19512)}), get(get(G.tour_7077, NM(76), SITE(206796)), NM(682), SITE(206797)), TX(19513)}; call(G.ask_7005, undefined, t304985, uint32_t(5)); }), ({ const Value t304986[] = {TX(19514), TX(19515), listed({TX(19297), TX(19298)}), get(get(G.S43_6759, NM(233), SITE(206798)), NM(91), SITE(206799)), TX(19516)}; call(G.ask_7005, undefined, t304986, uint32_t(5)); })})}; call(G.group7_7008, undefined, t304970, uint32_t(2)); }), ({ Value t304998 = ({ const Value t304987[] = {TX(19517), call(G.onHands_7033, undefined, nullptr, uint32_t(0))}; call(G.group7_7008, undefined, t304987, uint32_t(2)); }); add(t304998, ({ const Value t304988[] = {TX(19347), glue({({ const Value t304989[] = {TX(19518), TX(19519), G.SENSE_322, get(get(G.S43_6759, NM(233), SITE(206800)), NM(2857), SITE(206801)), ({ Value t304990 = listed({TX(19520), TX(19521), TX(19522), TX(19523)}); element(t304990, get(get(G.S43_6759, NM(233), SITE(206802)), NM(2857), SITE(206803))); })}; call(G.ask_7005, undefined, t304989, uint32_t(5)); }), (truthy(get(get(G.S43_6759, NM(233), SITE(206806)), NM(2857), SITE(206807))) ? ({ const Value t304993 = ({ const Value t304991 = listed({TX(1564), TX(6826)}); ({ const Value t304992[] = {Value(function(w23924, "", 1, {}, 2))}; invoke(t304991, NM(16), SITE(206804), t304992, uint32_t(1)); }); }); ({ const Value t304994[] = {TX(2)}; invoke(t304993, NM(17), SITE(206805), t304994, uint32_t(1)); }); }) : TX(2)), ({ const Value t304995[] = {TX(19524), TX(19525), listed({TX(19297), TX(19526), TX(19461)}), get(get(G.S43_6759, NM(233), SITE(206808)), NM(2572), SITE(206809)), ({ Value t304996 = listed({TX(19527), TX(19528), TX(19529)}); element(t304996, get(get(G.S43_6759, NM(233), SITE(206810)), NM(2572), SITE(206811))); })}; call(G.ask_7005, undefined, t304995, uint32_t(5)); }), ({ const Value t304997[] = {TX(19530), TX(19531), listed({TX(19297), TX(19298)}), get(get(G.S43_6759, NM(233), SITE(206812)), NM(4295), SITE(206813)), TX(19532)}; call(G.ask_7005, undefined, t304997, uint32_t(5)); })})}; call(G.group7_7008, undefined, t304988, uint32_t(2)); })); })}; call(G.cols2_7009, undefined, t304969, uint32_t(2)); })});
}
// function 195645
Value w24013(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305730 = G.pa_6741; ({ const Value t305731[] = {Value(2.0), TX(19159)}; invoke(t305730, NM(1173), SITE(207374), t305731, uint32_t(2)); }); });
}
// function 195819
Value w24024(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t305750 = TX(5138); set(G.pick6_7087, NM(478), t305750, SITE(207410)); t305750; });
(void)call(G.keepPick_7088, undefined, nullptr, uint32_t(0));
(void)f6857(TX(3025), undefined);
return undefined;
}
// point 196437
Value w24132(const Call& c) { Globals& G = *now_; (void)c;     Value e_124027 = c[0]; 
(void)({ Value t306144; t306144 = ({ const Value t306146 = ({ const Value t306145 = G.focusOn_7120; if (t306145.none()) goto L306143; get(t306145, NM(18), SITE(207771)); }); ({ const Value t306147[] = {TX(31)}; invoke(t306146, NM(2581), SITE(207772), t306147, uint32_t(1)); }); }); L306143: t306144; });
if ((G.grip_7121 && !equal(e_124027, G.focusOn_7120))) {
(void)f6888();
}
(void)(G.focusOn_7120 = e_124027);
if (truthy(e_124027)) {
{
(void)({ const Value t306148 = get(e_124027, NM(18), SITE(207773)); ({ const Value t306149[] = {TX(31)}; invoke(t306148, NM(307), SITE(207774), t306149, uint32_t(1)); }); });
if (!truthy(({ const Value t306150[] = {e_124027}; call(G.typing_7123, undefined, t306150, uint32_t(1)); }))) {
(void)({ const Value t306151 = e_124027; ({ const Value t306152[] = {made(SHAPE(3047), {Value(true)})}; invoke(t306151, NM(3733), SITE(207775), t306152, uint32_t(1)); }); });
}
(void)({ const Value t306153 = e_124027; ({ const Value t306154[] = {made(SHAPE(2525), {TX(14151), TX(14151)})}; invoke(t306153, NM(3875), SITE(207776), t306154, uint32_t(1)); }); });
Value p_124028 = ({ const Value t306155[] = {e_124027}; call(G.rollOf_7124, undefined, t306155, uint32_t(1)); });
if (truthy(p_124028)) {
{
Value r4_124029 = ({ const Value t306156 = e_124027; invoke(t306156, NM(11), SITE(207777), nullptr, uint32_t(0)); }); Value q2_124030 = ({ const Value t306157 = p_124028; invoke(t306157, NM(11), SITE(207778), nullptr, uint32_t(0)); });
if (({ Value t306158 = get(r4_124029, NM(13), SITE(207779)); less(t306158, add(get(q2_124030, NM(13), SITE(207780)), Value(8.0)), 0); })) {
(void)({ const Value t306159 = p_124028; ({ const Value t306160[] = {Value(0.0), Value((({ Value t306161 = get(r4_124029, NM(13), SITE(207781)); (num(t306161) - num(get(q2_124030, NM(13), SITE(207782)))); }) - 8.0))}; invoke(t306159, NM(4470), SITE(207783), t306160, uint32_t(2)); }); });
} else {
if (({ Value t306162 = get(r4_124029, NM(2080), SITE(207784)); less(t306162, Value((num(get(q2_124030, NM(2080), SITE(207785))) - 8.0)), 1); })) {
(void)({ const Value t306163 = p_124028; ({ const Value t306164[] = {Value(0.0), Value(({ double t306167 = (({ Value t306165 = get(r4_124029, NM(2080), SITE(207786)); (num(t306165) - num(get(q2_124030, NM(2080), SITE(207787)))); }) + 8.0); Jmin(t306167, (({ Value t306166 = get(r4_124029, NM(13), SITE(207788)); (num(t306166) - num(get(q2_124030, NM(13), SITE(207789)))); }) - 8.0)); }))}; invoke(t306163, NM(4470), SITE(207790), t306164, uint32_t(2)); }); });
}
}
if ((less(get(p_124028, NM(2575), SITE(207791)), Value(0.0), 1) && ({ Value t306171 = ({ double t306170 = ({ Value t306169 = get(({ const Value t306168 = e_124027; invoke(t306168, NM(11), SITE(207792), nullptr, uint32_t(0)); }), NM(2080), SITE(207793)); (num(t306169) - num(get(q2_124030, NM(13), SITE(207794)))); }); add(Value(t306170), get(p_124028, NM(2575), SITE(207795))); }); less(t306171, Value((num(get(p_124028, NM(3880), SITE(207796))) * 0.6)), 0); }))) {
(void)({ const double t306172 = 0.0; set(p_124028, NM(2575), Value(t306172), SITE(207797)); t306172; });
}
}
}
}
}
return undefined;
}
// function 196505
Value w24140(const Call& c) { (void)c;     Value e_124047 = c[0]; 
return ({ const Value t306242 = ({ const Value t306238 = e_124047; ({ const Value t306239[] = {TX(5133)}; invoke(t306238, NM(2602), SITE(207830), t306239, uint32_t(1)); }); }); !truthy(t306242) ? t306242 : Value(!truthy(({ const Value t306240 = e_124047; ({ const Value t306241[] = {TX(19777)}; invoke(t306240, NM(2567), SITE(207831), t306241, uint32_t(1)); }); }))); });
}
// function 196553
Value w24162(const Call& c) { (void)c;   const Value l_124071 = c.fn->held_()[0];  Value b_124072 = c[0]; 
return ({ const Value t306325 = get(b_124072, NM(18), SITE(207884)); ({ const Value t306326[] = {TX(5276), ({ const Value t306327 = l_124071; ({ const Value t306328[] = {({ const Value t306329 = get(get(b_124072, NM(105), SITE(207885)), NM(296), SITE(207886)); ({ const Value t306330[] = {Value(1.0)}; invoke(t306329, NM(74), SITE(207887), t306330, uint32_t(1)); }); })}; invoke(t306327, NM(443), SITE(207888), t306328, uint32_t(1)); }); })}; invoke(t306325, NM(19), SITE(207889), t306326, uint32_t(2)); }); });
}
// function 196594
Value w24188(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306353[] = {G.againT_7140}; call(global(NM(1327), SITE(207905)), undefined, t306353, uint32_t(1)); });
}
// function 196605
Value w24194(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306363 = ({ const Value t306361 = ({ const Value t306358[] = {Value((-1.0))}; call(G.across3_7144, undefined, t306358, uint32_t(1)); }); truthy(t306361) ? t306361 : ({ const Value t306360 = call(G.still12_7143, undefined, nullptr, uint32_t(0)); !truthy(t306360) ? t306360 : ({ const Value t306359[] = {Value((-1.0))}; call(G.turn7_7145, undefined, t306359, uint32_t(1)); }); }); }); truthy(t306363) ? t306363 : ({ const bool t306362 = !equal(get(G.S43_6759, NM(1221), SITE(207910)), TX(52)); !t306362 ? Value(t306362) : call(G.cycBox_6964, undefined, nullptr, uint32_t(0)); }); });
}
// what 197700
Value w24249(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.pick6_7087, NM(478), SITE(208264)), TX(5138)) ? TX(5138) : TX(3354));
}
void endOf49() {}
extern const Place PLACES49[] = {{(const void*)f61, "keysigns.js:20 keyword"},
{(const void*)f175, "bodylight.js:22 build"},
{(const void*)f183, "bodylight.js:60 tube"},
{(const void*)w186, "bones.js:13 function"},
{(const void*)f188, "bones.js:24 parts3"},
{(const void*)w229, "carpipes.js:25 function"},
{(const void*)f422, "trains.js:10 trainAt"},
{(const void*)f425, "puff.js:16 puff"},
{(const void*)f436, "shadows.js:28 h4"},
{(const void*)w461, "mould.js:34 lineTo"},
{(const void*)w465, "mould.js:36 bezierCurveTo"},
{(const void*)w503, "germanykit.js:32 shine"},
{(const void*)f573, "germanydom.js:38 r4"},
{(const void*)f580, "germanystation.js:117 lit8"},
{(const void*)f585, "alpsview.js:14 X"},
{(const void*)f590, "alpsview.js:27 r4"},
{(const void*)w738, "road.js:172 function"},
{(const void*)f846, "roadfine.js:49 bust"},
{(const void*)f911, "massif.js:23 lit8"},
{(const void*)w958, "figure.js:175 function"},
{(const void*)w1287, "restplace.js:43 function"},
{(const void*)f1305, "restplace.js:63 tree"},
{(const void*)g1322, "stationlocal.js:14 hop"}, {(const void*)w1322, "stationlocal.js:14 hop"},
{(const void*)g1409, "stationlocal.js:103 function"}, {(const void*)w1409, "stationlocal.js:103 function"},
{(const void*)w1506, "stationlocal.js:161 function"},
{(const void*)g1520, "stationwild.js:8 police"}, {(const void*)w1520, "stationwild.js:8 police"},
{(const void*)g1559, "stationwild.js:27 function"}, {(const void*)w1559, "stationwild.js:27 function"},
{(const void*)g1712, "stationrest.js:60 function"}, {(const void*)w1712, "stationrest.js:60 function"},
{(const void*)g1743, "stationrest.js:73 function"}, {(const void*)w1743, "stationrest.js:73 function"},
{(const void*)w1788, "stationmoonrest.js:40 function"},
{(const void*)f1818, "stationmoon.js:10 moon"},
{(const void*)g1961, "cloudpaint.js:58 box11"}, {(const void*)w1961, "cloudpaint.js:58 box11"},
{(const void*)f2027, "drift.js:13 here3"},
{(const void*)w2089, "roadcut.js:43 function"},
{(const void*)f2446, "roadview.js:651 h5"}, {(const void*)w2446, "roadview.js:651 h5"},
{(const void*)f2545, "roadview.js:850 puff3"},
{(const void*)f2556, "roadview.js:881 zOf2"},
{(const void*)w2559, "roadview.js:889 lit"},
{(const void*)f2566, "roadview.js:893 at19"},
{(const void*)w2646, "roadview.js:329 asphaltOf"},
{(const void*)w2704, "roadview.js:938 function"},
{(const void*)w2756, "tow.js:10 function"},
{(const void*)w2760, "nevadaview.js:67 function"},
{(const void*)f2764, "nevadaview.js:81 tint4"},
{(const void*)w2822, "nevadaland.js:34 function"},
{(const void*)w2881, "nevadaland.js:139 function"},
{(const void*)w2966, "africahouses.js:15 rondavel"},
{(const void*)f3048, "stalls.js:45 hung2"},
{(const void*)f3115, "asiaview.js:175 r4"},
{(const void*)f3177, "asiaplaces.js:76 either3"},
{(const void*)f3326, "floridaplaces.js:69 cane"},
{(const void*)f3350, "floridaplaces.js:122 p"},
{(const void*)f3362, "floridacity.js:28 r4"},
{(const void*)f3420, "mooncity.js:36 lift2"},
{(const void*)f3442, "mooncity.js:63 t"}, {(const void*)w3442, "mooncity.js:63 t"},
{(const void*)w3559, "mooncity.js:193 function"},
{(const void*)f3586, "mooncity.js:231 one11"},
{(const void*)f3634, "moonsky.js:85 flash2"},
{(const void*)w3651, "moonlockview.js:89 function"},
{(const void*)f3669, "moonlockview.js:111 G22"},
{(const void*)f3747, "japankit.js:126 y"},
{(const void*)w3836, "japantokyo.js:135 function"},
{(const void*)w3863, "japantokyo.js:167 function"},
{(const void*)w4022, "stamps.js:66 function"},
{(const void*)w4027, "coarse.js:13 function"},
{(const void*)f4049, "coarse.js:59 h4"},
{(const void*)f4066, "coarse.js:95 foot8"},
{(const void*)w4124, "earth.js:65 function"},
{(const void*)w4140, "earth.js:75 function"},
{(const void*)f4179, "earth.js:100 G22"}, {(const void*)w4179, "earth.js:100 G22"},
{(const void*)f4187, "earth.js:115 rows6"},
{(const void*)w4200, "gorge.js:13 function"},
{(const void*)f4383, "portal.js:54 f3"},
{(const void*)f4433, "fans.js:35 P15"},
{(const void*)f4498, "mend.js:17 lines7"},
{(const void*)f4543, "stop.js:18 line10"},
{(const void*)w4567, "form3.js:17 function"},
{(const void*)w4631, "form3.js:151 hull32"},
{(const void*)w4658, "form3.js:127 function"},
{(const void*)w4803, "storypeople.js:35 function"},
{(const void*)f4828, "meet.js:16 arena"}, {(const void*)w4828, "meet.js:16 arena"},
{(const void*)f4984, "wetland.js:13 lev"},
{(const void*)w5044, "solid.js:8 function"},
{(const void*)w5055, "solid.js:12 function"},
{(const void*)w5135, "solid.js:73 f3"},
{(const void*)w5157, "solid.js:81 function"},
{(const void*)w5178, "solid.js:88 function"},
{(const void*)f5311, "rear.js:23 line10"},
{(const void*)f5334, "rear.js:76 at20"},
{(const void*)w5386, "carbook.js:20 function"},
{(const void*)f5522, "jpg.js:6 tree4"},
{(const void*)w5660, "builder.js:136 function"},
{(const void*)w5753, "career.js:75 function"},
{(const void*)f5889, "career.js:739 othersRun"},
{(const void*)w5935, "career.js:874 function"},
{(const void*)w5962, "career.js:929 function"},
{(const void*)w6161, "shopollie.js:66 function"},
{(const void*)w6240, "shopdrive.js:40 function"},
{(const void*)f6265, "shophome.js:41 still11"}, {(const void*)w6265, "shophome.js:41 still11"},
{(const void*)w6318, "shophome.js:71 function"},
{(const void*)f6382, "shopshed.js:163 x"},
{(const void*)w6393, "shopshed.js:173 function"},
{(const void*)f6461, "shopshed.js:257 landed"}, {(const void*)w6461, "shopshed.js:257 landed"},
{(const void*)w6534, "shoppaint.js:47 function"},
{(const void*)w6626, "shopacts.js:147 function"},
{(const void*)w6803, "main.js:19 function"},
{(const void*)w6816, "main.js:77 function"},
{(const void*)w6876, "main.js:569 function"},
{(const void*)w7061, "draw.js:253 setCar"},
{(const void*)w7091, "draw.js:290 function"},
{(const void*)w7095, "draw.js:291 function"},
{(const void*)w7112, "draw.js:319 push"},
{(const void*)w7120, "draw.js:340 function"},
{(const void*)w7181, "dials2.js:68 back"},
{(const void*)w7335, "dials2.js:465 back"},
{(const void*)w7342, "swaps.js:420 doomOf"},
{(const void*)w7354, "dials.js:36 constructor"},
{(const void*)w7469, "dials.js:241 back"},
{(const void*)w7491, "dials.js:304 front"},
{(const void*)w7512, "dials.js:343 V"},
{(const void*)w7544, "dials.js:401 function"},
{(const void*)w7642, "dials.js:582 wear"},
{(const void*)w7766, "clocks.js:275 function"},
{(const void*)f8023, "threewheel.js:13 p"},
{(const void*)w8331, "traffic.js:510 lid"},
{(const void*)w8453, "eight.js:15 hull"},
{(const void*)w8555, "bones.js:20 HAND"},
{(const void*)w8556, "bones.js:21 LEG"},
{(const void*)w8745, "young.js:338 rear"},
{(const void*)w8804, "bikes.js:32 disc"},
{(const void*)w8819, "bikes.js:181 rear"},
{(const void*)w8853, "street.js:73 front"},
{(const void*)w8857, "street.js:102 draw"},
{(const void*)w8928, "icons.js:34 wheelM"},
{(const void*)f8966, "icons.js:495 X"},
{(const void*)w8991, "tells.js:6 form"},
{(const void*)w9078, "cars2.js:270 rear"},
{(const void*)w9085, "cars2.js:372 bonnet"},
{(const void*)w9148, "hoods.js:46 draw"},
{(const void*)w9199, "hoods.js:110 draw"},
{(const void*)w9286, "eight.js:9 door"},
{(const void*)w9412, "form.js:37 beginPath"},
{(const void*)w9414, "form.js:38 lineTo"},
{(const void*)w9427, "form.js:43 rotate"},
{(const void*)w9470, "townside.js:59 edge7"},
{(const void*)w9491, "townside.js:85 high4"},
{(const void*)w9499, "townside.js:88 function"},
{(const void*)w9545, "germanykit.js:43 doyOf"},
{(const void*)w9604, "germanyview.js:83 mirror4"},
{(const void*)w9715, "germanydom.js:102 regions"},
{(const void*)w9734, "pumproofs.js:24 asia"},
{(const void*)w9741, "pumproofs.js:30 thick"},
{(const void*)w9852, "alpsview.js:50 redtrain"},
{(const void*)f9853, "alpsview.js:51 H7"},
{(const void*)w10040, "germanyland.js:8 mesa"},
{(const void*)w10095, "germanyland.js:109 function"},
{(const void*)w10238, "bends.js:8 feelOf"},
{(const void*)w10408, "roadfast.js:55 function"},
{(const void*)w10444, "roadclose.js:41 function"},
{(const void*)w10537, "roadhand.js:20 along"},
{(const void*)w10646, "traffic.js:23 pace"},
{(const void*)w10647, "traffic.js:25 wish"},
{(const void*)w10805, "roadage.js:116 function"},
{(const void*)w10827, "roadage.js:151 dirt2"},
{(const void*)w10848, "roadage.js:174 bumps"},
{(const void*)w10999, "fauna.js:108 reach_"},
{(const void*)w11053, "roadside.js:16 signOff"},
{(const void*)w11072, "roadside.js:56 rail"},
{(const void*)w11212, "stationkinds.js:129 function"},
{(const void*)w11227, "roadstop.js:74 flat4"},
{(const void*)w11236, "roadstop.js:98 shop"},
{(const void*)w11296, "restplace.js:62 reach4"},
{(const void*)w11310, "stationlocal.js:17 function"},
{(const void*)w11342, "stationrest.js:29 function"},
{(const void*)w11350, "stationrest.js:34 wc"},
{(const void*)g11423, "stationplays.js:112 function"}, {(const void*)w11423, "stationplays.js:112 function"},
{(const void*)g11440, "stationplays.js:122 function"}, {(const void*)w11440, "stationplays.js:122 function"},
{(const void*)g11444, "stationplays.js:125 function"}, {(const void*)w11444, "stationplays.js:125 function"},
{(const void*)w11536, "stationlife.js:125 function"},
{(const void*)w11618, "stationlife.js:220 function"},
{(const void*)w11620, "stationlife.js:223 pieces"},
{(const void*)w11694, "stationlife.js:267 bubble"},
{(const void*)w11826, "shopthings.js:1 stand"},
{(const void*)w11842, "cloudpaint.js:19 fb"},
{(const void*)w12016, "wild.js:30 paint"},
{(const void*)w12023, "wild.js:54 broken"},
{(const void*)w12051, "wild.js:91 function"},
{(const void*)w12075, "wild.js:139 function"},
{(const void*)w12121, "weatherview.js:89 function"},
{(const void*)w12284, "shopwrecks.js:77 function"},
{(const void*)w12350, "roaddust.js:18 constructor"},
{(const void*)w12386, "roadpaint.js:13 mixc_"},
{(const void*)w12391, "skytable.js:5 un"},
{(const void*)w12477, "roadview.js:133 crown"},
{(const void*)w12482, "roadview.js:138 function"},
{(const void*)w12495, "roadview.js:151 function"},
{(const void*)w12512, "roadview.js:177 area4"},
{(const void*)w12541, "alpssights.js:37 isola"},
{(const void*)w12670, "alpsland.js:34 function"},
{(const void*)f12683, "alpsland.js:70 r4"}, {(const void*)w12683, "alpsland.js:70 r4"},
{(const void*)w12823, "nevadaview.js:20 function"},
{(const void*)w12976, "nevadaview.js:352 roof"},
{(const void*)w13021, "nevadaland.js:100 hue2"},
{(const void*)w13052, "nevadaregions.js:6 night"},
{(const void*)w13092, "nevadathird.js:4 warm9"},
{(const void*)w13135, "nevadasights.js:36 function"},
{(const void*)w13227, "nevadasights.js:139 haulroad"},
{(const void*)w13411, "nevadacity.js:8 function"},
{(const void*)w13467, "nevadacity.js:144 function"},
{(const void*)w13468, "nevadacity.js:145 behind3"},
{(const void*)w13493, "africaplants.js:4 stick2"},
{(const void*)w13586, "africalittles.js:33 each"},
{(const void*)w13784, "stalls.js:18 function"},
{(const void*)w13854, "africamarket.js:44 mats"},
{(const void*)w13901, "asiaview.js:42 palm4"},
{(const void*)f13971, "asiaview.js:249 w"},
{(const void*)w13972, "asiaview.js:253 pagoda"},
{(const void*)w14150, "asiaplaces.js:208 villagemosque"},
{(const void*)w14247, "africaplaces.js:156 function"},
{(const void*)w14310, "africaplaces.js:235 bootdancers"},
{(const void*)w14335, "africa.js:32 byCape"},
{(const void*)w14484, "asia.js:54 species"},
{(const void*)w14531, "floridaview.js:30 slashpine"},
{(const void*)f14551, "floridaview.js:137 q2"},
{(const void*)w14569, "floridaview.js:165 function"},
{(const void*)w14691, "floridaview.js:351 room"},
{(const void*)f14782, "floridaplaces.js:197 edge7"},
{(const void*)w14785, "floridaplaces.js:202 function"},
{(const void*)w14786, "floridaplaces.js:204 oakcamp"},
{(const void*)w15099, "moontown.js:44 function"},
{(const void*)w15118, "moontown.js:62 clock"},
{(const void*)w15154, "moontown.js:106 pong"},
{(const void*)f15234, "mooncity.js:240 s2"}, {(const void*)w15234, "mooncity.js:240 s2"},
{(const void*)w15340, "moonstation.js:34 rock"},
{(const void*)w15382, "dreamview.js:54 behind5"},
{(const void*)w15516, "japankit.js:96 twigs"},
{(const void*)w15531, "japankit.js:105 function"},
{(const void*)f15648, "japanplaces.js:35 X"},
{(const void*)f15655, "japanplaces.js:40 g"},
{(const void*)f15663, "japanplaces.js:43 y"},
{(const void*)w15708, "japanplaces.js:94 tetra"},
{(const void*)w15746, "japanlittles.js:40 DAYTIME"},
{(const void*)w15765, "japanlittles.js:67 ricework"},
{(const void*)w15816, "japanlittles.js:117 surfers"},
{(const void*)w15835, "japanlittles.js:136 bearsign"},
{(const void*)w15899, "japan.js:19 hills3"},
{(const void*)w15992, "stamps.js:32 noon2"},
{(const void*)w16034, "bridges.js:8 function"},
{(const void*)w16078, "shuto.js:4 function"},
{(const void*)w16230, "sites.js:33 gable"},
{(const void*)w16245, "sites.js:55 truck"},
{(const void*)w16284, "sites.js:111 perch"},
{(const void*)w16482, "moon.js:44 build"},
{(const void*)f16487, "moon.js:48 g"},
{(const void*)w16588, "moon.js:133 function"},
{(const void*)w16597, "moon.js:139 function"},
{(const void*)f16678, "moon.js:173 left"},
{(const void*)w16745, "form3.js:46 curled"},
{(const void*)w16833, "loose.js:45 bit"},
{(const void*)w16894, "scene.js:35 with"},
{(const void*)w16949, "scene.js:126 dip"},
{(const void*)w17154, "scene.js:343 function"},
{(const void*)f17312, "pen.js:50 e"},
{(const void*)w17314, "skin.js:6 blur2"},
{(const void*)w17446, "rows.js:4 widthOf"},
{(const void*)w17739, "view.js:133 gleam"},
{(const void*)w17752, "view.js:167 function"},
{(const void*)w17757, "view.js:174 thrown_"},
{(const void*)w17903, "scene.js:134 kneel"},
{(const void*)w17928, "scene.js:178 hold"},
{(const void*)w18003, "scene.js:495 towing"},
{(const void*)w18044, "scene.js:624 bits"},
{(const void*)w18228, "profile.js:13 save"},
{(const void*)w18264, "garage.js:46 function"},
{(const void*)w18536, "crowd.js:217 function"},
{(const void*)w18621, "surroundlife.js:31 function"},
{(const void*)w18692, "surroundlife.js:105 function"},
{(const void*)w18729, "surroundlife.js:145 function"},
{(const void*)w18812, "surroundlife.js:210 function"},
{(const void*)w18813, "surroundlife.js:210 function"},
{(const void*)w18849, "surround.js:60 function"},
{(const void*)w18850, "surround.js:61 function"},
{(const void*)w18867, "surround.js:79 function"},
{(const void*)w18879, "surround.js:92 function"},
{(const void*)w18945, "surround.js:161 function"},
{(const void*)w18979, "surround.js:186 wave"},
{(const void*)w18986, "surround.js:209 scan"},
{(const void*)w18997, "surround.js:222 function"},
{(const void*)w19190, "announcer.js:24 function"},
{(const void*)w19192, "announcer.js:27 meet"},
{(const void*)w19265, "announcer.js:99 function"},
{(const void*)w19293, "announcer.js:122 figures"},
{(const void*)w19388, "venue.js:43 function"},
{(const void*)w19455, "venue.js:128 function"},
{(const void*)w19460, "venue.js:147 function"},
{(const void*)w19512, "board.js:37 function"},
{(const void*)f19557, "roaddock.js:56 eye5"},
{(const void*)w19616, "reins.js:16 tail"},
{(const void*)w19677, "tour.js:40 visit"},
{(const void*)w19692, "tour.js:71 blind"},
{(const void*)w19693, "tour.js:72 anew"},
{(const void*)w19740, "tour.js:197 low"},
{(const void*)w19853, "hello.js:36 function"},
{(const void*)f19886, "hello.js:102 run9"},
{(const void*)f19940, "rumble.js:17 on14"},
{(const void*)w19976, "fed.js:46 wake"},
{(const void*)w19994, "heat.js:43 stand"},
{(const void*)w20029, "story.js:24 told2"},
{(const void*)w20064, "story.js:93 then"},
{(const void*)w20081, "story.js:122 act"},
{(const void*)w20083, "story.js:124 none"},
{(const void*)w20109, "story.js:174 ask"},
{(const void*)w20137, "story.js:233 ask"},
{(const void*)w20143, "story.js:240 tease"},
{(const void*)w20261, "story.js:432 log"},
{(const void*)w20402, "career.js:239 flatK"},
{(const void*)w20586, "career.js:547 free2"},
{(const void*)w20720, "career.js:710 partsText"},
{(const void*)w20754, "career.js:926 refsOf"},
{(const void*)w20893, "career.js:1055 function"},
{(const void*)f20967, "careerrun.js:76 sum5"},
{(const void*)w20999, "shoprudy.js:1 LIVE"},
{(const void*)w21037, "shoprudy.js:70 function"},
{(const void*)w21047, "shoprudy.js:73 function"},
{(const void*)w21065, "shopcar.js:19 page4"},
{(const void*)w21104, "shopmarta.js:44 function"},
{(const void*)w21162, "shopunder.js:4 S24"},
{(const void*)w21219, "shopollie.js:100 function"},
{(const void*)w21220, "shopollie.js:101 function"},
{(const void*)w21282, "shopollie.js:178 function"},
{(const void*)w21296, "shopollie.js:181 function"},
{(const void*)w21355, "shopdrive.js:1 HALF"},
{(const void*)w21373, "shopdrive.js:6 css11"},
{(const void*)w21443, "shophome.js:38 overall"},
{(const void*)w21451, "shophome.js:77 function"},
{(const void*)w21469, "shophome.js:92 function"},
{(const void*)w21503, "shophome.js:130 function"},
{(const void*)w21528, "shophome.js:138 function"},
{(const void*)w21572, "shopshed.js:52 function"},
{(const void*)w21608, "shopshed.js:87 wreck2"},
{(const void*)w21664, "shopshed.js:177 function"},
{(const void*)w21669, "shopshed.js:204 hazyAt"},
{(const void*)f21721, "shoplife.js:20 where"},
{(const void*)w21748, "shoplife.js:26 function"},
{(const void*)f21890, "shopsound.js:30 read7"},
{(const void*)w21894, "shopsound.js:30 function"},
{(const void*)w22098, "shopdeal.js:50 function"},
{(const void*)w22118, "shopdeal.js:83 function"},
{(const void*)w22225, "firstplaces.js:68 function"},
{(const void*)w22276, "firstplaces.js:154 way"},
{(const void*)w22278, "firstplaces.js:155 all"},
{(const void*)w22318, "firstevening.js:56 label"},
{(const void*)w22321, "firstevening.js:66 step"},
{(const void*)w22472, "tin.js:115 held"},
{(const void*)f22547, "weekcard.js:58 one11"},
{(const void*)w22625, "weekcard.js:127 function"},
{(const void*)w22719, "weekcard.js:189 function"},
{(const void*)w22771, "storyart.js:33 lamppost"},
{(const void*)w22912, "storyart.js:126 back"},
{(const void*)w22930, "storyart.js:134 over"},
{(const void*)w23018, "storyart.js:186 finger"},
{(const void*)w23078, "storyart.js:205 function"},
{(const void*)w23298, "roadcards.js:58 host3"},
{(const void*)w23303, "roadcards.js:59 live"},
{(const void*)w23331, "roadcards.js:81 function"},
{(const void*)w23337, "roadcards.js:83 live"},
{(const void*)w23411, "careerview.js:76 open"},
{(const void*)w23475, "careerview.js:157 function"},
{(const void*)w23663, "main.js:114 rivalData"},
{(const void*)w23720, "main.js:270 live2"},
{(const void*)w23867, "main.js:397 function"},
{(const void*)w23920, "main.js:434 display"},
{(const void*)w24013, "main.js:504 function"},
{(const void*)w24024, "main.js:523 function"},
{(const void*)w24132, "main.js:614 point"},
{(const void*)w24140, "main.js:625 function"},
{(const void*)w24162, "main.js:637 function"},
{(const void*)w24188, "main.js:639 function"},
{(const void*)w24194, "main.js:640 function"},
{(const void*)w24249, "main.js:831 what"},
{(const void*)endOf49, nullptr}};
extern const size_t PLACED49 = sizeof PLACES49 / sizeof(Place);
