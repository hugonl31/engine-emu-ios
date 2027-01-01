#include "game.hpp"
// build 19422
Value f175(Value d_9780, Value p_9781, Value foot8_9782, double s2_9783, Value gloss_9784) { Globals& G = *now_; 
double x02_9785 = (num(element(get(d_9780, NM(225), SITE(1082)), 0.0)) - 4.0); Value high4_9786 = add(({ const Value t2317 = get(d_9780, NM(226), SITE(1083)); truthy(t2317) ? t2317 : get(d_9780, NM(227), SITE(1084)); }), Value(4.0)); double W9_9787 = std::ceil((((num(element(get(d_9780, NM(225), SITE(1085)), 1.0)) - x02_9785) + 4.0) * s2_9783)); double H7_9788 = std::ceil((num(high4_9786) * s2_9783)); double cm_9789 = (1.0 / s2_9783);
Value M7_9791 = f176(get(p_9781, NM(143), SITE(1086)), W9_9787, H7_9788, s2_9783, x02_9785, high4_9786); Value G22_9792 = f176(get(p_9781, NM(228), SITE(1087)), W9_9787, H7_9788, s2_9783, x02_9785, high4_9786);
Value top3_9794 = ({ const Value t2318[] = {Value(W9_9787)}; construct(global(NM(205), SITE(1088)), t2318, uint32_t(1)); }); Value sill3_9795 = ({ const Value t2319[] = {Value(W9_9787)}; construct(global(NM(205), SITE(1089)), t2319, uint32_t(1)); }); Value S44_9796 = ({ const Value t2320[] = {Value(W9_9787)}; construct(global(NM(205), SITE(1090)), t2320, uint32_t(1)); }); Value ledge_9797 = ({ const Value t2321[] = {Value(W9_9787)}; construct(global(NM(205), SITE(1091)), t2321, uint32_t(1)); });
bool any2_9798 = false; double a0_9799 = W9_9787; double a1_9800 = 0.0;
{ double x_9833 = 0.0;
for (; (x_9833 < W9_9787); (x_9833 = (x_9833 + 1.0))) {
{
double t_9834 = (-1.0); double g_9835 = (-1.0); double any__9836 = 0.0;
{ double y_9837 = 0.0;
for (; (y_9837 < H7_9788); (y_9837 = (y_9837 + 1.0))) {
{
double n3_9838 = ((({ double t2324 = (y_9837 * W9_9787); (t2324 + x_9833); }) * 4.0) + 3.0);
if (less(element(M7_9791, n3_9838), Value(128.0), 1)) {
{
if ((t_9834 < 0.0)) {
(void)(t_9834 = y_9837);
}
}
}
if (less(element(G22_9792, n3_9838), Value(128.0), 1)) {
{
(void)(g_9835 = y_9837);
(any__9836 = (any__9836 + 1.0));
}
}
}
} }
(void)({ double t2326 = x_9833; ({ const Value t2325 = ((t_9834 < 0.0) ? foot8_9782 : Value(f177(t_9834, high4_9786, cm_9789))); put(top3_9794, Value(t2326), t2325); t2325; }); });
if ((t_9834 >= 0.0)) {
{
(void)(any2_9798 = true);
(void)(a0_9799 = ({ double t2327 = a0_9799; Jmin(t2327, x_9833); }));
(void)(a1_9800 = x_9833);
}
}
(void)({ double t2330 = x_9833; ({ const double t2329 = (((g_9835 >= 0.0) && (any__9836 > (3.0 * s2_9783))) ? ({ Value t2328 = element(top3_9794, x_9833); Jmin(num(t2328), (f177(g_9835, high4_9786, cm_9789) - 2.5)); }) : (-1.0)); put(S44_9796, Value(t2330), Value(t2329)); t2329; }); });
(void)({ double t2332 = x_9833; ({ const double t2331 = (less(element(S44_9796, x_9833), Value(0.0), 3) ? 1.0 : 0.0); put(ledge_9797, Value(t2332), Value(t2331)); t2331; }); });
}
} }
if (!any2_9798) {
return null;
}
{ double x_9839 = 0.0;
for (; ({ double t2334 = x_9839; (t2334 < a0_9799); }); (x_9839 = (x_9839 + 1.0))) {
(void)({ double t2336 = x_9839; ({ const Value t2335 = element(top3_9794, a0_9799); put(top3_9794, Value(t2336), t2335); t2335; }); });
} }
{ double x_9840 = (a1_9800 + 1.0);
for (; (x_9840 < W9_9787); (x_9840 = (x_9840 + 1.0))) {
(void)({ double t2339 = x_9840; ({ const Value t2338 = element(top3_9794, a1_9800); put(top3_9794, Value(t2339), t2338); t2338; }); });
} }
{
Value R6_9841 = Value(array());
{ double x_9842 = 0.0;
for (; (x_9842 < W9_9787); (x_9842 = (x_9842 + 1.0))) {
if (truthy(element(ledge_9797, x_9842))) {
{
double b_9843 = x_9842;
while (truthy(({ const bool t2341 = (b_9843 < W9_9787); !t2341 ? Value(t2341) : element(ledge_9797, b_9843); }))) {
(b_9843 = (b_9843 + 1.0));
}
if (truthy(({ const Value t2345 = lengthOf(R6_9841, SITE(1092)); !truthy(t2345) ? t2345 : Value((({ double t2344 = x_9842; (t2344 - num(element(({ const Value t2342 = R6_9841; ({ const Value t2343[] = {Value((-1.0))}; invoke(t2342, NM(81), SITE(1093), t2343, uint32_t(1)); }); }), 1.0))); }) < (16.0 * s2_9783))); }))) {
(void)({ Value t2349 = ({ const Value t2346 = R6_9841; ({ const Value t2347[] = {Value((-1.0))}; invoke(t2346, NM(81), SITE(1094), t2347, uint32_t(1)); }); }); ({ const double t2348 = b_9843; put(t2349, Value(1.0), Value(t2348)); t2348; }); });
} else {
(void)({ const Value t2350 = R6_9841; ({ const Value t2351[] = {listed({Value(x_9842), Value(b_9843)})}; invoke(t2350, NM(2), SITE(1095), t2351, uint32_t(1)); }); });
}
(void)(x_9842 = b_9843);
}
}
} }
if (less(lengthOf(R6_9841, SITE(1096)), Value(1.0), 1)) {
{
Value main_9844 = ({ const Value t2352 = R6_9841; ({ const Value t2353[] = {Value(function(w178, "", 2, {}, 2))}; invoke(t2352, NM(132), SITE(1097), t2353, uint32_t(1)); }); });
for (Walk t2354(R6_9841); t2354.next();) { Value r4_9847 = t2354.now();
if (!equal(r4_9847, main_9844)) {
{ Value x_9848 = element(r4_9847, 0.0);
for (; ({ Value t2356 = x_9848; less(t2356, element(r4_9847, 1.0), 0); }); (x_9848 = Value((num(x_9848) + 1.0)))) {
{
(void)({ const double t2357 = 0.0; put(ledge_9797, x_9848, Value(t2357)); t2357; });
(void)({ const double t2358 = (-1.0); put(S44_9796, x_9848, Value(t2358)); t2358; });
}
} }
}
}
}
}
}
Value g0_9801 = ({ const Value t2359 = ledge_9797; ({ const Value t2360[] = {Value(1.0)}; invoke(t2359, NM(229), SITE(1098), t2360, uint32_t(1)); }); }); Value g1_9802 = ({ const Value t2361 = ledge_9797; ({ const Value t2362[] = {Value(1.0)}; invoke(t2361, NM(230), SITE(1099), t2362, uint32_t(1)); }); });
if (less(g0_9801, Value(0.0), 3)) {
{
{ Value x_9849 = g0_9801;
for (; less(x_9849, g1_9802, 2); (x_9849 = Value((num(x_9849) + 1.0)))) {
if (!truthy(element(ledge_9797, x_9849))) {
{
Value b_9850 = x_9849;
while (!truthy(element(ledge_9797, b_9850))) {
(b_9850 = Value((num(b_9850) + 1.0)));
}
{ Value e_9851 = x_9849;
for (; ({ Value t2365 = e_9851; less(t2365, b_9850, 0); }); (e_9851 = Value((num(e_9851) + 1.0)))) {
{
(void)({ Value t2373 = e_9851; ({ const Value t2372 = ({ Value t2371 = element(S44_9796, (num(x_9849) - 1.0)); add(t2371, Value(({ double t2370 = ({ double t2368 = ({ Value t2366 = element(S44_9796, b_9850); (num(t2366) - num(element(S44_9796, (num(x_9849) - 1.0)))); }); (t2368 * (({ Value t2367 = e_9851; (num(t2367) - num(x_9849)); }) + 1.0)); }); (t2370 / (({ Value t2369 = b_9850; (num(t2369) - num(x_9849)); }) + 1.0)); }))); }); put(S44_9796, t2373, t2372); t2372; }); });
(void)({ const double t2374 = 1.0; put(ledge_9797, e_9851, Value(t2374)); t2374; });
}
} }
}
}
} }
}
}
Value waist_9803 = ({ const Value t2375 = get(d_9780, NM(231), SITE(1100)); truthy(t2375) ? t2375 : Value((num(get(d_9780, NM(227), SITE(1101))) * 0.62)); });
{ double x_9852 = 0.0;
for (; (x_9852 < W9_9787); (x_9852 = (x_9852 + 1.0))) {
if (less(element(S44_9796, x_9852), Value(0.0), 0)) {
{
Value g_9853 = (less(g0_9801, Value(0.0), 3) ? element(S44_9796, (less(Value(x_9852), g0_9801, 0) ? g0_9801 : g1_9802)) : waist_9803);
(void)({ double t2380 = x_9852; ({ const double t2379 = ({ Value t2378 = element(top3_9794, x_9852); Jmin(num(t2378), num((({ Value t2377 = element(top3_9794, x_9852); less(t2377, add(g_9853, Value(14.0)), 1); }) ? g_9853 : Value(Jmax(num(waist_9803), num(g_9853)))))); }); put(S44_9796, Value(t2380), Value(t2379)); t2379; }); });
}
}
} }
(void)({ const Value t2381[] = {S44_9796, Value(W9_9787), Value(Jround(((truthy(gloss_9784) ? 24.0 : 12.0) * s2_9783)))}; call(G.blur_616, undefined, t2381, uint32_t(3)); });
(void)({ const Value t2382[] = {ledge_9797, Value(W9_9787), Value(Jround(((truthy(gloss_9784) ? 14.0 : 8.0) * s2_9783)))}; call(G.blur_616, undefined, t2382, uint32_t(3)); });
Value roof6_9804 = ({ const Value t2383[] = {({ const Value t2384 = global(NM(205), SITE(1102)); ({ const Value t2385[] = {top3_9794}; invoke(t2384, NM(123), SITE(1103), t2385, uint32_t(1)); }); }), Value(W9_9787), Value(Jround((2.0 * s2_9783)))}; call(G.blur_616, undefined, t2383, uint32_t(3)); }); Value lean6_9805 = ({ const Value t2386[] = {Value(W9_9787)}; construct(global(NM(205), SITE(1104)), t2386, uint32_t(1)); });
{ double x_9854 = 0.0;
for (; (x_9854 < W9_9787); (x_9854 = (x_9854 + 1.0))) {
{
double e_9855 = Jround((3.0 * s2_9783)); double a2_9856 = Jmax(0.0, (x_9854 - e_9855)); double b_9857 = Jmin((W9_9787 - 1.0), (x_9854 + e_9855));
(void)({ double t2390 = x_9854; ({ const double t2389 = (({ Value t2388 = element(roof6_9804, b_9857); (num(t2388) - num(element(roof6_9804, a2_9856))); }) / ((b_9857 - a2_9856) * cm_9789)); put(lean6_9805, Value(t2390), Value(t2389)); t2389; }); });
(void)({ double t2393 = x_9854; ({ const double t2392 = ({ Value t2391 = element(S44_9796, x_9854); Jmin(num(t2391), num(element(top3_9794, x_9854))); }); put(S44_9796, Value(t2393), Value(t2392)); t2392; }); });
}
} }
Value row9_9806 = ({ const Value t2394[] = {Value(W9_9787)}; construct(global(NM(205), SITE(1105)), t2394, uint32_t(1)); }); Value light5_9807 = ({ const Value t2395[] = {Value(W9_9787), Value(H7_9788)}; construct(global(NM(232), SITE(1106)), t2395, uint32_t(2)); }); Value gleam_9808 = (truthy(({ const Value t2402 = gloss_9784; !truthy(t2402) ? t2402 : ({ Value t2398; t2398 = ({ const Value t2400 = ({ const Value t2399 = get(p_9781, NM(233), SITE(1108)); if (t2399.none()) goto L2397; get(t2399, NM(234), SITE(1109)); }); if (t2400.none()) goto L2397; ({ const Value t2401[] = {Value(function(w179, "", 1, {}, 2))}; invoke(t2400, NM(73), SITE(1110), t2401, uint32_t(1)); }); }); L2397: t2398; }); })) ? ({ const Value t2396[] = {Value(W9_9787), Value(H7_9788)}; construct(global(NM(232), SITE(1107)), t2396, uint32_t(2)); }) : null); Value shade10_9809 = ({ const Value t2403[] = {Value(W9_9787), Value(H7_9788)}; construct(global(NM(232), SITE(1111)), t2403, uint32_t(2)); }); Value L5_9810 = get(light5_9807, NM(235), SITE(1112)); Value D11_9811 = get(shade10_9809, NM(235), SITE(1113)); double norm3_9812 = std::sin((48.0 * G.RAD_609)); Value wheels2_9813 = ({ const Value t2404 = get(d_9780, NM(236), SITE(1114)); ({ const Value t2405[] = {Value(function(w180, "", 1, {}, 2))}; invoke(t2404, NM(16), SITE(1115), t2405, uint32_t(1)); }); }); Value e0_9814 = element(get(d_9780, NM(225), SITE(1116)), 0.0); Value e1_9815 = element(get(d_9780, NM(225), SITE(1117)), 1.0);
Value F6_9816 = ({ const Value t2406[] = {Value((W9_9787 * H7_9788))}; construct(global(NM(205), SITE(1118)), t2406, uint32_t(1)); }); Value Q6_9817 = ({ const Value t2407[] = {Value((W9_9787 * H7_9788))}; construct(global(NM(205), SITE(1119)), t2407, uint32_t(1)); });
Value COS2_9818 = ({ const Value t2408[] = {Value(W9_9787)}; construct(global(NM(213), SITE(1120)), t2408, uint32_t(1)); }); Value BACK9_9819 = ({ const Value t2409[] = {Value(W9_9787)}; construct(global(NM(213), SITE(1121)), t2409, uint32_t(1)); }); Value PIL_9820 = ({ const Value t2410[] = {Value(W9_9787)}; construct(global(NM(213), SITE(1122)), t2410, uint32_t(1)); }); Value TURN4_9821 = ({ const Value t2411[] = {Value(W9_9787)}; construct(global(NM(213), SITE(1123)), t2411, uint32_t(1)); }); Value FLAT4_9822 = ({ const Value t2412[] = {Value(W9_9787)}; construct(global(NM(213), SITE(1124)), t2412, uint32_t(1)); }); Value NEAR8_9823 = ({ const Value t2413 = wheels2_9813; ({ const Value t2414[] = {Value(function(w181, "", 1, {Value(x02_9785), Value(cm_9789), Value(W9_9787)}, 2))}; invoke(t2413, NM(16), SITE(1125), t2414, uint32_t(1)); }); });
{ double x_9862 = 0.0;
for (; (x_9862 < W9_9787); (x_9862 = (x_9862 + 1.0))) {
{
double xc_9863 = (x02_9785 + (x_9862 * cm_9789));
(void)({ double t2418 = x_9862; ({ const double t2417 = (1.0 / std::sqrt((1.0 + ({ Value t2416 = element(lean6_9805, x_9862); (num(t2416) * num(element(lean6_9805, x_9862))); })))); put(COS2_9818, Value(t2418), Value(t2417)); t2417; }); });
(void)({ double t2420 = x_9862; ({ const double t2419 = Jmax(12.0, (num(element(S44_9796, x_9862)) - num(foot8_9782))); put(BACK9_9819, Value(t2420), Value(t2419)); t2419; }); });
(void)({ double t2426 = x_9862; ({ const double t2425 = ({ double t2424 = ({ Value t2421 = element(ledge_9797, x_9862); (num(t2421) * (1.0 - num(element(ledge_9797, x_9862)))); }); (t2424 * num(({ const Value t2422[] = {Value(4.0), Value(14.0), Value(({ Value t2423 = element(top3_9794, x_9862); (num(t2423) - num(element(S44_9796, x_9862))); }))}; call(G.soft2_611, undefined, t2422, uint32_t(3)); }))); }); put(PIL_9820, Value(t2426), Value(t2425)); t2425; }); });
(void)({ double t2432 = x_9862; ({ const double t2431 = (less(g0_9801, Value(0.0), 3) ? ({ double t2430 = (1.0 - num(({ const Value t2427[] = {Value(0.1), Value(0.9), element(ledge_9797, x_9862)}; call(G.soft2_611, undefined, t2427, uint32_t(3)); }))); (t2430 * num(({ const Value t2428[] = {Value(10.0), Value(30.0), Value(({ Value t2429 = element(top3_9794, x_9862); (num(t2429) - num(element(S44_9796, x_9862))); }))}; call(G.soft2_611, undefined, t2428, uint32_t(3)); }))); }) : 0.0); put(FLAT4_9822, Value(t2432), Value(t2431)); t2431; }); });
(void)({ double t2437 = x_9862; ({ const double t2436 = (58.0 * ({ double t2435 = (1.0 - num(({ const Value t2433[] = {Value(0.0), Value(42.0), Value((num(e1_9815) - xc_9863))}; call(G.soft2_611, undefined, t2433, uint32_t(3)); }))); (t2435 - (1.0 - num(({ const Value t2434[] = {Value(0.0), Value(34.0), Value((xc_9863 - num(e0_9814)))}; call(G.soft2_611, undefined, t2434, uint32_t(3)); })))); })); put(TURN4_9821, Value(t2437), Value(t2436)); t2436; }); });
}
} }
{ double y_9864 = 0.0;
for (; (y_9864 < H7_9788); (y_9864 = (y_9864 + 1.0))) {
{ double x_9865 = 0.0;
for (; (x_9865 < W9_9787); (x_9865 = (x_9865 + 1.0))) {
{
double yc_9866 = f177(y_9864, high4_9786, cm_9789); Value T6_9867 = element(top3_9794, x_9865); Value sh4_9868 = element(S44_9796, x_9865); Value c2_9869 = element(COS2_9818, x_9865);
Value f3_9870 = undefined;
if (less(Value(yc_9866), sh4_9868, 2)) {
{
Value u_9873 = ({ const Value t2440[] = {Value(({ double t2441 = (num(sh4_9868) - yc_9866); (t2441 / num(element(BACK9_9819, x_9865))); }))}; call(G.clamp5_610, undefined, t2440, uint32_t(1)); });
(void)(f3_9870 = (less(u_9873, Value(0.07), 0) ? Value((30.0 - ((6.0 * num(u_9873)) / 0.07))) : ({ const Value t2442[] = {u_9873}; call(G.side_614, undefined, t2442, uint32_t(1)); })));
}
} else {
(void)(f3_9870 = Value(({ double t2446 = (30.0 - (12.0 * num(({ const Value t2443[] = {Value(0.0), Value(7.0), Value((yc_9866 - num(sh4_9868)))}; call(G.soft2_611, undefined, t2443, uint32_t(3)); })))); (t2446 + (6.0 * num(({ const Value t2444[] = {Value(({ double t2445 = (yc_9866 - num(sh4_9868)); (t2445 / Jmax(10.0, (num(T6_9867) - num(sh4_9868)))); }))}; call(G.clamp5_610, undefined, t2444, uint32_t(1)); })))); })));
}
if (truthy(element(FLAT4_9822, x_9865))) {
{
double u_9874 = ({ double t2447 = (num(sh4_9868) - yc_9866); (t2447 / num(element(BACK9_9819, x_9865))); }); Value v_9875 = ((u_9874 > 0.17) ? ({ const Value t2448[] = {({ const Value t2449[] = {Value(u_9874)}; call(G.clamp5_610, undefined, t2449, uint32_t(1)); })}; call(G.side_614, undefined, t2448, uint32_t(1)); }) : Value(({ double t2453 = (12.0 + (5.0 * num(({ const Value t2450[] = {Value(0.0), Value(0.17), Value((0.17 - u_9874))}; call(G.soft2_611, undefined, t2450, uint32_t(3)); })))); (t2453 + (5.0 * num(({ const Value t2451[] = {Value(({ double t2452 = (yc_9866 - num(sh4_9868)); (t2452 / Jmax(10.0, (num(T6_9867) - num(sh4_9868)))); }))}; call(G.clamp5_610, undefined, t2451, uint32_t(1)); })))); })));
(void)(f3_9870 = ({ Value t2455 = f3_9870; add(t2455, Value(({ double t2454 = (num(v_9875) - num(f3_9870)); (t2454 * num(element(FLAT4_9822, x_9865))); }))); }));
}
}
if (truthy(element(PIL_9820, x_9865))) {
(void)(f3_9870 = Value(({ Value t2458 = f3_9870; (num(t2458) - ({ double t2457 = (({ double t2456 = (truthy(gloss_9784) ? 3.0 : 13.0); (t2456 * std::exp((-Jpow(((yc_9866 - num(sh4_9868)) / 9.0), 2.0)))); }) * 4.0); (t2457 * num(element(PIL_9820, x_9865))); })); })));
}
double deep4_9871 = (((num(T6_9867) - yc_9866) * num(c2_9869)) - 0.5);
if ((deep4_9871 < 130.0)) {
{
double near15_9876 = ((deep4_9871 > 0.0) ? std::exp(((-deep4_9871) / 3.4)) : 1.0);
(void)(f3_9870 = ({ Value t2460 = f3_9870; add(t2460, Value(((({ double t2459 = (74.0 * num(c2_9869)); (t2459 - num(f3_9870)); }) * near15_9876) * 0.85))); }));
}
}
Value turn8_9872 = element(TURN4_9821, x_9865);
{ double i_9877 = 0.0;
for (; ({ double t2462 = i_9877; less(Value(t2462), lengthOf(wheels2_9813, SITE(1126)), 0); }); (i_9877 = (i_9877 + 1.0))) {
{
Value at19_9878 = element(NEAR8_9823, i_9877);
if ((({ double t2463 = x_9865; less(Value(t2463), element(at19_9878, 0.0), 0); }) || ({ double t2464 = x_9865; less(Value(t2464), element(at19_9878, 1.0), 3); }))) {
continue;
}
Value w_9879 = element(wheels2_9813, i_9877); Value wx_9880 = element(w_9879, 0.0); Value wy_9881 = element(w_9879, 1.0); Value r4_9882 = element(w_9879, 2.0); double dx_9883 = ((x02_9785 + (x_9865 * cm_9789)) - num(wx_9880)); double dy_9884 = (yc_9866 - num(wy_9881)); double q2_9885 = (Jhypot(dx_9883, dy_9884) - num(r4_9882));
if (((q2_9885 > 44.0) || (q2_9885 < (-6.0)))) {
continue;
}
double b_9886 = (6.0 * std::exp((-Jpow(((q2_9885 - 14.0) / 11.0), 2.0)))); Value l_9887 = ({ const Value t2465 = add(Value(q2_9885), r4_9882); truthy(t2465) ? t2465 : Value(1.0); });
(void)(f3_9870 = ({ Value t2466 = f3_9870; add(t2466, Value(((b_9886 * dy_9884) / num(l_9887)))); }));
(void)(turn8_9872 = ({ Value t2467 = turn8_9872; add(t2467, Value((((0.8 * b_9886) * dx_9883) / num(l_9887)))); }));
}
} }
(void)({ double t2471 = ({ double t2469 = (y_9864 * W9_9787); (t2469 + x_9865); }); ({ const Value t2470 = ({ const Value t2468[] = {f3_9870, Value((-78.0)), Value(82.0)}; call(G.clamp5_610, undefined, t2468, uint32_t(3)); }); put(F6_9816, Value(t2471), t2470); t2470; }); });
(void)({ double t2474 = ({ double t2472 = (y_9864 * W9_9787); (t2472 + x_9865); }); ({ const Value t2473 = turn8_9872; put(Q6_9817, Value(t2474), t2473); t2473; }); });
}
} }
} }
{ double y_9888 = 0.0;
for (; (y_9888 < H7_9788); (y_9888 = (y_9888 + 1.0))) {
for (Walk t2476(listed({F6_9816, Q6_9817})); t2476.next();) { Value f3_9889 = t2476.now();
{
Value q2_9890 = ({ const Value t2477 = f3_9889; ({ const Value t2478[] = {Value((y_9888 * W9_9787)), Value(((y_9888 * W9_9787) + W9_9787))}; invoke(t2477, NM(237), SITE(1127), t2478, uint32_t(2)); }); });
(void)({ const Value t2479 = row9_9806; ({ const Value t2480[] = {q2_9890}; invoke(t2479, NM(76), SITE(1128), t2480, uint32_t(1)); }); });
(void)({ const Value t2481[] = {row9_9806, Value(W9_9787), Value(Jround(((truthy(gloss_9784) ? 6.0 : 2.0) * s2_9783)))}; call(G.blur_616, undefined, t2481, uint32_t(3)); });
(void)({ const Value t2482 = q2_9890; ({ const Value t2483[] = {row9_9806}; invoke(t2482, NM(76), SITE(1129), t2483, uint32_t(1)); }); });
}
}
} }
if (truthy(({ const Value t2487 = gloss_9784; !truthy(t2487) ? t2487 : ({ Value t2485; t2485 = lengthOf(({ const Value t2486 = get(p_9781, NM(233), SITE(1130)); if (t2486.none()) goto L2484; get(t2486, NM(238), SITE(1131)); }), SITE(1132)); L2484: t2485; }); }))) {
{
Value E2_9891 = ({ Value t2488 = get(get(p_9781, NM(233), SITE(1133)), NM(238), SITE(1134)); f154(t2488, get(d_9780, NM(236), SITE(1135)), W9_9787, H7_9788, s2_9783, x02_9785, high4_9786); });
{ double n3_9892 = 0.0;
for (; ({ double t2490 = n3_9892; less(Value(t2490), lengthOf(F6_9816, SITE(1136)), 0); }); (n3_9892 = (n3_9892 + 1.0))) {
(void)({ double t2494 = n3_9892; ({ const Value t2493 = ({ const Value t2491[] = {({ Value t2492 = element(F6_9816, n3_9892); add(t2492, element(E2_9891, n3_9892)); }), Value((-78.0)), Value(82.0)}; call(G.clamp5_610, undefined, t2491, uint32_t(3)); }); put(F6_9816, Value(t2494), t2493); t2493; }); });
} }
}
}
const Value t2500 = listOf((truthy(({ const Value t2499 = gloss_9784; !truthy(t2499) ? t2499 : ({ Value t2496; t2496 = ({ const Value t2498 = ({ const Value t2497 = get(p_9781, NM(233), SITE(1139)); if (t2497.none()) goto L2495; get(t2497, NM(234), SITE(1140)); }); if (t2498.none()) goto L2495; lengthOf(t2498, SITE(1141)); }); L2495: t2496; }); })) ? f168(get(get(p_9781, NM(233), SITE(1137)), NM(234), SITE(1138)), W9_9787, H7_9788, s2_9783, x02_9785, high4_9786) : Value(array()))); Value CD_9824 = element(t2500, 0.0); Value CL_9825 = element(t2500, 1.0); Value CG2_9826 = element(t2500, 2.0); Value OWN11_9827 = element(t2500, 3.0);
{ double y_9893 = 0.0;
for (; (y_9893 < H7_9788); (y_9893 = (y_9893 + 1.0))) {
{ double x_9894 = 0.0;
for (; (x_9894 < W9_9787); (x_9894 = (x_9894 + 1.0))) {
{
double n3_9895 = (({ double t2503 = (y_9893 * W9_9787); (t2503 + x_9894); }) * 4.0); Value a2_9896 = element(M7_9791, (n3_9895 + 3.0));
if (!truthy(a2_9896)) {
continue;
}
Value f3_9897 = element(F6_9816, ({ double t2504 = (y_9893 * W9_9787); (t2504 + x_9894); })); Value turn8_9898 = element(Q6_9817, ({ double t2505 = (y_9893 * W9_9787); (t2505 + x_9894); })); double yc_9899 = f177(y_9893, high4_9786, cm_9789);
double up6_9900 = ({ double t2508 = (std::sin(({ Value t2507 = ({ const Value t2506[] = {add(f3_9897, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp5_610, undefined, t2506, uint32_t(3)); }); (num(t2507) * G.RAD_609); })) / norm3_9812); (t2508 * (0.72 + (0.28 * std::cos((num(turn8_9898) * G.RAD_609))))); });
Value dark5_9901 = Value(((up6_9900 < 1.0) ? (1.0 - up6_9900) : 0.0)); double bright3_9902 = ({ double t2510 = (0.19 * num(({ const Value t2509[] = {Value(4.0), Value(62.0), f3_9897}; call(G.soft2_611, undefined, t2509, uint32_t(3)); }))); (t2510 * (0.55 + (0.45 * std::cos((num(turn8_9898) * G.RAD_609))))); });
if (truthy(gloss_9784)) {
{
double coat3_9903 = ({ double t2514 = ({ double t2513 = (0.055 + (0.17 * num(({ const Value t2511[] = {Value(5.0), Value(14.0), f3_9897}; call(G.soft2_611, undefined, t2511, uint32_t(3)); })))); (t2513 + (0.34 * Jpow(std::sin(({ double t2512 = Jmax(0.0, (num(f3_9897) - 3.0)); (t2512 * G.RAD_609); })), 2.0))); }); (t2514 + (0.1 * Jpow(std::sin((num(turn8_9898) * G.RAD_609)), 2.0))); }); Value seen4_9904 = ({ const Value t2515[] = {Value((2.0 * num(f3_9897)))}; call(G.round4_615, undefined, t2515, uint32_t(1)); });
(void)(bright3_9902 = ({ double t2517 = (coat3_9903 * num(seen4_9904)); (t2517 + (0.1 * num(({ const Value t2516[] = {Value(20.0), Value(70.0), f3_9897}; call(G.soft2_611, undefined, t2516, uint32_t(3)); })))); }));
(void)(dark5_9901 = Value(({ double t2521 = (num(dark5_9901) * 1.06); (t2521 + ({ double t2520 = (0.12 * (1.0 - num(({ const Value t2518[] = {Value(0.03), Value(0.3), seen4_9904}; call(G.soft2_611, undefined, t2518, uint32_t(3)); })))); (t2520 * num(({ const Value t2519[] = {Value((-24.0)), Value((-4.0)), f3_9897}; call(G.soft2_611, undefined, t2519, uint32_t(3)); }))); })); })));
}
}
(void)(dark5_9901 = ({ const Value t2522[] = {Value(({ double t2523 = (num(dark5_9901) * 0.98); (t2523 + (0.4 * std::exp(((-Jmax(0.0, (yc_9899 - num(foot8_9782)))) / 3.5)))); })), Value(0.0), Value(0.93)}; call(G.clamp5_610, undefined, t2522, uint32_t(3)); }));
if (truthy(OWN11_9827)) {
{
(void)(dark5_9901 = Value(({ Value t2524 = dark5_9901; (num(t2524) * num(element(OWN11_9827, 0.0))); })));
(void)(bright3_9902 = ({ double t2525 = bright3_9902; (t2525 * num(element(OWN11_9827, 1.0))); }));
}
}
if (truthy(CD_9824)) {
{
Value h4_9905 = element(CD_9824, ({ double t2526 = (y_9893 * W9_9787); (t2526 + x_9894); })); Value l_9906 = element(CL_9825, ({ double t2527 = (y_9893 * W9_9787); (t2527 + x_9894); }));
(void)(bright3_9902 = ({ double t2529 = ({ double t2528 = bright3_9902; (t2528 * (1.0 - num(h4_9905))); }); (t2529 + (((1.0 - bright3_9902) * num(l_9906)) * 0.5)); }));
(void)(dark5_9901 = Value(({ Value t2531 = ({ Value t2530 = dark5_9901; add(t2530, Value(((1.0 - num(dark5_9901)) * num(h4_9905)))); }); (num(t2531) * (1.0 - Jmin(1.0, (num(l_9906) * 1.7)))); })));
(void)(dark5_9901 = Value(Jmin(num(dark5_9901), 0.95)));
}
}
(void)({ const double t2534 = ({ const double t2533 = ({ const double t2532 = 255.0; put(L5_9810, Value((n3_9895 + 2.0)), Value(t2532)); t2532; }); put(L5_9810, Value((n3_9895 + 1.0)), Value(t2533)); t2533; }); put(L5_9810, Value(n3_9895), Value(t2534)); t2534; });
(void)({ const double t2536 = (num(a2_9896) * num(({ const Value t2535[] = {Value(bright3_9902), Value(0.0), Value(0.75)}; call(G.clamp5_610, undefined, t2535, uint32_t(3)); }))); put(L5_9810, Value((n3_9895 + 3.0)), Value(t2536)); t2536; });
(void)({ const double t2537 = 3.0; put(D11_9811, Value(n3_9895), Value(t2537)); t2537; });
(void)({ const double t2538 = 5.0; put(D11_9811, Value((n3_9895 + 1.0)), Value(t2538)); t2538; });
(void)({ const double t2539 = 8.0; put(D11_9811, Value((n3_9895 + 2.0)), Value(t2539)); t2539; });
(void)({ const double t2540 = (num(a2_9896) * num(dark5_9901)); put(D11_9811, Value((n3_9895 + 3.0)), Value(t2540)); t2540; });
if (truthy(CG2_9826)) {
{
Value G23_9907 = get(gleam_9808, NM(235), SITE(1142));
(void)({ const double t2541 = 255.0; put(G23_9907, Value(n3_9895), Value(t2541)); t2541; });
(void)({ const double t2543 = ({ const double t2542 = 238.0; put(G23_9907, Value((n3_9895 + 2.0)), Value(t2542)); t2542; }); put(G23_9907, Value((n3_9895 + 1.0)), Value(t2543)); t2543; });
(void)({ const double t2545 = (num(a2_9896) * num(element(CG2_9826, ({ double t2544 = (y_9893 * W9_9787); (t2544 + x_9894); })))); put(G23_9907, Value((n3_9895 + 3.0)), Value(t2545)); t2545; });
}
}
}
} }
} }

(G.made_621 = (G.made_621 + 1.0));
return made(SHAPE(15), {f182(light5_9807, W9_9787, H7_9788), f182(shade10_9809, W9_9787, H7_9788), ({ const Value t2546 = gleam_9808; !truthy(t2546) ? t2546 : f182(gleam_9808, W9_9787, H7_9788); }), Value(x02_9785), high4_9786, Value((W9_9787 * cm_9789)), Value((H7_9788 * cm_9789))});
}
// at19 40226
Value f519(Value o_12221, double a2_12222, Value view10_12215, Value box11_12212, double w_12217, Value f3_12214, Value K2_12208, Value here3_12210) { Globals& G = *now_; 
double d_12223 = (num(get(o_12221, NM(608), SITE(4581))) - num(view10_12215));
(void)(d_12223 = ({ double t7341 = d_12223; (t7341 - ({ double t7340 = G.TAU10_1178; (t7340 * Jround(({ double t7339 = d_12223; (t7339 / G.TAU10_1178); }))); })); }));
return listed({({ Value t7346 = add(get(box11_12212, NM(7), SITE(4582)), Value((w_12217 / 2.0))); add(t7346, Value((num(f3_12214) * (truthy(({ Value t7344; t7344 = ({ const Value t7345 = get(K2_12208, NM(268), SITE(4583)); if (t7345.none()) goto L7343; get(t7345, NM(15), SITE(4584)); }); L7343: t7344; })) ? d_12223 : std::tan(num(({ const Value t7342[] = {Value(d_12223), Value((-1.4)), Value(1.4)}; call(G.clamp4_264, undefined, t7342, uint32_t(3)); }))))))); }), Value(({ double t7348 = (a2_12222 * (1.0 - num(({ const Value t7347[] = {Value(std::fabs(d_12223)), Value(1.0), Value(1.3)}; call(G.ease_267, undefined, t7347, uint32_t(3)); })))); (t7348 * (1.0 - (num(get(here3_12210, NM(533), SITE(4585))) * 0.9))); }))});
}
// function 40937
Value w547(const Call& c) { (void)c;     Value R6_12539 = c[0]; 
return Value((truthy(get(R6_12539, NM(90), SITE(4966))) ? 1.0 : 0.0));
}
// vines 40989
Value f552(Value K2_12576, Value q2_12577, Value T6_12578) { Globals& G = *now_; 
const Value t7968 = K2_12576; needObject(t7968); Value c2_12579 = get(t7968, NM(186), SITE(4993)); Value L5_12580 = get(t7968, NM(207), SITE(4994)); Value css12_12581 = get(t7968, NM(555), SITE(4995)); Value mixc18_12582 = get(t7968, NM(556), SITE(4996)); const Value t7969 = T6_12578; needObject(t7969); Value m3_12583 = get(t7969, NM(302), SITE(4997)); Value X_12584 = get(t7969, NM(477), SITE(4998)); Value z_12585 = get(t7969, NM(493), SITE(4999)); Value r4_12586 = get(t7969, NM(61), SITE(5000)); double doy_12587 = Jmod(num(({ Value t7970 = get(get(K2_12576, NM(500), SITE(5001)), NM(629), SITE(5002)); add(t7970, Value((num(get(get(K2_12576, NM(268), SITE(5003)), NM(174), SITE(5004))) / 24.0))); })), 365.0); Value leaf4_12588 = ({ const Value t7975 = ({ const Value t7972 = ({ const Value t7971[] = {Value(doy_12587)}; call(G.VINES_1201, undefined, t7971, uint32_t(1)); }); ({ const Value t7973[] = {Value(double(i32((num(({ const Value t7974[] = {Value(1.0)}; call(r4_12586, undefined, t7974, uint32_t(1)); })) * 3.0)) | i32(0.0)))}; call(t7972, undefined, t7973, uint32_t(1)); }); }); ({ const Value t7976[] = {Value(function(w553, "", 2, {}, 2))}; invoke(t7975, NM(16), SITE(5005), t7976, uint32_t(1)); }); }); double n3_12589 = (14.0 + double(i32((num(({ const Value t7977[] = {Value(2.0)}; call(r4_12586, undefined, t7977, uint32_t(1)); })) * 12.0)) | i32(0.0))); bool bare6_12590 = ((doy_12587 < 118.0) || (doy_12587 > 322.0)); bool pick7_12591 = ((((doy_12587 > 262.0) && (doy_12587 < 296.0)) && less(get(get(K2_12576, NM(207), SITE(5006)), NM(630), SITE(5007)), Value((-0.5)), 1)) && less(get(get(K2_12576, NM(501), SITE(5008)), NM(489), SITE(5009)), Value(0.2), 0));
for (Walk t7978(listed({Value(3.0), Value(0.0)})); t7978.next();) { Value d_12594 = t7978.now();
{

(void)({ const Value t7979 = c2_12579; invoke(t7979, NM(119), SITE(5010), nullptr, uint32_t(0)); });
{ double e_12601 = 0.0;
for (; (e_12601 <= n3_12589); (e_12601 = (e_12601 + 1.0))) {
{
double a2_12602 = ((e_12601 - (n3_12589 / 2.0)) * 1.9);
(void)({ const Value t7981 = c2_12579; ({ const Value t7982[] = {f555(a2_12602, T6_12578, X_12584), Value(f554(a2_12602, T6_12578, X_12584, d_12594, m3_12583))}; invoke(t7981, NM(326), SITE(5011), t7982, uint32_t(2)); }); });
(void)({ const Value t7983 = c2_12579; ({ const Value t7984[] = {f555(a2_12602, T6_12578, X_12584), Value(({ double t7985 = f554(a2_12602, T6_12578, X_12584, d_12594, m3_12583); (t7985 - (1.9 * num(m3_12583))); }))}; invoke(t7983, NM(276), SITE(5012), t7984, uint32_t(2)); }); });
}
} }
(void)({ const Value t7988 = ({ const Value t7986 = T6_12578; ({ const Value t7987[] = {listed({Value(116.0), Value(98.0), Value(78.0)})}; invoke(t7986, NM(204), SITE(5013), t7987, uint32_t(1)); }); }); set(c2_12579, NM(289), t7988, SITE(5014)); t7988; });
(void)({ const double t7989 = Jmax(0.8, (0.09 * num(m3_12583))); set(c2_12579, NM(290), Value(t7989), SITE(5015)); t7989; });
(void)({ const Value t7990 = c2_12579; invoke(t7990, NM(291), SITE(5016), nullptr, uint32_t(0)); });
(void)({ const Value t7991 = c2_12579; invoke(t7991, NM(119), SITE(5017), nullptr, uint32_t(0)); });
{ double e_12603 = 0.0;
for (; (e_12603 < (n3_12589 * 2.0)); (e_12603 = (e_12603 + 1.0))) {
{
double a2_12604 = ((((e_12603 / 2.0) - (n3_12589 / 2.0)) + 0.25) * 1.9); double u_12605 = (0.16 * (num(({ const Value t7993[] = {Value(e_12603), get(q2_12577, NM(495), SITE(5018)), d_12594}; call(G.hash_268, undefined, t7993, uint32_t(3)); })) - 0.5));
(void)({ const Value t7994 = c2_12579; ({ const Value t7995[] = {f555(a2_12604, T6_12578, X_12584), Value(f554(a2_12604, T6_12578, X_12584, d_12594, m3_12583))}; invoke(t7994, NM(326), SITE(5019), t7995, uint32_t(2)); }); });
(void)({ const Value t7996 = c2_12579; ({ const Value t7997[] = {f555((a2_12604 + (u_12605 * 2.0)), T6_12578, X_12584), Value(({ double t7998 = f554(a2_12604, T6_12578, X_12584, d_12594, m3_12583); (t7998 - (0.4 * num(m3_12583))); })), f555((a2_12604 + u_12605), T6_12578, X_12584), Value(({ double t7999 = f554(a2_12604, T6_12578, X_12584, d_12594, m3_12583); (t7999 - (0.85 * num(m3_12583))); }))}; invoke(t7996, NM(327), SITE(5020), t7997, uint32_t(4)); }); });
}
} }
(void)({ const Value t8002 = ({ const Value t8000 = T6_12578; ({ const Value t8001[] = {listed({Value(84.0), Value(68.0), Value(54.0)})}; invoke(t8000, NM(204), SITE(5021), t8001, uint32_t(1)); }); }); set(c2_12579, NM(289), t8002, SITE(5022)); t8002; });
(void)({ const double t8003 = Jmax(0.7, (0.06 * num(m3_12583))); set(c2_12579, NM(290), Value(t8003), SITE(5023)); t8003; });
(void)({ const Value t8004 = c2_12579; invoke(t8004, NM(291), SITE(5024), nullptr, uint32_t(0)); });
(void)({ const Value t8005 = c2_12579; invoke(t8005, NM(119), SITE(5025), nullptr, uint32_t(0)); });
double a0_12597 = (((-n3_12589) / 2.0) * 1.9); double a1_12598 = ((n3_12589 / 2.0) * 1.9);
if (bare6_12590) {
{
{ double a2_12606 = a0_12597;
for (; (a2_12606 < a1_12598); (void)(a2_12606 = (a2_12606 + 0.63))) {
{
(void)({ const Value t8007 = c2_12579; ({ const Value t8008[] = {f555(a2_12606, T6_12578, X_12584), Value(({ double t8009 = f554(a2_12606, T6_12578, X_12584, d_12594, m3_12583); (t8009 - (0.8 * num(m3_12583))); }))}; invoke(t8007, NM(326), SITE(5026), t8008, uint32_t(2)); }); });
(void)({ const Value t8010 = c2_12579; ({ const Value t8011[] = {({ Value t8012 = f555(a2_12606, T6_12578, X_12584); add(t8012, Value((0.2 * num(m3_12583)))); }), Value(({ double t8013 = f554(a2_12606, T6_12578, X_12584, d_12594, m3_12583); (t8013 - (1.3 * num(m3_12583))); })), ({ Value t8015 = f555(a2_12606, T6_12578, X_12584); add(t8015, Value(((num(({ const Value t8014[] = {Value(double(i32((a2_12606 * 9.0)) | i32(0.0))), d_12594}; call(G.hash_268, undefined, t8014, uint32_t(2)); })) - 0.3) * num(m3_12583)))); }), Value(({ double t8016 = f554(a2_12606, T6_12578, X_12584, d_12594, m3_12583); (t8016 - (1.75 * num(m3_12583))); }))}; invoke(t8010, NM(327), SITE(5027), t8011, uint32_t(4)); }); });
}
} }
(void)({ const Value t8019 = ({ const Value t8017 = T6_12578; ({ const Value t8018[] = {listed({Value(104.0), Value(82.0), Value(64.0)})}; invoke(t8017, NM(204), SITE(5028), t8018, uint32_t(1)); }); }); set(c2_12579, NM(289), t8019, SITE(5029)); t8019; });
(void)({ const double t8020 = 0.8; set(c2_12579, NM(290), Value(t8020), SITE(5030)); t8020; });
(void)({ const Value t8021 = c2_12579; invoke(t8021, NM(291), SITE(5031), nullptr, uint32_t(0)); });
}
} else {
{
{ double e_12607 = 0.0;
for (; (e_12607 < n3_12589); (e_12607 = (e_12607 + 1.0))) {
{
double s2_12608 = ({ double t8024 = ({ double t8023 = (num(get(q2_12577, NM(495), SITE(5032))) * 40.0); (t8023 + e_12607); }); (t8024 + (num(d_12594) * 7.0)); }); double a2_12609 = ({ double t8026 = (((e_12607 - (n3_12589 / 2.0)) + 0.5) * 1.9); (t8026 + (0.3 * (num(({ const Value t8025[] = {Value(s2_12608), Value(1.0)}; call(G.hash_268, undefined, t8025, uint32_t(2)); })) - 0.5))); }); double w_12610 = (1.12 + (0.3 * num(({ const Value t8027[] = {Value(s2_12608), Value(2.0)}; call(G.hash_268, undefined, t8027, uint32_t(2)); })))); Value X0_12611 = f555(a2_12609, T6_12578, X_12584); double Y0_12612 = f554(a2_12609, T6_12578, X_12584, d_12594, m3_12583); double up6_12613 = (1.65 + (0.35 * num(({ const Value t8028[] = {Value(s2_12608), Value(3.0)}; call(G.hash_268, undefined, t8028, uint32_t(2)); })))); double lo_12614 = (0.42 + (0.2 * num(({ const Value t8029[] = {Value(s2_12608), Value(4.0)}; call(G.hash_268, undefined, t8029, uint32_t(2)); }))));
{ double v_12615 = 0.0;
for (; (v_12615 <= 11.0); (v_12615 = (v_12615 + 1.0))) {
{
double u_12616 = ({ double t8031 = (v_12615 / 11.0); (t8031 * G.TAU11_1188); }); double r5_12617 = (0.88 + (0.26 * num(({ const Value t8032[] = {Value(s2_12608), Value(Jmod(v_12615, 11.0)), Value(5.0)}; call(G.hash_268, undefined, t8032, uint32_t(3)); }))));
(void)({ const Value t8033 = c2_12579; const Value t8034 = element(t8033, (truthy(v_12615) ? TX(257) : TX(258))); ({ const Value t8035[] = {add(X0_12611, Value((((std::cos(u_12616) * w_12610) * r5_12617) * num(m3_12583)))), Value((Y0_12612 - ((((up6_12613 + lo_12614) / 2.0) + (((std::sin(u_12616) * (up6_12613 - lo_12614)) / 2.0) * r5_12617)) * num(m3_12583))))}; call(t8034, t8033, t8035, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t8046 = ({ const Value t8036[] = {({ const Value t8037[] = {({ const Value t8038 = K2_12576; ({ const Value t8039[] = {z_12585, ({ const Value t8040 = K2_12576; ({ const Value t8041[] = {({ const Value t8042 = L5_12580; ({ const Value t8043[] = {({ const Value t8044 = leaf4_12588; ({ const Value t8045[] = {Value(function(w556, "", 1, {d_12594}, 2))}; invoke(t8044, NM(16), SITE(5033), t8045, uint32_t(1)); }); })}; invoke(t8042, NM(193), SITE(5034), t8043, uint32_t(1)); }); })}; invoke(t8040, NM(584), SITE(5035), t8041, uint32_t(1)); }); })}; invoke(t8038, NM(372), SITE(5036), t8039, uint32_t(2)); }); }), get(L5_12580, NM(104), SITE(5037)), Value((0.35 * num(get(L5_12580, NM(65), SITE(5038)))))}; call(mixc18_12582, undefined, t8037, uint32_t(3)); })}; call(css12_12581, undefined, t8036, uint32_t(1)); }); set(c2_12579, NM(27), t8046, SITE(5039)); t8046; });
(void)({ const Value t8047 = c2_12579; invoke(t8047, NM(204), SITE(5040), nullptr, uint32_t(0)); });
if (!truthy(d_12594)) {
for (Walk t8048(listed({listed({G.BLACK5_1191, Value(0.18)}), listed({listed({Value(255.0), Value(255.0), Value(200.0)}), Value(0.12)})})); t8048.next();) { const Value t8049 = listOf(t8048.now()); Value w__12619 = element(t8049, 0.0); Value k_12620 = element(t8049, 1.0);
{
(void)({ const Value t8050 = c2_12579; invoke(t8050, NM(119), SITE(5041), nullptr, uint32_t(0)); });
{ double e_12621 = 0.0;
for (; (e_12621 < (n3_12589 * 4.0)); (e_12621 = (e_12621 + 1.0))) {
{
double a2_12622 = ({ double t8053 = (((e_12621 / 4.0) - (n3_12589 / 2.0)) * 1.9); (t8053 + (0.3 * num(({ const Value t8052[] = {get(q2_12577, NM(495), SITE(5042)), Value(e_12621), Value((num(k_12620) * 90.0))}; call(G.hash_268, undefined, t8052, uint32_t(3)); })))); }); double b_12623 = ({ double t8055 = (equal(w__12619, G.BLACK5_1191) ? 0.55 : 0.95); (t8055 + (0.8 * num(({ const Value t8054[] = {get(q2_12577, NM(495), SITE(5043)), Value(e_12621), Value((8.0 + (num(k_12620) * 10.0)))}; call(G.hash_268, undefined, t8054, uint32_t(3)); })))); }); double s2_12624 = ((0.12 + (0.1 * num(({ const Value t8056[] = {Value(e_12621), get(q2_12577, NM(495), SITE(5044))}; call(G.hash_268, undefined, t8056, uint32_t(2)); })))) * num(m3_12583));
(void)({ const Value t8057 = c2_12579; ({ const Value t8058[] = {Value((num(f555(a2_12622, T6_12578, X_12584)) - s2_12624)), Value(({ double t8059 = f554(a2_12622, T6_12578, X_12584, d_12594, m3_12583); (t8059 - (b_12623 * num(m3_12583))); }))}; invoke(t8057, NM(326), SITE(5045), t8058, uint32_t(2)); }); });
(void)({ const Value t8060 = c2_12579; ({ const Value t8061[] = {f555(a2_12622, T6_12578, X_12584), Value((({ double t8062 = f554(a2_12622, T6_12578, X_12584, d_12594, m3_12583); (t8062 - (b_12623 * num(m3_12583))); }) - (s2_12624 * 1.2))), add(f555(a2_12622, T6_12578, X_12584), Value(s2_12624)), Value((({ double t8063 = f554(a2_12622, T6_12578, X_12584, d_12594, m3_12583); (t8063 - (b_12623 * num(m3_12583))); }) + (s2_12624 * 0.1)))}; invoke(t8060, NM(327), SITE(5046), t8061, uint32_t(4)); }); });
}
} }
(void)({ const Value t8070 = ({ const Value t8064[] = {({ const Value t8065[] = {({ const Value t8066 = K2_12576; ({ const Value t8067[] = {z_12585, ({ const Value t8068 = L5_12580; ({ const Value t8069[] = {leaf4_12588}; invoke(t8068, NM(193), SITE(5047), t8069, uint32_t(1)); }); })}; invoke(t8066, NM(372), SITE(5048), t8067, uint32_t(2)); }); }), w__12619, Value(0.5)}; call(mixc18_12582, undefined, t8065, uint32_t(3)); }), Value((num(k_12620) * 1.6))}; call(css12_12581, undefined, t8064, uint32_t(2)); }); set(c2_12579, NM(289), t8070, SITE(5049)); t8070; });
(void)({ const double t8071 = Jmax(0.8, (0.05 * num(m3_12583))); set(c2_12579, NM(290), Value(t8071), SITE(5050)); t8071; });
(void)({ const Value t8072 = c2_12579; invoke(t8072, NM(291), SITE(5051), nullptr, uint32_t(0)); });
}
}
}
}
}
if (truthy(({ const Value t8073 = d_12594; !truthy(t8073) ? t8073 : Value(pick7_12591); }))) {
{ double e_12625 = 0.0;
for (; (e_12625 < 3.0); (e_12625 = (e_12625 + 1.0))) {
(void)({ const Value t8075 = K2_12576; ({ const Value t8076[] = {Value(({ double t8079 = ({ double t8077 = (num(X_12584) - 8.0); (t8077 + (e_12625 * 6.5)); }); (t8079 + (num(({ const Value t8078[] = {Value((4.0 + e_12625))}; call(r4_12586, undefined, t8078, uint32_t(1)); })) * 2.0)); })), z_12585, ({ Obj* t8080 = object(4); copyInto(t8080, ({ const Value t8081 = K2_12576; ({ const Value t8082[] = {Value(({ double t8083 = (num(get(q2_12577, NM(495), SITE(5052))) * 5.0); (t8083 + e_12625); }))}; invoke(t8081, NM(631), SITE(5053), t8082, uint32_t(1)); }); })); t8080->put(NM(361), TX(500)); t8080->put(NM(370), Value((truthy(double(i32(e_12625) & i32(1.0))) ? 1.0 : (-1.0)))); t8080->put(NM(84), ((e_12625 == 1.0) ? TX(511) : ({ 0.0; undefined; }))); Value{t8080}; })}; invoke(t8075, NM(505), SITE(5054), t8076, uint32_t(3)); }); });
} }
}
}
}
return undefined;
}
// cathedral 41502
Value f566(Value K2_12691, Value T6_12692, Value seed2_12693) { Globals& G = *now_; 
Value P15_12694 = f477(K2_12691, ({ const Value t8187[] = {K2_12691, ({ Obj* t8188 = object(2); copyInto(t8188, T6_12692); t8188->put(NM(493), ({ const Value t8189 = get(T6_12692, NM(493), SITE(5118)); truthy(t8189) ? t8189 : Value(150.0); })); Value{t8188}; })}; call(G.lit3_1247, undefined, t8187, uint32_t(2)); }), undefined); Value s2_12695 = ({ const Value t8190[] = {Value(0.94)}; call(G.stone_1248, undefined, t8190, uint32_t(1)); }); Value glass3_12696 = ({ const Value t8191[] = {K2_12691}; call(G.windowsLit_1246, undefined, t8191, uint32_t(1)); }); Value S210_12697 = ({ const Value t8192[] = {Value(0.8)}; call(G.stone_1248, undefined, t8192, uint32_t(1)); });
(void)({ const Value t8197 = ({ const Value t8193 = K2_12691; ({ const Value t8194[] = {({ const Value t8195 = K2_12691; ({ const Value t8196[] = {get(get(K2_12691, NM(207), SITE(5119)), NM(104), SITE(5120)), G.BLACK3_1158, Value(0.4)}; invoke(t8195, NM(556), SITE(5121), t8196, uint32_t(3)); }); }), Value(0.5)}; invoke(t8193, NM(555), SITE(5122), t8194, uint32_t(2)); }); }); set(P15_12694, NM(633), t8197, SITE(5123)); t8197; });
(void)f564(K2_12691, P15_12694, 6.0, 27.0, 157.0, ({ const Value t8198[] = {Value(0.86)}; call(G.stone_1248, undefined, t8198, uint32_t(1)); }));
(void)({ const Value t8199 = P15_12694; ({ const Value t8200[] = {Value(26.0), Value((-1.0)), Value(100.0), Value(45.0), s2_12695}; invoke(t8199, NM(476), SITE(5124), t8200, uint32_t(5)); }); });
(void)({ const Value t8201 = P15_12694; ({ const Value t8202[] = {listed({listed({Value(24.0), Value(43.6)}), listed({Value(24.0), Value(60.5)}), listed({Value(120.0), Value(60.5)}), listed({Value(127.0), Value(52.0)}), listed({Value(130.0), Value(43.6)})}), ({ const Value t8203 = P15_12694; ({ const Value t8204[] = {G.LEAD2_1240}; invoke(t8203, NM(565), SITE(5125), t8204, uint32_t(1)); }); })}; invoke(t8201, NM(562), SITE(5126), t8202, uint32_t(2)); }); });
if (less(get(P15_12694, NM(302), SITE(5127)), Value(0.8), 1)) {
(void)({ const Value t8205 = P15_12694; ({ const Value t8206[] = {listed({listed({listed({Value(24.0), Value(60.7)}), listed({Value(120.0), Value(60.7)})})}), listed({Value(150.0), Value(150.0), Value(120.0)}), Value(Jmax(1.0, (0.5 * num(get(P15_12694, NM(302), SITE(5128))))))}; invoke(t8205, NM(210), SITE(5129), t8206, uint32_t(3)); }); });
}
Value l_12698 = Value(array()); Value pin_12699 = Value(array()); Value fly3_12700 = Value(array());
{ double e_12701 = 0.0;
for (; (e_12701 < 13.0); (e_12701 = (e_12701 + 1.0))) {
{
double a2_12702 = (36.0 + (e_12701 * 7.4));
if (((a2_12702 > 71.0) && (a2_12702 < 92.0))) {
continue;
}
(void)({ const Value t8208 = l_12698; ({ const Value t8209[] = {listed({Value((a2_12702 + 1.0)), Value(24.0), Value(4.6), Value(19.0)})}; invoke(t8208, NM(2), SITE(5130), t8209, uint32_t(1)); }); });
if (less(get(P15_12694, NM(302), SITE(5131)), Value(1.4), 1)) {
(void)({ const Value t8210 = l_12698; ({ const Value t8211[] = {listed({Value((a2_12702 + 1.2)), Value(4.0), Value(4.4), Value(13.0)})}; invoke(t8210, NM(2), SITE(5132), t8211, uint32_t(1)); }); });
}
(void)({ const Value t8212 = pin_12699; ({ const Value t8213[] = {listed({Value(a2_12702), Value(20.0), Value(1.9), Value(21.0)})}; invoke(t8212, NM(2), SITE(5133), t8213, uint32_t(1)); }); });
(void)({ const Value t8214 = fly3_12700; ({ const Value t8215[] = {listed({listed({Value(a2_12702), Value(34.0)}), listed({Value((a2_12702 + 0.2)), Value(43.5)})}), listed({listed({Value((a2_12702 - 0.1)), Value(28.0)}), listed({Value((a2_12702 + 0.2)), Value(38.0)})})}; invoke(t8214, NM(2), SITE(5134), t8215, uint32_t(2)); }); });
}
} }
(void)({ const Value t8216[] = {P15_12694, l_12698, glass3_12696}; call(G.arches_1244, undefined, t8216, uint32_t(3)); });
(void)({ const Value t8217 = P15_12694; ({ const Value t8218[] = {Value(30.0), Value((-1.0)), Value(100.0), Value(20.0), s2_12695}; invoke(t8217, NM(476), SITE(5135), t8218, uint32_t(5)); }); });
(void)({ const Value t8219 = P15_12694; ({ const Value t8220[] = {listed({listed({Value(29.0), Value(19.0)}), listed({Value(31.0), Value(23.4)}), listed({Value(128.0), Value(23.4)}), listed({Value(131.0), Value(19.0)})}), ({ const Value t8221 = P15_12694; ({ const Value t8222[] = {G.LEAD2_1240}; invoke(t8221, NM(565), SITE(5136), t8222, uint32_t(1)); }); })}; invoke(t8219, NM(562), SITE(5137), t8220, uint32_t(2)); }); });
(void)({ const Value t8223[] = {P15_12694, (truthy(lengthOf(({ const Value t8228 = l_12698; ({ const Value t8229[] = {Value(function(w567, "", 1, {}, 2))}; invoke(t8228, NM(70), SITE(5141), t8229, uint32_t(1)); }); }), SITE(5142))) ? ({ const Value t8224 = l_12698; ({ const Value t8225[] = {Value(function(w568, "", 1, {}, 2))}; invoke(t8224, NM(70), SITE(5138), t8225, uint32_t(1)); }); }) : ({ const Value t8226 = global(NM(122), SITE(5139)); ({ const Value t8227[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w569, "", 2, {}, 2))}; invoke(t8226, NM(123), SITE(5140), t8227, uint32_t(2)); }); })), glass3_12696}; call(G.arches_1244, undefined, t8223, uint32_t(3)); });
{ double e_12707 = 0.0;
for (; (e_12707 < 13.0); (e_12707 = (e_12707 + 1.0))) {
{
double a2_12708 = (36.0 + (e_12707 * 7.4));
if (((a2_12708 > 71.0) && (a2_12708 < 92.0))) {
continue;
}
(void)({ const Value t8231 = P15_12694; ({ const Value t8232[] = {Value((a2_12708 - 0.8)), Value((-1.0)), Value(1.7), Value(22.0), s2_12695, Value(less(get(P15_12694, NM(302), SITE(5143)), Value(1.2), 1))}; invoke(t8231, NM(476), SITE(5144), t8232, uint32_t(6)); }); });
}
} }
(void)({ const Value t8233 = P15_12694; ({ const Value t8234[] = {fly3_12700, S210_12697, Value(Jmax(1.2, (0.8 * num(get(P15_12694, NM(302), SITE(5145))))))}; invoke(t8233, NM(210), SITE(5146), t8234, uint32_t(3)); }); });
(void)({ const Value t8235[] = {P15_12694, pin_12699, S210_12697}; call(G.spikes_1245, undefined, t8235, uint32_t(3)); });
(void)({ const Value t8236 = P15_12694; ({ const Value t8237[] = {Value(74.0), Value((-1.0)), Value(17.0), Value(46.0), s2_12695}; invoke(t8236, NM(476), SITE(5147), t8237, uint32_t(5)); }); });
(void)({ const Value t8238 = P15_12694; ({ const Value t8239[] = {listed({listed({Value(73.0), Value(45.0)}), listed({Value(82.5), Value(69.0)}), listed({Value(92.0), Value(45.0)})}), s2_12695}; invoke(t8238, NM(562), SITE(5148), t8239, uint32_t(2)); }); });
(void)({ const Value t8240[] = {P15_12694, listed({listed({Value(77.0), Value(20.0), Value(11.0), Value(22.0)}), listed({Value(78.0), Value(0.0), Value(4.0), Value(10.0)}), listed({Value(83.4), Value(0.0), Value(4.0), Value(10.0)})}), glass3_12696}; call(G.arches_1244, undefined, t8240, uint32_t(3)); });
(void)({ const Value t8241[] = {P15_12694, listed({listed({Value(74.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(91.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(82.5), Value(66.0), Value(1.4), Value(9.0)})}), S210_12697}; call(G.spikes_1245, undefined, t8241, uint32_t(3)); });
if (less(get(P15_12694, NM(302), SITE(5149)), Value(1.2), 1)) {
{
(void)({ const Value t8242 = P15_12694; ({ const Value t8243[] = {listed({listed({listed({Value(82.5), Value(20.0)}), listed({Value(82.5), Value(40.0)})}), listed({listed({Value(79.8), Value(20.0)}), listed({Value(79.8), Value(38.0)})}), listed({listed({Value(85.2), Value(20.0)}), listed({Value(85.2), Value(38.0)})}), listed({listed({Value(74.0), Value(45.0)}), listed({Value(91.0), Value(45.0)})})}), S210_12697, Value(1.2)}; invoke(t8242, NM(210), SITE(5150), t8243, uint32_t(3)); }); });
(void)({ const Value t8244 = P15_12694; ({ const Value t8245[] = {Value(82.5), Value(52.0), Value(3.0), glass3_12696}; invoke(t8244, NM(349), SITE(5151), t8245, uint32_t(4)); }); });
}
}
(void)({ const Value t8246 = P15_12694; ({ const Value t8247[] = {listed({listed({Value(126.0), Value((-1.0))}), listed({Value(126.0), Value(45.0)}), listed({Value(136.0), Value(42.0)}), listed({Value(139.0), Value(36.0)}), listed({Value(139.0), Value((-1.0))})}), s2_12695}; invoke(t8246, NM(562), SITE(5152), t8247, uint32_t(2)); }); });
(void)({ const Value t8248 = P15_12694; ({ const Value t8249[] = {listed({listed({Value(126.0), Value(45.0)}), listed({Value(124.0), Value(58.0)}), listed({Value(130.0), Value(54.0)}), listed({Value(136.0), Value(45.0)}), listed({Value(138.0), Value(41.0)})}), ({ const Value t8250 = P15_12694; ({ const Value t8251[] = {G.LEAD2_1240}; invoke(t8250, NM(565), SITE(5153), t8251, uint32_t(1)); }); })}; invoke(t8248, NM(562), SITE(5154), t8249, uint32_t(2)); }); });
(void)({ const Value t8252[] = {P15_12694, listed({listed({Value(128.0), Value(24.0), Value(3.6), Value(16.0)}), listed({Value(133.4), Value(22.0), Value(3.0), Value(14.0)})}), glass3_12696}; call(G.arches_1244, undefined, t8252, uint32_t(3)); });
(void)({ const Value t8253 = P15_12694; ({ const Value t8254[] = {listed({listed({Value(130.0), Value((-1.0))}), listed({Value(130.0), Value(19.0)}), listed({Value(141.0), Value(18.0)}), listed({Value(144.0), Value(14.0)}), listed({Value(144.0), Value((-1.0))})}), s2_12695}; invoke(t8253, NM(562), SITE(5155), t8254, uint32_t(2)); }); });
(void)({ const Value t8255[] = {P15_12694, listed({listed({Value(132.0), Value(4.0), Value(3.6), Value(11.0)}), listed({Value(138.0), Value(4.0), Value(3.2), Value(10.0)})}), glass3_12696}; call(G.arches_1244, undefined, t8255, uint32_t(3)); });
(void)({ const Value t8256[] = {P15_12694, listed({listed({Value(130.0), Value(19.0), Value(1.8), Value(20.0)}), listed({Value(138.0), Value(17.0), Value(1.7), Value(19.0)}), listed({Value(143.6), Value(13.0), Value(1.5), Value(15.0)})}), S210_12697}; call(G.spikes_1245, undefined, t8256, uint32_t(3)); });
(void)({ const Value t8257 = P15_12694; ({ const Value t8258[] = {listed({listed({Value(80.6), Value(60.0)}), listed({Value(80.9), Value(76.0)}), listed({Value(82.5), Value(109.0)}), listed({Value(84.1), Value(76.0)}), listed({Value(84.4), Value(60.0)})}), G.LEAD2_1240}; invoke(t8257, NM(562), SITE(5156), t8258, uint32_t(2)); }); });
(void)({ const Value t8259[] = {P15_12694, listed({listed({Value(80.4), Value(66.0), Value(1.0), Value(9.0)}), listed({Value(84.6), Value(66.0), Value(1.0), Value(9.0)})}), G.LEAD2_1240}; call(G.spikes_1245, undefined, t8259, uint32_t(3)); });
(void)f564(K2_12691, P15_12694, 0.0, 29.0, 157.0, s2_12695);
(void)({ const Value t8260 = P15_12694; ({ const Value t8261[] = {Value(27.0), Value(0.0), Value(6.0), Value(44.0), s2_12695}; invoke(t8260, NM(476), SITE(5157), t8261, uint32_t(5)); }); });
(void)({ const Value t8262[] = {P15_12694, listed({listed({Value(30.0), Value(38.0), Value(2.2), Value(22.0)})}), S210_12697}; call(G.spikes_1245, undefined, t8262, uint32_t(3)); });
(void)({ seed2_12693; undefined; });
return undefined;
}
// flag 42661
Value f582(Value K2_12780, Value x_12781, Value y_12782, Value m3_12783, double h4_12784, Value seed2_12785) { Globals& G = *now_; 
const Value t8452 = K2_12780; needObject(t8452); Value c2_12786 = get(t8452, NM(186), SITE(5280)); Value css12_12787 = get(t8452, NM(555), SITE(5281)); Value L5_12788 = get(t8452, NM(207), SITE(5282)); Value mixc18_12789 = get(t8452, NM(556), SITE(5283)); Value red_12790 = ({ const Value t8454 = ({ const Value t8453[] = {K2_12780}; call(G.near2_1345, undefined, t8453, uint32_t(1)); }); ({ const Value t8455[] = {listed({Value(190.0), Value(48.0), Value(42.0)})}; call(t8454, undefined, t8455, uint32_t(1)); }); }); Value wh_12791 = ({ const Value t8457 = ({ const Value t8456[] = {K2_12780}; call(G.near2_1345, undefined, t8456, uint32_t(1)); }); ({ const Value t8458[] = {listed({Value(224.0), Value(224.0), Value(220.0)})}; call(t8457, undefined, t8458, uint32_t(1)); }); }); double w_12792 = (1.5 * num(m3_12783)); Value t_12793 = add(Value((num(get(K2_12780, NM(502), SITE(5284))) * 3.0)), seed2_12785);
(void)({ const Value t8459 = get(K2_12780, NM(190), SITE(5285)); set(c2_12786, NM(289), t8459, SITE(5286)); t8459; });
(void)({ const double t8460 = Jmax(0.8, (0.07 * num(m3_12783))); set(c2_12786, NM(290), Value(t8460), SITE(5287)); t8460; });
(void)({ const Value t8461 = c2_12786; invoke(t8461, NM(119), SITE(5288), nullptr, uint32_t(0)); });
(void)({ const Value t8462 = c2_12786; ({ const Value t8463[] = {x_12781, y_12782}; invoke(t8462, NM(326), SITE(5289), t8463, uint32_t(2)); }); });
(void)({ const Value t8464 = c2_12786; ({ const Value t8465[] = {x_12781, Value((num(y_12782) - (h4_12784 * num(m3_12783))))}; invoke(t8464, NM(276), SITE(5290), t8465, uint32_t(2)); }); });
(void)({ const Value t8466 = c2_12786; invoke(t8466, NM(291), SITE(5291), nullptr, uint32_t(0)); });
double d_12794 = (-Jsign(num(({ const Value t8467 = get(get(K2_12780, NM(501), SITE(5292)), NM(578), SITE(5293)); truthy(t8467) ? t8467 : Value(1.0); }))));
for (Walk t8468((equal(get(get(get(K2_12780, NM(500), SITE(5294)), NM(104), SITE(5295)), NM(80), SITE(5296)), TX(49)) ? (truthy(Jmod(num(seed2_12785), 3.0)) ? listed({listed({Value(0.0), Value(0.5), wh_12791}), listed({Value(0.5), Value(1.0), ({ const Value t8471 = ({ const Value t8470[] = {K2_12780}; call(G.near2_1345, undefined, t8470, uint32_t(1)); }); ({ const Value t8472[] = {listed({Value(70.0), Value(120.0), Value(172.0)})}; call(t8471, undefined, t8472, uint32_t(1)); }); })})}) : listed({listed({Value(0.0), Value(0.33), ({ const Value t8474 = ({ const Value t8473[] = {K2_12780}; call(G.near2_1345, undefined, t8473, uint32_t(1)); }); ({ const Value t8475[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t8474, undefined, t8475, uint32_t(1)); }); })}), listed({Value(0.33), Value(0.67), red_12790}), listed({Value(0.67), Value(1.0), ({ const Value t8477 = ({ const Value t8476[] = {K2_12780}; call(G.near2_1345, undefined, t8476, uint32_t(1)); }); ({ const Value t8478[] = {listed({Value(214.0), Value(172.0), Value(60.0)})}; call(t8477, undefined, t8478, uint32_t(1)); }); })})})) : (truthy(Jmod(num(seed2_12785), 3.0)) ? listed({listed({Value(0.0), Value(0.5), red_12790}), listed({Value(0.5), Value(1.0), wh_12791})}) : listed({listed({Value(0.0), Value(0.33), red_12790}), listed({Value(0.33), Value(0.67), wh_12791}), listed({Value(0.67), Value(1.0), red_12790})})))); t8468.next();) { const Value t8469 = listOf(t8468.now()); Value a2_12795 = element(t8469, 0.0); Value b_12796 = element(t8469, 1.0); Value col_12797 = element(t8469, 2.0);
{
(void)({ const Value t8479 = col_12797; set(c2_12786, NM(27), t8479, SITE(5297)); t8479; });
(void)({ const Value t8480 = c2_12786; invoke(t8480, NM(119), SITE(5298), nullptr, uint32_t(0)); });
double H7_12798 = (1.1 * num(m3_12783));
{ double e_12799 = 0.0;
for (; (e_12799 <= 6.0); (e_12799 = (e_12799 + 1.0))) {
(void)({ const Value t8482 = c2_12786; ({ const Value t8483[] = {add(x_12781, Value((((d_12794 * e_12799) / 6.0) * w_12792))), Value(({ double t8487 = ({ double t8486 = ({ double t8484 = (num(y_12782) - (h4_12784 * num(m3_12783))); (t8484 + (num(a2_12795) * H7_12798)); }); (t8486 + (({ double t8485 = ((std::sin((num(t_12793) - e_12799)) * 0.07) * num(m3_12783)); (t8485 * e_12799); }) / 3.0)); }); (t8487 + ((e_12799 * 0.04) * num(m3_12783))); }))}; invoke(t8482, NM(276), SITE(5299), t8483, uint32_t(2)); }); });
} }
{ double e_12800 = 6.0;
for (; (e_12800 >= 0.0); (e_12800 = (e_12800 - 1.0))) {
(void)({ const Value t8489 = c2_12786; ({ const Value t8490[] = {add(x_12781, Value((((d_12794 * e_12800) / 6.0) * w_12792))), Value(({ double t8494 = ({ double t8493 = ({ double t8491 = (num(y_12782) - (h4_12784 * num(m3_12783))); (t8491 + (num(b_12796) * H7_12798)); }); (t8493 + (({ double t8492 = ((std::sin((num(t_12793) - e_12800)) * 0.07) * num(m3_12783)); (t8492 * e_12800); }) / 3.0)); }); (t8494 + ((e_12800 * 0.04) * num(m3_12783))); }))}; invoke(t8489, NM(276), SITE(5300), t8490, uint32_t(2)); }); });
} }
(void)({ const Value t8495 = c2_12786; invoke(t8495, NM(204), SITE(5301), nullptr, uint32_t(0)); });
}
}
(void)({ mixc18_12789; undefined; });
(void)({ css12_12787; undefined; });
(void)({ L5_12788; undefined; });
return undefined;
}
// function 48862
Value w712(const Call& c) { (void)c;   const Value seen4_13555 = c.fn->held_()[0];  Value q2_13749 = c[0]; 
return ({ const Value t10611 = seen4_13555; ({ const Value t10612[] = {element(q2_13749, 0.0)}; invoke(t10611, NM(84), SITE(6580), t10612, uint32_t(1)); }); });
}
// function 48868
Value w713(const Call& c) { (void)c;   Box* x2_13738 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13750 = c[0]; 
return ({ const Value t10617 = ({ const Value t10614 = get(q2_13750, NM(137), SITE(6581)); !truthy(t10614) ? t10614 : Value(({ Value t10613 = x2_13738->v; less(t10613, Value((num(get(q2_13750, NM(7), SITE(6582))) - 90.0)), 1); })); }); !truthy(t10617) ? t10617 : Value(({ Value t10616 = x2_13738->v; less(t10616, add(({ Value t10615 = get(q2_13750, NM(7), SITE(6583)); add(t10615, get(q2_13750, NM(85), SITE(6584))); }), Value(90.0)), 0); })); });
}
// function 49106
Value w804(const Call& c) { (void)c;     Value R6_14045 = c[0]; 
return Value((truthy(get(R6_14045, NM(744), SITE(6912))) ? 1.0 : 0.0));
}
// function 49113
Value w809(const Call& c) { (void)c;     Value R6_14055 = c[0]; 
return get(R6_14055, NM(578), SITE(6916));
}
// function 49999
Value w853(const Call& c) { (void)c;     Value e_14437 = c[0]; 
return get(e_14437, NM(227), SITE(7404));
}
// melon 57381
Value w980(const Call& c) { (void)c;   const Value area6_15333 = c.fn->held_()[0]; const Value x_15338 = c.fn->held_()[1]; const Value y_15339 = c.fn->held_()[2]; const Value tint4_15330 = c.fn->held_()[3];   
return ({ const Value t13950[] = {listed({listed({Value((num(x_15338) - 0.1)), add(y_15339, Value(0.06))}), listed({add(x_15338, Value(0.14)), add(y_15339, Value(0.06))}), listed({add(x_15338, Value(0.02)), Value((num(y_15339) - 0.06))})}), ({ const Value t13951[] = {TX(813)}; call(tint4_15330, undefined, t13951, uint32_t(1)); })}; call(area6_15333, undefined, t13950, uint32_t(2)); });
}
// knife 57541
Value w1024(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value line10_15331 = c.fn->held_()[3]; const Value c2_15327 = c.fn->held_()[4]; const Value w_15328 = c.fn->held_()[5];   
return ({ Value t14125 = listed({listed({x_15338, y_15339}), listed({add(x_15338, Value(0.16)), add(y_15339, Value(0.02))})}); f964(t14125, 0.025, ({ const Value t14124[] = {TX(852)}; call(tint4_15330, undefined, t14124, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
}
// skis 57650
Value w1054(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value it_15340 = c.fn->held_()[2]; const Value tint4_15330 = c.fn->held_()[3]; const Value line10_15331 = c.fn->held_()[4]; const Value c2_15327 = c.fn->held_()[5]; const Value w_15328 = c.fn->held_()[6];   
for (Walk t14279(listed({Value(0.0), Value(0.075)})); t14279.next();) { Value q2_15398 = t14279.now();
(void)({ Value t14281 = listed({listed({Value((num(x_15338) - 0.74)), add(add(y_15339, Value(0.02)), q2_15398)}), listed({add(x_15338, Value(0.8)), add(add(y_15339, Value(0.1)), q2_15398)}), listed({add(x_15338, Value(0.9)), add(add(y_15339, Value(0.16)), q2_15398)})}); f964(t14281, 0.035, (truthy(q2_15398) ? it_15340 : ({ const Value t14280[] = {TX(890)}; call(tint4_15330, undefined, t14280, uint32_t(1)); })), line10_15331, c2_15327, w_15328); });
}
(void)({ Value t14283 = listed({listed({Value((num(x_15338) - 0.5)), Value((num(y_15339) - 0.02))}), listed({add(x_15338, Value(0.66)), add(y_15339, Value(0.02))})}); f964(t14283, 0.016, ({ const Value t14282[] = {TX(891)}; call(tint4_15330, undefined, t14282, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
return undefined;
}
// body3 58045
Value f1066(Value f3_15558, Box* c2_15419, double tilt2_15469, double drop4_15466, double bob_15464, Value px0_15470, Value py0_15471) { 
(void)({ const Value t14784 = c2_15419->v; invoke(t14784, NM(35), SITE(9408), nullptr, uint32_t(0)); });
if (truthy(({ const double t14786 = ({ const double t14785 = tilt2_15469; truthy(t14785) ? t14785 : drop4_15466; }); truthy(t14786) ? t14786 : bob_15464; }))) {
{
(void)({ const Value t14787 = c2_15419->v; ({ const Value t14788[] = {px0_15470, Value(((num(py0_15471) - drop4_15466) + bob_15464))}; invoke(t14787, NM(187), SITE(9409), t14788, uint32_t(2)); }); });
(void)({ const Value t14789 = c2_15419->v; ({ const Value t14790[] = {Value(tilt2_15469)}; invoke(t14789, NM(279), SITE(9410), t14790, uint32_t(1)); }); });
(void)({ const Value t14791 = c2_15419->v; ({ const Value t14792[] = {Value((-num(px0_15470))), Value((-num(py0_15471)))}; invoke(t14791, NM(187), SITE(9411), t14792, uint32_t(2)); }); });
}
}
(void)call(f3_15558, undefined, nullptr, uint32_t(0));
(void)({ const Value t14793 = c2_15419->v; invoke(t14793, NM(40), SITE(9412), nullptr, uint32_t(0)); });
return undefined;
}
// tameLeaves 60753
Value f1153(Value t_16351) { 
for (Keys t17903(t_16351); t17903.next();) { Value k_16352 = t17903.now();
(void)({ const Value t17904 = f1151(element(t_16351, k_16352), false); put(t_16351, k_16352, t17904); t17904; });
}
return t_16351;
}
// r 62604
Value w1252(const Call& c) { Globals& G = *now_; (void)c;   const Value i_16948 = c.fn->held_()[0];  Value n3_16969 = c[0]; 
return ({ const Value t19298[] = {({ const Value t19299 = get(i_16948, NM(492), SITE(12257)); truthy(t19299) ? t19299 : Value(1.0); }), n3_16969}; call(G.hash_268, undefined, t19298, uint32_t(2)); });
}
// restBack 63247
Value f1266(Value K2_17042, Value i_17043) { Globals& G = *now_; 
const Value t19518 = K2_17042; needObject(t19518); Value c2_17044 = get(t19518, NM(186), SITE(12418)); Value world_17045 = get(t19518, NM(500), SITE(12419)); Value css12_17046 = get(t19518, NM(555), SITE(12420)); Value mixc18_17047 = get(t19518, NM(556), SITE(12421)); Value L5_17048 = get(t19518, NM(207), SITE(12422)); Value PX_17049 = get(t19518, NM(592), SITE(12423)); Value PY_17050 = get(t19518, NM(593), SITE(12424)); Value X0_17051 = get(t19518, NM(498), SITE(12425)); Value X1_17052 = get(t19518, NM(499), SITE(12426)); Value white2_17053 = get(t19518, NM(613), SITE(12427)); double a2_17054 = Jmax((({ Value t19519 = get(i_17043, NM(103), SITE(12428)); (num(t19519) - num(get(G.STOP_1480, NM(123), SITE(12429)))); }) - 30.0), num(X0_17051)); double b_17055 = Jmin(num(add(({ Value t19520 = get(i_17043, NM(103), SITE(12430)); add(t19520, get(G.STOP_1480, NM(123), SITE(12431))); }), Value(30.0))), num(X1_17052));
if ((b_17055 <= a2_17054)) {
return undefined;
}
Value XS_17056 = ({ const Value t19521 = K2_17042; ({ const Value t19522[] = {Value(a2_17054), Value(b_17055), Value(3.0)}; invoke(t19521, NM(642), SITE(12432), t19522, uint32_t(3)); }); }); double n3_17057 = (num(lengthOf(XS_17056, SITE(12433))) - 1.0);
Value near15_17058 = Value(function(w1267, "near15", 1, {i_17043}, 2)); Value far8_17059 = Value(function(w1268, "far8", 1, {i_17043}, 2));
(void)f1160(K2_17042, i_17043, XS_17056);
Value tar5_17062 = ({ const Value t19523[] = {({ const Value t19524 = L5_17048; ({ const Value t19525[] = {({ const Value t19529 = ({ Value t19527; t19527 = ({ const Value t19528 = get(get(world_17045, NM(104), SITE(12434)), NM(779), SITE(12435)); if (t19528.none()) goto L19526; get(t19528, NM(640), SITE(12436)); }); L19526: t19527; }); truthy(t19529) ? t19529 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t19524, NM(193), SITE(12437), t19525, uint32_t(1)); }); }), get(L5_17048, NM(49), SITE(12438)), Value(0.08)}; call(mixc18_17047, undefined, t19523, uint32_t(3)); });
(void)({ const Value t19530 = c2_17044; invoke(t19530, NM(119), SITE(12439), nullptr, uint32_t(0)); });
(void)f1270(near15_17058, undefined, n3_17057, XS_17056, c2_17044, PX_17049, PY_17050, world_17045);
(void)f1270(far8_17059, Value(true), n3_17057, XS_17056, c2_17044, PX_17049, PY_17050, world_17045);
(void)({ const Value t19531 = c2_17044; invoke(t19531, NM(277), SITE(12440), nullptr, uint32_t(0)); });
(void)({ const Value t19536 = ({ const Value t19532[] = {(less(white2_17053, Value(0.3), 1) ? ({ const Value t19533[] = {tar5_17062, ({ const Value t19534 = L5_17048; ({ const Value t19535[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t19534, NM(193), SITE(12441), t19535, uint32_t(1)); }); }), Value((0.25 * num(white2_17053)))}; call(mixc18_17047, undefined, t19533, uint32_t(3)); }) : tar5_17062)}; call(css12_17046, undefined, t19532, uint32_t(1)); }); set(c2_17044, NM(27), t19536, SITE(12442)); t19536; });
(void)({ const Value t19537[] = {Value(function(w1271, "", 0, {c2_17044}, 2))}; call(G.plain2_1087, undefined, t19537, uint32_t(1)); });
if (less(get(get(K2_17042, NM(501), SITE(12443)), NM(754), SITE(12444)), Value(0.05), 1)) {
{
(void)({ const Value t19540 = ({ const Value t19538[] = {({ const Value t19539[] = {get(L5_17048, NM(579), SITE(12445)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc18_17047, undefined, t19539, uint32_t(3)); }), Value((0.24 * num(get(get(K2_17042, NM(501), SITE(12446)), NM(754), SITE(12447)))))}; call(css12_17046, undefined, t19538, uint32_t(2)); }); set(c2_17044, NM(27), t19540, SITE(12448)); t19540; });
(void)({ const Value t19541 = c2_17044; invoke(t19541, NM(204), SITE(12449), nullptr, uint32_t(0)); });
}
}
Value mark3_17063 = ({ const Value t19542[] = {get(L5_17048, NM(49), SITE(12450)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc18_17047, undefined, t19542, uint32_t(3)); }); Value P15_17064 = ({ const Value t19543[] = {K2_17042}; call(G.paintOf2_2118, undefined, t19543, uint32_t(1)); }); Value slab4_17065 = Value(function(w1272, "slab4", 5, {X0_17051, X1_17052, c2_17044, css12_17046, PX_17049, PY_17050, world_17045}, 2));

(void)f1274(Value(function(w1275, "", 1, {near15_17058, i_17043}, 2)), 0.7, 1.4, c2_17044, n3_17057, XS_17056, css12_17046, mark3_17063, PX_17049, PY_17050, world_17045);
Value own9_17067 = ({ const Value t19544[] = {world_17045, i_17043}; call(G.lookOf3_2116, undefined, t19544, uint32_t(2)); }); Value lawn_17068 = (equal(get(own9_17067, NM(1100), SITE(12459)), Value(false)) ? null : (truthy(get(own9_17067, NM(1100), SITE(12458))) ? ({ const Value t19545[] = {get(own9_17067, NM(1100), SITE(12451))}; call(P15_17064, undefined, t19545, uint32_t(1)); }) : (truthy(get(K2_17042, NM(640), SITE(12457))) ? ({ const Value t19546[] = {get(K2_17042, NM(640), SITE(12452)), ({ const Value t19547 = L5_17048; ({ const Value t19548[] = {({ const Value t19549 = get(get(get(K2_17042, NM(104), SITE(12453)), NM(1067), SITE(12454)), NM(1101), SITE(12455)); truthy(t19549) ? t19549 : listed({Value(101.0), Value(116.0), Value(77.0)}); })}; invoke(t19547, NM(193), SITE(12456), t19548, uint32_t(1)); }); }), Value((0.22 * (1.0 - Jmin(1.0, (num(white2_17053) * 1.4)))))}; call(mixc18_17047, undefined, t19546, uint32_t(3)); }) : null)));
if (truthy(lawn_17068)) {
(void)({ double t19550 = (num(get(i_17043, NM(103), SITE(12460))) - 40.0); Value t19551 = add(get(i_17043, NM(103), SITE(12461)), Value(40.0)); f1272(Value(t19550), t19551, Value((G.KERB3_2117 + 0.1)), Value(27.9), lawn_17068, Value(0.85), X0_17051, X1_17052, c2_17044, css12_17046, PX_17049, PY_17050, world_17045); });
}
(void)({ double t19554 = (num(get(i_17043, NM(103), SITE(12462))) - 22.0); Value t19555 = add(get(i_17043, NM(103), SITE(12463)), Value(16.0)); double t19556 = G.KERB3_2117; double t19557 = (G.KERB3_2117 + 0.95); f1272(Value(t19554), t19555, Value(t19556), Value(t19557), ({ const Value t19552[] = {({ const Value t19553[] = {listed({Value(168.0), Value(166.0), Value(160.0)}), listed({Value(200.0), Value(204.0), Value(208.0)}), Value((num(white2_17053) * 0.6))}; call(G.mix32_2119, undefined, t19553, uint32_t(3)); })}; call(P15_17064, undefined, t19552, uint32_t(1)); }), undefined, X0_17051, X1_17052, c2_17044, css12_17046, PX_17049, PY_17050, world_17045); });
(void)({ double t19562 = (num(({ Value t19558 = get(i_17043, NM(103), SITE(12464)); add(t19558, get(G.WC_2107, NM(60), SITE(12465))); })) - 0.4); Value t19563 = add(({ Value t19559 = get(i_17043, NM(103), SITE(12466)); add(t19559, get(G.WC_2107, NM(129), SITE(12467))); }), Value(0.4)); double t19564 = G.KERB3_2117; Value t19565 = add(get(G.WC_2107, NM(493), SITE(12468)), Value(0.1)); f1272(Value(t19562), t19563, Value(t19564), t19565, ({ const Value t19560[] = {({ const Value t19561[] = {listed({Value(176.0), Value(174.0), Value(168.0)}), listed({Value(204.0), Value(208.0), Value(212.0)}), Value((num(white2_17053) * 0.6))}; call(G.mix32_2119, undefined, t19561, uint32_t(3)); })}; call(P15_17064, undefined, t19560, uint32_t(1)); }), undefined, X0_17051, X1_17052, c2_17044, css12_17046, PX_17049, PY_17050, world_17045); });
for (Walk t19566(G.TABLES_2104); t19566.next();) { Value x_17090 = t19566.now();
(void)({ double t19569 = (num(add(get(i_17043, NM(103), SITE(12469)), x_17090)) - 1.9); Value t19570 = add(add(get(i_17043, NM(103), SITE(12470)), x_17090), Value(1.9)); double t19571 = (G.TZ_2106 - 0.75); double t19572 = (G.TZ_2106 + 0.75); f1272(Value(t19569), t19570, Value(t19571), Value(t19572), ({ const Value t19567[] = {({ const Value t19568[] = {listed({Value(150.0), Value(138.0), Value(118.0)}), listed({Value(196.0), Value(200.0), Value(204.0)}), Value((num(white2_17053) * 0.7))}; call(G.mix32_2119, undefined, t19568, uint32_t(3)); })}; call(P15_17064, undefined, t19567, uint32_t(1)); }), Value(0.8), X0_17051, X1_17052, c2_17044, css12_17046, PX_17049, PY_17050, world_17045); });
}
(void)({ double t19574 = (num(get(i_17043, NM(103), SITE(12471))) - 40.0); Value t19575 = add(get(i_17043, NM(103), SITE(12472)), Value(40.0)); double t19576 = (G.KERB3_2117 - 0.14); double t19577 = G.KERB3_2117; f1272(Value(t19574), t19575, Value(t19576), Value(t19577), ({ const Value t19573[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(P15_17064, undefined, t19573, uint32_t(1)); }), undefined, X0_17051, X1_17052, c2_17044, css12_17046, PX_17049, PY_17050, world_17045); });
{ double q2_17091 = (-3.0);
for (; (q2_17091 <= 3.0); (q2_17091 = (q2_17091 + 1.0))) {
{
Value X_17092 = ({ Value t19579 = get(i_17043, NM(103), SITE(12473)); add(t19579, Value((q2_17091 * 6.6))); });
(void)({ double t19580 = (num(X_17092) - 0.06); f1272(Value(t19580), add(X_17092, Value(0.06)), Value(14.5), Value(17.2), mark3_17063, Value(0.5), X0_17051, X1_17052, c2_17044, css12_17046, PX_17049, PY_17050, world_17045); });
(void)({ double t19581 = (num(X_17092) - 0.06); f1272(Value(t19581), add(X_17092, Value(0.06)), Value(19.8), Value(22.1), mark3_17063, Value(0.4), X0_17051, X1_17052, c2_17044, css12_17046, PX_17049, PY_17050, world_17045); });
}
} }
(void)({ Value t19582 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(17.2), Value(0.8)}), listed({Value(19.8), Value(0.8)})}); f1230(K2_17042, i_17043, slab4_17065, mark3_17063, t19582, listed({Value(12.9), Value(18.45)}), 24.0); });
if (less(get(L5_17048, NM(65), SITE(12474)), Value(0.01), 1)) {
for (Walk t19583(G.LAMPS3_2108); t19583.next();) { Value x_17093 = t19583.now();
{
const Value t19584 = listOf(f1269(add(get(i_17043, NM(103), SITE(12475)), x_17093), Value(24.2), PX_17049, PY_17050, world_17045)); Value X_17094 = element(t19584, 0.0); Value Y_17095 = element(t19584, 1.0); double m3_17096 = ({ Value t19585 = get(K2_17042, NM(116), SITE(12476)); (num(t19585) / num(add(Value(24.2), get(K2_17042, NM(587), SITE(12477))))); }); Value g_17097 = ({ const Value t19586 = c2_17044; ({ const Value t19587[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t19586, NM(44), SITE(12478), t19587, uint32_t(6)); }); });
(void)({ const Value t19588 = g_17097; ({ const Value t19589[] = {Value(0.0), ({ const Value t19590[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.3 * num(get(L5_17048, NM(65), SITE(12479)))))}; call(css12_17046, undefined, t19590, uint32_t(2)); })}; invoke(t19588, NM(45), SITE(12480), t19589, uint32_t(2)); }); });
(void)({ const Value t19591 = g_17097; ({ const Value t19592[] = {Value(1.0), ({ const Value t19593[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_17046, undefined, t19593, uint32_t(2)); })}; invoke(t19591, NM(45), SITE(12481), t19592, uint32_t(2)); }); });
(void)({ const Value t19594 = c2_17044; invoke(t19594, NM(35), SITE(12482), nullptr, uint32_t(0)); });
(void)({ const Value t19595 = c2_17044; ({ const Value t19596[] = {X_17094, Y_17095}; invoke(t19595, NM(187), SITE(12483), t19596, uint32_t(2)); }); });
(void)({ const Value t19597 = c2_17044; ({ const Value t19598[] = {Value((7.5 * m3_17096)), Value((1.9 * m3_17096))}; invoke(t19597, NM(188), SITE(12484), t19598, uint32_t(2)); }); });
(void)({ const Value t19599 = g_17097; set(c2_17044, NM(27), t19599, SITE(12485)); t19599; });
(void)({ const Value t19600 = c2_17044; ({ const Value t19601[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t19600, NM(46), SITE(12486), t19601, uint32_t(4)); }); });
(void)({ const Value t19602 = c2_17044; invoke(t19602, NM(40), SITE(12487), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
Value w1266(const Call& c) { (void)c;  return Value(f1266(c[0], c[1])); }
// function 63856
static Sleeper g1330(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17341 = c.fn->held_()[0]; const Value a2_17349 = c.fn->held_()[1]; const Value home2_17350 = c.fn->held_()[2];  
{ double i_17351 = 0.0;
for (; ({ double t20426 = i_17351; less(Value(t20426), ({ const Value t20424 = S44_17341; ({ const Value t20425[] = {Value(4.0), Value(6.0)}; invoke(t20424, NM(1128), SITE(12886), t20425, uint32_t(2)); }); }), 0); }); (i_17351 = (i_17351 + 1.0))) {
{
(void)(co_await Each{({ const Value t20427 = S44_17341; ({ const Value t20428[] = {({ const Value t20429 = S44_17341; ({ const Value t20430[] = {Value(0.4), Value(2.6)}; invoke(t20429, NM(126), SITE(12887), t20430, uint32_t(2)); }); })}; invoke(t20427, NM(1069), SITE(12888), t20428, uint32_t(1)); }); })});
Value n3_17352 = ({ const Value t20431 = S44_17341; ({ const Value t20432[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t20431, NM(1128), SITE(12889), t20432, uint32_t(3)); }); });
{ double e_17353 = 0.0;
for (; less(Value(e_17353), n3_17352, 0); (e_17353 = (e_17353 + 1.0))) {
(void)(co_await Each{({ const Value t20434[] = {S44_17341, a2_17349, Value(({ double t20439 = (num(home2_17350) - 0.3); Jmax(t20439, ({ Value t20438 = add(home2_17350, Value(0.45)); Jmin(num(t20438), num(({ Value t20437 = get(a2_17349, NM(7), SITE(12890)); add(t20437, ({ const Value t20435 = S44_17341; ({ const Value t20436[] = {Value((-0.5)), Value(0.5)}; invoke(t20435, NM(126), SITE(12891), t20436, uint32_t(2)); }); })); }))); })); })), Value(0.0), ({ const Value t20440 = S44_17341; ({ const Value t20441[] = {Value(0.16), Value(0.42)}; invoke(t20440, NM(126), SITE(12892), t20441, uint32_t(2)); }); })}; call(G.hop_7486, undefined, t20434, uint32_t(5)); })});
} }
if (truthy(({ const Value t20442 = S44_17341; ({ const Value t20443[] = {Value(0.4)}; invoke(t20442, NM(124), SITE(12893), t20443, uint32_t(1)); }); }))) {
{
(void)({ const double t20444 = 1.0; set(a2_17349, NM(990), Value(t20444), SITE(12894)); t20444; });
(void)(co_await Each{({ const Value t20445 = S44_17341; ({ const Value t20446[] = {({ const Value t20447 = S44_17341; ({ const Value t20448[] = {Value(1.0), Value(2.0)}; invoke(t20447, NM(126), SITE(12895), t20448, uint32_t(2)); }); })}; invoke(t20445, NM(1069), SITE(12896), t20446, uint32_t(1)); }); })});
(void)({ const double t20449 = 0.0; set(a2_17349, NM(990), Value(t20449), SITE(12897)); t20449; });
}
}
if (truthy(({ const Value t20450 = S44_17341; ({ const Value t20451[] = {Value(0.35)}; invoke(t20450, NM(124), SITE(12898), t20451, uint32_t(1)); }); }))) {
(void)({ const Value t20452 = S44_17341; ({ const Value t20453[] = {TX(1142), Value((-24.0)), a2_17349, Value(0.0)}; invoke(t20452, NM(1113), SITE(12899), t20453, uint32_t(4)); }); });
}
}
} }
co_return undefined;
}
Value w1330(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1330(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64082
Value w1372(const Call& c) { (void)c;     Value S44_17435 = c[0]; 
return ({ Obj* t20916 = object(5); copyInto(t20916, ({ const Value t20917 = S44_17435; ({ const Value t20918[] = {TX(1119)}; invoke(t20917, NM(425), SITE(13205), t20918, uint32_t(1)); }); })); t20916->put(NM(297), Value(2.0)); t20916->put(NM(469), TX(1418)); t20916->put(NM(462), Value(1.0)); t20916->put(NM(890), TX(776)); Value{t20916}; });
}
// function 64756
static Sleeper g1491(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17674 = c[0]; 
Value v_17675 = (co_await Each{({ const Value t22359 = S44_17674; ({ const Value t22360[] = {made(SHAPE(278), {TX(1387), TX(1504), Value((num(({ const Value t22361 = get(get(S44_17674, NM(1136), SITE(14227)), NM(1073), SITE(14228)); !t22361.none() ? t22361 : Value(0.0); })) - 5.0))})}; invoke(t22359, NM(1137), SITE(14229), t22360, uint32_t(1)); }); })});
if (!truthy(v_17675)) {
co_return undefined;
}
(void)({ const Value t22362 = S44_17674; ({ const Value t22363[] = {TX(1505), Value((-14.0)), v_17675}; invoke(t22362, NM(1113), SITE(14230), t22363, uint32_t(3)); }); });
Value l_17676 = Value(array());
{ Box* i_17677 = box(Value(0.0));
for (bool t22364 = false;; t22364 = true) { if (t22364) { i_17677 = box(i_17677->v); (i_17677->v = Value((num(i_17677->v) + 1.0)));
 } if (!less(i_17677->v, Value(6.0), 0)) break;
{
(void)({ const Value t22365 = l_17676; ({ const Value t22366[] = {({ const Value t22367 = v_17675; ({ const Value t22368[] = {({ const Value t22369 = S44_17674; ({ const Value t22370[] = {TX(1119), TX(1342), TX(1342), TX(1165), TX(53)}; invoke(t22369, NM(1128), SITE(14231), t22370, uint32_t(5)); }); }), Value((0.4 + (num(i_17677->v) * 0.15)))}; invoke(t22367, NM(143), SITE(14232), t22368, uint32_t(2)); }); })}; invoke(t22365, NM(2), SITE(14233), t22366, uint32_t(1)); }); });
Value a2_17678 = element(l_17676, i_17677->v);
(void)({ const Value t22371 = S44_17674; ({ const Value t22372[] = {({ const Value t22373 = Value(function(w1492, "", 0, {a2_17678, v_17675, Value(reinterpret_cast<uint64_t>(i_17677), 0), S44_17674}, 0)); call(t22373, undefined, nullptr, uint32_t(0)); })}; invoke(t22371, NM(453), SITE(14234), t22372, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22374 = S44_17674; ({ const Value t22375[] = {Value(0.9)}; invoke(t22374, NM(1069), SITE(14235), t22375, uint32_t(1)); }); })});
}
} }
(void)(co_await Each{({ const Value t22376 = S44_17674; ({ const Value t22377[] = {Value(24.0)}; invoke(t22376, NM(1069), SITE(14236), t22377, uint32_t(1)); }); })});
(void)({ const Value t22378 = S44_17674; ({ const Value t22379[] = {TX(1506), Value((-14.0)), v_17675}; invoke(t22378, NM(1113), SITE(14237), t22379, uint32_t(3)); }); });
for (Walk t22380(l_17676); t22380.next();) { Value a2_17679 = t22380.now();
(void)({ const Value t22381 = S44_17674; ({ const Value t22382[] = {({ const Value t22383 = v_17675; ({ const Value t22384[] = {a2_17679, Value(0.6)}; invoke(t22383, NM(1138), SITE(14238), t22384, uint32_t(2)); }); })}; invoke(t22381, NM(453), SITE(14239), t22382, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t22385 = S44_17674; ({ const Value t22386[] = {Value(function(w1493, "", 0, {l_17676}, 2)), Value(60.0)}; invoke(t22385, NM(1142), SITE(14240), t22386, uint32_t(2)); }); })});
(void)({ const Value t22387 = v_17675; invoke(t22387, NM(1139), SITE(14241), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22388 = S44_17674; ({ const Value t22389[] = {Value(1.4)}; invoke(t22388, NM(1069), SITE(14242), t22389, uint32_t(1)); }); })});
(void)({ const Value t22390 = v_17675; invoke(t22390, NM(1140), SITE(14243), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1491(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1491(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64775
Value w1493(const Call& c) { (void)c;   const Value l_17676 = c.fn->held_()[0];   
return ({ const Value t22407 = l_17676; ({ const Value t22408[] = {Value(function(w1494, "", 1, {}, 2))}; invoke(t22407, NM(597), SITE(14253), t22408, uint32_t(1)); }); });
}
// function 66187
static Sleeper g1664(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18063 = c[0]; 
Value l_18064 = ({ const Value t25451[] = {S44_18063, TX(1119), Value(3.0)}; call(G.group3_2136, undefined, t25451, uint32_t(3)); }); Value f3_18065 = ({ const Value t25452 = S44_18063; ({ const Value t25453[] = {TX(178), get(S44_18063, NM(7), SITE(16327)), get(S44_18063, NM(493), SITE(16328))}; invoke(t25452, NM(411), SITE(16329), t25453, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25454 = S44_18063; ({ Arr* t25455 = array(1); spread(t25455, ({ const Value t25456 = l_18064; ({ const Value t25457[] = {Value(function(w1665, "", 2, {S44_18063}, 2))}; invoke(t25456, NM(16), SITE(16330), t25457, uint32_t(1)); }); })); const Value t25455r = invoke(t25454, NM(292), SITE(16331), t25455->a, uint32_t(t25455->n)); keep(t25455); t25455r; }); })});
(void)(co_await Each{({ const Value t25458 = S44_18063; ({ Arr* t25459 = array(1); spread(t25459, ({ const Value t25460 = l_18064; ({ const Value t25461[] = {Value(function(w1666, "", 1, {}, 2))}; invoke(t25460, NM(16), SITE(16332), t25461, uint32_t(1)); }); })); const Value t25459r = invoke(t25458, NM(292), SITE(16333), t25459->a, uint32_t(t25459->n)); keep(t25459); t25459r; }); })});
double t_18066 = 0.0;
(void)({ const Value t25462 = S44_18063; ({ const Value t25463[] = {TX(1583), Value((-12.0)), f3_18065}; invoke(t25462, NM(1113), SITE(16334), t25463, uint32_t(3)); }); });
while ((t_18066 < 1.0)) {
{
(void)(t_18066 = ({ double t25464 = t_18066; (t25464 + (num((co_await Rest{undefined})) / 6.0)); }));
(void)({ const double t25466 = ({ double t25465 = (11.0 * t_18066); (t25465 * t_18066); }); set(f3_18065, NM(145), Value(t25466), SITE(16335)); t25466; });
(void)({ const Value t25467 = l_18064; ({ const Value t25468[] = {Value(function(w1667, "", 1, {}, 2))}; invoke(t25467, NM(21), SITE(16336), t25468, uint32_t(1)); }); });
}
}
(void)({ const bool t25469 = true; set(f3_18065, NM(1135), Value(t25469), SITE(16337)); t25469; });
(void)(co_await Each{({ const Value t25470 = S44_18063; ({ const Value t25471[] = {({ const Value t25472 = element(l_18064, 0.0); ({ const Value t25473[] = {TX(1382), Value(2.0)}; invoke(t25472, NM(1131), SITE(16338), t25473, uint32_t(2)); }); }), ({ const Value t25474 = element(l_18064, 1.0); ({ const Value t25475[] = {TX(1237), Value(2.0)}; invoke(t25474, NM(1131), SITE(16339), t25475, uint32_t(2)); }); }), ({ const Value t25476 = element(l_18064, 2.0); ({ const Value t25477[] = {TX(1179), Value(2.0)}; invoke(t25476, NM(1131), SITE(16340), t25477, uint32_t(2)); }); })}; invoke(t25470, NM(292), SITE(16341), t25471, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25478 = S44_18063; ({ Arr* t25479 = array(1); spread(t25479, ({ const Value t25480 = l_18064; ({ const Value t25481[] = {Value(function(w1668, "", 1, {}, 2))}; invoke(t25480, NM(16), SITE(16342), t25481, uint32_t(1)); }); })); const Value t25479r = invoke(t25478, NM(292), SITE(16343), t25479->a, uint32_t(t25479->n)); keep(t25479); t25479r; }); })});
co_return undefined;
}
Value w1664(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1664(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66491
Value w1697(const Call& c) { (void)c;   const Value S44_18150 = c.fn->held_()[0];  Value a2_18159 = c[0]; Value k_18160 = c[1]; 
return ({ const Value t25975 = a2_18159; ({ const Value t25976[] = {({ const Value t25977 = S44_18150; ({ const Value t25978[] = {TX(1129), TX(925), TX(1209), TX(1381)}; invoke(t25977, NM(1128), SITE(16630), t25978, uint32_t(4)); }); }), ({ const Value t25979 = S44_18150; ({ const Value t25980[] = {Value(3.0), Value(6.0)}; invoke(t25979, NM(126), SITE(16631), t25980, uint32_t(2)); }); }), made(SHAPE(181), {(truthy(k_18160) ? ({ 0.0; undefined; }) : ({ const Value t25981 = S44_18150; ({ const Value t25982[] = {({ 0.0; undefined; }), TX(1663)}; invoke(t25981, NM(1128), SITE(16632), t25982, uint32_t(2)); }); }))})}; invoke(t25975, NM(1131), SITE(16633), t25976, uint32_t(3)); }); });
}
// function 66517
Value w1701(const Call& c) { (void)c;     Value a2_18167 = c[0]; 
return ({ const Value t26061 = a2_18167; invoke(t26061, NM(143), SITE(16679), nullptr, uint32_t(0)); });
}
// function 69063
Value w1868(const Call& c) { (void)c;     Value a2_18697 = c[0]; 
(void)({ const Value t29348 = ({ 0.0; undefined; }); set(a2_18697, NM(84), t29348, SITE(18830)); t29348; });
(void)({ const Value t29349 = a2_18697; const Value t29351 = get(t29349, NM(7), SITE(18831)); const double t29352 = (num(t29351) - 1.4); set(t29349, NM(7), Value(t29352), SITE(18832)); t29352; });
return undefined;
}
// function 78798
Value w2059(const Call& c) { (void)c;   Box* flag3_20498 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20511 = c[0]; 
return Value((truthy(element(q2_20511, flag3_20498->v)) ? 1.0 : 0.0));
}
// pt 78959
Value f2074(Value X_20598, Value v_20599, Value PX_20546, Value z_20552, Value m3_20553, Value PY_20547, Value world_20548) { 
return listed({({ const Value t33515[] = {X_20598, z_20552}; call(PX_20546, undefined, t33515, uint32_t(2)); }), Value(({ Value t33516 = f2065(X_20598, PY_20547, world_20548, z_20552); (num(t33516) - (num(v_20599) * num(m3_20553))); }))});
}
// kAt 79690
Value f2120(Value X_20977, Value parts5_20953) { 
return get(({ const Value t34062 = ({ const Value t34060 = parts5_20953; ({ const Value t34061[] = {Value(function(w2121, "", 1, {X_20977}, 2))}; invoke(t34060, NM(208), SITE(21946), t34061, uint32_t(1)); }); }); truthy(t34062) ? t34062 : element(parts5_20953, 0.0); }), NM(152), SITE(21947));
}
// function 83370
Value w2332(const Call& c) { Globals& G = *now_; (void)c;   const double q0_22904 = num(c.fn->held_()[0]); const double w2_22905 = num(c.fn->held_()[1]); Box* e_22919 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tall2_22907 = num(c.fn->held_()[3]); const Value world_22024 = c.fn->held_()[4]; const Value zz_22903 = c.fn->held_()[5];  Value k2_22921 = c[0]; Value i_22922 = c[1]; 
double X_22923 = (num(add(Value(q0_22904), i_22922)) * w2_22905);
return Value((less(k2_22921, Value(0.0), 1) ? ({ double t38507 = ((num(k2_22921) * (truthy(e_22919->v) ? 0.66 : 1.0)) * tall2_22907); (t38507 * Jmax(0.0, ({ double t38506 = (2.1 + (1.5 * num(({ const Value t38504[] = {get(world_22024, NM(492), SITE(24547)), add(Value(780.0), e_22919->v), add(Value((X_22923 / 11.0)), zz_22903)}; call(G.noise_269, undefined, t38504, uint32_t(3)); })))); (t38506 + (0.9 * num(({ const Value t38505[] = {get(world_22024, NM(492), SITE(24548)), add(Value(782.0), e_22919->v), add(Value((X_22923 / 2.7)), zz_22903)}; call(G.noise_269, undefined, t38505, uint32_t(3)); })))); }))); }) : 0.0));
}
// lay5 83773
Value f2370(Value n3_23185, Value z_23186, Box* CASTS_22084, Box* c2_22022, Box* ROW8_22085, Box* smear_22124, Box* f3_22043, Box* dz_22035, Box* L5_22080, Box* SUN2_22082, Box* SOFT11_22083, Box* carX_22053, Box* s2_22045, Box* yh_22055, Box* H0_22052) { Globals& G = *now_; 
if (!truthy(lengthOf(CASTS_22084->v, SITE(24841)))) {
return undefined;
}
Value next3_23187 = ({ const Value t39102 = ({ Value t39101 = G.Z3_2624; element(t39101, add(n3_23185, Value(1.0))); }); !t39102.none() ? t39102 : Value((-1000000000.0)); }); Value far8_23188 = ({ const Value t39103 = CASTS_22084->v; ({ const Value t39104[] = {Value(function(w2371, "", 1, {}, 2))}; invoke(t39103, NM(73), SITE(24842), t39104, uint32_t(1)); }); });
if (truthy(far8_23188)) {
{
(void)({ const Value t39105 = c2_22022->v; invoke(t39105, NM(35), SITE(24843), nullptr, uint32_t(0)); });
(void)({ const Value t39106 = c2_22022->v; invoke(t39106, NM(119), SITE(24844), nullptr, uint32_t(0)); });
Value T7_23192 = get(ROW8_22085->v, NM(13), SITE(24845));
(void)call(T7_23192, undefined, nullptr, uint32_t(0));
(void)({ const Value t39107 = c2_22022->v; invoke(t39107, NM(121), SITE(24846), nullptr, uint32_t(0)); });
}
}
double N8_23189 = 1.0;
for (Walk t39108(CASTS_22084->v); t39108.next();) { Value q2_23193 = t39108.now();
(void)(N8_23189 = ({ double t39109 = N8_23189; Jmax(t39109, num(lengthOf(get(q2_23193, NM(541), SITE(24847)), SITE(24848)))); }));
}
(void)(N8_23189 = ({ double t39111 = N8_23189; Jmin(t39111, Jmax(3.0, Jround((8.0 - ({ double t39110 = ((1.2 * num(smear_22124->v)) * num(f3_22043->v)); (t39110 / num(add(z_23186, dz_22035->v))); }))))); }));
(void)({ Value t39125 = c2_22022->v; ({ const Value t39124 = ({ const Value t39112[] = {({ const Value t39113[] = {({ const Value t39114[] = {G.BLACK8_2634, G.SKYDARK_2635, get(L5_22080->v, NM(576), SITE(24849))}; call(G.mixc3_2555, undefined, t39114, uint32_t(3)); }), get(L5_22080->v, NM(104), SITE(24850)), Value((0.3 * num(get(L5_22080->v, NM(1439), SITE(24851)))))}; call(G.mixc3_2555, undefined, t39113, uint32_t(3)); }), ({ const Value t39115[] = {Value(({ double t39123 = ({ double t39122 = ({ double t39118 = (0.3 + (0.16 * num(get(L5_22080->v, NM(1439), SITE(24852))))); (t39118 * ({ double t39117 = (0.8 * num(get(L5_22080->v, NM(1439), SITE(24853)))); Jmax(t39117, ({ double t39116 = (num(get(L5_22080->v, NM(575), SITE(24854))) * 1.5); Jmin(t39116, (0.25 + (0.75 * num(get(L5_22080->v, NM(575), SITE(24855)))))); })); })); }); (t39122 * num(({ const Value t39119[] = {Value(0.62), Value(1.0), Value(({ Value t39121 = get(SUN2_22082->v, NM(117), SITE(24856)); (num(t39121) / num(({ const Value t39120 = get(get(L5_22080->v, NM(234), SITE(24857)), NM(85), SITE(24858)); truthy(t39120) ? t39120 : Value(1.0); }))); }))}; call(G.mix3_265, undefined, t39119, uint32_t(3)); }))); }); (t39123 * num(get(SOFT11_22083->v, NM(36), SITE(24859)))); })), Value(N8_23189)}; call(G.each_1126, undefined, t39115, uint32_t(2)); })}; call(G.css2_2554, undefined, t39112, uint32_t(2)); }); set(t39125, NM(27), t39124, SITE(24860)); t39124; }); });
{ double e_23194 = 0.0;
for (; ({ double t39127 = e_23194; (t39127 < N8_23189); }); (e_23194 = (e_23194 + 1.0))) {
{
(void)({ const Value t39128 = c2_22022->v; invoke(t39128, NM(119), SITE(24861), nullptr, uint32_t(0)); });
for (Walk t39129(CASTS_22084->v); t39129.next();) { Value o_23195 = t39129.now();
{
Value q2_23196 = ({ Value t39133 = get(o_23195, NM(541), SITE(24862)); element(t39133, (({ double t39132 = N8_23189; equal(Value(t39132), lengthOf(get(o_23195, NM(541), SITE(24865)), SITE(24866))); }) ? e_23194 : double(i32(({ double t39131 = ({ double t39130 = (e_23194 + 0.5); (t39130 * num(lengthOf(get(o_23195, NM(541), SITE(24863)), SITE(24864)))); }); (t39131 / N8_23189); })) | i32(0.0)))); }); Value n__23197 = lengthOf(q2_23196, SITE(24867));
{ double i_23198 = 0.0;
for (; less(Value(i_23198), n__23197, 0); (void)(i_23198 = (i_23198 + 3.0))) {
{
double k3_23199 = (num(f3_22043->v) / num(add(element(q2_23196, (i_23198 + 2.0)), dz_22035->v))); Value x_23200 = add(carX_22053->v, Value(((num(element(q2_23196, i_23198)) - num(s2_22045->v)) * k3_23199))); double y_23201 = ((num(yh_22055->v) - ((num(element(q2_23196, (i_23198 + 1.0))) - num(H0_22052->v)) * k3_23199)) + 0.8);
if (truthy(i_23198)) { (void)({ const Value t39135 = c2_22022->v; ({ const Value t39136[] = {x_23200, Value(y_23201)}; invoke(t39135, NM(276), SITE(24868), t39136, uint32_t(2)); }); });
 } else { (void)({ const Value t39137 = c2_22022->v; ({ const Value t39138[] = {x_23200, Value(y_23201)}; invoke(t39137, NM(326), SITE(24869), t39138, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t39139 = c2_22022->v; invoke(t39139, NM(277), SITE(24870), nullptr, uint32_t(0)); });
(void)({ const Value t39140 = n3_23185; set(o_23195, NM(1494), t39140, SITE(24871)); t39140; });
}
}
(void)({ const Value t39141 = c2_22022->v; invoke(t39141, NM(204), SITE(24872), nullptr, uint32_t(0)); });
}
} }
if (truthy(far8_23188)) {
(void)({ const Value t39142 = c2_22022->v; invoke(t39142, NM(40), SITE(24873), nullptr, uint32_t(0)); });
}
double k2_23190 = 0.0;
for (Walk t39143(CASTS_22084->v); t39143.next();) { Value q2_23202 = t39143.now();
if (less(get(q2_23202, NM(101), SITE(24874)), next3_23187, 0)) {
(void)({ const Value t39145 = q2_23202; put(CASTS_22084->v, Value(({ const double t39144 = k2_23190; k2_23190 = (t39144 + 1.0); t39144; })), t39145); t39145; });
}
}
(void)({ const double t39146 = k2_23190; set(CASTS_22084->v, NM(82), Value(t39146), SITE(24875)); t39146; });
return undefined;
}
// h5 84916
Value f2446(Value n3_23793, Value world_22024, Value i_23784) { Globals& G = *now_; 
return ({ const Value t40872[] = {get(world_22024, NM(492), SITE(25903)), add(Value(975.0), n3_23793), i_23784}; call(G.hash_268, undefined, t40872, uint32_t(3)); });
}
Value w2446(const Call& c) { (void)c; const Value world_22024 = c.fn->held_()[0]; const Value i_23784 = c.fn->held_()[1]; return Value(f2446(c[0], world_22024, i_23784)); }
// function 85345
Value w2473(const Call& c) { (void)c;     Value q2_23962 = c[0]; 
return Value(less(element(q2_23962, 1.0), Value(1.0), 1));
}
// function 85386
Value w2479(const Call& c) { (void)c;   Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_23975 = c.fn->held_()[2]; Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22024 = c.fn->held_()[4]; Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_23974 = c.fn->held_()[11]; const double m3_23978 = num(c.fn->held_()[12]);  Value X_23986 = c[0]; Value i_23987 = c[1]; 
const Value t41420 = listOf(f2477(X_23986, PX_22058, zf_23975, PY_22059, world_22024, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052)); Value x_23988 = element(t41420, 0.0); Value y_23989 = element(t41420, 1.0);
(void)({ const Value t41421 = c2_22022->v; const Value t41422 = element(t41421, (truthy(i_23987) ? TX(257) : TX(258))); ({ const Value t41423[] = {x_23988, Value((num(y_23989) - f2478(X_23986, g_23974, m3_23978)))}; call(t41422, t41421, t41423, uint32_t(2)); }); });
return undefined;
}
// function 85702
Value w2510(const Call& c) { (void)c;   Box* X_24179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_24190 = c[0]; 
return Value((((equal(get(i_24190, NM(83), SITE(26476)), TX(61)) || equal(get(i_24190, NM(83), SITE(26477)), TX(495))) && ({ Value t41894 = X_24179->v; less(t41894, Value((num(get(i_24190, NM(103), SITE(26478))) - 5.0)), 1); })) && ({ Value t41895 = X_24179->v; less(t41895, add(get(i_24190, NM(101), SITE(26479)), Value(5.0)), 0); })));
}
// puff3 86095
Value f2545(Value x_24414, Value y_24415, Value r4_24416, Value col_24417, Value a2_24418, Box* c2_22022) { Globals& G = *now_; 
Value g_24419 = ({ const Value t42555 = c2_22022->v; ({ const Value t42556[] = {x_24414, y_24415, Value(0.0), x_24414, y_24415, r4_24416}; invoke(t42555, NM(44), SITE(26935), t42556, uint32_t(6)); }); });
(void)({ const Value t42557 = g_24419; ({ const Value t42558[] = {Value(0.0), ({ const Value t42559[] = {col_24417, a2_24418}; call(G.css2_2554, undefined, t42559, uint32_t(2)); })}; invoke(t42557, NM(45), SITE(26936), t42558, uint32_t(2)); }); });
(void)({ const Value t42560 = g_24419; ({ const Value t42561[] = {Value(0.5), ({ const Value t42562[] = {col_24417, Value((num(a2_24418) * 0.55))}; call(G.css2_2554, undefined, t42562, uint32_t(2)); })}; invoke(t42560, NM(45), SITE(26937), t42561, uint32_t(2)); }); });
(void)({ const Value t42563 = g_24419; ({ const Value t42564[] = {Value(1.0), ({ const Value t42565[] = {col_24417, Value(0.0)}; call(G.css2_2554, undefined, t42565, uint32_t(2)); })}; invoke(t42563, NM(45), SITE(26938), t42564, uint32_t(2)); }); });
(void)({ const Value t42566 = g_24419; set(c2_22022->v, NM(27), t42566, SITE(26939)); t42566; });
(void)({ const Value t42567 = c2_22022->v; ({ const Value t42568[] = {Value((num(x_24414) - num(r4_24416))), Value((num(y_24415) - num(r4_24416))), Value((num(r4_24416) * 2.0)), Value((num(r4_24416) * 2.0))}; invoke(t42567, NM(46), SITE(26940), t42568, uint32_t(4)); }); });
return undefined;
}
// near32 81937
Value f2585(Value key7_24670, Box* now4_22105, Box* RG_22036, Box* ra_22075, Box* rb_22076, Box* rt_22077, Box* doy_22069) { Globals& G = *now_; 
return ({ const Value t43095[] = {f2584(element(element(RG_22036->v, ra_22075->v), key7_24670), doy_22069), f2584(element(element(RG_22036->v, rb_22076->v), key7_24670), doy_22069), rt_22077->v}; call(G.mixc3_2555, undefined, t43095, uint32_t(3)); });
}
// big4 81950
Value f2593(Value v2_24681, Value m3_24682, Value real3_24683, Value st6_22025, Box* f3_22043) { 
return ({ const Value t43109 = ({ const Value t43108 = get(st6_22025, NM(1455), SITE(27228)); !truthy(t43108) ? t43108 : real3_24683; }); truthy(t43109) ? t43109 : Value(Jmax(1.0, (num(v2_24681) / num((truthy(get(st6_22025, NM(1455), SITE(27229))) ? Value(((900.0 * num(m3_24682)) / num(f3_22043->v))) : m3_24682))))); });
}
Value w2593(const Call& c) { (void)c; const Value st6_22025 = c.fn->held_()[0]; Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2593(c[0], c[1], c[2], st6_22025, f3_22043)); }
// sees3 81961
Value f2596(Value q2_24694, Box* moves_24690) { 
return Value(function(w2597, "", 0, {Value(reinterpret_cast<uint64_t>(moves_24690), 0), q2_24694}, 2));
}
// function 81961
Value w2597(const Call& c) { (void)c;   Box* moves_24690 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_24694 = c.fn->held_()[1];  Value a2_24695 = restArgs(c, 0); 
(void)(moves_24690->v = Value(true));
return ({ Arr* t43126 = array(1); spread(t43126, a2_24695); const Value t43126r = call(q2_24694, undefined, t43126->a, uint32_t(t43126->n)); keep(t43126); t43126r; });
}
// turn9 82039
Value f2612(Value az_24754, Value el2_24755, Box* view10_22060, Value st6_22025, Box* w_22027, Box* f3_22043, Value cx_24747, Box* yh_22055) { Globals& G = *now_; 
double d_24756 = (num(az_24754) - num(view10_22060->v));
(void)(d_24756 = ({ double t43188 = d_24756; (t43188 - ({ double t43187 = G.TAU35_2617; (t43187 * Jround(({ double t43186 = d_24756; (t43186 / G.TAU35_2617); }))); })); }));
return (truthy(get(st6_22025, NM(15), SITE(27264))) ? (({ double t43189 = std::fabs(d_24756); (t43189 > (((num(w_22027->v) / 2.0) / num(f3_22043->v)) + 0.6)); }) ? null : listed({add(cx_24747, Value((num(f3_22043->v) * d_24756))), Value((num(yh_22055->v) - (num(f3_22043->v) * std::tan(num(el2_24755))))), Value(d_24756)})) : ((std::fabs(d_24756) > 1.25) ? null : listed({add(cx_24747, Value((num(f3_22043->v) * std::tan(d_24756)))), Value((num(yh_22055->v) - ({ double t43190 = (num(f3_22043->v) * std::tan(num(el2_24755))); (t43190 / std::cos(d_24756)); }))), Value(d_24756)})));
}
Value w2612(const Call& c) { (void)c; Box* view10_22060 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value st6_22025 = c.fn->held_()[1]; Box* w_22027 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value cx_24747 = c.fn->held_()[4]; Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2612(c[0], c[1], view10_22060, st6_22025, w_22027, f3_22043, cx_24747, yh_22055)); }
// function 82512
Value w2625(const Call& c) { (void)c;     Value i_24830 = c[0]; 
return Value((equal(get(i_24830, NM(83), SITE(27375)), TX(54)) || (equal(get(i_24830, NM(83), SITE(27376)), TX(55)) && ({ Value t43358 = get(i_24830, NM(492), SITE(27377)); !equal(t43358, ({ 0.0; undefined; })); }))));
}
// function 82843
Value w2657(const Call& c) { (void)c;   Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_24892 = c.fn->held_()[1];  Value X_24983 = c[0]; 
return ({ const Value t43465 = land2_22040->v; ({ const Value t43466[] = {X_24983, z_24892}; invoke(t43465, NM(81), SITE(27458), t43466, uint32_t(2)); }); });
}
// over11 99461
Value f3019(Value K2_27296, Value n3_27297, Value z_27298, Value i0_27299, Value N8_27300, Value x02_27301, Value dx_27302, Value SP_27303, Value Y_27304) { Globals& G = *now_; 
if ((equal(z_27298, Value(480.0)) && (less(({ Value t48275; t48275 = ({ const Value t48277 = get(({ Value t48276 = get(K2_27296, NM(646), SITE(30472)); element(t48276, get(K2_27296, NM(647), SITE(30473))); }), NM(701), SITE(30474)); if (t48277.none()) goto L48274; get(t48277, NM(702), SITE(30475)); }); L48274: t48275; }), Value(1.0), 1) || less(({ Value t48279; t48279 = ({ const Value t48281 = get(({ Value t48280 = get(K2_27296, NM(646), SITE(30476)); element(t48280, get(K2_27296, NM(649), SITE(30477))); }), NM(701), SITE(30478)); if (t48281.none()) goto L48278; get(t48281, NM(702), SITE(30479)); }); L48278: t48279; }), Value(1.0), 1)))) {
(void)f3013(K2_27296);
}
Value A3_27305 = ({ Value t48282 = get(K2_27296, NM(646), SITE(30480)); element(t48282, get(K2_27296, NM(647), SITE(30481))); }); Value B14_27306 = ({ Value t48283 = get(K2_27296, NM(646), SITE(30482)); element(t48283, get(K2_27296, NM(649), SITE(30483))); }); const Value t48284 = K2_27296; needObject(t48284); Value c2_27307 = get(t48284, NM(186), SITE(30484)); Value css12_27308 = get(t48284, NM(555), SITE(30485)); Value mixc18_27309 = get(t48284, NM(556), SITE(30486)); Value L5_27310 = get(t48284, NM(207), SITE(30487)); Value sharp_27311 = ({ const Value t48285[] = {({ const Value t48286 = get(A3_27305, NM(1587), SITE(30488)); truthy(t48286) ? t48286 : Value(0.0); }), ({ const Value t48287 = get(B14_27306, NM(1587), SITE(30489)); truthy(t48287) ? t48287 : Value(0.0); }), ({ const Value t48288 = get(K2_27296, NM(1591), SITE(30490)); truthy(t48288) ? t48288 : Value(0.0); })}; call(G.mix3_265, undefined, t48285, uint32_t(3)); }); Value tables_27312 = ({ const Value t48289[] = {({ const Value t48290 = get(A3_27305, NM(1663), SITE(30491)); truthy(t48290) ? t48290 : Value(0.0); }), ({ const Value t48291 = get(B14_27306, NM(1663), SITE(30492)); truthy(t48291) ? t48291 : Value(0.0); }), ({ const Value t48292 = get(K2_27296, NM(1591), SITE(30493)); truthy(t48292) ? t48292 : Value(0.0); })}; call(G.mix3_265, undefined, t48289, uint32_t(3)); }); Value air_27313 = ({ const Value t48293 = K2_27296; ({ const Value t48294[] = {z_27298}; invoke(t48293, NM(589), SITE(30494), t48294, uint32_t(1)); }); }); Value sun_27314 = ({ const Value t48295[] = {Value(0.35), Value(1.0), ({ const Value t48296[] = {get(L5_27310, NM(575), SITE(30495)), Value(0.01), Value(0.12)}; call(G.ease_267, undefined, t48296, uint32_t(3)); })}; call(G.mix3_265, undefined, t48295, uint32_t(3)); });
if ((less(sharp_27311, Value(0.05), 1) && less(z_27298, Value(200.0), 1))) {
{
double M7_27315 = 100.0; Value R6_27316 = ({ Value t48298; t48298 = ({ const Value t48299 = get(get(K2_27296, NM(104), SITE(30496)), NM(855), SITE(30497)); if (t48299.none()) goto L48297; element(t48299, n3_27297); }); L48297: t48298; }); Value lv_27317 = ({ const Value t48307 = ({ const Value t48306 = ({ Value t48301; t48301 = ({ const Value t48302 = get(A3_27305, NM(701), SITE(30498)); if (t48302.none()) goto L48300; get(t48302, NM(702), SITE(30499)); }); L48300: t48301; }); truthy(t48306) ? t48306 : ({ Value t48304; t48304 = ({ const Value t48305 = get(B14_27306, NM(701), SITE(30500)); if (t48305.none()) goto L48303; get(t48305, NM(702), SITE(30501)); }); L48303: t48304; }); }); truthy(t48307) ? t48307 : Value(0.0); }); Value V5_27318 = ({ const Value t48309 = G.over11_7672; Value t48308 = get(t48309, NM(296), SITE(30502)); if (!truthy(t48308)) { t48308 = ({ const Value t48310[] = {Value(1200.0)}; construct(global(NM(205), SITE(30504)), t48310, uint32_t(1)); }); set(t48309, NM(296), t48308, SITE(30503)); } t48308; });
{ double k_27322 = ((-2.0) * M7_27315);
for (; ({ double t48312 = k_27322; less(Value(t48312), add(add(N8_27300, Value(M7_27315)), Value(1.0)), 2); }); (k_27322 = (k_27322 + 1.0))) {
if (((k_27322 >= 0.0) && less(Value(k_27322), N8_27300, 0))) {
(void)({ double t48314 = (k_27322 + (2.0 * M7_27315)); ({ const Value t48313 = element(Y_27304, k_27322); put(V5_27318, Value(t48314), t48313); t48313; }); });
} else {
if (!truthy(R6_27316)) {
(void)({ double t48316 = (k_27322 + (2.0 * M7_27315)); ({ const Value t48315 = element(Y_27304, ((k_27322 < 0.0) ? 0.0 : (num(N8_27300) - 1.0))); put(V5_27318, Value(t48316), t48315); t48315; }); });
} else {
{
Value q2_27323 = ({ const Value t48317 = get(K2_27296, NM(104), SITE(30505)); ({ const Value t48318[] = {n3_27297, get(K2_27296, NM(116), SITE(30506)), add(i0_27299, Value(k_27322))}; invoke(t48317, NM(1494), SITE(30507), t48318, uint32_t(3)); }); });
(void)({ double t48323 = (k_27322 + (2.0 * M7_27315)); ({ const Value t48322 = ({ const Value t48319 = K2_27296; ({ const Value t48320[] = {(truthy(element(get(R6_27316, NM(724), SITE(30511)), q2_27323)) ? Value(({ Value t48321 = element(get(R6_27316, NM(140), SITE(30508)), q2_27323); Jmax(num(t48321), num((less(element(get(R6_27316, NM(724), SITE(30509)), q2_27323), Value(1.0), 1) ? lv_27317 : Value(0.0)))); })) : element(get(R6_27316, NM(140), SITE(30510)), q2_27323)), z_27298}; invoke(t48319, NM(593), SITE(30512), t48320, uint32_t(2)); }); }); put(V5_27318, Value(t48323), t48322); t48322; }); });
}
}
}
} }
double from4_27320 = 0.0;
while (((from4_27320 > (-M7_27315)) && !({ Value t48324 = f3020(from4_27320, V5_27318, M7_27315); less(t48324, Value((num(f3020((from4_27320 - 1.0), V5_27318, M7_27315)) - 0.3)), 0); }))) {
(from4_27320 = (from4_27320 - 1.0));
}
if ((from4_27320 == (-M7_27315))) {
(void)(from4_27320 = ((-Jmod((Jmod(num(i0_27299), 64.0) + 64.0), 64.0)) - 64.0));
}
(void)({ const Value t48325 = c2_27307; invoke(t48325, NM(119), SITE(30513), nullptr, uint32_t(0)); });
{ double i_27324 = from4_27320;
for (; ({ double t48327 = i_27324; less(Value(t48327), add(N8_27300, Value(3.0)), 0); }); (i_27324 = (i_27324 + 1.0))) {
{
if (!(({ Value t48328 = f3020(i_27324, V5_27318, M7_27315); less(t48328, f3020((i_27324 - 1.0), V5_27318, M7_27315), 0); }) && ({ Value t48329 = f3020(i_27324, V5_27318, M7_27315); less(t48329, f3020((i_27324 + 1.0), V5_27318, M7_27315), 2); }))) {
continue;
}
double e_27325 = i_27324; Value top3_27326 = f3020(i_27324, V5_27318, M7_27315);
while ((({ double t48330 = e_27325; less(Value(t48330), add(N8_27300, Value(M7_27315)), 0); }) && ({ Value t48331 = f3020((e_27325 + 1.0), V5_27318, M7_27315); less(t48331, Value((num(f3020(e_27325, V5_27318, M7_27315)) - 0.3)), 3); }))) {
(e_27325 = (e_27325 + 1.0));
}
double fall3_27327 = (num(f3020(e_27325, V5_27318, M7_27315)) - num(top3_27326));
if (((fall3_27327 < 3.0) || (e_27325 < (-1.0)))) {
{
(void)(i_27324 = ({ double t48332 = i_27324; Jmax(t48332, e_27325); }));
continue;
}
}
Value x_27328 = add(x02_27301, Value((i_27324 * num(SP_27303)))); Value xe_27329 = add(x02_27301, Value((e_27325 * num(SP_27303))));
(void)({ const Value t48333 = c2_27307; ({ const Value t48334[] = {x_27328, top3_27326}; invoke(t48333, NM(326), SITE(30514), t48334, uint32_t(2)); }); });
{ double q2_27331 = (i_27324 + 1.0);
for (; ({ double t48336 = q2_27331; (t48336 <= e_27325); }); (q2_27331 = (q2_27331 + 1.0))) {
(void)({ const Value t48337 = c2_27307; ({ const Value t48338[] = {add(x02_27301, Value((q2_27331 * num(SP_27303)))), f3020(q2_27331, V5_27318, M7_27315)}; invoke(t48337, NM(276), SITE(30515), t48338, uint32_t(2)); }); });
} }
double lean6_27330 = (({ double t48340 = (num(({ const Value t48339[] = {get(get(K2_27296, NM(500), SITE(30516)), NM(492), SITE(30517)), add(Value(1801.0), n3_27297), add(i0_27299, Value(i_27324))}; call(G.hash_268, undefined, t48339, uint32_t(3)); })) - 0.35); (t48340 * (num(xe_27329) - num(x_27328))); }) * 0.7);
(void)({ const Value t48341 = c2_27307; ({ const Value t48342[] = {({ const Value t48343[] = {x_27328, xe_27329, Value(0.72)}; call(G.mix3_265, undefined, t48343, uint32_t(3)); }), add(f3020(e_27325, V5_27318, M7_27315), Value((fall3_27327 * 0.16))), add(x_27328, Value(lean6_27330)), add(top3_27326, Value((fall3_27327 * 0.9))), add(x_27328, Value((lean6_27330 * 0.4))), add(top3_27326, Value((fall3_27327 * 0.45)))}; invoke(t48341, NM(338), SITE(30518), t48342, uint32_t(6)); }); });
(void)({ const Value t48344 = c2_27307; ({ const Value t48345[] = {Value((num(x_27328) - ((num(xe_27329) - num(x_27328)) * 0.06))), add(top3_27326, Value((fall3_27327 * 0.2))), x_27328, top3_27326}; invoke(t48344, NM(327), SITE(30519), t48345, uint32_t(4)); }); });
(void)(i_27324 = e_27325);
}
} }
(void)({ const Value t48350 = ({ const Value t48346[] = {({ const Value t48347[] = {({ const Value t48348[] = {get(L5_27310, NM(104), SITE(30520)), listed({Value(96.0), Value(44.0), Value(40.0)}), Value(0.4)}; call(mixc18_27309, undefined, t48348, uint32_t(3)); }), get(L5_27310, NM(579), SITE(30521)), Value((num(air_27313) * 0.7))}; call(mixc18_27309, undefined, t48347, uint32_t(3)); }), Value(({ double t48349 = ((0.42 * num(sharp_27311)) * num(sun_27314)); (t48349 * (0.3 + (0.7 * num(get(L5_27310, NM(576), SITE(30522)))))); }))}; call(css12_27308, undefined, t48346, uint32_t(2)); }); set(c2_27307, NM(27), t48350, SITE(30523)); t48350; });
(void)({ const Value t48351 = c2_27307; invoke(t48351, NM(204), SITE(30524), nullptr, uint32_t(0)); });
if (less(z_27298, Value(2700.0), 0)) {
{
(void)({ const Value t48352 = c2_27307; invoke(t48352, NM(119), SITE(30525), nullptr, uint32_t(0)); });
{ double i_27332 = 1.0;
for (; ({ double t48354 = i_27332; (t48354 < (num(N8_27300) - 1.0)); }); (i_27332 = (i_27332 + 1.0))) {
if ((({ Value t48355 = element(Y_27304, i_27332); less(t48355, element(Y_27304, (i_27332 - 1.0)), 0); }) || ({ Value t48356 = element(Y_27304, i_27332); less(t48356, element(Y_27304, (i_27332 + 1.0)), 0); }))) {
{
(void)({ const Value t48357 = c2_27307; ({ const Value t48358[] = {add(x02_27301, Value(((i_27332 - 0.5) * num(SP_27303)))), Value((num(({ Value t48359 = element(Y_27304, i_27332); add(t48359, element(Y_27304, (i_27332 - 1.0))); })) / 2.0))}; invoke(t48357, NM(326), SITE(30526), t48358, uint32_t(2)); }); });
(void)({ const Value t48360 = c2_27307; ({ const Value t48361[] = {add(x02_27301, Value((i_27332 * num(SP_27303)))), element(Y_27304, i_27332)}; invoke(t48360, NM(276), SITE(30527), t48361, uint32_t(2)); }); });
(void)({ const Value t48362 = c2_27307; ({ const Value t48363[] = {add(x02_27301, Value(((i_27332 + 0.5) * num(SP_27303)))), Value((num(({ Value t48364 = element(Y_27304, i_27332); add(t48364, element(Y_27304, (i_27332 + 1.0))); })) / 2.0))}; invoke(t48362, NM(276), SITE(30528), t48363, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t48369 = ({ const Value t48365[] = {({ const Value t48366[] = {G.WARM13_3086, G.WHITE12_3085, Value(0.4)}; call(mixc18_27309, undefined, t48366, uint32_t(3)); }), Value(({ double t48368 = ({ double t48367 = ((0.25 * num(sharp_27311)) * num(sun_27314)); (t48367 * num(get(L5_27310, NM(576), SITE(30529)))); }); (t48368 * (1.0 - num(air_27313))); }))}; call(css12_27308, undefined, t48365, uint32_t(2)); }); set(c2_27307, NM(289), t48369, SITE(30530)); t48369; });
(void)({ const double t48370 = 1.0; set(c2_27307, NM(290), Value(t48370), SITE(30531)); t48370; });
(void)({ const Value t48371 = c2_27307; invoke(t48371, NM(291), SITE(30532), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(tables_27312, Value(0.05), 1) && less(z_27298, Value(1300.0), 1))) {
{
double m3_27333 = ({ Value t48372 = get(K2_27296, NM(116), SITE(30533)); (num(t48372) / num(add(z_27298, get(K2_27296, NM(587), SITE(30534))))); }); Value base11_27334 = ({ Value t48375 = ({ const Value t48373 = get(K2_27296, NM(500), SITE(30535)); ({ const Value t48374[] = {get(K2_27296, NM(103), SITE(30536))}; invoke(t48373, NM(42), SITE(30537), t48374, uint32_t(1)); }); }); add(t48375, Value((Jmin((num(z_27298) - 45.0), 5000.0) * 0.004))); }); double sheet10_27335 = (less(z_27298, Value(2600.0), 0) ? 120.0 : (less(z_27298, Value(5000.0), 0) ? 190.0 : (less(z_27298, Value(9000.0), 0) ? 330.0 : (less(z_27298, Value(20000.0), 0) ? 560.0 : 900.0)))); Value dark5_27336 = ({ const Value t48376[] = {({ const Value t48377[] = {get(L5_27310, NM(104), SITE(30538)), ({ const Value t48378 = L5_27310; ({ const Value t48379[] = {listed({Value(84.0), Value(62.0), Value(58.0)})}; invoke(t48378, NM(193), SITE(30539), t48379, uint32_t(1)); }); }), Value(0.6)}; call(mixc18_27309, undefined, t48377, uint32_t(3)); }), get(L5_27310, NM(579), SITE(30540)), Value((num(air_27313) * 0.75))}; call(mixc18_27309, undefined, t48376, uint32_t(3)); }); Value F6_27337 = ({ const Value t48380[] = {Value(0.65), Value(0.3), get(L5_27310, NM(607), SITE(30541))}; call(G.mix3_265, undefined, t48380, uint32_t(3)); });
Value T_2_27338 = ({ const Value t48381[] = {N8_27300}; construct(global(NM(205), SITE(30542)), t48381, uint32_t(1)); });
{ double i_27341 = 0.0;
for (; less(Value(i_27341), N8_27300, 0); (i_27341 = (i_27341 + 1.0))) {
(void)({ double t48386 = i_27341; ({ const double t48385 = ((num(({ const Value t48383 = get(K2_27296, NM(104), SITE(30543)); ({ const Value t48384[] = {Value((num(add(i0_27299, Value(i_27341))) * num(dx_27302))), z_27298}; invoke(t48383, NM(81), SITE(30544), t48384, uint32_t(2)); }); })) - num(base11_27334)) / sheet10_27335); put(T_2_27338, Value(t48386), Value(t48385)); t48385; }); });
} }

(void)({ const Value t48387 = c2_27307; invoke(t48387, NM(119), SITE(30545), nullptr, uint32_t(0)); });
Value cr_27340 = Value(array());
{ double i_27343 = 0.0;
for (; less(Value(i_27343), N8_27300, 0); (i_27343 = (i_27343 + 1.0))) {
{
if (less(f3021(i_27343, T_2_27338), Value(0.84), 2)) {
continue;
}
double e_27344 = i_27343;
while ((({ double t48389 = e_27344; (t48389 < (num(N8_27300) - 1.0)); }) && less(f3021((e_27344 + 1.0), T_2_27338), Value(0.84), 1))) {
(e_27344 = (e_27344 + 1.0));
}
double h4_27345 = Jmax(2.0, ((0.34 * sheet10_27335) * m3_27333)); Value u_27348 = ({ double t48390 = i_27343; f3023(t48390, (i_27343 - 1.0), N8_27300, T_2_27338); }); Value v_27349 = ({ double t48391 = e_27344; f3023(t48391, (e_27344 + 1.0), N8_27300, T_2_27338); }); Value P15_27351 = ({ double t48392 = i_27343; f3024(t48392, (i_27343 - 1.0), u_27348, x02_27301, SP_27303, Y_27304, K2_27296, n3_27297, i0_27299); }); Value Q6_27352 = ({ double t48393 = e_27344; f3024(t48393, (e_27344 + 1.0), v_27349, x02_27301, SP_27303, Y_27304, K2_27296, n3_27297, i0_27299); });
(void)({ const Value t48394 = c2_27307; ({ const Value t48395[] = {Value(({ Value t48396 = element(P15_27351, 0.0); (num(t48396) - (0.4 * num(SP_27303))); })), ({ Value t48397 = element(P15_27351, 1.0); add(t48397, Value((h4_27345 * num(element(P15_27351, 2.0))))); })}; invoke(t48394, NM(326), SITE(30546), t48395, uint32_t(2)); }); });
(void)({ const Value t48398 = c2_27307; ({ const Value t48399[] = {element(P15_27351, 0.0), element(P15_27351, 1.0)}; invoke(t48398, NM(276), SITE(30547), t48399, uint32_t(2)); }); });
{ double q2_27359 = i_27343;
for (; ({ double t48401 = q2_27359; (t48401 <= e_27344); }); (q2_27359 = (q2_27359 + 1.0))) {
(void)({ const Value t48402 = c2_27307; ({ const Value t48403[] = {add(x02_27301, Value((q2_27359 * num(SP_27303)))), element(Y_27304, q2_27359)}; invoke(t48402, NM(276), SITE(30548), t48403, uint32_t(2)); }); });
} }
(void)({ const Value t48404 = c2_27307; ({ const Value t48405[] = {element(Q6_27352, 0.0), element(Q6_27352, 1.0)}; invoke(t48404, NM(276), SITE(30549), t48405, uint32_t(2)); }); });
(void)({ const Value t48406 = c2_27307; ({ const Value t48407[] = {({ Value t48408 = element(Q6_27352, 0.0); add(t48408, Value((0.4 * num(SP_27303)))); }), ({ Value t48409 = element(Q6_27352, 1.0); add(t48409, Value((h4_27345 * num(element(Q6_27352, 2.0))))); })}; invoke(t48406, NM(276), SITE(30550), t48407, uint32_t(2)); }); });
{ double q2_27360 = e_27344;
for (; ({ double t48411 = q2_27360; (t48411 >= i_27343); }); (q2_27360 = (q2_27360 - 1.0))) {
(void)({ const Value t48412 = c2_27307; ({ const Value t48413[] = {add(x02_27301, Value((q2_27360 * num(SP_27303)))), ({ Value t48414 = element(Y_27304, q2_27360); add(t48414, Value((h4_27345 * f3022(q2_27360, K2_27296, n3_27297, i0_27299)))); })}; invoke(t48412, NM(276), SITE(30551), t48413, uint32_t(2)); }); });
} }
(void)({ const Value t48415 = c2_27307; invoke(t48415, NM(277), SITE(30552), nullptr, uint32_t(0)); });
{ double q2_27361 = i_27343;
for (; ({ double t48417 = q2_27361; (t48417 <= e_27344); }); (q2_27361 = (q2_27361 + 1.0))) {
if (less(({ const Value t48418[] = {get(get(K2_27296, NM(500), SITE(30553)), NM(492), SITE(30554)), add(Value(1812.0), n3_27297), add(i0_27299, Value(q2_27361))}; call(G.hash_268, undefined, t48418, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t48419 = cr_27340; ({ const Value t48420[] = {listed({add(x02_27301, Value((q2_27361 * num(SP_27303)))), element(Y_27304, q2_27361), Value((h4_27345 * ({ Value t48425 = (truthy(({ const bool t48422 = ({ double t48421 = q2_27361; (t48421 == i_27343); }); !t48422 ? Value(t48422) : Value(i_27343); })) ? u_27348 : Value(1.0)); Jmin(num(t48425), num(((({ double t48423 = q2_27361; (t48423 == e_27344); }) && ({ double t48424 = e_27344; (t48424 < (num(N8_27300) - 1.0)); })) ? v_27349 : Value(1.0)))); })))})}; invoke(t48419, NM(2), SITE(30555), t48420, uint32_t(1)); }); });
}
} }
(void)(i_27343 = e_27344);
}
} }
(void)({ const Value t48427 = ({ const Value t48426[] = {dark5_27336, Value((num(F6_27337) * num(tables_27312)))}; call(css12_27308, undefined, t48426, uint32_t(2)); }); set(c2_27307, NM(27), t48427, SITE(30556)); t48427; });
(void)({ const Value t48428 = c2_27307; invoke(t48428, NM(204), SITE(30557), nullptr, uint32_t(0)); });
if (less(z_27298, Value(9000.0), 0)) {
{
(void)({ const Value t48429 = c2_27307; invoke(t48429, NM(119), SITE(30558), nullptr, uint32_t(0)); });
for (Walk t48430(cr_27340); t48430.next();) { const Value t48431 = listOf(t48430.now()); Value x_27362 = element(t48431, 0.0); Value y_27363 = element(t48431, 1.0); Value h4_27364 = element(t48431, 2.0);
{
(void)({ const Value t48432 = c2_27307; ({ const Value t48433[] = {x_27362, add(y_27363, Value((num(h4_27364) * 0.2)))}; invoke(t48432, NM(326), SITE(30559), t48433, uint32_t(2)); }); });
(void)({ const Value t48434 = c2_27307; ({ const Value t48435[] = {add(x_27362, Value(1.0)), add(y_27363, Value((num(h4_27364) * 0.9)))}; invoke(t48434, NM(276), SITE(30560), t48435, uint32_t(2)); }); });
}
}
(void)({ const Value t48438 = ({ const Value t48436[] = {({ const Value t48437[] = {dark5_27336, G.BLACK10_3087, Value(0.4)}; call(mixc18_27309, undefined, t48437, uint32_t(3)); }), Value((0.5 * num(tables_27312)))}; call(css12_27308, undefined, t48436, uint32_t(2)); }); set(c2_27307, NM(289), t48438, SITE(30561)); t48438; });
(void)({ const double t48439 = 0.8; set(c2_27307, NM(290), Value(t48439), SITE(30562)); t48439; });
(void)({ const Value t48440 = c2_27307; invoke(t48440, NM(291), SITE(30563), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48441 = c2_27307; invoke(t48441, NM(119), SITE(30564), nullptr, uint32_t(0)); });
{ double i_27365 = 1.0;
for (; less(Value(i_27365), N8_27300, 0); (i_27365 = (i_27365 + 1.0))) {
for (Walk t48443(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.22), Value(1.0)})})); t48443.next();) { const Value t48444 = listOf(t48443.now()); Value u_27366 = element(t48444, 0.0); Value t_27367 = element(t48444, 1.0);
{
Value a2_27368 = f3021(i_27365, T_2_27338); Value b_27369 = f3021((i_27365 - 1.0), T_2_27338);
if ((less(a2_27368, add(u_27366, Value(0.05)), 1) && less(b_27369, add(u_27366, Value(0.05)), 1))) {
{
(void)({ const Value t48445 = c2_27307; ({ const Value t48446[] = {add(x02_27301, Value(((i_27365 - 1.0) * num(SP_27303)))), ({ Value t48447 = element(Y_27304, (i_27365 - 1.0)); add(t48447, Value((((num(b_27369) - num(u_27366)) * sheet10_27335) * m3_27333))); })}; invoke(t48445, NM(326), SITE(30565), t48446, uint32_t(2)); }); });
(void)({ const Value t48448 = c2_27307; ({ const Value t48449[] = {add(x02_27301, Value((i_27365 * num(SP_27303)))), ({ Value t48450 = element(Y_27304, i_27365); add(t48450, Value((((num(a2_27368) - num(u_27366)) * sheet10_27335) * m3_27333))); })}; invoke(t48448, NM(276), SITE(30566), t48449, uint32_t(2)); }); });
}
}
(void)({ t_27367; undefined; });
}
}
} }
(void)({ const Value t48453 = ({ const Value t48451[] = {dark5_27336, Value(({ double t48452 = (0.3 * num(tables_27312)); (t48452 * (1.0 - num(air_27313))); }))}; call(css12_27308, undefined, t48451, uint32_t(2)); }); set(c2_27307, NM(289), t48453, SITE(30567)); t48453; });
(void)({ const double t48454 = Jmax(0.8, (5.0 * m3_27333)); set(c2_27307, NM(290), Value(t48454), SITE(30568)); t48454; });
(void)({ const Value t48455 = c2_27307; invoke(t48455, NM(291), SITE(30569), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w3019(const Call& c) { (void)c;  return Value(f3019(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 100393
Value w3060(const Call& c) { (void)c;     Value v_27669 = c[0]; 
return Value((num(v_27669) * 0.8));
}
// function 100423
Value w3064(const Call& c) { (void)c;   const Value w_27647 = c.fn->held_()[0];  Value a2_27683 = c[0]; 
return listed({listed({Value((num(a2_27683) * num(w_27647))), Value(0.1)}), listed({Value((num(a2_27683) * num(w_27647))), Value(2.7)})});
}
// function 103425
Value w3169(const Call& c) { (void)c;     Value q2_28566 = c[0]; 
return ({ const Value t51030 = get(q2_28566, NM(1694), SITE(32122)); truthy(t51030) ? t51030 : Value(0.0); });
}
// sells 103625
Value f3181(double a2_28704, double b_28705, double h4_28706, Value P15_28689, bool open11_28699, Value K2_28688, Value L5_28695, Value wood5_28701, double i_28692, Value mat5_28691, bool big4_28696, Value r4_28690, double X_28694, double w_28697) { Globals& G = *now_; 
(void)({ const Value t51283 = P15_28689; ({ const Value t51284[] = {Value(a2_28704), Value(0.1), Value((b_28705 - a2_28704)), Value(h4_28706), (open11_28699 ? ({ const Value t51285 = K2_28688; ({ const Value t51286[] = {({ const Value t51287 = K2_28688; ({ const Value t51288[] = {({ const Value t51289 = L5_28695; ({ const Value t51290[] = {listed({Value(60.0), Value(48.0), Value(42.0)})}; invoke(t51289, NM(193), SITE(32230), t51290, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(136.0)}), Value((0.75 * num(get(L5_28695, NM(65), SITE(32231)))))}; invoke(t51287, NM(556), SITE(32232), t51288, uint32_t(3)); }); })}; invoke(t51285, NM(555), SITE(32233), t51286, uint32_t(1)); }); }) : wood5_28701)}; invoke(t51283, NM(476), SITE(32234), t51284, uint32_t(5)); }); });
if (open11_28699) {
{ double e_28707 = 0.0;
for (; (e_28707 < ((b_28705 - a2_28704) / 0.8)); (e_28707 = (e_28707 + 1.0))) {
{
double x_28708 = ((a2_28704 + 0.2) + (e_28707 * 0.78)); Value k_28709 = ({ const Value t51292[] = {Value(i_28692), Value(e_28707)}; call(G.hash_268, undefined, t51292, uint32_t(2)); });
if (less(k_28709, Value(0.55), 0)) {
(void)({ const Value t51293 = P15_28689; ({ const Value t51294[] = {Value(x_28708), Value((h4_28706 - 1.1)), Value(0.5), Value(1.0), ({ const Value t51295[] = {({ Value t51296 = G.FRUIT3_3236; element(t51296, Jmod(double(i32((i_28692 + e_28707)) & i32(255.0)), 5.0)); })}; call(mat5_28691, undefined, t51295, uint32_t(1)); }), Value(false)}; invoke(t51293, NM(476), SITE(32235), t51294, uint32_t(6)); }); });
} else {
(void)({ const Value t51297 = P15_28689; ({ const Value t51298[] = {Value(x_28708), Value(0.1), Value(0.6), Value((0.5 + (0.4 * num(k_28709)))), ({ const Value t51299[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_28691, undefined, t51299, uint32_t(1)); }), Value(false)}; invoke(t51297, NM(476), SITE(32236), t51298, uint32_t(6)); }); });
}
}
} }
} else {
if (big4_28696) {
(void)({ const Value t51300 = P15_28689; ({ const Value t51301[] = {({ const Value t51302 = global(NM(122), SITE(32237)); ({ const Value t51303[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w3182, "", 2, {Value(a2_28704), Value(b_28705), Value(h4_28706)}, 2))}; invoke(t51302, NM(123), SITE(32238), t51303, uint32_t(2)); }); }), ({ const Value t51304[] = {K2_28688, Value(0.3)}; call(G.shade7_3255, undefined, t51304, uint32_t(2)); }), Value(0.6)}; invoke(t51300, NM(210), SITE(32239), t51301, uint32_t(3)); }); });
}
}
if ((open11_28699 && less(({ const Value t51305[] = {Value(11.0)}; call(r4_28690, undefined, t51305, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t51306 = K2_28688; ({ const Value t51307[] = {Value((X_28694 + (w_28697 * (0.25 + (0.5 * num(({ const Value t51308[] = {Value(12.0)}; call(r4_28690, undefined, t51308, uint32_t(1)); }))))))), Value(60.0), ({ Obj* t51309 = object(3); copyInto(t51309, ({ const Value t51310 = K2_28688; ({ const Value t51311[] = {Value(i_28692)}; invoke(t51310, NM(631), SITE(32240), t51311, uint32_t(1)); }); })); t51309->put(NM(361), (less(({ const Value t51312[] = {Value(13.0)}; call(r4_28690, undefined, t51312, uint32_t(1)); }), Value(0.5), 0) ? TX(1320) : TX(500))); t51309->put(NM(370), Value((less(({ const Value t51313[] = {Value(14.0)}; call(r4_28690, undefined, t51313, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t51309}; })}; invoke(t51306, NM(505), SITE(32241), t51307, uint32_t(3)); }); });
}
return undefined;
}
// boards9 111871
Value f3333(Value K2_30120, Value n3_30121, Value z_30122, Value i0_30123, Value N8_30124, Value x02_30125, Value dx_30126, Value SP_30127, Value Y_30128) { Globals& G = *now_; 
const Value t54133 = K2_30120; needObject(t54133); Value c2_30129 = get(t54133, NM(186), SITE(33839)); Value css12_30130 = get(t54133, NM(555), SITE(33840)); Value mixc18_30131 = get(t54133, NM(556), SITE(33841)); Value L5_30132 = get(t54133, NM(207), SITE(33842)); Value tone3_30133 = get(t54133, NM(372), SITE(33843)); Value world_30134 = get(t54133, NM(500), SITE(33844)); Value f3_30135 = get(t54133, NM(116), SITE(33845)); Value dz_30136 = get(t54133, NM(587), SITE(33846)); Value PX_30137 = get(t54133, NM(592), SITE(33847)); Value PY_30138 = get(t54133, NM(593), SITE(33848)); double m3_30139 = (num(f3_30135) / num(add(z_30122, dz_30136))); double F6_30140 = 260.0; Value sd_30141 = get(world_30134, NM(492), SITE(33849)); double D11_30142 = (less(z_30122, Value(200.0), 1) ? 5.0 : 2.6); double a2_30144 = std::floor(((num(i0_30123) * num(dx_30126)) / D11_30142)); double b_30145 = std::ceil(((num(add(i0_30123, N8_30124)) * num(dx_30126)) / D11_30142));
for (Walk t54134(listed({Value(1.0), Value(0.0)})); t54134.next();) { Value pale2_30147 = t54134.now();
{
Value post2_30148 = Value(array()); Value rail4_30149 = Value(array());
{ double i_30151 = a2_30144;
for (; (i_30151 < b_30145); (i_30151 = (i_30151 + 1.0))) {
{
double X_30152 = (i_30151 * D11_30142); double j_30153 = std::floor((X_30152 / F6_30140));
if (((((!equal(Value((less(({ const Value t54136[] = {sd_30141, add(Value(1770.0), n3_30121), Value(j_30153)}; call(G.hash_268, undefined, t54136, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 0.0)), pale2_30147) || less(({ const Value t54137[] = {sd_30141, add(Value(1773.0), n3_30121), Value(j_30153)}; call(G.hash_268, undefined, t54137, uint32_t(3)); }), Value(0.9), 1)) || less(({ const Value t54138[] = {K2_30120, Value(X_30152), TX(2251)}; call(G.share6_3514, undefined, t54138, uint32_t(3)); }), Value(0.6), 0)) || (less(z_30122, Value(130.0), 0) && !truthy(({ const Value t54139 = K2_30120; ({ const Value t54140[] = {Value(X_30152), Value(24.0)}; invoke(t54139, NM(598), SITE(33850), t54140, uint32_t(2)); }); })))) || less(({ const Value t54141 = get(K2_30120, NM(104), SITE(33851)); ({ const Value t54142[] = {Value(X_30152), z_30122}; invoke(t54141, NM(599), SITE(33852), t54142, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
Value x_30154 = ({ const Value t54143[] = {Value(X_30152), z_30122}; call(PX_30137, undefined, t54143, uint32_t(2)); }); Value y_30155 = f3334(X_30152, PY_30138, K2_30120, z_30122);
if ((less(x_30154, Value((num(get(get(K2_30120, NM(476), SITE(33853)), NM(7), SITE(33854))) - 20.0)), 0) || less(x_30154, add(get(K2_30120, NM(595), SITE(33855)), Value(20.0)), 1))) {
continue;
}
(void)({ const Value t54144 = post2_30148; ({ const Value t54145[] = {listed({x_30154, y_30155})}; invoke(t54144, NM(2), SITE(33856), t54145, uint32_t(1)); }); });
if ((less(({ const Value t54146[] = {sd_30141, add(Value(1776.0), n3_30121), Value(double(i32(i_30151) >> (u32(5.0) & 31)))}; call(G.hash_268, undefined, t54146, uint32_t(3)); }), Value(0.06), 0) || (!truthy(({ const Value t54147 = K2_30120; ({ const Value t54148[] = {Value((X_30152 + D11_30142)), Value(24.0)}; invoke(t54147, NM(598), SITE(33857), t54148, uint32_t(2)); }); })) && less(z_30122, Value(130.0), 0)))) {
continue;
}
(void)({ const Value t54149 = rail4_30149; ({ const Value t54150[] = {listed({x_30154, y_30155, ({ const Value t54151[] = {Value((X_30152 + D11_30142)), z_30122}; call(PX_30137, undefined, t54151, uint32_t(2)); }), f3334((X_30152 + D11_30142), PY_30138, K2_30120, z_30122)})}; invoke(t54149, NM(2), SITE(33858), t54150, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(post2_30148, SITE(33859)))) {
continue;
}
Value col_30150 = ({ const Value t54152[] = {({ const Value t54153[] = {z_30122, ({ const Value t54154 = L5_30132; ({ const Value t54155[] = {(truthy(pale2_30147) ? listed({Value(238.0), Value(238.0), Value(232.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)}))}; invoke(t54154, NM(193), SITE(33860), t54155, uint32_t(1)); }); })}; call(tone3_30133, undefined, t54153, uint32_t(2)); }), get(L5_30132, NM(104), SITE(33861)), Value((0.1 + (0.4 * (1.0 - num(get(L5_30132, NM(576), SITE(33862)))))))}; call(mixc18_30131, undefined, t54152, uint32_t(3)); });
(void)({ const Value t54156 = c2_30129; invoke(t54156, NM(119), SITE(33863), nullptr, uint32_t(0)); });
for (Walk t54157(rail4_30149); t54157.next();) { const Value t54158 = listOf(t54157.now()); Value x_30156 = element(t54158, 0.0); Value y_30157 = element(t54158, 1.0); Value x2_30158 = element(t54158, 2.0); Value y2_30159 = element(t54158, 3.0);
for (Walk t54159((less(z_30122, Value(200.0), 1) ? listed({Value(0.6), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t54159.next();) { Value h4_30160 = t54159.now();
{
(void)({ const Value t54160 = c2_30129; ({ const Value t54161[] = {x_30156, Value((num(y_30157) - (num(h4_30160) * m3_30139)))}; invoke(t54160, NM(326), SITE(33864), t54161, uint32_t(2)); }); });
(void)({ const Value t54162 = c2_30129; ({ const Value t54163[] = {x2_30158, Value((num(y2_30159) - (num(h4_30160) * m3_30139)))}; invoke(t54162, NM(276), SITE(33865), t54163, uint32_t(2)); }); });
}
}
}
(void)({ const Value t54165 = ({ const Value t54164[] = {col_30150, Value(0.95)}; call(css12_30130, undefined, t54164, uint32_t(2)); }); set(c2_30129, NM(289), t54165, SITE(33866)); t54165; });
(void)({ const double t54166 = Jmax(0.8, (0.15 * m3_30139)); set(c2_30129, NM(290), Value(t54166), SITE(33867)); t54166; });
(void)({ const Value t54167 = c2_30129; invoke(t54167, NM(291), SITE(33868), nullptr, uint32_t(0)); });
(void)({ const Value t54168 = c2_30129; invoke(t54168, NM(119), SITE(33869), nullptr, uint32_t(0)); });
for (Walk t54169(post2_30148); t54169.next();) { const Value t54170 = listOf(t54169.now()); Value x_30161 = element(t54170, 0.0); Value y_30162 = element(t54170, 1.0);
{
(void)({ const Value t54171 = c2_30129; ({ const Value t54172[] = {x_30161, y_30162}; invoke(t54171, NM(326), SITE(33870), t54172, uint32_t(2)); }); });
(void)({ const Value t54173 = c2_30129; ({ const Value t54174[] = {x_30161, Value((num(y_30162) - (1.5 * m3_30139)))}; invoke(t54173, NM(276), SITE(33871), t54174, uint32_t(2)); }); });
}
}
(void)({ const double t54175 = Jmax(0.9, (0.14 * m3_30139)); set(c2_30129, NM(290), Value(t54175), SITE(33872)); t54175; });
(void)({ const Value t54176 = c2_30129; invoke(t54176, NM(291), SITE(33873), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 115139
Value w3384(const Call& c) { (void)c;   const Value W9_30551 = c.fn->held_()[0]; const Value now4_30552 = c.fn->held_()[1];  Value a2_30602 = c[0]; Value b_30603 = c[1]; 
return Value(({ const double t55585 = ({ double t55583 = f3383(element(b_30603, 2.0), W9_30551, now4_30552); (t55583 - f3383(element(a2_30602, 2.0), W9_30551, now4_30552)); }); truthy(t55585) ? t55585 : ({ Value t55584 = element(a2_30602, 0.0); (num(t55584) - num(element(b_30603, 0.0))); }); }));
}
// y 116834
Value f3427(double X_30904, Value K2_30891, Value Q6_30892, double drop4_30895, Value z_30893) { 
return ({ const Value t56066 = K2_30891; ({ const Value t56067[] = {Value((num(({ const Value t56068 = Q6_30892; ({ const Value t56069[] = {Value(X_30904)}; invoke(t56068, NM(640), SITE(34985), t56069, uint32_t(1)); }); })) - drop4_30895)), z_30893}; invoke(t56066, NM(593), SITE(34986), t56067, uint32_t(2)); }); });
}
// puffs2 117010
Value f3438(Value K2_31032, double X_31033, double z_31034, Value g_31035, double r4_31036, double seed2_31037) { Globals& G = *now_; 
if (truthy(get(K2_31032, NM(1720), SITE(35180)))) {
return undefined;
}
({ const Value t56369 = G.fumes_3696; const Value t56371 = get(t56369, NM(126), SITE(35181)); const double t56372 = (num(t56371) + 1.0); set(t56369, NM(126), Value(t56372), SITE(35182)); t56372; });
{ double i_31038 = 0.0;
for (; (i_31038 < 4.0); (i_31038 = (i_31038 + 1.0))) {
{
Value u_31039 = ({ Value t56375 = get(K2_31032, NM(502), SITE(35183)); double t56376 = i_31038; f417(t56375, 0.07, t56376, Value(4.0), ({ const Value t56374[] = {Value(seed2_31037), Value(3.0)}; call(G.hash_268, undefined, t56374, uint32_t(2)); })); }); double m3_31040 = ({ Value t56377 = get(K2_31032, NM(116), SITE(35184)); (num(t56377) / num(add(Value(z_31034), get(K2_31032, NM(587), SITE(35185))))); });
(void)({ const Value t56378[] = {K2_31032, ({ const Value t56379 = K2_31032; ({ const Value t56380[] = {Value((X_31033 + ({ double t56382 = (6.0 * num(u_31039)); (t56382 * std::sin(({ double t56381 = i_31038; (t56381 + (num(get(K2_31032, NM(502), SITE(35186))) * 0.1)); }))); }))), Value(z_31034)}; invoke(t56379, NM(592), SITE(35187), t56380, uint32_t(2)); }); }), ({ const Value t56383 = K2_31032; ({ const Value t56384[] = {add(g_31035, Value(((24.0 * num(u_31039)) * r4_31036))), Value(z_31034)}; invoke(t56383, NM(593), SITE(35188), t56384, uint32_t(2)); }); }), Value((((3.0 + (12.0 * num(u_31039))) * r4_31036) * m3_31040)), ({ const Value t56385 = K2_31032; ({ const Value t56386[] = {({ const Value t56387 = get(K2_31032, NM(207), SITE(35189)); ({ const Value t56388[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t56387, NM(193), SITE(35190), t56388, uint32_t(1)); }); }), get(get(K2_31032, NM(207), SITE(35191)), NM(104), SITE(35192)), Value(0.2)}; invoke(t56385, NM(556), SITE(35193), t56386, uint32_t(3)); }); }), Value((0.3 * std::sin((M_PI * num(u_31039)))))}; call(G.glow3_3175, undefined, t56378, uint32_t(6)); });
}
} }
return undefined;
}
// sparks 117501
Value f3513(Value K2_31346, Value P15_31347, double x_31348, double y_31349, Value m3_31350, Value k_31351, double n3_31352) { if (missing(n3_31352)) n3_31352 = 16.0; 
const Value t57138 = K2_31346; needObject(t57138); Value c2_31353 = get(t57138, NM(186), SITE(35646)); Value time_31354 = get(t57138, NM(502), SITE(35647));
(void)({ const double t57139 = Jmax(1.0, (0.05 * num(m3_31350))); set(c2_31353, NM(290), Value(t57139), SITE(35648)); t57139; });
{ double i_31355 = 0.0;
for (; (i_31355 < n3_31352); (i_31355 = (i_31355 + 1.0))) {
{
const Value t57141 = listOf(f418(time_31354, Value(0.55), Value(i_31355), k_31351)); Value u_31356 = element(t57141, 0.0); Value r4_31357 = element(t57141, 1.0); double T6_31358 = (num(u_31356) * 2.2); double v_31359 = (1.4 + (2.6 * num(({ const Value t57142[] = {Value(1.0)}; call(r4_31357, undefined, t57142, uint32_t(1)); })))); double a2_31360 = (0.3 + (1.5 * num(({ const Value t57143[] = {Value(2.0)}; call(r4_31357, undefined, t57143, uint32_t(1)); })))); double X_31361 = (x_31348 - ((std::cos(a2_31360) * v_31359) * T6_31358)); double Y_31362 = ((y_31349 + ((std::sin(a2_31360) * v_31359) * T6_31358)) - ((0.81 * T6_31358) * T6_31358));
if ((Y_31362 < 0.05)) {
continue;
}
(void)({ const Value t57148 = ({ const Value t57144 = K2_31346; ({ const Value t57145[] = {({ const Value t57146 = K2_31346; ({ const Value t57147[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), listed({Value(255.0), Value(130.0), Value(50.0)}), u_31356}; invoke(t57146, NM(556), SITE(35649), t57147, uint32_t(3)); }); }), Value((1.0 - (num(u_31356) * 0.8)))}; invoke(t57144, NM(555), SITE(35650), t57145, uint32_t(2)); }); }); set(c2_31353, NM(27), t57148, SITE(35651)); t57148; });
(void)({ const Value t57149 = c2_31353; ({ const Value t57150[] = {({ const Value t57151 = P15_31347; ({ const Value t57152[] = {Value(X_31361)}; invoke(t57151, NM(477), SITE(35652), t57152, uint32_t(1)); }); }), ({ const Value t57153 = P15_31347; ({ const Value t57154[] = {Value(Y_31362)}; invoke(t57153, NM(560), SITE(35653), t57154, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(m3_31350)))), Value(Jmax(1.3, (0.07 * num(m3_31350))))}; invoke(t57149, NM(46), SITE(35654), t57150, uint32_t(4)); }); });
}
} }
return undefined;
}
// y 118016
Value f3553(Value X_31704, Value K2_31690, Value Q6_31691, double z_31692) { 
return ({ const Value t58142 = K2_31690; ({ const Value t58143[] = {add(({ const Value t58144 = Q6_31691; ({ const Value t58145[] = {X_31704}; invoke(t58144, NM(640), SITE(36203), t58145, uint32_t(1)); }); }), Value(0.4)), Value(z_31692)}; invoke(t58142, NM(593), SITE(36204), t58143, uint32_t(2)); }); });
}
// span7 120577
Value f3701(double G22_32817, Value K2_32754, Value PX_32768, Value z_32756, Value box11_32773, Value dz_32767, Value f3_32766, Value right2_32772) { 
return listed({Value((std::floor((({ Value t60565 = get(K2_32754, NM(103), SITE(37712)); (num(t60565) - (({ double t60564 = ({ Value t60563 = ({ const Value t60562[] = {get(K2_32754, NM(103), SITE(37713)), z_32756}; call(PX_32768, undefined, t60562, uint32_t(2)); }); (num(t60563) - num(get(box11_32773, NM(7), SITE(37714)))); }); (t60564 * num(add(z_32756, dz_32767))); }) / num(f3_32766))); }) / G22_32817)) - 2.0)), Value((std::ceil((num(({ Value t60568 = get(K2_32754, NM(103), SITE(37715)); add(t60568, Value((({ double t60567 = (num(right2_32772) - num(({ const Value t60566[] = {get(K2_32754, NM(103), SITE(37716)), z_32756}; call(PX_32768, undefined, t60566, uint32_t(2)); }))); (t60567 * num(add(z_32756, dz_32767))); }) / num(f3_32766)))); })) / G22_32817)) + 2.0))});
}
// function 123124
Value w3828(const Call& c) { (void)c;     Value v_33834 = c[0]; 
return Value((num(v_33834) * 0.72));
}
// function 124085
Value w3935(const Call& c) { Globals& G = *now_; (void)c;     Value K3_34501 = c[0]; Value P15_34502 = c[1]; Value r4_34503 = c[2]; Value i_34504 = c[3]; Value G22_34505 = c[4]; Value X_34506 = c[5]; 
double n3_34507 = ((std::fabs(num(i_34504)) * 3.0) + 1.0);
if (less(({ const Value t64375[] = {Value(1.0)}; call(r4_34503, undefined, t64375, uint32_t(1)); }), Value(0.1), 0)) {
{
(void)({ const Value t64376 = P15_34502; ({ const Value t64377[] = {Value(0.0), Value(0.0), G22_34505, Value(2.0), ({ const Value t64379 = ({ const Value t64378[] = {K3_34501}; call(G.near6_3171, undefined, t64378, uint32_t(1)); }); ({ const Value t64380[] = {listed({Value(214.0), Value(200.0), Value(172.0)})}; call(t64379, undefined, t64380, uint32_t(1)); }); })}; invoke(t64376, NM(476), SITE(39758), t64377, uint32_t(5)); }); });
(void)({ const Value t64381 = P15_34502; ({ const Value t64382[] = {listed({listed({Value((-0.2)), Value(2.0)}), listed({Value(0.1), Value(2.5)}), listed({Value((num(G22_34505) - 0.1)), Value(2.5)}), listed({add(G22_34505, Value(0.2)), Value(2.0)})}), ({ const Value t64384 = ({ const Value t64383[] = {K3_34501}; call(G.near6_3171, undefined, t64383, uint32_t(1)); }); ({ const Value t64385[] = {element(G.TILE5_4000, 0.0)}; call(t64384, undefined, t64385, uint32_t(1)); }); })}; invoke(t64381, NM(562), SITE(39759), t64382, uint32_t(2)); }); });
(void)({ const Value t64386[] = {K3_34501, P15_34502, Value(4.0), Value(6.5), TX(2439), ({ const Value t64387[] = {Value(n3_34507), Value(6.0)}; call(G.mod2_3958, undefined, t64387, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3945, undefined, t64386, uint32_t(8)); });
(void)({ const Value t64388[] = {K3_34501, P15_34502, Value(9.6), Value(6.0), TX(2477), ({ const Value t64389[] = {Value((n3_34507 + 1.0)), Value(6.0)}; call(G.mod2_3958, undefined, t64389, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3945, undefined, t64388, uint32_t(8)); });
(void)({ const Value t64390 = P15_34502; ({ const Value t64391[] = {Value(5.6), Value(0.0), Value(2.0), Value(1.9), ({ const Value t64393 = ({ const Value t64392[] = {K3_34501}; call(G.near6_3171, undefined, t64392, uint32_t(1)); }); ({ const Value t64394[] = {element(G.WOOD5_4001, 1.0)}; call(t64393, undefined, t64394, uint32_t(1)); }); })}; invoke(t64390, NM(476), SITE(39760), t64391, uint32_t(5)); }); });
}
} else {
if (less(({ const Value t64395[] = {Value(1.0)}; call(r4_34503, undefined, t64395, uint32_t(1)); }), Value(0.2), 0)) {
{
(void)f3932(K3_34501, P15_34502, 0.4, (num(G22_34505) - 0.8), n3_34507, X_34506);
}
} else {
{
(void)f3926(K3_34501, P15_34502, 0.0, (num(G22_34505) * 0.5), n3_34507, X_34506, undefined);
(void)({ double t64396 = (num(G22_34505) * 0.5); f3926(K3_34501, P15_34502, t64396, (num(G22_34505) * 0.5), (n3_34507 + 1.0), X_34506, undefined); });
}
}
}
return undefined;
}
// arcadegate 124337
Value f3946(Value K2_34594, Value i_34595, Value T6_34596) { Globals& G = *now_; 
Value P15_34597 = ({ const Value t64704[] = {K2_34594, T6_34596}; call(G.at10_4012, undefined, t64704, uint32_t(2)); }); Value f3_34598 = ({ const Value t64705[] = {K2_34594}; call(G.near6_3171, undefined, t64705, uint32_t(1)); }); const Value t64706 = K2_34594; needObject(t64706); Value L5_34599 = get(t64706, NM(207), SITE(39889)); Value c2_34600 = get(t64706, NM(186), SITE(39890)); Value s2_34601 = get(i_34595, NM(492), SITE(39891)); Value n3_34602 = ({ const Value t64707[] = {K2_34594}; call(G.eve3_3904, undefined, t64707, uint32_t(1)); }); Value name_34603 = ({ Value t64709 = listed({TX(2483), TX(2484), TX(2485), TX(2486)}); element(t64709, ({ const Value t64708[] = {s2_34601, Value(4.0)}; call(G.mod2_3958, undefined, t64708, uint32_t(2)); })); });
Value signs_34604 = Value(array());
{ Box* q2_34606 = box(Value(0.0));
for (bool t64710 = false;; t64710 = true) { if (t64710) { q2_34606 = box(q2_34606->v); (q2_34606->v = Value((num(q2_34606->v) + 1.0)));
 } if (!less(q2_34606->v, Value(5.0), 2)) break;
{
double k_34607 = (1.0 - (num(q2_34606->v) * 0.13)); double y_34608 = (1.6 * (1.0 - k_34607));
(void)({ const Value t64711 = P15_34597; ({ const Value t64712[] = {listed({listed({Value(((-5.6) * k_34607)), Value(y_34608)}), listed({Value(((-5.6) * k_34607)), Value(((6.0 * k_34607) + y_34608))}), listed({Value(((-5.4) * k_34607)), Value(((9.0 * k_34607) + y_34608)), Value(0.0), Value(((9.2 * k_34607) + y_34608))}), listed({Value((5.4 * k_34607)), Value(((9.0 * k_34607) + y_34608)), Value((5.6 * k_34607)), Value(((6.0 * k_34607) + y_34608))}), listed({Value((5.6 * k_34607)), Value(y_34608)})}), ({ const Value t64713 = K2_34594; ({ const Value t64714[] = {({ const Value t64715 = K2_34594; ({ const Value t64716[] = {({ const Value t64717 = K2_34594; ({ const Value t64718[] = {({ const Value t64719 = L5_34599; ({ const Value t64720[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; invoke(t64719, NM(193), SITE(39892), t64720, uint32_t(1)); }); }), G.BLACK21_3887, Value((0.1 * num(q2_34606->v)))}; invoke(t64717, NM(556), SITE(39893), t64718, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 + (0.5 * num(n3_34602))))}; invoke(t64715, NM(556), SITE(39894), t64716, uint32_t(3)); }); })}; invoke(t64713, NM(555), SITE(39895), t64714, uint32_t(1)); }); })}; invoke(t64711, NM(747), SITE(39896), t64712, uint32_t(2)); }); });
for (Walk t64721(listed({Value((-1.0)), Value(1.0)})); t64721.next();) { Value d_34609 = t64721.now();
(void)({ const Value t64722 = signs_34604; ({ const Value t64723[] = {Value(function(w3947, "", 0, {Value(reinterpret_cast<uint64_t>(q2_34606), 0), K2_34594, P15_34597, d_34609, Value(k_34607), Value(y_34608), s2_34601}, 2))}; invoke(t64722, NM(1181), SITE(39897), t64723, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t64724 = P15_34597; ({ const Value t64725[] = {listed({listed({Value((-5.6)), Value(0.0)}), listed({Value(5.6), Value(0.0)}), listed({Value(1.96), Value(1.04)}), listed({Value((-1.96)), Value(1.04)})}), ({ const Value t64726 = K2_34594; ({ const Value t64727[] = {({ const Value t64728 = K2_34594; ({ const Value t64729[] = {({ const Value t64730 = L5_34599; ({ const Value t64731[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t64730, NM(193), SITE(39898), t64731, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.12 + (0.3 * num(n3_34602))))}; invoke(t64728, NM(556), SITE(39899), t64729, uint32_t(3)); }); })}; invoke(t64726, NM(555), SITE(39900), t64727, uint32_t(1)); }); }), Value(false)}; invoke(t64724, NM(562), SITE(39901), t64725, uint32_t(3)); }); });
for (Walk t64732(listed({Value((-1.0)), Value(1.0)})); t64732.next();) { Value d_34611 = t64732.now();
{ double q2_34612 = 0.0;
for (; (q2_34612 < 5.0); (q2_34612 = (q2_34612 + 1.0))) {
{
double k_34613 = (1.0 - (q2_34612 * 0.13)); double k2_34614 = (k_34613 - 0.115); double y_34615 = (1.6 * (1.0 - k_34613)); double y2_34616 = (1.6 * (1.0 - k2_34614));
(void)({ const Value t64734 = P15_34597; ({ const Value t64735[] = {listed({listed({Value(((num(d_34611) * 5.55) * k_34613)), Value(y_34615)}), listed({Value(((num(d_34611) * 5.55) * k2_34614)), Value(y2_34616)}), listed({Value(((num(d_34611) * 5.55) * k2_34614)), Value((y2_34616 + (2.5 * k2_34614)))}), listed({Value(((num(d_34611) * 5.55) * k_34613)), Value((y_34615 + (2.5 * k_34613)))})}), ({ const Value t64736 = K2_34594; ({ const Value t64737[] = {({ const Value t64738 = K2_34594; ({ const Value t64739[] = {({ const Value t64740 = K2_34594; ({ const Value t64741[] = {({ const Value t64742 = L5_34599; ({ const Value t64743[] = {({ Value t64745 = G.BAND_3891; element(t64745, ({ const Value t64744[] = {add(add(s2_34601, Value((q2_34612 * 3.0))), d_34611), Value(8.0)}; call(G.mod2_3958, undefined, t64744, uint32_t(2)); })); })}; invoke(t64742, NM(193), SITE(39902), t64743, uint32_t(1)); }); }), ({ const Value t64746 = K2_34594; ({ const Value t64747[] = {G.WARM25_3885, get(L5_34599, NM(104), SITE(39903)), Value(0.4)}; invoke(t64746, NM(556), SITE(39904), t64747, uint32_t(3)); }); }), Value(0.55)}; invoke(t64740, NM(556), SITE(39905), t64741, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.75 * num(n3_34602)))}; invoke(t64738, NM(556), SITE(39906), t64739, uint32_t(3)); }); })}; invoke(t64736, NM(555), SITE(39907), t64737, uint32_t(1)); }); }), Value(false)}; invoke(t64734, NM(562), SITE(39908), t64735, uint32_t(3)); }); });
}
} }
}
for (Walk t64748(signs_34604); t64748.next();) { Value g_34617 = t64748.now();
(void)call(g_34617, undefined, nullptr, uint32_t(0));
}
{ double e_34618 = 0.0;
for (; (e_34618 < 5.0); (e_34618 = (e_34618 + 1.0))) {
(void)({ const Value t64750[] = {K2_34594, get(i_34595, NM(103), SITE(39909)), add(get(i_34595, NM(493), SITE(39910)), Value(0.1)), Value(({ double t64751 = (num(s2_34601) * 9.0); (t64751 + e_34618); })), Value(9.0), Value((0.9 + (0.1 * e_34618))), made(SHAPE(229), {Value(0.86)})}; call(G.goes_4016, undefined, t64750, uint32_t(7)); });
} }
for (Walk t64752(listed({Value((-1.0)), Value(1.0)})); t64752.next();) { Value d_34619 = t64752.now();
(void)({ const Value t64753 = P15_34597; ({ const Value t64754[] = {Value(((num(d_34619) * 6.0) - 0.5)), Value(0.0), Value(1.0), Value(7.0), ({ const Value t64755[] = {listed({Value(190.0), Value(70.0), Value(60.0)})}; call(f3_34598, undefined, t64755, uint32_t(1)); })}; invoke(t64753, NM(476), SITE(39911), t64754, uint32_t(5)); }); });
}
(void)({ const Value t64756 = P15_34597; ({ const Value t64757[] = {listed({listed({Value((-6.8)), Value(6.0)}), listed({Value((-6.4)), Value(10.6), Value(0.0), Value(10.9)}), listed({Value(6.4), Value(10.6), Value(6.8), Value(6.0)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.4), Value(9.0), Value(0.0), Value(9.2)}), listed({Value((-5.4)), Value(9.0), Value((-5.6)), Value(6.0)})}), ({ const Value t64758[] = {K2_34594, listed({Value(222.0), Value(66.0), Value(58.0)}), Value(0.5)}; call(G.lit6_3906, undefined, t64758, uint32_t(3)); })}; invoke(t64756, NM(747), SITE(39912), t64757, uint32_t(2)); }); });
(void)({ const Value t64759[] = {K2_34594, P15_34597, Value((-5.0)), Value(9.3), Value(10.0), Value(1.35), name_34603, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(613), {Value(0.8), listed({Value(196.0), Value(40.0), Value(40.0)})})}; call(G.plate5_3910, undefined, t64759, uint32_t(9)); });
Value l_34605 = Value(array());
{ double e_34620 = 0.0;
for (; (e_34620 <= 22.0); (e_34620 = (e_34620 + 1.0))) {
{
double a2_34621 = ((M_PI * e_34620) / 22.0);
(void)({ const Value t64761 = l_34605; ({ const Value t64762[] = {listed({Value(((-std::cos(a2_34621)) * 6.7)), Value((6.0 + (std::sin(a2_34621) * 5.0)))})}; invoke(t64761, NM(2), SITE(39913), t64762, uint32_t(1)); }); });
}
} }
(void)({ const Value t64763[] = {K2_34594, P15_34597, l_34605, listed({Value(255.0), Value(206.0), Value(120.0)}), Value(Jmax(0.25, num(n3_34602))), Value(1.2)}; call(G.lampRow_3234, undefined, t64763, uint32_t(6)); });
return undefined;
}
Value w3946(const Call& c) { (void)c;  return Value(f3946(c[0], c[1], c[2])); }
// ferriswheel 124643
Value f3970(Value K2_34834, Value i_34835, Value T6_34836) { Globals& G = *now_; 
Value P15_34837 = ({ const Value t65403[] = {K2_34834, T6_34836}; call(G.at10_4012, undefined, t65403, uint32_t(2)); }); const Value t65404 = K2_34834; needObject(t65404); Value c2_34838 = get(t65404, NM(186), SITE(40190)); Value L5_34839 = get(t65404, NM(207), SITE(40191)); double R6_34840 = 50.0; double cy_34841 = 62.0; Value q2_34842 = ({ const Value t65405 = T6_34836; ({ const Value t65406[] = {listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t65405, NM(559), SITE(40192), t65406, uint32_t(1)); }); }); double a0_34843 = (({ double t65407 = (num(get(K2_34834, NM(502), SITE(40193))) * 0.0065); (t65407 * G.TAU54_3883); }) / 6.0); Value n3_34844 = ({ const Value t65408[] = {K2_34834}; call(G.eve3_3904, undefined, t65408, uint32_t(1)); }); double W9_34845 = Jmax(1.0, (0.5 * num(get(P15_34837, NM(302), SITE(40194)))));
(void)({ const Value t65409[] = {K2_34834, P15_34837, Value(78.0), T6_34836, get(i_34835, NM(492), SITE(40195))}; call(G.quay3_4025, undefined, t65409, uint32_t(5)); });
(void)({ const Value t65410 = P15_34837; ({ const Value t65411[] = {listed({listed({listed({Value(0.0), Value(cy_34841)}), listed({Value((-26.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_34841)}), listed({Value(26.0), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_34841)}), listed({Value((-15.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_34841)}), listed({Value(15.0), Value(0.0)})})}), q2_34842, Value(Jmax(1.4, (1.6 * num(get(P15_34837, NM(302), SITE(40196))))))}; invoke(t65410, NM(210), SITE(40197), t65411, uint32_t(3)); }); });
(void)({ const Value t65412 = c2_34838; invoke(t65412, NM(119), SITE(40198), nullptr, uint32_t(0)); });
(void)({ const Value t65413 = c2_34838; ({ const Value t65414[] = {({ const Value t65415 = P15_34837; ({ const Value t65416[] = {Value(0.0)}; invoke(t65415, NM(477), SITE(40199), t65416, uint32_t(1)); }); }), ({ const Value t65417 = P15_34837; ({ const Value t65418[] = {Value(cy_34841)}; invoke(t65417, NM(560), SITE(40200), t65418, uint32_t(1)); }); }), Value((R6_34840 * num(get(P15_34837, NM(302), SITE(40201))))), Value(0.0), Value(G.TAU54_3883)}; invoke(t65413, NM(275), SITE(40202), t65414, uint32_t(5)); }); });
(void)({ const Value t65419 = c2_34838; ({ const Value t65420[] = {({ const Value t65421 = P15_34837; ({ const Value t65422[] = {Value((R6_34840 * 0.93))}; invoke(t65421, NM(477), SITE(40203), t65422, uint32_t(1)); }); }), ({ const Value t65423 = P15_34837; ({ const Value t65424[] = {Value(cy_34841)}; invoke(t65423, NM(560), SITE(40204), t65424, uint32_t(1)); }); })}; invoke(t65419, NM(326), SITE(40205), t65420, uint32_t(2)); }); });
(void)({ const Value t65425 = c2_34838; ({ const Value t65426[] = {({ const Value t65427 = P15_34837; ({ const Value t65428[] = {Value(0.0)}; invoke(t65427, NM(477), SITE(40206), t65428, uint32_t(1)); }); }), ({ const Value t65429 = P15_34837; ({ const Value t65430[] = {Value(cy_34841)}; invoke(t65429, NM(560), SITE(40207), t65430, uint32_t(1)); }); }), Value(((R6_34840 * 0.93) * num(get(P15_34837, NM(302), SITE(40208))))), Value(0.0), Value(G.TAU54_3883)}; invoke(t65425, NM(275), SITE(40209), t65426, uint32_t(5)); }); });
{ double e_34846 = 0.0;
for (; (e_34846 < 24.0); (e_34846 = (e_34846 + 1.0))) {
{
double a2_34847 = (a0_34843 + (({ double t65432 = e_34846; (t65432 * G.TAU54_3883); }) / 24.0));
(void)({ const Value t65433 = c2_34838; ({ const Value t65434[] = {({ const Value t65435 = P15_34837; ({ const Value t65436[] = {Value(0.0)}; invoke(t65435, NM(477), SITE(40210), t65436, uint32_t(1)); }); }), ({ const Value t65437 = P15_34837; ({ const Value t65438[] = {Value(cy_34841)}; invoke(t65437, NM(560), SITE(40211), t65438, uint32_t(1)); }); })}; invoke(t65433, NM(326), SITE(40212), t65434, uint32_t(2)); }); });
(void)({ const Value t65439 = c2_34838; ({ const Value t65440[] = {({ const Value t65441 = P15_34837; ({ const Value t65442[] = {Value((std::cos(a2_34847) * R6_34840))}; invoke(t65441, NM(477), SITE(40213), t65442, uint32_t(1)); }); }), ({ const Value t65443 = P15_34837; ({ const Value t65444[] = {Value((cy_34841 + (std::sin(a2_34847) * R6_34840)))}; invoke(t65443, NM(560), SITE(40214), t65444, uint32_t(1)); }); })}; invoke(t65439, NM(276), SITE(40215), t65440, uint32_t(2)); }); });
}
} }
(void)({ const Value t65445 = q2_34842; set(c2_34838, NM(289), t65445, SITE(40216)); t65445; });
(void)({ const double t65446 = (W9_34845 * 0.9); set(c2_34838, NM(290), Value(t65446), SITE(40217)); t65446; });
(void)({ const Value t65447 = c2_34838; invoke(t65447, NM(291), SITE(40218), nullptr, uint32_t(0)); });
{ double e_34848 = 0.0;
for (; (e_34848 < 72.0); (e_34848 = (e_34848 + 1.0))) {
{
double a2_34849 = (a0_34843 + (({ double t65449 = e_34848; (t65449 * G.TAU54_3883); }) / 72.0));
(void)({ const Value t65450 = P15_34837; ({ const Value t65451[] = {Value((std::cos(a2_34849) * (R6_34840 + 2.0))), Value(((cy_34841 + (std::sin(a2_34849) * (R6_34840 + 2.0))) - 0.6)), Value(1.4), ({ const Value t65452 = T6_34836; ({ const Value t65453[] = {({ Value t65454 = G.BAND_3891; element(t65454, Jmod(e_34848, 6.0)); })}; invoke(t65452, NM(559), SITE(40219), t65453, uint32_t(1)); }); }), Value(false)}; invoke(t65450, NM(349), SITE(40220), t65451, uint32_t(5)); }); });
}
} }
if (less(n3_34844, Value(0.05), 1)) {
{
double k_34850 = std::floor((num(get(K2_34834, NM(502), SITE(40221))) / 5.0)); Value cols3_34851 = listed({listed({Value(255.0), Value(90.0), Value(130.0)}), listed({Value(90.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(210.0), Value(110.0)}), listed({Value(130.0), Value(255.0), Value(170.0)}), listed({Value(190.0), Value(130.0), Value(255.0)})});
(void)({ const Value t65455 = c2_34838; invoke(t65455, NM(35), SITE(40222), nullptr, uint32_t(0)); });
(void)({ const Value t65456 = TX(742); set(c2_34838, NM(517), t65456, SITE(40223)); t65456; });
{ double ring7_34852 = 1.0;
for (; (ring7_34852 <= 6.0); (ring7_34852 = (ring7_34852 + 1.0))) {
{
(void)({ const Value t65458 = c2_34838; invoke(t65458, NM(119), SITE(40224), nullptr, uint32_t(0)); });
{ double e_34853 = 0.0;
for (; (e_34853 < 48.0); (e_34853 = (e_34853 + 1.0))) {
{
double a2_34854 = (a0_34843 + (({ double t65460 = e_34853; (t65460 * G.TAU54_3883); }) / 48.0)); double rr2_34855 = ((R6_34840 * ring7_34852) / 6.0);
(void)({ const Value t65461 = c2_34838; ({ const Value t65462[] = {Value((num(({ const Value t65463 = P15_34837; ({ const Value t65464[] = {Value((std::cos(a2_34854) * rr2_34855))}; invoke(t65463, NM(477), SITE(40225), t65464, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t65465 = P15_34837; ({ const Value t65466[] = {Value((cy_34841 + (std::sin(a2_34854) * rr2_34855)))}; invoke(t65465, NM(560), SITE(40226), t65466, uint32_t(1)); }); })) - 0.8)), Value(1.6), Value(1.6)}; invoke(t65461, NM(120), SITE(40227), t65462, uint32_t(4)); }); });
}
} }
(void)({ const Value t65473 = ({ const Value t65467 = K2_34834; ({ const Value t65468[] = {({ const Value t65469 = K2_34834; ({ const Value t65470[] = {element(cols3_34851, Jmod((k_34850 + ring7_34852), 5.0)), element(cols3_34851, Jmod(((k_34850 + ring7_34852) + 1.0), 5.0)), ({ const Value t65471[] = {Value(Jmod((num(get(K2_34834, NM(502), SITE(40228))) / 5.0), 1.0)), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t65471, uint32_t(3)); })}; invoke(t65469, NM(556), SITE(40229), t65470, uint32_t(3)); }); }), Value((num(n3_34844) * (0.55 + (0.4 * std::sin(({ double t65472 = (num(get(K2_34834, NM(502), SITE(40230))) * 1.4); (t65472 - (ring7_34852 * 0.9)); }))))))}; invoke(t65467, NM(555), SITE(40231), t65468, uint32_t(2)); }); }); set(c2_34838, NM(27), t65473, SITE(40232)); t65473; });
(void)({ const Value t65474 = c2_34838; invoke(t65474, NM(204), SITE(40233), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t65475 = c2_34838; invoke(t65475, NM(40), SITE(40234), nullptr, uint32_t(0)); });
(void)({ const Value t65476[] = {K2_34834, ({ const Value t65477 = P15_34837; ({ const Value t65478[] = {Value(0.0)}; invoke(t65477, NM(477), SITE(40235), t65478, uint32_t(1)); }); }), ({ const Value t65479 = P15_34837; ({ const Value t65480[] = {Value(cy_34841)}; invoke(t65479, NM(560), SITE(40236), t65480, uint32_t(1)); }); }), Value(((R6_34840 * 1.2) * num(get(P15_34837, NM(302), SITE(40237))))), element(cols3_34851, Jmod(k_34850, 5.0)), Value((0.3 * num(n3_34844)))}; call(G.glow3_3175, undefined, t65476, uint32_t(6)); });
}
}
(void)({ const Value t65481 = P15_34837; ({ const Value t65482[] = {Value((-34.0)), Value(0.0), Value(68.0), Value(6.0), ({ const Value t65483 = T6_34836; ({ const Value t65484[] = {listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t65483, NM(559), SITE(40238), t65484, uint32_t(1)); }); })}; invoke(t65481, NM(476), SITE(40239), t65482, uint32_t(5)); }); });
return undefined;
}
Value w3970(const Call& c) { (void)c;  return Value(f3970(c[0], c[1], c[2])); }
// arm3 132377
Value f4432(double s2_38322, double ex_38323, double ey_38324, double hx8_38325, double hy2_38326, double sh4_38291, Value sleeve2_38295, Value worn4_38286, Value top3_38278, Value skin4_38275, Value hand7_38296, double lean6_38293, double hip_38290, Value L5_38283, double n3_38262) { Globals& G = *now_; 
(void)f4428(listed({listed({Value(((s2_38322 * 0.19) + f4431(sh4_38291, lean6_38293, hip_38290))), Value((sh4_38291 - 0.05))}), listed({Value(ex_38323), Value(ey_38324)})}), 0.1, sleeve2_38295, L5_38283);
(void)({ Value t71475 = listed({listed({Value(ex_38323), Value(ey_38324)}), listed({Value(hx8_38325), Value(hy2_38326)})}); f4428(t71475, 0.085, ((((equal(worn4_38286, TX(2590)) || equal(worn4_38286, TX(2591))) || equal(worn4_38286, TX(2588))) || (((less(f4427(6.0, n3_38262), Value(0.5), 3) && !truthy(element(G.LONG6_4373, worn4_38286))) && !equal(worn4_38286, TX(765))) && !equal(worn4_38286, TX(2581)))) ? top3_38278 : skin4_38275), L5_38283); });
(void)f4429(hx8_38325, hy2_38326, 0.055, 0.055, skin4_38275, L5_38283);
(void)({ const Value t71476 = hand7_38296; ({ const Value t71477[] = {listed({Value(hx8_38325), Value(hy2_38326)})}; invoke(t71476, NM(2), SITE(44014), t71477, uint32_t(1)); }); });
return undefined;
}
// digits 134516
Value f4445(Value K2_38436, Value X_38437, double y_38438, double d_38439, double n3_38440, Value c2_38441) { Globals& G = *now_; 
Value q2_38442 = element(G.SEG2_4395, n3_38440); double w_38443 = 0.9; double h4_38444 = 0.8; double t_38445 = 0.22;
for (Walk t71656(listed({listed({Value(0.0), listed({Value(0.0), Value(w_38443), Value((2.0 * h4_38444)), Value(((2.0 * h4_38444) + t_38445))})}), listed({Value(1.0), listed({Value(0.0), Value(t_38445), Value(h4_38444), Value((2.0 * h4_38444))})}), listed({Value(2.0), listed({Value((w_38443 - t_38445)), Value(w_38443), Value(h4_38444), Value((2.0 * h4_38444))})}), listed({Value(3.0), listed({Value(0.0), Value(w_38443), Value(h4_38444), Value((h4_38444 + t_38445))})}), listed({Value(4.0), listed({Value(0.0), Value(t_38445), Value(0.0), Value(h4_38444)})}), listed({Value(5.0), listed({Value((w_38443 - t_38445)), Value(w_38443), Value(0.0), Value(h4_38444)})}), listed({Value(6.0), listed({Value(0.0), Value(w_38443), Value(0.0), Value(t_38445)})})})); t71656.next();) { const Value t71657 = listOf(t71656.now()); Value i_38446 = element(t71657, 0.0); Value a2_38447 = element(t71657, 1.0);
if (truthy(element(q2_38442, i_38446))) {
(void)({ const Value t71658 = K2_38436; ({ const Value t71659[] = {(less(get(K2_38436, NM(103), SITE(44119)), Value(0.0), 1) ? Value(({ Value t71660 = add(X_38437, Value(w_38443)); (num(t71660) - num(element(a2_38447, 1.0))); })) : add(X_38437, element(a2_38447, 0.0))), (less(get(K2_38436, NM(103), SITE(44120)), Value(0.0), 1) ? Value(({ Value t71661 = add(X_38437, Value(w_38443)); (num(t71661) - num(element(a2_38447, 0.0))); })) : add(X_38437, element(a2_38447, 1.0))), Value(((y_38438 - 0.15) + (num(element(a2_38447, 2.0)) * 0.62))), Value(((y_38438 - 0.15) + (num(element(a2_38447, 3.0)) * 0.62))), Value(d_38439), c2_38441}; invoke(t71658, NM(621), SITE(44121), t71659, uint32_t(6)); }); });
}
}
return undefined;
}
// skin3 134559
Value f4447(Value site_38457, Value a2_38458, Value b_38459, Value finish2_38460) { Globals& G = *now_; if (missing(finish2_38460)) finish2_38460 = Value((-999.0)); 
Value out10_38461 = Value(array()); const Value t71682 = listOf(G.EDGE4_4401); Value L5_38462 = element(t71682, 0.0); Value R6_38463 = element(t71682, 1.0); Value q2_38464 = get(site_38457, NM(749), SITE(44135));
if (((equal(q2_38464, TX(46)) || equal(q2_38464, TX(2601))) || equal(q2_38464, TX(2602)))) {
{
double d_38486 = (equal(q2_38464, TX(2602)) ? 10.0 : 5.0);
(void)f4449(d_38486, 0.0, Value(function(w4453, "", 3, {q2_38464, L5_38462, R6_38463, out10_38461, Value(d_38486)}, 2)), a2_38458, b_38459);
(void)f4452(Value((-1.85)), MISSING, MISSING, out10_38461, a2_38458, b_38459);
}
}
if ((equal(q2_38464, TX(53)) || equal(q2_38464, TX(2603)))) {
{
(void)f4449(9.0, 1.0, Value(function(w4454, "", 3, {q2_38464, L5_38462, out10_38461, R6_38463}, 2)), a2_38458, b_38459);
if (equal(q2_38464, TX(53))) {
(void)f4449(17.0, 2.0, Value(function(w4456, "", 3, {out10_38461, L5_38462, R6_38463}, 2)), a2_38458, b_38459);
} else {
(void)f4449(46.0, 3.0, Value(function(w4457, "", 3, {out10_38461}, 2)), a2_38458, b_38459);
}
}
}
if (equal(q2_38464, TX(913))) {
{
Value lime_38515 = listed({Value(212.0), Value(206.0), Value(188.0)}); Value EARTH3_38516 = listed({Value(150.0), Value(122.0), Value(88.0)});

(void)f4449(58.0, 8.0, Value(function(w4465, "", 3, {L5_38462, R6_38463, out10_38461}, 2)), a2_38458, b_38459);
(void)f4449(8.0, 9.0, Value(function(w4466, "", 3, {L5_38462, out10_38461}, 2)), a2_38458, b_38459);
(void)f4449(6.0, 10.0, Value(function(w4468, "", 3, {L5_38462, out10_38461}, 2)), a2_38458, b_38459);

for (Walk t71683(listed({listed({Value(19.5), Value(5.4), Value((-1.45)), Value(3.1)}), listed({Value(92.0), Value(6.4), Value((-6.2)), Value(3.4)}), listed({Value(205.0), Value(4.6), Value((-1.2)), Value(2.8)}), listed({Value(318.0), Value(6.0), Value((-5.4)), Value(3.0)})})); t71683.next();) { const Value t71684 = listOf(t71683.now()); Value X_38585 = element(t71684, 0.0); Value l_38586 = element(t71684, 1.0); Value o_38587 = element(t71684, 2.0); Value w_38588 = element(t71684, 3.0);
if ((({ Value t71685 = add(X_38585, l_38586); less(t71685, Value((num(a2_38458) - 8.0)), 1); }) && less(X_38585, add(b_38459, Value(1.0)), 0))) {
(void)f4469(X_38585, l_38586, o_38587, w_38588, out10_38461);
}
}
(void)f4449(17.0, 11.0, Value(function(w4470, "", 3, {L5_38462, out10_38461}, 2)), a2_38458, b_38459);
if (truthy(({ const Value t71686 = get(site_38457, NM(1851), SITE(44136)); !t71686.none() ? t71686 : Value(1.0); }))) {
{
if (((131.0 >= (num(a2_38458) - 1.0)) && less(Value(131.0), b_38459, 0))) {
{
(void)({ const Value t71687 = out10_38461; ({ const Value t71688[] = {made(SHAPE(680), {listed({listed({Value(128.6), L5_38462}), listed({Value(134.0), L5_38462}), listed({Value(134.6), R6_38463}), listed({Value(129.2), R6_38463})}), listed({Value(0.7), Value(0.69), Value(0.67)}), Value(1.0)})}; invoke(t71687, NM(2), SITE(44137), t71688, uint32_t(1)); }); });
(void)({ const Value t71689 = out10_38461; ({ const Value t71690[] = {made(SHAPE(680), {listed({listed({Value(130.0), L5_38462}), listed({Value(132.4), L5_38462}), listed({Value(132.8), R6_38463}), listed({Value(130.5), R6_38463})}), listed({Value(0.86), Value(0.85), Value(0.83)}), Value(1.0)})}; invoke(t71689, NM(2), SITE(44138), t71690, uint32_t(1)); }); });
}
}
if (((66.0 >= (num(a2_38458) - 1.0)) && less(Value(66.0), b_38459, 0))) {
{
double k_38599 = 0.07; Value c2_38600 = listed({Value(82.0), Value(78.0), Value(73.0)});
for (Walk t71691(listed({listed({Value(65.4), Value(65.75), Value(0.004), Value(k_38599), Value(1.12)}), listed({Value(65.75), Value(66.25), Value(k_38599), Value(k_38599), Value(1.0)}), listed({Value(66.25), Value(66.6), Value(k_38599), Value(0.004), Value(0.74)})})); t71691.next();) { const Value t71692 = listOf(t71691.now()); Value x02_38601 = element(t71692, 0.0); Value x12_38602 = element(t71692, 1.0); Value y02_38603 = element(t71692, 2.0); Value y12_38604 = element(t71692, 3.0); Value g_38605 = element(t71692, 4.0);
(void)({ Value t71694 = listed({listed({x02_38601, L5_38462}), listed({x12_38602, L5_38462}), listed({x12_38602, R6_38463}), listed({x02_38601, R6_38463})}); Value t71695 = ({ const Value t71693[] = {c2_38600, g_38605}; call(G.dim10_4378, undefined, t71693, uint32_t(2)); }); f4459(t71694, t71695, 6.0, listed({y02_38603, y12_38604, y12_38604, y02_38603}), out10_38461); });
}
{ double i_38606 = 0.0;
for (; (i_38606 < 8.0); (i_38606 = (i_38606 + 1.0))) {
if (!(i_38606 == 3.0)) {
{
Value o_38607 = ({ Value t71699 = ({ Value t71697 = add(L5_38462, Value(0.5)); add(t71697, Value((i_38606 * 1.24))); }); add(t71699, Value((0.1 * num(({ const Value t71698[] = {Value(i_38606), Value(651.0)}; call(G.hash_268, undefined, t71698, uint32_t(2)); }))))); }); double w_38608 = (0.4 + (0.16 * num(({ const Value t71700[] = {Value(i_38606), Value(652.0)}; call(G.hash_268, undefined, t71700, uint32_t(2)); }))));
(void)({ Value t71702 = listed({listed({Value(65.45), o_38607}), listed({Value(65.75), add(o_38607, Value(0.05))}), listed({Value(65.75), add(o_38607, Value(w_38608))}), listed({Value(65.45), Value((num(add(o_38607, Value(w_38608))) - 0.06))})}); Value t71703 = ({ const Value t71701[] = {lime_38515, Value(0.8)}; call(G.dim10_4378, undefined, t71701, uint32_t(2)); }); f4459(t71702, t71703, 7.0, listed({Value(0.02), Value((k_38599 + 0.006)), Value((k_38599 + 0.006)), Value(0.02)}), out10_38461); });
(void)({ Value t71705 = listed({listed({Value(65.75), add(o_38607, Value(0.05))}), listed({Value(66.2), add(o_38607, Value(0.1))}), listed({Value(66.2), add(add(o_38607, Value(w_38608)), Value(0.04))}), listed({Value(65.75), add(o_38607, Value(w_38608))})}); Value t71706 = ({ const Value t71704[] = {lime_38515, Value(0.76)}; call(G.dim10_4378, undefined, t71704, uint32_t(2)); }); f4459(t71705, t71706, 7.0, listed({Value((k_38599 + 0.006)), Value((k_38599 + 0.006)), Value((k_38599 + 0.006)), Value((k_38599 + 0.006))}), out10_38461); });
}
}
} }
}
}
}
}
(void)f4449(1.6, 12.0, Value(function(w4471, "", 3, {L5_38462, R6_38463, EARTH3_38516, out10_38461}, 2)), a2_38458, b_38459);
(void)f4449(12.0, 13.0, Value(function(w4473, "", 3, {L5_38462, R6_38463, out10_38461}, 2)), a2_38458, b_38459);
if (less(a2_38458, Value(24.0), 0)) {
{
for (Walk t71707(listed({listed({Value((-0.8)), Value(0.4), Value(9.0), Value(0.5)}), listed({Value(0.76), Value(0.5), Value(6.5), Value(0.56)}), listed({Value((-4.5)), Value(0.3), Value(7.5), Value(0.54)}), listed({Value((-2.95)), Value(0.6), Value(11.0), Value(0.6)}), listed({Value(0.7), Value(9.0), Value(6.0), Value(0.72)})})); t71707.next();) { const Value t71708 = listOf(t71707.now()); Value o_38633 = element(t71708, 0.0); Value x_38634 = element(t71708, 1.0); Value l_38635 = element(t71708, 2.0); Value v_38636 = element(t71708, 3.0);
if ((less(x_38634, a2_38458, 3) && less(x_38634, b_38459, 0))) {
(void)({ const Value t71709 = out10_38461; ({ const Value t71710[] = {made(SHAPE(681), {listed({listed({x_38634, o_38633}), listed({add(x_38634, Value((num(l_38635) * 0.5))), add(o_38633, Value(0.05))}), listed({add(x_38634, l_38635), ({ Value t71711 = add(o_38633, Value(0.02)); add(t71711, Value((0.12 * (num(v_38636) - 0.5)))); })})}), Value(0.19), listed({v_38636, v_38636, v_38636}), Value(2.0)})}; invoke(t71709, NM(2), SITE(44139), t71710, uint32_t(1)); }); });
}
}
}
}
if ((less(a2_38458, Value(1.0), 0) && less(b_38459, Value((-1.0)), 1))) {
{ double i_38637 = 0.0;
for (; (i_38637 < 8.0); (i_38637 = (i_38637 + 1.0))) {
{
Value o0_38638 = ({ Value t71713 = add(L5_38462, Value(0.5)); add(t71713, Value((i_38637 * 1.2))); }); double w_38640 = (0.1 + (0.05 * num(({ const Value t71714[] = {Value(i_38637), Value(659.0)}; call(G.hash_268, undefined, t71714, uint32_t(2)); }))));
(void)({ Value t71716 = listed({listed({Value((f4474(i_38637) - w_38640)), o0_38638}), listed({Value((f4474(i_38637) + w_38640)), o0_38638}), listed({Value((f4474((i_38637 + 1.0)) + w_38640)), add(o0_38638, Value(1.16))}), listed({Value((f4474((i_38637 + 1.0)) - w_38640)), add(o0_38638, Value(1.16))})}); f4459(t71716, ({ const Value t71715[] = {lime_38515, Value((truthy(double(i32(i_38637) & i32(1.0))) ? 0.93 : 1.0))}; call(G.dim10_4378, undefined, t71715, uint32_t(2)); }), 7.0, undefined, out10_38461); });
if ((i_38637 < 5.0)) {
(void)({ Value t71718 = listed({listed({Value((f4474(i_38637) - 0.62)), add(o0_38638, Value(0.1))}), listed({Value((f4474(i_38637) - 0.52)), add(o0_38638, Value(0.1))}), listed({Value((f4474((i_38637 + 1.0)) - 0.5)), add(o0_38638, Value(1.2))}), listed({Value((f4474((i_38637 + 1.0)) - 0.6)), add(o0_38638, Value(1.2))})}); f4459(t71718, ({ const Value t71717[] = {lime_38515, Value(0.8)}; call(G.dim10_4378, undefined, t71717, uint32_t(2)); }), 7.0, undefined, out10_38461); });
}
}
} }
}
{

(void)f4449(1.5, 14.0, Value(function(w4477, "", 3, {lime_38515, out10_38461}, 2)), a2_38458, b_38459);
if ((less(Value(86.0), a2_38458, 3) && less(Value(86.0), b_38459, 0))) {
for (Walk t71719(listed({listed({Value(86.2), Value((-2.75)), Value(0.26)}), listed({Value(86.9), Value((-2.5)), Value(0.11)}), listed({Value(87.3), Value((-2.9)), Value(0.08)}), listed({Value(85.6), Value((-3.1)), Value(0.07)})})); t71719.next();) { const Value t71720 = listOf(t71719.now()); Value x_38651 = element(t71720, 0.0); Value o_38652 = element(t71720, 1.0); Value r4_38653 = element(t71720, 2.0);
(void)f4459(listed({listed({Value((num(x_38651) - num(r4_38653))), Value((num(o_38652) - (num(r4_38653) * 0.5)))}), listed({add(x_38651, Value((num(r4_38653) * 0.4))), Value((num(o_38652) - num(r4_38653)))}), listed({add(x_38651, r4_38653), add(o_38652, Value((num(r4_38653) * 0.6)))}), listed({Value((num(x_38651) - (num(r4_38653) * 0.5))), add(o_38652, r4_38653)})}), lime_38515, 7.0, undefined, out10_38461);
}
}
}
if ((less(finish2_38460, a2_38458, 3) && less(finish2_38460, b_38459, 0))) {
{
{ Box* i_38654 = box(Value(0.0));
for (bool t71721 = false;; t71721 = true) { if (t71721) { i_38654 = box(i_38654->v); (i_38654->v = Value((num(i_38654->v) + 1.0)));
 } if (!less(i_38654->v, Value(11.0), 0)) break;
for (Walk t71722(listed({Value(0.0), Value(1.0)})); t71722.next();) { Value j_38655 = t71722.now();
if (truthy(double(i32(num(add(i_38654->v, j_38655))) & i32(1.0)))) {
{
double w_38656 = (((num(R6_38463) - num(L5_38462)) - 0.8) / 11.0); Value o_38657 = ({ Value t71723 = add(L5_38462, Value(0.4)); add(t71723, Value((num(i_38654->v) * w_38656))); }); Value g_38658 = Value(function(w4479, "g", 0, {Value(reinterpret_cast<uint64_t>(i_38654), 0), j_38655}, 2)); Value x_38659 = add(finish2_38460, Value((num(j_38655) * 0.74)));
(void)({ Value t71737 = listed({listed({add(x_38659, ({ const Value t71724[] = {Value(0.0)}; call(g_38658, undefined, t71724, uint32_t(1)); })), add(o_38657, ({ const Value t71725[] = {Value(1.0)}; call(g_38658, undefined, t71725, uint32_t(1)); }))}), listed({({ Value t71727 = add(x_38659, Value(0.72)); add(t71727, ({ const Value t71726[] = {Value(2.0)}; call(g_38658, undefined, t71726, uint32_t(1)); })); }), add(o_38657, ({ const Value t71728[] = {Value(3.0)}; call(g_38658, undefined, t71728, uint32_t(1)); }))}), listed({({ Value t71730 = add(x_38659, Value(0.74)); add(t71730, ({ const Value t71729[] = {Value(4.0)}; call(g_38658, undefined, t71729, uint32_t(1)); })); }), ({ Value t71732 = add(o_38657, Value(w_38656)); add(t71732, ({ const Value t71731[] = {Value(5.0)}; call(g_38658, undefined, t71731, uint32_t(1)); })); })}), listed({add(x_38659, ({ const Value t71733[] = {Value(6.0)}; call(g_38658, undefined, t71733, uint32_t(1)); })), ({ Value t71735 = add(o_38657, Value(w_38656)); add(t71735, ({ const Value t71734[] = {Value(7.0)}; call(g_38658, undefined, t71734, uint32_t(1)); })); })})}); f4459(t71737, ({ const Value t71736[] = {lime_38515, Value((truthy(double(i32(num(i_38654->v)) & i32(2.0))) ? 0.95 : 1.02))}; call(G.dim10_4378, undefined, t71736, uint32_t(2)); }), 7.0, undefined, out10_38461); });
}
}
}
} }
}
}
(void)({ const Value t71738 = out10_38461; ({ const Value t71739[] = {Value(function(w4480, "", 2, {}, 2))}; invoke(t71738, NM(78), SITE(44140), t71739, uint32_t(1)); }); });
}
}
if (equal(q2_38464, TX(2604))) {
{
(void)f4449(8.0, 11.0, Value(function(w4481, "", 3, {L5_38462, R6_38463, out10_38461}, 2)), a2_38458, b_38459);
(void)f4452(Value((-1.85)), 0.78, 0.03, out10_38461, a2_38458, b_38459);
for (Walk t71740(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t71740.next();) { Value o_38671 = t71740.now();
(void)f4452(o_38671, 0.93, 0.34, out10_38461, a2_38458, b_38459);
}
(void)f4449(11.0, 12.0, Value(function(w4482, "", 3, {L5_38462, R6_38463, out10_38461}, 2)), a2_38458, b_38459);
(void)f4449(24.0, 13.0, Value(function(w4483, "", 2, {out10_38461}, 2)), a2_38458, b_38459);
if (((48.0 >= (num(a2_38458) - 1.0)) && less(Value(48.0), b_38459, 0))) {
{
(void)({ const Value t71741 = out10_38461; ({ const Value t71742[] = {made(SHAPE(682), {listed({listed({Value(47.84), L5_38462}), listed({Value(48.16), L5_38462}), listed({Value(48.16), R6_38463}), listed({Value(47.84), R6_38463})}), listed({Value(122.0), Value(127.0), Value(130.0)})})}; invoke(t71741, NM(2), SITE(44141), t71742, uint32_t(1)); }); });
(void)f4451(Value(48.0), 0.4, 0.05, out10_38461, L5_38462, R6_38463);
{ double i_38689 = 0.0;
for (; (i_38689 < 17.0); (i_38689 = (i_38689 + 1.0))) {
for (Walk t71744(listed({Value(47.88), Value(48.07)})); t71744.next();) { Value x_38690 = t71744.now();
(void)({ const Value t71745 = out10_38461; ({ const Value t71746[] = {made(SHAPE(682), {listed({listed({x_38690, ({ Value t71747 = add(L5_38462, Value(0.3)); add(t71747, Value((i_38689 * 0.6))); })}), listed({add(x_38690, Value(0.06)), ({ Value t71748 = add(L5_38462, Value(0.3)); add(t71748, Value((i_38689 * 0.6))); })}), listed({add(x_38690, Value(0.06)), ({ Value t71749 = add(L5_38462, Value(0.42)); add(t71749, Value((i_38689 * 0.6))); })}), listed({x_38690, ({ Value t71750 = add(L5_38462, Value(0.42)); add(t71750, Value((i_38689 * 0.6))); })})}), listed({Value(58.0), Value(60.0), Value(62.0)})})}; invoke(t71745, NM(2), SITE(44142), t71746, uint32_t(1)); }); });
}
} }
}
}

if ((less(a2_38458, Value(1.0), 0) && less(b_38459, Value((-1.0)), 1))) {
(void)f4484((-0.09), 0.18, 1.0, L5_38462, R6_38463, out10_38461);
}
if ((((100.584 >= (num(a2_38458) - 1.0)) && less(Value(100.584), b_38459, 0)) && equal(get(site_38457, NM(1450), SITE(44143)), Value(5.0)))) {
(void)f4484(100.584, 0.26, 2.0, L5_38462, R6_38463, out10_38461);
}
if (((30.0 >= (num(a2_38458) - 6.0)) && less(Value(30.0), b_38459, 0))) {
{
(void)f4448(Value(27.6), Value(1.7), 3.4, 1.3, listed({Value(0.74), Value(0.76), Value(0.78)}), MISSING, out10_38461);
(void)f4448(Value(28.4), Value(2.0), 1.8, 0.7, listed({Value(0.62), Value(0.65), Value(0.68)}), MISSING, out10_38461);
}
}
}
}
if (equal(q2_38464, TX(1952))) {
{
(void)f4449(13.0, 4.0, Value(function(w4485, "", 3, {L5_38462, R6_38463, out10_38461}, 2)), a2_38458, b_38459);
(void)f4449(31.0, 5.0, Value(function(w4486, "", 3, {out10_38461, L5_38462, R6_38463}, 2)), a2_38458, b_38459);
}
}
if (equal(q2_38464, TX(2605))) {
{
for (Walk t71751(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t71751.next();) { Value o_38711 = t71751.now();
(void)f4452(o_38711, 0.93, 0.5, out10_38461, a2_38458, b_38459);
}
(void)f4449(4.0, 6.0, Value(function(w4487, "", 3, {L5_38462, R6_38463, out10_38461}, 2)), a2_38458, b_38459);
}
}
if (equal(q2_38464, TX(1953))) {
{
for (Walk t71752(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t71752.next();) { Value o_38719 = t71752.now();
(void)f4452(o_38719, 1.1, 0.45, out10_38461, a2_38458, b_38459);
}
(void)f4449(6.0, 7.0, Value(function(w4488, "", 3, {L5_38462, out10_38461}, 2)), a2_38458, b_38459);
}
}
if ((equal(get(site_38457, NM(93), SITE(44144)), Value(1.0)) && less(a2_38458, Value(30.0), 0))) {
for (Walk t71753(listed({Value((-0.8)), Value(0.8), Value((-4.5)), Value((-2.9))})); t71753.next();) { Value o_38724 = t71753.now();
{ double i_38725 = 0.0;
for (; (i_38725 < 5.0); (i_38725 = (i_38725 + 1.0))) {
{
Value X_38726 = ({ double t71756 = ((-3.0) + (i_38725 * 4.2)); add(Value(t71756), ({ const Value t71755[] = {Value(i_38725), Value(660.0), Value((num(o_38724) * 10.0))}; call(G.hash_268, undefined, t71755, uint32_t(3)); })); }); double v_38727 = (equal(q2_38464, TX(2605)) ? 0.8 : 0.78);
if ((less(add(X_38726, Value(5.0)), a2_38458, 1) && less(X_38726, b_38459, 0))) {
(void)({ const Value t71757 = out10_38461; ({ const Value t71758[] = {made(SHAPE(683), {listed({listed({X_38726, Value((num(o_38724) - 0.16))}), listed({add(X_38726, Value(4.5)), Value((num(o_38724) - 0.12))}), listed({add(X_38726, Value(4.5)), add(o_38724, Value(0.12))}), listed({X_38726, add(o_38724, Value(0.16))})}), listed({Value((v_38727 + (i_38725 * 0.04))), Value((v_38727 + (i_38725 * 0.04))), Value((v_38727 + (i_38725 * 0.035)))})})}; invoke(t71757, NM(2), SITE(44145), t71758, uint32_t(1)); }); });
}
}
} }
}
}
return out10_38461;
}
// function 134616
Value w4465(const Call& c) { (void)c;   const Value L5_38462 = c.fn->held_()[0]; const Value R6_38463 = c.fn->held_()[1]; const Value out10_38461 = c.fn->held_()[2];  Value i_38559 = c[0]; Value X_38560 = c[1]; Value h4_38561 = c[2]; 
double l_38562 = (13.0 + (17.0 * num(({ const Value t71856[] = {Value(0.0)}; call(h4_38561, undefined, t71856, uint32_t(1)); })))); Value a3_38563 = add(X_38560, Value((20.0 * num(({ const Value t71857[] = {Value(1.0)}; call(h4_38561, undefined, t71857, uint32_t(1)); }))))); Value v_38564 = ({ Value t71858 = listed({Value(0.6), Value(0.74), Value(1.24), Value(1.16), Value(0.66)}); element(t71858, Jmod((Jmod(num(i_38559), 5.0) + 5.0), 5.0)); });
if (!equal(i_38559, Value(0.0))) {
(void)f4461(a3_38563, l_38562, L5_38462, (num(R6_38463) - num(L5_38462)), v_38564, h4_38561, 0.55, out10_38461);
}
return undefined;
}
// function 137606
Value w4610(const Call& c) { (void)c;   const Value ys_39631 = c.fn->held_()[0];  Value y_39646 = c[0]; Value i_39647 = c[1]; 
return Value((!truthy(i_39647) || ((num(y_39646) - num(element(ys_39631, (num(i_39647) - 1.0)))) > 1.6)));
}
// ring7 137706
Value w4638(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39678 = c.fn->held_()[0]; Box* B14_39690 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D11_39691 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ex_39685 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* eb_39686 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value V5_39660 = c.fn->held_()[5]; Box* at19_39684 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value w_39782 = c[0]; Value y02_39783 = c[1]; Value y12_39784 = c[2]; Value c2_39785 = c[3]; 
double N8_39786 = 12.0; double x_39787 = (num(({ Value t74109 = get(s2_39678, NM(321), SITE(45814)); add(t74109, get(s2_39678, NM(322), SITE(45815))); })) / 2.0); Value z_39788 = add(B14_39690->v, Value((num(D11_39691->v) / 2.0)));
{ double e_39789 = 0.0;
for (; (e_39789 < N8_39786); (e_39789 = (e_39789 + 1.0))) {
{
double a2_39790 = ((e_39789 / N8_39786) * 6.2832); double b_39791 = (((e_39789 + 1.0) / N8_39786) * 6.2832); Value n3_39793 = f4651(Value(std::sin(((a2_39790 + b_39791) / 2.0))), 0.0, (-std::cos(((a2_39790 + b_39791) / 2.0))), ex_39685, eb_39686);
(void)({ Value t74111 = listed({f4639(a2_39790, y02_39783, x_39787, w_39782, z_39788), f4639(b_39791, y02_39783, x_39787, w_39782, z_39788), f4639(b_39791, y12_39784, x_39787, w_39782, z_39788), f4639(a2_39790, y12_39784, x_39787, w_39782, z_39788)}); f4654(t74111, G.PLAIN6_4526, c2_39785, n3_39793, undefined, undefined, V5_39660, at19_39684); });
}
} }
return undefined;
}
// nor 137739
Value f4651(Value x_39847, double y_39848, double b_39849, Box* ex_39685, Box* eb_39686) { 
Value v_39850 = listed({Value(({ double t74157 = (num(element(ex_39685->v, 0.0)) * num(x_39847)); (t74157 + (num(element(eb_39686->v, 0.0)) * b_39849)); })), Value(y_39848), Value(({ double t74158 = (num(element(ex_39685->v, 1.0)) * num(x_39847)); (t74158 + (num(element(eb_39686->v, 1.0)) * b_39849)); }))}); double g_39851 = num(({ const Value t74161 = ({ const Value t74159 = global(NM(14), SITE(45847)); ({ Arr* t74160 = array(1); spread(t74160, v_39850); const Value t74160r = invoke(t74159, NM(1881), SITE(45848), t74160->a, uint32_t(t74160->n)); keep(t74160); t74160r; }); }); truthy(t74161) ? t74161 : Value(1.0); }));
return ({ const Value t74162 = v_39850; ({ const Value t74163[] = {Value(function(w4652, "", 1, {Value(g_39851)}, 2))}; invoke(t74162, NM(16), SITE(45849), t74163, uint32_t(1)); }); });
}
// b1 137937
Value f4695(Value q2_40071) { 
return (truthy(get(q2_40071, NM(302), SITE(46077))) ? get(get(q2_40071, NM(302), SITE(46071)), NM(129), SITE(46072)) : ({ Value t74447 = get(get(q2_40071, NM(103), SITE(46073)), NM(129), SITE(46074)); add(t74447, get(get(q2_40071, NM(103), SITE(46075)), NM(1074), SITE(46076))); }));
}
// function 137951
Value w4701(const Call& c) { (void)c;   const Value p_40088 = c.fn->held_()[0];  Value e_40090 = c[0]; 
return Value(equal(element(e_40090, 0.0), p_40088));
}
// sheet 138351
Value w4750(const Call& c) { (void)c;   const Value at19_40382 = c.fn->held_()[0]; const Value out10_40372 = c.fn->held_()[1]; const Value off3_40374 = c.fn->held_()[2]; const Value sg_40378 = c.fn->held_()[3]; const Value cols3_40380 = c.fn->held_()[4]; const Value sc_40370 = c.fn->held_()[5]; const Value M7_40379 = c.fn->held_()[6]; const Value lots_40384 = c.fn->held_()[7]; const Value drawn2_40376 = c.fn->held_()[8]; const Value ground8_40375 = c.fn->held_()[9];  Value x_40423 = c[0]; Value b_40424 = c[1]; 
Value q2_40425 = f4743(x_40423, b_40424, off3_40374, sg_40378, cols3_40380, sc_40370, M7_40379, out10_40372);
return listed({element(q2_40425, 0.0), Value(({ Value t74904 = element(f4745(x_40423, lots_40384, drawn2_40376, ground8_40375, off3_40374, sg_40378, M7_40379, cols3_40380, sc_40370, out10_40372), 0.0); (num(t74904) - num(get(out10_40372, NM(8), SITE(46470)))); })), element(q2_40425, 1.0)});
}
// function 138407
Value w4762(const Call& c) { (void)c;   const double n3_40481 = num(c.fn->held_()[0]); const double more8_40493 = num(c.fn->held_()[1]); const double cx_40482 = num(c.fn->held_()[2]); const Value at19_40478 = c.fn->held_()[3]; const Value f3_40477 = c.fn->held_()[4]; const double y_40494 = num(c.fn->held_()[5]); const double cb_40483 = num(c.fn->held_()[6]);  Value __40495 = c[0]; Value e_40496 = c[1]; 
double a2_40497 = (((num(e_40496) / n3_40481) * M_PI) * 2.0); double c2_40498 = std::cos(a2_40497); double s2_40499 = std::sin(a2_40497); double w_40500 = ((more8_40493 + (2.6 * std::sin(((a2_40497 * 3.0) + cx_40482)))) + (1.5 * std::sin(((a2_40497 * 7.0) + 1.0))));
return ({ const Value t74980[] = {Value((cx_40482 + ((Jsign(c2_40498) * Jpow(std::fabs(c2_40498), 0.6)) * ((({ Value t74981 = get(f3_40477, NM(322), SITE(46537)); (num(t74981) - num(get(f3_40477, NM(321), SITE(46538)))); }) / 2.0) + w_40500)))), Value(y_40494), Value((cb_40483 + ((Jsign(s2_40499) * Jpow(std::fabs(s2_40499), 0.6)) * ((({ Value t74982 = get(f3_40477, NM(1872), SITE(46539)); (num(t74982) - num(get(f3_40477, NM(1871), SITE(46540)))); }) / 2.0) + w_40500))))}; call(at19_40478, undefined, t74980, uint32_t(3)); });
}
// arena 139558
Value f4829(Value sc_40877, Value L5_40878, Value out10_40879) { Globals& G = *now_; 
Value m3_40880 = get(get(sc_40877, NM(4), SITE(47220)), NM(482), SITE(47221)); Value S03_40881 = get(m3_40880, NM(103), SITE(47222)); double a2_40882 = (num(get(out10_40879, NM(103), SITE(47223))) - num(S03_40881)); Value b_40883 = add(Value(a2_40882), get(out10_40879, NM(85), SITE(47224))); Value cache2_40884 = construct(global(NM(679), SITE(47225)), nullptr, uint32_t(0));


Value E2_40893 = get(m3_40880, NM(101), SITE(47226)); Value F6_40894 = get(m3_40880, NM(1852), SITE(47227)); Value S44_40895 = ({ const Value t75857[] = {get(sc_40877, NM(4), SITE(47228))}; call(G.siteOf_4402, undefined, t75857, uint32_t(1)); }); bool home2_40896 = equal(S44_40895, get(G.SITES_4393, NM(715), SITE(47229)));
(void)({ const Value t75859 = out10_40879; Value t75858 = get(t75859, NM(197), SITE(47230)); if (!truthy(t75858)) { t75858 = Value(array()); set(t75859, NM(197), t75858, SITE(47231)); } t75858; });
{ double X_41032 = a2_40882;
for (; less(Value(X_41032), b_40883, 0); (void)(X_41032 = (X_41032 + 10.0))) {
{
if ((less(Value((X_41032 + 5.0)), E2_40893, 1) || ({ double t75861 = (X_41032 + 5.0); (t75861 < (-G.BACK4_4605)); }))) {
{
if (truthy(get(S44_40895, NM(565), SITE(47232)))) {
{
if ((({ double t75862 = X_41032; less(Value(t75862), add(E2_40893, Value(20.0)), 0); }) && ({ double t75863 = X_41032; (t75863 > ((-G.BACK4_4605) - 30.0)); }))) {
(void)({ double t75864 = X_41032; double t75865 = (X_41032 + 10.0); double t75866 = (G.EL2_4600 - 0.01); double t75867 = (G.ER2_4601 + 0.01); f4853(Value(t75864), Value(t75865), t75866, Value(t75867), Value((-0.01)), get(S44_40895, NM(168), SITE(47233)), 0.0, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
}
continue;
}
}
(void)({ double t75875 = X_41032; double t75876 = (X_41032 + 10.0); double t75877 = (G.EL2_4600 - 0.01); double t75878 = (G.ER2_4601 + 0.01); double t75879 = ((less(Value((X_41032 + 5.0)), E2_40893, 1) && ({ double t75868 = X_41032; less(Value(t75868), add(E2_40893, Value(40.0)), 0); })) ? (-0.01) : (-0.02)); f4853(Value(t75875), Value(t75876), t75877, Value(t75878), Value(t75879), f4851(((less(Value((X_41032 + 5.0)), E2_40893, 1) && ({ double t75874 = X_41032; less(Value(t75874), add(E2_40893, Value(40.0)), 0); })) ? listed({Value(176.0), Value(160.0), Value(124.0)}) : ({ const Value t75869 = sc_40877; ({ const Value t75870[] = {get(({ Value t75873 = get(get(sc_40877, NM(104), SITE(47234)), NM(646), SITE(47235)); element(t75873, element(({ const Value t75871 = get(sc_40877, NM(4), SITE(47236)); ({ const Value t75872[] = {add(S03_40881, Value(X_41032))}; invoke(t75871, NM(684), SITE(47237), t75872, uint32_t(1)); }); }), 0.0)); }), NM(640), SITE(47238))}; invoke(t75869, NM(219), SITE(47239), t75870, uint32_t(1)); }); })), sc_40877), 0.0, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
if ((({ double t75880 = (X_41032 + 5.0); less(Value(t75880), add(E2_40893, Value(30.0)), 1); }) || ({ double t75881 = (X_41032 + 5.0); (t75881 < (-G.BACK4_4605)); }))) {
continue;
}
}
}
if (home2_40896) {
for (Walk t75882(listed({Value((-1.0)), Value(1.0)})); t75882.next();) { Value s2_41033 = t75882.now();
{
double o_41034 = (less(s2_41033, Value(0.0), 0) ? (G.EL2_4600 - 0.15) : (G.ER2_4601 + 0.15)); double i_41035 = std::floor((X_41032 / 10.0)); Value p_41036 = ({ const Value t75883[] = {Value(77.0), Value(i_41035), add(s2_41033, Value(2.0))}; call(G.hash_268, undefined, t75883, uint32_t(3)); }); Value paint4_41037 = (((X_41032 < 140.0) || (std::fabs((X_41032 - num(F6_40894))) < 90.0)) ? Value(double(i32(i_41035) & i32(1.0))) : Value((Jmod(i_41035, 5.0) == 0.0))); Value c2_41038 = (truthy(paint4_41037) ? ({ Value t75884 = G.PANEL5_4623; element(t75884, double(i32((num(p_41036) * 5.0)) | i32(0.0))); }) : G.CONC3_4616);
(void)({ double t75885 = X_41032; double t75886 = (X_41032 + 10.0); f4852(Value(t75885), Value(t75886), o_41034, Value(o_41034), 0.0, Value(0.16), f4849(G.CONC3_4616, 0.55), MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
(void)({ double t75887 = X_41032; double t75888 = (X_41032 + 10.0); f4852(Value(t75887), Value(t75888), o_41034, Value(o_41034), 0.16, Value(0.92), f4849(c2_41038, 0.92), MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
(void)({ double t75889 = X_41032; double t75890 = (X_41032 + 10.0); double t75891 = (o_41034 + (num(s2_41033) * 0.32)); f4853(Value(t75889), Value(t75890), o_41034, Value(t75891), Value(0.92), f4851(f4849(G.CONC3_4616, 1.12), sc_40877), MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
(void)({ double t75892 = X_41032; double t75893 = (X_41032 + 10.0); double t75894 = (o_41034 + (num(s2_41033) * 0.32)); double t75895 = (o_41034 + (num(s2_41033) * 0.32)); f4852(Value(t75892), Value(t75893), t75894, Value(t75895), 0.0, Value(0.92), f4849(G.CONC3_4616, 0.6), MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
(void)({ double t75896 = X_41032; double t75897 = (X_41032 + 10.0); double t75898 = (o_41034 + (num(s2_41033) * 0.32)); double t75899 = (o_41034 + (num(s2_41033) * (G.OFF2_4614 + 9.0))); f4853(Value(t75896), Value(t75897), t75898, Value(t75899), Value(0.0), f4851(G.TAR_4619, sc_40877), 0.0, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
}
}
}
}
} }
Value seats3_40897 = Value(array());
(void)f4830(S44_40895, E2_40893, a2_40882, b_40883, L5_40878, F6_40894, home2_40896, m3_40880, sc_40877, S03_40881, seats3_40897, out10_40879, cache2_40884);

if (home2_40896) {
{ Box* n3_41041 = box(Value(std::ceil(((a2_40882 - 4.0) / G.G15_4608))));
for (bool t75900 = false;; t75900 = true) { if (t75900) { n3_41041 = box(n3_41041->v); (n3_41041->v = Value((num(n3_41041->v) + 1.0)));
 } if (!less(Value((({ Value t75901 = n3_41041->v; (num(t75901) * G.G15_4608); }) + 4.0)), b_40883, 0)) break;
for (Walk t75902(listed({Value((-1.0)), Value(1.0)})); t75902.next();) { Value s2_41042 = t75902.now();
{
double X_41043 = (({ Value t75903 = n3_41041->v; (num(t75903) * G.G15_4608); }) + 4.0);
if (((X_41043 < (-40.0)) || less(Value(X_41043), add(F6_40894, Value(70.0)), 1))) {
continue;
}
double o0_41044 = ({ double t75904 = (less(s2_41042, Value(0.0), 0) ? G.EL2_4600 : G.ER2_4601); (t75904 + (num(s2_41042) * G.OFF2_4614)); }); double kind3_41045 = f4855(num(n3_41041->v), s2_41042); double X1_41046 = (X_41043 + G.W5_4609);
if (!truthy(kind3_41045)) {
continue;
}
{ double r4_41050 = 0.0;
for (; ({ double t75906 = r4_41050; (t75906 < G.ROWS8_4610); }); (r4_41050 = (r4_41050 + 1.0))) {
{
double o_41051 = (o0_41044 + ({ double t75907 = (num(s2_41042) * r4_41050); (t75907 * G.DEEP3_4612); })); double y_41052 = ({ double t75909 = G.LOW9_4613; (t75909 + ({ double t75908 = r4_41050; (t75908 * G.RISE4_4611); })); });
(void)({ double t75911 = (truthy(r4_41050) ? (y_41052 - G.RISE4_4611) : 0.0); f4852(Value(X_41043), Value(X1_41046), o_41051, Value(o_41051), t75911, Value(y_41052), ({ Value t75910 = G.SEAT4_4618; f4849(t75910, (truthy(r4_41050) ? 0.78 : 0.62)); }), MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
(void)({ double t75912 = (o_41051 + (num(s2_41042) * G.DEEP3_4612)); f4853(Value(X_41043), Value(X1_41046), o_41051, Value(t75912), Value(y_41052), f4851(f4849(G.SEAT4_4618, 1.06), sc_40877), MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
(void)({ double t75913 = (o_41051 + (num(s2_41042) * G.DEEP3_4612)); f4852(Value(X_41043), Value(X_41043), o_41051, Value(t75913), 0.0, Value(y_41052), f4849(G.CONC3_4616, 0.7), MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
}
} }
double oB_41047 = (o0_41044 + ({ double t75914 = (num(s2_41042) * G.ROWS8_4610); (t75914 * G.DEEP3_4612); })); double top3_41048 = ({ double t75916 = G.LOW9_4613; (t75916 + ({ double t75915 = (G.ROWS8_4610 - 1.0); (t75915 * G.RISE4_4611); })); });
(void)({ double t75917 = (oB_41047 + (num(s2_41042) * 0.12)); f4852(Value(X_41043), Value(X_41043), oB_41047, Value(t75917), 0.0, Value((top3_41048 + 1.1)), f4849(G.CONC3_4616, 0.6), MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
(void)f4852(Value(X_41043), Value(X1_41046), oB_41047, Value(oB_41047), top3_41048, Value((top3_41048 + 1.1)), f4849(({ Value t75919 = G.PANEL5_4623; element(t75919, double(i32((num(({ const Value t75918[] = {Value(8.0), n3_41041->v, add(s2_41042, Value(2.0))}; call(G.hash_268, undefined, t75918, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.62), MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881);
(void)({ double t75920 = (o0_41044 - (num(s2_41042) * 0.1)); double t75921 = (o0_41044 - (num(s2_41042) * 0.1)); double t75922 = (G.LOW9_4613 + 0.5); double t75923 = (G.LOW9_4613 + 0.56); f4852(Value(X_41043), Value(X1_41046), t75920, Value(t75921), t75922, Value(t75923), G.STEEL8_4617, MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
{ double q2_41053 = 0.0;
for (; (q2_41053 <= 5.0); (q2_41053 = (q2_41053 + 1.0))) {
(void)({ double t75927 = (X_41043 + (({ double t75925 = q2_41053; (t75925 * G.W5_4609); }) / 5.0)); double t75928 = ((X_41043 + (({ double t75926 = q2_41053; (t75926 * G.W5_4609); }) / 5.0)) + 0.07); double t75929 = (o0_41044 - (num(s2_41042) * 0.1)); double t75930 = (o0_41044 - (num(s2_41042) * 0.1)); double t75931 = (G.LOW9_4613 + 0.5); f4852(Value(t75927), Value(t75928), t75929, Value(t75930), 0.0, Value(t75931), G.STEEL8_4617, MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
} }
if ((kind3_41045 == 2.0)) {
{
double y_41054 = (top3_41048 + 3.3);
for (Walk t75932(listed({Value(0.0), Value(0.5), Value(1.0)})); t75932.next();) { Value q2_41056 = t75932.now();
(void)({ double t75933 = (X_41043 + (num(q2_41056) * (G.W5_4609 - 0.3))); double t75934 = ((X_41043 + (num(q2_41056) * (G.W5_4609 - 0.3))) + 0.3); double t75935 = (oB_41047 - (num(s2_41042) * 0.3)); f4854(t75933, Value(t75934), t75935, Value(oB_41047), top3_41048, y_41054, f4849(G.STEEL8_4617, 0.8), MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
}
double e_41055 = (o0_41044 + (num(s2_41042) * 0.4));
(void)({ double t75936 = (oB_41047 + (num(s2_41042) * 0.4)); f4853(Value((X_41043 - 0.4)), Value((X1_41046 + 0.4)), e_41055, Value(t75936), Value(y_41054), f4849(G.STEEL8_4617, 0.55), MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
(void)({ const Value t75937 = L5_40878; ({ const Value t75938[] = {f4848(Value((X_41043 - 0.4)), Value(e_41055), Value(y_41054), out10_40879, cache2_40884, sc_40877, S03_40881), f4848(Value((X_41043 - 0.4)), Value((oB_41047 + (num(s2_41042) * 0.4))), Value(y_41054), out10_40879, cache2_40884, sc_40877, S03_40881), f4848(Value((X_41043 - 0.4)), Value((oB_41047 + (num(s2_41042) * 0.4))), Value((y_41054 + 0.3)), out10_40879, cache2_40884, sc_40877, S03_40881), f4848(Value((X_41043 - 0.4)), Value(e_41055), Value((y_41054 + 0.55)), out10_40879, cache2_40884, sc_40877, S03_40881), G.WHITE30_4622}; invoke(t75937, NM(1749), SITE(47240), t75938, uint32_t(5)); }); });
(void)f4852(Value((X_41043 - 0.4)), Value((X1_41046 + 0.4)), e_41055, Value(e_41055), y_41054, Value((y_41054 + 0.55)), f4849(({ Value t75940 = G.PANEL5_4623; element(t75940, double(i32((num(({ const Value t75939[] = {Value(8.0), n3_41041->v, add(s2_41042, Value(2.0))}; call(G.hash_268, undefined, t75939, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.9), MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881);
}
}
double full_41049 = (0.93 - (0.5 * Jpow(num(({ const Value t75941[] = {Value((std::fabs((X_41043 - (num(F6_40894) * 0.15))) / Jmax(250.0, num(F6_40894))))}; call(G.clamp4_264, undefined, t75941, uint32_t(1)); })), 1.5)));
{ Box* r4_41057 = box(Value(0.0));
for (bool t75942 = false;; t75942 = true) { if (t75942) { r4_41057 = box(r4_41057->v); (r4_41057->v = Value((num(r4_41057->v) + 1.0)));
 } if (!({ Value t75943 = r4_41057->v; less(t75943, Value(G.ROWS8_4610), 0); })) break;
{ Box* i_41058 = box(Value(0.0));
for (bool t75944 = false;; t75944 = true) { if (t75944) { i_41058 = box(i_41058->v); (i_41058->v = Value((num(i_41058->v) + 1.0)));
 } if (!less(i_41058->v, Value(40.0), 0)) break;
{

if (less(f4856(1.0, n3_41041, s2_41042, r4_41057, i_41058), Value((full_41049 * 0.86)), 1)) {
continue;
}
Value q2_41060 = ({ double t75950 = ((X_41043 + 0.5) + (({ Value t75946 = ({ Value t75945 = add(i_41058->v, Value(0.25)); add(t75945, Value((0.5 * num(f4856(2.0, n3_41041, s2_41042, r4_41057, i_41058))))); }); (num(t75946) * (G.W5_4609 - 1.0)); }) / 40.0)); double t75951 = (o0_41044 + (num(s2_41042) * (({ Value t75947 = r4_41057->v; (num(t75947) * G.DEEP3_4612); }) + 0.42))); f4848(Value(t75950), Value(t75951), Value(({ double t75949 = G.LOW9_4613; (t75949 + ({ Value t75948 = r4_41057->v; (num(t75948) * G.RISE4_4611); })); })), out10_40879, cache2_40884, sc_40877, S03_40881); });
(void)({ const Value t75952 = seats3_40897; ({ const Value t75953[] = {listed({q2_41060, Value(double(i32(({ Value t75954 = f4856(3.0, n3_41041, s2_41042, r4_41057, i_41058); (num(t75954) * G.FANS_4357); })) | i32(0.0))), f4856(4.0, n3_41041, s2_41042, r4_41057, i_41058), f4856(5.0, n3_41041, s2_41042, r4_41057, i_41058)})}; invoke(t75952, NM(2), SITE(47241), t75953, uint32_t(1)); }); });
}
} }
} }
}
}
} }
}
if (home2_40896) {
{ double n3_41062 = std::ceil(((a2_40882 - 1.5) / G.G15_4608));
for (; less(Value((({ double t75956 = n3_41062; (t75956 * G.G15_4608); }) + 1.5)), b_40883, 0); (n3_41062 = (n3_41062 + 1.0))) {
{
double X_41063 = (({ double t75957 = n3_41062; (t75957 * G.G15_4608); }) + 1.5);
if (((X_41063 < (-40.0)) || less(Value(X_41063), E2_40893, 1))) {
continue;
}
for (Walk t75958(listed({Value((-1.0)), Value(1.0)})); t75958.next();) { Value s2_41064 = t75958.now();
{
double o_41065 = ({ double t75959 = (less(s2_41064, Value(0.0), 0) ? G.EL2_4600 : G.ER2_4601); (t75959 + (num(s2_41064) * 1.5)); });
(void)f4854((X_41063 - 0.11), Value((X_41063 + 0.11)), (o_41065 - 0.11), Value((o_41065 + 0.11)), 0.0, 10.4, G.STEEL8_4617, MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881);
(void)({ double t75960 = (o_41065 - (num(s2_41064) * 0.55)); double t75961 = (o_41065 - (num(s2_41064) * 0.2)); f4854((X_41063 - 0.9), Value((X_41063 + 0.9)), t75960, Value(t75961), 10.2, 10.75, listed({Value(188.0), Value(192.0), Value(192.0)}), MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
(void)({ const Value t75962 = get(out10_40879, NM(197), SITE(47242)); ({ const Value t75963[] = {made(SHAPE(674), {f4848(Value(X_41063), Value((o_41065 - (num(s2_41064) * 0.6))), Value(10.4), out10_40879, cache2_40884, sc_40877, S03_40881), Value(4.6), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.85), add(Value((n3_41062 * 2.0)), s2_41064), f4848(Value(X_41063), Value((o_41065 - (num(s2_41064) * 4.4))), Value(0.05), out10_40879, cache2_40884, sc_40877, S03_40881)})}; invoke(t75962, NM(2), SITE(47243), t75963, uint32_t(1)); }); });
}
}
}
} }
}
if (truthy(({ const bool t75964 = f4850(Value(G.TREE2_4607), a2_40882, b_40883); !t75964 ? Value(t75964) : get(S44_40895, NM(1512), SITE(47244)); }))) {
{
{
Value K2_41068 = ({ const Value t75965[] = {Value(0.0), Value((-1.0)), S44_40895}; construct(G.Kit_4387, t75965, uint32_t(3)); });
(void)({ const double t75966 = 1.0; set(K2_41068, NM(1849), Value(t75966), SITE(47245)); t75966; });
(void)({ const Value t75967 = K2_41068; ({ const Value t75968[] = {Value((G.TREE2_4607 - 0.5)), Value((-5.0)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value((-0.75))}; invoke(t75967, NM(1904), SITE(47246), t75968, uint32_t(4)); }); });
for (Walk t75969(get(K2_41068, NM(116), SITE(47247))); t75969.next();) { Value f3_41069 = t75969.now();
(void)({ const Value t75970 = L5_40878; ({ Arr* t75971 = array(3); spread(t75971, ({ const Value t75972 = get(f3_41069, NM(124), SITE(47248)); ({ const Value t75973[] = {Value(function(w4857, "", 1, {out10_40879, cache2_40884, sc_40877, S03_40881}, 2))}; invoke(t75972, NM(16), SITE(47249), t75973, uint32_t(1)); }); })); t75971->push(get(f3_41069, NM(186), SITE(47250))); t75971->push(get(f3_41069, NM(152), SITE(47251))); const Value t75971r = invoke(t75970, NM(1749), SITE(47252), t75971->a, uint32_t(t75971->n)); keep(t75971); t75971r; }); });
}
}
double o_41066 = G.MID3_4606; Value bam_41067 = listed({Value(176.0), Value(148.0), Value(92.0)});
for (Walk t75974(listed({listed({Value((-0.36)), Value(0.05)}), listed({Value(0.34), Value((-0.03))})})); t75974.next();) { const Value t75975 = listOf(t75974.now()); Value e_41071 = element(t75975, 0.0); Value l_41072 = element(t75975, 1.0);
(void)({ const Value t75976 = L5_40878; ({ const Value t75977[] = {({ double t75978 = (G.TREE2_4607 - 0.05); f4848(Value(t75978), Value((num(add(Value(o_41066), e_41071)) - 0.03)), Value(0.0), out10_40879, cache2_40884, sc_40877, S03_40881); }), ({ double t75979 = (G.TREE2_4607 - 0.05); f4848(Value(t75979), add(add(Value(o_41066), e_41071), Value(0.03)), Value(0.0), out10_40879, cache2_40884, sc_40877, S03_40881); }), ({ double t75980 = (G.TREE2_4607 - 0.05); f4848(Value(t75980), add(add(add(Value(o_41066), e_41071), Value(0.03)), l_41072), Value(3.0), out10_40879, cache2_40884, sc_40877, S03_40881); }), ({ double t75981 = (G.TREE2_4607 - 0.05); f4848(Value(t75981), add(Value((num(add(Value(o_41066), e_41071)) - 0.03)), l_41072), Value(3.0), out10_40879, cache2_40884, sc_40877, S03_40881); }), bam_41067, Value(3.0)}; invoke(t75976, NM(1749), SITE(47253), t75977, uint32_t(6)); }); });
}
(void)({ double t75982 = (G.TREE2_4607 - 0.08); double t75983 = (G.TREE2_4607 + 0.02); f4854(t75982, Value(t75983), (o_41066 - 0.3), Value((o_41066 + 0.3)), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
(void)({ double t75984 = (G.TREE2_4607 - 0.085); double t75985 = (G.TREE2_4607 - 0.085); f4852(Value(t75984), Value(t75985), (o_41066 - 0.24), Value((o_41066 + 0.24)), 0.8, Value(1.12), listed({Value(58.0), Value(88.0), Value(100.0)}), MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
{ double i_41073 = 0.0;
for (; (i_41073 < 7.0); (i_41073 = (i_41073 + 1.0))) {
for (Walk t75987(listed({Value((-0.145)), Value(0.145)})); t75987.next();) { Value e_41074 = t75987.now();
{
(void)({ double t75989 = (G.TREE2_4607 - 0.1); Value t75990 = add(Value(o_41066), e_41074); Value t75991 = ({ const Value t75988[] = {Value(i_41073)}; call(G.ROW6_4602, undefined, t75988, uint32_t(1)); }); double t75992 = ((i_41073 < 2.0) ? 0.1 : 0.125); f4841(t75989, t75990, t75991, t75992, listed({Value(176.0), Value(172.0), Value(160.0)}), L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
(void)({ double t75994 = (G.TREE2_4607 - 0.115); Value t75995 = add(Value(o_41066), e_41074); Value t75996 = ({ const Value t75993[] = {Value(i_41073)}; call(G.ROW6_4602, undefined, t75993, uint32_t(1)); }); double t75997 = ((i_41073 < 2.0) ? 0.08 : 0.1); f4841(t75994, t75995, t75996, t75997, ((i_41073 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_41073 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_41073 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
}
}
} }
for (Walk t75998(listed({Value((-1.0)), Value(1.0)})); t75998.next();) { Value e_41075 = t75998.now();
{ double i_41076 = 0.0;
for (; (i_41076 < 3.0); (i_41076 = (i_41076 + 1.0))) {
(void)({ double t76002 = ({ double t76000 = (G.TREE2_4607 - 0.3); (t76000 + (i_41076 * 0.3)); }); double t76003 = ({ double t76001 = (G.TREE2_4607 - 0.02); (t76001 + (i_41076 * 0.3)); }); double t76004 = ((o_41066 + (num(e_41075) * 0.36)) - 0.12); double t76005 = ((o_41066 + (num(e_41075) * 0.36)) + 0.12); f4854(t76002, Value(t76003), t76004, Value(t76005), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
} }
}
}
} else {
if (f4850(Value(G.TREE2_4607), a2_40882, b_40883)) {
{
double o_41077 = G.MID3_4606;
(void)({ double t76006 = (G.TREE2_4607 - 0.06); double t76007 = (G.TREE2_4607 + 0.06); f4854(t76006, Value(t76007), (o_41077 - 0.06), Value((o_41077 + 0.06)), 0.0, 0.8, G.STEEL8_4617, MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
(void)({ double t76008 = (G.TREE2_4607 - 0.35); double t76009 = (G.TREE2_4607 + 0.35); f4854(t76008, Value(t76009), (o_41077 - 0.3), Value((o_41077 + 0.3)), 0.0, 0.12, f4849(G.CONC3_4616, 0.8), MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
(void)({ double t76010 = (G.TREE2_4607 - 0.1); double t76011 = (G.TREE2_4607 + 0.1); f4854(t76010, Value(t76011), (o_41077 - 0.29), Value((o_41077 + 0.29)), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
{ double i_41078 = 0.0;
for (; (i_41078 < 7.0); (i_41078 = (i_41078 + 1.0))) {
for (Walk t76013(listed({Value((-0.145)), Value(0.145)})); t76013.next();) { Value e_41079 = t76013.now();
(void)({ double t76015 = (G.TREE2_4607 - 0.115); Value t76016 = add(Value(o_41077), e_41079); Value t76017 = ({ const Value t76014[] = {Value(i_41078)}; call(G.ROW6_4602, undefined, t76014, uint32_t(1)); }); double t76018 = ((i_41078 < 2.0) ? 0.085 : 0.105); f4841(t76015, t76016, t76017, t76018, ((i_41078 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_41078 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_41078 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
}
} }
}
}
}
if (f4850(Value(0.0), a2_40882, b_40883)) {
for (Walk t76019(G.BOXES3_4599); t76019.next();) { Value o_41080 = t76019.now();
{
double m4_41081 = (G.FIRST3_4544 / 2.0);
(void)({ double t76020 = (num(o_41080) - 0.13); Value t76021 = add(o_41080, Value(0.13)); f4854((m4_41081 - 0.21), Value((m4_41081 + 0.21)), t76020, t76021, 0.0, 0.022, listed({Value(108.0), Value(114.0), Value(118.0)}), MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
(void)({ double t76022 = (num(o_41080) - 0.07); Value t76023 = add(o_41080, Value(0.07)); f4854((m4_41081 - 0.16), Value((m4_41081 + 0.16)), t76022, t76023, 0.022, 0.05, listed({Value(70.0), Value(75.0), Value(80.0)}), MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
}
}
}
if (f4850(Value(0.0), a2_40882, b_40883)) {
for (Walk t76024(listed({Value(0.0), Value(G.FIRST3_4544)})); t76024.next();) { Value X_41082 = t76024.now();
for (Walk t76025(G.BOXES3_4599); t76025.next();) { Value o_41083 = t76025.now();
{
(void)({ double t76026 = (num(X_41082) - 0.035); Value t76027 = add(X_41082, Value(0.035)); double t76028 = (num(o_41083) - 0.05); Value t76029 = add(o_41083, Value(0.05)); f4854(t76026, t76027, t76028, t76029, 0.05, 0.15, listed({Value(44.0), Value(48.0), Value(52.0)}), MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
(void)({ double t76030 = (num(X_41082) - 0.036); double t76031 = (num(X_41082) - 0.036); double t76032 = (num(o_41083) - 0.05); Value t76033 = add(o_41083, Value(0.05)); f4852(Value(t76030), Value(t76031), t76032, t76033, 0.15, Value(0.17), listed({Value(196.0), Value(64.0), Value(48.0)}), MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
}
}
}
}
if (truthy(({ const bool t76034 = f4850(F6_40894, a2_40882, b_40883); !t76034 ? Value(t76034) : get(S44_40895, NM(565), SITE(47254)); }))) {
{
double n3_41084 = 22.0; double w_41085 = (({ double t76035 = G.ER2_4601; (t76035 - G.EL2_4600); }) / n3_41084);
{ double i_41086 = 0.0;
for (; (i_41086 < n3_41084); (i_41086 = (i_41086 + 1.0))) {
for (Walk t76037(listed({Value(0.0), Value(1.0)})); t76037.next();) { Value j_41087 = t76037.now();
(void)({ double t76042 = (num(F6_40894) - 0.06); double t76043 = (num(F6_40894) - 0.06); double t76044 = ({ double t76038 = G.EL2_4600; (t76038 + (i_41086 * w_41085)); }); double t76045 = ({ double t76039 = G.EL2_4600; (t76039 + ((i_41086 + 1.0) * w_41085)); }); double t76046 = ({ double t76040 = (num(get(S44_40895, NM(565), SITE(47255))) - 0.32); (t76040 + (num(j_41087) * 0.14)); }); double t76047 = ({ double t76041 = (num(get(S44_40895, NM(565), SITE(47256))) - 0.18); (t76041 + (num(j_41087) * 0.14)); }); f4852(Value(t76042), Value(t76043), t76044, Value(t76045), t76046, Value(t76047), (truthy(double(i32(num(add(Value(i_41086), j_41087))) & i32(1.0))) ? G.WHITE30_4622 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
}
} }
}
} else {
if (truthy(({ const bool t76048 = f4850(F6_40894, a2_40882, b_40883); !t76048 ? Value(t76048) : get(S44_40895, NM(1512), SITE(47257)); }))) {
(void)f4843(L5_40878, F6_40894, out10_40879, cache2_40884, sc_40877, S03_40881);
} else {
if (f4850(F6_40894, a2_40882, b_40883)) {
{
for (Walk t76049(listed({Value((G.EL2_4600 - 0.9)), Value((G.ER2_4601 + 0.9))})); t76049.next();) { Value o_41090 = t76049.now();
(void)({ double t76050 = (num(F6_40894) - 0.3); Value t76051 = add(F6_40894, Value(0.3)); double t76052 = (num(o_41090) - 0.3); Value t76053 = add(o_41090, Value(0.3)); f4854(t76050, t76051, t76052, t76053, 0.0, 7.5, f4849(G.STEEL8_4617, 0.9), MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
}
double n3_41088 = 24.0; double w_41089 = ((({ double t76054 = G.ER2_4601; (t76054 - G.EL2_4600); }) + 2.4) / n3_41088);
{ double i_41091 = 0.0;
for (; (i_41091 < n3_41088); (i_41091 = (i_41091 + 1.0))) {
{ double j_41092 = 0.0;
for (; (j_41092 < 3.0); (j_41092 = (j_41092 + 1.0))) {
(void)({ double t76060 = (num(F6_40894) - 0.31); double t76061 = (num(F6_40894) - 0.31); double t76062 = ({ double t76057 = (G.EL2_4600 - 1.2); (t76057 + (i_41091 * w_41089)); }); double t76063 = ({ double t76058 = (G.EL2_4600 - 1.2); (t76058 + ((i_41091 + 1.0) * w_41089)); }); double t76064 = (5.9 + (j_41092 * w_41089)); double t76065 = (5.9 + ((j_41092 + 1.0) * w_41089)); f4852(Value(t76060), Value(t76061), t76062, Value(t76063), t76064, Value(t76065), (truthy(double(i32(({ double t76059 = i_41091; (t76059 + j_41092); })) & i32(1.0))) ? G.WHITE30_4622 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
} }
} }
(void)({ double t76066 = (num(F6_40894) - 0.31); Value t76067 = add(F6_40894, Value(0.31)); double t76068 = (G.EL2_4600 - 1.2); double t76069 = (G.ER2_4601 + 1.2); f4853(Value(t76066), t76067, t76068, Value(t76069), Value(5.9), G.DARK11_4620, MISSING, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
{ double i_41093 = 0.0;
for (; (i_41093 < 4.0); (i_41093 = (i_41093 + 1.0))) {
(void)({ const Value t76071 = get(out10_40879, NM(197), SITE(47258)); ({ const Value t76072[] = {made(SHAPE(674), {({ double t76074 = (num(F6_40894) - 0.5); f4848(Value(t76074), Value(({ double t76073 = (G.EL2_4600 + 1.3); (t76073 + (i_41093 * 2.6)); })), Value(5.8), out10_40879, cache2_40884, sc_40877, S03_40881); }), Value(2.4), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.7), Value(3.0), ({ double t76076 = (num(F6_40894) - 1.0); f4848(Value(t76076), Value(({ double t76075 = (G.EL2_4600 + 1.3); (t76075 + (i_41093 * 2.6)); })), Value(0.05), out10_40879, cache2_40884, sc_40877, S03_40881); })})}; invoke(t76071, NM(2), SITE(47259), t76072, uint32_t(1)); }); });
} }
}
}
}
}
if (truthy(lengthOf(seats3_40897, SITE(47260)))) {
{
Value B14_41094 = ({ const Value t76077[] = {Value(((num(lengthOf(seats3_40897, SITE(47261))) * 6.0) * 24.0))}; construct(global(NM(1905), SITE(47262)), t76077, uint32_t(1)); }); Value f3_41095 = ({ const Value t76078[] = {B14_41094}; construct(global(NM(205), SITE(47263)), t76078, uint32_t(1)); }); Value u_41096 = ({ const Value t76079[] = {B14_41094}; construct(global(NM(77), SITE(47264)), t76079, uint32_t(1)); });
double n3_41097 = 0.0;
for (Walk t76080(seats3_40897); t76080.next();) { const Value t76081 = listOf(t76080.now()); Value q2_41098 = element(t76081, 0.0); Value kind3_41099 = element(t76081, 1.0); Value die2_41100 = element(t76081, 2.0); Value h4_41101 = element(t76081, 3.0);
for (Walk t76082(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76082.next();) { const Value t76083 = listOf(t76082.now()); Value x_41102 = element(t76083, 0.0); Value y_41103 = element(t76083, 1.0);
{
double i_41104 = (n3_41097 * 6.0); double j_41105 = ((n3_41097 * 24.0) + 20.0);
(void)({ const Value t76084 = element(q2_41098, 0.0); put(f3_41095, Value(i_41104), t76084); t76084; });
(void)({ const Value t76085 = element(q2_41098, 1.0); put(f3_41095, Value((i_41104 + 1.0)), t76085); t76085; });
(void)({ const Value t76086 = element(q2_41098, 2.0); put(f3_41095, Value((i_41104 + 2.0)), t76086); t76086; });
(void)({ const Value t76087 = x_41102; put(f3_41095, Value((i_41104 + 3.0)), t76087); t76087; });
(void)({ const Value t76088 = y_41103; put(f3_41095, Value((i_41104 + 4.0)), t76088); t76088; });
(void)({ const Value t76089 = kind3_41099; put(u_41096, Value(j_41105), t76089); t76089; });
(void)({ const double t76090 = (num(die2_41100) * 255.0); put(u_41096, Value((j_41105 + 1.0)), Value(t76090)); t76090; });
(void)({ const double t76091 = (num(h4_41101) * 255.0); put(u_41096, Value((j_41105 + 2.0)), Value(t76091)); t76091; });
(void)({ const double t76092 = 255.0; put(u_41096, Value((j_41105 + 3.0)), Value(t76092)); t76092; });
(n3_41097 = (n3_41097 + 1.0));
}
}
}
(void)({ const Value t76096 = ({ const Value t76093 = get(sc_40877, NM(522), SITE(47265)); ({ const Value t76094[] = {TX(27), ({ const Value t76095[] = {B14_41094}; construct(global(NM(77), SITE(47266)), t76095, uint32_t(1)); })}; invoke(t76093, NM(1889), SITE(47267), t76094, uint32_t(2)); }); }); set(out10_40879, NM(54), t76096, SITE(47268)); t76096; });
}
}
return undefined;
}
Value w4829(const Call& c) { (void)c;  return Value(f4829(c[0], c[1], c[2])); }
// barrier 139828
Value f4859(Value A3_41110, Value st6_41111) { Globals& G = *now_; 
Value m3_41112 = get(get(A3_41110, NM(4), SITE(47377)), NM(482), SITE(47378)); Value E2_41113 = get(m3_41112, NM(101), SITE(47379)); Value H7_41114 = ({ const Value t76318 = A3_41110; Value t76317 = get(t76318, NM(1906), SITE(47380)); if (!truthy(t76317)) { t76317 = ({ const Value t76319[] = {Value(900.0)}; construct(G.Heap_4714, t76319, uint32_t(1)); }); set(t76318, NM(1906), t76317, SITE(47381)); } t76317; }); Value W9_41115 = get(st6_41111, NM(1563), SITE(47382)); Value c2_41116 = ({ Value t76321; t76321 = ({ const Value t76322 = W9_41115; if (t76322.none()) goto L76320; get(t76322, NM(196), SITE(47383)); }); L76320: t76321; }); Value was_41117 = ({ const Value t76323 = get(A3_41110, NM(1907), SITE(47384)); truthy(t76323) ? t76323 : TX(2); }); Value key7_41118 = (truthy(c2_41116) ? ({ const Value t76324 = get(W9_41115, NM(174), SITE(47385)); ({ const Value t76325[] = {Value(3.0)}; invoke(t76324, NM(437), SITE(47386), t76325, uint32_t(1)); }); }) : TX(2686));
if ((({ Value t76326 = add(get(m3_41112, NM(103), SITE(47387)), E2_41113); (num(t76326) - num(get(st6_41111, NM(103), SITE(47388)))); }) > 1500.0)) {
{
(void)({ const Value t76327 = null; set(A3_41110, NM(1908), t76327, SITE(47389)); t76327; });
return undefined;
}
}
Value p_41119 = ({ const Value t76328 = get(A3_41110, NM(1556), SITE(47390)); ({ const Value t76329[] = {add(get(m3_41112, NM(103), SITE(47391)), E2_41113), Value(object())}; invoke(t76328, NM(81), SITE(47392), t76329, uint32_t(2)); }); }); Value e_41120 = get(A3_41110, NM(287), SITE(47393)); double ca_41121 = std::cos(num(get(p_41119, NM(60), SITE(47394)))); double sa_41122 = std::sin(num(get(p_41119, NM(60), SITE(47395))));
if (!equal(was_41117, key7_41118)) {
{
(void)({ const Value t76330 = key7_41118; set(A3_41110, NM(1907), t76330, SITE(47396)); t76330; });
(void)({ const double t76331 = 0.0; set(H7_41114, NM(126), Value(t76331), SITE(47397)); t76331; });
Value mid6_41123 = ({ const Value t76335 = ({ Value t76333; t76333 = get(({ const Value t76334 = W9_41115; if (t76334.none()) goto L76332; get(t76334, NM(124), SITE(47398)); }), NM(271), SITE(47399)); L76332: t76333; }); truthy(t76335) ? t76335 : Value(0.0); }); Value give2_41124 = (truthy(c2_41116) ? ({ const Value t76336[] = {c2_41116, get(W9_41115, NM(174), SITE(47400))}; call(G.wallAt_4578, undefined, t76336, uint32_t(2)); }) : Value(0.0)); double soft9_41125 = (truthy(c2_41116) ? Jmax(num(give2_41124), (({ Value t76337 = get(c2_41116, NM(292), SITE(47401)); Jmin(num(t76337), num(get(c2_41116, NM(557), SITE(47402)))); }) + 0.1)) : 0.0);

{ double i_41147 = 0.0;
for (; (i_41147 < 44.0); (i_41147 = (i_41147 + 1.0))) {
{
double o_41148 = ({ double t76339 = G.EL2_4600; (t76339 + (i_41147 * 0.235)); }); Value q2_41149 = (truthy(double(i32(double(i32(i_41147) >> (u32(2.0) & 31))) & i32(1.0))) ? G.RED18_4621 : G.WHITE30_4622);
(void)f4863(0.0, 0.0, Value(o_41148), Value((o_41148 + 0.235)), 0.0, 1.15, q2_41149, give2_41124, undefined, H7_41114, mid6_41123, ca_41121, sa_41122);
(void)({ Value t76341 = f4861(G.WHITE30_4622, 0.8); f4863(0.0, 0.8, Value(o_41148), Value((o_41148 + 0.235)), 1.15, 1.15, t76341, give2_41124, Value(({ double t76340 = (num(give2_41124) * 0.6); Jmax(t76340, (num(give2_41124) - 0.55)); })), H7_41114, mid6_41123, ca_41121, sa_41122); });
}
} }
{ double r4_41150 = 0.0;
for (; (r4_41150 < 3.0); (r4_41150 = (r4_41150 + 1.0))) {
{ double i_41151 = 0.0;
for (; (i_41151 < 17.0); (i_41151 = (i_41151 + 1.0))) {
{
double o_41152 = ({ double t76344 = (G.EL2_4600 + 0.05); (t76344 + (i_41151 * 0.605)); }); double lean6_41153 = (truthy(c2_41116) ? ((0.05 * std::sin(({ double t76345 = (i_41151 * 3.1); (t76345 + (r4_41150 * 2.3)); }))) * Jmin(1.0, soft9_41125)) : 0.0); double d_41154 = Jmin((soft9_41125 + 0.45), num(add(give2_41124, Value(0.55))));
for (Walk t76346(listed({listed({Value(0.0), Value(0.13), Value(0.7)}), listed({Value(0.13), Value(0.41), Value(1.0)}), listed({Value(0.41), Value(0.54), Value(0.7)})})); t76346.next();) { const Value t76347 = listOf(t76346.now()); Value a2_41155 = element(t76347, 0.0); Value b_41156 = element(t76347, 1.0); Value k_41157 = element(t76347, 2.0);
(void)({ Value t76350 = add(Value(o_41152), a2_41155); Value t76351 = add(Value(o_41152), b_41156); double t76352 = ((r4_41150 * 0.27) + 0.01); double t76353 = ((r4_41150 * 0.27) + 0.25); Value t76354 = ({ Value t76349 = G.DARK11_4620; f4861(t76349, (num(k_41157) * (1.0 + (0.12 * double(i32(({ double t76348 = i_41151; (t76348 + r4_41150); })) & i32(1.0)))))); }); f4863((-0.7), (-0.7), t76350, t76351, t76352, t76353, t76354, Value((truthy(c2_41116) ? (d_41154 + lean6_41153) : 0.0)), undefined, H7_41114, mid6_41123, ca_41121, sa_41122); });
}
}
} }
} }
{ double i_41158 = 0.0;
for (; (i_41158 < 17.0); (i_41158 = (i_41158 + 1.0))) {
(void)({ double t76358 = ({ double t76356 = (G.EL2_4600 + 0.05); (t76356 + (i_41158 * 0.605)); }); double t76359 = ({ double t76357 = (G.EL2_4600 + 0.59); (t76357 + (i_41158 * 0.605)); }); Value t76360 = f4861(G.DARK11_4620, 1.3); f4863((-0.7), 0.0, Value(t76358), Value(t76359), 0.8, 0.8, t76360, Value((truthy(c2_41116) ? Jmin((soft9_41125 + 0.45), num(add(give2_41124, Value(0.55)))) : 0.0)), give2_41124, H7_41114, mid6_41123, ca_41121, sa_41122); });
} }
}
}
(void)({ const Value t76361 = get(A3_41110, NM(522), SITE(47403)); ({ const Value t76362[] = {TX(1968)}; invoke(t76361, NM(839), SITE(47404), t76362, uint32_t(1)); }); });
(void)({ const Value t76363 = p_41119; set(A3_41110, NM(1908), t76363, SITE(47405)); t76363; });
(void)({ const Value t76364 = get(A3_41110, NM(522), SITE(47406)); ({ const Value t76365[] = {TX(2687), Value(1.0)}; invoke(t76364, NM(76), SITE(47407), t76365, uint32_t(2)); }); });
(void)f4865(A3_41110);
return undefined;
}
Value w4859(const Call& c) { (void)c;  return Value(f4859(c[0], c[1])); }
// function 140569
Value w4957(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_41793 = c.fn->held_()[0]; const Value id_41787 = c.fn->held_()[1];  const Value t77392 = listOf(c[0]); Value zr_41800 = element(t77392, 0.0); Value W9_41801 = element(t77392, 1.0); Value high4_41802 = element(t77392, 2.0); Value per_41803 = element(t77392, 3.0); Value t77393 = element(t77392, 4.0); if (t77393.undef()) t77393 = zr_41800; Value z_41804 = t77393; 
Value q2_41805 = Value(array());
{ Box* x_41806 = box(Value((std::ceil(((num(get(c2_41793, NM(486), SITE(48128))) / num(W9_41801)) - 0.5)) * num(W9_41801))));
for (bool t77394 = false;; t77394 = true) { if (t77394) { x_41806 = box(x_41806->v); (void)(x_41806->v = add(x_41806->v, W9_41801));
 } if (!({ Value t77396 = ({ Value t77395 = x_41806->v; add(t77395, Value((num(W9_41801) / 2.0))); }); less(t77396, get(c2_41793, NM(101), SITE(48129)), 2); })) break;
{
Value i_41807 = made(SHAPE(736), {zr_41800, z_41804, W9_41801, Value((-1.0)), element(G.DRAW2_4671, id_41787)});
(void)({ const Value t77397 = q2_41805; ({ const Value t77398[] = {made(SHAPE(737), {({ Value t77399 = x_41806->v; add(t77399, Value((num(W9_41801) / 2.0))); }), z_41804, listed({add(W9_41801, Value(1.0)), high4_41802, per_41803}), Value(function(w4958, "paint", 1, {i_41807, Value(reinterpret_cast<uint64_t>(x_41806), 0), W9_41801}, 2))})}; invoke(t77397, NM(2), SITE(48130), t77398, uint32_t(1)); }); });
}
} }
return q2_41805;
}
// function 140700
Value w4977(const Call& c) { Globals& G = *now_; (void)c;   const double M7_41921 = num(c.fn->held_()[0]); const Value k_41928 = c.fn->held_()[1]; const Value seed2_41920 = c.fn->held_()[2]; const double X_41915 = num(c.fn->held_()[3]); const double wide4_41918 = num(c.fn->held_()[4]); const double z_41916 = num(c.fn->held_()[5]); const double deep4_41922 = num(c.fn->held_()[6]); const Value side8_41917 = c.fn->held_()[7]; const Value c0_41924 = c.fn->held_()[8]; const Value u_41927 = c.fn->held_()[9]; const double H7_41919 = num(c.fn->held_()[10]); const Value e_41929 = c.fn->held_()[11]; const Value sc_41898 = c.fn->held_()[12]; const Value out10_41902 = c.fn->held_()[13];  Value __41930 = c[0]; Value i_41931 = c[1]; 
double g_41932 = ((num(i_41931) / M7_41921) * 6.2832); double b_41933 = (num(k_41928) * (0.86 + (0.28 * num(({ const Value t77597[] = {seed2_41920, Value(5.0), i_41931}; call(G.hash_268, undefined, t77597, uint32_t(3)); }))))); Value s2_41934 = f4983((X_41915 + ((wide4_41918 * b_41933) * std::cos(g_41932))), Value((z_41916 + ((deep4_41922 * b_41933) * std::sin(g_41932)))), side8_41917, sc_41898, out10_41902);
return ({ const Value t77598 = s2_41934; ({ const Value t77599[] = {({ Value t77603 = ({ const Value t77600[] = {Value((num(get(s2_41934, NM(140), SITE(48234))) - 0.4)), get(c0_41924, NM(140), SITE(48235)), u_41927}; call(G.mix3_265, undefined, t77600, uint32_t(3)); }); add(t77603, Value(({ double t77602 = (H7_41919 * num(u_41927)); (t77602 * (truthy(e_41929) ? (0.86 + (0.28 * num(({ const Value t77601[] = {seed2_41920, e_41929, i_41931}; call(G.hash_268, undefined, t77601, uint32_t(3)); })))) : 1.0)); }))); })}; invoke(t77598, NM(549), SITE(48236), t77599, uint32_t(1)); }); });
}
// function 144023
Value w5045(const Call& c) { (void)c;   const Value q2_42329 = c.fn->held_()[0];  Value x_42332 = c[0]; 
return Value((Jround((num(x_42332) - num(element(get(q2_42329, NM(7), SITE(48426)), 0.0)))) * 4.0));
}
// tone 144082
Value w5063(const Call& c) { (void)c;     Value q2_42392 = c[0]; 
return q2_42392;
}
// function 144082
Value w5066(const Call& c) { (void)c;      
return Value(0.0);
}
// fine 144129
Value w5071(const Call& c) { Globals& G = *now_; (void)c;   const double k_42402 = num(c.fn->held_()[0]); const double W9_42403 = num(c.fn->held_()[1]); const double H7_42404 = num(c.fn->held_()[2]); const Value top3_42407 = c.fn->held_()[3]; const Value d_42405 = c.fn->held_()[4];  Value x_42428 = c[0]; 
Value v_42429 = ({ const Value t78184[] = {Value(((num(x_42428) * k_42402) + 4.0)), Value(4.0), Value((W9_42403 - 6.0))}; call(G.clamp4_264, undefined, t78184, uint32_t(3)); }); double i_42430 = std::floor(num(v_42429));
return ({ const Value t78185[] = {f5072(i_42430, H7_42404, top3_42407, k_42402, d_42405, W9_42403), f5072((i_42430 + 1.0), H7_42404, top3_42407, k_42402, d_42405, W9_42403), Value((num(v_42429) - i_42430))}; call(G.mix3_265, undefined, t78185, uint32_t(3)); });
}
// function 144603
Value w5158(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42460 = c.fn->held_()[0];  Value p_42910 = c[0]; 
return Value(({ double t79563 = std::fabs(num(element(p_42910, 0.0))); (t79563 - num(({ const Value t79562[] = {get(E2_42460, NM(1040), SITE(49360)), element(p_42910, 2.0)}; call(G.line6_4752, undefined, t79562, uint32_t(2)); }))); }));
}
// U2 144698
Value f5186(Value p_43019, Value r4_43007, double tw_42479, double kE_42481, double S44_42469, double sideY_42478, double th2_42480, double TT_42471) { 
return ({ Value t79633 = (truthy(r4_43007) ? Value((-num(element(p_43019, 0.0)))) : element(p_43019, 0.0)); f5111(t79633, element(p_43019, 1.0), r4_43007, tw_42479, kE_42481, S44_42469, sideY_42478, th2_42480, TT_42471); });
}
// quad2 144903
Value f5221(Value l2_43322, Value uv_43323, double k_43324, Value m4_43325, Value out__42752, Value put7_42517, Value V5_42516, Value len3_42475) { 
for (Walk t79746((truthy(({ const Value t79747[] = {element(l2_43322, 0.0), element(l2_43322, 1.0), element(l2_43322, 2.0), element(m4_43325, 0.0)}; call(out__42752, undefined, t79747, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t79746.next();) { Value i_43326 = t79746.now();
(void)({ Value t79748 = element(l2_43322, i_43326); Value t79749 = (truthy(uv_43323) ? element(uv_43323, i_43326) : listed({Value(0.0), Value(0.0)})); f5112(t79748, t79749, Value(k_43324), Value(0.0), element(m4_43325, i_43326), V5_42516, len3_42475); });
}
return undefined;
}
// sit2 145008
Value f5256(double x02_43485, double y02_43486, double dir_43487, Value kind3_43488, Value V5_42516, Value len3_42475, Value E2_42460) { 
{ double s2_43489 = 0.0;
for (; (s2_43489 < 26.0); (s2_43489 = (s2_43489 + 1.0))) {
for (Walk t79847(listed({Value(0.0), Value(0.02), Value((-0.02))})); t79847.next();) { Value dy_43490 = t79847.now();
{
double x_43491 = Jmax(0.0, (std::fabs(x02_43485) - (s2_43489 * 0.015))); double y_43492 = (y02_43486 + (num(dy_43490) * ((s2_43489 > 3.0) ? 2.0 : 1.0)));
Value z_43493 = null;
{ double i_43494 = 0.0;
for (; ({ double t79849 = i_43494; less(Value(t79849), lengthOf(V5_42516, SITE(49465)), 0); }); (void)(i_43494 = (i_43494 + 30.0))) {
{
Value ax2_43495 = element(V5_42516, i_43494); Value ay2_43496 = element(V5_42516, (i_43494 + 1.0)); Value bx4_43497 = element(V5_42516, (i_43494 + 10.0)); Value by3_43498 = element(V5_42516, (i_43494 + 11.0)); Value cx_43499 = element(V5_42516, (i_43494 + 20.0)); Value cy_43500 = element(V5_42516, (i_43494 + 21.0));
if (((((Jmax(Jmax(num(ax2_43495), num(bx4_43497)), num(cx_43499)) < x_43491) || (Jmin(Jmin(num(ax2_43495), num(bx4_43497)), num(cx_43499)) > x_43491)) || (Jmax(Jmax(num(ay2_43496), num(by3_43498)), num(cy_43500)) < y_43492)) || (Jmin(Jmin(num(ay2_43496), num(by3_43498)), num(cy_43500)) > y_43492))) {
continue;
}
double D11_43501 = ({ double t79852 = ({ double t79850 = (num(by3_43498) - num(cy_43500)); (t79850 * (num(ax2_43495) - num(cx_43499))); }); (t79852 + ({ double t79851 = (num(cx_43499) - num(bx4_43497)); (t79851 * (num(ay2_43496) - num(cy_43500))); })); });
if ((std::fabs(D11_43501) < 1e-7)) {
continue;
}
double u_43502 = (({ double t79855 = ({ double t79853 = (num(by3_43498) - num(cy_43500)); (t79853 * (x_43491 - num(cx_43499))); }); (t79855 + ({ double t79854 = (num(cx_43499) - num(bx4_43497)); (t79854 * (y_43492 - num(cy_43500))); })); }) / D11_43501); double v_43503 = (({ double t79858 = ({ double t79856 = (num(cy_43500) - num(ay2_43496)); (t79856 * (x_43491 - num(cx_43499))); }); (t79858 + ({ double t79857 = (num(ax2_43495) - num(cx_43499)); (t79857 * (y_43492 - num(cy_43500))); })); }) / D11_43501);
if ((((u_43502 < 0.0) || (v_43503 < 0.0)) || ((u_43502 + v_43503) > 1.0))) {
continue;
}
double Z7_43504 = ({ double t79860 = ({ double t79859 = (u_43502 * num(element(V5_42516, (i_43494 + 2.0)))); (t79859 + (v_43503 * num(element(V5_42516, (i_43494 + 12.0))))); }); (t79860 + (((1.0 - u_43502) - v_43503) * num(element(V5_42516, (i_43494 + 22.0))))); });
if ((equal(z_43493, null) || (((Z7_43504 - num(z_43493)) * dir_43487) > 0.0))) {
(void)(z_43493 = Value(Z7_43504));
}
}
} }
if ((!equal(z_43493, null) && ({ double t79861 = (num(z_43493) * dir_43487); (t79861 > (equal(kind3_43488, TX(287)) ? ((-num(len3_42475)) / 200.0) : ((num(len3_42475) / 200.0) - 1.2))); }))) {
return listed({Value(x_43491), Value(y_43492), z_43493});
}
if (truthy(({ const bool t79863 = (!truthy(s2_43489) && equal(dy_43490, Value(0.0))); !t79863 ? Value(t79863) : ({ const Value t79862 = get(E2_42460, NM(212), SITE(49466)); truthy(t79862) ? t79862 : get(E2_42460, NM(1951), SITE(49467)); }); }))) {
return listed({Value(x_43491), Value(y_43492), Value(((dir_43487 * num(len3_42475)) / 200.0))});
}
}
}
} }
return listed({Value(std::fabs(x02_43485)), Value(y02_43486), Value(((dir_43487 * num(len3_42475)) / 200.0))});
}
// over21 145250
Value f5266(Value P15_43523, Value place9_43524) { Globals& G = *now_; 
Value w_43525 = ({ Value t79880; t79880 = ({ const Value t79881 = element(G.OUT2_2492, place9_43524); if (t79881.none()) goto L79879; element(t79881, 0.0); }); L79879: t79880; });
if (equal(w_43525, TX(2234))) {
{
Value top3_43526 = TX(2744);
(void)({ const Value t79882 = P15_43523; ({ const Value t79883[] = {add(top3_43526, TX(2745)), Value((-21.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(27.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(80.0)})})})}; invoke(t79882, NM(127), SITE(49488), t79883, uint32_t(4)); }); });
(void)({ const Value t79884 = P15_43523; ({ const Value t79885[] = {top3_43526, Value(0.35), TX(70), Value(0.9)}; invoke(t79884, NM(117), SITE(49489), t79885, uint32_t(4)); }); });
(void)({ const Value t79886 = P15_43523; ({ const Value t79887[] = {TX(2746), Value(0.3), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.5)}; invoke(t79886, NM(117), SITE(49490), t79887, uint32_t(4)); }); });
}
}
if (equal(w_43525, TX(2747))) {
{
(void)({ const Value t79888 = P15_43523; ({ const Value t79889[] = {TX(2748), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t79888, NM(116), SITE(49491), t79889, uint32_t(2)); }); });
{ double q2_43528 = (-2.0);
for (; (q2_43528 <= 2.0); (q2_43528 = (q2_43528 + 1.0))) {
{
double a2_43529 = (q2_43528 * 0.7); double X_43530 = (30.0 + (std::sin(a2_43529) * 34.0)); double Y_43531 = ((-13.0) + (std::cos(a2_43529) * 34.0)); double S44_43532 = std::sin(a2_43529); double C7_43533 = std::cos(a2_43529);
(void)({ const Value t79891 = P15_43523; ({ const Value t79892[] = {glue({TX(89), f5267(12.0, (-6.4), S44_43532, C7_43533), TX(69), f5267(34.0, (-6.4), S44_43532, C7_43533), TX(69), f5267(34.0, 6.4, S44_43532, C7_43533), TX(69), f5267(12.0, 6.4, S44_43532, C7_43533), TX(91)}), TX(128)}; invoke(t79891, NM(116), SITE(49492), t79892, uint32_t(2)); }); });
{ double e_43537 = 14.0;
for (; (e_43537 < 34.0); (void)(e_43537 = (e_43537 + 2.4))) {
(void)({ const Value t79894 = P15_43523; ({ const Value t79895[] = {glue({TX(89), f5267(e_43537, (-6.6), S44_43532, C7_43533), TX(69), f5267(e_43537, 6.6, S44_43532, C7_43533)}), Value(0.8), TX(70), Value(0.6)}; invoke(t79894, NM(117), SITE(49493), t79895, uint32_t(4)); }); });
} }
(void)({ const Value t79896 = P15_43523; ({ const Value t79897[] = {glue({TX(89), f5267(33.0, (-6.0), S44_43532, C7_43533), TX(69), f5267(43.0, (-7.6), S44_43532, C7_43533), TX(69), f5267(43.0, 7.6, S44_43532, C7_43533), TX(69), f5267(33.0, 6.0, S44_43532, C7_43533), TX(91)}), TX(129)}; invoke(t79896, NM(116), SITE(49494), t79897, uint32_t(2)); }); });
(void)({ const Value t79898 = P15_43523; ({ const Value t79899[] = {glue({TX(89), f5267(33.0, (-6.0), S44_43532, C7_43533), TX(69), f5267(43.0, (-7.6), S44_43532, C7_43533), TX(69), f5267(43.0, 7.6, S44_43532, C7_43533), TX(69), f5267(33.0, 6.0, S44_43532, C7_43533), TX(91)}), Value(0.4), TX(70), Value(0.8)}; invoke(t79898, NM(117), SITE(49495), t79899, uint32_t(4)); }); });
(void)({ X_43530; undefined; });
(void)({ Y_43531; undefined; });
}
} }

(void)f5268(14.6, TX(70), P15_43523);
(void)f5268(13.8, listed({Value(92.0), Value(101.0), Value(107.0)}), P15_43523);
(void)f5268(9.0, listed({Value(70.0), Value(78.0), Value(83.0)}), P15_43523);
{ double q2_43540 = 0.0;
for (; (q2_43540 < 12.0); (q2_43540 = (q2_43540 + 1.0))) {
{
double a2_43541 = (({ double t79901 = q2_43540; (t79901 * G.TAU60_4756); }) / 12.0); double u_43542 = (30.0 + (std::sin(a2_43541) * 11.4)); double v_43543 = ((-13.0) + (std::cos(a2_43541) * 11.4));
(void)({ const Value t79902 = P15_43523; ({ const Value t79903[] = {glue({TX(89), Value((u_43542 - 0.6)), TX(1), Value(v_43543), TX(2749), Value((u_43542 + 0.6)), TX(1), Value(v_43543), TX(2749), Value((u_43542 - 0.6)), TX(1), Value(v_43543), TX(91)}), TX(152)}; invoke(t79902, NM(116), SITE(49496), t79903, uint32_t(2)); }); });
}
} }
}
}
if (equal(w_43525, TX(2750))) {
{
(void)({ const Value t79904 = P15_43523; ({ const Value t79905[] = {TX(2751), TX(70), Value(0.9)}; invoke(t79904, NM(116), SITE(49497), t79905, uint32_t(3)); }); });
(void)({ const Value t79906 = P15_43523; ({ const Value t79907[] = {TX(2752), Value((-9.0)), Value((-5.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(46.0), Value(49.0)})}), listed({Value(1.0), listed({Value(104.0), Value(113.0), Value(118.0)})})})}; invoke(t79906, NM(127), SITE(49498), t79907, uint32_t(4)); }); });
double far8_43544 = 0.46; Value ring7_43545 = listed({listed({Value((-7.0)), Value((-7.0))}), listed({Value((-7.2)), Value(1.0)}), listed({Value((-5.8)), Value(3.6)}), listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)}), listed({Value(5.8), Value(3.6)}), listed({Value(7.2), Value(1.0)}), listed({Value(7.0), Value((-7.0))})});
for (Walk t79908(listed({listed({Value(41.0), Value(1.0)}), listed({Value(11.0), Value((-1.0))})})); t79908.next();) { const Value t79909 = listOf(t79908.now()); Value x_43546 = element(t79909, 0.0); Value d_43547 = element(t79909, 1.0);
{
Value at19_43548 = Value(function(w5269, "at19", 2, {x_43546, d_43547}, 2));
{ double n3_43555 = (less(d_43547, Value(0.0), 0) ? 5.0 : 0.0);
for (; (n3_43555 >= 0.0); (n3_43555 = (n3_43555 - 1.0))) {
{
double k_43556 = (1.0 / (1.0 + ((n3_43555 + 0.4) * 0.2))); double X_43557 = (num(add(x_43546, Value((num(d_43547) * 8.6)))) * k_43556); double Y_43558 = ((-9.6) * k_43556);
(void)({ const Value t79911 = P15_43523; ({ const Value t79912[] = {glue({TX(89), Value((X_43557 - ((num(d_43547) * 2.8) * k_43556))), TX(1), Value((Y_43558 - (2.8 * k_43556))), TX(69), Value(X_43557), TX(1), Value(Y_43558), TX(69), Value((X_43557 + ((num(d_43547) * 1.4) * k_43556))), TX(1), Value((Y_43558 + (2.2 * k_43556)))}), Value((2.6 * k_43556)), listed({Value(92.0), Value(72.0), Value(58.0)}), Value(1.0)}; invoke(t79911, NM(117), SITE(49499), t79912, uint32_t(4)); }); });
(void)({ const Value t79913 = P15_43523; ({ const Value t79914[] = {glue({TX(89), Value((X_43557 + ((num(d_43547) * 0.2) * k_43556))), TX(1), Value((Y_43558 + (2.3 * k_43556))), TX(69), Value((X_43557 + ((num(d_43547) * 2.7) * k_43556))), TX(1), Value((Y_43558 + (1.7 * k_43556))), TX(69), Value((X_43557 + ((num(d_43547) * 2.4) * k_43556))), TX(1), Value((Y_43558 + (2.9 * k_43556))), TX(69), Value((X_43557 + ((num(d_43547) * 0.5) * k_43556))), TX(1), Value((Y_43558 + (3.1 * k_43556))), TX(91)}), TX(70)}; invoke(t79913, NM(116), SITE(49500), t79914, uint32_t(2)); }); });
}
} }
{
Value l_43559 = listed({({ const Value t79915[] = {Value((-7.0)), Value((-7.0)), Value(far8_43544)}; call(at19_43548, undefined, t79915, uint32_t(3)); }), ({ const Value t79916[] = {Value(7.0), Value((-7.0)), Value(far8_43544)}; call(at19_43548, undefined, t79916, uint32_t(3)); }), ({ const Value t79917[] = {Value((-7.0)), Value((-7.0))}; call(at19_43548, undefined, t79917, uint32_t(2)); }), ({ const Value t79918[] = {Value(7.0), Value((-7.0))}; call(at19_43548, undefined, t79918, uint32_t(2)); })}); Value xs_43560 = ({ const Value t79919 = l_43559; ({ const Value t79920[] = {Value(function(w5271, "", 1, {}, 2))}; invoke(t79919, NM(16), SITE(49501), t79920, uint32_t(1)); }); }); double a2_43561 = num(({ const Value t79921 = global(NM(14), SITE(49502)); ({ Arr* t79922 = array(1); spread(t79922, xs_43560); const Value t79922r = invoke(t79921, NM(134), SITE(49503), t79922->a, uint32_t(t79922->n)); keep(t79922); t79922r; }); })); double b_43562 = num(({ const Value t79923 = global(NM(14), SITE(49504)); ({ Arr* t79924 = array(1); spread(t79924, xs_43560); const Value t79924r = invoke(t79923, NM(130), SITE(49505), t79924->a, uint32_t(t79924->n)); keep(t79924); t79924r; }); })); Value hi_43563 = (({ Value t79925 = element(element(l_43559, 0.0), 0.0); less(t79925, element(element(l_43559, 1.0), 0.0), 0); }) ? listed({element(l_43559, 0.0), element(l_43559, 1.0)}) : listed({element(l_43559, 1.0), element(l_43559, 0.0)}));
(void)({ const Value t79926 = P15_43523; ({ const Value t79927[] = {glue({TX(89), Value(a2_43561), TX(2753), f5270((less(element(element(hi_43563, 0.0), 0.0), Value((a2_43561 + 0.01)), 2) ? element(hi_43563, 0.0) : listed({Value(a2_43561), Value((-9.0))}))), TX(69), f5270(element(hi_43563, 0.0)), TX(69), f5270(element(hi_43563, 1.0)), TX(69), f5270((less(element(element(hi_43563, 1.0), 0.0), Value((b_43562 - 0.01)), 3) ? element(hi_43563, 1.0) : listed({Value(b_43562), Value((-9.0))}))), TX(69), Value(b_43562), TX(2754)}), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t79926, NM(116), SITE(49506), t79927, uint32_t(2)); }); });
}
{ double j_43565 = 0.0;
for (; (j_43565 < 7.0); (j_43565 = (j_43565 + 1.0))) {
{
const Value t79929 = listOf(listed({element(ring7_43545, j_43565), element(ring7_43545, (j_43565 + 1.0))})); Value a2_43566 = element(t79929, 0.0); Value b_43567 = element(t79929, 1.0); double top3_43568 = ({ double t79932 = (num(({ Value t79930 = element(a2_43566, 1.0); add(t79930, element(b_43567, 1.0)); })) / 2.0); (t79932 - (num(({ Value t79931 = element(a2_43566, 0.0); add(t79931, element(b_43567, 0.0)); })) * 0.18)); });
(void)({ const Value t79933 = P15_43523; ({ const Value t79934[] = {glue({TX(89), f5270(({ Arr* t79935 = array(1); spread(t79935, a2_43566); const Value t79935r = call(at19_43548, undefined, t79935->a, uint32_t(t79935->n)); keep(t79935); t79935r; })), TX(69), f5270(({ Arr* t79936 = array(1); spread(t79936, b_43567); const Value t79936r = call(at19_43548, undefined, t79936->a, uint32_t(t79936->n)); keep(t79936); t79936r; })), TX(69), f5270(({ Arr* t79937 = array(2); spread(t79937, b_43567); t79937->push(Value(far8_43544)); const Value t79937r = call(at19_43548, undefined, t79937->a, uint32_t(t79937->n)); keep(t79937); t79937r; })), TX(69), f5270(({ Arr* t79938 = array(2); spread(t79938, a2_43566); t79938->push(Value(far8_43544)); const Value t79938r = call(at19_43548, undefined, t79938->a, uint32_t(t79938->n)); keep(t79938); t79938r; })), TX(91)}), ({ const Value t79939 = listed({Value(22.0), Value(25.0), Value(27.0)}); ({ const Value t79940[] = {Value(function(w5272, "", 1, {Value(top3_43568)}, 2))}; invoke(t79939, NM(16), SITE(49507), t79940, uint32_t(1)); }); })}; invoke(t79933, NM(116), SITE(49508), t79934, uint32_t(2)); }); });
}
} }
Value f3_43550 = add(add(TX(89), ({ const Value t79943 = ({ const Value t79941 = ring7_43545; ({ const Value t79942[] = {Value(function(w5273, "", 1, {at19_43548}, 2))}; invoke(t79941, NM(16), SITE(49509), t79942, uint32_t(1)); }); }); ({ const Value t79944[] = {TX(69)}; invoke(t79943, NM(17), SITE(49510), t79944, uint32_t(1)); }); })), TX(91));
(void)({ const Value t79945 = P15_43523; ({ const Value t79946[] = {f3_43550, Value((-12.0)), Value((-1.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(36.0), Value(40.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(73.0), Value(77.0)})})})}; invoke(t79945, NM(127), SITE(49511), t79946, uint32_t(4)); }); });
(void)({ const Value t79947 = P15_43523; ({ const Value t79948[] = {f3_43550, Value(0.35), TX(70), Value(0.9)}; invoke(t79947, NM(117), SITE(49512), t79948, uint32_t(4)); }); });
for (Walk t79949(listed({listed({Value((-5.4)), Value(1.6)}), listed({Value(0.0), Value(3.0)}), listed({Value(5.4), Value(1.6)}), listed({Value((-5.6)), Value((-2.6))}), listed({Value(5.6), Value((-2.6))})})); t79949.next();) { Value q2_43571 = t79949.now();
{
const Value t79951 = listOf(({ Arr* t79950 = array(1); spread(t79950, q2_43571); const Value t79950r = call(at19_43548, undefined, t79950->a, uint32_t(t79950->n)); keep(t79950); t79950r; })); Value X_43572 = element(t79951, 0.0); Value Y_43573 = element(t79951, 1.0);
(void)({ const Value t79952 = P15_43523; ({ const Value t79953[] = {glue({TX(89), Value((num(X_43572) - 0.4)), TX(1), Y_43573, TX(2755), add(X_43572, Value(0.4)), TX(1), Y_43573, TX(2755), Value((num(X_43572) - 0.4)), TX(1), Y_43573, TX(91)}), TX(152)}; invoke(t79952, NM(116), SITE(49513), t79953, uint32_t(2)); }); });
}
}
}
}
}
}
return undefined;
}
// theirs 156381
Value f5430(Value net5_44734, Value cars6_44735, Value shape12_44736) { Globals& G = *now_; 
Value i_44737 = get(net5_44734, NM(2027), SITE(51177));
if ((looseEqual(i_44737, null) || !truthy(element(cars6_44735, i_44737)))) {
return null;
}
Value kind3_44738 = ({ const Value t82373[] = {i_44737}; call(shape12_44736, undefined, t82373, uint32_t(1)); }); Value pos_44739 = Value(array()); Value tape2_44740 = ({ const Value t82374[] = {pos_44739, Value(10.0), Value(3.0)}; construct(G.Tape_5172, t82374, uint32_t(3)); }); Value coat3_44741 = ({ const Value t82375[] = {kind3_44738, ({ const Value t82376 = net5_44734; ({ const Value t82377[] = {TX(2590)}; invoke(t82376, NM(2028), SITE(51178), t82377, uint32_t(1)); }); })}; call(G.coatOf_5180, undefined, t82375, uint32_t(2)); });
return made(SHAPE(801), {Value(true), i_44737, get(net5_44734, NM(2029), SITE(51179)), kind3_44738, coat3_44741, pos_44739, get(net5_44734, NM(732), SITE(51180)), Value(function(w5431, "now", 1, {net5_44734, tape2_44740, kind3_44738, coat3_44741}, 0))});
}
// trace4 164973
Value f5510(Value c2_45288, double n3_45289) { if (missing(n3_45289)) n3_45289 = 72.0; 
double d_45290 = (num(get(c2_45288, NM(85), SITE(52023))) / n3_45289); Value P15_45291 = listed({listed({Value(0.0), Value(0.0)})});
double a2_45292 = 0.0; double X_45293 = 0.0; double Y_45294 = 0.0;
{ double i_45300 = 0.0;
for (; (i_45300 < n3_45289); (i_45300 = (i_45300 + 1.0))) {
{
{ double k_45301 = 0.0;
for (; (k_45301 < 4.0); (k_45301 = (k_45301 + 1.0))) {
{
(void)(a2_45292 = ({ double t83346 = a2_45292; (t83346 + ((num(get(({ const Value t83342 = c2_45288; ({ const Value t83343[] = {({ Value t83345 = get(c2_45288, NM(103), SITE(52024)); add(t83345, Value((({ double t83344 = i_45300; (t83344 + ((k_45301 + 0.5) / 4.0)); }) * d_45290))); })}; invoke(t83342, NM(81), SITE(52025), t83343, uint32_t(1)); }); }), NM(747), SITE(52026))) * d_45290) / 4.0)); }));
(void)(X_45293 = ({ double t83347 = X_45293; (t83347 + ((std::sin(a2_45292) * d_45290) / 4.0)); }));
(void)(Y_45294 = ({ double t83348 = Y_45294; (t83348 - ((std::cos(a2_45292) * d_45290) / 4.0)); }));
}
} }
(void)({ const Value t83349 = P15_45291; ({ const Value t83350[] = {listed({Value(X_45293), Value(Y_45294)})}; invoke(t83349, NM(2), SITE(52027), t83350, uint32_t(1)); }); });
}
} }
Value best2_45295 = null;
{ double k_45302 = 0.0;
for (; (k_45302 < 12.0); (k_45302 = (k_45302 + 1.0))) {
{
double u_45303 = ((k_45302 * M_PI) / 12.0); double cs2_45304 = std::cos(u_45303); double sn_45305 = std::sin(u_45303); Value Q6_45306 = ({ const Value t83352 = P15_45291; ({ const Value t83353[] = {Value(function(w5511, "", 1, {Value(cs2_45304), Value(sn_45305)}, 2))}; invoke(t83352, NM(16), SITE(52028), t83353, uint32_t(1)); }); }); Value xs_45307 = ({ const Value t83354 = Q6_45306; ({ const Value t83355[] = {Value(function(w5512, "", 1, {}, 2))}; invoke(t83354, NM(16), SITE(52029), t83355, uint32_t(1)); }); }); Value ys_45308 = ({ const Value t83356 = Q6_45306; ({ const Value t83357[] = {Value(function(w5513, "", 1, {}, 2))}; invoke(t83356, NM(16), SITE(52030), t83357, uint32_t(1)); }); }); double w_45309 = ({ Value t83362 = ({ const Value t83358 = global(NM(14), SITE(52031)); ({ Arr* t83359 = array(1); spread(t83359, xs_45307); const Value t83359r = invoke(t83358, NM(130), SITE(52032), t83359->a, uint32_t(t83359->n)); keep(t83359); t83359r; }); }); (num(t83362) - num(({ const Value t83360 = global(NM(14), SITE(52033)); ({ Arr* t83361 = array(1); spread(t83361, xs_45307); const Value t83361r = invoke(t83360, NM(134), SITE(52034), t83361->a, uint32_t(t83361->n)); keep(t83361); t83361r; }); }))); }); double h4_45310 = ({ Value t83367 = ({ const Value t83363 = global(NM(14), SITE(52035)); ({ Arr* t83364 = array(1); spread(t83364, ys_45308); const Value t83364r = invoke(t83363, NM(130), SITE(52036), t83364->a, uint32_t(t83364->n)); keep(t83364); t83364r; }); }); (num(t83367) - num(({ const Value t83365 = global(NM(14), SITE(52037)); ({ Arr* t83366 = array(1); spread(t83366, ys_45308); const Value t83366r = invoke(t83365, NM(134), SITE(52038), t83366->a, uint32_t(t83366->n)); keep(t83366); t83366r; }); }))); }); double f3_45311 = Jmin((92.0 / Jmax(w_45309, 1.0)), (40.0 / Jmax(h4_45310, 1.0)));
if ((!truthy(best2_45295) || less(Value(f3_45311), get(best2_45295, NM(116), SITE(52039)), 1))) {
(void)(best2_45295 = made(SHAPE(821), {Value(f3_45311), Q6_45306, ({ const Value t83368 = global(NM(14), SITE(52040)); ({ Arr* t83369 = array(1); spread(t83369, xs_45307); const Value t83369r = invoke(t83368, NM(134), SITE(52041), t83369->a, uint32_t(t83369->n)); keep(t83369); t83369r; }); }), ({ const Value t83370 = global(NM(14), SITE(52042)); ({ Arr* t83371 = array(1); spread(t83371, ys_45308); const Value t83371r = invoke(t83370, NM(134), SITE(52043), t83371->a, uint32_t(t83371->n)); keep(t83371); t83371r; }); }), Value(w_45309), Value(h4_45310)}));
}
}
} }
Value b_45296 = best2_45295; double flip4_45297 = (({ Value t83372 = element(element(get(b_45296, NM(1253), SITE(52044)), 0.0), 0.0); less(t83372, element(element(get(b_45296, NM(1253), SITE(52045)), n3_45289), 0.0), 1); }) ? (-1.0) : 1.0); Value pts3_45298 = ({ const Value t83373 = get(b_45296, NM(1253), SITE(52046)); ({ const Value t83374[] = {Value(function(w5514, "", 1, {Value(flip4_45297), b_45296}, 2))}; invoke(t83373, NM(16), SITE(52047), t83374, uint32_t(1)); }); }); Value H7_45299 = ({ const Value t83375 = global(NM(122), SITE(52048)); ({ const Value t83376[] = {({ const Value t83377 = get(c2_45288, NM(500), SITE(52049)); ({ const Value t83378[] = {get(c2_45288, NM(103), SITE(52050)), ({ Value t83379 = get(c2_45288, NM(103), SITE(52051)); add(t83379, get(c2_45288, NM(85), SITE(52052))); }), Value(48.0)}; invoke(t83377, NM(683), SITE(52053), t83378, uint32_t(3)); }); })}; invoke(t83375, NM(123), SITE(52054), t83376, uint32_t(1)); }); });
return made(SHAPE(822), {pts3_45298, H7_45299});
}
// function 170657
Value w5545(const Call& c) { (void)c;   const Value x_45571 = c.fn->held_()[0];  Value y_45572 = c[0]; 
return Value(({ Value t83772 = get(y_45572, NM(116), SITE(52408)); equal(t83772, get(x_45571, NM(116), SITE(52409))); }));
}
// function 171048
Value w5578(const Call& c) { (void)c;   const Value s2_45658 = c.fn->held_()[0];  Value k_45677 = c[0]; 
return Value((!truthy(element(f5598(s2_45658), k_45677)) && f5599(s2_45658, k_45677)));
}
// function 171052
Value w5581(const Call& c) { (void)c;   const Value c2_45679 = c.fn->held_()[0]; const Value q2_45682 = c.fn->held_()[1]; Box* ready7_45493 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_45678 = c.fn->held_()[3];  Value d_45688 = c[0]; 
return ({ const Value t84138 = ({ const Value t84133 = ({ const bool t84132 = (!equal(d_45688, c2_45679) && ({ Value t84130 = get(d_45688, NM(495), SITE(52805)); equal(t84130, get(q2_45682, NM(2000), SITE(52806))); })); !t84132 ? Value(t84132) : ({ const Value t84131[] = {s2_45678, d_45688}; call(ready7_45493->v, undefined, t84131, uint32_t(2)); }); }); !truthy(t84133) ? t84133 : Value(!truthy(get(d_45688, NM(2174), SITE(52807)))); }); !truthy(t84138) ? t84138 : Value(({ Value t84137 = ({ Value t84135; t84135 = ({ const Value t84136 = get(s2_45678, NM(2175), SITE(52808)); if (t84136.none()) goto L84134; get(t84136, NM(220), SITE(52809)); }); L84134: t84135; }); !equal(t84137, get(d_45688, NM(80), SITE(52810))); })); });
}
// function 170890
Value w5643(const Call& c) { (void)c;   const Value c2_45850 = c.fn->held_()[0];  Value x_45852 = c[0]; 
return Value(!truthy(({ const Value t84613 = get(get(c2_45850, NM(717), SITE(53264)), NM(1072), SITE(53265)); ({ const Value t84614[] = {get(x_45852, NM(80), SITE(53266))}; invoke(t84613, NM(443), SITE(53267), t84614, uint32_t(1)); }); })));
}
// put7 172196
Value f5686(Value ok2_45988, Value t_45989, Value l_45984) { 
if (truthy(ok2_45988)) {
(void)({ const Value t84888 = l_45984; ({ const Value t84889[] = {t_45989}; invoke(t84888, NM(2), SITE(53562), t84889, uint32_t(1)); }); });
}
return undefined;
}
// drop 172333
Value w5731(const Call& c) { (void)c;   const Value free4_46054 = c.fn->held_()[0]; const Value need3_46043 = c.fn->held_()[1]; const Value stamp3_46042 = c.fn->held_()[2];  Value s2_46132 = c[0]; 
(void)({ const Value t85097[] = {s2_46132}; call(free4_46054, undefined, t85097, uint32_t(1)); });
(void)({ const Value t85098[] = {({ Value t85100; t85100 = ({ const Value t85101 = get(s2_46132, NM(2075), SITE(53776)); if (t85101.none()) goto L85099; get(t85101, NM(219), SITE(53777)); }); L85099: t85100; }), TX(3295)}; call(need3_46043, undefined, t85098, uint32_t(2)); });
(void)f5724(s2_46132, stamp3_46042);
(void)({ const Value t85102 = null; set(get(s2_46132, NM(2075), SITE(53778)), NM(219), t85102, SITE(53779)); t85102; });
return undefined;
}
// done 172484
Value w5754(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_46055 = c.fn->held_()[0]; const Value D11_46039 = c.fn->held_()[1]; const Value cap5_46059 = c.fn->held_()[2];  Value s2_46218 = c[0]; 
Value e_46219 = get(s2_46218, NM(2240), SITE(54066)); Value c2_46220 = ({ const Value t85402[] = {s2_46218, get(e_46219, NM(2237), SITE(54067))}; call(own9_46055, undefined, t85402, uint32_t(2)); }); Value C7_46221 = ({ Value t85403 = G.CIRCLES_5686; element(t85403, get(e_46219, NM(104), SITE(54068))); }); Value r4_46222 = get(e_46219, NM(1312), SITE(54069));
return made(SHAPE(900), {TX(3337), ({ const Value t85404[] = {get(e_46219, NM(80), SITE(54070))}; call(G.courseIn_5701, undefined, t85404, uint32_t(1)); }), C7_46221, get(e_46219, NM(104), SITE(54071)), get(e_46219, NM(495), SITE(54072)), (truthy(c2_46220) ? ({ const Value t85405 = D11_46039; ({ const Value t85406[] = {c2_46220}; invoke(t85405, NM(2172), SITE(54073), t85406, uint32_t(1)); }); }) : Value(0.0)), r4_46222, get(e_46219, NM(2239), SITE(54074)), Value(!!truthy(get(e_46219, NM(2137), SITE(54075)))), (truthy(get(r4_46222, NM(2256), SITE(54080))) ? TX(3338) : (truthy(get(r4_46222, NM(143), SITE(54079))) ? TX(3339) : (equal(get(r4_46222, NM(1136), SITE(54078)), Value(1.0)) ? TX(2881) : glue({({ const Value t85407[] = {({ const Value t85409 = ({ Value t85408 = G.NTH2_5685; element(t85408, get(r4_46222, NM(1136), SITE(54076))); }); truthy(t85409) ? t85409 : TX(3307); })}; call(cap5_46059, undefined, t85407, uint32_t(1)); }), TX(2937), get(r4_46222, NM(267), SITE(54077))})))), get(e_46219, NM(91), SITE(54081)), (truthy(get(r4_46222, NM(2256), SITE(54089))) ? get(C7_46221, NM(143), SITE(54082)) : (truthy(get(r4_46222, NM(143), SITE(54088))) ? TX(3340) : (equal(get(r4_46222, NM(1136), SITE(54087)), Value(1.0)) ? get(C7_46221, NM(154), SITE(54083)) : (truthy(get(r4_46222, NM(2254), SITE(54086))) ? get(C7_46221, NM(2150), SITE(54084)) : get(C7_46221, NM(1286), SITE(54085)))))), get(e_46219, NM(1913), SITE(54090)), ({ const Value t85410 = get(e_46219, NM(2250), SITE(54091)); truthy(t85410) ? t85410 : TX(2); }), ({ const Value t85411 = get(e_46219, NM(1441), SITE(54092)); truthy(t85411) ? t85411 : null; }), listed({made(SHAPE(845), {TX(2), listed({({ const Value t85412 = D11_46039; ({ const Value t85413[] = {TX(3341), listed({TX(3335)}), made(SHAPE(901), {Value(true)})}; invoke(t85412, NM(1252), SITE(54093), t85413, uint32_t(3)); }); })})})})});
}
// phood 173110
Value w5806(const Call& c) { (void)c;      
return TX(3418);
}
// function 175477
Value w5987(const Call& c) { (void)c;     Value c2_47032 = c[0]; 
return Value(!truthy(({ const Value t88610 = get(c2_47032, NM(442), SITE(57156)); !truthy(t88610) ? t88610 : ({ const Value t88608 = regex(TX(3972), ""); ({ const Value t88609[] = {get(c2_47032, NM(442), SITE(57157))}; invoke(t88608, NM(72), SITE(57158), t88609, uint32_t(1)); }); }); })));
}
// function 176604
Value w6050(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47291 = c[0]; 
return ({ const Value t89229 = p2_47291; ({ const Value t89230[] = {Value(0.26), Value(0.06), G.jacket_2449, Value(0.0), Value(0.88)}; invoke(t89229, NM(664), SITE(57575), t89230, uint32_t(5)); }); });
}
// function 176669
Value w6075(const Call& c) { (void)c;     Value p2_47337 = c[0]; 
(void)({ const Value t89349 = p2_47337; ({ const Value t89350[] = {listed({listed({Value((-0.11)), Value(0.0)}), listed({Value(0.11), Value(0.0)})}), TX(4179), Value(0.035)}; invoke(t89349, NM(117), SITE(57636), t89350, uint32_t(3)); }); });
for (Walk t89351(listed({Value((-0.12)), Value(0.12)})); t89351.next();) { Value q2_47338 = t89351.now();
for (Walk t89352(listed({Value((-0.022)), Value(0.022)})); t89352.next();) { Value e_47339 = t89352.now();
(void)({ const Value t89353 = p2_47337; ({ const Value t89354[] = {q2_47338, e_47339, Value(0.024), TX(4179), Value(0.0)}; invoke(t89353, NM(171), SITE(57637), t89354, uint32_t(5)); }); });
}
}
return undefined;
}
// engine2 178444
Value f6215(Value c2_47837) { Globals& G = *now_; 
const Value t90445 = c2_47837; needObject(t90445); Value G22_47838 = get(t90445, NM(703), SITE(58289)); Value d_47839 = ({ const Value t90446[] = {G22_47838}; call(G.side6_6109, undefined, t90446, uint32_t(1)); }); double y02_47840 = (0.24 + G.DECK3_6065); Value clear2_47841 = add(({ Value t90447 = get(G22_47838, NM(2406), SITE(58290)); add(t90447, Value(G.DECK3_6065)); }), Value(0.12)); double far8_47842 = (Jmax((less(d_47839, Value(0.0), 1) ? ({ Value t90448 = get(G22_47838, NM(166), SITE(58291)); (num(t90448) - num(get(G22_47838, NM(2134), SITE(58292)))); }) : ({ Value t90449 = get(G22_47838, NM(2134), SITE(58293)); (num(t90449) - num(get(G22_47838, NM(394), SITE(58294)))); })), 0.5) + 0.62); Value mx_47843 = ({ Value t90450 = get(G22_47838, NM(2134), SITE(58295)); add(t90450, Value((num(d_47839) * far8_47842))); });
return made(SHAPE(1003), {TX(1563), listed({({ Value t90451 = get(G22_47838, NM(2134), SITE(58296)); add(t90451, Value((num(d_47839) * 0.75))); }), Value(1.45), Value(1.2)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), TX(3159), TX(1563)})}), ({ Arr* t90452 = array(3); spread(t90452, ({ const Value t90453[] = {Value(0.25), Value(2.7)}; call(G.hauled_6112, undefined, t90453, uint32_t(2)); })); t90452->push(listed({Value(3.07), TX(4250), Value((-2.0))})); t90452->push(listed({Value(3.1), TX(4248), Value((-5.0)), Value(0.5), Value(4.3)})); Value{t90452}; }), Value(function(w6216, "at", 1, {Value(y02_47840), clear2_47841, G22_47838, d_47839, mx_47843}, 0))});
}
Value w6215(const Call& c) { (void)c;  return Value(f6215(c[0])); }
// function 181535
Value w6553(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48932 = c.fn->held_()[0]; const Value n3_48933 = c.fn->held_()[1]; const Value ox_48954 = c.fn->held_()[2]; const Value hx7_48936 = c.fn->held_()[3]; const Value r4_48938 = c.fn->held_()[4]; const Value c2_48931 = c.fn->held_()[5];  Value p2_48969 = c[0]; 
return ({ const Value t93253[] = {p2_48969, get(G22_48932, NM(495), SITE(59921)), n3_48933, Value(((-(num(ox_48954) - num(hx7_48936))) / num(r4_48938))), get(c2_48931, NM(1223), SITE(59922))}; call(G.wheel4_2413, undefined, t93253, uint32_t(5)); });
}
// function 181622
Value w6578(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49047 = c.fn->held_()[0];  Value p2_49053 = c[0]; 
return ({ const Value t93413[] = {p2_49053, made(SHAPE(1013), {Value(less(t_49047, Value(1.4), 1))})}; call(G.pan2_2462, undefined, t93413, uint32_t(2)); });
}
// function 181861
Value w6637(const Call& c) { (void)c;   const Value X_49261 = c.fn->held_()[0]; const double u_49275 = num(c.fn->held_()[1]); const double jack2_49276 = num(c.fn->held_()[2]); const double F6_49260 = num(c.fn->held_()[3]); const double y02_49262 = num(c.fn->held_()[4]); const double y12_49263 = num(c.fn->held_()[5]); const Value t_49269 = c.fn->held_()[6]; const Value y_49274 = c.fn->held_()[7]; const bool old3_49270 = truthy(c.fn->held_()[8]); const Value i1_49255 = c.fn->held_()[9]; const Value i2_49256 = c.fn->held_()[10]; const Value c2_49254 = c.fn->held_()[11]; const Value G22_49257 = c.fn->held_()[12];  Value p_49279 = c[0]; 
(void)({ const Value t93769 = p_49279; ({ const Value t93770[] = {add(add(X_49261, Value(u_49275)), Value(jack2_49276)), Value(F6_49260), Value(function(w6638, "", 1, {Value(jack2_49276), Value(y02_49262), Value(y12_49263), t_49269, y_49274, Value(F6_49260)}, 2))}; invoke(t93769, NM(664), SITE(60205), t93770, uint32_t(3)); }); });
(void)({ const Value t93771 = p_49279; ({ const Value t93772[] = {add(X_49261, Value(u_49275)), y_49274, Value(function(w6639, "", 1, {Value(old3_49270), i1_49255, i2_49256, c2_49254, G22_49257}, 2))}; invoke(t93771, NM(664), SITE(60206), t93772, uint32_t(3)); }); });
return undefined;
}
// at 184503
Value w6727(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49656 = c.fn->held_()[0]; const double t1_49658 = num(c.fn->held_()[1]); const double off3_49660 = num(c.fn->held_()[2]); const double up6_49659 = num(c.fn->held_()[3]); const bool first4_49655 = truthy(c.fn->held_()[4]); const Value hx7_49663 = c.fn->held_()[5]; const double h4_49657 = num(c.fn->held_()[6]); const Value shots_49662 = c.fn->held_()[7]; const Value d_49652 = c.fn->held_()[8]; const Value P15_49653 = c.fn->held_()[9];  Value t_49666 = c[0]; 
Value y_49667 = made(SHAPE(1077), {TX(3154), a2_49656, Value(1.0), TX(500), t_49666}); Value o_49668 = ({ Value t94470 = listed({listed({Value(0.0), add(a2_49656, Value(0.86)), TX(500)}), listed({Value((t1_49658 + 1.1)), add(a2_49656, Value(0.86)), TX(1428)}), listed({Value((off3_49660 + 0.5)), add(a2_49656, Value(0.86)), TX(500)})}); f6108(t_49666, TX(4729), t94470, made(SHAPE(272), {Value((-1.0))})); }); Value f3_49669 = made(SHAPE(1176), {TX(4734), add(a2_49656, Value(1.36)), Value((-1.0)), TX(1071), TX(1075), t_49666}); Value u_49670 = ({ const Value t94471[] = {t_49666, Value(t1_49658), Value((t1_49658 + 0.9))}; call(G.S42_6365, undefined, t94471, uint32_t(3)); }); double w_49671 = ({ Value t94474 = ({ const Value t94472[] = {t_49666, Value(up6_49659), Value((up6_49659 + 0.6))}; call(G.S42_6365, undefined, t94472, uint32_t(3)); }); (num(t94474) * (1.0 - num(({ const Value t94473[] = {t_49666, Value((off3_49660 + 0.9)), Value((off3_49660 + 1.5))}; call(G.S42_6365, undefined, t94473, uint32_t(3)); })))); }); Value Y_49672 = ({ const Value t94475[] = {Value(0.98), Value((first4_49655 ? 1.62 : 1.66)), Value(w_49671)}; call(G.mix30_6362, undefined, t94475, uint32_t(3)); }); Value X_49673 = ({ const Value t94476[] = {Value((num(add(a2_49656, Value(0.86))) - 0.42)), Value((num(hx7_49663) - (0.1 * w_49671))), u_49670}; call(G.mix30_6362, undefined, t94476, uint32_t(3)); });
if (less(t_49666, Value((t1_49658 + 1.0)), 0)) {
(void)({ Value t94477 = add(X_49673, Value(0.06)); f6109(o_49668, t94477, Value(1.02), made(SHAPE(1011), {Value(1.0)})); });
}
if (less(t_49666, Value((t1_49658 - 0.3)), 1)) {
(void)({ double t94478 = (num(X_49673) - 0.05); Value t94479 = add(Y_49672, Value(0.06)); f6109(y_49667, Value(t94478), t94479, made(SHAPE(1011), {Value(1.0)})); });
}
if (less(t_49666, Value((off3_49660 + 0.5)), 1)) {
(void)({ const Value t94481 = ({ Obj* t94480 = object(2); copyInto(t94480, get(y_49667, NM(876), SITE(60749))); t94480->put(NM(849), Value(0.35)); Value{t94480}; }); set(y_49667, NM(876), t94481, SITE(60750)); t94481; });
}
if (less(t_49666, Value((off3_49660 + 1.4)), 1)) {
(void)({ const Value t94482 = TX(500); set(y_49667, NM(361), t94482, SITE(60751)); t94482; });
}
double v_49674 = (num(t_49666) - off3_49660); Value lx2_49675 = add(X_49673, Value((0.5 * num(({ const Value t94483[] = {Value(v_49674), Value(0.0), Value(0.9)}; call(G.clamp55_6361, undefined, t94483, uint32_t(3)); }))))); double g_49676 = Jmax(0.0, v_49674); Value y02_49677 = add(Y_49672, Value((0.86 * h4_49657))); Value lit8_49678 = ({ const Value t94484 = shots_49662; ({ const Value t94485[] = {Value(function(w6728, "", 1, {t_49666}, 2))}; invoke(t94484, NM(73), SITE(60752), t94485, uint32_t(1)); }); }); double fall3_49679 = (num(y02_49677) - ((4.9 * g_49676) * g_49676)); double land2_49680 = std::sqrt((num(y02_49677) / 4.9)); double ly2_49681 = ((g_49676 < land2_49680) ? fall3_49679 : Jmax(0.02, (0.16 * std::sin((num(({ const Value t94486[] = {Value(((g_49676 - land2_49680) / 0.34))}; call(G.clamp55_6361, undefined, t94486, uint32_t(1)); })) * M_PI))))); bool open11_49682 = less(t_49666, Value(off3_49660), 1);
return made(SHAPE(1177), {made(SHAPE(986), {Value(false)}), made(SHAPE(1178), {lit8_49678}), ({ Arr* t94487 = array(4); spread(t94487, (first4_49655 ? Value(array()) : listed({made(SHAPE(1167), {TX(3160), Value((num(a2_49656) - 0.5)), Value(1.0), (less(t_49666, Value((off3_49660 + 0.6)), 0) ? TX(1428) : TX(1396)), t_49666, Value(1.0)}), made(SHAPE(1167), {TX(3158), add(a2_49656, Value(0.42)), Value(1.0), (less(t_49666, Value((off3_49660 + 0.4)), 0) ? TX(1236) : TX(1442)), t_49666, Value(1.0)})}))); t94487->push(f3_49669); t94487->push(o_49668); t94487->push(y_49667); Value{t94487}; }), made(SHAPE(1175), {get(d_49652, NM(2090), SITE(60753)), Value((first4_49655 ? 0.0 : (less(t_49666, Value(5.0), 0) ? 1.0 : 0.4)))}), listed({Value(function(w6729, "", 1, {X_49673, Y_49672, Value(h4_49657), Value(open11_49682), Value(first4_49655), Value(g_49676), Value(land2_49680), Value(ly2_49681), t_49666, P15_49653}, 2))}), Value(function(w6733, "fx", 2, {t_49666, shots_49662}, 2))});
}
// live 190306
Value w6788(const Call& c) { (void)c;   const double held6_49940 = num(c.fn->held_()[0]);  Value p_49946 = c[0]; Value t_49947 = c[1]; Value q2_49948 = c[2]; 
(void)({ const Value t95074 = p_49946; ({ const Value t95075[] = {Value(4.45), Value(0.12), Value(function(w6789, "", 1, {}, 2)), Value((truthy(held6_49940) ? (-0.05) : 0.34))}; invoke(t95074, NM(664), SITE(61213), t95075, uint32_t(4)); }); });
(void)({ const Value t95076 = q2_49948; ({ const Value t95077[] = {p_49946, t_49947, TX(3234), Value(2.55), (truthy(held6_49940) ? made(SHAPE(1194), {TX(499), Value(1.0)}) : made(SHAPE(1195), {TX(1079), TX(1079), Value(1.0)}))}; invoke(t95076, NM(2190), SITE(61214), t95077, uint32_t(5)); }); });
return undefined;
}
// function 196011
Value w6869(const Call& c) { Globals& G = *now_; (void)c;     Value k_50202 = c[0]; 
return glue({TX(2999), Value(((num(k_50202) * 4.0) + 0.5)), TX(2987), Value((11.0 - (2.5 * num(k_50202)))), TX(5190), Value((4.0 + (2.5 * num(k_50202)))), TX(5191), Value((less(k_50202, get(G.S43_6763, NM(702), SITE(62350)), 2) ? 1.0 : 0.28)), TX(3001)});
}
// lineUp 196364
Value f6886(Value h4_50232, Value t_50233) { Globals& G = *now_; 
Value now4_50234 = ({ const Value t96380 = global(NM(218), SITE(62582)); invoke(t96380, NM(219), SITE(62583), nullptr, uint32_t(0)); }); Value L5_50235 = G.onGrid2_6817; Value e_50236 = call(G.early2_7107, undefined, nullptr, uint32_t(0)); double hold4_50237 = (truthy(({ const Value t96381 = e_50236; !truthy(t96381) ? t96381 : Value(!truthy(call(G.mine6_7108, undefined, nullptr, uint32_t(0)))); })) ? 1.0 : 0.0);
if (truthy(e_50236)) {
{
Value on14_50239 = ({ const bool t96382 = less(get(h4_50232, NM(502), SITE(62584)), Value(0.3), 1); !t96382 ? Value(t96382) : call(G.seen3_7109, undefined, nullptr, uint32_t(0)); });
if ((((!truthy(on14_50239) || ({ Value t96383 = get(L5_50235, NM(4), SITE(62585)); !equal(t96383, global(NM(9), SITE(62586))); })) || ({ Value t96384 = get(L5_50235, NM(140), SITE(62587)); !equal(t96384, global(NM(10), SITE(62588))); })) || ((num(now4_50234) - num(get(L5_50235, NM(81), SITE(62589)))) > 1000.0))) {
(void)({ const Value t96385 = h4_50232; invoke(t96385, NM(1756), SITE(62590), nullptr, uint32_t(0)); });
}
(void)({ Value t96387 = get(h4_50232, NM(219), SITE(62591)); ({ const bool t96386 = !truthy(on14_50239); set(t96387, NM(1567), Value(t96386), SITE(62592)); t96386; }); });
(void)({ const Value t96388 = global(NM(9), SITE(62593)); set(L5_50235, NM(4), t96388, SITE(62594)); t96388; });
(void)({ const Value t96389 = global(NM(10), SITE(62595)); set(L5_50235, NM(140), t96389, SITE(62596)); t96389; });
}
}
(void)({ const Value t96390 = now4_50234; set(L5_50235, NM(81), t96390, SITE(62597)); t96390; });
if (truthy(hold4_50237)) {
{
if (truthy(({ const Value t96391 = G.handOn_6862; !truthy(t96391) ? t96391 : Value(!less(G.drawn_6884, Value(0.0), 1)); }))) {
{
(void)(G.handSelf_6865 = (G.pulled_6867 = false));
(void)({ const Value t96392[] = {Value(false)}; call(G.hand6_6866, undefined, t96392, uint32_t(1)); });
}
}
if ((((((num(now4_50234) - num(get(L5_50235, NM(774), SITE(62598)))) > 900.0) && less(get(t_50233, NM(2000), SITE(62599)), Value(0.0), 1)) && !truthy(get(t_50233, NM(2596), SITE(62600)))) && !(less(get(t_50233, NM(2532), SITE(62601)), Value(0.0), 1) && equal(get(t_50233, NM(38), SITE(62602)), Value(1.0))))) {
{
(void)({ const Value t96393 = now4_50234; set(L5_50235, NM(774), t96393, SITE(62603)); t96393; });
if (less(get(t_50233, NM(2532), SITE(62604)), Value(0.0), 1)) {
(void)({ const Value t96394 = G.host4_6744; ({ const Value t96395[] = {TX(5200), made(SHAPE(1236), {Value((less(get(t_50233, NM(38), SITE(62605)), Value(1.0), 1) ? (-1.0) : 1.0)), Value(1.0)})}; invoke(t96394, NM(2528), SITE(62606), t96395, uint32_t(2)); }); });
} else {
(void)({ const Value t96396 = G.host4_6744; ({ const Value t96397[] = {TX(3502), made(SHAPE(1210), {Value(true)})}; invoke(t96396, NM(2528), SITE(62607), t96397, uint32_t(2)); }); });
}
}
}
}
}
double free4_50238 = (truthy(({ const double t96398 = hold4_50237; !truthy(t96398) ? Value(t96398) : Value(!truthy(get(get(h4_50232, NM(219), SITE(62608)), NM(1567), SITE(62609)))); })) ? 1.0 : 0.0);
if ((!equal(Value(hold4_50237), get(L5_50235, NM(1567), SITE(62610))) || !equal(Value(free4_50238), get(L5_50235, NM(735), SITE(62611))))) {
{
(void)({ const double t96399 = hold4_50237; set(L5_50235, NM(1567), Value(t96399), SITE(62612)); t96399; });
(void)({ const double t96400 = free4_50238; set(L5_50235, NM(735), Value(t96400), SITE(62613)); t96400; });
(void)call(G.pedals_6818, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// getContext 10
Value w6928(const Call& c) { (void)c;      
return null;
}
// function 590
Value w7008(const Call& c) { (void)c;   const double rows6_50593 = num(c.fn->held_()[0]); Box* row9_50578 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value it_50598 = c[0]; Value i_50599 = c[1]; 
return ({ Obj* t98207 = object(3); copyInto(t98207, it_50598); t98207->put(NM(178), Value(double(i32((num(i_50599) / rows6_50593)) | i32(0.0)))); t98207->put(NM(8), Value(({ double t98208 = Jmod(num(i_50599), rows6_50593); (t98208 * num(row9_50578->v)); }))); Value{t98207}; });
}
// worry 940
Value w7064(const Call& c) { Globals& G = *now_; (void)c;     Value k_50810 = c[0]; Value v_50811 = c[1]; Value warn_50812 = c[2]; Value alarm_50813 = c[3]; 
return (equal(k_50810, TX(3302)) ? (less(v_50811, Value(15.0), 2) ? get(G.C_30, NM(24), SITE(64955)) : (less(v_50811, Value(35.0), 2) ? get(G.C_30, NM(32), SITE(64956)) : get(G.C_30, NM(211), SITE(64957)))) : (truthy(({ const Value t98662 = alarm_50813; !truthy(t98662) ? t98662 : Value(less(v_50811, alarm_50813, 3)); })) ? get(G.C_30, NM(24), SITE(64958)) : (truthy(({ const Value t98661 = warn_50812; !truthy(t98661) ? t98661 : Value(less(v_50811, warn_50812, 3)); })) ? get(G.C_30, NM(32), SITE(64959)) : get(G.C_30, NM(211), SITE(64960)))));
}
// part3 1948
Value f7195(double m3_51499, Value n3_51500, double hot3_51501, Value clk2_51218, Value p_51491, Value W9_51494, Value dim15_51495) { 
{ double k_51503 = 0.0;
for (; (k_51503 <= 4.0); (k_51503 = (k_51503 + 1.0))) {
{
Value w2_51504 = ({ const Value t100235[] = {Value(((m3_51499 - 34.0) + (k_51503 * 17.0)))}; call(clk2_51218, undefined, t100235, uint32_t(1)); }); double c2_51505 = std::cos(num(w2_51504)); double s2_51506 = std::sin(num(w2_51504));
(void)({ const Value t100236 = p_51491; ({ const Value t100237[] = {((k_51503 == hot3_51501) ? TX(5704) : W9_51494), Value((truthy(Jmod(k_51503, 2.0)) ? 1.0 : 1.9)), Value(((-108.0) + (c2_51505 * 37.0))), Value(((-38.0) + (s2_51506 * 37.0))), Value(((-108.0) + (c2_51505 * 31.5))), Value(((-38.0) + (s2_51506 * 31.5)))}; invoke(t100236, NM(49), SITE(66194), t100237, uint32_t(6)); }); });
}
} }
Value w_51502 = ({ const Value t100238[] = {Value(m3_51499)}; call(clk2_51218, undefined, t100238, uint32_t(1)); });
(void)({ const Value t100239 = p_51491; ({ const Value t100240[] = {n3_51500, Value(((-108.0) + (std::cos(num(w_51502)) * 17.0))), Value(((-38.0) + (std::sin(num(w_51502)) * 17.0))), Value(6.6), dim15_51495, made(SHAPE(1309), {Value(5.2), Value(20.0)})}; invoke(t100239, NM(440), SITE(66195), t100240, uint32_t(6)); }); });
return undefined;
}
// max 1997
Value w7198(const Call& c) { (void)c;      
return Value(14000.0);
}
// live 3111
Value w7285(const Call& c) { (void)c; Value self = c.self;  const Value volt2_51226 = c.fn->held_()[0]; const Value oilT2_51222 = c.fn->held_()[1]; const Value oilP2_51221 = c.fn->held_()[2]; const Value water5_51223 = c.fn->held_()[3]; const Value fuel2_51224 = c.fn->held_()[4]; const Value clk2_51218 = c.fn->held_()[5]; const Value clamp64_51220 = c.fn->held_()[6]; const Value SANS3_51232 = c.fn->held_()[7]; const Value SOFT11_51236 = c.fn->held_()[8]; const Value TOP17_51240 = c.fn->held_()[9]; const Value bodyOf3_51230 = c.fn->held_()[10]; const Value U2_51229 = c.fn->held_()[11];  Value p_52177 = c[0]; Value S44_52178 = c[1]; Value D11_52179 = c[2]; Value v_52180 = c[3]; 
Value t_52181 = get(v_52180, NM(174), SITE(67203)); Value N8_52182 = TX(6027); Value hub2_52183 = TX(676);
(void)({ const Value t101957 = listed({({ const Value t101952[] = {t_52181}; call(volt2_51226, undefined, t101952, uint32_t(1)); }), ({ const Value t101953[] = {t_52181}; call(oilT2_51222, undefined, t101953, uint32_t(1)); }), ({ const Value t101954[] = {t_52181}; call(oilP2_51221, undefined, t101954, uint32_t(1)); }), ({ const Value t101955[] = {t_52181}; call(water5_51223, undefined, t101955, uint32_t(1)); }), ({ const Value t101956[] = {t_52181, D11_52179}; call(fuel2_51224, undefined, t101956, uint32_t(2)); })}); ({ const Value t101958[] = {Value(function(w7286, "", 2, {p_52177, clk2_51218, clamp64_51220, N8_52182, hub2_52183, self}, 2))}; invoke(t101957, NM(21), SITE(67204), t101958, uint32_t(1)); }); });
(void)({ const Value t101964 = listed({listed({TX(5833), ({ const Value t101959 = get(v_52180, NM(220), SITE(67205)); !truthy(t101959) ? t101959 : Value(!truthy(get(t_52181, NM(2532), SITE(67206)))); })}), listed({TX(5833), ({ const Value t101962 = ({ const Value t101960 = get(v_52180, NM(220), SITE(67207)); !truthy(t101960) ? t101960 : get(t_52181, NM(2532), SITE(67208)); }); !truthy(t101962) ? t101962 : Value(less(({ const Value t101961 = get(t_52181, NM(2695), SITE(67209)); truthy(t101961) ? t101961 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101963 = get(v_52180, NM(220), SITE(67210)); !truthy(t101963) ? t101963 : Value(!!truthy(get(t_52181, NM(2696), SITE(67211)))); })}), listed({TX(5833), Value(!!truthy(get(t_52181, NM(1512), SITE(67212))))})}); ({ const Value t101965[] = {Value(function(w7287, "", 2, {p_52177}, 2))}; invoke(t101964, NM(21), SITE(67213), t101965, uint32_t(1)); }); });
(void)f7152(p_52177, get(v_52180, NM(1110), SITE(67214)), Value((-57.0)), Value(46.0), 10.0, 3.0, undefined, undefined, SOFT11_51236);
(void)({ const Value t101966 = p_52177; ({ const Value t101967[] = {get(v_52180, NM(38), SITE(67215)), Value(57.0), Value(46.0), Value(13.0), ({ const Value t101968 = v_52180; ({ const Value t101969[] = {TX(6020), TX(5958)}; invoke(t101968, NM(190), SITE(67216), t101969, uint32_t(2)); }); }), ({ Obj* t101970 = object(2); copyInto(t101970, SANS3_51232); t101970->put(NM(1960), Value(14.0)); Value{t101970}; })}; invoke(t101966, NM(2732), SITE(67217), t101967, uint32_t(6)); }); });
for (Walk t101971(listed({listed({Value((-57.0)), ({ const Value t101973[] = {Value(((-125.0) + (250.0 * num(f7157(v_52180, f7153(D11_52179, TOP17_51240, bodyOf3_51230), clamp64_51220, U2_51229)))))}; call(clk2_51218, undefined, t101973, uint32_t(1)); })}), listed({Value(57.0), ({ const Value t101974 = p_52177; ({ const Value t101975[] = {S44_52178, get(v_52180, NM(0), SITE(67218))}; invoke(t101974, NM(1502), SITE(67219), t101975, uint32_t(2)); }); })})})); t101971.next();) { const Value t101972 = listOf(t101971.now()); Value X_52193 = element(t101972, 0.0); Value w_52194 = element(t101972, 1.0);
{
(void)({ const Value t101976 = p_52177; ({ const Value t101977[] = {X_52193, Value(14.0), w_52194, TX(5566), Value(48.0), Value(3.0), N8_52182, Value(0.0)}; invoke(t101976, NM(1512), SITE(67220), t101977, uint32_t(8)); }); });
(void)({ const Value t101978 = p_52177; ({ const Value t101979[] = {X_52193, Value(14.0), Value(9.4), hub2_52183}; invoke(t101978, NM(349), SITE(67221), t101979, uint32_t(4)); }); });
(void)({ const Value t101980 = p_52177; ({ const Value t101981[] = {X_52193, Value(14.0), Value(9.4), Value(0.9), TX(6018)}; invoke(t101980, NM(48), SITE(67222), t101981, uint32_t(5)); }); });
}
}
return undefined;
}
// dots 4594
Value w7375(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_52634 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_52779 = box(c[0]); Value px3_52780 = c[1]; Value py2_52781 = c[2]; Value h4_52782 = c[3]; Value on14_52783 = c[4]; Value ghost2_52784 = c[5]; Value t103217 = c[6]; if (t103217.undef()) t103217 = Value(object()); Value o_52785 = t103217; 
if (truthy(({ const Value t103219 = get(self, NM(484), SITE(67956)); !truthy(t103219) ? t103219 : ({ const Value t103218[] = {on14_52783}; call(G.bright_150, undefined, t103218, uint32_t(1)); }); }))) {
(void)({ const Value t103220 = get(self, NM(484), SITE(67957)); ({ const Value t103221[] = {Value(function(w7376, "", 0, {Value(reinterpret_cast<uint64_t>(s2_52779), 0), px3_52780, py2_52781, h4_52782, on14_52783, o_52785, self}, 2))}; invoke(t103220, NM(2), SITE(67958), t103221, uint32_t(1)); }); });
}
Value x_52786 = get(self, NM(7), SITE(67959)); double d_52787 = (num(h4_52782) / 7.0); Value n3_52788 = ({ const Value t103222 = get(o_52785, NM(1735), SITE(67960)); truthy(t103222) ? t103222 : Value(0.0); });
(void)(s2_52779->v = Value(toStr(s2_52779->v)));
if (truthy(n3_52788)) {
(void)(s2_52779->v = ({ const Value t103223 = s2_52779->v; ({ const Value t103224[] = {n3_52788, TX(67)}; invoke(t103223, NM(1194), SITE(67961), t103224, uint32_t(2)); }); }));
}
double W9_52789 = (((num(lengthOf(s2_52779->v, SITE(67962))) * 6.0) * d_52787) - d_52787); double sx_52790 = (truthy(get(o_52785, NM(1960), SITE(67964))) ? Jmin(1.0, (num(get(o_52785, NM(1960), SITE(67963))) / W9_52789)) : 1.0);
(void)({ const Value t103225 = x_52786; invoke(t103225, NM(35), SITE(67965), nullptr, uint32_t(0)); });
(void)({ const Value t103226 = x_52786; ({ const Value t103227[] = {px3_52780, py2_52781}; invoke(t103226, NM(187), SITE(67966), t103227, uint32_t(2)); }); });
(void)({ const Value t103228 = x_52786; ({ const Value t103229[] = {Value(sx_52790), Value(1.0)}; invoke(t103228, NM(188), SITE(67967), t103229, uint32_t(2)); }); });
for (Walk t103230(listed({Value(0.0), Value(1.0)})); t103230.next();) { Value lit8_52792 = t103230.now();
{
Value col_52793 = (truthy(lit8_52792) ? on14_52783 : ghost2_52784);
if (!truthy(col_52793)) {
continue;
}
(void)({ const Value t103231 = col_52793; set(x_52786, NM(27), t103231, SITE(67968)); t103231; });
{ double c2_52794 = 0.0;
for (; ({ double t103233 = c2_52794; less(Value(t103233), lengthOf(s2_52779->v, SITE(67969)), 0); }); (c2_52794 = (c2_52794 + 1.0))) {
{ double i_52795 = 0.0;
for (; (i_52795 < 7.0); (i_52795 = (i_52795 + 1.0))) {
{
Value m3_52796 = ({ const Value t103235[] = {({ Value t103239 = ({ const Value t103238 = ({ Value t103237 = G.DOT_144; element(t103237, ({ Value t103236 = s2_52779->v; element(t103236, c2_52794); })); }); truthy(t103238) ? t103238 : element(G.DOT_144, TX(67)); }); element(t103239, i_52795); }), Value(36.0)}; call(global(NM(414), SITE(67970)), undefined, t103235, uint32_t(2)); });
{ double j_52797 = 0.0;
for (; (j_52797 < 5.0); (j_52797 = (j_52797 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_52796)) >> (u32((4.0 - j_52797)) & 31))) & i32(1.0))), lit8_52792)) {
(void)({ const Value t103241 = x_52786; ({ const Value t103242[] = {Value(((((-W9_52789) / 2.0) + (({ double t103243 = (c2_52794 * 6.0); (t103243 + j_52797); }) * d_52787)) + (d_52787 * 0.07))), Value((({ double t103244 = ((-num(h4_52782)) / 2.0); (t103244 + (i_52795 * d_52787)); }) + (d_52787 * 0.07))), Value((d_52787 * 0.86)), Value((d_52787 * 0.86))}; invoke(t103241, NM(46), SITE(67971), t103242, uint32_t(4)); }); });
}
} }
}
} }
} }
}
}
Value q2_52791 = ({ const Value t103245 = s2_52779->v; invoke(t103245, NM(328), SITE(67972), nullptr, uint32_t(0)); });
(void)({ Value t103247; t103247 = ({ const Value t103248 = _Pen_52634->v; const Value t103249 = get(t103248, NM(742), SITE(67973)); if (t103249.none()) goto L103246; ({ const Value t103250[] = {x_52786, q2_52791, Value((((W9_52789 / 2.0) - ((num(lengthOf(q2_52791, SITE(67974))) * 6.0) * d_52787)) + d_52787)), Value(((-num(h4_52782)) / 2.0)), Value((((num(lengthOf(q2_52791, SITE(67975))) * 6.0) * d_52787) - d_52787)), h4_52782}; call(t103249, t103248, t103250, uint32_t(6)); }); }); L103246: t103247; });
(void)({ const Value t103251 = x_52786; invoke(t103251, NM(40), SITE(67976), nullptr, uint32_t(0)); });
return undefined;
}
// labels 4864
Value w7405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_52961 = c[0]; Value r4_52962 = c[1]; Value h4_52963 = c[2]; Value c2_52964 = c[3]; Value t103551 = c[4]; if (t103551.undef()) t103551 = Value(object()); const Value t103552 = t103551; needObject(t103552); Value t103553 = get(t103552, NM(268), SITE(68189)); if (t103553.undef()) t103553 = Value(object()); Value st6_52965 = t103553; Value red_52966 = get(t103552, NM(24), SITE(68190)); Value follow3_52967 = get(t103552, NM(2691), SITE(68191)); Value f3_52968 = get(t103552, NM(116), SITE(68192)); Value t103554 = get(t103552, NM(26), SITE(68193)); if (t103554.undef()) t103554 = Value(object()); Value font_52969 = t103554; Value t103555 = get(t103552, NM(123), SITE(68194)); if (t103555.undef()) t103555 = Value(0.0); Value from4_52970 = t103555; Value t103556 = get(t103552, NM(597), SITE(68195)); if (t103556.undef()) t103556 = Value(1.0); Value every2_52971 = t103556; Value t103557 = get(t103552, NM(428), SITE(68196)); if (t103557.undef()) t103557 = Value(INFINITY); Value to2_52972 = t103557; 
double n3_52973 = ({ double t103559 = ({ Value t103558 = get(S44_52961, NM(130), SITE(68197)); (num(t103558) / num(get(S44_52961, NM(2755), SITE(68198)))); }); (t103559 / num(every2_52971)); });
Value far8_52974 = lengthOf(Value(toStr(Value(Jround(({ Value t103560 = get(S44_52961, NM(130), SITE(68199)); (num(t103560) / num(get(S44_52961, NM(2735), SITE(68200)))); }))))), SITE(68201)); double room9_52975 = (std::fabs(({ Value t103567 = ({ const Value t103561 = self; ({ const Value t103562[] = {S44_52961, get(S44_52961, NM(130), SITE(68202))}; invoke(t103561, NM(1502), SITE(68203), t103562, uint32_t(2)); }); }); (num(t103567) - num(({ const Value t103563 = self; ({ const Value t103564[] = {S44_52961, Value(({ Value t103566 = get(S44_52961, NM(130), SITE(68204)); (num(t103566) - ({ Value t103565 = get(S44_52961, NM(2755), SITE(68205)); (num(t103565) * num(every2_52971)); })); }))}; invoke(t103563, NM(1502), SITE(68206), t103564, uint32_t(2)); }); }))); })) * num(r4_52962)); Value wide4_52976 = (truthy(f3_52968) ? Value(0.56) : ({ Value t103570 = ({ const Value t103568 = get(st6_52965, NM(4), SITE(68207)); truthy(t103568) ? t103568 : Value(0.6); }); add(t103570, ({ const Value t103569 = get(st6_52965, NM(359), SITE(68208)); !t103569.none() ? t103569 : Value(0.24); })); }));
(void)(h4_52963 = Value(({ Value t103571 = h4_52963; Jmin(num(t103571), ((room9_52975 * 0.86) / (num(far8_52974) * num(wide4_52976)))); })));
if ((({ Value t103572 = h4_52963; (num(t103572) * num(get(self, NM(152), SITE(68209)))); }) < 7.0)) {
(void)(every2_52971 = Value(({ Value t103575 = every2_52971; (num(t103575) * num(({ const Value t103573 = self; ({ const Value t103574[] = {S44_52961, Value(room9_52975), Value((7.0 / num(get(self, NM(152), SITE(68210))))), Value((num(wide4_52976) * 0.92))}; invoke(t103573, NM(597), SITE(68211), t103574, uint32_t(4)); }); }))); })));
}
(void)(n3_52973 = ({ double t103577 = ({ Value t103576 = get(S44_52961, NM(130), SITE(68212)); (num(t103576) / num(get(S44_52961, NM(2755), SITE(68213)))); }); (t103577 / num(every2_52971)); }));
{ double i_52977 = 0.0;
for (; ({ double t103579 = i_52977; (t103579 <= (n3_52973 + 0.01)); }); (i_52977 = (i_52977 + 1.0))) {
{
double v_52978 = ({ double t103581 = ({ double t103580 = i_52977; (t103580 * num(get(S44_52961, NM(2755), SITE(68214)))); }); (t103581 * num(every2_52971)); });
if ((less(Value(v_52978), from4_52970, 0) || less(Value(v_52978), to2_52972, 1))) {
continue;
}
Value a2_52979 = ({ const Value t103582 = self; ({ const Value t103583[] = {S44_52961, Value(v_52978)}; invoke(t103582, NM(1502), SITE(68215), t103583, uint32_t(2)); }); }); Value X_52980 = ({ Value t103584 = get(S44_52961, NM(7), SITE(68216)); add(t103584, Value((std::cos(num(a2_52979)) * num(r4_52962)))); }); Value Y_52981 = ({ Value t103585 = get(S44_52961, NM(8), SITE(68217)); add(t103585, Value((std::sin(num(a2_52979)) * num(r4_52962)))); }); Value s2_52982 = Value(toStr(Value((v_52978 / num(get(S44_52961, NM(2735), SITE(68218))))))); Value col_52983 = (truthy(({ const Value t103586 = red_52966; !truthy(t103586) ? t103586 : Value((v_52978 >= (num(get(S44_52961, NM(24), SITE(68219))) - 1.0))); })) ? red_52966 : c2_52964); Value rot_52984 = (truthy(follow3_52967) ? add(a2_52979, Value((G.PI_134 / 2.0))) : Value(0.0));
if (truthy(f3_52968)) {
(void)({ const Value t103587 = self; ({ const Value t103588[] = {s2_52982, X_52980, Y_52981, Value((num(h4_52963) * 1.36)), col_52983, ({ Obj* t103589 = object(3); t103589->put(NM(116), f3_52968); copyInto(t103589, font_52969); t103589->put(NM(878), rot_52984); Value{t103589}; })}; invoke(t103587, NM(39), SITE(68220), t103588, uint32_t(6)); }); });
} else {
(void)({ const Value t103590 = self; ({ const Value t103591[] = {s2_52982, X_52980, Y_52981, (truthy(({ const Value t103598 = get(S44_52961, NM(708), SITE(68223)); !truthy(t103598) ? t103598 : Value(({ double t103597 = i_52977; (t103597 < n3_52973); })); })) ? Value(({ Value t103596 = h4_52963; Jmin(num(t103596), ({ double t103595 = (0.74 * num(r4_52962)); (t103595 * std::fabs((num(({ const Value t103592 = self; ({ const Value t103593[] = {S44_52961, Value((v_52978 + ({ Value t103594 = get(S44_52961, NM(2755), SITE(68221)); (num(t103594) * num(every2_52971)); })))}; invoke(t103592, NM(1502), SITE(68222), t103593, uint32_t(2)); }); })) - num(a2_52979)))); })); })) : h4_52963), col_52983, st6_52965, rot_52984}; invoke(t103590, NM(2732), SITE(68224), t103591, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 5193
Value w7459(const Call& c) { (void)c;   const double lit8_53186 = num(c.fn->held_()[0]); const Value S44_53183 = c.fn->held_()[1]; const Value v_53185 = c.fn->held_()[2];  Value i_53187 = c[0]; Value f3_53188 = c[1]; 
return (less(add(i_53187, Value(0.3)), Value(lit8_53186), 1) ? Value(0.0) : (less(f3_53188, get(S44_53183, NM(24), SITE(68542)), 3) ? TX(6226) : (truthy(get(v_53185, NM(457), SITE(68541))) ? TX(6227) : (((num(i_53187) / 22.0) < 0.06) ? TX(6228) : TX(6229)))));
}
// function 6462
Value w7561(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53723 = c.fn->held_()[0]; const Value S44_53724 = c.fn->held_()[1];  Value i_53729 = c[0]; Value f3_53730 = c[1]; 
(void)({ const Value t105988 = self; ({ const Value t105989[] = {p_53723, Value((-1.0)), f3_53730, (({ double t105990 = (num(f3_53730) * num(get(S44_53724, NM(130), SITE(69744)))); less(Value(t105990), get(S44_53724, NM(24), SITE(69745)), 3); }) ? TX(6583) : TX(6584))}; invoke(t105988, NM(1726), SITE(69746), t105989, uint32_t(4)); }); });
return undefined;
}
// live 6543
Value w7575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53782 = c[0]; Value S44_53783 = c[1]; Value D11_53784 = c[2]; Value v_53785 = c[3]; 
(void)({ const Value t106093[] = {Value(40.0), Value(function(w7576, "", 2, {v_53785, S44_53783, p_53782, self}, 2))}; call(G.rowOf_175, undefined, t106093, uint32_t(2)); });
if (truthy(get(v_53785, NM(220), SITE(69814)))) {
{
(void)({ const double t106094 = 0.12; set(get(p_53782, NM(7), SITE(69815)), NM(30), Value(t106094), SITE(69816)); t106094; });
(void)({ const Value t106095 = p_53782; ({ const Value t106096[] = {get(v_53785, NM(1110), SITE(69817)), Value(1.5), Value(47.5), Value(44.0), TX(6599), Value(0.0), made(SHAPE(1370), {Value(3.0), Value(0.19), Value(96.0), Value(1.0)})}; invoke(t106095, NM(2739), SITE(69818), t106096, uint32_t(7)); }); });
(void)({ const double t106097 = 1.0; set(get(p_53782, NM(7), SITE(69819)), NM(30), Value(t106097), SITE(69820)); t106097; });
}
}
(void)({ const Value t106098 = p_53782; ({ const Value t106099[] = {get(v_53785, NM(1110), SITE(69821)), Value(0.0), Value(46.0), Value(42.0), TX(6603), TX(6604), made(SHAPE(1300), {Value(3.0), Value(94.0)})}; invoke(t106098, NM(2739), SITE(69822), t106099, uint32_t(7)); }); });
(void)({ const Value t106100 = p_53782; ({ const Value t106101[] = {get(v_53785, NM(2740), SITE(69823)), Value(72.0), Value(60.0), Value(9.6), TX(6600), made(SHAPE(1299), {Value(34.0)})}; invoke(t106100, NM(39), SITE(69824), t106101, uint32_t(6)); }); });
(void)({ const Value t106102 = p_53782; ({ const Value t106103[] = {get(v_53785, NM(38), SITE(69825)), Value((-80.0)), Value(50.0), Value(29.0), ({ const Value t106104 = v_53785; ({ const Value t106105[] = {TX(6603), TX(6605)}; invoke(t106104, NM(190), SITE(69826), t106105, uint32_t(2)); }); }), TX(6604), made(SHAPE(1299), {Value(28.0)})}; invoke(t106102, NM(2739), SITE(69827), t106103, uint32_t(7)); }); });
return undefined;
}
// arc 6891
Value w7612(const Call& c) { (void)c;     Value p_53934 = c[0]; Value S44_53935 = c[1]; Value col_53936 = c[2]; 
{ double i_53937 = 0.0;
for (; (i_53937 < 48.0); (i_53937 = (i_53937 + 1.0))) {
{
Value c2_53938 = ({ const Value t106602[] = {Value(({ double t106603 = ((i_53937 + 0.5) / 48.0); (t106603 * num(get(S44_53935, NM(130), SITE(70167)))); }))}; call(col_53936, undefined, t106602, uint32_t(1)); });
if (truthy(c2_53938)) {
(void)({ const Value t106604 = p_53934; ({ const Value t106605[] = {Value(0.0), Value(62.0), Value(122.0), Value(16.0), c2_53938, add(({ const Value t106606 = p_53934; ({ const Value t106607[] = {S44_53935, Value(({ double t106608 = (i_53937 / 48.0); (t106608 * num(get(S44_53935, NM(130), SITE(70168)))); }))}; invoke(t106606, NM(1502), SITE(70169), t106607, uint32_t(2)); }); }), Value(0.007)), Value((num(({ const Value t106609 = p_53934; ({ const Value t106610[] = {S44_53935, Value(({ double t106611 = ((i_53937 + 1.0) / 48.0); (t106611 * num(get(S44_53935, NM(130), SITE(70170)))); }))}; invoke(t106609, NM(1502), SITE(70171), t106610, uint32_t(2)); }); })) - 0.009))}; invoke(t106604, NM(48), SITE(70172), t106605, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// mix2 7470
Value w7660(const Call& c) { (void)c;     Value a2_54266 = c[0]; Value b_54267 = c[1]; Value f3_54268 = c[2]; 
return add(a2_54266, Value(((num(b_54267) - num(a2_54266)) * num(f3_54268))));
}
// v 7506
Value w7672(const Call& c) { (void)c;     Value t_54288 = c[0]; 
return ({ const Value t107436 = get(t_54288, NM(2695), SITE(71076)); truthy(t107436) ? t107436 : Value(0.0); });
}
// on 7818
Value w7709(const Call& c) { Globals& G = *now_; (void)c;     Value p_54446 = c[0]; Value v_54447 = c[1]; 
(void)({ const Value t107676[] = {p_54446, v_54447, Value((-8.4)), Value((-2.9)), Value(16.4), TX(4380), TX(6736), Value(2.9)}; call(G.TEMPS_216, undefined, t107676, uint32_t(8)); });
return undefined;
}
// core 8009
Value w7726(const Call& c) { Globals& G = *now_; (void)c;     Value i_54499 = c[0]; Value C7_54500 = c[1]; Value wide4_54501 = c[2]; 
Value D11_54502 = ({ const Value t107790[] = {i_54499, C7_54500}; call(G.chief_236, undefined, t107790, uint32_t(2)); }); Value l_54503 = ({ const Value t107794 = ({ const Value t107792 = ({ const Value t107791[] = {i_54499}; call(G.norm_225, undefined, t107791, uint32_t(1)); }); ({ const Value t107793[] = {Value(function(w7727, "", 1, {}, 2))}; invoke(t107792, NM(70), SITE(71368), t107793, uint32_t(1)); }); }); ({ const Value t107795[] = {Value(function(w7728, "", 1, {}, 2))}; invoke(t107794, NM(16), SITE(71369), t107795, uint32_t(1)); }); }); Value a2_54505 = f7729(l_54503, D11_54502);
return (less(Value(({ Value t107798 = element(a2_54505, 1.0); (num(t107798) - num(element(a2_54505, 0.0))); })), wide4_54501, 2) ? a2_54505 : f7729(({ const Value t107796 = l_54503; ({ const Value t107797[] = {Value(function(w7732, "", 1, {}, 2))}; invoke(t107796, NM(70), SITE(71370), t107797, uint32_t(1)); }); }), D11_54502));
}
// learn 8849
Value w7843(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_54982 = c[0]; 
Value f3_54983 = get(self, NM(177), SITE(72700));
(void)({ const Value t109130 = f3_54983; ({ const Value t109131[] = {d_54982}; invoke(t109130, NM(2), SITE(72701), t109131, uint32_t(1)); }); });
if (less(lengthOf(f3_54983, SITE(72702)), Value(5.0), 0)) {
return Value(0.0);
}
Value l_54984 = ({ const Value t109133 = ({ const Value t109132 = f3_54983; invoke(t109132, NM(74), SITE(72703), nullptr, uint32_t(0)); }); ({ const Value t109134[] = {Value(function(w7844, "", 2, {}, 2))}; invoke(t109133, NM(78), SITE(72704), t109134, uint32_t(1)); }); });
if (({ Value t109135 = lengthOf(f3_54983, SITE(72705)); less(t109135, Value(G.N_249), 1); })) {
(void)({ const Value t109136 = f3_54983; invoke(t109136, NM(224), SITE(72706), nullptr, uint32_t(0)); });
}
return element(l_54984, 1.0);
}
// taper 9619
Value w7895(const Call& c) { Globals& G = *now_; (void)c;     Value a2_55195 = c[0]; Value b_55196 = c[1]; 
return Value(((({ Value t109525 = ({ const Value t109521 = G.WIDE3_309; ({ const Value t109522[] = {a2_55195}; invoke(t109521, NM(84), SITE(72939), t109522, uint32_t(1)); }); }); !equal(t109525, ({ const Value t109523 = G.WIDE3_309; ({ const Value t109524[] = {b_55196}; invoke(t109523, NM(84), SITE(72940), t109524, uint32_t(1)); }); })); }) || (equal(a2_55195, TX(6829)) || equal(b_55196, TX(6829)))) ? 130.0 : 75.0));
}
// nose 11718
Value w8106(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56238 = c[0]; 
(void)({ Value t111545 = ({ const Value t111544[] = {listed({Value(54.0), Value(76.0), Value(3.0)}), listed({Value(84.0), Value(78.0), Value(4.0)}), listed({Value(87.0), Value(90.0), Value(6.0)}), listed({Value(58.0), Value(90.0), Value(4.0)})}; call(G.pp_444, undefined, t111544, uint32_t(4)); }); f97(P15_56238, t111545, Value(76.0), Value(90.0), Value(66.0), Value(83.0), 5.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111546 = P15_56238; ({ const Value t111547[] = {TX(143), ({ const Value t111548[] = {listed({Value(80.0), Value(78.0), Value(2.0)}), listed({Value(88.0), Value(80.0), Value(2.0)}), listed({Value(87.4), Value(90.0), Value(3.0)}), listed({Value(81.0), Value(90.0), Value(2.0)})}; call(G.pp_444, undefined, t111548, uint32_t(4)); })}; invoke(t111546, NM(133), SITE(74046), t111547, uint32_t(2)); }); });
Value d_56239 = ({ const Value t111549[] = {Value(70.0), Value(45.0), Value(88.0), Value(50.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t111549, uint32_t(7)); });
(void)({ const Value t111550[] = {P15_56238, d_56239, Value(70.0), Value(88.0)}; call(G.hole_470, undefined, t111550, uint32_t(4)); });
(void)({ const Value t111551[] = {P15_56238, Value(72.0), Value(87.0), Value(3.0), Value(44.0), Value(49.0), TX(152), Value(0.6), Value(1.4)}; call(G.slats_469, undefined, t111551, uint32_t(9)); });
(void)({ const Value t111552 = P15_56238; ({ const Value t111553[] = {d_56239, Value(1.1), TX(152), Value(0.7)}; invoke(t111552, NM(117), SITE(74047), t111553, uint32_t(4)); }); });
(void)({ const Value t111554 = P15_56238; ({ const Value t111555[] = {({ const Value t111556[] = {Value(35.0), Value(42.0), Value(45.0), Value(48.0), Value(4.0)}; call(G.pan_447, undefined, t111556, uint32_t(5)); }), TX(128), Value(0.8)}; invoke(t111554, NM(116), SITE(74048), t111555, uint32_t(3)); }); });
(void)({ const Value t111557 = P15_56238; ({ const Value t111558[] = {({ const Value t111559[] = {Value(74.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t111559, uint32_t(4)); }), TX(70)}; invoke(t111557, NM(129), SITE(74049), t111558, uint32_t(2)); }); });
(void)f107(P15_56238, 74.0, 52.0, 4.2);
return undefined;
}
// face 12751
Value w8180(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56421 = c[0]; 
(void)({ const Value t112665 = P15_56421; ({ const Value t112666[] = {({ const Value t112667[] = {Value((-86.0)), Value(58.0), Value(86.0), Value(64.0)}; call(G.bx3_445, undefined, t112667, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t112665, NM(116), SITE(74369), t112666, uint32_t(3)); }); });
return undefined;
}
// back 14219
Value w8290(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56669 = c[0]; 
(void)f117(P15_56669, 117.0, 114.0, 364.0, made(SHAPE(1419), {listed({Value(92.0)}), Value(4.0), Value(30.0)}));
(void)({ const Value t114123[] = {P15_56669, ({ const Value t114124[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx3_445, undefined, t114124, uint32_t(5)); }), Value(function(w8291, "", 0, {P15_56669}, 2))}; call(G.inside3_452, undefined, t114123, uint32_t(3)); });
(void)({ const Value t114125 = P15_56669; ({ const Value t114126[] = {({ const Value t114127[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx3_445, undefined, t114127, uint32_t(5)); }), Value(2.4), TX(116), Value(0.9)}; invoke(t114125, NM(117), SITE(74798), t114126, uint32_t(4)); }); });
(void)({ const Value t114128 = P15_56669; ({ const Value t114129[] = {TX(7117), Value(1.4), TX(70), Value(0.7)}; invoke(t114128, NM(117), SITE(74799), t114129, uint32_t(4)); }); });
{ double x_56677 = 10.0;
for (; (x_56677 < 120.0); (void)(x_56677 = (x_56677 + 20.0))) {
(void)({ const Value t114131 = P15_56669; ({ const Value t114132[] = {({ const Value t114133[] = {Value(x_56677), Value(368.0), Value(2.6)}; call(G.ov3_446, undefined, t114133, uint32_t(3)); }), TX(149)}; invoke(t114131, NM(129), SITE(74800), t114132, uint32_t(2)); }); });
} }
{ double y_56678 = 122.0;
for (; (y_56678 < 360.0); (void)(y_56678 = (y_56678 + 20.0))) {
(void)({ const Value t114135 = P15_56669; ({ const Value t114136[] = {({ const Value t114137[] = {Value(120.6), Value(y_56678), Value(2.2)}; call(G.ov3_446, undefined, t114137, uint32_t(3)); }), TX(149)}; invoke(t114135, NM(129), SITE(74801), t114136, uint32_t(2)); }); });
} }
Value d_56670 = ({ const Value t114138[] = {Value((-122.0)), Value(62.0), Value(122.0), Value(108.0), Value(3.0)}; call(G.bx3_445, undefined, t114138, uint32_t(5)); });
(void)({ const Value t114139 = P15_56669; ({ const Value t114140[] = {d_56670, TX(116)}; invoke(t114139, NM(116), SITE(74802), t114140, uint32_t(2)); }); });
(void)({ const Value t114141 = P15_56669; ({ const Value t114142[] = {d_56670, Value(62.0), Value(108.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(92), Value(0.3)}), listed({Value(0.55), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t114141, NM(127), SITE(74803), t114142, uint32_t(4)); }); });
for (Walk t114143(listed({Value(58.0), Value(80.0), Value(102.0)})); t114143.next();) { Value x_56679 = t114143.now();
(void)f96(P15_56669, (equal(x_56679, Value(58.0)) ? TX(144) : (equal(x_56679, Value(80.0)) ? TX(143) : TX(60))), x_56679, 86.0, 8.4, TX(119), undefined);
}
{ double x_56680 = 10.0;
for (; (x_56680 < 120.0); (void)(x_56680 = (x_56680 + 16.0))) {
(void)({ const Value t114145 = P15_56669; ({ const Value t114146[] = {({ const Value t114147[] = {Value(x_56680), Value(67.0), Value(2.4)}; call(G.ov3_446, undefined, t114147, uint32_t(3)); }), TX(59)}; invoke(t114145, NM(129), SITE(74804), t114146, uint32_t(2)); }); });
} }
(void)({ const Value t114148 = P15_56669; ({ const Value t114149[] = {Value(0.0), Value(86.0), Value(44.0), Value(22.0)}; invoke(t114148, NM(136), SITE(74805), t114149, uint32_t(4)); }); });
(void)({ const Value t114150 = P15_56669; ({ const Value t114151[] = {({ const Value t114152[] = {Value((-21.4)), Value(75.6), Value(21.4), Value(96.4), Value(1.0)}; call(G.bx3_445, undefined, t114152, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t114150, NM(116), SITE(74806), t114151, uint32_t(2)); }); });
Value m3_56671 = ({ const Value t114153[] = {listed({Value(72.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(62.0), Value(1.0)}), listed({Value(72.0), Value(62.0), Value(1.0)})}; call(G.pp_444, undefined, t114153, uint32_t(4)); });
(void)({ const Value t114154 = P15_56669; ({ const Value t114155[] = {m3_56671, listed({Value(150.0), Value(30.0), Value(34.0)})}; invoke(t114154, NM(129), SITE(74807), t114155, uint32_t(2)); }); });
(void)({ const Value t114156 = P15_56669; ({ const Value t114157[] = {m3_56671, Value(14.0), Value(62.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t114156, NM(135), SITE(74808), t114157, uint32_t(4)); }); });
(void)({ const Value t114158 = P15_56669; ({ const Value t114159[] = {TX(7118), Value(1.4), TX(116), Value(0.7)}; invoke(t114158, NM(128), SITE(74809), t114159, uint32_t(4)); }); });
return undefined;
}
// lid 15749
Value w8404(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56994 = c[0]; 
(void)({ const Value t115935 = P15_56994; ({ const Value t115936[] = {({ const Value t115937[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx3_445, undefined, t115937, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t115935, NM(116), SITE(75440), t115936, uint32_t(3)); }); });
return undefined;
}
// sub 19681
Value w8549(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57719 = c[0]; Value b_57720 = c[1]; 
return ({ const Value t121040[] = {a2_57719, b_57720, Value((-1.0))}; call(G.add_626, undefined, t121040, uint32_t(3)); });
}
// bezierCurveTo 23785
Value w8637(const Call& c) { (void)c;   Box* ox_57974 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57975 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57970 = c.fn->held_()[2]; const Value B14_57972 = c.fn->held_()[3]; const Value P15_57973 = c.fn->held_()[4];  Value a3_57995 = c[0]; Value b2_57996 = c[1]; Value c2_57997 = c[2]; Value d_57998 = c[3]; Value x_57999 = c[4]; Value y_58000 = c[5]; 
(void)({ Value t121584 = add(x_57999, ox_57974->v); f8634(t121584, add(y_58000, oy_57975->v), B14_57972, P15_57973); });
(void)({ const Value t121585 = p_57970; ({ const Value t121586[] = {add(a3_57995, ox_57974->v), add(b2_57996, oy_57975->v), add(c2_57997, ox_57974->v), add(d_57998, oy_57975->v), add(x_57999, ox_57974->v), add(y_58000, oy_57975->v)}; invoke(t121585, NM(338), SITE(77514), t121586, uint32_t(6)); }); });
return undefined;
}
// vent3 28291
Value w8855(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58844 = c[0]; Value x_58845 = c[1]; Value y_58846 = c[2]; Value r4_58847 = c[3]; Value t126661 = c[4]; if (t126661.undef()) t126661 = TX(119); Value rim4_58848 = t126661; 
(void)({ const Value t126662 = P15_58844; ({ const Value t126663[] = {({ const Value t126664[] = {x_58845, y_58846, r4_58847}; call(G.ell_805, undefined, t126664, uint32_t(3)); }), TX(70)}; invoke(t126662, NM(116), SITE(79320), t126663, uint32_t(2)); }); });
(void)({ const Value t126665 = P15_58844; ({ const Value t126666[] = {({ const Value t126667[] = {x_58845, y_58846, r4_58847}; call(G.ell_805, undefined, t126667, uint32_t(3)); }), Value(1.0), rim4_58848, Value(1.0)}; invoke(t126665, NM(117), SITE(79321), t126666, uint32_t(4)); }); });
for (Walk t126668(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t126668.next();) { Value q2_58849 = t126668.now();
(void)({ const Value t126669 = P15_58844; ({ const Value t126670[] = {glue({TX(89), Value(((num(x_58845) - (num(r4_58847) * std::sqrt((1.0 - (num(q2_58849) * num(q2_58849)))))) + 0.8)), TX(1), add(y_58846, Value((num(q2_58849) * num(r4_58847)))), TX(69), Value((num(add(x_58845, Value((num(r4_58847) * std::sqrt((1.0 - (num(q2_58849) * num(q2_58849)))))))) - 0.8)), TX(1), add(y_58846, Value((num(q2_58849) * num(r4_58847))))}), Value(0.6), TX(129), Value(0.6)}; invoke(t126669, NM(117), SITE(79322), t126670, uint32_t(4)); }); });
}
(void)({ const Value t126671 = P15_58844; ({ const Value t126672[] = {glue({TX(89), x_58845, TX(1), Value(((num(y_58846) - num(r4_58847)) + 1.0)), TX(2726), Value(((2.0 * num(r4_58847)) - 2.0))}), Value(0.6), TX(129), Value(0.6)}; invoke(t126671, NM(117), SITE(79323), t126672, uint32_t(4)); }); });
return undefined;
}
// dash 28745
Value w8871(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58938 = c[0]; 
(void)({ const Value t127377 = P15_58938; ({ const Value t127378[] = {TX(9156), listed({Value(38.0), Value(42.0), Value(50.0)})}; invoke(t127377, NM(116), SITE(79616), t127378, uint32_t(2)); }); });
(void)({ const Value t127379 = P15_58938; ({ const Value t127380[] = {TX(9157), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(118.0)}), Value(0.7)})})}; invoke(t127379, NM(127), SITE(79617), t127380, uint32_t(4)); }); });
(void)({ const Value t127381 = P15_58938; ({ const Value t127382[] = {TX(9158), listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t127381, NM(116), SITE(79618), t127382, uint32_t(2)); }); });
(void)({ const Value t127383 = P15_58938; ({ const Value t127384[] = {TX(9159), Value(0.6), TX(70), Value(0.7)}; invoke(t127383, NM(117), SITE(79619), t127384, uint32_t(4)); }); });
(void)({ const Value t127385 = P15_58938; ({ const Value t127386[] = {TX(9160), TX(70)}; invoke(t127385, NM(116), SITE(79620), t127386, uint32_t(2)); }); });
(void)({ const Value t127387 = P15_58938; ({ const Value t127388[] = {TX(9161), Value(0.6), listed({Value(84.0), Value(91.0), Value(102.0)}), Value(0.7)}; invoke(t127387, NM(117), SITE(79621), t127388, uint32_t(4)); }); });
(void)({ const Value t127389[] = {P15_58938, Value((-33.0)), Value((-28.6)), Value(10.0), Value(8.0), Value(4.0)}; call(G.slats2_832, undefined, t127389, uint32_t(6)); });
(void)({ const Value t127390[] = {P15_58938, Value(31.6), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_832, undefined, t127390, uint32_t(6)); });
(void)({ const Value t127391[] = {P15_58938, Value(46.0), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_832, undefined, t127391, uint32_t(6)); });
for (Walk t127392(listed({Value(27.6), Value(33.0), Value(38.6), Value(44.4), Value(50.0)})); t127392.next();) { Value x_58939 = t127392.now();
(void)({ const Value t127393 = P15_58938; ({ const Value t127394[] = {({ const Value t127395[] = {x_58939, Value((-32.6)), Value(4.8), Value(3.0), Value(0.6)}; call(G.box5_806, undefined, t127395, uint32_t(5)); }), TX(70), Value(0.75)}; invoke(t127393, NM(116), SITE(79622), t127394, uint32_t(3)); }); });
}
(void)({ const Value t127396 = P15_58938; ({ const Value t127397[] = {TX(9162), TX(59)}; invoke(t127396, NM(116), SITE(79623), t127397, uint32_t(2)); }); });
(void)({ const Value t127398 = P15_58938; ({ const Value t127399[] = {TX(9163), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t127398, NM(116), SITE(79624), t127399, uint32_t(2)); }); });
(void)({ const Value t127400 = P15_58938; ({ const Value t127401[] = {({ const Value t127402[] = {Value(39.0), Value((-42.0)), Value(19.0), Value(4.4), Value(0.6)}; call(G.box5_806, undefined, t127402, uint32_t(5)); }), TX(70)}; invoke(t127400, NM(116), SITE(79625), t127401, uint32_t(2)); }); });
(void)({ const Value t127403 = P15_58938; ({ const Value t127404[] = {({ const Value t127405[] = {Value(39.0), Value((-48.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box5_806, undefined, t127405, uint32_t(5)); }), TX(70)}; invoke(t127403, NM(116), SITE(79626), t127404, uint32_t(2)); }); });
(void)({ const Value t127406 = P15_58938; ({ const Value t127407[] = {({ const Value t127408[] = {Value(39.0), Value((-47.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t127408, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t127406, NM(116), SITE(79627), t127407, uint32_t(2)); }); });
(void)({ const Value t127409 = P15_58938; ({ const Value t127410[] = {({ const Value t127411[] = {Value(39.0), Value((-55.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box5_806, undefined, t127411, uint32_t(5)); }), TX(70)}; invoke(t127409, NM(116), SITE(79628), t127410, uint32_t(2)); }); });
(void)({ const Value t127412 = P15_58938; ({ const Value t127413[] = {({ const Value t127414[] = {Value(39.0), Value((-54.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t127414, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t127412, NM(116), SITE(79629), t127413, uint32_t(2)); }); });
(void)({ const Value t127415 = P15_58938; ({ const Value t127416[] = {TX(9164), Value(0.5), TX(70), Value(0.5)}; invoke(t127415, NM(117), SITE(79630), t127416, uint32_t(4)); }); });
(void)({ const Value t127417[] = {P15_58938, Value(73.6), Value((-26.4)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_832, undefined, t127417, uint32_t(6)); });
(void)({ const Value t127418 = P15_58938; ({ const Value t127419[] = {TX(9165), Value(0.4), TX(70), Value(0.5)}; invoke(t127418, NM(117), SITE(79631), t127419, uint32_t(4)); }); });
(void)({ const Value t127420 = P15_58938; ({ const Value t127421[] = {({ const Value t127422[] = {Value(68.0), Value((-47.4)), Value(6.0), Value(1.8), Value(0.6)}; call(G.box5_806, undefined, t127422, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t127420, NM(116), SITE(79632), t127421, uint32_t(3)); }); });
(void)({ const Value t127423[] = {P15_58938, Value(51.0), Value(20.0)}; call(G.mirror_811, undefined, t127423, uint32_t(3)); });
return undefined;
}
// dim15 29569
Value f8903(Value d_59109, double y02_59110, double y12_59111, Value s2_59112, Value P15_59103) { 
return ({ const Value t128881 = P15_59103; ({ const Value t128882[] = {d_59109, Value(y02_59110), Value(y12_59111), ({ const Value t128883 = s2_59112; ({ const Value t128884[] = {Value(function(w8904, "", 1, {}, 2))}; invoke(t128883, NM(16), SITE(80222), t128884, uint32_t(1)); }); })}; invoke(t128881, NM(127), SITE(80223), t128882, uint32_t(4)); }); });
}
// sec3 29774
Value w8916(const Call& c) { (void)c;     Value p_59196 = c[0]; 
return ({ const Value t129143 = p_59196; ({ const Value t129144[] = {Value(function(w8917, "", 1, {}, 2))}; invoke(t129143, NM(16), SITE(80321), t129144, uint32_t(1)); }); });
}
// draw 30288
Value w8948(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59344 = c[0]; 
(void)({ const Value t130072[] = {P15_59344, Value(19.0), Value(3.2), listed({Value(34.0), Value(35.0), Value(37.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}; call(G.rim2_848, undefined, t130072, uint32_t(5)); });
(void)({ const Value t130073 = P15_59344; ({ const Value t130074[] = {TX(9721), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t130073, NM(128), SITE(80680), t130074, uint32_t(4)); }); });
(void)({ const Value t130075 = P15_59344; ({ const Value t130076[] = {TX(9722), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t130075, NM(128), SITE(80681), t130076, uint32_t(4)); }); });
(void)({ const Value t130077 = P15_59344; ({ const Value t130078[] = {TX(9723), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t130077, NM(129), SITE(80682), t130078, uint32_t(2)); }); });
(void)({ const Value t130079 = P15_59344; ({ const Value t130080[] = {TX(9724), Value(0.45), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t130079, NM(128), SITE(80683), t130080, uint32_t(4)); }); });
(void)({ const Value t130081 = P15_59344; ({ const Value t130082[] = {TX(9725), Value(0.4), TX(70), Value(0.9)}; invoke(t130081, NM(128), SITE(80684), t130082, uint32_t(4)); }); });
(void)({ const Value t130083 = P15_59344; ({ const Value t130084[] = {TX(9726), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t130083, NM(116), SITE(80685), t130084, uint32_t(2)); }); });
Value h4_59345 = TX(9727);
(void)({ const Value t130085 = P15_59344; ({ const Value t130086[] = {h4_59345, Value((-13.4)), Value(6.8), listed({listed({Value(0.0), listed({Value(27.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)})})})}; invoke(t130085, NM(127), SITE(80686), t130086, uint32_t(4)); }); });
(void)({ const Value t130087 = P15_59344; ({ const Value t130088[] = {h4_59345, Value(0.4), TX(70), Value(0.9)}; invoke(t130087, NM(117), SITE(80687), t130088, uint32_t(4)); }); });
(void)({ const Value t130089 = P15_59344; ({ const Value t130090[] = {({ const Value t130091[] = {Value(0.0), Value(1.2), Value(4.8)}; call(G.el_838, undefined, t130091, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t130089, NM(116), SITE(80688), t130090, uint32_t(2)); }); });
(void)({ const Value t130092 = P15_59344; ({ const Value t130093[] = {({ const Value t130094[] = {Value(0.0), Value(1.2), Value(3.4)}; call(G.el_838, undefined, t130094, uint32_t(3)); }), TX(128)}; invoke(t130092, NM(116), SITE(80689), t130093, uint32_t(2)); }); });
(void)({ const Value t130095 = P15_59344; ({ const Value t130096[] = {({ const Value t130097[] = {Value(0.0), Value(1.2), Value(2.7)}; call(G.el_838, undefined, t130097, uint32_t(3)); }), TX(70)}; invoke(t130095, NM(116), SITE(80690), t130096, uint32_t(2)); }); });
return undefined;
}
// mesh 31577
Value w9001(const Call& c) { (void)c;     Value P15_59662 = c[0]; Value x02_59663 = c[1]; Value x12_59664 = c[2]; Value y02_59665 = c[3]; Value y12_59666 = c[4]; Value t132203 = c[5]; if (t132203.undef()) t132203 = Value(3.0); Value n3_59667 = t132203; Value t132204 = c[6]; if (t132204.undef()) t132204 = listed({Value(84.0), Value(90.0), Value(94.0)}); Value col_59668 = t132204; Value t132205 = c[7]; if (t132205.undef()) t132205 = Value(0.55); Value a2_59669 = t132205; 
{ Box* x_59670 = box(Value((num(x02_59663) - (num(y12_59666) - num(y02_59665)))));
for (bool t132206 = false;; t132206 = true) { if (t132206) { x_59670 = box(x_59670->v); (void)(x_59670->v = add(x_59670->v, n3_59667));
 } if (!less(x_59670->v, x12_59664, 0)) break;
{

(void)f9002(y02_59665, y12_59666, x02_59663, x_59670, y12_59666, y02_59665, x12_59664, P15_59662, col_59668, a2_59669);
(void)f9002(y12_59666, y02_59665, x02_59663, x_59670, y12_59666, y02_59665, x12_59664, P15_59662, col_59668, a2_59669);
}
} }
return undefined;
}
// scales 31602
Value w9004(const Call& c) { (void)c;     Value P15_59683 = c[0]; Value d_59684 = c[1]; Value x02_59685 = c[2]; Value x12_59686 = c[3]; Value y02_59687 = c[4]; Value y12_59688 = c[5]; Value w_59689 = c[6]; Value h4_59690 = c[7]; Value col_59691 = c[8]; Value t132222 = c[9]; if (t132222.undef()) t132222 = Value(0.8); Value a2_59692 = t132222; 
Value c2_59693 = get(P15_59683, NM(186), SITE(81514));
(void)({ const Value t132223 = c2_59693; invoke(t132223, NM(35), SITE(81515), nullptr, uint32_t(0)); });
(void)({ const Value t132224 = c2_59693; ({ const Value t132225[] = {({ const Value t132226[] = {d_59684}; construct(global(NM(274), SITE(81516)), t132226, uint32_t(1)); })}; invoke(t132224, NM(121), SITE(81517), t132225, uint32_t(1)); }); });
{ Value y_59694 = y02_59687; double i_59695 = 0.0;
for (; less(y_59694, y12_59688, 0); (void)(y_59694 = add(y_59694, h4_59690)), (i_59695 = (i_59695 + 1.0))) {
{ Value x_59696 = Value((num(x02_59685) - ((Jmod(i_59695, 2.0) * num(w_59689)) / 2.0)));
for (; less(x_59696, x12_59686, 0); (void)(x_59696 = add(x_59696, w_59689))) {
(void)({ const Value t132229 = P15_59683; ({ const Value t132230[] = {glue({TX(89), x_59696, TX(1), ({ Value t132231 = y_59694; add(t132231, Value((num(h4_59690) * 0.5))); }), TX(90), ({ Value t132232 = x_59696; add(t132232, Value((num(w_59689) * 0.5))); }), TX(1), Value(({ Value t132233 = y_59694; (num(t132233) - (num(h4_59690) * 0.55)); })), TX(67), add(x_59696, w_59689), TX(1), ({ Value t132234 = y_59694; add(t132234, Value((num(h4_59690) * 0.5))); })}), Value(0.55), col_59691, a2_59692}; invoke(t132229, NM(117), SITE(81518), t132230, uint32_t(4)); }); });
} }
} }
(void)({ const Value t132235 = c2_59693; invoke(t132235, NM(40), SITE(81519), nullptr, uint32_t(0)); });
return undefined;
}
// bonnet 34764
Value w9117(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60474 = c[0]; 
Value N8_60475 = ({ const Value t138062[] = {TX(11244)}; call(G.shut_739, undefined, t138062, uint32_t(1)); });
(void)({ const Value t138063 = P15_60474; ({ const Value t138064[] = {N8_60475, TX(120)}; invoke(t138063, NM(116), SITE(83675), t138064, uint32_t(2)); }); });
(void)({ const Value t138065 = P15_60474; ({ const Value t138066[] = {N8_60475, Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.36)})})}; invoke(t138065, NM(127), SITE(83676), t138066, uint32_t(4)); }); });
(void)({ const Value t138067 = P15_60474; ({ const Value t138068[] = {({ const Value t138069[] = {TX(11245)}; call(G.run2_740, undefined, t138069, uint32_t(1)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t138067, NM(117), SITE(83677), t138068, uint32_t(4)); }); });
for (Walk t138070(listed({Value((-92.0)), Value(32.0)})); t138070.next();) { Value x_60476 = t138070.now();
{
(void)({ const Value t138071 = P15_60474; ({ const Value t138072[] = {({ const Value t138073[] = {glue({Value((num(x_60476) - 14.0)), TX(7701), Value((num(x_60476) - 8.0)), TX(11246), x_60476, TX(11247), add(x_60476, Value(8.0)), TX(11248), add(x_60476, Value(12.0)), TX(11249)})}; call(G.shut_739, undefined, t138073, uint32_t(1)); }), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138071, NM(127), SITE(83678), t138072, uint32_t(4)); }); });
{ double i_60477 = 0.0;
for (; (i_60477 < 4.0); (i_60477 = (i_60477 + 1.0))) {
(void)({ const Value t138075 = P15_60474; ({ const Value t138076[] = {glue({TX(89), Value((num(x_60476) - 7.0)), TX(1), Value(((-15.2) - (i_60477 * 1.1))), TX(69), add(x_60476, Value(7.0)), TX(1), Value(((-15.4) - (i_60477 * 1.1)))}), Value(0.4), TX(70), Value(0.55)}; invoke(t138075, NM(117), SITE(83679), t138076, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// draw 35413
Value w9178(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60851 = c[0]; Value L5_60852 = c[1]; Value X_60853 = c[2]; 
const Value t139198 = listOf(({ const Value t139197[] = {P15_60851, L5_60852, X_60853, made(SHAPE(1477), {Value(0.9), Value(0.87), Value(6.0), Value(5.0), Value(5.0)})}; call(G.gap_926, undefined, t139197, uint32_t(4)); })); Value x_60854 = element(t139198, 0.0); Value y_60855 = element(t139198, 1.0);
(void)({ const Value t139199[] = {P15_60851, ({ const Value t139200[] = {Value((num(x_60854) * 0.72)), Value(0.0), Value((num(x_60854) * 0.4)), Value((num(y_60855) - 2.0))}; call(G.between_937, undefined, t139200, uint32_t(4)); }), Value(0.0), y_60855, Value(0.1)}; call(G.raise_929, undefined, t139199, uint32_t(5)); });
(void)({ const Value t139201[] = {P15_60851, ({ const Value t139202[] = {Value((num(x_60854) * 0.72)), Value(0.0), Value((num(x_60854) * 0.4)), Value((num(y_60855) - 2.0))}; call(G.two3_935, undefined, t139202, uint32_t(4)); }), Value(0.42)}; call(G.fold_928, undefined, t139201, uint32_t(3)); });
(void)({ const Value t139203 = P15_60851; ({ const Value t139204[] = {({ const Value t139205[] = {Value(((-num(x_60854)) * 0.74)), Value(1.0), Value((num(x_60854) * 0.74)), Value(4.4), Value(1.0)}; call(G.box6_932, undefined, t139205, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t139203, NM(116), SITE(83980), t139204, uint32_t(3)); }); });
return undefined;
}
// draw 35466
Value w9187(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60892 = c[0]; Value L5_60893 = c[1]; Value X_60894 = c[2]; 
const Value t139312 = listOf(({ const Value t139311[] = {P15_60892, L5_60893, X_60894, made(SHAPE(1477), {Value(0.72), Value(0.46), Value(9.0), Value(7.0), Value(4.0)})}; call(G.gap_926, undefined, t139311, uint32_t(4)); })); Value x_60895 = element(t139312, 0.0); Value y_60896 = element(t139312, 1.0);
(void)({ const Value t139313[] = {P15_60892, Value((num(x_60895) * 1.12)), Value((num(x_60895) * 1.0)), Value(0.0), Value((num(y_60896) - 4.0)), Value(1.0), Value(8.0)}; call(G.swell_923, undefined, t139313, uint32_t(7)); });
(void)({ const Value t139314[] = {P15_60892, Value((num(({ const Value t139315[] = {Value(4.0)}; call(X_60894, undefined, t139315, uint32_t(1)); })) * 0.88)), Value((num(({ const Value t139316[] = {Value((num(L5_60893) - 24.0))}; call(X_60894, undefined, t139316, uint32_t(1)); })) * 0.74)), Value(0.0), add(L5_60893, Value(20.0)), Value(7.0), Value(25.0), made(SHAPE(1473), {Value(4.0)})}; call(G.wing2_924, undefined, t139314, uint32_t(8)); });
(void)({ const Value t139317[] = {P15_60892, Value(0.0), Value(4.0), Value(9.0), Value((num(x_60895) * 0.34)), Value(4.0), Value(false)}; call(G.slits_931, undefined, t139317, uint32_t(7)); });
Value q2_60897 = ({ const Value t139318[] = {Value((num(L5_60893) - 24.0))}; call(X_60894, undefined, t139318, uint32_t(1)); });
(void)({ const Value t139319[] = {P15_60892, Value((num(q2_60897) * 0.5)), Value((num(q2_60897) * 0.8)), Value((num(L5_60893) - 34.0)), Value((num(L5_60893) - 14.0))}; call(G.lid3_933, undefined, t139319, uint32_t(5)); });
return undefined;
}
// function 35669
Value w9223(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_61061 = c.fn->held_()[0];  const Value t139641 = listOf(c[0]); Value b_61062 = element(t139641, 0.0); Value h4_61063 = element(t139641, 1.0); Value c2_61064 = element(t139641, 2.0); 
return ({ Arr* t139642 = array(2); spread(t139642, ({ const Value t139643 = self; ({ const Value t139644[] = {b_61062, h4_61063, o_61061}; invoke(t139643, NM(81), SITE(84068), t139644, uint32_t(3)); }); })); t139642->push(c2_61064); Value{t139642}; });
}
// edge 35712
Value w9234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_61118 = c[0]; 
Value q2_61119 = get(self, NM(806), SITE(84097)); const Value t139710 = listOf(get(q2_61119, NM(191), SITE(84098))); Value uf_61120 = element(t139710, 0.0); Value vf_61121 = element(t139710, 1.0); const Value t139711 = listOf(get(q2_61119, NM(13), SITE(84099))); Value ut_61122 = element(t139711, 0.0); Value vt_61123 = element(t139711, 1.0); const Value t139713 = listOf(({ const Value t139712 = get(q2_61119, NM(62), SITE(84100)); truthy(t139712) ? t139712 : listed({Value(9.0), Value(12.0)}); })); Value wf_61124 = element(t139713, 0.0); Value wt_61125 = element(t139713, 1.0); double m3_61126 = ({ double t139714 = (num(add(vt_61123, Value(4.0))) - num(vf_61121)); (t139714 / (num(vt_61123) - num(vf_61121))); }); Value up6_61127 = listed({({ Value t139718 = ({ const Value t139715[] = {add(uf_61120, Value((num(wf_61124) / 2.0))), add(ut_61122, Value((num(wt_61125) / 2.0))), Value(m3_61126)}; call(G.mix5_947, undefined, t139715, uint32_t(3)); }); add(t139718, Value(({ double t139717 = ({ double t139716 = (90.0 - num(vt_61123)); (t139716 * (num(ut_61122) - num(uf_61120))); }); (t139717 / (num(vt_61123) - num(vf_61121))); }))); }), Value(94.0)});
return (equal(kind3_61118, TX(1562)) ? listed({up6_61127, listed({add(uf_61120, Value((num(wf_61124) / 2.0))), vf_61121}), listed({add(uf_61120, Value((num(wf_61124) / 2.0))), Value((-120.0))})}) : ({ Arr* t139719 = array(5); t139719->push(up6_61127); t139719->push(listed({add(uf_61120, Value((num(wf_61124) / 2.0))), vf_61121})); t139719->push(listed({add(uf_61120, Value((num(wf_61124) / 2.0))), ({ const Value t139720 = self; ({ const Value t139721[] = {add(uf_61120, Value((num(wf_61124) / 2.0)))}; invoke(t139720, NM(13), SITE(84101), t139721, uint32_t(1)); }); })})); spread(t139719, ({ const Value t139723 = ({ const Value t139722[] = {get(self, NM(993), SITE(84102))}; call(G.list2_948, undefined, t139722, uint32_t(1)); }); ({ const Value t139724[] = {Value(function(w9235, "", 1, {uf_61120}, 2))}; invoke(t139723, NM(70), SITE(84103), t139724, uint32_t(1)); }); })); t139719->push(listed({element(({ const Value t139726 = ({ const Value t139725[] = {get(self, NM(993), SITE(84104))}; call(G.list2_948, undefined, t139725, uint32_t(1)); }); ({ const Value t139727[] = {Value((-1.0))}; invoke(t139726, NM(81), SITE(84105), t139727, uint32_t(1)); }); }), 0.0), Value((-120.0))})); Value{t139719}; }));
}
// door 36687
Value w9315(const Call& c) { (void)c;     Value D11_61438 = c[0]; 
(void)({ const Value t141074 = D11_61438; ({ const Value t141075[] = {({ const Value t141076 = D11_61438; ({ const Value t141077[] = {Value(0.0), Value(60.0)}; invoke(t141076, NM(1266), SITE(84789), t141077, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.6), TX(70), Value(0.34)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t141074, NM(127), SITE(84790), t141075, uint32_t(2)); }); });
Value I2_61439 = TX(11485);
(void)({ const Value t141078 = D11_61438; ({ const Value t141079[] = {I2_61439, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t141078, NM(116), SITE(84791), t141079, uint32_t(2)); }); });
(void)({ const Value t141080 = D11_61438; ({ const Value t141081[] = {I2_61439, listed({listed({Value(0.0), TX(92), Value(0.1)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t141080, NM(127), SITE(84792), t141081, uint32_t(2)); }); });
(void)({ const Value t141082 = D11_61438; ({ const Value t141083[] = {I2_61439, Value(0.5), listed({Value(160.0), Value(166.0), Value(170.0)}), Value(0.6)}; invoke(t141082, NM(48), SITE(84793), t141083, uint32_t(4)); }); });
(void)({ const Value t141084 = D11_61438; ({ const Value t141085[] = {TX(11486), Value(0.5), TX(70), Value(0.7)}; invoke(t141084, NM(117), SITE(84794), t141085, uint32_t(4)); }); });
(void)({ const Value t141086 = D11_61438; ({ const Value t141087[] = {TX(11487), Value(0.5), TX(70), Value(0.5)}; invoke(t141086, NM(117), SITE(84795), t141087, uint32_t(4)); }); });
(void)({ const Value t141088 = D11_61438; ({ const Value t141089[] = {TX(11488), Value(0.3), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}; invoke(t141088, NM(117), SITE(84796), t141089, uint32_t(4)); }); });
(void)({ const Value t141090 = D11_61438; ({ const Value t141091[] = {({ const Value t141092 = D11_61438; ({ const Value t141093[] = {Value(6.0), Value(11.0), Value(1.5)}; invoke(t141092, NM(15), SITE(84797), t141093, uint32_t(3)); }); }), TX(128), Value(1.0), Value(1.0)}; invoke(t141090, NM(116), SITE(84798), t141091, uint32_t(4)); }); });
(void)({ const Value t141094 = D11_61438; ({ const Value t141095[] = {TX(11489), Value(1.1), TX(128), Value(1.0), Value(2.0)}; invoke(t141094, NM(117), SITE(84799), t141095, uint32_t(5)); }); });
for (Walk t141096(listed({listed({Value(3.0), Value(5.0)}), listed({Value(4.0), Value(22.0)}), listed({Value(24.0), Value(24.0)}), listed({Value(44.0), Value(24.4)})})); t141096.next();) { const Value t141097 = listOf(t141096.now()); Value b_61440 = element(t141097, 0.0); Value h4_61441 = element(t141097, 1.0);
(void)({ const Value t141098 = D11_61438; ({ const Value t141099[] = {({ const Value t141100 = D11_61438; ({ const Value t141101[] = {b_61440, h4_61441, Value(0.55)}; invoke(t141100, NM(15), SITE(84800), t141101, uint32_t(3)); }); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t141098, NM(116), SITE(84801), t141099, uint32_t(2)); }); });
}
return undefined;
}
// peopleOf 37594
Value w9366(const Call& c) { Globals& G = *now_; (void)c;     Value land2_61646 = c[0]; Value type_61647 = c[1]; 
Value l_61648 = element(G.OF_984, land2_61646);
return ({ const Value t142018 = ({ const Value t142017 = ({ const Value t142016 = l_61648; !truthy(t142016) ? t142016 : element(l_61648, type_61647); }); truthy(t142017) ? t142017 : element(G.ALL_985, land2_61646); }); truthy(t142018) ? t142018 : TX(2); });
}
// th 37615
Value w9373(const Call& c) { (void)c;     Value p_61663 = c[0]; 
return ({ const Value t142040 = Value((num(p_61663) * 20.9)); ({ const Value t142041[] = {Value(2.0)}; invoke(t142040, NM(437), SITE(85276), t142041, uint32_t(1)); }); });
}
// less 38212
Value w9415(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61766 = c[0]; 
return Value((G.up_1082 ? 1.0 : Jmin(1.0, Jmax(0.0, (2.0 - ({ double t142189 = (2.0 * num(W9_61766)); (t142189 / num(get(G.S9_1060, NM(62), SITE(85402)))); }))))));
}
// constructor 38535
Value w9447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_61867 = c[0]; Value at19_61868 = c[1]; Value hole5_61869 = c[2]; 
const Value t142305 = K2_61867; needObject(t142305); Value near15_61870 = get(t142305, NM(450), SITE(85499)); Value world_61871 = get(t142305, NM(500), SITE(85500)); Value l_61872 = Value(array());
(void)({ const Value t142306 = K2_61867; set(self, NM(1195), t142306, SITE(85501)); t142306; });
(void)({ const Value t142307 = at19_61868; set(self, NM(81), t142307, SITE(85502)); t142307; });
(void)({ const Value t142310 = ({ const Value t142309 = ({ Value t142308 = G.LOOK_1096; element(t142308, get(get(world_61871, NM(104), SITE(85503)), NM(80), SITE(85504))); }); truthy(t142309) ? t142309 : G.green_1095; }); set(self, NM(256), t142310, SITE(85505)); t142310; });
for (Walk t142311(near15_61870); t142311.next();) { Value t_61881 = t142311.now();
if ((equal(get(t_61881, NM(83), SITE(85506)), TX(492)) && !truthy(get(t_61881, NM(484), SITE(85507))))) {
{
Value a2_61882 = ({ Value t142312 = get(t_61881, NM(103), SITE(85508)); add(t142312, element(G.PAVED_1025, 0.0)); }); double b_61883 = ({ Value t142313 = get(t_61881, NM(101), SITE(85509)); (num(t142313) - num(element(G.PAVED_1025, 1.0))); });
if (((less(Value(b_61883), a2_61882, 1) && (b_61883 > (num(get(K2_61867, NM(498), SITE(85510))) - 90.0))) && less(a2_61882, add(get(K2_61867, NM(499), SITE(85511)), Value(90.0)), 0))) {
(void)({ const Value t142314 = l_61872; ({ const Value t142315[] = {listed({a2_61882, Value(b_61883)})}; invoke(t142314, NM(2), SITE(85512), t142315, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t142316 = l_61872; ({ const Value t142317[] = {Value(function(w9448, "", 2, {}, 2))}; invoke(t142316, NM(78), SITE(85513), t142317, uint32_t(1)); }); });
Box* R6_61873 = box(Value(array()));
for (Walk t142318(l_61872); t142318.next();) { Value q2_61886 = t142318.now();
{
Value e2_61887 = ({ Value t142319 = R6_61873->v; element(t142319, (num(lengthOf(R6_61873->v, SITE(85514))) - 1.0)); });
if (truthy(({ const Value t142321 = e2_61887; !truthy(t142321) ? t142321 : Value(({ Value t142320 = element(q2_61886, 0.0); less(t142320, add(element(e2_61887, 1.0), Value(1.0)), 2); })); }))) {
(void)({ const double t142323 = ({ Value t142322 = element(e2_61887, 1.0); Jmax(num(t142322), num(element(q2_61886, 1.0))); }); put(e2_61887, Value(1.0), Value(t142323)); t142323; });
} else {
(void)({ const Value t142324 = R6_61873->v; ({ const Value t142325[] = {({ Arr* t142326 = array(1); spread(t142326, q2_61886); Value{t142326}; })}; invoke(t142324, NM(2), SITE(85515), t142325, uint32_t(1)); }); });
}
}
}
Value cut3_61874 = Value(function(w9449, "cut3", 2, {Value(reinterpret_cast<uint64_t>(R6_61873), 0)}, 2));
for (Walk t142327(hole5_61869); t142327.next();) { Value q2_61893 = t142327.now();
(void)({ Arr* t142328 = array(1); spread(t142328, q2_61893); const Value t142328r = call(cut3_61874, undefined, t142328->a, uint32_t(t142328->n)); keep(t142328); t142328r; });
}
for (Walk t142329(near15_61870); t142329.next();) { Value i_61894 = t142329.now();
if (equal(get(i_61894, NM(83), SITE(85516)), TX(495))) {
(void)({ const Value t142330[] = {Value((num(get(i_61894, NM(103), SITE(85517))) - 1.0)), add(get(i_61894, NM(101), SITE(85518)), Value(1.0))}; call(cut3_61874, undefined, t142330, uint32_t(2)); });
}
}
(void)({ const Value t142331 = R6_61873->v; set(self, NM(329), t142331, SITE(85519)); t142331; });
(void)({ const Value t142336 = ({ const Value t142334 = ({ const Value t142332 = near15_61870; ({ const Value t142333[] = {Value(function(w9452, "", 1, {}, 2))}; invoke(t142332, NM(70), SITE(85520), t142333, uint32_t(1)); }); }); ({ const Value t142335[] = {Value(function(w9453, "", 1, {}, 2))}; invoke(t142334, NM(16), SITE(85521), t142335, uint32_t(1)); }); }); set(self, NM(98), t142336, SITE(85522)); t142336; });
(void)({ const Value t142341 = ({ const Value t142339 = ({ const Value t142337 = near15_61870; ({ const Value t142338[] = {Value(function(w9454, "", 1, {}, 2))}; invoke(t142337, NM(70), SITE(85523), t142338, uint32_t(1)); }); }); ({ const Value t142340[] = {Value(function(w9455, "", 1, {}, 2))}; invoke(t142339, NM(16), SITE(85524), t142340, uint32_t(1)); }); }); set(self, NM(1283), t142341, SITE(85525)); t142341; });
(void)({ const Value t142342 = get(world_61871, NM(492), SITE(85526)); set(self, NM(492), t142342, SITE(85527)); t142342; });
(void)({ const Value t142343 = Value(array()); set(self, NM(876), t142343, SITE(85528)); t142343; });
(void)({ const Value t142344 = Value(array()); set(self, NM(365), t142344, SITE(85529)); t142344; });
if (truthy(lengthOf(R6_61873->v, SITE(85530)))) {
{
double k_61899 = (std::floor(({ double t142345 = (num(get(K2_61867, NM(498), SITE(85531))) - 8.0); (t142345 / G.LOT_1093); })) - 1.0); double e2_61900 = (std::ceil(({ Value t142346 = add(get(K2_61867, NM(499), SITE(85532)), Value(8.0)); (num(t142346) / G.LOT_1093); })) + 1.0);
{ double i_61901 = k_61899;
for (; (i_61901 <= e2_61900); (i_61901 = (i_61901 + 1.0))) {
{
Value p_61902 = ({ const Value t142348 = self; ({ const Value t142349[] = {Value(i_61901)}; invoke(t142348, NM(1783), SITE(85533), t142349, uint32_t(1)); }); });
if (truthy(p_61902)) {
(void)({ const Value t142350 = get(self, NM(876), SITE(85534)); ({ const Value t142351[] = {p_61902}; invoke(t142350, NM(2), SITE(85535), t142351, uint32_t(1)); }); });
}
}
} }
{ double i_61903 = (std::floor(({ Value t142353 = get(K2_61867, NM(498), SITE(85536)); (num(t142353) / G.CELL3_1094); })) - 1.0);
for (; ({ double t142355 = ({ double t142354 = i_61903; (t142354 * G.CELL3_1094); }); less(Value(t142355), get(K2_61867, NM(499), SITE(85537)), 0); }); (i_61903 = (i_61903 + 1.0))) {
{
double a2_61904 = (({ double t142356 = i_61903; (t142356 * G.CELL3_1094); }) + 6.0); double b_61905 = (a2_61904 + 23.0);
if (truthy(({ const Value t142373 = ({ const Value t142370 = ({ const Value t142364 = ({ const Value t142361 = ({ const Value t142357 = get(self, NM(329), SITE(85538)); ({ const Value t142358[] = {Value(function(w9456, "", 1, {Value(a2_61904), Value(b_61905)}, 2))}; invoke(t142357, NM(73), SITE(85539), t142358, uint32_t(1)); }); }); !truthy(t142361) ? t142361 : Value(!truthy(({ const Value t142359 = get(self, NM(98), SITE(85540)); ({ const Value t142360[] = {Value(function(w9457, "", 1, {Value(a2_61904), Value(b_61905)}, 2))}; invoke(t142359, NM(73), SITE(85541), t142360, uint32_t(1)); }); }))); }); !truthy(t142364) ? t142364 : Value(!truthy(({ const Value t142362 = get(self, NM(1283), SITE(85542)); ({ const Value t142363[] = {Value(function(w9458, "", 1, {Value(b_61905), Value(a2_61904)}, 2))}; invoke(t142362, NM(73), SITE(85543), t142363, uint32_t(1)); }); }))); }); !truthy(t142370) ? t142370 : ({ const bool t142369 = less(({ const Value t142365[] = {get(self, NM(492), SITE(85544)), Value(1421.0), Value(i_61903)}; call(G.hash_268, undefined, t142365, uint32_t(3)); }), Value(0.6), 0); t142369 ? Value(t142369) : ({ const Value t142368 = get(world_61871, NM(104), SITE(85545)); !truthy(t142368) ? t142368 : ({ const Value t142366 = K2_61867; ({ const Value t142367[] = {Value(a2_61904), Value(b_61905)}; invoke(t142366, NM(1585), SITE(85546), t142367, uint32_t(2)); }); }); }); }); }); !truthy(t142373) ? t142373 : Value(!less(get(({ const Value t142371 = world_61871; ({ const Value t142372[] = {Value(((a2_61904 + b_61905) / 2.0))}; invoke(t142371, NM(497), SITE(85547), t142372, uint32_t(1)); }); }), NM(763), SITE(85548)), Value(0.02), 1)); }))) {
(void)({ const Value t142374 = get(self, NM(365), SITE(85549)); ({ const Value t142375[] = {listed({Value(a2_61904), Value(b_61905)})}; invoke(t142374, NM(2), SITE(85550), t142375, uint32_t(1)); }); });
}
}
} }
}
}
Value M7_61875 = get(at19_61868, NM(1416), SITE(85551)); double z_61876 = ({ double t142379 = ({ Value t142377 = element(get(at19_61868, NM(529), SITE(85552)), 0.0); Value t142378 = ({ Value t142376 = get(at19_61868, NM(529), SITE(85553)); element(t142376, double(i32(num(M7_61875)) >> (u32(1.0) & 31))); }); Jmax(Jmax(num(t142377), num(t142378)), num(element(get(at19_61868, NM(529), SITE(85554)), M7_61875))); }); (t142379 - G.KERB_1088); }); double e_61877 = ({ double t142380 = (1000.0 * num(add(Value(z_61876), get(K2_61867, NM(587), SITE(85555))))); (t142380 / num(get(K2_61867, NM(116), SITE(85556)))); }); Value x02_61878 = ({ const Value t142381 = K2_61867; ({ const Value t142382[] = {get(K2_61867, NM(103), SITE(85557)), Value(z_61876)}; invoke(t142381, NM(592), SITE(85558), t142382, uint32_t(2)); }); }); double L0_61879 = (({ Value t142383 = get(K2_61867, NM(103), SITE(85559)); (num(t142383) - (((num(x02_61878) - num(get(get(K2_61867, NM(476), SITE(85560)), NM(7), SITE(85561)))) * e_61877) / 1000.0)); }) - 2.0); Value L1_61880 = add(({ Value t142384 = get(K2_61867, NM(103), SITE(85562)); add(t142384, Value((((num(get(K2_61867, NM(595), SITE(85563))) - num(x02_61878)) * e_61877) / 1000.0))); }), Value(2.0));
(void)({ const double t142385 = Jmax(L0_61879, num(get(at19_61868, NM(498), SITE(85564)))); set(self, NM(60), Value(t142385), SITE(85565)); t142385; });
(void)({ const double t142387 = Jmin(num(L1_61880), num(({ Value t142386 = get(at19_61868, NM(498), SITE(85566)); add(t142386, Value((num(M7_61875) * num(get(at19_61868, NM(1414), SITE(85567)))))); }))); set(self, NM(129), Value(t142387), SITE(85568)); t142387; });
(void)({ const Value t142390 = ({ const Value t142388 = get(self, NM(876), SITE(85569)); ({ const Value t142389[] = {Value(function(w9459, "", 1, {self}, 2))}; invoke(t142388, NM(70), SITE(85570), t142389, uint32_t(1)); }); }); set(self, NM(876), t142390, SITE(85571)); t142390; });
(void)({ const Value t142393 = ({ const Value t142391 = get(self, NM(365), SITE(85572)); ({ const Value t142392[] = {Value(function(w9460, "", 1, {self}, 2))}; invoke(t142391, NM(70), SITE(85573), t142392, uint32_t(1)); }); }); set(self, NM(365), t142393, SITE(85574)); t142393; });
(void)({ const Value t142396 = ({ const Value t142394 = get(self, NM(876), SITE(85575)); ({ const Value t142395[] = {Value(function(w9461, "", 1, {}, 2))}; invoke(t142394, NM(73), SITE(85576), t142395, uint32_t(1)); }); }); set(self, NM(211), t142396, SITE(85577)); t142396; });
return self;
}
// function 39104
Value w9526(const Call& c) { (void)c;   const Value c2_62276 = c.fn->held_()[0];  const Value t143009 = listOf(c[0]); Value x_62278 = element(t143009, 0.0); Value y_62279 = element(t143009, 1.0); Value i_62280 = c[1]; 
return (truthy(i_62280) ? ({ const Value t143010 = c2_62276; ({ const Value t143011[] = {x_62278, y_62279}; invoke(t143010, NM(276), SITE(86020), t143011, uint32_t(2)); }); }) : ({ const Value t143012 = c2_62276; ({ const Value t143013[] = {x_62278, y_62279}; invoke(t143012, NM(326), SITE(86021), t143013, uint32_t(2)); }); }));
}
// parse 39347
Value w9538(const Call& c) { Globals& G = *now_; (void)c;     Value f3_62308 = c[0]; 
if (!equal(Value(kindOf(f3_62308)), TX(523))) {
return listed({null, Value((truthy(({ const Value t143042 = f3_62308; !truthy(t143042) ? t143042 : ({ const Value t143041 = get(f3_62308, NM(211), SITE(86044)); truthy(t143041) ? t143041 : ({ const Value t143039 = G.SOFT_1141; ({ const Value t143040[] = {f3_62308}; invoke(t143039, NM(84), SITE(86045), t143040, uint32_t(1)); }); }); }); })) ? 0.0 : 1.0))});
}
if (equal(element(f3_62308, 0.0), TX(1788))) {
return listed({({ const Value t143043 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t143044[] = {Value(function(w9539, "", 1, {f3_62308}, 2))}; invoke(t143043, NM(16), SITE(86046), t143044, uint32_t(1)); }); }), Value((less(lengthOf(f3_62308, SITE(86049)), Value(7.0), 1) ? (num(({ const Value t143045[] = {({ const Value t143046 = f3_62308; ({ const Value t143047[] = {Value(7.0), Value(9.0)}; invoke(t143046, NM(74), SITE(86048), t143047, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(86047)), undefined, t143045, uint32_t(2)); })) / 255.0) : 1.0))});
}
Value q2_62309 = ({ const Value t143054 = ({ const Value t143052 = ({ const Value t143048 = f3_62308; ({ const Value t143049[] = {add(({ const Value t143050 = f3_62308; ({ const Value t143051[] = {TX(251)}; invoke(t143050, NM(229), SITE(86050), t143051, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t143048, NM(74), SITE(86051), t143049, uint32_t(2)); }); }); ({ const Value t143053[] = {TX(1)}; invoke(t143052, NM(20), SITE(86052), t143053, uint32_t(1)); }); }); ({ const Value t143055[] = {global(NM(305), SITE(86053))}; invoke(t143054, NM(16), SITE(86054), t143055, uint32_t(1)); }); });
return listed({({ const Value t143056 = q2_62309; ({ const Value t143057[] = {Value(0.0), Value(3.0)}; invoke(t143056, NM(74), SITE(86055), t143057, uint32_t(2)); }); }), ({ const Value t143058 = element(q2_62309, 3.0); !t143058.none() ? t143058 : Value(1.0); })});
}
// wake 40772
Value w9608(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62723 = c[0]; Value x_62724 = c[1]; Value y_62725 = c[2]; Value m3_62726 = c[3]; Value dir_62727 = c[4]; Value n3_62728 = c[5]; 
const Value t144038 = K2_62723; needObject(t144038); Value c2_62729 = get(t144038, NM(186), SITE(86776));
(void)({ const Value t144039 = c2_62729; invoke(t144039, NM(119), SITE(86777), nullptr, uint32_t(0)); });
{ double e_62730 = 0.0;
for (; (e_62730 < 3.0); (e_62730 = (e_62730 + 1.0))) {
{
(void)({ const Value t144041 = c2_62729; ({ const Value t144042[] = {x_62724, add(y_62725, Value((e_62730 * 0.9)))}; invoke(t144041, NM(326), SITE(86778), t144042, uint32_t(2)); }); });
(void)({ const Value t144043 = c2_62729; ({ const Value t144044[] = {Value((num(x_62724) - ({ double t144045 = ((num(dir_62727) * num(n3_62728)) * num(m3_62726)); (t144045 * (1.0 - (e_62730 * 0.25))); }))), ({ Value t144046 = add(y_62725, Value(0.6)); add(t144046, Value((e_62730 * 1.5))); })}; invoke(t144043, NM(276), SITE(86779), t144044, uint32_t(2)); }); });
}
} }
(void)({ const Value t144051 = ({ const Value t144047 = K2_62723; ({ const Value t144048[] = {({ const Value t144049 = K2_62723; ({ const Value t144050[] = {get(get(K2_62723, NM(207), SITE(86780)), NM(49), SITE(86781)), G.WHITE5_1189, Value((0.5 * num(get(get(K2_62723, NM(207), SITE(86782)), NM(576), SITE(86783)))))}; invoke(t144049, NM(556), SITE(86784), t144050, uint32_t(3)); }); }), Value(0.4)}; invoke(t144047, NM(555), SITE(86785), t144048, uint32_t(2)); }); }); set(c2_62729, NM(289), t144051, SITE(86786)); t144051; });
(void)({ const double t144052 = 0.8; set(c2_62729, NM(290), Value(t144052), SITE(86787)); t144052; });
(void)({ const Value t144053 = c2_62729; invoke(t144053, NM(291), SITE(86788), nullptr, uint32_t(0)); });
return undefined;
}
// over3 41636
Value w9688(const Call& c) { (void)c;     Value first4_63141 = c[0]; 
return Value(function(w9689, "", 9, {first4_63141}, 2));
}
// function 42538
Value w9826(const Call& c) { (void)c;   const Value c2_63748 = c.fn->held_()[0]; const Value K2_63739 = c.fn->held_()[1];  Value X_63758 = c[0]; Value e_63759 = c[1]; 
return ({ const Value t146729 = c2_63748; const Value t146730 = element(t146729, (truthy(e_63759) ? TX(257) : TX(258))); ({ Arr* t146731 = array(1); spread(t146731, f9825(X_63758, 57.0, 3.0, K2_63739)); const Value t146731r = call(t146730, t146729, t146731->a, uint32_t(t146731->n)); keep(t146731); t146731r; }); });
}
// loop 42647
Value w9837(const Call& c) { (void)c;     Value K2_63797 = c[0]; Value i_63798 = c[1]; Value reach9_63799 = c[2]; Value speed_63800 = c[3]; Value t146798 = c[4]; if (t146798.undef()) t146798 = Value(0.0); Value ph_63801 = t146798; 
double T6_63802 = ((num(reach9_63799) * 2.0) / num(speed_63800)); double u_63803 = Jmod(num(add(Value((num(get(K2_63797, NM(502), SITE(88493))) / T6_63802)), ph_63801)), 2.0); double go4_63804 = ((u_63803 < 1.0) ? u_63803 : (2.0 - u_63803));
return made(SHAPE(1517), {Value((((go4_63804 - 0.5) * 2.0) * num(reach9_63799))), Value(((u_63803 < 1.0) ? 1.0 : (-1.0))), Value(((go4_63804 * num(reach9_63799)) * 2.0))});
}
// villagers 44055
Value w9932(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64438 = c[0]; Value q2_64439 = c[1]; Value T6_64440 = c[2]; 
(void)({ const Value t148640 = K2_64438; ({ const Value t148641[] = {q2_64439, Value(45.0), Value(1.25), ({ Obj* t148642 = object(3); copyInto(t148642, ({ const Value t148643 = K2_64438; ({ const Value t148644[] = {get(q2_64439, NM(495), SITE(89844))}; invoke(t148643, NM(631), SITE(89845), t148644, uint32_t(1)); }); })); t148642->put(NM(297), Value((less(get(K2_64438, NM(613), SITE(89847)), Value(0.4), 1) ? 3.0 : (less(({ const Value t148645 = T6_64440; ({ const Value t148646[] = {Value(3.0)}; invoke(t148645, NM(61), SITE(89846), t148646, uint32_t(1)); }); }), Value(0.3), 0) ? 2.0 : 0.0)))); t148642->put(NM(469), ({ Value t148647 = G.HATS_1355; element(t148647, Jmod(std::fabs(num(get(q2_64439, NM(495), SITE(89848)))), 5.0)); })); Value{t148642}; }), (less(({ const Value t148648 = T6_64440; ({ const Value t148649[] = {Value(4.0)}; invoke(t148648, NM(61), SITE(89849), t148649, uint32_t(1)); }); }), Value(0.3), 0) ? TX(966) : null), (less(({ const Value t148652 = T6_64440; ({ const Value t148653[] = {Value(5.0)}; invoke(t148652, NM(61), SITE(89852), t148653, uint32_t(1)); }); }), Value(0.5), 0) ? ({ const Value t148650 = K2_64438; ({ const Value t148651[] = {add(get(q2_64439, NM(495), SITE(89850)), Value(9.0))}; invoke(t148650, NM(631), SITE(89851), t148651, uint32_t(1)); }); }) : null)}; invoke(t148640, NM(1598), SITE(89853), t148641, uint32_t(6)); }); });
if (less(({ const Value t148654 = T6_64440; ({ const Value t148655[] = {Value(6.0)}; invoke(t148654, NM(61), SITE(89854), t148655, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t148656 = K2_64438; ({ const Value t148657[] = {add(get(q2_64439, NM(103), SITE(89855)), Value(7.0)), get(q2_64439, NM(493), SITE(89856)), ({ Obj* t148658 = object(3); copyInto(t148658, ({ const Value t148659 = K2_64438; ({ const Value t148660[] = {add(get(q2_64439, NM(495), SITE(89857)), Value(4.0))}; invoke(t148659, NM(631), SITE(89858), t148660, uint32_t(1)); }); })); t148658->put(NM(361), TX(500)); t148658->put(NM(370), Value((-1.0))); Value{t148658}; })}; invoke(t148656, NM(505), SITE(89859), t148657, uint32_t(3)); }); });
(void)({ const Value t148661 = K2_64438; ({ const Value t148662[] = {add(get(q2_64439, NM(103), SITE(89860)), Value(8.1)), get(q2_64439, NM(493), SITE(89861)), ({ Obj* t148663 = object(3); copyInto(t148663, ({ const Value t148664 = K2_64438; ({ const Value t148665[] = {add(get(q2_64439, NM(495), SITE(89862)), Value(5.0))}; invoke(t148664, NM(631), SITE(89863), t148665, uint32_t(1)); }); })); t148663->put(NM(361), TX(498)); t148663->put(NM(370), Value((-1.0))); Value{t148663}; })}; invoke(t148661, NM(505), SITE(89864), t148662, uint32_t(3)); }); });
}
return undefined;
}
// fairycastle 45140
Value w9988(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64911 = c[0]; Value i_64912 = c[1]; Value T6_64913 = c[2]; 
Value B14_64914 = f477(K2_64911, T6_64913, made(SHAPE(963), {Value(1.25)}));
(void)({ const Value t150134[] = {K2_64911, B14_64914, Value(190.0), Value(44.0), get(i_64912, NM(492), SITE(90861))}; call(G.skirt_1377, undefined, t150134, uint32_t(5)); });
Value P15_64915 = f477(K2_64911, T6_64913, made(SHAPE(1564), {Value(1.25), Value(44.0), Value((less(({ const Value t150135 = T6_64913; ({ const Value t150136[] = {Value(1.0)}; invoke(t150135, NM(61), SITE(90862), t150136, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_64916 = listed({Value(222.0), Value(220.0), Value(212.0)}); Value s2_64917 = listed({Value(92.0), Value(108.0), Value(132.0)});
(void)({ const Value t150137 = P15_64915; ({ const Value t150138[] = {listed({listed({Value((-88.0)), Value((-30.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-52.0)), Value(19.0)}), listed({Value((-40.0)), Value(24.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(70.0), Value((-2.0))}), listed({Value(96.0), Value((-32.0))})}), listed({Value(126.0), Value(122.0), Value(112.0)})}; invoke(t150137, NM(562), SITE(90863), t150138, uint32_t(2)); }); });
(void)({ const Value t150139 = P15_64915; ({ const Value t150140[] = {listed({listed({Value(20.0), Value(25.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(96.0), Value((-32.0))}), listed({Value(30.0), Value((-20.0))})}), Value(0.16)}; invoke(t150139, NM(215), SITE(90864), t150140, uint32_t(2)); }); });
for (Walk t150141(listed({listed({Value((-66.0)), Value(14.0)}), listed({Value((-56.0)), Value(18.0)}), listed({Value(62.0), Value(15.0)}), listed({Value(74.0), Value(13.0)})})); t150141.next();) { const Value t150142 = listOf(t150141.now()); Value a2_64924 = element(t150142, 0.0); Value h4_64925 = element(t150142, 1.0);
(void)({ const Value t150143 = P15_64915; ({ const Value t150144[] = {a2_64924, Value((less(a2_64924, Value(0.0), 0) ? (-2.0) : (-8.0))), h4_64925, TX(537), Value(double(i32(num(a2_64924)) & i32(3.0)))}; invoke(t150143, NM(574), SITE(90865), t150144, uint32_t(5)); }); });
}
(void)({ const Value t150145 = P15_64915; ({ const Value t150146[] = {Value((-18.0)), Value(24.0), Value(44.0), Value(27.0), w_64916}; invoke(t150145, NM(476), SITE(90866), t150146, uint32_t(5)); }); });
(void)({ const Value t150147 = P15_64915; ({ const Value t150148[] = {listed({listed({Value((-19.0)), Value(51.0)}), listed({Value((-14.0)), Value(62.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(27.0), Value(51.0)})}), ({ const Value t150149 = P15_64915; ({ const Value t150150[] = {s2_64917}; invoke(t150149, NM(565), SITE(90867), t150150, uint32_t(1)); }); })}; invoke(t150147, NM(562), SITE(90868), t150148, uint32_t(2)); }); });
(void)({ const Value t150151 = P15_64915; ({ const Value t150152[] = {Value((-15.0)), Value(28.0), Value(9.0), Value(4.0), Value(4.4), Value(5.4), Value(1.8), Value(3.0), get(i_64912, NM(492), SITE(90869)), made(SHAPE(510), {Value(1.0), Value(0.7)})}; invoke(t150151, NM(569), SITE(90870), t150152, uint32_t(10)); }); });
(void)({ const Value t150153 = P15_64915; ({ const Value t150154[] = {Value((-44.0)), Value(22.0), Value(17.0), Value(13.0), listed({Value(176.0), Value(92.0), Value(72.0)})}; invoke(t150153, NM(476), SITE(90871), t150154, uint32_t(5)); }); });
(void)({ const Value t150155 = P15_64915; ({ const Value t150156[] = {listed({listed({Value((-45.0)), Value(35.0)}), listed({Value((-35.5)), Value(42.0)}), listed({Value((-26.0)), Value(35.0)})}), ({ const Value t150157 = P15_64915; ({ const Value t150158[] = {s2_64917}; invoke(t150157, NM(565), SITE(90872), t150158, uint32_t(1)); }); })}; invoke(t150155, NM(562), SITE(90873), t150156, uint32_t(2)); }); });
(void)f9989((-28.0), 24.0, 8.6, 50.0, 17.0, P15_64915, w_64916, s2_64917);
(void)f9989(24.0, 24.0, 7.0, 31.0, 13.0, P15_64915, w_64916, s2_64917);
(void)f9989((-46.6), 22.0, 4.4, 17.0, 7.0, P15_64915, w_64916, s2_64917);
(void)f9989((-29.0), 22.0, 4.0, 16.0, 7.0, P15_64915, w_64916, s2_64917);
(void)f9989((-3.0), 48.0, 4.0, 17.0, 9.0, P15_64915, w_64916, s2_64917);
(void)({ const Value t150159 = P15_64915; ({ const Value t150160[] = {Value((-28.0)), Value(22.0), Value(11.0), Value(10.0), w_64916}; invoke(t150159, NM(476), SITE(90874), t150160, uint32_t(5)); }); });
(void)({ const Value t150161 = P15_64915; ({ const Value t150162[] = {listed({listed({Value((-46.0)), Value(22.0)}), listed({Value((-46.0)), Value(36.0)}), listed({Value((-28.0)), Value(40.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-19.0)), Value(74.0)}), listed({Value((-19.0)), Value(56.0)}), listed({Value(31.0), Value(56.0)}), listed({Value(31.0), Value(24.0)})}), Value(0.4), Value(0.1)}; invoke(t150161, NM(567), SITE(90875), t150162, uint32_t(3)); }); });
return undefined;
}
// tanks 46153
Value w10067(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65561 = c[0]; Value r4_65562 = c[1]; Value s2_65563 = c[2]; 
double n3_65564 = (3.0 + double(i32((num(({ const Value t152019[] = {Value(2.0)}; call(r4_65562, undefined, t152019, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_65565 = 0.0;
for (; (e_65565 < n3_65564); (e_65565 = (e_65565 + 1.0))) {
{
double w_65566 = (15.0 + (7.0 * num(({ const Value t152021[] = {s2_65563, Value(e_65565)}; call(G.hash_268, undefined, t152021, uint32_t(2)); })))); double a2_65567 = ((e_65565 - (n3_65564 / 2.0)) * 23.0); double h4_65568 = (11.0 + (5.0 * num(({ const Value t152022[] = {s2_65563, Value(e_65565), Value(1.0)}; call(G.hash_268, undefined, t152022, uint32_t(3)); }))));
(void)({ const Value t152023 = P15_65561; ({ const Value t152024[] = {Value(a2_65567), Value((-1.0)), Value(w_65566), Value((h4_65568 + 1.0)), ({ Value t152026 = listed({listed({Value(212.0), Value(212.0), Value(204.0)}), listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t152026, double(i32((num(({ const Value t152025[] = {s2_65563, Value(e_65565), Value(2.0)}; call(G.hash_268, undefined, t152025, uint32_t(3)); })) * 3.0)) | i32(0.0))); })}; invoke(t152023, NM(570), SITE(91966), t152024, uint32_t(5)); }); });
(void)({ const Value t152027 = P15_65561; ({ const Value t152028[] = {listed({listed({listed({Value(a2_65567), Value(h4_65568)}), listed({Value((a2_65567 + w_65566)), Value(h4_65568)})}), listed({listed({Value((a2_65567 + (w_65566 * 0.2))), Value(0.0)}), listed({Value((a2_65567 + (w_65566 * 0.7))), Value(h4_65568)})})}), get(P15_65561, NM(190), SITE(91967)), Value(0.7)}; invoke(t152027, NM(210), SITE(91968), t152028, uint32_t(3)); }); });
}
} }
(void)({ const Value t152029 = P15_65561; ({ const Value t152030[] = {listed({listed({listed({Value(((-n3_65564) * 11.5)), Value(2.0)}), listed({Value((n3_65564 * 11.5)), Value(2.0)})})}), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(1.4)}; invoke(t152029, NM(210), SITE(91969), t152030, uint32_t(3)); }); });
return undefined;
}
// function 46295
Value w10098(const Call& c) { (void)c;   const Value barns_65703 = c.fn->held_()[0]; const Value gate3_65705 = c.fn->held_()[1]; const Value pane10_65704 = c.fn->held_()[2];  const Value t152294 = listOf(c[0]); Value a2_65706 = element(t152294, 0.0); Value w_65707 = element(t152294, 1.0); Value H7_65708 = element(t152294, 2.0); Value R6_65709 = element(t152294, 3.0); Value e_65710 = c[1]; 
if (truthy(({ const Value t152295 = e_65710; !truthy(t152295) ? t152295 : barns_65703; }))) {
{
(void)({ const Value t152296 = gate3_65705; ({ const Value t152297[] = {listed({add(a2_65706, Value((num(w_65707) * 0.36))), Value(0.0), Value(Jmin(3.6, (num(w_65707) * 0.4))), Value(Jmin(3.6, (num(H7_65708) - 0.8)))})}; invoke(t152296, NM(2), SITE(92134), t152297, uint32_t(1)); }); });
if (less(w_65707, Value(10.0), 1)) {
(void)({ const Value t152298 = pane10_65704; ({ const Value t152299[] = {listed({add(a2_65706, Value((num(w_65707) * 0.74))), Value(1.6), Value(1.0), Value(0.8)}), listed({add(a2_65706, Value((num(w_65707) * 0.12))), Value(1.6), Value(1.0), Value(0.8)})}; invoke(t152298, NM(2), SITE(92135), t152299, uint32_t(2)); }); });
}
return undefined;
}
}
double n3_65711 = Jmax(2.0, Jround((num(w_65707) / 2.9))); double d_65712 = (num(w_65707) / n3_65711); double q2_65713 = double(i32((n3_65711 / 2.0)) | i32(0.0));
{ double g_65714 = 0.0;
for (; (g_65714 < n3_65711); (g_65714 = (g_65714 + 1.0))) {
{
Value u_65715 = add(a2_65706, Value((d_65712 * (g_65714 + 0.5))));
if ((g_65714 == q2_65713)) {
(void)({ const Value t152301 = gate3_65705; ({ const Value t152302[] = {listed({Value((num(u_65715) - 0.55)), Value(0.0), Value(1.1), Value(2.1)})}; invoke(t152301, NM(2), SITE(92136), t152302, uint32_t(1)); }); });
} else {
(void)({ const Value t152303 = pane10_65704; ({ const Value t152304[] = {listed({Value((num(u_65715) - 0.5)), Value(1.0), Value(1.0), Value(1.25)})}; invoke(t152303, NM(2), SITE(92137), t152304, uint32_t(1)); }); });
}
{ double b_65716 = 3.5;
for (; less(Value((b_65716 + 1.6)), H7_65708, 0); (void)(b_65716 = (b_65716 + 2.8))) {
(void)({ const Value t152306 = pane10_65704; ({ const Value t152307[] = {listed({Value((num(u_65715) - 0.5)), Value(b_65716), Value(1.0), Value(1.2)})}; invoke(t152306, NM(2), SITE(92138), t152307, uint32_t(1)); }); });
} }
}
} }
if (less(R6_65709, Value(3.6), 1)) {
(void)({ const Value t152308 = pane10_65704; ({ const Value t152309[] = {listed({Value((num(add(a2_65706, Value((num(w_65707) / 2.0)))) - 0.5)), add(H7_65708, Value(0.5)), Value(1.0), Value(1.1)})}; invoke(t152308, NM(2), SITE(92139), t152309, uint32_t(1)); }); });
}
return undefined;
}
// LEAFY 46790
Value w10126(const Call& c) { (void)c;     Value r4_65827 = c[0]; 
return (less(r4_65827, Value(0.55), 0) ? listed({TX(225), Value(8.0), Value(16.0)}) : (less(r4_65827, Value(0.72), 0) ? listed({TX(11733), Value(8.0), Value(15.0)}) : (less(r4_65827, Value(0.84), 0) ? listed({TX(1979), Value(14.0), Value(22.0)}) : listed({TX(24), Value(1.5), Value(4.0)}))));
}
// box7 49912
Value w10316(const Call& c) { Globals& G = *now_; (void)c;     Value more8_66604 = c[0]; 
return ({ Obj* t154250 = object(9); t154250->put(NM(166), Value(1.5)); t154250->put(NM(158), Value((-12.1))); t154250->put(NM(227), Value(4.0)); t154250->put(NM(129), TX(11802)); t154250->put(NM(807), G.UNDER2_1585); t154250->put(NM(117), TX(11803)); t154250->put(NM(4), G.BOG_1584); t154250->put(NM(394), listed({Value((-12.1)), Value(1.0)})); copyInto(t154250, more8_66604); Value{t154250}; });
}
// do 50786
Value w10367(const Call& c) { (void)c;   const double n3_66759 = num(c.fn->held_()[0]); const Value T6_66755 = c.fn->held_()[1];  Value q2_66763 = c[0]; 
(void)({ const double t154689 = n3_66759; set(q2_66763, NM(2958), Value(t154689), SITE(93679)); t154689; });
(void)({ const double t154690 = 0.0; set(q2_66763, NM(2959), Value(t154690), SITE(93680)); t154690; });
if (truthy(({ const Value t154694 = ({ const Value t154691 = get(T6_66755, NM(346), SITE(93681)); !truthy(t154691) ? t154691 : Value(equal(get(q2_66763, NM(776), SITE(93682)), Value(0.0))); }); !truthy(t154694) ? t154694 : Value(!truthy(get(({ const Value t154692 = get(T6_66755, NM(474), SITE(93683)); ({ const Value t154693[] = {get(q2_66763, NM(103), SITE(93684))}; invoke(t154692, NM(81), SITE(93685), t154693, uint32_t(1)); }); }), NM(720), SITE(93686)))); }))) {
(void)({ const double t154695 = n3_66759; set(q2_66763, NM(2454), Value(t154695), SITE(93687)); t154695; });
}
return undefined;
}
// wait 51283
Value w10394(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_66837 = c[0]; 
return Value((3600.0 * num(({ Value t154841 = get(q2_66837, NM(1666), SITE(93848)); add(t154841, Value(({ double t154840 = ({ Value t154838 = get(q2_66837, NM(597), SITE(93849)); (num(t154838) - num(get(q2_66837, NM(1666), SITE(93850)))); }); (t154840 * (-std::log((1.0 - (0.985 * num(({ const Value t154839 = self; invoke(t154839, NM(1383), SITE(93851), nullptr, uint32_t(0)); }))))))); }))); }))));
}
// lean 52615
Value w10525(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67551 = c[0]; Value t_67552 = c[1]; Value me_67553 = c[2]; Value W9_67554 = c[3]; Value wild3_67555 = c[4]; 
Value T6_67556 = get(self, NM(790), SITE(95699)); Value near15_67557 = ({ const Value t156625 = ({ const Value t156623 = get(T6_67556, NM(117), SITE(95700)); ({ const Value t156624[] = {Value(function(w10526, "", 1, {o_67551}, 2))}; invoke(t156623, NM(70), SITE(95701), t156624, uint32_t(1)); }); }); ({ const Value t156626[] = {Value(function(w10527, "", 2, {o_67551}, 2))}; invoke(t156625, NM(78), SITE(95702), t156626, uint32_t(1)); }); });
for (Walk t156627(near15_67557); t156627.next();) { Value q2_67561 = t156627.now();
{
Value E2_67562 = ({ const Value t156628 = self; ({ const Value t156629[] = {q2_67561, Value(2.0)}; invoke(t156628, NM(1420), SITE(95703), t156629, uint32_t(2)); }); }); Value h4_67563 = ({ const Value t156630[] = {q2_67561}; call(G.halfOf_1700, undefined, t156630, uint32_t(1)); }); Value z0_67564 = ({ const Value t156631 = self; ({ const Value t156632[] = {q2_67561}; invoke(t156631, NM(493), SITE(95704), t156632, uint32_t(1)); }); }); double side8_67565 = (less(z0_67564, ({ const Value t156633 = self; ({ const Value t156634[] = {o_67551}; invoke(t156633, NM(493), SITE(95705), t156634, uint32_t(1)); }); }), 1) ? (-1.0) : 1.0); bool out10_67566 = equal(Value(side8_67565), get(o_67551, NM(370), SITE(95706)));
if (truthy(({ const Value t156635 = wild3_67555; !truthy(t156635) ? t156635 : Value(!out10_67566); }))) {
continue;
}
for (Walk t156636((truthy(wild3_67555) ? listed({({ const Value t156637 = self; ({ const Value t156638[] = {q2_67561, Value(side8_67565)}; invoke(t156637, NM(452), SITE(95707), t156638, uint32_t(2)); }); })}) : (out10_67566 ? listed({((side8_67565 > 0.0) ? add(add(get(E2_67562, NM(319), SITE(95708)), h4_67563), Value(0.05)) : Value(((num(get(E2_67562, NM(320), SITE(95709))) - num(h4_67563)) - 0.05)))}) : (truthy(get(E2_67562, NM(763), SITE(95713))) ? listed({({ Value t156639 = get(E2_67562, NM(58), SITE(95710)); add(t156639, Value((side8_67565 * num(h4_67563)))); })}) : listed({({ Value t156640 = get(E2_67562, NM(58), SITE(95711)); add(t156640, Value((side8_67565 * num(h4_67563)))); }), Value(({ Value t156641 = get(E2_67562, NM(58), SITE(95712)); (num(t156641) - (side8_67565 * num(add(h4_67563, Value(0.2))))); }))}))))); t156636.next();) { Value to2_67567 = t156636.now();
{
if (((side8_67565 > 0.0) ? ((num(z0_67564) - num(to2_67567)) < 0.3) : ((num(to2_67567) - num(z0_67564)) < 0.3))) {
continue;
}
if (truthy(({ const Value t156644 = ({ const Value t156642 = self; ({ const Value t156643[] = {q2_67561, Value(2.4), o_67551}; invoke(t156642, NM(1186), SITE(95714), t156643, uint32_t(3)); }); }); ({ const Value t156645[] = {Value(function(w10528, "", 1, {z0_67564, to2_67567, h4_67563}, 2))}; invoke(t156644, NM(73), SITE(95715), t156645, uint32_t(1)); }); }))) {
continue;
}
Value u_67568 = ({ Value t156647; t156647 = ({ const Value t156648 = self; const Value t156649 = get(t156648, NM(2666), SITE(95716)); if (t156649.none()) goto L156646; ({ const Value t156650[] = {q2_67561}; call(t156649, t156648, t156650, uint32_t(1)); }); }); L156646: t156647; });
if (truthy(({ const Value t156654 = ({ const Value t156652 = u_67568; !truthy(t156652) ? t156652 : Value(({ Value t156651 = get(u_67568, NM(129), SITE(95717)); less(t156651, Value((Jmin(num(z0_67564), num(to2_67567)) - num(h4_67563))), 1); })); }); !truthy(t156654) ? t156654 : Value(({ Value t156653 = get(u_67568, NM(60), SITE(95718)); less(t156653, add(Value(Jmax(num(z0_67564), num(to2_67567))), h4_67563), 0); })); }))) {
continue;
}
(void)({ const Value t156655 = to2_67567; set(q2_67561, NM(224), t156655, SITE(95719)); t156655; });
Value r4_67569 = ({ const Value t156656 = self; ({ const Value t156657[] = {o_67551, t_67552, me_67553, W9_67554}; invoke(t156656, NM(208), SITE(95720), t156657, uint32_t(4)); }); });
(void)({ const Value t156658 = ({ 0.0; undefined; }); set(q2_67561, NM(224), t156658, SITE(95721)); t156658; });
if (truthy(({ const Value t156659 = r4_67569; !truthy(t156659) ? t156659 : Value(!less(get(r4_67569, NM(1069), SITE(95722)), Value(0.0), 1)); }))) {
return ({ Obj* t156660 = object(3); copyInto(t156660, r4_67569); t156660->put(NM(453), q2_67561); t156660->put(NM(428), to2_67567); Value{t156660}; });
}
}
}
}
}
return null;
}
// lane0 52785
Value w10546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_67663 = c[0]; 
Value q2_67664 = ({ const Value t156869 = get(get(self, NM(790), SITE(95910)), NM(4), SITE(95911)); ({ const Value t156870[] = {X_67663}; invoke(t156869, NM(497), SITE(95912), t156870, uint32_t(1)); }); });
return Value(({ double t156874 = ({ double t156873 = (({ Value t156872 = ({ const Value t156871[] = {q2_67664}; call(G.farOf_299, undefined, t156871, uint32_t(1)); }); (num(t156872) - num(get(q2_67664, NM(57), SITE(95913)))); }) - 1.9); (t156873 - G.OURS_289); }); (t156874 / G.LANE_288); }));
}
// ahead 52908
Value w10559(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_67719 = c[0]; Value t156992 = c[1]; if (t156992.undef()) t156992 = Value(1.0); Value secs2_67720 = t156992; 
return Value((Jmax(110.0, (std::fabs(num(v_67719)) * 6.5)) * num(secs2_67720)));
}
// back 54082
Value w10636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68264 = c[0]; Value A3_68265 = c[1]; Value gap3_68266 = c[2]; Value v_68267 = c[3]; 
if (truthy(({ const Value t158769 = ({ const Value t158766 = ({ const Value t158765 = ({ const Value t158764 = ({ const Value t158762 = self; ({ const Value t158763[] = {o_68264}; invoke(t158762, NM(159), SITE(97940), t158763, uint32_t(1)); }); }); truthy(t158764) ? t158764 : Value(less(gap3_68266, Value(1.6), 1)); }); truthy(t158765) ? t158765 : Value(less(gap3_68266, Value((-1.5)), 0)); }); truthy(t158766) ? t158766 : Value(!less(get(A3_68265, NM(158), SITE(97941)), Value(1.5), 1)); }); truthy(t158769) ? t158769 : Value(({ Value t158768 = ({ const Value t158767 = get(o_68264, NM(3064), SITE(97942)); truthy(t158767) ? t158767 : Value(0.0); }); less(t158768, Value(G.BACK_1728), 3); })); }))) {
return Value(0.0);
}
if (!less(get(o_68264, NM(3064), SITE(97943)), Value(0.0), 1)) {
({ const Value t158770 = get(self, NM(1972), SITE(97944)); const Value t158772 = get(t158770, NM(3048), SITE(97945)); const double t158773 = (num(t158772) + 1.0); set(t158770, NM(3048), Value(t158773), SITE(97946)); t158773; });
}
return Value(({ double t158774 = ((num(v_68267) * 1.15) - 0.3); Jmax(t158774, ((num(gap3_68266) - 1.6) * 2.5)); }));
}
// tires 54719
Value w10699(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_68536 = c[0]; Value s2_68537 = c[1]; Value v_68538 = c[2]; Value here3_68539 = c[3]; 
bool T6_68540 = !!truthy(get(here3_68539, NM(720), SITE(98904))); Value W9_68541 = get(self, NM(1634), SITE(98905)); bool gate3_68542 = !equal(Value(T6_68540), get(self, NM(1188), SITE(98906)));
(void)({ const bool t159640 = T6_68540; set(self, NM(1188), Value(t159640), SITE(98907)); t159640; });
if ((((equal(get(self, NM(1930), SITE(98908)), Value(1.0)) && !truthy(W9_68541)) && less(get(self, NM(143), SITE(98909)), Value((-0.3)), 1)) && !less(get(self, NM(3085), SITE(98910)), Value((-0.4)), 0))) {
{
if (less(({ const Value t159642 = add(({ const Value t159641 = get(self, NM(441), SITE(98911)); truthy(t159641) ? t159641 : Value(0.0); }), dt_68536); set(self, NM(441), t159642, SITE(98912)); t159642; }), Value(1.5), 1)) {
(void)({ const double t159643 = 0.0; set(self, NM(1930), Value(t159643), SITE(98913)); t159643; });
}
}
} else {
(void)({ const double t159644 = 0.0; set(self, NM(441), Value(t159644), SITE(98914)); t159644; });
}
if (!truthy(W9_68541)) {
return undefined;
}
Value a2_68543 = ({ const Value t159645 = self; invoke(t159645, NM(3083), SITE(98915), nullptr, uint32_t(0)); }); double d_68544 = ({ Value t159648 = ({ const Value t159646 = self; ({ const Value t159647[] = {get(W9_68541, NM(60), SITE(98916))}; invoke(t159646, NM(3086), SITE(98917), t159647, uint32_t(1)); }); }); (num(t159648) - num(get(self, NM(143), SITE(98918)))); });
if (((std::fabs(d_68544) < 0.3) && ((num(get(self, NM(1583), SITE(98919))) * d_68544) > (-0.02)))) {
{
(void)({ const Value t159649 = null; set(self, NM(1634), t159649, SITE(98920)); t159649; });
return undefined;
}
}
if ((!equal(a2_68543, get(W9_68541, NM(60), SITE(98921))) || gate3_68542)) {
return ({ const Value t159650 = self; invoke(t159650, NM(3082), SITE(98922), nullptr, uint32_t(0)); });
}
(void)({ const Value t159652 = add(({ const Value t159651 = get(W9_68541, NM(292), SITE(98923)); truthy(t159651) ? t159651 : Value(0.0); }), dt_68536); set(W9_68541, NM(292), t159652, SITE(98924)); t159652; });
if (((((num(get(self, NM(1583), SITE(98925))) * Jsign(d_68544)) > 0.12) && ((({ Value t159653 = get(self, NM(143), SITE(98926)); (num(t159653) - num(get(W9_68541, NM(123), SITE(98927)))); }) * Jsign(d_68544)) > (-0.05))) && less(get(W9_68541, NM(292), SITE(98928)), Value(6.0), 0))) {
return undefined;
}
(void)({ const Value t159654 = W9_68541; const Value t159656 = get(t159654, NM(174), SITE(98929)); const Value t159657 = add(t159656, dt_68536); set(t159654, NM(174), t159657, SITE(98930)); t159657; });
if ((less(get(W9_68541, NM(174), SITE(98931)), Value(1.5), 1) && (less(get(W9_68541, NM(174), SITE(98932)), Value(2.0), 1) || !truthy(({ const Value t159658 = get(self, NM(117), SITE(98933)); ({ const Value t159659[] = {Value(function(w10700, "", 1, {s2_68537, v_68538, self}, 2))}; invoke(t159658, NM(73), SITE(98934), t159659, uint32_t(1)); }); }))))) {
(void)({ const Value t159660 = self; invoke(t159660, NM(3082), SITE(98935), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 56074
Value w10755(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_68919 = c.fn->held_()[0];   
Value l_68920 = ({ const Value t160998 = get(self, NM(4), SITE(100633)); ({ const Value t160999[] = {Value(((num(k_68919) * 1000.0) - 260.0)), Value(((num(k_68919) * 1000.0) + 1260.0))}; invoke(t160998, NM(100), SITE(100634), t160999, uint32_t(2)); }); });
return made(SHAPE(1674), {f10756(Value(function(w10757, "", 1, {}, 2)), l_68920), f10756(Value(function(w10758, "", 1, {}, 2)), l_68920), f10756(Value(function(w10759, "", 1, {}, 2)), l_68920), f10756(Value(function(w10760, "", 1, {}, 2)), l_68920), f10756(Value(function(w10761, "", 1, {}, 2)), l_68920)});
}
// function 56141
Value w10780(const Call& c) { (void)c;   const Value k_68984 = c.fn->held_()[0];  Value v_69000 = c[0]; Value i_69001 = c[1]; 
return Value((num(v_69000) / num(element(get(k_68984, NM(168), SITE(100745)), i_69001))));
}
// cough 56576
Value w10881(const Call& c) { Globals& G = *now_; (void)c;     Value t_69483 = c[0]; 
double j_69484 = ({ Value t162025 = ({ const Value t162023[] = {Value(0.0), ({ const Value t162024[] = {Value((num(t_69483) * 11.0))}; call(G.sin3_1842, undefined, t162024, uint32_t(1)); })}; call(G.max3_1845, undefined, t162023, uint32_t(2)); }); (num(t162025) * ((Jmod(num(t_69483), 2.6) < 1.2) ? 1.0 : 0.0)); });
return made(SHAPE(1694), {Value((0.12 + (0.16 * j_69484))), listed({Value(0.13), Value(0.1)}), listed({Value(0.04), Value((-0.32))}), Value((0.3 * j_69484))});
}
// flute 56660
Value w10916(const Call& c) { Globals& G = *now_; (void)c;     Value t_69535 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.26), Value((0.12 + (0.01 * num(({ const Value t162116[] = {Value((num(t_69535) * 9.0))}; call(G.sin3_1842, undefined, t162116, uint32_t(1)); })))))}), listed({Value(0.16), Value(0.1)}), Value((0.05 * num(({ const Value t162117[] = {Value((num(t_69535) * 2.0))}; call(G.sin3_1842, undefined, t162117, uint32_t(1)); }))))});
}
// pray 56749
Value w10975(const Call& c) { Globals& G = *now_; (void)c;     Value t_69599 = c[0]; 
return made(SHAPE(1734), {Value(0.3), Value((0.9 * num(({ const Value t162226[] = {t_69599, Value(6.0), Value(2.0), Value(0.4)}; call(G.tog_1853, undefined, t162226, uint32_t(4)); })))), Value((-0.1)), listed({Value(0.3), Value((-0.34))}), listed({Value(0.28), Value((-0.36))}), listed({listed({Value((-0.16)), Value(0.01)}), listed({Value((-0.2)), Value(0.01)})}), Value(0.2)});
}
// function 57886
Value w11011(const Call& c) { Globals& G = *now_; (void)c;     Value __69718 = c[0]; Value i_69719 = c[1]; 
double x_69720 = ((-0.8) + (1.45 * num(({ const Value t162419[] = {Value(5.0), i_69719}; call(G.hash_268, undefined, t162419, uint32_t(2)); })))); double y_69721 = (0.42 + (0.58 * num(({ const Value t162420[] = {Value(6.0), i_69719}; call(G.hash_268, undefined, t162420, uint32_t(2)); })))); double r4_69722 = (0.016 + (0.05 * Jpow(num(({ const Value t162421[] = {Value(7.0), i_69719}; call(G.hash_268, undefined, t162421, uint32_t(2)); })), 2.0)));
return glue({TX(89), Value((x_69720 - r4_69722)), TX(67), Value(y_69721), TX(72), Value(r4_69722), TX(67), Value(r4_69722), TX(2757), Value((2.0 * r4_69722)), TX(11857), Value(r4_69722), TX(67), Value(r4_69722), TX(2757), Value(((-2.0) * r4_69722)), TX(11858)});
}
// iguanaReady 60022
Value w11027(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.IG_1940, NM(1328), SITE(101181)))) {
return undefined;
}
(void)({ const double t162582 = 1.0; set(G.IG_1940, NM(1328), Value(t162582), SITE(101182)); t162582; });
(void)({ Value t162586 = G.IG_1940; ({ const Value t162585 = ({ const Value t162583[] = {({ const Value t162584[] = {get(G.IG_1940, NM(365), SITE(101183)), Value(0.5)}; call(G.smooth_1879, undefined, t162584, uint32_t(2)); })}; call(G.P6_1924, undefined, t162583, uint32_t(1)); }); set(t162586, NM(129), t162585, SITE(101184)); t162585; }); });
(void)({ Value t162590 = G.IG_1940; ({ const Value t162589 = ({ const Value t162587[] = {({ const Value t162588[] = {get(G.IG_1940, NM(255), SITE(101185)), Value(0.55)}; call(G.smooth_1879, undefined, t162588, uint32_t(2)); })}; call(G.P6_1924, undefined, t162587, uint32_t(1)); }); set(t162590, NM(140), t162589, SITE(101186)); t162589; }); });
(void)({ Value t162594 = G.IG_1940; ({ const Value t162593 = ({ const Value t162591[] = {({ const Value t162592[] = {Value(0.12), Value((-0.62)), Value(31.0), Value(function(w11028, "", 1, {}, 2)), Value(function(w11029, "", 1, {}, 2))}; call(G.spines_1939, undefined, t162592, uint32_t(5)); })}; call(G.P6_1924, undefined, t162591, uint32_t(1)); }); set(t162594, NM(1031), t162593, SITE(101187)); t162593; }); });
Value s2_69817 = TX(2);
{ double i_69820 = 0.0;
for (; (i_69820 < 11.0); (i_69820 = (i_69820 + 1.0))) {
{
double X_69821 = ((-0.4) - (i_69820 * 0.076)); double w_69822 = (0.02 + (0.003 * Jmod(i_69820, 3.0)));
(void)(s2_69817 = ({ Value t162600 = s2_69817; add(t162600, glue({TX(89), Value((X_69821 + w_69822)), TX(67), add(({ const Value t162596[] = {G.TOP2_1936, Value((X_69821 + w_69822))}; call(G.at6_1938, undefined, t162596, uint32_t(2)); }), Value(0.004)), TX(473), Value((X_69821 - (w_69822 * 0.7))), TX(67), add(({ const Value t162597[] = {G.TOP2_1936, Value((X_69821 - (w_69822 * 0.7)))}; call(G.at6_1938, undefined, t162597, uint32_t(2)); }), Value(0.004)), TX(473), Value((X_69821 - (w_69822 * 1.3))), TX(67), Value((num(({ const Value t162598[] = {G.LOW3_1937, Value((X_69821 - (w_69822 * 1.3)))}; call(G.at6_1938, undefined, t162598, uint32_t(2)); })) - 0.004)), TX(473), Value((X_69821 + (w_69822 * 0.4))), TX(67), Value((num(({ const Value t162599[] = {G.LOW3_1937, Value((X_69821 + (w_69822 * 0.4)))}; call(G.at6_1938, undefined, t162599, uint32_t(2)); })) - 0.004)), TX(4007)})); }));
}
} }
(void)({ Value t162603 = G.IG_1940; ({ const Value t162602 = ({ const Value t162601[] = {s2_69817}; call(G.P6_1924, undefined, t162601, uint32_t(1)); }); set(t162603, NM(1054), t162602, SITE(101188)); t162602; }); });
(void)(s2_69817 = TX(2));
for (Walk t162604(listed({Value(0.1), Value(0.0), Value((-0.1)), Value((-0.2))})); t162604.next();) { Value X_69823 = t162604.now();
(void)(s2_69817 = ({ Value t162607 = s2_69817; add(t162607, glue({TX(89), add(X_69823, Value(0.022)), TX(67), ({ const Value t162605[] = {G.TOP2_1936, X_69823}; call(G.at6_1938, undefined, t162605, uint32_t(2)); }), TX(393), add(X_69823, Value(0.008)), TX(1889), add(X_69823, Value(0.012)), TX(11863), Value((num(X_69823) - 0.012)), TX(1889), Value((num(X_69823) - 0.02)), TX(67), ({ const Value t162606[] = {G.TOP2_1936, X_69823}; call(G.at6_1938, undefined, t162606, uint32_t(2)); }), TX(4007)})); }));
}
(void)({ Value t162610 = G.IG_1940; ({ const Value t162609 = ({ const Value t162608[] = {s2_69817}; call(G.P6_1924, undefined, t162608, uint32_t(1)); }); set(t162610, NM(1055), t162609, SITE(101189)); t162609; }); });
return undefined;
}
// park 62905
Value w11257(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_70745 = get(self, NM(495), SITE(102891)); Value land2_70746 = get(get(get(self, NM(4), SITE(102892)), NM(104), SITE(102893)), NM(827), SITE(102894)); Value R6_70747 = ({ const Value t165164 = ({ Value t165163 = G.PARKED_2097; element(t165163, get(get(get(self, NM(4), SITE(102895)), NM(104), SITE(102896)), NM(80), SITE(102897))); }); truthy(t165164) ? t165164 : get(G.PARKED_2097, NM(799), SITE(102898)); }); Value c2_70748 = get(land2_70746, NM(193), SITE(102899));
(void)({ const Value t165166 = self; Value t165165 = get(t165166, NM(219), SITE(102900)); if (!truthy(t165165)) { t165165 = made(SHAPE(478), {Value(0.0)}); set(t165166, NM(219), t165165, SITE(102901)); } t165165; });
for (Walk t165167(listed({listed({element(R6_70747, 0.0), Value(23.0), Value(0.8)}), listed({element(R6_70747, 1.0), Value((-26.0)), Value(0.55)})})); t165167.next();) { const Value t165168 = listOf(t165167.now()); Value l_70749 = element(t165168, 0.0); Value at19_70750 = element(t165168, 1.0); Value odds_70751 = element(t165168, 2.0);
{
if (less(({ const Value t165169 = self; invoke(t165169, NM(61), SITE(102902), nullptr, uint32_t(0)); }), odds_70751, 1)) {
continue;
}
Value k_70752 = element(l_70749, double(i32(({ Value t165171 = ({ const Value t165170 = self; invoke(t165170, NM(61), SITE(102903), nullptr, uint32_t(0)); }); (num(t165171) * num(lengthOf(l_70749, SITE(102904)))); })) | i32(0.0))); Value rear2_70753 = (equal(k_70752, TX(176)) ? ({ Value t165174 = G.HAULS2_2098; element(t165174, double(i32(({ Value t165173 = ({ const Value t165172 = self; invoke(t165172, NM(61), SITE(102905), nullptr, uint32_t(0)); }); (num(t165173) * num(lengthOf(G.HAULS2_2098, SITE(102906)))); })) | i32(0.0))); }) : TX(2)); Value len3_70754 = get(f852(k_70752, rear2_70753), NM(85), SITE(102907)); Value g_70755 = made(SHAPE(1758), {TX(394), get(G.YARD_2000, NM(790), SITE(102908)), Value(0.0), Value((-2.0)), k_70752, rear2_70753, Value(1.0), len3_70754, ({ Value t165175 = add(get(i_70745, NM(103), SITE(102909)), at19_70750); add(t165175, Value((less(at19_70750, Value(0.0), 1) ? ((num(len3_70754) / 2.0) - 7.0) : 0.0))); }), Value(0.0), Value(99.0), element(c2_70748, double(i32(({ Value t165177 = ({ const Value t165176 = self; invoke(t165176, NM(61), SITE(102910), nullptr, uint32_t(0)); }); (num(t165177) * num(lengthOf(c2_70748, SITE(102911)))); })) | i32(0.0))), TX(2610), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t165178 = self; invoke(t165178, NM(61), SITE(102912), nullptr, uint32_t(0)); })) * 1000000.0))), Value(true), Value(1000000000.0), Value(true), Value(true)});
(void)({ const Value t165179 = get(g_70755, NM(1123), SITE(102913)); set(g_70755, NM(103), t165179, SITE(102914)); t165179; });
Value L5_70756 = (equal(Value(kindOf(get(land2_70746, NM(1560), SITE(102918)))), TX(543)) ? ({ const Value t165180 = land2_70746; ({ const Value t165181[] = {k_70752, get(self, NM(219), SITE(102915))}; invoke(t165180, NM(1560), SITE(102916), t165181, uint32_t(2)); }); }) : ({ Value t165183; t165183 = ({ const Value t165184 = get(land2_70746, NM(1560), SITE(102917)); if (t165184.none()) goto L165182; element(t165184, k_70752); }); L165182: t165183; }));
if (truthy(({ const Value t165187 = L5_70756; !truthy(t165187) ? t165187 : Value(({ Value t165186 = ({ const Value t165185 = self; invoke(t165185, NM(61), SITE(102919), nullptr, uint32_t(0)); }); less(t165186, element(L5_70756, 1.0), 0); })); }))) {
(void)({ const Value t165190 = element(({ const Value t165188[] = {element(L5_70756, 0.0), ({ const Value t165189 = self; invoke(t165189, NM(61), SITE(102920), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t165188, uint32_t(2)); }), 0.0); set(g_70755, NM(818), t165190, SITE(102921)); t165190; });
}
(void)({ const Value t165191 = get(self, NM(117), SITE(102922)); ({ const Value t165192[] = {g_70755}; invoke(t165191, NM(2), SITE(102923), t165192, uint32_t(1)); }); });
}
}
return undefined;
}
// function 63753
static Sleeper g11329(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_71032 = c.fn->held_()[0]; Value S44_71033 = c[0]; 
Value n3_71034 = ({ const Value t166298 = S44_71033; ({ const Value t166299[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t166298, NM(1128), SITE(103963), t166299, uint32_t(3)); }); }); Value t_71035 = ({ const Value t166300[] = {S44_71033}; call(G.table3_2131, undefined, t166300, uint32_t(1)); }); Value l_71036 = Value(array()); Value c2_71037 = ({ const Value t166301 = S44_71033; ({ const Value t166302[] = {TX(1746), Value((num(get(S44_71033, NM(7), SITE(103964))) - 1.8)), get(S44_71033, NM(493), SITE(103965)), made(SHAPE(279), {({ const Value t166303 = S44_71033; ({ const Value t166304[] = {TX(1415), TX(1277), TX(570)}; invoke(t166303, NM(1128), SITE(103966), t166304, uint32_t(3)); }); })})}; invoke(t166301, NM(411), SITE(103967), t166302, uint32_t(4)); }); });
(void)({ const bool t166306 = ({ const bool t166305 = true; set(c2_71037, NM(1158), Value(t166305), SITE(103968)); t166305; }); set(t_71035, NM(1158), Value(t166306), SITE(103969)); t166306; });
{ double i_71040 = 0.0;
for (; less(Value(i_71040), n3_71034, 0); (i_71040 = (i_71040 + 1.0))) {
{
Value a2_71041 = ({ const Value t166308 = S44_71033; ({ const Value t166309[] = {({ const Value t166310 = S44_71033; ({ const Value t166311[] = {({ const Value t166312 = get(o_71032, NM(425), SITE(103970)); truthy(t166312) ? t166312 : listed({TX(1119), TX(1342), TX(1399), TX(1168), TX(53), TX(1118)}); })}; invoke(t166310, NM(1128), SITE(103971), t166311, uint32_t(1)); }); }), TX(13)}; invoke(t166308, NM(1129), SITE(103972), t166309, uint32_t(2)); }); });
(void)({ const Value t166313 = a2_71041; const Value t166315 = get(t166313, NM(7), SITE(103973)); const double t166316 = (num(t166315) - (i_71040 * 0.9)); set(t166313, NM(7), Value(t166316), SITE(103974)); t166316; });
(void)({ const Value t166317 = l_71036; ({ const Value t166318[] = {a2_71041}; invoke(t166317, NM(2), SITE(103975), t166318, uint32_t(1)); }); });
}
} }
Value X_71038 = listed({Value((-1.05)), Value(1.05), Value((-0.5)), Value(0.5)});
(void)(co_await Each{({ const Value t166319 = S44_71033; ({ Arr* t166320 = array(1); spread(t166320, ({ const Value t166321 = l_71036; ({ const Value t166322[] = {Value(function(w11330, "", 2, {S44_71033, X_71038}, 2))}; invoke(t166321, NM(16), SITE(103976), t166322, uint32_t(1)); }); })); const Value t166320r = invoke(t166319, NM(292), SITE(103977), t166320->a, uint32_t(t166320->n)); keep(t166320); t166320r; }); })});
(void)(co_await Each{({ const Value t166323 = element(l_71036, 0.0); ({ const Value t166324[] = {TX(117), Value(2.4)}; invoke(t166323, NM(1131), SITE(103978), t166324, uint32_t(2)); }); })});
(void)({ const bool t166326 = ({ const bool t166325 = false; set(c2_71037, NM(1158), Value(t166325), SITE(103979)); t166325; }); set(t_71035, NM(1158), Value(t166326), SITE(103980)); t166326; });
Value seats3_71039 = ({ const Value t166327 = l_71036; ({ const Value t166328[] = {Value(function(w11331, "", 2, {X_71038, S44_71033}, 2))}; invoke(t166327, NM(16), SITE(103981), t166328, uint32_t(1)); }); });
{ double r4_71046 = 0.0;
for (; ({ double t166332 = r4_71046; less(Value(t166332), ({ const Value t166330 = S44_71033; ({ const Value t166331[] = {Value(4.0), Value(5.0), Value(7.0)}; invoke(t166330, NM(1128), SITE(103982), t166331, uint32_t(3)); }); }), 0); }); (r4_71046 = (r4_71046 + 1.0))) {
{
(void)(co_await Each{({ const Value t166333 = S44_71033; ({ Arr* t166334 = array(1); spread(t166334, ({ const Value t166335 = l_71036; ({ const Value t166336[] = {Value(function(w11332, "", 1, {S44_71033, o_71032}, 2))}; invoke(t166335, NM(16), SITE(103983), t166336, uint32_t(1)); }); })); const Value t166334r = invoke(t166333, NM(292), SITE(103984), t166334->a, uint32_t(t166334->n)); keep(t166334); t166334r; }); })});
if (truthy(({ const Value t166337 = S44_71033; ({ const Value t166338[] = {Value(0.35)}; invoke(t166337, NM(124), SITE(103985), t166338, uint32_t(1)); }); }))) {
(void)({ const Value t166339 = S44_71033; ({ const Value t166340[] = {({ const Value t166341 = S44_71033; ({ const Value t166342[] = {TX(1180), TX(1488), TX(1412)}; invoke(t166341, NM(1128), SITE(103986), t166342, uint32_t(3)); }); }), Value((-22.0)), element(l_71036, 0.0)}; invoke(t166339, NM(1113), SITE(103987), t166340, uint32_t(3)); }); });
}
if (truthy(({ const Value t166343 = S44_71033; ({ const Value t166344[] = {Value(0.12)}; invoke(t166343, NM(124), SITE(103988), t166344, uint32_t(1)); }); }))) {
(void)({ const Value t166345 = S44_71033; ({ const Value t166346[] = {TX(1391), Value((-24.0)), element(l_71036, 0.0)}; invoke(t166345, NM(1113), SITE(103989), t166346, uint32_t(3)); }); });
}
if (truthy(({ const Value t166349 = get(o_71032, NM(814), SITE(103990)); !truthy(t166349) ? t166349 : ({ const Value t166347 = S44_71033; ({ const Value t166348[] = {Value(0.3)}; invoke(t166347, NM(124), SITE(103991), t166348, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t166350 = o_71032; ({ const Value t166351[] = {S44_71033, l_71036}; invoke(t166350, NM(814), SITE(103992), t166351, uint32_t(2)); }); })});
}
}
} }
(void)({ const Value t166352 = l_71036; ({ const Value t166353[] = {Value(function(w11333, "", 1, {}, 2))}; invoke(t166352, NM(21), SITE(103993), t166353, uint32_t(1)); }); });
(void)({ const Value t166354 = seats3_71039; ({ const Value t166355[] = {Value(function(w11334, "", 1, {}, 2))}; invoke(t166354, NM(21), SITE(103994), t166355, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t166356 = S44_71033; ({ Arr* t166357 = array(2); t166357->push(({ const Value t166358 = element(l_71036, 0.0); ({ const Value t166359[] = {TX(117), Value(3.0)}; invoke(t166358, NM(1131), SITE(103995), t166359, uint32_t(2)); }); })); spread(t166357, ({ const Value t166362 = ({ const Value t166360 = l_71036; ({ const Value t166361[] = {Value(1.0)}; invoke(t166360, NM(74), SITE(103996), t166361, uint32_t(1)); }); }); ({ const Value t166363[] = {Value(function(w11335, "", 1, {S44_71033}, 2))}; invoke(t166362, NM(16), SITE(103997), t166363, uint32_t(1)); }); })); const Value t166357r = invoke(t166356, NM(292), SITE(103998), t166357->a, uint32_t(t166357->n)); keep(t166357); t166357r; }); })});
(void)({ const bool t166365 = ({ const bool t166364 = true; set(c2_71037, NM(1135), Value(t166364), SITE(103999)); t166364; }); set(t_71035, NM(1135), Value(t166365), SITE(104000)); t166365; });
(void)(co_await Each{({ const Value t166366 = S44_71033; ({ Arr* t166367 = array(1); spread(t166367, ({ const Value t166368 = l_71036; ({ const Value t166369[] = {Value(function(w11336, "", 1, {}, 2))}; invoke(t166368, NM(16), SITE(104001), t166369, uint32_t(1)); }); })); const Value t166367r = invoke(t166366, NM(292), SITE(104002), t166367->a, uint32_t(t166367->n)); keep(t166367); t166367r; }); })});
co_return undefined;
}
Value w11329(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11329(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68665
Value w11453(const Call& c) { (void)c;     Value a2_71383 = c[0]; 
return Value(({ const double t168531 = 1.0; set(a2_71383, NM(370), Value(t168531), SITE(105545)); t168531; }));
}
// function 69413
Value w11471(const Call& c) { (void)c;   const Value s2_71439 = c.fn->held_()[0];  Value i_71440 = c[0]; 
return ({ const Value t168706[] = {({ const Value t168707 = s2_71439; ({ const Value t168708[] = {i_71440, add(i_71440, Value(2.0))}; invoke(t168707, NM(74), SITE(105679), t168708, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(105678)), undefined, t168706, uint32_t(2)); });
}
// n 69719
Value w11496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_71547 = c[0]; Value b_71548 = c[1]; 
return add(a2_71547, Value(({ double t169060 = (num(b_71548) - num(a2_71547)); (t169060 * num(({ const Value t169059 = self; invoke(t169059, NM(61), SITE(106000), nullptr, uint32_t(0)); }))); })));
}
// direct 70231
Value w11570(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_71761 = c[0]; 
Value N8_71762 = get(self, NM(113), SITE(106752)); Value R6_71763 = get(self, NM(1383), SITE(106753)); Value E2_71764 = get(self, NM(746), SITE(106754)); Value G22_71765 = get(self, NM(1516), SITE(106755)); double k_71767 = std::sqrt(num(E2_71764));
Value M7_71768 = get(self, NM(2282), SITE(106756));
if ((!truthy(M7_71768) || (({ const Value t169869 = M7_71768; const Value t169871 = get(t169869, NM(174), SITE(106757)); const double t169872 = (num(t169871) - num(dt_71761)); set(t169869, NM(174), Value(t169872), SITE(106758)); t169872; }) < 0.0))) {
(void)(M7_71768 = ({ const Value t169874 = (truthy(({ const Value t169873 = M7_71768; !truthy(t169873) ? t169873 : Value(!truthy(get(M7_71768, NM(989), SITE(106759)))); })) ? made(SHAPE(1801), {Value(true), Value((f11571(35.0, 100.0, R6_71763) / k_71767))}) : made(SHAPE(1802), {Value(false), Value((f11571(60.0, 150.0, R6_71763) * k_71767)), Value((less(E2_71764, Value(0.3), 0) ? 1.0 : ((less(E2_71764, Value(0.8), 1) && less(call(R6_71763, undefined, nullptr, uint32_t(0)), Value(0.22), 0)) ? 3.0 : 2.0)))})); set(self, NM(2282), t169874, SITE(106760)); t169874; }));
}
{ double i_71774 = 1.0;
for (; (i_71774 < 4.0); (i_71774 = (i_71774 + 1.0))) {
(void)({ const Value t169876 = N8_71762; const Value t169877 = Value(i_71774); const Value t169878 = element(t169876, t169877); const double t169879 = (num(t169878) - (num(dt_71761) * (0.4 + (0.6 * num(E2_71764))))); put(t169876, t169877, Value(t169879)); t169879; });
} }
Value on14_71769 = ({ const Value t169880 = self; invoke(t169880, NM(2483), SITE(106761), nullptr, uint32_t(0)); }); bool full_71770 = (less(on14_71769, get(self, NM(440), SITE(106762)), 3) || ({ Value t169882 = ({ const Value t169881 = self; invoke(t169881, NM(1394), SITE(106763), nullptr, uint32_t(0)); }); less(t169882, Value((2.0 + (5.0 * num(E2_71764)))), 1); }));
(void)({ const Value t169883 = self; const Value t169885 = get(t169883, NM(359), SITE(106764)); const double t169886 = (num(t169885) - (num(dt_71761) * (truthy(on14_71769) ? 1.0 : 1.7))); set(t169883, NM(359), Value(t169886), SITE(106765)); t169886; });
(void)({ const double t169887 = (3.1 / Jpow(num(E2_71764), 0.8)); set(G22_71765, NM(1154), Value(t169887), SITE(106766)); t169887; });
(void)({ const double t169888 = (less(E2_71764, Value(0.7), 1) ? 3.0 : 2.0); set(G22_71765, NM(3), Value(t169888), SITE(106767)); t169888; });
(void)({ const bool t169889 = (full_71770 || less(get(self, NM(359), SITE(106768)), Value(0.0), 1)); set(G22_71765, NM(2584), Value(t169889), SITE(106769)); t169889; });
if (truthy(({ const Value t169890 = get(G22_71765, NM(2584), SITE(106770)); truthy(t169890) ? t169890 : get(G22_71765, NM(2967), SITE(106771)); }))) {
return undefined;
}
Value odd3_71771 = ({ const Value t169891 = get(self, NM(3146), SITE(106772)); ({ const Value t169892[] = {Value(function(w11572, "", 1, {}, 2))}; invoke(t169891, NM(73), SITE(106773), t169892, uint32_t(1)); }); });
{ double r4_71776 = 3.0;
for (; (r4_71776 >= 0.0); (r4_71776 = (r4_71776 - 1.0))) {
{
if (truthy(({ const Value t169896 = ({ const double t169894 = r4_71776; !truthy(t169894) ? Value(t169894) : Value(less(element(N8_71762, r4_71776), Value(0.0), 1)); }); truthy(t169896) ? t169896 : ({ const bool t169895 = (r4_71776 > 1.0); !t169895 ? Value(t169895) : odd3_71771; }); }))) {
continue;
}
Value p_71777 = ({ const Value t169897 = self; ({ const Value t169898[] = {Value(r4_71776)}; invoke(t169897, NM(1128), SITE(106774), t169898, uint32_t(1)); }); });
if (!truthy(p_71777)) {
{
if (truthy(r4_71776)) {
(void)({ const double t169899 = 6.0; put(N8_71762, Value(r4_71776), Value(t169899)); t169899; });
}
continue;
}
}
if (truthy(r4_71776)) {
(void)({ double t169902 = r4_71776; ({ const Value t169901 = ({ Value t169900 = listed({Value(0.0), Value(f11571(110.0, 230.0, R6_71763)), Value(f11571(290.0, 560.0, R6_71763)), Value(f11571(760.0, 1300.0, R6_71763))}); element(t169900, r4_71776); }); put(N8_71762, Value(t169902), t169901); t169901; }); });
}
(void)({ const double t169903 = ((truthy(get(M7_71768, NM(989), SITE(106775))) ? f11571(25.0, 65.0, R6_71763) : f11571(13.0, 40.0, R6_71763)) / k_71767); set(self, NM(359), Value(t169903), SITE(106776)); t169903; });
(void)({ const bool t169904 = true; set(G22_71765, NM(2584), Value(t169904), SITE(106777)); t169904; });
(void)({ const Value t169905 = self; ({ const Value t169906[] = {p_71777, get(p_71777, NM(1044), SITE(106778))}; invoke(t169905, NM(1103), SITE(106779), t169906, uint32_t(2)); }); });
return undefined;
}
} }
(void)({ const double t169907 = 5.0; set(self, NM(359), Value(t169907), SITE(106780)); t169907; });
return undefined;
}
// box 70537
Value w11639(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_71988 = c.fn->held_()[0]; const Value X_71990 = c.fn->held_()[1]; const Value Y_71991 = c.fn->held_()[2]; const Value m3_71986 = c.fn->held_()[3]; const Value line10_71987 = c.fn->held_()[4]; const Value x_71984 = c.fn->held_()[5]; const Value d_71989 = c.fn->held_()[6]; const Value y_71985 = c.fn->held_()[7];  Value u_71994 = c[0]; Value v_71995 = c[1]; Value w_71996 = c[2]; Value h4_71997 = c[3]; Value col_71998 = c[4]; Value t170420 = c[5]; if (t170420.undef()) t170420 = Value(true); Value ink2_71999 = t170420; 
(void)({ const Value t170421 = c2_71988; invoke(t170421, NM(119), SITE(107255), nullptr, uint32_t(0)); });
(void)({ const Value t170422 = c2_71988; ({ const Value t170423[] = {({ const Value t170424[] = {f11637(u_71994, x_71984, m3_71986, d_71989), f11637(add(u_71994, w_71996), x_71984, m3_71986, d_71989)}; call(G.min9_2188, undefined, t170424, uint32_t(2)); }), Value(f11638(add(v_71995, h4_71997), y_71985, m3_71986)), Value((num(({ const Value t170425[] = {w_71996}; call(G.abs8_2190, undefined, t170425, uint32_t(1)); })) * num(m3_71986))), Value((num(h4_71997) * num(m3_71986)))}; invoke(t170422, NM(120), SITE(107256), t170423, uint32_t(4)); }); });
(void)({ const Value t170426 = col_71998; set(c2_71988, NM(27), t170426, SITE(107257)); t170426; });
(void)({ const Value t170427 = c2_71988; invoke(t170427, NM(204), SITE(107258), nullptr, uint32_t(0)); });
if (truthy(ink2_71999)) {
{
(void)({ const Value t170428 = line10_71987; set(c2_71988, NM(289), t170428, SITE(107259)); t170428; });
(void)({ const double t170429 = 0.8; set(c2_71988, NM(290), Value(t170429), SITE(107260)); t170429; });
(void)({ const Value t170430 = c2_71988; invoke(t170430, NM(291), SITE(107261), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sign 70764
Value w11682(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72317 = c[0]; Value a2_72318 = c[1]; Value x_72319 = c[2]; Value y_72320 = c[3]; Value m3_72321 = c[4]; Value t_72322 = c[5]; Value line10_72323 = c[6]; 
Value P15_72324 = ({ const Value t170796[] = {K2_72317, a2_72318, x_72319, y_72320, m3_72321, line10_72323}; call(G.pen2_2212, undefined, t170796, uint32_t(6)); });
(void)({ const Value t170797 = P15_72324; ({ const Value t170798[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value((-0.2)), Value(0.95)}), listed({Value(0.2), Value(0.95)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t170799[] = {TX(11999)}; call(t_72322, undefined, t170799, uint32_t(1)); })}; invoke(t170797, NM(581), SITE(107416), t170798, uint32_t(2)); }); });
(void)({ const Value t170800 = P15_72324; ({ const Value t170801[] = {Value((-0.2)), Value(0.35), Value(0.4), Value(0.45), ({ const Value t170802[] = {TX(12000)}; call(t_72322, undefined, t170802, uint32_t(1)); }), Value(false)}; invoke(t170800, NM(476), SITE(107417), t170801, uint32_t(6)); }); });
return undefined;
}
// bike 70786
Value w11686(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72350 = c[0]; Value a2_72351 = c[1]; Value x_72352 = c[2]; Value y_72353 = c[3]; Value m3_72354 = c[4]; Value t_72355 = c[5]; Value line10_72356 = c[6]; 
Value P15_72357 = ({ const Value t170829[] = {K2_72350, a2_72351, x_72352, y_72353, m3_72354, line10_72356}; call(G.pen2_2212, undefined, t170829, uint32_t(6)); }); Value q2_72358 = ({ const Value t170830[] = {({ const Value t170831 = get(a2_72351, NM(512), SITE(107425)); truthy(t170831) ? t170831 : TX(1395); })}; call(t_72355, undefined, t170830, uint32_t(1)); });
for (Walk t170832(listed({Value((-0.52)), Value(0.52)})); t170832.next();) { Value u_72359 = t170832.now();
{
(void)({ const Value t170833 = get(P15_72357, NM(186), SITE(107426)); invoke(t170833, NM(119), SITE(107427), nullptr, uint32_t(0)); });
(void)({ const Value t170834 = get(P15_72357, NM(186), SITE(107428)); ({ const Value t170835[] = {({ const Value t170836 = P15_72357; ({ const Value t170837[] = {u_72359}; invoke(t170836, NM(477), SITE(107429), t170837, uint32_t(1)); }); }), ({ const Value t170838 = P15_72357; ({ const Value t170839[] = {Value(0.34)}; invoke(t170838, NM(560), SITE(107430), t170839, uint32_t(1)); }); }), Value((0.33 * num(m3_72354))), Value(0.0), Value(G.TAU20_2193)}; invoke(t170834, NM(275), SITE(107431), t170835, uint32_t(5)); }); });
(void)({ Value t170842 = get(P15_72357, NM(186), SITE(107432)); ({ const Value t170841 = ({ const Value t170840[] = {TX(514)}; call(t_72355, undefined, t170840, uint32_t(1)); }); set(t170842, NM(289), t170841, SITE(107433)); t170841; }); });
(void)({ Value t170845 = get(P15_72357, NM(186), SITE(107434)); ({ const Value t170844 = ({ const Value t170843[] = {Value(1.2), Value((0.04 * num(m3_72354)))}; call(G.max9_2189, undefined, t170843, uint32_t(2)); }); set(t170845, NM(290), t170844, SITE(107435)); t170844; }); });
(void)({ const Value t170846 = get(P15_72357, NM(186), SITE(107436)); invoke(t170846, NM(291), SITE(107437), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t170847 = P15_72357; ({ const Value t170848[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value((-0.18)), Value(0.82)}), listed({Value(0.36), Value(0.8)}), listed({Value(0.52), Value(0.34)})}), q2_72358, Value(0.04)}; invoke(t170847, NM(49), SITE(107438), t170848, uint32_t(3)); }); });
(void)({ const Value t170849 = P15_72357; ({ const Value t170850[] = {listed({listed({Value((-0.18)), Value(0.82)}), listed({Value(0.02), Value(0.32)}), listed({Value(0.36), Value(0.8)})}), q2_72358, Value(0.04)}; invoke(t170849, NM(49), SITE(107439), t170850, uint32_t(3)); }); });
(void)({ const Value t170851 = P15_72357; ({ const Value t170852[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value(0.02), Value(0.32)})}), q2_72358, Value(0.035)}; invoke(t170851, NM(49), SITE(107440), t170852, uint32_t(3)); }); });
(void)({ const Value t170853 = P15_72357; ({ const Value t170854[] = {listed({listed({Value((-0.2)), Value(0.94)}), listed({Value((-0.18)), Value(0.82)})}), q2_72358}; invoke(t170853, NM(49), SITE(107441), t170854, uint32_t(2)); }); });
(void)({ const Value t170855 = P15_72357; ({ const Value t170856[] = {listed({listed({Value(0.36), Value(0.8)}), listed({Value(0.33), Value(1.02)}), listed({Value(0.46), Value(1.04)})}), ({ const Value t170857[] = {TX(514)}; call(t_72355, undefined, t170857, uint32_t(1)); }), Value(0.035)}; invoke(t170855, NM(49), SITE(107442), t170856, uint32_t(3)); }); });
if (truthy(get(a2_72351, NM(1174), SITE(107443)))) {
{
(void)({ const Value t170858 = P15_72357; ({ const Value t170859[] = {Value((-0.78)), Value(0.38), Value(0.3), Value(0.34), ({ const Value t170860[] = {TX(12002)}; call(t_72355, undefined, t170860, uint32_t(1)); })}; invoke(t170858, NM(476), SITE(107444), t170859, uint32_t(5)); }); });
(void)({ const Value t170861 = P15_72357; ({ const Value t170862[] = {Value(0.36), Value(0.3), Value(0.24), Value(0.3), ({ const Value t170863[] = {TX(12002)}; call(t_72355, undefined, t170863, uint32_t(1)); })}; invoke(t170861, NM(476), SITE(107445), t170862, uint32_t(5)); }); });
}
}
return undefined;
}
// frisbee 70965
Value w11705(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72511 = c[0]; Value a2_72512 = c[1]; Value x_72513 = c[2]; Value y_72514 = c[3]; Value m3_72515 = c[4]; Value t_72516 = c[5]; 
return ({ const Value t171147 = ({ const Value t171146[] = {K2_72511, a2_72512, x_72513, y_72514, m3_72515}; call(G.pen2_2212, undefined, t171146, uint32_t(5)); }); ({ const Value t171148[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.03), ({ const Value t171149[] = {TX(1416)}; call(t_72516, undefined, t171149, uint32_t(1)); })}; invoke(t171147, NM(564), SITE(107617), t171148, uint32_t(5)); }); });
}
// hang 71188
Value w11722(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72599 = c[0]; Value x_72600 = c[1]; Value y_72601 = c[2]; Value m3_72602 = c[3]; Value d_72603 = c[4]; Value o_72604 = c[5]; 
double k_72605 = Jmax(num(m3_72602), 0.55);
(void)({ const Value t171436 = ({ const Value t171433 = o_72604; ({ const Value t171434[] = {({ Value t171435 = G.HUES_2219; element(t171435, double(i32((num(get(o_72604, NM(1197), SITE(107882))) * 5.0)) | i32(0.0))); })}; invoke(t171433, NM(178), SITE(107883), t171434, uint32_t(1)); }); }); set(c2_72599, NM(27), t171436, SITE(107884)); t171436; });
(void)({ const Value t171437 = c2_72599; invoke(t171437, NM(119), SITE(107885), nullptr, uint32_t(0)); });
(void)({ const Value t171438 = c2_72599; ({ const Value t171439[] = {add(x_72600, Value(((num(d_72603) * 2.0) * k_72605))), Value((num(y_72601) - (2.3 * k_72605)))}; invoke(t171438, NM(326), SITE(107886), t171439, uint32_t(2)); }); });
(void)({ const Value t171440 = c2_72599; ({ const Value t171441[] = {Value((num(x_72600) - ((num(d_72603) * 2.6) * k_72605))), Value((num(y_72601) - (3.5 * k_72605)))}; invoke(t171440, NM(276), SITE(107887), t171441, uint32_t(2)); }); });
(void)({ const Value t171442 = c2_72599; ({ const Value t171443[] = {Value((num(x_72600) - ((num(d_72603) * 1.5) * k_72605))), Value((num(y_72601) - (2.3 * k_72605)))}; invoke(t171442, NM(276), SITE(107888), t171443, uint32_t(2)); }); });
(void)({ const Value t171444 = c2_72599; invoke(t171444, NM(277), SITE(107889), nullptr, uint32_t(0)); });
(void)({ const Value t171445 = c2_72599; invoke(t171445, NM(204), SITE(107890), nullptr, uint32_t(0)); });
(void)({ const Value t171446 = get(o_72604, NM(190), SITE(107891)); set(c2_72599, NM(289), t171446, SITE(107892)); t171446; });
(void)({ const double t171447 = 0.7; set(c2_72599, NM(290), Value(t171447), SITE(107893)); t171447; });
(void)({ const Value t171448 = c2_72599; invoke(t171448, NM(119), SITE(107894), nullptr, uint32_t(0)); });
(void)({ const Value t171449 = c2_72599; ({ const Value t171450[] = {add(x_72600, Value(((num(d_72603) * 0.3) * k_72605))), Value((num(y_72601) - (2.4 * k_72605)))}; invoke(t171449, NM(326), SITE(107895), t171450, uint32_t(2)); }); });
(void)({ const Value t171451 = c2_72599; ({ const Value t171452[] = {add(x_72600, Value(((num(d_72603) * 0.5) * k_72605))), Value((num(y_72601) - (0.3 * k_72605)))}; invoke(t171451, NM(276), SITE(107896), t171452, uint32_t(2)); }); });
(void)({ const Value t171453 = c2_72599; ({ const Value t171454[] = {Value((num(x_72600) - ((num(d_72603) * 0.1) * k_72605))), Value((num(y_72601) - (0.2 * k_72605)))}; invoke(t171453, NM(276), SITE(107897), t171454, uint32_t(2)); }); });
(void)({ const Value t171455 = c2_72599; ({ const Value t171456[] = {add(x_72600, Value(((num(d_72603) * 0.1) * k_72605))), Value((num(y_72601) - (2.4 * k_72605)))}; invoke(t171455, NM(276), SITE(107898), t171456, uint32_t(2)); }); });
(void)({ const Value t171457 = c2_72599; invoke(t171457, NM(291), SITE(107899), nullptr, uint32_t(0)); });
(void)({ const double t171458 = Jmax(1.0, (0.32 * k_72605)); set(c2_72599, NM(290), Value(t171458), SITE(107900)); t171458; });
(void)({ const Value t171459 = c2_72599; invoke(t171459, NM(119), SITE(107901), nullptr, uint32_t(0)); });
(void)({ const Value t171460 = c2_72599; ({ const Value t171461[] = {Value((num(x_72600) - ((num(d_72603) * 1.2) * k_72605))), Value((num(y_72601) - (0.55 * k_72605)))}; invoke(t171460, NM(326), SITE(107902), t171461, uint32_t(2)); }); });
(void)({ const Value t171462 = c2_72599; ({ const Value t171463[] = {add(x_72600, Value(((num(d_72603) * 0.5) * k_72605))), Value((num(y_72601) - (0.75 * k_72605)))}; invoke(t171462, NM(276), SITE(107903), t171463, uint32_t(2)); }); });
(void)({ const Value t171464 = c2_72599; invoke(t171464, NM(291), SITE(107904), nullptr, uint32_t(0)); });
return undefined;
}
// soon2 72246
Value w11752(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value s2_72769 = c.fn->held_()[0]; const Value v_72770 = c.fn->held_()[1]; const Value len3_72771 = c.fn->held_()[2]; const Value cars6_72772 = c.fn->held_()[3];  Value X_72781 = c[0]; Value own9_72782 = c[1]; 
Box* t_72783 = box(Value(99.0));

if (!equal(own9_72782, get(self, NM(159), SITE(108400)))) {
(void)f11753((({ double t172090 = ({ double t172089 = (num(X_72781) - num(s2_72769)); (t172089 * Jsign(num(({ const Value t172088 = v_72770; truthy(t172088) ? t172088 : Value(1.0); })))); }); (t172090 - (num(len3_72771) / 2.0)); }) - 1.2), Value(std::fabs(num(v_72770))), len3_72771, t_72783);
}
for (Walk t172091(cars6_72772); t172091.next();) { Value o_72789 = t172091.now();
if (((!truthy(get(o_72789, NM(780), SITE(108401))) && equal(Value((less(get(o_72789, NM(370), SITE(108402)), Value(0.0), 1) && less(({ const Value t172092 = get(o_72789, NM(81), SITE(108403)); truthy(t172092) ? t172092 : Value(0.0); }), Value((-0.5)), 1))), own9_72782)) && (std::fabs((num(get(o_72789, NM(103), SITE(108404))) - num(X_72781))) < 420.0))) {
(void)({ double t172095 = (({ double t172094 = ({ double t172093 = (num(X_72781) - num(get(o_72789, NM(103), SITE(108405)))); (t172093 * num(get(o_72789, NM(370), SITE(108406)))); }); (t172094 - (num(get(o_72789, NM(85), SITE(108407))) / 2.0)); }) - 1.2); Value t172096 = get(o_72789, NM(296), SITE(108408)); f11753(t172095, t172096, get(o_72789, NM(85), SITE(108409)), t_72783); });
}
}
return t_72783->v;
}
// box 72576
Value w11789(const Call& c) { Globals& G = *now_; (void)c;      
return G.box9_2451;
}
// follow 74933
Value w11966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_73763 = ({ const Value t173888 = global(NM(50), SITE(109470)); ({ const Value t173889[] = {get(({ const Value t173891 = ({ Value t173890 = G.COURSE_2352; element(t173890, get(self, NM(219), SITE(109471))); }); truthy(t173891) ? t173891 : get(G.COURSE_2352, NM(3190), SITE(109472)); }), NM(1332), SITE(109473))}; invoke(t173888, NM(71), SITE(109474), t173889, uint32_t(1)); }); }); Value n3_73765 = get(self, NM(219), SITE(109475));
if ((equal(n3_73765, TX(3546)) || equal(n3_73765, TX(12031)))) {
{
(void)f11967(TX(12033), 6.0, l_73763);
(void)f11967(TX(12034), 5.0, l_73763);
(void)f11967(TX(3550), 5.0, l_73763);
}
}
if (equal(n3_73765, TX(3550))) {
(void)f11967(TX(12035), 6.0, l_73763);
}
if (((equal(n3_73765, TX(12031)) || equal(n3_73765, TX(3547))) || equal(n3_73765, TX(12043)))) {
(void)f11967(TX(12035), 1.2, l_73763);
}
if (equal(n3_73765, TX(12035))) {
{
(void)f11967(TX(12036), 2.0, l_73763);
(void)f11967(TX(12037), 0.8, l_73763);
}
}
if (equal(n3_73765, TX(12042))) {
{
(void)f11967(TX(12038), 0.8, l_73763);
(void)f11967(TX(12039), 2.0, l_73763);
}
}
if (equal(n3_73765, TX(3549))) {
(void)f11967(TX(12040), 4.0, l_73763);
}
Value f3_73766 = ({ const Value t173894 = ({ const Value t173892 = l_73763; ({ const Value t173893[] = {Value(function(w11968, "", 1, {self}, 2))}; invoke(t173892, NM(16), SITE(109476), t173893, uint32_t(1)); }); }); ({ const Value t173895[] = {Value(function(w11969, "", 1, {}, 2))}; invoke(t173894, NM(70), SITE(109477), t173895, uint32_t(1)); }); });
return ({ const Value t173896 = self; ({ const Value t173897[] = {(truthy(lengthOf(f3_73766, SITE(109478))) ? f3_73766 : listed({listed({TX(12031), Value(1.0)})}))}; invoke(t173896, NM(1128), SITE(109479), t173897, uint32_t(1)); }); });
}
// when 75572
Value w12005(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74000 = c[0]; 
return Value(({ Value t174808 = ({ const Value t174806[] = {get(q2_74000, NM(268), SITE(110274)), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t174806, uint32_t(3)); }); (num(t174808) * num(({ const Value t174807[] = {get(q2_74000, NM(489), SITE(110275)), Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t174807, uint32_t(3)); }))); }));
}
// when 75576
Value w12009(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74004 = c[0]; 
return Value(({ Value t174815 = ({ const Value t174814[] = {get(q2_74004, NM(268), SITE(110280)), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t174814, uint32_t(3)); }); (num(t174815) * (1.0 - (0.7 * num(get(q2_74004, NM(489), SITE(110281)))))); }));
}
// snowman 76168
Value w12062(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74230 = c[0]; Value P15_74231 = c[1]; Value r4_74232 = c[2]; Value thumb_74233 = c[3]; 
Value w_74234 = get(c2_74230, NM(290), SITE(110930));
(void)({ const Value t175705 = ({ const Value t175704[] = {listed({Value(228.0), Value(234.0), Value(240.0)})}; call(P15_74231, undefined, t175704, uint32_t(1)); }); set(c2_74230, NM(27), t175705, SITE(110931)); t175705; });
for (Walk t175706(listed({listed({Value(0.5), Value(0.52)}), listed({Value(1.18), Value(0.37)}), listed({Value(1.68), Value(0.25)})})); t175706.next();) { const Value t175707 = listOf(t175706.now()); Value y_74235 = element(t175707, 0.0); Value R6_74236 = element(t175707, 1.0);
{
(void)({ const Value t175708 = c2_74230; invoke(t175708, NM(119), SITE(110932), nullptr, uint32_t(0)); });
(void)({ const Value t175709 = c2_74230; ({ const Value t175710[] = {Value(0.0), y_74235, R6_74236, Value(0.0), Value(G.TAU27_2380)}; invoke(t175709, NM(275), SITE(110933), t175710, uint32_t(5)); }); });
(void)({ const Value t175711 = c2_74230; invoke(t175711, NM(204), SITE(110934), nullptr, uint32_t(0)); });
(void)({ const double t175712 = (num(w_74234) * 0.7); set(c2_74230, NM(290), Value(t175712), SITE(110935)); t175712; });
(void)({ const Value t175713 = c2_74230; invoke(t175713, NM(291), SITE(110936), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t175715 = ({ const Value t175714[] = {listed({Value(222.0), Value(112.0), Value(44.0)})}; call(P15_74231, undefined, t175714, uint32_t(1)); }); set(c2_74230, NM(27), t175715, SITE(110937)); t175715; });
(void)({ const Value t175716 = c2_74230; invoke(t175716, NM(119), SITE(110938), nullptr, uint32_t(0)); });
(void)({ const Value t175717 = c2_74230; ({ const Value t175718[] = {Value(0.2), Value(1.74)}; invoke(t175717, NM(326), SITE(110939), t175718, uint32_t(2)); }); });
(void)({ const Value t175719 = c2_74230; ({ const Value t175720[] = {Value(0.52), Value(1.68)}; invoke(t175719, NM(276), SITE(110940), t175720, uint32_t(2)); }); });
(void)({ const Value t175721 = c2_74230; ({ const Value t175722[] = {Value(0.21), Value(1.64)}; invoke(t175721, NM(276), SITE(110941), t175722, uint32_t(2)); }); });
(void)({ const Value t175723 = c2_74230; invoke(t175723, NM(204), SITE(110942), nullptr, uint32_t(0)); });
(void)({ const Value t175725 = ({ const Value t175724[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; call(P15_74231, undefined, t175724, uint32_t(1)); }); set(c2_74230, NM(27), t175725, SITE(110943)); t175725; });
(void)({ const Value t175726 = c2_74230; invoke(t175726, NM(119), SITE(110944), nullptr, uint32_t(0)); });
(void)({ const Value t175727 = c2_74230; ({ const Value t175728[] = {Value(0.12), Value(1.79), Value(0.035), Value(0.0), Value(G.TAU27_2380)}; invoke(t175727, NM(275), SITE(110945), t175728, uint32_t(5)); }); });
for (Walk t175729(listed({Value(1.05), Value(1.25)})); t175729.next();) { Value y_74237 = t175729.now();
{
(void)({ const Value t175730 = c2_74230; ({ const Value t175731[] = {Value(0.34), y_74237}; invoke(t175730, NM(326), SITE(110946), t175731, uint32_t(2)); }); });
(void)({ const Value t175732 = c2_74230; ({ const Value t175733[] = {Value(0.32), y_74237, Value(0.035), Value(0.0), Value(G.TAU27_2380)}; invoke(t175732, NM(275), SITE(110947), t175733, uint32_t(5)); }); });
}
}
(void)({ const Value t175734 = c2_74230; invoke(t175734, NM(204), SITE(110948), nullptr, uint32_t(0)); });
if (less(r4_74232, Value(0.6), 0)) {
{
(void)({ const Value t175735 = c2_74230; ({ const Value t175736[] = {Value((-0.3)), Value(1.87), Value(0.6), Value(0.06)}; invoke(t175735, NM(46), SITE(110949), t175736, uint32_t(4)); }); });
(void)({ const Value t175737 = c2_74230; ({ const Value t175738[] = {Value((-0.19)), Value(1.9), Value(0.38), Value(0.32)}; invoke(t175737, NM(46), SITE(110950), t175738, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t175740 = ({ const Value t175739[] = {listed({Value(178.0), Value(52.0), Value(46.0)})}; call(P15_74231, undefined, t175739, uint32_t(1)); }); set(c2_74230, NM(27), t175740, SITE(110951)); t175740; });
(void)({ const Value t175741 = c2_74230; invoke(t175741, NM(119), SITE(110952), nullptr, uint32_t(0)); });
(void)({ const Value t175742 = c2_74230; ({ const Value t175743[] = {Value(0.0), Value(1.78), Value(0.25), Value(0.2), Value((M_PI - 0.2))}; invoke(t175742, NM(275), SITE(110953), t175743, uint32_t(5)); }); });
(void)({ const Value t175744 = c2_74230; invoke(t175744, NM(204), SITE(110954), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t175746 = ({ const Value t175745[] = {listed({Value(88.0), Value(66.0), Value(48.0)})}; call(P15_74231, undefined, t175745, uint32_t(1)); }); set(c2_74230, NM(289), t175746, SITE(110955)); t175746; });
(void)({ const double t175747 = Jmax(0.05, num(w_74234)); set(c2_74230, NM(290), Value(t175747), SITE(110956)); t175747; });
(void)({ const Value t175748 = c2_74230; invoke(t175748, NM(119), SITE(110957), nullptr, uint32_t(0)); });
(void)({ const Value t175749 = c2_74230; ({ const Value t175750[] = {Value((-0.3)), Value(1.3)}; invoke(t175749, NM(326), SITE(110958), t175750, uint32_t(2)); }); });
(void)({ const Value t175751 = c2_74230; ({ const Value t175752[] = {Value((-0.75)), Value(1.05)}; invoke(t175751, NM(276), SITE(110959), t175752, uint32_t(2)); }); });
if (truthy(thumb_74233)) {
{
(void)({ const Value t175753 = c2_74230; ({ const Value t175754[] = {Value(0.3), Value(1.28)}; invoke(t175753, NM(326), SITE(110960), t175754, uint32_t(2)); }); });
(void)({ const Value t175755 = c2_74230; ({ const Value t175756[] = {Value(0.8), Value(1.36)}; invoke(t175755, NM(276), SITE(110961), t175756, uint32_t(2)); }); });
(void)({ const Value t175757 = c2_74230; ({ const Value t175758[] = {Value(0.84), Value(1.58)}; invoke(t175757, NM(276), SITE(110962), t175758, uint32_t(2)); }); });
(void)({ const Value t175759 = c2_74230; ({ const Value t175760[] = {Value(0.8), Value(1.36)}; invoke(t175759, NM(326), SITE(110963), t175760, uint32_t(2)); }); });
(void)({ const Value t175761 = c2_74230; ({ const Value t175762[] = {Value(0.96), Value(1.36)}; invoke(t175761, NM(276), SITE(110964), t175762, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t175763 = c2_74230; ({ const Value t175764[] = {Value(0.3), Value(1.28)}; invoke(t175763, NM(326), SITE(110965), t175764, uint32_t(2)); }); });
(void)({ const Value t175765 = c2_74230; ({ const Value t175766[] = {Value(0.72), Value(1.5)}; invoke(t175765, NM(276), SITE(110966), t175766, uint32_t(2)); }); });
}
}
(void)({ const Value t175767 = c2_74230; invoke(t175767, NM(291), SITE(110967), nullptr, uint32_t(0)); });
return undefined;
}
// lay5 76876
Value f12122(Value z0_74675, Value z1_74676, Value k_74677, Value c2_74634, Value K2_74632, Value dX_74672, Value n3_74671, Value PX_74641, Value PY_74642, Value world_74643) { Globals& G = *now_; 
bool on14_74678 = false;
(void)({ const Value t176783 = c2_74634; invoke(t176783, NM(119), SITE(111896), nullptr, uint32_t(0)); });
{ double X_74679 = (std::floor((num(get(K2_74632, NM(498), SITE(111897))) / 10.0)) * 10.0);
for (; ({ double t176785 = X_74679; less(Value(t176785), get(K2_74632, NM(499), SITE(111898)), 0); }); (void)(X_74679 = (X_74679 + 10.0))) {
{
Value q3_74680 = ({ const Value t176786[] = {Value((X_74679 + 5.0))}; call(k_74677, undefined, t176786, uint32_t(1)); });
if (less(q3_74680, Value(0.3), 0)) {
continue;
}
(void)(on14_74678 = true);
Value i0_74681 = ({ const Value t176787[] = {Value(Jround((({ double t176788 = X_74679; (t176788 - num(get(K2_74632, NM(498), SITE(111899)))); }) / num(dX_74672)))), Value(0.0), n3_74671}; call(G.clamp4_264, undefined, t176787, uint32_t(3)); }); Value i1_74682 = ({ const Value t176789[] = {Value(Jround((({ double t176790 = (X_74679 + 10.0); (t176790 - num(get(K2_74632, NM(498), SITE(111900)))); }) / num(dX_74672)))), Value(0.0), n3_74671}; call(G.clamp4_264, undefined, t176789, uint32_t(3)); }); Value a2_74683 = ({ Value t176791 = get(K2_74632, NM(498), SITE(111901)); add(t176791, Value((num(i0_74681) * num(dX_74672)))); }); Value b_74684 = ({ Value t176792 = get(K2_74632, NM(498), SITE(111902)); add(t176792, Value((num(i1_74682) * num(dX_74672)))); });
(void)({ const Value t176793 = c2_74634; ({ const Value t176794[] = {({ const Value t176795[] = {a2_74683, ({ const Value t176796[] = {i0_74681}; call(z0_74675, undefined, t176796, uint32_t(1)); })}; call(PX_74641, undefined, t176795, uint32_t(2)); }), ({ const Value t176797[] = {({ const Value t176798 = world_74643; ({ const Value t176799[] = {a2_74683}; invoke(t176798, NM(42), SITE(111903), t176799, uint32_t(1)); }); }), ({ const Value t176800[] = {i0_74681}; call(z0_74675, undefined, t176800, uint32_t(1)); })}; call(PY_74642, undefined, t176797, uint32_t(2)); })}; invoke(t176793, NM(326), SITE(111904), t176794, uint32_t(2)); }); });
(void)({ const Value t176801 = c2_74634; ({ const Value t176802[] = {({ const Value t176803[] = {b_74684, ({ const Value t176804[] = {i1_74682}; call(z0_74675, undefined, t176804, uint32_t(1)); })}; call(PX_74641, undefined, t176803, uint32_t(2)); }), ({ const Value t176805[] = {({ const Value t176806 = world_74643; ({ const Value t176807[] = {b_74684}; invoke(t176806, NM(42), SITE(111905), t176807, uint32_t(1)); }); }), ({ const Value t176808[] = {i1_74682}; call(z0_74675, undefined, t176808, uint32_t(1)); })}; call(PY_74642, undefined, t176805, uint32_t(2)); })}; invoke(t176801, NM(276), SITE(111906), t176802, uint32_t(2)); }); });
(void)({ const Value t176809 = c2_74634; ({ const Value t176810[] = {({ const Value t176811[] = {b_74684, ({ const Value t176812[] = {i1_74682}; call(z1_74676, undefined, t176812, uint32_t(1)); })}; call(PX_74641, undefined, t176811, uint32_t(2)); }), ({ const Value t176813[] = {({ const Value t176814 = world_74643; ({ const Value t176815[] = {b_74684}; invoke(t176814, NM(42), SITE(111907), t176815, uint32_t(1)); }); }), ({ const Value t176816[] = {i1_74682}; call(z1_74676, undefined, t176816, uint32_t(1)); })}; call(PY_74642, undefined, t176813, uint32_t(2)); })}; invoke(t176809, NM(276), SITE(111908), t176810, uint32_t(2)); }); });
(void)({ const Value t176817 = c2_74634; ({ const Value t176818[] = {({ const Value t176819[] = {a2_74683, ({ const Value t176820[] = {i0_74681}; call(z1_74676, undefined, t176820, uint32_t(1)); })}; call(PX_74641, undefined, t176819, uint32_t(2)); }), ({ const Value t176821[] = {({ const Value t176822 = world_74643; ({ const Value t176823[] = {a2_74683}; invoke(t176822, NM(42), SITE(111909), t176823, uint32_t(1)); }); }), ({ const Value t176824[] = {i0_74681}; call(z1_74676, undefined, t176824, uint32_t(1)); })}; call(PY_74642, undefined, t176821, uint32_t(2)); })}; invoke(t176817, NM(276), SITE(111910), t176818, uint32_t(2)); }); });
}
} }
if (on14_74678) {
(void)({ const Value t176825 = c2_74634; invoke(t176825, NM(204), SITE(111911), nullptr, uint32_t(0)); });
}
return undefined;
}
// shade 77671
Value w12181(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75436 = c[0]; Value l_75437 = c[1]; Value t177974 = c[2]; if (t177974.undef()) t177974 = Value(0.45); Value al_75438 = t177974; Value t177975 = c[3]; if (t177975.undef()) t177975 = Value(0.035); Value b_75439 = t177975; 
(void)({ Value t177976 = get(self, NM(7), SITE(112873)); double t177977 = Jmax(num(b_75439), (2.0 / num(get(self, NM(152), SITE(112874))))); f2028(t177976, a2_75436, Value(0.0), l_75437, Value(t177977), listed({Value(5.0), Value(7.0), Value(9.0)}), al_75438); });
return undefined;
}
// caliper 77721
Value w12188(const Call& c) { (void)c;     Value p_75475 = c[0]; Value x_75476 = c[1]; Value y_75477 = c[2]; Value t178019 = c[3]; if (t178019.undef()) t178019 = Value(0.5); Value rot_75478 = t178019; Value t178020 = c[4]; if (t178020.undef()) t178020 = TX(461); Value col_75479 = t178020; 
return ({ const Value t178021 = p_75475; ({ const Value t178022[] = {x_75476, y_75477, Value(function(w12189, "", 1, {col_75479}, 2)), rot_75478}; invoke(t178021, NM(664), SITE(112905), t178022, uint32_t(4)); }); });
}
// vice 77996
Value w12212(const Call& c) { Globals& G = *now_; (void)c;     Value p_75556 = c[0]; 
(void)({ const Value t178313 = p_75556; ({ const Value t178314[] = {Value(0.1), Value(0.0), Value(0.16), Value(0.05), TX(5932)}; invoke(t178313, NM(61), SITE(113061), t178314, uint32_t(5)); }); });
(void)({ const Value t178315 = p_75556; ({ const Value t178316[] = {TX(12112), TX(1834)}; invoke(t178315, NM(550), SITE(113062), t178316, uint32_t(2)); }); });
(void)({ const Value t178317 = p_75556; ({ const Value t178318[] = {Value(0.21), Value(0.13), Value(0.1), Value(0.08), TX(1834)}; invoke(t178317, NM(61), SITE(113063), t178318, uint32_t(5)); }); });
(void)({ const Value t178319 = p_75556; ({ const Value t178320[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(0.4), Value(0.15)})}), G.STEEL4_2406, Value(0.02)}; invoke(t178319, NM(570), SITE(113064), t178320, uint32_t(3)); }); });
(void)({ const Value t178321 = p_75556; ({ const Value t178322[] = {listed({listed({Value(0.4), Value(0.08)}), listed({Value(0.4), Value(0.23)})}), G.STEEL4_2406, Value(0.012)}; invoke(t178321, NM(117), SITE(113065), t178322, uint32_t(3)); }); });
(void)({ const Value t178323 = p_75556; ({ const Value t178324[] = {Value(0.015), Value(0.205), Value(0.1), Value(0.018), G.STEEL4_2406}; invoke(t178323, NM(61), SITE(113066), t178324, uint32_t(5)); }); });
(void)({ const Value t178325 = p_75556; ({ const Value t178326[] = {Value(0.13), Value(0.205), Value(0.1), Value(0.018), G.STEEL4_2406}; invoke(t178325, NM(61), SITE(113067), t178326, uint32_t(5)); }); });
return undefined;
}
// draw 80939
Value w12445(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_76501 = c[0]; Value key7_76502 = c[1]; Value x_76503 = c[2]; Value y_76504 = c[3]; Value m3_76505 = c[4]; Value box11_76506 = c[5]; Value turn8_76507 = c[6]; Value paint4_76508 = c[7]; Value again4_76509 = c[8]; Value t180344 = c[9]; if (t180344.undef()) t180344 = Value(1000000000.0); Value high4_76510 = t180344; 
if (truthy(({ const Value t180347 = ({ const Value t180345 = get(self, NM(2239), SITE(114259)); ({ const Value t180346[] = {key7_76502}; invoke(t180345, NM(84), SITE(114260), t180346, uint32_t(1)); }); }); truthy(t180347) ? t180347 : Value(equal(Value(kindOf(globalOr(NM(5)))), TX(0))); }))) {
return call(paint4_76508, undefined, nullptr, uint32_t(0));
}
Value e_76511 = ({ const Value t180348 = get(self, NM(302), SITE(114261)); ({ const Value t180349[] = {key7_76502}; invoke(t180348, NM(75), SITE(114262), t180349, uint32_t(1)); }); });
if (truthy(({ const Value t180351 = e_76511; !truthy(t180351) ? t180351 : Value(({ Value t180350 = get(get(e_76511, NM(605), SITE(114263)), NM(586), SITE(114264)); !equal(t180350, (equal(get(c2_76501, NM(522), SITE(114266)), Value(true)) ? get(c2_76501, NM(586), SITE(114265)) : ({ 0.0; undefined; }))); })); }))) {
{
(void)({ const Value t180352 = self; ({ const Value t180353[] = {key7_76502, e_76511}; invoke(t180352, NM(1122), SITE(114267), t180353, uint32_t(2)); }); });
(void)(e_76511 = null);
}
}
if (truthy(e_76511)) {
{
(void)({ Value t180355 = e_76511; ({ const Value t180354 = get(self, NM(126), SITE(114268)); set(t180355, NM(3166), t180354, SITE(114269)); t180354; }); });
(void)({ const Value t180356 = m3_76505; set(e_76511, NM(3247), t180356, SITE(114270)); t180356; });
if ((({ Value t180357 = get(e_76511, NM(145), SITE(114271)); less(t180357, element(box11_76506, 1.0), 0); }) && less(get(e_76511, NM(145), SITE(114272)), high4_76510, 0))) {
{
(void)({ const Value t180358 = self; ({ const Value t180359[] = {key7_76502, e_76511}; invoke(t180358, NM(1122), SITE(114273), t180359, uint32_t(2)); }); });
(void)(e_76511 = null);
}
}
}
}
if (!truthy(e_76511)) {
{
Value d_76513 = get(self, NM(550), SITE(114274)); double up6_76514 = ({ Value t180360 = element(box11_76506, 1.0); Jmin(num(t180360), num(add(high4_76510, Value((60.0 / num(m3_76505)))))); }); double ox_76515 = (std::ceil((((-num(element(box11_76506, 0.0))) * num(m3_76505)) * num(d_76513))) + 3.0); double oy_76516 = (std::ceil(((up6_76514 * num(m3_76505)) * num(d_76513))) + 3.0); double W9_76517 = ((ox_76515 + std::ceil(((num(element(box11_76506, 2.0)) * num(m3_76505)) * num(d_76513)))) + 3.0); double H7_76518 = ((oy_76516 + std::ceil(((num(element(box11_76506, 3.0)) * num(m3_76505)) * num(d_76513)))) + 3.0);
if ((((!((W9_76517 > 0.0) && (H7_76518 > 0.0)) || ((W9_76517 * H7_76518) > G.BIG4_2612)) || less(get(self, NM(12), SITE(114275)), Value(0.0), 2)) || ({ Value t180361 = add(get(self, NM(3246), SITE(114276)), Value(((W9_76517 * H7_76518) * 4.0))); less(t180361, Value(G.MOST9_2611), 1); }))) {
return call(paint4_76508, undefined, nullptr, uint32_t(0));
}
Value el2_76519 = (equal(get(c2_76501, NM(522), SITE(114281)), Value(true)) ? ({ const Value t180362 = get(c2_76501, NM(586), SITE(114277)); ({ const Value t180363[] = {Value(W9_76517), Value(H7_76518)}; invoke(t180362, NM(1264), SITE(114278), t180363, uint32_t(2)); }); }) : ({ const Value t180364 = global(NM(5), SITE(114279)); ({ const Value t180365[] = {TX(19)}; invoke(t180364, NM(41), SITE(114280), t180365, uint32_t(1)); }); }));
(void)({ const double t180366 = W9_76517; set(el2_76519, NM(29), Value(t180366), SITE(114282)); t180366; });
(void)({ const double t180367 = H7_76518; set(el2_76519, NM(42), Value(t180367), SITE(114283)); t180367; });
Value X_76520 = ({ const Value t180368 = el2_76519; ({ const Value t180369[] = {TX(20)}; invoke(t180368, NM(43), SITE(114284), t180369, uint32_t(1)); }); });
if (!truthy(X_76520)) {
return call(paint4_76508, undefined, nullptr, uint32_t(0));
}
(void)(e_76511 = made(SHAPE(1881), {el2_76519, X_76520, Value(up6_76514), Value(W9_76517), Value(H7_76518), Value(ox_76515), Value(oy_76516), m3_76505, m3_76505, m3_76505, null, null, get(self, NM(126), SITE(114285))}));
if (truthy(({ const Value t180370 = self; ({ const Value t180371[] = {e_76511, x_76503, y_76504, turn8_76507, paint4_76508}; invoke(t180370, NM(204), SITE(114286), t180371, uint32_t(5)); }); }))) {
{
(void)({ const Value t180372 = get(self, NM(2239), SITE(114287)); ({ const Value t180373[] = {key7_76502}; invoke(t180372, NM(307), SITE(114288), t180373, uint32_t(1)); }); });
(void)({ const double t180375 = ({ const double t180374 = 0.0; set(el2_76519, NM(42), Value(t180374), SITE(114289)); t180374; }); set(el2_76519, NM(29), Value(t180375), SITE(114290)); t180375; });
return call(paint4_76508, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t180376 = get(self, NM(302), SITE(114291)); ({ const Value t180377[] = {key7_76502, e_76511}; invoke(t180376, NM(76), SITE(114292), t180377, uint32_t(2)); }); });
(void)({ const Value t180378 = self; const Value t180380 = get(t180378, NM(3246), SITE(114293)); const Value t180381 = add(t180380, Value(((W9_76517 * H7_76518) * 4.0))); set(t180378, NM(3246), t180381, SITE(114294)); t180381; });
}
} else {
if (truthy(({ const bool t180385 = (less(get(self, NM(12), SITE(114295)), Value(0.0), 1) && ({ Value t180382 = get(e_76511, NM(81), SITE(114296)); !equal(t180382, get(self, NM(126), SITE(114297))); })); !t180385 ? Value(t180385) : ({ const Value t180383 = self; ({ const Value t180384[] = {e_76511}; invoke(t180383, NM(456), SITE(114298), t180384, uint32_t(1)); }); }); }))) {
{
double q3_76521 = (num(m3_76505) / num(get(e_76511, NM(3248), SITE(114299))));
if (((q3_76521 > 1.008) || (q3_76521 < 0.97))) {
{
(void)({ const Value t180386 = self; ({ const Value t180387[] = {key7_76502, e_76511}; invoke(t180386, NM(1122), SITE(114300), t180387, uint32_t(2)); }); });
return ({ const Value t180388 = self; ({ const Value t180389[] = {c2_76501, key7_76502, x_76503, y_76504, m3_76505, box11_76506, turn8_76507, paint4_76508, again4_76509, high4_76510}; invoke(t180388, NM(451), SITE(114301), t180389, uint32_t(10)); }); });
}
}
(void)({ const Value t180390 = m3_76505; set(e_76511, NM(302), t180390, SITE(114302)); t180390; });
(void)({ const Value t180391 = get(e_76511, NM(477), SITE(114303)); ({ const Value t180392[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t180391, NM(118), SITE(114304), t180392, uint32_t(6)); }); });
(void)({ const Value t180393 = get(e_76511, NM(477), SITE(114305)); ({ const Value t180394[] = {Value(0.0), Value(0.0), get(e_76511, NM(997), SITE(114306)), get(e_76511, NM(542), SITE(114307))}; invoke(t180393, NM(1927), SITE(114308), t180394, uint32_t(4)); }); });
(void)({ const Value t180395 = self; ({ const Value t180396[] = {e_76511, x_76503, y_76504, turn8_76507, paint4_76508}; invoke(t180395, NM(204), SITE(114309), t180396, uint32_t(5)); }); });
}
}
}
if (truthy(lengthOf(get(get(e_76511, NM(761), SITE(114310)), NM(176), SITE(114311)), SITE(114312)))) {
(void)({ const Value t180397[] = {get(get(e_76511, NM(761), SITE(114313)), NM(176), SITE(114314))}; call(again4_76509, undefined, t180397, uint32_t(1)); });
}
double q2_76512 = ({ double t180398 = (num(m3_76505) / num(get(e_76511, NM(302), SITE(114315)))); (t180398 / num(get(self, NM(550), SITE(114316)))); });
(void)({ const Value t180399 = c2_76501; ({ const Value t180400[] = {get(e_76511, NM(605), SITE(114317)), Value((num(x_76503) - (num(get(e_76511, NM(1859), SITE(114318))) * q2_76512))), Value((num(y_76504) - (num(get(e_76511, NM(1861), SITE(114319))) * q2_76512))), Value((num(get(e_76511, NM(997), SITE(114320))) * q2_76512)), Value((num(get(e_76511, NM(542), SITE(114321))) * q2_76512))}; invoke(t180399, NM(47), SITE(114322), t180400, uint32_t(5)); }); });
({ const Value t180401 = self; const Value t180403 = get(t180401, NM(610), SITE(114323)); const double t180404 = (num(t180403) + 1.0); set(t180401, NM(610), Value(t180404), SITE(114324)); t180404; });
if (truthy(lengthOf(get(e_76511, NM(761), SITE(114325)), SITE(114326)))) {
(void)({ const Value t180405[] = {get(e_76511, NM(761), SITE(114327))}; call(again4_76509, undefined, t180405, uint32_t(1)); });
}
return undefined;
}
// function 81767
Value w12508(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76948 = c[0]; 
Value l_76949 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.55), Value(4.0)}), listed({Value(0.0), Value(0.55), Value(0.01), Value(0.85), Value(3.0)}), listed({Value(0.01), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_76950 = 0.0;
for (; (i_76950 < 26.0); (i_76950 = (i_76950 + 1.0))) {
{
double y_76951 = (0.12 + ((0.8 * i_76950) / 26.0)); double d_76952 = (truthy(double(i32(i_76950) & i32(1.0))) ? 1.0 : (-1.0)); double w_76953 = (({ double t181233 = (0.05 + (0.035 * num(({ const Value t181232[] = {s2_76948, Value(i_76950)}; call(G.hash_268, undefined, t181232, uint32_t(2)); })))); (t181233 * std::sin((M_PI * (0.15 + ((0.8 * i_76950) / 26.0))))); }) * 1.3); double u_76954 = (0.13 + (0.05 * num(({ const Value t181234[] = {s2_76948, Value(i_76950), Value(2.0)}; call(G.hash_268, undefined, t181234, uint32_t(3)); }))));
(void)({ const Value t181235 = l_76949; ({ const Value t181236[] = {listed({Value(0.0), Value(y_76951), Value(((d_76952 * w_76953) * 0.7)), Value((y_76951 + (u_76954 * 0.6))), Value(2.0)}), listed({Value(((d_76952 * w_76953) * 0.7)), Value((y_76951 + (u_76954 * 0.6))), Value((d_76952 * w_76953)), Value(Jmin(1.0, (y_76951 + (u_76954 * 1.2)))), Value(1.0)})}; invoke(t181235, NM(2), SITE(114826), t181236, uint32_t(2)); }); });
}
} }
return l_76949;
}
// way4 87472
Value f12582(double e_77509, double v_77510, Value o_77511, Value M7_77497) { Globals& G = *now_; 
Value a2_77512 = element(M7_77497, e_77509); Value b_77513 = element(M7_77497, (e_77509 + 1.0)); double k_77514 = (1.0 - v_77510);
return listed({Value(({ double t182819 = ({ double t182815 = (num(get(a2_77512, NM(7), SITE(115767))) * k_77514); (t182815 + (num(get(b_77513, NM(7), SITE(115768))) * v_77510)); }); (t182819 + (num(o_77511) * num(({ const Value t182816[] = {Value(({ Value t182817 = get(a2_77512, NM(4), SITE(115769)); (num(t182817) * num(get(a2_77512, NM(302), SITE(115770)))); })), Value(({ Value t182818 = get(b_77513, NM(4), SITE(115771)); (num(t182818) * num(get(b_77513, NM(302), SITE(115772)))); })), Value(v_77510)}; call(G.mix3_265, undefined, t182816, uint32_t(3)); })))); })), ({ Value t182826 = ({ const Value t182820[] = {Value(({ Value t182822 = get(a2_77512, NM(8), SITE(115773)); (num(t182822) - ({ Value t182821 = get(a2_77512, NM(140), SITE(115774)); (num(t182821) * num(get(a2_77512, NM(302), SITE(115775)))); })); })), Value(({ Value t182824 = get(b_77513, NM(8), SITE(115776)); (num(t182824) - ({ Value t182823 = get(b_77513, NM(140), SITE(115777)); (num(t182823) * num(get(b_77513, NM(302), SITE(115778)))); })); })), Value(v_77510)}; call(G.mix3_265, undefined, t182820, uint32_t(3)); }); add(t182826, Value(((((4.0 * v_77510) * k_77514) * 2.2) * num(({ const Value t182825[] = {get(a2_77512, NM(302), SITE(115779)), get(b_77513, NM(302), SITE(115780)), Value(v_77510)}; call(G.mix3_265, undefined, t182825, uint32_t(3)); }))))); })});
}
// h4 87651
Value f12601(Value q2_77624, Value T6_77619, Value p_77620) { Globals& G = *now_; 
return ({ const Value t183049[] = {({ double t183050 = (num(get(T6_77619, NM(127), SITE(115927))) * 7.0); add(Value(t183050), get(p_77620, NM(495), SITE(115928))); }), Value(double(i32(num(get(T6_77619, NM(493), SITE(115929)))) | i32(0.0))), q2_77624}; call(G.hash_268, undefined, t183049, uint32_t(3)); });
}
Value w12601(const Call& c) { (void)c; const Value T6_77619 = c.fn->held_()[0]; const Value p_77620 = c.fn->held_()[1]; return Value(f12601(c[0], T6_77619, p_77620)); }
// chest 88415
Value w12704(const Call& c) { (void)c;     Value e_78076 = c[0]; 
return Value((less(get(e_78076, NM(614), SITE(116548)), Value(270.0), 1) && less(get(e_78076, NM(614), SITE(116549)), Value(358.0), 0)));
}
// function 88948
Value w12757(const Call& c) { (void)c;     Value a2_78289 = c[0]; 
return listed({listed({a2_78289, Value(0.0)}), listed({a2_78289, Value(1.05)})});
}
// function 89687
Value w12832(const Call& c) { (void)c;   const Value f3_78591 = c.fn->held_()[0];  Value __78592 = c[0]; Value i_78593 = c[1]; 
return ({ const Value t185141[] = {add(i_78593, Value(1.0))}; call(f3_78591, undefined, t185141, uint32_t(1)); });
}
// saguaro 89706
Value w12837(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78613 = c[0]; 
Value m3_78614 = listed({({ const Value t185154[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.046)}; call(G.trunk2_2834, undefined, t185154, uint32_t(4)); })}); double n3_78615 = (1.0 + double(i32((num(({ const Value t185155[] = {s2_78613, Value(1.0)}; call(G.hash_268, undefined, t185155, uint32_t(2)); })) * 3.4)) | i32(0.0)));
{ double i_78616 = 0.0;
for (; (i_78616 < n3_78615); (i_78616 = (i_78616 + 1.0))) {
{
double d_78617 = (truthy(double(i32(i_78616) & i32(1.0))) ? 1.0 : (-1.0)); double y_78618 = (0.3 + (0.26 * num(({ const Value t185157[] = {s2_78613, Value(i_78616), Value(2.0)}; call(G.hash_268, undefined, t185157, uint32_t(3)); })))); double r4_78619 = (0.1 + (0.05 * num(({ const Value t185158[] = {s2_78613, Value(i_78616), Value(3.0)}; call(G.hash_268, undefined, t185158, uint32_t(3)); })))); double top3_78620 = Jmin(0.94, ((y_78618 + 0.22) + (0.3 * num(({ const Value t185159[] = {s2_78613, Value(i_78616), Value(4.0)}; call(G.hash_268, undefined, t185159, uint32_t(3)); }))))); double w_78621 = 0.031;
(void)({ const Value t185160 = m3_78614; ({ const Value t185161[] = {listed({listed({Value(0.0), Value((y_78618 - w_78621))}), listed({Value(((d_78617 * r4_78619) * 0.7)), Value((y_78618 - w_78621))}), listed({Value((d_78617 * (r4_78619 + w_78621))), Value((y_78618 + 0.06))}), listed({Value((d_78617 * (r4_78619 + w_78621))), Value((top3_78620 - w_78621))}), listed({Value((d_78617 * (r4_78619 + (w_78621 * 0.6)))), Value(top3_78620)}), listed({Value((d_78617 * (r4_78619 - (w_78621 * 0.6)))), Value(top3_78620)}), listed({Value((d_78617 * (r4_78619 - w_78621))), Value((top3_78620 - w_78621))}), listed({Value((d_78617 * (r4_78619 - w_78621))), Value((y_78618 + 0.07))}), listed({Value(((d_78617 * r4_78619) * 0.5)), Value((y_78618 + w_78621))}), listed({Value(0.0), Value((y_78618 + w_78621))})})}; invoke(t185160, NM(2), SITE(117232), t185161, uint32_t(1)); }); });
}
} }
return ({ const Value t185162[] = {m3_78614}; call(G.many_2831, undefined, t185162, uint32_t(1)); });
}
// cottonwood 89827
Value w12859(const Call& c) { (void)c;     Value q2_78724 = c[0]; Value h4_78725 = c[1]; Value S44_78726 = c[2]; 
return get(S44_78726, NM(15), SITE(117258));
}
// function 90325
Value w12876(const Call& c) { (void)c;   const Value r4_78790 = c.fn->held_()[0];  Value q2_78802 = c[0]; Value e_78803 = c[1]; 
return Value(less(({ const Value t185521[] = {add(Value(30.0), e_78803)}; call(r4_78790, undefined, t185521, uint32_t(1)); }), Value(0.75), 0));
}
// function 90918
Value w12934(const Call& c) { (void)c;   const Value K2_79179 = c.fn->held_()[0]; const Value X_79188 = c.fn->held_()[1]; const Value q2_79180 = c.fn->held_()[2]; const double dir_79187 = num(c.fn->held_()[3]); const bool on14_79186 = truthy(c.fn->held_()[4]); const double go4_79185 = num(c.fn->held_()[5]); const double span7_79183 = num(c.fn->held_()[6]);   
return ({ const Value t186910 = K2_79179; ({ const Value t186911[] = {TX(1223), X_79188, get(q2_79180, NM(493), SITE(118282)), made(SHAPE(539), {Value(dir_79187), (on14_79186 ? Value((((go4_79185 * span7_79183) / 0.5) * M_PI)) : ({ 0.0; undefined; })), Value((on14_79186 ? 0.0 : (-0.25))), TX(12567), TX(12568), Value((num(get(K2_79179, NM(502), SITE(118283))) * 2.0))})}; invoke(t186910, NM(1152), SITE(118284), t186911, uint32_t(4)); }); });
}
// function 93425
Value w13122(const Call& c) { (void)c;     Value p_79960 = c[0]; 
return element(p_79960, 1.0);
}
// fountains 93832
Value w13163(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80229 = c[0]; Value i_80230 = c[1]; Value T6_80231 = c[2]; 
Value P15_80232 = ({ const Value t189117[] = {K2_80229, T6_80231}; call(G.kit3_2978, undefined, t189117, uint32_t(2)); }); Value c2_80233 = get(K2_80229, NM(186), SITE(119588)); Value d_80234 = get(get(K2_80229, NM(207), SITE(119589)), NM(65), SITE(119590)); Value t_80235 = get(K2_80229, NM(502), SITE(119591)); double on14_80236 = (0.35 + (0.65 * num(({ const Value t189118[] = {Value(std::sin(num(({ double t189119 = (num(t_80235) * 0.05); add(Value(t189119), get(i_80230, NM(492), SITE(119592))); })))), Value((-0.5)), Value(0.2)}; call(G.ease_267, undefined, t189118, uint32_t(3)); }))));
(void)({ const Value t189120 = P15_80232; ({ const Value t189121[] = {Value((-46.0)), Value((-1.4)), Value(92.0), Value(2.0), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t189120, NM(476), SITE(119593), t189121, uint32_t(5)); }); });
(void)({ const Value t189122 = P15_80232; ({ const Value t189123[] = {listed({listed({Value((-44.0)), Value(0.5)}), listed({Value((-42.0)), Value(1.3)}), listed({Value(42.0), Value(1.3)}), listed({Value(44.0), Value(0.5)})}), ({ const Value t189124 = K2_80229; ({ const Value t189125[] = {({ const Value t189126 = K2_80229; ({ const Value t189127[] = {get(get(K2_80229, NM(207), SITE(119594)), NM(579), SITE(119595)), get(get(K2_80229, NM(207), SITE(119596)), NM(104), SITE(119597)), Value(0.5)}; invoke(t189126, NM(556), SITE(119598), t189127, uint32_t(3)); }); })}; invoke(t189124, NM(555), SITE(119599), t189125, uint32_t(1)); }); }), Value(false)}; invoke(t189122, NM(562), SITE(119600), t189123, uint32_t(3)); }); });
Value water5_80237 = ({ const Value t189128 = K2_80229; ({ const Value t189129[] = {get(get(K2_80229, NM(207), SITE(119601)), NM(104), SITE(119602)), listed({Value(234.0), Value(242.0), Value(248.0)}), Value((0.34 + (0.56 * num(get(get(K2_80229, NM(207), SITE(119603)), NM(576), SITE(119604))))))}; invoke(t189128, NM(556), SITE(119605), t189129, uint32_t(3)); }); }); Value l_80238 = Value(array()); Value g_80239 = Value(array());
{ double e_80244 = 0.0;
for (; (e_80244 < 26.0); (e_80244 = (e_80244 + 1.0))) {
{
double a2_80245 = ((-38.0) + (e_80244 * 3.04)); double h4_80246 = f13164(e_80244, on14_80236, t_80235); double lean6_80247 = (2.4 * std::sin(({ double t189131 = (num(t_80235) * 0.5); (t189131 + (e_80244 * 0.3)); })));
(void)({ const Value t189132 = l_80238; ({ const Value t189133[] = {listed({listed({Value(a2_80245), Value(0.9)}), listed({Value((a2_80245 + (lean6_80247 * 0.4))), Value((h4_80246 * 0.7))}), listed({Value((a2_80245 + lean6_80247)), Value(h4_80246)})})}; invoke(t189132, NM(2), SITE(119606), t189133, uint32_t(1)); }); });
(void)({ const Value t189134 = g_80239; ({ const Value t189135[] = {listed({Value((a2_80245 + lean6_80247)), Value(h4_80246), Value(e_80244)})}; invoke(t189134, NM(2), SITE(119607), t189135, uint32_t(1)); }); });
}
} }

{ Box* e_80250 = box(Value(0.0));
for (bool t189136 = false;; t189136 = true) { if (t189136) { e_80250 = box(e_80250->v); (e_80250->v = Value((num(e_80250->v) + 1.0)));
 } if (!less(e_80250->v, Value(6.0), 0)) break;
{
Value q2_80251 = (less(d_80234, Value(0.02), 1) ? ({ const Value t189137 = l_80238; ({ const Value t189138[] = {Value(function(w13167, "", 1, {Value(reinterpret_cast<uint64_t>(e_80250), 0)}, 2))}; invoke(t189137, NM(70), SITE(119608), t189138, uint32_t(1)); }); }) : (truthy(e_80250->v) ? Value(array()) : l_80238));
if (!truthy(lengthOf(q2_80251, SITE(119609)))) {
continue;
}
Value col_80252 = (less(d_80234, Value(0.02), 1) ? f13165(e_80250->v, K2_80229, water5_80237, d_80234) : water5_80237);
(void)({ const Value t189139 = P15_80232; ({ const Value t189140[] = {q2_80251, ({ const Value t189141 = K2_80229; ({ const Value t189142[] = {col_80252, Value((0.22 + (0.1 * num(d_80234))))}; invoke(t189141, NM(555), SITE(119610), t189142, uint32_t(2)); }); }), Value(Jmax(3.0, (1.0 * num(get(P15_80232, NM(302), SITE(119611))))))}; invoke(t189139, NM(210), SITE(119612), t189140, uint32_t(3)); }); });
(void)({ const Value t189143 = P15_80232; ({ const Value t189144[] = {q2_80251, ({ const Value t189145 = K2_80229; ({ const Value t189146[] = {col_80252, Value((0.5 + (0.2 * num(d_80234))))}; invoke(t189145, NM(555), SITE(119613), t189146, uint32_t(2)); }); }), Value(1.4)}; invoke(t189143, NM(210), SITE(119614), t189144, uint32_t(3)); }); });
}
} }
for (Walk t189147(g_80239); t189147.next();) { const Value t189148 = listOf(t189147.now()); Value a2_80254 = element(t189148, 0.0); Value h4_80255 = element(t189148, 1.0); Value e_80256 = element(t189148, 2.0);
(void)({ Value t189154 = ({ const Value t189149 = P15_80232; ({ const Value t189150[] = {a2_80254}; invoke(t189149, NM(477), SITE(119615), t189150, uint32_t(1)); }); }); Value t189155 = ({ const Value t189151 = P15_80232; ({ const Value t189152[] = {h4_80255}; invoke(t189151, NM(560), SITE(119616), t189152, uint32_t(1)); }); }); double t189156 = ({ double t189153 = (0.7 + (num(h4_80255) * 0.07)); (t189153 * num(get(P15_80232, NM(302), SITE(119617)))); }); f425(c2_80233, t189154, t189155, t189156, (less(d_80234, Value(0.02), 1) ? f13165(f13166(a2_80254), K2_80229, water5_80237, d_80234) : water5_80237), Value(0.3), e_80256); });
}
if (less(d_80234, Value(0.02), 1)) {
{ double e_80257 = 0.0;
for (; (e_80257 < 6.0); (e_80257 = (e_80257 + 1.0))) {
(void)({ const Value t189158 = P15_80232; ({ const Value t189159[] = {Value(((-32.0) + (e_80257 * 13.0))), Value(4.0), Value(11.0), ({ const Value t189160[] = {K2_80229, Value((e_80257 + 1.0)), Value(15.0)}; call(G.hue2_2912, undefined, t189160, uint32_t(3)); }), Value(0.3)}; invoke(t189158, NM(572), SITE(119618), t189159, uint32_t(5)); }); });
} }
}
(void)({ const Value t189161[] = {K2_80229, i_80230, Value((num(get(i_80230, NM(493), SITE(119619))) - 1.0)), listed({listed({Value((-20.0)), made(SHAPE(276), {Value(1.0), TX(1075)})}), listed({Value((-12.0)), made(SHAPE(272), {Value(1.0)})}), listed({Value((-11.0)), made(SHAPE(272), {Value((-1.0))})}), listed({Value(6.0), made(SHAPE(56), {TX(1413), Value(1.0)})}), listed({Value(16.0), made(SHAPE(272), {Value((-1.0))})})})}; call(G.people3_2984, undefined, t189161, uint32_t(4)); });
return undefined;
}
// wob 94533
double f13226(double q2_80640, Value s2_80621, Box* e_80630) { Globals& G = *now_; 
return (14.0 * (num(({ const Value t190342[] = {s2_80621, e_80630->v, Value(q2_80640)}; call(G.hash_268, undefined, t190342, uint32_t(3)); })) - 0.5));
}
// stargazers 95046
Value w13291(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81001 = c[0]; Value q2_81002 = c[1]; Value T6_81003 = c[2]; 
Value P15_81004 = f477(K2_81001, T6_81003, undefined);
if ((less(get(get(K2_81001, NM(501), SITE(120943)), NM(489), SITE(120944)), Value(0.1), 1) || less(get(get(K2_81001, NM(207), SITE(120945)), NM(630), SITE(120946)), Value((-6.0)), 1))) {
return undefined;
}
for (Walk t191255(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))})})); t191255.next();) { const Value t191256 = listOf(t191255.now()); Value a2_81005 = element(t191256, 0.0); Value d_81006 = element(t191256, 1.0);
{
(void)({ const Value t191257 = P15_81004; ({ const Value t191258[] = {listed({listed({listed({Value((num(a2_81005) - 0.5)), Value(0.0)}), listed({a2_81005, Value(1.1)}), listed({add(a2_81005, Value(0.5)), Value(0.0)})}), listed({listed({a2_81005, Value(1.1)}), listed({a2_81005, Value(0.1)})})}), get(P15_81004, NM(190), SITE(120947)), Value(1.0)}; invoke(t191257, NM(210), SITE(120948), t191258, uint32_t(3)); }); });
(void)({ const Value t191259 = P15_81004; ({ const Value t191260[] = {Value((num(a2_81005) - (0.5 * num(d_81006)))), Value(0.95), add(a2_81005, Value((0.7 * num(d_81006)))), Value(1.75), Value(0.24), listed({Value(200.0), Value(204.0), Value(206.0)})}; invoke(t191259, NM(563), SITE(120949), t191260, uint32_t(6)); }); });
(void)({ const Value t191261[] = {K2_81001, q2_81002, Value((num(a2_81005) - (1.1 * num(d_81006)))), made(SHAPE(1962), {d_81006, TX(1076), Value(3.0)}), Value((less(a2_81005, Value(0.0), 1) ? 2.0 : 0.0))}; call(G.one7_3004, undefined, t191261, uint32_t(5)); });
}
}
(void)({ const Value t191262 = P15_81004; ({ const Value t191263[] = {Value(0.0), Value(0.5), Value(2.4), listed({Value(255.0), Value(60.0), Value(46.0)}), Value(0.8)}; invoke(t191262, NM(133), SITE(120950), t191263, uint32_t(5)); }); });
(void)({ const Value t191264[] = {K2_81001, q2_81002, Value(0.4), made(SHAPE(1947), {TX(1320), Value(1.0), Value(3.0)}), Value(4.0)}; call(G.one7_3004, undefined, t191264, uint32_t(5)); });
(void)({ const Value t191265[] = {K2_81001, q2_81002, Value(7.6), TX(187), Value(4.8), ({ Value t191266 = G.PAINT2_3008; element(t191266, Jmod(std::fabs(num(get(q2_81002, NM(495), SITE(120951)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3009, undefined, t191265, uint32_t(7)); });
return undefined;
}
// oldwreck 95531
Value w13341(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81284 = c[0]; Value q2_81285 = c[1]; Value T6_81286 = c[2]; 
if (!truthy(({ const Value t191951[] = {K2_81284, q2_81285}; call(G.byWater_2999, undefined, t191951, uint32_t(2)); }))) {
return undefined;
}
Value P15_81287 = f477(K2_81284, T6_81286, undefined);
(void)({ const Value t191952 = P15_81287; ({ const Value t191953[] = {listed({listed({Value((-4.6)), Value((-0.2))}), listed({Value((-4.2)), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(5.2), Value(1.7)}), listed({Value(3.4), Value((-0.2))})}), listed({Value(176.0), Value(158.0), Value(138.0)})}; invoke(t191952, NM(562), SITE(121365), t191953, uint32_t(2)); }); });
(void)({ const Value t191954 = P15_81287; ({ const Value t191955[] = {listed({listed({Value((-1.8)), Value(1.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(0.8), Value(2.5)}), listed({Value(1.0), Value(1.3)})}), listed({Value(156.0), Value(136.0), Value(118.0)})}; invoke(t191954, NM(562), SITE(121366), t191955, uint32_t(2)); }); });
(void)({ const Value t191956 = P15_81287; ({ const Value t191957[] = {listed({listed({Value((-1.2)), Value(1.7)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(0.2), Value(2.2)}), listed({Value(0.3), Value(1.6)})}), listed({Value(58.0), Value(52.0), Value(50.0)}), Value(false)}; invoke(t191956, NM(562), SITE(121367), t191957, uint32_t(3)); }); });
(void)({ const Value t191958 = P15_81287; ({ const Value t191959[] = {({ const Value t191960 = listed({Value((-3.4)), Value((-2.2)), Value(1.8), Value(3.0)}); ({ const Value t191961[] = {Value(function(w13342, "", 1, {}, 2))}; invoke(t191960, NM(16), SITE(121368), t191961, uint32_t(1)); }); }), listed({Value(130.0), Value(110.0), Value(92.0)}), Value(0.9)}; invoke(t191958, NM(210), SITE(121369), t191959, uint32_t(3)); }); });
(void)({ const Value t191962 = P15_81287; ({ const Value t191963[] = {listed({listed({Value((-2.8)), Value(0.2)}), listed({Value((-2.2)), Value(0.8)}), listed({Value((-1.4)), Value(0.3)})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t191962, NM(562), SITE(121370), t191963, uint32_t(3)); }); });
if (truthy(({ const Value t191967 = ({ const Value t191964[] = {K2_81284}; call(G.out5_3001, undefined, t191964, uint32_t(1)); }); !truthy(t191967) ? t191967 : Value(less(({ const Value t191965 = T6_81286; ({ const Value t191966[] = {Value(1.0)}; invoke(t191965, NM(61), SITE(121371), t191966, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
(void)({ const Value t191968[] = {K2_81284, q2_81285, Value((-6.4)), made(SHAPE(298), {TX(1075), Value(1.0)})}; call(G.one7_3004, undefined, t191968, uint32_t(4)); });
}
return undefined;
}
// bulbs 96145
Value w13418(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81691 = c[0]; Value P15_81692 = c[1]; Value a2_81693 = c[2]; Value b_81694 = c[3]; Value d_81695 = c[4]; Value e_81696 = c[5]; Value n3_81697 = c[6]; Value t192952 = c[7]; if (t192952.undef()) t192952 = listed({Value(255.0), Value(220.0), Value(140.0)}); Value q2_81698 = t192952; Value t192953 = c[8]; if (t192953.undef()) t192953 = Value(1.6); Value r4_81699 = t192953; Value t192954 = c[9]; if (t192954.undef()) t192954 = Value(2.4); Value v_81700 = t192954; 
if (less(get(get(K2_81691, NM(207), SITE(122003)), NM(65), SITE(122004)), Value(0.04), 0)) {
return undefined;
}
(void)({ const Value t192955[] = {K2_81691, P15_81692, Value(function(w13419, "", 2, {n3_81697, a2_81693, d_81695, b_81694, e_81696, v_81700, r4_81699, q2_81698}, 2))}; call(G.alive_2608, undefined, t192955, uint32_t(3)); });
return undefined;
}
// function 96369
Value w13436(const Call& c) { (void)c;   const double s2_81837 = num(c.fn->held_()[0]);  Value u_81840 = c[0]; 
return listed({Value((s2_81837 * num(f13434((num(u_81840) * 56.0))))), Value(({ double t193388 = (num(u_81840) * 56.0); (t193388 - (truthy(u_81840) ? 0.0 : 8.0)); }))});
}
// far4 97451
Value w13501(const Call& c) { (void)c;     Value g_82185 = c[0]; Value l_82186 = c[1]; 
(void)({ const Value t194186 = l_82186; set(g_82185, NM(57), t194186, SITE(122732)); t194186; });
return g_82185;
}
// function 97654
Value w13541(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82416 = c[0]; 
return ({ const Value t194451[] = {add(s2_82416, Value(40.0)), made(SHAPE(2016), {Value(0.16), Value(0.62), Value(0.06), Value(8.0), Value(0.85)})}; call(G.round9_3062, undefined, t194451, uint32_t(2)); });
}
// show 97676
Value w13560(const Call& c) { (void)c;     Value K2_82424 = c[0]; Value a2_82425 = c[1]; Value f3_82426 = c[2]; 
if (less(a2_82425, Value(0.01), 0)) {
return undefined;
}
const Value t194478 = K2_82424; needObject(t194478); Value c2_82427 = get(t194478, NM(186), SITE(122790)); Value o_82428 = get(c2_82427, NM(30), SITE(122791));
(void)({ const double t194479 = (num(o_82428) * num(a2_82425)); set(c2_82427, NM(30), Value(t194479), SITE(122792)); t194479; });
(void)call(f3_82426, undefined, nullptr, uint32_t(0));
(void)({ const Value t194480 = o_82428; set(c2_82427, NM(30), t194480, SITE(122793)); t194480; });
return undefined;
}
// function 99229
Value w13752(const Call& c) { (void)c;   const Value K2_83426 = c.fn->held_()[0]; const Value i_83427 = c.fn->held_()[1];   
{ double j_83446 = 0.0;
for (; (j_83446 < 3.0); (j_83446 = (j_83446 + 1.0))) {
(void)({ const Value t197260 = K2_83426; ({ const Value t197261[] = {({ Value t197262 = add(get(i_83427, NM(103), SITE(124622)), Value(6.0)); add(t197262, Value((j_83446 * 1.6))); }), Value((num(get(i_83427, NM(493), SITE(124623))) - 1.0)), ({ Obj* t197263 = object(4); copyInto(t197263, ({ const Value t197264 = K2_83426; ({ const Value t197265[] = {Value(Jmod(num(({ Value t197266 = get(i_83427, NM(492), SITE(124624)); add(t197266, Value(j_83446)); })), 41.0))}; invoke(t197264, NM(631), SITE(124625), t197265, uint32_t(1)); }); })); t197263->put(NM(84), (truthy(j_83446) ? ({ 0.0; undefined; }) : TX(1075))); t197263->put(NM(297), Value(2.0)); t197263->put(NM(469), TX(13093)); Value{t197263}; })}; invoke(t197260, NM(505), SITE(124626), t197261, uint32_t(3)); }); });
} }
return undefined;
}
// function 99844
Value w13787(const Call& c) { (void)c;   const Value K2_83613 = c.fn->held_()[0]; const Value c2_83619 = c.fn->held_()[1]; const Value i_83614 = c.fn->held_()[2];  Value X_83632 = c[0]; Value z_83633 = c[1]; Value o_83634 = c[2]; 
return f13786(X_83632, z_83633, Value(function(w13788, "", 0, {K2_83613, X_83632, z_83633, o_83634}, 2)), c2_83619, K2_83613, i_83614);
}
// function 100367
Value w13864(const Call& c) { (void)c;   const Value K2_83860 = c.fn->held_()[0]; const Value S44_83857 = c.fn->held_()[1];   
(void)({ const Value t198559 = K2_83860; ({ const Value t198560[] = {made(SHAPE(520), {TX(2164), add(get(S44_83857, NM(477), SITE(125401)), Value(0.3)), Value(1.0), Value(0.0), Value(1.8), TX(2165), Value(0.0), Value(1.0), Value(true)}), get(S44_83857, NM(493), SITE(125402)), get(get(K2_83860, NM(500), SITE(125403)), NM(42), SITE(125404))}; invoke(t198559, NM(1596), SITE(125405), t198560, uint32_t(3)); }); });
(void)({ const Value t198561 = S44_83857; ({ const Value t198562[] = {Value(1.6), made(SHAPE(2070), {Value(0.2), TX(1076), Value((-1.0))})}; invoke(t198561, NM(505), SITE(125406), t198562, uint32_t(2)); }); });
return undefined;
}
// many3 100643
Value w13901(const Call& c) { Globals& G = *now_; (void)c;     Value l_84004 = c[0]; 
return ({ const Value t198881 = global(NM(50), SITE(125611)); ({ const Value t198882[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {({ const Value t198883 = l_84004; ({ const Value t198884[] = {G.turned_3182}; invoke(t198883, NM(16), SITE(125612), t198884, uint32_t(1)); }); })})}; invoke(t198881, NM(55), SITE(125613), t198882, uint32_t(2)); }); });
}
// lampRow 101646
Value w13971(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84342 = c[0]; Value P15_84343 = c[1]; Value l_84344 = c[2]; Value q2_84345 = c[3]; Value t199433 = c[4]; if (t199433.undef()) t199433 = Value(1.0); Value a2_84346 = t199433; Value t199434 = c[5]; if (t199434.undef()) t199434 = Value(0.9); Value r4_84347 = t199434; 
Value n3_84348 = get(get(K2_84342, NM(207), SITE(125852)), NM(65), SITE(125853));
if (less(n3_84348, Value(0.01), 0)) {
return undefined;
}
const Value t199435 = K2_84342; needObject(t199435); Value c2_84349 = get(t199435, NM(186), SITE(125854)); Value w_84350 = ({ const Value t199436[] = {Value((0.14 * num(get(P15_84343, NM(302), SITE(125855))))), Value(1.2), Value(2.6)}; call(G.clamp4_264, undefined, t199436, uint32_t(3)); });
for (Walk t199437(l_84344); t199437.next();) { const Value t199438 = listOf(t199437.now()); Value x_84351 = element(t199438, 0.0); Value y_84352 = element(t199438, 1.0);
{
if (truthy(r4_84347)) {
(void)({ const Value t199439[] = {K2_84342, ({ const Value t199440 = P15_84343; ({ const Value t199441[] = {x_84351}; invoke(t199440, NM(477), SITE(125856), t199441, uint32_t(1)); }); }), ({ const Value t199442 = P15_84343; ({ const Value t199443[] = {y_84352}; invoke(t199442, NM(560), SITE(125857), t199443, uint32_t(1)); }); }), Value(((num(r4_84347) * num(get(P15_84343, NM(302), SITE(125858)))) + 3.0)), q2_84345, Value(((0.32 * num(n3_84348)) * num(a2_84346)))}; call(G.glow3_3175, undefined, t199439, uint32_t(6)); });
}
(void)({ const Value t199448 = ({ const Value t199444 = K2_84342; ({ const Value t199445[] = {({ const Value t199446 = K2_84342; ({ const Value t199447[] = {q2_84345, G.WHITE14_3164, Value(0.3)}; invoke(t199446, NM(556), SITE(125859), t199447, uint32_t(3)); }); }), Value((num(n3_84348) * num(a2_84346)))}; invoke(t199444, NM(555), SITE(125860), t199445, uint32_t(2)); }); }); set(c2_84349, NM(27), t199448, SITE(125861)); t199448; });
(void)({ const Value t199449 = c2_84349; ({ const Value t199450[] = {Value(({ Value t199453 = ({ const Value t199451 = P15_84343; ({ const Value t199452[] = {x_84351}; invoke(t199451, NM(477), SITE(125862), t199452, uint32_t(1)); }); }); (num(t199453) - (num(w_84350) / 2.0)); })), Value(({ Value t199456 = ({ const Value t199454 = P15_84343; ({ const Value t199455[] = {y_84352}; invoke(t199454, NM(560), SITE(125863), t199455, uint32_t(1)); }); }); (num(t199456) - (num(w_84350) / 2.0)); })), w_84350, w_84350}; invoke(t199449, NM(46), SITE(125864), t199450, uint32_t(4)); }); });
}
}
return undefined;
}
// function 102207
Value w14007(const Call& c) { (void)c;     Value a2_84760 = c[0]; 
return listed({listed({a2_84760, Value(14.9)}), listed({a2_84760, Value(15.6)})});
}
// H7 102624
Value f14043(Value X_85088, Value K2_85078) { 
return ({ const Value t201760 = get(K2_85078, NM(500), SITE(127373)); ({ const Value t201761[] = {X_85088}; invoke(t201760, NM(42), SITE(127374), t201761, uint32_t(1)); }); });
}
// ash 103316
Value w14092(const Call& c) { Globals& G = *now_; (void)c;     Value X_85378 = c[0]; Value z_85379 = c[1]; Value base11_85380 = c[2]; Value k_85381 = c[3]; Value sd_85382 = c[4]; 
double n3_85383 = ({ double t202518 = (num(({ const Value t202516[] = {sd_85382, k_85381, Value((num(X_85378) / ((num(z_85379) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t202516, uint32_t(3)); })) * 0.6); (t202518 + (num(({ const Value t202517[] = {sd_85382, add(k_85381, Value(40.0)), Value((num(X_85378) / ((num(z_85379) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t202517, uint32_t(3)); })) * 0.3)); }); double off3_85384 = Jmax(0.0, (num(z_85379) - 60.0)); Value farm2_85385 = ({ const Value t202519[] = {({ const Value t202520[] = {sd_85382, Value(611.0), Value((num(X_85378) / 4200.0))}; call(G.noise_269, undefined, t202520, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t202519, uint32_t(3)); }); double r4_85386 = (1.05 - Jhypot(num(({ const Value t202521[] = {sd_85382, add(k_85381, Value(100.0)), Value((num(X_85378) / ((num(z_85379) * 0.3) + 500.0)))}; call(G.noise_269, undefined, t202521, uint32_t(3)); })), 0.2));
double h4_85387 = ({ double t202523 = (num(base11_85380) - (less(z_85379, Value(60.0), 0) ? 0.5 : 1.0)); (t202523 + (less(z_85379, Value(60.0), 0) ? 0.0 : ({ double t202522 = (((num(farm2_85385) * Jmin(off3_85384, 1500.0)) * 0.15) * ((0.5 + (r4_85386 * r4_85386)) + (0.5 * n3_85383))); (t202522 + ((((1.0 - num(farm2_85385)) * Jmin(off3_85384, 600.0)) * 0.006) * (1.0 + (3.0 * n3_85383)))); }))); });
if (less(z_85379, Value(2500.0), 1)) {
{
(void)(h4_85387 = ({ double t202524 = h4_85387; (t202524 + ((((less(z_85379, Value(12000.0), 1) ? 420.0 : 120.0) * r4_85386) * r4_85386) * (0.5 + (0.5 * n3_85383)))); }));
for (Walk t202525(({ const Value t202527[] = {sd_85382, X_85378}; call(G.cones_3262, undefined, t202527, uint32_t(2)); })); t202525.next();) { const Value t202526 = listOf(t202525.now()); Value cx_85388 = element(t202526, 0.0); Value H7_85389 = element(t202526, 1.0);
(void)(h4_85387 = ({ double t202530 = h4_85387; Jmax(t202530, num(add(base11_85380, ({ const Value t202528[] = {Value(({ double t202529 = (num(X_85378) - num(cx_85388)); Jhypot(t202529, (num(z_85379) - G.PEAK2_3261)); })), H7_85389, Value(n3_85383)}; call(G.coneAt_3263, undefined, t202528, uint32_t(3)); })))); }));
}
}
}
return Value(h4_85387);
}
// function 104199
Value w14123(const Call& c) { (void)c;   const Value d_85643 = c.fn->held_()[0];  const Value t203334 = listOf(c[0]); Value a2_85645 = element(t203334, 0.0); Value b_85646 = element(t203334, 1.0); 
return listed({Value((num(a2_85645) * num(d_85643))), b_85646});
}
// hillvilla 104247
Value w14127(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85679 = c[0]; Value i_85680 = c[1]; Value T6_85681 = c[2]; 
const Value t203427 = T6_85681; needObject(t203427); Value r4_85682 = get(t203427, NM(61), SITE(128425)); double k_85683 = double(i32((num(({ const Value t203428[] = {Value(1.0)}; call(r4_85682, undefined, t203428, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P15_85684 = ({ const Value t203429[] = {K2_85679, T6_85681, Value((less(({ const Value t203430[] = {Value(2.0)}; call(r4_85682, undefined, t203430, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_3254, undefined, t203429, uint32_t(4)); }); const Value t203431 = K2_85679; needObject(t203431); Value c2_85685 = get(t203431, NM(186), SITE(128426)); Value wall6_85686 = ({ const Value t203432 = T6_85681; ({ const Value t203433[] = {element(listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(222.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}), k_85683)}; invoke(t203432, NM(559), SITE(128427), t203433, uint32_t(1)); }); }); Value beam2_85687 = ({ const Value t203434 = T6_85681; ({ const Value t203435[] = {listed({Value(82.0), Value(62.0), Value(52.0)})}; invoke(t203434, NM(559), SITE(128428), t203435, uint32_t(1)); }); }); Value roof6_85688 = ({ const Value t203436 = T6_85681; ({ const Value t203437[] = {({ Value t203439 = listed({listed({Value(156.0), Value(82.0), Value(64.0)}), listed({Value(112.0), Value(88.0), Value(78.0)}), listed({Value(140.0), Value(74.0), Value(60.0)})}); element(t203439, double(i32((num(({ const Value t203438[] = {Value(3.0)}; call(r4_85682, undefined, t203438, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t203436, NM(559), SITE(128429), t203437, uint32_t(1)); }); }); Value stone3_85689 = ({ const Value t203440 = T6_85681; ({ const Value t203441[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t203440, NM(559), SITE(128430), t203441, uint32_t(1)); }); });
(void)({ const Value t203442 = P15_85684; ({ const Value t203443[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(0.7), stone3_85689}; invoke(t203442, NM(476), SITE(128431), t203443, uint32_t(5)); }); });

(void)({ const Value t203444 = P15_85684; ({ const Value t203445[] = {Value((-11.0)), Value(0.7), Value(22.0), Value(3.6), ((k_85683 == 2.0) ? stone3_85689 : wall6_85686)}; invoke(t203444, NM(476), SITE(128432), t203445, uint32_t(5)); }); });
(void)({ const Value t203446 = P15_85684; ({ const Value t203447[] = {listed({listed({Value((-12.0)), Value(4.2)}), listed({Value((-9.4)), Value(8.6)}), listed({Value(9.4), Value(8.6)}), listed({Value(12.0), Value(4.2)})}), roof6_85688}; invoke(t203446, NM(562), SITE(128433), t203447, uint32_t(2)); }); });
{ double e_85695 = 0.0;
for (; (e_85695 < 7.0); (e_85695 = (e_85695 + 1.0))) {
if (!(e_85695 == 3.0)) {
(void)({ const Value t203449 = P15_85684; ({ const Value t203450[] = {Value(((-10.0) + (e_85695 * 3.0))), Value(1.6), Value(1.5), Value(1.6), ({ const Value t203451[] = {K2_85679, ({ const Value t203452[] = {Value((10.0 + e_85695))}; call(r4_85682, undefined, t203452, uint32_t(1)); })}; call(G.pane7_3173, undefined, t203451, uint32_t(2)); })}; invoke(t203449, NM(476), SITE(128434), t203450, uint32_t(5)); }); });
}
} }
(void)({ const Value t203453 = P15_85684; ({ const Value t203454[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(2.5), beam2_85687}; invoke(t203453, NM(476), SITE(128435), t203454, uint32_t(5)); }); });
for (Walk t203455(listed({Value((-7.0)), Value(8.0)})); t203455.next();) { Value a2_85696 = t203455.now();
{
(void)({ const Value t203456 = P15_85684; ({ const Value t203457[] = {a2_85696, Value(7.6), Value(1.2), Value(3.0), stone3_85689}; invoke(t203456, NM(476), SITE(128436), t203457, uint32_t(5)); }); });
{ double e_85697 = 0.0;
for (; (e_85697 < 4.0); (e_85697 = (e_85697 + 1.0))) {
{
Value u_85698 = ({ Value t203459 = get(K2_85679, NM(502), SITE(128437)); f417(t203459, 0.09, e_85697, Value(4.0), undefined); });
if (({ bool t203461 = less(a2_85696, Value(0.0), 1); (t203461 == less(({ const Value t203460[] = {Value(5.0)}; call(r4_85682, undefined, t203460, uint32_t(1)); }), Value(0.5), 0)); })) {
(void)({ Value t203470 = ({ const Value t203462 = P15_85684; ({ const Value t203463[] = {({ Value t203464 = add(a2_85696, Value(0.6)); add(t203464, Value(((4.0 * num(u_85698)) * num(u_85698)))); })}; invoke(t203462, NM(477), SITE(128438), t203463, uint32_t(1)); }); }); Value t203471 = ({ const Value t203465 = P15_85684; ({ const Value t203466[] = {Value((10.9 + (5.0 * num(u_85698))))}; invoke(t203465, NM(560), SITE(128439), t203466, uint32_t(1)); }); }); double t203472 = ({ double t203467 = (0.35 + (1.4 * num(u_85698))); (t203467 * num(get(T6_85681, NM(302), SITE(128440)))); }); Value t203473 = ({ const Value t203468 = K2_85679; ({ const Value t203469[] = {get(get(K2_85679, NM(207), SITE(128441)), NM(579), SITE(128442)), G.WHITE15_3250, Value(0.3)}; invoke(t203468, NM(556), SITE(128443), t203469, uint32_t(3)); }); }); double t203474 = (0.34 * (1.0 - num(u_85698))); f425(c2_85685, t203470, t203471, t203472, t203473, Value(t203474), Value(e_85697)); });
}
}
} }
}
}
(void)f14128(((-6.4) + (1.5 * num(({ const Value t203475[] = {Value(6.0)}; call(r4_85682, undefined, t203475, uint32_t(1)); })))), 3.0, ((k_85683 == 1.0) ? 0.7 : 3.4), 3.4, P15_85684, wall6_85686, k_85683, beam2_85687, T6_85681, roof6_85688, K2_85679, r4_85682);
if (!(k_85683 == 1.0)) {
(void)f14128((6.0 - (2.0 * num(({ const Value t203476[] = {Value(7.0)}; call(r4_85682, undefined, t203476, uint32_t(1)); })))), 2.4, 3.6, 2.8, P15_85684, wall6_85686, k_85683, beam2_85687, T6_85681, roof6_85688, K2_85679, r4_85682);
} else {
{
(void)({ const Value t203477 = P15_85684; ({ const Value t203478[] = {Value((-3.0)), Value(3.5), Value(13.0), Value(0.3), beam2_85687}; invoke(t203477, NM(476), SITE(128444), t203478, uint32_t(5)); }); });
(void)({ const Value t203479 = P15_85684; ({ const Value t203480[] = {({ const Value t203481 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t203482[] = {Value(function(w14129, "", 1, {}, 2))}; invoke(t203481, NM(16), SITE(128445), t203482, uint32_t(1)); }); }), beam2_85687, Value(Jmax(1.0, (0.2 * num(get(T6_85681, NM(302), SITE(128446))))))}; invoke(t203479, NM(210), SITE(128447), t203480, uint32_t(3)); }); });
}
}
{ double e_85700 = 0.0;
for (; (e_85700 < 8.0); (e_85700 = (e_85700 + 1.0))) {
(void)({ const Value t203484 = P15_85684; ({ const Value t203485[] = {({ const Value t203486[] = {({ Value t203487 = get(i_85680, NM(492), SITE(128448)); add(t203487, Value(e_85700)); }), Value(((-15.5) + (e_85700 * 4.4))), Value(0.9), Value(1.4), Value(0.9), Value(11.0), Value(0.35)}; call(G.blob2_3187, undefined, t203486, uint32_t(7)); }), ({ const Value t203488 = T6_85681; ({ const Value t203489[] = {({ Value t203490 = listed({listed({Value(106.0), Value(132.0), Value(180.0)}), listed({Value(106.0), Value(124.0), Value(79.0)}), listed({Value(176.0), Value(130.0), Value(176.0)}), listed({Value(102.0), Value(120.0), Value(76.0)})}); element(t203490, Jmod(e_85700, 4.0)); })}; invoke(t203488, NM(559), SITE(128449), t203489, uint32_t(1)); }); }), Value(false)}; invoke(t203484, NM(562), SITE(128450), t203485, uint32_t(3)); }); });
} }
if (less(get(get(K2_85679, NM(207), SITE(128451)), NM(65), SITE(128452)), Value(0.01), 1)) {
(void)({ const Value t203491[] = {K2_85679, P15_85684, listed({listed({Value((-1.6)), Value(3.2)}), listed({Value(1.6), Value(3.2)})}), G.WARM16_3251, Value(1.0), Value(2.4)}; call(G.lampRow_3234, undefined, t203491, uint32_t(6)); });
}
return undefined;
}
// function 104464
Value w14149(const Call& c) { (void)c;   const Value K2_85827 = c.fn->held_()[0]; const Value i_85828 = c.fn->held_()[1];  Value X_85846 = c[0]; 
return ({ const Value t203940 = get(K2_85827, NM(104), SITE(128734)); ({ const Value t203941[] = {X_85846, get(i_85828, NM(493), SITE(128735))}; invoke(t203940, NM(81), SITE(128736), t203941, uint32_t(2)); }); });
}
// wins 105339
Value w14214(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86341 = c[0]; Value P15_86342 = c[1]; Value a2_86343 = c[2]; Value w_86344 = c[3]; Value y_86345 = c[4]; Value n3_86346 = c[5]; Value h4_86347 = c[6]; Value r4_86348 = c[7]; Value k0_86349 = c[8]; Value sh4_86350 = c[9]; Value arch4_86351 = c[10]; 
{ double e_86352 = 0.0;
for (; less(Value(e_86352), n3_86346, 0); (e_86352 = (e_86352 + 1.0))) {
{
Value x_86353 = add(a2_86343, Value(((num(w_86344) * (e_86352 + 0.5)) / num(n3_86346)))); Value q2_86354 = ({ const Value t205187[] = {add(k0_86349, Value(e_86352))}; call(r4_86348, undefined, t205187, uint32_t(1)); });
if (truthy(arch4_86351)) {
(void)({ const Value t205188 = P15_86342; ({ const Value t205189[] = {listed({listed({Value((num(x_86353) - 0.42)), y_86345}), listed({Value((num(x_86353) - 0.42)), add(y_86345, Value((num(h4_86347) * 0.6)))}), listed({Value((num(x_86353) - 0.5)), add(y_86345, Value((num(h4_86347) * 0.95))), x_86353, add(y_86345, h4_86347)}), listed({add(x_86353, Value(0.5)), add(y_86345, Value((num(h4_86347) * 0.95))), add(x_86353, Value(0.42)), add(y_86345, Value((num(h4_86347) * 0.6)))}), listed({add(x_86353, Value(0.42)), y_86345})}), (less(q2_86354, Value(0.7), 0) ? ({ const Value t205190[] = {K2_86341, q2_86354}; call(G.pane7_3173, undefined, t205190, uint32_t(2)); }) : sh4_86350)}; invoke(t205188, NM(747), SITE(129489), t205189, uint32_t(2)); }); });
} else {
(void)({ const Value t205191 = P15_86342; ({ const Value t205192[] = {Value((num(x_86353) - 0.42)), y_86345, Value(0.84), h4_86347, (less(q2_86354, Value(0.7), 0) ? ({ const Value t205193[] = {K2_86341, q2_86354}; call(G.pane7_3173, undefined, t205193, uint32_t(2)); }) : sh4_86350)}; invoke(t205191, NM(476), SITE(129490), t205192, uint32_t(5)); }); });
}
if (truthy(({ const Value t205195 = ({ const bool t205194 = less(get(P15_86342, NM(302), SITE(129491)), Value(4.0), 1); !t205194 ? Value(t205194) : sh4_86350; }); !truthy(t205195) ? t205195 : Value(!truthy(arch4_86351)); }))) {
{
(void)({ const Value t205196 = P15_86342; ({ const Value t205197[] = {Value((num(x_86353) - 0.84)), y_86345, Value(0.4), h4_86347, sh4_86350}; invoke(t205196, NM(476), SITE(129492), t205197, uint32_t(5)); }); });
(void)({ const Value t205198 = P15_86342; ({ const Value t205199[] = {add(x_86353, Value(0.44)), y_86345, Value(0.4), h4_86347, sh4_86350}; invoke(t205198, NM(476), SITE(129493), t205199, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// byNorth 106558
Value w14342(const Call& c) { (void)c;     Value a2_87187 = c[0]; Value b_87188 = c[1]; Value t207537 = c[2]; if (t207537.undef()) t207537 = Value(1.0); Value most2_87189 = t207537; 
return Value(function(w14343, "", 1, {a2_87187, b_87188, most2_87189}, 2));
}
// species 107550
Value w14377(const Call& c) { (void)c;     Value r4_87227 = c[0]; 
return (less(r4_87227, Value(0.34), 0) ? listed({TX(2228), Value(3.0), Value(6.0)}) : (less(r4_87227, Value(0.48), 0) ? listed({TX(512), Value(5.0), Value(9.0)}) : (less(r4_87227, Value(0.62), 0) ? listed({TX(13076), Value(5.0), Value(9.0)}) : (less(r4_87227, Value(0.7), 0) ? listed({TX(13190), Value(7.0), Value(12.0)}) : (less(r4_87227, Value(0.92), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(2014), Value(0.8), Value(1.8)}))))));
}
// fronts10 108132
Value w14437(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87393 = c[0]; Value look7_87394 = c[1]; 
Value sd_87395 = get(get(K2_87393, NM(500), SITE(131175)), NM(492), SITE(131176));
if (equal(look7_87394, TX(13219))) {
{
(void)({ const Value t208042[] = {K2_87393, Value(60.0), Value(4.4), Value(function(w14438, "", 3, {K2_87393, sd_87395}, 2))}; call(G.each2_3369, undefined, t208042, uint32_t(4)); });
}
} else {
(void)({ const Value t208043[] = {K2_87393, Value(60.0), Value(5.2), Value(function(w14439, "", 3, {K2_87393, sd_87395}, 2))}; call(G.each2_3369, undefined, t208043, uint32_t(4)); });
}
(void)f3151(K2_87393);
return undefined;
}
// volley 110648
Value w14626(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88427 = c[0]; Value q2_88428 = c[1]; Value T6_88429 = c[2]; 
Value P15_88430 = ({ const Value t210953[] = {K2_88427, T6_88429}; call(G.small6_3422, undefined, t210953, uint32_t(2)); }); Value t_88431 = get(K2_88427, NM(502), SITE(132808)); double u_88432 = Jmod((num(t_88431) * 0.55), 1.0); double side8_88433 = double(i32(std::floor((num(t_88431) * 0.55))) & i32(1.0)); Value x_88434 = ({ const Value t210954[] = {Value((-3.4)), Value(3.4), Value((truthy(side8_88433) ? (1.0 - u_88432) : u_88432))}; call(G.mix3_265, undefined, t210954, uint32_t(3)); }); double y_88435 = (2.0 + (((5.4 * u_88432) * (1.0 - u_88432)) * 1.6));
(void)({ const Value t210955 = P15_88430; ({ const Value t210956[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.5)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})})}), ({ const Value t210957 = T6_88429; ({ const Value t210958[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t210957, NM(204), SITE(132809), t210958, uint32_t(1)); }); }), Value(1.4)}; invoke(t210955, NM(210), SITE(132810), t210956, uint32_t(3)); }); });
(void)({ const Value t210959 = P15_88430; ({ const Value t210960[] = {({ Arr* t210961 = array(2); spread(t210961, ({ const Value t210962 = global(NM(122), SITE(132811)); ({ const Value t210963[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14627, "", 2, {}, 2))}; invoke(t210962, NM(123), SITE(132812), t210963, uint32_t(2)); }); })); spread(t210961, ({ const Value t210964 = global(NM(122), SITE(132813)); ({ const Value t210965[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w14628, "", 2, {}, 2))}; invoke(t210964, NM(123), SITE(132814), t210965, uint32_t(2)); }); })); Value{t210961}; }), ({ const Value t210966 = T6_88429; ({ const Value t210967[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t210966, NM(204), SITE(132815), t210967, uint32_t(1)); }); }), Value(0.7)}; invoke(t210959, NM(210), SITE(132816), t210960, uint32_t(3)); }); });
(void)({ const Value t210968 = P15_88430; ({ const Value t210969[] = {listed({listed({listed({Value((-0.7)), Value(2.5)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t210970 = T6_88429; ({ const Value t210971[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t210970, NM(204), SITE(132817), t210971, uint32_t(1)); }); }), Value(1.6)}; invoke(t210968, NM(210), SITE(132818), t210969, uint32_t(3)); }); });
for (Walk t210972(listed({listed({Value((-4.6)), Value(1.0)}), listed({Value((-2.4)), Value(1.0)}), listed({Value(2.6), Value((-1.0))}), listed({Value(4.8), Value((-1.0))})})); t210972.next();) { const Value t210973 = listOf(t210972.now()); Value a2_88440 = element(t210973, 0.0); Value d_88441 = element(t210973, 1.0);
{
bool hot3_88442 = (std::fabs((num(a2_88440) - num(x_88434))) < 1.6);
(void)({ const Value t210974[] = {K2_88427, ({ Value t210975 = add(get(q2_88428, NM(103), SITE(132819)), a2_88440); add(t210975, Value((0.3 * std::sin(num(add(Value((num(t_88431) * 1.3)), a2_88440)))))); }), get(q2_88428, NM(493), SITE(132820)), Value(({ double t210976 = (double(i32((num(a2_88440) * 10.0)) | i32(0.0)) + 80.0); (t210976 + double(i32(num(get(q2_88428, NM(495), SITE(132821)))) & i32(7.0))); })), made(SHAPE(2117), {d_88441, TX(500), (hot3_88442 ? listed({Value(0.16), Value((0.34 + (0.1 * std::sin((M_PI * u_88432)))))}) : listed({Value(0.2), Value((-0.16))}))})}; call(G.swim_3428, undefined, t210974, uint32_t(5)); });
}
}
(void)({ const Value t210977 = P15_88430; ({ const Value t210978[] = {x_88434, Value(y_88435), Value(0.15), ({ const Value t210979 = T6_88429; ({ const Value t210980[] = {listed({Value(240.0), Value(236.0), Value(214.0)})}; invoke(t210979, NM(204), SITE(132822), t210980, uint32_t(1)); }); })}; invoke(t210977, NM(349), SITE(132823), t210978, uint32_t(4)); }); });
return undefined;
}
// jogger 110812
Value w14644(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88582 = c[0]; Value q2_88583 = c[1]; Value T6_88584 = c[2]; 
const Value t211317 = listOf(({ const Value t211313[] = {({ Value t211316 = get(K2_88582, NM(502), SITE(133058)); add(t211316, Value((num(({ const Value t211314 = T6_88584; ({ const Value t211315[] = {Value(2.0)}; invoke(t211314, NM(61), SITE(133059), t211315, uint32_t(1)); }); })) * 50.0))); }), Value(2.9), Value(40.0)}; call(G.turn_3453, undefined, t211313, uint32_t(3)); })); Value at19_88585 = element(t211317, 0.0); Value dir_88586 = element(t211317, 1.0);
(void)({ const Value t211318[] = {K2_88582, add(get(q2_88583, NM(103), SITE(133060)), at19_88585), get(q2_88583, NM(493), SITE(133061)), get(q2_88583, NM(495), SITE(133062)), made(SHAPE(2121), {Value(0.0), Value(1.0), ({ Value t211319 = listed({TX(13409), TX(13410), TX(13411)}); element(t211319, Jmod(double(u32(num(get(q2_88583, NM(495), SITE(133063)))) >> (u32(0.0) & 31)), 3.0)); }), TX(13406), TX(2285), dir_88586, Value((num(get(K2_88582, NM(502), SITE(133064))) * 9.5)), Value(1.0)})}; call(G.swim_3428, undefined, t211318, uint32_t(5)); });
return undefined;
}
// body 111591
Value w14716(const Call& c) { (void)c;     Value K2_88976 = c[0]; Value P15_88977 = c[1]; Value a2_88978 = c[2]; Value b_88979 = c[3]; Value c1_88980 = c[4]; Value c2_88981 = c[5]; Value t212477 = c[6]; if (t212477.undef()) t212477 = Value(1.0); Value seated3_88982 = t212477; 
(void)({ const Value t212478 = P15_88977; ({ const Value t212479[] = {Value((num(a2_88978) - 0.2)), b_88979, Value(0.4), Value((truthy(seated3_88982) ? 0.58 : 0.8)), c1_88980, Value(false)}; invoke(t212478, NM(476), SITE(133879), t212479, uint32_t(6)); }); });
(void)({ const Value t212480 = P15_88977; ({ const Value t212481[] = {a2_88978, add(b_88979, Value((truthy(seated3_88982) ? 0.74 : 0.98))), Value(0.15), c2_88981, Value(false)}; invoke(t212480, NM(349), SITE(133880), t212481, uint32_t(5)); }); });
return undefined;
}
// regatta 112260
Value w14741(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89125 = c[0]; Value i_89126 = c[1]; Value T6_89127 = c[2]; 
const Value t212764 = T6_89127; needObject(t212764); Value r4_89128 = get(t212764, NM(61), SITE(133992)); double w_89129 = (num(get(K2_89125, NM(502), SITE(133993))) * 1.1);
{ double e_89130 = 8.0;
for (; (e_89130 >= 0.0); (e_89130 = (e_89130 - 1.0))) {
{
const Value t212769 = listOf(({ const Value t212766[] = {Value(({ double t212768 = (w_89129 + (num(({ const Value t212767[] = {Value(e_89130)}; call(r4_89128, undefined, t212767, uint32_t(1)); })) * 60.0)); (t212768 + (e_89130 * 44.0)); })), Value(1.0), Value(110.0), Value(6.0)}; call(G.lap_2972, undefined, t212766, uint32_t(4)); })); Value u_89131 = element(t212769, 0.0); Value off3_89132 = element(t212769, 1.0); Value turned3_89133 = element(t212769, 2.0); Value z_89134 = add(({ Value t212770 = get(i_89126, NM(493), SITE(133994)); add(t212770, Value((e_89130 * 14.0))); }), off3_89132); double cl_89135 = (1.0 - num(({ const Value t212771[] = {get(get(K2_89125, NM(207), SITE(133995)), NM(65), SITE(133996)), Value(0.55), Value(0.9)}; call(G.ease_267, undefined, t212771, uint32_t(3)); }))); double m3_89136 = ({ Value t212772 = get(K2_89125, NM(116), SITE(133997)); (num(t212772) / num(add(z_89134, get(K2_89125, NM(587), SITE(133998))))); });
if ((cl_89135 < 0.02)) {
continue;
}
Value P15_89137 = ({ const Value t212773[] = {K2_89125, ({ const Value t212774 = K2_89125; ({ const Value t212775[] = {add(get(i_89126, NM(103), SITE(133999)), u_89131), z_89134}; invoke(t212774, NM(592), SITE(134000), t212775, uint32_t(2)); }); }), ({ const Value t212776 = K2_89125; ({ const Value t212777[] = {Value((0.1 * std::sin(num(({ Value t212778 = get(K2_89125, NM(502), SITE(134001)); add(t212778, Value(e_89130)); }))))), z_89134}; invoke(t212776, NM(593), SITE(134002), t212777, uint32_t(2)); }); }), Value(m3_89136), get(T6_89127, NM(49), SITE(134003)), ({ const Value t212779[] = {turned3_89133, Value(0.3)}; call(G.broad_2974, undefined, t212779, uint32_t(2)); })}; call(G.pen5_3174, undefined, t212773, uint32_t(6)); }); const Value t212780 = K2_89125; needObject(t212780); Value c2_89138 = get(t212780, NM(186), SITE(134004)); double h4_89139 = (9.0 + (3.0 * num(({ const Value t212781[] = {Value((20.0 + e_89130))}; call(r4_89128, undefined, t212781, uint32_t(1)); })))); double lean6_89140 = (0.16 + (0.05 * std::sin(({ double t212782 = (num(get(K2_89125, NM(502), SITE(134005))) * 0.5); (t212782 + e_89130); })))); Value f3_89141 = get(T6_89127, NM(559), SITE(134006)); Value g0_89142 = get(c2_89138, NM(30), SITE(134007));
(void)({ const double t212783 = (num(g0_89142) * cl_89135); set(c2_89138, NM(30), Value(t212783), SITE(134008)); t212783; });

(void)({ const Value t212784[] = {K2_89125, P15_89137, Value(0.0), Value(7.4), ({ const Value t212785[] = {(truthy(Jmod(e_89130, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t212786 = G.TRIMS_3522; element(t212786, Jmod(e_89130, 5.0)); }))}; call(f3_89141, undefined, t212785, uint32_t(1)); }), made(SHAPE(574), {Value(0.7)})}; call(G.boat2_3408, undefined, t212784, uint32_t(6)); });
(void)({ const Value t212787 = P15_89137; ({ const Value t212788[] = {listed({f14742(0.2, 1.0, lean6_89140), f14742(0.2, h4_89139, lean6_89140), f14742((-3.2), 1.2, lean6_89140)}), ({ const Value t212789[] = {listed({Value(242.0), Value(242.0), Value(236.0)})}; call(f3_89141, undefined, t212789, uint32_t(1)); })}; invoke(t212787, NM(562), SITE(134009), t212788, uint32_t(2)); }); });
(void)({ const Value t212790 = P15_89137; ({ const Value t212791[] = {listed({f14742(0.6, (h4_89139 * 0.86), lean6_89140), f14742(3.6, 0.9, lean6_89140), f14742(0.8, 1.0, lean6_89140)}), ({ const Value t212792[] = {(truthy(Jmod(e_89130, 2.0)) ? listed({Value(242.0), Value(242.0), Value(236.0)}) : ({ Value t212794 = G.TRIMS_3522; element(t212794, Jmod(num(({ double t212793 = e_89130; add(Value(t212793), get(i_89126, NM(492), SITE(134010))); })), 5.0)); }))}; call(f3_89141, undefined, t212792, uint32_t(1)); })}; invoke(t212790, NM(562), SITE(134011), t212791, uint32_t(2)); }); });
(void)({ const Value t212795 = P15_89137; ({ const Value t212796[] = {listed({listed({f14742(0.4, 0.6, lean6_89140), f14742(0.4, (h4_89139 + 0.4), lean6_89140)})}), ({ const Value t212797[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(f3_89141, undefined, t212797, uint32_t(1)); }), Value(1.0)}; invoke(t212795, NM(210), SITE(134012), t212796, uint32_t(3)); }); });
(void)({ const Value t212798[] = {K2_89125, P15_89137, Value((-2.2)), Value(0.8), ({ const Value t212799[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_89141, undefined, t212799, uint32_t(1)); }), ({ const Value t212800[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_89141, undefined, t212800, uint32_t(1)); })}; call(G.body_3494, undefined, t212798, uint32_t(6)); });
(void)({ const Value t212801 = g0_89142; set(c2_89138, NM(30), t212801, SITE(134013)); t212801; });
}
} }
return undefined;
}
// trainingtrack 112712
Value w14779(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89418 = c[0]; Value i_89419 = c[1]; Value T6_89420 = c[2]; 
Value P15_89421 = ({ const Value t213774[] = {K2_89418, T6_89420}; call(G.P04_3484, undefined, t213774, uint32_t(2)); }); const Value t213775 = T6_89420; needObject(t213775); Value mat5_89422 = get(t213775, NM(559), SITE(134530)); Value r4_89423 = get(t213775, NM(61), SITE(134531));
(void)({ const Value t213776 = P15_89421; ({ const Value t213777[] = {listed({listed({Value((-110.0)), Value(0.1)}), listed({Value((-96.0)), Value(1.2)}), listed({Value(96.0), Value(1.2)}), listed({Value(110.0), Value(0.1)})}), ({ const Value t213778[] = {listed({Value(196.0), Value(164.0), Value(122.0)})}; call(mat5_89422, undefined, t213778, uint32_t(1)); }), Value(false)}; invoke(t213776, NM(562), SITE(134532), t213777, uint32_t(3)); }); });
Value w_89424 = ({ const Value t213779[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_89422, undefined, t213779, uint32_t(1)); });
(void)({ const Value t213780 = P15_89421; ({ const Value t213781[] = {({ Arr* t213782 = array(2); t213782->push(listed({listed({Value((-104.0)), Value(2.3)}), listed({Value(104.0), Value(2.3)})})); spread(t213782, ({ const Value t213783[] = {P15_89421, Value((-104.0)), Value(104.0), Value(52.0), Value(1.1), Value(2.3)}; call(G.rows__3524, undefined, t213783, uint32_t(6)); })); Value{t213782}; }), w_89424, Value(1.1)}; invoke(t213780, NM(210), SITE(134533), t213781, uint32_t(3)); }); });
{ double e_89426 = 0.0;
for (; (e_89426 < 5.0); (e_89426 = (e_89426 + 1.0))) {
{
double x_89427 = ((-80.0) + (e_89426 * 40.0));
(void)({ const Value t213785 = P15_89421; ({ const Value t213786[] = {Value((x_89427 - 0.25)), Value(1.0), Value(0.5), Value(4.6), w_89424}; invoke(t213785, NM(476), SITE(134534), t213786, uint32_t(5)); }); });
(void)({ const Value t213787 = P15_89421; ({ const Value t213788[] = {Value((x_89427 - 0.25)), Value(2.4), Value(0.5), Value(0.8), ({ const Value t213789[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_89422, undefined, t213789, uint32_t(1)); }), Value(false)}; invoke(t213787, NM(476), SITE(134535), t213788, uint32_t(6)); }); });
(void)({ const Value t213790 = P15_89421; ({ const Value t213791[] = {Value((x_89427 - 0.25)), Value(4.0), Value(0.5), Value(0.8), ({ const Value t213792[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_89422, undefined, t213792, uint32_t(1)); }), Value(false)}; invoke(t213790, NM(476), SITE(134536), t213791, uint32_t(6)); }); });
}
} }
(void)({ const Value t213793 = P15_89421; ({ const Value t213794[] = {Value((-14.0)), Value(1.0), Value(9.0), Value(4.4), ({ const Value t213795[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(mat5_89422, undefined, t213795, uint32_t(1)); })}; invoke(t213793, NM(476), SITE(134537), t213794, uint32_t(5)); }); });
(void)({ const Value t213796 = P15_89421; ({ const Value t213797[] = {listed({listed({listed({Value((-14.0)), Value(5.4)}), listed({Value((-14.0)), Value(8.4)})}), listed({listed({Value((-5.0)), Value(5.4)}), listed({Value((-5.0)), Value(8.4)})})}), w_89424, Value(1.3)}; invoke(t213796, NM(210), SITE(134538), t213797, uint32_t(3)); }); });
(void)({ const Value t213798 = P15_89421; ({ const Value t213799[] = {listed({listed({Value((-15.4)), Value(8.4)}), listed({Value((-9.5)), Value(10.4)}), listed({Value((-3.6)), Value(8.4)})}), ({ const Value t213800[] = {listed({Value(88.0), Value(112.0), Value(98.0)})}; call(mat5_89422, undefined, t213800, uint32_t(1)); })}; invoke(t213798, NM(562), SITE(134539), t213799, uint32_t(2)); }); });
{ double e_89428 = 0.0;
for (; (e_89428 < 3.0); (e_89428 = (e_89428 + 1.0))) {
(void)({ const Value t213802[] = {K2_89418, P15_89421, Value(((-12.4) + (e_89428 * 2.6))), Value(5.4), ({ const Value t213803[] = {({ Value t213805 = G.SHADE_3417; element(t213805, Jmod(num(({ Value t213804 = get(i_89419, NM(492), SITE(134540)); add(t213804, Value(e_89428)); })), 6.0)); })}; call(mat5_89422, undefined, t213803, uint32_t(1)); }), ({ const Value t213806[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_89422, undefined, t213806, uint32_t(1)); }), Value(0.0)}; call(G.body_3494, undefined, t213802, uint32_t(7)); });
} }
bool early3_89425 = (less(get(get(K2_89418, NM(268), SITE(134541)), NM(174), SITE(134542)), Value(6.0), 1) && less(get(get(K2_89418, NM(268), SITE(134543)), NM(174), SITE(134544)), Value(12.5), 0));
if ((early3_89425 || (less(get(get(K2_89418, NM(268), SITE(134545)), NM(174), SITE(134546)), Value(17.0), 0) && less(get(get(K2_89418, NM(268), SITE(134547)), NM(174), SITE(134548)), Value(14.0), 1)))) {
{
Value t_89429 = ({ Value t213808 = get(K2_89418, NM(502), SITE(134549)); add(t213808, Value((num(({ const Value t213807[] = {Value(1.0)}; call(r4_89423, undefined, t213807, uint32_t(1)); })) * 50.0))); });
{ double e_89430 = 2.0;
for (; (e_89430 >= 0.0); (e_89430 = (e_89430 - 1.0))) {
{
const Value t213811 = listOf(({ const Value t213810[] = {Value((num(t_89429) - (e_89430 * 0.19))), Value(12.0), Value(86.0), Value(5.0)}; call(G.lap_2972, undefined, t213810, uint32_t(4)); })); Value u_89431 = element(t213811, 0.0); Value off3_89432 = element(t213811, 1.0); Value h4_89433 = element(t213811, 2.0);
(void)({ Value t213816 = add(get(i_89419, NM(103), SITE(134550)), u_89431); double t213817 = ({ double t213813 = ({ double t213812 = (num(get(i_89419, NM(493), SITE(134551))) - 3.0); (t213812 - (e_89430 * 1.1)); }); (t213813 + (num(off3_89432) * 0.4)); }); Value t213818 = ({ Value t213814 = get(i_89419, NM(492), SITE(134552)); add(t213814, Value(e_89430)); }); double t213819 = (less(h4_89433, Value(0.0), 0) ? (-1.0) : 1.0); f3358(K2_89418, t213816, Value(t213817), t213818, t213819, ({ double t213815 = ((num(t_89429) * 12.0) * 0.55); (t213815 + e_89430); }), T6_89420, true); });
}
} }
}
}
(void)({ const Value t213820 = P15_89421; ({ const Value t213821[] = {({ Arr* t213822 = array(2); t213822->push(listed({listed({Value((-110.0)), Value(1.0)}), listed({Value(110.0), Value(1.0)})})); spread(t213822, ({ const Value t213823[] = {P15_89421, Value((-110.0)), Value(110.0), Value(55.0), Value(0.0), Value(1.0)}; call(G.rows__3524, undefined, t213823, uint32_t(6)); })); Value{t213822}; }), w_89424, Value(1.1)}; invoke(t213820, NM(210), SITE(134553), t213821, uint32_t(3)); }); });
return undefined;
}
// function 112897
Value w14803(const Call& c) { (void)c;     const Value t214286 = listOf(c[0]); Value x_89583 = element(t214286, 0.0); Value y_89584 = element(t214286, 1.0); 
return listed({x_89583, add(y_89584, Value(2.0))});
}
// manateesign 113415
Value w14855(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89942 = c[0]; Value q2_89943 = c[1]; Value T6_89944 = c[2]; 
Value P15_89945 = ({ const Value t215464[] = {K2_89942, T6_89944}; call(G.S02_3526, undefined, t215464, uint32_t(2)); }); Value f3_89946 = get(T6_89944, NM(204), SITE(135428));
(void)({ const Value t215465 = P15_89945; ({ const Value t215466[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t215467[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_89946, undefined, t215467, uint32_t(1)); }), Value(1.7)}; invoke(t215465, NM(210), SITE(135429), t215466, uint32_t(3)); }); });
(void)({ const Value t215468 = P15_89945; ({ const Value t215469[] = {Value((-0.9)), Value(1.5), Value(1.8), Value(1.1), ({ const Value t215470[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_89946, undefined, t215470, uint32_t(1)); })}; invoke(t215468, NM(476), SITE(135430), t215469, uint32_t(5)); }); });
(void)({ const Value t215471 = P15_89945; ({ const Value t215472[] = {Value((-0.84)), Value(2.2), Value(1.68), Value(0.34), ({ const Value t215473[] = {listed({Value(226.0), Value(150.0), Value(60.0)})}; call(f3_89946, undefined, t215473, uint32_t(1)); }), Value(false)}; invoke(t215471, NM(476), SITE(135431), t215472, uint32_t(6)); }); });
(void)({ const Value t215474 = P15_89945; ({ const Value t215475[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.3)), Value(2.5), Value(0.0), Value(2.48)}), listed({Value(0.2), Value(2.44), Value(0.32), Value(2.38)}), listed({Value(0.42), Value(2.46), Value(0.52), Value(2.4)}), listed({Value(0.46), Value(2.36)}), listed({Value(0.52), Value(2.3), Value(0.4), Value(2.32)}), listed({Value(0.1), Value(2.26), Value((-0.12)), Value(2.28)}), listed({Value((-0.2)), Value(2.22)}), listed({Value((-0.24)), Value(2.3)}), listed({Value((-0.5)), Value(2.28), Value((-0.5)), Value(2.4)})}), ({ const Value t215476[] = {listed({Value(96.0), Value(92.0), Value(92.0)})}; call(f3_89946, undefined, t215476, uint32_t(1)); })}; invoke(t215474, NM(747), SITE(135432), t215475, uint32_t(2)); }); });
(void)({ const Value t215477 = P15_89945; ({ const Value t215478[] = {TX(12188), Value(0.0), Value(1.66), Value(0.46), ({ const Value t215479 = K2_89942; ({ const Value t215480[] = {listed({Value(40.0), Value(60.0), Value(90.0)})}; invoke(t215479, NM(555), SITE(135433), t215480, uint32_t(1)); }); })}; invoke(t215477, NM(39), SITE(135434), t215478, uint32_t(5)); }); });
if (truthy(({ const Value t215481[] = {K2_89942}; call(G.day13_3489, undefined, t215481, uint32_t(1)); }))) {
(void)({ const Value t215482 = K2_89942; ({ const Value t215483[] = {add(get(q2_89943, NM(103), SITE(135435)), Value(2.0)), get(q2_89943, NM(493), SITE(135436)), ({ Obj* t215484 = object(3); copyInto(t215484, ({ const Value t215485 = K2_89942; ({ const Value t215486[] = {get(q2_89943, NM(495), SITE(135437))}; invoke(t215485, NM(631), SITE(135438), t215486, uint32_t(1)); }); })); t215484->put(NM(370), Value(1.0)); t215484->put(NM(84), TX(1075)); Value{t215484}; })}; invoke(t215482, NM(505), SITE(135439), t215483, uint32_t(3)); }); });
}
return undefined;
}
// function 115041
Value w14999(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90431 = c.fn->held_()[0];  Value __90432 = c[0]; Value i_90433 = c[1]; 
return ({ const Value t216554[] = {q2_90431, i_90433}; call(G.rest_3591, undefined, t216554, uint32_t(2)); });
}
// sport 116118
Value w15109(const Call& c) { (void)c;     Value r4_91035 = c[0]; 
return Value((8.0 + (2.4 * num(r4_91035))));
}
// spot3 117511
Value w15230(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91432 = c[0]; Value Q6_91433 = c[1]; Value U2_91434 = c[2]; Value X_91435 = c[3]; Value z_91436 = c[4]; 
double m3_91437 = ({ Value t218591 = get(K2_91432, NM(116), SITE(137270)); (num(t218591) / num(add(z_91436, get(K2_91432, NM(587), SITE(137271))))); });
return listed({({ const Value t218592[] = {K2_91432, ({ const Value t218593 = K2_91432; ({ const Value t218594[] = {X_91435, z_91436}; invoke(t218593, NM(592), SITE(137272), t218594, uint32_t(2)); }); }), ({ const Value t218595 = K2_91432; ({ const Value t218596[] = {add(({ const Value t218597 = Q6_91433; ({ const Value t218598[] = {X_91435}; invoke(t218597, NM(640), SITE(137273), t218598, uint32_t(1)); }); }), Value(0.3)), z_91436}; invoke(t218595, NM(593), SITE(137274), t218596, uint32_t(2)); }); }), Value(m3_91437), ({ const Value t218599 = K2_91432; ({ const Value t218600[] = {get(K2_91432, NM(49), SITE(137275)), Value(0.7)}; invoke(t218599, NM(555), SITE(137276), t218600, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t218592, uint32_t(5)); }), Value(m3_91437), Value(function(w15231, "", 1, {K2_91432, U2_91434}, 2))});
}
// lit5 118871
Value w15259(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91505 = c[0]; Value q2_91506 = c[1]; Value t218699 = c[2]; if (t218699.undef()) t218699 = Value(0.8); Value k_91507 = t218699; Value t218700 = c[3]; if (t218700.undef()) t218700 = null; Value tint4_91508 = t218700; Value t218701 = c[4]; if (t218701.undef()) t218701 = Value(1.0); Value a2_91509 = t218701; 
return ({ const Value t218702 = K2_91505; ({ const Value t218703[] = {({ const Value t218704 = K2_91505; ({ const Value t218705[] = {G.BLACK18_3752, (truthy(tint4_91508) ? ({ const Value t218706 = q2_91506; ({ const Value t218707[] = {Value(function(w15260, "", 2, {tint4_91508}, 2))}; invoke(t218706, NM(16), SITE(137357), t218707, uint32_t(1)); }); }) : q2_91506), k_91507}; invoke(t218704, NM(556), SITE(137358), t218705, uint32_t(3)); }); }), a2_91509}; invoke(t218702, NM(555), SITE(137359), t218703, uint32_t(2)); }); });
}
// F 119512
Value w15295(const Call& c) { (void)c;     Value h4_91671 = c[0]; Value t219112 = c[1]; if (t219112.undef()) t219112 = Value(700.0); Value w2_91672 = t219112; 
return glue({w2_91672, TX(67), h4_91671, TX(5377)});
}
// function 120525
Value w15383(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_92171 = c.fn->held_()[0];  Value a2_92180 = c[0]; 
return ({ const Value t220593 = K2_92171; ({ const Value t220594[] = {G.BLACK20_3829, a2_92180}; invoke(t220593, NM(555), SITE(138428), t220594, uint32_t(2)); }); });
}
// way 122634
Value w15552(const Call& c) { Globals& G = *now_; (void)c;     Value time_93111 = c[0]; Value v_93112 = c[1]; Value len3_93113 = c[2]; Value t222576 = c[3]; if (t222576.undef()) t222576 = Value(0.0); Value off3_93114 = t222576; Value t222577 = c[4]; if (t222577.undef()) t222577 = Value(6.0); Value r4_93115 = t222577; 
double u_93116 = Jmod(num(add(Value(Jmod(num(add(Value((num(time_93111) * num(v_93112))), off3_93114)), num(len3_93113))), len3_93113)), num(len3_93113));
return listed({Value((u_93116 - (num(len3_93113) / 2.0))), ({ const Value t222578[] = {Value(u_93116), Value(0.0), len3_93113, r4_93115}; call(G.fadeAt_3954, undefined, t222578, uint32_t(4)); })});
}
// deckAt 123703
Value w15602(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93325 = c[0]; Value X_93326 = c[1]; 
Value q2_93327 = ({ const Value t222821[] = {K2_93325, X_93326}; call(G.lookAt2_3961, undefined, t222821, uint32_t(2)); });
return ({ const Value t222826 = ({ const bool t222823 = ((!!truthy(q2_93327) && equal(get(q2_93327, NM(256), SITE(139592)), TX(773))) && (std::fabs((num(X_93326) - num(get(q2_93327, NM(58), SITE(139593))))) > 130.0)); !t222823 ? Value(t222823) : ({ const Value t222822[] = {K2_93325, X_93326}; call(G.stretch_3993, undefined, t222822, uint32_t(2)); }); }); !truthy(t222826) ? t222826 : ({ const Value t222824 = K2_93325; ({ const Value t222825[] = {X_93326, Value(40.0)}; invoke(t222824, NM(598), SITE(139594), t222825, uint32_t(2)); }); }); });
}
// shinkansen 124927
Value w15639(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93577 = c[0]; Value i_93578 = c[1]; Value T6_93579 = c[2]; 
Value w_93580 = ({ const Value t223322 = G.SLOPES_4029; ({ const Value t223323[] = {get(K2_93577, NM(500), SITE(139838))}; invoke(t223322, NM(75), SITE(139839), t223323, uint32_t(1)); }); });
if (!truthy(w_93580)) {
(void)({ const Value t223324 = G.SLOPES_4029; ({ const Value t223325[] = {get(K2_93577, NM(500), SITE(139840)), (w_93580 = construct(global(NM(679), SITE(139841)), nullptr, uint32_t(0)))}; invoke(t223324, NM(76), SITE(139842), t223325, uint32_t(2)); }); });
}
Box* l_93581 = box(({ const Value t223326 = w_93580; ({ const Value t223327[] = {get(i_93578, NM(103), SITE(139843))}; invoke(t223326, NM(75), SITE(139844), t223327, uint32_t(1)); }); }));
if (!truthy(l_93581->v)) {
{
Value g_93584 = Value(array());
{ double e_93586 = (-15.0);
for (; (e_93586 <= 15.0); (e_93586 = (e_93586 + 1.0))) {
(void)({ const Value t223329 = g_93584; ({ const Value t223330[] = {Value(({ Value t223336 = ({ const Value t223331 = get(K2_93577, NM(104), SITE(139845)); ({ const Value t223332[] = {({ Value t223333 = get(i_93578, NM(103), SITE(139846)); add(t223333, Value((e_93586 * 100.0))); }), get(i_93578, NM(493), SITE(139847))}; invoke(t223331, NM(81), SITE(139848), t223332, uint32_t(2)); }); }); (num(t223336) - num(({ const Value t223334 = get(K2_93577, NM(104), SITE(139849)); ({ const Value t223335[] = {get(i_93578, NM(103), SITE(139850)), get(i_93578, NM(493), SITE(139851))}; invoke(t223334, NM(81), SITE(139852), t223335, uint32_t(2)); }); }))); }))}; invoke(t223329, NM(2), SITE(139853), t223330, uint32_t(1)); }); });
} }
Value k_93585 = ({ const Value t223337[] = {Value((({ Value t223338 = element(g_93584, 30.0); (num(t223338) - num(element(g_93584, 0.0))); }) / 3000.0)), Value((-0.03)), Value(0.03)}; call(G.clamp4_264, undefined, t223337, uint32_t(3)); });
(void)({ const Value t223339 = w_93580; ({ const Value t223340[] = {get(i_93578, NM(103), SITE(139854)), (l_93581->v = made(SHAPE(2212), {g_93584, k_93585, ({ const Value t223341 = global(NM(14), SITE(139855)); ({ Arr* t223342 = array(2); t223342->push(Value(0.0)); spread(t223342, ({ const Value t223343 = g_93584; ({ const Value t223344[] = {Value(function(w15640, "", 2, {k_93585}, 2))}; invoke(t223343, NM(16), SITE(139856), t223344, uint32_t(1)); }); })); const Value t223342r = invoke(t223341, NM(130), SITE(139857), t223342->a, uint32_t(t223342->n)); keep(t223342); t223342r; }); })}))}; invoke(t223339, NM(76), SITE(139858), t223340, uint32_t(2)); }); });
}
}
Value low9_93582 = Value(function(w15641, "low9", 1, {Value(reinterpret_cast<uint64_t>(l_93581), 0)}, 2)); Value c0_93583 = get(K2_93577, NM(186), SITE(139859));
(void)({ const Value t223345 = c0_93583; invoke(t223345, NM(35), SITE(139860), nullptr, uint32_t(0)); });
(void)({ const Value t223346 = c0_93583; ({ const Value t223347[] = {Value(1.0), Value((-num(get(l_93581->v, NM(152), SITE(139861))))), Value(0.0), Value(1.0), Value(0.0), Value(({ double t223350 = ({ Value t223348 = get(l_93581->v, NM(152), SITE(139862)); (num(t223348) * num(get(T6_93579, NM(477), SITE(139863)))); }); (t223350 - ({ Value t223349 = get(l_93581->v, NM(145), SITE(139864)); (num(t223349) * num(get(T6_93579, NM(302), SITE(139865)))); })); }))}; invoke(t223346, NM(1528), SITE(139866), t223347, uint32_t(6)); }); });
(void)({ const Value t223351[] = {K2_93577, i_93578, T6_93579, low9_93582}; call(G.line5_4030, undefined, t223351, uint32_t(4)); });
(void)({ const Value t223352 = c0_93583; invoke(t223352, NM(40), SITE(139867), nullptr, uint32_t(0)); });
return undefined;
}
// fishharbour 125386
Value w15682(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93921 = c[0]; Value i_93922 = c[1]; Value T6_93923 = c[2]; 
Value y02_93924 = ({ const Value t224374 = K2_93921; ({ const Value t224375[] = {Value(0.0), get(i_93922, NM(493), SITE(140382))}; invoke(t224374, NM(593), SITE(140383), t224375, uint32_t(2)); }); }); Value P15_93925 = ({ const Value t224376[] = {K2_93921, get(T6_93923, NM(477), SITE(140384)), y02_93924, get(T6_93923, NM(302), SITE(140385)), get(T6_93923, NM(49), SITE(140386))}; call(G.pen6_3895, undefined, t224376, uint32_t(5)); }); Value f3_93926 = ({ const Value t224377[] = {K2_93921}; call(G.near6_3171, undefined, t224377, uint32_t(1)); }); Value s2_93927 = get(i_93922, NM(492), SITE(140387));
(void)({ const Value t224378 = P15_93925; ({ const Value t224379[] = {Value((-60.0)), Value((-0.6)), Value(120.0), Value(3.0), ({ const Value t224380[] = {listed({Value(178.0), Value(174.0), Value(162.0)})}; call(f3_93926, undefined, t224380, uint32_t(1)); })}; invoke(t224378, NM(476), SITE(140388), t224379, uint32_t(5)); }); });
{ double e_93928 = 0.0;
for (; (e_93928 < 24.0); (e_93928 = (e_93928 + 1.0))) {
(void)({ const Value t224382[] = {P15_93925, Value((((-60.0) + (e_93928 * 2.6)) - 2.0)), Value(((-0.2) + (0.5 * double(i32(e_93928) & i32(1.0))))), ({ const Value t224383[] = {listed({Value(164.0), Value(162.0), Value(152.0)})}; call(f3_93926, undefined, t224383, uint32_t(1)); })}; call(G.tetra_4033, undefined, t224382, uint32_t(4)); });
} }
(void)({ const Value t224384 = P15_93925; ({ const Value t224385[] = {Value(48.0), Value(2.2), Value(2.2), Value(6.0), ({ const Value t224386[] = {listed({Value(226.0), Value(70.0), Value(56.0)})}; call(f3_93926, undefined, t224386, uint32_t(1)); })}; invoke(t224384, NM(476), SITE(140389), t224385, uint32_t(5)); }); });
(void)({ const Value t224387 = P15_93925; ({ const Value t224388[] = {Value(49.1), Value(8.6), Value(0.8), ({ const Value t224389 = K2_93921; ({ const Value t224390[] = {({ const Value t224391 = K2_93921; ({ const Value t224392[] = {({ const Value t224393 = get(K2_93921, NM(207), SITE(140390)); ({ const Value t224394[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t224393, NM(193), SITE(140391), t224394, uint32_t(1)); }); }), G.RED17_3888, Value(({ Value t224396 = ({ const Value t224395[] = {K2_93921}; call(G.eve3_3904, undefined, t224395, uint32_t(1)); }); (num(t224396) * ((std::sin((num(get(K2_93921, NM(502), SITE(140392))) * 1.4)) > 0.2) ? 1.0 : 0.1)); }))}; invoke(t224391, NM(556), SITE(140393), t224392, uint32_t(3)); }); })}; invoke(t224389, NM(555), SITE(140394), t224390, uint32_t(1)); }); })}; invoke(t224387, NM(349), SITE(140395), t224388, uint32_t(4)); }); });
if ((less(({ const Value t224397[] = {K2_93921}; call(G.eve3_3904, undefined, t224397, uint32_t(1)); }), Value(0.1), 1) && (std::sin((num(get(K2_93921, NM(502), SITE(140396))) * 1.4)) > 0.2))) {
(void)({ const Value t224398[] = {K2_93921, ({ const Value t224399 = P15_93925; ({ const Value t224400[] = {Value(49.0)}; invoke(t224399, NM(477), SITE(140397), t224400, uint32_t(1)); }); }), ({ const Value t224401 = P15_93925; ({ const Value t224402[] = {Value(8.6)}; invoke(t224401, NM(560), SITE(140398), t224402, uint32_t(1)); }); }), Value((8.0 * num(get(P15_93925, NM(302), SITE(140399))))), G.RED17_3888, Value(0.5)}; call(G.glow3_3175, undefined, t224398, uint32_t(6)); });
}
{ double e_93929 = 0.0;
for (; (e_93929 < 6.0); (e_93929 = (e_93929 + 1.0))) {
{
double z_93930 = ({ double t224404 = (num(get(i_93922, NM(493), SITE(140400))) - 7.0); (t224404 - (2.0 * double(i32(e_93929) & i32(1.0)))); }); double m3_93931 = ({ Value t224405 = get(K2_93921, NM(116), SITE(140401)); (num(t224405) / num(add(Value(z_93930), get(K2_93921, NM(587), SITE(140402))))); }); Value Q6_93932 = ({ const Value t224406[] = {K2_93921, ({ const Value t224407 = K2_93921; ({ const Value t224408[] = {Value(({ double t224412 = ({ double t224409 = (num(get(i_93922, NM(103), SITE(140403))) - 36.0); (t224409 + (e_93929 * 13.0)); }); (t224412 + (3.0 * num(({ const Value t224410 = T6_93923; ({ const Value t224411[] = {Value(e_93929)}; invoke(t224410, NM(61), SITE(140404), t224411, uint32_t(1)); }); })))); })), Value(z_93930)}; invoke(t224407, NM(592), SITE(140405), t224408, uint32_t(2)); }); }), Value(({ Value t224416 = ({ const Value t224413 = K2_93921; ({ const Value t224414[] = {Value(0.0), Value(z_93930)}; invoke(t224413, NM(593), SITE(140406), t224414, uint32_t(2)); }); }); (num(t224416) - ((0.1 * std::sin(({ double t224415 = (num(get(K2_93921, NM(502), SITE(140407))) * 0.8); (t224415 + e_93929); }))) * m3_93931)); })), Value(m3_93931), get(T6_93923, NM(49), SITE(140408)), Value((truthy(double(i32(e_93929) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen6_3895, undefined, t224406, uint32_t(6)); });
(void)({ const Value t224417[] = {K2_93921, Q6_93932, add(Value(e_93929), s2_93927), f3_93926}; call(G.boat3_4032, undefined, t224417, uint32_t(4)); });
}
} }
(void)({ const Value t224418 = P15_93925; ({ const Value t224419[] = {listed({listed({listed({Value((-50.0)), Value(2.0)}), listed({Value((-50.0)), Value(10.0)}), listed({Value((-44.0)), Value(13.0)})})}), ({ const Value t224420[] = {listed({Value(210.0), Value(150.0), Value(50.0)})}; call(f3_93926, undefined, t224420, uint32_t(1)); }), Value(1.8)}; invoke(t224418, NM(210), SITE(140409), t224419, uint32_t(3)); }); });
return undefined;
}
// garden 125511
Value w15692(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94006 = c[0]; Value i_94007 = c[1]; Value T6_94008 = c[2]; 
Value P15_94009 = ({ const Value t224677[] = {K2_94006, T6_94008}; call(G.at10_4012, undefined, t224677, uint32_t(2)); }); Value f3_94010 = ({ const Value t224678[] = {K2_94006}; call(G.near6_3171, undefined, t224678, uint32_t(1)); }); Value s2_94011 = get(i_94007, NM(492), SITE(140551));
(void)({ const Value t224679 = P15_94009; ({ const Value t224680[] = {listed({listed({Value((-19.0)), Value((-0.9))}), listed({Value((-16.0)), Value(0.5)}), listed({Value(14.0), Value(0.7)}), listed({Value(19.0), Value((-0.9))})}), ({ const Value t224681 = K2_94006; ({ const Value t224682[] = {({ const Value t224683 = K2_94006; ({ const Value t224684[] = {get(get(K2_94006, NM(207), SITE(140552)), NM(579), SITE(140553)), ({ const Value t224685 = get(K2_94006, NM(207), SITE(140554)); ({ const Value t224686[] = {listed({Value(70.0), Value(104.0), Value(96.0)})}; invoke(t224685, NM(193), SITE(140555), t224686, uint32_t(1)); }); }), Value(0.45)}; invoke(t224683, NM(556), SITE(140556), t224684, uint32_t(3)); }); })}; invoke(t224681, NM(555), SITE(140557), t224682, uint32_t(1)); }); }), Value(false)}; invoke(t224679, NM(562), SITE(140558), t224680, uint32_t(3)); }); });
(void)({ const Value t224687 = P15_94009; ({ const Value t224688[] = {listed({listed({listed({Value((-10.0)), Value(0.1)}), listed({Value((-4.0)), Value(0.15)})}), listed({listed({Value(3.0), Value((-0.3))}), listed({Value(9.0), Value((-0.25))})})}), ({ const Value t224689 = K2_94006; ({ const Value t224690[] = {({ const Value t224691 = K2_94006; ({ const Value t224692[] = {get(get(K2_94006, NM(207), SITE(140559)), NM(579), SITE(140560)), G.WHITE25_3884, Value(0.4)}; invoke(t224691, NM(556), SITE(140561), t224692, uint32_t(3)); }); }), Value(0.6)}; invoke(t224689, NM(555), SITE(140562), t224690, uint32_t(2)); }); }), Value(1.0)}; invoke(t224687, NM(210), SITE(140563), t224688, uint32_t(3)); }); });
(void)({ const Value t224693[] = {K2_94006, P15_94009, listed({listed({Value((-17.0)), Value(7.0), TX(2439)}), listed({Value(15.0), Value(8.0), TX(2477)}), listed({Value((-11.0)), Value(5.0), TX(2477)}), listed({Value(19.0), Value(6.0), TX(2439)})}), s2_94011}; call(G.trees_4017, undefined, t224693, uint32_t(4)); });
(void)({ const Value t224694 = P15_94009; ({ const Value t224695[] = {listed({listed({Value((-6.0)), Value(0.3)}), listed({Value((-3.0)), Value(2.8), Value(0.0), Value(2.8)}), listed({Value(3.0), Value(2.8), Value(6.0), Value(0.3)}), listed({Value(4.8), Value(0.3)}), listed({Value(2.6), Value(2.1), Value(0.0), Value(2.1)}), listed({Value((-2.6)), Value(2.1), Value((-4.8)), Value(0.3)})}), ({ const Value t224696[] = {G.VERM_3889}; call(f3_94010, undefined, t224696, uint32_t(1)); })}; invoke(t224694, NM(747), SITE(140564), t224695, uint32_t(2)); }); });
(void)({ const Value t224697 = P15_94009; ({ const Value t224698[] = {listed({listed({listed({Value((-5.6)), Value(1.1)}), listed({Value((-3.0)), Value(3.3)}), listed({Value(0.0), Value(3.6)}), listed({Value(3.0), Value(3.3)}), listed({Value(5.6), Value(1.1)})}), listed({listed({Value((-3.0)), Value(2.4)}), listed({Value((-3.0)), Value(3.3)})}), listed({listed({Value(0.0), Value(2.8)}), listed({Value(0.0), Value(3.6)})}), listed({listed({Value(3.0), Value(2.4)}), listed({Value(3.0), Value(3.3)})})}), ({ const Value t224699[] = {G.VERM_3889}; call(f3_94010, undefined, t224699, uint32_t(1)); }), Value(Jmax(1.3, (0.14 * num(get(P15_94009, NM(302), SITE(140565))))))}; invoke(t224697, NM(210), SITE(140566), t224698, uint32_t(3)); }); });
(void)({ const Value t224700[] = {K2_94006, P15_94009, Value(9.6), Value(2.0)}; call(G.lantern_4006, undefined, t224700, uint32_t(4)); });
for (Walk t224701(listed({listed({Value((-9.0)), Value(1.0)}), listed({Value(11.6), Value(0.8)}), listed({Value((-14.0)), Value(0.7)}), listed({Value(7.6), Value(0.6)})})); t224701.next();) { const Value t224702 = listOf(t224701.now()); Value a2_94012 = element(t224702, 0.0); Value r4_94013 = element(t224702, 1.0);
(void)({ const Value t224703 = P15_94009; ({ const Value t224704[] = {({ const Value t224705[] = {add(s2_94011, a2_94012), a2_94012, Value(0.2), Value((num(r4_94013) * 1.3)), r4_94013, Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t224705, uint32_t(7)); }), ({ const Value t224706[] = {listed({Value(134.0), Value(132.0), Value(122.0)})}; call(f3_94010, undefined, t224706, uint32_t(1)); })}; invoke(t224703, NM(562), SITE(140567), t224704, uint32_t(2)); }); });
}
{ double e_94014 = 0.0;
for (; (e_94014 < 7.0); (e_94014 = (e_94014 + 1.0))) {
(void)({ const Value t224708 = P15_94009; ({ const Value t224709[] = {({ const Value t224710[] = {add(s2_94011, Value((e_94014 * 5.0))), Value(((-18.0) + (e_94014 * 6.0))), Value(0.5), Value(1.2), Value(0.8), Value(11.0), Value(0.2)}; call(G.blob2_3187, undefined, t224710, uint32_t(7)); }), ({ const Value t224711[] = {(less(({ const Value t224712 = G.WHEN_3897; ({ const Value t224713[] = {Value((num(({ const Value t224714[] = {K2_94006}; call(G.dayOf2_3892, undefined, t224714, uint32_t(1)); })) - 30.0))}; invoke(t224712, NM(3350), SITE(140568), t224713, uint32_t(1)); }); }), Value(0.2), 1) ? listed({Value(214.0), Value(104.0), Value(150.0)}) : listed({Value(84.0), Value(120.0), Value(62.0)}))}; call(f3_94010, undefined, t224711, uint32_t(1)); }), Value(false)}; invoke(t224708, NM(562), SITE(140569), t224709, uint32_t(3)); }); });
} }
{ double e_94015 = 0.0;
for (; (e_94015 < 4.0); (e_94015 = (e_94015 + 1.0))) {
{
double u_94016 = ({ double t224716 = (num(get(K2_94006, NM(502), SITE(140570))) * 0.18); (t224716 + (e_94015 * 1.7)); });
(void)({ const Value t224717 = P15_94009; ({ const Value t224718[] = {({ const Value t224719[] = {Value(e_94015), Value((((-7.0) + (14.0 * num(({ const Value t224720 = T6_94008; ({ const Value t224721[] = {Value(e_94015)}; invoke(t224720, NM(61), SITE(140571), t224721, uint32_t(1)); }); })))) + (2.4 * std::sin(u_94016)))), Value(((-0.5) + (0.2 * std::cos((u_94016 * 0.7))))), Value(0.5), Value(0.13), Value(7.0), Value(0.1)}; call(G.blob2_3187, undefined, t224719, uint32_t(7)); }), ({ const Value t224722[] = {({ Value t224723 = listed({listed({Value(236.0), Value(120.0), Value(60.0)}), listed({Value(240.0), Value(240.0), Value(234.0)}), listed({Value(220.0), Value(80.0), Value(50.0)})}); element(t224723, Jmod(e_94015, 3.0)); })}; call(f3_94010, undefined, t224722, uint32_t(1)); }), Value(false)}; invoke(t224717, NM(562), SITE(140572), t224718, uint32_t(3)); }); });
}
} }
(void)({ const Value t224724 = K2_94006; ({ const Value t224725[] = {Value(({ double t224726 = (num(get(i_94007, NM(103), SITE(140573))) - 1.0); (t224726 + (2.0 * std::sin((num(get(K2_94006, NM(502), SITE(140574))) * 0.1)))); })), Value((num(get(i_94007, NM(493), SITE(140575))) - 0.1)), ({ Obj* t224727 = object(3); copyInto(t224727, ({ const Value t224728 = K2_94006; ({ const Value t224729[] = {s2_94011}; invoke(t224728, NM(631), SITE(140576), t224729, uint32_t(1)); }); })); t224727->put(NM(460), TX(13719)); t224727->put(NM(258), TX(13719)); Value{t224727}; })}; invoke(t224724, NM(505), SITE(140577), t224725, uint32_t(3)); }); });
return undefined;
}
// function 125760
Value w15716(const Call& c) { Globals& G = *now_; (void)c;   const Value x_94187 = c.fn->held_()[0]; const double w_94186 = num(c.fn->held_()[1]); const Value seed2_94182 = c.fn->held_()[2]; Box* e_94185 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value y_94181 = c.fn->held_()[4]; const double h4_94188 = num(c.fn->held_()[5]);  const Value t225219 = listOf(c[0]); Value p_94189 = element(t225219, 0.0); Value q2_94190 = element(t225219, 1.0); Value j_94191 = c[1]; 
return listed({add(x_94187, Value(({ double t225221 = (num(p_94189) * w_94186); (t225221 * (0.9 + (0.2 * num(({ const Value t225220[] = {seed2_94182, e_94185->v, j_94191}; call(G.hash_268, undefined, t225220, uint32_t(3)); }))))); }))), add(y_94181, Value((num(q2_94190) * h4_94188)))});
}
// rickshaw 126704
Value w15813(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94780 = c[0]; Value q2_94781 = c[1]; Value T6_94782 = c[2]; 
Value one11_94783 = Value(function(w15814, "one11", 3, {K2_94780, q2_94781, T6_94782}, 2));
(void)({ const Value t226872[] = {K2_94780, get(q2_94781, NM(103), SITE(141771)), get(q2_94781, NM(493), SITE(141772)), get(q2_94781, NM(495), SITE(141773)), Value(60.0), Value(1.9), Value(object()), one11_94783}; call(G.goes_4016, undefined, t226872, uint32_t(8)); });
return undefined;
}
// ama 126814
Value w15823(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94855 = c[0]; Value q2_94856 = c[1]; Value T6_94857 = c[2]; 
Value P15_94858 = ({ const Value t227110[] = {K2_94855, T6_94857}; call(G.at11_4051, undefined, t227110, uint32_t(2)); }); Value f3_94859 = ({ const Value t227111[] = {K2_94855}; call(G.near6_3171, undefined, t227111, uint32_t(1)); });
(void)({ const Value t227112 = T6_94857; ({ const Value t227113[] = {get(T6_94857, NM(7), SITE(141934)), get(T6_94857, NM(8), SITE(141935)), Value(2.0)}; invoke(t227112, NM(239), SITE(141936), t227113, uint32_t(3)); }); });
(void)({ const Value t227114[] = {K2_94855, P15_94858, Value(0.0), get(q2_94856, NM(495), SITE(141937))}; call(G.fire3_4037, undefined, t227114, uint32_t(4)); });
for (Walk t227115(listed({listed({Value((-1.3)), Value(1.0)}), listed({Value(1.2), Value((-1.0))}), listed({Value(2.1), Value((-1.0))})})); t227115.next();) { const Value t227116 = listOf(t227115.now()); Value a2_94860 = element(t227116, 0.0); Value d_94861 = element(t227116, 1.0);
(void)({ const Value t227117 = K2_94855; ({ const Value t227118[] = {add(get(q2_94856, NM(103), SITE(141938)), a2_94860), get(q2_94856, NM(493), SITE(141939)), ({ Obj* t227119 = object(7); copyInto(t227119, ({ const Value t227120 = K2_94855; ({ const Value t227121[] = {Value(double(i32(num(({ Value t227122 = get(q2_94856, NM(495), SITE(141940)); add(t227122, Value((num(a2_94860) * 10.0))); }))) | i32(0.0)))}; invoke(t227120, NM(631), SITE(141941), t227121, uint32_t(1)); }); })); t227119->put(NM(460), TX(12967)); t227119->put(NM(258), TX(12967)); t227119->put(NM(283), TX(12967)); t227119->put(NM(361), TX(1320)); t227119->put(NM(801), TX(1384)); t227119->put(NM(370), d_94861); Value{t227119}; })}; invoke(t227117, NM(505), SITE(141942), t227118, uint32_t(3)); }); });
}
(void)({ const Value t227123 = P15_94858; ({ const Value t227124[] = {Value((-2.6)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t227125[] = {listed({Value(190.0), Value(156.0), Value(110.0)})}; call(f3_94859, undefined, t227125, uint32_t(1)); })}; invoke(t227123, NM(476), SITE(141943), t227124, uint32_t(5)); }); });
(void)({ const Value t227126 = P15_94858; ({ const Value t227127[] = {Value((-3.4)), Value(0.22), Value(0.22), ({ const Value t227128[] = {listed({Value(230.0), Value(120.0), Value(50.0)})}; call(f3_94859, undefined, t227128, uint32_t(1)); })}; invoke(t227126, NM(349), SITE(141944), t227127, uint32_t(4)); }); });
(void)({ const Value t227129[] = {K2_94855, P15_94858, Value(0.0), Value(0.8), Value(0.5), Value(2.4), Value(0.6), get(q2_94856, NM(495), SITE(141945)), listed({Value(150.0), Value(146.0), Value(142.0)})}; call(G.steam_3953, undefined, t227129, uint32_t(9)); });
return undefined;
}
// monkeys 126922
Value w15835(const Call& c) { (void)c;     Value K2_94936 = c[0]; Value q2_94937 = c[1]; Value T6_94938 = c[2]; 
double n3_94939 = (3.0 + double(i32((num(({ const Value t227346 = T6_94938; ({ const Value t227347[] = {Value(1.0)}; invoke(t227346, NM(61), SITE(142035), t227347, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_94940 = 0.0;
for (; (j_94940 < n3_94939); (j_94940 = (j_94940 + 1.0))) {
{
bool go4_94941 = less(({ const Value t227349 = T6_94938; ({ const Value t227350[] = {Value((3.0 + j_94940))}; invoke(t227349, NM(61), SITE(142036), t227350, uint32_t(1)); }); }), Value(0.3), 0); double u_94942 = ({ double t227351 = (num(get(K2_94936, NM(502), SITE(142037))) * 0.27); (t227351 + (j_94940 * 2.0)); });
(void)({ const Value t227352 = K2_94936; ({ const Value t227353[] = {(go4_94941 ? TX(13807) : TX(1031)), add(({ Value t227354 = get(q2_94937, NM(103), SITE(142038)); add(t227354, Value(((j_94940 - (n3_94939 / 2.0)) * 1.3))); }), Value((go4_94941 ? (std::sin(u_94942) * 2.4) : 0.0))), get(q2_94937, NM(493), SITE(142039)), made(SHAPE(2230), {Value((go4_94941 ? ((std::cos(u_94942) > 0.0) ? 1.0 : (-1.0)) : (less(({ const Value t227355 = T6_94938; ({ const Value t227356[] = {Value((9.0 + j_94940))}; invoke(t227355, NM(61), SITE(142040), t227356, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))), (go4_94941 ? Value(((((std::sin(u_94942) * 2.4) * ((std::cos(u_94942) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t227358 = (num(({ const Value t227357 = get(q2_94937, NM(495), SITE(142041)); truthy(t227357) ? t227357 : Value(1.0); })) * 7.0); (t227358 + j_94940); })), Value((go4_94941 ? 0.0 : Jmin(1.0, Jmax(0.0, ((std::sin(({ double t227359 = (num(get(K2_94936, NM(502), SITE(142042))) * 0.17); (t227359 + (j_94940 * 2.0)); })) * 5.0) - 2.0))))), TX(13724), TX(13725), Value(((j_94940 == 2.0) ? 0.6 : 1.0))})}; invoke(t227352, NM(1152), SITE(142043), t227353, uint32_t(4)); }); });
}
} }
return undefined;
}
// tunercars 127058
Value w15854(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95052 = c[0]; Value q2_95053 = c[1]; Value T6_95054 = c[2]; 
Value l_95055 = listed({TX(137), TX(139), TX(2438)});
{ double e_95056 = 0.0;
for (; (e_95056 < 2.0); (e_95056 = (e_95056 + 1.0))) {
(void)({ const Value t227638[] = {K2_95052, Value(({ double t227639 = (num(get(q2_95053, NM(103), SITE(142188))) - 2.6); (t227639 + (e_95056 * 5.4)); })), get(q2_95053, NM(493), SITE(142189)), element(l_95055, ({ const Value t227640[] = {({ Value t227641 = get(q2_95053, NM(495), SITE(142190)); add(t227641, Value(e_95056)); }), Value(2.0)}; call(G.mod2_3958, undefined, t227640, uint32_t(2)); })), Value((truthy(e_95056) ? (-1.0) : 1.0)), ({ Value t227642 = get(q2_95053, NM(495), SITE(142191)); add(t227642, Value((e_95056 * 3.0))); })}; call(G.park3_4015, undefined, t227638, uint32_t(6)); });
} }
(void)({ const Value t227643[] = {K2_95052, get(q2_95053, NM(103), SITE(142192)), Value((num(get(q2_95053, NM(493), SITE(142193))) - 0.5)), Value(3.0), get(q2_95053, NM(495), SITE(142194)), Value(5.0), Value(object())}; call(G.crowd3_4014, undefined, t227643, uint32_t(7)); });
if (less(({ const Value t227644[] = {K2_95052}; call(G.eve3_3904, undefined, t227644, uint32_t(1)); }), Value(0.1), 1)) {
{
Value P15_95057 = ({ const Value t227645[] = {K2_95052, T6_95054}; call(G.at11_4051, undefined, t227645, uint32_t(2)); });
(void)({ const Value t227646 = get(K2_95052, NM(186), SITE(142195)); invoke(t227646, NM(35), SITE(142196), nullptr, uint32_t(0)); });
(void)({ const Value t227647 = get(K2_95052, NM(186), SITE(142197)); ({ const Value t227648[] = {({ const Value t227649 = P15_95057; ({ const Value t227650[] = {Value(0.0)}; invoke(t227649, NM(477), SITE(142198), t227650, uint32_t(1)); }); }), ({ const Value t227651 = P15_95057; ({ const Value t227652[] = {Value(0.0)}; invoke(t227651, NM(560), SITE(142199), t227652, uint32_t(1)); }); })}; invoke(t227647, NM(187), SITE(142200), t227648, uint32_t(2)); }); });
(void)({ const Value t227653 = get(K2_95052, NM(186), SITE(142201)); ({ const Value t227654[] = {Value(1.0), Value(0.18)}; invoke(t227653, NM(188), SITE(142202), t227654, uint32_t(2)); }); });
(void)({ const Value t227655[] = {K2_95052, Value(0.0), Value(0.0), Value((5.0 * num(get(P15_95057, NM(302), SITE(142203))))), listed({Value(150.0), Value(170.0), Value(255.0)}), Value((0.5 * num(({ const Value t227656[] = {K2_95052}; call(G.eve3_3904, undefined, t227656, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t227655, uint32_t(6)); });
(void)({ const Value t227657 = get(K2_95052, NM(186), SITE(142204)); invoke(t227657, NM(40), SITE(142205), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// species 127594
Value w15914(const Call& c) { (void)c;     Value r4_95314 = c[0]; 
return (less(r4_95314, Value(0.5), 0) ? listed({TX(2431), Value(8.0), Value(14.0)}) : (less(r4_95314, Value(0.8), 0) ? listed({TX(2444), Value(8.0), Value(14.0)}) : listed({TX(2445), Value(8.0), Value(13.0)})));
}
// steer2 128262
Value w15937(const Call& c) { Globals& G = *now_; (void)c;     Value a0_95348 = c[0]; Value want_95349 = c[1]; Value was_95350 = c[2]; 
return ({ const Value t228107[] = {({ double t228110 = ({ double t228108 = (num(want_95349) - num(was_95350)); (t228108 / G.STEP9_4130); }); add(Value(t228110), ({ const Value t228109[] = {Value(((num(was_95350) - num(a0_95348)) * 0.004)), Value((-0.002)), Value(0.002)}; call(G.clamp4_264, undefined, t228109, uint32_t(3)); })); }), Value((-G.SHARP3_4137)), Value(G.SHARP3_4137)}; call(G.clamp4_264, undefined, t228107, uint32_t(3)); });
}
// function 130832
Value w16106(const Call& c) { (void)c;   const double y2_96153 = num(c.fn->held_()[0]);   
return Value(y2_96153);
}
// kiosk 131063
Value w16139(const Call& c) { Globals& G = *now_; (void)c;     Value l_96376 = c[0]; 
for (Walk t229825(listed({listed({Value(28.6), Value(1.0)}), listed({Value(28.6), Value(4.0)}), listed({Value(31.9), Value(4.0)})})); t229825.next();) { const Value t229826 = listOf(t229825.now()); Value o_96377 = element(t229826, 0.0); Value y_96378 = element(t229826, 1.0);
(void)({ const Value t229827[] = {l_96376, Value((-14.1)), o_96377, y_96378, Value(1.0), Value(1.7), listed({Value(74.0), Value(104.0), Value(84.0)})}; call(G.endWindow_4287, undefined, t229827, uint32_t(7)); });
}
return undefined;
}
// near10 131821
Value w16208(const Call& c) { Globals& G = *now_; (void)c;     Value w_96795 = c[0]; Value X_96796 = c[1]; 
if (truthy(({ const Value t230356 = get(w_96795, NM(482), SITE(143899)); truthy(t230356) ? t230356 : get(get(w_96795, NM(104), SITE(143900)), NM(1064), SITE(143901)); }))) {
return G.NONE6_4338;
}
Value m3_96797 = ({ const Value t230357 = G.M5_4339; ({ const Value t230358[] = {w_96795}; invoke(t230357, NM(75), SITE(143902), t230358, uint32_t(1)); }); });
if (!truthy(m3_96797)) {
(void)({ const Value t230359 = G.M5_4339; ({ const Value t230360[] = {w_96795, (m3_96797 = construct(global(NM(679), SITE(143903)), nullptr, uint32_t(0)))}; invoke(t230359, NM(76), SITE(143904), t230360, uint32_t(2)); }); });
}
double k_96798 = std::floor((num(X_96796) / G.CELL13_4337));
Value l_96799 = ({ const Value t230361 = m3_96797; ({ const Value t230362[] = {Value(k_96798)}; invoke(t230361, NM(75), SITE(143905), t230362, uint32_t(1)); }); });
if (!truthy(l_96799)) {
{
if (less(get(m3_96797, NM(111), SITE(143906)), Value(400.0), 1)) {
(void)({ const Value t230363 = m3_96797; invoke(t230363, NM(530), SITE(143907), nullptr, uint32_t(0)); });
}
(void)({ const Value t230364 = m3_96797; ({ const Value t230365[] = {Value(k_96798), (l_96799 = ({ const Value t230366 = w_96795; ({ const Value t230367[] = {Value((({ double t230368 = (k_96798 * G.CELL13_4337); (t230368 - G.REACH8_4336); }) - 2.0)), Value((({ double t230369 = ((k_96798 + 1.0) * G.CELL13_4337); (t230369 + G.REACH8_4336); }) + 2.0)), TX(61)}; invoke(t230366, NM(100), SITE(143908), t230367, uint32_t(3)); }); }))}; invoke(t230364, NM(76), SITE(143909), t230365, uint32_t(2)); }); });
}
}
return l_96799;
}
// drum 132984
Value w16269(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97131 = c[0]; Value d_97132 = c[1]; Value y02_97133 = c[2]; Value y12_97134 = c[3]; Value r4_97135 = c[4]; Value c2_97136 = c[5]; Value top3_97137 = c[6]; 
if (!truthy(get(self, NM(1849), SITE(144227)))) {
{
(void)({ const Value t230931 = self; ({ const Value t230932[] = {Value((num(X_97131) - num(r4_97135))), add(X_97131, r4_97135), y02_97133, y12_97134, Value((num(d_97132) - num(r4_97135))), ({ const Value t230933[] = {c2_97136, Value(0.92)}; call(G.dim10_4378, undefined, t230933, uint32_t(2)); })}; invoke(t230931, NM(621), SITE(144228), t230932, uint32_t(6)); }); });
(void)({ const Value t230934 = self; ({ const Value t230935[] = {add(X_97131, Value((num(r4_97135) * 0.5))), add(X_97131, r4_97135), y02_97133, y12_97134, Value(((num(d_97132) - num(r4_97135)) - 0.005)), ({ const Value t230936[] = {c2_97136, Value(0.76)}; call(G.dim10_4378, undefined, t230936, uint32_t(2)); })}; invoke(t230934, NM(621), SITE(144229), t230935, uint32_t(6)); }); });
return undefined;
}
}
double n3_97138 = 8.0;
{ double i_97142 = 0.0;
for (; (i_97142 < n3_97138); (i_97142 = (i_97142 + 1.0))) {
(void)({ const Value t230938 = self; ({ const Value t230939[] = {listed({f16270(Value(i_97142), y02_97133, X_97131, r4_97135, d_97132), f16270(Value((i_97142 + 1.0)), y02_97133, X_97131, r4_97135, d_97132), f16270(Value((i_97142 + 1.0)), y12_97134, X_97131, r4_97135, d_97132), f16270(Value(i_97142), y12_97134, X_97131, r4_97135, d_97132)}), ({ const Value t230940[] = {c2_97136, Value((0.84 + (0.14 * std::cos((((i_97142 * M_PI) / 4.0) + 3.9)))))}; call(G.dim10_4378, undefined, t230940, uint32_t(2)); })}; invoke(t230938, NM(169), SITE(144230), t230939, uint32_t(2)); }); });
} }
if (truthy(top3_97137)) {
for (Walk t230941(listed({Value(0.0), Value(2.0), Value(4.0)})); t230941.next();) { Value i_97143 = t230941.now();
(void)({ const Value t230942 = self; ({ const Value t230943[] = {listed({f16270(i_97143, y12_97134, X_97131, r4_97135, d_97132), f16270(add(i_97143, Value(1.0)), y12_97134, X_97131, r4_97135, d_97132), f16270(add(i_97143, Value(2.0)), y12_97134, X_97131, r4_97135, d_97132), (equal(i_97143, Value(4.0)) ? f16270(Value(7.0), y12_97134, X_97131, r4_97135, d_97132) : f16270(add(i_97143, Value(3.0)), y12_97134, X_97131, r4_97135, d_97132))}), ({ const Value t230944[] = {c2_97136, Value(1.06)}; call(G.dim10_4378, undefined, t230944, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t230942, NM(169), SITE(144231), t230943, uint32_t(4)); }); });
}
}
return undefined;
}
// runs3 133354
Value w16298(const Call& c) { Globals& G = *now_; (void)c;     Value s2_97405 = c[0]; 
return ({ const Value t231521 = G.RUN4_4388; const Value t231522 = s2_97405; Value t231520 = element(t231521, t231522); if (!truthy(t231520)) { t231520 = ({ const Value t231523 = Value(function(w16299, "", 0, {s2_97405}, 2)); call(t231523, undefined, nullptr, uint32_t(0)); }); put(t231521, t231522, t231520); } t231520; });
}
// bay3 135208
Value w16406(const Call& c) { Globals& G = *now_; (void)c;     Value d_97985 = c[0]; 
return ({ const Value t233264[] = {Value((66.0 - num(({ const Value t233265[] = {d_97985}; call(G.abs9_4444, undefined, t233265, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t233264, uint32_t(3)); });
}
// own6 135539
Value w16418(const Call& c) { (void)c;     Value l_98030 = restArgs(c, 0); 
return ({ const Value t233308 = l_98030; ({ const Value t233309[] = {Value(function(w16419, "", 1, {}, 2))}; invoke(t233308, NM(16), SITE(145402), t233309, uint32_t(1)); }); });
}
// alps 135546
Value w16425(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98040 = c[0]; 
return (truthy(get(R6_98040, NM(1628), SITE(145417))) ? ({ const Value t233319[] = {listed({Value(150.0), Value(104.0), Value(124.0), Value(24.0)}), listed({Value(150.0), Value(146.0), Value(124.0), Value(24.0)}), listed({Value(260.0), Value(212.0), Value(124.0), Value(24.0)})}; call(G.own6_4460, undefined, t233319, uint32_t(3)); }) : null);
}
// lat 135951
Value w16482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_98325 = c[0]; Value f3_98326 = c[1]; Value z_98327 = c[2]; 
return Value((less(side8_98325, Value(0.0), 0) ? (30.0 - num(z_98327)) : (num(add(get(f3_98326, NM(1788), SITE(145867)), z_98327)) - 35.6)));
}
// function 136101
Value w16522(const Call& c) { (void)c;     Value f3_98511 = c[0]; 
return add(get(f3_98511, NM(1788), SITE(146054)), Value(0.8));
}
// add11 136391
Value f16587(Value p_98908, Value q2_98909, double k2_98910) { 
return listed({({ Value t234811 = element(p_98908, 0.0); add(t234811, Value((num(element(q2_98909, 0.0)) * k2_98910))); }), ({ Value t234812 = element(p_98908, 1.0); add(t234812, Value((num(element(q2_98909, 1.0)) * k2_98910))); }), ({ Value t234813 = element(p_98908, 2.0); add(t234813, Value((num(element(q2_98909, 2.0)) * k2_98910))); })});
}
// curled 137304
Value w16751(const Call& c) { Globals& G = *now_; (void)c;     Value r4_99703 = c[0]; 
if ((((less(lengthOf(get(r4_99703, NM(124), SITE(147202)), SITE(147203)), Value(8.0), 0) || ({ Value t235847 = get(r4_99703, NM(140), SITE(147204)); less(t235847, Value((0.95 * num(get(r4_99703, NM(4), SITE(147205))))), 1); })) || ({ Value t235848 = get(r4_99703, NM(140), SITE(147206)); less(t235848, Value((0.22 * num(get(r4_99703, NM(4), SITE(147207))))), 0); })) || ({ Value t235849 = get(r4_99703, NM(13), SITE(147208)); less(t235849, Value((0.5 * num(get(r4_99703, NM(433), SITE(147209))))), 1); }))) {
return Value(false);
}
Value p_99704 = ({ const Value t235850[] = {get(r4_99703, NM(124), SITE(147210))}; call(G.ccw_4512, undefined, t235850, uint32_t(1)); }); Value b_99705 = ({ const Value t235851[] = {p_99704, ({ Value t235852 = get(r4_99703, NM(368), SITE(147211)); add(t235852, Value((0.03 * num(get(r4_99703, NM(140), SITE(147212)))))); })}; call(G.span5_4498, undefined, t235851, uint32_t(2)); });
if ((!truthy(b_99705) || ({ double t235854 = ({ Value t235853 = element(b_99705, 1.0); (num(t235853) - num(element(b_99705, 0.0))); }); (t235854 < (0.93 * num(get(r4_99703, NM(4), SITE(147213))))); }))) {
return Value(false);
}
double n3_99706 = 0.0;
{ double i_99707 = 0.0;
for (; ({ double t235856 = i_99707; less(Value(t235856), lengthOf(p_99704, SITE(147214)), 0); }); (i_99707 = (i_99707 + 1.0))) {
{
Value a2_99708 = element(p_99704, i_99707); Value c2_99709 = element(p_99704, ({ double t235857 = (i_99707 + 1.0); Jmod(t235857, num(lengthOf(p_99704, SITE(147215)))); })); Value e_99710 = element(p_99704, ({ double t235858 = (i_99707 + 2.0); Jmod(t235858, num(lengthOf(p_99704, SITE(147216)))); })); Value u_99711 = listed({Value(({ Value t235859 = element(c2_99709, 0.0); (num(t235859) - num(element(a2_99708, 0.0))); })), Value(({ Value t235860 = element(c2_99709, 1.0); (num(t235860) - num(element(a2_99708, 1.0))); }))}); Value v_99712 = listed({Value(({ Value t235861 = element(e_99710, 0.0); (num(t235861) - num(element(c2_99709, 0.0))); })), Value(({ Value t235862 = element(e_99710, 1.0); (num(t235862) - num(element(c2_99709, 1.0))); }))});
if ((({ double t235872 = ({ double t235865 = ({ Value t235863 = element(u_99711, 0.0); (num(t235863) * num(element(v_99712, 1.0))); }); (t235865 - ({ Value t235864 = element(u_99711, 1.0); (num(t235864) * num(element(v_99712, 0.0))); })); }); (t235872 / ({ const double t235871 = ({ Value t235870 = ({ const Value t235866 = global(NM(14), SITE(147217)); ({ Arr* t235867 = array(1); spread(t235867, u_99711); const Value t235867r = invoke(t235866, NM(1881), SITE(147218), t235867->a, uint32_t(t235867->n)); keep(t235867); t235867r; }); }); (num(t235870) * num(({ const Value t235868 = global(NM(14), SITE(147219)); ({ Arr* t235869 = array(1); spread(t235869, v_99712); const Value t235869r = invoke(t235868, NM(1881), SITE(147220), t235869->a, uint32_t(t235869->n)); keep(t235869); t235869r; }); }))); }); truthy(t235871) ? t235871 : 1.0; })); }) < (-0.08))) {
(n3_99706 = (n3_99706 + 1.0));
}
}
} }
return Value((n3_99706 > 1.0));
}
// g 141022
double f16929(Value v_100260) { 
return (1.0 - Jpow(Jmin(1.0, (std::fabs(num(v_100260)) * 1.7)), 0.8));
}
// function 141515
Value w16990(const Call& c) { (void)c;     Value i_100754 = c[0]; 
return Value((equal(get(i_100754, NM(83), SITE(149247)), TX(492)) && !truthy(get(i_100754, NM(484), SITE(149248)))));
}
// function 142152
Value w17117(const Call& c) { (void)c;   const Value i_101298 = c.fn->held_()[0]; const Value s2_101299 = c.fn->held_()[1]; const Value f3_101301 = c.fn->held_()[2];  Value o_101303 = c[0]; 
return Value(((!equal(o_101303, i_101298) && less(get(o_101303, NM(103), SITE(150042)), Value(Jmax(num(s2_101299), num(f3_101301))), 0)) && less(get(o_101303, NM(101), SITE(150043)), Value(Jmin(num(s2_101299), num(f3_101301))), 1)));
}
// mix11 143617
Value w17285(const Call& c) { (void)c;     Value a2_102454 = c[0]; Value b_102455 = c[1]; Value t_102456 = c[2]; 
return add(a2_102454, Value(((num(b_102455) - num(a2_102454)) * num(t_102456))));
}
// gx 143699
Value w17303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102519 = c[0]; Value x02_102520 = c[1]; Value x12_102521 = c[2]; Value stops2_102522 = c[3]; 
(void)({ const Value t242049 = self; ({ const Value t242050[] = {element(({ const Value t242051[] = {d_102519}; call(G.path3_4737, undefined, t242051, uint32_t(1)); }), 0.0), ({ const Value t242052 = get(self, NM(186), SITE(152896)); ({ const Value t242053[] = {x02_102520, Value(0.0), x12_102521, Value(0.0)}; invoke(t242052, NM(301), SITE(152897), t242053, uint32_t(4)); }); }), stops2_102522}; invoke(t242049, NM(3549), SITE(152898), t242050, uint32_t(3)); }); });
return undefined;
}
// add10 145064
Value w17336(const Call& c) { (void)c;     Value a2_102648 = c[0]; Value b_102649 = c[1]; Value t242258 = c[2]; if (t242258.undef()) t242258 = Value(1.0); Value k_102650 = t242258; 
return ({ const Value t242259 = a2_102648; ({ const Value t242260[] = {Value(function(w17337, "", 2, {b_102649, k_102650}, 2))}; invoke(t242259, NM(16), SITE(153034), t242260, uint32_t(1)); }); });
}
// dot3 145066
Value w17340(const Call& c) { (void)c;     Value a2_102657 = c[0]; Value b_102658 = c[1]; 
return Value(({ double t242267 = ({ double t242265 = ({ Value t242263 = element(a2_102657, 0.0); (num(t242263) * num(element(b_102658, 0.0))); }); (t242265 + ({ Value t242264 = element(a2_102657, 1.0); (num(t242264) * num(element(b_102658, 1.0))); })); }); (t242267 + ({ Value t242266 = element(a2_102657, 2.0); (num(t242266) * num(element(b_102658, 2.0))); })); }));
}
// function 145070
Value w17343(const Call& c) { (void)c;   const double g_102662 = num(c.fn->held_()[0]);  Value t_102663 = c[0]; 
return Value((num(t_102663) / g_102662));
}
// e 145116
Value f17354(Value l_102703) { 
return ({ const Value t242349 = l_102703; !truthy(t242349) ? t242349 : listed({element(l_102703, 0.0), element(l_102703, 2.0), element(l_102703, 3.0)}); });
}
// get 145611
Value w17432(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_102991 = c[0]; 
return ({ const Value t242962 = get(self, NM(171), SITE(153644)); ({ const Value t242963[] = {id_102991}; invoke(t242962, NM(75), SITE(153645), t242963, uint32_t(1)); }); });
}
// function 145952
Value w17472(const Call& c) { (void)c;   const Value size2_103088 = c.fn->held_()[0];  Value t_103090 = c[0]; 
return Value(equal(get(t_103090, NM(4), SITE(153967)), size2_103088));
}
// glows 146468
Value w17533(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3578), SITE(154620)))) {
for (Walk t244146(get(get(self, NM(3578), SITE(154621)), NM(197), SITE(154622))); t244146.next();) { const Value t244147 = listOf(t244146.now()); Value p_103495 = element(t244147, 0.0); Value c2_103496 = element(t244147, 1.0); Value r4_103497 = element(t244147, 2.0);
(void)({ const Value t244148 = get(self, NM(1502), SITE(154623)); ({ const Value t244149[] = {listed({({ Value t244150 = element(p_103495, 0.0); add(t244150, element(get(get(self, NM(1502), SITE(154624)), NM(287), SITE(154625)), 0.0)); }), ({ Value t244151 = element(p_103495, 1.0); add(t244151, element(get(get(self, NM(1502), SITE(154626)), NM(287), SITE(154627)), 1.0)); }), ({ Value t244152 = element(p_103495, 2.0); add(t244152, element(get(get(self, NM(1502), SITE(154628)), NM(287), SITE(154629)), 2.0)); })}), r4_103497, c2_103496, Value(0.5)}; invoke(t244148, NM(1044), SITE(154630), t244149, uint32_t(4)); }); });
}
}
Value A3_103489 = get(self, NM(1502), SITE(154631)); Value s2_103490 = get(A3_103489, NM(1305), SITE(154632)); Value w_103491 = get(self, NM(4), SITE(154633)); Value e_103492 = get(A3_103489, NM(287), SITE(154634)); Value time_103493 = get(A3_103489, NM(1286), SITE(154635)); Value spot7_103494 = Value(function(w17534, "spot7", 6, {A3_103489, e_103492, self}, 2));
for (Walk t244153(get(self, NM(100), SITE(154636))); t244153.next();) { Value q2_103505 = t244153.now();
{
Value S44_103506 = ({ const Value t244154[] = {w_103491, q2_103505}; call(G.lockState_3597, undefined, t244154, uint32_t(2)); }); double jr_103507 = ((30.0 - num(({ const Value t244155[] = {({ const Value t244156 = w_103491; ({ const Value t244157[] = {get(q2_103505, NM(60), SITE(154637))}; invoke(t244156, NM(497), SITE(154638), t244157, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t244155, uint32_t(1)); }))) + 0.7);
(void)({ const Value t244158 = get(q2_103505, NM(1710), SITE(154639)); ({ const Value t244159[] = {Value(function(w17535, "", 2, {s2_103490, S44_103506, time_103493, spot7_103494, Value(jr_103507)}, 2))}; invoke(t244158, NM(21), SITE(154640), t244159, uint32_t(1)); }); });
{ double i_103519 = 0.0;
for (; ({ double t244161 = i_103519; less(Value(t244161), get(q2_103505, NM(1711), SITE(154641)), 0); }); (i_103519 = (i_103519 + 1.0))) {
{
Value a2_103520 = ({ Value t244162 = get(q2_103505, NM(1710), SITE(154642)); element(t244162, i_103519); }); Value b_103521 = ({ Value t244163 = get(q2_103505, NM(1710), SITE(154643)); element(t244163, (i_103519 + 1.0)); });
if ((less(b_103521, s2_103490, 0) || less(a2_103520, add(s2_103490, Value(260.0)), 1))) {
continue;
}
Value T6_103522 = (truthy(get(q2_103505, NM(271), SITE(154645))) ? ({ const Value t244164[] = {({ Value t244165 = get(S44_103506, NM(124), SITE(154644)); element(t244165, i_103519); })}; call(G.tone_3758, undefined, t244164, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}));
{ double x_103525 = (std::ceil((num(add(a2_103520, Value(3.0))) / 6.0)) * 6.0);
for (; ({ double t244167 = x_103525; (t244167 < (num(b_103521) - 3.0)); }); (void)(x_103525 = (x_103525 + 6.0))) {
if (less(Value(x_103525), s2_103490, 1)) {
(void)({ const Value t244168[] = {Value(x_103525), Value((-2.95)), Value(5.95), Value(1.9), T6_103522, Value(0.3)}; call(spot7_103494, undefined, t244168, uint32_t(6)); });
}
} }
if (((({ double t244169 = std::fabs((num(a2_103520) - num(s2_103490))); Jmin(t244169, std::fabs((num(b_103521) - num(s2_103490)))); }) > 90.0) && ({ Value t244171 = ({ const Value t244170[] = {q2_103505, s2_103490}; call(G.roomAt_3593, undefined, t244170, uint32_t(2)); }); !equal(t244171, Value(i_103519)); }))) {
continue;
}
double d_103523 = std::fabs(num(({ Value t244172 = get(S44_103506, NM(550), SITE(154646)); element(t244172, i_103519); }))); double m3_103524 = (truthy(get(q2_103505, NM(271), SITE(154649))) ? ({ double t244176 = (0.3 * num(({ const Value t244173[] = {Value((d_103523 / 0.12))}; call(G.clamp4_264, undefined, t244173, uint32_t(1)); }))); (t244176 * num(({ const Value t244174[] = {({ Value t244175 = get(S44_103506, NM(124), SITE(154647)); element(t244175, i_103519); }), Value(0.01), Value(0.12)}; call(G.ease_267, undefined, t244174, uint32_t(3)); }))); }) : (0.34 * num(({ Value t244177 = get(S44_103506, NM(1717), SITE(154648)); element(t244177, i_103519); }))));
if ((m3_103524 > 0.02)) {
{
{ double x_103526 = (std::ceil((num(add(a2_103520, Value(2.0))) / 6.0)) * 6.0);
for (; ({ double t244179 = x_103526; (t244179 < (num(b_103521) - 2.0)); }); (void)(x_103526 = (x_103526 + 6.0))) {
if ((({ double t244180 = x_103526; less(Value(t244180), add(s2_103490, Value(1.0)), 1); }) && ({ double t244181 = x_103526; less(Value(t244181), add(s2_103490, Value(90.0)), 0); }))) {
for (Walk t244182(listed({listed({Value((jr_103507 + 0.2)), Value(1.0)}), listed({Value((-7.6)), Value((-1.0))})})); t244182.next();) { const Value t244183 = listOf(t244182.now()); Value o_103527 = element(t244183, 0.0); Value z_103528 = element(t244183, 1.0);
{ double n3_103529 = 0.0;
for (; (n3_103529 < 2.0); (n3_103529 = (n3_103529 + 1.0))) {
{
double u_103530 = Jmod(({ double t244186 = ({ double t244185 = (num(time_103493) * (truthy(get(q2_103505, NM(271), SITE(154650))) ? 0.42 : 1.3)); (t244185 + (n3_103529 / 2.0)); }); (t244186 + std::fabs(std::sin(num(add(Value((x_103526 * 7.3)), z_103528))))); }), 1.0);
(void)({ const Value t244187[] = {Value((x_103526 + (u_103530 * 0.8))), Value((num(o_103527) - (num(z_103528) * (1.2 + (1.2 * u_103530))))), Value((truthy(n3_103529) ? (5.6 - (2.4 * u_103530)) : (0.3 + (1.8 * u_103530)))), Value((1.3 + (2.4 * u_103530))), (truthy(get(q2_103505, NM(271), SITE(154651))) ? listed({Value(214.0), Value(226.0), Value(236.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(((0.55 * m3_103524) * std::sin((M_PI * Jmin(1.0, ((u_103530 * 1.1) + 0.06))))))}; call(spot7_103494, undefined, t244187, uint32_t(6)); });
}
} }
}
}
} }
}
}
}
} }
}
}
return undefined;
}
// next 147380
Value w17579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_103857 = c[0]; Value i_103858 = c[1]; 
double j_103859 = (num(i_103858) * G.RP_4854); Value P15_103860 = get(self, NM(876), SITE(155486));
return ({ const Value t245154 = self; ({ const Value t245155[] = {a2_103857, element(P15_103860, (j_103859 + 3.0)), element(P15_103860, (j_103859 + 4.0)), element(P15_103860, (j_103859 + 5.0))}; invoke(t245154, NM(716), SITE(155487), t245155, uint32_t(4)); }); });
}
// function 148596
Value w17658(const Call& c) { Globals& G = *now_; (void)c;     Value o_104326 = c[0]; 
return ({ const Value t246361[] = {o_104326, Value(0.84)}; call(G.put5_4943, undefined, t246361, uint32_t(2)); });
}
// thrown_ 149585
Value w17768(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_104958 = c[0]; 
Value l_104959 = get(self, NM(3686), SITE(158359));
if ((!truthy(l_104959) || less(element(l_104959, 2.0), Value(0.01), 0))) {
return Value(0.0);
}
double x_104960 = ({ Value t248333 = element(at19_104958, 0.0); (num(t248333) - num(element(element(l_104959, 0.0), 0.0))); }); double z_104961 = ({ Value t248334 = element(at19_104958, 2.0); (num(t248334) - num(element(element(l_104959, 0.0), 2.0))); }); double a2_104962 = ({ double t248335 = (x_104960 * num(element(element(l_104959, 1.0), 0.0))); (t248335 + (z_104961 * num(element(element(l_104959, 1.0), 2.0)))); }); double b_104963 = std::fabs(({ double t248336 = (z_104961 * num(element(element(l_104959, 1.0), 0.0))); (t248336 - (x_104960 * num(element(element(l_104959, 1.0), 2.0)))); })); double w_104964 = (1.6 + (0.2 * Jmax(0.0, a2_104962)));
return Value(((a2_104962 < 0.0) ? 0.0 : ((({ Value t248338 = element(l_104959, 2.0); (num(t248338) * num(({ const Value t248337[] = {Value(a2_104962), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t248337, uint32_t(3)); }))); }) * std::exp(((-Jmax(0.0, (a2_104962 - 10.0))) / 34.0))) * std::exp((((-b_104963) * b_104963) / (w_104964 * w_104964))))));
}
// hex11 149747
Value w17782(const Call& c) { (void)c;     Value s2_105098 = c[0]; 
Value q2_105099 = ({ const Value t248576 = regex(TX(13934), "i"); ({ const Value t248577[] = {({ const Value t248578 = s2_105098; truthy(t248578) ? t248578 : TX(2); })}; invoke(t248576, NM(553), SITE(158508), t248577, uint32_t(1)); }); });
return (truthy(q2_105099) ? ({ const Value t248579 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t248580[] = {Value(function(w17783, "", 1, {q2_105099}, 2))}; invoke(t248579, NM(16), SITE(158509), t248580, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// crystals 150604
Value w17856(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105607 = c[0]; 
Value q2_105608 = construct(global(NM(274), SITE(159646)), nullptr, uint32_t(0)); Value S44_105609 = get(p_105607, NM(192), SITE(159647));
Box* seed2_105610 = box(Value(7.0));
double mx_105612 = ({ Value t249807 = ({ const Value t249805 = S44_105609; ({ const Value t249806[] = {Value(function(w17858, "", 2, {}, 2)), Value(0.0)}; invoke(t249805, NM(132), SITE(159648), t249806, uint32_t(2)); }); }); (num(t249807) / num(lengthOf(S44_105609, SITE(159649)))); }); double my_105613 = 14.0;
{ double i_105616 = 0.0;
for (; ({ double t249809 = i_105616; less(Value(t249809), lengthOf(S44_105609, SITE(159650)), 0); }); (i_105616 = (i_105616 + 1.0))) {
{
const Value t249810 = listOf(element(S44_105609, i_105616)); Value x02_105617 = element(t249810, 0.0); Value y02_105618 = element(t249810, 1.0); const Value t249812 = listOf(element(S44_105609, ({ double t249811 = (i_105616 + 1.0); Jmod(t249811, num(lengthOf(S44_105609, SITE(159651)))); }))); Value x12_105619 = element(t249812, 0.0); Value y12_105620 = element(t249812, 1.0); double n3_105621 = Jmax(1.0, Jround((({ double t249813 = (num(x12_105619) - num(x02_105617)); Jhypot(t249813, (num(y12_105620) - num(y02_105618))); }) / 0.55)));
{ double j_105622 = 0.0;
for (; (j_105622 < n3_105621); (j_105622 = (j_105622 + 1.0))) {
{
double t_105623 = (({ double t249815 = j_105622; (t249815 + f17857(seed2_105610)); }) / n3_105621); Value x_105624 = add(x02_105617, Value(((num(x12_105619) - num(x02_105617)) * t_105623))); Value y_105625 = add(y02_105618, Value(((num(y12_105620) - num(y02_105618)) * t_105623))); double a2_105626 = ({ double t249817 = ({ double t249816 = (my_105613 - num(y_105625)); std::atan2(t249816, (mx_105612 - num(x_105624))); }); (t249817 + ((f17857(seed2_105610) - 0.5) * 1.5)); }); double l_105627 = (1.5 + ({ double t249819 = ({ double t249818 = (7.0 * f17857(seed2_105610)); (t249818 * f17857(seed2_105610)); }); (t249819 * f17857(seed2_105610)); })); double ca_105628 = std::cos(a2_105626); double sa_105629 = std::sin(a2_105626);
(void)({ const Value t249820 = q2_105608; ({ const Value t249821[] = {x_105624, y_105625}; invoke(t249820, NM(326), SITE(159652), t249821, uint32_t(2)); }); });
(void)({ const Value t249822 = q2_105608; ({ const Value t249823[] = {add(x_105624, Value((ca_105628 * l_105627))), add(y_105625, Value((sa_105629 * l_105627)))}; invoke(t249822, NM(276), SITE(159653), t249823, uint32_t(2)); }); });
{ double k_105630 = 1.0;
for (; (k_105630 < 5.0); (k_105630 = (k_105630 + 1.0))) {
{
double d_105631 = ((l_105627 * k_105630) / 5.0); double b_105632 = ((l_105627 - d_105631) * 0.42); double e_105633 = (truthy(Jmod(k_105630, 2.0)) ? 1.0 : (-1.0)); Value px3_105634 = add(x_105624, Value((ca_105628 * d_105631))); Value py2_105635 = add(y_105625, Value((sa_105629 * d_105631)));
(void)({ const Value t249825 = q2_105608; ({ const Value t249826[] = {px3_105634, py2_105635}; invoke(t249825, NM(326), SITE(159654), t249826, uint32_t(2)); }); });
(void)({ const Value t249827 = q2_105608; ({ const Value t249828[] = {add(px3_105634, Value((std::cos((a2_105626 + e_105633)) * b_105632))), add(py2_105635, Value((std::sin((a2_105626 + e_105633)) * b_105632)))}; invoke(t249827, NM(276), SITE(159655), t249828, uint32_t(2)); }); });
}
} }
}
} }
}
} }
return q2_105608;
}
// act 151955
Value w17949(const Call& c) { (void)c;     Value n3_106037 = c[0]; Value d_106038 = c[1]; 
return made(SHAPE(2453), {TX(14031), n3_106037, d_106038});
}
// busy 152095
Value w17965(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(lengthOf(get(self, NM(200), SITE(160409)), SITE(160410)), Value(0.0), 1) || !!truthy(get(self, NM(2255), SITE(160411)))) || (!!truthy(get(self, NM(2195), SITE(160412))) && less(get(get(self, NM(2195), SITE(160413)), NM(174), SITE(160414)), Value(3.0), 0))));
}
// cheer 153470
Value w18050(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_106804 = get(self, NM(404), SITE(162431));
return (truthy(f3_106804) ? made(SHAPE(2476), {Value(({ Value t253227 = ({ const Value t253225[] = {Value((num(get(f3_106804, NM(174), SITE(162432))) * 3.0))}; call(G.ease10_5017, undefined, t253225, uint32_t(1)); }); (num(t253227) * (1.0 - num(({ const Value t253226[] = {Value(((num(get(f3_106804, NM(174), SITE(162433))) * 3.0) - 11.0))}; call(G.ease10_5017, undefined, t253226, uint32_t(1)); })))); })), Value((equal(get(f3_106804, NM(83), SITE(162435)), TX(1413)) ? std::sin((({ Value t253228 = get(f3_106804, NM(174), SITE(162434)); (num(t253228) * G.TAU63_5010); }) * 1.6)) : 0.0)), Value((equal(get(f3_106804, NM(83), SITE(162437)), TX(14033)) ? (std::sin((({ Value t253229 = get(f3_106804, NM(174), SITE(162436)); (num(t253229) * G.TAU63_5010); }) * 2.0)) * 0.05) : 0.0)), Value(equal(get(f3_106804, NM(83), SITE(162438)), TX(14033)))}) : null);
}
// frame 155351
Value w18194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_107802 = get(self, NM(103), SITE(165340));
if ((({ Value t256251 = get(self, NM(1822), SITE(165341)); equal(t256251, get(q2_107802, NM(4), SITE(165342))); }) && ({ Value t256252 = get(self, NM(2786), SITE(165343)); equal(t256252, get(q2_107802, NM(140), SITE(165344))); }))) {
return get(self, NM(3856), SITE(165345));
}
(void)({ const Value t256253 = get(q2_107802, NM(4), SITE(165346)); set(self, NM(1822), t256253, SITE(165347)); t256253; });
(void)({ const Value t256254 = get(q2_107802, NM(140), SITE(165348)); set(self, NM(2786), t256254, SITE(165349)); t256254; });
Value r0_107803 = ({ const Value t256255 = get(q2_107802, NM(605), SITE(165350)); invoke(t256255, NM(11), SITE(165351), nullptr, uint32_t(0)); }); Value r4_107804 = (truthy(get(q2_107802, NM(394), SITE(165358))) ? made(SHAPE(2516), {get(r0_107803, NM(12), SITE(165352)), get(r0_107803, NM(595), SITE(165353)), get(r0_107803, NM(13), SITE(165354)), get(r0_107803, NM(29), SITE(165355)), Value(({ Value t256256 = get(r0_107803, NM(2081), SITE(165356)); (num(t256256) - num(get(q2_107802, NM(394), SITE(165357)))); }))}) : r0_107803); bool full_107805 = ({ Value t256257 = get(r4_107804, NM(29), SITE(165359)); less(t256257, Value((num(global(NM(9), SITE(165360))) - 2.0)), 3); }); bool wide4_107806 = (full_107805 && less(global(NM(10), SITE(165361)), Value(520.0), 2)); Value hands2_107808 = ({ const Value t256263 = ({ const Value t256258 = get(get(global(NM(5), SITE(165362)), NM(6), SITE(165363)), NM(18), SITE(165364)); ({ const Value t256259[] = {TX(5058)}; invoke(t256258, NM(2082), SITE(165365), t256259, uint32_t(1)); }); }); truthy(t256263) ? t256263 : ({ const bool t256262 = !wide4_107806; !t256262 ? Value(t256262) : ({ const Value t256260 = get(get(global(NM(5), SITE(165366)), NM(6), SITE(165367)), NM(18), SITE(165368)); ({ const Value t256261[] = {TX(1949)}; invoke(t256260, NM(2082), SITE(165369), t256261, uint32_t(1)); }); }); }); });
Value open11_107809 = ({ const bool t256264 = wide4_107806; !t256264 ? Value(t256264) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); }); Value L5_107810 = (wide4_107806 ? f18195(TX(5104)) : null); Value R6_107811 = (wide4_107806 ? f18195(TX(5105)) : null); Value both2_107812 = (truthy(({ const Value t256267 = L5_107810; !truthy(t256267) ? t256267 : Value(!truthy(hands2_107808)); })) ? listed({Value(({ Value t256265 = get(L5_107810, NM(595), SITE(165370)); Jmin(num(t256265), num(get(R6_107811, NM(595), SITE(165371)))); })), Value(({ Value t256266 = get(L5_107810, NM(12), SITE(165372)); Jmax(num(t256266), num(get(R6_107811, NM(12), SITE(165373)))); }))}) : listed({Value(6.0), Value((num(global(NM(9), SITE(165374))) - 6.0))}));
return ({ const Value t256306 = made(SHAPE(2517), {get(r4_107804, NM(12), SITE(165375)), get(r4_107804, NM(13), SITE(165376)), Value(wide4_107806), hands2_107808, Value(full_107805), Value((truthy(({ const bool t256271 = !wide4_107806; !t256271 ? Value(t256271) : ({ const Value t256269 = get(get(global(NM(5), SITE(165379)), NM(6), SITE(165380)), NM(18), SITE(165381)); ({ const Value t256270[] = {TX(1949)}; invoke(t256269, NM(2082), SITE(165382), t256270, uint32_t(1)); }); }); })) ? ({ Value t256268 = get(f18195(TX(5104)), NM(13), SITE(165377)); (num(t256268) - num(get(r4_107804, NM(13), SITE(165378)))); }) : 0.0)), (truthy(({ const bool t256273 = wide4_107806; !t256273 ? Value(t256273) : hands2_107808; })) ? get(f18195(TX(14103)), NM(12), SITE(165383)) : ({ Value t256272 = element(both2_107812, 0.0); add(t256272, Value(((wide4_107806 && !truthy(hands2_107808)) ? 8.0 : 0.0))); })), Value((truthy(({ const bool t256277 = wide4_107806; !t256277 ? Value(t256277) : hands2_107808; })) ? ({ Value t256274 = global(NM(9), SITE(165384)); (num(t256274) - num(get(f18195(TX(14103)), NM(595), SITE(165385)))); }) : ({ double t256276 = ({ Value t256275 = global(NM(9), SITE(165386)); (num(t256275) - num(element(both2_107812, 1.0))); }); (t256276 + ((wide4_107806 && !truthy(hands2_107808)) ? 8.0 : 0.0)); }))), Value((wide4_107806 ? ({ Value t256280 = add(get(f18195(TX(14104)), NM(12), SITE(165387)), Value(2.0)); Jmax(num(t256280), (truthy(({ const Value t256279 = ({ const Value t256278 = open11_107809; !truthy(t256278) ? t256278 : hands2_107808; }); !truthy(t256279) ? t256279 : Value(less(global(NM(9), SITE(165389)), Value(700.0), 0)); })) ? ((num(get(f18195(TX(14104)), NM(595), SITE(165388))) - 2.0) - 240.0) : 0.0)); }) : (full_107805 ? 14.0 : 6.0))), Value((wide4_107806 ? (({ Value t256281 = global(NM(9), SITE(165390)); (num(t256281) - num(get(f18195(TX(14104)), NM(595), SITE(165391)))); }) + 2.0) : (full_107805 ? 14.0 : 6.0))), (wide4_107806 ? get(f18195(TX(14103)), NM(2081), SITE(165392)) : Value(((full_107805 && less(global(NM(9), SITE(165395)), Value(760.0), 2)) ? Jmax(0.0, ({ Value t256282 = get(f18195(TX(14103)), NM(2081), SITE(165393)); (num(t256282) - num(get(r4_107804, NM(13), SITE(165394)))); })) : 0.0))), ({ const Value t256286 = ({ Value t256284; t256284 = ({ const Value t256285 = f18195(TX(14103)); if (t256285.none()) goto L256283; get(t256285, NM(42), SITE(165396)); }); L256283: t256284; }); truthy(t256286) ? t256286 : Value(0.0); }), ({ const Value t256291 = ({ const bool t256290 = wide4_107806; !t256290 ? Value(t256290) : ({ Value t256288; t256288 = ({ const Value t256289 = f18195(TX(14105)); if (t256289.none()) goto L256287; get(t256289, NM(595), SITE(165397)); }); L256287: t256288; }); }); truthy(t256291) ? t256291 : global(NM(9), SITE(165398)); }), Value(0.597), (truthy(open11_107809) ? add(({ Value t256292 = get(f18195(TX(14106)), NM(12), SITE(165399)); add(t256292, call(G.block_79, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_107806 ? ({ double t256296 = ({ double t256295 = ({ Value t256293 = global(NM(10), SITE(165400)); (num(t256293) - num(get(f18195(TX(14104)), NM(2081), SITE(165401)))); }); (t256295 + (truthy(({ const Value t256294 = open11_107809; !truthy(t256294) ? t256294 : hands2_107808; })) ? 58.0 : 96.0)); }); (t256296 - (less(get(G.HUD_71, NM(551), SITE(165402)), Value(2.0), 1) ? 0.0 : 23.0)); }) : 0.0)), Value((wide4_107806 ? ({ Value t256298 = global(NM(10), SITE(165403)); (num(t256298) - num((truthy(({ const Value t256297 = open11_107809; !truthy(t256297) ? t256297 : hands2_107808; })) ? add(get(f18195(TX(14104)), NM(2081), SITE(165404)), Value(5.0)) : Value((num(get(f18195(TX(14107)), NM(13), SITE(165405))) - 5.0))))); }) : 0.0)), (((wide4_107806 || !truthy(get(G.HUD_71, NM(539), SITE(165417)))) || !truthy(call(G.band_82, undefined, nullptr, uint32_t(0)))) ? Value(0.0) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? Value(Jmax(0.0, (({ Value t256299 = get(r4_107804, NM(2081), SITE(165406)); (num(t256299) - num(get(f18195(TX(14108)), NM(13), SITE(165407)))); }) - 8.0))) : (truthy(hands2_107808) ? ({ Value t256305 = ({ const Value t256300[] = {({ const Value t256304 = get(({ const Value t256301[] = {({ const Value t256302 = global(NM(5), SITE(165410)); ({ const Value t256303[] = {TX(5193)}; invoke(t256302, NM(2575), SITE(165411), t256303, uint32_t(1)); }); })}; call(global(NM(2644), SITE(165409)), undefined, t256301, uint32_t(1)); }), NM(2693), SITE(165412)); truthy(t256304) ? t256304 : Value(0.0); })}; call(global(NM(352), SITE(165408)), undefined, t256300, uint32_t(1)); }); add(t256305, Value((truthy(get(G.HUD_71, NM(147), SITE(165415))) ? (less(global(NM(10), SITE(165413)), Value(680.0), 1) ? 34.0 : 28.0) : (less(global(NM(10), SITE(165414)), Value(680.0), 1) ? 12.0 : 8.0)))); }) : Value((less(global(NM(10), SITE(165416)), Value(680.0), 1) ? 12.0 : 8.0)))))}); set(self, NM(3856), t256306, SITE(165418)); t256306; });
}
// th 155616
Value w18205(const Call& c) { (void)c;     Value n3_107891 = c[0]; 
return (!equal(Value(kindOf(n3_107891)), TX(1960)) ? n3_107891 : (less(n3_107891, Value(1000.0), 3) ? ({ const Value t256502 = Value(toStr(n3_107891)); ({ const Value t256503[] = {regex(TX(14122), "g"), TX(14123)}; invoke(t256502, NM(1654), SITE(165592), t256503, uint32_t(2)); }); }) : Value(toStr(n3_107891))));
}
// headOf2 155640
Value w18220(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107906 = c[0]; 
return ({ const Value t256529 = ({ const Value t256528 = ({ Value t256522 = G.OWN8_5130; element(t256522, ({ const Value t256521 = get(c2_107906, NM(2000), SITE(165615)); !t256521.none() ? t256521 : get(c2_107906, NM(495), SITE(165616)); })); }); truthy(t256528) ? t256528 : ({ Value t256524; t256524 = ({ const Value t256527 = ({ const Value t256525 = G.HEADS_5129; ({ const Value t256526[] = {Value(function(w18221, "", 1, {c2_107906}, 2))}; invoke(t256525, NM(208), SITE(165617), t256526, uint32_t(1)); }); }); if (t256527.none()) goto L256523; element(t256527, 0.0); }); L256523: t256524; }); }); truthy(t256529) ? t256529 : G.FUN_5132; });
}
// function 156023
Value w18289(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value i_108008 = c.fn->held_()[0]; const Value t_108014 = c.fn->held_()[1];  Value e_108047 = c[0]; 
Value u_108048 = ({ const Value t257009 = get(e_108047, NM(3870), SITE(166085)); ({ const Value t257010[] = {TX(14235)}; invoke(t257009, NM(2603), SITE(166086), t257010, uint32_t(1)); }); });
if (truthy(u_108048)) {
{
(void)({ const Value t257011 = get(self, NM(3851), SITE(166087)); ({ const Value t257012[] = {i_108008, Value(num(get(get(u_108048, NM(105), SITE(166088)), NM(1197), SITE(166089))))}; invoke(t257011, NM(193), SITE(166090), t257012, uint32_t(2)); }); });
(void)({ const Value t257015 = ({ const Value t257013 = get(self, NM(476), SITE(166091)); ({ const Value t257014[] = {TX(14235)}; invoke(t257013, NM(2579), SITE(166092), t257014, uint32_t(1)); }); }); ({ const Value t257016[] = {Value(function(w18290, "", 1, {u_108048}, 2))}; invoke(t257015, NM(21), SITE(166093), t257016, uint32_t(1)); }); });
(void)({ Value t257021 = ({ const Value t257018 = get(self, NM(476), SITE(166095)); ({ const Value t257019[] = {TX(14236)}; invoke(t257018, NM(2575), SITE(166096), t257019, uint32_t(1)); }); }); ({ const Value t257020 = get(({ const Value t257017[] = {i_108008}; call(G.worn_383, undefined, t257017, uint32_t(1)); }), NM(126), SITE(166094)); set(t257021, NM(109), t257020, SITE(166097)); t257020; }); });
(void)({ const Value t257022 = self; invoke(t257022, NM(271), SITE(166098), nullptr, uint32_t(0)); });
Value c3_108051 = ({ const Value t257023 = get(self, NM(100), SITE(166099)); ({ const Value t257024[] = {glue({TX(14237), i_108008, TX(14238)})}; invoke(t257023, NM(2575), SITE(166100), t257024, uint32_t(1)); }); });
if (truthy(c3_108051)) {
(void)f5407(c3_108051, i_108008, made(SHAPE(807), {Value(17.0), get(G.C_30, NM(39), SITE(166101))}));
}
return undefined;
}
}
Value k_108049 = ({ Value t257026; t257026 = ({ const Value t257027 = get(get(e_108047, NM(3870), SITE(166102)), NM(105), SITE(166103)); if (t257027.none()) goto L257025; get(t257027, NM(174), SITE(166104)); }); L257025: t257026; });
if (!looseEqual(k_108049, null)) {
{
(void)({ const double t257028 = num(k_108049); set(t_108014, NM(979), Value(t257028), SITE(166105)); t257028; });
(void)({ const Value t257029 = self; invoke(t257029, NM(35), SITE(166106), nullptr, uint32_t(0)); });
(void)({ const Value t257032 = ({ const Value t257030 = get(self, NM(476), SITE(166107)); ({ const Value t257031[] = {TX(14239)}; invoke(t257030, NM(2579), SITE(166108), t257031, uint32_t(1)); }); }); ({ const Value t257033[] = {Value(function(w18291, "", 1, {k_108049}, 2))}; invoke(t257032, NM(21), SITE(166109), t257033, uint32_t(1)); }); });
(void)({ Value t257037 = ({ const Value t257034 = get(self, NM(476), SITE(166110)); ({ const Value t257035[] = {TX(14240)}; invoke(t257034, NM(2575), SITE(166111), t257035, uint32_t(1)); }); }); ({ const Value t257036 = element(element(G.TYRES_5155, k_108049), 1.0); set(t257037, NM(109), t257036, SITE(166112)); t257036; }); });
return undefined;
}
}
Value x_108050 = ({ Value t257039; t257039 = get(({ const Value t257043 = ({ const Value t257040 = get(e_108047, NM(3870), SITE(166113)); const Value t257041 = get(t257040, NM(2603), SITE(166114)); if (t257041.none()) goto L257038; ({ const Value t257042[] = {TX(14241)}; call(t257041, t257040, t257042, uint32_t(1)); }); }); if (t257043.none()) goto L257038; get(t257043, NM(105), SITE(166115)); }), NM(7), SITE(166116)); L257038: t257039; });
if (!truthy(x_108050)) {
return undefined;
}
if (equal(x_108050, TX(13891))) {
return ({ const Value t257044 = self; invoke(t257044, NM(3886), SITE(166117), nullptr, uint32_t(0)); });
}
if (equal(x_108050, TX(14242))) {
return ({ Value t257046; t257046 = ({ const Value t257049 = ({ const Value t257047 = get(self, NM(476), SITE(166118)); ({ const Value t257048[] = {TX(14243)}; invoke(t257047, NM(2575), SITE(166119), t257048, uint32_t(1)); }); }); if (t257049.none()) goto L257045; ({ const Value t257050[] = {made(SHAPE(2526), {TX(3026), TX(14244)})}; invoke(t257049, NM(3877), SITE(166120), t257050, uint32_t(1)); }); }); L257045: t257046; });
}
if (((equal(x_108050, TX(2385)) || equal(x_108050, TX(3062))) || equal(x_108050, TX(52)))) {
(void)({ const Value t257051 = get(self, NM(3851), SITE(166121)); ({ const Value t257052[] = {x_108050}; invoke(t257051, NM(1127), SITE(166122), t257052, uint32_t(1)); }); });
}
if (equal(x_108050, TX(3355))) {
(void)({ const Value t257053 = get(self, NM(3851), SITE(166123)); ({ const Value t257054[] = {TX(3026)}; invoke(t257053, NM(3888), SITE(166124), t257054, uint32_t(1)); }); });
}
if (equal(x_108050, TX(14245))) {
{
(void)({ const Value t257055 = get(self, NM(3851), SITE(166125)); invoke(t257055, NM(2470), SITE(166126), nullptr, uint32_t(0)); });
(void)({ const Value t257056 = TX(14246); set(get(e_108047, NM(3870), SITE(166127)), NM(109), t257056, SITE(166128)); t257056; });
}
}
if (equal(x_108050, TX(5101))) {
{
(void)({ const Value t257057 = get(get(self, NM(3851), SITE(166129)), NM(1637), SITE(166130)); ({ const Value t257058[] = {add(TX(14247), i_108008), null}; invoke(t257057, NM(76), SITE(166131), t257058, uint32_t(2)); }); });
(void)({ const Value t257059 = get(get(self, NM(3851), SITE(166132)), NM(1637), SITE(166133)); ({ const Value t257060[] = {add(TX(14145), i_108008), null}; invoke(t257059, NM(76), SITE(166134), t257060, uint32_t(2)); }); });
(void)({ const Value t257061 = get(self, NM(3851), SITE(166135)); invoke(t257061, NM(3873), SITE(166136), nullptr, uint32_t(0)); });
(void)({ const Value t257062 = self; ({ const Value t257063[] = {i_108008}; invoke(t257062, NM(137), SITE(166137), t257063, uint32_t(1)); }); });
}
}
if (equal(x_108050, TX(3248))) {
(void)({ const Value t257064 = get(self, NM(3851), SITE(166138)); ({ const Value t257065[] = {TX(3248)}; invoke(t257064, NM(3888), SITE(166139), t257065, uint32_t(1)); }); });
}
return undefined;
}
// constructor 156305
Value w18317(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_108134 = c[0]; Value per_108135 = c[1]; Value digits2_108136 = c[2]; 
(void)({ const Value t257256 = l_108134; set(self, NM(117), t257256, SITE(166346)); t257256; });
(void)({ const Value t257257 = per_108135; set(self, NM(1624), t257257, SITE(166347)); t257257; });
(void)({ const Value t257258 = digits2_108136; set(self, NM(2760), t257258, SITE(166348)); t257258; });
(void)({ const Value t257259 = null; set(self, NM(174), t257259, SITE(166349)); t257259; });
(void)({ const double t257260 = 0.0; set(self, NM(296), Value(t257260), SITE(166350)); t257260; });
return self;
}
// rpm 157499
Value w18408(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t258326 = get(get(self, NM(302), SITE(167310)), NM(0), SITE(167311)); Jmax(num(t258326), num(get(self, NM(1153), SITE(167312)))); }));
}
// behind 157583
Value w18414(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108520 = c[0]; Value v_108521 = c[1]; 
double want_108522 = 999.0; double tow_108523 = 0.0;
(void)({ const bool t258489 = false; set(self, NM(2697), Value(t258489), SITE(167477)); t258489; });
Value S44_108524 = get(self, NM(846), SITE(167478)); double B14_108525 = (({ double t258492 = ({ double t258491 = ({ Value t258490 = get(self, NM(1150), SITE(167479)); (num(t258490) * num(get(get(self, NM(806), SITE(167480)), NM(392), SITE(167481)))); }); (t258491 * num(get(get(self, NM(1556), SITE(167482)), NM(2019), SITE(167483)))); }); (t258492 * num(get(self, NM(3923), SITE(167484)))); }) * 0.8);
{ double i_108526 = 0.0;
for (; ({ double t258494 = i_108526; less(Value(t258494), get(H7_108520, NM(126), SITE(167485)), 0); }); (i_108526 = (i_108526 + 1.0))) {
{
Value b_108527 = ({ Value t258495 = get(H7_108520, NM(292), SITE(167486)); element(t258495, i_108526); });
if (equal(b_108527, self)) {
continue;
}
double ds_108528 = ({ Value t258496 = get(b_108527, NM(103), SITE(167487)); (num(t258496) - num(get(self, NM(103), SITE(167488)))); });
if (((ds_108528 <= 0.0) || (ds_108528 > 260.0))) {
continue;
}
double gap3_108529 = (ds_108528 - (num(({ Value t258497 = get(b_108527, NM(85), SITE(167489)); add(t258497, get(self, NM(85), SITE(167490))); })) / 2.0)); Value h4_108530 = (truthy(({ const Value t258503 = ({ const bool t258502 = less(v_108521, Value(8.0), 0); !t258502 ? Value(t258502) : get(b_108527, NM(3911), SITE(167493)); }); !truthy(t258503) ? t258503 : Value((gap3_108529 < 12.0)); })) ? add(({ Value t258500 = ({ const Value t258498[] = {b_108527}; call(G.halfWide_5194, undefined, t258498, uint32_t(1)); }); add(t258500, ({ const Value t258499[] = {self}; call(G.halfWide_5194, undefined, t258499, uint32_t(1)); })); }), Value(0.1)) : Value(((num(({ Value t258501 = get(b_108527, NM(4), SITE(167491)); add(t258501, get(self, NM(4), SITE(167492))); })) / 2.0) + 0.12))); double d_108531 = std::fabs(({ Value t258504 = get(b_108527, NM(8), SITE(167494)); (num(t258504) - num(get(self, NM(8), SITE(167495)))); })); Value by3_108532 = (truthy(get(b_108527, NM(3911), SITE(167499))) ? ({ Value t258506 = get(b_108527, NM(8), SITE(167496)); add(t258506, ({ const Value t258505[] = {get(b_108527, NM(850), SITE(167497)), Value((-3.0)), Value(3.0)}; call(G.clamp4_264, undefined, t258505, uint32_t(3)); })); }) : get(b_108527, NM(8), SITE(167498)));
if (((gap3_108529 < 60.0) && (d_108531 < 1.6))) {
{
double share9_108539 = ({ double t258511 = ({ Value t258509 = ({ const Value t258507[] = {Value((1.6 - d_108531))}; call(G.clamp4_264, undefined, t258507, uint32_t(1)); }); (num(t258509) * Jmin(1.0, (({ Value t258508 = get(b_108527, NM(4), SITE(167500)); (num(t258508) * num(get(b_108527, NM(85), SITE(167501)))); }) / 7.5))); }); (t258511 * num(({ const Value t258510[] = {Value((num(get(b_108527, NM(296), SITE(167502))) / 30.0))}; call(G.clamp4_264, undefined, t258510, uint32_t(1)); }))); });
(void)(tow_108523 = ({ double t258512 = tow_108523; Jmax(t258512, (((less(get(b_108527, NM(2010), SITE(167503)), Value(6000.0), 1) ? 0.42 : 0.3) * share9_108539) * (1.0 - (gap3_108529 / 62.0)))); }));
}
}
bool now4_108533 = less(Value(d_108531), h4_108530, 0);
bool then_108534 = less(Value(std::fabs((num(by3_108532) - num(get(self, NM(792), SITE(167504)))))), h4_108530, 0);
if (((!now4_108533 && !then_108534) && !equal(b_108527, get(self, NM(3922), SITE(167505))))) {
continue;
}
Value bv_108535 = (truthy(get(b_108527, NM(3911), SITE(167508))) ? ({ const Value t258513 = self; ({ const Value t258514[] = {H7_108520, b_108527, Value(gap3_108529)}; invoke(t258513, NM(1314), SITE(167506), t258514, uint32_t(3)); }); }) : get(b_108527, NM(296), SITE(167507))); double u_108536 = (num(v_108521) - num(bv_108535));
if (((((u_108536 > 0.0) && now4_108533) && !then_108534) && !equal(b_108527, get(self, NM(3922), SITE(167509))))) {
{
double ay2_108540 = Jmin(4.0, (0.7 * num(get(self, NM(497), SITE(167510))))); double n3_108541 = (num(h4_108530) - d_108531); double w_108542 = std::fabs(num(get(self, NM(850), SITE(167511)))); double t_108543 = Jmax(((std::sqrt(((w_108542 * w_108542) + ((2.0 * ay2_108540) * n3_108541))) - w_108542) / ay2_108540), (n3_108541 / Jmax(0.4, Jmin((0.3 * num(v_108521)), 4.6))));
if (((gap3_108529 - (u_108536 * t_108543)) > (truthy(get(b_108527, NM(3911), SITE(167512))) ? (1.0 + (0.25 * u_108536)) : 0.6))) {
continue;
}
}
}
if (((!now4_108533 && then_108534) && (gap3_108529 < 0.0))) {
continue;
}
if ((equal(b_108527, get(self, NM(3922), SITE(167513))) && !then_108534)) {
{
double n3_108544 = (num(add(({ Value t258518 = ({ Value t258516 = ({ const Value t258515[] = {b_108527}; call(G.halfWide_5194, undefined, t258515, uint32_t(1)); }); add(t258516, Value((num(get(self, NM(4), SITE(167514))) / 2.0))); }); add(t258518, Value((2.2 * std::sin(num(({ const Value t258517[] = {Value(std::fabs(num(get(self, NM(847), SITE(167515))))), Value(0.12), Value(0.5)}; call(G.clamp4_264, undefined, t258517, uint32_t(3)); })))))); }), Value(0.12))) - d_108531); double room9_108545 = (gap3_108529 - 0.4);
if ((n3_108544 <= 0.0)) {
continue;
}
(void)(now4_108533 = true);
double w_108546 = std::fabs(num(get(self, NM(850), SITE(167516)))); double t_108547 = Jmax(((std::sqrt(((w_108546 * w_108546) + (6.0 * n3_108544))) - w_108546) / 3.0), (n3_108544 / (1.2 + (0.12 * Jmax(0.0, room9_108545)))));
if ((room9_108545 > ({ double t258521 = ({ double t258520 = (n3_108544 / G.TURN2_5275); (t258520 * num(({ const Value t258519[] = {Value((u_108536 / Jmax(1.0, num(v_108521)))), Value(0.2), Value((less(bv_108535, Value((-0.3)), 0) ? 2.0 : 1.0))}; call(G.clamp4_264, undefined, t258519, uint32_t(3)); }))); }); (t258521 + (truthy(get(self, NM(158), SITE(167517))) ? 0.5 : 0.0)); }))) {
{
(void)(want_108522 = ({ double t258522 = want_108522; Jmin(t258522, num(add(bv_108535, Value(Jmax(1.2, (room9_108545 / t_108547)))))); }));
continue;
}
}
if ((less(bv_108535, Value(1.0), 0) && (room9_108545 < 6.0))) {
{
(void)(want_108522 = 0.0);
(void)({ const bool t258523 = true; set(self, NM(2697), Value(t258523), SITE(167518)); t258523; });
(void)({ const double t258524 = Jmin(4.0, (1.6 - (Jmin(0.0, num(bv_108535)) * 1.5))); set(self, NM(3041), Value(t258524), SITE(167519)); t258524; });
continue;
}
}
}
}
Value g0_108537 = (truthy(get(b_108527, NM(3911), SITE(167524))) ? Value(({ double t258526 = (num(get(S44_108524, NM(1049), SITE(167520))) * 0.55); (t258526 + ((truthy(({ const Value t258525 = get(b_108527, NM(1062), SITE(167521)); truthy(t258525) ? t258525 : get(b_108527, NM(1606), SITE(167522)); })) ? 0.05 : 0.03) * num(v_108521))); })) : ({ Value t258527 = get(S44_108524, NM(1049), SITE(167523)); add(t258527, Value((0.03 * num(v_108521)))); })); double r4_108538 = (gap3_108529 - num((truthy(({ const Value t258528[] = {b_108527}; call(G.lame_5272, undefined, t258528, uint32_t(1)); })) ? Value(Jmax(num(g0_108537), 5.8)) : g0_108537)));
if (truthy(({ const Value t258531 = ({ const Value t258530 = ({ const Value t258529[] = {b_108527}; call(G.lame_5272, undefined, t258529, uint32_t(1)); }); !truthy(t258530) ? t258530 : Value(less(bv_108535, Value(0.5), 0)); }); !truthy(t258531) ? t258531 : Value((r4_108538 < 0.3)); }))) {
{
(void)(want_108522 = 0.0);
if ((less(bv_108535, Value((-0.3)), 0) && (gap3_108529 < 4.0))) {
{
(void)({ const bool t258532 = true; set(self, NM(2697), Value(t258532), SITE(167525)); t258532; });
(void)({ const double t258533 = Jmin(4.0, (1.2 - num(bv_108535))); set(self, NM(3041), Value(t258533), SITE(167526)); t258533; });
}
}
continue;
}
}
(void)(want_108522 = ({ double t258534 = want_108522; Jmin(t258534, num(((r4_108538 > 0.0) ? add(bv_108535, Value(std::sqrt(((2.0 * B14_108525) * r4_108538)))) : Value(Jmax(0.0, num(add(bv_108535, Value((r4_108538 * 0.8))))))))); }));
if (truthy(({ const Value t258535 = get(b_108527, NM(3911), SITE(167527)); !truthy(t258535) ? t258535 : Value(!truthy(get(b_108527, NM(143), SITE(167528)))); }))) {
{
bool lit8_108548 = less(get(b_108527, NM(1154), SITE(167529)), Value(1.5), 1); bool near15_108549 = ({ Value t258542 = ({ const Value t258536 = get(self, NM(1556), SITE(167530)); ({ const Value t258537[] = {get(b_108527, NM(142), SITE(167531)), Value(({ double t258541 = ({ double t258539 = ({ Value t258538 = get(b_108527, NM(103), SITE(167532)); (num(t258538) - num(get(get(self, NM(1556), SITE(167533)), NM(486), SITE(167534)))); }); (t258539 + (num(get(b_108527, NM(296), SITE(167535))) * 1.5)); }); (t258541 + (({ Value t258540 = get(b_108527, NM(296), SITE(167536)); (num(t258540) * num(get(b_108527, NM(296), SITE(167537)))); }) * 0.045)); }))}; invoke(t258536, NM(267), SITE(167538), t258537, uint32_t(2)); }); }); less(t258542, get(b_108527, NM(296), SITE(167539)), 0); });
if ((lit8_108548 || near15_108549)) {
(void)(want_108522 = ({ double t258545 = want_108522; Jmin(t258545, std::sqrt(Jmax(0.0, ({ double t258544 = ((2.0 * B14_108525) * Jmax(0.0, ((gap3_108529 - 1.2) - ((lit8_108548 ? 0.1 : 0.03) * num(v_108521))))); (t258544 + ({ double t258543 = ((num(bv_108535) * num(bv_108535)) * B14_108525); (t258543 / Jmax(B14_108525, num(get(b_108527, NM(1154), SITE(167540))))); })); })))); }));
}
}
}
}
} }
(void)({ const Value t258546 = self; const Value t258548 = get(t258546, NM(2255), SITE(167541)); const Value t258549 = add(t258548, Value((({ double t258550 = tow_108523; (t258550 - num(get(self, NM(2255), SITE(167542)))); }) * 0.08))); set(t258546, NM(2255), t258549, SITE(167543)); t258549; });
return Value(want_108522);
}
// moods 159101
Value w18541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109050 = c[0]; Value dt_109051 = c[1]; Value ph_109052 = c[2]; 

(void)({ const Value t260312 = ({ Value t260310 = get(self, NM(3983), SITE(169442)); double t260311 = (0.15 + (0.15 * num(get(self, NM(3995), SITE(169443))))); f18542(t260310, t260311, (equal(ph_109052, Value(G.RUN5_5304)) ? 14.0 : 7.0), dt_109051); }); set(self, NM(3983), t260312, SITE(169444)); t260312; });
if (truthy(({ const Value t260314 = ({ const Value t260313 = get(self, NM(3984), SITE(169445)); !truthy(t260313) ? t260313 : Value(!equal(ph_109052, Value(G.TREE3_5303))); }); !truthy(t260314) ? t260314 : Value(!equal(ph_109052, Value(G.READY2_5302))); }))) {
(void)({ const double t260315 = 0.0; set(self, NM(3984), Value(t260315), SITE(169446)); t260315; });
}
if (truthy(({ const Value t260319 = ({ const Value t260316 = get(self, NM(3984), SITE(169447)); !truthy(t260316) ? t260316 : Value(equal(ph_109052, Value(G.READY2_5302))); }); !truthy(t260319) ? t260319 : Value((({ Value t260318 = get(self, NM(174), SITE(169448)); (num(t260318) - num(({ const Value t260317 = get(self, NM(3996), SITE(169449)); truthy(t260317) ? t260317 : Value(0.0); }))); }) > 9.0)); }))) {
(void)({ const double t260320 = 0.0; set(self, NM(3984), Value(t260320), SITE(169450)); t260320; });
}
if (truthy(get(self, NM(2366), SITE(169451)))) {
{
(void)({ const Value t260322 = add(({ const Value t260321 = get(self, NM(3985), SITE(169452)); truthy(t260321) ? t260321 : Value(0.0); }), dt_109051); set(self, NM(3985), t260322, SITE(169453)); t260322; });
(void)({ const Value t260323 = self; const Value t260325 = get(t260323, NM(1567), SITE(169454)); const double t260326 = (num(t260325) - num(dt_109051)); set(t260323, NM(1567), Value(t260326), SITE(169455)); t260326; });
if (less(get(self, NM(1567), SITE(169456)), Value(0.0), 2)) {
(void)({ const double t260328 = Jmax(0.0, ({ Value t260327 = get(self, NM(2366), SITE(169457)); (num(t260327) - (num(dt_109051) / 5.0)); })); set(self, NM(2366), Value(t260328), SITE(169458)); t260328; });
}
}
}
return undefined;
}
// function 159581
Value w18641(const Call& c) { Globals& G = *now_; (void)c;     Value e_109310 = c[0]; 
return Value(({ double t261359 = (({ double t261358 = ({ Value t261355 = ({ Value t261353 = ({ const Value t261350 = e_109310; ({ const Value t261351[] = {TX(1966)}; invoke(t261350, NM(81), SITE(170337), t261351, uint32_t(1)); }); }); add(t261353, Value((0.5 * num(({ const Value t261352[] = {e_109310, TX(11665), TX(11664), TX(14435)}; call(G.at16_5326, undefined, t261352, uint32_t(4)); }))))); }); (num(t261355) * num(({ Value t261354 = get(e_109310, NM(607), SITE(170338)); add(t261354, Value((0.7 * num(get(e_109310, NM(426), SITE(170339)))))); }))); }); (t261358 * num(add(Value(0.15), ({ const Value t261356 = e_109310; ({ const Value t261357[] = {Value(335.0), Value(100.0)}; invoke(t261356, NM(678), SITE(170340), t261357, uint32_t(2)); }); })))); }) * 0.8); (t261359 * double(less(get(e_109310, NM(140), SITE(170341)), Value(1700.0), 0))); }));
}
// function 159663
Value w18717(const Call& c) { Globals& G = *now_; (void)c;     Value e_109386 = c[0]; 
return Value(({ Value t261855 = ({ const Value t261852[] = {e_109386, TX(1289), TX(622), TX(13264)}; call(G.at16_5326, undefined, t261852, uint32_t(4)); }); (num(t261855) * num(({ const Value t261853 = e_109386; ({ const Value t261854[] = {Value((-1.0)), Value(5.0)}; invoke(t261853, NM(651), SITE(170583), t261854, uint32_t(2)); }); }))); }));
}
// function 159769
Value w18814(const Call& c) { Globals& G = *now_; (void)c;     Value e_109486 = c[0]; 
return Value(({ Value t262530 = ({ const Value t262528[] = {e_109486}; call(G.eve5_5342, undefined, t262528, uint32_t(1)); }); (num(t262530) * num(({ const Value t262529[] = {e_109486}; call(G.dry5_5340, undefined, t262529, uint32_t(1)); }))); }));
}
// function 159777
Value w18816(const Call& c) { Globals& G = *now_; (void)c;     Value e_109488 = c[0]; 
return Value(({ Value t262536 = get(e_109488, NM(1063), SITE(170900)); (num(t262536) * num(({ const Value t262534 = ({ const Value t262533[] = {Value(8.6), Value(16.4)}; call(G.run6_5343, undefined, t262533, uint32_t(2)); }); ({ const Value t262535[] = {e_109488}; call(t262534, undefined, t262535, uint32_t(1)); }); }))); }));
}
// function 159877
Value w18867(const Call& c) { (void)c;     Value e_109544 = c[0]; 
return Value(({ double t262821 = ({ double t262820 = ({ Value t262817 = ({ const Value t262813 = e_109544; ({ const Value t262814[] = {TX(265), TX(179), TX(14434)}; invoke(t262813, NM(81), SITE(171030), t262814, uint32_t(3)); }); }); (num(t262817) * num(({ const Value t262815 = e_109544; ({ const Value t262816[] = {Value(3.0), Value(8.0)}; invoke(t262815, NM(651), SITE(171031), t262816, uint32_t(2)); }); }))); }); (t262820 * num(({ const Value t262818 = e_109544; ({ const Value t262819[] = {Value(65.0), Value(310.0)}; invoke(t262818, NM(678), SITE(171032), t262819, uint32_t(2)); }); }))); }); (t262821 * (truthy(get(e_109544, NM(4065), SITE(171033))) ? 0.05 : 0.4)); }));
}
// function 159922
Value w18909(const Call& c) { (void)c;     Value e_109586 = c[0]; 
return Value(({ double t263097 = ({ Value t263094 = add(({ const Value t263091 = e_109586; ({ const Value t263092[] = {Value(2000.0)}; invoke(t263091, NM(450), SITE(171185), t263092, uint32_t(1)); }); }), Value(0.06)); (num(t263094) * ({ double t263093 = (0.5 + (0.6 * num(get(e_109586, NM(426), SITE(171186))))); (t263093 + (0.7 * num(get(e_109586, NM(607), SITE(171187))))); })); }); (t263097 * (truthy(({ const Value t263095 = e_109586; ({ const Value t263096[] = {TX(1949)}; invoke(t263095, NM(81), SITE(171188), t263096, uint32_t(1)); }); })) ? 0.2 : 1.0)); }));
}
// call 160254
Value w19014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_109775 = c[0]; Value t264090 = c[1]; if (t264090.undef()) t264090 = Value(false); Value forced_109776 = t264090; 
Value t_109777 = get(self, NM(174), SITE(171912)); Value m3_109778 = element(get(r4_109775, NM(789), SITE(171913)), 7.0); Value e_109779 = get(self, NM(549), SITE(171914));
if ((!truthy(forced_109776) && less(({ const Value t264091 = self; ({ const Value t264092[] = {get(r4_109775, NM(296), SITE(171915))}; invoke(t264091, NM(2109), SITE(171916), t264092, uint32_t(1)); }); }), Value(0.0), 2))) {
{
(void)({ const double t264093 = 0.0; set(r4_109775, NM(126), Value(t264093), SITE(171917)); t264093; });
(void)({ const Value t264094 = add(t_109777, Value(20.0)); set(r4_109775, NM(113), t264094, SITE(171918)); t264094; });
return undefined;
}
}
if (((((!truthy(forced_109776) && less(t_109777, ({ const Value t264095 = get(self, NM(2335), SITE(171919)); !t264095.none() ? t264095 : Value(0.0); }), 0)) && !truthy(({ const Value t264096 = get(m3_109778, NM(3769), SITE(171920)); !truthy(t264096) ? t264096 : Value(less(get(r4_109775, NM(126), SITE(171921)), Value(0.0), 1)); }))) && ({ Value t264097 = get(r4_109775, NM(3184), SITE(171922)); !equal(t264097, get(self, NM(2335), SITE(171923))); })) && ({ ({ const Value t264098 = get(self, NM(2335), SITE(171924)); set(r4_109775, NM(3184), t264098, SITE(171925)); t264098; }); (less(({ const Value t264099 = self; invoke(t264099, NM(1383), SITE(171926), nullptr, uint32_t(0)); }), Value(0.7), 0)); }))) {
{
(void)({ const Value t264102 = ({ Value t264101 = get(self, NM(2335), SITE(171927)); add(t264101, Value((7.0 * Jpow(num(({ const Value t264100 = self; invoke(t264100, NM(1383), SITE(171928), nullptr, uint32_t(0)); })), 2.0)))); }); set(r4_109775, NM(113), t264102, SITE(171929)); t264102; });
return undefined;
}
}
Value L5_109780 = ({ const Value t264105 = ({ const Value t264103 = self; ({ const Value t264104[] = {get(r4_109775, NM(296), SITE(171930))}; invoke(t264103, NM(3102), SITE(171931), t264104, uint32_t(1)); }); }); ({ const Value t264106[] = {Value(function(w19015, "", 1, {r4_109775}, 2))}; invoke(t264105, NM(70), SITE(171932), t264106, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109780, SITE(171933)))) {
{
(void)({ const Value t264107 = add(t_109777, Value(99.0)); set(r4_109775, NM(113), t264107, SITE(171934)); t264107; });
return undefined;
}
}
Value on14_109781 = ({ const Value t264108 = get(self, NM(171), SITE(171935)); invoke(t264108, NM(4086), SITE(171936), nullptr, uint32_t(0)); }); Value spl_109782 = ({ const Value t264109 = self; ({ const Value t264110[] = {element(get(r4_109775, NM(789), SITE(171937)), 1.0), get(r4_109775, NM(7), SITE(171938)), get(r4_109775, NM(493), SITE(171939)), get(r4_109775, NM(140), SITE(171940))}; invoke(t264109, NM(4087), SITE(171941), t264110, uint32_t(4)); }); });
if (truthy(({ const bool t264118 = !truthy(forced_109776); !t264118 ? Value(t264118) : ({ const Value t264117 = ({ const bool t264114 = ({ Value t264111 = lengthOf(on14_109781, SITE(171942)); less(t264111, Value(((less(get(e_109779, NM(4063), SITE(171943)), Value(0.5), 1) || less(get(e_109779, NM(426), SITE(171944)), Value(0.5), 1)) ? 4.0 : 3.0)), 1); }); t264114 ? Value(t264114) : ({ const Value t264112 = on14_109781; ({ const Value t264113[] = {Value(function(w19016, "", 1, {r4_109775, m3_109778}, 2))}; invoke(t264112, NM(73), SITE(171945), t264113, uint32_t(1)); }); }); }); truthy(t264117) ? t264117 : Value(less(lengthOf(({ const Value t264115 = on14_109781; ({ const Value t264116[] = {Value(function(w19017, "", 1, {spl_109782}, 2))}; invoke(t264115, NM(70), SITE(171946), t264116, uint32_t(1)); }); }), SITE(171947)), Value(1.0), 1)); }); }))) {
{
(void)({ const Value t264121 = ({ Value t264120 = add(t_109777, Value(0.6)); add(t264120, Value((3.0 * num(({ const Value t264119 = self; invoke(t264119, NM(1383), SITE(171948), nullptr, uint32_t(0)); }))))); }); set(r4_109775, NM(113), t264121, SITE(171949)); t264121; });
return undefined;
}
}
if (!truthy(forced_109776)) {
{
while (({ Value t264122 = element(get(self, NM(51), SITE(171950)), 0.0); less(t264122, Value((num(t_109777) - 60.0)), 0); })) {
(void)({ const Value t264123 = get(self, NM(51), SITE(171951)); invoke(t264123, NM(224), SITE(171952), nullptr, uint32_t(0)); });
}
if (less(lengthOf(get(self, NM(51), SITE(171953)), SITE(171954)), Value(17.0), 1)) {
{
(void)({ const Value t264126 = ({ Value t264125 = add(t_109777, Value(4.0)); add(t264125, Value((12.0 * num(({ const Value t264124 = self; invoke(t264124, NM(1383), SITE(171955), nullptr, uint32_t(0)); }))))); }); set(r4_109775, NM(113), t264126, SITE(171956)); t264126; });
return undefined;
}
}
(void)({ const Value t264127 = get(self, NM(51), SITE(171957)); ({ const Value t264128[] = {t_109777}; invoke(t264127, NM(2), SITE(171958), t264128, uint32_t(1)); }); });
}
}
if (!truthy(get(r4_109775, NM(126), SITE(171959)))) {
(void)({ const double t264131 = Jround(num(({ const Value t264129 = self; ({ const Value t264130[] = {element(get(r4_109775, NM(789), SITE(171960)), 3.0)}; invoke(t264129, NM(1492), SITE(171961), t264130, uint32_t(1)); }); }))); set(r4_109775, NM(126), Value(t264131), SITE(171962)); t264131; });
}
Value old3_109783 = Value(function(w19018, "old3", 1, {t_109777, self}, 2)); Value P15_109784 = ({ const Value t264134 = ({ const Value t264132 = L5_109780; ({ const Value t264133[] = {Value(function(w19019, "", 1, {old3_109783, self}, 2))}; invoke(t264132, NM(16), SITE(171963), t264133, uint32_t(1)); }); }); ({ const Value t264135[] = {Value(function(w19020, "", 2, {}, 2))}; invoke(t264134, NM(78), SITE(171964), t264135, uint32_t(1)); }); }); Value k_109785 = element(element(P15_109784, 0.0), 1.0); double least_109786 = (truthy(({ const Value t264139 = get(m3_109778, NM(1662), SITE(171969)); truthy(t264139) ? t264139 : get(r4_109775, NM(425), SITE(171970)); })) ? (truthy(({ const Value t264138 = get(r4_109775, NM(425), SITE(171967)); !truthy(t264138) ? t264138 : Value(less(lengthOf(L5_109780, SITE(171968)), Value(2.0), 1)); })) ? 24.0 : Jmax(8.0, num(add(Value(3.0), ({ const Value t264136 = get(self, NM(171), SITE(171965)); ({ const Value t264137[] = {k_109785}; invoke(t264136, NM(282), SITE(171966), t264137, uint32_t(1)); }); }))))) : 62.0);
if (less(({ const Value t264140[] = {k_109785}; call(old3_109783, undefined, t264140, uint32_t(1)); }), Value(least_109786), 0)) {
{
(void)({ const double t264141 = 0.0; set(r4_109775, NM(126), Value(t264141), SITE(171971)); t264141; });
(void)({ const Value t264144 = ({ Value t264143 = add(t_109777, Value((truthy(get(m3_109778, NM(1662), SITE(171972))) ? 6.0 : 24.0))); add(t264143, Value((22.0 * num(({ const Value t264142 = self; invoke(t264142, NM(1383), SITE(171973), nullptr, uint32_t(0)); }))))); }); set(r4_109775, NM(113), t264144, SITE(171974)); t264144; });
return undefined;
}
}
(void)({ const Value t264145 = get(self, NM(3166), SITE(171975)); ({ const Value t264146[] = {k_109785, t_109777}; invoke(t264145, NM(76), SITE(171976), t264146, uint32_t(2)); }); });
double rate_109787 = ({ Value t264148 = get(r4_109775, NM(380), SITE(171977)); (num(t264148) * (1.0 + (0.006 * ((2.0 * num(({ const Value t264147 = self; invoke(t264147, NM(1383), SITE(171978), nullptr, uint32_t(0)); }))) - 1.0)))); }); double long4_109788 = (num(({ const Value t264149 = get(self, NM(171), SITE(171979)); ({ const Value t264150[] = {k_109785}; invoke(t264149, NM(282), SITE(171980), t264150, uint32_t(1)); }); })) / rate_109787);
(void)({ const Value t264154 = ({ const Value t264151 = get(self, NM(171), SITE(171981)); ({ const Value t264152[] = {made(SHAPE(2587), {k_109785, get(r4_109775, NM(296), SITE(171982)), get(r4_109775, NM(7), SITE(171983)), get(r4_109775, NM(493), SITE(171984)), get(r4_109775, NM(140), SITE(171985)), get(r4_109775, NM(2863), SITE(171986)), Value((num(spl_109782) - (2.5 * num(({ const Value t264153 = self; invoke(t264153, NM(1383), SITE(171987), nullptr, uint32_t(0)); }))))), Value(rate_109787), r4_109775, Value((truthy(get(m3_109778, NM(3769), SITE(171988))) ? 0.45 : 0.0))})}; invoke(t264151, NM(1103), SITE(171989), t264152, uint32_t(1)); }); }); set(r4_109775, NM(1473), t264154, SITE(171990)); t264154; });
(void)({ Value t264156; t264156 = ({ const Value t264157 = self; const Value t264158 = get(t264157, NM(2089), SITE(171991)); if (t264158.none()) goto L264155; ({ const Value t264159[] = {made(SHAPE(2588), {t_109777, k_109785, get(r4_109775, NM(296), SITE(171992)), spl_109782, Value(({ Value t264160 = get(r4_109775, NM(7), SITE(171993)); (num(t264160) - num(get(self, NM(1911), SITE(171994)))); })), get(r4_109775, NM(493), SITE(171995)), Value(long4_109788), get(e_109779, NM(1991), SITE(171996))})}; call(t264158, t264157, t264159, uint32_t(1)); }); }); L264155: t264156; });
({ const Value t264161 = r4_109775; const Value t264163 = get(t264161, NM(126), SITE(171997)); const double t264164 = (num(t264163) - 1.0); set(t264161, NM(126), Value(t264164), SITE(171998)); t264164; });
(void)({ const Value t264170 = ({ Value t264169 = add(t_109777, Value(long4_109788)); add(t264169, Value(({ Value t264168 = ({ const Value t264165 = self; ({ const Value t264166[] = {(less(get(r4_109775, NM(126), SITE(172001)), Value(0.0), 1) ? element(get(r4_109775, NM(789), SITE(171999)), 4.0) : element(get(r4_109775, NM(789), SITE(172000)), 5.0))}; invoke(t264165, NM(1492), SITE(172002), t264166, uint32_t(1)); }); }); (num(t264168) * (less(get(r4_109775, NM(126), SITE(172005)), Value(0.0), 1) ? 1.0 : ({ double t264167 = (less(get(e_109779, NM(607), SITE(172003)), Value(0.5), 1) ? 1.4 : 1.35); (t264167 * (1.0 + (1.2 * num(get(e_109779, NM(172), SITE(172004)))))); }))); }))); }); set(r4_109775, NM(113), t264170, SITE(172006)); t264170; });
if (truthy(({ const Value t264172 = ({ const bool t264171 = less(get(r4_109775, NM(126), SITE(172007)), Value(0.0), 2); !t264171 ? Value(t264171) : get(m3_109778, NM(1146), SITE(172008)); }); !truthy(t264172) ? t264172 : Value((std::fabs(num(get(r4_109775, NM(2863), SITE(172009)))) > 5.0)); }))) {
(void)({ const double t264174 = ({ Value t264173 = get(r4_109775, NM(1081), SITE(172010)); Jmin(num(t264173), num(add(t_109777, Value(long4_109788)))); }); set(r4_109775, NM(1081), Value(t264174), SITE(172011)); t264174; });
}
Value chat2_109789 = ({ const Value t264176 = get(self, NM(4069), SITE(172012)); const Value t264177 = get(r4_109775, NM(296), SITE(172013)); Value t264175 = element(t264176, t264177); if (!truthy(t264175)) { t264175 = made(SHAPE(1396), {Value(0.0), Value((-99.0))}); put(t264176, t264177, t264175); } t264175; });
if (((num(t_109777) - num(get(chat2_109789, NM(174), SITE(172014)))) > 50.0)) {
(void)({ const double t264178 = 0.0; set(chat2_109789, NM(126), Value(t264178), SITE(172015)); t264178; });
}
({ const Value t264179 = chat2_109789; const Value t264181 = get(t264179, NM(126), SITE(172016)); const double t264182 = (num(t264181) + 1.0); set(t264179, NM(126), Value(t264182), SITE(172017)); t264182; });
(void)({ const Value t264183 = t_109777; set(chat2_109789, NM(174), t264183, SITE(172018)); t264183; });
if (truthy(({ const Value t264188 = get(m3_109778, NM(4084), SITE(172019)); !truthy(t264188) ? t264188 : Value(({ Value t264187 = ({ const Value t264184 = self; invoke(t264184, NM(1383), SITE(172020), nullptr, uint32_t(0)); }); less(t264187, Value(({ Value t264186 = get(m3_109778, NM(4084), SITE(172021)); (num(t264186) * std::exp(({ double t264185 = (-(num(get(chat2_109789, NM(126), SITE(172022))) - 1.0)); (t264185 / (truthy(get(m3_109778, NM(425), SITE(172023))) ? 4.0 : 7.0)); }))); })), 0); })); }))) {
{
Value o_109797 = ({ const Value t264189 = get(self, NM(1015), SITE(172024)); ({ const Value t264190[] = {Value(function(w19021, "", 1, {r4_109775, t_109777, Value(long4_109788)}, 2))}; invoke(t264189, NM(70), SITE(172025), t264190, uint32_t(1)); }); });
if (truthy(lengthOf(o_109797, SITE(172026)))) {
{
Value q2_109799 = element(o_109797, double(i32(({ Value t264192 = ({ const Value t264191 = self; invoke(t264191, NM(1383), SITE(172027), nullptr, uint32_t(0)); }); (num(t264192) * num(lengthOf(o_109797, SITE(172028)))); })) | i32(0.0)));
(void)({ const double t264194 = (1.0 + double(i32((2.0 * num(({ const Value t264193 = self; invoke(t264193, NM(1383), SITE(172029), nullptr, uint32_t(0)); })))) | i32(0.0))); set(q2_109799, NM(126), Value(t264194), SITE(172030)); t264194; });
(void)({ const Value t264200 = ({ Value t264199 = ({ Value t264197 = add(add(t_109777, Value((long4_109788 * (truthy(get(m3_109778, NM(425), SITE(172032))) ? (0.5 + (0.6 * num(({ const Value t264195 = self; invoke(t264195, NM(1383), SITE(172031), nullptr, uint32_t(0)); })))) : 1.0)))), Value(0.4)); add(t264197, Value((2.6 * num(({ const Value t264196 = self; invoke(t264196, NM(1383), SITE(172033), nullptr, uint32_t(0)); }))))); }); add(t264199, Value((std::fabs(({ Value t264198 = get(q2_109799, NM(7), SITE(172034)); (num(t264198) - num(get(r4_109775, NM(7), SITE(172035)))); })) / 343.0))); }); set(q2_109799, NM(113), t264200, SITE(172036)); t264200; });
}
} else {
if (truthy(({ const Value t264205 = ({ const Value t264203 = get(m3_109778, NM(425), SITE(172037)); !truthy(t264203) ? t264203 : Value(less(lengthOf(({ const Value t264201 = get(self, NM(1015), SITE(172038)); ({ const Value t264202[] = {Value(function(w19022, "", 1, {r4_109775}, 2))}; invoke(t264201, NM(70), SITE(172039), t264202, uint32_t(1)); }); }), SITE(172040)), Value(2.0), 0)); }); !truthy(t264205) ? t264205 : Value(less(({ const Value t264204 = self; invoke(t264204, NM(1383), SITE(172041), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
(void)({ const Value t264206 = self; ({ const Value t264207[] = {get(r4_109775, NM(296), SITE(172042)), Value(((long4_109788 + 1.0) + (3.0 * num(({ const Value t264208 = self; invoke(t264208, NM(1383), SITE(172043), nullptr, uint32_t(0)); })))))}; invoke(t264206, NM(17), SITE(172044), t264207, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// gem 160442
Value w19044(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109897 = c[0]; 
Value t_109898 = get(self, NM(174), SITE(172286)); Value e_109899 = get(self, NM(549), SITE(172287));
if (truthy(({ const Value t264472 = ({ const bool t264471 = less(get(self, NM(780), SITE(172288)), Value(1.0), 0); t264471 ? Value(t264471) : get(o_109897, NM(2532), SITE(172289)); }); truthy(t264472) ? t264472 : get(e_109899, NM(720), SITE(172290)); }))) {
{
(void)({ const Value t264473 = null; set(self, NM(4071), t264473, SITE(172291)); t264473; });
return undefined;
}
}
if (equal(get(self, NM(4071), SITE(172292)), null)) {
(void)({ const Value t264477 = ({ Value t264476 = add(add(t_109898, Value(Jmax(0.0, (num(add(({ const Value t264474 = get(self, NM(4091), SITE(172293)); !t264474.none() ? t264474 : Value((-1000000000.0)); }), Value(420.0))) - num(t_109898))))), Value(280.0)); add(t264476, Value((300.0 * num(({ const Value t264475 = self; invoke(t264475, NM(1383), SITE(172294), nullptr, uint32_t(0)); }))))); }); set(self, NM(4071), t264477, SITE(172295)); t264477; });
}
if (less(t_109898, get(self, NM(4071), SITE(172296)), 0)) {
return undefined;
}
Value W9_109900 = Value(array());
Value sum5_109901 = Value(0.0);
for (Keys t264478(G.VOX_5352); t264478.next();) { Value v_109903 = t264478.now();
if (truthy(({ const Value t264482 = get(element(element(G.VOX_5352, v_109903), 7.0), NM(4082), SITE(172297)); !truthy(t264482) ? t264482 : Value(((num(t_109898) - num(({ const Value t264481 = ({ const Value t264479 = get(self, NM(12), SITE(172298)); ({ const Value t264480[] = {v_109903}; invoke(t264479, NM(75), SITE(172299), t264480, uint32_t(1)); }); }); !t264481.none() ? t264481 : Value((-1000000000.0)); }))) > 1500.0)); }))) {
{
Value w_109904 = ({ const Value t264483 = self; ({ const Value t264484[] = {v_109903}; invoke(t264483, NM(2109), SITE(172300), t264484, uint32_t(1)); }); });
if (less(w_109904, Value(0.1), 1)) {
{
(void)({ const Value t264485 = W9_109900; ({ const Value t264486[] = {listed({v_109903, w_109904})}; invoke(t264485, NM(2), SITE(172301), t264486, uint32_t(1)); }); });
(void)(sum5_109901 = add(sum5_109901, w_109904));
}
}
}
}
}
(void)({ const Value t264488 = add(t_109898, Value((truthy(lengthOf(W9_109900, SITE(172303))) ? (420.0 + (480.0 * num(({ const Value t264487 = self; invoke(t264487, NM(1383), SITE(172302), nullptr, uint32_t(0)); })))) : 45.0))); set(self, NM(4071), t264488, SITE(172304)); t264488; });
if (!truthy(lengthOf(W9_109900, SITE(172305)))) {
return undefined;
}
double q2_109902 = ({ Value t264490 = ({ const Value t264489 = self; invoke(t264489, NM(1383), SITE(172306), nullptr, uint32_t(0)); }); (num(t264490) * num(sum5_109901)); });
for (Walk t264491(W9_109900); t264491.next();) { const Value t264492 = listOf(t264491.now()); Value v_109905 = element(t264492, 0.0); Value w_109906 = element(t264492, 1.0);
if (((q2_109902 = (q2_109902 - num(w_109906))) <= 0.0)) {
{
(void)({ const Value t264493 = get(self, NM(12), SITE(172307)); ({ const Value t264494[] = {v_109905, t_109898}; invoke(t264493, NM(76), SITE(172308), t264494, uint32_t(2)); }); });
(void)({ const Value t264495 = t_109898; set(self, NM(4091), t264495, SITE(172309)); t264495; });
(void)({ const Value t264496 = self; ({ const Value t264497[] = {v_109905, Value(1.0)}; invoke(t264496, NM(17), SITE(172310), t264497, uint32_t(2)); }); });
(void)({ Value t264499; t264499 = ({ const Value t264500 = self; const Value t264501 = get(t264500, NM(2089), SITE(172311)); if (t264501.none()) goto L264498; ({ const Value t264502[] = {made(SHAPE(2598), {t_109898, v_109905})}; call(t264501, t264500, t264502, uint32_t(1)); }); }); L264498: t264499; });
break;
}
}
}
return undefined;
}
// filter 161655
Value f19166(Value type_110424, double f3_110425, Value c2_110393) { 
Value q2_110426 = ({ const Value t266382 = c2_110393; invoke(t266382, NM(4044), SITE(174111), nullptr, uint32_t(0)); });
(void)({ const Value t266383 = type_110424; set(q2_110426, NM(199), t266383, SITE(174112)); t266383; });
(void)({ const double t266384 = f3_110425; set(get(q2_110426, NM(4045), SITE(174113)), NM(114), Value(t266384), SITE(174114)); t266384; });
(void)({ const double t266385 = (-6.0); set(get(q2_110426, NM(1253), SITE(174115)), NM(114), Value(t266385), SITE(174116)); t266385; });
return q2_110426;
}
// at19 162118
Value f19225(Value f3_110611) { 
return ({ const Value t267028[] = {add(TX(14551), f3_110611), TX(13947)}; construct(global(NM(3560), SITE(174729)), t267028, uint32_t(2)); });
}
// function 162359
Value w19299(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_110809 = c[0]; 
return ({ const Value t267576 = self; ({ const Value t267577[] = {k_110809}; invoke(t267576, NM(84), SITE(175113), t267577, uint32_t(1)); }); });
}
// text 164480
Value w19507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111998 = c[0]; Value s2_111999 = c[1]; Value px3_112000 = c[2]; Value py2_112001 = c[3]; Value col_112002 = c[4]; 
if (truthy(({ const Value t270684 = get(self, NM(1195), SITE(177732)); !truthy(t270684) ? t270684 : Value(less(get(get(get(self, NM(1195), SITE(177733)), NM(207), SITE(177734)), NM(576), SITE(177735)), Value(0.12), 1)); }))) {
{
(void)({ const double t270685 = 3.0; set(x_111998, NM(290), Value(t270685), SITE(177736)); t270685; });
(void)({ const Value t270686 = TX(225); set(x_111998, NM(303), t270686, SITE(177737)); t270686; });
(void)({ const Value t270687 = TX(2623); set(x_111998, NM(289), t270687, SITE(177738)); t270687; });
(void)({ const Value t270688 = x_111998; ({ const Value t270689[] = {s2_111999, px3_112000, py2_112001}; invoke(t270688, NM(1895), SITE(177739), t270689, uint32_t(3)); }); });
}
}
(void)({ const Value t270690 = col_112002; set(x_111998, NM(27), t270690, SITE(177740)); t270690; });
(void)({ const Value t270691 = x_111998; ({ const Value t270692[] = {s2_111999, px3_112000, py2_112001}; invoke(t270691, NM(33), SITE(177741), t270692, uint32_t(3)); }); });
return undefined;
}
// leave 165801
Value w19606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_112445 = get(self, NM(790), SITE(179031)); Value C7_112446 = get(self, NM(794), SITE(179032));
if (truthy(C7_112446)) {
{
(void)eraseName(C7_112446, NM(1044));
(void)({ Value t271967; t271967 = ({ const Value t271968 = get(C7_112446, NM(1022), SITE(179033)); if (t271968.none()) goto L271966; invoke(t271968, NM(530), SITE(179034), nullptr, uint32_t(0)); }); L271966: t271967; });
}
}
(void)({ const Value t271969 = Value(array()); set(T6_112445, NM(117), t271969, SITE(179035)); t271969; });
(void)({ const Value t271970 = null; set(T6_112445, NM(502), t271970, SITE(179036)); t271970; });
(void)({ const Value t271971 = get(T6_112445, NM(845), SITE(179037)); invoke(t271971, NM(1390), SITE(179038), nullptr, uint32_t(0)); });
return undefined;
}
// fresh 166747
Value w19685(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t273323 = Value(object()); set(self, NM(400), t273323, SITE(180316)); t273323; });
(void)({ const double t273324 = 0.0; set(self, NM(2591), Value(t273324), SITE(180317)); t273324; });
(void)({ const double t273325 = 1200.0; set(self, NM(1911), Value(t273325), SITE(180318)); t273325; });
(void)({ const Value t273326 = null; set(self, NM(500), t273326, SITE(180319)); t273326; });
(void)({ const Value t273327 = self; ({ const Value t273328[] = {Value(true)}; invoke(t273327, NM(35), SITE(180320), t273328, uint32_t(1)); }); });
return undefined;
}
// function 168264
Value w19834(const Call& c) { (void)c;   const Value b_113433 = c.fn->held_()[0]; Box* i_113446 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* k_113462 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_113465 = c[0]; 
return Value(({ Value t275761 = get(q2_113465, NM(80), SITE(183258)); equal(t275761, element(b_113433, ({ Value t275760 = add(i_113446->v, Value(1.0)); add(t275760, Value((num(k_113462->v) * 2.0))); }))); }));
}
// attempt 168589
static Sleeper g19880(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if ((equal(get(self, NM(1221), SITE(183561)), TX(5130)) || equal(get(self, NM(1221), SITE(183562)), TX(14830)))) {
co_return undefined;
}
(void)({ const Value t276127 = TX(14830); set(self, NM(1221), t276127, SITE(183563)); t276127; });
(void)({ const double t276128 = 1.0; set(self, NM(776), Value(t276128), SITE(183564)); t276128; });
(void)({ const double t276129 = 0.0; set(self, NM(2778), Value(t276129), SITE(183565)); t276129; });
Value s2_113631 = (co_await Wait{({ const Value t276130 = get(get(self, NM(171), SITE(183566)), NM(1228), SITE(183567)); ({ const Value t276131[] = {Value(true)}; invoke(t276130, NM(774), SITE(183568), t276131, uint32_t(1)); }); })});
if (truthy(({ const Value t276132 = get(self, NM(159), SITE(183569)); truthy(t276132) ? t276132 : Value(!equal(get(self, NM(1221), SITE(183570)), TX(14830))); }))) {
co_return undefined;
}
if (equal(s2_113631, TX(2612))) {
{
(void)({ const Value t276133 = TX(5130); set(self, NM(1221), t276133, SITE(183571)); t276133; });
(void)({ const Value t276134 = self; ({ const Value t276135[] = {TX(5130)}; invoke(t276134, NM(2343), SITE(183572), t276135, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t276136 = TX(14823); set(self, NM(1221), t276136, SITE(183573)); t276136; });
(void)({ const Value t276137 = self; ({ const Value t276138[] = {(equal(s2_113631, TX(3058)) ? TX(3058) : TX(305))}; invoke(t276137, NM(2343), SITE(183574), t276138, uint32_t(1)); }); });
(void)({ const bool t276141 = false; set(({ const Value t276139 = get(self, NM(605), SITE(183575)); ({ const Value t276140[] = {TX(14831)}; invoke(t276139, NM(2575), SITE(183576), t276140, uint32_t(1)); }); }), NM(1158), Value(t276141), SITE(183577)); t276141; });
}
}
(void)({ const bool t276144 = true; set(({ const Value t276142 = get(self, NM(605), SITE(183578)); ({ const Value t276143[] = {TX(14810)}; invoke(t276142, NM(2575), SITE(183579), t276143, uint32_t(1)); }); }), NM(1158), Value(t276144), SITE(183580)); t276144; });
(void)({ const Value t276147 = get(({ const Value t276145 = get(self, NM(605), SITE(183581)); ({ const Value t276146[] = {TX(14832)}; invoke(t276145, NM(2575), SITE(183582), t276146, uint32_t(1)); }); }), NM(18), SITE(183583)); ({ const Value t276148[] = {TX(5130), Value(equal(s2_113631, TX(2612)))}; invoke(t276147, NM(19), SITE(183584), t276148, uint32_t(2)); }); });
(void)({ Value t276150; t276150 = ({ const Value t276151 = get(self, NM(171), SITE(183585)); const Value t276152 = get(t276151, NM(1877), SITE(183586)); if (t276152.none()) goto L276149; call(t276152, t276151, nullptr, uint32_t(0)); }); L276149: t276150; });
co_return undefined;
}
Value w19880(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19880(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wake 170042
Value w19992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3993), SITE(185178)))) {
return undefined;
}
(void)({ const bool t277822 = true; set(self, NM(3993), Value(t277822), SITE(185179)); t277822; });
double far8_114174 = (-1000000000000000000.0);
for (Walk t277823(get(self, NM(117), SITE(185180))); t277823.next();) { Value o_114175 = t277823.now();
{
(void)({ const bool t277824 = false; set(o_114175, NM(2038), Value(t277824), SITE(185181)); t277824; });
(void)({ const double t277825 = (truthy(get(o_114175, NM(2236), SITE(185182))) ? 50.0 : 0.0); set(o_114175, NM(3788), Value(t277825), SITE(185183)); t277825; });
(void)({ const double t277826 = 0.0; set(o_114175, NM(256), Value(t277826), SITE(185184)); t277826; });
(void)({ const Value t277828 = ({ const Value t277827 = get(o_114175, NM(296), SITE(185185)); set(o_114175, NM(1513), t277827, SITE(185186)); t277827; }); set(o_114175, NM(2610), t277828, SITE(185187)); t277828; });
(void)(far8_114174 = ({ double t277829 = far8_114174; Jmax(t277829, num(get(o_114175, NM(103), SITE(185188)))); }));
}
}
(void)({ const double t277832 = ({ Value t277831 = get(self, NM(113), SITE(185189)); Jmax(num(t277831), (({ double t277830 = far8_114174; (t277830 + G.ROOM13_5633); }) + 12.0)); }); set(self, NM(113), Value(t277832), SITE(185190)); t277832; });
(void)({ Value t277834 = get(self, NM(790), SITE(185192)); ({ const Value t277833 = get(self, NM(117), SITE(185191)); set(t277834, NM(117), t277833, SITE(185193)); t277833; }); });
return undefined;
}
// function 170161
Value w20005(const Call& c) { (void)c;     Value p2_114213 = c[0]; 
return get(p2_114213, NM(495), SITE(185351));
}
// ranks 170455
Value w20023(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value O2_114311 = get(self, NM(3731), SITE(185827));
{ double i_114312 = 1.0;
for (; ({ double t278376 = i_114312; less(Value(t278376), lengthOf(O2_114311, SITE(185828)), 0); }); (i_114312 = (i_114312 + 1.0))) {
{
Value o_114313 = element(O2_114311, i_114312); Value k_114314 = ({ const Value t278377 = self; ({ const Value t278378[] = {o_114313}; invoke(t278377, NM(221), SITE(185829), t278378, uint32_t(1)); }); });
double j_114315 = (i_114312 - 1.0);
while (((j_114315 >= 0.0) && less(({ const Value t278379 = self; ({ const Value t278380[] = {element(O2_114311, j_114315)}; invoke(t278379, NM(221), SITE(185830), t278380, uint32_t(1)); }); }), k_114314, 0))) {
{
(void)({ double t278382 = (j_114315 + 1.0); ({ const Value t278381 = element(O2_114311, j_114315); put(O2_114311, Value(t278382), t278381); t278381; }); });
(j_114315 = (j_114315 - 1.0));
}
}
(void)({ const Value t278383 = o_114313; put(O2_114311, Value((j_114315 + 1.0)), t278383); t278383; });
}
} }
return undefined;
}
// ask 171215
Value w20072(const Call& c) { (void)c;      
return listed({TX(15020), listed({listed({TX(1679), TX(15021), TX(15022)}), listed({TX(3058), TX(15023), TX(15024)})})});
}
// ask 171546
Value w20177(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(15422), listed({listed({TX(3231), TX(15423), glue({({ const Value t278575[] = {G.FOOT4_5663}; call(G.cap2_5665, undefined, t278575, uint32_t(1)); }), TX(2883)})}), listed({TX(2680), TX(15219), TX(15424)})})});
}
// act 171612
Value w20202(const Call& c) { (void)c;     Value x_114512 = c[0]; 
(void)({ const double t278592 = 1.0; set(get(x_114512, NM(116), SITE(186151)), NM(2218), Value(t278592), SITE(186152)); t278592; });
return undefined;
}
// then 171640
Value w20209(const Call& c) { (void)c;     Value x_114517 = c[0]; Value k_114518 = c[1]; 
return (equal(k_114518, TX(3238)) ? listed({listed({TX(3159), TX(15552), TX(2579)})}) : (equal(k_114518, TX(3237)) ? listed({listed({TX(2649), TX(15553), TX(138)}), listed({TX(15116), TX(15554), TX(15555)})}) : (equal(k_114518, TX(2593)) ? listed({listed({TX(2649), TX(15556), TX(117)}), listed({TX(15116), TX(15557), TX(15558)})}) : listed({listed({TX(2649), TX(15559), TX(14307)}), listed({TX(2), TX(15560)})}))));
}
// lines 171699
Value w20224(const Call& c) { (void)c;     Value x_114535 = c[0]; 
return listed({listed({TX(2649), TX(15599), TX(15600)}), listed({TX(2649), TX(15601), TX(15602)}), listed({TX(2), TX(15603)}), listed({TX(2), TX(15604)}), listed({TX(14952), TX(15605), TX(15606)}), listed({TX(15607), TX(15608), TX(15606)}), listed({TX(3642), TX(15609), TX(15610)}), listed({TX(248), TX(15611)}), listed({TX(2), TX(15612)}), listed({TX(15120), TX(15613), TX(15614)}), listed({TX(15116), TX(15615), TX(4391)}), listed({TX(248), TX(15616), TX(3249)}), listed({TX(2), TX(15617), TX(15618)}), listed({TX(248), TX(15619)}), listed({TX(2650), TX(15620), TX(15621)}), listed({TX(2651), TX(15622), TX(3248)}), listed({TX(2651), TX(15623), TX(3248)}), listed({TX(2), TX(15624)}), listed({TX(248), TX(15616), TX(15625)}), listed({TX(14952), TX(15626), TX(15627)})});
}
// function 171984
Value w20300(const Call& c) { (void)c;     Value x_114612 = c[0]; 
return get(get(x_114612, NM(116), SITE(186336)), NM(2199), SITE(186337));
}
// whose 172658
Value w20371(const Call& c) { Globals& G = *now_; (void)c;     Value i_114722 = c[0]; Value f3_114723 = c[1]; 
return (truthy(({ const Value t278791 = listed({TX(3027), TX(3028)}); ({ const Value t278792[] = {get(element(G.FAULTS_5742, f3_114723), NM(1945), SITE(186437))}; invoke(t278791, NM(443), SITE(186438), t278792, uint32_t(1)); }); })) ? ({ const Value t278789[] = {i_114722}; call(G.engineOf_128, undefined, t278789, uint32_t(1)); }) : ({ const Value t278790[] = {i_114722}; call(G.bodyOf_127, undefined, t278790, uint32_t(1)); }));
}
// nameOf2 172942
Value w20442(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114861 = c[0]; Value id_114862 = c[1]; 
return ({ const Value t279046 = ({ Value t279044; t279044 = ({ const Value t279045 = element(G.RIVALS_5773, id_114862); if (t279045.none()) goto L279043; get(t279045, NM(126), SITE(186625)); }); L279043: t279044; }); truthy(t279046) ? t279046 : id_114862; });
}
// beats 172955
Value w20443(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114863 = c[0]; Value x_114864 = c[1]; Value y_114865 = c[2]; Value bracket_114866 = c[3]; 
return (truthy(get(({ const Value t279047[] = {({ const Value t279048[] = {s2_114863, x_114864, Value(2.0), made(SHAPE(2815), {bracket_114866})}; call(G.theirRun_8255, undefined, t279048, uint32_t(4)); }), ({ const Value t279049[] = {s2_114863, y_114865, Value(2.0), made(SHAPE(2815), {bracket_114866})}; call(G.theirRun_8255, undefined, t279049, uint32_t(4)); }), made(SHAPE(2815), {bracket_114866})}; call(G.decide_8254, undefined, t279047, uint32_t(3)); }), NM(154), SITE(186626))) ? x_114864 : y_114865);
}
// spell3 173018
Value w20470(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114907 = c[0]; Value car3_114908 = c[1]; Value x_114909 = c[2]; Value t279130 = c[3]; if (t279130.undef()) t279130 = Value(true); Value sum5_114910 = t279130; 
Value w_114911 = ({ const Value t279131[] = {get(x_114909, NM(116), SITE(186676)), get(car3_114908, NM(495), SITE(186677))}; call(G.faultOf_5752, undefined, t279131, uint32_t(2)); });
if (!truthy(get(x_114909, NM(817), SITE(186678)))) {
return (truthy(get(x_114909, NM(2116), SITE(186681))) ? get(w_114911, NM(186), SITE(186679)) : get(w_114911, NM(2309), SITE(186680)));
}
Value p_114912 = ({ const Value t279140 = sum5_114910; !truthy(t279140) ? t279140 : ({ const Value t279132 = global(NM(14), SITE(186682)); ({ Arr* t279133 = array(1); spread(t279133, ({ const Value t279138 = ({ const Value t279136 = ({ const Value t279134 = listed({TX(3159), TX(3160)}); ({ const Value t279135[] = {Value(function(w20471, "", 1, {s2_114907, car3_114908, x_114909}, 2))}; invoke(t279134, NM(16), SITE(186683), t279135, uint32_t(1)); }); }); ({ const Value t279137[] = {Value(function(w20472, "", 1, {}, 2))}; invoke(t279136, NM(70), SITE(186684), t279137, uint32_t(1)); }); }); ({ const Value t279139[] = {Value(function(w20473, "", 1, {}, 2))}; invoke(t279138, NM(16), SITE(186685), t279139, uint32_t(1)); }); })); const Value t279133r = invoke(t279132, NM(134), SITE(186686), t279133->a, uint32_t(t279133->n)); keep(t279133); t279133r; }); }); });
return add(({ Value t279142 = get(w_114911, NM(91), SITE(186687)); add(t279142, (truthy(p_114912) ? glue({TX(2975), ({ const Value t279141[] = {p_114912}; call(G.money_5709, undefined, t279141, uint32_t(1)); })}) : TX(2))); }), TX(2883));
}
// function 173266
Value w20491(const Call& c) { (void)c;     Value q2_114940 = c[0]; 
return Value(!equal(get(q2_114940, NM(152), SITE(186731)), TX(766)));
}
// title 173457
Value w20589(const Call& c) { (void)c;      
return TX(16001);
}
// hear 173596
Value w20607(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115055 = c[0]; Value id_115056 = c[1]; 
Value l_115057 = ({ const Value t279412 = get(s2_115055, NM(1310), SITE(186902)); ({ const Value t279413[] = {Value(function(w20608, "", 1, {id_115056}, 2))}; invoke(t279412, NM(208), SITE(186903), t279413, uint32_t(1)); }); });
(void)({ const Value t279414[] = {l_115057, TX(16005)}; call(G.need2_5896, undefined, t279414, uint32_t(2)); });
(void)({ const Value t279422 = ({ Arr* t279415 = array(1); spread(t279415, ({ const Value t279416[] = {({ Arr* t279417 = array(2); spread(t279417, get(l_115057, NM(2116), SITE(186904))); spread(t279417, ({ const Value t279420 = ({ const Value t279418 = get(get(l_115057, NM(1137), SITE(186905)), NM(2132), SITE(186906)); ({ const Value t279419[] = {Value(function(w20609, "", 1, {}, 2))}; invoke(t279418, NM(70), SITE(186907), t279419, uint32_t(1)); }); }); ({ const Value t279421[] = {Value(function(w20610, "", 1, {}, 2))}; invoke(t279420, NM(16), SITE(186908), t279421, uint32_t(1)); }); })); Value{t279417}; })}; construct(global(NM(306), SITE(186909)), t279416, uint32_t(1)); })); Value{t279415}; }); set(l_115057, NM(2116), t279422, SITE(186910)); t279422; });
(void)({ const bool t279423 = true; set(l_115057, NM(4328), Value(t279423), SITE(186911)); t279423; });
return undefined;
}
// function 175546
Value w20790(const Call& c) { (void)c;   const Value s2_115503 = c.fn->held_()[0]; const Value x_115511 = c.fn->held_()[1];  Value r4_115512 = c[0]; 
Value m3_115513 = f5872(s2_115503, get(x_115511, NM(152), SITE(188249)), r4_115512);
return Value((!truthy(get(m3_115513, NM(442), SITE(188250))) || !truthy(({ const Value t281037 = regex(TX(16304), ""); ({ const Value t281038[] = {get(m3_115513, NM(442), SITE(188251))}; invoke(t281037, NM(72), SITE(188252), t281038, uint32_t(1)); }); }))));
}
// race 175826
Value w20956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_115820 = c[0]; const Value t282339 = c[1]; needObject(t282339); Value began_115821 = get(t282339, NM(3056), SITE(189575)); Value done2_115822 = get(t282339, NM(1072), SITE(189576)); Value home2_115823 = get(t282339, NM(715), SITE(189577)); 
const Value t282340 = get(self, NM(3851), SITE(189578)); needObject(t282340); Value S44_115824 = get(t282340, NM(846), SITE(189579)); Value applyCar2_115825 = get(t282340, NM(3949), SITE(189580)); Value go4_115826 = get(t282340, NM(1127), SITE(189581)); Value l_115827 = ({ const Value t282342 = ({ Value t282341 = G.LEVELS3_4795; element(t282341, get(run9_115820, NM(702), SITE(189582))); }); truthy(t282342) ? t282342 : element(G.LEVELS3_4795, 1.0); });
(void)({ const Value t282343 = self; ({ const Value t282344[] = {made(SHAPE(2905), {run9_115820, get(run9_115820, NM(1137), SITE(189583)), began_115821, done2_115822, home2_115823})}; invoke(t282343, NM(137), SITE(189584), t282344, uint32_t(1)); }); });
(void)({ const Value t282345 = get(run9_115820, NM(1450), SITE(189585)); set(S44_115824, NM(1450), t282345, SITE(189586)); t282345; });
(void)({ const Value t282346 = get(run9_115820, NM(702), SITE(189587)); set(S44_115824, NM(702), t282346, SITE(189588)); t282346; });
(void)({ const double t282347 = double(equal(get(run9_115820, NM(574), SITE(189589)), TX(3654))); set(S44_115824, NM(1894), Value(t282347), SITE(189590)); t282347; });
(void)({ const Value t282353 = ({ Obj* t282348 = object(7); copyInto(t282348, get(l_115827, NM(76), SITE(189591))); t282348->put(NM(476), get(get(S44_115824, NM(2537), SITE(189592)), NM(476), SITE(189593))); t282348->put(NM(63), get(get(S44_115824, NM(2537), SITE(189594)), NM(63), SITE(189595))); t282348->put(NM(189), get(get(S44_115824, NM(2537), SITE(189596)), NM(189), SITE(189597))); copyInto(t282348, ({ const Value t282349 = global(NM(50), SITE(189598)); ({ const Value t282350[] = {({ const Value t282351 = G.TASTE_4794; ({ const Value t282352[] = {Value(function(w20957, "", 1, {S44_115824}, 2))}; invoke(t282351, NM(16), SITE(189599), t282352, uint32_t(1)); }); })}; invoke(t282349, NM(1380), SITE(189600), t282350, uint32_t(1)); }); })); t282348->put(NM(2538), Value(2.0)); t282348->put(NM(2346), Value(1.0)); Value{t282348}; }); set(S44_115824, NM(2537), t282353, SITE(189601)); t282353; });
(void)({ const Value t282354 = self; ({ const Value t282355[] = {run9_115820}; invoke(t282354, NM(1136), SITE(189602), t282355, uint32_t(1)); }); });
(void)({ Value t282361 = get(S44_115824, NM(680), SITE(189606)); ({ const double t282360 = (truthy(get(run9_115820, NM(177), SITE(189605))) ? 62.0 : Jmax(40.0, ({ double t282359 = G.ROOM14_5984; (t282359 + ({ double t282358 = ({ Value t282357 = ({ const Value t282356 = get(self, NM(2529), SITE(189603)); truthy(t282356) ? t282356 : Value(80.0); }); (num(t282357) - G.ROOM14_5984); }); (t282358 * std::exp(((-num(get(run9_115820, NM(2357), SITE(189604)))) / 15.0))); })); }))); set(t282361, NM(2529), Value(t282360), SITE(189607)); t282360; }); });
(void)({ const Value t282362 = TX(52); set(S44_115824, NM(1221), t282362, SITE(189608)); t282362; });
(void)({ const Value t282363[] = {TX(52)}; call(go4_115826, undefined, t282363, uint32_t(1)); });
(void)call(applyCar2_115825, undefined, nullptr, uint32_t(0));
(void)({ const bool t282364 = true; set(get(S44_115824, NM(680), SITE(189609)), NM(220), Value(t282364), SITE(189610)); t282364; });
(void)({ const Value t282365 = get(self, NM(3851), SITE(189611)); ({ const Value t282366[] = {get(run9_115820, NM(516), SITE(189612)), get(S44_115824, NM(495), SITE(189613)), ({ Value t282368; t282368 = ({ const Value t282369 = get(run9_115820, NM(2196), SITE(189614)); if (t282369.none()) goto L282367; get(t282369, NM(495), SITE(189615)); }); L282367: t282368; })}; invoke(t282365, NM(2343), SITE(189616), t282366, uint32_t(3)); }); });
return undefined;
}
// function 176769
Value w21044(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116046 = c.fn->held_()[0];  Value p_116047 = c[0]; 
(void)({ const Value t283042[] = {p_116047, ({ Obj* t283043 = object(4); t283043->put(NM(174), get(c2_116046, NM(174), SITE(190492))); t283043->put(NM(1961), ({ const Value t283044 = get(get(c2_116046, NM(103), SITE(190493)), NM(1961), SITE(190494)); !t283044.none() ? t283044 : Value(0.75); })); t283043->put(NM(442), get(get(c2_116046, NM(103), SITE(190495)), NM(4350), SITE(190496))); copyInto(t283043, ({ const Value t283045 = get(get(c2_116046, NM(103), SITE(190497)), NM(680), SITE(190498)); truthy(t283045) ? t283045 : Value(object()); })); Value{t283043}; })}; call(G.television_2445, undefined, t283042, uint32_t(2)); });
if (!truthy(get(get(c2_116046, NM(103), SITE(190499)), NM(4350), SITE(190500)))) {
(void)({ const Value t283046 = p_116047; ({ const Value t283047[] = {Value(0.25), Value(0.25), Value(0.8), listed({Value(150.0), Value(190.0), Value(220.0)}), Value((0.1 + ({ double t283048 = (0.05 * std::sin((num(get(c2_116046, NM(174), SITE(190501))) * 9.0))); (t283048 * std::sin((num(get(c2_116046, NM(174), SITE(190502))) * 5.3))); })))}; invoke(t283046, NM(524), SITE(190503), t283047, uint32_t(5)); }); });
}
return undefined;
}
// function 176777
Value w21050(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116053 = c[0]; 
return ({ const Value t283064[] = {p2_116053, made(SHAPE(1033), {TX(16766)})}; call(G.mug_2441, undefined, t283064, uint32_t(2)); });
}
// lifting 176848
Value w21072(const Call& c) { Globals& G = *now_; (void)c;      
return G.lifting_6023;
}
// function 177256
Value w21107(const Call& c) { (void)c;     Value c2_116243 = c[0]; 
return ({ const Value t283560 = get(c2_116243, NM(124), SITE(191001)); ({ const Value t283561[] = {({ const Value t283562 = c2_116243; ({ const Value t283563[] = {add(get(get(get(get(c2_116243, NM(876), SITE(191002)), NM(81), SITE(191003)), NM(1972), SITE(191004)), NM(7), SITE(191005)), Value(0.72))}; invoke(t283562, NM(477), SITE(191006), t283563, uint32_t(1)); }); }), Value(({ Value t283564 = get(get(c2_116243, NM(789), SITE(191007)), NM(481), SITE(191008)); (num(t283564) - (1.45 * num(get(get(c2_116243, NM(789), SITE(191009)), NM(152), SITE(191010))))); })), Value(function(w21108, "", 1, {c2_116243}, 2))}; invoke(t283560, NM(81), SITE(191011), t283561, uint32_t(3)); }); });
}
// function 178115
Value w21229(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_116482 = c.fn->held_()[0]; const Value G22_116481 = c.fn->held_()[1];  Value p2_116488 = c[0]; 
(void)({ const Value t284185 = p2_116488; ({ const Value t284186[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t284185, NM(239), SITE(191422), t284186, uint32_t(3)); }); });
(void)({ const Value t284187[] = {p2_116488, add(up6_116482, get(G22_116481, NM(796), SITE(191423)))}; call(G.boxstand_2416, undefined, t284187, uint32_t(2)); });
return undefined;
}
// function 178585
Value w21323(const Call& c) { (void)c;     Value q2_116736 = c[0]; 
return listed({q2_116736, TX(2784), Value(0.0), Value(0.2)});
}
// still 178664
Value w21367(const Call& c) { Globals& G = *now_; (void)c;      
return G.still11_8350;
}
// function 179756
Value w21466(const Call& c) { (void)c;   const Value d_116981 = c.fn->held_()[0];  Value q2_116987 = c[0]; 
return Value((num(q2_116987) * (0.2 + (0.8 * num(d_116981)))));
}
// function 179822
Value w21478(const Call& c) { (void)c;   const double o_117020 = num(c.fn->held_()[0]); const Value t_117018 = c.fn->held_()[1]; const Value s2_117017 = c.fn->held_()[2];  Value p_117023 = c[0]; 
return ({ const Value t285618 = p_117023; ({ const Value t285619[] = {Value(0.0), Value(0.0), Value(function(w21479, "", 1, {Value(o_117020)}, 2)), Value(({ double t285622 = (0.02 * std::sin((num(t_117018) * 0.8))); (t285622 + ({ double t285621 = (num(({ const Value t285620 = get(s2_117017, NM(2057), SITE(192511)); truthy(t285620) ? t285620 : Value(0.0); })) * 0.2); (t285621 * std::sin((num(t_117018) * 5.0))); })); }))}; invoke(t285618, NM(664), SITE(192512), t285619, uint32_t(4)); }); });
}
// function 180125
Value w21544(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117179 = c[0]; 
const Value t286067 = c2_117179; needObject(t286067); Value P15_117180 = get(t286067, NM(876), SITE(192877)); Value w_117181 = ({ const Value t286068[] = {TX(3154), get(P15_117180, NM(715), SITE(192878))}; construct(G.Way2_6036, t286068, uint32_t(2)); }); double x_117182 = (num(get(P15_117180, NM(133), SITE(192879))) - 0.1); Value tube8_117183 = ({ const Value t286069[] = {get(P15_117180, NM(542), SITE(192880)), TX(4502)}; call(G.has9_6159, undefined, t286069, uint32_t(2)); });
(void)({ const Value t286076 = ({ const Value t286074 = ({ const Value t286072 = ({ const Value t286070 = w_117181; ({ const Value t286071[] = {TX(500), Value(1.4)}; invoke(t286070, NM(1131), SITE(192881), t286071, uint32_t(2)); }); }); ({ const Value t286073[] = {TX(286), Value(0.2)}; invoke(t286072, NM(1131), SITE(192882), t286073, uint32_t(2)); }); }); ({ const Value t286075[] = {Value(x_117182), Value(0.9)}; invoke(t286074, NM(1127), SITE(192883), t286075, uint32_t(2)); }); }); ({ const Value t286077[] = {Value(1.0)}; invoke(t286076, NM(169), SITE(192884), t286077, uint32_t(1)); }); });
Value t0_117184 = get(w_117181, NM(174), SITE(192885));
(void)({ const Value t286086 = ({ const Value t286084 = ({ const Value t286082 = ({ const Value t286080 = ({ const Value t286078 = w_117181; ({ const Value t286079[] = {TX(286), Value(3.0), made(SHAPE(1039), {made(SHAPE(1088), {listed({Value(0.08), Value(0.56)})})})}; invoke(t286078, NM(1131), SITE(192886), t286079, uint32_t(3)); }); }); ({ const Value t286081[] = {TX(500), Value(0.8)}; invoke(t286080, NM(1131), SITE(192887), t286081, uint32_t(2)); }); }); ({ const Value t286083[] = {get(P15_117180, NM(715), SITE(192888)), Value(1.0)}; invoke(t286082, NM(1127), SITE(192889), t286083, uint32_t(2)); }); }); ({ const Value t286085[] = {TX(1261), Value(1.0)}; invoke(t286084, NM(1131), SITE(192890), t286085, uint32_t(2)); }); }); invoke(t286086, NM(101), SITE(192891), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117181, NM(174), SITE(192892)), Value(array()), listed({listed({Value(1.2), TX(742), Value(2.0), Value(0.5)}), listed({add(t0_117184, Value(2.5)), TX(742), Value(2.0), Value(0.5)})}), Value(function(w21545, "at", 1, {w_117181, t0_117184, P15_117180}, 2))});
}
// state 180503
Value w21608(const Call& c) { (void)c;      
return made(SHAPE(1873), {Value(0.0)});
}
// function 180699
Value w21643(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117458 = c[0]; 
(void)({ const Value t286876 = p2_117458; ({ const Value t286877[] = {Value((-0.09)), Value(0.0), Value(0.2), Value(0.012), TX(4700), G.INK14_6194, Value(0.004)}; invoke(t286876, NM(61), SITE(193342), t286877, uint32_t(7)); }); });
return undefined;
}
// at 182473
Value w21817(const Call& c) { (void)c;   const Value h4_117916 = c.fn->held_()[0]; const Value g_117915 = c.fn->held_()[1];  Value t_117919 = c[0]; 
return made(SHAPE(2943), {({ const Value t287836 = h4_117916; ({ const Value t287837[] = {t_117919}; invoke(t287836, NM(81), SITE(194045), t287837, uint32_t(1)); }); }), listed({({ const Value t287838 = g_117915; ({ const Value t287839[] = {t_117919}; invoke(t287838, NM(81), SITE(194046), t287839, uint32_t(1)); }); })})});
}
// at 182493
Value w21822(const Call& c) { Globals& G = *now_; (void)c;   const Value k_117935 = c.fn->held_()[0]; const Value t0_117936 = c.fn->held_()[1]; const Value t1_117937 = c.fn->held_()[2]; const double a2_117933 = num(c.fn->held_()[3]);  Value t_117938 = c[0]; 
Value m3_117939 = ({ const Value t287878 = k_117935; ({ const Value t287879[] = {t_117938}; invoke(t287878, NM(81), SITE(194088), t287879, uint32_t(1)); }); });
return made(SHAPE(1012), {listed({m3_117939}), (truthy(({ const Value t287881 = ({ const Value t287880[] = {t_117938, Value((num(t0_117936) - 0.5)), add(t1_117937, Value(2.6))}; call(G.on10_6281, undefined, t287880, uint32_t(3)); }); !truthy(t287881) ? t287881 : m3_117939; })) ? listed({Value(function(w21823, "", 1, {m3_117939, Value(a2_117933)}, 2))}) : Value(array()))});
}
// function 182554
Value w21840(const Call& c) { (void)c;     Value q2_117992 = c[0]; 
return listed({q2_117992, TX(4241), Value((-3.0)), Value(0.15)});
}
// put7 183052
Value w21912(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value c2_118115 = c.fn->held_()[0]; Box* miss_118126 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_118141 = c[0]; Value b_118142 = c[1]; 
if (truthy(({ const Value t288443 = b_118142; !truthy(t288443) ? t288443 : Value(equal(get(self, NM(2178), SITE(194585)), c2_118115)); }))) {
{
(void)({ const Value t288444 = get(self, NM(4399), SITE(194586)); ({ const Value t288445[] = {k_118141, b_118142}; invoke(t288444, NM(76), SITE(194587), t288445, uint32_t(2)); }); });
(void)({ const Value t288446 = self; ({ const Value t288447[] = {k_118141, b_118142}; invoke(t288446, NM(2346), SITE(194588), t288447, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t288448 = get(self, NM(2254), SITE(194589)); ({ const Value t288449[] = {k_118141}; invoke(t288448, NM(115), SITE(194590), t288449, uint32_t(1)); }); });
(miss_118126->v = Value((num(miss_118126->v) + 1.0)));
}
}
return undefined;
}
// function 183579
Value w21982(const Call& c) { (void)c;   Box* X_118329 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Y_118330 = c.fn->held_()[1];  Value q2_118333 = c[0]; 
double dx_118334 = ({ double t289295 = ({ Value t289292 = get(q2_118333, NM(7), SITE(195439)); (num(t289292) - num(X_118329->v)); }); Jmax(Jmax(t289295, 0.0), ({ double t289294 = ({ Value t289293 = X_118329->v; (num(t289293) - num(get(q2_118333, NM(7), SITE(195440)))); }); (t289294 - num(get(q2_118333, NM(4), SITE(195441)))); })); }); double dy_118335 = ({ double t289297 = (num(get(q2_118333, NM(8), SITE(195442))) - num(Y_118330)); Jmax(Jmax(t289297, 0.0), ({ double t289296 = (num(Y_118330) - num(get(q2_118333, NM(8), SITE(195443)))); (t289296 - num(get(q2_118333, NM(140), SITE(195444)))); })); });
return listed({Value(((Jhypot(dx_118334, dy_118335) * 40.0) + std::sqrt(({ Value t289298 = get(q2_118333, NM(4), SITE(195445)); (num(t289298) * num(get(q2_118333, NM(140), SITE(195446)))); })))), q2_118333, Value(Jhypot(dx_118334, dy_118335))});
}
// save 183967
Value w22050(const Call& c) { (void)c;   const Value app_118573 = c.fn->held_()[0];  Value m3_118576 = c[0]; 
return ({ const Value t290057 = get(app_118573, NM(1637), SITE(196195)); ({ const Value t290058[] = {TX(1589), m3_118576}; invoke(t290057, NM(76), SITE(196196), t290058, uint32_t(2)); }); });
}
// function 184005
Value w22064(const Call& c) { (void)c;   const Value c2_118590 = c.fn->held_()[0];  Value q2_118597 = c[0]; 
return Value(({ Value t290156 = get(q2_118597, NM(495), SITE(196293)); equal(t290156, get(c2_118590, NM(495), SITE(196294))); }));
}
// S41 184122
Value w22090(const Call& c) { Globals& G = *now_; (void)c;     Value t_118661 = c[0]; Value a2_118662 = c[1]; Value b_118663 = c[2]; 
return ({ const Value t290368[] = {Value(({ double t290369 = (num(t_118661) - num(a2_118662)); (t290369 / (num(b_118663) - num(a2_118662))); }))}; call(G.ease25_6337, undefined, t290368, uint32_t(1)); });
}
// late 184640
Value w22168(const Call& c) { (void)c;     Value d_118868 = c[0]; Value more8_118869 = c[1]; Value old3_118870 = c[2]; 
return (({ Value t290708 = get(d_118868, NM(488), SITE(196764)); equal(t290708, ({ 0.0; undefined; })); }) ? old3_118870 : Value(Jmod(num(add(get(d_118868, NM(488), SITE(196763)), more8_118869)), 24.0)));
}
// function 184888
Value w22212(const Call& c) { (void)c;   const Value o_118950 = c.fn->held_()[0];  Value x_118951 = c[0]; Value k_118952 = c[1]; 
return f1100(x_118951, TX(1482), Value(0.0), Value(0.0), k_118952, ({ Obj* t291033 = object(2); t291033->put(NM(4), Value(1.0)); copyInto(t291033, o_118950); Value{t291033}; }));
}
// wheel6 185404
Value f22287(Value a2_119321, Value two11_119322, Value p_119315, Value roll5_119318) { Globals& G = *now_; 
(void)({ const Value t291869 = p_119315; ({ const Value t291870[] = {a2_119321, get(G.TRUCK2_6439, NM(61), SITE(197470)), get(G.TRUCK2_6439, NM(61), SITE(197471)), TX(17552)}; invoke(t291869, NM(171), SITE(197472), t291870, uint32_t(4)); }); });
(void)({ const Value t291871 = p_119315; ({ const Value t291872[] = {a2_119321, get(G.TRUCK2_6439, NM(61), SITE(197473)), Value(0.26), TX(17553)}; invoke(t291871, NM(171), SITE(197474), t291872, uint32_t(4)); }); });
(void)({ const Value t291873 = p_119315; ({ const Value t291874[] = {a2_119321, get(G.TRUCK2_6439, NM(61), SITE(197475)), Value((truthy(two11_119322) ? 0.17 : 0.21)), (truthy(two11_119322) ? TX(5883) : TX(4782))}; invoke(t291873, NM(171), SITE(197476), t291874, uint32_t(4)); }); });
(void)({ const Value t291875 = p_119315; ({ const Value t291876[] = {a2_119321, get(G.TRUCK2_6439, NM(61), SITE(197477)), Value(0.06), TX(1840)}; invoke(t291875, NM(171), SITE(197478), t291876, uint32_t(4)); }); });
{ double i_119323 = 0.0;
for (; (i_119323 < 6.0); (i_119323 = (i_119323 + 1.0))) {
{
double e_119324 = (({ double t291878 = (i_119323 / 6.0); (t291878 * num(G.TAU83_6390)); }) - num(roll5_119318));
(void)({ const Value t291879 = p_119315; ({ const Value t291880[] = {add(a2_119321, Value((std::cos(e_119324) * 0.215))), add(get(G.TRUCK2_6439, NM(61), SITE(197479)), Value((std::sin(e_119324) * 0.215))), Value(0.018), TX(17440), Value(0.0)}; invoke(t291879, NM(171), SITE(197480), t291880, uint32_t(5)); }); });
}
} }
return undefined;
}
// lay 186346
Value w22379(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_119768 = c[0]; Value z_119769 = c[1]; Value f3_119770 = c[2]; Value t293217 = c[3]; if (t293217.undef()) t293217 = Value(0.0); Value dx_119771 = t293217; Value t293218 = c[4]; if (t293218.undef()) t293218 = Value(0.0); Value dy_119772 = t293218; 
const Value t293219 = self; needObject(t293219); Value x_119773 = get(t293219, NM(7), SITE(198692)); Value L5_119774 = get(t293219, NM(207), SITE(198693)); Value k_119775 = get(L5_119774, NM(152), SITE(198694)); Value cx_119776 = add((equal(Value(kindOf(n3_119768)), TX(1960)) ? element(get(L5_119774, NM(331), SITE(198695)), n3_119768) : element(n3_119768, 0.0)), dx_119771); Value cy_119777 = add((equal(Value(kindOf(n3_119768)), TX(1960)) ? get(L5_119774, NM(330), SITE(198696)) : element(n3_119768, 1.0)), dy_119772); double sh4_119778 = ({ double t293222 = ({ double t293221 = ({ double t293220 = G.F5_6452; (t293220 * ((num(get(self, NM(4), SITE(198697))) / 2.0) - num(cx_119776))); }); (t293221 / Jmax(60.0, (num(cy_119777) - num(get(L5_119774, NM(2690), SITE(198698)))))); }); (t293222 * num(get(L5_119774, NM(245), SITE(198699)))); });
(void)({ const Value t293223 = x_119773; invoke(t293223, NM(35), SITE(198700), nullptr, uint32_t(0)); });
(void)({ const Value t293224 = x_119773; ({ const Value t293225[] = {k_119775, Value(0.0), Value((num(k_119775) * sh4_119778)), Value(({ double t293226 = (-num(k_119775)); (t293226 * G.F5_6452); })), cx_119776, Value((num(cy_119777) - ({ double t293227 = (num(z_119769) * num(k_119775)); (t293227 * G.UP2_6453); })))}; invoke(t293224, NM(1528), SITE(198701), t293225, uint32_t(6)); }); });
(void)({ const Value t293229 = ({ const Value t293228 = TX(225); set(x_119773, NM(325), t293228, SITE(198702)); t293228; }); set(x_119773, NM(303), t293229, SITE(198703)); t293229; });
(void)({ const Value t293230[] = {({ const Value t293231[] = {x_119773, k_119775}; construct(G.Pen5_6445, t293231, uint32_t(2)); })}; call(f3_119770, undefined, t293230, uint32_t(1)); });
(void)({ const Value t293232 = x_119773; invoke(t293232, NM(40), SITE(198704), nullptr, uint32_t(0)); });
return undefined;
}
// function 186547
Value w22425(const Call& c) { (void)c;     Value k_119950 = c[0]; 
return listed({k_119950, listed({TX(17714), TX(17715)})});
}
// slipsOf 186553
Value w22428(const Call& c) { Globals& G = *now_; (void)c;     Value moves_119954 = c[0]; 
Value l_119955 = ({ const Value t293536 = moves_119954; ({ const Value t293537[] = {Value(function(w22429, "", 1, {}, 2))}; invoke(t293536, NM(70), SITE(198857), t293537, uint32_t(1)); }); });
if (({ Value t293538 = lengthOf(l_119955, SITE(198858)); less(t293538, Value(G.MOST23_6487), 2); })) {
return l_119955;
}
Value o_119956 = ({ const Value t293540 = ({ Arr* t293539 = array(1); spread(t293539, l_119955); Value{t293539}; }); ({ const Value t293541[] = {Value(function(w22430, "", 2, {}, 2))}; invoke(t293540, NM(78), SITE(198859), t293541, uint32_t(1)); }); }); Value keep4_119957 = ({ const Value t293542[] = {({ const Value t293545 = ({ const Value t293543 = o_119956; ({ const Value t293544[] = {Value(function(w22431, "", 1, {}, 2))}; invoke(t293543, NM(70), SITE(198860), t293544, uint32_t(1)); }); }); ({ const Value t293546[] = {Value(0.0), Value((G.MOST23_6487 - 1.0))}; invoke(t293545, NM(74), SITE(198861), t293546, uint32_t(2)); }); })}; construct(global(NM(306), SITE(198862)), t293542, uint32_t(1)); }); Value rest5_119958 = ({ const Value t293549 = ({ const Value t293547 = l_119955; ({ const Value t293548[] = {Value(function(w22432, "", 1, {keep4_119957}, 2))}; invoke(t293547, NM(70), SITE(198863), t293548, uint32_t(1)); }); }); ({ const Value t293550[] = {Value(function(w22433, "", 2, {}, 2)), Value(0.0)}; invoke(t293549, NM(132), SITE(198864), t293550, uint32_t(2)); }); });
return ({ Arr* t293551 = array(2); spread(t293551, ({ const Value t293552 = l_119955; ({ const Value t293553[] = {Value(function(w22434, "", 1, {keep4_119957}, 2))}; invoke(t293552, NM(70), SITE(198865), t293553, uint32_t(1)); }); })); spread(t293551, (truthy(rest5_119958) ? listed({listed({TX(3050), rest5_119958})}) : Value(array()))); Value{t293551}; });
}
// count 187093
Value w22496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t294173 = get(self, NM(476), SITE(199364)); ({ const bool t294172 = !truthy(get(self, NM(1132), SITE(199363))); set(t294173, NM(2601), Value(t294172), SITE(199365)); t294172; }); });
return undefined;
}
// function 188380
Value w22693(const Call& c) { (void)c;   const double u_120865 = num(c.fn->held_()[0]); const Value k_120864 = c.fn->held_()[1];  Value x_120866 = c[0]; Value m3_120867 = c[1]; 
{ double i_120868 = 0.0;
for (; (i_120868 < 5.0); (i_120868 = (i_120868 + 1.0))) {
{
double v_120869 = (u_120865 - (i_120868 * 0.05));
if ((v_120869 > 0.0)) {
(void)({ double t295940 = ((-(0.12 + ((v_120869 * 1.0) * num(k_120864)))) * num(m3_120867)); double t295941 = ((-((0.1 * i_120868) + ((0.7 * v_120869) * v_120869))) * num(m3_120867)); double t295942 = (((0.06 + (0.24 * v_120869)) * num(k_120864)) * num(m3_120867)); Value t295943 = listed({Value(222.0), Value(224.0), Value(222.0)}); f425(x_120866, Value(t295940), Value(t295941), t295942, t295943, Value(((0.7 * (1.0 - u_120865)) * Jmin(1.0, (v_120869 * 9.0)))), Value(i_120868)); });
}
}
} }
return undefined;
}
// function 188465
Value w22706(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_120910 = c.fn->held_()[0];  Value p2_120911 = c[0]; 
return ({ const Value t296059[] = {p2_120911, made(SHAPE(1033), {c2_120910})}; call(G.mug_2441, undefined, t296059, uint32_t(2)); });
}
// function 188584
Value w22726(const Call& c) { (void)c;     Value p3_120965 = c[0]; 
(void)({ const Value t296234 = p3_120965; ({ const Value t296235[] = {TX(18040), TX(4665)}; invoke(t296234, NM(550), SITE(200264), t296235, uint32_t(2)); }); });
(void)({ const Value t296236 = p3_120965; ({ const Value t296237[] = {listed({listed({Value((-0.13)), Value(0.13)}), listed({Value(0.16), Value(0.1)})}), TX(4666), Value(0.026)}; invoke(t296236, NM(117), SITE(200265), t296237, uint32_t(3)); }); });
return undefined;
}
// lamp 188761
Value w22759(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_121042 = c[0]; Value more8_121043 = c[1]; 
Value E2_121044 = get(self, NM(704), SITE(200426)); Value y_121045 = ({ const Value t296446 = l_121042; ({ const Value t296447[] = {TX(20)}; invoke(t296446, NM(43), SITE(200427), t296447, uint32_t(1)); }); }); Value M7_121046 = get(self, NM(1416), SITE(200428));
(void)({ const Value t296448 = TX(524); set(y_121045, NM(517), t296448, SITE(200429)); t296448; });
(void)({ const Value t296449 = glue({TX(470), get(E2_121044, NM(1243), SITE(200430)), TX(22)}); set(y_121045, NM(27), t296449, SITE(200431)); t296449; });
(void)({ const Value t296450 = y_121045; ({ const Value t296451[] = {Value(0.0), Value(0.0), get(l_121042, NM(29), SITE(200432)), get(l_121042, NM(42), SITE(200433))}; invoke(t296450, NM(46), SITE(200434), t296451, uint32_t(4)); }); });
(void)({ const Value t296452 = TX(742); set(y_121045, NM(517), t296452, SITE(200435)); t296452; });
for (Walk t296453(({ Arr* t296455 = array(2); spread(t296455, ({ const Value t296456 = get(E2_121044, NM(197), SITE(200436)); truthy(t296456) ? t296456 : Value(array()); })); spread(t296455, more8_121043); Value{t296455}; })); t296453.next();) { const Value t296454 = listOf(t296453.now()); Value a2_121047 = element(t296454, 0.0); Value b_121048 = element(t296454, 1.0); Value r4_121049 = element(t296454, 2.0); Value q2_121050 = element(t296454, 3.0); Value c2_121051 = element(t296454, 4.0); Value al_121052 = element(t296454, 5.0);
(void)({ double t296458 = (num(a2_121047) * num(M7_121046)); double t296459 = ({ Value t296457 = get(self, NM(368), SITE(200437)); (num(t296457) - (num(b_121048) * num(M7_121046))); }); double t296460 = (num(r4_121049) * num(M7_121046)); f2028(y_121045, Value(t296458), Value(t296459), Value(t296460), Value((num(q2_121050) * num(M7_121046))), c2_121051, al_121052); });
}
return undefined;
}
// function 189471
Value w22843(const Call& c) { (void)c;   const Value size2_121377 = c.fn->held_()[0]; const Value c2_121378 = c.fn->held_()[1]; const Value s2_121374 = c.fn->held_()[2];  Value p2_121380 = c[0]; 
Value x_121381 = get(p2_121380, NM(7), SITE(200790));
(void)({ const Value t297149 = x_121381; invoke(t297149, NM(35), SITE(200791), nullptr, uint32_t(0)); });
(void)({ const Value t297150 = x_121381; ({ const Value t297151[] = {Value((num(size2_121377) / 20.0)), Value(((-num(size2_121377)) / 20.0))}; invoke(t297150, NM(188), SITE(200792), t297151, uint32_t(2)); }); });
(void)({ const Value t297152 = TX(18195); set(x_121381, NM(26), t297152, SITE(200793)); t297152; });
(void)({ const Value t297153 = c2_121378; set(x_121381, NM(27), t297153, SITE(200794)); t297153; });
(void)({ const Value t297154 = x_121381; ({ const Value t297155[] = {s2_121374, Value(0.0), Value(0.0)}; invoke(t297154, NM(33), SITE(200795), t297155, uint32_t(3)); }); });
(void)({ const Value t297156 = x_121381; invoke(t297156, NM(40), SITE(200796), nullptr, uint32_t(0)); });
return undefined;
}
// function 189576
Value w22864(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121422 = c[0]; 
(void)({ const Value t297331 = p2_121422; ({ const Value t297332[] = {Value(0.0), Value(0.0), Value(2.1), Value(0.05), ({ const Value t297333 = p2_121422; ({ const Value t297334[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.05), listed({Value(0.0), TX(18225)}), listed({Value(0.5), TX(18226)}), listed({Value(1.0), TX(18227)})}; invoke(t297333, NM(127), SITE(200868), t297334, uint32_t(7)); }); }), G.INK22_6575, Value(0.002), Value(0.003)}; invoke(t297331, NM(61), SITE(200869), t297332, uint32_t(8)); }); });
{ double i_121423 = 0.0;
for (; (i_121423 < 210.0); (i_121423 = (i_121423 + 1.0))) {
(void)({ const Value t297336 = p2_121422; ({ const Value t297337[] = {listed({listed({Value((i_121423 * 0.01)), Value(0.05)}), listed({Value((i_121423 * 0.01)), Value((truthy(Jmod(i_121423, 10.0)) ? 0.042 : 0.032))})}), TX(5700), Value(0.001)}; invoke(t297336, NM(117), SITE(200870), t297337, uint32_t(3)); }); });
} }
{ double i_121424 = 0.0;
for (; (i_121424 < 83.0); (i_121424 = (i_121424 + 1.0))) {
(void)({ const Value t297339 = p2_121422; ({ const Value t297340[] = {listed({listed({Value((i_121424 * 0.0254)), Value(0.0)}), listed({Value((i_121424 * 0.0254)), Value((truthy(Jmod(i_121424, 12.0)) ? 0.008 : 0.018))})}), TX(4132), Value(0.001)}; invoke(t297339, NM(117), SITE(200871), t297340, uint32_t(3)); }); });
} }
{ double i_121425 = 0.0;
for (; (i_121425 < 20.0); (i_121425 = (i_121425 + 1.0))) {
(void)({ const Value t297342 = p2_121422; ({ const Value t297343[] = {Value(toStr(Value((60.0 + (i_121425 * 10.0))))), Value(((i_121425 * 0.1) + 0.02)), Value(0.02), Value(0.014), TX(5700)}; invoke(t297342, NM(174), SITE(200872), t297343, uint32_t(5)); }); });
} }
(void)({ const Value t297344 = p2_121422; ({ const Value t297345[] = {TX(249), Value(0.73), Value(0.026), Value(0.02), TX(5700)}; invoke(t297344, NM(174), SITE(200873), t297345, uint32_t(5)); }); });
(void)({ const Value t297346 = p2_121422; ({ const Value t297347[] = {TX(2995), Value(1.15), Value(0.004), Value(0.016), TX(4132)}; invoke(t297346, NM(174), SITE(200874), t297347, uint32_t(5)); }); });
return undefined;
}
// function 189855
Value w22911(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121524 = c[0]; 
(void)({ const Value t297712 = p2_121524; ({ const Value t297713[] = {Value((-0.1)), Value(0.8), Value(0.5), Value(0.06)}; invoke(t297712, NM(239), SITE(201024), t297713, uint32_t(4)); }); });
(void)({ const Value t297714 = p2_121524; ({ const Value t297715[] = {Value((-0.72)), Value(0.12), Value(1.25), Value(0.34), TX(18312), G.INK22_6575, Value(0.05)}; invoke(t297714, NM(61), SITE(201025), t297715, uint32_t(7)); }); });
(void)({ const Value t297716 = p2_121524; ({ const Value t297717[] = {Value((-0.1)), Value(0.46), Value(0.5), Value(0.3), TX(18312), G.INK22_6575, Value(0.04)}; invoke(t297716, NM(61), SITE(201026), t297717, uint32_t(7)); }); });
(void)({ const Value t297718 = p2_121524; ({ const Value t297719[] = {listed({listed({Value((-0.42)), Value(0.46)}), listed({Value((-0.5)), Value(0.98)})}), TX(5932), Value(0.04)}; invoke(t297718, NM(570), SITE(201027), t297719, uint32_t(3)); }); });
for (Walk t297720(listed({Value((-0.52)), Value(0.32)})); t297720.next();) { Value x_121525 = t297720.now();
(void)({ const Value t297721 = p2_121524; ({ const Value t297722[] = {x_121525, Value(0.13), Value(0.13), TX(5539)}; invoke(t297721, NM(171), SITE(201028), t297722, uint32_t(4)); }); });
}
(void)({ const Value t297723 = p2_121524; ({ const Value t297724[] = {Value((-0.62)), Value(0.04), Value(0.22), Value(0.05), TX(18043)}; invoke(t297723, NM(549), SITE(201029), t297724, uint32_t(5)); }); });
return undefined;
}
// over 190038
Value w22946(const Call& c) { (void)c;     Value p_121606 = c[0]; Value t_121607 = c[1]; Value q3_121608 = c[2]; 
if (truthy(({ const Value t297953 = ({ const Value t297947 = q3_121608; ({ const Value t297948[] = {TX(15687), TX(3238)}; invoke(t297947, NM(4445), SITE(201114), t297948, uint32_t(2)); }); }); !truthy(t297953) ? t297953 : Value(equal(({ Value t297950; t297950 = ({ const Value t297952 = ({ const Value t297951 = get(q3_121608, NM(267), SITE(201115)); if (t297951.none()) goto L297949; get(t297951, NM(116), SITE(201116)); }); if (t297952.none()) goto L297949; get(t297952, NM(142), SITE(201117)); }); L297949: t297950; }), TX(3238))); }))) {
{
(void)({ const Value t297954 = p_121606; ({ const Value t297955[] = {Value(7.05), Value(0.75), Value(2.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.9)}; invoke(t297954, NM(524), SITE(201118), t297955, uint32_t(6)); }); });
(void)({ const Value t297956 = p_121606; ({ const Value t297957[] = {Value(6.95), Value(0.8), Value(0.07), TX(17664), Value(0.0)}; invoke(t297956, NM(171), SITE(201119), t297957, uint32_t(5)); }); });
}
}
(void)({ const Value t297958 = p_121606; ({ const Value t297959[] = {Value(4.4), Value(0.55), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t297958, NM(524), SITE(201120), t297959, uint32_t(5)); }); });
return undefined;
}
// back 190109
Value w22959(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121631 = c.fn->held_()[0];  Value p_121632 = c[0]; Value w_121633 = c[1]; Value h4_121634 = c[2]; 
(void)({ const Value t298030[] = {p_121632, w_121633, h4_121634, made(SHAPE(3144), {listed({TX(18272), TX(18360)}), Value(1.0), Value(5.7), Value(0.34)})}; call(G.strip3_6612, undefined, t298030, uint32_t(4)); });
(void)({ const Value t298031[] = {p_121632, Value((-0.1)), Value(3.5), Value(0.42), made(SHAPE(1193), {Value(!truthy(({ Value t298033; t298033 = ({ const Value t298035 = ({ const Value t298034 = get(q2_121631, NM(267), SITE(201152)); if (t298034.none()) goto L298032; get(t298034, NM(116), SITE(201153)); }); if (t298035.none()) goto L298032; get(t298035, NM(100), SITE(201154)); }); L298032: t298033; })))})}; call(G.rail2_6588, undefined, t298031, uint32_t(5)); });
(void)({ const Value t298036[] = {p_121632, Value(3.9), Value(0.02), Value(0.4)}; call(G.flagline_6590, undefined, t298036, uint32_t(4)); });
(void)({ const Value t298037[] = {p_121632, Value(3.98), Value(0.42)}; call(G.eye4_6589, undefined, t298037, uint32_t(3)); });
return undefined;
}
// gate94 190798
Value w23085(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122039 = c[0]; 
return ({ const Value t299049[] = {Value(2.0), Value(0.0), Value(function(w23086, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(255.0), Value(232.0), Value(196.0)}), listed({listed({Value(1.0), Value(0.7), Value(1.2), Value(0.8), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4897), Value((-16.0)), Value(0.5), Value(0.8)}), listed({Value(2.0), TX(18251), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w23088, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299049, uint32_t(4)); });
}
// florida 191972
Value w23298(const Call& c) { Globals& G = *now_; (void)c;     Value p_122734 = c[0]; 
for (Walk t300911(listed({Value((-1.0)), Value(1.0)})); t300911.next();) { Value s2_122735 = t300911.now();
(void)({ const Value t300912 = p_122734; ({ const Value t300913[] = {listed({listed({Value(((-0.2) * num(s2_122735))), Value(0.0)}), listed({Value((0.17 * num(s2_122735))), Value(0.42)})}), TX(1900), Value(0.03)}; invoke(t300912, NM(117), SITE(203017), t300913, uint32_t(3)); }); });
}
(void)({ const Value t300914 = p_122734; ({ const Value t300915[] = {Value((-0.2)), Value(0.2), Value(0.4), Value(0.04), TX(18816), G.INK23_6658, Value(0.006)}; invoke(t300914, NM(61), SITE(203018), t300915, uint32_t(7)); }); });
(void)({ const Value t300916 = p_122734; ({ const Value t300917[] = {Value((-0.22)), Value(0.42), Value(0.1), Value(0.32), TX(18816), G.INK23_6658, Value(0.006)}; invoke(t300916, NM(61), SITE(203019), t300917, uint32_t(7)); }); });
return undefined;
}
// function 192238
Value w23362(const Call& c) { Globals& G = *now_; (void)c;   const Value pull2_122907 = c.fn->held_()[0]; const Value t_122911 = c.fn->held_()[1]; const Value q2_122902 = c.fn->held_()[2]; const Value p_122910 = c.fn->held_()[3]; const double s2_122912 = num(c.fn->held_()[4]);  Value p2_122926 = c[0]; 
if (equal(pull2_122907, TX(180))) {
{
(void)({ const Value t301265 = p2_122926; ({ const Value t301266[] = {Value(0.35), Value(0.75), Value(2.2), Value(0.5), TX(18837), G.INK23_6658, Value(0.016), Value(0.05)}; invoke(t301265, NM(61), SITE(203159), t301266, uint32_t(8)); }); });
(void)({ const Value t301267 = p2_122926; ({ const Value t301268[] = {Value(1.5), Value(0.78), Value(1.2), Value(0.62), TX(18837), G.INK23_6658, Value(0.016), Value(0.06)}; invoke(t301267, NM(61), SITE(203160), t301268, uint32_t(8)); }); });
{ double i_122927 = 0.0;
for (; (i_122927 < 5.0); (i_122927 = (i_122927 + 1.0))) {
(void)({ const Value t301270 = p2_122926; ({ const Value t301271[] = {Value((1.9 + (i_122927 * 0.13))), Value(0.86), Value(0.05), Value(0.4), TX(18838), Value(0.0)}; invoke(t301270, NM(61), SITE(203161), t301271, uint32_t(6)); }); });
} }
(void)({ const Value t301272 = p2_122926; ({ const Value t301273[] = {listed({listed({Value(1.85), Value(1.38)}), listed({Value(1.85), Value(2.05)})}), TX(5932), Value(0.07)}; invoke(t301272, NM(570), SITE(203162), t301273, uint32_t(3)); }); });
(void)({ const Value t301274[] = {p2_122926, t_122911, Value(1.85), Value(2.1), Value(4.0), Value(0.7), Value(0.12), listed({Value(90.0), Value(94.0), Value(96.0)}), Value(0.35), Value((-1.1)), Value(0.5)}; call(G.smoke5_6537, undefined, t301274, uint32_t(11)); });
(void)({ const Value t301275[] = {p2_122926, Value(0.85), TX(3636), ({ Obj* t301276 = object(5); copyInto(t301276, get(G.HOST2_6682, NM(1804), SITE(203163))); t301276->put(NM(801), Value(1.0)); t301276->put(NM(361), TX(2385)); t301276->put(NM(174), t_122911); t301276->put(NM(239), Value(0.0)); Value{t301276}; }), Value(0.8)}; call(G.man2_6530, undefined, t301275, uint32_t(5)); });
(void)({ const Value t301277 = p2_122926; ({ const Value t301278[] = {listed({listed({Value(0.35), Value(1.25)}), listed({Value(0.4), Value(2.42)})}), TX(18838), Value(0.05)}; invoke(t301277, NM(570), SITE(203164), t301278, uint32_t(3)); }); });
(void)({ const Value t301279 = p2_122926; ({ const Value t301280[] = {listed({listed({Value(1.5), Value(1.4)}), listed({Value(1.45), Value(2.42)})}), TX(18838), Value(0.05)}; invoke(t301279, NM(570), SITE(203165), t301280, uint32_t(3)); }); });
(void)({ const Value t301281 = p2_122926; ({ const Value t301282[] = {Value(0.2), Value(2.42), Value(1.45), Value(0.08), TX(1941), G.INK23_6658, Value(0.012)}; invoke(t301281, NM(61), SITE(203166), t301282, uint32_t(7)); }); });
(void)f23360(Value(0.75), 0.62, TX(18839), p_122910, s2_122912);
(void)f23360(Value(2.35), 0.36, TX(18839), p_122910, s2_122912);
}
} else {
if (equal(pull2_122907, TX(768))) {
{
Value c2_122928 = (truthy(get(q2_122902, NM(2219), SITE(203167))) ? TX(4905) : TX(18146)); Value d_122929 = (truthy(get(q2_122902, NM(2219), SITE(203168))) ? TX(18146) : TX(18814));
(void)({ const Value t301283 = p2_122926; ({ const Value t301284[] = {TX(18840), c2_122928, G.INK23_6658, Value(0.018)}; invoke(t301283, NM(550), SITE(203169), t301284, uint32_t(4)); }); });
(void)({ const Value t301285 = p2_122926; ({ const Value t301286[] = {TX(18841), d_122929, Value(0.0)}; invoke(t301285, NM(550), SITE(203170), t301286, uint32_t(3)); }); });
(void)({ const Value t301287 = p2_122926; ({ const Value t301288[] = {TX(18842), TX(18120), G.INK23_6658, Value(0.012)}; invoke(t301287, NM(550), SITE(203171), t301288, uint32_t(4)); }); });
if (truthy(get(q2_122902, NM(2219), SITE(203172)))) {
{
(void)({ const Value t301289 = p2_122926; ({ const Value t301290[] = {Value(0.35), Value(1.25), Value(0.75), Value(0.5), TX(18120), G.INK23_6658, Value(0.012)}; invoke(t301289, NM(61), SITE(203173), t301290, uint32_t(7)); }); });
(void)({ const Value t301291 = p2_122926; ({ const Value t301292[] = {Value(1.25), Value(1.25), Value(0.75), Value(0.5), TX(18120), G.INK23_6658, Value(0.012)}; invoke(t301291, NM(61), SITE(203174), t301292, uint32_t(7)); }); });
(void)({ const Value t301293 = p2_122926; ({ const Value t301294[] = {TX(18843), TX(17850), G.INK23_6658, Value(0.012)}; invoke(t301293, NM(550), SITE(203175), t301294, uint32_t(4)); }); });
(void)({ const Value t301295 = p2_122926; ({ const Value t301296[] = {Value(0.6), Value(2.03), Value(0.05), Value(0.12), TX(5932), Value(0.0)}; invoke(t301295, NM(61), SITE(203176), t301296, uint32_t(6)); }); });
(void)({ const Value t301297 = p2_122926; ({ const Value t301298[] = {Value(2.3), Value(2.03), Value(0.05), Value(0.15), TX(5932), Value(0.0)}; invoke(t301297, NM(61), SITE(203177), t301298, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t301299 = p2_122926; ({ const Value t301300[] = {TX(17006), Value(1.2), Value(1.36), Value(0.4), TX(18844)}; invoke(t301299, NM(174), SITE(203178), t301300, uint32_t(5)); }); });
}
}
(void)({ const Value t301301[] = {p2_122926, Value(2.48), (truthy(get(q2_122902, NM(2219), SITE(203179))) ? TX(3070) : TX(3636)), ({ Obj* t301302 = object(6); copyInto(t301302, (truthy(get(q2_122902, NM(2219), SITE(203181))) ? Value(0.0) : ({ Value t301303 = G.HOST2_6682; element(t301303, get(q2_122902, NM(104), SITE(203180))); }))); t301302->put(NM(361), TX(2385)); t301302->put(NM(801), Value(1.0)); t301302->put(NM(239), Value(0.0)); t301302->put(NM(174), t_122911); t301302->put(NM(876), made(SHAPE(1040), {Value(0.5), listed({listed({Value(0.02), Value(0.3)}), listed({Value(0.0), Value(0.3)})})})); Value{t301302}; }), Value(0.38)}; call(G.man2_6530, undefined, t301301, uint32_t(5)); });
(void)({ const Value t301304 = p2_122926; ({ const Value t301305[] = {TX(18845), c2_122928, Value(0.0)}; invoke(t301304, NM(550), SITE(203182), t301305, uint32_t(3)); }); });
(void)({ const Value t301306 = p2_122926; ({ const Value t301307[] = {TX(18846), d_122929, Value(0.0)}; invoke(t301306, NM(550), SITE(203183), t301307, uint32_t(3)); }); });
(void)({ const Value t301308 = p2_122926; ({ const Value t301309[] = {listed({listed({Value(2.2), Value(0.45)}), listed({Value(2.2), Value(1.9)})}), TX(18745), Value(0.012)}; invoke(t301308, NM(117), SITE(203184), t301309, uint32_t(3)); }); });
(void)({ const Value t301310 = p2_122926; ({ const Value t301311[] = {Value(2.35), Value(1.0), Value(0.16), Value(0.04), TX(5932), Value(0.0)}; invoke(t301310, NM(61), SITE(203185), t301311, uint32_t(6)); }); });
(void)f23360(Value(0.75), 0.33, undefined, p_122910, s2_122912);
(void)f23360(Value(2.85), 0.33, undefined, p_122910, s2_122912);
(void)({ const Value t301312 = p2_122926; ({ const Value t301313[] = {Value(3.53), Value(0.68), Value(0.07), TX(18847), G.INK23_6658, Value(0.01)}; invoke(t301312, NM(171), SITE(203186), t301313, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t301314 = p2_122926; ({ const Value t301315[] = {Value(0.1), Value(0.5), Value(2.2), Value(0.2), TX(5932), G.INK23_6658, Value(0.014)}; invoke(t301314, NM(61), SITE(203187), t301315, uint32_t(7)); }); });
(void)({ const Value t301316 = p2_122926; ({ const Value t301317[] = {Value(0.15), Value(0.7), Value(1.35), Value(0.3), TX(18835), G.INK23_6658, Value(0.014)}; invoke(t301316, NM(61), SITE(203188), t301317, uint32_t(7)); }); });
(void)({ const Value t301318 = p2_122926; ({ const Value t301319[] = {listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.95), Value(1.75)})}), TX(18835), Value(0.09)}; invoke(t301318, NM(570), SITE(203189), t301319, uint32_t(3)); }); });
(void)({ const Value t301320 = p2_122926; ({ const Value t301321[] = {Value(0.25), Value(1.0), Value(0.5), Value(0.25), TX(1840), G.INK23_6658, Value(0.012)}; invoke(t301320, NM(61), SITE(203190), t301321, uint32_t(7)); }); });
(void)({ const Value t301322 = p2_122926; ({ const Value t301323[] = {TX(18848), TX(18835), G.INK23_6658, Value(0.018)}; invoke(t301322, NM(550), SITE(203191), t301323, uint32_t(4)); }); });
(void)({ const Value t301324 = p2_122926; ({ const Value t301325[] = {TX(18849), TX(18120), G.INK23_6658, Value(0.012)}; invoke(t301324, NM(550), SITE(203192), t301325, uint32_t(4)); }); });
(void)({ const Value t301326 = p2_122926; ({ const Value t301327[] = {Value(2.05), Value(1.3), Value(0.8), Value(0.58), Value(function(w23363, "", 1, {t_122911}, 2))}; invoke(t301326, NM(121), SITE(203193), t301327, uint32_t(5)); }); });
(void)({ const Value t301328 = p2_122926; ({ const Value t301329[] = {Value(3.5), Value(0.6), Value(0.1), Value(0.2), TX(5932), Value(0.0)}; invoke(t301328, NM(61), SITE(203194), t301329, uint32_t(6)); }); });
(void)({ const Value t301330 = p2_122926; ({ const Value t301331[] = {Value(1.9), Value(2.0), Value(0.5), Value(0.1), TX(18850), G.INK23_6658, Value(0.01)}; invoke(t301330, NM(61), SITE(203195), t301331, uint32_t(7)); }); });
(void)f23360(Value(0.8), 0.42, undefined, p_122910, s2_122912);
(void)f23360(Value(2.95), 0.42, undefined, p_122910, s2_122912);
(void)({ const Value t301332 = p2_122926; ({ const Value t301333[] = {Value(3.5), Value(0.92), Value(0.075), TX(18847), G.INK23_6658, Value(0.01)}; invoke(t301332, NM(171), SITE(203196), t301333, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 192675
Value w23438(const Call& c) { (void)c;   const double id_123067 = num(c.fn->held_()[0]);  Value l_123071 = c[0]; 
return Value(equal(get(l_123071, NM(80), SITE(203621)), Value(id_123067)));
}
// home 193027
Value w23515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123234 = c[0]; 
Value s2_123235 = get(self, NM(103), SITE(204351)); Value now4_123236 = f5963(s2_123235); Value car3_123237 = get(now4_123236, NM(1137), SITE(204352)); Value q2_123238 = get(self, NM(4465), SITE(204353)); Value out10_123239 = listed({(truthy(({ const Value t302477 = q2_123238; !truthy(t302477) ? t302477 : Value(({ Value t302476 = get(q2_123238, NM(2121), SITE(204357)); equal(t302476, get(s2_123235, NM(2121), SITE(204358))); })); })) ? ({ const Value t302474 = self; ({ const Value t302475[] = {get(q2_123238, NM(221), SITE(204354)), get(q2_123238, NM(2239), SITE(204355)), listed({TX(3353)})}; invoke(t302474, NM(1080), SITE(204356), t302475, uint32_t(3)); }); }) : TX(2)), ({ const Value t302478 = self; invoke(t302478, NM(2308), SITE(204359), nullptr, uint32_t(0)); })});
Value fresh5_123240 = ({ const Value t302479 = get(now4_123236, NM(2385), SITE(204360)); !truthy(t302479) ? t302479 : Value(!truthy(get(get(now4_123236, NM(2385), SITE(204361)), NM(2162), SITE(204362)))); });
for (Walk t302480(get(now4_123236, NM(2386), SITE(204363))); t302480.next();) { Value g_123242 = t302480.now();
if ((equal(get(g_123242, NM(83), SITE(204364)), TX(1320)) && !truthy(fresh5_123240))) {
(void)({ const Value t302481 = out10_123239; ({ const Value t302482[] = {Value((less(lengthOf(get(g_123242, NM(39), SITE(204365)), SITE(204366)), Value(230.0), 1) ? 1.0 : 2.0)), Value(0.0), glue({TX(18963), ({ const Value t302483 = self; ({ const Value t302484[] = {g_123242}; invoke(t302483, NM(4475), SITE(204367), t302484, uint32_t(1)); }); }), TX(18942), ({ const Value t302485[] = {get(g_123242, NM(107), SITE(204368))}; call(G.h3_6722, undefined, t302485, uint32_t(1)); }), TX(18964), ({ const Value t302486[] = {get(g_123242, NM(39), SITE(204369))}; call(G.h3_6722, undefined, t302486, uint32_t(1)); }), TX(18965), ({ const Value t302489 = ({ const Value t302487 = get(g_123242, NM(2168), SITE(204370)); ({ const Value t302488[] = {Value(function(w23516, "", 1, {self}, 2))}; invoke(t302487, NM(16), SITE(204371), t302488, uint32_t(1)); }); }); ({ const Value t302490[] = {TX(2)}; invoke(t302489, NM(17), SITE(204372), t302490, uint32_t(1)); }); }), TX(18908)})}; invoke(t302481, NM(526), SITE(204373), t302482, uint32_t(3)); }); });
}
}
if (truthy(get(now4_123236, NM(2385), SITE(204374)))) {
if (truthy(fresh5_123240)) { (void)({ const Value t302491 = out10_123239; ({ Arr* t302492 = array(4); t302492->push(Value(1.0)); t302492->push(Value(0.0)); t302492->push(({ const Value t302493 = get(self, NM(2236), SITE(204375)); ({ const Value t302494[] = {get(now4_123236, NM(2385), SITE(204376))}; invoke(t302493, NM(1820), SITE(204377), t302494, uint32_t(1)); }); })); spread(t302492, ({ const Value t302497 = ({ const Value t302495 = get(now4_123236, NM(2386), SITE(204378)); ({ const Value t302496[] = {Value(function(w23517, "", 1, {}, 2))}; invoke(t302495, NM(70), SITE(204379), t302496, uint32_t(1)); }); }); ({ const Value t302498[] = {Value(function(w23518, "", 1, {now4_123236}, 2))}; invoke(t302497, NM(16), SITE(204380), t302498, uint32_t(1)); }); })); const Value t302492r = invoke(t302491, NM(526), SITE(204381), t302492->a, uint32_t(t302492->n)); keep(t302492); t302492r; }); });
 } else { (void)({ const Value t302499 = out10_123239; ({ const Value t302500[] = {({ const Value t302501 = get(self, NM(2236), SITE(204382)); ({ const Value t302502[] = {get(now4_123236, NM(2385), SITE(204383))}; invoke(t302501, NM(1820), SITE(204384), t302502, uint32_t(1)); }); })}; invoke(t302499, NM(2), SITE(204385), t302500, uint32_t(1)); }); });
 }
}
if (truthy(get(now4_123236, NM(474), SITE(204386)))) {
(void)({ const Value t302503 = out10_123239; ({ const Value t302504[] = {({ const Value t302505 = get(self, NM(695), SITE(204387)); ({ const Value t302506[] = {get(now4_123236, NM(474), SITE(204388))}; invoke(t302505, NM(1820), SITE(204389), t302506, uint32_t(1)); }); })}; invoke(t302503, NM(2), SITE(204390), t302504, uint32_t(1)); }); });
}
if (truthy(car3_123237)) {
(void)({ const Value t302507 = out10_123239; ({ const Value t302508[] = {glue({TX(18966), (truthy(get(car3_123237, NM(2167), SITE(204392))) ? TX(18967) : glue({TX(18968), get(car3_123237, NM(80), SITE(204391)), TX(18969)})), TX(18970), ({ const Value t302509[] = {(truthy(get(car3_123237, NM(2167), SITE(204395))) ? ({ const Value t302510[] = {get(car3_123237, NM(495), SITE(204393))}; call(G.carName_5726, undefined, t302510, uint32_t(1)); }) : ({ const Value t302511[] = {get(car3_123237, NM(495), SITE(204394))}; call(G.ours2_5729, undefined, t302511, uint32_t(1)); }))}; call(G.h3_6722, undefined, t302509, uint32_t(1)); }), TX(6835), ({ const Value t302512[] = {made(SHAPE(1199), {get(car3_123237, NM(495), SITE(204396)), ({ const Value t302513[] = {car3_123237}; call(G.coatOf2_5799, undefined, t302513, uint32_t(1)); })})}; call(G.pic3_6715, undefined, t302512, uint32_t(1)); }), TX(17600), ({ const Value t302514[] = {get(now4_123236, NM(777), SITE(204397))}; call(G.h3_6722, undefined, t302514, uint32_t(1)); }), (truthy(({ const Value t302520 = ({ const Value t302518 = get(car3_123237, NM(2167), SITE(204399)); truthy(t302518) ? t302518 : Value(looseEqual(get(car3_123237, NM(2186), SITE(204400)), null)); }); truthy(t302520) ? t302520 : Value(!truthy(({ const Value t302519[] = {get(car3_123237, NM(495), SITE(204401))}; call(G.roadable_5796, undefined, t302519, uint32_t(1)); }))); })) ? TX(2) : glue({TX(67), ({ const Value t302515[] = {get(({ Value t302517 = G.FEEL2_5840; element(t302517, ({ const Value t302516[] = {car3_123237}; call(G.feelAt_5841, undefined, t302516, uint32_t(1)); })); }), NM(91), SITE(204398))}; call(G.h3_6722, undefined, t302515, uint32_t(1)); }), TX(2883)})), TX(66), ({ const Value t302521[] = {({ const Value t302522[] = {s2_123235, car3_123237}; call(G.asLeft_5972, undefined, t302522, uint32_t(2)); })}; call(G.bars6_6728, undefined, t302521, uint32_t(1)); }), TX(5149)})}; invoke(t302507, NM(2), SITE(204402), t302508, uint32_t(1)); }); });
} else {
(void)({ const Value t302523 = out10_123239; ({ const Value t302524[] = {({ const Value t302525 = self; ({ const Value t302526[] = {TX(305), Value(object())}; invoke(t302525, NM(4454), SITE(204403), t302526, uint32_t(2)); }); }), glue({TX(18971), (truthy(lengthOf(get(s2_123235, NM(1508), SITE(204404)), SITE(204405))) ? TX(18972) : TX(18973)), TX(18974)})}; invoke(t302523, NM(2), SITE(204406), t302524, uint32_t(2)); }); });
}
if (less(lengthOf(get(s2_123235, NM(1508), SITE(204407)), SITE(204408)), Value(1.0), 1)) {
(void)({ const Value t302527 = out10_123239; ({ const Value t302528[] = {glue({TX(18975), ({ const Value t302533 = ({ const Value t302531 = ({ const Value t302529 = get(s2_123235, NM(1508), SITE(204409)); ({ const Value t302530[] = {Value(function(w23519, "", 1, {car3_123237}, 2))}; invoke(t302529, NM(70), SITE(204410), t302530, uint32_t(1)); }); }); ({ const Value t302532[] = {Value(function(w23520, "", 1, {}, 2))}; invoke(t302531, NM(16), SITE(204411), t302532, uint32_t(1)); }); }); ({ const Value t302534[] = {TX(2)}; invoke(t302533, NM(17), SITE(204412), t302534, uint32_t(1)); }); }), TX(2848)})}; invoke(t302527, NM(2), SITE(204413), t302528, uint32_t(1)); }); });
}
for (Walk t302535(get(now4_123236, NM(2386), SITE(204414))); t302535.next();) { Value g_123248 = t302535.now();
if (!equal(get(g_123248, NM(83), SITE(204415)), TX(1320))) {
(void)({ const Value t302536 = out10_123239; ({ const Value t302537[] = {({ const Value t302538 = self; ({ const Value t302539[] = {TX(4243), get(g_123248, NM(107), SITE(204416)), TX(2), TX(16286), Value(function(w23521, "", 0, {g_123248, self}, 2))}; invoke(t302538, NM(4476), SITE(204417), t302539, uint32_t(5)); }); })}; invoke(t302536, NM(2), SITE(204418), t302537, uint32_t(1)); }); });
}
}
for (Walk t302540(get(now4_123236, NM(2387), SITE(204419))); t302540.next();) { Value d_123250 = t302540.now();
{
Value x_123251 = get(d_123250, NM(2071), SITE(204420));
if (truthy(get(d_123250, NM(1072), SITE(204421)))) {
continue;
}
Value rows6_123252 = (truthy(x_123251) ? listed({({ Obj* t302541 = object(2); copyInto(t302541, x_123251); t302541->put(NM(2169), glue({get(d_123250, NM(91), SITE(204422)), TX(2953), get(x_123251, NM(2169), SITE(204423))})); Value{t302541}; })}) : Value(array()));
(void)({ const Value t302542 = out10_123239; ({ const Value t302543[] = {glue({TX(18668), ({ const Value t302546 = ({ const Value t302544 = rows6_123252; ({ const Value t302545[] = {Value(function(w23523, "", 1, {self}, 2))}; invoke(t302544, NM(16), SITE(204424), t302545, uint32_t(1)); }); }); ({ const Value t302547[] = {TX(2)}; invoke(t302546, NM(17), SITE(204425), t302547, uint32_t(1)); }); }), (truthy(lengthOf(get(d_123250, NM(147), SITE(204443)), SITE(204444))) ? ({ Value t302555 = (truthy(({ Value t302552 = get(self, NM(1990), SITE(204429)); element(t302552, get(d_123250, NM(91), SITE(204430))); })) ? ({ const Value t302550 = ({ const Value t302548 = get(d_123250, NM(147), SITE(204426)); ({ const Value t302549[] = {Value(function(w23524, "", 1, {self}, 2))}; invoke(t302548, NM(16), SITE(204427), t302549, uint32_t(1)); }); }); ({ const Value t302551[] = {TX(2)}; invoke(t302550, NM(17), SITE(204428), t302551, uint32_t(1)); }); }) : TX(2)); add(t302555, glue({TX(18955), get(d_123250, NM(91), SITE(204431)), TX(18976), (truthy(x_123251) ? (truthy(({ Value t302553 = get(self, NM(1990), SITE(204435)); element(t302553, get(d_123250, NM(91), SITE(204436))); })) ? TX(18977) : glue({lengthOf(get(d_123250, NM(147), SITE(204432)), SITE(204433)), TX(18978), get(d_123250, NM(91), SITE(204434))})) : glue({get(d_123250, NM(91), SITE(204437)), TX(2953), get(d_123250, NM(2292), SITE(204438))})), TX(18979), (truthy(({ Value t302554 = get(self, NM(1990), SITE(204439)); element(t302554, get(d_123250, NM(91), SITE(204440))); })) ? TX(5095) : TX(2973)), TX(18980)})); }) : (truthy(x_123251) ? TX(2) : glue({TX(18981), get(d_123250, NM(91), SITE(204441)), TX(2953), ({ const Value t302556[] = {get(d_123250, NM(2292), SITE(204442))}; call(G.h3_6722, undefined, t302556, uint32_t(1)); }), TX(2803)}))), TX(2848)})}; invoke(t302542, NM(2), SITE(204445), t302543, uint32_t(1)); }); });
}
}
if (truthy(lengthOf(get(now4_123236, NM(1288), SITE(204446)), SITE(204447)))) {
(void)({ const Value t302557 = out10_123239; ({ const Value t302558[] = {glue({TX(18668), ({ const Value t302561 = ({ const Value t302559 = get(now4_123236, NM(1288), SITE(204448)); ({ const Value t302560[] = {Value(function(w23525, "", 1, {self}, 2))}; invoke(t302559, NM(16), SITE(204449), t302560, uint32_t(1)); }); }); ({ const Value t302562[] = {TX(2)}; invoke(t302561, NM(17), SITE(204450), t302562, uint32_t(1)); }); }), TX(2848)})}; invoke(t302557, NM(2), SITE(204451), t302558, uint32_t(1)); }); });
}
for (Walk t302563(get(now4_123236, NM(2388), SITE(204452))); t302563.next();) { Value p_123256 = t302563.now();
(void)({ const Value t302564 = out10_123239; ({ const Value t302565[] = {glue({TX(18982), ({ const Value t302566[] = {get(p_123256, NM(1625), SITE(204453))}; call(G.h3_6722, undefined, t302566, uint32_t(1)); }), TX(18929), ({ const Value t302567[] = {get(p_123256, NM(39), SITE(204454))}; call(G.h3_6722, undefined, t302567, uint32_t(1)); }), TX(3038), get(p_123256, NM(219), SITE(204455)), TX(2937), get(p_123256, NM(1320), SITE(204456)), TX(16302), get(p_123256, NM(1081), SITE(204457)), TX(16746)})}; invoke(t302564, NM(2), SITE(204458), t302565, uint32_t(1)); }); });
}
if (truthy(get(now4_123236, NM(2324), SITE(204459)))) {
(void)({ const Value t302568 = out10_123239; ({ const Value t302569[] = {glue({TX(18673), ({ const Value t302570[] = {get(now4_123236, NM(2324), SITE(204460))}; call(G.h3_6722, undefined, t302570, uint32_t(1)); }), TX(2803)})}; invoke(t302568, NM(2), SITE(204461), t302569, uint32_t(1)); }); });
}
Value tiles3_123241 = glue({TX(18983), ({ const Value t302573 = ({ const Value t302571 = get(now4_123236, NM(2390), SITE(204462)); ({ const Value t302572[] = {Value(function(w23526, "", 1, {}, 2))}; invoke(t302571, NM(16), SITE(204463), t302572, uint32_t(1)); }); }); ({ const Value t302574[] = {TX(2)}; invoke(t302573, NM(17), SITE(204464), t302574, uint32_t(1)); }); }), TX(2848)});
(void)({ const Value t302575 = out10_123239; ({ const Value t302576[] = {tiles3_123241}; invoke(t302575, NM(2), SITE(204465), t302576, uint32_t(1)); }); });
if (truthy(get(now4_123236, NM(2116), SITE(204466)))) {
(void)({ const Value t302577 = out10_123239; ({ const Value t302578[] = {({ const Value t302579 = get(self, NM(2236), SITE(204467)); ({ const Value t302580[] = {get(now4_123236, NM(2116), SITE(204468))}; invoke(t302579, NM(2116), SITE(204469), t302580, uint32_t(1)); }); })}; invoke(t302577, NM(2), SITE(204470), t302578, uint32_t(1)); }); });
}
if (truthy(({ const bool t302582 = !truthy(({ const Value t302581[] = {s2_123235, TX(3166)}; call(G.hint_8311, undefined, t302581, uint32_t(2)); })); !t302582 ? Value(t302582) : lengthOf(get(s2_123235, NM(2278), SITE(204471)), SITE(204472)); }))) {
(void)({ const Value t302583 = out10_123239; ({ const Value t302584[] = {glue({TX(18673), ({ const Value t302585[] = {get(({ const Value t302586 = get(s2_123235, NM(2278), SITE(204473)); ({ const Value t302587[] = {Value((-1.0))}; invoke(t302586, NM(81), SITE(204474), t302587, uint32_t(1)); }); }), NM(174), SITE(204475))}; call(G.h3_6722, undefined, t302585, uint32_t(1)); }), TX(2803)})}; invoke(t302583, NM(2), SITE(204476), t302584, uint32_t(1)); }); });
}
return made(SHAPE(3223), {glue({TX(18984), get(s2_123235, NM(2121), SITE(204477)), TX(2937), Value(G.WEEKS_5703)}), glue({TX(3911), get(s2_123235, NM(678), SITE(204478))}), ({ const Value t302588 = out10_123239; ({ const Value t302589[] = {TX(2)}; invoke(t302588, NM(17), SITE(204479), t302589, uint32_t(1)); }); }), ({ Value t302601 = add(tiles3_123241, ({ const Value t302590 = self; ({ const Value t302591[] = {get(now4_123236, NM(2176), SITE(204480)), get(get(now4_123236, NM(2176), SITE(204481)), NM(461), SITE(204482))}; invoke(t302590, NM(2176), SITE(204483), t302591, uint32_t(2)); }); })); add(t302601, (truthy(get(now4_123236, NM(2389), SITE(204496))) ? glue({TX(18985), Value((num(({ const Value t302592 = get(self, NM(100), SITE(204484)); ({ const Value t302593[] = {get(now4_123236, NM(2389), SITE(204485))}; invoke(t302592, NM(2), SITE(204486), t302593, uint32_t(1)); }); })) - 1.0)), TX(5097), ({ const Value t302594[] = {get(get(now4_123236, NM(2389), SITE(204487)), NM(2169), SITE(204488))}; call(G.h3_6722, undefined, t302594, uint32_t(1)); }), (truthy(get(get(now4_123236, NM(2389), SITE(204494)), NM(461), SITE(204495))) ? glue({TX(2963), ({ const Value t302599 = ({ const Value t302597 = ({ const Value t302595 = get(get(now4_123236, NM(2389), SITE(204489)), NM(461), SITE(204490)); ({ const Value t302596[] = {TX(2063)}; invoke(t302595, NM(20), SITE(204491), t302596, uint32_t(1)); }); }); ({ const Value t302598[] = {Value(function(w23527, "", 1, {}, 2))}; invoke(t302597, NM(16), SITE(204492), t302598, uint32_t(1)); }); }); ({ const Value t302600[] = {TX(2)}; invoke(t302599, NM(17), SITE(204493), t302600, uint32_t(1)); }); }), TX(2964)}) : TX(2)), TX(5149)}) : TX(2))); })});
}
// function 193151
Value w23573(const Call& c) { Globals& G = *now_; (void)c;     Value x_123374 = c[0]; 
return glue({TX(18673), ({ const Value t302957[] = {x_123374}; call(G.h3_6722, undefined, t302957, uint32_t(1)); }), TX(2803)});
}
// read6 193314
Value w23635(const Call& c) { (void)c;     Value f3_123491 = c[0]; 
return ({ const Value t303378 = ({ const Value t303376[] = {({ const Value t303377[] = {glue({TX(19157), f3_123491, TX(14552)}), TX(13947)}; construct(global(NM(3560), SITE(205241)), t303377, uint32_t(2)); })}; call(global(NM(1321), SITE(205240)), undefined, t303376, uint32_t(1)); }); ({ const Value t303379[] = {Value(function(w23636, "", 1, {}, 2))}; invoke(t303378, NM(1332), SITE(205242), t303379, uint32_t(1)); }); });
}
// function 195287
Value w23869(const Call& c) { (void)c;     Value n3_123773 = c[0]; Value v_123774 = c[1]; 
return (truthy(({ const Value t304818 = global(NM(122), SITE(206617)); ({ const Value t304819[] = {n3_123773}; invoke(t304818, NM(785), SITE(206618), t304819, uint32_t(1)); }); })) ? n3_123773 : listed({v_123774, n3_123773}));
}
// at19 195310
Value f23887(Value v_123809, Value q2_123802) { 
return ({ const Value t304867 = get(q2_123802, NM(117), SITE(206642)); ({ const Value t304868[] = {Value(function(w23888, "", 1, {v_123809}, 2))}; invoke(t304867, NM(208), SITE(206643), t304868, uint32_t(1)); }); });
}
// function 195354
Value w23907(const Call& c) { (void)c;     Value l_123845 = c[0]; 
return get(l_123845, NM(91), SITE(206771));
}
// function 195436
Value w23963(const Call& c) { (void)c;     Value q2_123928 = c[0]; 
return element(q2_123928, 1.0);
}
// function 195965
Value w24044(const Call& c) { (void)c;     Value b_124019 = c[0]; 
return listed({get(get(b_124019, NM(105), SITE(207585)), NM(2578), SITE(207586)), get(b_124019, NM(109), SITE(207587))});
}
// close 196204
Value w24094(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t306090 = G.host4_6744; ({ const Value t306091[] = {null}; invoke(t306090, NM(1499), SITE(207694), t306091, uint32_t(1)); }); });
(void)({ const Value t306092 = G.runs4_7089; ({ const Value t306093[] = {null}; invoke(t306092, NM(2183), SITE(207695), t306093, uint32_t(1)); }); });
return undefined;
}
// function 196207
Value w24097(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306098 = ({ const Value t306097 = get(G.S43_6763, NM(2547), SITE(207700)); !truthy(t306097) ? t306097 : get(G.host4_6744, NM(2205), SITE(207701)); }); truthy(t306098) ? t306098 : null; });
}
// function 196634
Value w24157(const Call& c) { (void)c;     Value e_124141 = c[0]; 
return ({ const Value t306472 = e_124141; ({ const Value t306473[] = {TX(19784)}; invoke(t306472, NM(2568), SITE(208002), t306473, uint32_t(1)); }); });
}
// remeasure 197488
Value w24243(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t306880 = G.tour_7081; ({ const double t306879 = ({ const double t306878 = 0.0; set(G.strip5_6755, NM(1822), Value(t306878), SITE(208330)); t306878; }); set(t306880, NM(1822), Value(t306879), SITE(208331)); t306879; }); });
(void)({ Value t306883 = get(G.mini_6751, NM(103), SITE(208334)); ({ const bool t306882 = ({ const bool t306881 = true; set(get(G.tach_6749, NM(103), SITE(208332)), NM(2569), Value(t306881), SITE(208333)); t306881; }); set(t306883, NM(2569), Value(t306882), SITE(208335)); t306882; }); });
return undefined;
}
// send 197900
Value w24284(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(lengthOf(G.buf_7198, SITE(208485)))) {
{
(void)({ const Value t307005[] = {G.buf_7198, G.move2_7199}; call(global(NM(2805), SITE(208486)), undefined, t307005, uint32_t(2)); });
(void)(G.buf_7198 = Value(array()));
(void)(G.move2_7199 = Value(array()));
}
}
return undefined;
}
// wake6 197919
Value w24286(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.on13_7197) {
{
(void)(G.on13_7197 = true);
(void)({ const Value t307015[] = {G.go3_7203, Value(0.0)}; call(global(NM(223), SITE(208492)), undefined, t307015, uint32_t(2)); });
}
}
return undefined;
}
void endOf49() {}
extern const Place PLACES49[] = {{(const void*)f175, "bodylight.js:22 build"},
{(const void*)f519, "waterface.js:8 at19"},
{(const void*)w547, "germanyview.js:109 function"},
{(const void*)f552, "germanyview.js:119 vines"},
{(const void*)f566, "germanydom.js:22 cathedral"},
{(const void*)f582, "alpsview.js:10 flag"},
{(const void*)w712, "road.js:143 function"},
{(const void*)w713, "road.js:143 function"},
{(const void*)w804, "road.js:203 function"},
{(const void*)w809, "road.js:206 function"},
{(const void*)w853, "roadcars.js:72 function"},
{(const void*)w980, "figure.js:207 melon"},
{(const void*)w1024, "figure.js:212 knife"},
{(const void*)w1054, "figure.js:215 skis"},
{(const void*)f1066, "fauna.js:155 body3"},
{(const void*)f1153, "nature.js:19 tameLeaves"},
{(const void*)w1252, "roadstop.js:52 r"},
{(const void*)f1266, "restplace.js:21 restBack"}, {(const void*)w1266, "restplace.js:21 restBack"},
{(const void*)g1330, "stationlocal.js:54 function"}, {(const void*)w1330, "stationlocal.js:54 function"},
{(const void*)w1372, "stationlocal.js:74 function"},
{(const void*)g1491, "stationlocal.js:151 function"}, {(const void*)w1491, "stationlocal.js:151 function"},
{(const void*)w1493, "stationlocal.js:151 function"},
{(const void*)g1664, "stationwild.js:65 function"}, {(const void*)w1664, "stationwild.js:65 function"},
{(const void*)w1697, "stationrest.js:54 function"},
{(const void*)w1701, "stationrest.js:56 function"},
{(const void*)w1868, "stationmoon.js:31 function"},
{(const void*)w2059, "crops.js:20 function"},
{(const void*)f2074, "roadcut.js:21 pt"},
{(const void*)f2120, "roadpaint.js:22 kAt"},
{(const void*)w2332, "roadview.js:456 function"},
{(const void*)f2370, "roadview.js:515 lay5"},
{(const void*)f2446, "roadview.js:651 h5"}, {(const void*)w2446, "roadview.js:651 h5"},
{(const void*)w2473, "roadview.js:726 function"},
{(const void*)w2479, "roadview.js:734 function"},
{(const void*)w2510, "roadview.js:782 function"},
{(const void*)f2545, "roadview.js:850 puff3"},
{(const void*)f2585, "roadview.js:206 near32"},
{(const void*)f2593, "roadview.js:213 big4"}, {(const void*)w2593, "roadview.js:213 big4"},
{(const void*)f2596, "roadview.js:218 sees3"},
{(const void*)w2597, "roadview.js:218 function"},
{(const void*)f2612, "roadview.js:230 turn9"}, {(const void*)w2612, "roadview.js:230 turn9"},
{(const void*)w2625, "roadview.js:311 function"},
{(const void*)w2657, "roadview.js:362 function"},
{(const void*)f3019, "africaview.js:115 over11"}, {(const void*)w3019, "africaview.js:115 over11"},
{(const void*)w3060, "africamarket.js:63 function"},
{(const void*)w3064, "africamarket.js:66 function"},
{(const void*)w3169, "asiaplaces.js:57 function"},
{(const void*)f3181, "asiaplaces.js:87 sells"},
{(const void*)f3333, "floridaplaces.js:78 boards9"},
{(const void*)w3384, "moonlock.js:54 function"},
{(const void*)f3427, "mooncity.js:42 y"},
{(const void*)f3438, "mooncity.js:58 puffs2"},
{(const void*)f3513, "mooncity.js:133 sparks"},
{(const void*)f3553, "mooncity.js:186 y"},
{(const void*)f3701, "dreamview.js:36 span7"},
{(const void*)w3828, "japantokyo.js:119 function"},
{(const void*)w3935, "japantowns.js:39 function"},
{(const void*)f3946, "japansights.js:38 arcadegate"}, {(const void*)w3946, "japansights.js:38 arcadegate"},
{(const void*)f3970, "japansights.js:79 ferriswheel"}, {(const void*)w3970, "japansights.js:79 ferriswheel"},
{(const void*)f4432, "fans.js:33 arm3"},
{(const void*)f4445, "sites.js:298 digits"},
{(const void*)f4447, "sites.js:311 skin3"},
{(const void*)w4465, "sites.js:319 function"},
{(const void*)w4610, "form3.js:102 function"},
{(const void*)w4638, "form3.js:156 ring7"},
{(const void*)f4651, "form3.js:116 nor"},
{(const void*)f4695, "form3.js:174 b1"},
{(const void*)w4701, "form3.js:178 function"},
{(const void*)w4750, "houses.js:36 sheet"},
{(const void*)w4762, "houses.js:47 function"},
{(const void*)f4829, "meet.js:16 arena"}, {(const void*)w4829, "meet.js:16 arena"},
{(const void*)f4859, "meet.js:80 barrier"}, {(const void*)w4859, "meet.js:80 barrier"},
{(const void*)w4957, "skyline.js:14 function"},
{(const void*)w4977, "wetland.js:24 function"},
{(const void*)w5045, "skin.js:39 function"},
{(const void*)w5063, "solid.js:13 tone"},
{(const void*)w5066, "solid.js:13 function"},
{(const void*)w5071, "solid.js:21 fine"},
{(const void*)w5158, "solid.js:81 function"},
{(const void*)f5186, "solid.js:92 U2"},
{(const void*)f5221, "solid.js:137 quad2"},
{(const void*)f5256, "solid.js:159 sit2"},
{(const void*)f5266, "out.js:73 over21"},
{(const void*)f5430, "together.js:12 theirs"},
{(const void*)f5510, "board.js:128 trace4"},
{(const void*)w5545, "builder.js:23 function"},
{(const void*)w5578, "builder.js:113 function"},
{(const void*)w5581, "builder.js:117 function"},
{(const void*)w5643, "builder.js:59 function"},
{(const void*)f5686, "story.js:578 put7"},
{(const void*)w5731, "careerroad.js:36 drop"},
{(const void*)w5754, "careerroad.js:71 done"},
{(const void*)w5806, "career.js:365 phood"},
{(const void*)w5987, "career.js:935 function"},
{(const void*)w6050, "shoprudy.js:35 function"},
{(const void*)w6075, "shoprudy.js:48 function"},
{(const void*)f6215, "shopollie.js:152 engine2"}, {(const void*)w6215, "shopollie.js:152 engine2"},
{(const void*)w6553, "shopacts.js:23 function"},
{(const void*)w6578, "shopacts.js:56 function"},
{(const void*)w6637, "shopacts.js:162 function"},
{(const void*)w6727, "shopbig.js:31 at"},
{(const void*)w6788, "storyart.js:153 live"},
{(const void*)w6869, "main.js:533 function"},
{(const void*)f6886, "main.js:577 lineUp"},
{(const void*)w6928, "shim.js:2 getContext"},
{(const void*)w7008, "draw.js:134 function"},
{(const void*)w7064, "draw.js:250 worry"},
{(const void*)f7195, "dials2.js:98 part3"},
{(const void*)w7198, "dials2.js:104 max"},
{(const void*)w7285, "dials2.js:339 live"},
{(const void*)w7375, "dials.js:72 dots"},
{(const void*)w7405, "dials.js:118 labels"},
{(const void*)w7459, "dials.js:193 function"},
{(const void*)w7561, "dials.js:411 function"},
{(const void*)w7575, "dials.js:422 live"},
{(const void*)w7612, "dials.js:463 arc"},
{(const void*)w7660, "clocks.js:6 mix2"},
{(const void*)w7672, "clocks.js:19 v"},
{(const void*)w7709, "clocks.js:138 on"},
{(const void*)w7726, "clocks.js:215 core"},
{(const void*)w7843, "beat.js:11 learn"},
{(const void*)w7895, "roadshape.js:56 taper"},
{(const void*)w8106, "traffic.js:92 nose"},
{(const void*)w8180, "traffic.js:248 face"},
{(const void*)w8290, "traffic.js:435 back"},
{(const void*)w8404, "traffic.js:634 lid"},
{(const void*)w8549, "bones.js:5 sub"},
{(const void*)w8637, "carart.js:1429 bezierCurveTo"},
{(const void*)w8855, "street.js:48 vent3"},
{(const void*)w8871, "street.js:198 dash"},
{(const void*)f8903, "street.js:485 dim15"},
{(const void*)w8916, "icons.js:5 sec3"},
{(const void*)w8948, "icons.js:239 draw"},
{(const void*)w9001, "cars3.js:19 mesh"},
{(const void*)w9004, "cars3.js:37 scales"},
{(const void*)w9117, "groupc.js:117 bonnet"},
{(const void*)w9178, "hoods.js:82 draw"},
{(const void*)w9187, "hoods.js:90 draw"},
{(const void*)w9223, "room.js:26 function"},
{(const void*)w9234, "room.js:36 edge"},
{(const void*)w9315, "icons.js:22 door"},
{(const void*)w9366, "peoples.js:10 peopleOf"},
{(const void*)w9373, "peoples.js:21 th"},
{(const void*)w9415, "form.js:21 less"},
{(const void*)w9447, "townside.js:24 constructor"},
{(const void*)w9526, "sightnames.js:48 function"},
{(const void*)w9538, "mould.js:8 parse"},
{(const void*)w9608, "germanyview.js:82 wake"},
{(const void*)w9688, "germanydom.js:43 over3"},
{(const void*)w9826, "germanystation.js:96 function"},
{(const void*)w9837, "alpsview.js:8 loop"},
{(const void*)w9932, "alpsview.js:154 villagers"},
{(const void*)w9988, "germanysights.js:83 fairycastle"},
{(const void*)w10067, "germanyland.js:44 tanks"},
{(const void*)w10098, "germanyland.js:78 function"},
{(const void*)w10126, "germanyregions.js:5 LEAFY"},
{(const void*)w10316, "roadcars.js:8 box7"},
{(const void*)w10367, "roadhorn.js:58 do"},
{(const void*)w10394, "roadfast.js:13 wait"},
{(const void*)w10525, "roadroom.js:61 lean"},
{(const void*)w10546, "roadhand.js:34 lane0"},
{(const void*)w10559, "roadhand.js:54 ahead"},
{(const void*)w10636, "roadpast.js:83 back"},
{(const void*)w10699, "traffic.js:133 tires"},
{(const void*)w10755, "roadage.js:53 function"},
{(const void*)w10780, "roadage.js:78 function"},
{(const void*)w10881, "figure.js:28 cough"},
{(const void*)w10916, "figure.js:64 flute"},
{(const void*)w10975, "figure.js:123 pray"},
{(const void*)w11011, "fauna.js:118 function"},
{(const void*)w11027, "wildkin.js:92 iguanaReady"},
{(const void*)w11257, "roadstop.js:129 park"},
{(const void*)g11329, "stationlocal.js:35 function"}, {(const void*)w11329, "stationlocal.js:35 function"},
{(const void*)w11453, "stationplays.js:127 function"},
{(const void*)w11471, "stationlife.js:17 function"},
{(const void*)w11496, "stationlife.js:73 n"},
{(const void*)w11570, "stationlife.js:166 direct"},
{(const void*)w11639, "stationlife.js:247 box"},
{(const void*)w11682, "stationlife.js:263 sign"},
{(const void*)w11686, "stationlife.js:264 bike"},
{(const void*)w11705, "stationlife.js:267 frisbee"},
{(const void*)w11722, "roadsky.js:71 hang"},
{(const void*)w11752, "roadherd.js:40 soon2"},
{(const void*)w11789, "shopthings.js:1 box"},
{(const void*)w11966, "weather.js:86 follow"},
{(const void*)w12005, "wild.js:9 when"},
{(const void*)w12009, "wild.js:13 when"},
{(const void*)w12062, "wild.js:98 snowman"},
{(const void*)f12122, "weatherview.js:89 lay5"},
{(const void*)w12181, "shopthings.js:35 shade"},
{(const void*)w12188, "shopthings.js:48 caliper"},
{(const void*)w12212, "shopthings.js:96 vice"},
{(const void*)w12445, "stills.js:24 draw"},
{(const void*)w12508, "roadview.js:159 function"},
{(const void*)f12582, "alpssights.js:92 way4"},
{(const void*)f12601, "alpsvillage.js:12 h4"}, {(const void*)w12601, "alpsvillage.js:12 h4"},
{(const void*)w12704, "alpsregions.js:5 chest"},
{(const void*)w12757, "alpslittles.js:49 function"},
{(const void*)w12832, "nevadaview.js:25 function"},
{(const void*)w12837, "nevadaview.js:31 saguaro"},
{(const void*)w12859, "nevadaview.js:46 cottonwood"},
{(const void*)w12876, "nevadaview.js:172 function"},
{(const void*)w12934, "nevadaview.js:274 function"},
{(const void*)w13122, "nevadasights.js:17 function"},
{(const void*)w13163, "nevadasights.js:62 fountains"},
{(const void*)f13226, "nevadasights.js:133 wob"},
{(const void*)w13291, "nevadalittles.js:42 stargazers"},
{(const void*)w13341, "nevadalittles.js:109 oldwreck"},
{(const void*)w13418, "nevadacity.js:11 bulbs"},
{(const void*)w13436, "nevadacity.js:51 function"},
{(const void*)w13501, "africaplants.js:8 far4"},
{(const void*)w13541, "africaplants.js:35 function"},
{(const void*)w13560, "africahouses.js:6 show"},
{(const void*)w13752, "africaview.js:71 function"},
{(const void*)w13787, "stalls.js:18 function"},
{(const void*)w13864, "africamarket.js:47 function"},
{(const void*)w13901, "asiaview.js:33 many3"},
{(const void*)w13971, "asiaview.js:235 lampRow"},
{(const void*)w14007, "asiaview.js:328 function"},
{(const void*)f14043, "asiaview.js:379 H7"},
{(const void*)w14092, "asiaplaces.js:23 ash"},
{(const void*)w14123, "asiaplaces.js:175 function"},
{(const void*)w14127, "asiaplaces.js:181 hillvilla"},
{(const void*)w14149, "asiaplaces.js:199 function"},
{(const void*)w14214, "africaplaces.js:82 wins"},
{(const void*)w14342, "africa.js:32 byNorth"},
{(const void*)w14377, "africa.js:155 species"},
{(const void*)w14437, "asiabazaar.js:56 fronts10"},
{(const void*)w14626, "floridaview.js:228 volley"},
{(const void*)w14644, "floridaview.js:245 jogger"},
{(const void*)w14716, "floridaplaces.js:17 body"},
{(const void*)w14741, "floridaplaces.js:149 regatta"},
{(const void*)w14779, "floridaplaces.js:190 trainingtrack"},
{(const void*)w14803, "floridaplaces.js:209 function"},
{(const void*)w14855, "floridaplaces.js:260 manateesign"},
{(const void*)w14999, "moonlock.js:28 function"},
{(const void*)w15109, "moontown.js:46 sport"},
{(const void*)w15230, "mooncity.js:134 spot3"},
{(const void*)w15259, "moonlockview.js:9 lit5"},
{(const void*)w15295, "moonlockview.js:118 F"},
{(const void*)w15383, "dreamview.js:23 function"},
{(const void*)w15552, "japankit.js:189 way"},
{(const void*)w15602, "japantokyo.js:210 deckAt"},
{(const void*)w15639, "japanplaces.js:20 shinkansen"},
{(const void*)w15682, "japanplaces.js:62 fishharbour"},
{(const void*)w15692, "japanplaces.js:73 garden"},
{(const void*)w15716, "japanplaces.js:98 function"},
{(const void*)w15813, "japanlittles.js:109 rickshaw"},
{(const void*)w15823, "japanlittles.js:119 ama"},
{(const void*)w15835, "japanlittles.js:132 monkeys"},
{(const void*)w15854, "japanlittles.js:150 tunercars"},
{(const void*)w15914, "japan.js:39 species"},
{(const void*)w15937, "track.js:10 steer2"},
{(const void*)w16106, "roofs.js:47 function"},
{(const void*)w16139, "roofs.js:118 kiosk"},
{(const void*)w16208, "portal.js:7 near10"},
{(const void*)w16269, "sites.js:76 drum"},
{(const void*)w16298, "sites.js:122 runs3"},
{(const void*)w16406, "stop.js:9 bay3"},
{(const void*)w16418, "backs.js:4 own6"},
{(const void*)w16425, "backs.js:11 alps"},
{(const void*)w16482, "moon.js:35 lat"},
{(const void*)w16522, "moon.js:74 function"},
{(const void*)f16587, "moon.js:130 add11"},
{(const void*)w16751, "form3.js:46 curled"},
{(const void*)f16929, "scene.js:75 g"},
{(const void*)w16990, "scene.js:190 function"},
{(const void*)w17117, "scene.js:294 function"},
{(const void*)w17285, "pen.js:14 mix11"},
{(const void*)w17303, "pen.js:32 gx"},
{(const void*)w17336, "out.js:6 add10"},
{(const void*)w17340, "out.js:6 dot3"},
{(const void*)w17343, "out.js:6 function"},
{(const void*)f17354, "out.js:18 e"},
{(const void*)w17432, "mirror.js:11 get"},
{(const void*)w17472, "herd.js:10 function"},
{(const void*)w17533, "moonview.js:93 glows"},
{(const void*)w17579, "rubber.js:21 next"},
{(const void*)w17658, "hall.js:10 function"},
{(const void*)w17768, "view.js:174 thrown_"},
{(const void*)w17782, "cab.js:7 hex11"},
{(const void*)w17856, "glass.js:86 crystals"},
{(const void*)w17949, "scene.js:250 act"},
{(const void*)w17965, "scene.js:287 busy"},
{(const void*)w18050, "scene.js:617 cheer"},
{(const void*)w18194, "strip.js:94 frame"},
{(const void*)w18205, "carbook.js:13 th"},
{(const void*)w18220, "order.js:7 headOf2"},
{(const void*)w18289, "garage.js:66 function"},
{(const void*)w18317, "rival.js:18 constructor"},
{(const void*)w18408, "rivals.js:74 rpm"},
{(const void*)w18414, "rivals.js:91 behind"},
{(const void*)w18541, "crowd.js:202 moods"},
{(const void*)w18641, "surroundlife.js:39 function"},
{(const void*)w18717, "surroundlife.js:119 function"},
{(const void*)w18814, "surroundlife.js:209 function"},
{(const void*)w18816, "surroundlife.js:210 function"},
{(const void*)w18867, "surround.js:66 function"},
{(const void*)w18909, "surround.js:110 function"},
{(const void*)w19014, "surround.js:227 call"},
{(const void*)w19044, "surround.js:266 gem"},
{(const void*)f19166, "station.js:226 filter"},
{(const void*)f19225, "announcer.js:55 at19"},
{(const void*)w19299, "announcer.js:117 function"},
{(const void*)w19507, "venue.js:182 text"},
{(const void*)w19606, "cast.js:8 leave"},
{(const void*)w19685, "tour.js:31 fresh"},
{(const void*)w19834, "jpg.js:20 function"},
{(const void*)g19880, "hello.js:47 attempt"}, {(const void*)w19880, "hello.js:47 attempt"},
{(const void*)w19992, "fed.js:46 wake"},
{(const void*)w20005, "heat.js:39 function"},
{(const void*)w20023, "heat.js:85 ranks"},
{(const void*)w20072, "story.js:79 ask"},
{(const void*)w20177, "story.js:268 ask"},
{(const void*)w20202, "story.js:306 act"},
{(const void*)w20209, "story.js:319 then"},
{(const void*)w20224, "story.js:340 lines"},
{(const void*)w20300, "story.js:481 function"},
{(const void*)w20371, "career.js:113 whose"},
{(const void*)w20442, "career.js:276 nameOf2"},
{(const void*)w20443, "career.js:287 beats"},
{(const void*)w20470, "career.js:322 spell3"},
{(const void*)w20491, "career.js:409 function"},
{(const void*)w20589, "career.js:504 title"},
{(const void*)w20607, "career.js:554 hear"},
{(const void*)w20790, "career.js:970 function"},
{(const void*)w20956, "careerrun.js:25 race"},
{(const void*)w21044, "shoprudy.js:66 function"},
{(const void*)w21050, "shoprudy.js:68 function"},
{(const void*)w21072, "shopmarta.js:1 lifting"},
{(const void*)w21107, "shopmarta.js:37 function"},
{(const void*)w21229, "shopollie.js:85 function"},
{(const void*)w21323, "shopollie.js:184 function"},
{(const void*)w21367, "shophome.js:1 still"},
{(const void*)w21466, "shophome.js:77 function"},
{(const void*)w21478, "shophome.js:89 function"},
{(const void*)w21544, "shophome.js:138 function"},
{(const void*)w21608, "shopshed.js:66 state"},
{(const void*)w21643, "shopshed.js:102 function"},
{(const void*)w21817, "shoplife.js:42 at"},
{(const void*)w21822, "shoplife.js:44 at"},
{(const void*)w21840, "shoplife.js:49 function"},
{(const void*)w21912, "shopsound.js:31 put7"},
{(const void*)w21982, "shop.js:59 function"},
{(const void*)w22050, "shopview.js:18 save"},
{(const void*)w22064, "shopview.js:26 function"},
{(const void*)w22090, "shopdeal.js:6 S41"},
{(const void*)w22168, "shopbig.js:62 late"},
{(const void*)w22212, "firstplaces.js:12 function"},
{(const void*)f22287, "firstplaces.js:135 wheel6"},
{(const void*)w22379, "firstevening.js:161 lay"},
{(const void*)w22425, "tin.js:12 function"},
{(const void*)w22428, "tin.js:16 slipsOf"},
{(const void*)w22496, "lastweek.js:26 count"},
{(const void*)w22693, "weekcard.js:161 function"},
{(const void*)w22706, "weekcard.js:173 function"},
{(const void*)w22726, "weekcard.js:182 function"},
{(const void*)w22759, "weekcard.js:212 lamp"},
{(const void*)w22843, "storyart.js:85 function"},
{(const void*)w22864, "storyart.js:95 function"},
{(const void*)w22911, "storyart.js:120 function"},
{(const void*)w22946, "storyart.js:134 over"},
{(const void*)w22959, "storyart.js:139 back"},
{(const void*)w23085, "storyart.js:203 gate94"},
{(const void*)w23298, "roadcards.js:46 florida"},
{(const void*)w23362, "roadcards.js:91 function"},
{(const void*)w23438, "careerview.js:95 function"},
{(const void*)w23515, "careerview.js:184 home"},
{(const void*)w23573, "careerview.js:252 function"},
{(const void*)w23635, "main.js:20 read6"},
{(const void*)w23869, "main.js:388 function"},
{(const void*)f23887, "main.js:398 at19"},
{(const void*)w23907, "main.js:414 function"},
{(const void*)w23963, "main.js:451 function"},
{(const void*)w24044, "main.js:526 function"},
{(const void*)w24094, "main.js:557 close"},
{(const void*)w24097, "main.js:557 function"},
{(const void*)w24157, "main.js:625 function"},
{(const void*)w24243, "main.js:783 remeasure"},
{(const void*)w24284, "makerwork.js:3 send"},
{(const void*)w24286, "makerwork.js:4 wake6"},
{(const void*)endOf49, nullptr}};
extern const size_t PLACED49 = sizeof PLACES49 / sizeof(Place);
