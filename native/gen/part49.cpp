#include "game.hpp"
// build 19418
Value f175(Value d_9836, Value p_9837, Value foot8_9838, double s2_9839, Value gloss_9840) { Globals& G = *now_; 
double x02_9841 = (num(element(get(d_9836, NM(225), SITE(1082)), 0.0)) - 4.0); Value high4_9842 = add(({ const Value t2317 = get(d_9836, NM(226), SITE(1083)); truthy(t2317) ? t2317 : get(d_9836, NM(227), SITE(1084)); }), Value(4.0)); double W9_9843 = std::ceil((((num(element(get(d_9836, NM(225), SITE(1085)), 1.0)) - x02_9841) + 4.0) * s2_9839)); double H7_9844 = std::ceil((num(high4_9842) * s2_9839)); double cm_9845 = (1.0 / s2_9839);
Value M7_9847 = f176(get(p_9837, NM(143), SITE(1086)), W9_9843, H7_9844, s2_9839, x02_9841, high4_9842); Value G23_9848 = f176(get(p_9837, NM(228), SITE(1087)), W9_9843, H7_9844, s2_9839, x02_9841, high4_9842);
Value top3_9850 = ({ const Value t2318[] = {Value(W9_9843)}; construct(global(NM(205), SITE(1088)), t2318, uint32_t(1)); }); Value sill3_9851 = ({ const Value t2319[] = {Value(W9_9843)}; construct(global(NM(205), SITE(1089)), t2319, uint32_t(1)); }); Value S44_9852 = ({ const Value t2320[] = {Value(W9_9843)}; construct(global(NM(205), SITE(1090)), t2320, uint32_t(1)); }); Value ledge_9853 = ({ const Value t2321[] = {Value(W9_9843)}; construct(global(NM(205), SITE(1091)), t2321, uint32_t(1)); });
bool any2_9854 = false; double a0_9855 = W9_9843; double a1_9856 = 0.0;
{ double x_9889 = 0.0;
for (; (x_9889 < W9_9843); (x_9889 = (x_9889 + 1.0))) {
{
double t_9890 = (-1.0); double g_9891 = (-1.0); double any__9892 = 0.0;
{ double y_9893 = 0.0;
for (; (y_9893 < H7_9844); (y_9893 = (y_9893 + 1.0))) {
{
double n3_9894 = ((({ double t2324 = (y_9893 * W9_9843); (t2324 + x_9889); }) * 4.0) + 3.0);
if (less(element(M7_9847, n3_9894), Value(128.0), 1)) {
{
if ((t_9890 < 0.0)) {
(void)(t_9890 = y_9893);
}
}
}
if (less(element(G23_9848, n3_9894), Value(128.0), 1)) {
{
(void)(g_9891 = y_9893);
(any__9892 = (any__9892 + 1.0));
}
}
}
} }
(void)({ double t2326 = x_9889; ({ const Value t2325 = ((t_9890 < 0.0) ? foot8_9838 : Value(f177(t_9890, high4_9842, cm_9845))); put(top3_9850, Value(t2326), t2325); t2325; }); });
if ((t_9890 >= 0.0)) {
{
(void)(any2_9854 = true);
(void)(a0_9855 = ({ double t2327 = a0_9855; Jmin(t2327, x_9889); }));
(void)(a1_9856 = x_9889);
}
}
(void)({ double t2330 = x_9889; ({ const double t2329 = (((g_9891 >= 0.0) && (any__9892 > (3.0 * s2_9839))) ? ({ Value t2328 = element(top3_9850, x_9889); Jmin(num(t2328), (f177(g_9891, high4_9842, cm_9845) - 2.5)); }) : (-1.0)); put(S44_9852, Value(t2330), Value(t2329)); t2329; }); });
(void)({ double t2332 = x_9889; ({ const double t2331 = (less(element(S44_9852, x_9889), Value(0.0), 3) ? 1.0 : 0.0); put(ledge_9853, Value(t2332), Value(t2331)); t2331; }); });
}
} }
if (!any2_9854) {
return null;
}
{ double x_9895 = 0.0;
for (; ({ double t2334 = x_9895; (t2334 < a0_9855); }); (x_9895 = (x_9895 + 1.0))) {
(void)({ double t2336 = x_9895; ({ const Value t2335 = element(top3_9850, a0_9855); put(top3_9850, Value(t2336), t2335); t2335; }); });
} }
{ double x_9896 = (a1_9856 + 1.0);
for (; (x_9896 < W9_9843); (x_9896 = (x_9896 + 1.0))) {
(void)({ double t2339 = x_9896; ({ const Value t2338 = element(top3_9850, a1_9856); put(top3_9850, Value(t2339), t2338); t2338; }); });
} }
{
Value R6_9897 = Value(array());
{ double x_9898 = 0.0;
for (; (x_9898 < W9_9843); (x_9898 = (x_9898 + 1.0))) {
if (truthy(element(ledge_9853, x_9898))) {
{
double b_9899 = x_9898;
while (truthy(({ const bool t2341 = (b_9899 < W9_9843); !t2341 ? Value(t2341) : element(ledge_9853, b_9899); }))) {
(b_9899 = (b_9899 + 1.0));
}
if (truthy(({ const Value t2345 = lengthOf(R6_9897, SITE(1092)); !truthy(t2345) ? t2345 : Value((({ double t2344 = x_9898; (t2344 - num(element(({ const Value t2342 = R6_9897; ({ const Value t2343[] = {Value((-1.0))}; invoke(t2342, NM(81), SITE(1093), t2343, uint32_t(1)); }); }), 1.0))); }) < (16.0 * s2_9839))); }))) {
(void)({ Value t2349 = ({ const Value t2346 = R6_9897; ({ const Value t2347[] = {Value((-1.0))}; invoke(t2346, NM(81), SITE(1094), t2347, uint32_t(1)); }); }); ({ const double t2348 = b_9899; put(t2349, Value(1.0), Value(t2348)); t2348; }); });
} else {
(void)({ const Value t2350 = R6_9897; ({ const Value t2351[] = {listed({Value(x_9898), Value(b_9899)})}; invoke(t2350, NM(2), SITE(1095), t2351, uint32_t(1)); }); });
}
(void)(x_9898 = b_9899);
}
}
} }
if (less(lengthOf(R6_9897, SITE(1096)), Value(1.0), 1)) {
{
Value main_9900 = ({ const Value t2352 = R6_9897; ({ const Value t2353[] = {Value(function(w178, "", 2, {}, 2))}; invoke(t2352, NM(132), SITE(1097), t2353, uint32_t(1)); }); });
for (Walk t2354(R6_9897); t2354.next();) { Value r4_9903 = t2354.now();
if (!equal(r4_9903, main_9900)) {
{ Value x_9904 = element(r4_9903, 0.0);
for (; ({ Value t2356 = x_9904; less(t2356, element(r4_9903, 1.0), 0); }); (x_9904 = Value((num(x_9904) + 1.0)))) {
{
(void)({ const double t2357 = 0.0; put(ledge_9853, x_9904, Value(t2357)); t2357; });
(void)({ const double t2358 = (-1.0); put(S44_9852, x_9904, Value(t2358)); t2358; });
}
} }
}
}
}
}
}
Value g0_9857 = ({ const Value t2359 = ledge_9853; ({ const Value t2360[] = {Value(1.0)}; invoke(t2359, NM(229), SITE(1098), t2360, uint32_t(1)); }); }); Value g1_9858 = ({ const Value t2361 = ledge_9853; ({ const Value t2362[] = {Value(1.0)}; invoke(t2361, NM(230), SITE(1099), t2362, uint32_t(1)); }); });
if (less(g0_9857, Value(0.0), 3)) {
{
{ Value x_9905 = g0_9857;
for (; less(x_9905, g1_9858, 2); (x_9905 = Value((num(x_9905) + 1.0)))) {
if (!truthy(element(ledge_9853, x_9905))) {
{
Value b_9906 = x_9905;
while (!truthy(element(ledge_9853, b_9906))) {
(b_9906 = Value((num(b_9906) + 1.0)));
}
{ Value e_9907 = x_9905;
for (; ({ Value t2365 = e_9907; less(t2365, b_9906, 0); }); (e_9907 = Value((num(e_9907) + 1.0)))) {
{
(void)({ Value t2373 = e_9907; ({ const Value t2372 = ({ Value t2371 = element(S44_9852, (num(x_9905) - 1.0)); add(t2371, Value(({ double t2370 = ({ double t2368 = ({ Value t2366 = element(S44_9852, b_9906); (num(t2366) - num(element(S44_9852, (num(x_9905) - 1.0)))); }); (t2368 * (({ Value t2367 = e_9907; (num(t2367) - num(x_9905)); }) + 1.0)); }); (t2370 / (({ Value t2369 = b_9906; (num(t2369) - num(x_9905)); }) + 1.0)); }))); }); put(S44_9852, t2373, t2372); t2372; }); });
(void)({ const double t2374 = 1.0; put(ledge_9853, e_9907, Value(t2374)); t2374; });
}
} }
}
}
} }
}
}
Value waist_9859 = ({ const Value t2375 = get(d_9836, NM(231), SITE(1100)); truthy(t2375) ? t2375 : Value((num(get(d_9836, NM(227), SITE(1101))) * 0.62)); });
{ double x_9908 = 0.0;
for (; (x_9908 < W9_9843); (x_9908 = (x_9908 + 1.0))) {
if (less(element(S44_9852, x_9908), Value(0.0), 0)) {
{
Value g_9909 = (less(g0_9857, Value(0.0), 3) ? element(S44_9852, (less(Value(x_9908), g0_9857, 0) ? g0_9857 : g1_9858)) : waist_9859);
(void)({ double t2380 = x_9908; ({ const double t2379 = ({ Value t2378 = element(top3_9850, x_9908); Jmin(num(t2378), num((({ Value t2377 = element(top3_9850, x_9908); less(t2377, add(g_9909, Value(14.0)), 1); }) ? g_9909 : Value(Jmax(num(waist_9859), num(g_9909)))))); }); put(S44_9852, Value(t2380), Value(t2379)); t2379; }); });
}
}
} }
(void)({ const Value t2381[] = {S44_9852, Value(W9_9843), Value(Jround(((truthy(gloss_9840) ? 24.0 : 12.0) * s2_9839)))}; call(G.blur_616, undefined, t2381, uint32_t(3)); });
(void)({ const Value t2382[] = {ledge_9853, Value(W9_9843), Value(Jround(((truthy(gloss_9840) ? 14.0 : 8.0) * s2_9839)))}; call(G.blur_616, undefined, t2382, uint32_t(3)); });
Value roof6_9860 = ({ const Value t2383[] = {({ const Value t2384 = global(NM(205), SITE(1102)); ({ const Value t2385[] = {top3_9850}; invoke(t2384, NM(123), SITE(1103), t2385, uint32_t(1)); }); }), Value(W9_9843), Value(Jround((2.0 * s2_9839)))}; call(G.blur_616, undefined, t2383, uint32_t(3)); }); Value lean6_9861 = ({ const Value t2386[] = {Value(W9_9843)}; construct(global(NM(205), SITE(1104)), t2386, uint32_t(1)); });
{ double x_9910 = 0.0;
for (; (x_9910 < W9_9843); (x_9910 = (x_9910 + 1.0))) {
{
double e_9911 = Jround((3.0 * s2_9839)); double a2_9912 = Jmax(0.0, (x_9910 - e_9911)); double b_9913 = Jmin((W9_9843 - 1.0), (x_9910 + e_9911));
(void)({ double t2390 = x_9910; ({ const double t2389 = (({ Value t2388 = element(roof6_9860, b_9913); (num(t2388) - num(element(roof6_9860, a2_9912))); }) / ((b_9913 - a2_9912) * cm_9845)); put(lean6_9861, Value(t2390), Value(t2389)); t2389; }); });
(void)({ double t2393 = x_9910; ({ const double t2392 = ({ Value t2391 = element(S44_9852, x_9910); Jmin(num(t2391), num(element(top3_9850, x_9910))); }); put(S44_9852, Value(t2393), Value(t2392)); t2392; }); });
}
} }
Value row9_9862 = ({ const Value t2394[] = {Value(W9_9843)}; construct(global(NM(205), SITE(1105)), t2394, uint32_t(1)); }); Value light5_9863 = ({ const Value t2395[] = {Value(W9_9843), Value(H7_9844)}; construct(global(NM(232), SITE(1106)), t2395, uint32_t(2)); }); Value gleam_9864 = (truthy(({ const Value t2402 = gloss_9840; !truthy(t2402) ? t2402 : ({ Value t2398; t2398 = ({ const Value t2400 = ({ const Value t2399 = get(p_9837, NM(233), SITE(1108)); if (t2399.none()) goto L2397; get(t2399, NM(234), SITE(1109)); }); if (t2400.none()) goto L2397; ({ const Value t2401[] = {Value(function(w179, "", 1, {}, 2))}; invoke(t2400, NM(73), SITE(1110), t2401, uint32_t(1)); }); }); L2397: t2398; }); })) ? ({ const Value t2396[] = {Value(W9_9843), Value(H7_9844)}; construct(global(NM(232), SITE(1107)), t2396, uint32_t(2)); }) : null); Value shade10_9865 = ({ const Value t2403[] = {Value(W9_9843), Value(H7_9844)}; construct(global(NM(232), SITE(1111)), t2403, uint32_t(2)); }); Value L5_9866 = get(light5_9863, NM(235), SITE(1112)); Value D11_9867 = get(shade10_9865, NM(235), SITE(1113)); double norm3_9868 = std::sin((48.0 * G.RAD_609)); Value wheels2_9869 = ({ const Value t2404 = get(d_9836, NM(236), SITE(1114)); ({ const Value t2405[] = {Value(function(w180, "", 1, {}, 2))}; invoke(t2404, NM(16), SITE(1115), t2405, uint32_t(1)); }); }); Value e0_9870 = element(get(d_9836, NM(225), SITE(1116)), 0.0); Value e1_9871 = element(get(d_9836, NM(225), SITE(1117)), 1.0);
Value F6_9872 = ({ const Value t2406[] = {Value((W9_9843 * H7_9844))}; construct(global(NM(205), SITE(1118)), t2406, uint32_t(1)); }); Value Q6_9873 = ({ const Value t2407[] = {Value((W9_9843 * H7_9844))}; construct(global(NM(205), SITE(1119)), t2407, uint32_t(1)); });
Value COS2_9874 = ({ const Value t2408[] = {Value(W9_9843)}; construct(global(NM(213), SITE(1120)), t2408, uint32_t(1)); }); Value BACK8_9875 = ({ const Value t2409[] = {Value(W9_9843)}; construct(global(NM(213), SITE(1121)), t2409, uint32_t(1)); }); Value PIL_9876 = ({ const Value t2410[] = {Value(W9_9843)}; construct(global(NM(213), SITE(1122)), t2410, uint32_t(1)); }); Value TURN5_9877 = ({ const Value t2411[] = {Value(W9_9843)}; construct(global(NM(213), SITE(1123)), t2411, uint32_t(1)); }); Value FLAT4_9878 = ({ const Value t2412[] = {Value(W9_9843)}; construct(global(NM(213), SITE(1124)), t2412, uint32_t(1)); }); Value NEAR8_9879 = ({ const Value t2413 = wheels2_9869; ({ const Value t2414[] = {Value(function(w181, "", 1, {Value(x02_9841), Value(cm_9845), Value(W9_9843)}, 2))}; invoke(t2413, NM(16), SITE(1125), t2414, uint32_t(1)); }); });
{ double x_9918 = 0.0;
for (; (x_9918 < W9_9843); (x_9918 = (x_9918 + 1.0))) {
{
double xc_9919 = (x02_9841 + (x_9918 * cm_9845));
(void)({ double t2418 = x_9918; ({ const double t2417 = (1.0 / std::sqrt((1.0 + ({ Value t2416 = element(lean6_9861, x_9918); (num(t2416) * num(element(lean6_9861, x_9918))); })))); put(COS2_9874, Value(t2418), Value(t2417)); t2417; }); });
(void)({ double t2420 = x_9918; ({ const double t2419 = Jmax(12.0, (num(element(S44_9852, x_9918)) - num(foot8_9838))); put(BACK8_9875, Value(t2420), Value(t2419)); t2419; }); });
(void)({ double t2426 = x_9918; ({ const double t2425 = ({ double t2424 = ({ Value t2421 = element(ledge_9853, x_9918); (num(t2421) * (1.0 - num(element(ledge_9853, x_9918)))); }); (t2424 * num(({ const Value t2422[] = {Value(4.0), Value(14.0), Value(({ Value t2423 = element(top3_9850, x_9918); (num(t2423) - num(element(S44_9852, x_9918))); }))}; call(G.soft2_611, undefined, t2422, uint32_t(3)); }))); }); put(PIL_9876, Value(t2426), Value(t2425)); t2425; }); });
(void)({ double t2432 = x_9918; ({ const double t2431 = (less(g0_9857, Value(0.0), 3) ? ({ double t2430 = (1.0 - num(({ const Value t2427[] = {Value(0.1), Value(0.9), element(ledge_9853, x_9918)}; call(G.soft2_611, undefined, t2427, uint32_t(3)); }))); (t2430 * num(({ const Value t2428[] = {Value(10.0), Value(30.0), Value(({ Value t2429 = element(top3_9850, x_9918); (num(t2429) - num(element(S44_9852, x_9918))); }))}; call(G.soft2_611, undefined, t2428, uint32_t(3)); }))); }) : 0.0); put(FLAT4_9878, Value(t2432), Value(t2431)); t2431; }); });
(void)({ double t2437 = x_9918; ({ const double t2436 = (58.0 * ({ double t2435 = (1.0 - num(({ const Value t2433[] = {Value(0.0), Value(42.0), Value((num(e1_9871) - xc_9919))}; call(G.soft2_611, undefined, t2433, uint32_t(3)); }))); (t2435 - (1.0 - num(({ const Value t2434[] = {Value(0.0), Value(34.0), Value((xc_9919 - num(e0_9870)))}; call(G.soft2_611, undefined, t2434, uint32_t(3)); })))); })); put(TURN5_9877, Value(t2437), Value(t2436)); t2436; }); });
}
} }
{ double y_9920 = 0.0;
for (; (y_9920 < H7_9844); (y_9920 = (y_9920 + 1.0))) {
{ double x_9921 = 0.0;
for (; (x_9921 < W9_9843); (x_9921 = (x_9921 + 1.0))) {
{
double yc_9922 = f177(y_9920, high4_9842, cm_9845); Value T6_9923 = element(top3_9850, x_9921); Value sh4_9924 = element(S44_9852, x_9921); Value c2_9925 = element(COS2_9874, x_9921);
Value f3_9926 = undefined;
if (less(Value(yc_9922), sh4_9924, 2)) {
{
Value u_9929 = ({ const Value t2440[] = {Value(({ double t2441 = (num(sh4_9924) - yc_9922); (t2441 / num(element(BACK8_9875, x_9921))); }))}; call(G.clamp5_610, undefined, t2440, uint32_t(1)); });
(void)(f3_9926 = (less(u_9929, Value(0.07), 0) ? Value((30.0 - ((6.0 * num(u_9929)) / 0.07))) : ({ const Value t2442[] = {u_9929}; call(G.side_614, undefined, t2442, uint32_t(1)); })));
}
} else {
(void)(f3_9926 = Value(({ double t2446 = (30.0 - (12.0 * num(({ const Value t2443[] = {Value(0.0), Value(7.0), Value((yc_9922 - num(sh4_9924)))}; call(G.soft2_611, undefined, t2443, uint32_t(3)); })))); (t2446 + (6.0 * num(({ const Value t2444[] = {Value(({ double t2445 = (yc_9922 - num(sh4_9924)); (t2445 / Jmax(10.0, (num(T6_9923) - num(sh4_9924)))); }))}; call(G.clamp5_610, undefined, t2444, uint32_t(1)); })))); })));
}
if (truthy(element(FLAT4_9878, x_9921))) {
{
double u_9930 = ({ double t2447 = (num(sh4_9924) - yc_9922); (t2447 / num(element(BACK8_9875, x_9921))); }); Value v_9931 = ((u_9930 > 0.17) ? ({ const Value t2448[] = {({ const Value t2449[] = {Value(u_9930)}; call(G.clamp5_610, undefined, t2449, uint32_t(1)); })}; call(G.side_614, undefined, t2448, uint32_t(1)); }) : Value(({ double t2453 = (12.0 + (5.0 * num(({ const Value t2450[] = {Value(0.0), Value(0.17), Value((0.17 - u_9930))}; call(G.soft2_611, undefined, t2450, uint32_t(3)); })))); (t2453 + (5.0 * num(({ const Value t2451[] = {Value(({ double t2452 = (yc_9922 - num(sh4_9924)); (t2452 / Jmax(10.0, (num(T6_9923) - num(sh4_9924)))); }))}; call(G.clamp5_610, undefined, t2451, uint32_t(1)); })))); })));
(void)(f3_9926 = ({ Value t2455 = f3_9926; add(t2455, Value(({ double t2454 = (num(v_9931) - num(f3_9926)); (t2454 * num(element(FLAT4_9878, x_9921))); }))); }));
}
}
if (truthy(element(PIL_9876, x_9921))) {
(void)(f3_9926 = Value(({ Value t2458 = f3_9926; (num(t2458) - ({ double t2457 = (({ double t2456 = (truthy(gloss_9840) ? 3.0 : 13.0); (t2456 * std::exp((-Jpow(((yc_9922 - num(sh4_9924)) / 9.0), 2.0)))); }) * 4.0); (t2457 * num(element(PIL_9876, x_9921))); })); })));
}
double deep4_9927 = (((num(T6_9923) - yc_9922) * num(c2_9925)) - 0.5);
if ((deep4_9927 < 130.0)) {
{
double near14_9932 = ((deep4_9927 > 0.0) ? std::exp(((-deep4_9927) / 3.4)) : 1.0);
(void)(f3_9926 = ({ Value t2460 = f3_9926; add(t2460, Value(((({ double t2459 = (74.0 * num(c2_9925)); (t2459 - num(f3_9926)); }) * near14_9932) * 0.85))); }));
}
}
Value turn8_9928 = element(TURN5_9877, x_9921);
{ double i_9933 = 0.0;
for (; ({ double t2462 = i_9933; less(Value(t2462), lengthOf(wheels2_9869, SITE(1126)), 0); }); (i_9933 = (i_9933 + 1.0))) {
{
Value at19_9934 = element(NEAR8_9879, i_9933);
if ((({ double t2463 = x_9921; less(Value(t2463), element(at19_9934, 0.0), 0); }) || ({ double t2464 = x_9921; less(Value(t2464), element(at19_9934, 1.0), 3); }))) {
continue;
}
Value w_9935 = element(wheels2_9869, i_9933); Value wx_9936 = element(w_9935, 0.0); Value wy_9937 = element(w_9935, 1.0); Value r4_9938 = element(w_9935, 2.0); double dx_9939 = ((x02_9841 + (x_9921 * cm_9845)) - num(wx_9936)); double dy_9940 = (yc_9922 - num(wy_9937)); double q2_9941 = (Jhypot(dx_9939, dy_9940) - num(r4_9938));
if (((q2_9941 > 44.0) || (q2_9941 < (-6.0)))) {
continue;
}
double b_9942 = (6.0 * std::exp((-Jpow(((q2_9941 - 14.0) / 11.0), 2.0)))); Value l_9943 = ({ const Value t2465 = add(Value(q2_9941), r4_9938); truthy(t2465) ? t2465 : Value(1.0); });
(void)(f3_9926 = ({ Value t2466 = f3_9926; add(t2466, Value(((b_9942 * dy_9940) / num(l_9943)))); }));
(void)(turn8_9928 = ({ Value t2467 = turn8_9928; add(t2467, Value((((0.8 * b_9942) * dx_9939) / num(l_9943)))); }));
}
} }
(void)({ double t2471 = ({ double t2469 = (y_9920 * W9_9843); (t2469 + x_9921); }); ({ const Value t2470 = ({ const Value t2468[] = {f3_9926, Value((-78.0)), Value(82.0)}; call(G.clamp5_610, undefined, t2468, uint32_t(3)); }); put(F6_9872, Value(t2471), t2470); t2470; }); });
(void)({ double t2474 = ({ double t2472 = (y_9920 * W9_9843); (t2472 + x_9921); }); ({ const Value t2473 = turn8_9928; put(Q6_9873, Value(t2474), t2473); t2473; }); });
}
} }
} }
{ double y_9944 = 0.0;
for (; (y_9944 < H7_9844); (y_9944 = (y_9944 + 1.0))) {
for (Walk t2476(listed({F6_9872, Q6_9873})); t2476.next();) { Value f3_9945 = t2476.now();
{
Value q2_9946 = ({ const Value t2477 = f3_9945; ({ const Value t2478[] = {Value((y_9944 * W9_9843)), Value(((y_9944 * W9_9843) + W9_9843))}; invoke(t2477, NM(237), SITE(1127), t2478, uint32_t(2)); }); });
(void)({ const Value t2479 = row9_9862; ({ const Value t2480[] = {q2_9946}; invoke(t2479, NM(76), SITE(1128), t2480, uint32_t(1)); }); });
(void)({ const Value t2481[] = {row9_9862, Value(W9_9843), Value(Jround(((truthy(gloss_9840) ? 6.0 : 2.0) * s2_9839)))}; call(G.blur_616, undefined, t2481, uint32_t(3)); });
(void)({ const Value t2482 = q2_9946; ({ const Value t2483[] = {row9_9862}; invoke(t2482, NM(76), SITE(1129), t2483, uint32_t(1)); }); });
}
}
} }
if (truthy(({ const Value t2487 = gloss_9840; !truthy(t2487) ? t2487 : ({ Value t2485; t2485 = lengthOf(({ const Value t2486 = get(p_9837, NM(233), SITE(1130)); if (t2486.none()) goto L2484; get(t2486, NM(238), SITE(1131)); }), SITE(1132)); L2484: t2485; }); }))) {
{
Value E2_9947 = ({ Value t2488 = get(get(p_9837, NM(233), SITE(1133)), NM(238), SITE(1134)); f154(t2488, get(d_9836, NM(236), SITE(1135)), W9_9843, H7_9844, s2_9839, x02_9841, high4_9842); });
{ double n3_9948 = 0.0;
for (; ({ double t2490 = n3_9948; less(Value(t2490), lengthOf(F6_9872, SITE(1136)), 0); }); (n3_9948 = (n3_9948 + 1.0))) {
(void)({ double t2494 = n3_9948; ({ const Value t2493 = ({ const Value t2491[] = {({ Value t2492 = element(F6_9872, n3_9948); add(t2492, element(E2_9947, n3_9948)); }), Value((-78.0)), Value(82.0)}; call(G.clamp5_610, undefined, t2491, uint32_t(3)); }); put(F6_9872, Value(t2494), t2493); t2493; }); });
} }
}
}
const Value t2500 = listOf((truthy(({ const Value t2499 = gloss_9840; !truthy(t2499) ? t2499 : ({ Value t2496; t2496 = ({ const Value t2498 = ({ const Value t2497 = get(p_9837, NM(233), SITE(1139)); if (t2497.none()) goto L2495; get(t2497, NM(234), SITE(1140)); }); if (t2498.none()) goto L2495; lengthOf(t2498, SITE(1141)); }); L2495: t2496; }); })) ? f168(get(get(p_9837, NM(233), SITE(1137)), NM(234), SITE(1138)), W9_9843, H7_9844, s2_9839, x02_9841, high4_9842) : Value(array()))); Value CD_9880 = element(t2500, 0.0); Value CL_9881 = element(t2500, 1.0); Value CG2_9882 = element(t2500, 2.0); Value OWN11_9883 = element(t2500, 3.0);
{ double y_9949 = 0.0;
for (; (y_9949 < H7_9844); (y_9949 = (y_9949 + 1.0))) {
{ double x_9950 = 0.0;
for (; (x_9950 < W9_9843); (x_9950 = (x_9950 + 1.0))) {
{
double n3_9951 = (({ double t2503 = (y_9949 * W9_9843); (t2503 + x_9950); }) * 4.0); Value a2_9952 = element(M7_9847, (n3_9951 + 3.0));
if (!truthy(a2_9952)) {
continue;
}
Value f3_9953 = element(F6_9872, ({ double t2504 = (y_9949 * W9_9843); (t2504 + x_9950); })); Value turn8_9954 = element(Q6_9873, ({ double t2505 = (y_9949 * W9_9843); (t2505 + x_9950); })); double yc_9955 = f177(y_9949, high4_9842, cm_9845);
double up6_9956 = ({ double t2508 = (std::sin(({ Value t2507 = ({ const Value t2506[] = {add(f3_9953, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp5_610, undefined, t2506, uint32_t(3)); }); (num(t2507) * G.RAD_609); })) / norm3_9868); (t2508 * (0.72 + (0.28 * std::cos((num(turn8_9954) * G.RAD_609))))); });
Value dark5_9957 = Value(((up6_9956 < 1.0) ? (1.0 - up6_9956) : 0.0)); double bright3_9958 = ({ double t2510 = (0.19 * num(({ const Value t2509[] = {Value(4.0), Value(62.0), f3_9953}; call(G.soft2_611, undefined, t2509, uint32_t(3)); }))); (t2510 * (0.55 + (0.45 * std::cos((num(turn8_9954) * G.RAD_609))))); });
if (truthy(gloss_9840)) {
{
double coat3_9959 = ({ double t2514 = ({ double t2513 = (0.055 + (0.17 * num(({ const Value t2511[] = {Value(5.0), Value(14.0), f3_9953}; call(G.soft2_611, undefined, t2511, uint32_t(3)); })))); (t2513 + (0.34 * Jpow(std::sin(({ double t2512 = Jmax(0.0, (num(f3_9953) - 3.0)); (t2512 * G.RAD_609); })), 2.0))); }); (t2514 + (0.1 * Jpow(std::sin((num(turn8_9954) * G.RAD_609)), 2.0))); }); Value seen4_9960 = ({ const Value t2515[] = {Value((2.0 * num(f3_9953)))}; call(G.round4_615, undefined, t2515, uint32_t(1)); });
(void)(bright3_9958 = ({ double t2517 = (coat3_9959 * num(seen4_9960)); (t2517 + (0.1 * num(({ const Value t2516[] = {Value(20.0), Value(70.0), f3_9953}; call(G.soft2_611, undefined, t2516, uint32_t(3)); })))); }));
(void)(dark5_9957 = Value(({ double t2521 = (num(dark5_9957) * 1.06); (t2521 + ({ double t2520 = (0.12 * (1.0 - num(({ const Value t2518[] = {Value(0.03), Value(0.3), seen4_9960}; call(G.soft2_611, undefined, t2518, uint32_t(3)); })))); (t2520 * num(({ const Value t2519[] = {Value((-24.0)), Value((-4.0)), f3_9953}; call(G.soft2_611, undefined, t2519, uint32_t(3)); }))); })); })));
}
}
(void)(dark5_9957 = ({ const Value t2522[] = {Value(({ double t2523 = (num(dark5_9957) * 0.98); (t2523 + (0.4 * std::exp(((-Jmax(0.0, (yc_9955 - num(foot8_9838)))) / 3.5)))); })), Value(0.0), Value(0.93)}; call(G.clamp5_610, undefined, t2522, uint32_t(3)); }));
if (truthy(OWN11_9883)) {
{
(void)(dark5_9957 = Value(({ Value t2524 = dark5_9957; (num(t2524) * num(element(OWN11_9883, 0.0))); })));
(void)(bright3_9958 = ({ double t2525 = bright3_9958; (t2525 * num(element(OWN11_9883, 1.0))); }));
}
}
if (truthy(CD_9880)) {
{
Value h4_9961 = element(CD_9880, ({ double t2526 = (y_9949 * W9_9843); (t2526 + x_9950); })); Value l_9962 = element(CL_9881, ({ double t2527 = (y_9949 * W9_9843); (t2527 + x_9950); }));
(void)(bright3_9958 = ({ double t2529 = ({ double t2528 = bright3_9958; (t2528 * (1.0 - num(h4_9961))); }); (t2529 + (((1.0 - bright3_9958) * num(l_9962)) * 0.5)); }));
(void)(dark5_9957 = Value(({ Value t2531 = ({ Value t2530 = dark5_9957; add(t2530, Value(((1.0 - num(dark5_9957)) * num(h4_9961)))); }); (num(t2531) * (1.0 - Jmin(1.0, (num(l_9962) * 1.7)))); })));
(void)(dark5_9957 = Value(Jmin(num(dark5_9957), 0.95)));
}
}
(void)({ const double t2534 = ({ const double t2533 = ({ const double t2532 = 255.0; put(L5_9866, Value((n3_9951 + 2.0)), Value(t2532)); t2532; }); put(L5_9866, Value((n3_9951 + 1.0)), Value(t2533)); t2533; }); put(L5_9866, Value(n3_9951), Value(t2534)); t2534; });
(void)({ const double t2536 = (num(a2_9952) * num(({ const Value t2535[] = {Value(bright3_9958), Value(0.0), Value(0.75)}; call(G.clamp5_610, undefined, t2535, uint32_t(3)); }))); put(L5_9866, Value((n3_9951 + 3.0)), Value(t2536)); t2536; });
(void)({ const double t2537 = 3.0; put(D11_9867, Value(n3_9951), Value(t2537)); t2537; });
(void)({ const double t2538 = 5.0; put(D11_9867, Value((n3_9951 + 1.0)), Value(t2538)); t2538; });
(void)({ const double t2539 = 8.0; put(D11_9867, Value((n3_9951 + 2.0)), Value(t2539)); t2539; });
(void)({ const double t2540 = (num(a2_9952) * num(dark5_9957)); put(D11_9867, Value((n3_9951 + 3.0)), Value(t2540)); t2540; });
if (truthy(CG2_9882)) {
{
Value G24_9963 = get(gleam_9864, NM(235), SITE(1142));
(void)({ const double t2541 = 255.0; put(G24_9963, Value(n3_9951), Value(t2541)); t2541; });
(void)({ const double t2543 = ({ const double t2542 = 238.0; put(G24_9963, Value((n3_9951 + 2.0)), Value(t2542)); t2542; }); put(G24_9963, Value((n3_9951 + 1.0)), Value(t2543)); t2543; });
(void)({ const double t2545 = (num(a2_9952) * num(element(CG2_9882, ({ double t2544 = (y_9949 * W9_9843); (t2544 + x_9950); })))); put(G24_9963, Value((n3_9951 + 3.0)), Value(t2545)); t2545; });
}
}
}
} }
} }

(G.made_621 = (G.made_621 + 1.0));
return made(SHAPE(15), {f182(light5_9863, W9_9843, H7_9844), f182(shade10_9865, W9_9843, H7_9844), ({ const Value t2546 = gleam_9864; !truthy(t2546) ? t2546 : f182(gleam_9864, W9_9843, H7_9844); }), Value(x02_9841), high4_9842, Value((W9_9843 * cm_9845)), Value((H7_9844 * cm_9845))});
}
// tube2 19753
Value f191(Value S44_10049, double k_10050, double dx_10051, double dy_10052, Value cut3_10053, Value m3_10054) { Globals& G = *now_; if (missing(k_10050)) k_10050 = 1.0; if (missing(dx_10051)) dx_10051 = 0.0; if (missing(dy_10052)) dy_10052 = 0.0; if (missing(cut3_10053)) cut3_10053 = Value(false); if (missing(m3_10054)) m3_10054 = Value(5.0); 
Value p_10055 = construct(global(NM(274), SITE(1255)), nullptr, uint32_t(0)); Value q2_10056 = ({ const Value t2725[] = {S44_10049, m3_10054}; call(G.fine_643, undefined, t2725, uint32_t(2)); }); double e_10057 = (num(lengthOf(q2_10056, SITE(1256))) - 1.0); Value D11_10059 = ({ const Value t2726 = q2_10056; ({ const Value t2727[] = {Value(function(w193, "", 2, {q2_10056, Value(e_10057)}, 2))}; invoke(t2726, NM(16), SITE(1257), t2727, uint32_t(1)); }); }); double T6_10060 = (M_PI / 2.0);
(void)({ const Value t2728 = q2_10056; ({ const Value t2729[] = {Value(function(w194, "", 2, {p_10055, Value(dx_10051), Value(k_10050), D11_10059, Value(T6_10060), Value(dy_10052)}, 2))}; invoke(t2728, NM(21), SITE(1258), t2729, uint32_t(1)); }); });
(void)({ const Value t2730 = p_10055; ({ const Value t2731[] = {add(element(element(q2_10056, e_10057), 0.0), Value(dx_10051)), add(element(element(q2_10056, e_10057), 1.0), Value(dy_10052)), Value((num(element(element(q2_10056, e_10057), 3.0)) * k_10050)), add(element(D11_10059, e_10057), Value(T6_10060)), Value((num(element(D11_10059, e_10057)) - T6_10060)), Value(true)}; invoke(t2730, NM(275), SITE(1259), t2731, uint32_t(6)); }); });
{ double i_10068 = e_10057;
for (; (i_10068 >= 0.0); (i_10068 = (i_10068 - 1.0))) {
(void)({ const Value t2733 = p_10055; ({ const Value t2734[] = {({ Value t2736 = add(element(element(q2_10056, i_10068), 0.0), Value(dx_10051)); add(t2736, Value(({ double t2735 = (num(element(element(q2_10056, i_10068), 3.0)) * k_10050); (t2735 * std::cos((num(element(D11_10059, i_10068)) - T6_10060))); }))); }), ({ Value t2738 = add(element(element(q2_10056, i_10068), 1.0), Value(dy_10052)); add(t2738, Value(({ double t2737 = (num(element(element(q2_10056, i_10068), 3.0)) * k_10050); (t2737 * std::sin((num(element(D11_10059, i_10068)) - T6_10060))); }))); })}; invoke(t2733, NM(276), SITE(1260), t2734, uint32_t(2)); }); });
} }
if (!truthy(cut3_10053)) {
(void)({ const Value t2739 = p_10055; ({ const Value t2740[] = {add(element(element(q2_10056, 0.0), 0.0), Value(dx_10051)), add(element(element(q2_10056, 0.0), 1.0), Value(dy_10052)), Value((num(element(element(q2_10056, 0.0), 3.0)) * k_10050)), Value((num(element(D11_10059, 0.0)) - T6_10060)), add(element(D11_10059, 0.0), Value(T6_10060)), Value(true)}; invoke(t2739, NM(275), SITE(1261), t2740, uint32_t(6)); }); });
}
(void)({ const Value t2741 = p_10055; invoke(t2741, NM(277), SITE(1262), nullptr, uint32_t(0)); });
return p_10055;
}
// function 23632
Value w269(const Call& c) { (void)c;     Value v_10611 = c[0]; 
return ({ const Value t3698 = ({ const Value t3696 = v_10611; ({ const Value t3697[] = {TX(1)}; invoke(t3696, NM(20), SITE(1899), t3697, uint32_t(1)); }); }); ({ const Value t3699[] = {global(NM(305), SITE(1900))}; invoke(t3698, NM(16), SITE(1901), t3699, uint32_t(1)); }); });
}
// function 23931
Value w298(const Call& c) { (void)c;     Value f3_10767 = c[0]; 
return Value((!equal(get(f3_10767, NM(83), SITE(2091)), TX(296)) && !equal(get(f3_10767, NM(83), SITE(2092)), TX(297))));
}
// still13 24770
Value f339(Value f3_11071, Value ctx_10778, double turn8_11063) { 
(void)({ const Value t5268 = ctx_10778; invoke(t5268, NM(35), SITE(3134), nullptr, uint32_t(0)); });
(void)({ const Value t5269 = ctx_10778; ({ const Value t5270[] = {Value(turn8_11063)}; invoke(t5269, NM(279), SITE(3135), t5270, uint32_t(1)); }); });
(void)call(f3_11071, undefined, nullptr, uint32_t(0));
(void)({ const Value t5271 = ctx_10778; invoke(t5271, NM(40), SITE(3136), nullptr, uint32_t(0)); });
return undefined;
}
// oval 38140
Value w430(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_11529 = c.fn->held_()[0]; const Value X_11540 = c.fn->held_()[1]; const Value Y_11541 = c.fn->held_()[2]; const double m3_11534 = num(c.fn->held_()[3]); const Value col_11545 = c.fn->held_()[4]; const bool edge8_11543 = truthy(c.fn->held_()[5]); const Value ink2_11538 = c.fn->held_()[6]; const double w0_11542 = num(c.fn->held_()[7]); const Value x_11536 = c.fn->held_()[8]; Box* ox_11546 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_11535 = c.fn->held_()[10]; const double y_11537 = num(c.fn->held_()[11]); const Value mat5_11539 = c.fn->held_()[12];  Value a2_11583 = c[0]; Value b_11584 = c[1]; Value rx_11585 = c[2]; Value ry_11586 = c[3]; Value q2_11587 = c[4]; Value t6153 = c[5]; if (t6153.undef()) t6153 = Value(true); Value s2_11588 = t6153; 
(void)({ const Value t6154 = c2_11529; invoke(t6154, NM(119), SITE(3715), nullptr, uint32_t(0)); });
(void)({ const Value t6155 = c2_11529; ({ const Value t6156[] = {f420(a2_11583, x_11536, ox_11546, m3_11534, dir_11535), Value(f421(b_11584, y_11537, m3_11534)), Value(Jmax(0.5, (num(rx_11585) * m3_11534))), Value(Jmax(0.5, (num(ry_11586) * m3_11534))), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t6155, NM(324), SITE(3716), t6156, uint32_t(7)); }); });
if (truthy(q2_11587)) {
{
(void)({ const Value t6157 = f422(q2_11587, mat5_11539); set(c2_11529, NM(27), t6157, SITE(3717)); t6157; });
(void)({ const Value t6158 = c2_11529; invoke(t6158, NM(204), SITE(3718), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6159 = s2_11588; !truthy(t6159) ? t6159 : Value((edge8_11543 || !truthy(q2_11587))); }))) {
{
(void)({ const Value t6160 = ink2_11538; set(c2_11529, NM(289), t6160, SITE(3719)); t6160; });
(void)({ const double t6161 = w0_11542; set(c2_11529, NM(290), Value(t6161), SITE(3720)); t6161; });
(void)({ const Value t6162 = c2_11529; invoke(t6162, NM(291), SITE(3721), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// metroAt 41672
Value f534(Value a2_12490, Value b_12491, Value k_12492, Value time_12493) { Globals& G = *now_; 
double T6_12494 = 118.0; double u_12495 = Jmod((Jmod(num(add(time_12493, Value((num(k_12492) * 53.0)))), T6_12494) + T6_12494), T6_12494); double dir_12496 = (truthy(k_12492) ? (-1.0) : 1.0); double full_12497 = ({ Value t8008 = get(G.METRO_1280, NM(207), SITE(4908)); (num(t8008) * num(get(G.METRO_1280, NM(556), SITE(4909)))); }); double p_12498 = ({ double t8011 = (num(({ const Value t8009[] = {Value(u_12495), Value(0.0), Value(40.0)}; call(G.ease_267, undefined, t8009, uint32_t(3)); })) * 0.5); (t8011 + (num(({ const Value t8010[] = {Value(u_12495), Value(62.0), Value(104.0)}; call(G.ease_267, undefined, t8010, uint32_t(3)); })) * 0.5)); }); double way4_12499 = (p_12498 * ((num(b_12491) - num(a2_12490)) + full_12497));
return ((u_12495 > 106.0) ? null : made(SHAPE(73), {Value(dir_12496), Value(((dir_12496 > 0.0) ? (num(add(add(a2_12490, Value(20.0)), Value(way4_12499))) - full_12497) : ((num(b_12491) - 20.0) - way4_12499))), (truthy(k_12492) ? listed({Value(70.0), Value(156.0), Value(214.0)}) : listed({Value(112.0), Value(178.0), Value(62.0)}))}));
}
// again4 47896
Value f660(Value what_13455, Value x2_13456, Value put__13278) { 
return ({ const Value t10161 = put__13278; ({ const Value t10162[] = {Value(function(w661, "", 1, {what_13455, x2_13456}, 2))}; invoke(t10161, NM(73), SITE(6204), t10162, uint32_t(1)); }); });
}
// function 47988
Value w678(const Call& c) { (void)c;   const Value L5_13226 = c.fn->held_()[0];  Value x2_13507 = c[0]; 
return Value(less(x2_13507, L5_13226, 0));
}
// next3 47618
Value f706(Value c2_13612, Box* journeys9_13163, Box* JOURNEYS_13157, Box* seed2_13153) { 
return (({ Value t10327 = add(get(c2_13612, NM(532), SITE(6346)), Value(1.0)); less(t10327, lengthOf(f699(get(c2_13612, NM(580), SITE(6347)), journeys9_13163, JOURNEYS_13157, seed2_13153), SITE(6348)), 0); }) ? ({ Value t10326 = f699(get(c2_13612, NM(580), SITE(6343)), journeys9_13163, JOURNEYS_13157, seed2_13153); element(t10326, add(get(c2_13612, NM(532), SITE(6344)), Value(1.0))); }) : element(f699(add(get(c2_13612, NM(580), SITE(6345)), Value(1.0)), journeys9_13163, JOURNEYS_13157, seed2_13153), 0.0));
}
// function 48582
Value w805(const Call& c) { (void)c;   const Value ro_14002 = c.fn->held_()[0];  Value p2_14025 = c[0]; 
return add(f802(p2_14025), Value(0.4));
}
// poolsIn 49385
Value f834(Value w_14249, double a2_14250, Value b_14251) { Globals& G = *now_; 
Value out10_14252 = Value(array()); double G23_14253 = 11.0;
if (truthy(({ const bool t11168 = equal(get(get(w_14249, NM(104), SITE(6989)), NM(80), SITE(6990)), TX(191)); t11168 ? Value(t11168) : get(w_14249, NM(457), SITE(6991)); }))) {
return out10_14252;
}
Value built3_14254 = f378(w_14249, Value((a2_14250 - 40.0)), add(b_14251, Value(40.0))); Value stops2_14255 = ({ const Value t11171 = ({ const Value t11169 = w_14249; ({ const Value t11170[] = {Value((a2_14250 - 200.0)), add(b_14251, Value(200.0))}; invoke(t11169, NM(100), SITE(6992), t11170, uint32_t(2)); }); }); ({ const Value t11172[] = {Value(function(w835, "", 1, {}, 2))}; invoke(t11171, NM(70), SITE(6993), t11172, uint32_t(1)); }); });
{ Box* i_14257 = box(Value(std::floor((a2_14250 / G23_14253))));
for (bool t11173 = false;; t11173 = true) { if (t11173) { i_14257 = box(i_14257->v); (i_14257->v = Value((num(i_14257->v) + 1.0)));
 } if (!({ Value t11174 = i_14257->v; less(t11174, Value(std::ceil((num(b_14251) / G23_14253))), 2); })) break;
{
double X_14258 = (num(i_14257->v) * G23_14253); Value c2_14259 = ({ const Value t11175 = w_14249; ({ const Value t11176[] = {Value(X_14258)}; invoke(t11175, NM(455), SITE(6994), t11176, uint32_t(1)); }); });
if ((!truthy(({ Value t11178; t11178 = ({ const Value t11179 = get(c2_14259, NM(329), SITE(6995)); if (t11179.none()) goto L11177; get(t11179, NM(462), SITE(6996)); }); L11177: t11178; })) || (X_14258 < 0.0))) {
continue;
}
Value T6_14260 = ({ const Value t11180[] = {c2_14259}; call(G.townOf_1557, undefined, t11180, uint32_t(1)); });
if (truthy(({ const Value t11181 = T6_14260; !truthy(t11181) ? t11181 : Value((less(Value(X_14258), add(get(T6_14260, NM(103), SITE(6997)), Value(8.0)), 0) || (X_14258 > (num(get(T6_14260, NM(101), SITE(6998))) - 8.0)))); }))) {
continue;
}
Value g_14261 = ({ const Value t11182[] = {w_14249, Value(X_14258)}; call(G.glowOf2_1551, undefined, t11182, uint32_t(2)); }); Value S44_14262 = ({ const Value t11183 = w_14249; ({ const Value t11184[] = {Value(X_14258)}; invoke(t11183, NM(661), SITE(6999), t11184, uint32_t(1)); }); });
for (Walk t11185(listed({Value((-1.0)), Value(1.0)})); t11185.next();) { Value side8_14263 = t11185.now();
{

if (truthy(({ const bool t11194 = (({ Value t11186 = f836(0.0, w_14249, side8_14263, i_14257); less(t11186, Value((0.35 + (0.6 * num(g_14261)))), 1); }) || !truthy(({ const Value t11187 = built3_14254; ({ const Value t11188[] = {Value(function(w837, "", 1, {Value(X_14258)}, 2))}; invoke(t11187, NM(73), SITE(7000), t11188, uint32_t(1)); }); }))); t11194 ? Value(t11194) : ({ const bool t11193 = less(side8_14263, Value(0.0), 1); !t11193 ? Value(t11193) : ({ const Value t11192 = ({ const Value t11189[] = {w_14249, Value((X_14258 - 8.0)), Value((X_14258 + 8.0))}; call(G.placeNear_1555, undefined, t11189, uint32_t(3)); }); truthy(t11192) ? t11192 : ({ const Value t11190 = stops2_14255; ({ const Value t11191[] = {Value(function(w838, "", 1, {Value(X_14258)}, 2))}; invoke(t11190, NM(73), SITE(7001), t11191, uint32_t(1)); }); }); }); }); }))) {
continue;
}
double kerb2_14265 = (less(side8_14263, Value(0.0), 0) ? (num(({ const Value t11195[] = {S44_14262}; call(G.farOf_299, undefined, t11195, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t11196[] = {S44_14262}; call(G.nearOf_298, undefined, t11196, uint32_t(1)); }))));
(void)({ const Value t11197 = out10_14252; ({ const Value t11198[] = {made(SHAPE(129), {Value((X_14258 + ((G23_14253 * (num(f836(1.0, w_14249, side8_14263, i_14257)) - 0.5)) * 0.7))), Value((num(side8_14263) * ((kerb2_14265 + 5.2) + (2.6 * num(f836(2.0, w_14249, side8_14263, i_14257)))))), Value((6.0 + (5.0 * num(f836(3.0, w_14249, side8_14263, i_14257))))), Value((5.4 + (3.0 * num(f836(4.0, w_14249, side8_14263, i_14257))))), ((less(g_14261, Value(1.0), 3) && less(f836(5.0, w_14249, side8_14263, i_14257), Value(0.55), 0)) ? ({ Value t11199 = G.NEON_1558; element(t11199, double(i32((num(f836(6.0, w_14249, side8_14263, i_14257)) * 6.0)) | i32(0.0))); }) : ({ Value t11200 = G.WARM7_1559; element(t11200, double(i32((num(f836(6.0, w_14249, side8_14263, i_14257)) * 3.0)) | i32(0.0))); })), Value(({ double t11201 = (0.3 + (0.3 * num(f836(7.0, w_14249, side8_14263, i_14257)))); (t11201 * (0.4 + (0.6 * num(g_14261)))); }))})}; invoke(t11197, NM(2), SITE(7002), t11198, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_14257->v), 2.0) == 0.0)) {
(void)({ const Value t11202 = out10_14252; ({ const Value t11203[] = {made(SHAPE(129), {Value(X_14258), Value(((({ Value t11206 = ({ const Value t11204[] = {S44_14262}; call(G.nearOf_298, undefined, t11204, uint32_t(1)); }); (num(t11206) - num(({ const Value t11205[] = {S44_14262}; call(G.farOf_299, undefined, t11205, uint32_t(1)); }))); }) / 2.0) + 1.0)), Value(25.0), Value(((({ Value t11209 = ({ const Value t11207[] = {S44_14262}; call(G.farOf_299, undefined, t11207, uint32_t(1)); }); (num(t11209) - num(({ const Value t11208[] = {S44_14262}; call(G.nearOf_298, undefined, t11208, uint32_t(1)); }))); }) / 2.0) + 9.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value((0.1 + (0.13 * num(g_14261))))})}; invoke(t11202, NM(2), SITE(7003), t11203, uint32_t(1)); }); });
}
}
} }
return out10_14252;
}
// paintwork 51129
Value f899(Value c2_14818, Value o_14819, Value q2_14820, Value al_14821, double w_14822) { 
Value T6_14823 = ({ const Value t12296 = get(o_14819, NM(372), SITE(7904)); truthy(t12296) ? t12296 : Value(function(w900, "", 1, {}, 2)); }); Value a2_14824 = get(q2_14820, NM(158), SITE(7905)); Value b_14825 = get(q2_14820, NM(166), SITE(7906));
Value word5_14827 = TX(714); Value ink2_14828 = TX(715); double y_14829 = 0.66; double x_14830 = (-0.4); double size2_14831 = 0.24;
(void)({ const Value t12297 = c2_14818; invoke(t12297, NM(35), SITE(7907), nullptr, uint32_t(0)); });
(void)({ const Value t12298 = c2_14818; ({ const Value t12299[] = {get(q2_14820, NM(129), SITE(7908))}; invoke(t12298, NM(121), SITE(7909), t12299, uint32_t(1)); }); });
if (equal(get(o_14819, NM(829), SITE(7910)), TX(716))) {
{
(void)f901(a2_14824, b_14825, 0.56, 0.94, TX(717), MISSING, al_14821, c2_14818, T6_14823);
(void)f901(a2_14824, b_14825, 0.47, 0.56, TX(718), MISSING, al_14821, c2_14818, T6_14823);
(void)f901(a2_14824, add(a2_14824, Value(0.5)), 0.56, 0.94, TX(718), MISSING, al_14821, c2_14818, T6_14823);
(void)f901(Value(1.15), b_14825, 0.9, 1.1, TX(717), MISSING, al_14821, c2_14818, T6_14823);
(void)(word5_14827 = TX(719));
}
} else {
if (equal(get(o_14819, NM(829), SITE(7911)), TX(720))) {
{
(void)f901(a2_14824, b_14825, 0.62, 0.8, TX(721), MISSING, al_14821, c2_14818, T6_14823);
(void)f901(a2_14824, b_14825, 0.53, 0.61, TX(722), MISSING, al_14821, c2_14818, T6_14823);
(void)(word5_14827 = TX(719));
(void)(ink2_14828 = TX(723));
(void)(size2_14831 = 0.19);
(void)(y_14829 = 0.83);
}
} else {
if (equal(get(o_14819, NM(829), SITE(7912)), TX(724))) {
{
(void)f901(Value((-1.03)), Value(0.68), 0.2, 1.6, TX(725), MISSING, al_14821, c2_14818, T6_14823);
(void)(ink2_14828 = TX(726));
(void)(y_14829 = 0.64);
(void)(x_14830 = (-0.2));
}
} else {
if (equal(get(o_14819, NM(829), SITE(7913)), TX(727))) {
{
(void)f901(a2_14824, b_14825, 0.0, 0.74, TX(728), MISSING, al_14821, c2_14818, T6_14823);
(void)(ink2_14828 = TX(725));
(void)(y_14829 = 0.52);
(void)(x_14830 = (-0.3));
}
} else {
if (equal(get(o_14819, NM(829), SITE(7914)), TX(729))) {
{
(void)f901(a2_14824, b_14825, 0.66, 0.92, TX(721), MISSING, al_14821, c2_14818, T6_14823);
(void)f901(a2_14824, b_14825, 0.58, 0.66, TX(730), MISSING, al_14821, c2_14818, T6_14823);
(void)(y_14829 = 0.72);
}
} else {
if (equal(get(o_14819, NM(829), SITE(7915)), TX(731))) {
{
(void)f901(a2_14824, b_14825, 0.55, 0.79, TX(732), MISSING, al_14821, c2_14818, T6_14823);
(void)(word5_14827 = TX(733));
(void)(size2_14831 = 0.165);
(void)(y_14829 = 0.595);
(void)(x_14830 = 0.0);
}
} else {
if (equal(get(o_14819, NM(829), SITE(7916)), TX(734))) {
{
(void)f901(a2_14824, b_14825, 0.95, 2.0, TX(735), MISSING, al_14821, c2_14818, T6_14823);
(void)(y_14829 = 0.62);
(void)(x_14830 = (-0.2));
}
} else {
if (equal(get(o_14819, NM(829), SITE(7917)), TX(736))) {
{
(void)f901(a2_14824, b_14825, 0.52, 0.56, TX(737), MISSING, al_14821, c2_14818, T6_14823);
(void)(y_14829 = 0.66);
(void)(x_14830 = (-0.2));
}
} else {
if (equal(get(o_14819, NM(829), SITE(7918)), TX(738))) {
{
(void)f901(a2_14824, b_14825, 0.4, 0.6, TX(739), MISSING, al_14821, c2_14818, T6_14823);
(void)(word5_14827 = TX(740));
(void)(y_14829 = 0.7);
}
} else {
if (equal(get(o_14819, NM(829), SITE(7919)), TX(741))) {
{
(void)f901(a2_14824, b_14825, 0.56, 0.9, TX(742), MISSING, al_14821, c2_14818, T6_14823);
(void)(word5_14827 = TX(719));
(void)(ink2_14828 = TX(726));
(void)(y_14829 = 0.64);
}
} else {
if (equal(get(o_14819, NM(829), SITE(7920)), TX(743))) {
{
(void)f901(a2_14824, b_14825, 0.0, 0.7, TX(744), MISSING, al_14821, c2_14818, T6_14823);
(void)(y_14829 = 0.5);
}
} else {
if (equal(get(o_14819, NM(829), SITE(7921)), TX(745))) {
{
(void)f901(a2_14824, b_14825, 0.6, 0.74, TX(721), MISSING, al_14821, c2_14818, T6_14823);
(void)f901(a2_14824, b_14825, 0.52, 0.6, TX(722), MISSING, al_14821, c2_14818, T6_14823);
(void)(ink2_14828 = TX(723));
(void)(y_14829 = 0.78);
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
}
}
}
(void)({ const Value t12300 = c2_14818; invoke(t12300, NM(40), SITE(7922), nullptr, uint32_t(0)); });
(void)({ const Value t12301 = al_14821; set(c2_14818, NM(30), t12301, SITE(7923)); t12301; });
(void)({ const double t12302 = w_14822; set(c2_14818, NM(290), Value(t12302), SITE(7924)); t12302; });
(void)({ const Value t12303 = c2_14818; ({ const Value t12304[] = {get(q2_14820, NM(129), SITE(7925))}; invoke(t12303, NM(291), SITE(7926), t12304, uint32_t(1)); }); });
if (truthy(get(q2_14820, NM(146), SITE(7927)))) {
{
const Value t12305 = listOf(get(q2_14820, NM(146), SITE(7928))); Value x02_14839 = element(t12305, 0.0); Value x12_14840 = element(t12305, 1.0); Value h4_14841 = element(t12305, 2.0);
(void)({ const Value t12306 = c2_14818; invoke(t12306, NM(119), SITE(7929), nullptr, uint32_t(0)); });
(void)({ const Value t12307 = c2_14818; ({ const Value t12308[] = {x02_14839, Value((num(h4_14841) - 0.03)), Value((num(x12_14840) - num(x02_14839))), Value(0.12)}; invoke(t12307, NM(120), SITE(7930), t12308, uint32_t(4)); }); });
(void)({ const Value t12309 = TX(746); set(c2_14818, NM(27), t12309, SITE(7931)); t12309; });
(void)({ const Value t12310 = c2_14818; invoke(t12310, NM(204), SITE(7932), nullptr, uint32_t(0)); });
(void)({ const double t12311 = (w_14822 * 0.7); set(c2_14818, NM(290), Value(t12311), SITE(7933)); t12311; });
(void)({ const Value t12312 = c2_14818; invoke(t12312, NM(291), SITE(7934), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t12313 = c2_14818; invoke(t12313, NM(35), SITE(7935), nullptr, uint32_t(0)); });
(void)({ const Value t12314 = c2_14818; ({ const Value t12315[] = {Value(x_14830), Value(y_14829)}; invoke(t12314, NM(187), SITE(7936), t12315, uint32_t(2)); }); });
(void)({ const Value t12316 = c2_14818; ({ const Value t12317[] = {get(o_14819, NM(370), SITE(7937)), Value((-1.0))}; invoke(t12316, NM(188), SITE(7938), t12317, uint32_t(2)); }); });
(void)({ const Value t12318 = glue({TX(747), Value(size2_14831), TX(748)}); set(c2_14818, NM(26), t12318, SITE(7939)); t12318; });
(void)({ const Value t12319 = TX(11); set(c2_14818, NM(31), t12319, SITE(7940)); t12319; });
(void)({ const Value t12321 = ({ const Value t12320[] = {ink2_14828}; call(T6_14823, undefined, t12320, uint32_t(1)); }); set(c2_14818, NM(27), t12321, SITE(7941)); t12321; });
(void)({ const double t12322 = (num(al_14821) * 0.95); set(c2_14818, NM(30), Value(t12322), SITE(7942)); t12322; });
(void)({ const Value t12323 = c2_14818; ({ const Value t12324[] = {word5_14827, Value(0.0), Value(0.0)}; invoke(t12323, NM(33), SITE(7943), t12324, uint32_t(3)); }); });
if (less(get(o_14819, NM(549), SITE(7944)), Value(0.3), 1)) {
{
(void)({ const double t12326 = ({ double t12325 = (num(al_14821) * 0.55); (t12325 * num(get(o_14819, NM(549), SITE(7945)))); }); set(c2_14818, NM(30), Value(t12326), SITE(7946)); t12326; });
(void)({ const Value t12327 = TX(749); set(c2_14818, NM(27), t12327, SITE(7947)); t12327; });
(void)({ const Value t12328 = c2_14818; ({ const Value t12329[] = {word5_14827, Value(0.0), Value(0.0)}; invoke(t12328, NM(33), SITE(7948), t12329, uint32_t(3)); }); });
}
}
(void)({ const Value t12330 = c2_14818; invoke(t12330, NM(40), SITE(7949), nullptr, uint32_t(0)); });
return undefined;
}
// function 51823
Value w912(const Call& c) { (void)c;     Value e_14945 = c[0]; 
return Value((!equal(element(e_14945, 0.0), TX(766)) && !equal(element(e_14945, 0.0), TX(185))));
}
// look 52340
Value f920(Value o_15001, Value U2_15002, Value mid6_15003, Value things21_15004, Value far8_15005, double back6_15006, Value tightest_15007, Value rec_15008, Value thin4_15009) { Globals& G = *now_; if (missing(far8_15005)) far8_15005 = Value(60.0); if (missing(back6_15006)) back6_15006 = 0.0; if (missing(rec_15008)) rec_15008 = null; if (missing(thin4_15009)) thin4_15009 = Value(false); 
Value q2_15010 = G.probe_1765; Value w_15011 = ({ const Value t12796[] = {o_15001}; call(G.width_1758, undefined, t12796, uint32_t(1)); }); Value me_15012 = made(SHAPE(154), {Value(0.0), Value(0.0), Value((num(get(o_15001, NM(85), SITE(8301))) / 2.0)), Value((num(w_15011) / 2.0)), Value(1.0), Value(0.0)});
Value u0_15014 = ({ const Value t12797 = get(o_15001, NM(125), SITE(8302)); !t12797.none() ? t12797 : get(o_15001, NM(442), SITE(8303)); });
(void)({ const Value t12798 = get(o_15001, NM(103), SITE(8304)); set(q2_15010, NM(103), t12798, SITE(8305)); t12798; });
(void)({ const Value t12799 = u0_15014; set(q2_15010, NM(125), t12799, SITE(8306)); t12799; });
(void)({ const Value t12801 = ({ const Value t12800 = get(o_15001, NM(857), SITE(8307)); truthy(t12800) ? t12800 : Value(0.0); }); set(q2_15010, NM(857), t12801, SITE(8308)); t12801; });
if (truthy(back6_15006)) {
(void)f919(q2_15010, u0_15014, Value((-back6_15006)), Value(1.0), get(o_15001, NM(85), SITE(8309)), undefined, undefined);
}
Value from4_15015 = get(q2_15010, NM(103), SITE(8310));
(void)f921(q2_15010, me_15012, mid6_15003);
Value l_15016 = Value(array());
for (Walk t12802(things21_15004); t12802.next();) { Value t_15020 = t12802.now();
{
if ((({ Value t12804 = add(({ Value t12803 = get(get(t_15020, NM(488), SITE(8311)), NM(7), SITE(8312)); add(t12803, get(get(t_15020, NM(488), SITE(8313)), NM(60), SITE(8314))); }), Value(1.0)); less(t12804, Value(((num(from4_15015) - (num(get(o_15001, NM(85), SITE(8315))) / 2.0)) - 0.5)), 0); }) || ({ double t12807 = ({ Value t12805 = get(get(t_15020, NM(488), SITE(8316)), NM(7), SITE(8317)); (num(t12805) - num(get(get(t_15020, NM(488), SITE(8318)), NM(60), SITE(8319)))); }); less(Value(t12807), ({ Value t12806 = add(from4_15015, far8_15005); add(t12806, get(o_15001, NM(85), SITE(8320))); }), 1); }))) {
continue;
}
for (Walk t12808((truthy(get(t_15020, NM(211), SITE(8324))) ? (truthy(({ const bool t12813 = less(({ const Value t12812 = get(o_15001, NM(858), SITE(8322)); truthy(t12812) ? t12812 : get(o_15001, NM(859), SITE(8323)); }), Value(7.0), 1); t12813 ? Value(t12813) : thin4_15009; })) ? ({ const Value t12810 = G.SOFT3_1764; ({ const Value t12811[] = {Value(1.0)}; invoke(t12810, NM(74), SITE(8321), t12811, uint32_t(1)); }); }) : G.SOFT3_1764) : (truthy(thin4_15009) ? G.THIN3_1762 : G.HARD2_1763))); t12808.next();) { const Value t12809 = listOf(t12808.now()); Value m3_15021 = element(t12809, 0.0); Value n3_15022 = element(t12809, 1.0);
if (!f918(me_15012, get(t_15020, NM(488), SITE(8325)), m3_15021, n3_15022)) {
{
(void)({ const Value t12814 = l_15016; ({ const Value t12815[] = {listed({t_15020, m3_15021, n3_15022})}; invoke(t12814, NM(2), SITE(8326), t12815, uint32_t(1)); }); });
break;
}
}
}
}
}
double gone2_15017 = 0.0; Value done2_15018 = undefined;
if (truthy(rec_15008)) {
(void)({ const Value t12816 = rec_15008; ({ const Value t12817[] = {made(SHAPE(155), {({ Obj* t12818 = object(1); copyInto(t12818, me_15012); Value{t12818}; }), Value(0.0)})}; invoke(t12816, NM(2), SITE(8327), t12817, uint32_t(1)); }); });
}
while (less(Value(gone2_15017), far8_15005, 0)) {
{
double ds_15023 = ((gone2_15017 < 12.0) ? 0.15 : ((gone2_15017 < 20.0) ? 0.4 : 1.0));
(void)({ Value t12821 = ({ const Value t12819[] = {Value(1.5), get(o_15001, NM(296), SITE(8328))}; call(G.max2_1739, undefined, t12819, uint32_t(2)); }); Value t12822 = get(o_15001, NM(85), SITE(8329)); f919(q2_15010, U2_15002, Value(ds_15023), t12821, t12822, ({ const Value t12820 = get(o_15001, NM(211), SITE(8330)); truthy(t12820) ? t12820 : Value(2.5); }), tightest_15007); });
(void)(gone2_15017 = (gone2_15017 + ds_15023));
(void)f921(q2_15010, me_15012, mid6_15003);
for (Walk t12823(l_15016); t12823.next();) { const Value t12824 = listOf(t12823.now()); Value t_15024 = element(t12824, 0.0); Value m3_15025 = element(t12824, 1.0); Value n3_15026 = element(t12824, 2.0);
if (f918(me_15012, get(t_15024, NM(488), SITE(8331)), m3_15025, n3_15026)) {
return made(SHAPE(156), {Value((gone2_15017 - ds_15023)), t_15024, get(q2_15010, NM(125), SITE(8332)), U2_15002, done2_15018, get(q2_15010, NM(103), SITE(8333))});
}
}
if (({ Value t12825 = done2_15018; equal(t12825, ({ 0.0; undefined; })); })) {
{
if (truthy(({ const Value t12829 = rec_15008; !truthy(t12829) ? t12829 : Value(({ double t12828 = gone2_15017; less(Value(t12828), add(get(({ const Value t12826 = rec_15008; ({ const Value t12827[] = {Value((-1.0))}; invoke(t12826, NM(81), SITE(8334), t12827, uint32_t(1)); }); }), NM(81), SITE(8335)), Value(0.7)), 1); })); }))) {
(void)({ const Value t12830 = rec_15008; ({ const Value t12831[] = {made(SHAPE(155), {({ Obj* t12832 = object(1); copyInto(t12832, me_15012); Value{t12832}; }), Value(gone2_15017)})}; invoke(t12830, NM(2), SITE(8336), t12831, uint32_t(1)); }); });
}
if (truthy(({ const Value t12833[] = {Value((num(get(q2_15010, NM(125), SITE(8337))) - num(U2_15002))), get(q2_15010, NM(857), SITE(8338))}; call(G.inLane_1766, undefined, t12833, uint32_t(2)); }))) {
{
(void)(done2_15018 = Value(gone2_15017));
if (truthy(rec_15008)) {
{
(void)({ const Value t12834 = rec_15008; ({ const Value t12835[] = {made(SHAPE(155), {({ Obj* t12836 = object(1); copyInto(t12836, me_15012); Value{t12836}; }), Value(gone2_15017)})}; invoke(t12834, NM(2), SITE(8339), t12835, uint32_t(1)); }); });
(void)({ const Value t12837 = get(q2_15010, NM(103), SITE(8340)); set(rec_15008, NM(101), t12837, SITE(8341)); t12837; });
}
}
}
}
}
}
}
}
return made(SHAPE(156), {far8_15005, null, get(q2_15010, NM(125), SITE(8342)), U2_15002, done2_15018, get(q2_15010, NM(103), SITE(8343))});
}
// function 57735
Value w966(const Call& c) { (void)c;   const bool big4_15431 = truthy(c.fn->held_()[0]); const Value l_15479 = c.fn->held_()[1]; const double w_15425 = num(c.fn->held_()[2]); const Value line10_15428 = c.fn->held_()[3]; const Value c2_15418 = c.fn->held_()[4]; const Value cols3_15480 = c.fn->held_()[5];   
if (big4_15431) {
{
(void)f964(({ const Value t13826 = l_15479; ({ const Value t13827[] = {Value(function(w967, "", 1, {}, 2))}; invoke(t13826, NM(70), SITE(9024), t13827, uint32_t(1)); }); }), (1.3 * w_15425), 0.0, c2_15418);
(void)({ const Value t13828 = line10_15428; set(c2_15418, NM(27), t13828, SITE(9025)); t13828; });
(void)({ const Value t13829 = c2_15418; invoke(t13829, NM(204), SITE(9026), nullptr, uint32_t(0)); });
}
}
for (Walk t13830(cols3_15480); t13830.next();) { Value q2_15495 = t13830.now();
{
(void)f964(({ const Value t13831 = l_15479; ({ const Value t13832[] = {Value(function(w968, "", 1, {q2_15495}, 2))}; invoke(t13831, NM(70), SITE(9027), t13832, uint32_t(1)); }); }), 0.0, (1.1 * w_15425), c2_15418);
(void)({ const Value t13833 = q2_15495; set(c2_15418, NM(27), t13833, SITE(9028)); t13833; });
(void)({ const Value t13834 = c2_15418; invoke(t13834, NM(204), SITE(9029), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 57841
Value w980(const Call& c) { (void)c;     Value q2_15535 = c[0]; 
return element(q2_15535, 0.0);
}
// cone 58246
Value w1004(const Call& c) { (void)c;   const Value area6_15589 = c.fn->held_()[0]; const Value x_15594 = c.fn->held_()[1]; const Value y_15595 = c.fn->held_()[2]; const Value tint4_15586 = c.fn->held_()[3]; const Value disc2_15590 = c.fn->held_()[4]; const Value o_15592 = c.fn->held_()[5];   
(void)({ const Value t14314[] = {listed({listed({Value((num(x_15594) - 0.03)), add(y_15595, Value(0.06))}), listed({add(x_15594, Value(0.045)), add(y_15595, Value(0.06))}), listed({add(x_15594, Value(0.008)), Value((num(y_15595) - 0.08))})}), ({ const Value t14315[] = {TX(812)}; call(tint4_15586, undefined, t14315, uint32_t(1)); })}; call(area6_15589, undefined, t14314, uint32_t(2)); });
(void)({ const Value t14316[] = {add(x_15594, Value(0.008)), add(y_15595, Value(0.1)), Value(0.055), ({ const Value t14317[] = {({ const Value t14318 = get(o_15592, NM(792), SITE(9357)); truthy(t14318) ? t14318 : TX(813); })}; call(tint4_15586, undefined, t14317, uint32_t(1)); })}; call(disc2_15590, undefined, t14316, uint32_t(4)); });
return undefined;
}
// function 61737
Value w1190(const Call& c) { (void)c;     Value u_16652 = c[0]; 
return Value(!equal(get(u_16652, NM(152), SITE(11669)), TX(1092)));
}
// function 62028
Value w1201(const Call& c) { (void)c;     Value v_16731 = c[0]; 
return Value((num(v_16731) * 0.86));
}
// function 62715
Value w1232(const Call& c) { (void)c;   const Value c2_16846 = c.fn->held_()[0];  const Value t19111 = listOf(c[0]); Value x_16898 = element(t19111, 0.0); Value u_16899 = element(t19111, 1.0); Value e_16900 = c[1]; 
return ({ const Value t19112 = c2_16846; const Value t19113 = element(t19112, (truthy(e_16900) ? TX(257) : TX(258))); ({ const Value t19114[] = {x_16898, u_16899}; call(t19113, t19112, t19114, uint32_t(2)); }); });
}
// shade4 63894
Value f1334(Value B14_17438, Value look7_17439, Value P15_17440, Value x_17441, double front7_17442) { Globals& G = *now_; 
for (Walk t20198((truthy(front7_17442) ? listed({Value((-1.75)), Value(1.75)}) : listed({Value((-1.6)), Value(1.6)}))); t20198.next();) { Value q2_17443 = t20198.now();
(void)({ const Value t20199 = B14_17438; ({ const Value t20200[] = {Value((num(add(x_17441, q2_17443)) - 0.05)), Value(0.0), Value(0.1), Value(2.4), ({ const Value t20201[] = {({ const Value t20202 = get(look7_17439, NM(53), SITE(12854)); ({ const Value t20203[] = {Value(function(w1335, "", 1, {}, 2))}; invoke(t20202, NM(16), SITE(12855), t20203, uint32_t(1)); }); })}; call(P15_17440, undefined, t20201, uint32_t(1)); })}; invoke(t20199, NM(120), SITE(12856), t20200, uint32_t(5)); }); });
}
if (!truthy(front7_17442)) {
return undefined;
}
(void)({ const Value t20204[] = {B14_17438, ({ Obj* t20205 = object(2); copyInto(t20205, look7_17439); t20205->put(NM(83), get(look7_17439, NM(239), SITE(12857))); Value{t20205}; }), P15_17440, Value((num(x_17441) - 1.8)), add(x_17441, Value(1.8)), Value(2.4), Value((equal(get(look7_17439, NM(239), SITE(12858)), TX(1116)) ? 1.05 : 0.7))}; call(G.lid4_2147, undefined, t20204, uint32_t(7)); });
return undefined;
}
// function 65231
Value w1529(const Call& c) { (void)c;   const Value S44_17876 = c.fn->held_()[0];  Value a2_17878 = c[0]; Value i_17879 = c[1]; 
return ({ const Value t22866 = a2_17878; ({ const Value t22867[] = {({ Value t22868 = get(S44_17876, NM(7), SITE(14536)); add(t22868, Value((0.8 * (num(i_17879) - 1.0)))); }), get(S44_17876, NM(522), SITE(14537))}; invoke(t22866, NM(1136), SITE(14538), t22867, uint32_t(2)); }); });
}
// function 65909
static Sleeper g1619(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18079 = c[0]; 
Value v_18080 = (co_await Each{({ const Value t24289 = S44_18079; ({ const Value t24290[] = {made(SHAPE(319), {TX(1565)})}; invoke(t24289, NM(1146), SITE(15493), t24290, uint32_t(1)); }); })});
if (!truthy(v_18080)) {
co_return undefined;
}
Value a2_18081 = ({ const Value t24291 = v_18080; ({ const Value t24292[] = {TX(1135)}; invoke(t24291, NM(143), SITE(15494), t24292, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24293 = a2_18081; ({ const Value t24294[] = {add(get(v_18080, NM(158), SITE(15495)), Value(0.5)), get(v_18080, NM(271), SITE(15496))}; invoke(t24293, NM(1136), SITE(15497), t24294, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24295 = a2_18081; ({ const Value t24296[] = {TX(490), Value(12.0), made(SHAPE(299), {TX(1539), Value((-1.0))})}; invoke(t24295, NM(1140), SITE(15498), t24296, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24297 = a2_18081; ({ const Value t24298[] = {({ const Value t24299[] = {S44_18079}; call(G.door_2159, undefined, t24299, uint32_t(1)); }), get(G.Z_2175, NM(568), SITE(15499))}; invoke(t24297, NM(1136), SITE(15500), t24298, uint32_t(2)); }); })});
(void)({ const Value t24300 = S44_18079; ({ const Value t24301[] = {TX(1593), Value((-20.0)), a2_18081}; invoke(t24300, NM(1122), SITE(15501), t24301, uint32_t(3)); }); });
Value buy2_18082 = ({ const Value t24302 = S44_18079; ({ const Value t24303[] = {({ const Value t24304 = a2_18081; ({ const Value t24305[] = {Value(60.0)}; invoke(t24304, NM(606), SITE(15502), t24305, uint32_t(1)); }); })}; invoke(t24302, NM(453), SITE(15503), t24303, uint32_t(1)); }); });
Value t_18083 = ({ const Value t24306 = S44_18079; ({ const Value t24307[] = {({ Obj* t24308 = object(4); copyInto(t24308, ({ const Value t24309 = S44_18079; ({ const Value t24310[] = {TX(1594)}; invoke(t24309, NM(425), SITE(15504), t24310, uint32_t(1)); }); })); t24308->put(NM(912), Value(0.0)); t24308->put(NM(297), Value(1.0)); t24308->put(NM(597), TX(1600)); Value{t24308}; }), TX(13)}; invoke(t24306, NM(1138), SITE(15505), t24307, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24311 = t_18083; ({ const Value t24312[] = {Value((num(get(v_18080, NM(158), SITE(15506))) - 1.4)), get(v_18080, NM(271), SITE(15507)), made(SHAPE(271), {Value(1.0)})}; invoke(t24311, NM(1136), SITE(15508), t24312, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24313 = t_18083; ({ const Value t24314[] = {TX(637), Value(1.6), made(SHAPE(273), {Value((-1.0))})}; invoke(t24313, NM(1140), SITE(15509), t24314, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24315 = t_18083; ({ const Value t24316[] = {TX(117), Value(1.4), made(SHAPE(273), {Value(1.0)})}; invoke(t24315, NM(1140), SITE(15510), t24316, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24317 = v_18080; ({ const Value t24318[] = {t_18083}; invoke(t24317, NM(1147), SITE(15511), t24318, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24319 = S44_18079; ({ const Value t24320[] = {Value(0.6)}; invoke(t24319, NM(859), SITE(15512), t24320, uint32_t(1)); }); })});
(void)({ const Value t24321 = v_18080; invoke(t24321, NM(1148), SITE(15513), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24322 = S44_18079; ({ const Value t24323[] = {Value(1.1)}; invoke(t24322, NM(859), SITE(15514), t24323, uint32_t(1)); }); })});
(void)({ const Value t24324 = S44_18079; ({ const Value t24325[] = {TX(1601), Value((-12.0)), v_18080}; invoke(t24324, NM(1122), SITE(15515), t24325, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24326 = S44_18079; ({ const Value t24327[] = {Value(1.0)}; invoke(t24326, NM(859), SITE(15516), t24327, uint32_t(1)); }); })});
(void)({ const Value t24328 = v_18080; invoke(t24328, NM(1170), SITE(15517), nullptr, uint32_t(0)); });
(void)({ const bool t24329 = true; set(buy2_18082, NM(862), Value(t24329), SITE(15518)); t24329; });
Value LR_18084 = get(get(S44_18079, NM(1093), SITE(15519)), NM(647), SITE(15520));
if (truthy(LR_18084)) {
(void)({ const Value t24332 = ({ const Value t24330 = get(LR_18084, NM(779), SITE(15521)); ({ const Value t24331[] = {Value(function(w1620, "", 1, {a2_18081}, 2))}; invoke(t24330, NM(70), SITE(15522), t24331, uint32_t(1)); }); }); set(LR_18084, NM(779), t24332, SITE(15523)); t24332; });
}
(void)({ const bool t24333 = false; set(a2_18081, NM(1167), Value(t24333), SITE(15524)); t24333; });
(void)({ const Value t24334 = ({ 0.0; undefined; }); set(a2_18081, NM(84), t24334, SITE(15525)); t24334; });
(void)({ const double t24335 = 0.0; set(a2_18081, NM(788), Value(t24335), SITE(15526)); t24335; });
if (!truthy(get(a2_18081, NM(638), SITE(15527)))) {
{
(void)({ const Value t24337 = ({ const Value t24336[] = {S44_18079}; call(G.door_2159, undefined, t24336, uint32_t(1)); }); set(a2_18081, NM(7), t24337, SITE(15528)); t24337; });
(void)({ const Value t24338 = get(G.Z_2175, NM(784), SITE(15529)); set(a2_18081, NM(522), t24338, SITE(15530)); t24338; });
}
}
(void)({ const Value t24339 = S44_18079; ({ const Value t24340[] = {TX(1510), Value((-8.0)), a2_18081}; invoke(t24339, NM(1122), SITE(15531), t24340, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24341 = a2_18081; ({ const Value t24342[] = {add(({ const Value t24343[] = {S44_18079}; call(G.door_2159, undefined, t24343, uint32_t(1)); }), Value(5.0)), get(G.Z_2175, NM(784), SITE(15532)), made(SHAPE(282), {Value(true)})}; invoke(t24341, NM(1136), SITE(15533), t24342, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24344 = a2_18081; ({ const Value t24345[] = {TX(1386), Value(2.5)}; invoke(t24344, NM(1140), SITE(15534), t24345, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24346 = a2_18081; ({ const Value t24347[] = {TX(1383), Value(2.4)}; invoke(t24346, NM(1140), SITE(15535), t24347, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24348 = a2_18081; ({ const Value t24349[] = {TX(1187), Value(6.0), made(SHAPE(182), {TX(636)})}; invoke(t24348, NM(1140), SITE(15536), t24349, uint32_t(3)); }); })});
Value c2_18085 = ({ const Value t24354 = ({ const Value t24350 = S44_18079; ({ const Value t24351[] = {Value(0.7)}; invoke(t24350, NM(124), SITE(15537), t24351, uint32_t(1)); }); }); !truthy(t24354) ? t24354 : (co_await Each{({ const Value t24352[] = {S44_18079, Value((num(({ const Value t24353[] = {S44_18079}; call(G.door_2159, undefined, t24353, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_7543, undefined, t24352, uint32_t(3)); })}); });
if (truthy(c2_18085)) {
{
Value p_18087 = ({ const Value t24355 = c2_18085; ({ const Value t24356[] = {({ const Value t24357 = S44_18079; invoke(t24357, NM(1168), SITE(15538), nullptr, uint32_t(0)); })}; invoke(t24355, NM(143), SITE(15539), t24356, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24358 = S44_18079; ({ const Value t24359[] = {({ const Value t24360 = p_18087; ({ const Value t24361[] = {Value((num(get(a2_18081, NM(7), SITE(15540))) - 0.9)), get(G.Z_2175, NM(784), SITE(15541)), made(SHAPE(282), {Value(true)})}; invoke(t24360, NM(1136), SITE(15542), t24361, uint32_t(3)); }); }), ({ const Value t24362 = a2_18081; ({ const Value t24363[] = {TX(1213), Value(3.0)}; invoke(t24362, NM(1140), SITE(15543), t24363, uint32_t(2)); }); })}; invoke(t24358, NM(292), SITE(15544), t24359, uint32_t(2)); }); })});
(void)({ const double t24364 = (-1.0); set(a2_18081, NM(370), Value(t24364), SITE(15545)); t24364; });
(void)(co_await Each{({ const Value t24365 = S44_18079; ({ const Value t24366[] = {({ const Value t24367 = p_18087; ({ const Value t24368[] = {TX(1380), Value(6.0), made(SHAPE(299), {TX(1143), Value(1.0)})}; invoke(t24367, NM(1140), SITE(15546), t24368, uint32_t(3)); }); }), ({ const Value t24369 = a2_18081; ({ const Value t24370[] = {TX(1383), Value(6.0)}; invoke(t24369, NM(1140), SITE(15547), t24370, uint32_t(2)); }); })}; invoke(t24365, NM(292), SITE(15548), t24366, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24371 = a2_18081; ({ const Value t24372[] = {TX(929), Value(2.0), made(SHAPE(273), {Value(1.0)})}; invoke(t24371, NM(1140), SITE(15549), t24372, uint32_t(3)); }); })});
(void)({ const Value t24373 = S44_18079; ({ const Value t24374[] = {({ const Value t24375 = Value(function(w1621, "", 0, {a2_18081, c2_18085}, 0)); call(t24375, undefined, nullptr, uint32_t(0)); })}; invoke(t24373, NM(453), SITE(15550), t24374, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24376 = c2_18085; ({ const Value t24377[] = {p_18087}; invoke(t24376, NM(1147), SITE(15551), t24377, uint32_t(1)); }); })});
(void)({ const Value t24378 = c2_18085; invoke(t24378, NM(1148), SITE(15552), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24379 = S44_18079; ({ const Value t24380[] = {Value(2.0)}; invoke(t24379, NM(859), SITE(15553), t24380, uint32_t(1)); }); })});
(void)({ const Value t24381 = S44_18079; ({ const Value t24382[] = {TX(1189), Value((-10.0)), c2_18085}; invoke(t24381, NM(1122), SITE(15554), t24382, uint32_t(3)); }); });
(void)({ const Value t24383 = c2_18085; invoke(t24383, NM(1170), SITE(15555), nullptr, uint32_t(0)); });
}
} else {
(void)(co_await Each{({ const Value t24384 = a2_18081; ({ const Value t24385[] = {Value(1.0)}; invoke(t24384, NM(143), SITE(15556), t24385, uint32_t(1)); }); })});
}
co_return undefined;
}
Value w1619(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1619(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66477
Value w1672(const Call& c) { (void)c;     Value a2_18200 = c[0]; 
return get(a2_18200, NM(1144), SITE(16340));
}
// function 66842
Value w1714(const Call& c) { (void)c;     Value a2_18314 = c[0]; Value i_18315 = c[1]; 
return Value(({ const double t26148 = (truthy(i_18315) ? (-1.0) : 1.0); set(a2_18314, NM(370), Value(t26148), SITE(16737)); t26148; }));
}
// function 67264
Value w1765(const Call& c) { (void)c;   const Value S44_18446 = c.fn->held_()[0];  Value a2_18454 = c[0]; Value i_18455 = c[1]; 
return ({ const Value t27094 = Value(function(w1766, "", 0, {a2_18454, S44_18446, i_18455}, 0)); call(t27094, undefined, nullptr, uint32_t(0)); });
}
// pee 67780
static Sleeper g1820(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18633 = c[0]; Value d_18634 = c[1]; Value t28175 = c[2]; if (t28175.undef()) t28175 = ({ const Value t28176 = S44_18633; ({ const Value t28177[] = {Value(0.4)}; invoke(t28176, NM(124), SITE(18047), t28177, uint32_t(1)); }); }); Value girl_18635 = t28175; 
(void)({ const bool t28178 = true; set(d_18634, NM(1141), Value(t28178), SITE(18048)); t28178; });
if (truthy(girl_18635)) {
(void)({ const double t28179 = 0.8; set(d_18634, NM(1007), Value(t28179), SITE(18049)); t28179; });
} else {
(void)({ const bool t28180 = true; set(d_18634, NM(1187), Value(t28180), SITE(18050)); t28180; });
}
(void)({ const Value t28181 = S44_18633; ({ const Value t28182[] = {TX(1661), Value((-30.0)), d_18634, Value(0.4)}; invoke(t28181, NM(1122), SITE(18051), t28182, uint32_t(4)); }); });
Value secs2_18636 = ({ const Value t28183 = S44_18633; ({ const Value t28184[] = {Value(2.2), Value(5.0)}; invoke(t28183, NM(126), SITE(18052), t28184, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t28185 = S44_18633; ({ const Value t28186[] = {Value((num(secs2_18636) * 0.4))}; invoke(t28185, NM(859), SITE(18053), t28186, uint32_t(1)); }); })});
(void)({ const Value t28187 = S44_18633; ({ const Value t28188[] = {TX(1453), Value(({ Value t28189 = get(d_18634, NM(7), SITE(18054)); (num(t28189) - (num(get(d_18634, NM(370), SITE(18055))) * 0.3)); })), add(get(d_18634, NM(522), SITE(18056)), Value(0.05)), Value(90.0), made(SHAPE(287), {({ const Value t28190 = S44_18633; ({ const Value t28191[] = {Value(0.18), Value(0.4)}; invoke(t28190, NM(126), SITE(18057), t28191, uint32_t(2)); }); })})}; invoke(t28187, NM(1149), SITE(18058), t28188, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t28192 = S44_18633; ({ const Value t28193[] = {Value((num(secs2_18636) * 0.6))}; invoke(t28192, NM(859), SITE(18059), t28193, uint32_t(1)); }); })});
(void)({ const double t28194 = 0.0; set(d_18634, NM(1007), Value(t28194), SITE(18060)); t28194; });
(void)({ const bool t28195 = false; set(d_18634, NM(1187), Value(t28195), SITE(18061)); t28195; });
(void)({ const bool t28196 = false; set(d_18634, NM(1141), Value(t28196), SITE(18062)); t28196; });
co_return undefined;
}
Value w1820(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1820(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69463
static Sleeper g1899(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18884 = c[0]; 
Value a2_18885 = ({ const Value t29633 = S44_18884; ({ const Value t29634[] = {TX(1403), TX(13)}; invoke(t29633, NM(1138), SITE(19009), t29634, uint32_t(2)); }); }); Value b_18886 = ({ const Value t29635 = S44_18884; ({ const Value t29636[] = {TX(1122), TX(13)}; invoke(t29635, NM(1138), SITE(19010), t29636, uint32_t(2)); }); }); Value c2_18887 = ({ const Value t29637 = S44_18884; ({ const Value t29638[] = {TX(1370), null, made(SHAPE(288), {add(element(get(S44_18884, NM(545), SITE(19011)), 1.0), Value(1.0)), get(S44_18884, NM(522), SITE(19012))})}; invoke(t29637, NM(1139), SITE(19013), t29638, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29639 = S44_18884; ({ const Value t29640[] = {({ const Value t29641 = a2_18885; ({ const Value t29642[] = {Value((num(get(S44_18884, NM(7), SITE(19014))) - 0.8)), get(S44_18884, NM(522), SITE(19015))}; invoke(t29641, NM(1136), SITE(19016), t29642, uint32_t(2)); }); }), ({ const Value t29643 = b_18886; ({ const Value t29644[] = {Value((num(get(S44_18884, NM(7), SITE(19017))) - 1.9)), get(S44_18884, NM(522), SITE(19018))}; invoke(t29643, NM(1136), SITE(19019), t29644, uint32_t(2)); }); })}; invoke(t29639, NM(292), SITE(19020), t29640, uint32_t(2)); }); })});
(void)({ const double t29646 = ({ const double t29645 = 1.0; set(b_18886, NM(370), Value(t29645), SITE(19021)); t29645; }); set(a2_18885, NM(370), Value(t29646), SITE(19022)); t29646; });
(void)({ const double t29647 = (-1.0); set(c2_18887, NM(370), Value(t29647), SITE(19023)); t29647; });
(void)(co_await Each{({ const Value t29648 = c2_18887; ({ const Value t29649[] = {add(get(S44_18884, NM(7), SITE(19024)), Value(1.6)), get(S44_18884, NM(522), SITE(19025)), made(SHAPE(271), {Value(1.0)})}; invoke(t29648, NM(1136), SITE(19026), t29649, uint32_t(3)); }); })});
double t_18888 = 0.0;
Value x02_18889 = get(c2_18887, NM(7), SITE(19027));
while ((t_18888 < 1.0)) {
{
(void)(t_18888 = Jmin(1.0, ({ double t29650 = t_18888; (t29650 + (num((co_await Rest{undefined})) / 2.6)); })));
(void)({ const double t29651 = (num(x02_18889) - (1.7 * t_18888)); set(c2_18887, NM(7), Value(t29651), SITE(19028)); t29651; });
(void)({ const double t29653 = ({ double t29652 = ((4.0 * 1.35) * t_18888); (t29652 * (1.0 - t_18888)); }); set(c2_18887, NM(145), Value(t29653), SITE(19029)); t29653; });
}
}
(void)({ const double t29654 = 0.0; set(c2_18887, NM(145), Value(t29654), SITE(19030)); t29654; });
(void)({ const Value t29655 = S44_18884; ({ const Value t29656[] = {TX(1444), Value((-22.0)), b_18886}; invoke(t29655, NM(1122), SITE(19031), t29656, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29657 = S44_18884; ({ const Value t29658[] = {({ const Value t29659 = a2_18885; ({ const Value t29660[] = {TX(1432), Value(2.0)}; invoke(t29659, NM(1140), SITE(19032), t29660, uint32_t(2)); }); }), ({ const Value t29661 = b_18886; ({ const Value t29662[] = {TX(1386), Value(2.0)}; invoke(t29661, NM(1140), SITE(19033), t29662, uint32_t(2)); }); })}; invoke(t29657, NM(292), SITE(19034), t29658, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29663 = a2_18885; ({ const Value t29664[] = {TX(1239), Value(4.0)}; invoke(t29663, NM(1140), SITE(19035), t29664, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29665 = S44_18884; ({ const Value t29666[] = {({ const Value t29667 = c2_18887; ({ const Value t29668[] = {Value((num(element(get(S44_18884, NM(545), SITE(19036)), 0.0)) - 2.0)), get(S44_18884, NM(522), SITE(19037)), made(SHAPE(271), {Value(2.0)})}; invoke(t29667, NM(1136), SITE(19038), t29668, uint32_t(3)); }); }), ({ const Value t29669 = Value(function(w1900, "", 0, {S44_18884, a2_18885}, 0)); call(t29669, undefined, nullptr, uint32_t(0)); }), ({ const Value t29670 = Value(function(w1901, "", 0, {S44_18884, b_18886}, 0)); call(t29670, undefined, nullptr, uint32_t(0)); })}; invoke(t29665, NM(292), SITE(19039), t29666, uint32_t(3)); }); })});
(void)({ const bool t29671 = true; set(c2_18887, NM(1144), Value(t29671), SITE(19040)); t29671; });
co_return undefined;
}
Value w1899(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1899(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 80388
Value w2207(const Call& c) { (void)c;   const Value blind_21355 = c.fn->held_()[0];  Value q2_21462 = c[0]; Value i_21463 = c[1]; 
return ({ const bool t34682 = (f2202(q2_21462) && !f2200(q2_21462)); !t34682 ? Value(t34682) : element(blind_21355, i_21463); });
}
// function 81014
Value w2251(const Call& c) { Globals& G = *now_; (void)c;   const double b_21883 = num(c.fn->held_()[0]);  Value u_21887 = c[0]; 
double o_21888 = (({ double t35525 = Jround(({ Value t35524 = ({ const Value t35523[] = {u_21887}; call(G.clamp4_264, undefined, t35523, uint32_t(1)); }); (num(t35524) * (G.TX_2609 - 1.0)); })); (t35525 * num(G.NV_2583)); }) * 3.0);
return ({ Value t35526 = f2246(o_21888, Value(0.8), undefined); f2250(t35526, f2246(o_21888, Value(13.0), undefined), b_21883); });
}
// still13 83387
Value f2323(double X_22842, double G23_22822, Value way4_22815, Value R6_22771, Box* land3_22205, double n3_22761, Box* f3_22208, double dx_22763, Value z_22762, Value z2_22778, Value R22_22780, double dx2_22779, Value world_22189) { Globals& G = *now_; 
return ({ const Value t38196[] = {Value(({ double t38203 = ((({ Value t38197 = f2318((X_22842 + G23_22822), R22_22780, land3_22205, n3_22761, f3_22208, dx2_22779, world_22189); (num(t38197) - num(f2318((X_22842 - G23_22822), R22_22780, land3_22205, n3_22761, f3_22208, dx2_22779, world_22189))); }) / (2.0 * G23_22822)) * num(way4_22815)); Jmax(t38203, ({ double t38202 = ({ Value t38201 = ({ Value t38200 = get(R6_22771, NM(140), SITE(24431)); element(t38200, ({ const Value t38198 = land3_22205->v; ({ const Value t38199[] = {Value(n3_22761), f3_22208->v, Value(Jround((X_22842 / dx_22763)))}; invoke(t38198, NM(1502), SITE(24432), t38199, uint32_t(3)); }); })); }); (num(t38201) - num(f2318(X_22842, R22_22780, land3_22205, n3_22761, f3_22208, dx2_22779, world_22189))); }); (t38202 / Jmax(4.0, (num(z_22762) - num(z2_22778)))); })); })), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t38196, uint32_t(3)); });
}
// shimmer 83832
Value f2362(double n3_23150, Value z_23151, double N8_23152, Value x02_23153, Box* here3_22215, Box* sunEl_22227, Box* L5_22245, Box* c2_22187, Box* s2_22210, Value world_22189, Box* PX_22223, Box* SP_22290, Box* Y_22355, Box* time_22202, Box* yh_22220, Box* carX_22218, Box* f3_22208, Box* dz_22200) { Globals& G = *now_; 
double hot4_23154 = ({ double t38820 = ({ Value t38819 = ({ const Value t38817[] = {get(here3_22215->v, NM(608), SITE(24719)), Value(17.0), Value(27.0)}; call(G.ease_267, undefined, t38817, uint32_t(3)); }); (num(t38819) * num(({ const Value t38818[] = {sunEl_22227->v, Value(12.0), Value(30.0)}; call(G.ease_267, undefined, t38818, uint32_t(3)); }))); }); (t38820 * (1.0 - num(get(here3_22215->v, NM(551), SITE(24720))))); });
if ((hot4_23154 < 0.05)) {
return undefined;
}
(void)({ Value t38824 = c2_22187->v; ({ const Value t38823 = ({ const Value t38821[] = {({ const Value t38822[] = {get(L5_22245->v, NM(506), SITE(24721)), G.WHITE10_2655, Value(0.15)}; call(G.mixc3_2579, undefined, t38822, uint32_t(3)); }), Value((0.75 * hot4_23154))}; call(G.css2_2578, undefined, t38821, uint32_t(2)); }); set(t38824, NM(27), t38823, SITE(24722)); t38823; }); });
(void)({ const Value t38825 = c2_22187->v; invoke(t38825, NM(119), SITE(24723), nullptr, uint32_t(0)); });
{ double i_23155 = 0.0;
for (; (i_23155 < 9.0); (i_23155 = (i_23155 + 1.0))) {
{
double gap3_23156 = ((330.0 * num(z_23151)) / 1800.0); double j_23157 = (({ double t38827 = std::floor((num(s2_22210->v) / gap3_23156)); (t38827 + i_23155); }) - 4.0);
if (less(({ const Value t38828[] = {get(world_22189, NM(516), SITE(24724)), Value(875.0), Value(j_23157), Value(n3_23150)}; call(G.hash_268, undefined, t38828, uint32_t(4)); }), Value(0.35), 0)) {
continue;
}
Value x_23158 = f2592(Value((num(add(Value(j_23157), ({ const Value t38829[] = {get(world_22189, NM(516), SITE(24725)), Value(876.0), Value(j_23157), Value(n3_23150)}; call(G.hash_268, undefined, t38829, uint32_t(4)); }))) * gap3_23156)), z_23151, carX_22218, s2_22210, f3_22208, dz_22200); double q2_23159 = Jround(({ double t38830 = (num(x_23158) - num(x02_23153)); (t38830 / num(SP_22290->v)); }));
if (((q2_23159 < 1.0) || (q2_23159 > (N8_23152 - 2.0)))) {
continue;
}
double W9_23160 = (26.0 + (50.0 * num(({ const Value t38831[] = {get(world_22189, NM(516), SITE(24726)), Value(877.0), Value(j_23157)}; call(G.hash_268, undefined, t38831, uint32_t(3)); })))); Value y_23161 = add(element(Y_22355->v, q2_23159), Value(2.2)); double u_23162 = ((num(time_22202->v) * 5.0) + j_23157);
if (less(y_23161, Value((num(yh_22220->v) - 1.0)), 0)) {
continue;
}
(void)({ const Value t38832 = c2_22187->v; ({ const Value t38833[] = {Value((num(x_23158) - W9_23160)), y_23161}; invoke(t38832, NM(326), SITE(24727), t38833, uint32_t(2)); }); });
{ double e_23163 = 1.0;
for (; (e_23163 <= 12.0); (e_23163 = (e_23163 + 1.0))) {
(void)({ const Value t38835 = c2_22187->v; ({ const Value t38836[] = {Value(({ double t38837 = (num(x_23158) - W9_23160); (t38837 + ((W9_23160 * e_23163) / 6.0)); })), Value((num(y_23161) - ({ double t38838 = std::sin(((e_23163 / 12.0) * M_PI)); (t38838 * (1.3 + (0.5 * std::sin((u_23162 + (e_23163 * 1.9)))))); })))}; invoke(t38835, NM(276), SITE(24728), t38836, uint32_t(2)); }); });
} }
{ double e_23164 = 11.0;
for (; (e_23164 >= 0.0); (e_23164 = (e_23164 - 1.0))) {
(void)({ const Value t38840 = c2_22187->v; ({ const Value t38841[] = {Value(({ double t38842 = (num(x_23158) - W9_23160); (t38842 + ((W9_23160 * e_23164) / 6.0)); })), add(y_23161, Value(({ double t38843 = std::sin(((e_23164 / 12.0) * M_PI)); (t38843 * (0.9 + (0.4 * std::sin(((u_23162 * 1.3) + (e_23164 * 2.3)))))); })))}; invoke(t38840, NM(276), SITE(24729), t38841, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t38844 = c2_22187->v; invoke(t38844, NM(204), SITE(24730), nullptr, uint32_t(0)); });
return undefined;
}
// strip6 85791
Value f2503(double d0_24184, double d1_24185, double a2_24186, Box* c2_22187, double z0_24174, Value z1_24175, Box* frost_22278, Value col_24177, Value q2_24173, Value world_22189, Box* land3_22205, Box* PX_22223, Box* PY_22224, Box* carX_22218, Box* s2_22210, Box* f3_22208, Box* dz_22200, Box* yh_22220, Box* H0_22217, Box* snowy7_22277, Box* white2_22239) { Globals& G = *now_; 
(void)({ const Value t41637 = c2_22187->v; invoke(t41637, NM(119), SITE(26371), nullptr, uint32_t(0)); });
{ double i_24187 = 0.0;
for (; (i_24187 <= 8.0); (i_24187 = (i_24187 + 1.0))) {
(void)({ const Value t41639 = c2_22187->v; const Value t41640 = element(t41639, (truthy(i_24187) ? TX(257) : TX(258))); ({ Arr* t41641 = array(1); spread(t41641, f2502(({ const Value t41642[] = {Value(z0_24174), z1_24175, Value((i_24187 / 8.0))}; call(G.mix3_265, undefined, t41642, uint32_t(3)); }), d0_24184, z0_24174, q2_24173, world_22189, land3_22205, PX_22223, PY_22224, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217)); const Value t41641r = call(t41640, t41639, t41641->a, uint32_t(t41641->n)); keep(t41641); t41641r; }); });
} }
{ double i_24188 = 8.0;
for (; (i_24188 >= 0.0); (i_24188 = (i_24188 - 1.0))) {
(void)({ const Value t41644 = c2_22187->v; ({ Arr* t41645 = array(1); spread(t41645, f2502(({ const Value t41646[] = {Value(z0_24174), z1_24175, Value((i_24188 / 8.0))}; call(G.mix3_265, undefined, t41646, uint32_t(3)); }), d1_24185, z0_24174, q2_24173, world_22189, land3_22205, PX_22223, PY_22224, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217)); const Value t41645r = invoke(t41644, NM(276), SITE(26372), t41645->a, uint32_t(t41645->n)); keep(t41645); t41645r; }); });
} }
(void)({ const Value t41647 = c2_22187->v; invoke(t41647, NM(277), SITE(26373), nullptr, uint32_t(0)); });
(void)({ Value t41650 = c2_22187->v; ({ const Value t41649 = ({ const Value t41648[] = {f2609(col_24177, Value(0.7), snowy7_22277, white2_22239), Value(a2_24186)}; call(G.css2_2578, undefined, t41648, uint32_t(2)); }); set(t41650, NM(27), t41649, SITE(26374)); t41649; }); });
(void)({ const Value t41651 = c2_22187->v; invoke(t41651, NM(204), SITE(26375), nullptr, uint32_t(0)); });
return undefined;
}
// kit5 82312
Value f2615(Value st6_22190, Box* keep4_22299, Box* big4_22292, Box* turn8_22204, Box* sunX_22229, Box* view10_22225, Box* along4_22419, Box* inTunnel_22305, Box* c2_22187, Value box11_22188, Box* right3_22222, Value world_22189, Box* land3_22205, Box* s2_22210, Box* v_22197, Box* vel_22196, Box* f3_22208, Box* k_22207, Box* dz_22200, Box* PX_22223, Box* PY_22224, Box* H0_22217, Box* yh_22220, Box* bot_22221, Box* X0_22323, Box* X1_22324, Box* L5_22245, Box* line10_22284, Box* pale2_22283, Box* white2_22239, Box* here3_22215, Box* here__22243, Box* time_22202, Box* sky3_22226, Box* lamps4_22258, Box* lampK_22255, Box* glare2_22262, Box* thick_22264, Box* win3_22267, Box* hour_22263, Box* dew_22291, Box* doy_22234, Box* sunEl_22227, Box* bare6_22236, Box* autumn2_22235, Box* snow2_22237, Box* ra_22240, Box* rb_22241, Box* rt_22242, Box* RG_22201, Box* now5_22270, Box* own9_22195, Box* len3_22206, Box* water5_22304, Box* seaNow_22313, Box* FARS2_22318, Box* motor_22319, Box* tone3_22288, Box* across4_22371, Box* airy2_22286, Box* frost_22278, Box* dry6_22279, Box* ground9_22281, Box* rock3_22282, Box* smear_22289, Box* ride6_22458, Box* veh_22460, Box* folk4_22412, Box* lives_22408, Box* herd_22416, Box* animal_22414, Box* stroll2_22413, Box* looks_22411, Box* dust2_22417, Box* blinkOn_22418, Box* headlamp_22462, Box* near14_22339, Box* clearOf_22346, Box* kit__22295) { Globals& G = *now_; 
return ({ Value t43311 = kit__22295->v; if (!truthy(t43311)) { t43311 = made(SHAPE(493), {Value(!!truthy(get(st6_22190, NM(1463), SITE(27368)))), keep4_22299->v, big4_22292->v, turn8_22204->v, sunX_22229->v, view10_22225->v, along4_22419->v, inTunnel_22305->v, Value(G.STEP8_2649), c2_22187->v, box11_22188, right3_22222->v, world_22189, land3_22205->v, st6_22190, s2_22210->v, v_22197->v, vel_22196->v, f3_22208->v, k_22207->v, dz_22200->v, PX_22223->v, PY_22224->v, H0_22217->v, yh_22220->v, bot_22221->v, X0_22323->v, X1_22324->v, L5_22245->v, line10_22284->v, pale2_22283->v, white2_22239->v, here3_22215->v, here__22243->v, time_22202->v, sky3_22226->v, lamps4_22258->v, lampK_22255->v, Value(true), glare2_22262->v, thick_22264->v, win3_22267->v, hour_22263->v, dew_22291->v, doy_22234->v, sunEl_22227->v, bare6_22236->v, autumn2_22235->v, snow2_22237->v, ra_22240->v, rb_22241->v, rt_22242->v, RG_22201->v, now5_22270->v, own9_22195->v, len3_22206->v, water5_22304->v, seaNow_22313->v, FARS2_22318->v, motor_22319->v, G.css2_2578, G.mixc3_2579, G.hex5_2577, G.F_31, tone3_22288->v, across4_22371->v, airy2_22286->v, frost_22278->v, dry6_22279->v, ground9_22281->v, rock3_22282->v, smear_22289->v, ({ const Value t43312[] = {line10_22284->v, Value(0.7)}; call(G.css2_2578, undefined, t43312, uint32_t(2)); }), ride6_22458->v, veh_22460->v, folk4_22412->v, lives_22408->v, herd_22416->v, animal_22414->v, stroll2_22413->v, looks_22411->v, dust2_22417->v, blinkOn_22418->v, headlamp_22462->v, near14_22339->v, clearOf_22346->v, world_22189, G.hash_268, G.noise_269, G.clamp4_264, G.mix3_265, G.ease_267, G.SHAPES2_2685, G.poly_2696, G.area4_2695, G.bird_7512, G.beast_7510, G.person_7511, G.sketch_7484, G.WARM11_2654, G.WHITE10_2655, G.LAMP4_2657, G.RED9_2656, G.BLACK8_2658}); kit__22295->v = t43311; } t43311; });
}
// ride4 96487
Value f2952(Value K2_26905, Value q2_26906, double dx_26907, Value d_26908, double v_26909, Value T6_26910, double e_26911) { if (missing(e_26911)) e_26911 = 0.0; 
Value X_26912 = add(get(q2_26906, NM(103), SITE(29809)), Value(dx_26907)); const Value t47168 = listOf(({ const Value t47166 = T6_26910; ({ const Value t47167[] = {X_26912}; invoke(t47166, NM(81), SITE(29810), t47167, uint32_t(1)); }); })); Value x_26913 = element(t47168, 0.0); Value y_26914 = element(t47168, 1.0); Value P15_26915 = ({ Value t47170 = ({ Obj* t47169 = object(3); copyInto(t47169, T6_26910); t47169->put(NM(7), x_26913); t47169->put(NM(8), y_26914); Value{t47169}; }); f419(K2_26905, t47170, made(SHAPE(273), {d_26908})); });
(void)({ const Value t47171 = K2_26905; ({ const Value t47172[] = {TX(2141), X_26912, get(q2_26906, NM(522), SITE(29811)), made(SHAPE(515), {d_26908, Value(((num(get(K2_26905, NM(507), SITE(29812))) * ((v_26909 > 3.0) ? 8.0 : 3.4)) + e_26911)), ({ Value t47173 = listed({TX(2142), TX(1437), TX(2143)}); element(t47173, Jmod(double(i32(num(add(get(q2_26906, NM(532), SITE(29813)), Value(e_26911)))) & i32(3.0)), 3.0)); }), TX(2144)})}; invoke(t47171, NM(1161), SITE(29814), t47172, uint32_t(4)); }); });
(void)({ const Value t47174 = P15_26915; ({ const Value t47175[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value(0.16), Value(1.2)}), listed({Value(0.1), Value(0.9)})})}), listed({Value(70.0), Value(86.0), Value(120.0)}), Value(Jmax(1.8, (0.16 * num(get(T6_26910, NM(302), SITE(29815))))))}; invoke(t47174, NM(210), SITE(29816), t47175, uint32_t(3)); }); });
(void)({ const Value t47176 = P15_26915; ({ const Value t47177[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value((-0.02)), Value(2.2)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_26911) & i32(1.0))), Value(Jmax(2.0, (0.26 * num(get(T6_26910, NM(302), SITE(29817))))))}; invoke(t47176, NM(210), SITE(29818), t47177, uint32_t(3)); }); });
(void)({ const Value t47178 = P15_26915; ({ const Value t47179[] = {listed({listed({listed({Value(0.0), Value(2.1)}), listed({Value(0.3), Value(1.8)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_26911) & i32(1.0))), Value(Jmax(1.4, (0.1 * num(get(T6_26910, NM(302), SITE(29819))))))}; invoke(t47178, NM(210), SITE(29820), t47179, uint32_t(3)); }); });
(void)({ const Value t47180 = P15_26915; ({ const Value t47181[] = {Value(0.02), Value(2.4), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t47180, NM(349), SITE(29821), t47181, uint32_t(5)); }); });
(void)({ const Value t47182 = P15_26915; ({ const Value t47183[] = {listed({listed({Value((-0.3)), Value(2.47)}), listed({Value(0.36), Value(2.47)}), listed({Value(0.16), Value(2.68)}), listed({Value((-0.12)), Value(2.68)})}), element(listed({listed({Value(96.0), Value(76.0), Value(56.0)}), listed({Value(206.0), Value(186.0), Value(140.0)})}), double(i32(e_26911) & i32(1.0)))}; invoke(t47182, NM(487), SITE(29822), t47183, uint32_t(2)); }); });
return undefined;
}
// tinhouse 98101
Value w2993(const Call& c) { Globals& G = *now_; (void)c;     Value K2_27149 = c[0]; Value P15_27150 = c[1]; Value mat5_27151 = c[2]; Value s2_27152 = c[3]; Value t47764 = c[4]; if (t47764.undef()) t47764 = Value(object()); const Value t47765 = t47764; needObject(t47765); Value t47766 = get(t47765, NM(7), SITE(30193)); if (t47766.undef()) t47766 = Value(0.0); Value x_27153 = t47766; Value t47767 = get(t47765, NM(4), SITE(30194)); if (t47767.undef()) t47767 = Value(7.0); Value w_27154 = t47767; Value t47768 = get(t47765, NM(140), SITE(30195)); if (t47768.undef()) t47768 = Value(2.6); Value h4_27155 = t47768; Value t47769 = get(t47765, NM(568), SITE(30196)); if (t47769.undef()) t47769 = ({ Value t47771 = G.STRONG_3112; element(t47771, double(i32((num(({ const Value t47770[] = {s2_27152, Value(1.0)}; call(G.hash_268, undefined, t47770, uint32_t(2)); })) * 9.0)) | i32(0.0))); }); Value wall6_27156 = t47769; Value roof6_27157 = get(t47765, NM(491), SITE(30197)); Value t47772 = get(t47765, NM(66), SITE(30198)); if (t47772.undef()) t47772 = Value(0.0); Value lit8_27158 = t47772; Value t47773 = get(t47765, NM(1669), SITE(30199)); if (t47773.undef()) t47773 = Value(less(({ const Value t47774[] = {s2_27152, Value(2.0)}; call(G.hash_268, undefined, t47774, uint32_t(2)); }), Value(0.5), 0)); Value veranda_27159 = t47773; 
Value rc_27161 = ({ const Value t47776 = roof6_27157; truthy(t47776) ? t47776 : ({ Value t47775 = listed({listed({Value(154.0), Value(156.0), Value(152.0)}), listed({Value(150.0), Value(84.0), Value(62.0)}), listed({Value(96.0), Value(122.0), Value(110.0)}), listed({Value(168.0), Value(160.0), Value(146.0)})}); element(t47775, double(i32((num(f2994(3.0, s2_27152)) * 4.0)) | i32(0.0))); }); });
(void)({ const Value t47777 = P15_27150; ({ const Value t47778[] = {x_27153, Value(0.0), w_27154, h4_27155, ({ const Value t47779[] = {wall6_27156}; call(mat5_27151, undefined, t47779, uint32_t(1)); })}; invoke(t47777, NM(488), SITE(30200), t47778, uint32_t(5)); }); });
if (truthy(({ const Value t47780[] = {P15_27150}; call(G.all2_3116, undefined, t47780, uint32_t(1)); }))) {
(void)({ const Value t47781 = P15_27150; ({ const Value t47782[] = {x_27153, Value(0.0), w_27154, Value(0.45), ({ const Value t47783 = K2_27149; ({ const Value t47784[] = {G.BLACK10_3111, Value(0.16)}; invoke(t47783, NM(479), SITE(30201), t47784, uint32_t(2)); }); }), Value(false)}; invoke(t47781, NM(488), SITE(30202), t47782, uint32_t(6)); }); });
}
(void)f2995((num(w_27154) * 0.12), 11.0, K2_27149, P15_27150, x_27153, mat5_27151, s2_27152, lit8_27158);
if (less(w_27154, Value(6.0), 1)) {
(void)f2995((num(w_27154) * 0.72), 12.0, K2_27149, P15_27150, x_27153, mat5_27151, s2_27152, lit8_27158);
}
(void)({ const Value t47785 = P15_27150; ({ const Value t47786[] = {add(x_27153, Value((num(w_27154) * 0.45))), Value(0.0), Value(0.95), Value(2.05), ({ const Value t47787[] = {({ Value t47788 = listed({listed({Value(112.0), Value(72.0), Value(52.0)}), listed({Value(62.0), Value(100.0), Value(118.0)}), listed({Value(92.0), Value(110.0), Value(78.0)})}); element(t47788, double(i32((num(f2994(5.0, s2_27152)) * 3.0)) | i32(0.0))); })}; call(mat5_27151, undefined, t47787, uint32_t(1)); })}; invoke(t47785, NM(488), SITE(30203), t47786, uint32_t(5)); }); });
(void)({ const Value t47789 = P15_27150; ({ const Value t47790[] = {listed({listed({Value((num(x_27153) - 0.4)), Value((num(h4_27155) - 0.05))}), listed({add(x_27153, Value(0.5)), add(h4_27155, Value(1.15))}), listed({Value((num(add(x_27153, w_27154)) - 0.5)), add(h4_27155, Value(1.15))}), listed({add(add(x_27153, w_27154), Value(0.4)), Value((num(h4_27155) - 0.05))})}), ({ const Value t47791[] = {rc_27161}; call(mat5_27151, undefined, t47791, uint32_t(1)); })}; invoke(t47789, NM(487), SITE(30204), t47790, uint32_t(2)); }); });
if (truthy(({ const Value t47792[] = {P15_27150}; call(G.all2_3116, undefined, t47792, uint32_t(1)); }))) {
{
Value l_27166 = Value(array());
{ double a2_27167 = 1.0;
for (; less(Value(a2_27167), w_27154, 0); (void)(a2_27167 = (a2_27167 + 0.7))) {
(void)({ const Value t47794 = l_27166; ({ const Value t47795[] = {listed({listed({add(x_27153, Value(a2_27167)), h4_27155}), listed({add(x_27153, ({ const Value t47796[] = {Value(0.5), Value((num(w_27154) - 0.5)), Value((a2_27167 / num(w_27154)))}; call(G.mix3_265, undefined, t47796, uint32_t(3)); })), add(h4_27155, Value(1.1))})})}; invoke(t47794, NM(2), SITE(30205), t47795, uint32_t(1)); }); });
} }
(void)({ const Value t47797 = P15_27150; ({ const Value t47798[] = {l_27166, ({ const Value t47799 = K2_27149; ({ const Value t47800[] = {G.BLACK10_3111, Value(0.17)}; invoke(t47799, NM(479), SITE(30206), t47800, uint32_t(2)); }); }), Value(0.6)}; invoke(t47797, NM(210), SITE(30207), t47798, uint32_t(3)); }); });
if (less(f2994(6.0, s2_27152), Value(0.5), 0)) {
(void)({ const Value t47801 = P15_27150; ({ const Value t47802[] = {listed({listed({add(x_27153, Value((num(w_27154) * 0.3))), add(h4_27155, Value(0.5))}), listed({add(x_27153, Value((num(w_27154) * 0.34))), add(h4_27155, Value(0.85))}), listed({add(x_27153, Value((num(w_27154) * 0.46))), add(h4_27155, Value(0.8))}), listed({add(x_27153, Value((num(w_27154) * 0.42))), add(h4_27155, Value(0.45))})}), ({ const Value t47803 = K2_27149; ({ const Value t47804[] = {G.BLACK10_3111, Value(0.14)}; invoke(t47803, NM(479), SITE(30208), t47804, uint32_t(2)); }); }), Value(false)}; invoke(t47801, NM(487), SITE(30209), t47802, uint32_t(3)); }); });
}
}
}
if (truthy(veranda_27159)) {
{
(void)({ const Value t47805 = P15_27150; ({ const Value t47806[] = {listed({listed({Value((num(x_27153) - 0.3)), Value((num(h4_27155) - 0.3))}), listed({add(x_27153, Value(0.1)), add(h4_27155, Value(0.15))}), listed({Value((num(add(x_27153, w_27154)) - 0.1)), add(h4_27155, Value(0.15))}), listed({add(add(x_27153, w_27154), Value(0.3)), Value((num(h4_27155) - 0.3))})}), ({ const Value t47807[] = {rc_27161}; call(mat5_27151, undefined, t47807, uint32_t(1)); })}; invoke(t47805, NM(487), SITE(30210), t47806, uint32_t(2)); }); });
(void)({ const Value t47808 = P15_27150; ({ const Value t47809[] = {({ const Value t47810 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t47811[] = {Value(function(w2996, "", 1, {x_27153, w_27154, h4_27155}, 2))}; invoke(t47810, NM(16), SITE(30211), t47811, uint32_t(1)); }); }), ({ const Value t47812[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; call(mat5_27151, undefined, t47812, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_27150, NM(302), SITE(30212))))))}; invoke(t47808, NM(210), SITE(30213), t47809, uint32_t(3)); }); });
}
}
return undefined;
}
// function 100044
Value w3057(const Call& c) { (void)c;   const Value c2_27598 = c.fn->held_()[0]; const Value PX_27602 = c.fn->held_()[1]; const Value PY_27603 = c.fn->held_()[2]; const Value world_27604 = c.fn->held_()[3];  const Value t48860 = listOf(c[0]); Value X_27645 = element(t48860, 0.0); Value z_27646 = element(t48860, 1.0); Value i_27647 = c[1]; 
return ({ const Value t48861 = c2_27598; const Value t48862 = element(t48861, (truthy(i_27647) ? TX(257) : TX(258))); ({ const Value t48863[] = {({ const Value t48864[] = {X_27645, z_27646}; call(PX_27602, undefined, t48864, uint32_t(2)); }), f3055(X_27645, z_27646, PY_27603, world_27604)}; call(t48862, t48861, t48863, uint32_t(2)); }); });
}
// mist2 101785
Value f3141(Value K2_28284, Value n3_28285, Value z_28286, Value i0_28287, Value N8_28288, Value x02_28289, Value dx_28290, Value SP_28291, Value Y_28292, bool high4_28293) { Globals& G = *now_; 
const Value t50132 = K2_28284; needObject(t50132); Value c2_28294 = get(t50132, NM(186), SITE(31621)); Value L5_28295 = get(t50132, NM(207), SITE(31622)); Value css12_28296 = get(t50132, NM(479), SITE(31623)); Value mixc18_28297 = get(t50132, NM(480), SITE(31624)); Value here3_28298 = get(t50132, NM(504), SITE(31625)); double t_28299 = Jmod((Jmod(num(get(get(K2_28284, NM(268), SITE(31626)), NM(174), SITE(31627))), 24.0) + 24.0), 24.0); double dawn_28300 = ({ Value t50135 = ({ const Value t50133[] = {Value(t_28299), Value(3.5), Value(5.6)}; call(G.ease_267, undefined, t50133, uint32_t(3)); }); (num(t50135) * (1.0 - num(({ const Value t50134[] = {Value(t_28299), Value(7.4), Value(10.0)}; call(G.ease_267, undefined, t50134, uint32_t(3)); })))); }); Value sd_28301 = get(get(K2_28284, NM(515), SITE(31628)), NM(516), SITE(31629)); double G23_28302 = (num(z_28286) * (high4_28293 ? 0.75 : 0.55)); double T6_28303 = (num(get(K2_28284, NM(507), SITE(31630))) * (high4_28293 ? 3.0 : 0.8)); Value col_28304 = ({ const Value t50136[] = {({ const Value t50137[] = {get(L5_28295, NM(506), SITE(31631)), ({ const Value t50138[] = {get(L5_28295, NM(49), SITE(31632)), G.WHITE14_3188, Value((0.8 * num(get(L5_28295, NM(502), SITE(31633)))))}; call(mixc18_28297, undefined, t50138, uint32_t(3)); }), Value((0.28 + (0.22 * num(get(L5_28295, NM(502), SITE(31634))))))}; call(mixc18_28297, undefined, t50137, uint32_t(3)); }), Value(1.0)}; call(css12_28296, undefined, t50136, uint32_t(2)); });
(void)({ const Value t50139 = col_28304; set(c2_28294, NM(27), t50139, SITE(31635)); t50139; });
(void)({ const Value t50140 = c2_28294; invoke(t50140, NM(35), SITE(31636), nullptr, uint32_t(0)); });
{ Box* i_28305 = box(Value((std::floor((((num(i0_28287) * num(dx_28290)) - T6_28303) / G23_28302)) - 1.0)));
for (bool t50141 = false;; t50141 = true) { if (t50141) { i_28305 = box(i_28305->v); (i_28305->v = Value((num(i_28305->v) + 1.0)));
 } if (!({ Value t50142 = i_28305->v; less(t50142, Value((std::ceil((((num(add(i0_28287, N8_28288)) * num(dx_28290)) - T6_28303) / G23_28302)) + 1.0)), 2); })) break;
{
double X_28307 = ((num(({ Value t50143 = i_28305->v; add(t50143, f3142(1.0, sd_28301, n3_28285, i_28305)); })) * G23_28302) + T6_28303); double a2_28308 = ({ double t50150 = ({ double t50149 = ({ Value t50147 = ({ const Value t50144 = get(K2_28284, NM(515), SITE(31637)); ({ const Value t50145[] = {Value(X_28307), Value(function(w3143, "", 1, {}, 2))}; invoke(t50144, NM(267), SITE(31638), t50145, uint32_t(2)); }); }); (num(t50147) * ({ double t50146 = (((high4_28293 ? 0.3 : 0.08) + (0.62 * dawn_28300)) + (0.34 * num(get(here3_28298, NM(729), SITE(31639))))); (t50146 + (0.24 * num(get(here3_28298, NM(551), SITE(31640))))); })); }); (t50149 * ({ double t50148 = (0.4 + (0.6 * num(get(L5_28295, NM(502), SITE(31641))))); (t50148 + (0.2 * num(get(L5_28295, NM(548), SITE(31642))))); })); }); (t50150 - (num(f3142(0.0, sd_28301, n3_28285, i_28305)) * 0.55)); });
if ((a2_28308 < 0.04)) {
continue;
}
Value x_28309 = ({ const Value t50151 = K2_28284; ({ const Value t50152[] = {Value(X_28307), z_28286}; invoke(t50151, NM(523), SITE(31643), t50152, uint32_t(2)); }); }); Value j_28310 = ({ const Value t50153[] = {Value(Jround(((num(x_28309) - num(x02_28289)) / num(SP_28291)))), Value(0.0), Value((num(N8_28288) - 1.0))}; call(G.clamp4_264, undefined, t50153, uint32_t(3)); }); double foot8_28311 = ({ Value t50158 = get(K2_28284, NM(521), SITE(31644)); Jmin(num(t50158), num(({ const Value t50154 = K2_28284; ({ const Value t50155[] = {Value((num(({ const Value t50156 = get(K2_28284, NM(515), SITE(31645)); ({ const Value t50157[] = {Value(X_28307)}; invoke(t50156, NM(42), SITE(31646), t50157, uint32_t(1)); }); })) - 1.0)), z_28286}; invoke(t50154, NM(524), SITE(31647), t50155, uint32_t(2)); }); }))); }); Value y_28312 = (high4_28293 ? ({ const Value t50159[] = {element(Y_28292, j_28310), Value(foot8_28311), Value((0.12 + (0.4 * num(f3142(2.0, sd_28301, n3_28285, i_28305)))))}; call(G.mix3_265, undefined, t50159, uint32_t(3)); }) : ({ const Value t50160[] = {Value(foot8_28311), element(Y_28292, j_28310), Value((0.12 + (0.2 * num(f3142(2.0, sd_28301, n3_28285, i_28305)))))}; call(G.mix3_265, undefined, t50160, uint32_t(3)); })); double w_28313 = ((46.0 + (90.0 * num(f3142(3.0, sd_28301, n3_28285, i_28305)))) * (high4_28293 ? 0.8 : 1.0)); double h4_28314 = ((high4_28293 ? 5.0 : 3.0) + (5.0 * num(f3142(4.0, sd_28301, n3_28285, i_28305))));
if (((less(x_28309, Value((num(get(get(K2_28284, NM(488), SITE(31648)), NM(7), SITE(31649))) - w_28313)), 0) || less(x_28309, add(get(K2_28284, NM(526), SITE(31650)), Value(w_28313)), 1)) || (high4_28293 && ((foot8_28311 - num(element(Y_28292, j_28310))) < 16.0)))) {
continue;
}
double A3_28315 = Jmin(0.5, a2_28308);
for (Walk t50161(listed({Value(1.0), Value(0.72), Value(0.46)})); t50161.next();) { Value q2_28318 = t50161.now();
{
(void)({ const double t50162 = (A3_28315 * 0.42); set(c2_28294, NM(30), Value(t50162), SITE(31651)); t50162; });
(void)({ const Value t50163 = c2_28294; invoke(t50163, NM(119), SITE(31652), nullptr, uint32_t(0)); });
(void)({ const Value t50164 = c2_28294; ({ const Value t50165[] = {Value((num(x_28309) - (w_28313 * num(q2_28318)))), y_28312}; invoke(t50164, NM(326), SITE(31653), t50165, uint32_t(2)); }); });
(void)({ const Value t50166 = c2_28294; ({ const Value t50167[] = {Value((num(x_28309) - ((w_28313 * 0.5) * num(q2_28318)))), Value((num(y_28312) - ({ double t50168 = (h4_28314 * num(q2_28318)); (t50168 * (1.1 + (0.5 * num(f3142(5.0, sd_28301, n3_28285, i_28305))))); }))), add(x_28309, Value(((w_28313 * 0.1) * num(q2_28318)))), Value((num(y_28312) - ({ double t50169 = (h4_28314 * num(q2_28318)); (t50169 * (0.7 + (0.7 * num(f3142(6.0, sd_28301, n3_28285, i_28305))))); }))), add(x_28309, Value((w_28313 * num(q2_28318)))), add(y_28312, Value((h4_28314 * 0.15)))}; invoke(t50166, NM(338), SITE(31654), t50167, uint32_t(6)); }); });
(void)({ const Value t50170 = c2_28294; ({ const Value t50171[] = {add(x_28309, Value(((w_28313 * 0.4) * num(q2_28318)))), add(y_28312, Value(((h4_28314 * 0.7) * num(q2_28318)))), Value((num(x_28309) - ((w_28313 * 0.5) * num(q2_28318)))), add(y_28312, Value(((h4_28314 * 0.6) * num(q2_28318)))), Value((num(x_28309) - (w_28313 * num(q2_28318)))), y_28312}; invoke(t50170, NM(338), SITE(31655), t50171, uint32_t(6)); }); });
(void)({ const Value t50172 = c2_28294; invoke(t50172, NM(204), SITE(31656), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t50173 = c2_28294; invoke(t50173, NM(40), SITE(31657), nullptr, uint32_t(0)); });
return undefined;
}
// wave2 101834
double f3147(Value p_28356, Value K2_28319, Value sd_28336) { Globals& G = *now_; 
return (1.2 + (1.6 * Jmax(0.0, std::sin(({ double t50279 = ({ double t50277 = (num(get(K2_28319, NM(507), SITE(31722))) * 0.7); (t50277 + (num(element(p_28356, 2.0)) * 0.06)); }); (t50279 + (2.0 * num(({ const Value t50278[] = {sd_28336, Value(1970.0), Value((num(element(p_28356, 2.0)) / 40.0))}; call(G.noise_269, undefined, t50278, uint32_t(3)); })))); })))));
}
// street3 105870
Value f3266(Value K2_29461, double G23_29462, Value draw5_29463, double free4_29464, Value rooms2_29465) { Globals& G = *now_; 
const Value t52718 = K2_29461; needObject(t52718); Value world_29466 = get(t52718, NM(515), SITE(32999)); Value right3_29467 = get(t52718, NM(526), SITE(33000)); Value box11_29468 = get(t52718, NM(488), SITE(33001)); Value PX_29469 = get(t52718, NM(523), SITE(33002)); Value PY_29470 = get(t52718, NM(524), SITE(33003)); Value f3_29471 = get(t52718, NM(116), SITE(33004)); Value dz_29472 = get(t52718, NM(517), SITE(33005)); Value s2_29473 = get(t52718, NM(103), SITE(33006)); Value around2_29474 = get(t52718, NM(450), SITE(33007)); Value clearOf_29475 = get(t52718, NM(530), SITE(33008)); Value c2_29476 = get(t52718, NM(186), SITE(33009)); double z_29477 = 60.0; double m3_29478 = (num(f3_29471) / num(add(Value(z_29477), dz_29472))); double a2_29479 = (std::floor(((num(s2_29473) - ((({ Value t52720 = ({ const Value t52719[] = {s2_29473, Value(z_29477)}; call(PX_29469, undefined, t52719, uint32_t(2)); }); (num(t52720) - num(get(box11_29468, NM(7), SITE(33010)))); }) + 60.0) / m3_29478)) / G23_29462)) - 1.0); double b_29480 = std::ceil((num(add(s2_29473, Value((((num(right3_29467) - num(({ const Value t52721[] = {s2_29473, Value(z_29477)}; call(PX_29469, undefined, t52721, uint32_t(2)); }))) + 40.0) / m3_29478)))) / G23_29462)); Value mat5_29481 = ({ const Value t52722[] = {K2_29461}; call(G.near6_3195, undefined, t52722, uint32_t(1)); }); Value ink2_29482 = ({ const Value t52723 = K2_29461; ({ const Value t52724[] = {get(K2_29461, NM(49), SITE(33011)), Value(0.7)}; invoke(t52723, NM(479), SITE(33012), t52724, uint32_t(2)); }); });
(void)({ const double t52725 = 0.9; set(c2_29476, NM(290), Value(t52725), SITE(33013)); t52725; });
(void)({ const Value t52726 = ink2_29482; set(c2_29476, NM(289), t52726, SITE(33014)); t52726; });
{ Box* i_29483 = box(Value(a2_29479));
for (bool t52727 = false;; t52727 = true) { if (t52727) { i_29483 = box(i_29483->v); (i_29483->v = Value((num(i_29483->v) + 1.0)));
 } if (!less(i_29483->v, Value(b_29480), 2)) break;
{
double X_29484 = (num(i_29483->v) * G23_29462); Value r4_29485 = Value(function(w3267, "r4", 1, {world_29466, Value(reinterpret_cast<uint64_t>(i_29483), 0)}, 2)); Value t_29486 = ({ const Value t52728[] = {K2_29461, Value(X_29484), Value((X_29484 + G23_29462))}; call(G.homeAt_996, undefined, t52728, uint32_t(3)); });
if (truthy(({ const bool t52732 = ((!truthy(t_29486) || less(f3267(Value(0.0), world_29466, i_29483), Value(free4_29464), 1)) || !truthy(({ const Value t52729[] = {Value((X_29484 + (G23_29462 / 2.0))), Value(((G23_29462 / 2.0) + 18.0))}; call(clearOf_29475, undefined, t52729, uint32_t(2)); }))); t52732 ? Value(t52732) : ({ const Value t52730 = around2_29474; ({ const Value t52731[] = {Value(function(w3268, "", 1, {Value(X_29484), Value(G23_29462), rooms2_29465}, 2))}; invoke(t52730, NM(73), SITE(33015), t52731, uint32_t(1)); }); }); }))) {
continue;
}
Value x_29487 = ({ const Value t52733[] = {Value(X_29484), Value(z_29477)}; call(PX_29469, undefined, t52733, uint32_t(2)); }); Value y_29488 = add(({ const Value t52734[] = {({ const Value t52735 = world_29466; ({ const Value t52736[] = {Value((X_29484 + (G23_29462 / 2.0)))}; invoke(t52735, NM(42), SITE(33016), t52736, uint32_t(1)); }); }), Value(z_29477)}; call(PY_29470, undefined, t52734, uint32_t(2)); }), Value(2.0));
(void)({ const Value t52737[] = {K2_29461, ({ Value t52738 = get(draw5_29463, NM(91), SITE(33017)); add(t52738, i_29483->v); }), x_29487, y_29488, Value(m3_29478), listed({Value((-6.0)), Value(130.0), Value((G23_29462 + 8.0)), Value(2.0)}), Value(function(w3269, "", 2, {ink2_29482, draw5_29463, r4_29485, Value(reinterpret_cast<uint64_t>(i_29483), 0), Value(G23_29462), Value(X_29484)}, 2)), Value(function(w3270, "", 1, {x_29487, y_29488, Value(m3_29478), ink2_29482}, 2))}; call(G.kept8_2634, undefined, t52737, uint32_t(8)); });
}
} }
return undefined;
}
// thicket2 109781
Value f3286(Value K2_29601, Value n3_29602, Value z_29603, Value i0_29604, Value N8_29605, Value x02_29606, Value dx_29607, Value SP_29608, Value Y_29609) { Globals& G = *now_; 
const Value t53025 = K2_29601; needObject(t53025); Value c2_29610 = get(t53025, NM(186), SITE(33166)); Value css12_29611 = get(t53025, NM(479), SITE(33167)); Value L5_29612 = get(t53025, NM(207), SITE(33168)); Value PY_29613 = get(t53025, NM(524), SITE(33169)); Value land3_29614 = get(t53025, NM(104), SITE(33170)); Value world_29615 = get(t53025, NM(515), SITE(33171)); Value f3_29616 = get(t53025, NM(116), SITE(33172)); Value dz_29617 = get(t53025, NM(517), SITE(33173)); double m3_29618 = (num(f3_29616) / num(add(z_29603, dz_29617))); Value q2_29619 = element(get(land3_29614, NM(871), SITE(33174)), n3_29602); Value base11_29620 = ({ const Value t53026[] = {Value(0.0), z_29603}; call(PY_29613, undefined, t53026, uint32_t(2)); }); Value col_29621 = ({ const Value t53027 = K2_29601; ({ const Value t53028[] = {z_29603, ({ const Value t53029 = L5_29612; ({ const Value t53030[] = {listed({Value(84.0), Value(100.0), Value(65.0)})}; invoke(t53029, NM(193), SITE(33175), t53030, uint32_t(1)); }); })}; invoke(t53027, NM(372), SITE(33176), t53028, uint32_t(2)); }); }); Value foot_2_29622 = ({ const Value t53031 = K2_29601; ({ const Value t53032[] = {z_29603, ({ const Value t53033 = K2_29601; ({ const Value t53034[] = {({ const Value t53035 = L5_29612; ({ const Value t53036[] = {listed({Value(52.0), Value(62.0), Value(46.0)})}; invoke(t53035, NM(193), SITE(33177), t53036, uint32_t(1)); }); }), G.BLACK15_3436, Value(0.2)}; invoke(t53033, NM(480), SITE(33178), t53034, uint32_t(3)); }); })}; invoke(t53031, NM(372), SITE(33179), t53032, uint32_t(2)); }); });
Box* l_29623 = box(Value(array()));

{ double i_29626 = 0.0;
for (; less(Value(i_29626), N8_29605, 0); (i_29626 = (i_29626 + 1.0))) {
{
Value h4_29627 = ({ Value t53040 = get(q2_29619, NM(140), SITE(33180)); element(t53040, ({ const Value t53038 = land3_29614; ({ const Value t53039[] = {n3_29602, f3_29616, add(i0_29604, Value(i_29626))}; invoke(t53038, NM(1502), SITE(33181), t53039, uint32_t(3)); }); })); }); double X_29628 = (num(add(i0_29604, Value(i_29626))) * num(dx_29607));
if ((less(h4_29627, Value(0.2), 1) && less(({ Value t53043 = ({ const Value t53041[] = {K2_29601, Value(X_29628), TX(2236)}; call(G.share5_3469, undefined, t53041, uint32_t(3)); }); add(t53043, ({ const Value t53042[] = {K2_29601, Value(X_29628), TX(2237)}; call(G.share5_3469, undefined, t53042, uint32_t(3)); })); }), Value(0.5), 1))) {
(void)({ const Value t53044 = l_29623->v; ({ const Value t53045[] = {listed({add(x02_29606, Value((i_29626 * num(SP_29608)))), ({ const Value t53046[] = {add(h4_29627, Value(({ Value t53050 = element(G.WALL3_3470, z_29603); (num(t53050) * ({ double t53049 = (0.55 + (0.5 * num(({ const Value t53047[] = {get(world_29615, NM(516), SITE(33182)), add(Value(1640.0), n3_29602), Value((num(add(i0_29604, Value(i_29626))) / 5.0))}; call(G.noise_269, undefined, t53047, uint32_t(3)); })))); (t53049 + (0.22 * num(({ const Value t53048[] = {get(world_29615, NM(516), SITE(33183)), Value(1641.0), add(i0_29604, Value(i_29626)), n3_29602}; call(G.hash_268, undefined, t53048, uint32_t(4)); })))); })); }))), z_29603}; call(PY_29613, undefined, t53046, uint32_t(2)); })})}; invoke(t53044, NM(2), SITE(33184), t53045, uint32_t(1)); }); });
} else {
(void)f3287(l_29623, c2_29610, base11_29620, css12_29611, col_29621, K2_29601, L5_29612, z_29603, foot_2_29622, m3_29618);
}
}
} }
(void)f3287(l_29623, c2_29610, base11_29620, css12_29611, col_29621, K2_29601, L5_29612, z_29603, foot_2_29622, m3_29618);
return undefined;
}
// visit3 115461
Value f3401(Value s2_30744, Value v_30745, Value len3_30746, bool own9_30747, Value o_30748, Box* A3_30701, Value n3_30710, Value q2_30707, Box* S44_30708, Value held6_30713, Value eager_30711, Value mine7_30712, Value under13_30715, Value asks_30714) { Globals& G = *now_; 
double h4_30749 = (num(len3_30746) / 2.0); double u2_30750 = std::fabs(num(v_30745)); Value far8_30751 = (own9_30747 ? ({ const Value t55765[] = {Value(u2_30750), Value(({ Value t55767 = get(A3_30701->v, NM(60), SITE(34760)); (num(t55767) * Jsign(num(({ const Value t55766 = v_30745; truthy(t55766) ? t55766 : Value(1.0); })))); }))}; call(G.reach5_3622, undefined, t55765, uint32_t(2)); }) : Value((((u2_30750 * 2.3) + ((u2_30750 * u2_30750) / 16.0)) + 17.0)));
{ double k_30752 = 0.0;
for (; less(Value(k_30752), n3_30710, 0); (k_30752 = (k_30752 + 1.0))) {
{
double d_30753 = (num(({ Value t55769 = get(q2_30707, NM(1718), SITE(34761)); element(t55769, k_30752); })) - num(s2_30744)); bool slow5_30754 = (u2_30750 < 0.7); Value dirs_30755 = (own9_30747 ? (slow5_30754 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(Jsign(num(v_30745)))})) : listed({get(o_30748, NM(370), SITE(34762))}));
if ((std::fabs(d_30753) < (h4_30749 + ((own9_30747 || (((d_30753 * num(get(o_30748, NM(370), SITE(34763)))) < 0.0) && less(({ Value t55770 = get(S44_30708->v, NM(171), SITE(34764)); element(t55770, k_30752); }), Value(0.0), 1))) ? 1.6 : 0.3)))) {
{
(void)({ const double t55771 = 1.0; put(held6_30713, Value(k_30752), Value(t55771)); t55771; });
(void)({ const double t55772 = 0.0; put(eager_30711, Value(k_30752), Value(t55772)); t55772; });
if (own9_30747) {
(void)({ const double t55773 = 1.0; put(mine7_30712, Value(k_30752), Value(t55773)); t55773; });
} else {
(void)({ const Value t55774 = element(under13_30715, k_30752); ({ const Value t55775[] = {o_30748}; invoke(t55774, NM(307), SITE(34765), t55775, uint32_t(1)); }); });
}
continue;
}
}
for (Walk t55776(dirs_30755); t55776.next();) { Value g_30757 = t55776.now();
{
double x_30758 = ((d_30753 * num(g_30757)) - h4_30749);
if (((x_30758 > 0.0) && less(Value(x_30758), (slow5_30754 ? Value((own9_30747 ? 9.0 : 22.0)) : far8_30751), 0))) {
{
double t_30759 = (own9_30747 ? (x_30758 / Jmax((u2_30750 + (Jmax(0.0, num(get(A3_30701->v, NM(60), SITE(34766)))) * 0.5)), 1.2)) : ((std::sqrt(((u2_30750 * u2_30750) + (5.0 * x_30758))) - u2_30750) / 2.5));
if (own9_30747) {
{
(void)({ const double t55777 = 1.0; put(mine7_30712, Value(k_30752), Value(t55777)); t55777; });
(void)({ double t55779 = k_30752; ({ const double t55778 = Jmin(num(element(eager_30711, k_30752)), t_30759); put(eager_30711, Value(t55779), Value(t55778)); t55778; }); });
}
} else {
(void)({ const Value t55780 = asks_30714; ({ const Value t55781[] = {listed({Value(t_30759), Value(k_30752), o_30748})}; invoke(t55780, NM(2), SITE(34767), t55781, uint32_t(1)); }); });
}
}
}
}
}
double past_30756 = (std::fabs(d_30753) - h4_30749);
if (((own9_30747 && less(({ Value t55782 = get(S44_30708->v, NM(171), SITE(34768)); element(t55782, k_30752); }), Value(0.5), 1)) && ((past_30756 < 2.6) || ((u2_30750 < 2.0) && (past_30756 < 5.0))))) {
{
(void)({ const double t55783 = 1.0; put(mine7_30712, Value(k_30752), Value(t55783)); t55783; });
(void)({ double t55785 = k_30752; ({ const double t55784 = Jmin(num(element(eager_30711, k_30752)), 2.0); put(eager_30711, Value(t55785), Value(t55784)); t55784; }); });
}
}
}
} }
return undefined;
}
// function 117858
Value w3528(const Call& c) { (void)c;   const Value K2_31495 = c.fn->held_()[0]; const Value Q6_31496 = c.fn->held_()[1]; const Value U2_31497 = c.fn->held_()[2]; const double X_31502 = num(c.fn->held_()[3]); const Value i_31500 = c.fn->held_()[4];   
return f3534(K2_31495, Q6_31496, U2_31497, Value(X_31502), i_31500);
}
// function 117864
Value w3532(const Call& c) { (void)c;   const Value K2_31495 = c.fn->held_()[0]; const Value Q6_31496 = c.fn->held_()[1];   
return f3543(K2_31495, Q6_31496, 48.0, 1.0, 4.2, 74.0);
}
// G23 119763
Value f3682(double X_32671, Value K2_32658) { 
return ({ const Value t59996 = get(K2_32658, NM(515), SITE(37387)); ({ const Value t59997[] = {Value(X_32671)}; invoke(t59996, NM(42), SITE(37388), t59997, uint32_t(1)); }); });
}
// edgeOf2 119839
Value f3686(Value K2_32708, Value q2_32709, Value S44_32710, double k_32711) { Globals& G = *now_; 
Value X_32712 = element(get(q2_32709, NM(1718), SITE(37429)), k_32711); Value o_32713 = element(get(S44_32710, NM(171), SITE(37430)), k_32711); double m3_32714 = ({ Value t60085 = get(K2_32708, NM(116), SITE(37431)); (num(t60085) / num(({ Value t60084 = G.Z0_3771; add(t60084, get(K2_32708, NM(517), SITE(37432))); }))); }); const Value t60087 = ({ const Value t60086[] = {K2_32708, X_32712}; call(G.quadOf_3799, undefined, t60086, uint32_t(2)); }); needObject(t60087); Value p_32715 = get(t60087, NM(124), SITE(37433)); Value P15_32716 = ({ Arr* t60088 = array(4); t60088->push(K2_32708); spread(t60088, ({ const Value t60089[] = {G.Z0_3771, Value(0.0)}; call(p_32715, undefined, t60089, uint32_t(2)); })); t60088->push(Value(m3_32714)); t60088->push(({ const Value t60090 = K2_32708; ({ const Value t60091[] = {G.BLACK18_3776, Value(0.7)}; invoke(t60090, NM(479), SITE(37434), t60091, uint32_t(2)); }); })); const Value t60088r = call(G.pen5_3198, undefined, t60088->a, uint32_t(t60088->n)); keep(t60088); t60088r; }); double up6_32717 = (G.HALF4_3774 * num(o_32713));
(void)({ const double t60092 = 0.9; set(get(K2_32708, NM(186), SITE(37435)), NM(290), Value(t60092), SITE(37436)); t60092; });
if (((G.HALF4_3774 - up6_32717) > 0.03)) {
(void)f3672(K2_32708, P15_32716, 0.0, (G.HALF4_3774 - up6_32717), 1.0);
}
if (({ double t60093 = (G.HALF4_3774 + up6_32717); (t60093 < G.H4_3773); })) {
(void)({ double t60095 = (G.HALF4_3774 + up6_32717); f3672(K2_32708, P15_32716, t60095, ({ double t60094 = G.H4_3773; Jmin(t60094, (G.GATE_3605 + up6_32717)); }), (-1.0)); });
}
return undefined;
}
// function 121768
Value w3766(const Call& c) { (void)c;   const Value u_33275 = c.fn->held_()[0];  Value __33276 = c[0]; Value e_33277 = c[1]; 
double a2_33278 = ((M_PI * num(e_33277)) / 12.0);
return listed({Value((9.0 + ((std::cos(a2_33278) * 9.0) * num(u_33275)))), Value(((std::sin(a2_33278) * 9.2) * num(u_33275)))});
}
// wood5 122856
Value f3794(double e_33553, Value W_2_33530, Value world_33520) { 
Value v_33554 = ({ const Value t61920 = W_2_33530; ({ const Value t61921[] = {Value(e_33553)}; invoke(t61920, NM(75), SITE(38556), t61921, uint32_t(1)); }); });
if (({ Value t61922 = v_33554; equal(t61922, ({ 0.0; undefined; })); })) {
(void)({ const Value t61923 = W_2_33530; ({ const Value t61924[] = {Value(e_33553), (v_33554 = ({ const Value t61925 = world_33520; ({ const Value t61926[] = {Value((e_33553 * 160.0)), Value(function(w3795, "", 1, {}, 2))}; invoke(t61925, NM(267), SITE(38557), t61926, uint32_t(2)); }); }))}; invoke(t61923, NM(76), SITE(38558), t61924, uint32_t(2)); }); });
}
return v_33554;
}
// townhouse_ 123744
Value f3875(Value K2_34140, Value P15_34141, Value a2_34142, Value w_34143, Value s2_34144, Value X_34145) { Globals& G = *now_; 
const Value t63255 = K2_34140; needObject(t63255); Value L5_34146 = get(t63255, NM(207), SITE(39239)); Value f3_34147 = ({ const Value t63256[] = {K2_34140}; call(G.near6_3195, undefined, t63256, uint32_t(1)); }); double fl_34149 = (2.0 + (less(f3876(1.0, s2_34144), Value(0.4), 0) ? 1.0 : 0.0)); double h4_34150 = 2.85; double top3_34151 = (fl_34149 * h4_34150); Value ti_34152 = ({ Value t63257 = listed({listed({Value(214.0), Value(208.0), Value(194.0)}), listed({Value(188.0), Value(184.0), Value(176.0)}), listed({Value(156.0), Value(138.0), Value(120.0)}), listed({Value(222.0), Value(220.0), Value(214.0)}), listed({Value(120.0), Value(118.0), Value(116.0)}), listed({Value(196.0), Value(178.0), Value(150.0)})}); element(t63257, double(i32((num(f3876(2.0, s2_34144)) * 6.0)) | i32(0.0))); }); Value tile2_34153 = ({ const Value t63258[] = {({ Value t63259 = listed({listed({Value(86.0), Value(92.0), Value(100.0)}), listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t63259, double(i32((num(f3876(3.0, s2_34144)) * 3.0)) | i32(0.0))); })}; call(f3_34147, undefined, t63258, uint32_t(1)); });
(void)({ const Value t63260[] = {K2_34140, P15_34141, X_34145, add(a2_34142, Value(0.25)), Value((num(w_34143) - 0.5)), Value(top3_34151), Value(G.FZ_3981), Value(8.0), ({ const Value t63261[] = {({ const Value t63262 = ti_34152; ({ const Value t63263[] = {Value(function(w3877, "", 1, {}, 2))}; invoke(t63262, NM(16), SITE(39240), t63263, uint32_t(1)); }); })}; call(f3_34147, undefined, t63261, uint32_t(1)); })}; call(G.flank2_3989, undefined, t63260, uint32_t(9)); });
(void)({ const Value t63264 = P15_34141; ({ const Value t63265[] = {add(a2_34142, Value(0.25)), Value(0.0), Value((num(w_34143) - 0.5)), Value(top3_34151), ({ const Value t63266[] = {ti_34152}; call(f3_34147, undefined, t63266, uint32_t(1)); })}; invoke(t63264, NM(488), SITE(39241), t63265, uint32_t(5)); }); });
if (less(f3876(4.0, s2_34144), Value(0.5), 0)) {
(void)({ const Value t63267 = P15_34141; ({ const Value t63268[] = {add(a2_34142, Value(0.25)), Value(0.0), Value((num(w_34143) - 0.5)), Value(h4_34150), ({ const Value t63269[] = {({ const Value t63270 = ti_34152; ({ const Value t63271[] = {Value(function(w3878, "", 1, {}, 2))}; invoke(t63270, NM(16), SITE(39242), t63271, uint32_t(1)); }); })}; call(f3_34147, undefined, t63269, uint32_t(1)); })}; invoke(t63267, NM(488), SITE(39243), t63268, uint32_t(5)); }); });
}
(void)({ const Value t63272[] = {K2_34140, P15_34141, add(a2_34142, Value(0.6)), Value(h4_34150), Value((num(w_34143) - 1.2)), Value(((fl_34149 - 1.0) * h4_34150)), Value(2.0), Value((fl_34149 - 1.0)), s2_34144, made(SHAPE(616), {Value(0.56), Value(0.46), Value(0.3)})}; call(G.panes4_3935, undefined, t63272, uint32_t(10)); });
(void)({ const Value t63273 = P15_34141; ({ const Value t63274[] = {add(a2_34142, Value((num(w_34143) * 0.56))), Value(0.0), Value(1.0), Value(2.1), ({ const Value t63275[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(f3_34147, undefined, t63275, uint32_t(1)); })}; invoke(t63273, NM(488), SITE(39244), t63274, uint32_t(5)); }); });
(void)({ const Value t63276 = P15_34141; ({ const Value t63277[] = {add(add(a2_34142, Value((num(w_34143) * 0.56))), Value(1.1)), Value(1.3), Value(0.3), Value(0.4), ({ const Value t63278[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(f3_34147, undefined, t63278, uint32_t(1)); })}; invoke(t63276, NM(488), SITE(39245), t63277, uint32_t(5)); }); });
(void)({ const Value t63279 = P15_34141; ({ const Value t63280[] = {add(a2_34142, Value(0.5)), Value(0.0), Value((num(w_34143) * 0.42)), Value(2.2), ({ const Value t63281[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(f3_34147, undefined, t63281, uint32_t(1)); })}; invoke(t63279, NM(488), SITE(39246), t63280, uint32_t(5)); }); });
double y_34154 = (h4_34150 + 0.2);
if (less(f3876(5.0, s2_34144), Value(0.7), 0)) {
{
(void)({ const Value t63282 = P15_34141; ({ const Value t63283[] = {add(a2_34142, Value(0.5)), Value(y_34154), Value((num(w_34143) - 1.0)), Value(0.85), ({ const Value t63284[] = {({ const Value t63285 = ti_34152; ({ const Value t63286[] = {Value(function(w3879, "", 1, {}, 2))}; invoke(t63285, NM(16), SITE(39247), t63286, uint32_t(1)); }); })}; call(f3_34147, undefined, t63284, uint32_t(1)); })}; invoke(t63282, NM(488), SITE(39248), t63283, uint32_t(5)); }); });
if (((less(get(get(K2_34140, NM(504), SITE(39249)), NM(542), SITE(39250)), Value(0.05), 0) && less(get(L5_34146, NM(502), SITE(39251)), Value(0.4), 1)) && less(f3876(6.0, s2_34144), Value(0.7), 0))) {
{
{ double e_34159 = 0.0;
for (; (e_34159 < 5.0); (e_34159 = (e_34159 + 1.0))) {
if (less(({ const Value t63288[] = {s2_34144, Value(e_34159), Value(8.0)}; call(G.hash_268, undefined, t63288, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t63289 = P15_34141; ({ const Value t63290[] = {({ Value t63292 = add(a2_34142, Value(0.8)); add(t63292, Value((({ double t63291 = e_34159; (t63291 * (num(w_34143) - 1.8)); }) / 5.0))); }), Value((y_34154 + 0.55)), Value(0.5), Value(0.9), ({ const Value t63293[] = {({ Value t63295 = G.BAND_3915; element(t63295, double(i32((num(({ const Value t63294[] = {s2_34144, Value(e_34159), Value(9.0)}; call(G.hash_268, undefined, t63294, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_34147, undefined, t63293, uint32_t(1)); }), Value(false)}; invoke(t63289, NM(488), SITE(39252), t63290, uint32_t(6)); }); });
}
} }
}
}
}
}
if (less(f3876(7.0, s2_34144), Value(0.7), 0)) {
(void)({ const Value t63296[] = {K2_34140, P15_34141, add(a2_34142, Value((num(w_34143) / 2.0))), Value((num(w_34143) - 0.5)), Value(top3_34151), Value(1.7), tile2_34153, made(SHAPE(624), {(less(f3876(8.0, s2_34144), Value(0.5), 0) ? TX(574) : TX(578)), Value(0.4), Value(0.3), Value(false)})}; call(G.roof4_3937, undefined, t63296, uint32_t(8)); });
} else {
(void)({ const Value t63297 = P15_34141; ({ const Value t63298[] = {add(a2_34142, Value(0.15)), Value(top3_34151), Value((num(w_34143) - 0.3)), Value(0.6), ({ const Value t63299[] = {({ const Value t63300 = ti_34152; ({ const Value t63301[] = {Value(function(w3880, "", 1, {}, 2))}; invoke(t63300, NM(16), SITE(39253), t63301, uint32_t(1)); }); })}; call(f3_34147, undefined, t63299, uint32_t(1)); })}; invoke(t63297, NM(488), SITE(39254), t63298, uint32_t(5)); }); });
}
if (less(({ const Value t63302[] = {K2_34140}; call(G.eve3_3928, undefined, t63302, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t63303[] = {K2_34140, P15_34141, listed({listed({add(add(a2_34142, Value((num(w_34143) * 0.56))), Value(0.5)), Value(2.3)})}), G.WARM25_3909, ({ const Value t63304[] = {K2_34140, f3876(9.0, s2_34144), Value(0.3)}; call(G.windows2_3929, undefined, t63304, uint32_t(3)); }), Value(1.4)}; call(G.lampRow_3258, undefined, t63303, uint32_t(6)); });
}
return undefined;
}
Value w3875(const Call& c) { (void)c;  return Value(f3875(c[0], c[1], c[2], c[3], c[4], c[5])); }
// temple 124295
Value f3939(Value K2_34542, Value P15_34543, double x_34544, double w_34545, Value o_34546) { Globals& G = *now_; if (missing(o_34546)) o_34546 = Value(object()); 
Value f3_34547 = ({ const Value t64213[] = {K2_34542}; call(G.near6_3195, undefined, t64213, uint32_t(1)); }); Value h4_34548 = ({ const Value t64214 = get(o_34546, NM(140), SITE(39750)); truthy(t64214) ? t64214 : Value((w_34545 * 0.3)); }); Value s2_34549 = ({ const Value t64215 = get(o_34546, NM(103), SITE(39751)); truthy(t64215) ? t64215 : Value(3.0); }); Value red_34550 = get(o_34546, NM(24), SITE(39752)); Value R6_34551 = ({ const Value t64216 = get(o_34546, NM(491), SITE(39753)); truthy(t64216) ? t64216 : Value((w_34545 * 0.36)); }); Value tile2_34552 = ({ const Value t64217[] = {({ const Value t64220 = get(o_34546, NM(1778), SITE(39754)); truthy(t64220) ? t64220 : ({ Value t64219 = G.TILE5_4024; element(t64219, ({ const Value t64218[] = {s2_34549, Value(3.0)}; call(G.mod2_3982, undefined, t64218, uint32_t(2)); })); }); })}; call(f3_34547, undefined, t64217, uint32_t(1)); });
(void)({ const Value t64221 = P15_34543; ({ const Value t64222[] = {Value(((x_34544 - (w_34545 / 2.0)) - 1.8)), Value(0.0), Value((w_34545 + 3.6)), Value(1.0), ({ const Value t64223[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_34547, undefined, t64223, uint32_t(1)); })}; invoke(t64221, NM(488), SITE(39755), t64222, uint32_t(5)); }); });
(void)({ const Value t64224 = P15_34543; ({ const Value t64225[] = {listed({listed({Value((x_34544 - (w_34545 * 0.17))), Value(0.0)}), listed({Value((x_34544 - (w_34545 * 0.15))), Value(1.0)}), listed({Value((x_34544 + (w_34545 * 0.15))), Value(1.0)}), listed({Value((x_34544 + (w_34545 * 0.17))), Value(0.0)})}), ({ const Value t64226[] = {listed({Value(192.0), Value(188.0), Value(176.0)})}; call(f3_34547, undefined, t64226, uint32_t(1)); })}; invoke(t64224, NM(487), SITE(39756), t64225, uint32_t(2)); }); });
(void)({ const Value t64227 = P15_34543; ({ const Value t64228[] = {({ const Value t64229 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t64230[] = {Value(function(w3940, "", 1, {Value(x_34544), Value(w_34545)}, 2))}; invoke(t64229, NM(16), SITE(39757), t64230, uint32_t(1)); }); }), ({ const Value t64231[] = {K2_34542, Value(0.25)}; call(G.shade9_3936, undefined, t64231, uint32_t(2)); }), Value(0.8)}; invoke(t64227, NM(210), SITE(39758), t64228, uint32_t(3)); }); });
(void)({ const Value t64232[] = {K2_34542, P15_34543, Value(x_34544), Value(w_34545), Value(1.0), h4_34548, ({ const Value t64233 = get(o_34546, NM(1562), SITE(39759)); truthy(t64233) ? t64233 : Value(7.0); }), red_34550, s2_34549}; call(G.bays_4032, undefined, t64232, uint32_t(9)); });
if (less(get(P15_34543, NM(302), SITE(39760)), Value(3.0), 1)) {
(void)({ const Value t64234 = P15_34543; ({ const Value t64235[] = {listed({listed({listed({Value(((x_34544 - (w_34545 / 2.0)) - 1.2)), Value(1.7)}), listed({Value((x_34544 - (w_34545 * 0.17))), Value(1.7)})}), listed({listed({Value((x_34544 + (w_34545 * 0.17))), Value(1.7)}), listed({Value(((x_34544 + (w_34545 / 2.0)) + 1.2)), Value(1.7)})})}), ({ const Value t64236[] = {(truthy(red_34550) ? G.VERM_3913 : element(G.WOOD5_4025, 0.0))}; call(f3_34547, undefined, t64236, uint32_t(1)); }), Value(1.2)}; invoke(t64234, NM(210), SITE(39761), t64235, uint32_t(3)); }); });
}
(void)({ const Value t64237[] = {K2_34542, P15_34543, Value(x_34544), Value(w_34545), Value((num(add(Value(1.0), h4_34548)) - 0.1)), Value(0.9), red_34550}; call(G.brackets_4033, undefined, t64237, uint32_t(7)); });
(void)({ const Value t64238[] = {K2_34542, P15_34543, Value(x_34544), Value(w_34545), add(add(Value(1.0), h4_34548), Value(0.6)), R6_34551, tile2_34552, made(SHAPE(627), {Value((w_34545 * 0.13)), Value((w_34545 * 0.035)), (truthy(red_34550) ? listed({Value(140.0), Value(70.0), Value(50.0)}) : listed({Value(90.0), Value(74.0), Value(60.0)}))})}; call(G.roof4_3937, undefined, t64238, uint32_t(8)); });
if (!equal(get(o_34546, NM(1692), SITE(39762)), Value(false))) {
{
double pw_34554 = (w_34545 * 0.32); double y_34555 = (1.0 + (num(h4_34548) * 0.78));
(void)({ const Value t64239 = P15_34543; ({ const Value t64240[] = {({ const Value t64241 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t64242[] = {Value(function(w3941, "", 1, {Value(x_34544), Value(pw_34554), Value(y_34555)}, 2))}; invoke(t64241, NM(16), SITE(39763), t64242, uint32_t(1)); }); }), ({ const Value t64243[] = {(truthy(red_34550) ? G.VERM_3913 : element(G.WOOD5_4025, 1.0))}; call(f3_34547, undefined, t64243, uint32_t(1)); }), Value(Jmax(1.4, (0.4 * num(get(P15_34543, NM(302), SITE(39764))))))}; invoke(t64239, NM(210), SITE(39765), t64240, uint32_t(3)); }); });
(void)({ const Value t64244 = P15_34543; ({ const Value t64245[] = {listed({listed({Value((x_34544 - (pw_34554 * 0.66))), Value(y_34555)}), listed({Value((x_34544 - (pw_34554 * 0.36))), Value((y_34555 + 0.1)), Value((x_34544 - (pw_34554 * 0.2))), Value((y_34555 + (pw_34554 * 0.15)))}), listed({Value(x_34544), Value((y_34555 + (pw_34554 * 0.36))), Value((x_34544 + (pw_34554 * 0.2))), Value((y_34555 + (pw_34554 * 0.15)))}), listed({Value((x_34544 + (pw_34554 * 0.36))), Value((y_34555 + 0.1)), Value((x_34544 + (pw_34554 * 0.66))), Value(y_34555)}), listed({Value((x_34544 + (pw_34554 * 0.4))), Value((y_34555 - 0.5)), Value((x_34544 + (pw_34554 * 0.2))), Value((y_34555 - 0.1))}), listed({Value(x_34544), Value((y_34555 + (pw_34554 * 0.12))), Value((x_34544 - (pw_34554 * 0.2))), Value((y_34555 - 0.1))}), listed({Value((x_34544 - (pw_34554 * 0.4))), Value((y_34555 - 0.5)), Value((x_34544 - (pw_34554 * 0.66))), Value(y_34555)})}), tile2_34552}; invoke(t64244, NM(722), SITE(39766), t64245, uint32_t(2)); }); });
if (truthy(({ const Value t64246 = get(o_34546, NM(91), SITE(39767)); !truthy(t64246) ? t64246 : Value(less(get(P15_34543, NM(302), SITE(39768)), Value(4.0), 1)); }))) {
{
(void)({ const Value t64247 = P15_34543; ({ const Value t64248[] = {Value((x_34544 - 1.5)), Value((y_34555 - 0.9)), Value(3.0), Value(0.9), ({ const Value t64249[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_34547, undefined, t64249, uint32_t(1)); })}; invoke(t64247, NM(488), SITE(39769), t64248, uint32_t(5)); }); });
(void)({ const Value t64250 = P15_34543; ({ const Value t64251[] = {get(o_34546, NM(91), SITE(39770)), Value(x_34544), Value((y_34555 - 0.7)), Value(0.6), ({ const Value t64252 = K2_34542; ({ const Value t64253[] = {({ const Value t64254 = get(K2_34542, NM(207), SITE(39771)); ({ const Value t64255[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t64254, NM(193), SITE(39772), t64255, uint32_t(1)); }); })}; invoke(t64252, NM(479), SITE(39773), t64253, uint32_t(1)); }); })}; invoke(t64250, NM(39), SITE(39774), t64251, uint32_t(5)); }); });
}
}
}
}
if (!equal(get(o_34546, NM(1779), SITE(39775)), Value(false))) {
{
(void)({ const Value t64256 = P15_34543; ({ const Value t64257[] = {Value((x_34544 - 0.9)), Value(0.0), Value(1.8), Value(0.9), ({ const Value t64258[] = {listed({Value(112.0), Value(118.0), Value(112.0)})}; call(f3_34547, undefined, t64258, uint32_t(1)); })}; invoke(t64256, NM(488), SITE(39776), t64257, uint32_t(5)); }); });
(void)({ const Value t64259 = P15_34543; ({ const Value t64260[] = {listed({listed({listed({Value((x_34544 - 1.1)), Value(0.0)}), listed({Value((x_34544 - 1.1)), Value(2.6)})}), listed({listed({Value((x_34544 + 1.1)), Value(0.0)}), listed({Value((x_34544 + 1.1)), Value(2.6)})})}), ({ const Value t64261[] = {element(G.WOOD5_4025, 1.0)}; call(f3_34547, undefined, t64261, uint32_t(1)); }), Value(1.5)}; invoke(t64259, NM(210), SITE(39777), t64260, uint32_t(3)); }); });
(void)({ const Value t64262[] = {K2_34542, P15_34543, Value(x_34544), Value(2.2), Value(2.5), Value(0.9), ({ const Value t64263[] = {G.COPPER3_4027}; call(f3_34547, undefined, t64263, uint32_t(1)); }), made(SHAPE(628), {Value(0.5), Value(true), Value(false)})}; call(G.roof4_3937, undefined, t64262, uint32_t(8)); });
(void)({ const Value t64264[] = {K2_34542, P15_34543, Value(x_34544), Value(1.0), Value(1.0), Value(4.6), Value(0.7), s2_34549}; call(G.steam_3977, undefined, t64264, uint32_t(8)); });
}
}
return undefined;
}
// function 124299
Value w3940(const Call& c) { (void)c;   const double x_34544 = num(c.fn->held_()[0]); const double w_34545 = num(c.fn->held_()[1]);  Value y_34553 = c[0]; 
return listed({listed({Value((x_34544 - (w_34545 * 0.165))), y_34553}), listed({Value((x_34544 + (w_34545 * 0.165))), y_34553})});
}
// r4 125195
Value f4007(double n3_35139, double s2_35131) { Globals& G = *now_; 
return ({ const Value t66091[] = {Value(s2_35131), Value(n3_35139), Value(83.0)}; call(G.hash_268, undefined, t66091, uint32_t(3)); });
}
// walls 129335
Value f4045(Value c2_35463, double W9_35464, double H7_35465, double k_35466, double k2_35467, Value m3_35468, double ox_35469, double oy_35470) { 
Value d_35471 = get(({ const Value t66809 = c2_35463; ({ const Value t66810[] = {Value(0.0), Value(0.0), Value(W9_35464), Value(H7_35465)}; invoke(t66809, NM(242), SITE(41024), t66810, uint32_t(4)); }); }), NM(235), SITE(41025)); double step5_35472 = Jmax(1.0, Jround(((k_35466 * num(m3_35468)) * 0.5))); double foot8_35473 = std::floor(Jmin((H7_35465 - 1.0), Jround((oy_35470 * k2_35467)))); Value top3_35474 = Value(array()); Value out10_35475 = Value(array());
{ double x_35481 = 0.0;
for (; (x_35481 < W9_35464); (void)(x_35481 = (x_35481 + step5_35472))) {
{
double y_35482 = 0.0;
while (((y_35482 < foot8_35473) && less(element(d_35471, ((({ double t66812 = (y_35482 * W9_35464); (t66812 + x_35481); }) * 4.0) + 3.0)), Value(200.0), 0))) {
(y_35482 = (y_35482 + 1.0));
}
double full_35483 = 0.0;
{ double e_35485 = y_35482;
for (; (e_35485 < foot8_35473); (void)(e_35485 = (e_35485 + 4.0))) {
if (less(element(d_35471, ((({ double t66814 = (e_35485 * W9_35464); (t66814 + x_35481); }) * 4.0) + 3.0)), Value(200.0), 1)) {
(full_35483 = (full_35483 + 1.0));
}
} }
bool solid3_35484 = ({ double t66815 = (full_35483 * 4.0); (t66815 > ((foot8_35473 - y_35482) * 0.8)); });
(void)({ const Value t66816 = top3_35474; ({ const Value t66817[] = {Value((solid3_35484 ? (((foot8_35473 - y_35482) / k2_35467) / num(m3_35468)) : 0.0))}; invoke(t66816, NM(2), SITE(41026), t66817, uint32_t(1)); }); });
}
} }
Value raw_35476 = ({ const Value t66818 = top3_35474; invoke(t66818, NM(74), SITE(41027), nullptr, uint32_t(0)); }); double n3_35477 = Jmax(2.0, Jround((((2.6 * k_35466) * num(m3_35468)) / step5_35472))); Value low9_35478 = ({ const Value t66819 = top3_35474; ({ const Value t66820[] = {Value(function(w4046, "", 2, {Value(n3_35477), top3_35474}, 2))}; invoke(t66819, NM(16), SITE(41028), t66820, uint32_t(1)); }); });
{ double i_35490 = 0.0;
for (; ({ double t66822 = i_35490; less(Value(t66822), lengthOf(top3_35474, SITE(41029)), 0); }); (i_35490 = (i_35490 + 1.0))) {
{
double v_35491 = 0.0;
{ double e_35492 = Jmax(0.0, ((i_35490 - n3_35477) + 1.0));
for (; ({ double t66824 = e_35492; (t66824 <= i_35490); }); (e_35492 = (e_35492 + 1.0))) {
(void)(v_35491 = ({ double t66825 = v_35491; Jmax(t66825, num(element(low9_35478, e_35492))); }));
} }
(void)({ double t66827 = i_35490; ({ const double t66826 = v_35491; put(top3_35474, Value(t66827), Value(t66826)); t66826; }); });
}
} }
Value thin4_35479 = Value(array());
{ double i_35493 = 0.0;
for (; ({ double t66829 = i_35493; less(Value(t66829), lengthOf(raw_35476, SITE(41030)), 0); }); (i_35493 = (i_35493 + 1.0))) {
if ((less(element(raw_35476, i_35493), Value(3.5), 1) && less(element(top3_35474, i_35493), Value(2.0), 0))) {
{
double e_35494 = i_35493;
while (((({ double t66830 = (e_35494 + 1.0); less(Value(t66830), lengthOf(raw_35476, SITE(41031)), 0); }) && less(element(raw_35476, (e_35494 + 1.0)), Value(3.5), 1)) && less(element(top3_35474, (e_35494 + 1.0)), Value(2.0), 0))) {
(e_35494 = (e_35494 + 1.0));
}
(void)({ const Value t66831 = thin4_35479; ({ const Value t66832[] = {listed({Value(((((((({ double t66833 = i_35493; (t66833 + e_35494); }) + 1.0) / 2.0) * step5_35472) / k_35466) - ox_35469) / num(m3_35468))), ({ const Value t66834 = global(NM(14), SITE(41032)); ({ Arr* t66835 = array(1); spread(t66835, ({ const Value t66836 = raw_35476; ({ const Value t66837[] = {Value(i_35493), Value((e_35494 + 1.0))}; invoke(t66836, NM(74), SITE(41033), t66837, uint32_t(2)); }); })); const Value t66835r = invoke(t66834, NM(130), SITE(41034), t66835->a, uint32_t(t66835->n)); keep(t66835); t66835r; }); })})}; invoke(t66831, NM(2), SITE(41035), t66832, uint32_t(1)); }); });
(void)(i_35493 = e_35494);
}
}
} }
(void)({ const Value t66839 = made(SHAPE(650), {Value(((-ox_35469) / num(m3_35468))), Value(((step5_35472 / k_35466) / num(m3_35468))), ({ const Value t66838 = top3_35474; invoke(t66838, NM(74), SITE(41036), nullptr, uint32_t(0)); }), thin4_35479}); set(out10_35475, NM(663), t66839, SITE(41037)); t66839; });

{ double i_35509 = 1.0;
for (; ({ double t66841 = i_35509; less(Value(t66841), lengthOf(top3_35474, SITE(41038)), 0); }); (i_35509 = (i_35509 + 1.0))) {
for (Walk t66842(listed({Value(1.0), Value((-1.0))})); t66842.next();) { Value s2_35510 = t66842.now();
{
Value a2_35511 = (less(s2_35510, Value(0.0), 1) ? element(top3_35474, (i_35509 - 1.0)) : element(top3_35474, i_35509)); Value b_35512 = (less(s2_35510, Value(0.0), 1) ? element(top3_35474, i_35509) : element(top3_35474, (i_35509 - 1.0)));
if ((((num(b_35512) - num(a2_35511)) < 1.6) || less(b_35512, Value(2.5), 0))) {
continue;
}
double x_35513 = Jmin((W9_35464 - 1.0), Jmax(0.0, ((less(s2_35510, Value(0.0), 1) ? (i_35509 + 1.0) : (i_35509 - 2.0)) * step5_35472)));
Value up6_35514 = f4047(x_35513, s2_35510, 3.4, (num(b_35512) * 0.85), k_35466, m3_35468, k2_35467, foot8_35473, W9_35464, d_35471);
if (truthy(f4048(up6_35514))) {
continue;
}
Value l0_35516 = f4047(x_35513, s2_35510, 0.7, 2.5, k_35466, m3_35468, k2_35467, foot8_35473, W9_35464, d_35471); Value low10_35518 = (truthy(({ const bool t66851 = !truthy(up6_35514); t66851 ? Value(t66851) : ({ const Value t66850 = ({ const Value t66844 = l0_35516; !truthy(t66844) ? t66844 : Value(({ Value t66843 = f4049(l0_35516); less(t66843, add(f4049(up6_35514), Value(20.0)), 1); })); }); !truthy(t66850) ? t66850 : Value((({ Value t66849 = ({ const Value t66845 = global(NM(14), SITE(41039)); ({ Arr* t66846 = array(1); spread(t66846, l0_35516); const Value t66846r = invoke(t66845, NM(130), SITE(41040), t66846->a, uint32_t(t66846->n)); keep(t66846); t66846r; }); }); (num(t66849) - num(({ const Value t66847 = global(NM(14), SITE(41041)); ({ Arr* t66848 = array(1); spread(t66848, l0_35516); const Value t66848r = invoke(t66847, NM(134), SITE(41042), t66848->a, uint32_t(t66848->n)); keep(t66848); t66848r; }); }))); }) < 90.0)); }); })) ? l0_35516 : up6_35514);
if (truthy(low10_35518)) {
(void)({ const Value t66852 = out10_35475; ({ const Value t66853[] = {listed({Value(((((i_35509 * step5_35472) / k_35466) - ox_35469) / num(m3_35468))), b_35512, ({ const Value t66854 = up6_35514; truthy(t66854) ? t66854 : low10_35518; }), s2_35510, low10_35518})}; invoke(t66852, NM(2), SITE(41043), t66853, uint32_t(1)); }); });
}
}
}
} }
return out10_35475;
}
// function 129473
Value w4058(const Call& c) { (void)c;     Value q2_35572 = c[0]; 
return ({ const Value t66972 = get(q2_35572, NM(1118), SITE(41078)); truthy(t66972) ? t66972 : Value(0.0); });
}
// brush2 130596
Value w4258(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36930 = c[0]; Value out10_36931 = c[1]; Value S03_36932 = c[2]; Value S110_36933 = c[3]; Value all6_36934 = c[4]; const Value t69130 = c[5]; needObject(t69130); Value tun_36935 = get(t69130, NM(1797), SITE(42665)); Value bri_36936 = get(t69130, NM(1813), SITE(42666)); Value town2_36937 = get(t69130, NM(462), SITE(42667)); Value stops2_36938 = get(t69130, NM(1814), SITE(42668)); Value rl2_36939 = c[6]; 
Value w_36940 = get(sc_36930, NM(4), SITE(42669)); Value sd_36941 = get(w_36940, NM(516), SITE(42670)); Value was_36942 = ({ const Value t69131 = get(out10_36931, NM(1810), SITE(42671)); truthy(t69131) ? t69131 : Value(0.0); }); Value keep4_36943 = ({ const Value t69140 = ({ const Value t69134 = ({ const Value t69133 = out10_36931; Value t69132 = get(t69133, NM(400), SITE(42672)); if (!truthy(t69132)) { t69132 = construct(global(NM(653), SITE(42674)), nullptr, uint32_t(0)); set(t69133, NM(400), t69132, SITE(42673)); } t69132; }); ({ const Value t69135[] = {S03_36932}; invoke(t69134, NM(75), SITE(42675), t69135, uint32_t(1)); }); }); truthy(t69140) ? t69140 : ({ const Value t69138 = ({ const Value t69136 = get(out10_36931, NM(400), SITE(42676)); ({ const Value t69137[] = {S03_36932, f4245(sc_36930, S03_36932, S110_36933)}; invoke(t69136, NM(76), SITE(42677), t69137, uint32_t(2)); }); }); ({ const Value t69139[] = {S03_36932}; invoke(t69138, NM(75), SITE(42678), t69139, uint32_t(1)); }); }); }); Value look7_36944 = ({ Value t69142 = (less(get(sc_36930, NM(559), SITE(42679)), Value(0.25), 1) ? TX(2290) : TX(2)); add(t69142, ({ const Value t69141 = get(get(sc_36930, NM(268), SITE(42680)), NM(1468), SITE(42681)); truthy(t69141) ? t69141 : TX(2); })); });
for (Walk t69143(bri_36936); t69143.next();) { Value b_36945 = t69143.now();
{
if (truthy(({ const Value t69146 = ({ const Value t69145 = ({ const Value t69144 = get(b_36945, NM(137), SITE(42682)); truthy(t69144) ? t69144 : Value(less(get(b_36945, NM(693), SITE(42683)), Value(7.0), 0)); }); truthy(t69145) ? t69145 : Value(less(S110_36933, Value((num(get(b_36945, NM(103), SITE(42684))) - 45.0)), 0)); }); truthy(t69146) ? t69146 : Value(less(S03_36932, add(get(b_36945, NM(101), SITE(42685)), Value(45.0)), 1)); }))) {
continue;
}
const Value t69150 = listOf(({ const Value t69147 = w_36940; ({ const Value t69148[] = {Value((num(({ Value t69149 = get(b_36945, NM(103), SITE(42686)); add(t69149, get(b_36945, NM(101), SITE(42687))); })) / 2.0))}; invoke(t69147, NM(658), SITE(42688), t69148, uint32_t(1)); }); })); Value ra_36946 = element(t69150, 0.0); Value rb_36947 = element(t69150, 1.0); Value rt_36948 = element(t69150, 2.0); Value L5_36949 = ({ Value t69153 = G.BRUSH_4267; element(t69153, (truthy(({ const bool t69152 = equal(get(get(w_36940, NM(104), SITE(42691)), NM(80), SITE(42692)), TX(527)); !t69152 ? Value(t69152) : get(({ Value t69151 = get(get(sc_36930, NM(104), SITE(42693)), NM(619), SITE(42694)); element(t69151, (less(rt_36948, Value(0.5), 0) ? ra_36946 : rb_36947)); }), NM(1679), SITE(42695)); })) ? TX(1293) : get(get(w_36940, NM(104), SITE(42689)), NM(80), SITE(42690)))); });
{ Box* j_36950 = box(Value(0.0)); double d_36951 = 3.6;
for (bool t69155 = false;; t69155 = true) { if (t69155) { j_36950 = box(j_36950->v); (j_36950->v = Value((num(j_36950->v) + 1.0)));
(void)(d_36951 = ({ double t69154 = d_36951; (t69154 + (1.8 + (d_36951 * 0.1))); }));
 } if (!(d_36951 < 27.0)) break;
for (Walk t69156(listed({Value((-1.0)), Value(1.0)})); t69156.next();) { Value side8_36952 = t69156.now();
{
double G23_36953 = (1.8 + (d_36951 * 0.07));
{ Box* i_36954 = box(Value(std::ceil((Jmax(num(S03_36932), (num(get(b_36945, NM(103), SITE(42696))) - 45.0)) / G23_36953))));
for (bool t69157 = false;; t69157 = true) { if (t69157) { i_36954 = box(i_36954->v); (i_36954->v = Value((num(i_36954->v) + 1.0)));
 } if (!({ double t69158 = (num(i_36954->v) * G23_36953); (t69158 < Jmin(num(S110_36933), num(add(get(b_36945, NM(101), SITE(42697)), Value(45.0))))); })) break;
{
if (((num(({ const Value t69159 = get(out10_36931, NM(1810), SITE(42698)); truthy(t69159) ? t69159 : Value(0.0); })) - num(was_36942)) > 1000.0)) {
return undefined;
}
Value r4_36955 = Value(function(w4259, "r4", 1, {sd_36941, Value(reinterpret_cast<uint64_t>(i_36954), 0), Value(reinterpret_cast<uint64_t>(j_36950), 0), side8_36952}, 2)); double X_36956 = ({ double t69161 = (num(S110_36933) - 0.01); Jmin(t69161, (num(({ Value t69160 = i_36954->v; add(t69160, Value((0.9 * num(f4259(Value(0.0), sd_36941, i_36954, j_36950, side8_36952))))); })) * G23_36953)); }); double D11_36957 = ({ double t69162 = d_36951; (t69162 + ((num(f4259(Value(1.0), sd_36941, i_36954, j_36950, side8_36952)) - 0.3) * 1.4)); }); double away3_36958 = ({ double t69163 = (num(get(b_36945, NM(103), SITE(42699))) - X_36956); Jmax(t69163, (X_36956 - num(get(b_36945, NM(101), SITE(42700))))); }); double z_36959 = ((less(side8_36952, Value(0.0), 0) ? 36.0 : 49.0) + D11_36957);
if (truthy(({ const Value t69180 = ({ const Value t69178 = ({ const Value t69175 = ({ const bool t69171 = (((away3_36958 < 1.5) && (D11_36957 < 7.0)) || ({ Value t69168 = f4259(Value(2.0), sd_36941, i_36954, j_36950, side8_36952); less(t69168, Value(({ double t69167 = (0.9 * (1.0 - num(({ const Value t69164[] = {Value(away3_36958), Value(25.0), Value(45.0)}; call(G.ease_267, undefined, t69164, uint32_t(3)); })))); (t69167 * num(({ const Value t69165[] = {({ const Value t69166[] = {sd_36941, Value(1731.0), Value((X_36956 / 13.0)), Value((z_36959 / 9.0))}; call(G.noise2_270, undefined, t69166, uint32_t(4)); }), Value((-1.1)), Value((-0.4))}; call(G.ease_267, undefined, t69165, uint32_t(3)); }))); })), 1); })); t69171 ? Value(t69171) : ({ const Value t69169 = tun_36935; ({ const Value t69170[] = {Value(function(w4260, "", 1, {Value(X_36956)}, 2))}; invoke(t69169, NM(73), SITE(42701), t69170, uint32_t(1)); }); }); }); truthy(t69175) ? t69175 : ({ const bool t69174 = less(side8_36952, Value(0.0), 1); !t69174 ? Value(t69174) : ({ const Value t69172 = stops2_36938; ({ const Value t69173[] = {Value(function(w4261, "", 1, {Value(X_36956)}, 2))}; invoke(t69172, NM(73), SITE(42702), t69173, uint32_t(1)); }); }); }); }); truthy(t69178) ? t69178 : ({ const Value t69176 = town2_36937; ({ const Value t69177[] = {Value(function(w4262, "", 1, {Value(X_36956)}, 2))}; invoke(t69176, NM(73), SITE(42703), t69177, uint32_t(1)); }); }); }); truthy(t69180) ? t69180 : ({ const Value t69179[] = {keep4_36943, Value(X_36956), Value(D11_36957), side8_36952}; call(G.held3_4266, undefined, t69179, uint32_t(4)); }); }))) {
continue;
}
Value p_36960 = ({ const Value t69181 = sc_36930; ({ const Value t69182[] = {Value(X_36956), out10_36931}; invoke(t69181, NM(178), SITE(42704), t69182, uint32_t(2)); }); }); Value o_36961 = add((less(side8_36952, Value(0.0), 0) ? get(p_36960, NM(768), SITE(42705)) : get(p_36960, NM(774), SITE(42706))), Value(D11_36957)); Value h4_36962 = ({ const Value t69183 = sc_36930; ({ const Value t69184[] = {p_36960, side8_36952, o_36961, Value(X_36956)}; invoke(t69183, NM(775), SITE(42707), t69184, uint32_t(4)); }); }); double hx7_36963 = (num(({ const Value t69185 = sc_36930; ({ const Value t69186[] = {({ const Value t69187 = sc_36930; ({ const Value t69188[] = {Value((X_36956 + 2.0)), out10_36931}; invoke(t69187, NM(178), SITE(42708), t69188, uint32_t(2)); }); }), side8_36952, o_36961, Value((X_36956 + 2.0))}; invoke(t69185, NM(775), SITE(42709), t69186, uint32_t(4)); }); })) - num(h4_36962)); double hd_36964 = (num(({ const Value t69189 = sc_36930; ({ const Value t69190[] = {p_36960, side8_36952, add(o_36961, Value(2.0)), Value(X_36956)}; invoke(t69189, NM(775), SITE(42710), t69190, uint32_t(4)); }); })) - num(h4_36962)); Value at19_36965 = f4109(get(sc_36930, NM(104), SITE(42711)), b_36945, z_36959, side8_36952);
if (truthy(({ const Value t69203 = ({ const bool t69200 = (((Jhypot(hx7_36963, hd_36964) > 3.0) || ((!equal(at19_36965, null) && (std::fabs((X_36956 - num(at19_36965))) < 9.0)) && ({ double t69191 = (num(get(p_36960, NM(552), SITE(42712))) - num(h4_36962)); (t69191 > (num(get(b_36945, NM(693), SITE(42713))) * 0.5)); }))) || !equal(({ const Value t69192 = sc_36930; ({ const Value t69193[] = {Value(X_36956), ({ const Value t69194 = sc_36930; ({ const Value t69195[] = {p_36960, Value((num(side8_36952) * num(o_36961)))}; invoke(t69194, NM(776), SITE(42714), t69195, uint32_t(2)); }); }), h4_36962}; invoke(t69192, NM(777), SITE(42715), t69193, uint32_t(3)); }); }), null)); t69200 ? Value(t69200) : ({ const Value t69199 = ({ const bool t69196 = less(side8_36952, Value(0.0), 0); !t69196 ? Value(t69196) : lengthOf(rl2_36939, SITE(42716)); }); !truthy(t69199) ? t69199 : Value(less(({ const Value t69197 = get(sc_36930, NM(342), SITE(42717)); ({ const Value t69198[] = {rl2_36939, Value(X_36956), add(Value(30.0), o_36961)}; invoke(t69197, NM(478), SITE(42718), t69198, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t69203) ? t69203 : get(({ const Value t69201 = sc_36930; ({ const Value t69202[] = {Value(X_36956), Value(z_36959), h4_36962, side8_36952}; invoke(t69201, NM(1792), SITE(42719), t69202, uint32_t(4)); }); }), NM(514), SITE(42720)); }))) {
continue;
}
Value hb_36966 = ({ const Value t69204 = sc_36930; ({ const Value t69205[] = {p_36960, side8_36952, o_36961, Value(X_36956)}; invoke(t69204, NM(1812), SITE(42721), t69205, uint32_t(4)); }); });
if (equal(hb_36966, null)) {
continue;
}
Value u_36967 = f4259(Value(4.0), sd_36941, i_36954, j_36950, side8_36952); const Value t69208 = listOf(({ const Value t69206 = L5_36949; ({ const Value t69207[] = {Value(function(w4263, "", 1, {u_36967}, 2))}; invoke(t69206, NM(208), SITE(42722), t69207, uint32_t(1)); }); })); Value name_36968 = element(t69208, 0.0); Value low9_36969 = element(t69208, 2.0);
for (Walk t69209(((Jhypot(hx7_36963, hd_36964) < 1.1) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t69209.next();) { Value cross6_36975 = t69209.now();
(void)({ Value t69214 = get(sc_36930, NM(268), SITE(42723)); double t69215 = ({ double t69211 = (num(low9_36969) * (1.0 + (0.9 * num(f4259(Value(5.0), sd_36941, i_36954, j_36950, side8_36952))))); (t69211 * (0.75 + (0.5 * num(({ const Value t69210[] = {Value(D11_36957), Value(4.0), Value(14.0)}; call(G.ease_267, undefined, t69210, uint32_t(3)); }))))); }); double t69216 = (truthy(({ const Value t69212 = G.SHRUB_4260; ({ const Value t69213[] = {name_36968}; invoke(t69212, NM(84), SITE(42724), t69213, uint32_t(1)); }); })) ? 0.16 : (equal(name_36968, TX(2389)) ? 0.1 : 0.04)); f4249(out10_36931, all6_36934, t69214, p_36960, side8_36952, o_36961, Value(X_36956), hb_36966, (hx7_36963 * 1.5), (hd_36964 * 1.5), name_36968, Value(t69215), Value(t69216), r4_36955, num(i_36954->v), look7_36944, cross6_36975, undefined, undefined); });
}
}
} }
}
}
} }
}
}
return undefined;
}
// function 130632
Value w4266(const Call& c) { (void)c;     Value i_37000 = c[0]; 
return (equal(get(i_37000, NM(83), SITE(42788)), TX(592)) ? Value((num(get(i_37000, NM(103), SITE(42782))) - 45.0)) : (equal(get(i_37000, NM(83), SITE(42787)), TX(61)) ? Value((num(get(i_37000, NM(103), SITE(42783))) - 130.0)) : (equal(get(i_37000, NM(83), SITE(42786)), TX(595)) ? Value((num(get(i_37000, NM(103), SITE(42784))) - 20.0)) : get(i_37000, NM(103), SITE(42785)))));
}
// dot4 135481
Value f4545(Value y2_39207, double h4_39208, Value L5_39176, double o_39179, Value w_39185, Value face7_39187, Value at19_39178, Value f3_39188, Value p_39177) { 
return ({ const Value t72641 = L5_39176; ({ const Value t72642[] = {({ double t72643 = (o_39179 - (num(w_39185) * 0.24)); f4543(t72643, Value((num(y2_39207) - h4_39208)), at19_39178, f3_39188, p_39177); }), ({ double t72644 = (o_39179 + (num(w_39185) * 0.24)); f4543(t72644, Value((num(y2_39207) - h4_39208)), at19_39178, f3_39188, p_39177); }), ({ double t72645 = (o_39179 + (num(w_39185) * 0.24)); f4543(t72645, add(y2_39207, Value(h4_39208)), at19_39178, f3_39188, p_39177); }), ({ double t72646 = (o_39179 - (num(w_39185) * 0.24)); f4543(t72646, add(y2_39207, Value(h4_39208)), at19_39178, f3_39188, p_39177); }), face7_39187, Value(3.0)}; invoke(t72641, NM(767), SITE(44553), t72642, uint32_t(6)); }); });
}
// function 135581
Value w4553(const Call& c) { Globals& G = *now_; (void)c;   const Value i_39247 = c.fn->held_()[0]; const bool fuel2_39256 = truthy(c.fn->held_()[1]); const Value sc_39245 = c.fn->held_()[2]; const Value out10_39249 = c.fn->held_()[3];  Value s2_39293 = c[0]; 
double d_39294 = (num(s2_39293) - num(get(i_39247, NM(103), SITE(44640)))); double z_39295 = (30.0 - num(({ const Value t72809[] = {Value(d_39294)}; call(G.tarmac_1753, undefined, t72809, uint32_t(1)); })));
return ((less(Value(z_39295), add(f4549(s2_39293, sc_39245, out10_39249), Value(0.3)), 0) || (fuel2_39256 && less(({ const Value t72810[] = {Value(d_39294)}; call(G.abs9_4457, undefined, t72810, uint32_t(1)); }), Value(64.0), 0))) ? null : Value((z_39295 - 0.35)));
}
// order 137773
Value f4603(Value l_39688) { Globals& G = *now_; 
Value g_39689 = ({ const Value t73794 = l_39688; ({ const Value t73795[] = {Value(function(w4604, "", 1, {}, 2))}; invoke(t73794, NM(70), SITE(45545), t73795, uint32_t(1)); }); });
{ double i_39693 = (num(lengthOf(g_39689, SITE(45546))) - 1.0);
for (; (i_39693 >= 0.0); (i_39693 = (i_39693 - 1.0))) {
{
Value s2_39694 = element(g_39689, i_39693);
double b_39695 = 0.0;
{ double e_39696 = (i_39693 + 1.0);
for (; ({ double t73798 = e_39696; less(Value(t73798), lengthOf(g_39689, SITE(45547)), 0); }); (e_39696 = (e_39696 + 1.0))) {
{
Value q2_39697 = element(g_39689, e_39696); Value c2_39698 = ({ const Value t73799[] = {get(s2_39694, NM(321), SITE(45548)), get(s2_39694, NM(322), SITE(45549)), get(q2_39697, NM(321), SITE(45550)), get(q2_39697, NM(322), SITE(45551))}; call(G.cross4_4518, undefined, t73799, uint32_t(4)); });
if (less(c2_39698, Value(0.2), 2)) {
continue;
}
if ((less(c2_39698, Value((0.8 * ({ Value t73800 = get(s2_39694, NM(4), SITE(45552)); Jmin(num(t73800), num(get(q2_39697, NM(4), SITE(45553)))); }))), 1) && (((equal(get(q2_39697, NM(83), SITE(45554)), TX(143)) && ({ Value t73801 = get(s2_39694, NM(140), SITE(45555)); less(t73801, Value((0.5 * num(get(q2_39697, NM(140), SITE(45556))))), 0); })) && ({ Value t73802 = get(s2_39694, NM(4), SITE(45557)); less(t73802, Value((num(get(q2_39697, NM(4), SITE(45558))) * 0.7)), 1); })) || ((equal(get(s2_39694, NM(83), SITE(45559)), TX(143)) && ({ Value t73803 = get(q2_39697, NM(140), SITE(45560)); less(t73803, Value((0.5 * num(get(s2_39694, NM(140), SITE(45561))))), 0); })) && ({ Value t73804 = get(q2_39697, NM(4), SITE(45562)); less(t73804, Value((num(get(s2_39694, NM(4), SITE(45563))) * 0.7)), 1); }))))) {
{
if (equal(get(q2_39697, NM(83), SITE(45564)), TX(143))) {
{
(void)({ const double t73806 = ({ Value t73805 = get(s2_39694, NM(1084), SITE(45565)); Jmax(num(t73805), (num(get(q2_39697, NM(1084), SITE(45566))) * 0.8)); }); set(s2_39694, NM(1084), Value(t73806), SITE(45567)); t73806; });
(void)(b_39695 = ({ double t73809 = b_39695; Jmax(t73809, num(({ Value t73808 = get(q2_39697, NM(129), SITE(45568)); add(t73808, Value((({ Value t73807 = get(q2_39697, NM(1084), SITE(45569)); (num(t73807) - num(get(s2_39694, NM(1084), SITE(45570)))); }) / 2.0))); }))); }));
}
} else {
{
(void)({ const double t73811 = ({ Value t73810 = get(q2_39697, NM(1084), SITE(45571)); Jmax(num(t73810), (num(get(s2_39694, NM(1084), SITE(45572))) * 0.8)); }); set(q2_39697, NM(1084), Value(t73811), SITE(45573)); t73811; });
(void)(b_39695 = ({ double t73814 = b_39695; Jmax(t73814, num(({ Value t73813 = get(q2_39697, NM(129), SITE(45574)); add(t73813, Value((({ Value t73812 = get(q2_39697, NM(1084), SITE(45575)); (num(t73812) - num(get(s2_39694, NM(1084), SITE(45576)))); }) / 2.0))); }))); }));
}
}
continue;
}
}
if ((less(c2_39698, Value((0.45 * num(get(s2_39694, NM(4), SITE(45577))))), 1) && !(({ Value t73815 = get(q2_39697, NM(140), SITE(45578)); less(t73815, Value((0.55 * num(get(s2_39694, NM(140), SITE(45579))))), 0); }) && ({ Value t73816 = get(q2_39697, NM(4), SITE(45580)); less(t73816, Value((0.5 * num(get(s2_39694, NM(4), SITE(45581))))), 0); })))) {
(void)(b_39695 = ({ double t73818 = b_39695; Jmax(t73818, num(add(({ Value t73817 = get(q2_39697, NM(129), SITE(45582)); add(t73817, get(q2_39697, NM(1084), SITE(45583))); }), Value(0.8)))); }));
} else {
if (((({ Value t73819 = get(q2_39697, NM(4), SITE(45584)); less(t73819, Value((0.6 * num(get(s2_39694, NM(4), SITE(45585))))), 0); }) && less(c2_39698, Value((0.8 * num(get(q2_39697, NM(4), SITE(45586))))), 1)) && ({ Value t73820 = get(q2_39697, NM(140), SITE(45587)); less(t73820, Value((0.8 * num(get(s2_39694, NM(140), SITE(45588))))), 0); }))) {
(void)({ const Value t73821 = s2_39694; set(q2_39697, NM(656), t73821, SITE(45589)); t73821; });
}
}
}
} }
(void)({ const double t73822 = b_39695; set(s2_39694, NM(129), Value(t73822), SITE(45590)); t73822; });
}
} }
for (Walk t73823(g_39689); t73823.next();) { Value q2_39699 = t73823.now();
if (truthy(({ const Value t73824 = get(q2_39699, NM(656), SITE(45591)); !truthy(t73824) ? t73824 : Value(equal(get(q2_39699, NM(129), SITE(45592)), Value(0.0))); }))) {
{
(void)({ const double t73826 = ({ Value t73825 = get(q2_39699, NM(1084), SITE(45593)); Jmin(num(t73825), (less(get(q2_39699, NM(140), SITE(45595)), Value(14.0), 1) ? Jmax(1.8, num(get(q2_39699, NM(4), SITE(45594)))) : 1.8)); }); set(q2_39699, NM(1084), Value(t73826), SITE(45596)); t73826; });
(void)({ const double t73828 = ({ Value t73827 = get(get(q2_39699, NM(656), SITE(45597)), NM(129), SITE(45598)); (num(t73827) - num(get(q2_39699, NM(1084), SITE(45599)))); }); set(q2_39699, NM(129), Value(t73828), SITE(45600)); t73828; });
}
}
}
double base11_39690 = num(({ const Value t73829 = global(NM(14), SITE(45601)); ({ Arr* t73830 = array(2); t73830->push(Value(0.0)); spread(t73830, ({ const Value t73831 = g_39689; ({ const Value t73832[] = {Value(function(w4605, "", 1, {}, 2))}; invoke(t73831, NM(16), SITE(45602), t73832, uint32_t(1)); }); })); const Value t73830r = invoke(t73829, NM(134), SITE(45603), t73830->a, uint32_t(t73830->n)); keep(t73830); t73830r; }); }));
for (Walk t73833(g_39689); t73833.next();) { Value s2_39701 = t73833.now();
(void)({ const Value t73834 = s2_39701; const Value t73836 = get(t73834, NM(129), SITE(45604)); const double t73837 = (num(t73836) - base11_39690); set(t73834, NM(129), Value(t73837), SITE(45605)); t73837; });
}

for (Walk t73838(l_39688); t73838.next();) { Value s2_39705 = t73838.now();
if (equal(get(s2_39705, NM(1870), SITE(45606)), TX(2613))) {
(void)f4606(s2_39705);
}
}
for (Walk t73839(l_39688); t73839.next();) { Value s2_39706 = t73839.now();
if (equal(get(s2_39706, NM(1870), SITE(45607)), TX(2612))) {
{
Value u_39707 = ({ const Value t73840 = g_39689; ({ const Value t73841[] = {Value(function(w4607, "", 1, {s2_39706}, 2))}; invoke(t73840, NM(208), SITE(45608), t73841, uint32_t(1)); }); });
(void)({ const double t73842 = (truthy(u_39707) ? (num(get(u_39707, NM(129), SITE(45609))) - 0.5) : 0.0); set(s2_39706, NM(129), Value(t73842), SITE(45610)); t73842; });
}
}
}
return undefined;
}
// U2 137960
Value f4628(Value x_39771, Value y_39772, Value card5_39752, double W9_39761, double T6_39762) { 
return listed({Value(((num(x_39771) - num(get(card5_39752, NM(321), SITE(45826)))) / W9_39761)), Value(((num(get(card5_39752, NM(369), SITE(45827))) - num(y_39772)) / T6_39762))});
}
Value w4628(const Call& c) { (void)c; const Value card5_39752 = c.fn->held_()[0]; const double W9_39761 = num(c.fn->held_()[1]); const double T6_39762 = num(c.fn->held_()[2]); return Value(f4628(c[0], c[1], card5_39752, W9_39761, T6_39762)); }
// function 138168
Value w4685(const Call& c) { Globals& G = *now_; (void)c;   const Value x_40064 = c.fn->held_()[0]; const Value y_40073 = c.fn->held_()[1]; const Value e2_40075 = c.fn->held_()[2];  Value q2_40087 = c[0]; 
return Value(((((less(({ const Value t74396[] = {Value((num(get(q2_40087, NM(7), SITE(46029))) - num(x_40064)))}; call(G.abs10_4509, undefined, t74396, uint32_t(1)); }), Value(1.5), 0) && ({ Value t74397 = get(q2_40087, NM(8), SITE(46030)); less(t74397, add(y_40073, Value(2.6)), 0); })) && ({ Value t74399 = ({ Value t74398 = get(q2_40087, NM(8), SITE(46031)); add(t74398, get(q2_40087, NM(140), SITE(46032))); }); less(t74399, add(y_40073, Value(1.5)), 1); })) && ({ Value t74400 = get(q2_40087, NM(129), SITE(46033)); less(t74400, add(e2_40075, Value(1.7)), 0); })) && ({ Value t74402 = ({ Value t74401 = get(q2_40087, NM(129), SITE(46034)); add(t74401, get(q2_40087, NM(4), SITE(46035))); }); less(t74402, Value((num(e2_40075) - 0.5)), 1); })));
}
// at 138590
Value w4742(const Call& c) { (void)c;   const double y02_40432 = num(c.fn->held_()[0]); const Value X_40384 = c.fn->held_()[1]; const Value ex_40390 = c.fn->held_()[2]; const Value eb_40391 = c.fn->held_()[3]; const Value Z7_40385 = c.fn->held_()[4];  Value x_40433 = c[0]; Value y_40434 = c[1]; Value b_40435 = c[2]; 
Value q3_40436 = f4739(x_40433, b_40435, X_40384, ex_40390, eb_40391, Z7_40385);
return listed({element(q3_40436, 0.0), add(Value(y02_40432), y_40434), element(q3_40436, 1.0)});
}
// afar 138606
Value f4744(Value i_40444, Value a2_40445, Value what_40446) { Globals& G = *now_; 
Value f3_40447 = get(i_40444, NM(628), SITE(46497)); Value H7_40448 = ({ const Value t74950[] = {what_40446}; call(G.hintOf_4551, undefined, t74950, uint32_t(1)); });
(void)f4729(f3_40447);
Value phi_40449 = ({ const Value t74951 = get(H7_40448, NM(610), SITE(46498)); !t74951.none() ? t74951 : Value(0.62); }); double cs2_40450 = std::cos(num(phi_40449)); double sn_40451 = std::sin(num(phi_40449)); double fx2_40452 = std::sin(num(a2_40445)); double fz_40453 = (-std::cos(num(a2_40445))); double rx_40454 = std::cos(num(a2_40445)); double rz_40455 = std::sin(num(a2_40445)); Value ex_40456 = listed({Value(((cs2_40450 * fx2_40452) + (sn_40451 * rx_40454))), Value(((cs2_40450 * fz_40453) + (sn_40451 * rz_40455)))}); Value eb_40457 = listed({Value((((-cs2_40450) * rx_40454) + (sn_40451 * fx2_40452))), Value((((-cs2_40450) * rz_40455) + (sn_40451 * fz_40453)))}); Value at19_40458 = Value(function(w4745, "at19", 3, {ex_40456, eb_40457}, 2));
return made(SHAPE(709), {ex_40456, eb_40457, listed({Value(rx_40454), Value(rz_40455)}), Value(function(w4746, "body", 1, {at19_40458, ex_40456, eb_40457, H7_40448}, 2)), Value(function(w4747, "sheet", 2, {at19_40458, ex_40456, eb_40457}, 2))});
}
// crew 138998
Value f4788(Value c2_40720, double m3_40721, Value H7_40722, Value tone3_40723) { Globals& G = *now_; if (missing(tone3_40723)) tone3_40723 = Value(function(w4789, "tone3", 1, {}, 2)); 
Value P15_40725 = get(H7_40722, NM(892), SITE(46890));
if (!truthy(P15_40725)) {
return undefined;
}
double w_40726 = (1.5 / m3_40721); double st6_40727 = (truthy(get(H7_40722, NM(784), SITE(46892))) ? std::sin(num(get(H7_40722, NM(784), SITE(46891)))) : 0.0); double up6_40728 = (0.02 * std::fabs(st6_40727));
(void)({ const Value t75362 = c2_40720; invoke(t75362, NM(35), SITE(46893), nullptr, uint32_t(0)); });
(void)({ const Value t75363 = c2_40720; ({ const Value t75364[] = {Value(m3_40721), Value((-m3_40721))}; invoke(t75363, NM(188), SITE(46894), t75364, uint32_t(2)); }); });
(void)({ const Value t75366 = ({ const Value t75365 = TX(225); set(c2_40720, NM(303), t75365, SITE(46895)); t75365; }); set(c2_40720, NM(325), t75366, SITE(46896)); t75366; });

for (Walk t75367(listed({Value((-1.0)), Value(1.0)})); t75367.next();) { Value s2_40738 = t75367.now();
{
double l_40739 = (Jmax(0.0, (num(s2_40738) * st6_40727)) * 0.1);
(void)({ Value t75369 = listed({listed({Value((num(s2_40738) * 0.085)), Value((0.9 + up6_40728))}), listed({Value((num(s2_40738) * 0.11)), Value((0.48 + l_40739))}), listed({Value((num(s2_40738) * 0.125)), Value((0.07 + l_40739))})}); f4790(t75369, 0.135, ({ const Value t75368[] = {G.LEGS7_4567}; call(tone3_40723, undefined, t75368, uint32_t(1)); }), tone3_40723, w_40726, c2_40720); });
(void)({ Value t75371 = listed({listed({Value((num(s2_40738) * 0.125)), Value((0.045 + l_40739))}), listed({Value((num(s2_40738) * 0.16)), Value((0.035 + l_40739))})}); f4790(t75371, 0.085, ({ const Value t75370[] = {TX(2642)}; call(tone3_40723, undefined, t75370, uint32_t(1)); }), tone3_40723, w_40726, c2_40720); });
}
}
double y_40730 = (1.42 + up6_40728);
(void)({ const Value t75372 = c2_40720; invoke(t75372, NM(119), SITE(46897), nullptr, uint32_t(0)); });
(void)({ const Value t75373 = c2_40720; ({ const Value t75374[] = {Value((-0.21)), Value(y_40730)}; invoke(t75373, NM(326), SITE(46898), t75374, uint32_t(2)); }); });
(void)({ const Value t75375 = c2_40720; ({ const Value t75376[] = {Value(0.0), Value((y_40730 + 0.07)), Value(0.21), Value(y_40730)}; invoke(t75375, NM(327), SITE(46899), t75376, uint32_t(4)); }); });
(void)({ const Value t75377 = c2_40720; ({ const Value t75378[] = {Value(0.165), Value((0.88 + up6_40728))}; invoke(t75377, NM(276), SITE(46900), t75378, uint32_t(2)); }); });
(void)({ const Value t75379 = c2_40720; ({ const Value t75380[] = {Value((-0.165)), Value((0.88 + up6_40728))}; invoke(t75379, NM(276), SITE(46901), t75380, uint32_t(2)); }); });
(void)({ const Value t75381 = c2_40720; invoke(t75381, NM(277), SITE(46902), nullptr, uint32_t(0)); });
(void)({ const Value t75383 = ({ const Value t75382[] = {G.SHIRT2_4565}; call(tone3_40723, undefined, t75382, uint32_t(1)); }); set(c2_40720, NM(27), t75383, SITE(46903)); t75383; });
(void)({ const Value t75385 = ({ const Value t75384[] = {G.DARK10_4569}; call(tone3_40723, undefined, t75384, uint32_t(1)); }); set(c2_40720, NM(289), t75385, SITE(46904)); t75385; });
(void)({ const double t75386 = w_40726; set(c2_40720, NM(290), Value(t75386), SITE(46905)); t75386; });
(void)({ const Value t75387 = c2_40720; invoke(t75387, NM(291), SITE(46906), nullptr, uint32_t(0)); });
(void)({ const Value t75388 = c2_40720; invoke(t75388, NM(204), SITE(46907), nullptr, uint32_t(0)); });
(void)({ const Value t75390 = ({ const Value t75389[] = {G.BAND2_4566}; call(tone3_40723, undefined, t75389, uint32_t(1)); }); set(c2_40720, NM(27), t75390, SITE(46908)); t75390; });
(void)({ const Value t75391 = c2_40720; ({ const Value t75392[] = {Value((-0.172)), Value((1.02 + up6_40728)), Value(0.344), Value(0.05)}; invoke(t75391, NM(46), SITE(46909), t75392, uint32_t(4)); }); });
for (Walk t75393(listed({Value((-1.0)), Value(1.0)})); t75393.next();) { Value s2_40740 = t75393.now();
(void)({ const Value t75394 = c2_40720; ({ const Value t75395[] = {Value(((num(s2_40740) * 0.115) - 0.022)), Value((1.07 + up6_40728)), Value(0.044), Value(0.36)}; invoke(t75394, NM(46), SITE(46910), t75395, uint32_t(4)); }); });
}
(void)({ const Value t75397 = ({ const Value t75396[] = {G.SKIN8_4568}; call(tone3_40723, undefined, t75396, uint32_t(1)); }); set(c2_40720, NM(27), t75397, SITE(46911)); t75397; });
(void)({ const Value t75398 = c2_40720; ({ const Value t75399[] = {Value((-0.045)), Value(y_40730), Value(0.09), Value(0.12)}; invoke(t75398, NM(46), SITE(46912), t75399, uint32_t(4)); }); });
(void)({ const Value t75400 = c2_40720; invoke(t75400, NM(119), SITE(46913), nullptr, uint32_t(0)); });
(void)({ const Value t75401 = c2_40720; ({ const Value t75402[] = {Value(0.0), Value((1.62 + up6_40728)), Value(0.088), Value(0.115), Value(0.0), Value(0.0), Value(G.TAU57_4556)}; invoke(t75401, NM(324), SITE(46914), t75402, uint32_t(7)); }); });
(void)({ const Value t75403 = c2_40720; invoke(t75403, NM(291), SITE(46915), nullptr, uint32_t(0)); });
(void)({ const Value t75404 = c2_40720; invoke(t75404, NM(204), SITE(46916), nullptr, uint32_t(0)); });
(void)({ const Value t75405 = c2_40720; invoke(t75405, NM(119), SITE(46917), nullptr, uint32_t(0)); });
(void)({ const Value t75406 = c2_40720; ({ const Value t75407[] = {Value(0.0), Value((1.655 + up6_40728)), Value(0.098), Value(0.092), Value(0.0), Value(0.0), Value(M_PI)}; invoke(t75406, NM(324), SITE(46918), t75407, uint32_t(7)); }); });
(void)({ const Value t75408 = c2_40720; invoke(t75408, NM(277), SITE(46919), nullptr, uint32_t(0)); });
(void)({ const Value t75410 = ({ const Value t75409[] = {G.CAP2_4570}; call(tone3_40723, undefined, t75409, uint32_t(1)); }); set(c2_40720, NM(27), t75410, SITE(46920)); t75410; });
(void)({ const Value t75411 = c2_40720; invoke(t75411, NM(204), SITE(46921), nullptr, uint32_t(0)); });
(void)({ const Value t75412 = c2_40720; ({ const Value t75413[] = {Value((-0.1)), Value((1.635 + up6_40728)), Value(0.2), Value(0.025)}; invoke(t75412, NM(46), SITE(46922), t75413, uint32_t(4)); }); });
(void)({ const Value t75415 = ({ const Value t75414[] = {TX(2643)}; call(tone3_40723, undefined, t75414, uint32_t(1)); }); set(c2_40720, NM(289), t75415, SITE(46923)); t75415; });
(void)({ const double t75416 = 0.012; set(c2_40720, NM(290), Value(t75416), SITE(46924)); t75416; });
(void)({ const Value t75417 = c2_40720; invoke(t75417, NM(119), SITE(46925), nullptr, uint32_t(0)); });
(void)({ const Value t75418 = c2_40720; ({ const Value t75419[] = {Value((-0.028)), Value((1.565 + up6_40728))}; invoke(t75418, NM(326), SITE(46926), t75419, uint32_t(2)); }); });
(void)({ const Value t75420 = c2_40720; ({ const Value t75421[] = {Value(0.028), Value((1.565 + up6_40728))}; invoke(t75420, NM(276), SITE(46927), t75421, uint32_t(2)); }); });
(void)({ const Value t75422 = c2_40720; invoke(t75422, NM(291), SITE(46928), nullptr, uint32_t(0)); });
for (Walk t75423(listed({Value((-1.0)), Value(1.0)})); t75423.next();) { Value s2_40741 = t75423.now();
{
Value S44_40742 = listed({Value((num(s2_40741) * 0.2)), Value((y_40730 - 0.045))}); Value e_40743 = listed({({ Value t75424 = element(S44_40742, 0.0); add(t75424, Value((num(s2_40741) * num(element(get(P15_40725, NM(472), SITE(46929)), 0.0))))); }), ({ Value t75425 = element(S44_40742, 1.0); add(t75425, element(get(P15_40725, NM(472), SITE(46930)), 1.0)); })}); Value h4_40744 = listed({({ Value t75426 = element(S44_40742, 0.0); add(t75426, Value((num(s2_40741) * num(element(get(P15_40725, NM(140), SITE(46931)), 0.0))))); }), ({ Value t75427 = element(S44_40742, 1.0); add(t75427, element(get(P15_40725, NM(140), SITE(46932)), 1.0)); })});
(void)({ Value t75429 = listed({S44_40742, e_40743, h4_40744}); f4790(t75429, 0.092, ({ const Value t75428[] = {G.SHIRT2_4565}; call(tone3_40723, undefined, t75428, uint32_t(1)); }), tone3_40723, w_40726, c2_40720); });
Value f3_40745 = get(H7_40722, NM(116), SITE(46933));
(void)({ const Value t75431 = ({ const Value t75430[] = {(equal(f3_40745, Value(1.0)) ? TX(2644) : TX(2645))}; call(tone3_40723, undefined, t75430, uint32_t(1)); }); set(c2_40720, NM(27), t75431, SITE(46934)); t75431; });
(void)({ const Value t75433 = ({ const Value t75432[] = {G.DARK10_4569}; call(tone3_40723, undefined, t75432, uint32_t(1)); }); set(c2_40720, NM(289), t75433, SITE(46935)); t75433; });
(void)({ const double t75434 = w_40726; set(c2_40720, NM(290), Value(t75434), SITE(46936)); t75434; });
(void)({ const Value t75435 = c2_40720; invoke(t75435, NM(119), SITE(46937), nullptr, uint32_t(0)); });
if (equal(f3_40745, Value(1.0))) {
(void)({ const Value t75436 = c2_40720; ({ const Value t75437[] = {element(h4_40744, 0.0), add(element(h4_40744, 1.0), Value(0.035)), Value(0.068), Value(0.066), Value(0.0), Value(0.0), Value(G.TAU57_4556)}; invoke(t75436, NM(324), SITE(46938), t75437, uint32_t(7)); }); });
} else {
if (equal(f3_40745, Value(2.0))) {
(void)({ const Value t75438 = c2_40720; ({ const Value t75439[] = {element(h4_40744, 0.0), add(element(h4_40744, 1.0), Value(0.05)), Value(0.038), Value(0.105), Value(0.0), Value(0.0), Value(G.TAU57_4556)}; invoke(t75438, NM(324), SITE(46939), t75439, uint32_t(7)); }); });
} else {
if (equal(f3_40745, Value(3.0))) {
(void)({ const Value t75440 = c2_40720; ({ const Value t75441[] = {element(h4_40744, 0.0), add(element(h4_40744, 1.0), Value(0.05)), Value(0.075), Value(0.095), Value(0.0), Value(0.0), Value(G.TAU57_4556)}; invoke(t75440, NM(324), SITE(46940), t75441, uint32_t(7)); }); });
} else {
(void)({ const Value t75442 = c2_40720; ({ const Value t75443[] = {element(h4_40744, 0.0), add(element(h4_40744, 1.0), Value(0.045)), Value(0.058), Value((0.088 - (0.03 * num(get(P15_40725, NM(473), SITE(46941)))))), Value(0.0), Value(0.0), Value(G.TAU57_4556)}; invoke(t75442, NM(324), SITE(46942), t75443, uint32_t(7)); }); });
}
}
}
(void)({ const Value t75444 = c2_40720; invoke(t75444, NM(291), SITE(46943), nullptr, uint32_t(0)); });
(void)({ const Value t75445 = c2_40720; invoke(t75445, NM(204), SITE(46944), nullptr, uint32_t(0)); });
if (equal(f3_40745, Value(1.0))) {
{
(void)({ const double t75446 = (w_40726 * 0.7); set(c2_40720, NM(290), Value(t75446), SITE(46945)); t75446; });
(void)({ const Value t75447 = c2_40720; invoke(t75447, NM(119), SITE(46946), nullptr, uint32_t(0)); });
for (Walk t75448(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t75448.next();) { Value i_40746 = t75448.now();
{
(void)({ const Value t75449 = c2_40720; ({ const Value t75450[] = {({ Value t75451 = element(h4_40744, 0.0); add(t75451, Value((num(i_40746) * 0.028))); }), add(element(h4_40744, 1.0), Value(0.05))}; invoke(t75449, NM(326), SITE(46947), t75450, uint32_t(2)); }); });
(void)({ const Value t75452 = c2_40720; ({ const Value t75453[] = {({ Value t75454 = element(h4_40744, 0.0); add(t75454, Value((num(i_40746) * 0.028))); }), add(element(h4_40744, 1.0), Value(0.085))}; invoke(t75452, NM(276), SITE(46948), t75453, uint32_t(2)); }); });
}
}
(void)({ const Value t75455 = c2_40720; invoke(t75455, NM(291), SITE(46949), nullptr, uint32_t(0)); });
}
}
if ((equal(f3_40745, Value(3.0)) || equal(f3_40745, Value(0.0)))) {
{
(void)({ const double t75456 = (w_40726 * 0.7); set(c2_40720, NM(290), Value(t75456), SITE(46950)); t75456; });
(void)({ const Value t75457 = c2_40720; invoke(t75457, NM(119), SITE(46951), nullptr, uint32_t(0)); });
for (Walk t75458(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t75458.next();) { Value i_40747 = t75458.now();
{
(void)({ const Value t75459 = c2_40720; ({ const Value t75460[] = {({ Value t75461 = element(h4_40744, 0.0); add(t75461, Value((num(i_40747) * 0.022))); }), add(element(h4_40744, 1.0), Value(0.075))}; invoke(t75459, NM(326), SITE(46952), t75460, uint32_t(2)); }); });
(void)({ const Value t75462 = c2_40720; ({ const Value t75463[] = {({ Value t75464 = element(h4_40744, 0.0); add(t75464, Value((num(i_40747) * 0.024))); }), add(element(h4_40744, 1.0), Value(0.125))}; invoke(t75462, NM(276), SITE(46953), t75463, uint32_t(2)); }); });
}
}
(void)({ const Value t75465 = c2_40720; invoke(t75465, NM(291), SITE(46954), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t75466 = c2_40720; invoke(t75466, NM(40), SITE(46955), nullptr, uint32_t(0)); });
return undefined;
}
// aside2 139087
Value f4792(Value x_40748, double X_40749, Value y_40750, double k_40751, Value H7_40752, Value tint4_40753) { Globals& G = *now_; 
Value P15_40754 = get(H7_40752, NM(892), SITE(46961));
if (!truthy(P15_40754)) {
return undefined;
}
Value f3_40755 = get(H7_40752, NM(116), SITE(46962)); Value w_40756 = get(H7_40752, NM(603), SITE(46963)); double reach9_40757 = (equal(w_40756, TX(1797)) ? (0.16 + (0.26 * (1.0 - (num(get(P15_40754, NM(473), SITE(46964))) / 0.35)))) : (equal(w_40756, TX(1129)) ? 0.34 : (equal(w_40756, TX(2646)) ? 0.2 : (equal(w_40756, TX(272)) ? 0.44 : 0.06)))); Value up6_40758 = element(get(P15_40754, NM(140), SITE(46965)), 1.0);
(void)f959(x_40748, Value(X_40749), y_40750, Value(k_40751), made(SHAPE(713), {Value((equal(w_40756, TX(2647)) ? 1.0 : (-1.0))), TX(509), get(H7_40752, NM(174), SITE(46966)), ({ const Value t75479 = get(H7_40752, NM(784), SITE(46967)); truthy(t75479) ? t75479 : ({ 0.0; undefined; }); }), Value(!equal(w_40756, TX(2647))), (equal(w_40756, TX(2647)) ? null : made(SHAPE(714), {listed({Value(reach9_40757), (equal(w_40756, TX(1129)) ? Value((0.02 - (0.02 * num(element(get(P15_40754, NM(140), SITE(46968)), 0.0))))) : up6_40758)}), listed({Value((reach9_40757 + (equal(w_40756, TX(1129)) ? 0.02 : 0.04))), (equal(w_40756, TX(1129)) ? Value(((-0.05) - (num(element(get(P15_40754, NM(140), SITE(46969)), 0.0)) * 0.55))) : add(up6_40758, Value(0.03)))}), Value((equal(w_40756, TX(272)) ? 0.08 : 0.0))})), G.SHIRT2_4565, G.LEGS7_4567, G.SKIN8_4568, TX(267), G.CAP2_4570, tint4_40753}));
(void)({ f3_40755; undefined; });
(void)({ G.ease7_4555; undefined; });
return undefined;
}
// arena 139869
Value f4836(Value sc_40972, Value L5_40973, Value out10_40974) { Globals& G = *now_; 
Value m3_40975 = get(get(sc_40972, NM(4), SITE(47312)), NM(457), SITE(47313)); Value S03_40976 = get(m3_40975, NM(103), SITE(47314)); double a2_40977 = (num(get(out10_40974, NM(103), SITE(47315))) - num(S03_40976)); Value b_40978 = add(Value(a2_40977), get(out10_40974, NM(85), SITE(47316))); Value cache2_40979 = construct(global(NM(653), SITE(47317)), nullptr, uint32_t(0));


Value E2_40988 = get(m3_40975, NM(101), SITE(47318)); Value F6_40989 = get(m3_40975, NM(1853), SITE(47319)); Value S44_40990 = ({ const Value t75961[] = {get(sc_40972, NM(4), SITE(47320))}; call(G.siteOf_4415, undefined, t75961, uint32_t(1)); }); bool home2_40991 = equal(S44_40990, get(G.SITES_4406, NM(690), SITE(47321)));
(void)({ const Value t75963 = out10_40974; Value t75962 = get(t75963, NM(197), SITE(47322)); if (!truthy(t75962)) { t75962 = Value(array()); set(t75963, NM(197), t75962, SITE(47323)); } t75962; });
{ double X_41127 = a2_40977;
for (; less(Value(X_41127), b_40978, 0); (void)(X_41127 = (X_41127 + 10.0))) {
{
if ((less(Value((X_41127 + 5.0)), E2_40988, 1) || ({ double t75965 = (X_41127 + 5.0); (t75965 < (-G.BACK4_4618)); }))) {
{
if (truthy(get(S44_40990, NM(491), SITE(47324)))) {
{
if ((({ double t75966 = X_41127; less(Value(t75966), add(E2_40988, Value(20.0)), 0); }) && ({ double t75967 = X_41127; (t75967 > ((-G.BACK4_4618) - 30.0)); }))) {
(void)({ double t75968 = X_41127; double t75969 = (X_41127 + 10.0); double t75970 = (G.EL2_4613 - 0.01); double t75971 = (G.ER2_4614 + 0.01); f4860(Value(t75968), Value(t75969), t75970, Value(t75971), Value((-0.01)), get(S44_40990, NM(168), SITE(47325)), 0.0, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
}
continue;
}
}
(void)({ double t75979 = X_41127; double t75980 = (X_41127 + 10.0); double t75981 = (G.EL2_4613 - 0.01); double t75982 = (G.ER2_4614 + 0.01); double t75983 = ((less(Value((X_41127 + 5.0)), E2_40988, 1) && ({ double t75972 = X_41127; less(Value(t75972), add(E2_40988, Value(40.0)), 0); })) ? (-0.01) : (-0.02)); f4860(Value(t75979), Value(t75980), t75981, Value(t75982), Value(t75983), f4858(((less(Value((X_41127 + 5.0)), E2_40988, 1) && ({ double t75978 = X_41127; less(Value(t75978), add(E2_40988, Value(40.0)), 0); })) ? listed({Value(176.0), Value(160.0), Value(124.0)}) : ({ const Value t75973 = sc_40972; ({ const Value t75974[] = {get(({ Value t75977 = get(get(sc_40972, NM(104), SITE(47326)), NM(619), SITE(47327)); element(t75977, element(({ const Value t75975 = get(sc_40972, NM(4), SITE(47328)); ({ const Value t75976[] = {add(S03_40976, Value(X_41127))}; invoke(t75975, NM(658), SITE(47329), t75976, uint32_t(1)); }); }), 0.0)); }), NM(611), SITE(47330))}; invoke(t75973, NM(219), SITE(47331), t75974, uint32_t(1)); }); })), sc_40972), 0.0, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
if ((({ double t75984 = (X_41127 + 5.0); less(Value(t75984), add(E2_40988, Value(30.0)), 1); }) || ({ double t75985 = (X_41127 + 5.0); (t75985 < (-G.BACK4_4618)); }))) {
continue;
}
}
}
if (home2_40991) {
for (Walk t75986(listed({Value((-1.0)), Value(1.0)})); t75986.next();) { Value s2_41128 = t75986.now();
{
double o_41129 = (less(s2_41128, Value(0.0), 0) ? (G.EL2_4613 - 0.15) : (G.ER2_4614 + 0.15)); double i_41130 = std::floor((X_41127 / 10.0)); Value p_41131 = ({ const Value t75987[] = {Value(77.0), Value(i_41130), add(s2_41128, Value(2.0))}; call(G.hash_268, undefined, t75987, uint32_t(3)); }); Value paint4_41132 = (((X_41127 < 140.0) || (std::fabs((X_41127 - num(F6_40989))) < 90.0)) ? Value(double(i32(i_41130) & i32(1.0))) : Value((Jmod(i_41130, 5.0) == 0.0))); Value c2_41133 = (truthy(paint4_41132) ? ({ Value t75988 = G.PANEL5_4636; element(t75988, double(i32((num(p_41131) * 5.0)) | i32(0.0))); }) : G.CONC3_4629);
(void)({ double t75989 = X_41127; double t75990 = (X_41127 + 10.0); f4859(Value(t75989), Value(t75990), o_41129, Value(o_41129), 0.0, Value(0.16), f4856(G.CONC3_4629, 0.55), MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
(void)({ double t75991 = X_41127; double t75992 = (X_41127 + 10.0); f4859(Value(t75991), Value(t75992), o_41129, Value(o_41129), 0.16, Value(0.92), f4856(c2_41133, 0.92), MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
(void)({ double t75993 = X_41127; double t75994 = (X_41127 + 10.0); double t75995 = (o_41129 + (num(s2_41128) * 0.32)); f4860(Value(t75993), Value(t75994), o_41129, Value(t75995), Value(0.92), f4858(f4856(G.CONC3_4629, 1.12), sc_40972), MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
(void)({ double t75996 = X_41127; double t75997 = (X_41127 + 10.0); double t75998 = (o_41129 + (num(s2_41128) * 0.32)); double t75999 = (o_41129 + (num(s2_41128) * 0.32)); f4859(Value(t75996), Value(t75997), t75998, Value(t75999), 0.0, Value(0.92), f4856(G.CONC3_4629, 0.6), MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
(void)({ double t76000 = X_41127; double t76001 = (X_41127 + 10.0); double t76002 = (o_41129 + (num(s2_41128) * 0.32)); double t76003 = (o_41129 + (num(s2_41128) * (G.OFF2_4627 + 9.0))); f4860(Value(t76000), Value(t76001), t76002, Value(t76003), Value(0.0), f4858(G.TAR_4632, sc_40972), 0.0, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
}
}
}
}
} }
Value seats3_40992 = Value(array());
(void)f4837(S44_40990, E2_40988, a2_40977, b_40978, L5_40973, F6_40989, home2_40991, m3_40975, sc_40972, S03_40976, seats3_40992, out10_40974, cache2_40979);

if (home2_40991) {
{ Box* n3_41136 = box(Value(std::ceil(((a2_40977 - 4.0) / G.G15_4621))));
for (bool t76004 = false;; t76004 = true) { if (t76004) { n3_41136 = box(n3_41136->v); (n3_41136->v = Value((num(n3_41136->v) + 1.0)));
 } if (!less(Value((({ Value t76005 = n3_41136->v; (num(t76005) * G.G15_4621); }) + 4.0)), b_40978, 0)) break;
for (Walk t76006(listed({Value((-1.0)), Value(1.0)})); t76006.next();) { Value s2_41137 = t76006.now();
{
double X_41138 = (({ Value t76007 = n3_41136->v; (num(t76007) * G.G15_4621); }) + 4.0);
if (((X_41138 < (-40.0)) || less(Value(X_41138), add(F6_40989, Value(70.0)), 1))) {
continue;
}
double o0_41139 = ({ double t76008 = (less(s2_41137, Value(0.0), 0) ? G.EL2_4613 : G.ER2_4614); (t76008 + (num(s2_41137) * G.OFF2_4627)); }); double kind3_41140 = f4862(num(n3_41136->v), s2_41137); double X1_41141 = (X_41138 + G.W5_4622);
if (!truthy(kind3_41140)) {
continue;
}
{ double r4_41145 = 0.0;
for (; ({ double t76010 = r4_41145; (t76010 < G.ROWS9_4623); }); (r4_41145 = (r4_41145 + 1.0))) {
{
double o_41146 = (o0_41139 + ({ double t76011 = (num(s2_41137) * r4_41145); (t76011 * G.DEEP3_4625); })); double y_41147 = ({ double t76013 = G.LOW9_4626; (t76013 + ({ double t76012 = r4_41145; (t76012 * G.RISE4_4624); })); });
(void)({ double t76015 = (truthy(r4_41145) ? (y_41147 - G.RISE4_4624) : 0.0); f4859(Value(X_41138), Value(X1_41141), o_41146, Value(o_41146), t76015, Value(y_41147), ({ Value t76014 = G.SEAT4_4631; f4856(t76014, (truthy(r4_41145) ? 0.78 : 0.62)); }), MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
(void)({ double t76016 = (o_41146 + (num(s2_41137) * G.DEEP3_4625)); f4860(Value(X_41138), Value(X1_41141), o_41146, Value(t76016), Value(y_41147), f4858(f4856(G.SEAT4_4631, 1.06), sc_40972), MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
(void)({ double t76017 = (o_41146 + (num(s2_41137) * G.DEEP3_4625)); f4859(Value(X_41138), Value(X_41138), o_41146, Value(t76017), 0.0, Value(y_41147), f4856(G.CONC3_4629, 0.7), MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
}
} }
double oB_41142 = (o0_41139 + ({ double t76018 = (num(s2_41137) * G.ROWS9_4623); (t76018 * G.DEEP3_4625); })); double top3_41143 = ({ double t76020 = G.LOW9_4626; (t76020 + ({ double t76019 = (G.ROWS9_4623 - 1.0); (t76019 * G.RISE4_4624); })); });
(void)({ double t76021 = (oB_41142 + (num(s2_41137) * 0.12)); f4859(Value(X_41138), Value(X_41138), oB_41142, Value(t76021), 0.0, Value((top3_41143 + 1.1)), f4856(G.CONC3_4629, 0.6), MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
(void)f4859(Value(X_41138), Value(X1_41141), oB_41142, Value(oB_41142), top3_41143, Value((top3_41143 + 1.1)), f4856(({ Value t76023 = G.PANEL5_4636; element(t76023, double(i32((num(({ const Value t76022[] = {Value(8.0), n3_41136->v, add(s2_41137, Value(2.0))}; call(G.hash_268, undefined, t76022, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.62), MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976);
(void)({ double t76024 = (o0_41139 - (num(s2_41137) * 0.1)); double t76025 = (o0_41139 - (num(s2_41137) * 0.1)); double t76026 = (G.LOW9_4626 + 0.5); double t76027 = (G.LOW9_4626 + 0.56); f4859(Value(X_41138), Value(X1_41141), t76024, Value(t76025), t76026, Value(t76027), G.STEEL8_4630, MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
{ double q2_41148 = 0.0;
for (; (q2_41148 <= 5.0); (q2_41148 = (q2_41148 + 1.0))) {
(void)({ double t76031 = (X_41138 + (({ double t76029 = q2_41148; (t76029 * G.W5_4622); }) / 5.0)); double t76032 = ((X_41138 + (({ double t76030 = q2_41148; (t76030 * G.W5_4622); }) / 5.0)) + 0.07); double t76033 = (o0_41139 - (num(s2_41137) * 0.1)); double t76034 = (o0_41139 - (num(s2_41137) * 0.1)); double t76035 = (G.LOW9_4626 + 0.5); f4859(Value(t76031), Value(t76032), t76033, Value(t76034), 0.0, Value(t76035), G.STEEL8_4630, MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
} }
if ((kind3_41140 == 2.0)) {
{
double y_41149 = (top3_41143 + 3.3);
for (Walk t76036(listed({Value(0.0), Value(0.5), Value(1.0)})); t76036.next();) { Value q2_41151 = t76036.now();
(void)({ double t76037 = (X_41138 + (num(q2_41151) * (G.W5_4622 - 0.3))); double t76038 = ((X_41138 + (num(q2_41151) * (G.W5_4622 - 0.3))) + 0.3); double t76039 = (oB_41142 - (num(s2_41137) * 0.3)); f4861(t76037, Value(t76038), t76039, Value(oB_41142), top3_41143, y_41149, f4856(G.STEEL8_4630, 0.8), MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
}
double e_41150 = (o0_41139 + (num(s2_41137) * 0.4));
(void)({ double t76040 = (oB_41142 + (num(s2_41137) * 0.4)); f4860(Value((X_41138 - 0.4)), Value((X1_41141 + 0.4)), e_41150, Value(t76040), Value(y_41149), f4856(G.STEEL8_4630, 0.55), MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
(void)({ const Value t76041 = L5_40973; ({ const Value t76042[] = {f4855(Value((X_41138 - 0.4)), Value(e_41150), Value(y_41149), out10_40974, cache2_40979, sc_40972, S03_40976), f4855(Value((X_41138 - 0.4)), Value((oB_41142 + (num(s2_41137) * 0.4))), Value(y_41149), out10_40974, cache2_40979, sc_40972, S03_40976), f4855(Value((X_41138 - 0.4)), Value((oB_41142 + (num(s2_41137) * 0.4))), Value((y_41149 + 0.3)), out10_40974, cache2_40979, sc_40972, S03_40976), f4855(Value((X_41138 - 0.4)), Value(e_41150), Value((y_41149 + 0.55)), out10_40974, cache2_40979, sc_40972, S03_40976), G.WHITE30_4635}; invoke(t76041, NM(767), SITE(47332), t76042, uint32_t(5)); }); });
(void)f4859(Value((X_41138 - 0.4)), Value((X1_41141 + 0.4)), e_41150, Value(e_41150), y_41149, Value((y_41149 + 0.55)), f4856(({ Value t76044 = G.PANEL5_4636; element(t76044, double(i32((num(({ const Value t76043[] = {Value(8.0), n3_41136->v, add(s2_41137, Value(2.0))}; call(G.hash_268, undefined, t76043, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.9), MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976);
}
}
double full_41144 = (0.93 - (0.5 * Jpow(num(({ const Value t76045[] = {Value((std::fabs((X_41138 - (num(F6_40989) * 0.15))) / Jmax(250.0, num(F6_40989))))}; call(G.clamp4_264, undefined, t76045, uint32_t(1)); })), 1.5)));
{ Box* r4_41152 = box(Value(0.0));
for (bool t76046 = false;; t76046 = true) { if (t76046) { r4_41152 = box(r4_41152->v); (r4_41152->v = Value((num(r4_41152->v) + 1.0)));
 } if (!({ Value t76047 = r4_41152->v; less(t76047, Value(G.ROWS9_4623), 0); })) break;
{ Box* i_41153 = box(Value(0.0));
for (bool t76048 = false;; t76048 = true) { if (t76048) { i_41153 = box(i_41153->v); (i_41153->v = Value((num(i_41153->v) + 1.0)));
 } if (!less(i_41153->v, Value(40.0), 0)) break;
{

if (less(f4863(1.0, n3_41136, s2_41137, r4_41152, i_41153), Value((full_41144 * 0.86)), 1)) {
continue;
}
Value q2_41155 = ({ double t76054 = ((X_41138 + 0.5) + (({ Value t76050 = ({ Value t76049 = add(i_41153->v, Value(0.25)); add(t76049, Value((0.5 * num(f4863(2.0, n3_41136, s2_41137, r4_41152, i_41153))))); }); (num(t76050) * (G.W5_4622 - 1.0)); }) / 40.0)); double t76055 = (o0_41139 + (num(s2_41137) * (({ Value t76051 = r4_41152->v; (num(t76051) * G.DEEP3_4625); }) + 0.42))); f4855(Value(t76054), Value(t76055), Value(({ double t76053 = G.LOW9_4626; (t76053 + ({ Value t76052 = r4_41152->v; (num(t76052) * G.RISE4_4624); })); })), out10_40974, cache2_40979, sc_40972, S03_40976); });
(void)({ const Value t76056 = seats3_40992; ({ const Value t76057[] = {listed({q2_41155, Value(double(i32(({ Value t76058 = f4863(3.0, n3_41136, s2_41137, r4_41152, i_41153); (num(t76058) * G.FANS_4370); })) | i32(0.0))), f4863(4.0, n3_41136, s2_41137, r4_41152, i_41153), f4863(5.0, n3_41136, s2_41137, r4_41152, i_41153)})}; invoke(t76056, NM(2), SITE(47333), t76057, uint32_t(1)); }); });
}
} }
} }
}
}
} }
}
if (home2_40991) {
{ double n3_41157 = std::ceil(((a2_40977 - 1.5) / G.G15_4621));
for (; less(Value((({ double t76060 = n3_41157; (t76060 * G.G15_4621); }) + 1.5)), b_40978, 0); (n3_41157 = (n3_41157 + 1.0))) {
{
double X_41158 = (({ double t76061 = n3_41157; (t76061 * G.G15_4621); }) + 1.5);
if (((X_41158 < (-40.0)) || less(Value(X_41158), E2_40988, 1))) {
continue;
}
for (Walk t76062(listed({Value((-1.0)), Value(1.0)})); t76062.next();) { Value s2_41159 = t76062.now();
{
double o_41160 = ({ double t76063 = (less(s2_41159, Value(0.0), 0) ? G.EL2_4613 : G.ER2_4614); (t76063 + (num(s2_41159) * 1.5)); });
(void)f4861((X_41158 - 0.11), Value((X_41158 + 0.11)), (o_41160 - 0.11), Value((o_41160 + 0.11)), 0.0, 10.4, G.STEEL8_4630, MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976);
(void)({ double t76064 = (o_41160 - (num(s2_41159) * 0.55)); double t76065 = (o_41160 - (num(s2_41159) * 0.2)); f4861((X_41158 - 0.9), Value((X_41158 + 0.9)), t76064, Value(t76065), 10.2, 10.75, listed({Value(188.0), Value(192.0), Value(192.0)}), MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
(void)({ const Value t76066 = get(out10_40974, NM(197), SITE(47334)); ({ const Value t76067[] = {made(SHAPE(675), {f4855(Value(X_41158), Value((o_41160 - (num(s2_41159) * 0.6))), Value(10.4), out10_40974, cache2_40979, sc_40972, S03_40976), Value(4.6), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.85), add(Value((n3_41157 * 2.0)), s2_41159), f4855(Value(X_41158), Value((o_41160 - (num(s2_41159) * 4.4))), Value(0.05), out10_40974, cache2_40979, sc_40972, S03_40976)})}; invoke(t76066, NM(2), SITE(47335), t76067, uint32_t(1)); }); });
}
}
}
} }
}
if (truthy(({ const bool t76068 = f4857(Value(G.TREE2_4620), a2_40977, b_40978); !t76068 ? Value(t76068) : get(S44_40990, NM(1520), SITE(47336)); }))) {
{
{
Value K2_41163 = ({ const Value t76069[] = {Value(0.0), Value((-1.0)), S44_40990}; construct(G.Kit_4400, t76069, uint32_t(3)); });
(void)({ const double t76070 = 1.0; set(K2_41163, NM(1850), Value(t76070), SITE(47337)); t76070; });
(void)({ const Value t76071 = K2_41163; ({ const Value t76072[] = {Value((G.TREE2_4620 - 0.5)), Value((-5.0)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value((-0.75))}; invoke(t76071, NM(1905), SITE(47338), t76072, uint32_t(4)); }); });
for (Walk t76073(get(K2_41163, NM(116), SITE(47339))); t76073.next();) { Value f3_41164 = t76073.now();
(void)({ const Value t76074 = L5_40973; ({ Arr* t76075 = array(3); spread(t76075, ({ const Value t76076 = get(f3_41164, NM(124), SITE(47340)); ({ const Value t76077[] = {Value(function(w4864, "", 1, {out10_40974, cache2_40979, sc_40972, S03_40976}, 2))}; invoke(t76076, NM(16), SITE(47341), t76077, uint32_t(1)); }); })); t76075->push(get(f3_41164, NM(186), SITE(47342))); t76075->push(get(f3_41164, NM(152), SITE(47343))); const Value t76075r = invoke(t76074, NM(767), SITE(47344), t76075->a, uint32_t(t76075->n)); keep(t76075); t76075r; }); });
}
}
double o_41161 = G.MID3_4619; Value bam_41162 = listed({Value(176.0), Value(148.0), Value(92.0)});
for (Walk t76078(listed({listed({Value((-0.36)), Value(0.05)}), listed({Value(0.34), Value((-0.03))})})); t76078.next();) { const Value t76079 = listOf(t76078.now()); Value e_41166 = element(t76079, 0.0); Value l_41167 = element(t76079, 1.0);
(void)({ const Value t76080 = L5_40973; ({ const Value t76081[] = {({ double t76082 = (G.TREE2_4620 - 0.05); f4855(Value(t76082), Value((num(add(Value(o_41161), e_41166)) - 0.03)), Value(0.0), out10_40974, cache2_40979, sc_40972, S03_40976); }), ({ double t76083 = (G.TREE2_4620 - 0.05); f4855(Value(t76083), add(add(Value(o_41161), e_41166), Value(0.03)), Value(0.0), out10_40974, cache2_40979, sc_40972, S03_40976); }), ({ double t76084 = (G.TREE2_4620 - 0.05); f4855(Value(t76084), add(add(add(Value(o_41161), e_41166), Value(0.03)), l_41167), Value(3.0), out10_40974, cache2_40979, sc_40972, S03_40976); }), ({ double t76085 = (G.TREE2_4620 - 0.05); f4855(Value(t76085), add(Value((num(add(Value(o_41161), e_41166)) - 0.03)), l_41167), Value(3.0), out10_40974, cache2_40979, sc_40972, S03_40976); }), bam_41162, Value(3.0)}; invoke(t76080, NM(767), SITE(47345), t76081, uint32_t(6)); }); });
}
(void)({ double t76086 = (G.TREE2_4620 - 0.08); double t76087 = (G.TREE2_4620 + 0.02); f4861(t76086, Value(t76087), (o_41161 - 0.3), Value((o_41161 + 0.3)), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
(void)({ double t76088 = (G.TREE2_4620 - 0.085); double t76089 = (G.TREE2_4620 - 0.085); f4859(Value(t76088), Value(t76089), (o_41161 - 0.24), Value((o_41161 + 0.24)), 0.8, Value(1.12), listed({Value(58.0), Value(88.0), Value(100.0)}), MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
{ double i_41168 = 0.0;
for (; (i_41168 < 7.0); (i_41168 = (i_41168 + 1.0))) {
for (Walk t76091(listed({Value((-0.145)), Value(0.145)})); t76091.next();) { Value e_41169 = t76091.now();
{
(void)({ double t76093 = (G.TREE2_4620 - 0.1); Value t76094 = add(Value(o_41161), e_41169); Value t76095 = ({ const Value t76092[] = {Value(i_41168)}; call(G.ROW6_4615, undefined, t76092, uint32_t(1)); }); double t76096 = ((i_41168 < 2.0) ? 0.1 : 0.125); f4848(t76093, t76094, t76095, t76096, listed({Value(176.0), Value(172.0), Value(160.0)}), L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
(void)({ double t76098 = (G.TREE2_4620 - 0.115); Value t76099 = add(Value(o_41161), e_41169); Value t76100 = ({ const Value t76097[] = {Value(i_41168)}; call(G.ROW6_4615, undefined, t76097, uint32_t(1)); }); double t76101 = ((i_41168 < 2.0) ? 0.08 : 0.1); f4848(t76098, t76099, t76100, t76101, ((i_41168 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_41168 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_41168 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
}
}
} }
for (Walk t76102(listed({Value((-1.0)), Value(1.0)})); t76102.next();) { Value e_41170 = t76102.now();
{ double i_41171 = 0.0;
for (; (i_41171 < 3.0); (i_41171 = (i_41171 + 1.0))) {
(void)({ double t76106 = ({ double t76104 = (G.TREE2_4620 - 0.3); (t76104 + (i_41171 * 0.3)); }); double t76107 = ({ double t76105 = (G.TREE2_4620 - 0.02); (t76105 + (i_41171 * 0.3)); }); double t76108 = ((o_41161 + (num(e_41170) * 0.36)) - 0.12); double t76109 = ((o_41161 + (num(e_41170) * 0.36)) + 0.12); f4861(t76106, Value(t76107), t76108, Value(t76109), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
} }
}
}
} else {
if (f4857(Value(G.TREE2_4620), a2_40977, b_40978)) {
{
double o_41172 = G.MID3_4619;
(void)({ double t76110 = (G.TREE2_4620 - 0.06); double t76111 = (G.TREE2_4620 + 0.06); f4861(t76110, Value(t76111), (o_41172 - 0.06), Value((o_41172 + 0.06)), 0.0, 0.8, G.STEEL8_4630, MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
(void)({ double t76112 = (G.TREE2_4620 - 0.35); double t76113 = (G.TREE2_4620 + 0.35); f4861(t76112, Value(t76113), (o_41172 - 0.3), Value((o_41172 + 0.3)), 0.0, 0.12, f4856(G.CONC3_4629, 0.8), MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
(void)({ double t76114 = (G.TREE2_4620 - 0.1); double t76115 = (G.TREE2_4620 + 0.1); f4861(t76114, Value(t76115), (o_41172 - 0.29), Value((o_41172 + 0.29)), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
{ double i_41173 = 0.0;
for (; (i_41173 < 7.0); (i_41173 = (i_41173 + 1.0))) {
for (Walk t76117(listed({Value((-0.145)), Value(0.145)})); t76117.next();) { Value e_41174 = t76117.now();
(void)({ double t76119 = (G.TREE2_4620 - 0.115); Value t76120 = add(Value(o_41172), e_41174); Value t76121 = ({ const Value t76118[] = {Value(i_41173)}; call(G.ROW6_4615, undefined, t76118, uint32_t(1)); }); double t76122 = ((i_41173 < 2.0) ? 0.085 : 0.105); f4848(t76119, t76120, t76121, t76122, ((i_41173 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_41173 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_41173 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
}
} }
}
}
}
if (f4857(Value(0.0), a2_40977, b_40978)) {
for (Walk t76123(G.BOXES3_4612); t76123.next();) { Value o_41175 = t76123.now();
{
double m4_41176 = (G.FIRST3_4557 / 2.0);
(void)({ double t76124 = (num(o_41175) - 0.13); Value t76125 = add(o_41175, Value(0.13)); f4861((m4_41176 - 0.21), Value((m4_41176 + 0.21)), t76124, t76125, 0.0, 0.022, listed({Value(108.0), Value(114.0), Value(118.0)}), MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
(void)({ double t76126 = (num(o_41175) - 0.07); Value t76127 = add(o_41175, Value(0.07)); f4861((m4_41176 - 0.16), Value((m4_41176 + 0.16)), t76126, t76127, 0.022, 0.05, listed({Value(70.0), Value(75.0), Value(80.0)}), MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
}
}
}
if (f4857(Value(0.0), a2_40977, b_40978)) {
for (Walk t76128(listed({Value(0.0), Value(G.FIRST3_4557)})); t76128.next();) { Value X_41177 = t76128.now();
for (Walk t76129(G.BOXES3_4612); t76129.next();) { Value o_41178 = t76129.now();
{
(void)({ double t76130 = (num(X_41177) - 0.035); Value t76131 = add(X_41177, Value(0.035)); double t76132 = (num(o_41178) - 0.05); Value t76133 = add(o_41178, Value(0.05)); f4861(t76130, t76131, t76132, t76133, 0.05, 0.15, listed({Value(44.0), Value(48.0), Value(52.0)}), MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
(void)({ double t76134 = (num(X_41177) - 0.036); double t76135 = (num(X_41177) - 0.036); double t76136 = (num(o_41178) - 0.05); Value t76137 = add(o_41178, Value(0.05)); f4859(Value(t76134), Value(t76135), t76136, t76137, 0.15, Value(0.17), listed({Value(196.0), Value(64.0), Value(48.0)}), MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
}
}
}
}
if (truthy(({ const bool t76138 = f4857(F6_40989, a2_40977, b_40978); !t76138 ? Value(t76138) : get(S44_40990, NM(491), SITE(47346)); }))) {
{
double n3_41179 = 22.0; double w_41180 = (({ double t76139 = G.ER2_4614; (t76139 - G.EL2_4613); }) / n3_41179);
{ double i_41181 = 0.0;
for (; (i_41181 < n3_41179); (i_41181 = (i_41181 + 1.0))) {
for (Walk t76141(listed({Value(0.0), Value(1.0)})); t76141.next();) { Value j_41182 = t76141.now();
(void)({ double t76146 = (num(F6_40989) - 0.06); double t76147 = (num(F6_40989) - 0.06); double t76148 = ({ double t76142 = G.EL2_4613; (t76142 + (i_41181 * w_41180)); }); double t76149 = ({ double t76143 = G.EL2_4613; (t76143 + ((i_41181 + 1.0) * w_41180)); }); double t76150 = ({ double t76144 = (num(get(S44_40990, NM(491), SITE(47347))) - 0.32); (t76144 + (num(j_41182) * 0.14)); }); double t76151 = ({ double t76145 = (num(get(S44_40990, NM(491), SITE(47348))) - 0.18); (t76145 + (num(j_41182) * 0.14)); }); f4859(Value(t76146), Value(t76147), t76148, Value(t76149), t76150, Value(t76151), (truthy(double(i32(num(add(Value(i_41181), j_41182))) & i32(1.0))) ? G.WHITE30_4635 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
}
} }
}
} else {
if (truthy(({ const bool t76152 = f4857(F6_40989, a2_40977, b_40978); !t76152 ? Value(t76152) : get(S44_40990, NM(1520), SITE(47349)); }))) {
(void)f4850(L5_40973, F6_40989, out10_40974, cache2_40979, sc_40972, S03_40976);
} else {
if (f4857(F6_40989, a2_40977, b_40978)) {
{
for (Walk t76153(listed({Value((G.EL2_4613 - 0.9)), Value((G.ER2_4614 + 0.9))})); t76153.next();) { Value o_41185 = t76153.now();
(void)({ double t76154 = (num(F6_40989) - 0.3); Value t76155 = add(F6_40989, Value(0.3)); double t76156 = (num(o_41185) - 0.3); Value t76157 = add(o_41185, Value(0.3)); f4861(t76154, t76155, t76156, t76157, 0.0, 7.5, f4856(G.STEEL8_4630, 0.9), MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
}
double n3_41183 = 24.0; double w_41184 = ((({ double t76158 = G.ER2_4614; (t76158 - G.EL2_4613); }) + 2.4) / n3_41183);
{ double i_41186 = 0.0;
for (; (i_41186 < n3_41183); (i_41186 = (i_41186 + 1.0))) {
{ double j_41187 = 0.0;
for (; (j_41187 < 3.0); (j_41187 = (j_41187 + 1.0))) {
(void)({ double t76164 = (num(F6_40989) - 0.31); double t76165 = (num(F6_40989) - 0.31); double t76166 = ({ double t76161 = (G.EL2_4613 - 1.2); (t76161 + (i_41186 * w_41184)); }); double t76167 = ({ double t76162 = (G.EL2_4613 - 1.2); (t76162 + ((i_41186 + 1.0) * w_41184)); }); double t76168 = (5.9 + (j_41187 * w_41184)); double t76169 = (5.9 + ((j_41187 + 1.0) * w_41184)); f4859(Value(t76164), Value(t76165), t76166, Value(t76167), t76168, Value(t76169), (truthy(double(i32(({ double t76163 = i_41186; (t76163 + j_41187); })) & i32(1.0))) ? G.WHITE30_4635 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
} }
} }
(void)({ double t76170 = (num(F6_40989) - 0.31); Value t76171 = add(F6_40989, Value(0.31)); double t76172 = (G.EL2_4613 - 1.2); double t76173 = (G.ER2_4614 + 1.2); f4860(Value(t76170), t76171, t76172, Value(t76173), Value(5.9), G.DARK11_4633, MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
{ double i_41188 = 0.0;
for (; (i_41188 < 4.0); (i_41188 = (i_41188 + 1.0))) {
(void)({ const Value t76175 = get(out10_40974, NM(197), SITE(47350)); ({ const Value t76176[] = {made(SHAPE(675), {({ double t76178 = (num(F6_40989) - 0.5); f4855(Value(t76178), Value(({ double t76177 = (G.EL2_4613 + 1.3); (t76177 + (i_41188 * 2.6)); })), Value(5.8), out10_40974, cache2_40979, sc_40972, S03_40976); }), Value(2.4), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.7), Value(3.0), ({ double t76180 = (num(F6_40989) - 1.0); f4855(Value(t76180), Value(({ double t76179 = (G.EL2_4613 + 1.3); (t76179 + (i_41188 * 2.6)); })), Value(0.05), out10_40974, cache2_40979, sc_40972, S03_40976); })})}; invoke(t76175, NM(2), SITE(47351), t76176, uint32_t(1)); }); });
} }
}
}
}
}
if (truthy(lengthOf(seats3_40992, SITE(47352)))) {
{
Value B14_41189 = ({ const Value t76181[] = {Value(((num(lengthOf(seats3_40992, SITE(47353))) * 6.0) * 24.0))}; construct(global(NM(1906), SITE(47354)), t76181, uint32_t(1)); }); Value f3_41190 = ({ const Value t76182[] = {B14_41189}; construct(global(NM(205), SITE(47355)), t76182, uint32_t(1)); }); Value u_41191 = ({ const Value t76183[] = {B14_41189}; construct(global(NM(77), SITE(47356)), t76183, uint32_t(1)); });
double n3_41192 = 0.0;
for (Walk t76184(seats3_40992); t76184.next();) { const Value t76185 = listOf(t76184.now()); Value q2_41193 = element(t76185, 0.0); Value kind3_41194 = element(t76185, 1.0); Value die2_41195 = element(t76185, 2.0); Value h4_41196 = element(t76185, 3.0);
for (Walk t76186(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76186.next();) { const Value t76187 = listOf(t76186.now()); Value x_41197 = element(t76187, 0.0); Value y_41198 = element(t76187, 1.0);
{
double i_41199 = (n3_41192 * 6.0); double j_41200 = ((n3_41192 * 24.0) + 20.0);
(void)({ const Value t76188 = element(q2_41193, 0.0); put(f3_41190, Value(i_41199), t76188); t76188; });
(void)({ const Value t76189 = element(q2_41193, 1.0); put(f3_41190, Value((i_41199 + 1.0)), t76189); t76189; });
(void)({ const Value t76190 = element(q2_41193, 2.0); put(f3_41190, Value((i_41199 + 2.0)), t76190); t76190; });
(void)({ const Value t76191 = x_41197; put(f3_41190, Value((i_41199 + 3.0)), t76191); t76191; });
(void)({ const Value t76192 = y_41198; put(f3_41190, Value((i_41199 + 4.0)), t76192); t76192; });
(void)({ const Value t76193 = kind3_41194; put(u_41191, Value(j_41200), t76193); t76193; });
(void)({ const double t76194 = (num(die2_41195) * 255.0); put(u_41191, Value((j_41200 + 1.0)), Value(t76194)); t76194; });
(void)({ const double t76195 = (num(h4_41196) * 255.0); put(u_41191, Value((j_41200 + 2.0)), Value(t76195)); t76195; });
(void)({ const double t76196 = 255.0; put(u_41191, Value((j_41200 + 3.0)), Value(t76196)); t76196; });
(n3_41192 = (n3_41192 + 1.0));
}
}
}
(void)({ const Value t76200 = ({ const Value t76197 = get(sc_40972, NM(537), SITE(47357)); ({ const Value t76198[] = {TX(27), ({ const Value t76199[] = {B14_41189}; construct(global(NM(77), SITE(47358)), t76199, uint32_t(1)); })}; invoke(t76197, NM(1890), SITE(47359), t76198, uint32_t(2)); }); }); set(out10_40974, NM(54), t76200, SITE(47360)); t76200; });
}
}
return undefined;
}
Value w4836(const Call& c) { (void)c;  return Value(f4836(c[0], c[1], c[2])); }
// indoors 139981
Value f4838(Value S44_40990, Value E2_40988, double a2_40977, Value b_40978, Value L5_40973, Value out10_40974, Value cache2_40979, Value sc_40972, Value S03_40976) { Globals& G = *now_; 
Value R6_41000 = get(S44_40990, NM(491), SITE(47403)); Value y12_41001 = add(E2_40988, Value(12.0)); double y02_41002 = ((-G.BACK4_4618) - 8.0);
{ double X_41003 = a2_40977;
for (; less(Value(X_41003), b_40978, 0); (void)(X_41003 = (X_41003 + 10.0))) {
if ((less(Value(X_41003), y12_41001, 0) && (X_41003 > (y02_41002 - 10.0)))) {
(void)({ double t76258 = X_41003; double t76259 = (X_41003 + 10.0); double t76260 = (G.EL2_4613 - 0.15); double t76261 = (G.ER2_4614 + 0.15); f4860(Value(t76258), Value(t76259), t76260, Value(t76261), R6_41000, f4856(get(S44_40990, NM(907), SITE(47404)), 0.62), MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
}
} }
{ double X_41004 = (std::ceil(((a2_40977 / 8.0) - 0.000001)) * 8.0);
for (; ({ double t76263 = X_41004; (t76263 < (num(b_40978) - 0.000001)); }); (void)(X_41004 = (X_41004 + 8.0))) {
{
if ((less(Value(X_41004), y12_41001, 1) || (X_41004 < y02_41002))) {
continue;
}
(void)({ double t76264 = (X_41004 - 0.2); double t76265 = (X_41004 + 0.2); double t76266 = (G.EL2_4613 - 0.15); double t76267 = (G.ER2_4614 + 0.15); double t76268 = (num(R6_41000) - 0.3); f4860(Value(t76264), Value(t76265), t76266, Value(t76267), Value(t76268), f4856(get(S44_40990, NM(907), SITE(47405)), 0.55), MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
(void)({ double t76269 = (X_41004 - 0.2); double t76270 = (X_41004 - 0.2); double t76271 = (G.EL2_4613 - 0.15); double t76272 = (G.ER2_4614 + 0.15); double t76273 = (num(R6_41000) - 0.3); f4859(Value(t76269), Value(t76270), t76271, Value(t76272), t76273, R6_41000, f4856(get(S44_40990, NM(907), SITE(47406)), 0.82), MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
for (Walk t76274(listed({Value((-3.7)), Value(0.0)})); t76274.next();) { Value o_41005 = t76274.now();
for (Walk t76275(listed({Value(2.0), Value(6.0)})); t76275.next();) { Value e_41006 = t76275.now();
{
if ((equal(e_41006, Value(6.0)) && less(({ const Value t76276[] = {Value(91.0), Value(X_41004), o_41005}; call(G.hash_268, undefined, t76276, uint32_t(3)); }), Value(0.06), 0))) {
continue;
}
(void)({ double t76277 = (num(add(Value(X_41004), e_41006)) - 0.12); Value t76278 = add(add(Value(X_41004), e_41006), Value(0.12)); double t76279 = (num(o_41005) - 1.15); Value t76280 = add(o_41005, Value(1.15)); double t76281 = (num(R6_41000) - 0.2); double t76282 = (num(R6_41000) - 0.1); f4861(t76277, t76278, t76279, t76280, t76281, t76282, listed({Value(150.0), Value(154.0), Value(152.0)}), MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
(void)({ double t76283 = (num(add(Value(X_41004), e_41006)) - 0.11); Value t76284 = add(add(Value(X_41004), e_41006), Value(0.11)); double t76285 = (num(o_41005) - 1.13); Value t76286 = add(o_41005, Value(1.13)); double t76287 = (num(R6_41000) - 0.21); f4860(Value(t76283), t76284, t76285, t76286, Value(t76287), listed({Value(240.0), Value(248.0), Value(242.0)}), 2.0, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
(void)({ double t76288 = (num(add(Value(X_41004), e_41006)) - 0.125); double t76289 = (num(add(Value(X_41004), e_41006)) - 0.125); double t76290 = (num(o_41005) - 1.13); Value t76291 = add(o_41005, Value(1.13)); double t76292 = (num(R6_41000) - 0.19); double t76293 = (num(R6_41000) - 0.11); f4859(Value(t76288), Value(t76289), t76290, t76291, t76292, Value(t76293), listed({Value(226.0), Value(238.0), Value(230.0)}), 2.0, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
}
}
}
}
} }
for (Walk t76294(listed({listed({Value(y02_41002), Value(1.0)}), listed({y12_41001, Value(1.0)})})); t76294.next();) { const Value t76295 = listOf(t76294.now()); Value X_41007 = element(t76295, 0.0); Value k_41008 = element(t76295, 1.0);
if (f4857(X_41007, a2_40977, b_40978)) {
{
double L__41009 = (G.EL2_4613 - 17.2); double R_2_41010 = (G.ER2_4614 + 17.2);
(void)f4859(X_41007, X_41007, L__41009, Value(R_2_41010), 0.0, R6_41000, f4856(get(S44_40990, NM(907), SITE(47407)), 1.02), MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976);
(void)({ double t76296 = (num(X_41007) - (0.02 * num(k_41008))); double t76297 = (num(X_41007) - (0.02 * num(k_41008))); f4859(Value(t76296), Value(t76297), L__41009, Value(R_2_41010), 1.0, Value(1.5), listed({Value(176.0), Value(142.0), Value(52.0)}), MISSING, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976); });
{ double i_41011 = 0.0;
for (; (i_41011 < 14.0); (i_41011 = (i_41011 + 1.0))) {
(void)({ const Value t76299 = L5_40973; ({ const Value t76300[] = {({ double t76301 = (num(X_41007) - 0.03); f4855(Value(t76301), Value((L__41009 + (i_41011 * 2.2))), Value(1.0), out10_40974, cache2_40979, sc_40972, S03_40976); }), ({ double t76302 = (num(X_41007) - 0.03); f4855(Value(t76302), Value(((L__41009 + (i_41011 * 2.2)) + 0.8)), Value(1.0), out10_40974, cache2_40979, sc_40972, S03_40976); }), ({ double t76303 = (num(X_41007) - 0.03); f4855(Value(t76303), Value(((L__41009 + (i_41011 * 2.2)) + 1.3)), Value(1.5), out10_40974, cache2_40979, sc_40972, S03_40976); }), ({ double t76304 = (num(X_41007) - 0.03); f4855(Value(t76304), Value(((L__41009 + (i_41011 * 2.2)) + 0.5)), Value(1.5), out10_40974, cache2_40979, sc_40972, S03_40976); }), G.DARK11_4633, Value(3.0)}; invoke(t76299, NM(767), SITE(47408), t76300, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// pole3 140079
Value f4851(double o_41073, double h4_41074, double lean6_41075, Value L5_40973, Value F6_40989, Value bam_41066, Value out10_40974, Value cache2_40979, Value sc_40972, Value S03_40976) { 
for (Walk t76374(listed({Value(0.0), Value(0.13)})); t76374.next();) { Value e_41076 = t76374.now();
(void)({ const Value t76375 = L5_40973; ({ const Value t76376[] = {f4855(F6_40989, Value((num(add(Value(o_41073), e_41076)) - 0.05)), Value(0.0), out10_40974, cache2_40979, sc_40972, S03_40976), f4855(F6_40989, add(add(Value(o_41073), e_41076), Value(0.05)), Value(0.0), out10_40974, cache2_40979, sc_40972, S03_40976), f4855(F6_40989, add(add(add(Value(o_41073), e_41076), Value(0.05)), Value(lean6_41075)), Value(h4_41074), out10_40974, cache2_40979, sc_40972, S03_40976), f4855(F6_40989, Value(((num(add(Value(o_41073), e_41076)) - 0.05) + lean6_41075)), Value(h4_41074), out10_40974, cache2_40979, sc_40972, S03_40976), f4856(bam_41066, (truthy(e_41076) ? 0.84 : 1.0)), Value(3.0)}; invoke(t76375, NM(767), SITE(47441), t76376, uint32_t(6)); }); });
}
return undefined;
}
// tone3 140223
Value f4877(Value q2_41303, Value K2_41297, Value L5_41298) { Globals& G = *now_; 
return ({ const Value t76560 = K2_41297; ({ const Value t76561[] = {({ const Value t76562 = K2_41297; ({ const Value t76563[] = {({ const Value t76564 = L5_41298; ({ const Value t76565[] = {({ const Value t76566[] = {q2_41303}; call(G.hex5_2577, undefined, t76566, uint32_t(1)); })}; invoke(t76564, NM(193), SITE(47577), t76565, uint32_t(1)); }); }), get(L5_41298, NM(104), SITE(47578)), Value((0.3 * num(get(L5_41298, NM(65), SITE(47579)))))}; invoke(t76562, NM(480), SITE(47580), t76563, uint32_t(3)); }); })}; invoke(t76560, NM(479), SITE(47581), t76561, uint32_t(1)); }); });
}
Value w4877(const Call& c) { (void)c; const Value K2_41297 = c.fn->held_()[0]; const Value L5_41298 = c.fn->held_()[1]; return Value(f4877(c[0], K2_41297, L5_41298)); }
// function 141083
Value w5007(const Call& c) { (void)c;   const Value v_42140 = c.fn->held_()[0]; const double i_42141 = num(c.fn->held_()[1]);  Value k_42151 = c[0]; 
return Value(({ Value t77770 = element(v_42140, add(Value((i_42141 + 10.0)), k_42151)); (num(t77770) - num(element(v_42140, add(Value((i_42141 + 5.0)), k_42151)))); }));
}
// top3 144628
Value f5100(double m4_42663, Value Ol_42578, Value len3_42570) { Globals& G = *now_; 
return element(({ const Value t79307 = Ol_42578; ({ const Value t79308[] = {({ const Value t79309[] = {Value((num(len3_42570) - m4_42663)), Value(1.0), Value((num(len3_42570) - 1.0))}; call(G.clamp4_264, undefined, t79309, uint32_t(3)); })}; invoke(t79307, NM(81), SITE(49278), t79308, uint32_t(1)); }); }), 0.0);
}
// f3 144910
Value w5159(const Call& c) { (void)c;   const double tw_42574 = num(c.fn->held_()[0]); const double kE_42576 = num(c.fn->held_()[1]); const double S44_42564 = num(c.fn->held_()[2]); const double sideY_42573 = num(c.fn->held_()[3]); const double th2_42575 = num(c.fn->held_()[4]); const double TT_42566 = num(c.fn->held_()[5]);  Value p_42987 = c[0]; 
return ({ Value t79619 = element(p_42987, 0.0); f5118(t79619, element(p_42987, 1.0), Value(0.0), tw_42574, kE_42576, S44_42564, sideY_42573, th2_42575, TT_42566); });
}
// function 145086
Value w5206(const Call& c) { (void)c;   const Value p_43163 = c.fn->held_()[0]; const Value a2_43171 = c.fn->held_()[1]; const double kS_42572 = num(c.fn->held_()[2]); const double S44_42564 = num(c.fn->held_()[3]); const double sideY_42573 = num(c.fn->held_()[4]); const double TT_42566 = num(c.fn->held_()[5]);  Value v_43213 = c[0]; 
return (truthy(get(p_43163, NM(145), SITE(49513))) ? ({ Value t79806 = add(a2_43171, Value(3.0)); f5117(t79806, element(v_43213, 1.0), kS_42572, S44_42564, sideY_42573, TT_42566); }) : listed({Value(0.0), Value(0.0)}));
}
// function 145283
Value w5243(const Call& c) { (void)c;   const Value x03_43503 = c.fn->held_()[0];  Value p_43518 = c[0]; 
return listed({add(element(p_43518, 0.0), x03_43503), element(p_43518, 1.0), element(p_43518, 2.0)});
}
// function 148648
Value w5326(const Call& c) { (void)c;     Value a2_44060 = c[0]; Value b2_44061 = c[1]; 
return Value(({ Value t80832 = get(b2_44061, NM(473), SITE(50185)); (num(t80832) - num(get(a2_44060, NM(473), SITE(50186)))); }));
}
// function 156130
Value w5409(const Call& c) { Globals& G = *now_; (void)c;   const Value head6_44668 = c.fn->held_()[0];  Value c2_44669 = c[0]; 
return Value(equal(({ const Value t82171[] = {c2_44669}; call(G.headOf2_5158, undefined, t82171, uint32_t(1)); }), head6_44668));
}
// function 171951
Value w5642(const Call& c) { (void)c;   const Value c2_46011 = c.fn->held_()[0];  Value x2_46016 = c[0]; 
return Value(!truthy(({ const Value t84896 = get(get(c2_46011, NM(692), SITE(53490)), NM(862), SITE(53491)); ({ const Value t84897[] = {get(x2_46016, NM(80), SITE(53492))}; invoke(t84896, NM(443), SITE(53493), t84897, uint32_t(1)); }); })));
}
// function 173574
Value w5757(const Call& c) { (void)c;   const Value D11_46228 = c.fn->held_()[0];  Value c3_46398 = c[0]; 
return ({ const Value t85742 = D11_46228; ({ const Value t85743[] = {get(c3_46398, NM(532), SITE(54316))}; invoke(t85742, NM(2247), SITE(54317), t85743, uint32_t(1)); }); });
}
// q2 173905
Value f5779(Value wear5_46463, Value s2_46461) { Globals& G = *now_; 
return ({ const Value t85969[] = {Value(({ double t85971 = (100.0 - (num(wear5_46463) * num(({ const Value t85970[] = {s2_46461, Value(35.0), Value(85.0)}; call(G.between5_5762, undefined, t85970, uint32_t(3)); })))); (t85971 - (5.0 * f5764(s2_46461))); })), Value(12.0), Value(97.0)}; call(G.clamp43_5752, undefined, t85969, uint32_t(3)); });
}
// put7 178256
Value f6100(Value id_47611, Value x_47612, double y_47613, Value on14_47614, Value more8_47615, Value W9_47602) { Globals& G = *now_; 
const Value t89906 = listOf(({ const Value t89905 = ({ const Value t89904 = ({ Value t89897; t89897 = ({ const Value t89898 = more8_47615; if (t89898.none()) goto L89896; get(t89898, NM(111), SITE(58064)); }); L89896: t89897; }); truthy(t89904) ? t89904 : ({ Value t89903 = G.SIZE4_6067; element(t89903, ({ const Value t89902 = ({ Value t89900; t89900 = ({ const Value t89901 = more8_47615; if (t89901.none()) goto L89899; get(t89901, NM(2407), SITE(58065)); }); L89899: t89900; }); truthy(t89902) ? t89902 : id_47611; })); }); }); truthy(t89905) ? t89905 : listed({Value(0.3), Value(0.3)}); })); Value w_47616 = element(t89906, 0.0); Value h4_47617 = element(t89906, 1.0);
(void)({ const Value t89907 = W9_47602; ({ const Value t89908[] = {({ Obj* t89909 = object(7); t89909->put(NM(80), id_47611); t89909->put(NM(7), x_47612); t89909->put(NM(8), Value(y_47613)); t89909->put(NM(4), w_47616); t89909->put(NM(140), h4_47617); t89909->put(NM(220), on14_47614); copyInto(t89909, more8_47615); Value{t89909}; })}; invoke(t89907, NM(2), SITE(58066), t89908, uint32_t(1)); }); });
return undefined;
}
// function 178279
Value w6101(const Call& c) { (void)c;     Value q2_47618 = c[0]; 
return Value(!equal(get(q2_47618, NM(220), SITE(58067)), TX(305)));
}
// function 178609
Value w6122(const Call& c) { Globals& G = *now_; (void)c;   const Value X_47692 = c.fn->held_()[0]; const Value y_47701 = c.fn->held_()[1]; const double v_47700 = num(c.fn->held_()[2]); const double d_47693 = num(c.fn->held_()[3]); const Value G23_47690 = c.fn->held_()[4]; const Value show4_47702 = c.fn->held_()[5]; const Value x_47696 = c.fn->held_()[6]; const bool clu_47697 = truthy(c.fn->held_()[7]); const Value t_47699 = c.fn->held_()[8];  Value p_47706 = c[0]; 
(void)({ const Value t90064 = p_47706; ({ const Value t90065[] = {X_47692, Value(0.0), Value(function(w6123, "", 1, {y_47701, Value(v_47700)}, 2)), Value(0.0), Value((-d_47693)), Value(1.0)}; invoke(t90064, NM(638), SITE(58181), t90065, uint32_t(6)); }); });
(void)({ const Value t90066 = p_47706; ({ const Value t90067[] = {X_47692, y_47701, Value(function(w6124, "", 1, {G23_47690, Value(v_47700)}, 2)), Value(0.0), get(G23_47690, NM(2418), SITE(58182)), Value(1.0)}; invoke(t90066, NM(638), SITE(58183), t90067, uint32_t(6)); }); });
if (truthy(show4_47702)) {
(void)({ const Value t90068 = p_47706; ({ const Value t90069[] = {Value((num(x_47696) - (d_47693 * 0.5))), Value((G.LIE_6091 + 0.36)), Value(function(w6125, "", 1, {Value(clu_47697), t_47699}, 2)), Value((clu_47697 ? 0.0 : (0.1 * std::sin((num(t_47699) * 2.0))))), Value((clu_47697 ? 1.1 : 0.9))}; invoke(t90068, NM(638), SITE(58184), t90069, uint32_t(5)); }); });
}
return undefined;
}
// function 179103
Value w6181(const Call& c) { (void)c;   const Value r4_47907 = c.fn->held_()[0];  Value p3_47911 = c[0]; 
return ({ const Value t90553 = p3_47911; ({ const Value t90554[] = {Value((-0.005)), Value((num(r4_47907) - 0.003)), Value(0.01), Value(0.011), TX(4354), Value(0.0)}; invoke(t90553, NM(61), SITE(58431), t90554, uint32_t(6)); }); });
}
// hang3 180695
Value f6290(Value id_48306, Value f3_48307, Value p_48264, Value X_48259, Value B14_48263, Value k_48258, Value P15_48255) { 
Value q2_48308 = f6289(id_48306, P15_48255);
if (truthy(q2_48308)) {
(void)({ const Value t91783 = p_48264; ({ const Value t91784[] = {({ const Value t91785[] = {get(q2_48308, NM(7), SITE(59074))}; call(X_48259, undefined, t91785, uint32_t(1)); }), Value((num(B14_48263) - (num(get(q2_48308, NM(8), SITE(59075))) * num(k_48258)))), f3_48307}; invoke(t91783, NM(81), SITE(59076), t91784, uint32_t(3)); }); });
}
return undefined;
}
// function 180766
Value w6308(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48266 = c.fn->held_()[0];  Value p2_48334 = c[0]; 
if (truthy(({ const Value t91882[] = {H7_48266, TX(2021)}; call(G.has9_6206, undefined, t91882, uint32_t(2)); }))) {
{
(void)({ const Value t91883[] = {p2_48334}; call(G.bench_2461, undefined, t91883, uint32_t(1)); });
if (!truthy(({ const Value t91884[] = {H7_48266, TX(4497)}; call(G.has9_6206, undefined, t91884, uint32_t(2)); }))) {
(void)({ const Value t91885[] = {p2_48334}; call(G.under10_6211, undefined, t91885, uint32_t(1)); });
}
}
} else {
(void)({ const Value t91886[] = {p2_48334}; call(G.trestle_6210, undefined, t91886, uint32_t(1)); });
}
return undefined;
}
// function 180786
Value w6312(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_48343 = c.fn->held_()[0]; const double L5_48342 = num(c.fn->held_()[1]);   
return ({ const Value t91933[] = {p3_48343, Value(L5_48342), TX(4485)}; call(G.spanner_2463, undefined, t91933, uint32_t(3)); });
}
// view 181871
Value w6371(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48502 = c.fn->held_()[0];  Value t_48505 = c[0]; 
return (less(t_48505, Value(7.2), 0) ? listed({Value((num(X_48502) - 0.1)), Value(1.05), ({ const Value t92385[] = {Value(1.5), Value(1.7), ({ const Value t92386[] = {t_48505, Value(0.0), Value(6.0)}; call(G.S37_6242, undefined, t92386, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92385, uint32_t(3)); })}) : (less(t_48505, Value(10.6), 0) ? listed({Value((num(X_48502) - 0.28)), Value(0.62), Value(5.2)}) : listed({X_48502, Value(1.0), Value(1.65)})));
}
// function 182077
Value w6417(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48624 = c.fn->held_()[0]; const double t1_48619 = num(c.fn->held_()[1]); const Value G23_48616 = c.fn->held_()[2]; const Value f3_48621 = c.fn->held_()[3];  Value p_48635 = c[0]; 
double j_48636 = (0.012 * std::sin((num(t_48624) * 34.0)));
if (less(t_48624, Value(t1_48619), 1)) {
{
for (Walk t92695(listed({listed({add(get(G23_48616, NM(166), SITE(59561)), Value(0.16)), Value(0.02)}), listed({Value((num(get(G23_48616, NM(166), SITE(59562))) - 0.1)), Value(0.015)}), listed({add(get(f3_48621, NM(7), SITE(59563)), Value(0.5)), Value(0.018)})})); t92695.next();) { const Value t92696 = listOf(t92695.now()); Value q2_48637 = element(t92696, 0.0); Value b_48638 = element(t92696, 1.0);
(void)({ const Value t92697 = p_48635; ({ const Value t92698[] = {listed({listed({q2_48637, Value(0.0)}), listed({add(q2_48637, Value(0.06)), Value(0.0)}), listed({add(q2_48637, Value(0.04)), Value((num(b_48638) * 2.0))})}), TX(1831), G.INK14_6241, Value(0.006)}; invoke(t92697, NM(124), SITE(59564), t92698, uint32_t(4)); }); });
}
(void)({ const Value t92699 = p_48635; ({ const Value t92700[] = {Value((({ Value t92701 = get(f3_48621, NM(7), SITE(59565)); (num(t92701) - num(get(f3_48621, NM(61), SITE(59566)))); }) - 0.1)), Value(0.03), Value(function(w6418, "", 1, {}, 2))}; invoke(t92699, NM(638), SITE(59567), t92700, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t92702[] = {t_48624, Value(1.0), Value(12.4)}; call(G.on7_6243, undefined, t92702, uint32_t(3)); }))) {
(void)({ const Value t92703 = p_48635; ({ const Value t92704[] = {Value((num(get(G23_48616, NM(166), SITE(59568))) - 0.5)), add(get(G23_48616, NM(2419), SITE(59569)), Value(0.02)), Value(function(w6419, "", 1, {Value(j_48636)}, 2))}; invoke(t92703, NM(638), SITE(59570), t92704, uint32_t(3)); }); });
}
return undefined;
}
// at 182156
Value w6445(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_48710 = c.fn->held_()[0]; const Value X_48714 = c.fn->held_()[1]; const Value P15_48709 = c.fn->held_()[2]; const Value d_48708 = c.fn->held_()[3]; const double dies_48712 = num(c.fn->held_()[4]); const Value pitch_48715 = c.fn->held_()[5]; const double len3_48713 = num(c.fn->held_()[6]);  Value t_48718 = c[0]; 
double dx_48719 = f6443(t_48718); Value m3_48720 = ({ Value t92799 = listed({listed({Value(0.0), get(G23_48710, NM(186), SITE(59642)), TX(509), made(SHAPE(1061), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G23_48710, NM(186), SITE(59643))) - 0.1)), TX(509), made(SHAPE(561), {Value(1.0)})}), listed({Value(6.4), X_48714, TX(1446), made(SHAPE(273), {Value((-1.0))})}), listed({Value(9.4), X_48714, TX(1241), made(SHAPE(273), {Value((-1.0))})})}); f6117(t_48718, TX(3155), t92799, Value(object())); }); Value h4_48721 = ({ Value t92800 = listed({listed({Value(0.0), add(get(P15_48709, NM(526), SITE(59644)), Value(0.5)), TX(509)}), listed({Value(5.0), add(get(P15_48709, NM(526), SITE(59645)), Value(0.5)), TX(509)}), listed({Value(8.0), add(X_48714, Value(0.8)), TX(1379), made(SHAPE(182), {TX(4716)})})}); f6117(t_48718, TX(4645), t92800, made(SHAPE(273), {Value((-1.0))})); });
if (equal(get(h4_48721, NM(361), SITE(59646)), TX(1379))) {
{
(void)eraseName(h4_48721, NM(84));
}
}
return made(SHAPE(1062), {({ Obj* t92801 = object(8); t92801->put(NM(482), Value(dx_48719)); t92801->put(NM(362), Value(less(t_48718, Value(4.5), 0))); t92801->put(NM(374), Value((dx_48719 / num(get(get(G23_48710, NM(149), SITE(59647)), NM(61), SITE(59648)))))); t92801->put(NM(710), Value((dx_48719 / num(get(get(G23_48710, NM(149), SITE(59649)), NM(61), SITE(59650)))))); t92801->put(NM(698), Value(0.0)); copyInto(t92801, ({ const Value t92802[] = {d_48708}; call(G.low7_6264, undefined, t92802, uint32_t(1)); })); t92801->put(NM(98), Value(true)); t92801->put(NM(2450), Value((less(t_48718, Value(dies_48712), 0) ? (0.014 * std::sin((num(t_48718) * 60.0))) : 0.0))); Value{t92801}; }), ({ const Value t92803 = listed({(truthy(get(m3_48720, NM(1144), SITE(59651))) ? null : m3_48720), h4_48721}); ({ const Value t92804[] = {global(NM(332), SITE(59652))}; invoke(t92803, NM(70), SITE(59653), t92804, uint32_t(1)); }); }), listed({({ const Value t92805[] = {d_48708, G23_48710, pitch_48715, Value(dx_48719), Value(0.0), made(SHAPE(1068), {Value((0.9 * (1.0 - num(({ const Value t92806[] = {t_48718, Value(4.0), Value(10.0)}; call(G.S37_6242, undefined, t92806, uint32_t(3)); })))))})}; call(G.ghost_6267, undefined, t92805, uint32_t(6)); })}), Value(function(w6446, "fx", 2, {G23_48710, t_48718, Value(len3_48713), Value(dx_48719)}, 2)), listed({Value(function(w6447, "", 1, {h4_48721}, 2))})});
}
// function 182174
Value w6453(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_48739 = truthy(c.fn->held_()[0]); const Value t_48738 = c.fn->held_()[1];  Value p2_48748 = c[0]; 
return ({ const Value t92834[] = {p2_48748, made(SHAPE(1071), {Value(run9_48739), t_48738, Value(1.0)})}; call(G.hung_2505, undefined, t92834, uint32_t(2)); });
}
// function 182281
Value w6494(const Call& c) { (void)c;   const Value P15_48847 = c.fn->held_()[0];  Value m3_48864 = c[0]; 
return ({ const Value t93049 = ({ const Value t93047 = m3_48864; !truthy(t93047) ? t93047 : Value(({ Value t93046 = get(m3_48864, NM(7), SITE(59838)); less(t93046, Value((num(get(P15_48847, NM(12), SITE(59839))) - 0.5)), 1); })); }); !truthy(t93049) ? t93049 : Value(({ Value t93048 = get(m3_48864, NM(7), SITE(59840)); less(t93048, add(get(P15_48847, NM(526), SITE(59841)), Value(0.4)), 0); })); });
}
// function 182325
Value w6510(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48907 = c[0]; 
return ({ const Value t93118[] = {p2_48907, Value(0.28)}; call(G.cheese_6247, undefined, t93118, uint32_t(2)); });
}
// at 182332
Value w6513(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48914 = c.fn->held_()[0]; const bool v_48913 = truthy(c.fn->held_()[1]); const Value d_48910 = c.fn->held_()[2]; const Value G23_48912 = c.fn->held_()[3];  Value t_48917 = c[0]; 
Value r4_48918 = ({ Value t93123 = listed({listed({Value(0.0), add(X_48914, Value(0.95)), TX(635)}), listed({Value(3.6), add(X_48914, Value(0.95)), TX(4244)}), listed({Value(8.0), add(X_48914, Value(0.95)), TX(509)})}); f6117(t_48917, TX(3052), t93123, made(SHAPE(273), {Value((-1.0))})); }); Value z_48919 = ({ Value t93124 = listed({listed({Value(0.0), add(X_48914, Value(1.6)), TX(509)}), listed({Value((v_48913 ? 8.0 : 5.0)), add(X_48914, Value(1.6)), TX(635)}), listed({Value(9.0), add(X_48914, Value(1.6)), TX(1568)})}); f6117(t_48917, TX(3071), t93124, made(SHAPE(273), {Value((-1.0))})); }); Value y_48920 = made(SHAPE(1079), {TX(3155), Value((num(X_48914) - 0.05)), Value(1.0), (less(t_48917, Value(9.0), 0) ? TX(1400) : TX(509)), t_48917});
if (equal(get(d_48910, NM(152), SITE(59888)), TX(4686))) {
(void)({ const double t93125 = 1.0; set(r4_48918, NM(286), Value(t93125), SITE(59889)); t93125; });
}
if (truthy(({ const Value t93126[] = {t_48917, Value(3.6), Value(8.0)}; call(G.on7_6243, undefined, t93126, uint32_t(3)); }))) {
{
(void)({ const Value t93127 = made(SHAPE(1092), {Value(0.9), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.05), listed({Value(0.34), Value((-0.22))}), listed({Value(0.32), Value((-0.28))})}); set(r4_48918, NM(892), t93127, SITE(59890)); t93127; });
}
}
return ({ Obj* t93128 = object(3); copyInto(t93128, ({ const Value t93129[] = {d_48910, G23_48912, t_48917}; call(G.dead_6270, undefined, t93129, uint32_t(3)); })); t93128->put(NM(2426), listed({z_48919, r4_48918, y_48920})); t93128->put(NM(149), listed({Value(function(w6514, "", 1, {t_48917, X_48914, Value(v_48913)}, 2))})); Value{t93128}; });
}
// at 182924
Value w6632(const Call& c) { Globals& G = *now_; (void)c;   const Value wx_49392 = c.fn->held_()[0]; const Value c2_49390 = c.fn->held_()[1]; const double mx_49394 = num(c.fn->held_()[2]); const Value wy_49393 = c.fn->held_()[3];  Value t_49395 = c[0]; 
Value arc2_49396 = ({ const Value t94013 = ({ const Value t94011[] = {t_49395, Value(0.5), Value(1.5)}; call(G.on9_6301, undefined, t94011, uint32_t(3)); }); truthy(t94013) ? t94013 : ({ const Value t94012[] = {t_49395, Value(1.8), Value(3.0)}; call(G.on9_6301, undefined, t94012, uint32_t(3)); }); }); double f3_49397 = (truthy(arc2_49396) ? (0.55 + (0.45 * std::fabs(({ double t94014 = std::sin((num(t_49395) * 91.0)); (t94014 * std::sin(((num(t_49395) * 57.0) + 1.0))); })))) : 0.0); Value wux_49398 = add(wx_49392, Value((0.2 * num(({ const Value t94015[] = {Value(((num(t_49395) - 0.5) / 2.5))}; call(G.clamp54_6297, undefined, t94015, uint32_t(1)); }))))); Value m3_49399 = ({ Value t94016 = get(c2_49390, NM(425), SITE(60419)); Value t94017 = listed({listed({Value(0.0), Value(mx_49394), TX(2329), made(SHAPE(1139), {TX(4824), Value(1.0)})}), listed({Value(3.15), Value(mx_49394), TX(2329), made(SHAPE(1139), {TX(4830), Value(1.0)})})}); f6117(t_49395, t94016, t94017, made(SHAPE(273), {Value(1.0)})); }); Value gr_49400 = ({ const Value t94018[] = {t_49395, Value(3.4), Value(4.3)}; call(G.on9_6301, undefined, t94018, uint32_t(3)); }); Value gx_49401 = ({ Value t94020 = add(wx_49392, Value(0.02)); add(t94020, Value((0.17 * num(({ const Value t94019[] = {t_49395, Value(3.4), Value(4.3)}; call(G.S39_6300, undefined, t94019, uint32_t(3)); }))))); }); double lift6_49402 = ({ double t94023 = (0.1 * (1.0 - num(({ const Value t94021[] = {t_49395, Value(3.15), Value(3.4)}; call(G.S39_6300, undefined, t94021, uint32_t(3)); })))); (t94023 + (0.12 * num(({ const Value t94022[] = {t_49395, Value(4.3), Value(4.5)}; call(G.S39_6300, undefined, t94022, uint32_t(3)); })))); });
if (less(t_49395, Value(3.15), 0)) {
(void)({ double t94025 = (num(wux_49398) - 0.16); f6118(m3_49399, Value(t94025), ({ Value t94024 = add(wy_49393, Value(0.05)); add(t94024, Value((0.008 * std::sin((num(t_49395) * 21.0))))); }), undefined); });
} else {
(void)({ double t94026 = (num(gx_49401) - 0.19); Value t94027 = add(add(wy_49393, Value(0.1)), Value(lift6_49402)); f6118(m3_49399, Value(t94026), t94027, made(SHAPE(1101), {Value(1.0), Value(0.07)})); });
}
return made(SHAPE(1143), {Value(object()), listed({m3_49399}), listed({Value(function(w6633, "", 1, {wx_49392, wy_49393, t_49395, wux_49398, arc2_49396, gx_49401}, 2))}), made(SHAPE(1142), {wux_49398, wy_49393, Value(f3_49397)}), gr_49400, Value(function(w6634, "fx", 3, {arc2_49396, wux_49398, wy_49393, t_49395, gr_49400, gx_49401}, 2))});
}
// worn3 185288
Value f6678(Value p_49624, Value G23_49625, Value m3_49626, Value t_49627) { Globals& G = *now_; 
Value L5_49628 = get(G23_49625, NM(1082), SITE(60637)); Value A3_49629 = ({ Value t94392 = G.ART2_708; element(t94392, get(G23_49625, NM(532), SITE(60638))); }); Value gl_49630 = get(A3_49629, NM(228), SITE(60639)); double low9_49631 = num((truthy(({ const Value t94403 = gl_49630; !truthy(t94403) ? t94403 : L5_49628; })) ? ({ const Value t94393 = global(NM(14), SITE(60640)); ({ Arr* t94394 = array(1); spread(t94394, ({ const Value t94401 = ({ const Value t94399 = ({ const Value t94397 = (truthy(({ const Value t94395 = global(NM(122), SITE(60641)); ({ const Value t94396[] = {gl_49630}; invoke(t94395, NM(773), SITE(60642), t94396, uint32_t(1)); }); })) ? gl_49630 : listed({gl_49630})); ({ const Value t94398[] = {Value(function(w6679, "", 1, {}, 2))}; invoke(t94397, NM(206), SITE(60643), t94398, uint32_t(1)); }); }); ({ const Value t94400[] = {Value(function(w6681, "", 1, {L5_49628}, 2))}; invoke(t94399, NM(70), SITE(60644), t94400, uint32_t(1)); }); }); ({ const Value t94402[] = {Value(function(w6682, "", 1, {}, 2))}; invoke(t94401, NM(16), SITE(60645), t94402, uint32_t(1)); }); })); const Value t94394r = invoke(t94393, NM(134), SITE(60646), t94394->a, uint32_t(t94394->n)); keep(t94394); t94394r; }); }) : Value(0.0)));
if (truthy(({ const Value t94409 = ({ const Value t94408 = ({ const Value t94407 = get(m3_49626, NM(390), SITE(60647)); !truthy(t94407) ? t94407 : ({ Value t94405; t94405 = ({ const Value t94406 = L5_49628; if (t94406.none()) goto L94404; get(t94406, NM(117), SITE(60648)); }); L94404: t94405; }); }); !truthy(t94408) ? t94408 : get(L5_49628, NM(61), SITE(60649)); }); !truthy(t94409) ? t94409 : get(G23_49625, NM(1146), SITE(60650)); }))) {
{
double y12_49636 = Jmin((low9_49631 - 0.03), (num(get(G23_49625, NM(227), SITE(60651))) * 0.66)); double y02_49638 = num(add(({ const Value t94410 = global(NM(14), SITE(60652)); ({ Arr* t94411 = array(1); spread(t94411, ({ const Value t94412 = listed({get(L5_49628, NM(117), SITE(60653)), get(L5_49628, NM(61), SITE(60654))}); ({ const Value t94413[] = {Value(function(w6685, "", 1, {}, 2))}; invoke(t94412, NM(16), SITE(60655), t94413, uint32_t(1)); }); })); const Value t94411r = invoke(t94410, NM(130), SITE(60656), t94411->a, uint32_t(t94411->n)); keep(t94411); t94411r; }); }), Value(0.015))); double N8_49639 = 8.0; Value a2_49640 = Value(array()); Value b_49641 = Value(array());
{ double n3_49650 = 0.0;
for (; (n3_49650 <= N8_49639); (n3_49650 = (n3_49650 + 1.0))) {
{
Value y_49651 = ({ const Value t94415[] = {Value(y02_49638), Value(y12_49636), Value((n3_49650 / N8_49639))}; call(G.mix29_6383, undefined, t94415, uint32_t(3)); });
(void)({ const Value t94416 = a2_49640; ({ const Value t94417[] = {listed({add(f6683(get(L5_49628, NM(117), SITE(60657)), y_49651), Value(0.012)), y_49651})}; invoke(t94416, NM(2), SITE(60658), t94417, uint32_t(1)); }); });
(void)({ const Value t94418 = b_49641; ({ const Value t94419[] = {listed({Value((num(f6683(get(L5_49628, NM(61), SITE(60659)), y_49651)) - 0.012)), y_49651})}; invoke(t94418, NM(1190), SITE(60660), t94419, uint32_t(1)); }); });
}
} }
(void)({ const Value t94420 = p_49624; ({ const Value t94421[] = {({ Arr* t94422 = array(2); spread(t94422, a2_49640); spread(t94422, b_49641); Value{t94422}; }), glue({TX(4852), Value((0.045 + (0.075 * num(get(m3_49626, NM(390), SITE(60661)))))), TX(22)}), Value(0.0)}; invoke(t94420, NM(124), SITE(60662), t94421, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t94423 = get(m3_49626, NM(2500), SITE(60663)); !truthy(t94423) ? t94423 : get(G23_49625, NM(1146), SITE(60664)); }))) {
(void)f6674(p_49624, G23_49625, get(m3_49626, NM(2500), SITE(60665)));
}
if (truthy(({ const Value t94424 = get(m3_49626, NM(1512), SITE(60666)); !truthy(t94424) ? t94424 : get(G23_49625, NM(1146), SITE(60667)); }))) {
{
Value a2_49652 = add(({ Value t94425 = get(get(G23_49625, NM(158), SITE(60668)), NM(7), SITE(60669)); add(t94425, get(get(G23_49625, NM(158), SITE(60670)), NM(61), SITE(60671))); }), Value(0.1)); double b_49653 = (({ Value t94426 = get(get(G23_49625, NM(149), SITE(60672)), NM(7), SITE(60673)); (num(t94426) - num(get(get(G23_49625, NM(149), SITE(60674)), NM(61), SITE(60675)))); }) - 0.1); Value y_49654 = get(G23_49625, NM(813), SITE(60676));
(void)({ const Value t94427 = p_49624; ({ const Value t94428[] = {a2_49652, Value((num(y_49654) - 0.045)), Value((b_49653 - num(a2_49652))), Value(0.05), TX(4853), Value(0.0)}; invoke(t94427, NM(61), SITE(60677), t94428, uint32_t(6)); }); });
(void)({ const Value t94429 = p_49624; ({ const Value t94430[] = {listed({listed({add(a2_49652, Value(0.06)), Value((num(y_49654) - 0.008))}), listed({Value((b_49653 - 0.1)), Value((num(y_49654) - 0.008))})}), TX(4854), Value(0.008)}; invoke(t94429, NM(117), SITE(60678), t94430, uint32_t(3)); }); });
{ double n3_49655 = 0.0;
for (; (n3_49655 < 6.0); (n3_49655 = (n3_49655 + 1.0))) {
{
Value x_49656 = ({ const Value t94432[] = {add(a2_49652, Value(0.1)), Value((b_49653 - 0.1)), Value((n3_49655 / 5.0))}; call(G.mix29_6383, undefined, t94432, uint32_t(3)); }); double d_49657 = (0.018 + (Jmod((n3_49655 * 7.0), 5.0) * 0.008));
(void)({ const Value t94433 = p_49624; ({ const Value t94434[] = {listed({listed({x_49656, Value((num(y_49654) - 0.04))}), listed({x_49656, Value(((num(y_49654) - 0.045) - d_49657))})}), TX(4853), Value(0.013)}; invoke(t94433, NM(117), SITE(60679), t94434, uint32_t(3)); }); });
}
} }
}
}
if (truthy(({ const Value t94435 = get(m3_49626, NM(777), SITE(60680)); !truthy(t94435) ? t94435 : Value(!equal(get(G23_49625, NM(83), SITE(60681)), TX(776))); }))) {
{
(void)({ const Value t94436 = p_49624; ({ const Value t94437[] = {glue({TX(89), Value((num(get(G23_49625, NM(166), SITE(60682))) - 0.44)), TX(67), add(get(G23_49625, NM(813), SITE(60683)), Value(0.12)), TX(393), Value((num(get(G23_49625, NM(166), SITE(60684))) - 0.42)), TX(67), get(G23_49625, NM(813), SITE(60685)), TX(67), Value((num(get(G23_49625, NM(166), SITE(60686))) - 0.45)), TX(67), Value((num(get(G23_49625, NM(813), SITE(60687))) - 0.06)), TX(473), Value((num(get(G23_49625, NM(166), SITE(60688))) - 0.4)), TX(67), Value((num(get(G23_49625, NM(813), SITE(60689))) - 0.06)), TX(393), Value((num(get(G23_49625, NM(166), SITE(60690))) - 0.39)), TX(67), get(G23_49625, NM(813), SITE(60691)), TX(67), Value((num(get(G23_49625, NM(166), SITE(60692))) - 0.41)), TX(67), add(get(G23_49625, NM(813), SITE(60693)), Value(0.12)), TX(4008)}), TX(4855), Value(0.0)}; invoke(t94436, NM(473), SITE(60694), t94437, uint32_t(3)); }); });
double f3_49658 = Jmod((num(t_49627) * 0.23), 1.0);
if ((f3_49658 < 0.3)) {
(void)({ const Value t94438 = p_49624; ({ const Value t94439[] = {Value((num(get(G23_49625, NM(166), SITE(60695))) - 0.42)), ({ const Value t94440[] = {Value((num(get(G23_49625, NM(813), SITE(60696))) - 0.07)), Value(0.02), Value(Jpow((f3_49658 / 0.3), 2.0))}; call(G.mix29_6383, undefined, t94440, uint32_t(3)); }), Value(0.008), TX(4856), Value(0.0)}; invoke(t94438, NM(171), SITE(60697), t94439, uint32_t(5)); }); });
}
}
}
if (truthy(get(m3_49626, NM(2056), SITE(60698)))) {
{
Value e_49659 = ({ const Value t94441[] = {G23_49625}; call(G.pipe5_6389, undefined, t94441, uint32_t(1)); });
(void)({ const Value t94442 = p_49624; ({ const Value t94443[] = {Value((num(get(e_49659, NM(7), SITE(60699))) - 0.02)), get(e_49659, NM(8), SITE(60700)), Value(0.018), Value(0.034), TX(4857), Value(0.0)}; invoke(t94442, NM(472), SITE(60701), t94443, uint32_t(6)); }); });
(void)({ const Value t94444 = p_49624; ({ const Value t94445[] = {glue({TX(89), Value((num(get(e_49659, NM(7), SITE(60702))) - 0.02)), TX(67), add(get(e_49659, NM(8), SITE(60703)), Value(0.03)), TX(393), add(get(e_49659, NM(7), SITE(60704)), Value(0.16)), TX(67), add(get(e_49659, NM(8), SITE(60705)), Value(0.16)), TX(67), add(get(e_49659, NM(7), SITE(60706)), Value(0.3)), TX(67), add(get(e_49659, NM(8), SITE(60707)), Value(0.06)), TX(473), add(get(e_49659, NM(7), SITE(60708)), Value(0.3)), TX(67), Value((num(get(e_49659, NM(8), SITE(60709))) - 0.02)), TX(4008)}), TX(4858), Value(0.0)}; invoke(t94444, NM(473), SITE(60710), t94445, uint32_t(3)); }); });
(void)({ const Value t94446 = p_49624; ({ const Value t94447[] = {listed({listed({Value((num(get(e_49659, NM(7), SITE(60711))) - 0.02)), Value((num(get(e_49659, NM(8), SITE(60712))) - 0.034))}), listed({Value((num(get(e_49659, NM(7), SITE(60713))) - 0.025)), Value((num(get(e_49659, NM(8), SITE(60714))) - 0.058))})}), TX(4859), Value(0.012)}; invoke(t94446, NM(117), SITE(60715), t94447, uint32_t(3)); }); });
(void)({ const Value t94448 = p_49624; ({ const Value t94449[] = {Value((num(get(e_49659, NM(7), SITE(60716))) - 0.012)), add(get(e_49659, NM(8), SITE(60717)), Value(0.008)), Value(0.007), TX(4860), Value(0.0)}; invoke(t94448, NM(171), SITE(60718), t94449, uint32_t(5)); }); });
}
}
return undefined;
}
// at 185489
Value w6700(const Call& c) { Globals& G = *now_; (void)c;   const double walk6_49728 = num(c.fn->held_()[0]); const Value a2_49724 = c.fn->held_()[1]; const Value w_49729 = c.fn->held_()[2]; const Value q2_49723 = c.fn->held_()[3]; const Value c2_49719 = c.fn->held_()[4]; const Value G23_49722 = c.fn->held_()[5]; const Value d_49720 = c.fn->held_()[6]; const double t1_49726 = num(c.fn->held_()[7]); const double t2_49727 = num(c.fn->held_()[8]); const Value go4_49730 = c.fn->held_()[9]; const double bank7_49725 = num(c.fn->held_()[10]); const Value P15_49721 = c.fn->held_()[11]; const Value foot8_49732 = c.fn->held_()[12];  Value t_49735 = c[0]; 
Value y_49736 = (less(t_49735, Value(walk6_49728), 0) ? made(SHAPE(1079), {TX(3155), add(a2_49724, Value(0.1)), Value(1.0), TX(509), t_49735}) : ({ const Value t94619 = w_49729; ({ const Value t94620[] = {t_49735}; invoke(t94619, NM(81), SITE(60848), t94620, uint32_t(1)); }); })); Value s2_49737 = made(SHAPE(1079), {get(q2_49723, NM(425), SITE(60849)), add(a2_49724, Value(1.05)), Value((-1.0)), TX(509), t_49735}); Value o_49738 = ({ const Value t94621[] = {q2_49723, c2_49719, t_49735, Value(99.0)}; call(G.props_6395, undefined, t94621, uint32_t(4)); }); Value z_49739 = ({ const Value t94622[] = {G23_49722, get(d_49720, NM(302), SITE(60850)), t_49735}; call(G.see2_6400, undefined, t94622, uint32_t(3)); });
if (truthy(({ const Value t94623 = y_49736; !truthy(t94623) ? t94623 : Value(less(t_49735, Value(walk6_49728), 3)); }))) {
(void)({ const double t94624 = 1.0; set(y_49736, NM(522), Value(t94624), SITE(60851)); t94624; });
}
Value it_49740 = Value(array());
if (less(t_49735, Value(walk6_49728), 0)) {
{
(void)({ const Value t94625 = it_49740; ({ const Value t94626[] = {f6696(y_49736, s2_49737, t_49735, Value(t1_49726), TX(3344)), f6696(s2_49737, y_49736, t_49735, Value(t2_49727), TX(4879))}; invoke(t94625, NM(2), SITE(60852), t94626, uint32_t(2)); }); });
if (truthy(({ const Value t94627[] = {t_49735, Value((t1_49726 + 1.6)), Value((t2_49727 - 0.6))}; call(G.on11_6387, undefined, t94627, uint32_t(3)); }))) {
{
(void)({ const Value t94628 = TX(509); set(s2_49737, NM(361), t94628, SITE(60853)); t94628; });
(void)({ const Value t94629 = TX(3344); set(s2_49737, NM(84), t94629, SITE(60854)); t94629; });
(void)({ const Value t94630 = made(SHAPE(165), {listed({Value((0.3 + (0.03 * std::sin((num(t_49735) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(s2_49737, NM(892), t94630, SITE(60855)); t94630; });
}
}
}
} else {
(void)({ const Value t94631 = (less(t_49735, add(go4_49730, Value(1.0)), 0) ? TX(1265) : TX(1417)); set(s2_49737, NM(361), t94631, SITE(60856)); t94631; });
}
if (truthy(({ const double t94632 = bank7_49725; !truthy(t94632) ? Value(t94632) : Value(less(t_49735, Value((t1_49726 - 0.4)), 0)); }))) {
{
(void)({ const Value t94633 = TX(1380); set(y_49736, NM(361), t94633, SITE(60857)); t94633; });
(void)({ const Value t94634 = TX(1143); set(y_49736, NM(84), t94634, SITE(60858)); t94634; });
}
}
Value g_49741 = f6699(t_49735, G23_49722, go4_49730); Value clerk_49742 = (truthy(bank7_49725) ? ({ Value t94635 = listed({listed({Value(0.0), add(a2_49724, Value(0.62)), TX(509), made(SHAPE(1041), {made(SHAPE(165), {listed({Value(0.4), Value((-0.06))}), listed({Value(0.34), Value((-0.12))})})})}), listed({Value(2.4), add(a2_49724, Value(0.62)), TX(509), made(SHAPE(182), {TX(1143)})}), listed({Value(4.2), add(get(P15_49721, NM(526), SITE(60859)), Value(0.6)), TX(509)})}); f6117(t_49735, TX(4875), t94635, made(SHAPE(1029), {Value((-1.0)), Value(1.0)})); }) : null);
return made(SHAPE(1161), {made(SHAPE(1167), {g_49741, Value((num(g_49741) / num(get(get(G23_49722, NM(149), SITE(60860)), NM(61), SITE(60861))))), Value((num(g_49741) / num(get(get(G23_49722, NM(149), SITE(60862)), NM(61), SITE(60863))))), Value(0.0), Value((less(t_49735, go4_49730, 1) && !truthy(foot8_49732))), Value(((less(t_49735, get(w_49729, NM(174), SITE(60864)), 1) && !truthy(foot8_49732)) ? 1.0 : 0.0))}), ({ Arr* t94636 = array(5); spread(t94636, get(o_49738, NM(2426), SITE(60865))); spread(t94636, (truthy(({ const Value t94638 = foot8_49732; !truthy(t94638) ? t94638 : Value(less(t_49735, get(w_49729, NM(174), SITE(60866)), 1)); })) ? listed({({ const Value t94637[] = {TX(3155), G23_49722, t_49735, g_49741}; call(G.leads_6403, undefined, t94637, uint32_t(4)); })}) : Value(array()))); spread(t94636, (truthy(({ const Value t94639 = clerk_49742; !truthy(t94639) ? t94639 : Value(less(t_49735, Value(4.2), 0)); })) ? listed({clerk_49742}) : Value(array()))); t94636->push(s2_49737); spread(t94636, (truthy(y_49736) ? listed({y_49736}) : Value(array()))); Value{t94636}; }), get(o_49738, NM(158), SITE(60867)), get(z_49739, NM(433), SITE(60868)), ({ Arr* t94640 = array(3); t94640->push(Value(function(w6701, "", 1, {g_49741, G23_49722, d_49720, t_49735}, 2))); spread(t94640, get(o_49738, NM(149), SITE(60869))); spread(t94640, ({ const Value t94641 = it_49740; ({ const Value t94642[] = {global(NM(332), SITE(60870))}; invoke(t94641, NM(70), SITE(60871), t94642, uint32_t(1)); }); })); Value{t94640}; })});
}
// lowAt 195290
Value f6853(Value e_50315) { Globals& G = *now_; 
if (!truthy(call(G.unseen_6872, undefined, nullptr, uint32_t(0)))) {
return null;
}
Value l_50316 = ({ const Value t96095 = ({ const Value t96094[] = {TX(5105)}; call(G.__6783, undefined, t96094, uint32_t(1)); }); invoke(t96095, NM(11), SITE(62189), nullptr, uint32_t(0)); }); Value r4_50317 = ({ const Value t96097 = ({ const Value t96096[] = {TX(5106)}; call(G.__6783, undefined, t96096, uint32_t(1)); }); invoke(t96097, NM(11), SITE(62190), nullptr, uint32_t(0)); }); bool wide4_50318 = ({ Value t96098 = global(NM(9), SITE(62191)); less(t96098, global(NM(10), SITE(62192)), 1); }); bool swap4_50319 = ({ Value t96099 = get(l_50316, NM(12), SITE(62193)); less(t96099, get(r4_50317, NM(12), SITE(62194)), 1); }); Value first4_50320 = (swap4_50319 ? r4_50317 : l_50316); Value last4_50321 = (swap4_50319 ? l_50316 : r4_50317); Value w_50322 = (wide4_50318 ? get(first4_50320, NM(526), SITE(62195)) : Value((num(global(NM(9), SITE(62196))) * 0.38)));
Value at19_50323 = (less(get(e_50315, NM(2570), SITE(62200)), w_50322, 0) ? (swap4_50319 ? ({ const Value t96100[] = {TX(5107)}; call(G.__6783, undefined, t96100, uint32_t(1)); }) : ({ const Value t96101[] = {TX(5108)}; call(G.__6783, undefined, t96101, uint32_t(1)); })) : (({ Value t96104 = get(e_50315, NM(2570), SITE(62197)); less(t96104, (wide4_50318 ? get(last4_50321, NM(12), SITE(62198)) : Value((num(global(NM(9), SITE(62199))) - num(w_50322)))), 1); }) ? (swap4_50319 ? ({ const Value t96102[] = {TX(5108)}; call(G.__6783, undefined, t96102, uint32_t(1)); }) : ({ const Value t96103[] = {TX(5107)}; call(G.__6783, undefined, t96103, uint32_t(1)); })) : null));
if (!truthy(at19_50323)) {
return null;
}
Value q2_50324 = ({ const Value t96105 = at19_50323; invoke(t96105, NM(11), SITE(62201), nullptr, uint32_t(0)); }); bool left_50325 = equal(at19_50323, (swap4_50319 ? ({ const Value t96106[] = {TX(5107)}; call(G.__6783, undefined, t96106, uint32_t(1)); }) : ({ const Value t96107[] = {TX(5108)}; call(G.__6783, undefined, t96107, uint32_t(1)); })));
return ((({ Value t96108 = get(e_50315, NM(2571), SITE(62202)); less(t96108, Value((num(get(first4_50320, NM(2096), SITE(62203))) - 1.0)), 1); }) || (({ Value t96109 = get(e_50315, NM(2571), SITE(62204)); less(t96109, get(q2_50324, NM(13), SITE(62205)), 1); }) && (left_50325 ? ({ Value t96110 = get(e_50315, NM(2570), SITE(62206)); less(t96110, get(q2_50324, NM(526), SITE(62207)), 0); }) : ({ Value t96111 = get(e_50315, NM(2570), SITE(62208)); less(t96111, get(q2_50324, NM(12), SITE(62209)), 1); })))) ? at19_50323 : null);
}
// padSet 198043
Value f6905() { Globals& G = *now_; 
Value c2_50469 = ({ const Value t96928 = G.store4_5170; ({ const Value t96929[] = {TX(31), Value(object())}; invoke(t96928, NM(75), SITE(63080), t96929, uint32_t(2)); }); });
if (truthy(({ const Value t96930 = get(c2_50469, NM(16), SITE(63081)); !truthy(t96930) ? t96930 : Value(isIn(TX(3027), get(c2_50469, NM(16), SITE(63082)))); }))) {
{
(void)eraseName(c2_50469, NM(16));
(void)({ const Value t96931 = G.store4_5170; ({ const Value t96932[] = {TX(31), c2_50469}; invoke(t96931, NM(76), SITE(63083), t96932, uint32_t(2)); }); });
}
}
if ((equal(({ Value t96934; t96934 = ({ const Value t96935 = get(c2_50469, NM(16), SITE(63084)); if (t96935.none()) goto L96933; get(t96935, NM(221), SITE(63085)); }); L96933: t96934; }), TX(5240)) && equal(get(get(c2_50469, NM(16), SITE(63086)), NM(2623), SITE(63087)), TX(5241)))) {
{
(void)({ const Value t96936 = TX(5241); set(get(c2_50469, NM(16), SITE(63088)), NM(221), t96936, SITE(63089)); t96936; });
(void)({ const Value t96937 = TX(5240); set(get(c2_50469, NM(16), SITE(63090)), NM(2623), t96937, SITE(63091)); t96937; });
(void)({ const Value t96938 = G.store4_5170; ({ const Value t96939[] = {TX(31), c2_50469}; invoke(t96938, NM(76), SITE(63092), t96939, uint32_t(2)); }); });
}
}
if ((equal(({ Value t96941; t96941 = ({ const Value t96942 = get(c2_50469, NM(16), SITE(63093)); if (t96942.none()) goto L96940; get(t96942, NM(1028), SITE(63094)); }); L96940: t96941; }), TX(5242)) && equal(get(get(c2_50469, NM(16), SITE(63095)), NM(972), SITE(63096)), TX(5243)))) {
{
(void)({ const Value t96943 = TX(5243); set(get(c2_50469, NM(16), SITE(63097)), NM(1028), t96943, SITE(63098)); t96943; });
(void)({ const Value t96944 = TX(5242); set(get(c2_50469, NM(16), SITE(63099)), NM(972), t96944, SITE(63100)); t96944; });
(void)({ const Value t96945 = G.store4_5170; ({ const Value t96946[] = {TX(31), c2_50469}; invoke(t96945, NM(76), SITE(63101), t96946, uint32_t(2)); }); });
}
}
if ((equal(({ Value t96948; t96948 = ({ const Value t96949 = get(c2_50469, NM(16), SITE(63102)); if (t96949.none()) goto L96947; get(t96949, NM(972), SITE(63103)); }); L96947: t96948; }), TX(5242)) && equal(get(get(c2_50469, NM(16), SITE(63104)), NM(1850), SITE(63105)), TX(5244)))) {
{
(void)({ const Value t96950 = TX(5244); set(get(c2_50469, NM(16), SITE(63106)), NM(972), t96950, SITE(63107)); t96950; });
(void)({ const Value t96951 = TX(5242); set(get(c2_50469, NM(16), SITE(63108)), NM(1850), t96951, SITE(63109)); t96951; });
(void)({ const Value t96952 = G.store4_5170; ({ const Value t96953[] = {TX(31), c2_50469}; invoke(t96952, NM(76), SITE(63110), t96953, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t96954 = get(c2_50469, NM(16), SITE(63111)); !truthy(t96954) ? t96954 : Value(!less(get(c2_50469, NM(296), SITE(63112)), Value(3.0), 3)); }))) {
{
Value m3_50472 = get(c2_50469, NM(16), SITE(63113));
if (equal(get(m3_50472, NM(2623), SITE(63114)), TX(5240))) {
(void)eraseName(m3_50472, NM(2623));
}
if (equal(get(m3_50472, NM(972), SITE(63115)), TX(5244))) {
(void)eraseName(m3_50472, NM(972));
}
if (equal(get(c2_50469, NM(296), SITE(63116)), Value(2.0))) {
{
(void)({ const double t96955 = 3.0; set(c2_50469, NM(296), Value(t96955), SITE(63117)); t96955; });
(void)({ const Value t96956 = G.store4_5170; ({ const Value t96957[] = {TX(31), c2_50469}; invoke(t96956, NM(76), SITE(63118), t96957, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t96958 = get(c2_50469, NM(16), SITE(63119)); !truthy(t96958) ? t96958 : Value(!less(get(c2_50469, NM(296), SITE(63120)), Value(3.0), 3)); }))) {
{
Value m3_50473 = get(c2_50469, NM(16), SITE(63121));
if ((equal(get(m3_50473, NM(2622), SITE(63122)), TX(5245)) && !truthy(get(m3_50473, NM(526), SITE(63123))))) {
{
(void)({ const Value t96959 = TX(5245); set(m3_50473, NM(526), t96959, SITE(63124)); t96959; });
(void)({ const Value t96960 = TX(2); set(m3_50473, NM(2622), t96960, SITE(63125)); t96960; });
}
}
if (equal(get(m3_50473, NM(2027), SITE(63126)), TX(5246))) {
{
(void)({ const double t96961 = 3.0; set(c2_50469, NM(2624), Value(t96961), SITE(63127)); t96961; });
for (Walk t96962(listed({TX(5217), TX(5218), TX(4928)})); t96962.next();) { Value a2_50475 = t96962.now();
(void)eraseAt(m3_50473, a2_50475);
}
}
}
Value base11_50474 = ({ const Value t96963[] = {Value(0.0), ({ const Value t96964 = get(c2_50469, NM(2624), SITE(63128)); truthy(t96964) ? t96964 : Value(1.0); })}; call(G.layout3_5639, undefined, t96963, uint32_t(2)); });
(void)({ const Value t96971 = ({ const Value t96965 = global(NM(50), SITE(63129)); ({ const Value t96966[] = {({ const Value t96969 = ({ const Value t96967 = global(NM(50), SITE(63130)); ({ const Value t96968[] = {m3_50473}; invoke(t96967, NM(71), SITE(63131), t96968, uint32_t(1)); }); }); ({ const Value t96970[] = {Value(function(w6906, "", 1, {base11_50474}, 2))}; invoke(t96969, NM(70), SITE(63132), t96970, uint32_t(1)); }); })}; invoke(t96965, NM(1388), SITE(63133), t96966, uint32_t(1)); }); }); set(c2_50469, NM(16), t96971, SITE(63134)); t96971; });
(void)({ const double t96972 = 3.0; set(c2_50469, NM(296), Value(t96972), SITE(63135)); t96972; });
(void)({ const Value t96973 = G.store4_5170; ({ const Value t96974[] = {TX(31), c2_50469}; invoke(t96973, NM(76), SITE(63136), t96974, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t96975 = get(c2_50469, NM(16), SITE(63137)); !truthy(t96975) ? t96975 : Value(equal(get(c2_50469, NM(296), SITE(63138)), Value(3.0))); }))) {
{
if (!truthy(get(get(c2_50469, NM(16), SITE(63139)), NM(2623), SITE(63140)))) {
(void)eraseName(get(c2_50469, NM(16), SITE(63141)), NM(2623));
}
(void)({ const double t96976 = 4.0; set(c2_50469, NM(296), Value(t96976), SITE(63142)); t96976; });
(void)({ const Value t96977 = G.store4_5170; ({ const Value t96978[] = {TX(31), c2_50469}; invoke(t96977, NM(76), SITE(63143), t96978, uint32_t(2)); }); });
}
}
Value own9_50470 = ({ const Value t96979 = get(c2_50469, NM(16), SITE(63144)); truthy(t96979) ? t96979 : Value(object()); }); Value used_50471 = ({ const Value t96982 = ({ const Value t96980 = global(NM(50), SITE(63145)); ({ const Value t96981[] = {own9_50470}; invoke(t96980, NM(1419), SITE(63146), t96981, uint32_t(1)); }); }); ({ const Value t96983[] = {G.codes_5630}; invoke(t96982, NM(206), SITE(63147), t96983, uint32_t(1)); }); });
(void)({ Value t96994 = G.pad2_7200; ({ const Value t96993 = ({ const Value t96984[] = {({ const Value t96985 = global(NM(50), SITE(63148)); ({ const Value t96986[] = {({ const Value t96991 = ({ const Value t96987 = global(NM(50), SITE(63149)); ({ const Value t96988[] = {({ const Value t96989[] = {get(c2_50469, NM(2625), SITE(63150)), (G.padFeet_7099 = ({ const Value t96990[] = {c2_50469}; call(G.feet3_7100, undefined, t96990, uint32_t(1)); }))}; call(G.layout3_5639, undefined, t96989, uint32_t(2)); })}; invoke(t96987, NM(71), SITE(63151), t96988, uint32_t(1)); }); }); ({ const Value t96992[] = {Value(function(w6907, "", 1, {own9_50470, used_50471}, 2))}; invoke(t96991, NM(16), SITE(63152), t96992, uint32_t(1)); }); })}; invoke(t96985, NM(1388), SITE(63153), t96986, uint32_t(1)); }); })}; call(G.withMenu_5633, undefined, t96984, uint32_t(1)); }); set(t96994, NM(16), t96993, SITE(63154)); t96993; }); });
(void)({ Value t96997 = G.pad2_7200; ({ const Value t96996 = ({ const Value t96995 = get(c2_50469, NM(632), SITE(63155)); truthy(t96995) ? t96995 : TX(307); }); set(t96997, NM(632), t96996, SITE(63156)); t96996; }); });
(void)({ Value t97000 = G.pad2_7200; ({ const Value t96999 = ({ const Value t96998 = get(c2_50469, NM(722), SITE(63157)); !t96998.none() ? t96998 : Value(1.0); }); set(t97000, NM(722), t96999, SITE(63158)); t96999; }); });
(void)f6904();
return undefined;
}
// clear 487
Value w6998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t98424 = Value(object()); set(self, NM(302), t98424, SITE(64726)); t98424; });
return undefined;
}
// function 736
Value w7036(const Call& c) { (void)c;   const Value all6_50843 = c.fn->held_()[0];  Value k_50847 = c[0]; 
return element(all6_50843, k_50847);
}
// function 897
Value w7065(const Call& c) { (void)c;   const Value n3_50969 = c.fn->held_()[0]; const Value x_50959 = c.fn->held_()[1];  Value a2_50971 = c[0]; Value q2_50972 = c[1]; 
return add(a2_50971, ((less(q2_50972, TX(10), 3) && less(q2_50972, TX(14), 2)) ? n3_50969 : get(({ const Value t98953 = x_50959; ({ const Value t98954[] = {q2_50972}; invoke(t98953, NM(28), SITE(65164), t98954, uint32_t(1)); }); }), NM(29), SITE(65165))));
}
// wear 910
Value w7071(const Call& c) { Globals& G = *now_; (void)c;     Value x_50993 = c[0]; Value name_50994 = c[1]; Value l_50995 = c[2]; Value y_50996 = c[3]; Value w_50997 = c[4]; Value v_50998 = c[5]; 
Value c2_50999 = (less(v_50998, Value(60.0), 1) ? get(G.C_30, NM(211), SITE(65194)) : (less(v_50998, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(65195)) : get(G.C_30, NM(24), SITE(65196))));
(void)({ const Value t98988[] = {x_50993, name_50994, l_50995, Value((num(y_50996) - 18.2)), Value(11.5), TX(2923)}; call(G.label_60, undefined, t98988, uint32_t(6)); });
(void)({ double t98990 = (num(y_50996) - 4.5); Value t98991 = ({ const Value t98989[] = {Value(15.5), Value(600.0)}; call(G.F_31, undefined, t98989, uint32_t(2)); }); f4(x_50993, Value(std::ceil(num(v_50998))), l_50995, Value(t98990), t98991, (equal(c2_50999, get(G.C_30, NM(211), SITE(65198))) ? get(G.C_30, NM(39), SITE(65197)) : c2_50999), TX(13)); });
(void)({ const Value t98992 = TX(5448); set(x_50993, NM(27), t98992, SITE(65199)); t98992; });
(void)({ const Value t98993 = x_50993; ({ const Value t98994[] = {l_50995, y_50996, w_50997, Value(2.0)}; invoke(t98993, NM(46), SITE(65200), t98994, uint32_t(4)); }); });
(void)({ const Value t98995 = c2_50999; set(x_50993, NM(27), t98995, SITE(65201)); t98995; });
(void)({ const Value t98996 = x_50993; ({ const Value t98997[] = {l_50995, y_50996, Value((num(w_50997) * num(({ const Value t98998[] = {Value((num(v_50998) / 100.0))}; call(G.clamp_34, undefined, t98998, uint32_t(1)); })))), Value(2.0)}; invoke(t98996, NM(46), SITE(65202), t98997, uint32_t(4)); }); });
(void)({ const Value t98999 = get(G.C_30, NM(39), SITE(65203)); set(x_50993, NM(27), t98999, SITE(65204)); t98999; });
(void)({ const Value t99000 = x_50993; ({ const Value t99001[] = {Value((num(add(l_50995, Value((num(w_50997) * num(({ const Value t99002[] = {Value((num(v_50998) / 100.0))}; call(G.clamp_34, undefined, t99002, uint32_t(1)); })))))) - 1.0)), Value((num(y_50996) - 1.5)), Value(2.0), Value(5.0)}; invoke(t99000, NM(46), SITE(65205), t99001, uint32_t(4)); }); });
return undefined;
}
// function 1112
Value w7110(const Call& c) { (void)c;   const double dot4_51140 = num(c.fn->held_()[0]); const double minus_51141 = num(c.fn->held_()[1]); const double n3_51139 = num(c.fn->held_()[2]);  Value a2_51149 = c[0]; Value c2_51150 = c[1]; 
return add(a2_51149, Value((equal(c2_51150, TX(2884)) ? dot4_51140 : (equal(c2_51150, TX(114)) ? minus_51141 : n3_51139))));
}
// function 1278
Value w7130(const Call& c) { Globals& G = *now_; (void)c;   const Value b_51273 = c.fn->held_()[0]; const double L5_51268 = num(c.fn->held_()[1]); const double lh_51267 = num(c.fn->held_()[2]); const Value w_51265 = c.fn->held_()[3]; const double R6_51269 = num(c.fn->held_()[4]);  const Value t99598 = listOf(c[0]); Value name_51274 = element(t99598, 1.0); Value k_51275 = c[1]; 
(void)({ const Value t99599 = get(G.C_30, NM(49), SITE(65811)); set(b_51273, NM(27), t99599, SITE(65812)); t99599; });
(void)({ const Value t99600 = b_51273; ({ const Value t99601[] = {Value(L5_51268), Value((Jround((num(add(k_51275, Value(1.0))) * lh_51267)) - 1.0)), w_51265, Value(1.0)}; invoke(t99600, NM(46), SITE(65813), t99601, uint32_t(4)); }); });
(void)({ const Value t99602[] = {b_51273, name_51274, Value(((num(w_51265) - R6_51269) + 6.0)), Value(((num(k_51275) * lh_51267) + 14.0)), Value(12.0)}; call(G.label_60, undefined, t99602, uint32_t(5)); });
return undefined;
}
// function 2208
Value w7220(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_51810 = c.fn->held_()[0]; const Value N8_51815 = c.fn->held_()[1];  Value f3_51819 = c[0]; Value i_51820 = c[1]; 
return ({ const Value t100958 = p_51810; ({ const Value t100959[] = {element(element(get(self, NM(1262), SITE(66671)), i_51820), 0.0), element(element(get(self, NM(1262), SITE(66672)), i_51820), 1.0), Value(20.0), Value((-62.0)), Value(62.0), f3_51819, N8_51815}; invoke(t100958, NM(2753), SITE(66673), t100959, uint32_t(7)); }); });
}
// function 2249
Value w7224(const Call& c) { (void)c;   const Value clk2_51410 = c.fn->held_()[0]; const Value p_51825 = c.fn->held_()[1]; const Value W9_51828 = c.fn->held_()[2];  const Value t100995 = listOf(c[0]); Value X_51837 = element(t100995, 0.0); Value y_51838 = element(t100995, 1.0); Value n3_51839 = element(t100995, 2.0); Value i_51840 = c[1]; 
{ double k_51841 = 0.0;
for (; (k_51841 <= 4.0); (k_51841 = (k_51841 + 1.0))) {
{
Value w_51842 = ({ const Value t100997[] = {Value(((-56.0) + (k_51841 * 28.0)))}; call(clk2_51410, undefined, t100997, uint32_t(1)); }); double c2_51843 = std::cos(num(w_51842)); double s2_51844 = std::sin(num(w_51842));
(void)({ const Value t100998 = p_51825; ({ const Value t100999[] = {((equal(i_51840, Value(1.0)) ? (k_51841 == 4.0) : (k_51841 == 0.0)) ? TX(5793) : W9_51828), Value((truthy(Jmod(k_51841, 2.0)) ? 1.0 : 2.0)), add(X_51837, Value((c2_51843 * 21.0))), add(add(y_51838, Value(8.0)), Value((s2_51844 * 21.0))), add(X_51837, Value((c2_51843 * 14.5))), add(add(y_51838, Value(8.0)), Value((s2_51844 * 14.5)))}; invoke(t100998, NM(49), SITE(66695), t100999, uint32_t(6)); }); });
}
} }
(void)({ const Value t101000 = p_51825; ({ const Value t101001[] = {n3_51839, X_51837, add(y_51838, Value(19.0)), Value(7.4), W9_51828, made(SHAPE(186), {Value(5.4)})}; invoke(t101000, NM(440), SITE(66696), t101001, uint32_t(6)); }); });
return undefined;
}
// max 3006
Value w7286(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 3109
Value w7296(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52369 = c.fn->held_()[0]; const Value clk2_51410 = c.fn->held_()[1]; const Value clamp67_51412 = c.fn->held_()[2]; const Value N8_52374 = c.fn->held_()[3]; const Value hub2_52375 = c.fn->held_()[4];  Value f3_52376 = c[0]; Value i_52377 = c[1]; 
const Value t102324 = listOf(element(get(self, NM(1262), SITE(67478)), i_52377)); Value X_52378 = element(t102324, 0.0); Value y_52379 = element(t102324, 1.0); Value r4_52380 = element(t102324, 5.0); double q2_52381 = (num(r4_52380) / 26.0);
(void)({ const Value t102325 = p_52369; ({ const Value t102326[] = {X_52378, y_52379, ({ const Value t102327[] = {Value(((-120.0) + (240.0 * num(({ const Value t102328[] = {f3_52376, Value((-0.02)), Value(1.02)}; call(clamp67_51412, undefined, t102328, uint32_t(3)); })))))}; call(clk2_51410, undefined, t102327, uint32_t(1)); }), TX(5566), Value((21.0 * q2_52381)), Value(2.2), N8_52374, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102325, NM(1520), SITE(67479), t102326, uint32_t(9)); }); });
(void)({ const Value t102329 = p_52369; ({ const Value t102330[] = {X_52378, y_52379, Value((5.0 * q2_52381)), hub2_52375}; invoke(t102329, NM(349), SITE(67480), t102330, uint32_t(4)); }); });
(void)({ const Value t102331 = p_52369; ({ const Value t102332[] = {X_52378, y_52379, Value((5.0 * q2_52381)), Value(0.7), TX(6018)}; invoke(t102331, NM(48), SITE(67481), t102332, uint32_t(5)); }); });
return undefined;
}
// function 3402
Value w7326(const Call& c) { (void)c;   const Value p_52563 = c.fn->held_()[0];  const Value t102773 = listOf(c[0]); Value c2_52574 = element(t102773, 0.0); Value on14_52575 = element(t102773, 1.0); Value i_52576 = c[1]; 
return ({ const Value t102776 = on14_52575; !truthy(t102776) ? t102776 : ({ const Value t102774 = p_52563; ({ const Value t102775[] = {Value(((-54.0) + (num(i_52576) * 28.0))), Value(70.0), Value(22.0), Value(7.0), Value(1.4), c2_52574}; invoke(t102774, NM(488), SITE(67723), t102775, uint32_t(6)); }); }); });
}
// bowl 4707
Value w7401(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53054 = c[0]; Value py2_53055 = c[1]; Value r4_53056 = c[2]; Value c0_53057 = c[3]; Value c1_53058 = c[4]; 
Value g_53059 = ({ const Value t103692 = get(self, NM(7), SITE(68309)); ({ const Value t103693[] = {px3_53054, Value((num(py2_53055) - (num(r4_53056) * 0.3))), Value((num(r4_53056) * 0.1)), px3_53054, py2_53055, r4_53056}; invoke(t103692, NM(44), SITE(68310), t103693, uint32_t(6)); }); });
(void)({ const Value t103694 = g_53059; ({ const Value t103695[] = {Value(0.0), c0_53057}; invoke(t103694, NM(45), SITE(68311), t103695, uint32_t(2)); }); });
(void)({ const Value t103696 = g_53059; ({ const Value t103697[] = {Value(1.0), c1_53058}; invoke(t103696, NM(45), SITE(68312), t103697, uint32_t(2)); }); });
(void)({ const Value t103698 = self; ({ const Value t103699[] = {px3_53054, py2_53055, r4_53056, g_53059}; invoke(t103698, NM(349), SITE(68313), t103699, uint32_t(4)); }); });
return undefined;
}
// point 4898
Value w7419(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53196 = c[0]; Value py2_53197 = c[1]; Value r4_53198 = c[2]; Value a0_53199 = c[3]; Value a1_53200 = c[4]; Value f3_53201 = c[5]; Value c2_53202 = c[6]; Value t103984 = c[7]; if (t103984.undef()) t103984 = Value(0.09); Value w_53203 = t103984; Value t103985 = c[8]; if (t103985.undef()) t103985 = Value(object()); Value o_53204 = t103985; 
(void)({ const Value t103986 = self; ({ const Value t103987[] = {px3_53196, py2_53197, ({ const Value t103988[] = {({ const Value t103989[] = {a0_53199, a1_53200, ({ const Value t103990[] = {f3_53201, Value((-0.02)), Value(1.02)}; call(G.clamp2_136, undefined, t103990, uint32_t(3)); })}; call(G.mix_138, undefined, t103989, uint32_t(3)); })}; call(G.clk_137, undefined, t103988, uint32_t(1)); }), ({ const Value t103991 = get(o_53204, NM(152), SITE(68514)); truthy(t103991) ? t103991 : TX(5537); }), Value((num(r4_53198) * 0.76)), Value(((num(r4_53198) * num(w_53203)) * 1.5)), c2_53202, Value((num(r4_53198) * 0.16)), made(SHAPE(1312), {Value(less(r4_53198, Value(24.0), 0))})}; invoke(t103986, NM(1520), SITE(68515), t103987, uint32_t(9)); }); });
(void)({ const Value t103992 = self; ({ const Value t103993[] = {px3_53196, py2_53197, Value((num(r4_53198) * 0.13)), ({ const Value t103994 = get(o_53204, NM(350), SITE(68516)); truthy(t103994) ? t103994 : TX(5668); })}; invoke(t103992, NM(349), SITE(68517), t103993, uint32_t(4)); }); });
return undefined;
}
// bright 4912
Value w7422(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53213 = c[0]; 
return Value(less(get(({ const Value t104007[] = {c2_53213}; call(G.hue_149, undefined, t104007, uint32_t(1)); }), NM(117), SITE(68523)), Value(0.24), 1));
}
// live 5901
Value w7518(const Call& c) { Globals& G = *now_; (void)c;     Value p_53665 = c[0]; Value S44_53666 = c[1]; Value D11_53667 = c[2]; Value v_53668 = c[3]; 
Value J4_53669 = made(SHAPE(1367), {Value(0.62), Value(0.12), Value(0.9), TX(225), Value(0.06)});
(void)({ const Value t105514 = p_53665; ({ const Value t105515[] = {get(v_53668, NM(38), SITE(69471)), Value((-44.0)), Value(73.0), Value(25.0), ({ const Value t105516 = v_53668; ({ const Value t105517[] = {TX(6429), TX(6437)}; invoke(t105516, NM(190), SITE(69472), t105517, uint32_t(2)); }); }), ({ Obj* t105518 = object(2); copyInto(t105518, J4_53669); t105518->put(NM(1961), Value(32.0)); Value{t105518}; })}; invoke(t105514, NM(2747), SITE(69473), t105515, uint32_t(6)); }); });
(void)({ const Value t105519 = p_53665; ({ const Value t105520[] = {get(v_53668, NM(1119), SITE(69474)), Value(14.0), Value(73.0), Value(20.0), TX(6429), ({ Obj* t105521 = object(2); copyInto(t105521, J4_53669); t105521->put(NM(1961), Value(38.0)); Value{t105521}; })}; invoke(t105519, NM(2747), SITE(69475), t105520, uint32_t(6)); }); });
(void)({ const Value t105522 = p_53665; ({ const Value t105523[] = {get(v_53668, NM(2755), SITE(69476)), Value(52.0), Value(76.0), Value(9.0), TX(6429), made(SHAPE(1345), {TX(4928), Value(700.0), Value(26.0)})}; invoke(t105522, NM(39), SITE(69477), t105523, uint32_t(6)); }); });
Value x_53670 = get(p_53665, NM(7), SITE(69478)); Value on14_53671 = get(v_53668, NM(224), SITE(69479));
if (truthy(on14_53671)) {
{
(void)({ const double t105524 = 0.3; set(x_53670, NM(30), Value(t105524), SITE(69480)); t105524; });
(void)({ const Value t105525 = p_53665; ({ const Value t105526[] = {Value(72.0), Value((-68.0)), Value(16.0), TX(6130)}; invoke(t105525, NM(349), SITE(69481), t105526, uint32_t(4)); }); });
(void)({ const double t105527 = 1.0; set(x_53670, NM(30), Value(t105527), SITE(69482)); t105527; });
}
}
(void)({ const Value t105528 = (truthy(on14_53671) ? TX(5856) : TX(4133)); set(x_53670, NM(27), t105528, SITE(69483)); t105528; });
(void)({ const Value t105529 = x_53670; invoke(t105529, NM(119), SITE(69484), nullptr, uint32_t(0)); });
(void)({ const Value t105530 = x_53670; ({ const Value t105531[] = {Value(70.0), Value((-67.6)), Value(9.0), Value(5.6), Value(0.06), Value(0.0), Value(G.TAU2_135)}; invoke(t105530, NM(324), SITE(69485), t105531, uint32_t(7)); }); });
(void)({ const Value t105532 = x_53670; invoke(t105532, NM(204), SITE(69486), nullptr, uint32_t(0)); });
(void)({ const Value t105533 = p_53665; ({ const Value t105534[] = {TX(6438), Value(1.4), Value(65.0), Value((-70.0)), Value(71.0), Value((-70.5))}; invoke(t105533, NM(49), SITE(69487), t105534, uint32_t(6)); }); });
(void)({ const Value t105535 = x_53670; invoke(t105535, NM(35), SITE(69488), nullptr, uint32_t(0)); });
(void)({ const Value t105536 = x_53670; ({ const Value t105537[] = {Value((-2.0)), Value((-8.0))}; invoke(t105536, NM(187), SITE(69489), t105537, uint32_t(2)); }); });

double a2_53673 = (num(({ const Value t105538 = p_53665; ({ const Value t105539[] = {S44_53666, get(v_53668, NM(0), SITE(69490))}; invoke(t105538, NM(1510), SITE(69491), t105539, uint32_t(2)); }); })) - 0.06);
(void)({ const Value t105540 = x_53670; invoke(t105540, NM(35), SITE(69492), nullptr, uint32_t(0)); });
(void)({ const Value t105541 = x_53670; ({ const Value t105542[] = {Value(1.4), Value(2.4)}; invoke(t105541, NM(187), SITE(69493), t105542, uint32_t(2)); }); });
(void)({ const Value t105543 = x_53670; ({ const Value t105544[] = {Value(a2_53673)}; invoke(t105543, NM(279), SITE(69494), t105544, uint32_t(1)); }); });
(void)f7519(TX(6439), x_53670);
(void)({ const Value t105545 = x_53670; invoke(t105545, NM(40), SITE(69495), nullptr, uint32_t(0)); });
(void)({ const Value t105546 = x_53670; ({ const Value t105547[] = {Value(a2_53673)}; invoke(t105546, NM(279), SITE(69496), t105547, uint32_t(1)); }); });
(void)f7519(TX(6440), x_53670);
(void)({ const Value t105548 = x_53670; invoke(t105548, NM(40), SITE(69497), nullptr, uint32_t(0)); });
(void)({ const Value t105549 = p_53665; ({ const Value t105550[] = {Value((-2.0)), Value((-8.0)), Value(6.0), TX(6441)}; invoke(t105549, NM(349), SITE(69498), t105550, uint32_t(4)); }); });
(void)({ const Value t105551 = p_53665; ({ const Value t105552[] = {Value((-3.6)), Value((-9.8)), Value(2.0), TX(6442)}; invoke(t105551, NM(349), SITE(69499), t105552, uint32_t(4)); }); });
return undefined;
}
// V 6055
Value w7527(const Call& c) { Globals& G = *now_; (void)c;     Value D11_53737 = c[0]; 
double top3_53738 = ({ Value t105721 = ({ const Value t105720 = get(get(D11_53737, NM(1146), SITE(69601)), NM(2536), SITE(69602)); truthy(t105720) ? t105720 : Value(256.0); }); (num(t105721) * num(get(G.U_21, NM(152), SITE(69603)))); }); double st6_53739 = ((top3_53738 > 170.0) ? 40.0 : 20.0);
return made(SHAPE(1368), {Value(74.0), Value(0.0), Value((-128.0)), Value(128.0), Value((std::ceil((top3_53738 / st6_53739)) * st6_53739)), Value(st6_53739), Value(1.0), Value(1000000000.0)});
}
// live 6428
Value w7567(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53906 = c[0]; Value S44_53907 = c[1]; Value D11_53908 = c[2]; Value v_53909 = c[3]; 
(void)({ const Value t106279[] = {Value(46.0), Value(function(w7568, "", 2, {v_53909, S44_53907, p_53906, self}, 2))}; call(G.rowOf_175, undefined, t106279, uint32_t(2)); });
(void)({ const Value t106280 = p_53906; ({ const Value t106281[] = {get(v_53909, NM(1119), SITE(69962)), Value(24.0), Value(64.0), Value(30.0), TX(6569), TX(6568), made(SHAPE(1302), {Value(3.0), Value(78.0)})}; invoke(t106280, NM(2754), SITE(69963), t106281, uint32_t(7)); }); });
(void)({ const Value t106282 = p_53906; ({ const Value t106283[] = {get(v_53909, NM(2755), SITE(69964)), Value(75.0), Value(73.0), Value(8.6), TX(6565), made(SHAPE(1301), {Value(24.0)})}; invoke(t106282, NM(39), SITE(69965), t106283, uint32_t(6)); }); });
(void)({ const Value t106284 = p_53906; ({ const Value t106285[] = {get(v_53909, NM(38), SITE(69966)), Value((-105.0)), Value(64.0), Value(30.0), ({ const Value t106286 = v_53909; ({ const Value t106287[] = {TX(6569), TX(6570)}; invoke(t106286, NM(190), SITE(69967), t106287, uint32_t(2)); }); }), TX(6568), made(SHAPE(1301), {Value(32.0)})}; invoke(t106284, NM(2754), SITE(69968), t106285, uint32_t(7)); }); });
Value f3_53910 = (truthy(get(v_53909, NM(220), SITE(69970))) ? ({ const Value t106288[] = {get(v_53909, NM(174), SITE(69969)), D11_53908}; call(G.fuel_157, undefined, t106288, uint32_t(2)); }) : Value(0.0));
(void)({ const Value t106289[] = {Value(6.0), Value(function(w7569, "", 2, {p_53906, f3_53910, v_53909}, 2))}; call(G.rowOf_175, undefined, t106289, uint32_t(2)); });
return undefined;
}
// Y 6662
Value w7600(const Call& c) { Globals& G = *now_; (void)c;     Value S44_54025 = c[0]; Value r4_54026 = c[1]; Value now5_54027 = c[2]; 
double a2_54028 = (({ double t106620 = (num(r4_54026) - num(now5_54027)); (t106620 / num(get(S44_54025, NM(2770), SITE(70197)))); }) * 0.56);
return listed({Value(a2_54028), Value(((-78.0) * std::sin(num(({ const Value t106621[] = {Value(a2_54028), Value((-1.5)), Value(1.5)}; call(G.clamp2_136, undefined, t106621, uint32_t(3)); })))))});
}
// P 6823
Value w7617(const Call& c) { Globals& G = *now_; (void)c;     Value S44_54101 = c[0]; Value r4_54102 = c[1]; Value now5_54103 = c[2]; 
double a2_54104 = (({ double t106863 = (num(r4_54102) - num(now5_54103)); (t106863 / num(get(S44_54101, NM(2770), SITE(70371)))); }) * 1.05);
return listed({Value(a2_54104), Value(((-50.0) + (56.0 * std::sin(num(({ const Value t106864[] = {Value(a2_54104), Value((-1.5)), Value(1.5)}; call(G.clamp2_136, undefined, t106864, uint32_t(3)); }))))))});
}
// rgb 7469
Value w7672(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54462 = c[0]; 
if (truthy(({ const Value t107731 = global(NM(122), SITE(71307)); ({ const Value t107732[] = {c2_54462}; invoke(t107731, NM(773), SITE(71308), t107732, uint32_t(1)); }); }))) {
return c2_54462;
}
Value q2_54463 = ({ const Value t107733 = G.HEX_191; ({ const Value t107734[] = {c2_54462}; invoke(t107733, NM(75), SITE(71309), t107734, uint32_t(1)); }); });
if (!truthy(q2_54463)) {
(void)({ const Value t107735 = G.HEX_191; ({ const Value t107736[] = {c2_54462, (q2_54463 = ({ const Value t107737 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t107738[] = {Value(function(w7673, "", 1, {c2_54462}, 2))}; invoke(t107737, NM(16), SITE(71310), t107738, uint32_t(1)); }); }))}; invoke(t107735, NM(76), SITE(71311), t107736, uint32_t(2)); }); });
}
return q2_54463;
}
// v 7503
Value w7683(const Call& c) { (void)c;     Value t_54481 = c[0]; 
return ({ const Value t107779 = get(t_54481, NM(2070), SITE(71332)); truthy(t107779) ? t107779 : Value(0.0); });
}
// S 7516
Value w7690(const Call& c) { (void)c;     Value k_54494 = c[0]; Value x_54495 = c[1]; Value y_54496 = c[2]; Value r4_54497 = c[3]; Value o_54498 = c[4]; 
return ({ Obj* t107786 = object(5); t107786->put(NM(152), k_54494); t107786->put(NM(7), x_54495); t107786->put(NM(8), y_54496); t107786->put(NM(61), r4_54497); copyInto(t107786, o_54498); Value{t107786}; });
}
// round 9074
Value w7886(const Call& c) { Globals& G = *now_; (void)c;     Value l_55306 = c[0]; 
double p_55307 = 0.0;
{ double i_55308 = 0.0; double j_55309 = (num(lengthOf(l_55306, SITE(73143))) - 1.0);
for (; ({ double t109758 = i_55308; less(Value(t109758), lengthOf(l_55306, SITE(73144)), 0); }); (void)(j_55309 = ({ const double t109756 = i_55308; i_55308 = (t109756 + 1.0); t109756; }))) {
(void)(p_55307 = ({ double t109762 = p_55307; (t109762 + ({ double t109761 = ({ Value t109759 = element(element(l_55306, i_55308), 0.0); (num(t109759) - num(element(element(l_55306, j_55309), 0.0))); }); Jhypot(t109761, ({ Value t109760 = element(element(l_55306, i_55308), 1.0); (num(t109760) - num(element(element(l_55306, j_55309), 1.0))); })); })); }));
} }
return Value(({ Value t109766 = ({ const Value t109763[] = {l_55306}; call(G.area_275, undefined, t109763, uint32_t(1)); }); (num(t109766) / ({ const double t109765 = ({ double t109764 = p_55307; (t109764 * p_55307); }); truthy(t109765) ? t109765 : 1.0; })); }));
}
// span7 10047
Value f7941(double z_55667, Value s2_55637, Value PX_55634, Value box11_55642, Value dz_55633, Value f3_55632, Value right3_55643) { 
return listed({Value(((num(s2_55637) - (({ double t110509 = ({ Value t110508 = ({ const Value t110507[] = {s2_55637, Value(z_55667)}; call(PX_55634, undefined, t110507, uint32_t(2)); }); (num(t110508) - num(get(box11_55642, NM(7), SITE(73729)))); }); (t110509 * num(add(Value(z_55667), dz_55633))); }) / num(f3_55632))) - 2.0)), add(add(s2_55637, Value((({ double t110511 = (num(right3_55643) - num(({ const Value t110510[] = {s2_55637, Value(z_55667)}; call(PX_55634, undefined, t110510, uint32_t(2)); }))); (t110511 * num(add(Value(z_55667), dz_55633))); }) / num(f3_55632)))), Value(2.0))});
}
// straw 10651
Value w7999(const Call& c) { Globals& G = *now_; (void)c;     Value o_55991 = c[0]; 
return ({ const Value t111028 = ({ const Value t111026 = ({ const Value t111024[] = {o_55991}; call(G.isLoaded_393, undefined, t111024, uint32_t(1)); }); !truthy(t111026) ? t111026 : Value(!truthy(({ const Value t111025[] = {Value(std::fabs(num(get(o_55991, NM(80), SITE(74046)))))}; call(G.loadOf_391, undefined, t111025, uint32_t(1)); }))); }); !truthy(t111028) ? t111028 : Value(less(({ const Value t111027[] = {Value(std::fabs(num(get(o_55991, NM(80), SITE(74047))))), Value(6.0), Value(91.0)}; call(G.hash_268, undefined, t111027, uint32_t(3)); }), Value(0.8), 0)); });
}
// cardboard 10668
Value w8003(const Call& c) { (void)c;     Value q2_56003 = c[0]; Value brand_56004 = c[1]; 
return Value(function(w8004, "", 3, {q2_56003, brand_56004}, 2));
}
// box2 11031
Value w8037(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56150 = c[0]; Value x02_56151 = c[1]; Value y02_56152 = c[2]; Value z0_56153 = c[3]; Value x12_56154 = c[4]; Value y12_56155 = c[5]; Value z1_56156 = c[6]; Value k_56157 = c[7]; Value t111222 = c[8]; if (t111222.undef()) t111222 = Value(0.0); Value lift6_56158 = t111222; 
Value s2_56160 = ({ const Value t111223[] = {listed({Value((-num(lift6_56158))), Value((num(x12_56154) - num(x02_56151))), Value(0.0)})}; call(G.unit_430, undefined, t111223, uint32_t(1)); });
(void)({ const Value t111224[] = {K2_56150, listed({f8038(x02_56151, 1.0, z0_56153, y12_56155, y02_56152, x12_56154, lift6_56158), f8038(x12_56154, 1.0, z0_56153, y12_56155, y02_56152, x12_56154, lift6_56158), f8038(x12_56154, 1.0, z1_56156, y12_56155, y02_56152, x12_56154, lift6_56158), f8038(x02_56151, 1.0, z1_56156, y12_56155, y02_56152, x12_56154, lift6_56158)}), k_56157, s2_56160}; call(G.flat_431, undefined, t111224, uint32_t(4)); });
(void)({ const Value t111225[] = {K2_56150, listed({f8038(x02_56151, 0.0, z0_56153, y12_56155, y02_56152, x12_56154, lift6_56158), f8038(x12_56154, 0.0, z0_56153, y12_56155, y02_56152, x12_56154, lift6_56158), f8038(x12_56154, 0.0, z1_56156, y12_56155, y02_56152, x12_56154, lift6_56158), f8038(x02_56151, 0.0, z1_56156, y12_56155, y02_56152, x12_56154, lift6_56158)}), k_56157, listed({Value((-num(element(s2_56160, 0.0)))), Value((-num(element(s2_56160, 1.0)))), Value(0.0)})}; call(G.flat_431, undefined, t111225, uint32_t(4)); });
for (Walk t111226(listed({listed({z0_56153, Value((-1.0))}), listed({z1_56156, Value(1.0)})})); t111226.next();) { const Value t111227 = listOf(t111226.now()); Value z_56164 = element(t111227, 0.0); Value n3_56165 = element(t111227, 1.0);
(void)({ const Value t111228[] = {K2_56150, listed({f8038(x02_56151, 0.0, z_56164, y12_56155, y02_56152, x12_56154, lift6_56158), f8038(x12_56154, 0.0, z_56164, y12_56155, y02_56152, x12_56154, lift6_56158), f8038(x12_56154, 1.0, z_56164, y12_56155, y02_56152, x12_56154, lift6_56158), f8038(x02_56151, 1.0, z_56164, y12_56155, y02_56152, x12_56154, lift6_56158)}), k_56157, listed({Value(0.0), Value(0.0), n3_56165})}; call(G.flat_431, undefined, t111228, uint32_t(4)); });
}
for (Walk t111229(listed({listed({x02_56151, Value((-1.0))}), listed({x12_56154, Value(1.0)})})); t111229.next();) { const Value t111230 = listOf(t111229.now()); Value x_56166 = element(t111230, 0.0); Value n3_56167 = element(t111230, 1.0);
(void)({ const Value t111231[] = {K2_56150, listed({f8038(x_56166, 0.0, z0_56153, y12_56155, y02_56152, x12_56154, lift6_56158), f8038(x_56166, 0.0, z1_56156, y12_56155, y02_56152, x12_56154, lift6_56158), f8038(x_56166, 1.0, z1_56156, y12_56155, y02_56152, x12_56154, lift6_56158), f8038(x_56166, 1.0, z0_56153, y12_56155, y02_56152, x12_56154, lift6_56158)}), k_56157, listed({n3_56167, Value(0.0), Value(0.0)})}; call(G.flat_431, undefined, t111231, uint32_t(4)); });
}
return undefined;
}
// built 11185
Value w8061(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56255 = c[0]; 

(void)({ const Value t111427 = K2_56255; ({ const Value t111428[] = {listed({Value(44.0), Value(53.0), Value(10.0)}), listed({Value(236.0), Value(0.0), Value(9.0)})}; invoke(t111427, NM(1854), SITE(74172), t111428, uint32_t(2)); }); });
(void)({ const Value t111429[] = {K2_56255, Value(100.0), Value(21.0), Value(0.0), Value(9.0), TX(6928)}; call(G.roll_435, undefined, t111429, uint32_t(6)); });
(void)({ const Value t111430[] = {Value(function(w8064, "", 1, {K2_56255}, 2))}; call(G.both_434, undefined, t111430, uint32_t(1)); });
(void)({ const Value t111431[] = {Value(function(w8065, "", 1, {K2_56255}, 2))}; call(G.both_434, undefined, t111431, uint32_t(1)); });
(void)({ const Value t111432 = K2_56255; ({ const Value t111433[] = {listed({listed({Value(78.0), Value(44.0), Value(0.0), Value(4.0), Value(8.0)}), listed({Value(100.0), Value(46.0), Value(0.0), Value(4.0), Value(8.0)}), listed({Value(118.0), Value(38.0), Value(0.0), Value(3.0), Value(8.0)})}), G.GREEN_424, Value(10.0), Value(1.0), Value(0.4)}; invoke(t111432, NM(496), SITE(74173), t111433, uint32_t(5)); }); });
(void)({ const Value t111434 = K2_56255; ({ const Value t111435[] = {listed({listed({Value(104.0), Value(44.0), Value(0.0), Value(14.0), Value(16.0)}), listed({Value(101.0), Value(56.0), Value(0.0), Value(20.0), Value(34.0)}), listed({Value(92.0), Value(74.0), Value(0.0), Value(24.0), Value(50.0)}), listed({Value(78.0), Value(94.0), Value(0.0), Value(18.0), Value(60.0)}), listed({Value(74.0), Value(100.0), Value(0.0), Value(14.0), Value(60.0)})}), G.GREEN_424, Value(18.0), Value(1.0), Value(0.25)}; invoke(t111434, NM(496), SITE(74174), t111435, uint32_t(5)); }); });
(void)({ const Value t111436 = K2_56255; ({ const Value t111437[] = {listed({listed({Value(112.0), Value(74.0), Value(0.0), Value(10.0), Value(10.0)}), listed({Value(121.0), Value(74.0), Value(0.0), Value(10.0), Value(10.0)})}), G.CHROME_417, Value(14.0), Value(1.0), Value(0.1)}; invoke(t111436, NM(496), SITE(74175), t111437, uint32_t(5)); }); });
(void)({ const Value t111438 = K2_56255; ({ const Value t111439[] = {listed({listed({Value(122.4), Value(65.0), Value((-9.0))}), listed({Value(122.4), Value(65.0), Value(9.0)}), listed({Value(122.4), Value(83.0), Value(9.0)}), listed({Value(122.4), Value(83.0), Value((-9.0))})}), TX(132), listed({Value(1.0), Value(0.0), Value(0.0)})}; invoke(t111438, NM(1962), SITE(74176), t111439, uint32_t(3)); }); });
(void)({ const Value t111440[] = {Value(function(w8066, "", 1, {K2_56255}, 2))}; call(G.both_434, undefined, t111440, uint32_t(1)); });
(void)({ const Value t111441 = K2_56255; ({ const Value t111442[] = {listed({listed({Value(86.0), Value(100.0), Value((-57.0))}), listed({Value(86.0), Value(100.0), Value(57.0)}), listed({Value(68.0), Value(152.0), Value(54.0)}), listed({Value(68.0), Value(152.0), Value((-54.0))})}), TX(132), ({ const Value t111443[] = {listed({Value(0.94), Value(0.33), Value(0.0)})}; call(G.unit_430, undefined, t111443, uint32_t(1)); })}; invoke(t111441, NM(1962), SITE(74177), t111442, uint32_t(3)); }); });
(void)({ const Value t111444[] = {Value(function(w8067, "", 1, {K2_56255}, 2))}; call(G.both_434, undefined, t111444, uint32_t(1)); });
(void)({ const Value t111445[] = {K2_56255, listed({Value(87.0), Value(100.0), Value((-58.0))}), listed({Value(87.0), Value(100.0), Value(58.0)}), Value(2.2), G.DARK3_418}; call(G.rod_433, undefined, t111445, uint32_t(5)); });
(void)({ const Value t111446[] = {K2_56255, Value((-132.0)), Value(30.0), Value((-56.0)), Value(78.0), Value(34.0), Value(56.0), G.FLOOR_422}; call(G.box2_432, undefined, t111446, uint32_t(8)); });
(void)({ const Value t111447[] = {Value(function(w8068, "", 1, {K2_56255}, 2))}; call(G.both_434, undefined, t111447, uint32_t(1)); });
(void)({ const Value t111448[] = {K2_56255, Value((-134.0)), Value(34.0), Value((-58.0)), Value((-130.0)), Value(92.0), Value(58.0), G.GREEN_424}; call(G.box2_432, undefined, t111448, uint32_t(8)); });
Value side8_56258 = f8069(171.0, 63.0);
(void)({ const Value t111449[] = {K2_56255, listed({listed({Value((-134.0)), f8069(166.0, 61.0)}), listed({Value((-120.0)), side8_56258}), listed({Value((-84.0)), side8_56258})}), G.YELLOW_425, listed({Value((-100.0)), Value(100.0)})}; call(G.skin_436, undefined, t111449, uint32_t(4)); });
(void)({ const Value t111450[] = {K2_56255, listed({listed({Value((-84.0)), ({ const Value t111451 = side8_56258; ({ const Value t111452[] = {Value(2.0), Value(12.0)}; invoke(t111451, NM(74), SITE(74178), t111452, uint32_t(2)); }); })}), listed({Value(40.0), ({ const Value t111453 = f8069(173.0, 62.0); ({ const Value t111454[] = {Value(2.0), Value(12.0)}; invoke(t111453, NM(74), SITE(74179), t111454, uint32_t(2)); }); })}), listed({Value(76.0), ({ const Value t111455 = f8069(163.0, 58.0); ({ const Value t111456[] = {Value(2.0), Value(12.0)}; invoke(t111455, NM(74), SITE(74180), t111456, uint32_t(2)); }); })})}), G.YELLOW_425, listed({Value(0.0), Value(100.0)})}; call(G.skin_436, undefined, t111450, uint32_t(4)); });
Value E2_56259 = f8069(166.0, 61.0); Value pc_56260 = listed({Value((-134.6)), Value(95.0), Value(0.0)});
{ double i_56277 = 0.0;
for (; ({ double t111458 = i_56277; (t111458 < ((num(lengthOf(E2_56259, SITE(74181))) / 2.0) - 1.0)); }); (i_56277 = (i_56277 + 1.0))) {
{
const Value t111459 = listOf(element(E2_56259, i_56277)); Value z_56278 = element(t111459, 0.0); Value y_56279 = element(t111459, 1.0); const Value t111460 = listOf(element(E2_56259, (i_56277 + 1.0))); Value z1_56280 = element(t111460, 0.0); Value y12_56281 = element(t111460, 1.0);
(void)({ const Value t111461 = K2_56255; ({ const Value t111462[] = {listed({listed({element(pc_56260, 0.0), y_56279, Value((-num(z_56278)))}), listed({element(pc_56260, 0.0), y_56279, z_56278}), listed({element(pc_56260, 0.0), y12_56281, z1_56280}), listed({element(pc_56260, 0.0), y12_56281, Value((-num(z1_56280)))})}), TX(104), listed({Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t111461, NM(1962), SITE(74182), t111462, uint32_t(3)); }); });
}
} }
(void)({ const Value t111463 = K2_56255; ({ const Value t111464[] = {listed({listed({Value((-134.6)), Value(35.0), Value((-64.0))}), listed({Value((-134.6)), Value(35.0), Value(64.0)}), listed({Value((-134.6)), Value(95.0), Value(64.0)}), listed({Value((-134.6)), Value(95.0), Value((-64.0))})}), TX(104), listed({Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t111463, NM(1962), SITE(74183), t111464, uint32_t(3)); }); });
(void)({ const Value t111465 = K2_56255; ({ const Value t111466[] = {listed({listed({Value((-52.0)), Value(60.0), Value((-56.0)), Value(6.0), Value(22.0)}), listed({Value((-52.0)), Value(60.0), Value(56.0), Value(6.0), Value(22.0)})}), G.DARK3_418, Value(10.0), Value(1.0), Value(0.1)}; invoke(t111465, NM(496), SITE(74184), t111466, uint32_t(5)); }); });
(void)({ const Value t111467 = K2_56255; ({ const Value t111468[] = {listed({listed({Value((-80.0)), Value(66.0), Value(0.0), Value(6.0), Value(54.0)}), listed({Value((-86.0)), Value(112.0), Value(0.0), Value(5.0), Value(54.0)})}), G.DARK3_418, Value(12.0), Value(1.0), Value(0.4)}; invoke(t111467, NM(496), SITE(74185), t111468, uint32_t(5)); }); });
(void)({ const Value t111469[] = {K2_56255, Value(8.0), Value(34.0), Value((-16.0)), Value(40.0), Value(58.0), Value(16.0), G.DARK3_418}; call(G.box2_432, undefined, t111469, uint32_t(8)); });
(void)({ const Value t111470 = K2_56255; ({ const Value t111471[] = {listed({listed({Value(4.0), Value(64.0), Value(0.0), Value(5.0), Value(24.0)}), listed({Value(42.0), Value(64.0), Value(0.0), Value(5.0), Value(22.0)})}), G.DARK3_418, Value(10.0), Value(1.0), Value(0.4)}; invoke(t111470, NM(496), SITE(74186), t111471, uint32_t(5)); }); });
(void)({ const Value t111472[] = {K2_56255, listed({Value(84.0), Value(74.0), Value(0.0)}), listed({Value(70.0), Value(97.0), Value(0.0)}), Value(2.0), G.DARK3_418}; call(G.rod_433, undefined, t111472, uint32_t(5)); });
(void)({ const Value t111473[] = {K2_56255, listed({Value(66.0), Value(97.0), Value((-30.0))}), listed({Value(66.0), Value(97.0), Value(30.0)}), Value(1.7), G.DARK3_418}; call(G.rod_433, undefined, t111473, uint32_t(5)); });
(void)({ const Value t111474[] = {K2_56255, listed({Value((-138.0)), Value(33.0), Value((-56.0))}), listed({Value((-138.0)), Value(33.0), Value(56.0)}), Value(2.6), G.DARK3_418, Value(8.0)}; call(G.rod_433, undefined, t111474, uint32_t(6)); });
return undefined;
}
// function 11259
Value w8073(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56286 = c.fn->held_()[0];  Value s2_56288 = c[0]; 
(void)({ const Value t111558[] = {K2_56286, listed({Value(200.0), Value(30.0), Value((num(s2_56288) * 7.0))}), listed({Value(178.0), Value(92.0), Value((num(s2_56288) * 7.0))}), Value(2.0), G.CHROME_417}; call(G.rod_433, undefined, t111558, uint32_t(5)); });
(void)({ const Value t111559[] = {K2_56286, listed({Value(75.0), Value(30.0), Value((num(s2_56288) * 8.0))}), listed({Value(118.0), Value(48.0), Value((num(s2_56288) * 6.0))}), Value(2.0), G.DARK3_418}; call(G.rod_433, undefined, t111559, uint32_t(5)); });
(void)({ const Value t111560[] = {K2_56286, listed({Value(75.0), Value(34.0), Value((num(s2_56288) * 9.0))}), listed({Value(90.0), Value(78.0), Value((num(s2_56288) * 8.0))}), Value(2.2), G.DARK3_418}; call(G.rod_433, undefined, t111560, uint32_t(5)); });
return undefined;
}
// dim 11366
Value w8095(const Call& c) { (void)c;     Value P15_56366 = c[0]; 
return Value(!truthy(get(get(P15_56366, NM(171), SITE(74241)), NM(66), SITE(74242))));
}
// one 12076
Value w8148(const Call& c) { (void)c;     Value P15_56492 = c[0]; Value d_56493 = c[1]; Value y02_56494 = c[2]; Value y12_56495 = c[3]; Value t112236 = c[4]; if (t112236.undef()) t112236 = Value(1.4); Value f3_56496 = t112236; 
return f86(P15_56492, d_56493, y02_56494, y12_56495, f3_56496);
}
// nose 12266
Value w8160(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56537 = c[0]; 
Value d_56538 = ({ const Value t112403[] = {Value((-89.0)), Value(68.0), Value(89.0), Value(88.0), Value(3.0)}; call(G.bx3_445, undefined, t112403, uint32_t(5)); });
(void)({ const Value t112404[] = {P15_56537, d_56538, Value(68.0), Value(88.0)}; call(G.hole_470, undefined, t112404, uint32_t(4)); });
(void)({ const Value t112405[] = {P15_56537, Value(69.0), Value(87.0), Value(4.0), Value(54.0), Value(54.0), TX(129), Value(0.7), Value(1.2)}; call(G.slats_469, undefined, t112405, uint32_t(9)); });
(void)({ Value t112407 = ({ const Value t112406[] = {Value(57.0), Value(70.0), Value(79.0), Value(86.0), Value(2.4)}; call(G.bx3_445, undefined, t112406, uint32_t(5)); }); f97(P15_56537, t112407, Value(70.0), Value(86.0), Value(68.0), Value(78.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t112408 = P15_56537; ({ const Value t112409[] = {TX(143), ({ const Value t112410[] = {Value(80.4), Value(70.0), Value(89.4), Value(86.0), Value(2.0)}; call(G.bx3_445, undefined, t112410, uint32_t(5)); })}; invoke(t112408, NM(133), SITE(74461), t112409, uint32_t(2)); }); });
(void)({ const Value t112411 = P15_56537; ({ const Value t112412[] = {d_56538, Value(0.7), TX(119), Value(1.0)}; invoke(t112411, NM(117), SITE(74462), t112412, uint32_t(4)); }); });
(void)({ const Value t112413 = P15_56537; ({ const Value t112414[] = {({ const Value t112415[] = {Value(60.0), Value(40.0), Value(76.0), Value(47.0), Value(2.0)}; call(G.bx3_445, undefined, t112415, uint32_t(5)); }), TX(70)}; invoke(t112413, NM(129), SITE(74463), t112414, uint32_t(2)); }); });
(void)({ const Value t112416[] = {P15_56537, ({ const Value t112417[] = {Value(58.0), Value(40.0), Value(65.0), Value(42.0), Value(2.0)}; call(G.pan_447, undefined, t112417, uint32_t(5)); }), Value(58.0), Value(65.0)}; call(G.hole_470, undefined, t112416, uint32_t(4)); });
return undefined;
}
// back 13430
Value w8244(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56717 = c[0]; 
(void)({ const Value t113789[] = {P15_56717, TX(7072)}; call(G.line_468, undefined, t113789, uint32_t(2)); });
(void)({ const Value t113790 = P15_56717; ({ const Value t113791[] = {({ const Value t113792[] = {Value(66.0), Value(21.0), Value(86.0), Value(22.0), Value(3.0)}; call(G.pan_447, undefined, t113792, uint32_t(5)); }), TX(281), Value(0.7)}; invoke(t113790, NM(116), SITE(74844), t113791, uint32_t(3)); }); });
(void)({ const Value t113793[] = {P15_56717, listed({listed({Value(66.0), Value(72.0)}), listed({Value(83.4), Value(72.0)}), listed({Value(81.6), Value(102.0)}), listed({Value(70.0), Value(104.0)})}), TX(7073), Value(true), Value(2.6), TX(6947)}; call(G.lam_7283, undefined, t113793, uint32_t(6)); });
(void)({ const Value t113794 = P15_56717; ({ const Value t113795[] = {TX(287), ({ const Value t113796[] = {Value((-10.0)), Value(161.6), Value(10.0), Value(163.8), Value(1.0)}; call(G.bx3_445, undefined, t113796, uint32_t(5)); })}; invoke(t113794, NM(133), SITE(74845), t113795, uint32_t(2)); }); });
(void)({ const Value t113797 = P15_56717; ({ const Value t113798[] = {({ const Value t113799[] = {Value((-20.0)), Value(89.0), Value(20.0), Value(91.4), Value(1.0)}; call(G.bx3_445, undefined, t113799, uint32_t(5)); }), TX(116), Value(0.8)}; invoke(t113797, NM(116), SITE(74846), t113798, uint32_t(3)); }); });
(void)f116(P15_56717);
(void)({ const Value t113800[] = {P15_56717, Value(76.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7287, undefined, t113800, uint32_t(5)); });
return undefined;
}
// lamps 14245
Value w8303(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56875 = c[0]; 
(void)({ const Value t114564 = P16_56875; ({ const Value t114565[] = {({ const Value t114566[] = {Value(70.0), Value(94.0), Value(118.0), Value(116.0), Value(3.0)}; call(G.bx3_445, undefined, t114566, uint32_t(5)); }), TX(119)}; invoke(t114564, NM(129), SITE(75086), t114565, uint32_t(2)); }); });
for (Walk t114567(listed({Value(82.0), Value(103.0)})); t114567.next();) { Value x_56876 = t114567.now();
(void)f96(P16_56875, TX(117), x_56876, 105.0, 8.6, TX(116), undefined);
}
(void)({ const Value t114568 = P16_56875; ({ const Value t114569[] = {TX(143), ({ const Value t114570[] = {Value(108.0), Value(122.0), Value(120.0), Value(134.0), Value(2.0)}; call(G.bx3_445, undefined, t114570, uint32_t(5)); })}; invoke(t114568, NM(133), SITE(75087), t114569, uint32_t(2)); }); });
return undefined;
}
// front 17081
Value w8497(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57475 = c[0]; 
Value B14_57476 = ({ const Value t118534[] = {G.S46_591, TX(7669)}; call(G.hull_578, undefined, t118534, uint32_t(2)); });
(void)({ const Value t118535 = P15_57475; ({ const Value t118536[] = {Value(80.6), Value(34.4), Value(23.5)}; invoke(t118535, NM(150), SITE(76441), t118536, uint32_t(3)); }); });
(void)({ const Value t118537 = P15_57475; ({ const Value t118538[] = {({ const Value t118539[] = {TX(7670)}; call(G.m_577, undefined, t118539, uint32_t(1)); }), TX(70)}; invoke(t118537, NM(116), SITE(76442), t118538, uint32_t(2)); }); });
(void)({ const Value t118540 = P15_57475; ({ const Value t118541[] = {B14_57476}; invoke(t118540, NM(116), SITE(76443), t118541, uint32_t(1)); }); });
(void)({ const Value t118542[] = {P15_57475, B14_57476, Value(190.4), Value(125.2), Value(14.0), Value(58.0)}; call(G.round3_581, undefined, t118542, uint32_t(6)); });
(void)({ const Value t118543[] = {P15_57475, B14_57476, Value(115.0), Value(126.0), TX(113), Value(0.16)}; call(G.band2_582, undefined, t118543, uint32_t(6)); });
(void)({ const Value t118544 = P15_57475; ({ const Value t118545[] = {({ const Value t118546[] = {TX(7671)}; call(G.m_577, undefined, t118546, uint32_t(1)); }), TX(70)}; invoke(t118544, NM(116), SITE(76444), t118545, uint32_t(2)); }); });
(void)({ const Value t118547 = P15_57475; ({ const Value t118548[] = {({ const Value t118549[] = {TX(7672)}; call(G.m_577, undefined, t118549, uint32_t(1)); }), Value(85.0), Value(120.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t118547, NM(127), SITE(76445), t118548, uint32_t(4)); }); });
(void)({ const Value t118550 = P15_57475; ({ const Value t118551[] = {({ const Value t118552[] = {TX(7673)}; call(G.s_576, undefined, t118552, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t118550, NM(128), SITE(76446), t118551, uint32_t(4)); }); });
(void)({ const Value t118553 = P15_57475; ({ const Value t118554[] = {({ const Value t118555[] = {TX(7674)}; call(G.s_576, undefined, t118555, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t118553, NM(117), SITE(76447), t118554, uint32_t(4)); }); });
(void)({ const Value t118556 = P15_57475; ({ const Value t118557[] = {({ const Value t118558[] = {TX(7675)}; call(G.s_576, undefined, t118558, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t118556, NM(117), SITE(76448), t118557, uint32_t(4)); }); });
Value K2_57477 = ({ const Value t118559[] = {TX(7676)}; call(G.m_577, undefined, t118559, uint32_t(1)); });
(void)({ const Value t118560 = P15_57475; ({ const Value t118561[] = {K2_57477, Value(57.0), Value(85.0), listed({listed({Value(0.0), TX(281), Value(0.08)}), listed({Value(0.35), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t118560, NM(127), SITE(76449), t118561, uint32_t(4)); }); });
(void)({ const Value t118562 = P15_57475; ({ const Value t118563[] = {({ const Value t118564[] = {TX(7677)}; call(G.s_576, undefined, t118564, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t118562, NM(117), SITE(76450), t118563, uint32_t(4)); }); });
(void)({ const Value t118565 = P15_57475; ({ const Value t118566[] = {({ const Value t118567[] = {TX(7678)}; call(G.s_576, undefined, t118567, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t118565, NM(117), SITE(76451), t118566, uint32_t(4)); }); });
(void)({ const Value t118568 = P15_57475; ({ const Value t118569[] = {({ const Value t118570[] = {TX(7679)}; call(G.s_576, undefined, t118570, uint32_t(1)); }), Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(281), Value(0.32)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t118568, NM(135), SITE(76452), t118569, uint32_t(4)); }); });
(void)({ const Value t118571 = P15_57475; ({ const Value t118572[] = {({ const Value t118573[] = {TX(7680)}; call(G.s_576, undefined, t118573, uint32_t(1)); }), Value(0.5), TX(113), Value(0.45)}; invoke(t118571, NM(128), SITE(76453), t118572, uint32_t(4)); }); });
(void)({ const Value t118574 = P15_57475; ({ const Value t118575[] = {({ const Value t118576[] = {TX(7681)}; call(G.s_576, undefined, t118576, uint32_t(1)); }), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118574, NM(135), SITE(76454), t118575, uint32_t(4)); }); });
Value L5_57478 = TX(7682);
(void)({ const Value t118577 = P15_57475; ({ const Value t118578[] = {({ const Value t118579[] = {L5_57478}; call(G.s_576, undefined, t118579, uint32_t(1)); }), TX(70)}; invoke(t118577, NM(129), SITE(76455), t118578, uint32_t(2)); }); });
(void)({ const Value t118580 = P15_57475; ({ const Value t118581[] = {({ const Value t118582[] = {TX(7683)}; call(G.s_576, undefined, t118582, uint32_t(1)); }), listed({Value(134.0), Value(142.0), Value(147.0)})}; invoke(t118580, NM(129), SITE(76456), t118581, uint32_t(2)); }); });
(void)({ const Value t118583 = P15_57475; ({ const Value t118584[] = {({ const Value t118585[] = {TX(7683)}; call(G.s_576, undefined, t118585, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}), listed({Value(0.5), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t118583, NM(135), SITE(76457), t118584, uint32_t(4)); }); });
(void)({ const Value t118586 = P15_57475; ({ const Value t118587[] = {({ const Value t118588[] = {Value(79.6), Value(56.0), Value(5.0), Value(4.0)}; call(G.ring_579, undefined, t118588, uint32_t(4)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t118586, NM(129), SITE(76458), t118587, uint32_t(2)); }); });
(void)({ const Value t118589 = P15_57475; ({ const Value t118590[] = {({ const Value t118591[] = {Value(79.6), Value(56.0), Value(4.7), Value(3.7)}; call(G.ring_579, undefined, t118591, uint32_t(4)); }), Value(0.5), listed({Value(146.0), Value(154.0), Value(159.0)}), Value(0.85)}; invoke(t118589, NM(128), SITE(76459), t118590, uint32_t(4)); }); });
(void)({ const Value t118592 = P15_57475; ({ const Value t118593[] = {TX(117), ({ const Value t118594[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring_579, undefined, t118594, uint32_t(4)); }), listed({Value(130.0), Value(141.0), Value(149.0)})}; invoke(t118592, NM(133), SITE(76460), t118593, uint32_t(3)); }); });
(void)({ const Value t118595 = P15_57475; ({ const Value t118596[] = {({ const Value t118597[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring_579, undefined, t118597, uint32_t(4)); }), Value(53.0), Value(59.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t118595, NM(135), SITE(76461), t118596, uint32_t(4)); }); });
for (Walk t118598(listed({listed({Value(69.8), Value(54.2), Value(3.5)}), listed({Value(62.8), Value(52.4), Value(2.8)})})); t118598.next();) { const Value t118599 = listOf(t118598.now()); Value x_57483 = element(t118599, 0.0); Value y_57484 = element(t118599, 1.0); Value r4_57485 = element(t118599, 2.0);
{
(void)({ const Value t118600 = P15_57475; ({ const Value t118601[] = {({ const Value t118602[] = {glue({Value((num(x_57483) - num(r4_57485))), TX(1), Value((num(y_57484) - 2.6)), TX(7305), add(x_57483, r4_57485), TX(1), Value((num(y_57484) - 2.0)), TX(7305), Value((num(add(x_57483, r4_57485)) - 0.3)), TX(1), add(y_57484, Value(1.6)), TX(67), x_57483, TX(1), Value((num(add(y_57484, r4_57485)) - 0.4)), TX(67), Value(((num(x_57483) - num(r4_57485)) + 0.4)), TX(1), add(y_57484, Value(0.8)), TX(7611)})}; call(G.s_576, undefined, t118602, uint32_t(1)); }), listed({Value(116.0), Value(124.0), Value(130.0)})}; invoke(t118600, NM(129), SITE(76462), t118601, uint32_t(2)); }); });
(void)({ const Value t118603 = P15_57475; ({ const Value t118604[] = {TX(117), ({ const Value t118605[] = {glue({Value(((num(x_57483) - num(r4_57485)) + 1.2)), TX(1), Value((num(y_57484) - 1.8)), TX(7305), Value((num(add(x_57483, r4_57485)) - 1.2)), TX(1), Value((num(y_57484) - 1.4)), TX(7305), Value((num(add(x_57483, r4_57485)) - 1.4)), TX(1), add(y_57484, Value(1.0)), TX(67), x_57483, TX(1), Value((num(add(y_57484, r4_57485)) - 1.5)), TX(67), Value(((num(x_57483) - num(r4_57485)) + 1.5)), TX(1), add(y_57484, Value(0.4)), TX(7611)})}; call(G.s_576, undefined, t118605, uint32_t(1)); }), listed({Value(176.0), Value(184.0), Value(189.0)})}; invoke(t118603, NM(133), SITE(76463), t118604, uint32_t(3)); }); });
(void)({ const Value t118606 = P15_57475; ({ const Value t118607[] = {glue({TX(89), x_57483, TX(1), Value((num(y_57484) - 2.0)), TX(7684), add(y_57484, Value(1.6))}), Value(0.3), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t118606, NM(128), SITE(76464), t118607, uint32_t(4)); }); });
}
}
(void)({ const Value t118608 = P15_57475; ({ const Value t118609[] = {TX(143), ({ const Value t118610[] = {TX(7685)}; call(G.s_576, undefined, t118610, uint32_t(1)); }), listed({Value(196.0), Value(172.0), Value(146.0)})}; invoke(t118608, NM(133), SITE(76465), t118609, uint32_t(3)); }); });
(void)({ const Value t118611 = P15_57475; ({ const Value t118612[] = {TX(7020), ({ const Value t118613[] = {TX(7686)}; call(G.s_576, undefined, t118613, uint32_t(1)); }), listed({Value(232.0), Value(237.0), Value(239.0)})}; invoke(t118611, NM(133), SITE(76466), t118612, uint32_t(3)); }); });
(void)({ const Value t118614 = P15_57475; ({ const Value t118615[] = {({ const Value t118616[] = {L5_57478}; call(G.s_576, undefined, t118616, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t118614, NM(128), SITE(76467), t118615, uint32_t(4)); }); });
Value M7_57479 = TX(7687);
(void)({ const Value t118617 = P15_57475; ({ const Value t118618[] = {({ const Value t118619[] = {M7_57479}; call(G.s_576, undefined, t118619, uint32_t(1)); }), TX(70)}; invoke(t118617, NM(129), SITE(76468), t118618, uint32_t(2)); }); });
(void)({ const Value t118620 = P15_57475; ({ const Value t118621[] = {({ const Value t118622[] = {M7_57479}; call(G.s_576, undefined, t118622, uint32_t(1)); }), Value(23.0), Value(52.0), listed({listed({Value(0.0), listed({Value(36.0), Value(40.0), Value(43.0)}), Value(0.8)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.6)})})}; invoke(t118620, NM(135), SITE(76469), t118621, uint32_t(4)); }); });
(void)({ const Value t118623 = P15_57475; ({ const Value t118624[] = {({ const Value t118625[] = {M7_57479}; call(G.s_576, undefined, t118625, uint32_t(1)); }), Value(0.5), TX(113), Value(0.4)}; invoke(t118623, NM(128), SITE(76470), t118624, uint32_t(4)); }); });
(void)({ const Value t118626 = P15_57475; ({ const Value t118627[] = {({ const Value t118628[] = {TX(7688)}; call(G.s_576, undefined, t118628, uint32_t(1)); }), Value(1.1), TX(281), Value(0.8)}; invoke(t118626, NM(128), SITE(76471), t118627, uint32_t(4)); }); });
{ double y_57486 = 26.0;
for (; (y_57486 < 46.0); (void)(y_57486 = (y_57486 + 2.0))) {
(void)({ const Value t118630 = P15_57475; ({ const Value t118631[] = {glue({TX(89), ({ const Value t118632[] = {Value((46.0 + ((y_57486 - 26.0) * 0.36)))}; call(G.n2_574, undefined, t118632, uint32_t(1)); }), TX(1), Value(y_57486), TX(69), ({ const Value t118633[] = {Value((80.0 + Jmin(7.0, ((y_57486 - 26.0) * 0.5))))}; call(G.n2_574, undefined, t118633, uint32_t(1)); }), TX(1), ({ const Value t118634[] = {Value((y_57486 + 2.2))}; call(G.n2_574, undefined, t118634, uint32_t(1)); })}), Value(0.25), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.45)}; invoke(t118630, NM(128), SITE(76472), t118631, uint32_t(4)); }); });
} }
{ double x_57487 = 48.0;
for (; (x_57487 < 84.0); (void)(x_57487 = (x_57487 + 2.6))) {
(void)({ const Value t118636 = P15_57475; ({ const Value t118637[] = {glue({TX(89), Value(x_57487), TX(1), ({ const Value t118638[] = {Value((26.0 + (Jmax(0.0, (52.0 - x_57487)) * 0.9)))}; call(G.n2_574, undefined, t118638, uint32_t(1)); }), TX(69), ({ const Value t118639[] = {Value((x_57487 + 1.0))}; call(G.n2_574, undefined, t118639, uint32_t(1)); }), TX(1), ({ const Value t118640[] = {Value((46.0 - (Jmax(0.0, (53.0 - x_57487)) * 2.0)))}; call(G.n2_574, undefined, t118640, uint32_t(1)); })}), Value(0.2), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.35)}; invoke(t118636, NM(128), SITE(76473), t118637, uint32_t(4)); }); });
} }
for (Walk t118641(listed({listed({Value(48.8), Value(39.4), Value(88.0), Value(46.4)}), listed({Value(45.6), Value(32.8), Value(87.0), Value(39.2)}), listed({Value(43.2), Value(26.4), Value(84.0), Value(31.8)})})); t118641.next();) { const Value t118642 = listOf(t118641.now()); Value a2_57488 = element(t118642, 0.0); Value b_57489 = element(t118642, 1.0); Value c2_57490 = element(t118642, 2.0); Value d_57491 = element(t118642, 3.0);
{
(void)({ const Value t118643 = P15_57475; ({ const Value t118644[] = {({ const Value t118645[] = {glue({a2_57488, TX(1), b_57489, TX(7305), Value((num(add(a2_57488, c2_57490)) / 2.0)), TX(1), Value((({ double t118646 = (num(b_57489) * 0.25); (t118646 + (num(d_57491) * 0.75)); }) - 0.2)), TX(67), c2_57490, TX(1), d_57491, TX(7305), Value((num(c2_57490) - 0.3)), TX(1), Value((num(d_57491) - 2.4)), TX(7305), Value((num(add(a2_57488, c2_57490)) / 2.0)), TX(1), Value((({ double t118647 = (num(b_57489) * 0.25); (t118647 + (num(d_57491) * 0.75)); }) - 2.6)), TX(67), Value((num(a2_57488) - 0.9)), TX(1), Value((num(b_57489) - 2.2)), TX(7306)})}; call(G.s_576, undefined, t118645, uint32_t(1)); }), listed({Value(27.0), Value(30.0), Value(32.0)})}; invoke(t118643, NM(129), SITE(76474), t118644, uint32_t(2)); }); });
(void)({ const Value t118648 = P15_57475; ({ const Value t118649[] = {({ const Value t118650[] = {glue({a2_57488, TX(1), b_57489, TX(7305), Value((num(add(a2_57488, c2_57490)) / 2.0)), TX(1), Value((({ double t118651 = (num(b_57489) * 0.25); (t118651 + (num(d_57491) * 0.75)); }) - 0.2)), TX(67), c2_57490, TX(1), d_57491, TX(253)})}; call(G.s_576, undefined, t118650, uint32_t(1)); }), Value(0.55), TX(116), Value(0.85)}; invoke(t118648, NM(128), SITE(76475), t118649, uint32_t(4)); }); });
}
}
Value F6_57480 = ({ const Value t118652[] = {TX(7689)}; call(G.m_577, undefined, t118652, uint32_t(1)); }); Value I2_57481 = ({ const Value t118653[] = {TX(7690)}; call(G.m_577, undefined, t118653, uint32_t(1)); });
(void)({ const Value t118654 = P15_57475; ({ const Value t118655[] = {F6_57480, TX(116)}; invoke(t118654, NM(116), SITE(76476), t118655, uint32_t(2)); }); });
(void)({ const Value t118656 = P15_57475; ({ const Value t118657[] = {F6_57480, Value(20.0), Value(57.0), listed({listed({Value(0.0), listed({Value(110.0), Value(119.0), Value(125.0)}), Value(0.9)}), listed({Value(0.4), listed({Value(180.0), Value(188.0), Value(193.0)}), Value(0.3)}), listed({Value(0.9), TX(92), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(105.0), Value(111.0)}), Value(0.7)})})}; invoke(t118656, NM(127), SITE(76477), t118657, uint32_t(4)); }); });
(void)({ const Value t118658 = P15_57475; ({ const Value t118659[] = {F6_57480, Value(0.4), TX(123), Value(0.8)}; invoke(t118658, NM(117), SITE(76478), t118659, uint32_t(4)); }); });
(void)({ const Value t118660 = P15_57475; ({ const Value t118661[] = {I2_57481, TX(70)}; invoke(t118660, NM(116), SITE(76479), t118661, uint32_t(2)); }); });
(void)({ const Value t118662 = P15_57475; ({ const Value t118663[] = {I2_57481, Value(21.0), Value(56.0), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.8), TX(70)}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t118662, NM(127), SITE(76480), t118663, uint32_t(4)); }); });
for (Walk t118664(row({22.4, 24.0, 25.6, 28.6, 30.2, 31.6, 34.4, 35.8, 51.8, 53.2, 54.8})); t118664.next();) { Value y_57492 = t118664.now();
(void)({ const Value t118665 = P15_57475; ({ const Value t118666[] = {glue({TX(89), ({ const Value t118667[] = {Value((-(38.0 + ((num(y_57492) - 22.0) * 0.23))))}; call(G.n2_574, undefined, t118667, uint32_t(1)); }), TX(1), y_57492, TX(7341), ({ const Value t118668[] = {Value((38.0 + ((num(y_57492) - 22.0) * 0.23)))}; call(G.n2_574, undefined, t118668, uint32_t(1)); })}), Value(0.25), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.7)}; invoke(t118665, NM(117), SITE(76481), t118666, uint32_t(4)); }); });
}
(void)({ const Value t118669 = P15_57475; ({ const Value t118670[] = {({ const Value t118671[] = {TX(7691)}; call(G.m_577, undefined, t118671, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t118669, NM(116), SITE(76482), t118670, uint32_t(2)); }); });
(void)({ const Value t118672 = P15_57475; ({ const Value t118673[] = {({ const Value t118674[] = {TX(7691)}; call(G.m_577, undefined, t118674, uint32_t(1)); }), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.35)})})}; invoke(t118672, NM(127), SITE(76483), t118673, uint32_t(4)); }); });
for (Walk t118675(listed({listed({Value(50.2), Value(45.4)}), listed({Value(37.6), Value(42.6)}), listed({Value(32.7), Value(41.4)}), listed({Value(27.1), Value(40.2)})})); t118675.next();) { const Value t118676 = listOf(t118675.now()); Value y_57493 = element(t118676, 0.0); Value w_57494 = element(t118676, 1.0);
{
(void)({ const Value t118677 = P15_57475; ({ const Value t118678[] = {glue({TX(89), Value((-num(w_57494))), TX(1), y_57493, TX(7341), w_57494}), Value(0.9), TX(116), Value(1.0)}; invoke(t118677, NM(117), SITE(76484), t118678, uint32_t(4)); }); });
(void)({ const Value t118679 = P15_57475; ({ const Value t118680[] = {glue({TX(89), Value((-num(w_57494))), TX(1), Value((num(y_57493) - 0.55)), TX(7341), w_57494}), Value(0.35), TX(70), Value(0.7)}; invoke(t118679, NM(117), SITE(76485), t118680, uint32_t(4)); }); });
}
}
for (Walk t118681(listed({listed({Value(21.4), Value(37.4)}), listed({Value(50.2), Value(55.8)})})); t118681.next();) { const Value t118682 = listOf(t118681.now()); Value a2_57495 = element(t118682, 0.0); Value b_57496 = element(t118682, 1.0);
for (Walk t118683(listed({Value(7.2), Value(21.8), Value(36.2)})); t118683.next();) { Value x_57497 = t118683.now();
{

(void)({ const Value t118684 = P15_57475; ({ const Value t118685[] = {glue({TX(89), f8498(a2_57495, x_57497), TX(1), a2_57495, TX(69), f8498(b_57496, x_57497), TX(1), b_57496}), Value(0.75), TX(116), Value(0.95)}; invoke(t118684, NM(128), SITE(76486), t118685, uint32_t(4)); }); });
(void)({ const Value t118686 = P15_57475; ({ const Value t118687[] = {glue({TX(89), add(f8498(a2_57495, x_57497), Value(0.5)), TX(1), a2_57495, TX(69), add(f8498(b_57496, x_57497), Value(0.5)), TX(1), b_57496}), Value(0.3), TX(70), Value(0.7)}; invoke(t118686, NM(128), SITE(76487), t118687, uint32_t(4)); }); });
}
}
}
(void)({ const Value t118688 = P15_57475; ({ const Value t118689[] = {Value(0.0), Value(43.9), Value(52.0), Value(11.0)}; invoke(t118688, NM(136), SITE(76488), t118689, uint32_t(4)); }); });
(void)({ const Value t118690[] = {P15_57475, B14_57476, Value(12.0), Value(24.0), TX(113), Value(0.16)}; call(G.band2_582, undefined, t118690, uint32_t(6)); });
Value U2_57482 = ({ const Value t118691[] = {TX(7692)}; call(G.m_577, undefined, t118691, uint32_t(1)); });
(void)({ const Value t118692 = P15_57475; ({ const Value t118693[] = {U2_57482, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t118692, NM(116), SITE(76489), t118693, uint32_t(2)); }); });
(void)({ const Value t118694 = P15_57475; ({ const Value t118695[] = {U2_57482, Value(9.4), Value(17.6), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.7)})})}; invoke(t118694, NM(127), SITE(76490), t118695, uint32_t(4)); }); });
(void)({ const Value t118696 = P15_57475; ({ const Value t118697[] = {({ const Value t118698[] = {TX(7693)}; call(G.s_576, undefined, t118698, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t118696, NM(117), SITE(76491), t118697, uint32_t(4)); }); });
for (Walk t118699(listed({listed({Value(37.0), Value(17.8)}), listed({Value(80.6), Value(21.6)})})); t118699.next();) { const Value t118700 = listOf(t118699.now()); Value x_57500 = element(t118700, 0.0); Value y_57501 = element(t118700, 1.0);
(void)({ const Value t118701 = P15_57475; ({ const Value t118702[] = {({ const Value t118703[] = {x_57500, y_57501, Value(0.9)}; call(G.ring_579, undefined, t118703, uint32_t(3)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t118701, NM(128), SITE(76492), t118702, uint32_t(4)); }); });
}
return undefined;
}
// HALF2 19765
Value w8580(const Call& c) { (void)c;     Value q2_57982 = c[0]; 
return ((equal(get(q2_57982, NM(267), SITE(77537)), TX(203)) && !truthy(get(q2_57982, NM(272), SITE(77538)))) ? ({ const Value t121502 = get(q2_57982, NM(268), SITE(77531)); ({ const Value t121503[] = {Value(0.0), Value(4.0)}; invoke(t121502, NM(74), SITE(77532), t121503, uint32_t(2)); }); }) : (truthy(({ const Value t121506 = get(q2_57982, NM(270), SITE(77535)); !truthy(t121506) ? t121506 : Value(equal(get(q2_57982, NM(267), SITE(77536)), TX(202))); })) ? ({ const Value t121504 = get(q2_57982, NM(268), SITE(77533)); ({ const Value t121505[] = {Value(0.0), Value(3.0)}; invoke(t121504, NM(74), SITE(77534), t121505, uint32_t(2)); }); }) : null));
}
// split2 20213
Value w8631(const Call& c) { (void)c;     Value t_58114 = c[0]; 
return ({ const Value t121789 = ({ const Value t121787 = ({ const Value t121785 = ({ const Value t121782 = Value(array()); ({ const Value t121783[] = {({ const Value t121784 = t_58114; truthy(t121784) ? t121784 : Value(array()); })}; invoke(t121782, NM(358), SITE(77705), t121783, uint32_t(1)); }); }); ({ const Value t121786[] = {Value(function(w8632, "", 1, {}, 2))}; invoke(t121785, NM(206), SITE(77706), t121786, uint32_t(1)); }); }); ({ const Value t121788[] = {Value(function(w8633, "", 1, {}, 2))}; invoke(t121787, NM(16), SITE(77707), t121788, uint32_t(1)); }); }); ({ const Value t121790[] = {global(NM(332), SITE(77708))}; invoke(t121789, NM(70), SITE(77709), t121790, uint32_t(1)); }); });
}
// function 23995
Value w8671(const Call& c) { (void)c;     Value a2_58242 = c[0]; 
return element(a2_58242, 1.0);
}
// function 25418
Value w8713(const Call& c) { (void)c;     const Value t122285 = listOf(c[0]); Value x_58346 = element(t122285, 0.0); Value y_58347 = element(t122285, 1.0); Value c2_58348 = element(t122285, 2.0); 
return listed({Value((-num(x_58346))), y_58347, c2_58348});
}
// dash 25666
Value w8740(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58475 = c[0]; 
(void)({ const Value t122764 = P15_58475; ({ const Value t122765[] = {({ const Value t122766[] = {Value(26.0), Value(24.0), Value(20.0), Value(6.6), Value(2.4)}; call(G.box4_742, undefined, t122766, uint32_t(5)); }), TX(70)}; invoke(t122764, NM(116), SITE(78130), t122765, uint32_t(2)); }); });
(void)({ const Value t122767 = P15_58475; ({ const Value t122768[] = {({ const Value t122769[] = {Value(27.2), Value(25.0), Value(17.6), Value(4.6), Value(1.6)}; call(G.box4_742, undefined, t122769, uint32_t(5)); }), Value(25.0), Value(29.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t122767, NM(127), SITE(78131), t122768, uint32_t(4)); }); });
(void)({ const Value t122770 = P15_58475; ({ const Value t122771[] = {({ const Value t122772[] = {Value(34.6), Value(30.0), Value(2.8), Value(20.0)}; call(G.box4_742, undefined, t122772, uint32_t(4)); }), TX(70)}; invoke(t122770, NM(116), SITE(78132), t122771, uint32_t(2)); }); });
Value C7_58476 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value K2_58477 = listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(0.7), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(96.0)})})});
Value d_58478 = ({ const Value t122773[] = {TX(8260)}; call(G.shut_739, undefined, t122773, uint32_t(1)); });
(void)({ const Value t122774 = P15_58475; ({ const Value t122775[] = {d_58478, listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t122774, NM(116), SITE(78133), t122775, uint32_t(2)); }); });
(void)({ const Value t122776 = P15_58475; ({ const Value t122777[] = {d_58478, Value((-32.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.9)})})}; invoke(t122776, NM(127), SITE(78134), t122777, uint32_t(4)); }); });
for (Walk t122778(listed({Value(18.0), Value(48.0)})); t122778.next();) { Value x_58484 = t122778.now();
{
(void)({ const Value t122779 = P15_58475; ({ const Value t122780[] = {({ const Value t122781[] = {x_58484, Value((-24.6)), Value(27.0), Value(1.5), Value(0.7)}; call(G.box4_742, undefined, t122781, uint32_t(5)); }), TX(70)}; invoke(t122779, NM(116), SITE(78135), t122780, uint32_t(2)); }); });
(void)({ const Value t122782 = P15_58475; ({ const Value t122783[] = {glue({TX(89), add(x_58484, Value(1.0)), TX(8261)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t122782, NM(117), SITE(78136), t122783, uint32_t(4)); }); });
}
}
Value F6_58479 = ({ const Value t122784[] = {TX(8262)}; call(G.shut_739, undefined, t122784, uint32_t(1)); });
(void)({ const Value t122785 = P15_58475; ({ const Value t122786[] = {F6_58479, C7_58476}; invoke(t122785, NM(116), SITE(78137), t122786, uint32_t(2)); }); });
(void)({ const Value t122787 = P15_58475; ({ const Value t122788[] = {F6_58479, Value((-46.0)), Value((-28.0)), K2_58477}; invoke(t122787, NM(127), SITE(78138), t122788, uint32_t(4)); }); });
Value G23_58480 = ({ const Value t122789[] = {TX(8263)}; call(G.shut_739, undefined, t122789, uint32_t(1)); });
(void)({ const Value t122790 = P15_58475; ({ const Value t122791[] = {G23_58480, C7_58476}; invoke(t122790, NM(116), SITE(78139), t122791, uint32_t(2)); }); });
(void)({ const Value t122792 = P15_58475; ({ const Value t122793[] = {G23_58480, Value((-46.0)), Value((-27.0)), K2_58477}; invoke(t122792, NM(127), SITE(78140), t122793, uint32_t(4)); }); });
(void)({ const Value t122794 = P15_58475; ({ const Value t122795[] = {({ const Value t122796[] = {TX(8264)}; call(G.run2_740, undefined, t122796, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.55)}; invoke(t122794, NM(117), SITE(78141), t122795, uint32_t(4)); }); });
(void)({ const Value t122797 = P15_58475; ({ const Value t122798[] = {({ const Value t122799[] = {TX(8265)}; call(G.run2_740, undefined, t122799, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t122797, NM(117), SITE(78142), t122798, uint32_t(4)); }); });
{ double x_58485 = 66.0;
for (; (x_58485 < 150.0); (void)(x_58485 = (x_58485 + 3.2))) {
(void)({ const Value t122801 = P15_58475; ({ const Value t122802[] = {glue({TX(89), Value(x_58485), TX(8266)}), Value(0.3), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.13)}; invoke(t122801, NM(117), SITE(78143), t122802, uint32_t(4)); }); });
} }
(void)({ const Value t122803 = P15_58475; ({ const Value t122804[] = {({ const Value t122805[] = {Value((-41.6)), Value((-34.4)), Value(6.4)}; call(G.ov4_741, undefined, t122805, uint32_t(3)); }), TX(70)}; invoke(t122803, NM(116), SITE(78144), t122804, uint32_t(2)); }); });
(void)({ const Value t122806 = P15_58475; ({ const Value t122807[] = {({ const Value t122808[] = {Value((-41.6)), Value((-34.4)), Value(6.2)}; call(G.ov4_741, undefined, t122808, uint32_t(3)); }), Value(0.8), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t122806, NM(117), SITE(78145), t122807, uint32_t(4)); }); });
for (Walk t122809(listed({Value((-37.6)), Value((-35.4)), Value((-33.2)), Value((-31.0))})); t122809.next();) { Value y_58486 = t122809.now();
(void)({ const Value t122810 = P15_58475; ({ const Value t122811[] = {glue({TX(7428), y_58486, TX(8267)}), Value(0.8), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.95)}; invoke(t122810, NM(117), SITE(78146), t122811, uint32_t(4)); }); });
}
(void)({ const Value t122812 = P15_58475; ({ const Value t122813[] = {({ const Value t122814[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov4_741, undefined, t122814, uint32_t(3)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t122812, NM(127), SITE(78147), t122813, uint32_t(4)); }); });
(void)({ const Value t122815 = P15_58475; ({ const Value t122816[] = {({ const Value t122817[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov4_741, undefined, t122817, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t122815, NM(117), SITE(78148), t122816, uint32_t(4)); }); });
(void)({ const Value t122818 = P15_58475; ({ const Value t122819[] = {({ const Value t122820[] = {Value((-19.4)), Value((-37.0)), Value(4.0), Value(5.0)}; call(G.box4_742, undefined, t122820, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t122818, NM(116), SITE(78149), t122819, uint32_t(2)); }); });
(void)({ const Value t122821 = P15_58475; ({ const Value t122822[] = {({ const Value t122823[] = {TX(8268)}; call(G.shut_739, undefined, t122823, uint32_t(1)); }), Value((-40.0)), Value((-13.6)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)})})})}; invoke(t122821, NM(127), SITE(78150), t122822, uint32_t(4)); }); });
(void)({ const Value t122824 = P15_58475; ({ const Value t122825[] = {({ const Value t122826[] = {TX(8269)}; call(G.run2_740, undefined, t122826, uint32_t(1)); }), Value(0.35), listed({Value(196.0), Value(44.0), Value(36.0)}), Value(0.85)}; invoke(t122824, NM(117), SITE(78151), t122825, uint32_t(4)); }); });
(void)({ const Value t122827 = P15_58475; ({ const Value t122828[] = {({ const Value t122829[] = {Value(0.0), Value((-26.0)), Value(10.6)}; call(G.ov4_741, undefined, t122829, uint32_t(3)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t122827, NM(116), SITE(78152), t122828, uint32_t(2)); }); });
(void)({ const Value t122830 = P15_58475; ({ const Value t122831[] = {({ const Value t122832[] = {Value(0.0), Value((-26.0)), Value(10.4)}; call(G.ov4_741, undefined, t122832, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)}; invoke(t122830, NM(117), SITE(78153), t122831, uint32_t(4)); }); });
Value N8_58481 = ({ const Value t122833[] = {TX(8270)}; call(G.shut_739, undefined, t122833, uint32_t(1)); });
(void)({ const Value t122834 = P15_58475; ({ const Value t122835[] = {N8_58481, listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t122834, NM(116), SITE(78154), t122835, uint32_t(2)); }); });
(void)({ const Value t122836 = P15_58475; ({ const Value t122837[] = {N8_58481, Value(0.5), listed({Value(136.0), Value(142.0), Value(146.0)}), Value(0.8)}; invoke(t122836, NM(117), SITE(78155), t122837, uint32_t(4)); }); });
(void)({ const Value t122838 = P15_58475; ({ const Value t122839[] = {({ const Value t122840[] = {TX(8271)}; call(G.shut_739, undefined, t122840, uint32_t(1)); }), TX(70)}; invoke(t122838, NM(116), SITE(78156), t122839, uint32_t(2)); }); });
for (Walk t122841(listed({listed({Value(23.6), Value(28.0)}), listed({Value(47.4), Value(51.8)})})); t122841.next();) { const Value t122842 = listOf(t122841.now()); Value a2_58487 = element(t122842, 0.0); Value b_58488 = element(t122842, 1.0);
{ double y_58489 = (-26.9);
for (; (y_58489 > (-30.4)); (void)(y_58489 = (y_58489 - 1.1))) {
{ Value x_58490 = a2_58487;
for (; less(x_58490, b_58488, 0); (void)(x_58490 = add(x_58490, Value(1.3)))) {
(void)({ const Value t122845 = P15_58475; ({ const Value t122846[] = {({ const Value t122847[] = {({ Value t122848 = x_58490; add(t122848, Value((truthy(Jmod(Jround((y_58489 * 10.0)), 2.0)) ? 0.6 : 0.0))); }), Value(y_58489), Value(0.5)}; call(G.ov4_741, undefined, t122847, uint32_t(3)); }), Value(0.25), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.9)}; invoke(t122845, NM(117), SITE(78157), t122846, uint32_t(4)); }); });
} }
} }
}
Value L5_58482 = ({ const Value t122849[] = {TX(8272)}; call(G.shut_739, undefined, t122849, uint32_t(1)); });
(void)({ const Value t122850 = P15_58475; ({ const Value t122851[] = {L5_58482, listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t122850, NM(116), SITE(78158), t122851, uint32_t(2)); }); });
(void)({ const Value t122852 = P15_58475; ({ const Value t122853[] = {L5_58482, Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t122852, NM(117), SITE(78159), t122853, uint32_t(4)); }); });
{ double i_58491 = 0.0;
for (; (i_58491 < 9.0); (i_58491 = (i_58491 + 1.0))) {
{
double a2_58492 = (M_PI * (0.12 + (0.095 * i_58491)));
(void)({ const Value t122855 = P15_58475; ({ const Value t122856[] = {({ const Value t122857[] = {({ const Value t122858[] = {Value((37.7 - (std::cos(a2_58492) * 9.0)))}; call(G.R_733, undefined, t122858, uint32_t(1)); }), ({ const Value t122859[] = {Value(((-33.0) + (std::sin(a2_58492) * 7.6)))}; call(G.R_733, undefined, t122859, uint32_t(1)); }), Value(0.42)}; call(G.ov4_741, undefined, t122857, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t122855, NM(116), SITE(78160), t122856, uint32_t(2)); }); });
}
} }
(void)({ const Value t122860 = P15_58475; ({ const Value t122861[] = {({ const Value t122862[] = {TX(8273)}; call(G.shut_739, undefined, t122862, uint32_t(1)); }), listed({Value(92.0), Value(102.0), Value(92.0)})}; invoke(t122860, NM(116), SITE(78161), t122861, uint32_t(2)); }); });
(void)({ const Value t122863 = P15_58475; ({ const Value t122864[] = {({ const Value t122865[] = {TX(8273)}; call(G.shut_739, undefined, t122865, uint32_t(1)); }), Value((-35.0)), Value((-28.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t122863, NM(127), SITE(78162), t122864, uint32_t(4)); }); });
for (Walk t122866(({ const Value t122868 = listed({Value(29.0), Value(37.6), Value(46.2)}); invoke(t122868, NM(71), SITE(78163), nullptr, uint32_t(0)); })); t122866.next();) { const Value t122867 = listOf(t122866.now()); Value i_58493 = element(t122867, 0.0); Value x_58494 = element(t122867, 1.0);
{
(void)({ const Value t122869 = P15_58475; ({ const Value t122870[] = {({ const Value t122871[] = {x_58494, Value((-41.0)), Value(2.1)}; call(G.ov4_741, undefined, t122871, uint32_t(3)); }), TX(70)}; invoke(t122869, NM(116), SITE(78164), t122870, uint32_t(2)); }); });
(void)({ const Value t122872 = P15_58475; ({ const Value t122873[] = {({ const Value t122874[] = {x_58494, Value((-41.0)), Value(1.9)}; call(G.ov4_741, undefined, t122874, uint32_t(3)); }), Value(0.7), TX(152), Value(0.95)}; invoke(t122872, NM(117), SITE(78165), t122873, uint32_t(4)); }); });
if (equal(i_58493, Value(1.0))) {
(void)({ const Value t122875 = P15_58475; ({ const Value t122876[] = {({ const Value t122877[] = {x_58494, Value((-41.0)), Value(1.1)}; call(G.ov4_741, undefined, t122877, uint32_t(3)); }), listed({Value(186.0), Value(40.0), Value(34.0)})}; invoke(t122875, NM(116), SITE(78166), t122876, uint32_t(2)); }); });
} else {
(void)({ const Value t122878 = P15_58475; ({ const Value t122879[] = {glue({TX(89), Value((num(x_58494) - 0.9)), TX(8274)}), Value(0.4), TX(152), Value(0.8)}; invoke(t122878, NM(117), SITE(78167), t122879, uint32_t(4)); }); });
}
}
}
Value B14_58483 = ({ const Value t122880[] = {TX(8275)}; call(G.shut_739, undefined, t122880, uint32_t(1)); });
(void)({ const Value t122881 = P15_58475; ({ const Value t122882[] = {B14_58483, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t122881, NM(116), SITE(78168), t122882, uint32_t(2)); }); });
(void)({ const Value t122883 = P15_58475; ({ const Value t122884[] = {B14_58483, Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t122883, NM(117), SITE(78169), t122884, uint32_t(4)); }); });
for (Walk t122885(listed({listed({Value(29.4), Value((-50.4)), Value(2.9)}), listed({Value(34.6), Value((-47.4)), Value(2.0)}), listed({Value(40.6), Value((-47.4)), Value(2.0)}), listed({Value(45.8), Value((-50.4)), Value(2.9)})})); t122885.next();) { const Value t122886 = listOf(t122885.now()); Value x_58495 = element(t122886, 0.0); Value y_58496 = element(t122886, 1.0); Value r4_58497 = element(t122886, 2.0);
{
(void)({ const Value t122887 = P15_58475; ({ const Value t122888[] = {({ const Value t122889[] = {x_58495, y_58496, r4_58497}; call(G.ov4_741, undefined, t122889, uint32_t(3)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t122887, NM(116), SITE(78170), t122888, uint32_t(2)); }); });
(void)({ const Value t122890 = P15_58475; ({ const Value t122891[] = {({ const Value t122892[] = {x_58495, y_58496, r4_58497}; call(G.ov4_741, undefined, t122892, uint32_t(3)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.8)}; invoke(t122890, NM(117), SITE(78171), t122891, uint32_t(4)); }); });
(void)({ const Value t122893 = P15_58475; ({ const Value t122894[] = {glue({TX(89), x_58495, TX(1), Value((num(y_58496) - (num(r4_58497) * 0.7))), TX(2727), Value((num(r4_58497) * 1.4))}), Value(0.8), listed({Value(14.0), Value(15.0), Value(16.0)}), Value(1.0)}; invoke(t122893, NM(117), SITE(78172), t122894, uint32_t(4)); }); });
}
}
(void)({ const Value t122895 = P15_58475; ({ const Value t122896[] = {({ const Value t122897[] = {Value(33.6), Value((-53.8)), Value(8.0), Value(2.0), Value(0.8)}; call(G.box4_742, undefined, t122897, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t122895, NM(116), SITE(78173), t122896, uint32_t(2)); }); });
(void)({ const Value t122898 = P15_58475; ({ const Value t122899[] = {({ const Value t122900[] = {TX(8276)}; call(G.shut_739, undefined, t122900, uint32_t(1)); }), Value((-92.0)), Value((-56.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t122898, NM(127), SITE(78174), t122899, uint32_t(4)); }); });
(void)({ const Value t122901 = P15_58475; ({ const Value t122902[] = {({ const Value t122903[] = {Value(33.0), Value((-78.0)), Value(9.6), Value(2.6), Value(0.5)}; call(G.box4_742, undefined, t122903, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t122901, NM(116), SITE(78175), t122902, uint32_t(2)); }); });
(void)({ const Value t122904 = P15_58475; ({ const Value t122905[] = {({ const Value t122906[] = {Value(39.6), Value((-84.0)), Value(2.6), Value(8.0), Value(0.5)}; call(G.box4_742, undefined, t122906, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t122904, NM(116), SITE(78176), t122905, uint32_t(2)); }); });
(void)({ const Value t122907 = P15_58475; ({ const Value t122908[] = {({ const Value t122909[] = {Value(36.4), Value((-78.0)), Value(2.2), Value(14.0)}; call(G.box4_742, undefined, t122909, uint32_t(4)); }), Value(36.4), Value(38.6), G.SHINE_754}; invoke(t122907, NM(131), SITE(78177), t122908, uint32_t(4)); }); });
(void)({ const Value t122910 = P15_58475; ({ const Value t122911[] = {({ const Value t122912[] = {TX(8277)}; call(G.shut_739, undefined, t122912, uint32_t(1)); }), Value(35.0), Value(40.0), G.SHINE_754}; invoke(t122910, NM(131), SITE(78178), t122911, uint32_t(4)); }); });
return undefined;
}
// R2 27346
Value w8802(const Call& c) { (void)c;     Value n3_58770 = c[0]; 
return Value((Jround((num(n3_58770) * 100.0)) / 100.0));
}
// st6 27550
Value f8828(Value v_58894, Value m3_58895, Value q2_58882) { 
return listed({element(v_58894, 0.0), element(v_58894, 1.0), Value((num(element(v_58894, 2.0)) * num(m3_58895))), get(q2_58882, NM(61), SITE(79403)), get(q2_58882, NM(61), SITE(79404))});
}
// dash 30730
Value w8975(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59636 = c[0]; 
(void)({ const Value t131199[] = {P15_59636, TX(9865), Value((-28.0)), Value((-15.4)), listed({Value(30.0), Value(32.0), Value(34.0)}), listed({Value(88.0), Value(92.0), Value(96.0)})}; call(G.lid2_849, undefined, t131199, uint32_t(6)); });
Value p_59637 = TX(9866);
(void)({ const Value t131200 = P15_59636; ({ const Value t131201[] = {p_59637, listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t131200, NM(116), SITE(81231), t131201, uint32_t(2)); }); });
(void)({ const Value t131202 = P15_59636; ({ const Value t131203[] = {p_59637, Value((-48.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(98.0), Value(98.0)}), Value(0.8)}), listed({Value(0.6), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(70.0), Value(72.0), Value(73.0)}), Value(0.75)})})}; invoke(t131202, NM(127), SITE(81232), t131203, uint32_t(4)); }); });
(void)({ const Value t131204 = P15_59636; ({ const Value t131205[] = {p_59637, Value(0.7), TX(70), Value(0.9)}; invoke(t131204, NM(117), SITE(81233), t131205, uint32_t(4)); }); });
(void)({ const Value t131206 = P15_59636; ({ const Value t131207[] = {({ const Value t131208[] = {Value(16.4), Value((-36.6)), Value(1.3)}; call(G.el_838, undefined, t131208, uint32_t(3)); }), TX(70)}; invoke(t131206, NM(116), SITE(81234), t131207, uint32_t(2)); }); });
{ double i_59638 = 0.0;
for (; (i_59638 < 4.0); (i_59638 = (i_59638 + 1.0))) {
{
(void)({ const Value t131210 = P15_59636; ({ const Value t131211[] = {({ const Value t131212[] = {Value((18.6 + (i_59638 * 4.3))), Value((-43.6)), Value(3.6), Value(4.6), Value(0.4)}; call(G.rr_837, undefined, t131212, uint32_t(5)); }), TX(70)}; invoke(t131210, NM(116), SITE(81235), t131211, uint32_t(2)); }); });
(void)({ const Value t131213 = P15_59636; ({ const Value t131214[] = {({ const Value t131215[] = {Value((19.2 + (i_59638 * 4.3))), Value((-41.2)), Value(2.4), Value(1.8), Value(0.2)}; call(G.rr_837, undefined, t131215, uint32_t(5)); }), listed({Value(64.0), Value(68.0), Value(71.0)})}; invoke(t131213, NM(116), SITE(81236), t131214, uint32_t(2)); }); });
}
} }
(void)({ const Value t131216 = P15_59636; ({ const Value t131217[] = {TX(9867), Value(0.5), TX(70), Value(0.8)}; invoke(t131216, NM(117), SITE(81237), t131217, uint32_t(4)); }); });
(void)({ const Value t131218 = P15_59636; ({ const Value t131219[] = {TX(9868), Value(0.5), TX(70), Value(0.8)}; invoke(t131218, NM(117), SITE(81238), t131219, uint32_t(4)); }); });
(void)({ const Value t131220 = P15_59636; ({ const Value t131221[] = {TX(9869), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t131220, NM(127), SITE(81239), t131221, uint32_t(4)); }); });
(void)({ const Value t131222[] = {P15_59636, Value(20.0), Value(17.0), Value(20.0), Value(5.6)}; call(G.mirror2_850, undefined, t131222, uint32_t(5)); });
return undefined;
}
// dash 31452
Value w8999(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59802 = c[0]; 
(void)({ const Value t132418[] = {P15_59802, TX(10109), Value((-42.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid2_849, undefined, t132418, uint32_t(5)); });
(void)({ const Value t132419 = P15_59802; ({ const Value t132420[] = {TX(10110), Value(0.4), TX(70), Value(0.6)}; invoke(t132419, NM(117), SITE(81713), t132420, uint32_t(4)); }); });
(void)({ const Value t132421 = P15_59802; ({ const Value t132422[] = {({ const Value t132423[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_838, undefined, t132423, uint32_t(4)); }), listed({Value(152.0), Value(157.0), Value(160.0)})}; invoke(t132421, NM(116), SITE(81714), t132422, uint32_t(2)); }); });
(void)({ const Value t132424 = P15_59802; ({ const Value t132425[] = {({ const Value t132426[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_838, undefined, t132426, uint32_t(4)); }), Value((-35.6)), Value((-27.2)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132424, NM(127), SITE(81715), t132425, uint32_t(4)); }); });
(void)({ const Value t132427 = P15_59802; ({ const Value t132428[] = {({ const Value t132429[] = {Value((-50.4)), Value((-31.4)), Value(4.0), Value(3.2)}; call(G.el_838, undefined, t132429, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t132427, NM(116), SITE(81716), t132428, uint32_t(2)); }); });
(void)({ const Value t132430 = P15_59802; ({ const Value t132431[] = {({ const Value t132432[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_838, undefined, t132432, uint32_t(3)); }), TX(70)}; invoke(t132430, NM(116), SITE(81717), t132431, uint32_t(2)); }); });
(void)({ const Value t132433 = P15_59802; ({ const Value t132434[] = {({ const Value t132435[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_838, undefined, t132435, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t132433, NM(117), SITE(81718), t132434, uint32_t(4)); }); });
for (Walk t132436(listed({Value((-33.0)), Value((-31.4)), Value((-29.8)), Value((-28.2))})); t132436.next();) { Value y_59806 = t132436.now();
(void)({ const Value t132437 = P15_59802; ({ const Value t132438[] = {glue({TX(10111), y_59806, TX(10112), y_59806}), Value(0.35), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t132437, NM(117), SITE(81719), t132438, uint32_t(4)); }); });
}
Value c2_59803 = TX(10113);
(void)({ const Value t132439 = P15_59802; ({ const Value t132440[] = {c2_59803, TX(70)}; invoke(t132439, NM(116), SITE(81720), t132440, uint32_t(2)); }); });
(void)({ const Value t132441 = P15_59802; ({ const Value t132442[] = {c2_59803, Value(1.6), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t132441, NM(117), SITE(81721), t132442, uint32_t(4)); }); });
(void)({ const Value t132443 = P15_59802; ({ const Value t132444[] = {c2_59803, listed({Value(172.0), Value(175.0), Value(176.0)})}; invoke(t132443, NM(116), SITE(81722), t132444, uint32_t(2)); }); });
(void)({ const Value t132445 = P15_59802; ({ const Value t132446[] = {c2_59803, Value((-40.6)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.8)}), listed({Value(0.6), TX(152), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t132445, NM(127), SITE(81723), t132446, uint32_t(4)); }); });
(void)({ const Value t132447 = P15_59802; ({ const Value t132448[] = {c2_59803, Value(0.4), TX(70), Value(0.7)}; invoke(t132447, NM(117), SITE(81724), t132448, uint32_t(4)); }); });
for (Walk t132449(listed({Value((-10.6)), Value(10.6)})); t132449.next();) { Value x_59807 = t132449.now();
(void)({ const Value t132450 = P15_59802; ({ const Value t132451[] = {({ const Value t132452[] = {x_59807, Value((-23.4)), Value(0.8)}; call(G.el_838, undefined, t132452, uint32_t(3)); }), TX(70)}; invoke(t132450, NM(116), SITE(81725), t132451, uint32_t(2)); }); });
}
Value m3_59804 = TX(10114);
(void)({ const Value t132453 = P15_59802; ({ const Value t132454[] = {m3_59804, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t132453, NM(116), SITE(81726), t132454, uint32_t(2)); }); });
(void)({ const Value t132455 = P15_59802; ({ const Value t132456[] = {m3_59804, Value((-60.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t132455, NM(127), SITE(81727), t132456, uint32_t(4)); }); });
(void)({ const Value t132457 = P15_59802; ({ const Value t132458[] = {m3_59804, Value(0.45), TX(70), Value(0.7)}; invoke(t132457, NM(117), SITE(81728), t132458, uint32_t(4)); }); });
for (Walk t132459(listed({listed({Value(39.0), Value((-21.4))}), listed({Value(48.6), Value((-21.8))}), listed({Value(58.2), Value((-22.4))})})); t132459.next();) { const Value t132460 = listOf(t132459.now()); Value x_59808 = element(t132460, 0.0); Value y_59809 = element(t132460, 1.0);
{
(void)({ const Value t132461 = P15_59802; ({ const Value t132462[] = {({ const Value t132463[] = {x_59808, y_59809, Value(4.3)}; call(G.el_838, undefined, t132463, uint32_t(3)); }), TX(70)}; invoke(t132461, NM(116), SITE(81729), t132462, uint32_t(2)); }); });
(void)({ const Value t132464 = P15_59802; ({ const Value t132465[] = {({ const Value t132466[] = {x_59808, y_59809, Value(3.8)}; call(G.el_838, undefined, t132466, uint32_t(3)); }), listed({Value(164.0), Value(168.0), Value(170.0)})}; invoke(t132464, NM(116), SITE(81730), t132465, uint32_t(2)); }); });
(void)({ const Value t132467 = P15_59802; ({ const Value t132468[] = {({ const Value t132469[] = {x_59808, y_59809, Value(3.0)}; call(G.el_838, undefined, t132469, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(17.0)})}; invoke(t132467, NM(116), SITE(81731), t132468, uint32_t(2)); }); });
}
}
Value l_59805 = TX(10115);
(void)({ const Value t132470 = P15_59802; ({ const Value t132471[] = {l_59805, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t132470, NM(116), SITE(81732), t132471, uint32_t(2)); }); });
(void)({ const Value t132472 = P15_59802; ({ const Value t132473[] = {l_59805, Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t132472, NM(127), SITE(81733), t132473, uint32_t(4)); }); });
(void)({ const Value t132474 = P15_59802; ({ const Value t132475[] = {l_59805, Value(0.5), TX(70), Value(0.85)}; invoke(t132474, NM(117), SITE(81734), t132475, uint32_t(4)); }); });
(void)({ const Value t132476 = P15_59802; ({ const Value t132477[] = {({ const Value t132478[] = {Value(47.0), Value((-40.6)), Value(3.6), Value(1.8), Value(0.4)}; call(G.rr_837, undefined, t132478, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t132476, NM(116), SITE(81735), t132477, uint32_t(2)); }); });
(void)({ const Value t132479 = P15_59802; ({ const Value t132480[] = {({ const Value t132481[] = {Value(36.4), Value((-49.0)), Value(25.0), Value(5.4), Value(0.5)}; call(G.rr_837, undefined, t132481, uint32_t(5)); }), TX(70)}; invoke(t132479, NM(116), SITE(81736), t132480, uint32_t(2)); }); });
(void)({ const Value t132482[] = {P15_59802, Value(25.8), Value((-37.4)), Value(5.6), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent4_846, undefined, t132482, uint32_t(7)); });
(void)({ const Value t132483[] = {P15_59802, Value(67.6), Value((-38.0)), Value(5.8), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent4_846, undefined, t132483, uint32_t(7)); });
(void)({ const Value t132484[] = {P15_59802, Value(27.0), Value(17.4), Value(26.0), Value(7.0)}; call(G.mirror2_850, undefined, t132484, uint32_t(5)); });
return undefined;
}
// front 32774
Value w9051(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60198 = c[0]; 
Value D11_60199 = ({ const Value t134653[] = {G.F42_886}; call(G.sym_803, undefined, t134653, uint32_t(1)); });
(void)({ const Value t134654 = P15_60198; ({ const Value t134655[] = {Value(78.6), Value(32.2), Value(23.5)}; invoke(t134654, NM(150), SITE(82594), t134655, uint32_t(3)); }); });
(void)({ const Value t134656 = P15_60198; ({ const Value t134657[] = {TX(10551), TX(120)}; invoke(t134656, NM(129), SITE(82595), t134657, uint32_t(2)); }); });
(void)({ const Value t134658 = P15_60198; ({ const Value t134659[] = {TX(10551), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t134658, NM(135), SITE(82596), t134659, uint32_t(4)); }); });
(void)({ const Value t134660[] = {P15_60198, Value(126.0), Value(12.0), Value(20.0)}; call(G.under2_809, undefined, t134660, uint32_t(4)); });
(void)({ const Value t134661 = P15_60198; ({ const Value t134662[] = {D11_60199}; invoke(t134661, NM(116), SITE(82597), t134662, uint32_t(1)); }); });
(void)({ const Value t134663[] = {P15_60198, D11_60199, Value(91.0), Value(13.0), Value(113.6)}; call(G.round6_807, undefined, t134663, uint32_t(5)); });
Value W9_60200 = TX(10552);
(void)({ const Value t134664[] = {P15_60198, W9_60200, TX(10553), Value(72.0), Value(109.0)}; call(G.pane3_810, undefined, t134664, uint32_t(5)); });
(void)({ const Value t134665 = P15_60198; ({ const Value t134666[] = {W9_60200, Value(0.5), TX(119), Value(0.9)}; invoke(t134665, NM(117), SITE(82598), t134666, uint32_t(4)); }); });
Value R6_60201 = TX(10554);
(void)({ const Value t134667 = P15_60198; ({ const Value t134668[] = {R6_60201}; invoke(t134667, NM(116), SITE(82599), t134668, uint32_t(1)); }); });
(void)({ const Value t134669 = P15_60198; ({ const Value t134670[] = {R6_60201, Value(108.0), Value(114.4), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134669, NM(127), SITE(82600), t134670, uint32_t(4)); }); });
(void)({ const Value t134671 = P15_60198; ({ const Value t134672[] = {TX(10555), TX(70)}; invoke(t134671, NM(116), SITE(82601), t134672, uint32_t(2)); }); });
(void)({ const Value t134673 = P15_60198; ({ const Value t134674[] = {R6_60201, Value(0.4), TX(123), Value(0.6)}; invoke(t134673, NM(117), SITE(82602), t134674, uint32_t(4)); }); });
(void)({ const Value t134675 = P15_60198; ({ const Value t134676[] = {TX(10556), Value(1.5), TX(70), Value(1.0)}; invoke(t134675, NM(117), SITE(82603), t134676, uint32_t(4)); }); });
(void)({ const Value t134677 = P15_60198; ({ const Value t134678[] = {TX(10557), Value(0.5), TX(129), Value(0.7)}; invoke(t134677, NM(117), SITE(82604), t134678, uint32_t(4)); }); });
(void)({ const Value t134679 = P15_60198; ({ const Value t134680[] = {({ const Value t134681[] = {Value((-6.0)), Value(72.6), Value(2.0)}; call(G.ell_805, undefined, t134681, uint32_t(3)); }), TX(70)}; invoke(t134679, NM(116), SITE(82605), t134680, uint32_t(2)); }); });
(void)({ const Value t134682 = P15_60198; ({ const Value t134683[] = {TX(10558), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t134682, NM(135), SITE(82606), t134683, uint32_t(4)); }); });
(void)({ const Value t134684 = P15_60198; ({ const Value t134685[] = {TX(10559), Value(44.0), Value(72.0), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.34)})})}; invoke(t134684, NM(135), SITE(82607), t134685, uint32_t(4)); }); });
Value N8_60202 = TX(10560);
(void)({ const Value t134686 = P15_60198; ({ const Value t134687[] = {N8_60202, Value(0.55), TX(123), Value(0.8)}; invoke(t134686, NM(117), SITE(82608), t134687, uint32_t(4)); }); });
(void)({ const Value t134688 = P15_60198; ({ const Value t134689[] = {add(N8_60202, TX(91)), Value(45.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.06)})})}; invoke(t134688, NM(127), SITE(82609), t134689, uint32_t(4)); }); });
Value H7_60203 = TX(10561);
(void)({ const Value t134690 = P15_60198; ({ const Value t134691[] = {H7_60203, Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(281), Value(0.06)}), listed({Value(0.7), TX(1974), Value(0.4)}), listed({Value(1.0), TX(1974), Value(0.9)})})}; invoke(t134690, NM(127), SITE(82610), t134691, uint32_t(4)); }); });
(void)({ const Value t134692 = P15_60198; ({ const Value t134693[] = {TX(10562), TX(70), Value(0.9)}; invoke(t134692, NM(116), SITE(82611), t134693, uint32_t(3)); }); });
(void)({ const Value t134694 = P15_60198; ({ const Value t134695[] = {H7_60203, Value(0.4), TX(123), Value(0.65)}; invoke(t134694, NM(117), SITE(82612), t134695, uint32_t(4)); }); });
Value L5_60204 = TX(10563);
(void)({ const Value t134696 = P15_60198; ({ const Value t134697[] = {L5_60204, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t134696, NM(129), SITE(82613), t134697, uint32_t(2)); }); });
(void)({ const Value t134698 = P15_60198; ({ const Value t134699[] = {L5_60204, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(118.0), Value(124.0)}), Value(0.5)})})}; invoke(t134698, NM(135), SITE(82614), t134699, uint32_t(4)); }); });
for (Walk t134700(listed({listed({Value(60.0), Value(55.4), Value(6.9), TX(117)}), listed({Value(75.0), Value(55.6), Value(7.3), TX(117)})})); t134700.next();) { const Value t134701 = listOf(t134700.now()); Value x_60207 = element(t134701, 0.0); Value y_60208 = element(t134701, 1.0); Value r4_60209 = element(t134701, 2.0); Value k_60210 = element(t134701, 3.0);
{
(void)({ const Value t134702 = P15_60198; ({ const Value t134703[] = {({ const Value t134704[] = {x_60207, y_60208, add(r4_60209, Value(0.7))}; call(G.ell_805, undefined, t134704, uint32_t(3)); }), TX(70)}; invoke(t134702, NM(129), SITE(82615), t134703, uint32_t(2)); }); });
(void)({ const Value t134705 = P15_60198; ({ const Value t134706[] = {({ const Value t134707[] = {x_60207, y_60208, r4_60209}; call(G.ell_805, undefined, t134707, uint32_t(3)); }), TX(116)}; invoke(t134705, NM(129), SITE(82616), t134706, uint32_t(2)); }); });
(void)({ const Value t134708 = P15_60198; ({ const Value t134709[] = {k_60210, ({ const Value t134710[] = {x_60207, y_60208, Value((num(r4_60209) - 1.0))}; call(G.ell_805, undefined, t134710, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t134708, NM(133), SITE(82617), t134709, uint32_t(3)); }); });
{ double i_60211 = (-4.0);
for (; (i_60211 < 5.0); (void)(i_60211 = (i_60211 + 1.6))) {
(void)({ const Value t134712 = P15_60198; ({ const Value t134713[] = {glue({TX(89), add(x_60207, Value(i_60211)), TX(1), Value((num(y_60208) - std::sqrt((33.0 - ({ double t134714 = i_60211; (t134714 * i_60211); }))))), TX(69), add(x_60207, Value(i_60211)), TX(1), add(y_60208, Value(std::sqrt((33.0 - ({ double t134715 = i_60211; (t134715 * i_60211); })))))}), Value(0.16), TX(129), Value(0.5)}; invoke(t134712, NM(128), SITE(82618), t134713, uint32_t(4)); }); });
} }
(void)({ const Value t134716 = P15_60198; ({ const Value t134717[] = {({ const Value t134718[] = {x_60207, y_60208, Value(1.9)}; call(G.ell_805, undefined, t134718, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.8)}; invoke(t134716, NM(129), SITE(82619), t134717, uint32_t(3)); }); });
(void)({ const Value t134719 = P15_60198; ({ const Value t134720[] = {({ const Value t134721[] = {x_60207, y_60208, r4_60209}; call(G.ell_805, undefined, t134721, uint32_t(3)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t134719, NM(128), SITE(82620), t134720, uint32_t(4)); }); });
}
}
(void)({ const Value t134722 = P15_60198; ({ const Value t134723[] = {L5_60204, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t134722, NM(135), SITE(82621), t134723, uint32_t(4)); }); });
(void)({ const Value t134724 = P15_60198; ({ const Value t134725[] = {L5_60204, Value(0.5), TX(123), Value(0.85)}; invoke(t134724, NM(128), SITE(82622), t134725, uint32_t(4)); }); });
Value I2_60205 = TX(10564);
(void)({ const Value t134726 = P15_60198; ({ const Value t134727[] = {I2_60205, TX(70)}; invoke(t134726, NM(129), SITE(82623), t134727, uint32_t(2)); }); });
(void)({ const Value t134728 = P15_60198; ({ const Value t134729[] = {TX(143), TX(10565), listed({Value(226.0), Value(104.0), Value(30.0)})}; invoke(t134728, NM(133), SITE(82624), t134729, uint32_t(3)); }); });
(void)({ const Value t134730 = P15_60198; ({ const Value t134731[] = {TX(7020), TX(10566), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t134730, NM(133), SITE(82625), t134731, uint32_t(3)); }); });
(void)({ const Value t134732 = P15_60198; ({ const Value t134733[] = {I2_60205, Value(0.35), TX(123), Value(0.7)}; invoke(t134732, NM(128), SITE(82626), t134733, uint32_t(4)); }); });
(void)({ const Value t134734 = P15_60198; ({ const Value t134735[] = {({ const Value t134736[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box5_806, undefined, t134736, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t134734, NM(116), SITE(82627), t134735, uint32_t(2)); }); });
(void)({ const Value t134737 = P15_60198; ({ const Value t134738[] = {({ const Value t134739[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box5_806, undefined, t134739, uint32_t(5)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t134737, NM(117), SITE(82628), t134738, uint32_t(4)); }); });
(void)({ const Value t134740 = P15_60198; ({ const Value t134741[] = {TX(10567), Value(0.4), TX(123), Value(0.6)}; invoke(t134740, NM(128), SITE(82629), t134741, uint32_t(4)); }); });
(void)({ const Value t134742 = P15_60198; ({ const Value t134743[] = {({ const Value t134744[] = {TX(10568)}; call(G.sym_803, undefined, t134744, uint32_t(1)); }), Value(30.0), Value(35.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134742, NM(127), SITE(82630), t134743, uint32_t(4)); }); });
Value O2_60206 = TX(10569);
(void)({ const Value t134745 = P15_60198; ({ const Value t134746[] = {O2_60206, TX(70)}; invoke(t134745, NM(129), SITE(82631), t134746, uint32_t(2)); }); });
{ double y_60212 = 23.6;
for (; (y_60212 < 30.6); (void)(y_60212 = (y_60212 + 1.5))) {
(void)({ const Value t134748 = P15_60198; ({ const Value t134749[] = {glue({TX(10570), Value(y_60212), TX(10571), Value(y_60212)}), Value(0.3), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.55)}; invoke(t134748, NM(128), SITE(82632), t134749, uint32_t(4)); }); });
} }
(void)({ const Value t134750 = P15_60198; ({ const Value t134751[] = {O2_60206, Value(0.5), TX(123), Value(0.8)}; invoke(t134750, NM(128), SITE(82633), t134751, uint32_t(4)); }); });
(void)({ const Value t134752 = P15_60198; ({ const Value t134753[] = {TX(10572), TX(70)}; invoke(t134752, NM(129), SITE(82634), t134753, uint32_t(2)); }); });
(void)({ const Value t134754 = P15_60198; ({ const Value t134755[] = {TX(10573), TX(70)}; invoke(t134754, NM(129), SITE(82635), t134755, uint32_t(2)); }); });
(void)({ const Value t134756 = P15_60198; ({ const Value t134757[] = {({ const Value t134758[] = {Value(0.0), Value(28.0), Value(3.4), Value(1.8)}; call(G.ell_805, undefined, t134758, uint32_t(4)); }), TX(70)}; invoke(t134756, NM(116), SITE(82636), t134757, uint32_t(2)); }); });
for (Walk t134759(listed({Value(13.0), Value(21.0)})); t134759.next();) { Value x_60213 = t134759.now();
(void)({ const Value t134760 = P15_60198; ({ const Value t134761[] = {({ const Value t134762[] = {x_60213, Value(28.6), Value(0.7)}; call(G.ell_805, undefined, t134762, uint32_t(3)); }), TX(70)}; invoke(t134760, NM(129), SITE(82637), t134761, uint32_t(2)); }); });
}
(void)({ const Value t134763 = P15_60198; ({ const Value t134764[] = {TX(10574), Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t134763, NM(135), SITE(82638), t134764, uint32_t(4)); }); });
if (!truthy(get(get(P15_60198, NM(171), SITE(82639)), NM(1194), SITE(82640)))) {
{
Value T6_60214 = TX(10575);
(void)({ const Value t134765 = P15_60198; ({ const Value t134766[] = {TX(10576), TX(120)}; invoke(t134765, NM(129), SITE(82641), t134766, uint32_t(2)); }); });
(void)({ const Value t134767 = P15_60198; ({ const Value t134768[] = {T6_60214, TX(120)}; invoke(t134767, NM(129), SITE(82642), t134768, uint32_t(2)); }); });
(void)({ const Value t134769 = P15_60198; ({ const Value t134770[] = {T6_60214, Value(75.0), Value(87.0), listed({listed({Value(0.0), TX(1974), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134769, NM(135), SITE(82643), t134770, uint32_t(4)); }); });
(void)({ const Value t134771 = P15_60198; ({ const Value t134772[] = {T6_60214, Value(0.4), TX(123), Value(0.6)}; invoke(t134771, NM(128), SITE(82644), t134772, uint32_t(4)); }); });
}
}
return undefined;
}
// function 33602
Value w9082(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60387 = c.fn->held_()[0];   
Value f3_60389 = ({ const Value t136214[] = {TX(10849)}; call(G.shut_739, undefined, t136214, uint32_t(1)); });
(void)({ const Value t136215 = P15_60387; ({ const Value t136216[] = {f3_60389}; invoke(t136215, NM(129), SITE(83168), t136216, uint32_t(1)); }); });
(void)({ const Value t136217 = P15_60387; ({ const Value t136218[] = {f3_60389, Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t136217, NM(135), SITE(83169), t136218, uint32_t(4)); }); });
return undefined;
}
// post 35782
Value w9264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_61401 = c[0]; Value u1_61402 = c[1]; Value v_61403 = c[2]; Value t140247 = c[3]; if (t140247.undef()) t140247 = Value(1.6); Value w_61404 = t140247; Value t140248 = c[4]; if (t140248.undef()) t140248 = TX(70); Value col_61405 = t140248; 
Value a2_61406 = ({ const Value t140249 = self; ({ const Value t140250[] = {u0_61401}; invoke(t140249, NM(13), SITE(84470), t140250, uint32_t(1)); }); }); const Value t140251 = listOf(get(get(self, NM(779), SITE(84471)), NM(191), SITE(84472))); Value vf_61407 = element(t140251, 1.0); Value vt_61408 = element(get(get(self, NM(779), SITE(84473)), NM(13), SITE(84474)), 1.0); Value fr_61409 = (truthy(get(get(self, NM(779), SITE(84477)), NM(386), SITE(84478))) ? element(get(get(self, NM(779), SITE(84475)), NM(386), SITE(84476)), 0.0) : Value(0.0));
double o_61410 = ({ double t140252 = (num(w_61404) * 0.5); (t140252 / num(get(self, NM(103), SITE(84479)))); }); double W9_61411 = (std::fabs(o_61410) + 0.3);
Value u_61412 = u1_61402; Value y_61413 = v_61403;
{ double i_61416 = 1.0;
for (; (i_61416 <= 240.0); (i_61416 = (i_61416 + 1.0))) {
{
Value n3_61417 = ({ const Value t140254[] = {a2_61406, v_61403, Value((i_61416 / 40.0))}; call(G.mix5_947, undefined, t140254, uint32_t(3)); }); Value x_61418 = ({ const Value t140255[] = {u0_61401, u1_61402, Value((i_61416 / 40.0))}; call(G.mix5_947, undefined, t140255, uint32_t(3)); });
(void)(u_61412 = x_61418);
(void)(y_61413 = n3_61417);
if ((({ Value t140259 = add(element(({ const Value t140256 = self; ({ const Value t140257[] = {Value(({ double t140258 = (num(n3_61417) - num(vf_61407)); (t140258 / (num(vt_61408) - num(vf_61407))); })), Value(1.0)}; invoke(t140256, NM(861), SITE(84480), t140257, uint32_t(2)); }); }), 0.0), fr_61409); less(t140259, add(x_61418, Value(W9_61411)), 3); }) || less(n3_61417, Value(60.0), 1))) {
break;
}
}
} }
if (((num(y_61413) - num(a2_61406)) < 6.0)) {
return undefined;
}
Value b_61414 = add(({ const Value t140260 = self; ({ const Value t140261[] = {Value((num(u0_61401) - o_61410))}; invoke(t140260, NM(13), SITE(84481), t140261, uint32_t(1)); }); }), Value(0.1)); Value d_61415 = add(({ const Value t140262 = self; ({ const Value t140263[] = {add(u0_61401, Value(o_61410))}; invoke(t140262, NM(13), SITE(84482), t140263, uint32_t(1)); }); }), Value(0.1));
(void)({ const Value t140264 = get(self, NM(892), SITE(84483)); ({ const Value t140265[] = {({ const Value t140266 = self; ({ const Value t140267[] = {listed({listed({Value((num(u0_61401) - o_61410)), b_61414, Value(true)}), listed({Value((num(u_61412) - o_61410)), y_61413, Value(true)}), listed({add(u_61412, Value(o_61410)), y_61413, Value(true)}), listed({add(u0_61401, Value(o_61410)), d_61415, Value(true)})})}; invoke(t140266, NM(124), SITE(84484), t140267, uint32_t(1)); }); }), col_61405}; invoke(t140264, NM(116), SITE(84485), t140265, uint32_t(2)); }); });
(void)({ const Value t140268 = get(self, NM(892), SITE(84486)); ({ const Value t140269[] = {({ const Value t140270 = self; ({ const Value t140271[] = {listed({listed({Value((num(u0_61401) - (o_61410 * 0.5))), add(b_61414, Value(0.2))}), listed({Value((num(u_61412) - (o_61410 * 0.5))), y_61413})}), Value(false)}; invoke(t140270, NM(124), SITE(84487), t140271, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.35)}; invoke(t140268, NM(117), SITE(84488), t140269, uint32_t(4)); }); });
return undefined;
}
// door 37024
Value w9342(const Call& c) { (void)c;     Value D11_61680 = c[0]; 
(void)({ const Value t141815 = D11_61680; ({ const Value t141816[] = {TX(11535), Value(0.4), TX(70), Value(0.6)}; invoke(t141815, NM(117), SITE(85233), t141816, uint32_t(4)); }); });
Value I2_61681 = TX(11550);
(void)({ const Value t141817 = D11_61680; ({ const Value t141818[] = {I2_61681, listed({Value(130.0), Value(24.0), Value(30.0)})}; invoke(t141817, NM(116), SITE(85234), t141818, uint32_t(2)); }); });
(void)({ const Value t141819 = D11_61680; ({ const Value t141820[] = {I2_61681, listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.07)})})}; invoke(t141819, NM(127), SITE(85235), t141820, uint32_t(2)); }); });
(void)({ const Value t141821 = D11_61680; ({ const Value t141822[] = {I2_61681, Value(0.4), TX(70), Value(0.7)}; invoke(t141821, NM(48), SITE(85236), t141822, uint32_t(4)); }); });
(void)({ const Value t141823 = D11_61680; ({ const Value t141824[] = {TX(11551), listed({Value(30.0), Value(32.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t141823, NM(116), SITE(85237), t141824, uint32_t(4)); }); });
(void)({ const Value t141825 = D11_61680; ({ const Value t141826[] = {TX(11552), Value(1.0), listed({Value(170.0), Value(166.0), Value(158.0)}), Value(0.9), Value(5.0)}; invoke(t141825, NM(117), SITE(85238), t141826, uint32_t(5)); }); });
(void)({ const Value t141827 = D11_61680; ({ const Value t141828[] = {TX(11553), TX(70), Value(1.0), Value(1.4)}; invoke(t141827, NM(116), SITE(85239), t141828, uint32_t(4)); }); });
(void)({ const Value t141829 = D11_61680; ({ const Value t141830[] = {TX(11554), Value(1.0), listed({Value(186.0), Value(182.0), Value(174.0)}), Value(1.0), Value(2.6)}; invoke(t141829, NM(117), SITE(85240), t141830, uint32_t(5)); }); });
for (Walk t141831(listed({Value(16.0), Value(22.0), Value(28.0)})); t141831.next();) { Value x_61682 = t141831.now();
(void)({ const Value t141832 = D11_61680; ({ const Value t141833[] = {({ const Value t141834 = D11_61680; ({ const Value t141835[] = {x_61682, Value(23.4), add(x_61682, Value(4.0)), Value(25.8), Value(0.5)}; invoke(t141834, NM(488), SITE(85241), t141835, uint32_t(5)); }); }), TX(70), Value(0.9), Value(5.4)}; invoke(t141832, NM(116), SITE(85242), t141833, uint32_t(4)); }); });
}
(void)({ const Value t141836 = D11_61680; ({ const Value t141837[] = {({ const Value t141838 = D11_61680; ({ const Value t141839[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t141838, NM(15), SITE(85243), t141839, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(25.0)}), Value(1.0), Value(2.0)}; invoke(t141836, NM(116), SITE(85244), t141837, uint32_t(4)); }); });
(void)({ const Value t141840 = D11_61680; ({ const Value t141841[] = {({ const Value t141842 = D11_61680; ({ const Value t141843[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t141842, NM(15), SITE(85245), t141843, uint32_t(3)); }); }), Value(0.5), listed({Value(150.0), Value(147.0), Value(140.0)}), Value(0.7), Value(2.0)}; invoke(t141840, NM(48), SITE(85246), t141841, uint32_t(5)); }); });
return undefined;
}
// once2 37602
Value w9377(const Call& c) { (void)c;     Value world_61839 = c[0]; Value t_61840 = c[1]; Value G23_61841 = c[2]; Value n3_61842 = c[3]; Value key7_61843 = c[4]; 
Value m3_61844 = ({ const Value t142363 = t_61840; Value t142362 = get(t142363, NM(423), SITE(85522)); if (!truthy(t142362)) { t142362 = Value(object()); set(t142363, NM(423), t142362, SITE(85523)); } t142362; });
return ({ const Value t142365 = m3_61844; const Value t142366 = key7_61843; Value t142364 = element(t142365, t142366); if (!truthy(t142364)) { t142364 = ({ const Value t142367 = global(NM(122), SITE(85524)); ({ const Value t142368[] = {made(SHAPE(6), {n3_61842}), Value(function(w9378, "", 2, {t_61840, G23_61841, world_61839, key7_61843, n3_61842}, 2))}; invoke(t142367, NM(123), SITE(85525), t142368, uint32_t(2)); }); }); put(t142365, t142366, t142364); } t142364; });
}
// townAt 37609
Value w9379(const Call& c) { (void)c;     Value K2_61849 = c[0]; Value X_61850 = c[1]; 
return ({ const Value t142371 = get(K2_61849, NM(450), SITE(85530)); ({ const Value t142372[] = {Value(function(w9380, "", 1, {X_61850}, 2))}; invoke(t142371, NM(208), SITE(85531), t142372, uint32_t(1)); }); });
}
// see 38498
Value w9414(const Call& c) { Globals& G = *now_; (void)c;     Value x_62002 = c[0]; Value y_62003 = c[1]; 
if (less(x_62002, G.x0_1046, 0)) {
(void)(G.x0_1046 = x_62002);
}
if (less(x_62002, G.x1_1048, 1)) {
(void)(G.x1_1048 = x_62002);
}
if (less(y_62003, G.y0_1047, 0)) {
(void)(G.y0_1047 = y_62003);
}
if (less(y_62003, G.y1_1049, 1)) {
(void)(G.y1_1049 = y_62003);
}
return undefined;
}
// tri 39934
Value w9528(const Call& c) { (void)c;     Value P15_62603 = c[0]; Value a2_62604 = c[1]; Value b_62605 = c[2]; Value w_62606 = c[3]; Value h4_62607 = c[4]; Value q2_62608 = c[5]; Value t143942 = c[6]; if (t143942.undef()) t143942 = Value(0.5); Value ov5_62609 = t143942; 
return ({ const Value t143943 = P15_62603; ({ const Value t143944[] = {listed({listed({Value((num(a2_62604) - num(ov5_62609))), Value((num(b_62605) - 0.3))}), listed({add(a2_62604, Value((num(w_62606) / 2.0))), add(b_62605, h4_62607)}), listed({add(add(a2_62604, w_62606), ov5_62609), Value((num(b_62605) - 0.3))})}), ({ const Value t143945 = P15_62603; ({ const Value t143946[] = {q2_62608}; invoke(t143945, NM(491), SITE(86731), t143946, uint32_t(1)); }); })}; invoke(t143943, NM(487), SITE(86732), t143944, uint32_t(2)); }); });
}
// function 40214
Value w9559(const Call& c) { (void)c;   const Value K2_62750 = c.fn->held_()[0]; const Value mat5_62756 = c.fn->held_()[1]; const Value css12_62752 = c.fn->held_()[2]; const Value mixc18_62753 = c.fn->held_()[3]; const Value z_62751 = c.fn->held_()[4]; const Value L5_62754 = c.fn->held_()[5]; const double dark5_62755 = num(c.fn->held_()[6]);  Value q2_62759 = c[0]; 
return (less(get(K2_62750, NM(559), SITE(86927)), Value(0.3), 1) ? f9558(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_62752, mixc18_62753, K2_62750, z_62751, L5_62754, dark5_62755) : ({ const Value t144368[] = {({ const Value t144369[] = {({ const Value t144370 = K2_62750; ({ const Value t144371[] = {z_62751, ({ const Value t144372 = L5_62754; ({ const Value t144373[] = {q2_62759}; invoke(t144372, NM(624), SITE(86924), t144373, uint32_t(1)); }); })}; invoke(t144370, NM(372), SITE(86925), t144371, uint32_t(2)); }); }), get(L5_62754, NM(104), SITE(86926)), Value(dark5_62755)}; call(mixc18_62753, undefined, t144369, uint32_t(3)); })}; call(css12_62752, undefined, t144368, uint32_t(1)); }));
}
// function 41178
Value w9683(const Call& c) { Globals& G = *now_; (void)c;     Value x_63222 = c[0]; 
return ({ Value t145481 = ({ const Value t145479 = G.SWEPT_1243; ({ const Value t145480[] = {x_63222, Value(19.4)}; invoke(t145479, NM(140), SITE(87651), t145480, uint32_t(2)); }); }); add(t145481, get(G.SWEPT_1243, NM(68), SITE(87652))); });
}
// function 41305
Value w9706(const Call& c) { (void)c;     Value v_63337 = c[0]; 
return Value((num(v_63337) * 0.66));
}
// function 41358
Value w9712(const Call& c) { (void)c;   const Value box11_63366 = c.fn->held_()[0]; const Value W9_63367 = c.fn->held_()[1];  const Value t145877 = listOf(c[0]); Value x_63377 = element(t145877, 0.0); Value o_63378 = element(t145877, 1.0); 
Value b_63379 = ({ const Value t145878[] = {add(o_63378, Value(6.4))}; call(box11_63366, undefined, t145878, uint32_t(1)); }); Value y_63380 = ({ const Value t145879 = W9_63367; ({ const Value t145880[] = {o_63378}; invoke(t145879, NM(140), SITE(87907), t145880, uint32_t(1)); }); });
return listed({({ const Value t145881 = b_63379; ({ const Value t145882[] = {x_63377}; invoke(t145881, NM(481), SITE(87908), t145882, uint32_t(1)); }); }), ({ const Value t145883 = b_63379; ({ const Value t145884[] = {y_63380}; invoke(t145883, NM(485), SITE(87909), t145884, uint32_t(1)); }); }), ({ const Value t145885 = b_63379; ({ const Value t145886[] = {add(y_63380, get(W9_63367, NM(174), SITE(87910)))}; invoke(t145885, NM(485), SITE(87911), t145886, uint32_t(1)); }); }), ({ const Value t145887 = b_63379; ({ const Value t145888[] = {add(y_63380, Value(0.09))}; invoke(t145887, NM(485), SITE(87912), t145888, uint32_t(1)); }); }), ({ const Value t145889 = b_63379; ({ const Value t145890[] = {add(y_63380, Value(0.19))}; invoke(t145889, NM(485), SITE(87913), t145890, uint32_t(1)); }); })});
}
// H7 42068
Value f9785(Value X_63715, Value i_63698, Value K2_63697, Value z_63705, Value deck4_63711) { Globals& G = *now_; 
double q2_63716 = Jmax(0.0, (1.0 - (Jmax(0.0, (std::fabs((num(X_63715) - num(get(i_63698, NM(103), SITE(88539))))) - 75.0)) / 150.0)));
return ({ const Value t146861[] = {add(({ const Value t146862 = get(K2_63697, NM(104), SITE(88540)); ({ const Value t146863[] = {X_63715, z_63705}; invoke(t146862, NM(81), SITE(88541), t146863, uint32_t(2)); }); }), Value(1.0)), deck4_63711, Value(((q2_63716 * q2_63716) * (3.0 - (2.0 * q2_63716))))}; call(G.mix3_265, undefined, t146861, uint32_t(3)); });
}
// function 42156
Value w9791(const Call& c) { (void)c;   const double peak3_63747 = num(c.fn->held_()[0]);  Value q2_63770 = c[0]; 
return Value(less(element(q2_63770, 0.0), Value(peak3_63747), 1));
}
// function 42163
Value w9793(const Call& c) { (void)c;   const Value T6_63743 = c.fn->held_()[0]; const Value K2_63741 = c.fn->held_()[1]; const Value i_63742 = c.fn->held_()[2]; const Value P15_63744 = c.fn->held_()[3];  Value q2_63775 = c[0]; 
return Value(({ double t146982 = (f9789(element(q2_63775, 0.0), K2_63741, i_63742, P15_63744) + 4.0); Jmax(t146982, ({ Value t146981 = element(q2_63775, 1.0); (num(t146981) - ({ double t146980 = (24.0 + (74.0 * num(({ const Value t146978 = T6_63743; ({ const Value t146979[] = {Value(9.0), Value(Jround(num(element(q2_63775, 0.0))))}; invoke(t146978, NM(61), SITE(88611), t146979, uint32_t(2)); }); })))); (t146980 * num(get(K2_63741, NM(559), SITE(88612)))); })); })); }));
}
// function 44935
Value w9966(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65127 = c[0]; Value i_65128 = c[1]; Value T6_65129 = c[2]; 
return ({ const Value t151278 = G.sights3_1321; ({ const Value t151279[] = {K2_65127, i_65128, T6_65129}; invoke(t151278, NM(2924), SITE(91475), t151279, uint32_t(3)); }); });
}
// has 45308
Value w10017(const Call& c) { (void)c;     Value R6_65446 = c[0]; 
return get(R6_65446, NM(636), SITE(91867));
}
// table 46303
Value w10083(const Call& c) { (void)c;     Value P15_65655 = c[0]; Value a2_65656 = c[1]; Value t152244 = c[2]; if (t152244.undef()) t152244 = Value(1.8); Value w_65657 = t152244; 
(void)({ const Value t152245 = P15_65655; ({ const Value t152246[] = {a2_65656, Value(0.7), w_65657, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t152245, NM(488), SITE(92098), t152246, uint32_t(5)); }); });
(void)({ const Value t152247 = P15_65655; ({ const Value t152248[] = {listed({listed({listed({add(a2_65656, Value(0.2)), Value(0.0)}), listed({add(a2_65656, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_65656, w_65657)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_65656, w_65657)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_65656) - 0.3)), Value(0.42)}), listed({add(a2_65656, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_65656, w_65657)) - 0.2)), Value(0.42)}), listed({add(add(a2_65656, w_65657), Value(0.3)), Value(0.42)})})}), get(P15_65655, NM(190), SITE(92099)), Value(Jmax(1.0, (0.06 * num(get(P15_65655, NM(302), SITE(92100))))))}; invoke(t152247, NM(210), SITE(92101), t152248, uint32_t(3)); }); });
return undefined;
}
// function 48950
Value w10248(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value town2_66447 = c.fn->held_()[0]; const Value side8_66446 = c.fn->held_()[1]; const Value n3_66445 = c.fn->held_()[2];   
Value w_66448 = get(self, NM(4), SITE(93298)); double G23_66449 = (truthy(town2_66447) ? G.TOWN2_1501 : G.SPOT_1507);
{ double i_66453 = 0.0;
for (; ({ double t154134 = i_66453; (t154134 < (truthy(town2_66447) ? 2.0 : 4.0)); }); (i_66453 = (i_66453 + 1.0))) {
{
double X_66454 = Jround((num(({ Value t154135 = add(n3_66445, Value(0.1)); add(t154135, Value((0.8 * num(f10249(1.0, i_66453, w_66448, side8_66446, town2_66447, n3_66445))))); })) * G23_66449));
if (truthy(town2_66447)) {
(void)(X_66454 = ((std::floor((X_66454 / 35.0)) * 35.0) + 17.0));
}
if (!truthy((truthy(town2_66447) ? ({ const Value t154136 = self; ({ const Value t154137[] = {Value(X_66454), side8_66446}; invoke(t154136, NM(1593), SITE(93299), t154137, uint32_t(2)); }); }) : ({ const Value t154138 = self; ({ const Value t154139[] = {Value(X_66454), side8_66446}; invoke(t154138, NM(2941), SITE(93300), t154139, uint32_t(2)); }); })))) {
continue;
}
Value R6_66455 = get(({ const Value t154140 = w_66448; ({ const Value t154141[] = {Value(X_66454)}; invoke(t154140, NM(455), SITE(93301), t154141, uint32_t(1)); }); }), NM(329), SITE(93302)); Value r4_66456 = (truthy(town2_66447) ? Value(8.0) : ({ Value t154142 = get(G.BAY2_1500, NM(295), SITE(93303)); add(t154142, get(G.BAY2_1500, NM(563), SITE(93304))); })); Value o_66457 = made(SHAPE(1603), {Value(X_66454), Value((X_66454 - num(r4_66456))), add(Value(X_66454), r4_66456), side8_66446, Value(!!truthy(town2_66447)), Value((equal(({ const Value t154143 = w_66448; ({ const Value t154144[] = {Value(X_66454)}; invoke(t154143, NM(93), SITE(93305), t154144, uint32_t(1)); }); }), TX(43)) && ({ Value t154145 = f10249(2.0, MISSING, w_66448, side8_66446, town2_66447, n3_66445); less(t154145, Value((truthy(get(R6_66455, NM(719), SITE(93306))) ? 0.15 : 0.5)), 0); }))), null}); Value l_66458 = ({ const Value t154151 = ({ Arr* t154146 = array(2); spread(t154146, ({ const Value t154147 = get(R6_66455, NM(589), SITE(93307)); truthy(t154147) ? t154147 : Value(array()); })); spread(t154146, ({ const Value t154149 = ({ const Value t154148 = get(R6_66455, NM(1563), SITE(93308)); truthy(t154148) ? t154148 : Value(array()); }); ({ const Value t154150[] = {Value(function(w10250, "", 1, {}, 2))}; invoke(t154149, NM(16), SITE(93309), t154150, uint32_t(1)); }); })); Value{t154146}; }); ({ const Value t154152[] = {Value(function(w10251, "", 1, {self}, 2))}; invoke(t154151, NM(70), SITE(93310), t154152, uint32_t(1)); }); }); Value sum5_66459 = ({ const Value t154153 = l_66458; ({ const Value t154154[] = {Value(function(w10252, "", 2, {}, 2)), Value(0.0)}; invoke(t154153, NM(132), SITE(93311), t154154, uint32_t(2)); }); });
if ((less(sum5_66459, Value(0.0), 1) && ({ Value t154155 = f10249(3.0, MISSING, w_66448, side8_66446, town2_66447, n3_66445); less(t154155, Value((truthy(town2_66447) ? 0.5 : 0.3)), 0); }))) {
{
double u_66464 = (num(f10249(4.0, MISSING, w_66448, side8_66446, town2_66447, n3_66445)) * num(sum5_66459)); Value p_66465 = element(l_66458, 0.0);
for (Walk t154156(l_66458); t154156.next();) { Value q3_66468 = t154156.now();
if (((u_66464 = ({ double t154158 = u_66464; (t154158 - num(({ const Value t154157[] = {q3_66468}; call(G.much_1521, undefined, t154157, uint32_t(1)); }))); })) <= 0.0)) {
{
(void)(p_66465 = q3_66468);
break;
}
}
}
double id_66466 = ({ double t154160 = ({ double t154159 = (700000.0 + (double(i32(num(n3_66445)) & i32(262143.0)) * 4.0)); (t154159 + (less(side8_66446, Value(0.0), 1) ? 1.0 : 0.0)); }); (t154160 + (truthy(town2_66447) ? 2.0 : 0.0)); }); Value q2_66467 = ({ const Value t154161 = w_66448; ({ const Value t154162[] = {Value(X_66454)}; invoke(t154161, NM(661), SITE(93312), t154162, uint32_t(1)); }); });
(void)({ const Value t154167 = made(SHAPE(1604), {Value(X_66454), (less(side8_66446, Value(0.0), 0) ? ({ Value t154166 = ({ Value t154165 = add(({ const Value t154163 = w_66448; ({ const Value t154164[] = {Value(X_66454), Value((-num(get(q2_66467, NM(302), SITE(93313))))), Value((-1.0))}; invoke(t154163, NM(522), SITE(93314), t154164, uint32_t(3)); }); }), Value(1.9)); add(t154165, get(q2_66467, NM(57), SITE(93315))); }); add(t154166, (truthy(town2_66447) ? get(G.BAY2_1500, NM(1593), SITE(93316)) : get(G.BAY2_1500, NM(442), SITE(93317)))); }) : Value(37.4)), element(p_66465, 0.0), Value(id_66466), Value(function(w10253, "r", 1, {w_66448, Value(id_66466)}, 2)), element(p_66465, 5.0), side8_66446, (truthy(town2_66447) ? get(G.BAY2_1500, NM(1593), SITE(93318)) : get(G.BAY2_1500, NM(442), SITE(93319)))}); set(o_66457, NM(779), t154167, SITE(93320)); t154167; });
}
}
if (truthy(({ const bool t154168 = !truthy(town2_66447); t154168 ? Value(t154168) : get(o_66457, NM(779), SITE(93321)); }))) {
return o_66457;
}
}
} }
return null;
}
// kitOf4 49257
Value w10286(const Call& c) { Globals& G = *now_; (void)c;     Value w_66670 = c[0]; Value t_66671 = c[1]; 
Value id_66672 = get(get(w_66670, NM(104), SITE(93570)), NM(80), SITE(93571)); bool big4_66673 = less(get(({ const Value t154579 = w_66670; ({ const Value t154580[] = {get(t_66671, NM(103), SITE(93572))}; invoke(t154579, NM(661), SITE(93573), t154580, uint32_t(1)); }); }), NM(740), SITE(93574)), Value(0.5), 1); Value k_66674 = (equal(id_66672, TX(531)) ? get(G.KITS2_1538, NM(1433), SITE(93575)) : ((equal(id_66672, TX(48)) || equal(id_66672, TX(47))) ? get(G.KITS2_1538, NM(2682), SITE(93576)) : (equal(id_66672, TX(527)) ? get(G.KITS2_1538, NM(1434), SITE(93577)) : (equal(id_66672, TX(487)) ? get(G.KITS2_1538, NM(294), SITE(93578)) : ((!big4_66673 && less(({ const Value t154581[] = {get(w_66670, NM(516), SITE(93582)), Value(1240.0), Value(double(i32(num(get(t_66671, NM(103), SITE(93583)))) | i32(0.0)))}; call(G.hash_268, undefined, t154581, uint32_t(3)); }), Value(0.45), 0)) ? get(G.KITS2_1538, NM(294), SITE(93579)) : (equal(id_66672, TX(56)) ? get(G.KITS2_1538, NM(1808), SITE(93580)) : get(G.KITS2_1538, NM(2949), SITE(93581))))))));
return ({ Obj* t154582 = object(5); copyInto(t154582, k_66674); t154582->put(NM(189), (truthy(({ const Value t154583[] = {t_66671}; call(G.warm_348, undefined, t154583, uint32_t(1)); })) ? G.WARMLIGHT_1536 : G.COOLLIGHT_1537)); t154582->put(NM(54), Value(((({ Value t154584 = get(t_66671, NM(101), SITE(93584)); (num(t154584) - num(get(t_66671, NM(103), SITE(93585)))); }) > 300.0) ? 120.0 : 0.0))); t154582->put(NM(762), Value((less(({ const Value t154585[] = {get(w_66670, NM(516), SITE(93586)), Value(1241.0), Value(double(i32(num(get(t_66671, NM(103), SITE(93587)))) | i32(0.0)))}; call(G.hash_268, undefined, t154585, uint32_t(3)); }), Value(0.7), 0) ? 1.0 : (-1.0)))); t154582->put(NM(34), Value(big4_66673)); Value{t154582}; });
}
// put7 49665
Value f10321(Value k_66802, Value X_66803, double d_66804, double w_66805, double high4_66806, Value e_66807, Value l_66799, Value h4_66780) { Globals& G = *now_; 
return ({ const Value t154880 = l_66799; ({ const Value t154881[] = {made(SHAPE(1610), {k_66802, X_66803, Value(d_66804), Value(w_66805), Value(Jmin(high4_66806, (G.HIGH2_1569 * d_66804))), e_66807, ({ const Value t154882[] = {Value(1.0), lengthOf(l_66799, SITE(93767))}; call(h4_66780, undefined, t154882, uint32_t(2)); })})}; invoke(t154880, NM(2), SITE(93768), t154881, uint32_t(1)); }); });
}
// put7 52070
Value f10503(Value k_67551, Value x_67552, Value prep_67553, Value T6_67527, double dir_67539, Value moto2_67535, Value st6_67526, Value L5_67544, Value V5_67538) { 
Value o_67554 = ({ const Value t156338 = T6_67527; ({ const Value t156339[] = {x_67552, Value(dir_67539), ({ const Value t156340 = get(T6_67527, NM(4), SITE(94973)); ({ const Value t156341[] = {x_67552, Value(0.0)}; invoke(t156340, NM(81), SITE(94974), t156341, uint32_t(2)); }); }), Value((truthy(moto2_67535) ? 1.0 : 0.0)), get(st6_67526, NM(1518), SITE(94975)), listed({k_67551, Value(1.0), Value(1.0)}), Value(function(w10504, "", 1, {prep_67553, L5_67544, V5_67538, moto2_67535}, 2))}; invoke(t156338, NM(307), SITE(94976), t156339, uint32_t(7)); }); });
if (truthy(o_67554)) {
(void)({ const Value t156342 = L5_67544; ({ const Value t156343[] = {o_67554}; invoke(t156342, NM(2), SITE(94977), t156343, uint32_t(1)); }); });
}
return o_67554;
}
// halts 52890
Value w10605(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67962 = c[0]; Value back6_67963 = c[1]; Value R6_67964 = c[2]; Value time_67965 = c[3]; 
Value T6_67966 = get(self, NM(807), SITE(96060)); Value w_67967 = get(T6_67966, NM(4), SITE(96061)); Value l_67968 = ({ const Value t157387 = ({ const Value t157385 = w_67967; ({ const Value t157386[] = {Value((num(s2_67962) - num(back6_67963))), add(s2_67962, R6_67964), TX(616)}; invoke(t157385, NM(100), SITE(96062), t157386, uint32_t(3)); }); }); set(self, NM(117), t157387, SITE(96063)); t157387; }); Value out10_67969 = Value(array());
for (Walk t157388(l_67968); t157388.next();) { Value i_67970 = t157388.now();
{
const Value t157389 = listOf(f58(i_67970, time_67965, get(w_67967, NM(104), SITE(96064)))); Value c2_67971 = element(t157389, 0.0); Value left_67972 = element(t157389, 1.0);
Value F6_67973 = ({ const Value t157390 = get(self, NM(710), SITE(96065)); ({ const Value t157391[] = {get(i_67970, NM(103), SITE(96066))}; invoke(t157390, NM(75), SITE(96067), t157391, uint32_t(1)); }); });
if (!truthy(F6_67973)) {
{
if (less(get(get(self, NM(710), SITE(96068)), NM(111), SITE(96069)), Value(30.0), 1)) {
(void)({ const Value t157392 = get(self, NM(710), SITE(96070)); invoke(t157392, NM(478), SITE(96071), nullptr, uint32_t(0)); });
}
(void)({ const Value t157393 = get(self, NM(710), SITE(96072)); ({ const Value t157394[] = {get(i_67970, NM(103), SITE(96073)), (F6_67973 = construct(global(NM(306), SITE(96074)), nullptr, uint32_t(0)))}; invoke(t157393, NM(76), SITE(96075), t157394, uint32_t(2)); }); });
}
}
if (equal(c2_67971, TX(57))) {
{
(void)({ const Value t157395 = F6_67973; invoke(t157395, NM(478), SITE(96076), nullptr, uint32_t(0)); });
(void)({ const bool t157396 = false; set(F6_67973, NM(24), Value(t157396), SITE(96077)); t157396; });
continue;
}
}
if (!truthy(get(F6_67973, NM(24), SITE(96078)))) {
{
(void)({ const bool t157397 = true; set(F6_67973, NM(24), Value(t157397), SITE(96079)); t157397; });
for (Walk t157398(get(T6_67966, NM(117), SITE(96080))); t157398.next();) { Value o_67974 = t157398.now();
{
double x_67975 = ({ double t157401 = (({ double t157400 = ({ Value t157399 = get(i_67970, NM(103), SITE(96081)); (num(t157399) - num(get(o_67974, NM(103), SITE(96082)))); }); (t157400 * num(get(o_67974, NM(370), SITE(96083)))); }) - 7.5); (t157401 - (num(get(o_67974, NM(85), SITE(96084))) / 2.0)); });
if (((x_67975 > (-2.0)) && (((({ Value t157402 = get(o_67974, NM(296), SITE(96085)); (num(t157402) * num(get(o_67974, NM(296), SITE(96086)))); }) / 2.0) / Jmax(0.1, (x_67975 - 1.0))) > 2.6))) {
(void)({ const Value t157403 = F6_67973; ({ const Value t157404[] = {o_67974}; invoke(t157403, NM(307), SITE(96087), t157404, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t157405 = out10_67969; ({ const Value t157406[] = {made(SHAPE(1648), {get(i_67970, NM(103), SITE(96088)), Value(1.0), Value(true), Value(true), F6_67973, Value(true), left_67972})}; invoke(t157405, NM(2), SITE(96089), t157406, uint32_t(1)); }); });
}
}
return out10_67969;
}
// slip 53335
Value w10641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68153 = c[0]; Value z_68154 = c[1]; 
return Value((less(get(o_68153, NM(370), SITE(96546)), Value(0.0), 1) ? ({ double t157854 = (num(z_68154) - G.OURS_289); (t157854 / G.LANE_288); }) : ({ double t157857 = (num(get(get(o_68153, NM(779), SITE(96543)), NM(302), SITE(96544))) - 1.0); (t157857 - ({ double t157856 = (num(z_68154) - num(({ const Value t157855[] = {get(o_68153, NM(779), SITE(96545))}; call(G.base_295, undefined, t157855, uint32_t(1)); }))); (t157856 / G.LANE_288); })); })));
}
// heavy 54685
Value w10745(const Call& c) { (void)c;     Value o_68862 = c[0]; 
return ({ const Value t159814 = get(o_68862, NM(850), SITE(98524)); truthy(t159814) ? t159814 : Value(less(get(o_68862, NM(85), SITE(98525)), Value(7.0), 1)); });
}
// add 55201
Value w10796(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69060 = c[0]; Value dir_69061 = c[1]; Value p_69062 = c[2]; Value lane3_69063 = c[3]; Value art2_69064 = c[4]; Value who3_69065 = c[5]; Value prep_69066 = c[6]; 
const Value t160460 = listOf(({ const Value t160459 = who3_69065; truthy(t160459) ? t160459 : ({ const Value t160457 = self; ({ const Value t160458[] = {p_69062}; invoke(t160457, NM(1137), SITE(99192), t160458, uint32_t(1)); }); }); })); Value k0_69067 = element(t160460, 0.0); Value f3_69068 = element(t160460, 2.0); Value load_69069 = element(t160460, 3.0); Value own9_69070 = ({ const Value t160462 = ({ const bool t160461 = equal(Value(kindOf(k0_69067)), TX(1963)); !t160461 ? Value(t160461) : art2_69064; }); !truthy(t160462) ? t160462 : element(get(art2_69064, NM(1522), SITE(99193)), k0_69067); }); Value k_69071 = (truthy(own9_69070) ? k0_69067 : (equal(Value(kindOf(k0_69067)), TX(1963)) ? element(G.PLAIN3_1857, k0_69067) : k0_69067)); Value rear2_69072 = (equal(k_69071, TX(176)) ? element(({ const Value t160463[] = {({ const Value t160464 = get(get(self, NM(807), SITE(99194)), NM(3094), SITE(99195)); truthy(t160464) ? t160464 : G.TRAILERS_1869; }), ({ const Value t160465 = self; invoke(t160465, NM(1391), SITE(99196), nullptr, uint32_t(0)); })}; call(G.pick2_1698, undefined, t160463, uint32_t(2)); }), 0.0) : (equal(k_69071, TX(185)) ? ({ Value t160467 = listed({TX(187), TX(11859), TX(186), TX(11860)}); element(t160467, double(i32((num(({ const Value t160466 = self; invoke(t160466, NM(1391), SITE(99197), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0))); }) : (equal(k_69071, TX(175)) ? ({ const Value t160468[] = {get(self, NM(4), SITE(99198)), s2_69060}; call(G.tukAt_1191, undefined, t160468, uint32_t(2)); }) : TX(2)))); Value len3_69073 = (truthy(own9_69070) ? lengthOf(own9_69070, SITE(99199)) : get(f884(k_69071, rear2_69072), NM(85), SITE(99200))); bool slow5_69074 = ((equal(k_69071, TX(2166)) || equal(k_69071, TX(180))) || equal(k_69071, TX(179))); bool lit8_69075 = less(get(self, NM(65), SITE(99201)), Value(0.3), 1); bool wet7_69076 = (less(get(p_69062, NM(542), SITE(99202)), Value(0.3), 1) || less(get(p_69062, NM(608), SITE(99203)), Value(2.0), 0)); bool moto2_69077 = equal(get(p_69062, NM(670), SITE(99204)), TX(593)); Value q__69078 = ({ const Value t160469 = get(self, NM(4), SITE(99205)); ({ const Value t160470[] = {s2_69060}; invoke(t160469, NM(661), SITE(99206), t160470, uint32_t(1)); }); }); Value N8_69079 = ({ const Value t160471[] = {q__69078, dir_69061}; call(G.lanesOf_300, undefined, t160471, uint32_t(2)); });
if (truthy(({ const Value t160479 = ({ const Value t160476 = ({ const Value t160472 = G.FARM2_1854; ({ const Value t160473[] = {k_69071}; invoke(t160472, NM(84), SITE(99207), t160473, uint32_t(1)); }); }); !truthy(t160476) ? t160476 : ({ const Value t160474 = self; ({ const Value t160475[] = {s2_69060, dir_69061}; invoke(t160474, NM(3095), SITE(99208), t160475, uint32_t(2)); }); }); }); !truthy(t160479) ? t160479 : Value(({ Value t160478 = ({ const Value t160477 = self; invoke(t160477, NM(1391), SITE(99209), nullptr, uint32_t(0)); }); less(t160478, Value(G.TWOS_1856), 1); })); }))) {
return null;
}
if (((slow5_69074 && moto2_69077) || (equal(k_69071, TX(2166)) && (wet7_69076 || (lit8_69075 && less(({ const Value t160480 = self; invoke(t160480, NM(1391), SITE(99210), nullptr, uint32_t(0)); }), Value(0.8), 0)))))) {
return null;
}
Value c2_69080 = get(get(self, NM(807), SITE(99211)), NM(193), SITE(99212)); Value q0_69081 = ({ const Value t160484 = ({ Value t160482; t160482 = ({ const Value t160483 = get(get(self, NM(807), SITE(99213)), NM(1232), SITE(99214)); if (t160483.none()) goto L160481; element(t160483, k_69071); }); L160481: t160482; }); truthy(t160484) ? t160484 : element(G.COAT_1721, k_69071); }); Value paint4_69082 = (truthy(({ const Value t160490 = global(NM(122), SITE(99219)); ({ const Value t160491[] = {q0_69081}; invoke(t160490, NM(773), SITE(99220), t160491, uint32_t(1)); }); })) ? element(q0_69081, double(i32(({ Value t160486 = ({ const Value t160485 = self; invoke(t160485, NM(1391), SITE(99215), nullptr, uint32_t(0)); }); (num(t160486) * num(lengthOf(q0_69081, SITE(99216)))); })) | i32(0.0))) : ({ const Value t160489 = q0_69081; truthy(t160489) ? t160489 : element(c2_69080, double(i32(({ Value t160488 = ({ const Value t160487 = self; invoke(t160487, NM(1391), SITE(99217), nullptr, uint32_t(0)); }); (num(t160488) * num(lengthOf(c2_69080, SITE(99218)))); })) | i32(0.0))); })); Value o_69083 = made(SHAPE(1675), {k_69071, rear2_69072, Value(!!truthy(own9_69070)), dir_69061, s2_69060, len3_69073, Value((num(f3_69068) * (1.0 + ((slow5_69074 ? 0.1 : 0.13) * (num(({ const Value t160492 = self; invoke(t160492, NM(1391), SITE(99221), nullptr, uint32_t(0)); })) - 0.5))))), Value(0.0), lane3_69063, paint4_69082, (equal(k_69071, TX(185)) ? TX(715) : element(c2_69080, double(i32(({ Value t160494 = ({ const Value t160493 = self; invoke(t160493, NM(1391), SITE(99222), nullptr, uint32_t(0)); }); (num(t160494) * num(lengthOf(c2_69080, SITE(99223)))); })) | i32(0.0)))), (truthy(({ const Value t160499 = ({ const Value t160497 = ({ const Value t160495 = G.CAMP_1720; ({ const Value t160496[] = {k_69071}; invoke(t160495, NM(84), SITE(99224), t160496, uint32_t(1)); }); }); !truthy(t160497) ? t160497 : get(get(self, NM(807), SITE(99225)), NM(354), SITE(99226)); }); !truthy(t160499) ? t160499 : Value(less(({ const Value t160498 = self; invoke(t160498, NM(1391), SITE(99227), nullptr, uint32_t(0)); }), Value(0.45), 0)); })) ? TX(11861) : null), ({ const Value t160500 = G.CAMP_1720; ({ const Value t160501[] = {k_69071}; invoke(t160500, NM(84), SITE(99228), t160501, uint32_t(1)); }); }), Value(0.0), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((num(({ const Value t160502 = self; invoke(t160502, NM(1391), SITE(99229), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(126), SITE(99230)), Value(0.0), null, Value(false), Value(false), Value(0.0), Value((num(({ const Value t160503 = self; invoke(t160503, NM(1391), SITE(99231), nullptr, uint32_t(0)); })) * 0.3)), Value(9.0), ({ 0.0; undefined; }), q__69078, Value(0.0)});
(void)({ Value t160504 = get(self, NM(807), SITE(99232)); f914(o_69083, k0_69067, t160504, get(self, NM(374), SITE(99233))); });
(void)({ const Value t160506 = ({ const Value t160505 = element(G.VOICE_1724, k0_69067); truthy(t160505) ? t160505 : Value(0.0); }); set(o_69083, NM(1481), t160506, SITE(99234)); t160506; });
if (truthy(prep_69066)) {
(void)({ const Value t160507[] = {o_69083}; call(prep_69066, undefined, t160507, uint32_t(1)); });
} else {
if (truthy(({ const Value t160508 = self; ({ const Value t160509[] = {o_69083}; invoke(t160508, NM(2911), SITE(99235), t160509, uint32_t(1)); }); }))) {
{
{ double n3_69085 = 0.0;
for (; truthy(({ const bool t160513 = ((n3_69085 < 6.0) && !truthy(own9_69070)); !t160513 ? Value(t160513) : ({ const Value t160511 = self; ({ const Value t160512[] = {o_69083}; invoke(t160511, NM(2911), SITE(99236), t160512, uint32_t(1)); }); }); })); (n3_69085 = (n3_69085 + 1.0))) {
(void)({ const Value t160521 = ({ Value t160520 = (truthy(({ const Value t160514 = global(NM(122), SITE(99237)); ({ const Value t160515[] = {q0_69081}; invoke(t160514, NM(773), SITE(99238), t160515, uint32_t(1)); }); })) ? q0_69081 : c2_69080); element(t160520, double(i32(({ Value t160519 = ({ const Value t160516 = self; invoke(t160516, NM(1391), SITE(99239), nullptr, uint32_t(0)); }); (num(t160519) * num(lengthOf((truthy(({ const Value t160517 = global(NM(122), SITE(99240)); ({ const Value t160518[] = {q0_69081}; invoke(t160517, NM(773), SITE(99241), t160518, uint32_t(1)); }); })) ? q0_69081 : c2_69080), SITE(99242)))); })) | i32(0.0))); }); set(o_69083, NM(193), t160521, SITE(99243)); t160521; });
} }
if (truthy(({ const Value t160525 = ({ const Value t160522 = own9_69070; truthy(t160522) ? t160522 : Value(less(len3_69073, Value(5.6), 1)); }); !truthy(t160525) ? t160525 : ({ const Value t160523 = self; ({ const Value t160524[] = {o_69083}; invoke(t160523, NM(2911), SITE(99244), t160524, uint32_t(1)); }); }); }))) {
return null;
}
}
}
}
Value L5_69084 = ({ const Value t160531 = load_69069; truthy(t160531) ? t160531 : (equal(Value(kindOf(get(get(self, NM(807), SITE(99250)), NM(1569), SITE(99251)))), TX(505)) ? ({ const Value t160526 = get(self, NM(807), SITE(99245)); ({ const Value t160527[] = {k_69071, get(self, NM(219), SITE(99246))}; invoke(t160526, NM(1569), SITE(99247), t160527, uint32_t(2)); }); }) : ({ Value t160529; t160529 = ({ const Value t160530 = get(get(self, NM(807), SITE(99248)), NM(1569), SITE(99249)); if (t160530.none()) goto L160528; element(t160530, k_69071); }); L160528: t160529; })); });
if (truthy(({ const Value t160534 = L5_69084; !truthy(t160534) ? t160534 : Value(({ Value t160533 = ({ const Value t160532 = self; invoke(t160532, NM(1391), SITE(99252), nullptr, uint32_t(0)); }); less(t160533, element(L5_69084, 1.0), 0); })); }))) {
(void)({ const Value t160537 = element(({ const Value t160535[] = {element(L5_69084, 0.0), ({ const Value t160536 = self; invoke(t160536, NM(1391), SITE(99253), nullptr, uint32_t(0)); })}; call(G.pick2_1698, undefined, t160535, uint32_t(2)); }), 0.0); set(o_69083, NM(834), t160537, SITE(99254)); t160537; });
}
(void)({ const Value t160540 = ({ const Value t160538 = self; ({ const Value t160539[] = {o_69083, s2_69060}; invoke(t160538, NM(3026), SITE(99255), t160539, uint32_t(2)); }); }); set(o_69083, NM(296), t160540, SITE(99256)); t160540; });
for (Walk t160541(({ const Value t160545 = ({ Value t160543; t160543 = ({ const Value t160544 = get(self, NM(98), SITE(99257)); if (t160544.none()) goto L160542; get(t160544, NM(117), SITE(99258)); }); L160542: t160543; }); truthy(t160545) ? t160545 : Value(array()); })); t160541.next();) { Value i_69086 = t160541.now();
{
double x_69087 = ((num(get(i_69086, NM(103), SITE(99259))) - num(s2_69060)) * num(dir_69061));
if (truthy(({ const bool t160552 = ((x_69087 > 0.0) && (x_69087 < ((({ Value t160546 = get(o_69083, NM(296), SITE(99260)); (num(t160546) * num(get(o_69083, NM(296), SITE(99261)))); }) / 4.0) + 25.0))); !t160552 ? Value(t160552) : ({ Value t160548; t160548 = ({ const Value t160551 = ({ const Value t160549 = get(get(self, NM(98), SITE(99262)), NM(710), SITE(99263)); ({ const Value t160550[] = {get(i_69086, NM(103), SITE(99264))}; invoke(t160549, NM(75), SITE(99265), t160550, uint32_t(1)); }); }); if (t160551.none()) goto L160547; get(t160551, NM(24), SITE(99266)); }); L160547: t160548; }); }))) {
return null;
}
}
}
if ((((less(N8_69079, Value(2.0), 1) && !truthy(lane3_69063)) && !truthy(get(o_69083, NM(850), SITE(99267)))) && less(({ const Value t160553 = self; invoke(t160553, NM(1391), SITE(99268), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
(void)({ const Value t160554 = (lane3_69063 = Value(1.0)); set(o_69083, NM(753), t160554, SITE(99269)); t160554; });
}
if (less(lane3_69063, N8_69079, 3)) {
(void)({ const Value t160555 = (lane3_69063 = Value((num(N8_69079) - 1.0))); set(o_69083, NM(753), t160555, SITE(99270)); t160555; });
}
(void)({ const Value t160558 = ({ const Value t160556 = self; ({ const Value t160557[] = {o_69083, lane3_69063, q__69078}; invoke(t160556, NM(690), SITE(99271), t160557, uint32_t(3)); }); }); set(o_69083, NM(81), t160558, SITE(99272)); t160558; });
(void)({ const Value t160559 = get(o_69083, NM(296), SITE(99273)); set(o_69083, NM(2537), t160559, SITE(99274)); t160559; });
if (!truthy(({ const Value t160560 = self; ({ const Value t160561[] = {o_69083}; invoke(t160560, NM(2941), SITE(99275), t160561, uint32_t(1)); }); }))) {
{
if (truthy(({ const bool t160562 = less(N8_69079, Value(2.0), 0); t160562 ? Value(t160562) : lane3_69063; }))) {
return null;
}
(void)({ const double t160563 = 1.0; set(o_69083, NM(753), Value(t160563), SITE(99276)); t160563; });
(void)({ const Value t160566 = ({ const Value t160564 = self; ({ const Value t160565[] = {o_69083, Value(1.0), q__69078}; invoke(t160564, NM(690), SITE(99277), t160565, uint32_t(3)); }); }); set(o_69083, NM(81), t160566, SITE(99278)); t160566; });
if (!truthy(({ const Value t160567 = self; ({ const Value t160568[] = {o_69083}; invoke(t160567, NM(2941), SITE(99279), t160568, uint32_t(1)); }); }))) {
return null;
}
}
}
if (equal(k_69071, TX(1618))) {
{
(void)({ const Value t160573 = ({ const Value t160572 = ({ const Value t160569[] = {o_69083, get(self, NM(117), SITE(99280))}; call(G.again2_396, undefined, t160569, uint32_t(2)); }); truthy(t160572) ? t160572 : ({ const Value t160570[] = {o_69083, ({ const Value t160571 = get(p_69062, NM(462), SITE(99281)); truthy(t160571) ? t160571 : Value(equal(get(p_69062, NM(670), SITE(99282)), TX(486))); })}; call(G.stray_395, undefined, t160570, uint32_t(2)); }); }); set(o_69083, NM(1693), t160573, SITE(99283)); t160573; });
(void)({ const Value t160578 = ({ const Value t160577 = ({ const bool t160575 = equal(get(get(get(self, NM(4), SITE(99284)), NM(104), SITE(99285)), NM(80), SITE(99286)), TX(527)); !t160575 ? Value(t160575) : ({ const Value t160574[] = {o_69083}; call(G.straw_397, undefined, t160574, uint32_t(1)); }); }); !truthy(t160577) ? t160577 : Value(equal(({ const Value t160576[] = {get(self, NM(4), SITE(99287)), s2_69060}; call(G.peopleAt_1189, undefined, t160576, uint32_t(2)); }), TX(1277))); }); set(o_69083, NM(297), t160578, SITE(99288)); t160578; });
}
}
if (truthy(({ const Value t160579 = G.FARM2_1854; ({ const Value t160580[] = {k_69071}; invoke(t160579, NM(84), SITE(99289), t160580, uint32_t(1)); }); }))) {
(void)({ Value t160582 = get(self, NM(1567), SITE(99290)); ({ const Value t160581 = s2_69060; put(t160582, Value((less(dir_69061, Value(0.0), 1) ? 0.0 : 1.0)), t160581); t160581; }); });
}
(void)({ const Value t160583 = get(self, NM(117), SITE(99291)); ({ const Value t160584[] = {o_69083}; invoke(t160583, NM(2), SITE(99292), t160584, uint32_t(1)); }); });
return o_69083;
}
// aside 55371
Value w10810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69154 = c[0]; 
return Value(Jmax(0.0, ({ double t160755 = (Jmin(0.47, num(({ const Value t160752 = self; ({ const Value t160753[] = {o_69154}; invoke(t160752, NM(1447), SITE(99485), t160753, uint32_t(1)); }); }))) + 0.03); (t160755 - std::fabs(({ double t160754 = Jmax(0.0, num(get(self, NM(143), SITE(99486)))); (t160754 - num(get(o_69154, NM(81), SITE(99487)))); }))); })));
}
// h4 57021
Value w10900(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_69711 = c.fn->held_()[0];  Value e_69717 = c[0]; 
return ({ const Value t162650 = self; ({ const Value t162651[] = {add(Value(40.0), e_69717), get(k_69711, NM(532), SITE(101813))}; invoke(t162650, NM(140), SITE(101814), t162651, uint32_t(2)); }); });
}
// function 57217
Value w10946(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const double S03_69752 = num(c.fn->held_()[0]); const Value on14_69778 = c.fn->held_()[1]; const double dry6_69946 = num(c.fn->held_()[2]); const Value free4_69760 = c.fn->held_()[3]; const Value N8_69753 = c.fn->held_()[4]; const Value near14_69761 = c.fn->held_()[5]; const Value far8_69762 = c.fn->held_()[6]; const Value pit3_69767 = c.fn->held_()[7];  Value h4_69947 = c[0]; 
double X_69948 = (S03_69752 + ({ Value t163089 = ({ const Value t163088[] = {Value(0.0)}; call(h4_69947, undefined, t163088, uint32_t(1)); }); (num(t163089) * G.CELL8_1903); })); double l_69949 = (6.0 + (20.0 * Jpow(num(({ const Value t163090[] = {Value(1.0)}; call(h4_69947, undefined, t163090, uint32_t(1)); })), 1.4))); double side8_69950 = (less(({ const Value t163091[] = {Value(2.0)}; call(h4_69947, undefined, t163091, uint32_t(1)); }), Value(0.6), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t163094 = f10932(Value(X_69948), Value((X_69948 + l_69949)), free4_69760, N8_69753); !truthy(t163094) ? t163094 : Value(!truthy(({ const Value t163092 = self; ({ const Value t163093[] = {Value(X_69948), Value((X_69948 + l_69949)), Value(side8_69950)}; invoke(t163092, NM(762), SITE(101968), t163093, uint32_t(3)); }); }))); }))) {
(void)({ double t163097 = (0.4 + (0.9 * num(({ const Value t163095[] = {Value(3.0)}; call(h4_69947, undefined, t163095, uint32_t(1)); })))); f10930(4.0, X_69948, l_69949, t163097, side8_69950, h4_69947, made(SHAPE(1491), {Value((0.75 + ((0.25 * num(({ const Value t163096[] = {Value(5.0)}; call(h4_69947, undefined, t163096, uint32_t(1)); }))) * dry6_69946)))}), near14_69761, far8_69762, pit3_69767); });
}
return undefined;
}
// function 57377
Value w10975(const Call& c) { (void)c;   const Value G23_70133 = c.fn->held_()[0];  Value v_70137 = c[0]; Value i_70138 = c[1]; 
return Value(({ double t163387 = (num(v_70137) * 0.45); (t163387 + (num(element(G23_70133, i_70138)) * 0.55)); }));
}
// ageOf 57412
Value w10985(const Call& c) { Globals& G = *now_; (void)c;     Value w_70170 = c[0]; 
Value a2_70171 = ({ const Value t163451 = G.own3_1929; ({ const Value t163452[] = {w_70170}; invoke(t163451, NM(75), SITE(102102), t163452, uint32_t(1)); }); });
if (!truthy(a2_70171)) {
(void)({ const Value t163453 = G.own3_1929; ({ const Value t163454[] = {w_70170, (a2_70171 = ({ const Value t163455[] = {w_70170}; construct(G.Age_1928, t163455, uint32_t(1)); }))}; invoke(t163453, NM(76), SITE(102103), t163454, uint32_t(2)); }); });
}
return a2_70171;
}
// cuffed 57564
Value w11055(const Call& c) { Globals& G = *now_; (void)c;     Value t_70276 = c[0]; 
return made(SHAPE(1729), {listed({Value((-0.17)), Value((-0.4))}), listed({Value((-0.16)), Value((-0.42))}), Value(1.0), Value(0.1), Value((0.35 + (0.04 * num(({ const Value t163630[] = {t_70276}; call(G.sin4_1932, undefined, t163630, uint32_t(1)); })))))});
}
// dustoff 57623
Value w11096(const Call& c) { Globals& G = *now_; (void)c;     Value t_70318 = c[0]; 
return made(SHAPE(1720), {listed({Value(0.1), Value(((-0.36) + (0.1 * num(({ const Value t163698[] = {Value((num(t_70318) * 12.0))}; call(G.sin4_1932, undefined, t163698, uint32_t(1)); })))))}), listed({Value(0.06), Value(((-0.3) + (0.1 * num(({ const Value t163699[] = {Value(((num(t_70318) * 12.0) + 2.0))}; call(G.sin4_1932, undefined, t163699, uint32_t(1)); })))))}), Value(0.14), Value(0.3)});
}
// function 63277
Value w11306(const Call& c) { Globals& G = *now_; (void)c;   const Value x_71171 = c.fn->held_()[0]; const Value len3_71155 = c.fn->held_()[1]; const Value lane3_71154 = c.fn->held_()[2]; const bool rest5_71160 = truthy(c.fn->held_()[3]);  const Value t166041 = listOf(c[0]); Value s2_71172 = element(t166041, 0.0); Value n3_71173 = element(t166041, 1.0); Value t166042 = element(t166041, 2.0); if (t166042.undef()) t166042 = Value(0.0); Value in__71174 = t166042; 
return Value((less(s2_71172, x_71171, 1) ? ({ double t166046 = (num(s2_71172) - num(x_71171)); (t166046 >= (({ double t166045 = (num(add(n3_71173, len3_71155)) / 2.0); (t166045 + ({ double t166044 = G.KEEP2_1745; Jmax(Jmax(t166044, num(add(({ const Value t166043[] = {len3_71155}; call(G.need_1770, undefined, t166043, uint32_t(1)); }), Value(0.15)))), num(in__71174)); })); }) - 0.01)); }) : (({ double t166051 = (num(x_71171) - num(s2_71172)); (t166051 >= ({ double t166050 = (num(add(n3_71173, len3_71155)) / 2.0); (t166050 + ({ Value t166049 = ({ const Value t166047[] = {len3_71155}; call(G.into_1768, undefined, t166047, uint32_t(1)); }); Jmax(num(t166049), num(add(({ const Value t166048[] = {n3_71173}; call(G.need_1770, undefined, t166048, uint32_t(1)); }), Value(0.15)))); })); })); }) && ((!equal(lane3_71154, TX(1565)) || rest5_71160) || less(len3_71155, Value(5.6), 0)))));
}
// busker 64031
Value w11361(const Call& c) { (void)c;     Value o_71403 = c[0]; 
return Value(function(w11362, "", 1, {o_71403}, 0));
}
// function 68847
static Sleeper g11479(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71730 = c[0]; 
Value a2_71731 = ({ const Value t168947 = S44_71730; ({ const Value t168948[] = {TX(1135), ({ const Value t168949 = S44_71730; ({ const Value t168950[] = {TX(13), TX(9)}; invoke(t168949, NM(1137), SITE(105840), t168950, uint32_t(2)); }); })}; invoke(t168947, NM(1138), SITE(105841), t168948, uint32_t(2)); }); });
(void)({ const Value t168951 = TX(278); set(a2_71731, NM(698), t168951, SITE(105842)); t168951; });
(void)({ const Value t168952 = TX(278); set(a2_71731, NM(361), t168952, SITE(105843)); t168952; });
(void)({ const Value t168955 = (truthy(({ const Value t168953 = S44_71730; ({ const Value t168954[] = {Value(0.5)}; invoke(t168953, NM(124), SITE(105844), t168954, uint32_t(1)); }); })) ? TX(1143) : ({ 0.0; undefined; })); set(a2_71731, NM(84), t168955, SITE(105845)); t168955; });
(void)({ const Value t168956 = S44_71730; ({ const Value t168957[] = {TX(1620), Value((-24.0)), a2_71731}; invoke(t168956, NM(1122), SITE(105846), t168957, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168958 = a2_71731; ({ const Value t168959[] = {get(get(S44_71730, NM(1145), SITE(105847)), NM(1083), SITE(105848)), get(G.Z_2175, NM(568), SITE(105849)), made(SHAPE(305), {Value(true), Value(true)})}; invoke(t168958, NM(1136), SITE(105850), t168959, uint32_t(3)); }); })});
(void)({ const double t168960 = 0.0; set(a2_71731, NM(698), Value(t168960), SITE(105851)); t168960; });
(void)(co_await Each{({ const Value t168961 = a2_71731; ({ const Value t168962[] = {TX(1137), Value(2.6)}; invoke(t168961, NM(1140), SITE(105852), t168962, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168963 = a2_71731; invoke(t168963, NM(690), SITE(105853), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11479(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11479(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68896
static Sleeper g11484(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71746 = c[0]; 
Value a2_71747 = ({ const Value t169046 = S44_71746; ({ const Value t169047[] = {TX(1135)}; invoke(t169046, NM(1138), SITE(105909), t169047, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t169048 = a2_71747; ({ const Value t169049[] = {get(S44_71746, NM(7), SITE(105910)), get(S44_71746, NM(522), SITE(105911))}; invoke(t169048, NM(1136), SITE(105912), t169049, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169050 = a2_71747; ({ const Value t169051[] = {TX(1133), Value(6.0)}; invoke(t169050, NM(1140), SITE(105913), t169051, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169052 = a2_71747; ({ const Value t169053[] = {TX(1246), ({ const Value t169054 = S44_71746; ({ const Value t169055[] = {Value(6.0), Value(12.0)}; invoke(t169054, NM(126), SITE(105914), t169055, uint32_t(2)); }); }), made(SHAPE(182), {(truthy(({ const Value t169058 = S44_71746; ({ const Value t169059[] = {Value(0.4)}; invoke(t169058, NM(124), SITE(105916), t169059, uint32_t(1)); }); })) ? TX(1470) : (truthy(({ const Value t169056 = S44_71746; ({ const Value t169057[] = {Value(0.5)}; invoke(t169056, NM(124), SITE(105915), t169057, uint32_t(1)); }); })) ? TX(88) : ({ 0.0; undefined; })))})}; invoke(t169052, NM(1140), SITE(105917), t169053, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169060 = a2_71747; ({ const Value t169061[] = {TX(1125), Value(6.0), made(SHAPE(182), {TX(1263)})}; invoke(t169060, NM(1140), SITE(105918), t169061, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169062 = a2_71747; invoke(t169062, NM(143), SITE(105919), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11484(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11484(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68986
static Sleeper g11492(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71768 = c[0]; 
Value a2_71769 = ({ const Value t169231 = S44_71768; ({ const Value t169232[] = {TX(1169)}; invoke(t169231, NM(1138), SITE(106044), t169232, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t169233 = a2_71769; ({ const Value t169234[] = {get(S44_71768, NM(7), SITE(106045)), get(S44_71768, NM(522), SITE(106046))}; invoke(t169233, NM(1136), SITE(106047), t169234, uint32_t(2)); }); })});
(void)({ const Value t169235 = TX(1083); set(a2_71769, NM(698), t169235, SITE(106048)); t169235; });
(void)(co_await Each{({ const Value t169236 = a2_71769; ({ const Value t169237[] = {TX(1083), ({ const Value t169238 = S44_71768; ({ const Value t169239[] = {Value(20.0), Value(50.0)}; invoke(t169238, NM(126), SITE(106049), t169239, uint32_t(2)); }); }), made(SHAPE(182), {TX(636)})}; invoke(t169236, NM(1140), SITE(106050), t169237, uint32_t(3)); }); })});
(void)({ const double t169240 = 0.0; set(a2_71769, NM(698), Value(t169240), SITE(106051)); t169240; });
(void)(co_await Each{({ const Value t169241 = a2_71769; ({ const Value t169242[] = {TX(1137), Value(1.4)}; invoke(t169241, NM(1140), SITE(106052), t169242, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169243 = a2_71769; invoke(t169243, NM(143), SITE(106053), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11492(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11492(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deepIn 69670
Value w11510(const Call& c) { Globals& G = *now_; (void)c;     Value L5_71825 = c[0]; Value x_71826 = c[1]; Value z_71827 = c[2]; Value w_71828 = c[3]; Value d_71829 = c[4]; 
return ({ const Value t169490 = ({ const Value t169487 = ({ const Value t169484 = get(L5_71825, NM(1077), SITE(106217)); !truthy(t169484) ? t169484 : Value(!equal(get(get(L5_71825, NM(1145), SITE(106218)), NM(83), SITE(106219)), TX(55))); }); !truthy(t169487) ? t169487 : Value(({ Value t169486 = ({ const Value t169485[] = {Value((num(x_71826) - num(get(get(L5_71825, NM(1077), SITE(106220)), NM(7), SITE(106221)))))}; call(G.abs7_2194, undefined, t169485, uint32_t(1)); }); less(t169486, add(Value((num(get(get(L5_71825, NM(1077), SITE(106222)), NM(85), SITE(106223))) / 2.0)), w_71828), 0); })); }); !truthy(t169490) ? t169490 : Value(({ Value t169489 = ({ const Value t169488[] = {Value((num(z_71827) - num(get(get(L5_71825, NM(1077), SITE(106224)), NM(522), SITE(106225)))))}; call(G.abs7_2194, undefined, t169488, uint32_t(1)); }); less(t169489, add(Value(0.8), d_71829), 0); })); });
}
// function 70680
Value w11639(const Call& c) { Globals& G = *now_; (void)c;   const Value x_72233 = c.fn->held_()[0]; const Value h4_72237 = c.fn->held_()[1]; const Value z_72234 = c.fn->held_()[2];  Value b_72239 = c[0]; 
return Value(((({ Value t170886 = get(get(b_72239, NM(60), SITE(107533)), NM(784), SITE(107534)); equal(t170886, ({ 0.0; undefined; })); }) && ({ Value t170888 = ({ const Value t170887[] = {Value((num(get(get(b_72239, NM(60), SITE(107535)), NM(7), SITE(107536))) - num(x_72233)))}; call(G.abs8_2214, undefined, t170887, uint32_t(1)); }); less(t170888, add(get(b_72239, NM(4), SITE(107537)), h4_72237), 0); })) && ({ Value t170890 = ({ const Value t170889[] = {Value((num(get(get(b_72239, NM(60), SITE(107538)), NM(522), SITE(107539))) - num(z_72234)))}; call(G.abs8_2214, undefined, t170889, uint32_t(1)); }); less(t170890, add(get(b_72239, NM(473), SITE(107540)), Value(0.22)), 0); })));
}
// box 71080
Value w11713(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72623 = c[0]; Value a2_72624 = c[1]; Value x_72625 = c[2]; Value y_72626 = c[3]; Value m3_72627 = c[4]; Value t_72628 = c[5]; Value line10_72629 = c[6]; 
return ({ const Value t171513 = ({ const Value t171512[] = {K2_72623, a2_72624, x_72625, y_72626, m3_72627, line10_72629}; call(G.pen2_2236, undefined, t171512, uint32_t(6)); }); ({ const Value t171514[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.32), ({ const Value t171515[] = {TX(889)}; call(t_72628, undefined, t171515, uint32_t(1)); })}; invoke(t171513, NM(488), SITE(107945), t171514, uint32_t(5)); }); });
}
// glass 71107
Value w11723(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72698 = c[0]; Value a2_72699 = c[1]; Value x_72700 = c[2]; Value y_72701 = c[3]; Value m3_72702 = c[4]; 
Value P15_72703 = ({ const Value t171575[] = {K2_72698, a2_72699, x_72700, y_72701, m3_72702}; call(G.pen2_2236, undefined, t171575, uint32_t(5)); });
{ double i_72704 = 0.0;
for (; (i_72704 < 9.0); (i_72704 = (i_72704 + 1.0))) {
(void)({ const Value t171577 = P15_72703; ({ const Value t171578[] = {Value(((i_72704 - 4.0) * 0.09)), Value(0.01), Value(0.025), Value(0.012), ({ const Value t171579 = K2_72698; ({ const Value t171580[] = {listed({Value(200.0), Value(226.0), Value(232.0)}), Value(0.75)}; invoke(t171579, NM(479), SITE(107967), t171580, uint32_t(2)); }); })}; invoke(t171577, NM(490), SITE(107968), t171578, uint32_t(5)); }); });
} }
return undefined;
}
// function 71412
Value w11758(const Call& c) { (void)c;     Value q2_72969 = c[0]; Value r4_72970 = c[1]; 
return add(q2_72969, element(r4_72970, 1.0));
}
// rise 74483
Value w11982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_74033 = c[0]; Value now5_74034 = c[1]; 
if (!truthy(get(q2_74033, NM(129), SITE(109496)))) {
return Value(0.0);
}
if (({ Value t174216 = get(q2_74033, NM(3183), SITE(109497)); equal(t174216, get(q2_74033, NM(628), SITE(109498))); })) {
return ({ const Value t174217[] = {Value(({ double t174219 = ({ Value t174218 = get(self, NM(507), SITE(109499)); (num(t174218) - num(get(q2_74033, NM(123), SITE(109500)))); }); (t174219 / num(get(get(q2_74033, NM(1072), SITE(109501)), NM(529), SITE(109502)))); }))}; call(G.clamp4_264, undefined, t174217, uint32_t(1)); });
}
Value to2_74035 = (({ Value t174225 = get(q2_74033, NM(3183), SITE(109508)); less(t174225, Value(G.FORMS3_2355), 1); }) ? ({ const Value t174220[] = {get(q2_74033, NM(584), SITE(109503))}; call(G.clamp4_264, undefined, t174220, uint32_t(1)); }) : ({ const Value t174221[] = {Value(({ double t174224 = ({ Value t174222 = get(q2_74033, NM(428), SITE(109504)); (num(t174222) - num(get(q2_74033, NM(628), SITE(109505)))); }); (t174224 / ({ Value t174223 = get(q2_74033, NM(3183), SITE(109506)); (num(t174223) - num(get(q2_74033, NM(628), SITE(109507)))); })); }))}; call(G.clamp4_264, undefined, t174221, uint32_t(1)); }));
return (truthy(now5_74034) ? to2_74035 : Value(Jmin(num(to2_74035), num(({ Value t174228 = get(q2_74033, NM(125), SITE(109509)); add(t174228, Value((num(({ const Value t174226[] = {Value(({ Value t174227 = get(self, NM(507), SITE(109510)); (num(t174227) - num(get(q2_74033, NM(3185), SITE(109511)))); })), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t174226, uint32_t(3)); })) * 0.12))); })))));
}
// wiper 76688
Value w12116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74698 = c[0]; Value g_74699 = c[1]; Value m3_74700 = c[2]; Value u_74701 = c[3]; Value t176752 = c[4]; if (t176752.undef()) t176752 = Value(1.0); Value a2_74702 = t176752; 
if (less(a2_74702, Value(0.02), 0)) {
return undefined;
}
const Value t176753 = K2_74698; needObject(t176753); Value c2_74703 = get(t176753, NM(186), SITE(111712)); Value was_74704 = get(c2_74703, NM(30), SITE(111713)); double k_74705 = (0.22 + (0.6 * num(u_74701))); double x02_74706 = (num(add(element(g_74699, 0.0), Value(0.03))) * num(m3_74700)); double y02_74707 = ((-num(add(element(g_74699, 1.0), Value(0.02)))) * num(m3_74700)); double x12_74708 = ({ double t176755 = (num(({ const Value t176754[] = {element(g_74699, 0.0), element(g_74699, 2.0), Value(k_74705)}; call(G.mix3_265, undefined, t176754, uint32_t(3)); })) * num(m3_74700)); (t176755 + (0.05 * num(m3_74700))); }); double y12_74709 = ({ double t176757 = ((-num(({ const Value t176756[] = {element(g_74699, 1.0), element(g_74699, 3.0), Value(k_74705)}; call(G.mix3_265, undefined, t176756, uint32_t(3)); }))) * num(m3_74700)); (t176757 - (0.05 * num(m3_74700))); });
(void)({ const double t176758 = (num(was_74704) * num(a2_74702)); set(c2_74703, NM(30), Value(t176758), SITE(111714)); t176758; });
(void)({ const Value t176761 = ({ const Value t176759 = K2_74698; ({ const Value t176760[] = {listed({Value(14.0), Value(17.0), Value(20.0)}), Value(0.95)}; invoke(t176759, NM(479), SITE(111715), t176760, uint32_t(2)); }); }); set(c2_74703, NM(289), t176761, SITE(111716)); t176761; });
(void)({ const double t176762 = Jmax(1.5, (0.07 * num(m3_74700))); set(c2_74703, NM(290), Value(t176762), SITE(111717)); t176762; });
(void)({ const Value t176763 = TX(225); set(c2_74703, NM(325), t176763, SITE(111718)); t176763; });
(void)({ const Value t176764 = c2_74703; invoke(t176764, NM(119), SITE(111719), nullptr, uint32_t(0)); });
(void)({ const Value t176765 = c2_74703; ({ const Value t176766[] = {Value(x02_74706), Value(y02_74707)}; invoke(t176765, NM(326), SITE(111720), t176766, uint32_t(2)); }); });
(void)({ const Value t176767 = c2_74703; ({ const Value t176768[] = {Value(x12_74708), Value(y12_74709)}; invoke(t176767, NM(276), SITE(111721), t176768, uint32_t(2)); }); });
(void)({ const Value t176769 = c2_74703; invoke(t176769, NM(291), SITE(111722), nullptr, uint32_t(0)); });
(void)({ const Value t176770 = get(K2_74698, NM(190), SITE(111723)); set(c2_74703, NM(289), t176770, SITE(111724)); t176770; });
(void)({ const double t176771 = 0.7; set(c2_74703, NM(290), Value(t176771), SITE(111725)); t176771; });
(void)({ const Value t176772 = c2_74703; invoke(t176772, NM(291), SITE(111726), nullptr, uint32_t(0)); });
(void)({ const Value t176773 = was_74704; set(c2_74703, NM(30), t176773, SITE(111727)); t176773; });
return undefined;
}
// hitch 76747
Value w12122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74738 = c[0]; Value out10_74739 = c[1]; 
const Value t176844 = K2_74738; needObject(t176844); Value here3_74740 = get(t176844, NM(504), SITE(111813));
if (truthy(({ const bool t176845 = !less(get(here3_74740, NM(2954), SITE(111814)), Value(1.4), 1); t176845 ? Value(t176845) : get(K2_74738, NM(366), SITE(111815)); }))) {
return undefined;
}
double G23_74741 = 5200.0; Value S44_74742 = get(get(self, NM(4), SITE(111816)), NM(516), SITE(111817));
{ Box* i_74743 = box(Value(std::floor(((num(get(K2_74738, NM(613), SITE(111818))) - 5.0) / G23_74741))));
for (bool t176846 = false;; t176846 = true) { if (t176846) { i_74743 = box(i_74743->v); (i_74743->v = Value((num(i_74743->v) + 1.0)));
 } if (!({ Value t176847 = i_74743->v; less(t176847, Value(std::floor((num(add(get(K2_74738, NM(614), SITE(111819)), Value(5.0))) / G23_74741))), 2); })) break;
{
double X_74744 = (num(({ Value t176849 = add(i_74743->v, Value(0.2)); add(t176849, Value((0.6 * num(({ const Value t176848[] = {S44_74742, Value(1340.0), i_74743->v}; call(G.hash_268, undefined, t176848, uint32_t(3)); }))))); })) * G23_74741);
if (((((X_74744 < (num(get(K2_74738, NM(613), SITE(111820))) - 3.0)) || less(Value(X_74744), add(get(K2_74738, NM(614), SITE(111821)), Value(3.0)), 1)) || less(({ const Value t176850[] = {S44_74742, Value(1341.0), i_74743->v}; call(G.hash_268, undefined, t176850, uint32_t(3)); }), Value(0.75), 1)) || !truthy(({ const Value t176851 = K2_74738; ({ const Value t176852[] = {Value(X_74744), Value(40.0)}; invoke(t176851, NM(530), SITE(111822), t176852, uint32_t(2)); }); })))) {
continue;
}
Value z_74745 = add(get(K2_74738, NM(1601), SITE(111823)), Value(1.6));
(void)({ const Value t176853 = out10_74739; ({ const Value t176854[] = {listed({z_74745, Value(function(w12123, "", 0, {K2_74738, z_74745, here3_74740, Value(X_74744), S44_74742, Value(reinterpret_cast<uint64_t>(i_74743), 0), self}, 2))})}; invoke(t176853, NM(2), SITE(111824), t176854, uint32_t(1)); }); });
}
} }
return undefined;
}
// grit 77762
Value w12199(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75642 = c[0]; 
const Value t178488 = K2_75642; needObject(t178488); Value c2_75643 = get(t178488, NM(186), SITE(113221)); Value box11_75644 = get(t178488, NM(488), SITE(113222)); Value css12_75645 = get(t178488, NM(479), SITE(113223)); Value mixc18_75646 = get(t178488, NM(480), SITE(113224)); Value L5_75647 = get(t178488, NM(207), SITE(113225)); Value here3_75648 = get(t178488, NM(504), SITE(113226)); Value f3_75649 = get(t178488, NM(116), SITE(113227)); Value dz_75650 = get(t178488, NM(517), SITE(113228)); Value WHITE36_75651 = get(t178488, NM(1234), SITE(113229)); Value PX_75652 = get(t178488, NM(523), SITE(113230)); Value PY_75653 = get(t178488, NM(524), SITE(113231)); Value world_75654 = get(t178488, NM(515), SITE(113232)); Value time_75655 = get(t178488, NM(507), SITE(113233)); Value a2_75656 = get(here3_75648, NM(564), SITE(113234)); Value own9_75657 = ({ const Value t178489 = self; ({ const Value t178490[] = {({ const Value t178491 = get(get(K2_75642, NM(268), SITE(113235)), NM(296), SITE(113236)); truthy(t178491) ? t178491 : Value(0.0); })}; invoke(t178489, NM(446), SITE(113237), t178490, uint32_t(1)); }); }); Value speed_75658 = add(own9_75657, get(here3_75648, NM(505), SITE(113238))); Value expo_75659 = ({ const Value t178492[] = {Value((1.05 * num(({ const Value t178493 = get(self, NM(1173), SITE(113239)); truthy(t178493) ? t178493 : Value(0.0); })))), Value(0.014), Value(0.03)}; call(G.clamp4_264, undefined, t178492, uint32_t(3)); }); double G23_75660 = 9.0; double big4_75661 = ({ double t178495 = std::sqrt((({ Value t178494 = get(box11_75644, NM(4), SITE(113240)); (num(t178494) * num(get(box11_75644, NM(140), SITE(113241)))); }) / 100000.0)); (t178495 * num(get(self, NM(819), SITE(113242)))); }); Value light5_75662 = ({ const Value t178496[] = {({ const Value t178497 = L5_75647; ({ const Value t178498[] = {listed({Value(246.0), Value(220.0), Value(178.0)})}; invoke(t178497, NM(193), SITE(113243), t178498, uint32_t(1)); }); }), WHITE36_75651, Value((0.3 * num(get(L5_75647, NM(502), SITE(113244)))))}; call(mixc18_75646, undefined, t178496, uint32_t(3)); }); Value deep4_75663 = ({ const Value t178499 = L5_75647; ({ const Value t178500[] = {listed({Value(140.0), Value(98.0), Value(58.0)})}; invoke(t178499, NM(193), SITE(113245), t178500, uint32_t(1)); }); });
for (Walk t178501(listed({listed({Value(0.0), Value(52.0), Value(420.0), Value(0.55), Value(0.8)}), listed({Value(1.0), Value(38.0), Value(420.0), Value(0.6), Value(0.5)}), listed({Value(2.0), Value(26.0), Value(360.0), Value(0.75), Value(0.9)}), listed({Value(3.0), Value(17.0), Value(130.0), Value(1.0), Value(0.5)})})); t178501.next();) { const Value t178502 = listOf(t178501.now()); Value e_75664 = element(t178502, 0.0); Value z_75665 = element(t178502, 1.0); Value n3_75666 = element(t178502, 2.0); Value w_75667 = element(t178502, 3.0); Value al_75668 = element(t178502, 4.0);
{
double m3_75669 = (num(f3_75649) / num(add(z_75665, dz_75650))); double W9_75670 = ((num(get(box11_75644, NM(4), SITE(113246))) / m3_75669) + G23_75660); double X0_75671 = (num(({ Value t178505 = get(K2_75642, NM(103), SITE(113247)); add(t178505, Value((({ Value t178504 = get(box11_75644, NM(7), SITE(113248)); (num(t178504) - num(({ const Value t178503[] = {get(K2_75642, NM(103), SITE(113249)), Value(1.0)}; call(PX_75652, undefined, t178503, uint32_t(2)); }))); }) / m3_75669))); })) - 3.0);
(void)({ const Value t178506 = c2_75643; invoke(t178506, NM(119), SITE(113250), nullptr, uint32_t(0)); });
{ double i_75672 = 0.0; double N8_75673 = Jround(((((num(n3_75666) * num(a2_75656)) * big4_75661) * W9_75670) / 40.0));
for (; (i_75672 < N8_75673); (i_75672 = (i_75672 + 1.0))) {
{
double k_75674 = (0.55 + (0.5 * num(({ const Value t178508[] = {Value(82.0), Value(i_75672), e_75664}; call(G.hash_268, undefined, t178508, uint32_t(3)); })))); const Value t178511 = listOf(({ const Value t178509[] = {({ const Value t178510[] = {Value(81.0), Value(i_75672), e_75664}; call(G.hash_268, undefined, t178510, uint32_t(3)); }), Value(W9_75670), Value(((num(get(self, NM(1308), SITE(113251))) * k_75674) + X0_75671))}; call(G.pass_2410, undefined, t178509, uint32_t(3)); })); Value d_75675 = element(t178511, 0.0); Value j_75676 = element(t178511, 1.0); Value X_75677 = add(Value(X0_75671), d_75675); double gust2_75678 = (0.5 + (0.5 * std::sin(({ double t178514 = ({ double t178513 = ({ double t178512 = (num(X_75677) * 0.21); (t178512 + (num(get(self, NM(1308), SITE(113252))) * 0.2)); }); (t178513 + (num(e_75664) * 2.0)); }); (t178514 + (std::sin((num(X_75677) * 0.07)) * 2.0)); }))));
if (less(({ const Value t178515[] = {Value(84.0), Value(i_75672), e_75664}; call(G.hash_268, undefined, t178515, uint32_t(3)); }), Value((0.25 + (0.75 * gust2_75678))), 1)) {
continue;
}
double up6_75679 = ({ double t178518 = (((-0.6) * std::log((1.0 - (0.985 * num(({ const Value t178516[] = {Value(83.0), Value(i_75672), e_75664, j_75676}; call(G.hash_268, undefined, t178516, uint32_t(4)); })))))) * (0.6 + (0.8 * gust2_75678))); (t178518 + (0.05 * std::sin(({ double t178517 = (num(time_75655) * 9.0); (t178517 + i_75672); })))); }); Value x_75680 = ({ const Value t178519[] = {X_75677, z_75665}; call(PX_75652, undefined, t178519, uint32_t(2)); }); Value y_75681 = ({ const Value t178520[] = {add(({ const Value t178521 = world_75654; ({ const Value t178522[] = {X_75677}; invoke(t178521, NM(42), SITE(113253), t178522, uint32_t(1)); }); }), Value(up6_75679)), z_75665}; call(PY_75653, undefined, t178520, uint32_t(2)); });
(void)({ const Value t178523 = c2_75643; ({ const Value t178524[] = {x_75680, y_75681}; invoke(t178523, NM(326), SITE(113254), t178524, uint32_t(2)); }); });
(void)({ const Value t178525 = c2_75643; ({ const Value t178526[] = {add(x_75680, ({ const Value t178527[] = {Value(((num(add(own9_75657, Value((num(get(here3_75648, NM(505), SITE(113255))) * k_75674)))) * num(expo_75659)) * m3_75669)), Value((-34.0)), Value(34.0)}; call(G.clamp4_264, undefined, t178527, uint32_t(3)); })), Value((num(y_75681) - (0.02 * m3_75669)))}; invoke(t178525, NM(276), SITE(113256), t178526, uint32_t(2)); }); });
}
} }
(void)({ const Value t178530 = ({ const Value t178528[] = {(truthy(double(i32(num(e_75664)) & i32(1.0))) ? deep4_75663 : light5_75662), Value(({ double t178529 = (num(al_75668) * (0.4 + (0.6 * num(get(L5_75647, NM(502), SITE(113257)))))); (t178529 * Jmax(0.45, Jpow((6.0 / (6.0 + ((std::fabs(num(speed_75658)) * num(expo_75659)) * m3_75669))), 0.5))); }))}; call(css12_75645, undefined, t178528, uint32_t(2)); }); set(c2_75643, NM(289), t178530, SITE(113258)); t178530; });
(void)({ const Value t178531 = w_75667; set(c2_75643, NM(290), t178531, SITE(113259)); t178531; });
(void)({ const Value t178532 = c2_75643; invoke(t178532, NM(291), SITE(113260), nullptr, uint32_t(0)); });
}
}
{ double i_75682 = 0.0;
for (; (i_75682 < 9.0); (i_75682 = (i_75682 + 1.0))) {
{
double W9_75683 = (75.0 + (45.0 * num(({ const Value t178534[] = {Value(84.0), Value(i_75682)}; call(G.hash_268, undefined, t178534, uint32_t(2)); })))); const Value t178540 = listOf(({ const Value t178535[] = {({ const Value t178536[] = {Value(86.0), Value(i_75682)}; call(G.hash_268, undefined, t178536, uint32_t(2)); }), Value(W9_75683), ({ Value t178539 = get(self, NM(103), SITE(113261)); add(t178539, Value(({ Value t178538 = get(self, NM(1308), SITE(113262)); (num(t178538) * (0.7 + (0.3 * num(({ const Value t178537[] = {Value(87.0), Value(i_75682)}; call(G.hash_268, undefined, t178537, uint32_t(2)); }))))); }))); })}; call(G.pass_2410, undefined, t178535, uint32_t(3)); })); Value d_75684 = element(t178540, 0.0); Value j_75685 = element(t178540, 1.0); double X_75686 = (num(d_75684) - (W9_75683 * 0.4)); double z_75687 = (16.0 + (34.0 * num(({ const Value t178541[] = {Value(85.0), Value(i_75682), j_75685}; call(G.hash_268, undefined, t178541, uint32_t(3)); })))); double m3_75688 = (num(f3_75649) / num(add(Value(z_75687), dz_75650)));
(void)({ Value t178550 = ({ const Value t178542[] = {add(get(self, NM(103), SITE(113263)), Value(X_75686)), Value(z_75687)}; call(PX_75652, undefined, t178542, uint32_t(2)); }); Value t178551 = ({ const Value t178543[] = {({ Value t178547 = add(({ const Value t178544 = world_75654; ({ const Value t178545[] = {add(get(self, NM(103), SITE(113264)), Value(X_75686))}; invoke(t178544, NM(42), SITE(113265), t178545, uint32_t(1)); }); }), Value(0.35)); add(t178547, Value((0.5 * num(({ const Value t178546[] = {Value(88.0), Value(i_75682), j_75685}; call(G.hash_268, undefined, t178546, uint32_t(3)); }))))); }), Value(z_75687)}; call(PY_75653, undefined, t178543, uint32_t(2)); }); double t178552 = ((5.0 + (12.0 * num(({ const Value t178548[] = {Value(89.0), Value(i_75682), j_75685}; call(G.hash_268, undefined, t178548, uint32_t(3)); })))) * m3_75688); double t178553 = ((0.3 + (0.6 * num(({ const Value t178549[] = {Value(90.0), Value(i_75682), j_75685}; call(G.hash_268, undefined, t178549, uint32_t(3)); })))) * m3_75688); Value t178554 = (truthy(double(i32(i_75682) & i32(1.0))) ? light5_75662 : deep4_75663); f2046(c2_75643, t178550, t178551, Value(t178552), Value(t178553), t178554, Value((0.26 * num(a2_75656)))); });
}
} }
return undefined;
}
// ink 77923
Value w12210(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_75758 = c[0]; Value lw_75759 = c[1]; 
if (!truthy(s2_75758)) {
return undefined;
}
Value x_75760 = get(self, NM(7), SITE(113359));
(void)({ const Value t178671 = (equal(s2_75758, Value(1.0)) ? G.INK4_2425 : s2_75758); set(x_75760, NM(289), t178671, SITE(113360)); t178671; });
(void)({ const Value t178674 = ({ const Value t178672 = self; ({ const Value t178673[] = {lw_75759}; invoke(t178672, NM(4), SITE(113361), t178673, uint32_t(1)); }); }); set(x_75760, NM(290), t178674, SITE(113362)); t178674; });
(void)({ const Value t178675 = x_75760; invoke(t178675, NM(291), SITE(113363), nullptr, uint32_t(0)); });
return undefined;
}
// plan 79019
Value w12351(const Call& c) { (void)c;     Value i_76239 = c[0]; Value wide4_76240 = c[1]; Value G23_76241 = c[2]; 
return made(SHAPE(1876), {Value(array()), Value(object()), add(get(G23_76241, NM(186), SITE(114059)), Value(0.2)), Value((num(get(G23_76241, NM(394), SITE(114060))) - 0.5)), add(get(G23_76241, NM(166), SITE(114061)), Value(0.9)), add(get(G23_76241, NM(166), SITE(114062)), Value(1.4)), add(get(G23_76241, NM(166), SITE(114063)), Value(0.02))});
}
// ease1 79669
Value w12392(const Call& c) { Globals& G = *now_; (void)c;     Value x_76379 = c[0]; Value a2_76380 = c[1]; Value b_76381 = c[2]; 
Value t_76382 = ({ const Value t180136[] = {Value(({ double t180137 = (num(x_76379) - num(a2_76380)); (t180137 / (num(b_76381) - num(a2_76380))); }))}; call(G.clamp4_264, undefined, t180136, uint32_t(1)); });
return Value(({ double t180138 = (num(t_76382) * num(t_76382)); (t180138 * (3.0 - (2.0 * num(t_76382)))); }));
}
// function 79675
Value w12394(const Call& c) { (void)c;   Box* seed2_76383 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(seed2_76383->v = Value(({ Value t180139 = seed2_76383->v; double(i32(num(t180139)) ^ i32(double(int32_t(u32(num(seed2_76383->v)) << (u32(13.0) & 31))))); })));
(void)(seed2_76383->v = Value(({ Value t180140 = seed2_76383->v; double(i32(num(t180140)) ^ i32(double(u32(num(seed2_76383->v)) >> (u32(17.0) & 31)))); })));
(void)(seed2_76383->v = Value(({ Value t180141 = seed2_76383->v; double(i32(num(t180141)) ^ i32(double(int32_t(u32(num(seed2_76383->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(seed2_76383->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// pine 82027
Value w12533(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77261 = c[0]; 
double b_77262 = (0.06 * (num(({ const Value t181931[] = {s2_77261, Value(1.0)}; call(G.hash_268, undefined, t181931, uint32_t(2)); })) - 0.3)); Value l_77263 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_77262)), Value(0.62)}), listed({Value((-0.26)), Value(0.66)}), listed({Value((-0.3)), Value(0.76)}), listed({Value((-0.17)), Value(0.88)}), listed({Value((-0.04)), Value(0.97)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.24), Value(0.9)}), listed({Value(0.31), Value(0.78)}), listed({Value(0.22), Value(0.67)}), listed({Value((0.018 + b_77262)), Value(0.64)}), listed({Value(0.02), Value(0.0)})});
(void)({ const Value t181932 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_77262)), Value(0.66)}), listed({Value((0.018 + b_77262)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(l_77263, NM(52), t181932, SITE(115344)); t181932; });
return l_77263;
}
// twincastles 87754
Value w12615(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77835 = c[0]; Value i_77836 = c[1]; Value T6_77837 = c[2]; 
Value g_77838 = ({ const Value t183345 = K2_77835; ({ const Value t183346[] = {Value(0.5), get(T6_77837, NM(302), SITE(116127))}; invoke(t183345, NM(34), SITE(116128), t183346, uint32_t(2)); }); }); Value P15_77839 = f419(K2_77835, T6_77837, made(SHAPE(1560), {g_77838, Value((less(({ const Value t183347 = T6_77837; ({ const Value t183348[] = {Value(1.0)}; invoke(t183347, NM(61), SITE(116129), t183348, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_77840 = listed({Value(186.0), Value(172.0), Value(146.0)}); Value rock3_77841 = ({ const Value t183349[] = {K2_77835, get(i_77836, NM(522), SITE(116130)), listed({Value(140.0), Value(130.0), Value(112.0)}), Value(0.6)}; call(G.land__1295, undefined, t183349, uint32_t(4)); }); Value green5_77842 = ({ const Value t183350[] = {K2_77835, get(i_77836, NM(522), SITE(116131)), listed({Value(104.0), Value(114.0), Value(72.0)})}; call(G.land__1295, undefined, t183350, uint32_t(3)); });
for (Walk t183351(listed({listed({Value((-92.0)), Value(126.0), Value(62.0)}), listed({Value(78.0), Value(118.0), Value(80.0)})})); t183351.next();) { const Value t183352 = listOf(t183351.now()); Value a2_77843 = element(t183352, 0.0); Value w_77844 = element(t183352, 1.0); Value h4_77845 = element(t183352, 2.0);
{
double flat12_77846 = (num(w_77844) * 0.4); Value l_77848 = listed({listed({Value((num(a2_77843) - num(w_77844))), Value((-16.0))})});
{ double e_77854 = 0.0;
for (; (e_77854 <= 40.0); (e_77854 = (e_77854 + 1.0))) {
{
double x_77855 = ({ double t183355 = (num(a2_77843) - num(w_77844)); (t183355 + (({ double t183354 = (2.0 * num(w_77844)); (t183354 * e_77854); }) / 40.0)); });
(void)({ const Value t183356 = l_77848; ({ const Value t183357[] = {listed({Value(x_77855), Value(f12616(Value(x_77855), a2_77843, flat12_77846, w_77844, h4_77845, i_77836))})}; invoke(t183356, NM(2), SITE(116132), t183357, uint32_t(1)); }); });
}
} }
(void)({ const Value t183358 = l_77848; ({ const Value t183359[] = {listed({add(a2_77843, w_77844), Value((-16.0))})}; invoke(t183358, NM(2), SITE(116133), t183359, uint32_t(1)); }); });
(void)({ const Value t183360 = P15_77839; ({ const Value t183361[] = {l_77848, rock3_77841}; invoke(t183360, NM(487), SITE(116134), t183361, uint32_t(2)); }); });
(void)({ const Value t183362 = P15_77839; ({ const Value t183363[] = {({ Arr* t183364 = array(5); t183364->push(listed({add(a2_77843, Value((flat12_77846 * 0.4))), Value((num(h4_77845) - 8.0))})); spread(t183364, ({ const Value t183365 = l_77848; ({ const Value t183366[] = {Value(function(w12617, "", 1, {a2_77843, Value(flat12_77846)}, 2))}; invoke(t183365, NM(70), SITE(116135), t183366, uint32_t(1)); }); })); t183364->push(listed({add(a2_77843, w_77844), Value((-14.0))})); t183364->push(listed({add(a2_77843, Value((num(w_77844) * 0.3))), Value((-14.0))})); t183364->push(listed({add(a2_77843, Value((flat12_77846 * 0.7))), Value((num(h4_77845) * 0.4))})); Value{t183364}; }), Value(0.13)}; invoke(t183362, NM(215), SITE(116136), t183363, uint32_t(2)); }); });
Value g__77849 = listed({listed({Value((num(a2_77843) - num(w_77844))), Value((-16.0))})});
{ double e_77857 = 0.0;
for (; (e_77857 <= 24.0); (e_77857 = (e_77857 + 1.0))) {
{
double x_77858 = ({ double t183369 = (num(a2_77843) - num(w_77844)); (t183369 + (({ double t183368 = (2.0 * num(w_77844)); (t183368 * e_77857); }) / 24.0)); });
(void)({ const Value t183370 = g__77849; ({ const Value t183371[] = {listed({Value(x_77858), Value(({ double t183373 = f12616(Value(x_77858), a2_77843, flat12_77846, w_77844, h4_77845, i_77836); Jmin(t183373, ((num(h4_77845) * (0.2 + (0.26 * num(({ const Value t183372[] = {get(i_77836, NM(516), SITE(116137)), Value(e_77857), add(a2_77843, Value(7.0))}; call(G.hash_268, undefined, t183372, uint32_t(3)); }))))) - 8.0)); }))})}; invoke(t183370, NM(2), SITE(116138), t183371, uint32_t(1)); }); });
}
} }
(void)({ const Value t183374 = g__77849; ({ const Value t183375[] = {listed({add(a2_77843, w_77844), Value((-16.0))})}; invoke(t183374, NM(2), SITE(116139), t183375, uint32_t(1)); }); });
(void)({ const Value t183376 = P15_77839; ({ const Value t183377[] = {g__77849, green5_77842, Value(false)}; invoke(t183376, NM(487), SITE(116140), t183377, uint32_t(3)); }); });
Value v_77850 = Value(array());
{ double e_77859 = 0.0;
for (; (e_77859 < 12.0); (e_77859 = (e_77859 + 1.0))) {
{
Value x_77860 = add(a2_77843, Value(({ double t183380 = (num(w_77844) * 1.3); (t183380 * (num(({ const Value t183379[] = {get(i_77836, NM(516), SITE(116141)), Value(e_77859), add(a2_77843, Value(9.0))}; call(G.hash_268, undefined, t183379, uint32_t(3)); })) - 0.5)); }))); double b_77861 = ({ double t183382 = f12616(x_77860, a2_77843, flat12_77846, w_77844, h4_77845, i_77836); (t183382 * (0.6 + (0.3 * num(({ const Value t183381[] = {get(i_77836, NM(516), SITE(116142)), Value(e_77859), add(a2_77843, Value(11.0))}; call(G.hash_268, undefined, t183381, uint32_t(3)); }))))); });
if ((b_77861 > (num(h4_77845) * 0.4))) {
(void)({ const Value t183383 = v_77850; ({ const Value t183384[] = {listed({listed({x_77860, Value(b_77861)}), listed({add(x_77860, Value(1.5)), Value((b_77861 - 6.0))}), listed({Value((num(x_77860) - 1.0)), Value((b_77861 - 13.0))})})}; invoke(t183383, NM(2), SITE(116143), t183384, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t183385 = P15_77839; ({ const Value t183386[] = {v_77850, ({ const Value t183387 = K2_77835; ({ const Value t183388[] = {G.BLACK3_1032, Value(0.22)}; invoke(t183387, NM(479), SITE(116144), t183388, uint32_t(2)); }); }), Value(0.8)}; invoke(t183385, NM(210), SITE(116145), t183386, uint32_t(3)); }); });
{ double e_77862 = 0.0;
for (; (e_77862 < 14.0); (e_77862 = (e_77862 + 1.0))) {
{
Value x_77863 = add(a2_77843, Value(({ double t183391 = (num(w_77844) * 1.8); (t183391 * (num(({ const Value t183390[] = {get(i_77836, NM(516), SITE(116146)), Value(e_77862), add(a2_77843, Value(13.0))}; call(G.hash_268, undefined, t183390, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t183392 = P15_77839; ({ const Value t183393[] = {x_77863, Value(({ double t183396 = (f12616(x_77863, a2_77843, flat12_77846, w_77844, h4_77845, i_77836) - 3.0); Jmin(t183396, (({ double t183395 = (num(h4_77845) * 0.3); (t183395 * num(({ const Value t183394[] = {get(i_77836, NM(516), SITE(116147)), Value(e_77862), add(a2_77843, Value(15.0))}; call(G.hash_268, undefined, t183394, uint32_t(3)); }))); }) - 8.0)); })), Value((6.0 + (5.0 * num(({ const Value t183397[] = {get(i_77836, NM(516), SITE(116148)), Value(e_77862), add(a2_77843, Value(17.0))}; call(G.hash_268, undefined, t183397, uint32_t(3)); }))))), (truthy(Jmod(e_77862, 3.0)) ? TX(225) : TX(24)), Value(Jmod(e_77862, 5.0))}; invoke(t183392, NM(500), SITE(116149), t183393, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t183398 = P15_77839; ({ const Value t183399[] = {Value((-134.0)), Value(52.0), Value(62.0), Value(9.0), s2_77840}; invoke(t183398, NM(488), SITE(116150), t183399, uint32_t(5)); }); });
(void)({ const Value t183400 = P15_77839; ({ const Value t183401[] = {listed({({ const Value t183402 = global(NM(122), SITE(116151)); ({ const Value t183403[] = {made(SHAPE(6), {Value(41.0)}), Value(function(w12618, "", 2, {}, 2))}; invoke(t183402, NM(123), SITE(116152), t183403, uint32_t(2)); }); })}), s2_77840, Value(1.2)}; invoke(t183400, NM(210), SITE(116153), t183401, uint32_t(3)); }); });
(void)({ const Value t183404 = P15_77839; ({ const Value t183405[] = {Value((-122.0)), Value(54.0), Value(26.0), Value(11.0), Value(6.0), s2_77840, listed({Value(128.0), Value(104.0), Value(86.0)}), Value(0.0)}; invoke(t183404, NM(282), SITE(116154), t183405, uint32_t(8)); }); });
(void)({ const Value t183406 = P15_77839; ({ const Value t183407[] = {Value((-94.0)), Value(54.0), Value(9.0), Value(25.0), s2_77840}; invoke(t183406, NM(488), SITE(116155), t183407, uint32_t(5)); }); });
(void)({ const Value t183408 = P15_77839; ({ const Value t183409[] = {Value((-119.0)), Value(57.0), Value(5.0), Value(2.0), Value(4.6), Value(5.0), Value(1.1), Value(1.7), get(i_77836, NM(516), SITE(116156))}; invoke(t183408, NM(495), SITE(116157), t183409, uint32_t(9)); }); });
(void)({ const Value t183410 = P15_77839; ({ const Value t183411[] = {listed({listed({Value((-95.0)), Value(79.0)}), listed({Value((-89.5)), Value(86.0)}), listed({Value((-84.0)), Value(79.0)})}), ({ const Value t183412 = P15_77839; ({ const Value t183413[] = {listed({Value(128.0), Value(104.0), Value(86.0)})}; invoke(t183412, NM(491), SITE(116158), t183413, uint32_t(1)); }); })}; invoke(t183410, NM(487), SITE(116159), t183411, uint32_t(2)); }); });
(void)({ const Value t183414 = P15_77839; ({ const Value t183415[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(88.0)}), listed({Value(54.0), Value(88.0)}), listed({Value(55.0), Value(80.0)}), listed({Value(66.0), Value(78.0)}), listed({Value(70.0), Value(84.0)}), listed({Value(82.0), Value(84.0)}), listed({Value(82.0), Value(92.0)}), listed({Value(87.0), Value(91.0)}), listed({Value(88.0), Value(78.0)}), listed({Value(104.0), Value(76.0)}), listed({Value(106.0), Value(70.0)})}), s2_77840}; invoke(t183414, NM(487), SITE(116160), t183415, uint32_t(2)); }); });
(void)({ const Value t183416 = P15_77839; ({ const Value t183417[] = {Value(58.0), Value(73.0), Value(6.0), Value(1.0), Value(7.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_77836, NM(516), SITE(116161)), Value(1.0)), made(SHAPE(1565), {Value(1.0), Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)})})}; invoke(t183416, NM(495), SITE(116162), t183417, uint32_t(10)); }); });
(void)({ const Value t183418 = P15_77839; ({ const Value t183419[] = {listed({listed({Value((-134.0)), Value(52.0)}), listed({Value((-134.0)), Value(61.0)}), listed({Value((-72.0)), Value(61.0)}), listed({Value((-72.0)), Value(52.0)})}), Value(0.42), Value(0.1)}; invoke(t183418, NM(493), SITE(116163), t183419, uint32_t(3)); }); });
(void)({ const Value t183420 = P15_77839; ({ const Value t183421[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(84.0)}), listed({Value(104.0), Value(78.0)}), listed({Value(104.0), Value(70.0)})}), Value(0.42), Value(0.1)}; invoke(t183420, NM(493), SITE(116164), t183421, uint32_t(3)); }); });
return undefined;
}
// bighotel 87909
Value w12626(const Call& c) { (void)c;     Value K2_77929 = c[0]; Value i_77930 = c[1]; Value T6_77931 = c[2]; 
Value P15_77932 = f419(K2_77929, T6_77931, made(SHAPE(1523), {Value(1.0)})); Value wood5_77933 = listed({Value(128.0), Value(92.0), Value(64.0)}); double n3_77934 = 2.0;
{ double e_77935 = 0.0;
for (; (e_77935 < n3_77934); (e_77935 = (e_77935 + 1.0))) {
{
double a2_77936 = (truthy(e_77935) ? 1.0 : (-30.0)); double w_77937 = (truthy(e_77935) ? 22.0 : 28.0); double f3_77938 = (truthy(e_77935) ? ({ double t183643 = (3.0 + double(i32((num(({ const Value t183639 = T6_77931; ({ const Value t183640[] = {Value(1.0), Value(0.0)}; invoke(t183639, NM(61), SITE(116342), t183640, uint32_t(2)); }); })) * 2.0)) | i32(0.0))); (t183643 - (less(({ const Value t183641 = T6_77931; ({ const Value t183642[] = {Value(1.0), Value(0.0)}; invoke(t183641, NM(61), SITE(116343), t183642, uint32_t(2)); }); }), Value(0.5), 0) ? 0.0 : 1.0)); }) : (4.0 + double(i32((num(({ const Value t183644 = T6_77931; ({ const Value t183645[] = {Value(1.0), Value(0.0)}; invoke(t183644, NM(61), SITE(116344), t183645, uint32_t(2)); }); })) * 2.0)) | i32(0.0)))); double H7_77939 = (3.6 + (f3_77938 * 3.0));
(void)({ const Value t183646 = P15_77932; ({ const Value t183647[] = {listed({listed({Value(a2_77936), Value((-0.4))}), listed({Value(a2_77936), Value(H7_77939)}), listed({Value((a2_77936 + (w_77937 / 2.0))), Value((H7_77939 + 6.4))}), listed({Value((a2_77936 + w_77937)), Value(H7_77939)}), listed({Value((a2_77936 + w_77937)), Value((-0.4))})}), listed({Value(224.0), Value(216.0), Value(200.0)})}; invoke(t183646, NM(487), SITE(116345), t183647, uint32_t(2)); }); });
(void)({ const Value t183648 = P15_77932; ({ const Value t183649[] = {listed({listed({Value(a2_77936), Value((H7_77939 - 5.0))}), listed({Value(a2_77936), Value(H7_77939)}), listed({Value((a2_77936 + (w_77937 / 2.0))), Value((H7_77939 + 6.4))}), listed({Value((a2_77936 + w_77937)), Value(H7_77939)}), listed({Value((a2_77936 + w_77937)), Value((H7_77939 - 5.0))})}), wood5_77933}; invoke(t183648, NM(487), SITE(116346), t183649, uint32_t(2)); }); });
{ double q2_77940 = 0.0;
for (; (q2_77940 < f3_77938); (q2_77940 = (q2_77940 + 1.0))) {
{
double b_77941 = (3.4 + (q2_77940 * 3.0));
(void)({ const Value t183651 = P15_77932; ({ const Value t183652[] = {Value((a2_77936 + 1.8)), Value((b_77941 + 0.9)), Value((truthy(e_77935) ? 5.0 : 7.0)), Value(1.0), Value((truthy(e_77935) ? 4.1 : 3.7)), Value(0.0), Value(1.7), Value(1.8), ({ Value t183654 = ({ Value t183653 = get(i_77930, NM(516), SITE(116347)); add(t183653, Value((e_77935 * 9.0))); }); add(t183654, Value(q2_77940)); })}; invoke(t183651, NM(495), SITE(116348), t183652, uint32_t(9)); }); });
(void)({ const Value t183655 = P15_77932; ({ const Value t183656[] = {Value((a2_77936 - 0.4)), Value(b_77941), Value((w_77937 + 0.8)), Value(0.95), listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t183655, NM(488), SITE(116349), t183656, uint32_t(5)); }); });
if ((less(get(K2_77929, NM(559), SITE(116350)), Value(0.3), 0) && less(get(get(K2_77929, NM(207), SITE(116351)), NM(502), SITE(116352)), Value(0.1), 1))) {
(void)({ const Value t183657 = P15_77932; ({ const Value t183658[] = {Value((a2_77936 - 0.2)), Value((b_77941 + 0.9)), Value((w_77937 + 0.4)), Value(0.3), (truthy(e_77935) ? listed({Value(214.0), Value(184.0), Value(80.0)}) : listed({Value(196.0), Value(58.0), Value(60.0)})), Value(false)}; invoke(t183657, NM(488), SITE(116353), t183658, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t183659 = P15_77932; ({ const Value t183660[] = {Value((a2_77936 + 1.4)), Value(0.5), Value((truthy(e_77935) ? 2.0 : 4.0)), Value(1.0), Value(5.3), Value(0.0), Value(4.0), Value(2.3), ({ Value t183661 = get(i_77930, NM(516), SITE(116354)); add(t183661, Value(e_77935)); }), made(SHAPE(514), {Value(1.0)})}; invoke(t183659, NM(495), SITE(116355), t183660, uint32_t(10)); }); });
{
double d_77942 = (a2_77936 + (truthy(e_77935) ? 14.0 : 23.4));
(void)({ const Value t183662 = P15_77932; ({ const Value t183663[] = {Value(d_77942), Value((-0.4)), Value(2.6), Value(2.9), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t183662, NM(488), SITE(116356), t183663, uint32_t(5)); }); });
(void)({ const Value t183664 = P15_77932; ({ const Value t183665[] = {Value((d_77942 - 0.8)), Value(2.7), Value(4.2), Value(0.4), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t183664, NM(488), SITE(116357), t183665, uint32_t(5)); }); });
}
(void)({ const Value t183666 = P15_77932; ({ const Value t183667[] = {listed({listed({Value((a2_77936 - 1.8)), Value((H7_77939 - 0.8))}), listed({Value((a2_77936 + (w_77937 / 2.0))), Value((H7_77939 + 6.6))}), listed({Value(((a2_77936 + w_77937) + 1.8)), Value((H7_77939 - 0.8))}), listed({Value(((a2_77936 + w_77937) + 1.8)), Value((H7_77939 - 0.1))}), listed({Value((a2_77936 + (w_77937 / 2.0))), Value((H7_77939 + 7.4))}), listed({Value((a2_77936 - 1.8)), Value((H7_77939 - 0.1))})}), ({ const Value t183668 = P15_77932; ({ const Value t183669[] = {listed({Value(112.0), Value(92.0), Value(78.0)})}; invoke(t183668, NM(491), SITE(116358), t183669, uint32_t(1)); }); })}; invoke(t183666, NM(487), SITE(116359), t183667, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 89279
Value w12794(const Call& c) { (void)c;   const Value K2_78650 = c.fn->held_()[0]; const Value q2_78651 = c.fn->held_()[1];  Value X_78656 = c[0]; 
return ({ const Value t185203 = get(K2_78650, NM(104), SITE(117322)); ({ const Value t185204[] = {X_78656, get(q2_78651, NM(522), SITE(117323))}; invoke(t185203, NM(81), SITE(117324), t185204, uint32_t(2)); }); });
}
// skirack 89532
Value w12821(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78807 = c[0]; Value q2_78808 = c[1]; Value T6_78809 = c[2]; 
if (!truthy(({ const Value t185555[] = {K2_78807}; call(G.snowy3_2815, undefined, t185555, uint32_t(1)); }))) {
return undefined;
}
Value P15_78810 = f419(K2_78807, T6_78809, undefined);
(void)({ const Value t185556 = P15_78810; ({ const Value t185557[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(3.0), Value(1.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.1)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(1.1)})})}), listed({Value(130.0), Value(98.0), Value(68.0)}), Value(1.4)}; invoke(t185556, NM(210), SITE(117551), t185557, uint32_t(3)); }); });
{ double e_78811 = 0.0;
for (; (e_78811 < 11.0); (e_78811 = (e_78811 + 1.0))) {
(void)({ const Value t185559 = P15_78810; ({ const Value t185560[] = {listed({listed({listed({Value(((-2.7) + (e_78811 * 0.5))), Value(0.05)}), listed({Value(((-2.5) + (e_78811 * 0.5))), Value(1.75)}), listed({Value(((-2.4) + (e_78811 * 0.5))), Value(1.85)})})}), ({ Value t185561 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(120.0)})}); element(t185561, double(i32(e_78811) & i32(3.0))); }), Value(1.6)}; invoke(t185559, NM(210), SITE(117552), t185560, uint32_t(3)); }); });
} }
if (truthy(({ const Value t185562[] = {K2_78807}; call(G.out4_2813, undefined, t185562, uint32_t(1)); }))) {
(void)({ const Value t185563[] = {K2_78807, q2_78808, Value(4.0), made(SHAPE(1590), {Value((-1.0)), TX(1082), Value(3.0), TX(11737)})}; call(G.one6_2816, undefined, t185563, uint32_t(4)); });
}
return undefined;
}
// add2 90247
Value w12907(const Call& c) { Globals& G = *now_; (void)c;     Value name_79139 = c[0]; Value q2_79140 = c[1]; 
for (Walk t186131(listed({TX(74), TX(11818), TX(199), TX(2564), TX(2399), TX(11819), TX(11820)})); t186131.next();) { Value k_79141 = t186131.now();
if (equal(Value(kindOf(element(q2_79140, k_79141))), TX(495))) {
(void)({ const Value t186133 = ({ const Value t186132[] = {element(q2_79140, k_79141)}; call(G.P24_2845, undefined, t186132, uint32_t(1)); }); put(q2_79140, k_79141, t186133); t186133; });
}
}
(void)({ const Value t186135 = G.CARS_1682; const Value t186136 = name_79139; Value t186134 = element(t186135, t186136); if (!truthy(t186134)) { t186134 = q2_79140; put(t186135, t186136, t186134); } t186134; });
return undefined;
}
// flat5 91837
Value w13035(const Call& c) { (void)c;     Value r4_79899 = c[0]; Value rough_79900 = c[1]; 
return Value(function(w13036, "", 5, {rough_79900, r4_79899}, 2));
}
// slickrock 91849
Value w13038(const Call& c) { Globals& G = *now_; (void)c;     Value X_79910 = c[0]; Value z_79911 = c[1]; Value base11_79912 = c[2]; Value k_79913 = c[3]; Value sd_79914 = c[4]; 
double off3_79915 = Jmax(0.0, (num(z_79911) - 36.0)); Value q2_79916 = ({ const Value t188568[] = {sd_79914, add(Value(1440.0), k_79913), Value((num(X_79910) / ((num(z_79911) * 0.16) + 50.0)))}; call(G.noise_269, undefined, t188568, uint32_t(3)); }); Value R6_79917 = ({ const Value t188569[] = {sd_79914, add(Value(1430.0), k_79913), Value((num(X_79910) / ((num(z_79911) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t188569, uint32_t(3)); });
if (less(z_79911, Value(400.0), 0)) {
return Value(({ Value t188572 = ({ Value t188570 = add(base11_79912, Value((off3_79915 * (0.012 + (0.03 * num(R6_79917)))))); add(t188570, Value(((0.6 + (off3_79915 * 0.012)) * num(q2_79916)))); }); (num(t188572) - (1.6 * num(({ const Value t188571[] = {Value(off3_79915), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t188571, uint32_t(3)); })))); }));
}
Value H7_79918 = ({ const Value t188573 = element(G.WALL2_2913, z_79911); !t188573.none() ? t188573 : Value((less(z_79911, Value(700.0), 0) ? 17.0 : (less(z_79911, Value(1300.0), 0) ? 40.0 : (less(z_79911, Value(2600.0), 0) ? 92.0 : (less(z_79911, Value(5000.0), 0) ? 170.0 : (less(z_79911, Value(9000.0), 0) ? 260.0 : (less(z_79911, Value(20000.0), 0) ? 420.0 : 700.0))))))); }); Value M7_79919 = ({ const Value t188574[] = {sd_79914, X_79910, z_79911}; call(G.mesa2_2912, undefined, t188574, uint32_t(3)); }); double up6_79920 = (0.74 + (0.5 * num(add(Value(0.5), ({ const Value t188575[] = {sd_79914, add(Value(1764.0), k_79913), Value((num(X_79910) / ((num(z_79911) * 0.7) + 200.0)))}; call(G.noise_269, undefined, t188575, uint32_t(3)); })))));
return ({ Value t188581 = ({ Value t188578 = ({ Value t188577 = ({ Value t188576 = add(base11_79912, Value((off3_79915 * 0.01))); add(t188576, Value((6.0 * num(R6_79917)))); }); add(t188577, Value((1.6 * num(q2_79916)))); }); add(t188578, Value(((num(H7_79918) * num(M7_79919)) * up6_79920))); }); add(t188581, Value((({ double t188580 = (num(H7_79918) * 0.12); (t188580 * Jmax(0.0, num(({ const Value t188579[] = {sd_79914, add(Value(1766.0), k_79913), Value((num(X_79910) / ((num(z_79911) * 0.06) + 20.0)))}; call(G.noise_269, undefined, t188579, uint32_t(3)); })))); }) * num(M7_79919)))); });
}
// floors 92279
Value w13072(const Call& c) { (void)c;     Value K2_80049 = c[0]; Value P15_80050 = c[1]; Value a2_80051 = c[2]; Value b_80052 = c[3]; Value w_80053 = c[4]; Value h4_80054 = c[5]; Value t188743 = c[6]; if (t188743.undef()) t188743 = Value(3.5); Value fl_80055 = t188743; 
if ((({ Value t188744 = get(P15_80050, NM(302), SITE(119438)); (num(t188744) * num(fl_80055)); }) < 1.6)) {
(void)(fl_80055 = Value((num(fl_80055) * 2.0)));
}
const Value t188745 = K2_80049; needObject(t188745); Value c2_80056 = get(t188745, NM(186), SITE(119439)); double q2_80057 = (1.15 * num(fl_80055)); double n3_80058 = Jmax(1.0, Jround(((num(w_80053) - 1.2) / q2_80057))); double d_80059 = ((num(w_80053) - 1.2) / n3_80058); bool far8_80060 = ((d_80059 * num(get(P15_80050, NM(302), SITE(119440)))) < 3.0);
(void)({ const Value t188748 = ({ const Value t188746 = K2_80049; ({ const Value t188747[] = {listed({Value(22.0), Value(30.0), Value(40.0)}), Value(((far8_80060 ? 0.3 : 0.42) * (0.4 + (0.6 * num(get(get(K2_80049, NM(207), SITE(119441)), NM(502), SITE(119442)))))))}; invoke(t188746, NM(479), SITE(119443), t188747, uint32_t(2)); }); }); set(c2_80056, NM(27), t188748, SITE(119444)); t188748; });
{ Value y_80061 = add(b_80052, fl_80055);
for (; ({ Value t188751 = y_80061; less(t188751, Value((num(add(b_80052, h4_80054)) - 1.0)), 0); }); (void)(y_80061 = ({ Value t188749 = y_80061; add(t188749, fl_80055); }))) {
{
Value v_80062 = ({ const Value t188752 = P15_80050; ({ const Value t188753[] = {Value(({ Value t188754 = y_80061; (num(t188754) - (num(fl_80055) * 0.16)); }))}; invoke(t188752, NM(485), SITE(119445), t188753, uint32_t(1)); }); }); double H7_80063 = ({ double t188755 = (num(fl_80055) * 0.52); (t188755 * num(get(P15_80050, NM(302), SITE(119446)))); });
(void)({ const Value t188756 = c2_80056; invoke(t188756, NM(119), SITE(119447), nullptr, uint32_t(0)); });
if (far8_80060) {
(void)({ const Value t188757 = c2_80056; ({ const Value t188758[] = {Value(({ Value t188763 = ({ const Value t188759 = P15_80050; ({ const Value t188760[] = {add(a2_80051, Value(0.6))}; invoke(t188759, NM(481), SITE(119448), t188760, uint32_t(1)); }); }); Jmin(num(t188763), num(({ const Value t188761 = P15_80050; ({ const Value t188762[] = {Value((num(add(a2_80051, w_80053)) - 0.6))}; invoke(t188761, NM(481), SITE(119449), t188762, uint32_t(1)); }); }))); })), v_80062, Value(({ double t188764 = (num(w_80053) - 1.2); (t188764 * num(get(P15_80050, NM(302), SITE(119450)))); })), Value(H7_80063)}; invoke(t188757, NM(120), SITE(119451), t188758, uint32_t(4)); }); });
} else {
{ double e_80064 = 0.0;
for (; (e_80064 < n3_80058); (e_80064 = (e_80064 + 1.0))) {
(void)({ const Value t188766 = c2_80056; ({ const Value t188767[] = {Value(({ Value t188774 = ({ const Value t188768 = P15_80050; ({ const Value t188769[] = {add(({ Value t188770 = add(a2_80051, Value(0.6)); add(t188770, Value((e_80064 * d_80059))); }), Value((d_80059 * 0.14)))}; invoke(t188768, NM(481), SITE(119452), t188769, uint32_t(1)); }); }); Jmin(num(t188774), num(({ const Value t188771 = P15_80050; ({ const Value t188772[] = {add(({ Value t188773 = add(a2_80051, Value(0.6)); add(t188773, Value((e_80064 * d_80059))); }), Value((d_80059 * 0.86)))}; invoke(t188771, NM(481), SITE(119453), t188772, uint32_t(1)); }); }))); })), v_80062, Value(((d_80059 * 0.72) * num(get(P15_80050, NM(302), SITE(119454))))), Value(H7_80063)}; invoke(t188766, NM(120), SITE(119455), t188767, uint32_t(4)); }); });
} }
}
(void)({ const Value t188775 = c2_80056; invoke(t188775, NM(204), SITE(119456), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// one7 95275
Value w13309(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81261 = c[0]; Value q2_81262 = c[1]; Value d_81263 = c[2]; Value o_81264 = c[3]; Value t191787 = c[4]; if (t191787.undef()) t191787 = Value(0.0); Value i_81265 = t191787; 
if (equal(get(o_81264, NM(361), SITE(121288)), TX(1324))) {
(void)({ const Value t191788[] = {K2_81261, add(get(q2_81262, NM(103), SITE(121289)), d_81263), get(q2_81262, NM(522), SITE(121290)), ({ const Value t191789 = get(o_81264, NM(370), SITE(121291)); truthy(t191789) ? t191789 : Value(1.0); }), add(get(q2_81262, NM(532), SITE(121292)), i_81265)}; call(G.chair_3022, undefined, t191788, uint32_t(5)); });
}
(void)({ const Value t191790 = K2_81261; ({ const Value t191791[] = {add(get(q2_81262, NM(103), SITE(121293)), d_81263), get(q2_81262, NM(522), SITE(121294)), ({ Obj* t191792 = object(2); copyInto(t191792, ({ const Value t191793 = K2_81261; ({ const Value t191794[] = {add(Value((num(get(q2_81262, NM(532), SITE(121295))) * 3.0)), i_81265)}; invoke(t191793, NM(578), SITE(121296), t191794, uint32_t(1)); }); })); copyInto(t191792, o_81264); Value{t191792}; })}; invoke(t191790, NM(579), SITE(121297), t191791, uint32_t(3)); }); });
return undefined;
}
// prairiedogs 96269
Value w13427(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81909 = c[0]; Value q2_81910 = c[1]; Value T6_81911 = c[2]; 
Value P15_81912 = f419(K2_81909, T6_81911, undefined); Value hide_81913 = ({ const Value t193303[] = {Value(std::sin(num(({ double t193304 = (num(get(K2_81909, NM(507), SITE(122253))) * 0.17); add(Value(t193304), get(q2_81910, NM(532), SITE(122254))); })))), Value(0.86), Value(0.95)}; call(G.ease_267, undefined, t193303, uint32_t(3)); });
{ double e_81914 = 0.0;
for (; (e_81914 < 6.0); (e_81914 = (e_81914 + 1.0))) {
{
Value a2_81915 = ({ double t193308 = ((e_81914 - 2.5) * 1.7); add(Value(t193308), ({ const Value t193306 = T6_81911; ({ const Value t193307[] = {Value(e_81914)}; invoke(t193306, NM(61), SITE(122255), t193307, uint32_t(1)); }); })); }); bool up6_81916 = (std::sin(({ double t193309 = (num(get(K2_81909, NM(507), SITE(122256))) * 0.3); (t193309 + (e_81914 * 2.0)); })) > 0.3);
(void)({ const Value t193310 = P15_81912; ({ const Value t193311[] = {listed({listed({Value((num(a2_81915) - 0.6)), Value(0.0)}), listed({Value((num(a2_81915) - 0.25)), Value(0.2)}), listed({add(a2_81915, Value(0.25)), Value(0.2)}), listed({add(a2_81915, Value(0.6)), Value(0.0)})}), ({ const Value t193312 = K2_81909; ({ const Value t193313[] = {({ const Value t193314 = get(K2_81909, NM(207), SITE(122257)); ({ const Value t193315[] = {listed({Value(190.0), Value(152.0), Value(118.0)})}; invoke(t193314, NM(193), SITE(122258), t193315, uint32_t(1)); }); }), Value(0.5)}; invoke(t193312, NM(512), SITE(122259), t193313, uint32_t(2)); }); })}; invoke(t193310, NM(487), SITE(122260), t193311, uint32_t(2)); }); });
if ((less(hide_81913, Value(0.5), 0) || (e_81914 == 1.0))) {
(void)({ const Value t193316 = K2_81909; ({ const Value t193317[] = {((up6_81916 || (e_81914 == 1.0)) ? TX(11690) : TX(1193)), add(add(get(q2_81910, NM(103), SITE(122261)), a2_81915), Value(0.1)), get(q2_81910, NM(522), SITE(122262)), made(SHAPE(2008), {Value((truthy(double(i32(e_81914) & i32(1.0))) ? 1.0 : (-1.0))), TX(12959), Value(0.72), Value(({ Value t193320 = element(({ const Value t193318 = T6_81911; ({ const Value t193319[] = {add(get(q2_81910, NM(103), SITE(122263)), a2_81915)}; invoke(t193318, NM(81), SITE(122264), t193319, uint32_t(1)); }); }), 1.0); (num(t193320) - (0.14 * num(get(T6_81911, NM(302), SITE(122265))))); }))})}; invoke(t193316, NM(1161), SITE(122266), t193317, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// palm3 97920
Value w13558(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82686 = c[0]; 
double lean6_82688 = (0.2 * (num(f13559(1.0, s2_82686)) - 0.5)); Value L5_82689 = Value(array()); Value W9_82690 = listed({({ const Value t195130[] = {Value(0.0), Value(0.0), Value((lean6_82688 * 0.5)), Value(0.5), Value(0.02), Value(0.015)}; call(G.stick2_3079, undefined, t195130, uint32_t(6)); }), ({ const Value t195131[] = {Value((lean6_82688 * 0.5)), Value(0.5), Value(lean6_82688), Value(0.84), Value(0.015), Value(0.013)}; call(G.stick2_3079, undefined, t195131, uint32_t(6)); })}); double n3_82691 = 9.0;
{ double i_82693 = 0.0;
for (; (i_82693 < n3_82691); (i_82693 = (i_82693 + 1.0))) {
{
double a2_82694 = ({ double t195133 = ((-1.9) + ((3.8 * i_82693) / (n3_82691 - 1.0))); (t195133 + (0.16 * (num(f13559((3.0 + i_82693), s2_82686)) - 0.5))); }); double r4_82695 = (0.26 + (0.05 * num(f13559((20.0 + i_82693), s2_82686)))); double x_82696 = (lean6_82688 + (std::sin(a2_82694) * r4_82695)); double y_82697 = ((0.84 + ((std::cos(a2_82694) * r4_82695) * 0.62)) - (0.03 * std::fabs(a2_82694))); double cx_82698 = (lean6_82688 + ((std::sin(a2_82694) * r4_82695) * 0.55)); double cy_82699 = ((0.84 + ((std::cos(a2_82694) * r4_82695) * 0.62)) + 0.05);
(void)({ const Value t195134 = L5_82689; ({ const Value t195135[] = {listed({listed({Value(lean6_82688), Value(0.84)}), listed({Value(cx_82698), Value(cy_82699)}), listed({Value(x_82696), Value(y_82697)}), listed({Value((((cx_82698 * 0.96) + (lean6_82688 * 0.04)) + (std::cos(a2_82694) * 0.03))), Value((cy_82699 - 0.06))})})}; invoke(t195134, NM(2), SITE(123323), t195135, uint32_t(1)); }); });
}
} }
return ({ const Value t195136[] = {({ const Value t195137[] = {L5_82689, W9_82690}; call(G.many2_3078, undefined, t195137, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.01)), Value(0.7)}), listed({Value((-0.24)), Value(0.74)}), listed({Value((-0.14)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.16), Value(0.94)}), listed({Value(0.24), Value(0.74)}), listed({Value(0.02), Value(0.7)}), listed({Value(0.02), Value(0.0)})})}; call(G.far4_3082, undefined, t195136, uint32_t(2)); });
}
// at19 97939
Value f13563(double u_82722, double x_82714, double bend4_82716, double t_82715) { 
return listed({Value((x_82714 + ((bend4_82716 * u_82722) * u_82722))), Value((t_82715 * u_82722))});
}
// straight3 98305
Value w13616(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82906 = c[0]; Value q2_82907 = c[1]; Value T6_82908 = c[2]; 
return ({ const Value t195424[] = {K2_82906, get(T6_82908, NM(7), SITE(123412)), get(T6_82908, NM(8), SITE(123413)), get(T6_82908, NM(302), SITE(123414)), get(T6_82908, NM(190), SITE(123415))}; call(G.pen4_2849, undefined, t195424, uint32_t(5)); });
}
// tyreman 98652
Value w13691(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83222 = c[0]; Value q2_83223 = c[1]; Value T6_83224 = c[2]; 
Value P15_83225 = ({ const Value t196056[] = {K2_83222, q2_83223, T6_83224}; call(G.straight3_3121, undefined, t196056, uint32_t(3)); }); Value tyre4_83226 = ({ const Value t196057 = T6_83224; ({ const Value t196058[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t196057, NM(204), SITE(123811), t196058, uint32_t(1)); }); });
(void)({ const Value t196059[] = {K2_83222, P15_83225, Value(0.0), Value(3.0), Value(2.2), ({ const Value t196060 = T6_83224; ({ const Value t196061[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t196060, NM(204), SITE(123812), t196061, uint32_t(1)); }); })}; call(G.shade6_3131, undefined, t196059, uint32_t(6)); });
{ double e_83227 = 0.0;
for (; (e_83227 < 4.0); (e_83227 = (e_83227 + 1.0))) {
{
(void)({ const Value t196063 = P15_83225; ({ const Value t196064[] = {Value(((-2.6) + (e_83227 * 0.1))), Value(({ double t196065 = (0.34 + (e_83227 * 0.0)); (t196065 + (truthy(e_83227) ? (0.3 * e_83227) : 0.0)); })), Value(0.34), tyre4_83226, Value(true)}; invoke(t196063, NM(349), SITE(123813), t196064, uint32_t(5)); }); });
}
} }
(void)({ const Value t196066 = P15_83225; ({ const Value t196067[] = {Value(2.4), Value(0.62), Value(0.62), tyre4_83226, Value(true)}; invoke(t196066, NM(349), SITE(123814), t196067, uint32_t(5)); }); });
(void)({ const Value t196068 = P15_83225; ({ const Value t196069[] = {Value(2.4), Value(0.62), Value(0.36), ({ const Value t196070 = T6_83224; ({ const Value t196071[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t196070, NM(204), SITE(123815), t196071, uint32_t(1)); }); })}; invoke(t196068, NM(349), SITE(123816), t196069, uint32_t(4)); }); });
(void)({ const Value t196072 = P15_83225; ({ const Value t196073[] = {Value(2.4), Value(0.62), Value(0.2), tyre4_83226}; invoke(t196072, NM(349), SITE(123817), t196073, uint32_t(4)); }); });
{ double e_83228 = 0.0;
for (; (e_83228 < 3.0); (e_83228 = (e_83228 + 1.0))) {
(void)({ const Value t196075 = P15_83225; ({ const Value t196076[] = {Value((-1.1)), Value((e_83228 * 0.24)), Value(0.8), Value(0.22), tyre4_83226}; invoke(t196075, NM(488), SITE(123818), t196076, uint32_t(5)); }); });
} }
(void)({ const Value t196077 = P15_83225; ({ const Value t196078[] = {Value((-0.45)), Value(0.95), Value(1.3), Value(0.48), ({ const Value t196079 = T6_83224; ({ const Value t196080[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t196079, NM(204), SITE(123819), t196080, uint32_t(1)); }); })}; invoke(t196077, NM(488), SITE(123820), t196078, uint32_t(5)); }); });
(void)({ const Value t196081 = P15_83225; ({ const Value t196082[] = {TX(13059), Value(0.2), Value(1.06), Value(0.34), ({ const Value t196083 = K2_83222; ({ const Value t196084[] = {G.BLACK10_3111, Value(0.9)}; invoke(t196083, NM(479), SITE(123821), t196084, uint32_t(2)); }); })}; invoke(t196081, NM(39), SITE(123822), t196082, uint32_t(5)); }); });
(void)({ const Value t196085 = K2_83222; ({ const Value t196086[] = {add(get(q2_83223, NM(103), SITE(123823)), Value(1.45)), Value((num(get(q2_83223, NM(522), SITE(123824))) - 0.3)), ({ Obj* t196087 = object(3); copyInto(t196087, ({ const Value t196088 = K2_83222; ({ const Value t196089[] = {get(q2_83223, NM(532), SITE(123825))}; invoke(t196088, NM(578), SITE(123826), t196089, uint32_t(1)); }); })); t196087->put(NM(361), TX(1080)); t196087->put(NM(588), TX(11747)); Value{t196087}; })}; invoke(t196085, NM(579), SITE(123827), t196086, uint32_t(3)); }); });
if (less(({ const Value t196090 = T6_83224; ({ const Value t196091[] = {Value(4.0)}; invoke(t196090, NM(61), SITE(123828), t196091, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t196092[] = {K2_83222, q2_83223, made(SHAPE(2045), {({ Value t196095 = listed({TX(1740), TX(139), TX(1508)}); element(t196095, double(i32((num(({ const Value t196093 = T6_83224; ({ const Value t196094[] = {Value(5.0)}; invoke(t196093, NM(61), SITE(123829), t196094, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_83223, NM(103), SITE(123830)), Value(6.6)), Value(5.0), TX(11722)})}; call(G.van_3135, undefined, t196092, uint32_t(3)); });
}
return undefined;
}
// oldstation 99617
Value w13796(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83848 = c[0]; Value i_83849 = c[1]; Value T6_83850 = c[2]; 
if (!truthy(({ const Value t198078[] = {K2_83848, i_83849, Value((-18.0)), Value(18.0)}; call(G.wide2_3142, undefined, t198078, uint32_t(4)); }))) {
return undefined;
}
Value P15_83851 = ({ const Value t198079[] = {K2_83848, i_83849, T6_83850}; call(G.at9_3141, undefined, t198079, uint32_t(3)); }); Value wall6_83852 = ({ const Value t198080 = T6_83850; ({ const Value t198081[] = {listed({Value(214.0), Value(178.0), Value(138.0)})}; invoke(t198080, NM(484), SITE(125188), t198081, uint32_t(1)); }); }); Value rail4_83853 = ({ const Value t198082 = T6_83850; ({ const Value t198083[] = {listed({Value(122.0), Value(82.0), Value(64.0)})}; invoke(t198082, NM(484), SITE(125189), t198083, uint32_t(1)); }); });
(void)({ const Value t198084 = P15_83851; ({ const Value t198085[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.8), wall6_83852}; invoke(t198084, NM(488), SITE(125190), t198085, uint32_t(5)); }); });
(void)({ const Value t198086 = P15_83851; ({ const Value t198087[] = {listed({listed({Value((-7.6)), Value(3.7)}), listed({Value((-5.8)), Value(6.0)}), listed({Value(1.0), Value(6.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(2.6), Value(5.8)}), listed({Value(5.8), Value(6.0)}), listed({Value(7.6), Value(3.7)})}), ({ const Value t198088 = T6_83850; ({ const Value t198089[] = {listed({Value(150.0), Value(92.0), Value(72.0)})}; invoke(t198088, NM(484), SITE(125191), t198089, uint32_t(1)); }); })}; invoke(t198086, NM(487), SITE(125192), t198087, uint32_t(2)); }); });
for (Walk t198090(listed({Value((-5.6)), Value((-2.8)), Value(3.2)})); t198090.next();) { Value a2_83854 = t198090.now();
(void)({ const Value t198091 = P15_83851; ({ const Value t198092[] = {listed({listed({a2_83854, Value(0.8)}), listed({a2_83854, Value(2.3)}), listed({add(a2_83854, Value(0.55)), Value(2.7)}), listed({add(a2_83854, Value(1.1)), Value(2.3)}), listed({add(a2_83854, Value(1.1)), Value(0.8)})}), ({ const Value t198093 = T6_83850; ({ const Value t198094[] = {listed({Value(58.0), Value(48.0), Value(46.0)})}; invoke(t198093, NM(484), SITE(125193), t198094, uint32_t(1)); }); })}; invoke(t198091, NM(487), SITE(125194), t198092, uint32_t(2)); }); });
}
(void)({ const Value t198095 = P15_83851; ({ const Value t198096[] = {Value(0.2), Value(0.0), Value(1.4), Value(2.5), ({ const Value t198097 = T6_83850; ({ const Value t198098[] = {listed({Value(50.0), Value(42.0), Value(40.0)})}; invoke(t198097, NM(484), SITE(125195), t198098, uint32_t(1)); }); })}; invoke(t198095, NM(488), SITE(125196), t198096, uint32_t(5)); }); });
(void)({ const Value t198099 = P15_83851; ({ const Value t198100[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-5.0)), Value(1.1)}), listed({Value((-2.0)), Value(0.7)}), listed({Value(0.2), Value(1.0)}), listed({Value(1.9), Value(0.5)}), listed({Value(5.0), Value(0.0)})}), ({ const Value t198101 = K2_83848; ({ const Value t198102[] = {({ const Value t198103 = K2_83848; ({ const Value t198104[] = {get(i_83849, NM(522), SITE(125197)), ({ const Value t198105 = get(K2_83848, NM(207), SITE(125198)); ({ const Value t198106[] = {listed({Value(210.0), Value(158.0), Value(114.0)})}; invoke(t198105, NM(193), SITE(125199), t198106, uint32_t(1)); }); })}; invoke(t198103, NM(372), SITE(125200), t198104, uint32_t(2)); }); })}; invoke(t198101, NM(479), SITE(125201), t198102, uint32_t(1)); }); })}; invoke(t198099, NM(487), SITE(125202), t198100, uint32_t(2)); }); });
(void)({ const Value t198107 = P15_83851; ({ const Value t198108[] = {listed({listed({listed({Value(9.4), Value(0.0)}), listed({Value(9.4), Value(1.9)})}), listed({listed({Value(13.0), Value(0.0)}), listed({Value(13.0), Value(1.9)})})}), get(T6_83850, NM(49), SITE(125203)), Value(1.3)}; invoke(t198107, NM(210), SITE(125204), t198108, uint32_t(3)); }); });
(void)({ const Value t198109 = P15_83851; ({ const Value t198110[] = {Value(9.0), Value(1.2), Value(4.4), Value(1.0), ({ const Value t198111 = T6_83850; ({ const Value t198112[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t198111, NM(484), SITE(125205), t198112, uint32_t(1)); }); })}; invoke(t198109, NM(488), SITE(125206), t198110, uint32_t(5)); }); });
(void)({ const Value t198113 = P15_83851; ({ const Value t198114[] = {({ Value t198115 = listed({TX(13094), TX(13095), TX(13096), TX(13097)}); element(t198115, Jmod(num(get(i_83849, NM(516), SITE(125207))), 4.0)); }), Value(11.2), Value(1.5), Value(0.52), ({ const Value t198116 = K2_83848; ({ const Value t198117[] = {G.BLACK10_3111, Value(0.8)}; invoke(t198116, NM(479), SITE(125208), t198117, uint32_t(2)); }); })}; invoke(t198113, NM(39), SITE(125209), t198114, uint32_t(5)); }); });
(void)({ const Value t198118 = P15_83851; ({ const Value t198119[] = {listed({listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-12.6)), Value(5.6)})}), listed({listed({Value((-12.6)), Value(5.4)}), listed({Value((-10.8)), Value(4.6)})})}), rail4_83853, Value(Jmax(1.4, (0.14 * num(get(P15_83851, NM(302), SITE(125210))))))}; invoke(t198118, NM(210), SITE(125211), t198119, uint32_t(3)); }); });
(void)({ const Value t198120 = P15_83851; ({ const Value t198121[] = {listed({listed({listed({Value((-18.0)), Value(0.12)}), listed({Value(18.0), Value(0.12)})})}), rail4_83853, Value(1.4)}; invoke(t198120, NM(210), SITE(125212), t198121, uint32_t(3)); }); });
(void)({ const Value t198122[] = {K2_83848, ({ const Value t198123[] = {K2_83848, get(i_83849, NM(516), SITE(125213)), Value(0.0)}; call(G.day10_3104, undefined, t198123, uint32_t(3)); }), Value(function(w13797, "", 0, {K2_83848, i_83849}, 2))}; call(G.show_3106, undefined, t198122, uint32_t(3)); });
return undefined;
}
// function 100213
Value w13825(const Call& c) { Globals& G = *now_; (void)c;   const Value heap5_84013 = c.fn->held_()[0]; const Value w_84011 = c.fn->held_()[1]; const Value g_84010 = c.fn->held_()[2]; const Value always_84012 = c.fn->held_()[3];  Value K2_84014 = c[0]; Value i_84015 = c[1]; Value T6_84016 = c[2]; 
Value f3_84017 = (truthy(({ const Value t198627 = heap5_84013; !truthy(t198627) ? t198627 : call(heap5_84013, undefined, nullptr, uint32_t(0)); })) ? Value(function(w13826, "", 3, {w_84011, g_84010}, 2)) : g_84010);
if ((less(get(i_84015, NM(522), SITE(125529)), Value(92.0), 1) || (!truthy(always_84012) && !truthy(({ const Value t198628 = get(K2_84014, NM(450), SITE(125530)); ({ const Value t198629[] = {Value(function(w13827, "", 1, {i_84015}, 2))}; invoke(t198628, NM(73), SITE(125531), t198629, uint32_t(1)); }); }))))) {
return ({ const Value t198630[] = {K2_84014, i_84015, T6_84016}; call(f3_84017, undefined, t198630, uint32_t(3)); });
}
Value y_84019 = ({ const Value t198631 = K2_84014; ({ const Value t198632[] = {({ const Value t198633 = get(K2_84014, NM(515), SITE(125532)); ({ const Value t198634[] = {get(i_84015, NM(103), SITE(125533))}; invoke(t198633, NM(42), SITE(125534), t198634, uint32_t(1)); }); }), get(i_84015, NM(522), SITE(125535))}; invoke(t198631, NM(524), SITE(125536), t198632, uint32_t(2)); }); });
if (less(y_84019, Value(({ Value t198635 = get(T6_84016, NM(8), SITE(125537)); (num(t198635) - (0.1 * num(get(T6_84016, NM(302), SITE(125538))))); })), 1)) {
return ({ const Value t198636[] = {K2_84014, i_84015, T6_84016}; call(f3_84017, undefined, t198636, uint32_t(3)); });
}
const Value t198637 = K2_84014; needObject(t198637); Value c2_84020 = get(t198637, NM(186), SITE(125539)); Value Q6_84022 = ({ const Value t198638 = global(NM(50), SITE(125540)); ({ const Value t198639[] = {K2_84014}; invoke(t198638, NM(1616), SITE(125541), t198639, uint32_t(1)); }); }); Value mat5_84023 = ({ const Value t198640[] = {K2_84014}; call(G.near5_2847, undefined, t198640, uint32_t(1)); });
(void)({ const Value t198641 = Value(function(w13830, "", 3, {K2_84014, c2_84020, i_84015}, 2)); set(Q6_84022, NM(579), t198641, SITE(125542)); t198641; });
(void)({ const Value t198642 = Value(function(w13832, "", 4, {K2_84014, c2_84020, i_84015}, 2)); set(Q6_84022, NM(1161), t198642, SITE(125543)); t198642; });
(void)({ const Value t198643 = Value(function(w13834, "", 3, {K2_84014, i_84015}, 2)); set(Q6_84022, NM(1604), t198643, SITE(125544)); t198643; });
(void)({ const Value t198645 = ({ const Value t198644[] = {listed({Value(136.0), Value(130.0), Value(120.0)})}; call(mat5_84023, undefined, t198644, uint32_t(1)); }); set(c2_84020, NM(27), t198645, SITE(125545)); t198645; });
(void)({ const Value t198646 = c2_84020; ({ const Value t198647[] = {Value(({ Value t198648 = get(T6_84016, NM(481), SITE(125546)); (num(t198648) - (num(w_84011) * num(get(T6_84016, NM(302), SITE(125547))))); })), y_84019, Value(({ double t198649 = (2.0 * num(w_84011)); (t198649 * num(get(T6_84016, NM(302), SITE(125548)))); })), Value(((num(get(T6_84016, NM(8), SITE(125549))) - num(y_84019)) + 2.0))}; invoke(t198646, NM(46), SITE(125550), t198647, uint32_t(4)); }); });
(void)({ const Value t198651 = ({ const Value t198650[] = {listed({Value(164.0), Value(158.0), Value(146.0)})}; call(mat5_84023, undefined, t198650, uint32_t(1)); }); set(c2_84020, NM(27), t198651, SITE(125551)); t198651; });
(void)({ const Value t198652 = c2_84020; ({ const Value t198653[] = {Value(({ Value t198654 = get(T6_84016, NM(481), SITE(125552)); (num(t198654) - (num(w_84011) * num(get(T6_84016, NM(302), SITE(125553))))); })), y_84019, Value(({ double t198655 = (2.0 * num(w_84011)); (t198655 * num(get(T6_84016, NM(302), SITE(125554)))); })), Value(Jmax(1.0, (0.22 * num(get(T6_84016, NM(302), SITE(125555))))))}; invoke(t198652, NM(46), SITE(125556), t198653, uint32_t(4)); }); });
(void)({ const Value t198656[] = {Q6_84022, i_84015, ({ Obj* t198657 = object(2); copyInto(t198657, T6_84016); t198657->put(NM(8), y_84019); Value{t198657}; })}; call(g_84010, undefined, t198656, uint32_t(3)); });
return undefined;
}
// function 100227
Value w13830(const Call& c) { (void)c;   const Value K2_84014 = c.fn->held_()[0]; const Value c2_84020 = c.fn->held_()[1]; const Value i_84015 = c.fn->held_()[2];  Value X_84033 = c[0]; Value z_84034 = c[1]; Value o_84035 = c[2]; 
return f13829(X_84033, z_84034, Value(function(w13831, "", 0, {K2_84014, X_84033, z_84034, o_84035}, 2)), c2_84020, K2_84014, i_84015);
}
// lanterns 100695
Value w13900(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84237 = c[0]; 
const Value t199274 = S44_84237; needObject(t199274); Value P15_84238 = get(t199274, NM(892), SITE(125909)); Value mat5_84239 = get(t199274, NM(484), SITE(125910)); Value K2_84240 = get(t199274, NM(1204), SITE(125911));
(void)({ const Value t199275 = P15_84238; ({ const Value t199276[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.4)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.4)})}), listed({listed({Value((-2.0)), Value(2.35)}), listed({Value(2.0), Value(2.35)})})}), get(S44_84237, NM(53), SITE(125912)), get(S44_84237, NM(407), SITE(125913))}; invoke(t199275, NM(210), SITE(125914), t199276, uint32_t(3)); }); });
{ double e_84241 = 0.0;
for (; (e_84241 < 5.0); (e_84241 = (e_84241 + 1.0))) {
{
double x_84242 = ((-1.5) + (e_84241 * 0.76)); double h4_84243 = (1.9 - (0.28 * double(i32(e_84241) & i32(1.0)))); Value q2_84244 = ({ Value t199278 = listed({listed({Value(206.0), Value(164.0), Value(84.0)}), listed({Value(186.0), Value(120.0), Value(74.0)}), listed({Value(120.0), Value(150.0), Value(150.0)})}); element(t199278, Jmod(e_84241, 3.0)); });
(void)({ const Value t199279 = P15_84238; ({ const Value t199280[] = {listed({listed({listed({Value(x_84242), Value(2.35)}), listed({Value(x_84242), Value((h4_84243 + 0.26))})})}), get(S44_84237, NM(190), SITE(125915)), Value(0.8)}; invoke(t199279, NM(210), SITE(125916), t199280, uint32_t(3)); }); });
(void)({ const Value t199281 = P15_84238; ({ const Value t199282[] = {listed({listed({Value((x_84242 - 0.09)), Value((h4_84243 - 0.3))}), listed({Value((x_84242 - 0.2)), Value(h4_84243)}), listed({Value((x_84242 - 0.1)), Value((h4_84243 + 0.26))}), listed({Value((x_84242 + 0.1)), Value((h4_84243 + 0.26))}), listed({Value((x_84242 + 0.2)), Value(h4_84243)}), listed({Value((x_84242 + 0.09)), Value((h4_84243 - 0.3))})}), ({ const Value t199283 = K2_84240; ({ const Value t199284[] = {({ const Value t199285 = K2_84240; ({ const Value t199286[] = {({ const Value t199287 = get(K2_84240, NM(207), SITE(125917)); ({ const Value t199288[] = {q2_84244}; invoke(t199287, NM(193), SITE(125918), t199288, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(({ double t199289 = (0.8 * num(get(S44_84237, NM(66), SITE(125919)))); (t199289 * num(get(S44_84237, NM(143), SITE(125920)))); }))}; invoke(t199285, NM(480), SITE(125921), t199286, uint32_t(3)); }); })}; invoke(t199283, NM(479), SITE(125922), t199284, uint32_t(1)); }); })}; invoke(t199281, NM(487), SITE(125923), t199282, uint32_t(2)); }); });
if (less(get(S44_84237, NM(66), SITE(125924)), Value(0.03), 1)) {
(void)({ const Value t199290[] = {K2_84240, ({ const Value t199291 = P15_84238; ({ const Value t199292[] = {Value(x_84242)}; invoke(t199291, NM(481), SITE(125925), t199292, uint32_t(1)); }); }), ({ const Value t199293 = P15_84238; ({ const Value t199294[] = {Value(h4_84243)}; invoke(t199293, NM(485), SITE(125926), t199294, uint32_t(1)); }); }), Value((1.3 * num(get(S44_84237, NM(302), SITE(125927))))), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t199295 = (0.34 * num(get(S44_84237, NM(66), SITE(125928)))); (t199295 * num(get(S44_84237, NM(143), SITE(125929)))); }))}; call(G.glow2_2850, undefined, t199290, uint32_t(6)); });
}
}
} }
(void)({ const Value t199296 = S44_84237; ({ const Value t199297[] = {Value(function(w13901, "", 0, {P15_84238, mat5_84239, S44_84237}, 2))}; invoke(t199296, NM(233), SITE(125930), t199297, uint32_t(1)); }); });
(void)({ const Value t199298[] = {S44_84237, Value(0.0), Value(3.8), Value(0.5)}; call(G.board5_3167, undefined, t199298, uint32_t(4)); });
(void)({ const Value t199299[] = {S44_84237, Value(2.5)}; call(G.seller_3176, undefined, t199299, uint32_t(2)); });
(void)({ const Value t199300[] = {S44_84237, listed({Value((-0.6))})}; call(G.buyers_3177, undefined, t199300, uint32_t(2)); });
return undefined;
}
// function 100704
Value w13901(const Call& c) { (void)c;   const Value P15_84238 = c.fn->held_()[0]; const Value mat5_84239 = c.fn->held_()[1]; const Value S44_84237 = c.fn->held_()[2];   
{ double e_84245 = 0.0;
for (; (e_84245 < 8.0); (e_84245 = (e_84245 + 1.0))) {
(void)({ const Value t199302 = P15_84238; ({ const Value t199303[] = {listed({listed({Value(((-1.7) + (e_84245 * 0.45))), Value(0.5)}), listed({Value(((-1.7) + (e_84245 * 0.45))), Value(0.66)}), listed({Value(((-1.36) + (e_84245 * 0.45))), Value(0.56)}), listed({Value(((-1.36) + (e_84245 * 0.45))), Value(0.5)})}), ({ const Value t199304[] = {({ Value t199306 = listed({listed({Value(226.0), Value(176.0), Value(62.0)}), listed({Value(186.0), Value(60.0), Value(54.0)}), listed({Value(90.0), Value(140.0), Value(136.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}); element(t199306, Jmod(num(({ double t199305 = e_84245; add(Value(t199305), get(S44_84237, NM(532), SITE(125931))); })), 4.0)); })}; call(mat5_84239, undefined, t199304, uint32_t(1)); })}; invoke(t199302, NM(487), SITE(125932), t199303, uint32_t(2)); }); });
} }
return undefined;
}
// function 101017
Value w13942(const Call& c) { (void)c;   const Value f3_84397 = c.fn->held_()[0];  Value __84398 = c[0]; Value i_84399 = c[1]; 
return ({ const Value t199682[] = {add(i_84399, Value(1.0))}; call(f3_84397, undefined, t199682, uint32_t(1)); });
}
// reed2 101205
Value w13966(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84579 = c[0]; 
Value m3_84580 = Value(array());
{ double i_84581 = 0.0;
for (; (i_84581 < 11.0); (i_84581 = (i_84581 + 1.0))) {
{
double a2_84582 = ({ double t199931 = ((-0.62) + ((1.24 * i_84581) / 10.0)); (t199931 + (0.12 * (num(({ const Value t199930[] = {s2_84579, Value(i_84581)}; call(G.hash_268, undefined, t199930, uint32_t(2)); })) - 0.5))); }); double L5_84583 = (0.62 + (0.3 * num(({ const Value t199932[] = {s2_84579, Value(i_84581), Value(2.0)}; call(G.hash_268, undefined, t199932, uint32_t(3)); })))); double x_84584 = (std::sin(a2_84582) * L5_84583); double y_84585 = (std::cos(a2_84582) * L5_84583);
(void)({ const Value t199933 = m3_84580; ({ const Value t199934[] = {listed({listed({Value(((a2_84582 * 0.1) - 0.012)), Value(0.0)}), listed({Value(((x_84584 * 0.55) - 0.008)), Value((y_84585 * 0.62))}), listed({Value((x_84584 * 1.12)), Value(y_84585)}), listed({Value(((x_84584 * 0.55) + 0.014)), Value((y_84585 * 0.6))}), listed({Value(((a2_84582 * 0.1) + 0.014)), Value(0.0)})})}; invoke(t199933, NM(2), SITE(126229), t199934, uint32_t(1)); }); });
if ((Jmod(i_84581, 3.0) == 1.0)) {
(void)({ const Value t199935 = m3_84580; ({ const Value t199936[] = {({ const Value t199937[] = {add(s2_84579, Value(i_84581)), Value((x_84584 * 0.8)), Value(Jmin(0.97, (y_84585 + 0.12))), Value(0.022), Value(0.075), Value(7.0), Value(0.2)}; call(G.blob2_3211, undefined, t199937, uint32_t(7)); }), ({ const Value t199938[] = {Value((a2_84582 * 0.08)), Value(0.0), Value((x_84584 * 0.8)), Value((y_84585 + 0.06)), Value(0.005)}; call(G.stick3_3208, undefined, t199938, uint32_t(5)); })}; invoke(t199935, NM(2), SITE(126230), t199936, uint32_t(2)); }); });
}
}
} }
return ({ const Value t199939[] = {m3_84580}; call(G.many3_3207, undefined, t199939, uint32_t(1)); });
}
// tusam 101273
Value w13985(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200031[] = {Value(6.0), ({ const Value t200032[] = {Value(function(w13986, "", 1, {}, 2))}; call(G.mid3_3228, undefined, t200032, uint32_t(1)); })}; call(G.set7_3205, undefined, t200031, uint32_t(2)); });
}
// monkeys 103102
Value w14093(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85558 = c[0]; Value q2_85559 = c[1]; Value T6_85560 = c[2]; 
double n3_85561 = (3.0 + double(i32((num(({ const Value t202712 = T6_85560; ({ const Value t202713[] = {Value(1.0)}; invoke(t202712, NM(61), SITE(128047), t202713, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_85562 = 0.0;
for (; (j_85562 < n3_85561); (j_85562 = (j_85562 + 1.0))) {
{
bool go4_85563 = less(({ const Value t202715 = T6_85560; ({ const Value t202716[] = {Value((3.0 + j_85562))}; invoke(t202715, NM(61), SITE(128048), t202716, uint32_t(1)); }); }), Value(0.35), 0); double u_85564 = ({ double t202717 = (num(get(K2_85558, NM(507), SITE(128049))) * 0.3); (t202717 + (j_85562 * 2.0)); }); Value X_85565 = add(({ Value t202718 = get(q2_85559, NM(103), SITE(128050)); add(t202718, Value(((j_85562 - (n3_85561 / 2.0)) * 1.5))); }), Value((go4_85563 ? (std::sin(u_85564) * 3.0) : 0.0)));
(void)({ const Value t202719 = K2_85558; ({ const Value t202720[] = {(go4_85563 ? TX(1495) : TX(1036)), X_85565, get(q2_85559, NM(522), SITE(128051)), made(SHAPE(2089), {Value((go4_85563 ? ((std::cos(u_85564) > 0.0) ? 1.0 : (-1.0)) : (truthy(double(i32(j_85562) & i32(1.0))) ? (-1.0) : 1.0))), (go4_85563 ? Value(((((std::sin(u_85564) * 3.0) * ((std::cos(u_85564) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t202722 = (num(({ const Value t202721 = get(q2_85559, NM(532), SITE(128052)); truthy(t202721) ? t202721 : Value(1.0); })) * 7.0); (t202722 + j_85562); })), (go4_85563 ? Value(0.0) : ({ const Value t202723[] = {Value(std::sin(({ double t202724 = (num(get(K2_85558, NM(507), SITE(128053))) * 0.17); (t202724 + (j_85562 * 2.0)); }))), Value(0.3), Value(0.5)}; call(G.ease_267, undefined, t202723, uint32_t(3)); })), ({ Value t202725 = listed({TX(13156), TX(13157), TX(13158)}); element(t202725, Jmod(j_85562, 3.0)); }), TX(13159), Value(({ double t202726 = (num(get(K2_85558, NM(507), SITE(128054))) * 1.5); (t202726 + j_85562); }))})}; invoke(t202719, NM(1161), SITE(128055), t202720, uint32_t(4)); }); });
}
} }
(void)({ const Value t202728 = ({ const Value t202727[] = {K2_85558, get(T6_85560, NM(7), SITE(128056)), get(T6_85560, NM(8), SITE(128057)), get(T6_85560, NM(302), SITE(128058)), get(T6_85560, NM(190), SITE(128059))}; call(G.pen5_3198, undefined, t202727, uint32_t(5)); }); ({ const Value t202729[] = {listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.3), Value(0.3)}), listed({Value(2.6), Value(0.24)}), listed({Value(2.86), Value(0.32)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t202730 = T6_85560; ({ const Value t202731[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t202730, NM(204), SITE(128060), t202731, uint32_t(1)); }); })}; invoke(t202728, NM(487), SITE(128061), t202729, uint32_t(2)); }); });
return undefined;
}
// roll2 105440
Value w14245(const Call& c) { Globals& G = *now_; (void)c;     Value sd_86661 = c[0]; Value k_86662 = c[1]; Value X_86663 = c[2]; Value z_86664 = c[3]; 
return Value(({ double t205904 = ({ double t205902 = (num(({ const Value t205900[] = {sd_86661, k_86662, Value((num(X_86663) / ((num(z_86664) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t205900, uint32_t(3)); })) * 0.6); (t205902 + (num(({ const Value t205901[] = {sd_86661, add(k_86662, Value(40.0)), Value((num(X_86663) / ((num(z_86664) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t205901, uint32_t(3)); })) * 0.28)); }); (t205904 + (num(({ const Value t205903[] = {sd_86661, add(k_86662, Value(80.0)), Value((num(X_86663) / ((num(z_86664) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t205903, uint32_t(3)); })) * 0.12)); }));
}
// function 106494
Value w14318(const Call& c) { (void)c;     Value __87197 = c[0]; Value e_87198 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_87198) * 3.44))), Value(0.0)}), listed({Value(((-17.2) + (num(e_87198) * 3.44))), Value(14.6)})});
}
// function 106695
Value w14342(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87328 = c.fn->held_()[0]; const Value q2_87329 = c.fn->held_()[1]; const double dir_87331 = num(c.fn->held_()[2]); const Value u_87332 = c.fn->held_()[3]; const double n3_87334 = num(c.fn->held_()[4]); const Value T6_87330 = c.fn->held_()[5]; const Value f3_87335 = c.fn->held_()[6];   
(void)({ Value t207858 = ({ Value t207857 = get(q2_87329, NM(103), SITE(131140)); add(t207857, Value((dir_87331 * num(add(u_87332, Value(3.0)))))); }); double t207859 = (num(get(q2_87329, NM(522), SITE(131141))) - 0.2); Value t207860 = get(q2_87329, NM(532), SITE(131142)); f3278(K2_87328, t207858, Value(t207859), t207860, Value(dir_87331), Value((num(u_87332) * 4.0))); });
{ double j_87336 = 0.0;
for (; (j_87336 < n3_87334); (j_87336 = (j_87336 + 1.0))) {
{
Value X_87337 = ({ Value t207862 = get(q2_87329, NM(103), SITE(131143)); add(t207862, Value((dir_87331 * (num(u_87332) - (j_87336 * 4.0))))); }); const Value t207864 = listOf(({ const Value t207863[] = {K2_87328, X_87337, get(q2_87329, NM(522), SITE(131144))}; call(G.foot4_3249, undefined, t207863, uint32_t(3)); })); Value x_87338 = element(t207864, 0.0); Value y_87339 = element(t207864, 1.0); Value m3_87340 = element(t207864, 2.0); Value P15_87341 = ({ const Value t207865[] = {K2_87328, x_87338, y_87339, m3_87340, get(T6_87330, NM(190), SITE(131145)), Value(dir_87331)}; call(G.pen5_3198, undefined, t207865, uint32_t(6)); });
(void)({ const Value t207866 = K2_87328; ({ const Value t207867[] = {TX(2169), X_87337, get(q2_87329, NM(522), SITE(131146)), made(SHAPE(2106), {Value(dir_87331), Value(({ double t207868 = (num(u_87332) * 1.2); (t207868 + j_87336); })), ({ Value t207869 = get(K2_87328, NM(507), SITE(131147)); add(t207869, Value(j_87336)); }), ({ Value t207871 = listed({TX(13194), TX(13195), TX(13196), TX(13197)}); element(t207871, Jmod(double(i32(num(({ double t207870 = j_87336; add(Value(t207870), get(q2_87329, NM(532), SITE(131148))); }))) & i32(255.0)), 4.0)); })})}; invoke(t207866, NM(1161), SITE(131149), t207867, uint32_t(4)); }); });
(void)({ const Value t207872 = P15_87341; ({ const Value t207873[] = {listed({listed({Value((-0.62)), Value(1.7)}), listed({Value((-0.5)), Value(2.3), Value(0.0), Value(2.34)}), listed({Value(0.5), Value(2.3), Value(0.56), Value(1.7)}), listed({Value(0.4), Value(1.16)}), listed({Value((-0.46)), Value(1.16)})}), ({ const Value t207874[] = {({ Value t207875 = listed({listed({Value(176.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(206.0), Value(150.0), Value(70.0)})}); element(t207875, Jmod(j_87336, 3.0)); })}; call(f3_87335, undefined, t207874, uint32_t(1)); })}; invoke(t207872, NM(722), SITE(131150), t207873, uint32_t(2)); }); });
(void)({ const Value t207876 = P15_87341; ({ const Value t207877[] = {listed({listed({listed({Value((-0.55)), Value(1.5)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t207878[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_87335, undefined, t207878, uint32_t(1)); }), Value(1.0)}; invoke(t207876, NM(210), SITE(131151), t207877, uint32_t(3)); }); });
(void)({ const Value t207879 = P15_87341; ({ const Value t207880[] = {listed({listed({listed({Value(1.8), Value(1.96)}), listed({Value(3.3), Value(1.7)})})}), get(T6_87330, NM(190), SITE(131152)), Value(0.7)}; invoke(t207879, NM(210), SITE(131153), t207880, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 106940
Value w14384(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_87584 = c.fn->held_()[0]; const Value b_87585 = c.fn->held_()[1]; const Value most2_87586 = c.fn->held_()[2];  Value d_87587 = c[0]; 
return ({ const Value t208346[] = {a2_87584, b_87585, Value((num(({ const Value t208347[] = {d_87587}; call(G.capeGreen_3368, undefined, t208347, uint32_t(1)); })) * num(most2_87586)))}; call(G.rgb8_3349, undefined, t208346, uint32_t(3)); });
}
// species 107306
Value w14400(const Call& c) { (void)c;     Value r4_87606 = c[0]; 
return (less(r4_87606, Value(0.26), 0) ? listed({TX(13073), Value(1.6), Value(3.4)}) : (less(r4_87606, Value(0.5), 0) ? listed({TX(13213), Value(1.0), Value(2.4)}) : (less(r4_87606, Value(0.74), 0) ? listed({TX(2571), Value(1.6), Value(3.4)}) : (less(r4_87606, Value(0.86), 0) ? listed({TX(1983), Value(4.0), Value(8.0)}) : listed({TX(504), Value(0.7), Value(2.6)})))));
}
// function 108202
Value w14432(const Call& c) { (void)c;   const Value l_87651 = c.fn->held_()[0]; const Value S44_87650 = c.fn->held_()[1];   
return ({ const Value t208407 = l_87651; ({ const Value t208408[] = {Value(function(w14433, "", 2, {S44_87650}, 2))}; invoke(t208407, NM(21), SITE(131463), t208408, uint32_t(1)); }); });
}
// greens 108259
Value w14440(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87677 = c[0]; 
const Value t208504 = S44_87677; needObject(t208504); Value P15_87678 = get(t208504, NM(892), SITE(131512)); Value mat5_87679 = get(t208504, NM(484), SITE(131513)); Value K2_87680 = get(t208504, NM(1204), SITE(131514));
(void)({ const Value t208505 = P15_87678; ({ const Value t208506[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.9)), Value(0.06)}), listed({Value(1.8), Value(0.06)}), listed({Value(2.0), Value(0.0)})}), ({ const Value t208507[] = {listed({Value(96.0), Value(132.0), Value(168.0)})}; call(mat5_87679, undefined, t208507, uint32_t(1)); })}; invoke(t208505, NM(487), SITE(131515), t208506, uint32_t(2)); }); });
(void)({ const Value t208508 = S44_87677; ({ const Value t208509[] = {Value(function(w14441, "", 0, {S44_87677, K2_87680}, 2))}; invoke(t208508, NM(233), SITE(131516), t208509, uint32_t(1)); }); });
(void)({ const Value t208510[] = {S44_87677, listed({Value((-0.4))})}; call(G.buyers2_3383, undefined, t208510, uint32_t(2)); });
return undefined;
}
// poultry 108384
Value w14458(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87731 = c[0]; 
const Value t208713 = S44_87731; needObject(t208713); Value P15_87732 = get(t208713, NM(892), SITE(131628)); Value mat5_87733 = get(t208713, NM(484), SITE(131629)); Value K2_87734 = get(t208713, NM(1204), SITE(131630)); Value cane2_87735 = ({ const Value t208714[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_87733, undefined, t208714, uint32_t(1)); });
(void)({ const Value t208715 = S44_87731; ({ const Value t208716[] = {Value(function(w14459, "", 0, {P15_87732, K2_87734, S44_87731, cane2_87735, mat5_87733}, 2))}; invoke(t208715, NM(233), SITE(131631), t208716, uint32_t(1)); }); });
if (less(({ const Value t208717 = S44_87731; ({ const Value t208718[] = {Value(3.0)}; invoke(t208717, NM(61), SITE(131632), t208718, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t208719[] = {S44_87731, Value(0.0), ({ const Value t208720 = S44_87731; ({ const Value t208721[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t208720, NM(1137), SITE(131633), t208721, uint32_t(2)); }); })}; call(G.sunshade_7733, undefined, t208719, uint32_t(3)); });
}
(void)({ const Value t208722[] = {S44_87731, listed({Value((-2.7))})}; call(G.buyers2_3383, undefined, t208722, uint32_t(2)); });
return undefined;
}
// walk2 109578
Value w14562(const Call& c) { (void)c;     Value K2_88056 = c[0]; Value x_88057 = c[1]; Value z_88058 = c[2]; Value seed2_88059 = c[3]; Value dir_88060 = c[4]; Value u_88061 = c[5]; Value t209341 = c[6]; if (t209341.undef()) t209341 = Value(object()); Value o_88062 = t209341; 
return ({ const Value t209342 = K2_88056; ({ const Value t209343[] = {add(x_88057, Value((num(dir_88060) * num(u_88061)))), z_88058, ({ Obj* t209344 = object(4); copyInto(t209344, ({ const Value t209345 = K2_88056; ({ const Value t209346[] = {seed2_88059}; invoke(t209345, NM(578), SITE(131998), t209346, uint32_t(1)); }); })); t209344->put(NM(370), dir_88060); t209344->put(NM(784), Value((num(add(Value((num(get(K2_88056, NM(507), SITE(131999))) * 1.15)), seed2_88059)) * 4.6))); copyInto(t209344, o_88062); Value{t209344}; })}; invoke(t209342, NM(579), SITE(132000), t209343, uint32_t(3)); }); });
}
// function 112622
Value w14782(const Call& c) { (void)c;     Value x_89510 = c[0]; 
return listed({x_89510, Value(3.0)});
}
// function 113293
Value w14849(const Call& c) { (void)c;   const double x02_89973 = num(c.fn->held_()[0]);  Value __89995 = c[0]; Value e_89996 = c[1]; 
return Value((num(add(Value(std::ceil((x02_89973 / 45.0))), e_89996)) * 45.0));
}
// canefire 113409
Value w14857(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90073 = c[0]; Value i_90074 = c[1]; Value T6_90075 = c[2]; 
Value P15_90076 = ({ const Value t215374[] = {K2_90073, T6_90075}; call(G.P04_3508, undefined, t215374, uint32_t(2)); }); const Value t215375 = T6_90075; needObject(t215375); Value m3_90077 = get(t215375, NM(302), SITE(135517)); Value r4_90078 = get(t215375, NM(61), SITE(135518)); double on14_90079 = ({ Value t215377 = ({ const Value t215376[] = {K2_90073}; call(G.season2_3512, undefined, t215376, uint32_t(1)); }); (num(t215377) * (less(get(get(K2_90073, NM(504), SITE(135519)), NM(542), SITE(135520)), Value(0.2), 0) ? 1.0 : 0.0)); });
(void)({ const Value t215378 = P15_90076; ({ const Value t215379[] = {listed({listed({Value((-130.0)), Value(0.0)}), listed({Value((-120.0)), Value(1.8)}), listed({Value(120.0), Value(1.8)}), listed({Value(130.0), Value(0.0)})}), ({ const Value t215380 = T6_90075; ({ const Value t215381[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t215380, NM(484), SITE(135521), t215381, uint32_t(1)); }); }), Value(false)}; invoke(t215378, NM(487), SITE(135522), t215379, uint32_t(3)); }); });
if ((on14_90079 < 0.1)) {
return undefined;
}
double n3_90080 = 26.0;
{ double e_90082 = 0.0;
for (; (e_90082 < n3_90080); (e_90082 = (e_90082 + 1.0))) {
{
double x_90083 = ({ double t215384 = ((-100.0) + (e_90082 * 8.0)); (t215384 + ((num(({ const Value t215383[] = {Value((e_90082 + 80.0))}; call(r4_90078, undefined, t215383, uint32_t(1)); })) - 0.5) * 18.0)); }); double g_90084 = (0.5 + (1.5 * num(({ const Value t215385[] = {Value((e_90082 + 120.0))}; call(r4_90078, undefined, t215385, uint32_t(1)); })))); double lean6_90085 = (0.6 * std::sin(({ double t215386 = (num(get(K2_90073, NM(507), SITE(135523))) * 2.1); (t215386 + (e_90082 * 2.3)); }))); double h4_90086 = ((({ double t215391 = (3.0 + (4.0 * num(({ const Value t215387[] = {Value(e_90082)}; call(r4_90078, undefined, t215387, uint32_t(1)); })))); (t215391 + (2.4 * std::sin(({ double t215390 = ({ Value t215389 = get(K2_90073, NM(507), SITE(135524)); (num(t215389) * (2.4 + (1.6 * num(({ const Value t215388[] = {Value((e_90082 + 60.0))}; call(r4_90078, undefined, t215388, uint32_t(1)); }))))); }); (t215390 + (e_90082 * 1.7)); })))); }) * g_90084) * on14_90079);
(void)({ const Value t215392 = P15_90076; ({ const Value t215393[] = {listed({listed({Value((x_90083 - (3.4 * g_90084))), Value(1.0)}), listed({Value((x_90083 - (1.8 * g_90084))), Value(((h4_90086 * 0.45) + 1.0))}), listed({Value(((x_90083 + lean6_90085) - 0.8)), Value(((h4_90086 * 0.7) + 1.0))}), listed({Value((x_90083 + lean6_90085)), Value((h4_90086 + 1.0))}), listed({Value((x_90083 + (0.9 * g_90084))), Value(((h4_90086 * 0.55) + 1.0))}), listed({Value((x_90083 + (1.9 * g_90084))), Value(((h4_90086 * 0.72) + 1.0))}), listed({Value((x_90083 + (3.4 * g_90084))), Value(1.0)})}), ({ const Value t215394 = K2_90073; ({ const Value t215395[] = {listed({Value(255.0), Value((150.0 + (60.0 * num(({ const Value t215396[] = {Value((e_90082 + 40.0))}; call(r4_90078, undefined, t215396, uint32_t(1)); }))))), Value(60.0)}), Value(0.85)}; invoke(t215394, NM(479), SITE(135525), t215395, uint32_t(2)); }); }), Value(false)}; invoke(t215392, NM(487), SITE(135526), t215393, uint32_t(3)); }); });
}
} }
(void)({ const Value t215397[] = {K2_90073, ({ const Value t215398 = P15_90076; ({ const Value t215399[] = {Value(0.0)}; invoke(t215398, NM(481), SITE(135527), t215399, uint32_t(1)); }); }), ({ const Value t215400 = P15_90076; ({ const Value t215401[] = {Value(4.0)}; invoke(t215400, NM(485), SITE(135528), t215401, uint32_t(1)); }); }), Value((90.0 * num(m3_90077))), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(((0.2 + (0.5 * num(get(get(K2_90073, NM(207), SITE(135529)), NM(65), SITE(135530))))) * on14_90079))}; call(G.glow3_3199, undefined, t215397, uint32_t(6)); });
Value far8_90081 = ({ const Value t215404 = ({ const Value t215402[] = {Value(((-num(({ const Value t215403 = get(get(K2_90073, NM(504), SITE(135531)), NM(505), SITE(135532)); truthy(t215403) ? t215403 : Value(0.0); }))) * 22.0)), Value((-260.0)), Value(260.0)}; call(G.clamp4_264, undefined, t215402, uint32_t(3)); }); truthy(t215404) ? t215404 : Value(90.0); });
{ double e_90087 = 0.0;
for (; (e_90087 < 60.0); (e_90087 = (e_90087 + 1.0))) {
{
const Value t215408 = listOf(({ Value t215406 = get(K2_90073, NM(507), SITE(135533)); double t215407 = e_90087; f380(t215406, Value(0.012), Value(t215407), get(i_90074, NM(516), SITE(135534))); })); Value u_90088 = element(t215408, 0.0); Value f3_90089 = element(t215408, 1.0); double x_90090 = ({ double t215411 = ({ double t215410 = (num(({ const Value t215409[] = {Value(1.0)}; call(f3_90089, undefined, t215409, uint32_t(1)); })) - 0.5); (t215410 * (150.0 - (60.0 * num(u_90088)))); }); (t215411 + ((num(u_90088) * num(u_90088)) * num(far8_90081))); }); double y_90091 = (3.0 + (Jpow(num(u_90088), 0.85) * 230.0));
(void)({ Value t215423 = get(K2_90073, NM(186), SITE(135535)); Value t215424 = ({ const Value t215412 = P15_90076; ({ const Value t215413[] = {Value(x_90090)}; invoke(t215412, NM(481), SITE(135536), t215413, uint32_t(1)); }); }); Value t215425 = ({ const Value t215414 = P15_90076; ({ const Value t215415[] = {Value(y_90091)}; invoke(t215414, NM(485), SITE(135537), t215415, uint32_t(1)); }); }); double t215426 = (({ double t215417 = (14.0 + (6.0 * num(({ const Value t215416[] = {Value(2.0)}; call(f3_90089, undefined, t215416, uint32_t(1)); })))); (t215417 + (44.0 * num(u_90088))); }) * num(m3_90077)); Value t215427 = ({ const Value t215418 = K2_90073; ({ const Value t215419[] = {({ const Value t215420 = get(K2_90073, NM(207), SITE(135538)); ({ const Value t215421[] = {listed({Value(112.0), Value(102.0), Value(96.0)})}; invoke(t215420, NM(193), SITE(135539), t215421, uint32_t(1)); }); }), get(get(K2_90073, NM(207), SITE(135540)), NM(506), SITE(135541)), Value((0.25 + (0.55 * num(u_90088))))}; invoke(t215418, NM(480), SITE(135542), t215419, uint32_t(3)); }); }); double t215428 = ({ double t215422 = ((0.34 * on14_90079) * Jpow((1.0 - num(u_90088)), 1.2)); (t215422 * Jmin(1.0, (num(u_90088) * 14.0))); }); f417(t215423, t215424, t215425, t215426, t215427, Value(t215428), Value(e_90087)); });
}
} }
return undefined;
}
// function 114168
Value w14937(const Call& c) { Globals& G = *now_; (void)c;   const Value X_90580 = c.fn->held_()[0]; const Value w_90581 = c.fn->held_()[1];  Value q2_90582 = c[0]; 
return ({ const Value t216935 = ({ const bool t216932 = equal(get(q2_90582, NM(83), SITE(136361)), TX(587)); !t216932 ? Value(t216932) : ({ Value t216931 = G.ROOM9_3568; element(t216931, get(q2_90582, NM(603), SITE(136362))); }); }); !truthy(t216935) ? t216935 : Value(({ double t216934 = std::fabs((num(X_90580) - num(get(q2_90582, NM(103), SITE(136363))))); less(Value(t216934), add(({ Value t216933 = G.ROOM9_3568; element(t216933, get(q2_90582, NM(603), SITE(136364))); }), w_90581), 0); })); });
}
// at 114238
Value w14946(const Call& c) { (void)c;   const Value K2_90601 = c.fn->held_()[0]; const Value z_90604 = c.fn->held_()[1];  Value Q6_90612 = c[0]; 
return listed({({ const Value t216989 = K2_90601; ({ const Value t216990[] = {Q6_90612, z_90604}; invoke(t216989, NM(523), SITE(136405), t216990, uint32_t(2)); }); }), ({ const Value t216991 = K2_90601; ({ const Value t216992[] = {({ const Value t216993 = get(K2_90601, NM(104), SITE(136406)); ({ const Value t216994[] = {Q6_90612, z_90604}; invoke(t216993, NM(81), SITE(136407), t216994, uint32_t(2)); }); }), z_90604}; invoke(t216991, NM(524), SITE(136408), t216992, uint32_t(2)); }); })});
}
// function 114326
Value w14954(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_90628 = c.fn->held_()[0]; const Value i_90632 = c.fn->held_()[1];  Value n3_90637 = c[0]; 
return (equal(n3_90637, Value(2.0)) ? Value(((1.0 - ((1.1 * num(({ const Value t217064[] = {sd_90628, Value(2302.0), i_90632}; call(G.hash_268, undefined, t217064, uint32_t(3)); }))) * 0.5)) - 0.5)) : ({ const Value t217065[] = {sd_90628, add(Value(2300.0), n3_90637), i_90632}; call(G.hash_268, undefined, t217065, uint32_t(3)); }));
}
// species 115181
Value w15018(const Call& c) { (void)c;     Value r4_90768 = c[0]; 
return (less(r4_90768, Value(0.6), 0) ? listed({TX(2249), Value(6.0), Value(11.0)}) : (less(r4_90768, Value(0.8), 0) ? listed({TX(2242), Value(10.0), Value(15.0)}) : listed({TX(2243), Value(7.0), Value(11.0)})));
}
// function 115424
Value w15041(const Call& c) { (void)c;      
return Value(0.0);
}
// path 115808
Value w15077(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_90966 = c[0]; 
const Value t217569 = self; needObject(t217569); Value c2_90967 = get(t217569, NM(186), SITE(136832));
(void)({ const Value t217570 = c2_90967; invoke(t217570, NM(119), SITE(136833), nullptr, uint32_t(0)); });
for (Walk t217571(l_90966); t217571.next();) { Value p_90968 = t217571.now();
if (less(lengthOf(p_90968, SITE(136834)), Value(2.0), 1)) { (void)({ const Value t217572 = c2_90967; ({ const Value t217573[] = {element(p_90968, 0.0), element(p_90968, 1.0), element(p_90968, 2.0), element(p_90968, 3.0)}; invoke(t217572, NM(327), SITE(136835), t217573, uint32_t(4)); }); });
 } else { (void)({ const Value t217574 = c2_90967; ({ const Value t217575[] = {element(p_90968, 0.0), element(p_90968, 1.0)}; invoke(t217574, NM(276), SITE(136836), t217575, uint32_t(2)); }); });
 }
}
return undefined;
}
// r4 116214
Value f15119(double q2_91240, Value sd_91224, Box* i_91227) { Globals& G = *now_; 
return ({ const Value t218087[] = {sd_91224, Value((40.0 + q2_91240)), i_91227->v}; call(G.hash_268, undefined, t218087, uint32_t(3)); });
}
// swing 116720
Value w15185(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91560 = c[0]; 
(void)({ const Value t218823 = E2_91560; ({ const Value t218824[] = {TX(1787), Value(0.0), Value(0.0), Value(7.0), Value(4.6)}; invoke(t218823, NM(691), SITE(137393), t218824, uint32_t(5)); }); });
double L5_91561 = 3.5;
for (Walk t218825(listed({listed({Value(1.0), Value((-1.1)), Value(0.0)}), listed({Value(2.0), Value(1.1), Value(2.3)})})); t218825.next();) { const Value t218826 = listOf(t218825.now()); Value k_91562 = element(t218826, 0.0); Value x_91563 = element(t218826, 1.0); Value T6_91564 = element(t218826, 2.0);
{
double a2_91565 = (truthy(({ const bool t218830 = less(get(E2_91560, NM(1141), SITE(137395)), Value(0.3), 1); !t218830 ? Value(t218830) : get(E2_91560, NM(502), SITE(137396)); })) ? (0.55 * std::sin(({ double t218829 = ({ Value t218827 = add(get(E2_91560, NM(174), SITE(137394)), T6_91564); (num(t218827) * G.TAU48_3666); }); (t218829 / ({ double t218828 = G.TAU48_3666; (t218828 * std::sqrt((L5_91561 / G.G10_3667))); })); }))) : 0.0); Value sx_91566 = add(x_91563, Value((((equal(k_91562, Value(1.0)) ? 1.0 : 1.0) * std::sin(a2_91565)) * L5_91561))); double sy_91567 = (4.2 - (std::cos(a2_91565) * L5_91561));
(void)({ const Value t218831 = get(E2_91560, NM(892), SITE(137397)); ({ const Value t218832[] = {listed({listed({listed({x_91563, Value(4.2)}), listed({sx_91566, Value(sy_91567)})})}), ({ const Value t218833 = E2_91560; ({ const Value t218834[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t218833, NM(178), SITE(137398), t218834, uint32_t(1)); }); }), Value(1.0)}; invoke(t218831, NM(210), SITE(137399), t218832, uint32_t(3)); }); });
(void)({ const Value t218835 = get(E2_91560, NM(892), SITE(137400)); ({ const Value t218836[] = {Value((num(sx_91566) - 0.25)), Value((sy_91567 - 0.05)), Value(0.5), Value(0.06), ({ const Value t218837 = E2_91560; ({ const Value t218838[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t218837, NM(178), SITE(137401), t218838, uint32_t(1)); }); }), Value(false)}; invoke(t218835, NM(488), SITE(137402), t218836, uint32_t(6)); }); });
if (truthy(({ const bool t218839 = less(get(E2_91560, NM(1141), SITE(137403)), Value(0.3), 1); !t218839 ? Value(t218839) : get(E2_91560, NM(502), SITE(137404)); }))) {
(void)({ const Value t218840[] = {E2_91560, k_91562, Value((num(sx_91566) - 0.1)), made(SHAPE(2152), {TX(1324), Value(1.0), Value((sy_91567 - 0.3))})}; call(G.kid2_3694, undefined, t218840, uint32_t(4)); });
}
}
}
return undefined;
}
// tone 119255
Value w15304(const Call& c) { Globals& G = *now_; (void)c;     Value p_91913 = c[0]; 
return (less(p_91913, Value(0.5), 0) ? listed({({ const Value t219520[] = {element(G.RED16_3777, 0.0), element(G.AMBER_3652, 0.0), Value((num(p_91913) * 2.0))}; call(G.mix3_265, undefined, t219520, uint32_t(3)); }), ({ const Value t219521[] = {element(G.RED16_3777, 1.0), element(G.AMBER_3652, 1.0), Value((num(p_91913) * 2.0))}; call(G.mix3_265, undefined, t219521, uint32_t(3)); }), ({ const Value t219522[] = {element(G.RED16_3777, 2.0), element(G.AMBER_3652, 2.0), Value((num(p_91913) * 2.0))}; call(G.mix3_265, undefined, t219522, uint32_t(3)); })}) : listed({({ const Value t219523[] = {element(G.AMBER_3652, 0.0), Value(255.0), Value(((num(p_91913) * 2.0) - 1.0))}; call(G.mix3_265, undefined, t219523, uint32_t(3)); }), ({ const Value t219524[] = {element(G.AMBER_3652, 1.0), Value(240.0), Value(((num(p_91913) * 2.0) - 1.0))}; call(G.mix3_265, undefined, t219524, uint32_t(3)); }), ({ const Value t219525[] = {element(G.AMBER_3652, 2.0), Value(214.0), Value(((num(p_91913) * 2.0) - 1.0))}; call(G.mix3_265, undefined, t219525, uint32_t(3)); })}));
}
// port 119336
Value w15316(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91959 = c[0]; Value w_91960 = c[1]; Value h4_91961 = c[2]; Value sd_91962 = c[3]; 
Value col_91963 = G.HULL2_3788;
(void)({ const Value t219638 = B14_91959; ({ const Value t219639[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), G.DADO_3789, Value(0.3)}; invoke(t219638, NM(488), SITE(137978), t219639, uint32_t(6)); }); });
for (Walk t219640(listed({listed({Value((-6.0)), Value(1.2), Value(0.9), Value((G.H4_3773 - 1.2))}), listed({Value((-0.5)), Value(1.2), Value(1.0), Value((G.H4_3773 - 1.2))}), listed({Value(5.1), Value(1.2), Value(0.9), Value((G.H4_3773 - 1.2))}), listed({Value((-5.1)), Value(1.2), Value(4.6), Value(0.55)}), listed({Value(0.5), Value(1.2), Value(4.6), Value(0.55)}), listed({Value((-5.1)), Value(4.75), Value(4.6), Value((G.H4_3773 - 4.75))}), listed({Value(0.5), Value(4.75), Value(4.6), Value((G.H4_3773 - 4.75))})})); t219640.next();) { const Value t219641 = listOf(t219640.now()); Value x_91964 = element(t219641, 0.0); Value y_91965 = element(t219641, 1.0); Value W9_91966 = element(t219641, 2.0); Value h__91967 = element(t219641, 3.0);
(void)({ const Value t219642 = B14_91959; ({ const Value t219643[] = {x_91964, y_91965, W9_91966, h__91967, col_91963, Value(0.0)}; invoke(t219642, NM(488), SITE(137979), t219643, uint32_t(6)); }); });
}
for (Walk t219644(listed({Value((-5.1)), Value(0.5)})); t219644.next();) { Value x_91968 = t219644.now();
{
for (Walk t219645(listed({listed({x_91968, Value(1.75), Value(1.0), Value(1.0)}), listed({add(x_91968, Value(4.6)), Value(1.75), Value((-1.0)), Value(1.0)}), listed({x_91968, Value(4.75), Value(1.0), Value((-1.0))}), listed({add(x_91968, Value(4.6)), Value(4.75), Value((-1.0)), Value((-1.0))})})); t219645.next();) { const Value t219646 = listOf(t219645.now()); Value px3_91969 = element(t219646, 0.0); Value py2_91970 = element(t219646, 1.0); Value sx_91971 = element(t219646, 2.0); Value sy_91972 = element(t219646, 3.0);
(void)({ const Value t219647 = B14_91959; ({ const Value t219648[] = {listed({listed({px3_91969, py2_91970}), listed({add(px3_91969, Value((num(sx_91971) * 0.7))), py2_91970}), listed({px3_91969, py2_91970, px3_91969, add(py2_91970, Value((num(sy_91972) * 0.7)))})}), col_91963, Value(0.0)}; invoke(t219647, NM(487), SITE(137980), t219648, uint32_t(3)); }); });
}
(void)({ const Value t219649 = B14_91959; ({ const Value t219650[] = {listed({listed({add(x_91968, Value(0.7)), Value(1.75)}), listed({add(x_91968, Value(3.9)), Value(1.75)}), listed({add(x_91968, Value(4.6)), Value(1.75), add(x_91968, Value(4.6)), Value(2.45)}), listed({add(x_91968, Value(4.6)), Value(4.05)}), listed({add(x_91968, Value(4.6)), Value(4.75), add(x_91968, Value(3.9)), Value(4.75)}), listed({add(x_91968, Value(0.7)), Value(4.75)}), listed({x_91968, Value(4.75), x_91968, Value(4.05)}), listed({x_91968, Value(2.45)}), listed({x_91968, Value(1.75), add(x_91968, Value(0.7)), Value(1.75)})}), TX(13628), Value(0.75)}; invoke(t219649, NM(487), SITE(137981), t219650, uint32_t(3)); }); });
(void)({ const Value t219651 = B14_91959; ({ const Value t219652[] = {listed({listed({add(x_91968, Value(0.5)), Value(2.2)}), listed({add(x_91968, Value(2.1)), Value(4.5)})}), G.WHITE21_3775, Value(0.1), Value(0.16)}; invoke(t219651, NM(49), SITE(137982), t219652, uint32_t(4)); }); });
(void)({ const Value t219653 = B14_91959; ({ const Value t219654[] = {listed({listed({add(x_91968, Value(1.0)), Value(2.1)}), listed({add(x_91968, Value(2.7)), Value(4.6)})}), G.WHITE21_3775, Value(0.22), Value(0.1)}; invoke(t219653, NM(49), SITE(137983), t219654, uint32_t(4)); }); });
{ double e_91973 = 0.0;
for (; (e_91973 < 9.0); (e_91973 = (e_91973 + 1.0))) {
{
(void)({ const Value t219656 = B14_91959; ({ const Value t219657[] = {({ Value t219658 = add(x_91968, Value(0.25)); add(t219658, Value((e_91973 * 0.51))); }), Value(1.52), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t219656, NM(349), SITE(137984), t219657, uint32_t(4)); }); });
(void)({ const Value t219659 = B14_91959; ({ const Value t219660[] = {({ Value t219661 = add(x_91968, Value(0.25)); add(t219661, Value((e_91973 * 0.51))); }), Value(4.98), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t219659, NM(349), SITE(137985), t219660, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t219662[] = {B14_91959, Value(5.65), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.22)}; call(G.pipe2_3790, undefined, t219662, uint32_t(4)); });
(void)({ const Value t219663[] = {B14_91959, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3786, undefined, t219663, uint32_t(2)); });
(void)({ sd_91962; undefined; });
return undefined;
}
// F 119895
Value w15338(const Call& c) { (void)c;     Value h4_92072 = c[0]; Value t219923 = c[1]; if (t219923.undef()) t219923 = Value(700.0); Value w2_92073 = t219923; 
return glue({w2_92073, TX(67), h4_92072, TX(5375)});
}
// campers 125734
Value w15722(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94301 = c[0]; Value i_94302 = c[1]; Value T6_94303 = c[2]; 
Value P15_94304 = ({ const Value t225113[] = {K2_94301, T6_94303}; call(G.at10_4036, undefined, t225113, uint32_t(2)); }); Value f3_94305 = ({ const Value t225114[] = {K2_94301}; call(G.near6_3195, undefined, t225114, uint32_t(1)); }); Value s2_94306 = get(i_94302, NM(516), SITE(140898)); const Value t225115 = K2_94301; needObject(t225115); Value L5_94307 = get(t225115, NM(207), SITE(140899));
{ double e_94308 = 0.0;
for (; (e_94308 < 4.0); (e_94308 = (e_94308 + 1.0))) {
{
double a2_94309 = ({ double t225119 = ((-14.0) + (e_94308 * 8.0)); (t225119 + (2.0 * num(({ const Value t225117 = T6_94303; ({ const Value t225118[] = {Value(e_94308)}; invoke(t225117, NM(61), SITE(140900), t225118, uint32_t(1)); }); })))); }); Value q2_94310 = ({ Value t225121 = listed({listed({Value(214.0), Value(178.0), Value(110.0)}), listed({Value(120.0), Value(142.0), Value(110.0)}), listed({Value(206.0), Value(96.0), Value(60.0)}), listed({Value(110.0), Value(140.0), Value(170.0)})}); element(t225121, ({ const Value t225120[] = {add(Value(e_94308), s2_94306), Value(4.0)}; call(G.mod2_3982, undefined, t225120, uint32_t(2)); })); });
(void)({ const Value t225122 = P15_94304; ({ const Value t225123[] = {listed({listed({Value((a2_94309 - 2.3)), Value(0.0)}), listed({Value(a2_94309), Value(2.3)}), listed({Value((a2_94309 + 2.6)), Value(0.0)})}), ({ const Value t225124 = K2_94301; ({ const Value t225125[] = {({ const Value t225126 = K2_94301; ({ const Value t225127[] = {({ const Value t225128 = K2_94301; ({ const Value t225129[] = {({ const Value t225130 = L5_94307; ({ const Value t225131[] = {q2_94310}; invoke(t225130, NM(193), SITE(140901), t225131, uint32_t(1)); }); }), get(L5_94307, NM(104), SITE(140902)), Value(0.14)}; invoke(t225128, NM(480), SITE(140903), t225129, uint32_t(3)); }); }), listed({Value(255.0), Value(200.0), Value(120.0)}), Value((0.55 * num(({ const Value t225132[] = {K2_94301}; call(G.eve3_3928, undefined, t225132, uint32_t(1)); }))))}; invoke(t225126, NM(480), SITE(140904), t225127, uint32_t(3)); }); })}; invoke(t225124, NM(479), SITE(140905), t225125, uint32_t(1)); }); })}; invoke(t225122, NM(487), SITE(140906), t225123, uint32_t(2)); }); });
(void)({ const Value t225133 = P15_94304; ({ const Value t225134[] = {listed({listed({Value((a2_94309 - 0.7)), Value(0.0)}), listed({Value(a2_94309), Value(1.5)}), listed({Value((a2_94309 + 0.6)), Value(0.0)})}), ({ const Value t225135[] = {({ const Value t225136 = K2_94301; ({ const Value t225137[] = {q2_94310, G.BLACK21_3911, Value(0.3)}; invoke(t225136, NM(480), SITE(140907), t225137, uint32_t(3)); }); })}; call(f3_94305, undefined, t225135, uint32_t(1)); }), Value(false)}; invoke(t225133, NM(487), SITE(140908), t225134, uint32_t(3)); }); });
if (less(({ const Value t225138[] = {K2_94301}; call(G.eve3_3928, undefined, t225138, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t225139[] = {K2_94301, ({ const Value t225140 = P15_94304; ({ const Value t225141[] = {Value(a2_94309)}; invoke(t225140, NM(481), SITE(140909), t225141, uint32_t(1)); }); }), ({ const Value t225142 = P15_94304; ({ const Value t225143[] = {Value(1.0)}; invoke(t225142, NM(485), SITE(140910), t225143, uint32_t(1)); }); }), Value((3.0 * num(get(P15_94304, NM(302), SITE(140911))))), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.35 * num(({ const Value t225144[] = {K2_94301}; call(G.eve3_3928, undefined, t225144, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t225139, uint32_t(6)); });
}
}
} }
(void)({ const Value t225145[] = {K2_94301, P15_94304, Value(1.4), s2_94306}; call(G.fire3_4061, undefined, t225145, uint32_t(4)); });
(void)({ const Value t225146[] = {K2_94301, add(get(i_94302, NM(103), SITE(140912)), Value(1.6)), Value((num(get(i_94302, NM(522), SITE(140913))) - 0.5)), Value(3.0), s2_94306, Value(5.0), made(SHAPE(1576), {TX(1324), TX(1388)})}; call(G.crowd3_4038, undefined, t225146, uint32_t(7)); });
(void)({ const Value t225147[] = {K2_94301, P15_94304, listed({listed({Value((-19.0)), Value(9.0), TX(2441)}), listed({Value(18.0), Value(8.0), TX(2479)}), listed({Value(22.0), Value(10.0), TX(2441)})}), s2_94306}; call(G.trees_4041, undefined, t225147, uint32_t(4)); });
(void)({ const Value t225148[] = {K2_94301, add(get(i_94302, NM(103), SITE(140914)), Value(12.0)), get(i_94302, NM(522), SITE(140915)), TX(2440), Value((-1.0)), s2_94306}; call(G.park3_4039, undefined, t225148, uint32_t(6)); });
return undefined;
}
// posts 126226
Value w15768(const Call& c) { (void)c;     Value K2_94647 = c[0]; Value a2_94648 = c[1]; Value b_94649 = c[2]; Value z_94650 = c[3]; Value S44_94651 = c[4]; Value h0_94652 = c[5]; Value h1_94653 = c[6]; Value col_94654 = c[7]; Value w_94655 = c[8]; 
const Value t226136 = K2_94647; needObject(t226136); Value c2_94656 = get(t226136, NM(186), SITE(141433)); Value PX_94657 = get(t226136, NM(523), SITE(141434)); Value PY_94658 = get(t226136, NM(524), SITE(141435)); Value world_94659 = get(t226136, NM(515), SITE(141436));
(void)({ const Value t226137 = c2_94656; invoke(t226137, NM(119), SITE(141437), nullptr, uint32_t(0)); });
{ Value X_94660 = Value((std::ceil((num(a2_94648) / num(S44_94651))) * num(S44_94651)));
for (; less(X_94660, b_94649, 2); (void)(X_94660 = add(X_94660, S44_94651))) {
{
Value x_94661 = ({ const Value t226139[] = {X_94660, z_94650}; call(PX_94657, undefined, t226139, uint32_t(2)); });
(void)({ const Value t226140 = c2_94656; ({ const Value t226141[] = {x_94661, ({ const Value t226142[] = {add(({ const Value t226143 = world_94659; ({ const Value t226144[] = {X_94660}; invoke(t226143, NM(42), SITE(141438), t226144, uint32_t(1)); }); }), h0_94652), z_94650}; call(PY_94658, undefined, t226142, uint32_t(2)); })}; invoke(t226140, NM(326), SITE(141439), t226141, uint32_t(2)); }); });
(void)({ const Value t226145 = c2_94656; ({ const Value t226146[] = {x_94661, ({ const Value t226147[] = {add(({ const Value t226148 = world_94659; ({ const Value t226149[] = {X_94660}; invoke(t226148, NM(42), SITE(141440), t226149, uint32_t(1)); }); }), h1_94653), z_94650}; call(PY_94658, undefined, t226147, uint32_t(2)); })}; invoke(t226145, NM(276), SITE(141441), t226146, uint32_t(2)); }); });
}
} }
(void)({ const Value t226150 = col_94654; set(c2_94656, NM(289), t226150, SITE(141442)); t226150; });
(void)({ const Value t226151 = w_94655; set(c2_94656, NM(290), t226151, SITE(141443)); t226151; });
(void)({ const Value t226152 = c2_94656; invoke(t226152, NM(291), SITE(141444), nullptr, uint32_t(0)); });
return undefined;
}
// mirror 126553
Value w15797(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94775 = c[0]; Value q2_94776 = c[1]; Value T6_94777 = c[2]; 
Value P15_94778 = ({ const Value t226422[] = {K2_94775, T6_94777}; call(G.at11_4075, undefined, t226422, uint32_t(2)); }); Value f3_94779 = ({ const Value t226423[] = {K2_94775}; call(G.near6_3195, undefined, t226423, uint32_t(1)); }); Value o_94780 = listed({Value(236.0), Value(128.0), Value(44.0)}); double two11_94781 = (less(({ const Value t226424 = T6_94777; ({ const Value t226425[] = {Value(1.0)}; invoke(t226424, NM(61), SITE(141581), t226425, uint32_t(1)); }); }), Value(0.4), 0) ? 2.0 : 1.0);
(void)({ const Value t226426 = P15_94778; ({ const Value t226427[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), ({ const Value t226428[] = {o_94780}; call(f3_94779, undefined, t226428, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(P15_94778, NM(302), SITE(141582))))))}; invoke(t226426, NM(210), SITE(141583), t226427, uint32_t(3)); }); });
{ double e_94782 = 0.0;
for (; (e_94782 < two11_94781); (e_94782 = (e_94782 + 1.0))) {
{
double a2_94783 = ((two11_94781 == 1.0) ? 0.0 : (truthy(e_94782) ? 0.42 : (-0.42)));
(void)({ const Value t226430 = P15_94778; ({ const Value t226431[] = {Value(a2_94783), Value(2.9), Value(0.42), ({ const Value t226432[] = {o_94780}; call(f3_94779, undefined, t226432, uint32_t(1)); })}; invoke(t226430, NM(349), SITE(141584), t226431, uint32_t(4)); }); });
(void)({ const Value t226433 = P15_94778; ({ const Value t226434[] = {Value(a2_94783), Value(2.9), Value(0.35), ({ const Value t226435 = K2_94775; ({ const Value t226436[] = {({ const Value t226437 = K2_94775; ({ const Value t226438[] = {get(get(K2_94775, NM(207), SITE(141585)), NM(506), SITE(141586)), ({ const Value t226439 = get(K2_94775, NM(207), SITE(141587)); ({ const Value t226440[] = {listed({Value(150.0), Value(170.0), Value(180.0)})}; invoke(t226439, NM(193), SITE(141588), t226440, uint32_t(1)); }); }), Value(0.4)}; invoke(t226437, NM(480), SITE(141589), t226438, uint32_t(3)); }); })}; invoke(t226435, NM(479), SITE(141590), t226436, uint32_t(1)); }); }), Value(false)}; invoke(t226433, NM(349), SITE(141591), t226434, uint32_t(5)); }); });
(void)({ const Value t226441 = P15_94778; ({ const Value t226442[] = {listed({listed({Value((a2_94783 - 0.33)), Value(2.8)}), listed({Value((a2_94783 + 0.33)), Value(2.86)}), listed({Value((a2_94783 + 0.2)), Value(2.62)}), listed({Value((a2_94783 - 0.2)), Value(2.6)})}), ({ const Value t226443 = K2_94775; ({ const Value t226444[] = {({ const Value t226445 = K2_94775; ({ const Value t226446[] = {get(get(K2_94775, NM(207), SITE(141592)), NM(104), SITE(141593)), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.3)}; invoke(t226445, NM(480), SITE(141594), t226446, uint32_t(3)); }); })}; invoke(t226443, NM(479), SITE(141595), t226444, uint32_t(1)); }); }), Value(false)}; invoke(t226441, NM(487), SITE(141596), t226442, uint32_t(3)); }); });
}
} }
(void)({ const Value t226447 = P15_94778; ({ const Value t226448[] = {Value((-0.3)), Value(2.12), Value(0.6), Value(0.18), ({ const Value t226449[] = {listed({Value(240.0), Value(200.0), Value(60.0)})}; call(f3_94779, undefined, t226449, uint32_t(1)); })}; invoke(t226447, NM(488), SITE(141597), t226448, uint32_t(5)); }); });
return undefined;
}
// catsharbour 127229
Value w15870(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95286 = c[0]; Value q2_95287 = c[1]; Value T6_95288 = c[2]; 
(void)({ const Value t227985 = G.littles12_4095; ({ const Value t227986[] = {K2_95286, q2_95287, T6_95288}; invoke(t227985, NM(3387), SITE(142524), t227986, uint32_t(3)); }); });
Value P15_95289 = ({ const Value t227987[] = {K2_95286, T6_95288}; call(G.at11_4075, undefined, t227987, uint32_t(2)); }); Value f3_95290 = ({ const Value t227988[] = {K2_95286}; call(G.near6_3195, undefined, t227988, uint32_t(1)); });
(void)({ const Value t227989 = P15_95289; ({ const Value t227990[] = {Value(1.6), Value(0.0), Value(0.9), Value(0.3), ({ const Value t227991[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(f3_95290, undefined, t227991, uint32_t(1)); })}; invoke(t227989, NM(488), SITE(142525), t227990, uint32_t(5)); }); });
(void)({ const Value t227992 = P15_95289; ({ const Value t227993[] = {listed({listed({listed({Value(1.8), Value(0.36)}), listed({Value(2.3), Value(0.4)})})}), ({ const Value t227994[] = {listed({Value(180.0), Value(192.0), Value(200.0)})}; call(f3_95290, undefined, t227994, uint32_t(1)); }), Value(1.6)}; invoke(t227992, NM(210), SITE(142526), t227993, uint32_t(3)); }); });
{ double e_95291 = 0.0;
for (; (e_95291 < 2.0); (e_95291 = (e_95291 + 1.0))) {
(void)({ const Value t227996 = K2_95286; ({ const Value t227997[] = {TX(1723), ({ Value t227998 = add(get(q2_95287, NM(103), SITE(142527)), Value(2.9)); add(t227998, Value((e_95291 * 0.6))); }), get(q2_95287, NM(522), SITE(142528)), made(SHAPE(1933), {Value((-1.0)), ({ Value t227999 = listed({TX(654), TX(13735)}); element(t227999, e_95291); })})}; invoke(t227996, NM(1161), SITE(142529), t227997, uint32_t(4)); }); });
} }
return undefined;
}
// softly2 127961
Value w15953(const Call& c) { (void)c;     Value z_95699 = c[0]; Value f3_95700 = c[1]; 
if (less(z_95699, Value(100.0), 0)) {
return ({ const Value t228864[] = {Value(0.0)}; call(f3_95700, undefined, t228864, uint32_t(1)); });
}
double r4_95701 = Jmin((num(z_95699) * 0.42), 520.0);
return Value((num(({ Value t228875 = ({ Value t228873 = ({ Value t228871 = ({ Value t228869 = ({ Value t228867 = ({ const Value t228865[] = {Value((-r4_95701))}; call(f3_95700, undefined, t228865, uint32_t(1)); }); add(t228867, ({ const Value t228866[] = {Value(((-r4_95701) * 0.6))}; call(f3_95700, undefined, t228866, uint32_t(1)); })); }); add(t228869, ({ const Value t228868[] = {Value(((-r4_95701) * 0.2))}; call(f3_95700, undefined, t228868, uint32_t(1)); })); }); add(t228871, ({ const Value t228870[] = {Value((r4_95701 * 0.2))}; call(f3_95700, undefined, t228870, uint32_t(1)); })); }); add(t228873, ({ const Value t228872[] = {Value((r4_95701 * 0.6))}; call(f3_95700, undefined, t228872, uint32_t(1)); })); }); add(t228875, ({ const Value t228874[] = {Value(r4_95701)}; call(f3_95700, undefined, t228874, uint32_t(1)); })); })) / 6.0));
}
// function 127967
Value w15955(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_95706 = c.fn->held_()[0]; const Value X_95702 = c.fn->held_()[1];  Value q2_95713 = c[0]; 
return ({ const Value t228884[] = {({ const Value t228885[] = {sd_95706, Value(610.0), Value((num(add(X_95702, q2_95713)) / 1300.0))}; call(G.noise_269, undefined, t228885, uint32_t(3)); }), Value((-0.3)), Value(0.02)}; call(G.ease_267, undefined, t228884, uint32_t(3)); });
}
// breathe 129002
Value w16019(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95957 = c[0]; 
(void)({ const Value t229430 = self; ({ const Value t229431[] = {s2_95957, Value(function(w16020, "", 1, {self}, 2))}; invoke(t229430, NM(1937), SITE(143318), t229431, uint32_t(2)); }); });
return undefined;
}
// at 130712
Value w16120(const Call& c) { (void)c;   const Value p_96333 = c.fn->held_()[0]; const Value v_96336 = c.fn->held_()[1]; const Value h4_96335 = c.fn->held_()[2]; const Value out10_96329 = c.fn->held_()[3];  Value a2_96337 = c[0]; Value y_96338 = c[1]; 
return listed({({ Value t230008 = ({ Value t230007 = get(p_96333, NM(7), SITE(143821)); add(t230007, element(v_96336, 0.0)); }); add(t230008, Value((num(get(p_96333, NM(126), SITE(143822))) * num(a2_96337)))); }), Value(({ Value t230009 = add(h4_96335, y_96338); (num(t230009) - num(get(out10_96329, NM(8), SITE(143823)))); })), Value(({ Value t230011 = ({ Value t230010 = get(p_96333, NM(522), SITE(143824)); add(t230010, element(v_96336, 1.0)); }); (num(t230011) - (num(get(p_96333, NM(186), SITE(143825))) * num(a2_96337))); }))});
}
// function 131795
Value w16204(const Call& c) { (void)c;   const Value g_96872 = c.fn->held_()[0];  Value i_96881 = c[0]; 
return Value(({ Value t230801 = get(i_96881, NM(103), SITE(144216)); !equal(t230801, get(g_96872, NM(103), SITE(144217))); }));
}
// up6 135531
double f16448(Value s2_98401, Value o_98402, Value sc_98390, Value out10_98393) { 
Value p_98403 = ({ const Value t234082 = sc_98390; ({ const Value t234083[] = {s2_98401, out10_98393}; invoke(t234082, NM(178), SITE(145947), t234083, uint32_t(2)); }); });
return (less(o_98402, add(get(p_98403, NM(774), SITE(145950)), Value(0.05)), 1) ? ({ Value t234086 = ({ const Value t234084 = sc_98390; ({ const Value t234085[] = {p_98403, Value(1.0), o_98402, s2_98401}; invoke(t234084, NM(775), SITE(145948), t234085, uint32_t(4)); }); }); (num(t234086) - num(get(p_98403, NM(552), SITE(145949)))); }) : 0.0);
}
Value w16448(const Call& c) { (void)c; const Value sc_98390 = c.fn->held_()[0]; const Value out10_98393 = c.fn->held_()[1]; return Value(f16448(c[0], c[1], sc_98390, out10_98393)); }
// rise 136254
Value w16519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_98718 = c[0]; Value p_98719 = c[1]; Value d_98720 = c[2]; Value h4_98721 = c[3]; 
Value t_98722 = get(M7_98718, NM(174), SITE(146423));
if ((!truthy(t_98722) || less(d_98720, Value(10.0), 0))) {
return h4_98721;
}
double e_98723 = ({ double t234721 = ({ Value t234719 = get(t_98722, NM(103), SITE(146424)); (num(t234719) - num(get(p_98719, NM(103), SITE(146425)))); }); Jmax(t234721, ({ Value t234720 = get(p_98719, NM(103), SITE(146426)); (num(t234720) - num(get(t_98722, NM(101), SITE(146427)))); })); }); double R6_98724 = (26.0 + (30.0 * num(({ const Value t234722[] = {d_98720, Value(17.0), Value(90.0)}; call(G.ease_267, undefined, t234722, uint32_t(3)); }))));
if (((e_98723 < 0.0) || (e_98723 >= R6_98724))) {
return h4_98721;
}
double T6_98725 = Jmax(num(h4_98721), num(({ Value t234724 = get(p_98719, NM(552), SITE(146428)); add(t234724, Value((10.3 * (1.0 - num(({ const Value t234723[] = {d_98720, Value(40.0), Value(460.0)}; call(G.ease_267, undefined, t234723, uint32_t(3)); })))))); })));
return add(h4_98721, Value(({ double t234726 = (T6_98725 - num(h4_98721)); (t234726 * (1.0 - num(({ const Value t234725[] = {Value(e_98723), Value(0.0), Value(R6_98724)}; call(G.ease_267, undefined, t234725, uint32_t(3)); })))); })));
}
// function 136574
Value w16592(const Call& c) { (void)c;   const Value hits2_99125 = c.fn->held_()[0];  Value what_99126 = c[0]; Value e_99127 = c[1]; 
if ((!equal(what_99126, TX(2298)) && !equal(what_99126, TX(597)))) {
(void)({ const Value t235348 = hits2_99125; ({ const Value t235349[] = {listed({what_99126, e_99127})}; invoke(t235348, NM(2), SITE(146735), t235349, uint32_t(1)); }); });
}
return undefined;
}
// function 136684
Value w16616(const Call& c) { (void)c;     Value q3_99284 = c[0]; 
return listed({Value((num(get(q3_99284, NM(60), SITE(146856))) - 0.3)), get(q3_99284, NM(60), SITE(146857)), get(q3_99284, NM(129), SITE(146858)), add(get(q3_99284, NM(129), SITE(146859)), Value(0.3))});
}
// function 137347
Value w16773(const Call& c) { (void)c;     Value h4_100024 = c[0]; 
return add(get(h4_100024, NM(770), SITE(147734)), Value(1.2));
}
// span5 137391
Value w16779(const Call& c) { Globals& G = *now_; (void)c;     Value p_100070 = c[0]; Value y_100071 = c[1]; 
double a2_100072 = 1000000000.0; double b_100073 = (-1000000000.0);
{ double i_100074 = 0.0; double j_100075 = (num(lengthOf(p_100070, SITE(147747))) - 1.0);
for (; ({ double t236615 = i_100074; less(Value(t236615), lengthOf(p_100070, SITE(147748)), 0); }); (void)(j_100075 = ({ const double t236613 = i_100074; i_100074 = (t236613 + 1.0); t236613; }))) {
{
const Value t236616 = listOf(element(p_100070, j_100075)); Value x02_100076 = element(t236616, 0.0); Value y02_100077 = element(t236616, 1.0); const Value t236617 = listOf(element(p_100070, i_100074)); Value x12_100078 = element(t236617, 0.0); Value y12_100079 = element(t236617, 1.0);
if (equal(y02_100077, y12_100079)) {
{
if (less(({ const Value t236618[] = {Value((num(y02_100077) - num(y_100071)))}; call(G.abs10_4509, undefined, t236618, uint32_t(1)); }), Value(0.01), 0)) {
{
(void)(a2_100072 = Jmin(Jmin(a2_100072, num(x02_100076)), num(x12_100078)));
(void)(b_100073 = Jmax(Jmax(b_100073, num(x02_100076)), num(x12_100078)));
}
}
continue;
}
}
double t_100080 = ({ double t236619 = (num(y_100071) - num(y02_100077)); (t236619 / (num(y12_100079) - num(y02_100077))); });
if (((t_100080 < 0.0) || (t_100080 > 1.0))) {
continue;
}
Value x_100081 = add(x02_100076, Value(((num(x12_100078) - num(x02_100076)) * t_100080)));
(void)(a2_100072 = Jmin(a2_100072, num(x_100081)));
(void)(b_100073 = Jmax(b_100073, num(x_100081)));
}
} }
return (({ double t236620 = a2_100072; (t236620 > b_100073); }) ? null : listed({Value(a2_100072), Value(b_100073)}));
}
// function 138471
Value w16817(const Call& c) { (void)c;     Value v_100215 = c[0]; 
return Value(Jround((num(v_100215) * 6.0)));
}
// at19 141654
Value w17002(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  Box* A3_100933 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value side8_100923 = c.fn->held_()[1]; Box* B14_100934 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double n3_100935 = num(c.fn->held_()[3]); const Value u_100937 = c.fn->held_()[4];  Value j2_100951 = c[0]; 
(void)({ const Value t238553 = self; ({ const Value t238554[] = {A3_100933->v, side8_100923, j2_100951}; invoke(t238553, NM(3491), SITE(149192), t238554, uint32_t(3)); }); });
(void)({ const Value t238555 = self; ({ const Value t238556[] = {B14_100934->v, side8_100923, j2_100951}; invoke(t238555, NM(3491), SITE(149193), t238556, uint32_t(3)); }); });
return ({ const Value t238557[] = {element(element(get(A3_100933->v, NM(61), SITE(149194)), n3_100935), j2_100951), element(element(get(B14_100934->v, NM(61), SITE(149195)), n3_100935), j2_100951), u_100937}; call(G.mix3_265, undefined, t238557, uint32_t(3)); });
}
// function 142127
Value w17086(const Call& c) { (void)c;   const Value X2_101391 = c.fn->held_()[0]; const Value r4_101392 = c.fn->held_()[1];  Value q2_101394 = c[0]; 
return Value((less(X2_101391, Value(((num(get(q2_101394, NM(103), SITE(150057))) - num(r4_101392)) - 10.0)), 1) && less(X2_101391, add(add(get(q2_101394, NM(101), SITE(150058)), r4_101392), Value(10.0)), 0)));
}
// up6 142482
Value f17159(Value X_101726, Box* gb_101715, Value g_101713, Box* ga_101714) { 
return (((({ Value t240218 = gb_101715->v; less(t240218, get(g_101713, NM(129), SITE(150634)), 1); }) && less(X_101726, Value((num(get(g_101713, NM(129), SITE(150635))) - 12.0)), 1)) || (({ Value t240219 = ga_101714->v; less(t240219, get(g_101713, NM(60), SITE(150636)), 0); }) && less(X_101726, add(get(g_101713, NM(60), SITE(150637)), Value(12.0)), 0))) ? Value(1.0) : ({ const Value t240216 = g_101713; ({ const Value t240217[] = {X_101726}; invoke(t240216, NM(145), SITE(150633), t240217, uint32_t(1)); }); }));
}
// pt 143361
Value f17278(Value v_102622, double y_102623, Value P15_102618, Value O2_102619, Value i_102560, Value out10_102561) { Globals& G = *now_; 
Value o3_102624 = ({ const Value t241898[] = {P15_102618, add(O2_102619, Value((num(get(i_102560, NM(271), SITE(152461))) * num(v_102622))))}; call(G.lay3_4171, undefined, t241898, uint32_t(2)); });
return listed({({ Value t241899 = get(P15_102618, NM(7), SITE(152462)); add(t241899, element(o3_102624, 0.0)); }), Value((({ Value t241900 = get(P15_102618, NM(552), SITE(152463)); (num(t241900) - num(get(out10_102561, NM(8), SITE(152464)))); }) + y_102623)), ({ Value t241901 = get(P15_102618, NM(522), SITE(152465)); add(t241901, element(o3_102624, 1.0)); })});
}
// function 144052
Value w17350(const Call& c) { (void)c;     Value __102963 = c[0]; Value i_102964 = c[1]; 
return Value(!truthy(double(i32(num(i_102964)) & i32(1.0))));
}
// HAND3 145669
Value w17439(const Call& c) { (void)c;     Value land3_103305 = c[0]; 
return (truthy(({ const Value t243457 = regex(TX(13934), ""); ({ const Value t243458[] = {land3_103305}; invoke(t243457, NM(72), SITE(153812), t243458, uint32_t(1)); }); })) ? TX(9) : ({ 0.0; undefined; }));
}
// able 146271
Value w17507(const Call& c) { Globals& G = *now_; (void)c;      
return G.able_5122;
}
// on14 147206
Value w17607(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value s2_104143 = c.fn->held_()[0]; const Value st6_104142 = c.fn->held_()[1]; const Value len3_104148 = c.fn->held_()[2]; const Value v_104146 = c.fn->held_()[3];  Value x_104150 = c[0]; Value o_104151 = c[1]; 
double e_104152 = (num(x_104150) - num(s2_104143)); double g_104153 = (less(get(st6_104142, NM(296), SITE(155777)), Value(0.0), 0) ? (-e_104152) : e_104152);
(void)({ const double t245630 = ({ double t245629 = ({ Value t245622 = ({ const Value t245614 = get(st6_104142, NM(442), SITE(155778)); truthy(t245614) ? t245614 : Value(0.0); }); (num(t245622) * ((({ Value t245620 = ({ const Value t245619[] = {Value(e_104152)}; call(G.abs11_4844, undefined, t245619, uint32_t(1)); }); less(t245620, Value((num(len3_104148) / 2.0)), 0); }) || less(({ const Value t245621 = get(st6_104142, NM(442), SITE(155783)); truthy(t245621) ? t245621 : Value(0.0); }), Value(5.0), 0)) ? 1.0 : ({ Value t245618 = ({ const Value t245615[] = {Value((num(x_104150) - num(get(get(self, NM(81), SITE(155779)), NM(103), SITE(155780))))), Value(14.1)}; call(G.lat_1751, undefined, t245615, uint32_t(2)); }); (num(t245618) / num(({ const Value t245616[] = {Value(1.0), ({ const Value t245617[] = {Value((num(s2_104143) - num(get(get(self, NM(81), SITE(155781)), NM(103), SITE(155782))))), Value(14.1)}; call(G.lat_1751, undefined, t245617, uint32_t(2)); })}; call(G.max11_4847, undefined, t245616, uint32_t(2)); }))); }))); }); (t245629 + ((({ Value t245627 = ({ const Value t245626[] = {Value(e_104152)}; call(G.abs11_4844, undefined, t245626, uint32_t(1)); }); less(t245627, Value((num(len3_104148) / 2.0)), 0); }) || less(({ const Value t245628 = get(st6_104142, NM(442), SITE(155788)); truthy(t245628) ? t245628 : Value(0.0); }), Value(5.0), 3)) ? 0.0 : ({ Value t245625 = ({ const Value t245623[] = {Value((num(x_104150) - num(get(get(self, NM(81), SITE(155784)), NM(103), SITE(155785))))), Value(14.1)}; call(G.lat_1751, undefined, t245623, uint32_t(2)); }); (num(t245625) - num(({ const Value t245624[] = {Value((num(s2_104143) - num(get(get(self, NM(81), SITE(155786)), NM(103), SITE(155787))))), Value(14.1)}; call(G.lat_1751, undefined, t245624, uint32_t(2)); }))); }))); }); set(self, NM(753), Value(t245630), SITE(155789)); t245630; });
return Value((((g_104153 > (((-num(len3_104148)) / 2.0) - 0.4)) && (g_104153 < ({ double t245631 = ((num(len3_104148) / 2.0) + 1.2); (t245631 + (num(v_104146) * 2.5)); }))) && less(({ const Value t245632[] = {Value((num(o_104151) - num(get(self, NM(753), SITE(155790)))))}; call(G.abs11_4844, undefined, t245632, uint32_t(1)); }), Value(1.4), 0)));
}
// THROW 147333
Value w17612(const Call& c) { (void)c;     Value attr_104217 = c[0]; Value body3_104218 = c[1]; Value cut3_104219 = c[2]; 
return listed({glue({TX(13960), attr_104217, TX(13966), body3_104218, TX(13967)}), glue({TX(13968), cut3_104219, TX(13969)})});
}
// function 149606
Value w17779(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v2_105125 = c[0]; Value i_105126 = c[1]; 
return add(v2_105125, element(get(self, NM(287), SITE(158444)), i_105126));
}
// function 150102
Value w17826(const Call& c) { (void)c;     Value a2_105513 = c[0]; Value b_105514 = c[1]; 
return Value(({ Value t249530 = element(a2_105513, 0.0); (num(t249530) - num(element(b_105514, 0.0))); }));
}
// function 150209
Value w17836(const Call& c) { (void)c;   const Value q2_105592 = c.fn->held_()[0];  Value i_105593 = c[0]; 
return ({ const Value t249647[] = {({ const Value t249648 = element(q2_105592, 1.0); ({ const Value t249649[] = {i_105593, add(i_105593, Value(2.0))}; invoke(t249648, NM(74), SITE(159332), t249649, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(159331)), undefined, t249647, uint32_t(2)); });
}
// lights 150282
Value w17853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105639 = c[0]; Value L5_105640 = c[1]; Value a2_105641 = restArgs(c, 2); 
(void)({ const Value t249708 = a2_105641; set(self, NM(146), t249708, SITE(159376)); t249708; });
return undefined;
}
// wet 150962
Value w17905(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_106022 = c[0]; Value q2_106023 = c[1]; 
Value s2_106024 = get(self, NM(779), SITE(160360)); Value p_106025 = get(self, NM(124), SITE(160361));
if ((!truthy(p_106025) || !truthy(s2_106024))) {
return undefined;
}
if (!truthy(get(self, NM(3741), SITE(160362)))) {
{
Value H7_106046 = get(q2_106023, NM(504), SITE(160363)); bool dry6_106047 = !!truthy(({ const Value t250748 = get(H7_106046, NM(695), SITE(160364)); truthy(t250748) ? t250748 : get(H7_106046, NM(491), SITE(160365)); })); Value all6_106048 = (dry6_106047 ? Value(0.0) : ({ const Value t250749 = get(H7_106046, NM(542), SITE(160366)); truthy(t250749) ? t250749 : Value(0.0); })); Value sn_106049 = ({ const Value t250750 = get(H7_106046, NM(1111), SITE(160367)); truthy(t250750) ? t250750 : Value(0.0); });
(void)({ const Value t250751 = self; ({ const Value t250752[] = {Value((num(all6_106048) * (1.0 - num(sn_106049)))), Value((num(all6_106048) * num(sn_106049))), Value(dry6_106047), made(SHAPE(2446), {({ const Value t250753 = get(H7_106046, NM(608), SITE(160368)); !t250753.none() ? t250753 : Value(12.0); }), ({ const Value t250754 = get(H7_106046, NM(564), SITE(160369)); truthy(t250754) ? t250754 : Value(0.0); }), Value((truthy(({ const bool t250755 = less(get(H7_106046, NM(915), SITE(160370)), Value(0.05), 1); t250755 ? Value(t250755) : get(q2_106023, NM(1413), SITE(160371)); })) ? 1.0 : 0.15))})}; invoke(t250751, NM(655), SITE(160372), t250752, uint32_t(4)); }); });
}
}
(void)({ const double t250756 = 0.0; set(get(self, NM(149), SITE(160373)), NM(82), Value(t250756), SITE(160374)); t250756; });
if (!truthy(get(self, NM(126), SITE(160375)))) {
return undefined;
}
Value g_106026 = get(gl_106022, NM(127), SITE(160376)); const Value t250757 = self; needObject(t250757); Value D11_106027 = get(t250757, NM(1084), SITE(160377)); Value out10_106028 = get(t250757, NM(143), SITE(160378)); bool water5_106029 = less(get(self, NM(126), SITE(160379)), Value(30.0), 1); Value J4_106030 = ({ Value t250759; t250759 = ({ const Value t250760 = get(q2_106023, NM(3197), SITE(160380)); if (t250760.none()) goto L250758; get(t250760, NM(1582), SITE(160381)); }); L250758: t250759; }); Value k_106031 = get(s2_106024, NM(152), SITE(160382)); double F6_106032 = (70.0 * num(k_106031)); double m3_106033 = (truthy(get(q2_106023, NM(12), SITE(160383))) ? (-1.0) : 1.0); double w2_106034 = (num(get(q2_106023, NM(4), SITE(160384))) / 2.0); double hy2_106035 = ({ Value t250761 = get(q2_106023, NM(868), SITE(160385)); (num(t250761) - num(get(self, NM(898), SITE(160386)))); }); double dx_106036 = (truthy(J4_106030) ? ((m3_106033 * num(get(J4_106030, NM(7), SITE(160387)))) * F6_106032) : 0.0); double dy_106037 = (truthy(J4_106030) ? ({ double t250764 = ((-num(get(J4_106030, NM(8), SITE(160388)))) * F6_106032); (t250764 + ({ double t250763 = Jpow(num(({ const Value t250762 = get(get(q2_106023, NM(3197), SITE(160389)), NM(1144), SITE(160390)); truthy(t250762) ? t250762 : Value(0.0); })), 2.0); (t250763 * num(get(q2_106023, NM(140), SITE(160391)))); })); }) : 0.0); double z_106038 = (truthy(J4_106030) ? ({ double t250766 = (1.0 / (1.0 - num(({ const Value t250765[] = {Value((num(get(J4_106030, NM(450), SITE(160392))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp18_5006, undefined, t250765, uint32_t(3)); })))); Jmax(t250766, (1.0 + ((2.0 * std::fabs(dx_106036)) / num(get(q2_106023, NM(4), SITE(160393)))))); }) : 1.0); double edge8_106039 = (2.0 / num(k_106031));
double n3_106040 = 0.0;
const Value t250767 = self; needObject(t250767); Value old3_106041 = get(t250767, NM(584), SITE(160394)); Value face7_106042 = get(t250767, NM(169), SITE(160395)); Value seat3_106043 = (truthy(J4_106030) ? TX(2) : glue({get(self, NM(1146), SITE(160396)), TX(67), k_106031, TX(67), get(s2_106024, NM(58), SITE(160397)), TX(67), Value(hy2_106035), TX(67), get(q2_106023, NM(4), SITE(160398)), TX(67), get(q2_106023, NM(140), SITE(160399)), TX(67), get(s2_106024, NM(2825), SITE(160400)), TX(67), Value(m3_106033)})); Value same_106044 = ({ const Value t250768 = seat3_106043; !truthy(t250768) ? t250768 : Value(equal(seat3_106043, get(self, NM(818), SITE(160401)))); });
(void)({ const Value t250769 = seat3_106043; set(self, NM(818), t250769, SITE(160402)); t250769; });
{ double i_106050 = 0.0;
for (; ({ double t250771 = i_106050; less(Value(t250771), get(self, NM(126), SITE(160403)), 0); }); (i_106050 = (i_106050 + 1.0))) {
{
double o_106051 = ({ double t250772 = i_106050; (t250772 * G.S21_5010); }); double O2_106052 = (i_106050 * 4.0); Value r4_106053 = element(D11_106027, (o_106051 + 2.0)); Value kind3_106054 = element(D11_106027, (o_106051 + 7.0)); double go4_106055 = (truthy(({ const Value t250773 = element(D11_106027, (o_106051 + 4.0)); truthy(t250773) ? t250773 : element(D11_106027, (o_106051 + 5.0)); })) ? 1.0 : 0.0);
if (truthy(({ const Value t250780 = ({ const Value t250779 = ({ const Value t250777 = ({ const Value t250775 = ({ const Value t250774 = same_106044; !truthy(t250774) ? t250774 : Value(!truthy(go4_106055)); }); !truthy(t250775) ? t250775 : Value(!truthy(element(old3_106041, (O2_106052 + 3.0)))); }); !truthy(t250777) ? t250777 : Value(({ Value t250776 = element(old3_106041, O2_106052); equal(t250776, element(D11_106027, o_106051)); })); }); !truthy(t250779) ? t250779 : Value(({ Value t250778 = element(old3_106041, (O2_106052 + 1.0)); equal(t250778, element(D11_106027, (o_106051 + 1.0))); })); }); !truthy(t250780) ? t250780 : Value((std::fabs((num(element(old3_106041, (O2_106052 + 2.0))) - num(r4_106053))) < 0.006)); }))) {
{
if (!truthy(element(face7_106042, i_106050))) {
continue;
}
(n3_106040 = (n3_106040 + 1.0));
if (less(element(face7_106042, i_106050), Value(1.0), 1)) {
{
(void)({ const Value t250781 = p_106025; ({ const Value t250782[] = {element(D11_106027, o_106051), element(D11_106027, (o_106051 + 1.0))}; invoke(t250781, NM(428), SITE(160404), t250782, uint32_t(2)); }); });
(void)({ const Value t250783 = get(self, NM(149), SITE(160405)); ({ const Value t250784[] = {get(p_106025, NM(481), SITE(160406)), get(p_106025, NM(485), SITE(160407)), Value((num(r4_106053) * num(get(p_106025, NM(2910), SITE(160408))))), Value((num(r4_106053) * num(get(p_106025, NM(2909), SITE(160409)))))}; invoke(t250783, NM(2), SITE(160410), t250784, uint32_t(4)); }); });
}
}
continue;
}
}
(void)({ const Value t250785 = element(D11_106027, o_106051); put(old3_106041, Value(O2_106052), t250785); t250785; });
(void)({ const Value t250786 = element(D11_106027, (o_106051 + 1.0)); put(old3_106041, Value((O2_106052 + 1.0)), t250786); t250786; });
(void)({ const Value t250787 = r4_106053; put(old3_106041, Value((O2_106052 + 2.0)), t250787); t250787; });
(void)({ const double t250788 = go4_106055; put(old3_106041, Value((O2_106052 + 3.0)), Value(t250788)); t250788; });
double v_106056 = (i_106050 * 48.0);
(void)({ const Value t250789 = p_106025; ({ const Value t250790[] = {element(D11_106027, o_106051), element(D11_106027, (o_106051 + 1.0))}; invoke(t250789, NM(428), SITE(160411), t250790, uint32_t(2)); }); });
Value x_106057 = get(p_106025, NM(481), SITE(160412)); Value y_106058 = get(p_106025, NM(485), SITE(160413));
(void)({ const double t250791 = 0.0; put(face7_106042, Value(i_106050), Value(t250791)); t250791; });
Value px3_106059 = ({ Value t250792 = get(s2_106024, NM(58), SITE(160414)); add(t250792, Value((num(x_106057) * num(k_106031)))); }); Value py2_106060 = Value((hy2_106035 - (num(y_106058) * num(k_106031))));
bool low9_106061 = less(y_106058, Value((num(({ const Value t250793 = p_106025; ({ const Value t250794[] = {x_106057, Value(0.0)}; invoke(t250793, NM(159), SITE(160415), t250794, uint32_t(2)); }); })) - 0.3)), 0); bool near14_106062 = (((!low9_106061 && less(y_106058, add(({ const Value t250795 = p_106025; ({ const Value t250796[] = {x_106057, Value(1.0)}; invoke(t250795, NM(159), SITE(160416), t250796, uint32_t(2)); }); }), r4_106053), 0)) && less(r4_106053, Value(0.12), 1)) && !equal(kind3_106054, Value(3.0)));
if (near14_106062) {
(void)({ const Value t250797 = get(self, NM(149), SITE(160417)); ({ const Value t250798[] = {x_106057, y_106058, Value((num(r4_106053) * num(get(p_106025, NM(2910), SITE(160418))))), Value((num(r4_106053) * num(get(p_106025, NM(2909), SITE(160419)))))}; invoke(t250797, NM(2), SITE(160420), t250798, uint32_t(4)); }); });
}
if (((((low9_106061 || ({ Value t250799 = px3_106059; less(t250799, Value(((-edge8_106039) * num(k_106031))), 0); })) || ({ Value t250801 = px3_106059; less(t250801, ({ Value t250800 = get(q2_106023, NM(4), SITE(160421)); add(t250800, Value((edge8_106039 * num(k_106031)))); }), 1); })) || ({ Value t250802 = py2_106060; less(t250802, Value(((-edge8_106039) * num(k_106031))), 0); })) || ({ Value t250803 = py2_106060; less(t250803, get(q2_106023, NM(140), SITE(160422)), 1); }))) {
{
(void)({ const Value t250804 = out10_106028; ({ const Value t250805[] = {Value(0.0), Value(v_106056), Value((v_106056 + 48.0))}; invoke(t250804, NM(204), SITE(160423), t250805, uint32_t(3)); }); });
if (near14_106062) {
(void)({ const double t250806 = (-999.0); put(old3_106041, Value(O2_106052), Value(t250806)); t250806; });
}
continue;
}
}
(void)({ const double t250807 = (near14_106062 ? 2.0 : 1.0); put(face7_106042, Value(i_106050), Value(t250807)); t250807; });
(n3_106040 = (n3_106040 + 1.0));
if (truthy(J4_106030)) {
{
(void)(px3_106059 = Value(((((num(px3_106059) - w2_106034) * z_106038) + w2_106034) + dx_106036)));
(void)(py2_106060 = add(({ double t250809 = (({ Value t250808 = py2_106060; (num(t250808) - num(get(q2_106023, NM(868), SITE(160424)))); }) * z_106038); add(Value(t250809), get(q2_106023, NM(868), SITE(160425))); }), Value(dy_106037)));
}
}
Value vu_106063 = element(D11_106027, (o_106051 + 4.0)); Value vw_106064 = element(D11_106027, (o_106051 + 5.0)); double V5_106065 = ({ Value t250810 = vu_106063; Jhypot(num(t250810), num(vw_106064)); }); Value a2_106066 = r4_106053; Value b_106067 = r4_106053;
if (equal(kind3_106054, Value(3.0))) {
{
(void)(a2_106066 = Value(V5_106065));
(void)(b_106067 = r4_106053);
}
} else {
if ((V5_106065 > 0.5)) {
{
double l_106077 = Jmin(0.9, (V5_106065 * 0.03));
(void)(a2_106066 = Value((num(r4_106053) * (1.0 + l_106077))));
(void)(b_106067 = Value((num(r4_106053) * (1.0 - (0.25 * l_106077)))));
}
} else {
{
(void)(V5_106065 = 1.0);
(void)(vu_106063 = Value(0.0));
(void)(vw_106064 = Value(1.0));
(void)(a2_106066 = Value((num(r4_106053) * (1.0 + (0.22 * num(element(D11_106027, (o_106051 + 3.0))))))));
}
}
}
(void)(vu_106063 = Value(({ Value t250811 = vu_106063; (num(t250811) / V5_106065); })));
(void)(vw_106064 = Value(({ Value t250812 = vw_106064; (num(t250812) / V5_106065); })));
double A3_106068 = (num(k_106031) * z_106038); double ax2_106069 = (({ double t250814 = ({ Value t250813 = vu_106063; (num(t250813) * num(get(p_106025, NM(2910), SITE(160426)))); }); (t250814 * num(a2_106066)); }) * A3_106068); double ay2_106070 = (({ double t250816 = ({ double t250815 = (-num(vw_106064)); (t250815 * num(get(p_106025, NM(2909), SITE(160427)))); }); (t250816 * num(a2_106066)); }) * A3_106068); double bx4_106071 = (({ double t250818 = ({ double t250817 = (-num(vw_106064)); (t250817 * num(get(p_106025, NM(2910), SITE(160428)))); }); (t250818 * num(b_106067)); }) * A3_106068); double by3_106072 = (({ double t250820 = ({ double t250819 = (-num(vu_106063)); (t250819 * num(get(p_106025, NM(2909), SITE(160429)))); }); (t250820 * num(b_106067)); }) * A3_106068); double big4_106073 = (Jmax(0.35, Jmin(Jhypot(ax2_106069, ay2_106070), Jhypot(bx4_106071, by3_106072))) * num(get(s2_106024, NM(2825), SITE(160430)))); double cu_106074 = ({ Value t250821 = px3_106059; (num(t250821) / num(get(q2_106023, NM(4), SITE(160431)))); }); double cv_106075 = (1.0 - ({ Value t250822 = py2_106060; (num(t250822) / num(get(q2_106023, NM(140), SITE(160432)))); })); double code_106076 = ({ double t250823 = (num(kind3_106054) * 8.0); (t250823 + (num(element(D11_106027, (o_106051 + 3.0))) * 0.99)); });
{ double c2_106078 = 0.0; double e__106079 = v_106056;
for (; (c2_106078 < 6.0); (c2_106078 = (c2_106078 + 1.0)), (void)(e__106079 = (e__106079 + 8.0))) {
{
double t2_106080 = ((((c2_106078 == 0.0) || (c2_106078 == 3.0)) || (c2_106078 == 5.0)) ? (-1.0) : 1.0); double e_106081 = (((c2_106078 < 2.0) || (c2_106078 == 3.0)) ? (-1.0) : 1.0); double X_106082 = ((({ Value t250825 = add(add(px3_106059, Value((ax2_106069 * t2_106080))), Value((bx4_106071 * e_106081))); (num(t250825) / num(get(q2_106023, NM(4), SITE(160433)))); }) * 2.0) - 1.0); double Y_106083 = (1.0 - (({ Value t250826 = add(add(py2_106060, Value((ay2_106070 * t2_106080))), Value((by3_106072 * e_106081))); (num(t250826) / num(get(q2_106023, NM(140), SITE(160434)))); }) * 2.0));
(void)({ const double t250827 = (X_106082 * m3_106033); put(out10_106028, Value(e__106079), Value(t250827)); t250827; });
(void)({ const double t250828 = Y_106083; put(out10_106028, Value((e__106079 + 1.0)), Value(t250828)); t250828; });
(void)({ const double t250829 = t2_106080; put(out10_106028, Value((e__106079 + 2.0)), Value(t250829)); t250829; });
(void)({ const double t250830 = e_106081; put(out10_106028, Value((e__106079 + 3.0)), Value(t250830)); t250830; });
(void)({ const double t250831 = ((m3_106033 < 0.0) ? (1.0 - cu_106074) : cu_106074); put(out10_106028, Value((e__106079 + 4.0)), Value(t250831)); t250831; });
(void)({ const double t250832 = cv_106075; put(out10_106028, Value((e__106079 + 5.0)), Value(t250832)); t250832; });
(void)({ const double t250833 = big4_106073; put(out10_106028, Value((e__106079 + 6.0)), Value(t250833)); t250833; });
(void)({ const double t250834 = code_106076; put(out10_106028, Value((e__106079 + 7.0)), Value(t250834)); t250834; });
}
} }
}
} }
if (!truthy(n3_106040)) {
return undefined;
}
Value t_106045 = get(gl_106022, NM(2080), SITE(160435));
if ((((!truthy(t_106045) || ({ Value t250835 = get(t_106045, NM(4), SITE(160436)); !equal(t250835, get(get(gl_106022, NM(888), SITE(160437)), NM(29), SITE(160438))); })) || ({ Value t250836 = get(t_106045, NM(140), SITE(160439)); !equal(t250836, get(get(gl_106022, NM(888), SITE(160440)), NM(42), SITE(160441))); })) || (water5_106029 && (({ Value t250837 = get(q2_106023, NM(126), SITE(160442)); (num(t250837) - num(get(t_106045, NM(81), SITE(160443)))); }) > 3.0)))) {
(void)(t_106045 = ({ const Value t250838 = gl_106022; invoke(t250838, NM(3688), SITE(160444), nullptr, uint32_t(0)); }));
}
(void)({ const Value t250839 = g_106026; ({ const Value t250840[] = {get(g_106026, NM(3546), SITE(160445))}; invoke(t250839, NM(1984), SITE(160446), t250840, uint32_t(1)); }); });
(void)({ const Value t250841 = g_106026; ({ const Value t250842[] = {get(g_106026, NM(1826), SITE(160447))}; invoke(t250841, NM(1827), SITE(160448), t250842, uint32_t(1)); }); });
(void)({ const Value t250843 = gl_106022; ({ const Value t250844[] = {TX(14027), made(SHAPE(2447), {Value(5.0), get(get(gl_106022, NM(888), SITE(160449)), NM(29), SITE(160450))})}; invoke(t250843, NM(855), SITE(160451), t250844, uint32_t(2)); }); });
(void)({ const Value t250845 = gl_106022; ({ const Value t250846[] = {t_106045, Value(5.0)}; invoke(t250845, NM(1137), SITE(160452), t250846, uint32_t(2)); }); });
(void)({ const Value t250847 = gl_106022; ({ const Value t250848[] = {TX(14027), out10_106028, Value((num(get(self, NM(126), SITE(160453))) * 48.0))}; invoke(t250847, NM(780), SITE(160454), t250848, uint32_t(3)); }); });
(void)({ const Value t250849 = g_106026; ({ const Value t250850[] = {get(g_106026, NM(3546), SITE(160455))}; invoke(t250849, NM(1827), SITE(160456), t250850, uint32_t(1)); }); });
return undefined;
}
// function 151155
Value w17918(const Call& c) { (void)c;   const double v_106183 = num(c.fn->held_()[0]); const Value L5_106155 = c.fn->held_()[1];  Value q3_106184 = c[0]; 
return Value(Jmax(num(q3_106184), (v_106183 * num(({ const Value t251083 = get(L5_106155, NM(65), SITE(160646)); truthy(t251083) ? t251083 : Value(0.0); })))));
}
// has6 152418
Value w18005(const Call& c) { Globals& G = *now_; (void)c;     Value w_106536 = c[0]; 
return ({ const Value t251765[] = {Value(function(w18006, "", 1, {w_106536}, 2))}; call(G.call2_5092, undefined, t251765, uint32_t(1)); });
}
// pick 152574
Value w18021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_106582 = c[0]; Value list5_106583 = c[1]; 
Value old3_106584 = ({ const Value t251951 = element(get(self, NM(1294), SITE(161260)), name_106582); truthy(t251951) ? t251951 : ({ Value t251950 = get(self, NM(1294), SITE(161261)); ({ const Value t251949 = Value(array()); put(t251950, name_106582, t251949); t251949; }); }); });
Value w_106585 = Value(0.0);
for (Walk t251952(list5_106583); t251952.next();) { Value q2_106587 = t251952.now();
if (!truthy(({ const Value t251953 = old3_106584; ({ const Value t251954[] = {element(q2_106587, 1.0)}; invoke(t251953, NM(443), SITE(161262), t251954, uint32_t(1)); }); }))) {
(void)(w_106585 = ({ Value t251955 = w_106585; add(t251955, element(q2_106587, 0.0)); }));
}
}
if (!truthy(w_106585)) {
{
(void)({ const double t251956 = 0.0; set(old3_106584, NM(82), Value(t251956), SITE(161263)); t251956; });
return ({ const Value t251957 = self; ({ const Value t251958[] = {name_106582, list5_106583}; invoke(t251957, NM(1137), SITE(161264), t251958, uint32_t(2)); }); });
}
}
double r4_106586 = ({ Value t251959 = call(G.rnd2_4576, undefined, nullptr, uint32_t(0)); (num(t251959) * num(w_106585)); });
for (Walk t251960(list5_106583); t251960.next();) { Value q2_106588 = t251960.now();
if (((less(element(q2_106588, 0.0), Value(0.0), 1) && !truthy(({ const Value t251961 = old3_106584; ({ const Value t251962[] = {element(q2_106588, 1.0)}; invoke(t251961, NM(443), SITE(161265), t251962, uint32_t(1)); }); }))) && ((r4_106586 = ({ double t251963 = r4_106586; (t251963 - num(element(q2_106588, 0.0))); })) <= 0.0))) {
{
(void)({ const Value t251964 = old3_106584; ({ const Value t251965[] = {element(q2_106588, 1.0)}; invoke(t251964, NM(2), SITE(161266), t251965, uint32_t(1)); }); });
if (({ Value t251966 = lengthOf(old3_106584, SITE(161267)); less(t251966, Value(Jmin(2.0, (num(lengthOf(list5_106583, SITE(161268))) - 1.0))), 1); })) {
(void)({ const Value t251967 = old3_106584; invoke(t251967, NM(224), SITE(161269), nullptr, uint32_t(0)); });
}
return element(q2_106588, 1.0);
}
}
}
return element(element(list5_106583, 0.0), 1.0);
}
// car 154276
Value w18127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_107432 = c[0]; 
if (truthy(({ const Value t254762 = ({ const Value t254760 = get(self, NM(186), SITE(163625)); !truthy(t254760) ? t254760 : Value(({ Value t254759 = get(c2_107432, NM(80), SITE(163626)); !equal(t254759, ({ 0.0; undefined; })); })); }); !truthy(t254762) ? t254762 : Value(({ Value t254761 = get(get(self, NM(186), SITE(163627)), NM(80), SITE(163628)); equal(t254761, get(c2_107432, NM(80), SITE(163629))); })); }))) {
return undefined;
}
(void)({ const Value t254763 = c2_107432; set(self, NM(186), t254763, SITE(163630)); t254763; });
(void)({ const Value t254765 = ({ const Value t254764[] = {get(c2_107432, NM(1232), SITE(163631))}; call(G.hex12_5117, undefined, t254764, uint32_t(1)); }); set(self, NM(193), t254765, SITE(163632)); t254765; });
return undefined;
}
// pour 155170
Value w18201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107976 = c[0]; 
Value A3_107977 = get(self, NM(1510), SITE(164777)); Value K2_107978 = get(A3_107977, NM(1204), SITE(164778)); Value L5_107979 = ({ Value t255993; t255993 = ({ const Value t255994 = K2_107978; if (t255994.none()) goto L255992; get(t255994, NM(207), SITE(164779)); }); L255992: t255993; });
double k_107980 = 0.0;
if (truthy(({ const bool t255998 = less(({ Value t255996; t255996 = ({ const Value t255997 = L5_107979; if (t255997.none()) goto L255995; get(t255997, NM(65), SITE(164780)); }); L255995: t255996; }), Value(0.25), 1); !t255998 ? Value(t255998) : get(A3_107977, NM(1823), SITE(164781)); }))) {
{
Value f3_107981 = get(A3_107977, NM(1823), SITE(164782)); Value n3_107982 = ({ const Value t255999[] = {Value(((num(get(L5_107979, NM(65), SITE(164783))) - 0.25) / 0.4))}; call(G.clamp23_5125, undefined, t255999, uint32_t(1)); });
for (Walk t256000(({ const Value t256001 = get(A3_107977, NM(701), SITE(164784)); truthy(t256001) ? t256001 : Value(array()); })); t256000.next();) { Value l_107983 = t256000.now();
{
double d_107984 = ({ double t256004 = ({ Value t256002 = element(l_107983, 0.0); (num(t256002) * num(element(f3_107981, 0.0))); }); (t256004 + ({ Value t256003 = element(l_107983, 2.0); (num(t256003) * num(element(f3_107981, 2.0))); })); }); double e_107985 = ({ Value t256005 = element(l_107983, 0.0); Jhypot(num(t256005), num(element(l_107983, 2.0))); }); double h4_107986 = Jmax(1.0, num(element(l_107983, 1.0)));
if (((d_107984 < (-6.0)) || (e_107985 > 60.0))) {
continue;
}
Value in__107987 = ({ const Value t256006[] = {Value((((d_107984 / h4_107986) - 1.5) / 1.2))}; call(G.clamp23_5125, undefined, t256006, uint32_t(1)); }); double side8_107988 = (num(({ const Value t256007[] = {Value((1.0 - (std::fabs(d_107984) / 7.0)))}; call(G.clamp23_5125, undefined, t256007, uint32_t(1)); })) * 0.35);
(void)(k_107980 = ({ double t256008 = k_107980; (t256008 + (((num(element(l_107983, 3.0)) * Jmax(num(in__107987), side8_107988)) * 120.0) / (((e_107985 * e_107985) + (h4_107986 * h4_107986)) + 60.0))); }));
}
}
if (!truthy(get(K2_107978, NM(528), SITE(164785)))) {
{
for (Walk t256009(get(get(A3_107977, NM(1195), SITE(164786)), NM(117), SITE(164787))); t256009.next();) { Value q2_107989 = t256009.now();
if (((((equal(get(q2_107989, NM(126), SITE(164788)), Value(0.0)) && less(({ Value t256011; t256011 = ({ const Value t256012 = get(q2_107989, NM(171), SITE(164789)); if (t256012.none()) goto L256010; get(t256012, NM(370), SITE(164790)); }); L256010: t256011; }), Value(0.0), 0)) && less(get(q2_107989, NM(489), SITE(164791)), Value(0.1), 1)) && less(get(q2_107989, NM(473), SITE(164792)), Value(1.0), 1)) && less(get(q2_107989, NM(473), SITE(164793)), Value(70.0), 0))) {
(void)(k_107980 = ({ double t256016 = k_107980; (t256016 + ({ double t256015 = ({ double t256013 = (0.5 * num(get(q2_107989, NM(489), SITE(164794)))); (t256013 * (1.0 - (num(get(q2_107989, NM(473), SITE(164795))) / 70.0))); }); (t256015 * num(({ const Value t256014[] = {Value((num(get(q2_107989, NM(473), SITE(164796))) / 6.0))}; call(G.clamp23_5125, undefined, t256014, uint32_t(1)); }))); })); }));
}
}
}
}
(void)(k_107980 = (num(n3_107982) * Jmin(1.0, k_107980)));
}
}
return ({ const Value t256022 = ({ Value t256021 = ({ const Value t256017 = get(self, NM(2321), SITE(164797)); truthy(t256017) ? t256017 : Value(0.0); }); add(t256021, Value(({ double t256020 = ({ double t256019 = k_107980; (t256019 - num(({ const Value t256018 = get(self, NM(2321), SITE(164798)); truthy(t256018) ? t256018 : Value(0.0); }))); }); (t256020 * Jmin(1.0, (num(dt_107976) * 14.0))); }))); }); set(self, NM(2321), t256022, SITE(164799)); t256022; });
}
// function 156116
Value w18274(const Call& c) { (void)c;     Value c2_108411 = c[0]; 
return Value(equal(get(get(c2_108411, NM(1274), SITE(166478)), NM(3886), SITE(166479)), Value(12.0)));
}
// use 156172
Value w18297(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_108437 = c[0]; 
if (!truthy(({ const Value t257704 = get(G.D8_5169, NM(100), SITE(166516)); ({ const Value t257705[] = {Value(function(w18298, "", 1, {id_108437}, 2))}; invoke(t257704, NM(73), SITE(166517), t257705, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t257706 = id_108437; set(G.D8_5169, NM(219), t257706, SITE(166518)); t257706; });
(void)({ Value t257709 = get(self, NM(219), SITE(166521)); ({ const Value t257708 = ({ const Value t257707 = global(NM(745), SITE(166519)); invoke(t257707, NM(219), SITE(166520), nullptr, uint32_t(0)); }); set(t257709, NM(81), t257708, SITE(166522)); t257708; }); });
return ({ const Value t257710 = self; invoke(t257710, NM(35), SITE(166523), nullptr, uint32_t(0)); });
}
// rename 156189
Value w18300(const Call& c) { (void)c; Value self = c.self;    Value name_108445 = c[0]; 
Value n3_108446 = ({ const Value t257734 = ({ const Value t257733 = ({ const Value t257732 = name_108445; truthy(t257732) ? t257732 : TX(2); }); invoke(t257733, NM(328), SITE(166540), nullptr, uint32_t(0)); }); ({ const Value t257735[] = {Value(0.0), Value(18.0)}; invoke(t257734, NM(74), SITE(166541), t257735, uint32_t(2)); }); });
if (truthy(n3_108446)) {
{
(void)({ const Value t257736 = n3_108446; set(get(self, NM(219), SITE(166542)), NM(91), t257736, SITE(166543)); t257736; });
(void)({ const Value t257737 = self; invoke(t257737, NM(35), SITE(166544), nullptr, uint32_t(0)); });
}
}
return get(get(self, NM(219), SITE(166545)), NM(91), SITE(166546));
}
// function 156320
Value w18314(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value app_108464 = c.fn->held_()[0];  Value e_108465 = c[0]; 
Value b_108466 = ({ const Value t257818 = get(e_108465, NM(3895), SITE(166621)); ({ const Value t257819[] = {TX(14147)}; invoke(t257818, NM(2615), SITE(166622), t257819, uint32_t(1)); }); });
if (truthy(({ Value t257821; t257821 = get(({ const Value t257822 = b_108466; if (t257822.none()) goto L257820; get(t257822, NM(105), SITE(166623)); }), NM(78), SITE(166624)); L257820: t257821; }))) {
{
(void)({ const Value t257823 = get(app_108464, NM(1645), SITE(166625)); ({ const Value t257824[] = {TX(14148), get(get(b_108466, NM(105), SITE(166626)), NM(78), SITE(166627))}; invoke(t257823, NM(76), SITE(166628), t257824, uint32_t(2)); }); });
(void)({ const Value t257825 = self; ({ const Value t257826[] = {get(self, NM(532), SITE(166629))}; invoke(t257825, NM(137), SITE(166630), t257826, uint32_t(1)); }); });
}
} else {
if (truthy(b_108466)) {
{
(void)({ const Value t257827 = app_108464; ({ const Value t257828[] = {Value(num(get(get(b_108466, NM(105), SITE(166631)), NM(532), SITE(166632))))}; invoke(t257827, NM(1137), SITE(166633), t257828, uint32_t(1)); }); });
(void)({ const Value t257829 = self; ({ const Value t257830[] = {Value(num(get(get(b_108466, NM(105), SITE(166634)), NM(532), SITE(166635))))}; invoke(t257829, NM(137), SITE(166636), t257830, uint32_t(1)); }); });
}
}
}
return undefined;
}
// show4 156367
Value w18320(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value side8_108486 = c.fn->held_()[0]; const Value at19_108485 = c.fn->held_()[1]; const Value beside8_108487 = c.fn->held_()[2];  Value d_108495 = c[0]; 
if (truthy(element(side8_108486, d_108495))) {
return undefined;
}
Value c2_108496 = ({ const Value t257878 = global(NM(5), SITE(166707)); ({ const Value t257879[] = {TX(19)}; invoke(t257878, NM(41), SITE(166708), t257879, uint32_t(1)); }); });
(void)({ Value t257881 = get(c2_108496, NM(22), SITE(166709)); ({ const Value t257880 = add(Value((num(d_108495) * 108.0)), TX(5114)); set(t257881, NM(12), t257880, SITE(166710)); t257880; }); });
(void)({ const Value t257882 = call(at19_108485, undefined, nullptr, uint32_t(0)); ({ const Value t257883[] = {c2_108496}; invoke(t257882, NM(2565), SITE(166711), t257883, uint32_t(1)); }); });
const Value t257884 = get(self, NM(3876), SITE(166712)); needObject(t257884); Value cars6_108497 = get(t257884, NM(1516), SITE(166713)); Value i_108498 = ({ const Value t257885[] = {d_108495}; call(beside8_108487, undefined, t257885, uint32_t(1)); });
(void)({ const Value t257886 = G.U_21; ({ const Value t257887[] = {null, element(cars6_108497, i_108498)}; invoke(t257886, NM(76), SITE(166714), t257887, uint32_t(2)); }); });
(void)({ const Value t257888 = self; ({ const Value t257889[] = {c2_108496, i_108498}; invoke(t257888, NM(271), SITE(166715), t257889, uint32_t(2)); }); });
(void)({ const Value t257890 = G.U_21; ({ const Value t257891[] = {null, element(cars6_108497, get(self, NM(532), SITE(166716)))}; invoke(t257890, NM(76), SITE(166717), t257891, uint32_t(2)); }); });
(void)({ const Value t257892 = c2_108496; put(side8_108486, d_108495, t257892); t257892; });
return undefined;
}
// function 156458
Value w18332(const Call& c) { (void)c;   const Value by3_108519 = c.fn->held_()[0];  const Value t258086 = listOf(c[0]); Value k_108528 = element(t258086, 0.0); Value n3_108529 = element(t258086, 1.0); 
return glue({TX(14221), k_108528, TX(2981), Value(equal(k_108528, by3_108519)), TX(5155), (equal(k_108528, by3_108519) ? TX(2613) : TX(2)), TX(5098), n3_108529, TX(5149)});
}
// coatText 156872
Value w18382(const Call& c) { (void)c;     Value v_108660 = c[0]; 
return (equal(Value(kindOf(v_108660)), TX(495)) ? (truthy(({ const Value t258425 = v_108660; ({ const Value t258426[] = {TX(1791)}; invoke(t258425, NM(201), SITE(167269), t258426, uint32_t(1)); }); })) ? ({ const Value t258423 = v_108660; ({ const Value t258424[] = {Value(1.0)}; invoke(t258423, NM(74), SITE(167268), t258424, uint32_t(1)); }); }) : v_108660) : Value(toStr(({ const Value t258427 = v_108660; truthy(t258427) ? t258427 : Value(0.0); }))));
}
// constructor 158144
Value w18473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109015 = c[0]; Value track3_109016 = c[1]; Value level2_109017 = c[2]; Value r4_109018 = c[3]; Value hand7_109019 = c[4]; 
Value q2_109020 = ({ const Value t259492 = f5453(get(p_109015, NM(532), SITE(168169))); set(self, NM(779), t259492, SITE(168170)); t259492; }); Value S44_109021 = ({ const Value t259494 = ({ const Value t259493[] = {level2_109017, get(track3_109016, NM(85), SITE(168171)), get(p_109015, NM(532), SITE(168172)), hand7_109019}; call(G.skillOf_5298, undefined, t259493, uint32_t(4)); }); set(self, NM(863), t259494, SITE(168173)); t259494; }); Value D11_109022 = ({ const Value t259495 = get(p_109015, NM(425), SITE(168174)); set(self, NM(425), t259495, SITE(168175)); t259495; });
(void)({ const Value t259496 = track3_109016; set(self, NM(1565), t259496, SITE(168176)); t259496; });
(void)({ const Value t259497 = get(p_109015, NM(532), SITE(168177)); set(self, NM(532), t259497, SITE(168178)); t259497; });
(void)({ const Value t259498 = get(D11_109022, NM(91), SITE(168179)); set(self, NM(91), t259498, SITE(168180)); t259498; });
(void)({ const Value t259499 = get(q2_109020, NM(91), SITE(168181)); set(self, NM(1146), t259499, SITE(168182)); t259499; });
(void)({ const Value t259501 = ({ const Value t259500 = get(p_109015, NM(2011), SITE(168183)); truthy(t259500) ? t259500 : get(q2_109020, NM(2011), SITE(168184)); }); set(self, NM(2011), t259501, SITE(168185)); t259501; });
(void)({ const Value t259503 = ({ const Value t259502 = get(p_109015, NM(449), SITE(168186)); truthy(t259502) ? t259502 : Value(1.0); }); set(self, NM(449), t259503, SITE(168187)); t259503; });
(void)({ const Value t259504 = get(q2_109020, NM(85), SITE(168188)); set(self, NM(85), t259504, SITE(168189)); t259504; });
(void)({ const Value t259505 = get(q2_109020, NM(62), SITE(168190)); set(self, NM(4), t259505, SITE(168191)); t259505; });
(void)({ const Value t259506 = r4_109018; set(self, NM(61), t259506, SITE(168192)); t259506; });
(void)({ const Value t259508 = ({ const Value t259507[] = {get(p_109015, NM(532), SITE(168193)), get(self, NM(2011), SITE(168194))}; construct(G.Motor_5291, t259507, uint32_t(2)); }); set(self, NM(302), t259508, SITE(168195)); t259508; });
(void)({ const Value t259512 = ({ const Value t259509[] = {({ Value t259511 = ({ Value t259510 = get(S44_109021, NM(183), SITE(168196)); add(t259510, Value((0.02 * (num(get(D11_109022, NM(2998), SITE(168197))) - 0.5)))); }); add(t259511, Value((0.008 * (num(call(r4_109018, undefined, nullptr, uint32_t(0))) - 0.5)))); }), Value(0.7), Value(1.0)}; call(G.clamp4_264, undefined, t259509, uint32_t(3)); }); set(self, NM(183), t259512, SITE(168198)); t259512; });
(void)({ const Value t259515 = ({ const Value t259513[] = {({ Value t259514 = get(S44_109021, NM(392), SITE(168199)); add(t259514, Value((0.05 * (num(get(D11_109022, NM(2998), SITE(168200))) - 0.5)))); }), Value(0.5), Value(0.96)}; call(G.clamp4_264, undefined, t259513, uint32_t(3)); }); set(self, NM(1159), t259515, SITE(168201)); t259515; });
(void)({ const Value t259519 = ({ Value t259516 = get(self, NM(183), SITE(168202)); Value t259517 = get(self, NM(1159), SITE(168203)); Value t259518 = get(self, NM(2011), SITE(168204)); f5454(q2_109020, track3_109016, t259516, t259517, t259518, get(track3_109016, NM(2020), SITE(168205)), undefined); }); set(self, NM(142), t259519, SITE(168206)); t259519; });
(void)({ const double t259522 = ({ Value t259521 = get(self, NM(183), SITE(168207)); (num(t259521) * num(({ const Value t259520[] = {q2_109020, Value(0.0), get(track3_109016, NM(2020), SITE(168208)), get(self, NM(2011), SITE(168209))}; call(G.sideOf2_5289, undefined, t259520, uint32_t(4)); }))); }); set(self, NM(260), Value(t259522), SITE(168210)); t259522; });
(void)({ const Value t259523 = global(NM(50), SITE(168211)); ({ const Value t259524[] = {self, made(SHAPE(2542), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(100.0), ({ const Value t259525[] = {get(p_109015, NM(532), SITE(168212))}; call(G.softOf_5306, undefined, t259525, uint32_t(1)); }), Value(false), Value(true), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null, Value((num(call(r4_109018, undefined, nullptr, uint32_t(0))) * 0.2)), TX(2), Value(0.0), Value(0.0), Value((0.35 * (num(call(r4_109018, undefined, nullptr, uint32_t(0))) - 0.5))), Value(Jmax(0.05, ({ double t259527 = ({ double t259526 = (0.5 * num(get(S44_109021, NM(3055), SITE(168213)))); (t259526 * (1.25 - (0.5 * num(get(D11_109022, NM(1148), SITE(168214)))))); }); (t259527 + (0.07 * (num(call(r4_109018, undefined, nullptr, uint32_t(0))) - 0.5))); }))), Value(0.0), Value(false), get(S44_109021, NM(3947), SITE(168215)), Value(0.0), null, Value(false), Value(false), Value(1.6), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0), Value(4.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t259523, NM(55), SITE(168216), t259524, uint32_t(2)); }); });
(void)({ const Value t259528 = get(self, NM(302), SITE(168217)); ({ const Value t259529[] = {({ const Value t259530[] = {Value(({ double t259531 = (0.45 + (0.1 * num(level2_109017))); (t259531 + (0.3 * (num(get(D11_109022, NM(1148), SITE(168218))) - 0.5))); }))}; call(G.clamp4_264, undefined, t259530, uint32_t(1)); })}; invoke(t259528, NM(3948), SITE(168219), t259529, uint32_t(1)); }); });
return self;
}
// grid 158566
Value w18497(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_109269 = c.fn->held_()[0];  Value n3_109278 = c[0]; Value t260067 = c[1]; if (t260067.undef()) t260067 = Value(4.6); Value len3_109279 = t260067; Value t260068 = c[2]; if (t260068.undef()) t260068 = len3_109279; Value longest2_109280 = t260068; 
return made(SHAPE(2546), {Value(({ double t260072 = ({ double t260071 = (num(get(c2_109269, NM(103), SITE(168756))) - 0.6); (t260071 - ({ double t260070 = ({ double t260069 = G.ROW7_5322; Jmax(t260069, num(add(longest2_109280, Value(3.0)))); }); (t260070 * double(i32(num(n3_109278)) >> (u32(1.0) & 31))); })); }); (t260072 - (num(len3_109279) / 2.0)); })), Value((truthy(double(i32(num(n3_109278)) & i32(1.0))) ? G.LANE_288 : 0.0))});
}
// clear 158605
Value w18506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t260091 = ({ const bool t260090 = false; set(self, NM(1893), Value(t260090), SITE(168785)); t260090; }); set(self, NM(1892), Value(t260091), SITE(168786)); t260091; });
(void)({ const Value t260092 = null; set(self, NM(2609), t260092, SITE(168787)); t260092; });
(void)({ const double t260093 = 0.0; set(self, NM(80), Value(t260093), SITE(168788)); t260093; });
(void)({ const Value t260094 = null; set(self, NM(142), t260094, SITE(168789)); t260094; });
(void)({ const Value t260095 = listed({Value(0.0), Value(0.0)}); set(self, NM(2438), t260095, SITE(168790)); t260095; });
(void)({ const bool t260096 = true; set(self, NM(3957), Value(t260096), SITE(168791)); t260096; });
(void)({ const Value t260097 = TX(2); set(self, NM(2253), t260097, SITE(168792)); t260097; });
(void)({ const Value t260098 = TX(2); set(self, NM(626), t260098, SITE(168793)); t260098; });
(void)({ const Value t260099 = TX(2); set(self, NM(91), t260099, SITE(168794)); t260099; });
return undefined;
}
// closed 158773
Value w18526(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_109347 = get(self, NM(2609), SITE(169064));
if (truthy(({ const Value t260340 = L5_109347; !truthy(t260340) ? t260340 : get(self, NM(220), SITE(169065)); }))) {
(void)({ const Value t260341 = L5_109347; ({ const Value t260342[] = {TX(13)}; invoke(t260341, NM(634), SITE(169066), t260342, uint32_t(1)); }); });
} else {
(void)({ const Value t260343 = null; set(self, NM(2609), t260343, SITE(169067)); t260343; });
}
(void)({ const bool t260345 = ({ const bool t260344 = false; set(self, NM(1893), Value(t260344), SITE(169068)); t260344; }); set(self, NM(1892), Value(t260345), SITE(169069)); t260345; });
(void)({ const Value t260346 = null; set(self, NM(142), t260346, SITE(169070)); t260346; });
(void)({ const Value t260347 = self; invoke(t260347, NM(778), SITE(169071), nullptr, uint32_t(0)); });
return undefined;
}
// function 160329
Value w18778(const Call& c) { Globals& G = *now_; (void)c;     Value e_109929 = c[0]; 
return Value((({ Value t263045 = ({ Value t263042 = ({ const Value t263039[] = {e_109929, TX(13265)}; call(G.at16_5367, undefined, t263039, uint32_t(2)); }); add(t263042, Value((0.7 * num(({ const Value t263040 = e_109929; ({ const Value t263041[] = {TX(34)}; invoke(t263040, NM(81), SITE(171501), t263041, uint32_t(1)); }); }))))); }); (num(t263045) * num(({ const Value t263043 = e_109929; ({ const Value t263044[] = {Value(0.0), Value(6.0)}; invoke(t263043, NM(624), SITE(171502), t263044, uint32_t(2)); }); }))); }) * 0.6));
}
// function 160360
Value w18806(const Call& c) { Globals& G = *now_; (void)c;     Value e_109957 = c[0]; 
return Value((({ Value t263250 = (equal(get(e_109957, NM(104), SITE(171598)), TX(47)) ? ({ const Value t263242 = e_109957; ({ const Value t263243[] = {TX(618), TX(486)}; invoke(t263242, NM(81), SITE(171595), t263243, uint32_t(2)); }); }) : (equal(get(e_109957, NM(104), SITE(171597)), TX(2601)) ? ({ const Value t263247 = ({ const Value t263244 = e_109957; ({ const Value t263245[] = {TX(618)}; invoke(t263244, NM(81), SITE(171596), t263245, uint32_t(1)); }); }); truthy(t263247) ? t263247 : ({ const Value t263246[] = {e_109957, TX(14471)}; call(G.at16_5367, undefined, t263246, uint32_t(2)); }); }) : ({ const Value t263248[] = {e_109957, TX(13105), TX(14477), TX(2232)}; call(G.at16_5367, undefined, t263248, uint32_t(4)); }))); (num(t263250) * num(({ const Value t263249[] = {e_109957, Value(1.8), Value(4.0)}; call(G.airy_5372, undefined, t263249, uint32_t(3)); }))); }) * 0.8));
}
// function 160406
Value w18850(const Call& c) { Globals& G = *now_; (void)c;     Value e_110001 = c[0]; 
return Value(({ double t263630 = ({ Value t263627 = ({ const Value t263624 = e_110001; ({ const Value t263625[] = {TX(600), TX(3654)}; invoke(t263624, NM(81), SITE(171758), t263625, uint32_t(2)); }); }); (num(t263627) * num(({ const Value t263626[] = {e_110001, Value(18.6), Value(21.0)}; call(G.hours_5368, undefined, t263626, uint32_t(3)); }))); }); (t263630 * num(({ const Value t263628 = e_110001; ({ const Value t263629[] = {Value(186.0), Value(236.0)}; invoke(t263628, NM(652), SITE(171759), t263629, uint32_t(2)); }); }))); }));
}
// function 160469
Value w18899(const Call& c) { Globals& G = *now_; (void)c;     Value e_110053 = c[0]; 
return ({ const Value t263774 = ({ const Value t263773[] = {Value(18.0), Value(22.0)}; call(G.run6_5384, undefined, t263773, uint32_t(2)); }); ({ const Value t263775[] = {e_110053}; call(t263774, undefined, t263775, uint32_t(1)); }); });
}
// function 160589
Value w18971(const Call& c) { (void)c;     Value e_110130 = c[0]; 
return Value(({ Value t264282 = ({ const Value t264278 = e_110130; ({ const Value t264279[] = {TX(2103)}; invoke(t264278, NM(81), SITE(172096), t264279, uint32_t(1)); }); }); (num(t264282) * num(({ Value t264281 = ({ Value t264280 = get(e_110130, NM(426), SITE(172097)); add(t264280, get(e_110130, NM(549), SITE(172098))); }); add(t264281, Value((0.5 * num(get(e_110130, NM(502), SITE(172099)))))); }))); }));
}
// function 160600
Value w18981(const Call& c) { (void)c;     Value e_110140 = c[0]; 
return Value(({ double t264344 = ({ Value t264343 = ({ const Value t264339 = e_110140; ({ const Value t264340[] = {TX(34), TX(600), TX(486), TX(3654), TX(634)}; invoke(t264339, NM(81), SITE(172135), t264340, uint32_t(5)); }); }); (num(t264343) * num(({ const Value t264341 = e_110140; ({ const Value t264342[] = {Value((-3.0)), Value(1.0)}; invoke(t264341, NM(624), SITE(172136), t264342, uint32_t(2)); }); }))); }); (t264344 * (truthy(get(e_110140, NM(1886), SITE(172137))) ? 0.5 : 1.4)); }));
}
// sun_ 160746
Value w19056(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_110225 = c.fn->held_()[0];  Value a3_110235 = c[0]; Value b_110236 = c[1]; 
return ({ const Value t264981[] = {sun_110225, a3_110235, b_110236}; call(G.up4_5387, undefined, t264981, uint32_t(3)); });
}
// function 160902
Value w19079(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_110322 = c[0]; 
return Value(!truthy(({ const Value t265310 = get(self, NM(780), SITE(172842)); ({ const Value t265311[] = {Value(function(w19080, "", 1, {g_110322}, 2))}; invoke(t265310, NM(73), SITE(172843), t265311, uint32_t(1)); }); })));
}
// function 161637
Value w19163(const Call& c) { (void)c;     Value p_110664 = c[0]; 
return Value((!equal(get(p_110664, NM(2342), SITE(174035)), TX(622)) || equal(get(p_110664, NM(152), SITE(174036)), TX(14545))));
}
// G23 161930
Value f19204(Value v_110775, Value c2_110768) { 
Value g_110776 = ({ const Value t267046 = c2_110768; invoke(t267046, NM(4066), SITE(174542), nullptr, uint32_t(0)); });
(void)({ const Value t267047 = v_110775; set(get(g_110776, NM(886), SITE(174543)), NM(114), t267047, SITE(174544)); t267047; });
return g_110776;
}
// gain 162503
Value w19248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(220), SITE(175249))) ? ({ double t267805 = ({ double t267803 = Jpow(num(get(self, NM(677), SITE(175246))), 1.5); (t267803 * num(get(self, NM(2550), SITE(175247)))); }); (t267805 * num(element(({ Value t267804 = G.PLACE3_5418; element(t267804, get(self, NM(972), SITE(175248))); }), 0.0))); }) : 0.0));
}
// now 162758
Value w19284(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ Value t268141; t268141 = ({ const Value t268142 = get(self, NM(892), SITE(175583)); if (t268142.none()) goto L268140; get(t268142, NM(459), SITE(175584)); }); L268140: t268141; })) ? ({ Obj* t268139 = object(1); { const Name k_ = nameOf(get(get(self, NM(892), SITE(175578)), NM(80), SITE(175579))); t268139->put(k_, get(get(self, NM(892), SITE(175580)), NM(806), SITE(175581))); } Value{t268139}; }) : get(self, NM(296), SITE(175582)));
}
// say6 163746
Value w19429(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value live3_111643 = c.fn->held_()[0]; const Value t_111622 = c.fn->held_()[1]; const Value tops2_111630 = c.fn->held_()[2]; const Value best2_111644 = c.fn->held_()[3]; const Value x_111621 = c.fn->held_()[4]; const Value Y0_111624 = c.fn->held_()[5];  Value n3_111673 = c[0]; Value at19_111674 = c[1]; 
Value kind3_111675 = (truthy(n3_111673) ? TX(2827) : TX(2824)); Value v_111676 = (truthy(live3_111643) ? ({ const Value t269709 = get(self, NM(1005), SITE(176834)); ({ const Value t269710[] = {kind3_111675, Value(Jmax(0.0, num(({ const Value t269711 = G.U_21; ({ const Value t269712[] = {kind3_111675, ({ const Value t269713 = (less(get(t_111622, NM(2543), SITE(176837)), Value(0.0), 1) ? (truthy(n3_111673) ? get(t_111622, NM(1), SITE(176835)) : get(t_111622, NM(2003), SITE(176836))) : Value(0.0)); truthy(t269713) ? t269713 : Value(0.0); })}; invoke(t269711, NM(267), SITE(176838), t269712, uint32_t(2)); }); })))), element(tops2_111630, n3_111673), Value(0.0)}; invoke(t269709, NM(81), SITE(176839), t269710, uint32_t(4)); }); }) : ({ const Value t269714 = G.U_21; ({ const Value t269715[] = {kind3_111675, element(element(best2_111644, n3_111673), 1.0)}; invoke(t269714, NM(267), SITE(176840), t269715, uint32_t(2)); }); }));
(void)({ const Value t269716 = TX(13); set(x_111621, NM(31), t269716, SITE(176841)); t269716; });
(void)({ const Value t269717 = (truthy(n3_111673) ? TX(882) : TX(14601)); set(x_111621, NM(27), t269717, SITE(176842)); t269717; });
(void)({ const Value t269719 = ({ const Value t269718[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t269718, uint32_t(2)); }); set(x_111621, NM(26), t269719, SITE(176843)); t269719; });
Value s2_111677 = ({ const Value t269720 = v_111676; ({ const Value t269721[] = {Value(0.0)}; invoke(t269720, NM(437), SITE(176844), t269721, uint32_t(1)); }); }); double room9_111678 = ({ Value t269724 = get(({ const Value t269722 = x_111621; ({ const Value t269723[] = {TX(10)}; invoke(t269722, NM(28), SITE(176845), t269723, uint32_t(1)); }); }), NM(29), SITE(176846)); (num(t269724) * Jmax(3.0, num(lengthOf(s2_111677, SITE(176847))))); });
(void)({ const Value t269725 = TX(9); set(x_111621, NM(31), t269725, SITE(176848)); t269725; });
(void)({ const Value t269726 = x_111621; ({ const Value t269727[] = {s2_111677, add(at19_111674, Value(room9_111678)), add(Y0_111624, Value(15.0))}; invoke(t269726, NM(33), SITE(176849), t269727, uint32_t(3)); }); });
(void)({ const Value t269728 = TX(13); set(x_111621, NM(31), t269728, SITE(176850)); t269728; });
(void)({ const Value t269729 = get(G.C_30, NM(215), SITE(176851)); set(x_111621, NM(27), t269729, SITE(176852)); t269729; });
(void)({ const Value t269731 = ({ const Value t269730[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t269730, uint32_t(2)); }); set(x_111621, NM(26), t269731, SITE(176853)); t269731; });
(void)({ const Value t269732 = x_111621; ({ const Value t269733[] = {({ const Value t269734 = G.U_21; ({ const Value t269735[] = {kind3_111675}; invoke(t269734, NM(91), SITE(176854), t269735, uint32_t(1)); }); }), add(add(at19_111674, Value(room9_111678)), Value(3.0)), add(Y0_111624, Value(15.0))}; invoke(t269732, NM(33), SITE(176855), t269733, uint32_t(3)); }); });
return ({ Value t269740 = add(add(at19_111674, Value(room9_111678)), Value(6.0)); add(t269740, get(({ const Value t269736 = x_111621; ({ const Value t269737[] = {({ const Value t269738 = G.U_21; ({ const Value t269739[] = {kind3_111675}; invoke(t269738, NM(91), SITE(176856), t269739, uint32_t(1)); }); })}; invoke(t269736, NM(28), SITE(176857), t269737, uint32_t(1)); }); }), NM(29), SITE(176858))); });
}
// PX 164511
Value f19491(Value X_112002, Value z_112003, Value b_111962, Value at19_111967, Value own9_111979, double f3_111976, double dz_111977) { 
return ({ Value t270880 = ({ Value t270878 = get(b_111962, NM(7), SITE(177855)); add(t270878, Value((num(get(b_111962, NM(4), SITE(177856))) * num(at19_111967)))); }); add(t270880, Value(({ double t270879 = ((num(X_112002) - num(own9_111979)) * f3_111976); (t270879 / num(add(z_112003, Value(dz_111977)))); }))); });
}
Value w19491(const Call& c) { (void)c; const Value b_111962 = c.fn->held_()[0]; const Value at19_111967 = c.fn->held_()[1]; const Value own9_111979 = c.fn->held_()[2]; const double f3_111976 = num(c.fn->held_()[3]); const double dz_111977 = num(c.fn->held_()[4]); return Value(f19491(c[0], c[1], b_111962, at19_111967, own9_111979, f3_111976, dz_111977)); }
// cross 166940
Value w19717(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t273767 = get(get(self, NM(3870), SITE(180585)), NM(515), SITE(180586)); ({ const Value t273768[] = {get(get(self, NM(1077), SITE(180587)), NM(103), SITE(180588))}; invoke(t273767, NM(661), SITE(180589), t273768, uint32_t(1)); }); });
}
// topples 167085
Value w19724(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value O2_113251 = c[0]; Value T6_113252 = c[1]; Value mir2_113253 = c[2]; Value s2_113254 = c[3]; Value a2_113255 = c[4]; Value h4_113256 = c[5]; Value L5_113257 = c[6]; Value y_113258 = c[7]; Value dir_113259 = c[8]; 
Value F6_113260 = ({ const Value t273929 = mir2_113253; Value t273928 = get(t273929, NM(1160), SITE(180729)); if (!truthy(t273928)) { t273928 = construct(G.Fallen_4821, nullptr, uint32_t(0)); set(t273929, NM(1160), t273928, SITE(180730)); } t273928; });
for (Walk t273930(({ const Value t273931 = O2_113251; ({ const Value t273932[] = {T6_113252, mir2_113253, Value(((num(s2_113254) - num(L5_113257)) - 1.0)), ({ Value t273933 = add(add(s2_113254, L5_113257), Value(4.0)); add(t273933, Value((0.75 * num(a2_113255)))); })}; invoke(t273931, NM(1196), SITE(180731), t273932, uint32_t(4)); }); })); t273930.next();) { Value b_113261 = t273930.now();
{
if (less(element(b_113261, 4.0), Value(2.0), 0)) {
continue;
}
Value k_113262 = ({ Value t273935 = ({ double t273934 = Jround((num(element(b_113261, 5.0)) * 10.0)); add(Value(t273934), (less(element(b_113261, 6.0), Value(0.0), 0) ? TX(2564) : TX(246))); }); add(t273935, element(b_113261, 4.0)); });
if (truthy(({ const Value t273936 = F6_113260; ({ const Value t273937[] = {k_113262}; invoke(t273936, NM(84), SITE(180732), t273937, uint32_t(1)); }); }))) {
continue;
}
double mid6_113263 = (num(({ Value t273938 = element(b_113261, 2.0); add(t273938, element(b_113261, 3.0)); })) / 2.0); double w_113264 = (({ Value t273939 = element(b_113261, 3.0); (num(t273939) - num(element(b_113261, 2.0))); }) / 2.0);
if (equal(element(b_113261, 4.0), Value(3.0))) {
{
if ((((less(a2_113255, Value(1.5), 0) || ({ Value t273940 = element(b_113261, 1.0); less(t273940, Value((num(s2_113254) - num(L5_113257))), 0); })) || ({ Value t273942 = element(b_113261, 0.0); less(t273942, ({ Value t273941 = add(add(s2_113254, L5_113257), Value(3.0)); add(t273941, Value((0.7 * num(a2_113255)))); }), 1); })) || ({ double t273943 = std::fabs((mid6_113263 - num(y_113258))); less(Value(t273943), add(add(h4_113256, Value(w_113264)), Value(0.5)), 1); }))) {
continue;
}
bool left_113266 = less(Value(mid6_113263), y_113258, 1);
(void)({ const Value t273944 = F6_113260; ({ const Value t273945[] = {k_113262, made(SHAPE(2718), {element(b_113261, 5.0), element(b_113261, 6.0), element(b_113261, 7.0), dir_113259, Value(0.0), a2_113255, element(b_113261, 8.0), Value(((left_113266 ? (-1.0) : 1.0) * ({ Value t273946 = add(add(h4_113256, Value(w_113264)), Value(1.3)); (num(t273946) - std::fabs((mid6_113263 - num(y_113258)))); })))})}; invoke(t273944, NM(307), SITE(180733), t273945, uint32_t(2)); }); });
continue;
}
}
if (truthy(({ const bool t273952 = (((({ Value t273947 = element(b_113261, 1.0); less(t273947, Value((num(s2_113254) - num(L5_113257))), 0); }) || ({ Value t273948 = element(b_113261, 0.0); less(t273948, add(s2_113254, L5_113257), 1); })) || ({ double t273949 = std::fabs((mid6_113263 - num(y_113258))); less(Value(t273949), add(h4_113256, Value(w_113264)), 1); })) || less(a2_113255, Value(0.3), 0)); t273952 ? Value(t273952) : ({ const Value t273950 = F6_113260; ({ const Value t273951[] = {element(b_113261, 5.0), element(b_113261, 6.0)}; invoke(t273950, NM(800), SITE(180734), t273951, uint32_t(2)); }); }); }))) {
continue;
}
(void)({ const Value t273953 = F6_113260; ({ const Value t273954[] = {k_113262, made(SHAPE(2719), {element(b_113261, 5.0), element(b_113261, 6.0), element(b_113261, 7.0), dir_113259, Value((num(({ const Value t273955[] = {Value(((num(y_113258) - mid6_113263) / num(h4_113256))), Value((-1.0)), Value(1.0)}; call(G.clamp34_5549, undefined, t273955, uint32_t(3)); })) * 0.5)), a2_113255, element(b_113261, 8.0)})}; invoke(t273953, NM(307), SITE(180735), t273954, uint32_t(2)); }); });
Value big4_113265 = ({ const Value t273956[] = {Value((num(element(b_113261, 7.0)) / 1.3)), Value(0.12), Value(1.0)}; call(G.clamp34_5549, undefined, t273956, uint32_t(3)); });
(void)({ const Value t273957 = get(self, NM(150), SITE(180736)); const Value t273959 = get(t273957, NM(2057), SITE(180737)); const double t273960 = (num(t273959) - ({ double t273961 = (num(a2_113255) * 0.25); Jmin(t273961, (num(big4_113265) * (0.4 + (0.06 * num(a2_113255))))); })); set(t273957, NM(2057), Value(t273960), SITE(180738)); t273960; });
(void)({ const Value t273962 = self; ({ const Value t273963[] = {Value((num(big4_113265) * num(({ const Value t273964[] = {Value((num(a2_113255) / 30.0)), Value(0.08), Value(0.5)}; call(G.clamp34_5549, undefined, t273964, uint32_t(3)); })))), Value((less(y_113258, Value(mid6_113263), 1) ? 1.0 : (-1.0)))}; invoke(t273962, NM(1852), SITE(180739), t273963, uint32_t(2)); }); });
}
}
return undefined;
}
// step 167417
Value w19741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t274555 = c[0]; needObject(t274555); Value s2_113396 = get(t274555, NM(103), SITE(181291)); Value v_113397 = get(t274555, NM(296), SITE(181292)); Value side8_113398 = get(t274555, NM(271), SITE(181293)); Value t274556 = get(t274555, NM(1415), SITE(181294)); if (t274556.undef()) t274556 = Value(0.0); Value verge5_113399 = t274556; Value t274557 = get(t274555, NM(64), SITE(181295)); if (t274557.undef()) t274557 = Value(0.0); Value deep4_113400 = t274557; Value t274558 = get(t274555, NM(83), SITE(181296)); if (t274558.undef()) t274558 = TX(1120); Value kind3_113401 = t274558; Value t274559 = get(t274555, NM(2649), SITE(181297)); if (t274559.undef()) t274559 = Value(0.016); Value dt_113402 = t274559; Value t274560 = get(t274555, NM(110), SITE(181298)); if (t274560.undef()) t274560 = Value(false); Value wild3_113403 = t274560; Value t274561 = get(t274555, NM(203), SITE(181299)); if (t274561.undef()) t274561 = Value(false); Value hard_113404 = t274561; 
(void)(dt_113402 = ({ const Value t274562[] = {dt_113402, Value(0.0), Value(0.1)}; call(G.clamp35_5555, undefined, t274562, uint32_t(3)); }));
if (((equal(get(self, NM(522), SITE(181300)), null) || (std::fabs((num(side8_113398) - num(get(self, NM(522), SITE(181301))))) > 1.5)) || (std::fabs((num(s2_113396) - num(({ const Value t274563 = get(self, NM(103), SITE(181302)); !t274563.none() ? t274563 : s2_113396; })))) > 30.0))) {
{
(void)({ const Value t274564 = side8_113398; set(self, NM(522), t274564, SITE(181303)); t274564; });
(void)({ const double t274565 = 0.0; set(self, NM(125), Value(t274565), SITE(181304)); t274565; });
(void)({ const double t274569 = ({ const double t274568 = ({ const double t274567 = ({ const double t274566 = 0.0; set(self, NM(3646), Value(t274566), SITE(181305)); t274566; }); set(self, NM(2537), Value(t274567), SITE(181306)); t274567; }); set(self, NM(866), Value(t274568), SITE(181307)); t274568; }); set(self, NM(857), Value(t274569), SITE(181308)); t274569; });
}
}
Value u_113405 = (less(dt_113402, Value(0.0), 1) ? ({ const Value t274570[] = {Value(({ double t274571 = (num(side8_113398) - num(get(self, NM(522), SITE(181309)))); (t274571 / num(dt_113402)); })), Value((-7.0)), Value(7.0)}; call(G.clamp35_5555, undefined, t274570, uint32_t(3)); }) : get(self, NM(125), SITE(181310))); double a2_113406 = std::fabs(num(v_113397));
(void)({ const Value t274572 = side8_113398; set(self, NM(522), t274572, SITE(181311)); t274572; });
(void)({ const Value t274573 = s2_113396; set(self, NM(103), t274573, SITE(181312)); t274573; });
double push_113407 = (num(u_113405) - num(get(self, NM(125), SITE(181313))));
(void)({ const Value t274574 = self; const Value t274576 = get(t274574, NM(125), SITE(181314)); const Value t274577 = add(t274576, Value(({ double t274578 = (num(u_113405) - num(get(self, NM(125), SITE(181315)))); (t274578 * Jmin(1.0, (num(dt_113402) * 12.0))); }))); set(t274574, NM(125), t274577, SITE(181316)); t274577; });
Value out10_113408 = (less(verge5_113399, Value(0.0), 2) ? Value(0.0) : ({ Value t274581 = ({ const Value t274579[] = {Value((num(verge5_113399) / 0.9))}; call(G.clamp35_5555, undefined, t274579, uint32_t(1)); }); add(t274581, ({ const Value t274580[] = {Value(((num(verge5_113399) - 1.4) / 0.35))}; call(G.clamp35_5555, undefined, t274580, uint32_t(1)); })); })); double loose3_113409 = ({ double t274583 = (num(out10_113408) / 2.0); (t274583 * num(({ const Value t274582 = element(G.LOOSE4_5558, kind3_113401); !t274582.none() ? t274582 : Value(1.0); }))); });
(void)({ const Value t274584 = out10_113408; set(self, NM(143), t274584, SITE(181317)); t274584; });
(void)({ const double t274585 = loose3_113409; set(self, NM(1538), Value(t274585), SITE(181318)); t274585; });
double n3_113410 = (less(out10_113408, Value(1.5), 1) ? 2.0 : (less(out10_113408, Value(0.3), 1) ? 1.0 : 0.0));
(void)({ const Value t274587 = (((!equal(get(self, NM(1313), SITE(181319)), null) && !equal(Value(n3_113410), get(self, NM(1313), SITE(181320)))) && (a2_113406 > 4.0)) ? ({ const Value t274586[] = {Value((0.25 + (a2_113406 / 60.0)))}; call(G.clamp35_5555, undefined, t274586, uint32_t(1)); }) : Value(0.0)); set(self, NM(1852), t274587, SITE(181321)); t274587; });
(void)({ const double t274588 = n3_113410; set(self, NM(1313), Value(t274588), SITE(181322)); t274588; });
if (truthy(({ const Value t274589 = hard_113404; !truthy(t274589) ? t274589 : Value(less(get(self, NM(1852), SITE(181323)), Value(0.0), 1)); }))) {
{
(void)({ const Value t274591 = ({ const Value t274590[] = {Value((0.55 + (a2_113406 / 50.0)))}; call(G.clamp35_5555, undefined, t274590, uint32_t(1)); }); set(self, NM(1852), t274591, SITE(181324)); t274591; });
(void)({ const double t274592 = 1.0; set(self, NM(3646), Value(t274592), SITE(181325)); t274592; });
(void)({ const double t274594 = ((Jsign(num(u_113405)) * 0.1) * num(({ const Value t274593[] = {Value(a2_113406), Value(8.0), Value(27.0)}; call(G.ease15_5556, undefined, t274593, uint32_t(3)); }))); set(self, NM(762), Value(t274594), SITE(181326)); t274594; });
}
}
(void)({ const double t274596 = Jmax(0.0, ({ Value t274595 = get(self, NM(3646), SITE(181327)); (num(t274595) - (num(dt_113402) * 1.6)); })); set(self, NM(3646), Value(t274596), SITE(181328)); t274596; });
(void)({ const Value t274598 = ({ const Value t274597 = hard_113404; !truthy(t274597) ? t274597 : Value(less(get(self, NM(1852), SITE(181329)), Value(0.0), 1)); }); set(self, NM(203), t274598, SITE(181330)); t274598; });
Value fast_113411 = ({ const Value t274599[] = {Value(a2_113406), Value(6.0), Value(16.0)}; call(G.ease15_5556, undefined, t274599, uint32_t(3)); }); double k_113412 = ({ double t274605 = ({ double t274603 = ({ double t274601 = (num(out10_113408) / 2.0); (t274601 * num(({ const Value t274600 = element(G.BUMPS_5557, kind3_113401); !t274600.none() ? t274600 : Value(1.0); }))); }); (t274603 * num(({ const Value t274602[] = {Value(a2_113406), Value(3.0), Value(17.0)}; call(G.ease15_5556, undefined, t274602, uint32_t(3)); }))); }); (t274605 * (1.0 - (0.35 * num(({ const Value t274604[] = {Value(a2_113406), Value(33.0), Value(55.0)}; call(G.ease15_5556, undefined, t274604, uint32_t(3)); }))))); }); double h4_113413 = ((k_113412 * 0.055) * (1.0 + (0.8 * num(({ const Value t274606[] = {deep4_113400, Value(1.5), Value(6.0)}; call(G.ease15_5556, undefined, t274606, uint32_t(3)); })))));
double lift6_113414 = 0.0; double nod_113415 = 0.0; double roll6_113416 = 0.0;
if ((k_113412 > 0.0)) {
{
Value f3_113422 = ({ const Value t274607[] = {add(s2_113396, Value(1.3)), fast_113411}; call(G.ground7_5559, undefined, t274607, uint32_t(2)); }); Value r4_113423 = ({ const Value t274608[] = {Value((num(s2_113396) - 1.3)), fast_113411}; call(G.ground7_5559, undefined, t274608, uint32_t(2)); }); Value l_113424 = ({ const Value t274609[] = {Value(((num(s2_113396) * 1.07) + 40.0)), fast_113411}; call(G.ground7_5559, undefined, t274609, uint32_t(2)); });
(void)(lift6_113414 = ((h4_113413 * num(add(f3_113422, r4_113423))) / 2.0));
(void)(nod_113415 = (((h4_113413 * (num(f3_113422) - num(r4_113423))) / 2.6) * 0.5));
(void)(roll6_113416 = (((h4_113413 * (num(l_113424) - (num(add(f3_113422, r4_113423)) / 2.0))) / 1.5) * 0.55));
}
}
double q2_113417 = (1.0 - std::exp(((-num(dt_113402)) * 26.0)));
(void)({ const Value t274610 = self; const Value t274612 = get(t274610, NM(898), SITE(181331)); const Value t274613 = add(t274612, Value((({ double t274614 = lift6_113414; (t274614 - num(get(self, NM(898), SITE(181332)))); }) * q2_113417))); set(t274610, NM(898), t274613, SITE(181333)); t274613; });
(void)({ const Value t274615 = self; const Value t274617 = get(t274615, NM(865), SITE(181334)); const Value t274618 = add(t274617, Value((({ double t274619 = nod_113415; (t274619 - num(get(self, NM(865), SITE(181335)))); }) * q2_113417))); set(t274615, NM(865), t274618, SITE(181336)); t274618; });
(void)({ const Value t274620 = self; const Value t274622 = get(t274620, NM(374), SITE(181337)); const Value t274623 = add(t274622, Value((({ double t274624 = roll6_113416; (t274624 - num(get(self, NM(374), SITE(181338)))); }) * q2_113417))); set(t274620, NM(374), t274623, SITE(181339)); t274623; });
Value big4_113418 = (truthy(({ const Value t274626 = wild3_113403; !truthy(t274626) ? t274626 : Value(less(out10_113408, Value(1.4), 1)); })) ? add(Value(1.0), ({ const Value t274625[] = {Value(a2_113406), Value(30.0), Value(40.0)}; call(G.ease15_5556, undefined, t274625, uint32_t(3)); })) : Value(1.0)); double top3_113419 = (0.066 * num(big4_113418)); Value asks_113420 = ({ const Value t274627[] = {Value((push_113407 * 12.0)), Value((-9.0)), Value(9.0)}; call(G.clamp35_5555, undefined, t274627, uint32_t(3)); });
(void)({ const Value t274628 = self; const Value t274630 = get(t274628, NM(2537), SITE(181340)); const Value t274631 = add(t274630, Value(({ double t274636 = ({ Value t274635 = ({ const Value t274632[] = {Value(({ double t274634 = ((((-num(asks_113420)) * 0.011) * num(big4_113418)) * loose3_113409); (t274634 * num(({ const Value t274633[] = {Value(a2_113406), Value(7.0), Value(24.0)}; call(G.ease15_5556, undefined, t274633, uint32_t(3)); }))); })), Value((-top3_113419)), Value(top3_113419)}; call(G.clamp35_5555, undefined, t274632, uint32_t(3)); }); (num(t274635) - num(get(self, NM(2537), SITE(181341)))); }); (t274636 * (1.0 - std::exp(((-num(dt_113402)) * 7.0)))); }))); set(t274628, NM(2537), t274631, SITE(181342)); t274631; });
Value to2_113421 = ({ const Value t274637[] = {({ Value t274639 = get(self, NM(2537), SITE(181343)); add(t274639, Value(({ Value t274638 = get(self, NM(3646), SITE(181344)); (num(t274638) * num(get(self, NM(762), SITE(181345)))); }))); }), Value((-0.13)), Value(0.13)}; call(G.clamp35_5555, undefined, t274637, uint32_t(3)); });
{ Value t_113425 = dt_113402;
for (; less(t_113425, Value(0.000001), 1); (void)(t_113425 = Value((num(t_113425) - 0.01)))) {
{
double e_113426 = Jmin(0.01, num(t_113425));
(void)({ const Value t274641 = self; const Value t274643 = get(t274641, NM(866), SITE(181346)); const Value t274644 = add(t274643, Value((num(({ const Value t274645[] = {Value(({ double t274646 = (20.0 * (num(to2_113421) - num(get(self, NM(857), SITE(181347))))); (t274646 - (7.2 * num(get(self, NM(866), SITE(181348))))); })), Value((-G.TURN3_5560)), Value(G.TURN3_5560)}; call(G.clamp35_5555, undefined, t274645, uint32_t(3)); })) * e_113426))); set(t274641, NM(866), t274644, SITE(181349)); t274644; });
(void)({ const Value t274647 = self; const Value t274649 = get(t274647, NM(857), SITE(181350)); const Value t274650 = add(t274649, Value((num(get(self, NM(866), SITE(181351))) * e_113426))); set(t274647, NM(857), t274650, SITE(181352)); t274650; });
}
} }
if (((((loose3_113409 <= 0.05) && (std::fabs(num(to2_113421)) < 0.002)) && (std::fabs(num(get(self, NM(857), SITE(181353)))) < 0.002)) && (std::fabs(num(get(self, NM(866), SITE(181354)))) < 0.01))) {
(void)({ const double t274652 = ({ const double t274651 = 0.0; set(self, NM(866), Value(t274651), SITE(181355)); t274651; }); set(self, NM(857), Value(t274652), SITE(181356)); t274652; });
}
(void)({ const Value t274656 = ({ const Value t274653[] = {Value(({ double t274655 = ((num(out10_113408) / 2.0) * 1.15); (t274655 * (0.6 + (0.4 * num(({ const Value t274654 = element(G.BUMPS_5557, kind3_113401); !t274654.none() ? t274654 : Value(1.0); }))))); }))}; call(G.clamp35_5555, undefined, t274653, uint32_t(1)); }); set(self, NM(2450), t274656, SITE(181357)); t274656; });
return self;
}
// get 170124
Value w20013(const Call& c) { (void)c;      
return ({ const Value t278532 = ({ Value t278529; t278529 = ({ const Value t278530 = global(NM(2667), SITE(185628)); const Value t278531 = get(t278530, NM(4305), SITE(185629)); if (t278531.none()) goto L278528; call(t278531, t278530, nullptr, uint32_t(0)); }); L278528: t278529; }); truthy(t278532) ? t278532 : Value(array()); });
}
// function 171259
Value w20105(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value taken2_114958 = c.fn->held_()[0]; const double longest2_114956 = num(c.fn->held_()[1]);  Value b_114970 = c[0]; Value k_114971 = c[1]; 
return ({ const Value t279893 = self; ({ const Value t279894[] = {b_114970, element(taken2_114958, k_114971), Value(longest2_114956)}; invoke(t279893, NM(891), SITE(186976), t279894, uint32_t(3)); }); });
}
// lines 172344
Value w20180(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15061)}), listed({TX(3496), TX(15062), TX(15063)}), listed({TX(14976), TX(15064), TX(15065)}), listed({TX(3496), TX(15066), TX(15067)}), listed({TX(3161), TX(15068), TX(15069)}), listed({TX(3496), TX(15070), TX(6779)}), listed({TX(2), TX(15071)}), listed({TX(3496), TX(15072), TX(15073)}), listed({TX(3496), TX(15074), TX(15063)})});
}
// act 172406
Value w20199(const Call& c) { (void)c;     Value x_115179 = c[0]; Value k_115180 = c[1]; 
(void)({ const double t280417 = 1.0; set(get(x_115179, NM(116), SITE(187674)), NM(1717), Value(t280417), SITE(187675)); t280417; });
if (equal(k_115180, TX(537))) {
(void)({ const double t280418 = 1.0; set(get(x_115179, NM(116), SITE(187676)), NM(2228), Value(t280418), SITE(187677)); t280418; });
}
return undefined;
}
// lines 172679
Value w20286(const Call& c) { (void)c;      
return listed({listed({TX(2652), TX(15455), TX(577)}), listed({TX(2), TX(15456)}), listed({TX(2652), TX(15457), TX(577)})});
}
// log 172846
Value w20330(const Call& c) { (void)c;      
return TX(15662);
}
// set 173001
Value w20368(const Call& c) { (void)c;     Value x_115347 = c[0]; 
return (truthy(({ const Value t280550 = listed({TX(3238), TX(2595)}); ({ const Value t280551[] = {get(get(get(x_115347, NM(103), SITE(187906)), NM(2212), SITE(187907)), NM(101), SITE(187908))}; invoke(t280550, NM(443), SITE(187909), t280551, uint32_t(1)); }); })) ? TX(15827) : TX(14033));
}
// ok 173378
Value w20431(const Call& c) { (void)c;     Value q2_115406 = c[0]; 
return Value(equal(get(get(q2_115406, NM(1013), SITE(188023)), NM(126), SITE(188024)), Value(0.0)));
}
// function 174107
Value w20552(const Call& c) { (void)c;     Value h4_115644 = c[0]; 
return ({ const bool t280963 = less(get(h4_115644, NM(126), SITE(188257)), Value(0.0), 1); !t280963 ? Value(t280963) : get(h4_115644, NM(91), SITE(188258)); });
}
// haggle 174743
Value w20719(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115836 = c[0]; Value id_115837 = c[1]; 
(void)({ const Value t281364[] = {s2_115836}; call(G.free2_5944, undefined, t281364, uint32_t(1)); });
Value l_115838 = ({ const Value t281365 = get(s2_115836, NM(1318), SITE(188571)); ({ const Value t281366[] = {Value(function(w20720, "", 1, {id_115837}, 2))}; invoke(t281365, NM(208), SITE(188572), t281366, uint32_t(1)); }); });
(void)({ const Value t281367[] = {({ const Value t281368 = l_115838; !truthy(t281368) ? t281368 : Value(!truthy(get(l_115838, NM(2332), SITE(188573)))); }), TX(16032)}; call(G.need2_5943, undefined, t281367, uint32_t(2)); });
(void)({ const bool t281369 = true; set(l_115838, NM(2332), Value(t281369), SITE(188574)); t281369; });
Value b_115839 = ({ const Value t281370[] = {get(get(l_115838, NM(1146), SITE(188575)), NM(532), SITE(188576))}; call(G.baseOf2_5840, undefined, t281370, uint32_t(1)); }); Value seen4_115840 = ({ Arr* t281371 = array(1); spread(t281371, ({ const Value t281372[] = {({ Arr* t281373 = array(2); spread(t281373, get(l_115838, NM(2131), SITE(188577))); spread(t281373, ({ const Value t281377 = ({ Value t281375; t281375 = ({ const Value t281376 = get(l_115838, NM(2331), SITE(188578)); if (t281376.none()) goto L281374; get(t281376, NM(4365), SITE(188579)); }); L281374: t281375; }); truthy(t281377) ? t281377 : Value(array()); })); Value{t281373}; })}; construct(global(NM(306), SITE(188580)), t281372, uint32_t(1)); })); Value{t281371}; }); Value arg_115841 = ({ const Value t281378[] = {({ const Value t281379 = seen4_115840; ({ const Value t281380[] = {Value(function(w20721, "", 1, {b_115839}, 2))}; invoke(t281379, NM(16), SITE(188581), t281380, uint32_t(1)); }); })}; call(G.sum3_5755, undefined, t281378, uint32_t(1)); }); double room9_115842 = (equal(get(l_115838, NM(2297), SITE(188583)), TX(3489)) ? 0.02 : (equal(get(l_115838, NM(2297), SITE(188582)), TX(265)) ? 0.08 : 0.01));
double floor9_115843 = (f5780(get(l_115838, NM(1146), SITE(188584))) * 0.96); Value to2_115844 = ({ const Value t281381[] = {Value(Jmax(floor9_115843, ({ double t281384 = ({ Value t281383 = get(l_115838, NM(751), SITE(188585)); (num(t281383) * (1.0 - (room9_115842 * num(({ const Value t281382[] = {s2_115836, Value(0.6), Value(1.2)}; call(G.between5_5762, undefined, t281382, uint32_t(3)); }))))); }); (t281384 - (num(arg_115841) * (equal(get(l_115838, NM(2297), SITE(188586)), TX(3489)) ? 0.5 : 0.9))); })))}; call(G.round52_5757, undefined, t281381, uint32_t(1)); });
if (truthy(({ const Value t281387 = ({ const bool t281386 = equal(get(l_115838, NM(2297), SITE(188587)), TX(3489)); !t281386 ? Value(t281386) : ({ const Value t281385[] = {s2_115836, Value(0.25)}; call(G.hit_5763, undefined, t281385, uint32_t(2)); }); }); !truthy(t281387) ? t281387 : Value(!truthy(arg_115841)); }))) {
{
(void)({ const double t281388 = 0.0; set(l_115838, NM(1091), Value(t281388), SITE(188588)); t281388; });
(void)({ const bool t281389 = true; set(l_115838, NM(1144), Value(t281389), SITE(188589)); t281389; });
(void)({ const Value t281392 = ({ const Value t281390 = get(s2_115836, NM(1318), SITE(188590)); ({ const Value t281391[] = {Value(function(w20722, "", 1, {l_115838}, 2))}; invoke(t281390, NM(70), SITE(188591), t281391, uint32_t(1)); }); }); set(s2_115836, NM(1318), t281392, SITE(188592)); t281392; });
(void)({ const Value t281393[] = {s2_115836, glue({TX(16033), ({ const Value t281394[] = {get(get(l_115838, NM(1146), SITE(188593)), NM(532), SITE(188594))}; call(G.a_5785, undefined, t281394, uint32_t(1)); }), TX(16034)})}; call(G.note_5833, undefined, t281393, uint32_t(2)); });
return undefined;
}
}
if (truthy(({ const bool t281396 = equal(get(l_115838, NM(2297), SITE(188595)), TX(265)); !t281396 ? Value(t281396) : ({ const Value t281395[] = {s2_115836, Value(0.12)}; call(G.hit_5763, undefined, t281395, uint32_t(2)); }); }))) {
{
(void)({ const Value t281399 = ({ const Value t281397 = get(s2_115836, NM(1318), SITE(188596)); ({ const Value t281398[] = {Value(function(w20723, "", 1, {l_115838}, 2))}; invoke(t281397, NM(70), SITE(188597), t281398, uint32_t(1)); }); }); set(s2_115836, NM(1318), t281399, SITE(188598)); t281399; });
(void)({ const Value t281400[] = {s2_115836, glue({TX(16035), ({ const Value t281401[] = {get(get(l_115838, NM(1146), SITE(188599)), NM(532), SITE(188600))}; call(G.a_5785, undefined, t281401, uint32_t(1)); }), TX(16036)})}; call(G.note_5833, undefined, t281400, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t281402 = get(l_115838, NM(751), SITE(188601)); set(l_115838, NM(1313), t281402, SITE(188602)); t281402; });
(void)({ const double t281403 = Jmin(num(get(l_115838, NM(751), SITE(188603))), num(to2_115844)); set(l_115838, NM(751), Value(t281403), SITE(188604)); t281403; });
return undefined;
}
// rent 175352
Value w20784(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116038 = c[0]; Value k_116039 = c[1]; Value cover3_116040 = c[2]; 
(void)({ const Value t282306[] = {s2_116038}; call(G.free2_5944, undefined, t282306, uint32_t(1)); });
Value h4_116041 = ({ Value t282307 = get(s2_116038, NM(2290), SITE(189253)); element(t282307, num(k_116039)); });
(void)({ const Value t282308[] = {({ const Value t282310 = ({ const Value t282309 = h4_116041; !truthy(t282309) ? t282309 : Value(!truthy(get(s2_116038, NM(2103), SITE(189254)))); }); !truthy(t282310) ? t282310 : Value(!truthy(get(s2_116038, NM(2285), SITE(189255)))); }), TX(16071)}; call(G.need2_5943, undefined, t282308, uint32_t(2)); });
Value p_116042 = ({ Value t282312 = get(h4_116041, NM(502), SITE(189256)); add(t282312, (truthy(num(cover3_116040)) ? ({ const Value t282311[] = {Value((num(get(h4_116041, NM(502), SITE(189257))) * 0.45))}; call(G.round52_5757, undefined, t282311, uint32_t(1)); }) : Value(0.0))); }); double dep_116043 = (truthy(({ const Value t282314 = get(h4_116041, NM(532), SITE(189258)); !truthy(t282314) ? t282314 : Value(less(get(({ Value t282313 = G.CARS6_5767; element(t282313, get(h4_116041, NM(532), SITE(189259))); }), NM(2261), SITE(189260)), Value(60000.0), 1)); })) ? 2500.0 : 0.0);
(void)({ const Value t282315[] = {s2_116038, add(p_116042, Value(dep_116043))}; call(G.cash_5946, undefined, t282315, uint32_t(2)); });
(void)({ const Value t282316[] = {Value(((!truthy(get(get(s2_116038, NM(2158), SITE(189261)), NM(4366), SITE(189262))) || ({ Value t282318 = get(get(s2_116038, NM(2158), SITE(189263)), NM(4366), SITE(189264)); less(t282318, ({ const Value t282317[] = {s2_116038}; call(G.stamp2_5870, undefined, t282317, uint32_t(1)); }), 2); })) || less(get(({ Value t282319 = G.CARS6_5767; element(t282319, get(h4_116041, NM(532), SITE(189265))); }), NM(2261), SITE(189266)), Value(20000.0), 0))), TX(16201)}; call(G.need2_5943, undefined, t282316, uint32_t(2)); });
(void)f5776(s2_116038, Value((-num(p_116042))), TX(3615));
Value car3_116044 = f5778(s2_116038, get(h4_116041, NM(532), SITE(189267)), Value(0.12));
(void)({ const Value t282320 = Value(array()); set(car3_116044, NM(2147), t282320, SITE(189268)); t282320; });
(void)({ const Value t282322 = made(SHAPE(912), {get(({ Value t282321 = G.CARS6_5767; element(t282321, get(h4_116041, NM(532), SITE(189269))); }), NM(459), SITE(189270)), Value(90.0)}); set(car3_116044, NM(1845), t282322, SITE(189271)); t282322; });
(void)({ const Value t282323 = made(SHAPE(916), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_116044, NM(2074), t282323, SITE(189272)); t282323; });
(void)({ const bool t282324 = true; set(car3_116044, NM(2182), Value(t282324), SITE(189273)); t282324; });
(void)({ const Value t282326 = (truthy(num(cover3_116040)) ? ({ const Value t282325[] = {Value((num(get(h4_116041, NM(2286), SITE(189274))) * 0.3))}; call(G.round52_5757, undefined, t282325, uint32_t(1)); }) : get(h4_116041, NM(2286), SITE(189275))); set(car3_116044, NM(2286), t282326, SITE(189276)); t282326; });
(void)({ const Value t282327 = car3_116044; set(s2_116038, NM(2103), t282327, SITE(189277)); t282327; });
(void)({ const Value t282328 = Value(array()); set(s2_116038, NM(2290), t282328, SITE(189278)); t282328; });
return undefined;
}
// function 176675
Value w20900(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116286 = c[0]; 
return ({ const Value t282950[] = {glue({TX(16333), ({ const Value t282951[] = {get(c2_116286, NM(532), SITE(189906))}; call(G.the_5777, undefined, t282951, uint32_t(1)); })}), listed({TX(3140), get(c2_116286, NM(80), SITE(189907))}), made(SHAPE(2855), {glue({get(get(c2_116286, NM(2148), SITE(189908)), NM(12), SITE(189909)), TX(3223), (less(get(get(c2_116286, NM(2148), SITE(189910)), NM(12), SITE(189911)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3138)}), Value(1.0)})}; call(G.ch_6013, undefined, t282950, uint32_t(3)); });
}
// set8 177207
Value f21094(double k_116694, Value v_116695, Value host5_116691) { 
return ({ const Value t284665 = host5_116691; ({ const Value t284666[] = {TX(3010), made(SHAPE(1211), {Value(k_116694), v_116695})}; invoke(t284665, NM(2539), SITE(191774), t284666, uint32_t(2)); }); });
}
// LOW 177328
Value w21118(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW11_6050);
}
// cat 177964
Value w21172(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat_8385;
}
// idle 178557
Value w21265(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle2_8397;
}
// function 178868
Value w21308(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117169 = c[0]; 
return ({ const Value t285850[] = {p2_117169}; call(G.star2_6127, undefined, t285850, uint32_t(1)); });
}
// function 178873
Value w21309(const Call& c) { (void)c;     Value p2_117170 = c[0]; 
(void)({ const Value t285851 = p2_117170; ({ const Value t285852[] = {Value((-0.17)), Value((-0.07)), Value(0.34), Value(0.15), TX(16872)}; invoke(t285851, NM(61), SITE(192923), t285852, uint32_t(5)); }); });
(void)({ const Value t285853 = p2_117170; ({ const Value t285854[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.0), Value(0.3)}), listed({Value(0.12), Value(0.08)})}), TX(4145), Value(0.006)}; invoke(t285853, NM(117), SITE(192924), t285854, uint32_t(3)); }); });
(void)({ const Value t285855 = p2_117170; ({ const Value t285856[] = {TX(16873), Value(0.0), Value(0.015), Value(0.05), TX(4605)}; invoke(t285855, NM(174), SITE(192925), t285856, uint32_t(5)); }); });
(void)({ const Value t285857 = p2_117170; ({ const Value t285858[] = {TX(13364), Value(0.0), Value((-0.045)), Value(0.05), TX(4605)}; invoke(t285857, NM(174), SITE(192926), t285858, uint32_t(5)); }); });
return undefined;
}
// raised 179520
Value w21380(const Call& c) { Globals& G = *now_; (void)c;     Value G23_117394 = c[0]; 
return ({ Obj* t286392 = object(5); copyInto(t286392, G23_117394); t286392->put(NM(2419), ({ Value t286393 = get(G23_117394, NM(2419), SITE(193342)); add(t286393, Value(G.DECK3_6112)); })); t286392->put(NM(227), ({ Value t286394 = get(G23_117394, NM(227), SITE(193343)); add(t286394, Value(G.DECK3_6112)); })); t286392->put(NM(813), ({ Value t286395 = get(G23_117394, NM(813), SITE(193344)); add(t286395, Value(G.DECK3_6112)); })); t286392->put(NM(149), get(G23_117394, NM(149), SITE(193345))); Value{t286392}; });
}
// function 179650
Value w21409(const Call& c) { (void)c;     Value p2_117459 = c[0]; 
(void)({ const Value t286537 = p2_117459; ({ const Value t286538[] = {Value((-0.03)), Value((-0.02)), Value(0.06), Value(0.04), TX(4534)}; invoke(t286537, NM(61), SITE(193433), t286538, uint32_t(5)); }); });
(void)({ const Value t286539 = p2_117459; ({ const Value t286540[] = {Value(0.0), Value(0.0), Value(0.06), Value(1.0), Value(5.3), TX(16841), Value(0.014)}; invoke(t286539, NM(275), SITE(193434), t286540, uint32_t(7)); }); });
(void)({ const Value t286541 = p2_117459; ({ const Value t286542[] = {Value(0.04), Value((-0.012)), Value(0.08), Value(0.024), TX(16841)}; invoke(t286541, NM(61), SITE(193435), t286542, uint32_t(5)); }); });
return undefined;
}
// extras 179797
Value w21479(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras2_6185;
}
// function 180971
Value w21592(const Call& c) { (void)c;   const double u_117803 = num(c.fn->held_()[0]);  Value p_117806 = c[0]; 
return ({ const Value t287564 = p_117806; ({ const Value t287565[] = {Value(0.0), Value(0.0), Value(function(w21593, "", 1, {Value(u_117803)}, 2))}; invoke(t287564, NM(638), SITE(194191), t287565, uint32_t(3)); }); });
}
// function 181275
Value w21655(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_117967 = c.fn->held_()[0];  Value c2_117969 = c[0]; 
return (truthy(get(get(c2_117969, NM(892), SITE(194564)), NM(143), SITE(194565))) ? ({ const Value t288065 = get(G.STORIES2_6234, NM(1905), SITE(194563)); const Value t288066 = element(t288065, Value(1.0)); ({ const Value t288067[] = {c2_117969}; call(t288066, t288065, t288067, uint32_t(1)); }); }) : ({ const Value t288068[] = {c2_117969}; call(f3_117967, undefined, t288068, uint32_t(1)); }));
}
// on7 181298
Value w21669(const Call& c) { (void)c;     Value t_117979 = c[0]; Value a2_117980 = c[1]; Value b_117981 = c[2]; 
return Value((less(t_117979, a2_117980, 3) && less(t_117979, b_117981, 0)));
}
// function 181505
Value w21687(const Call& c) { (void)c;   const bool truck3_118010 = truthy(c.fn->held_()[0]); const Value shop2_117998 = c.fn->held_()[1];  Value p2_118037 = c[0]; 
(void)({ const Value t288282 = p2_118037; ({ const Value t288283[] = {Value(1.18), Value(0.0), Value(function(w21688, "", 1, {Value(truck3_118010), shop2_117998}, 2))}; invoke(t288282, NM(638), SITE(194671), t288283, uint32_t(3)); }); });
if (equal(get(get(shop2_117998, NM(779), SITE(194672)), NM(2161), SITE(194673)), TX(2748))) {
{
(void)({ const Value t288284 = p2_118037; ({ const Value t288285[] = {Value((-2.05)), Value(0.0), Value(function(w21691, "", 1, {}, 2))}; invoke(t288284, NM(638), SITE(194674), t288285, uint32_t(3)); }); });
(void)({ const Value t288286 = p2_118037; ({ const Value t288287[] = {Value((-1.62)), Value(0.0), Value(function(w21692, "", 1, {}, 2))}; invoke(t288286, NM(638), SITE(194675), t288287, uint32_t(3)); }); });
}
} else {
if (equal(get(get(shop2_117998, NM(779), SITE(194676)), NM(2161), SITE(194677)), TX(4700))) {
(void)({ const Value t288288 = p2_118037; ({ const Value t288289[] = {Value((-1.95)), Value(0.0), Value(function(w21693, "", 1, {}, 2))}; invoke(t288288, NM(638), SITE(194678), t288289, uint32_t(3)); }); });
} else {
if (!truck3_118010) {
(void)({ const Value t288290 = p2_118037; ({ const Value t288291[] = {Value((-1.95)), Value(0.0), Value(function(w21694, "", 1, {}, 2))}; invoke(t288290, NM(638), SITE(194679), t288291, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 181781
Value w21730(const Call& c) { Globals& G = *now_; (void)c;   const Value what_118173 = c.fn->held_()[0]; const Value t_118170 = c.fn->held_()[1];  Value p2_118178 = c[0]; 
(void)({ const Value t288692[] = {p2_118178, listed({Value(0.0), Value(0.0)}), listed({Value((-0.2)), Value((-0.32))})}; call(G.chain2_2456, undefined, t288692, uint32_t(3)); });
(void)({ const Value t288693[] = {p2_118178, listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((-0.32))})}; call(G.chain2_2456, undefined, t288693, uint32_t(3)); });
(void)({ const Value t288694 = p2_118178; ({ const Value t288695[] = {Value(0.0), Value((-1.38)), Value(function(w21731, "", 1, {what_118173}, 2)), Value((0.04 * std::sin((num(t_118170) * 2.2))))}; invoke(t288694, NM(638), SITE(194928), t288695, uint32_t(4)); }); });
return undefined;
}
// function 181831
Value w21749(const Call& c) { (void)c;   const Value who3_118224 = c.fn->held_()[0];  Value l_118232 = c[0]; Value n3_118233 = c[1]; 
return listed({Value((1.6 + (num(n3_118233) * 3.4))), who3_118224, l_118232});
}
// function 183684
Value w21949(const Call& c) { (void)c;      
return Value(1.0);
}
// go4 184504
Value w22050(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_119018 = c.fn->held_()[0];   
(void)({ const Value t290819 = null; set(self, NM(563), t290819, SITE(196696)); t290819; });
(void)({ const Value t290820 = null; set(self, NM(428), t290820, SITE(196697)); t290820; });
(void)({ Value t290822; t290822 = ({ const Value t290823 = o_119018; const Value t290824 = get(t290823, NM(862), SITE(196698)); if (t290824.none()) goto L290821; call(t290824, t290823, nullptr, uint32_t(0)); }); L290821: t290822; });
return undefined;
}
// answer 184726
Value w22090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119107 = c[0]; 
Value t_119108 = get(self, NM(1447), SITE(197108)); Value S44_119109 = Value(function(w22091, "S44", 1, {self}, 2));
(void)({ const Value t291228 = made(SHAPE(3029), {get(self, NM(174), SITE(197109)), add(({ const Value t291227 = ({ Value t291225; t291225 = ({ const Value t291226 = element(t_119108, id_119107); if (t291226.none()) goto L291224; get(t291226, NM(126), SITE(197110)); }); L291224: t291225; }); truthy(t291227) ? t291227 : Value(0.0); }), Value(1.0))}); put(t_119108, id_119107, t291228); t291228; });
if (truthy(({ Value t291230; t291230 = ({ const Value t291232 = ({ Value t291231 = G.PLACE5_6283; element(t291231, get(self, NM(647), SITE(197111))); }); if (t291232.none()) goto L291229; const Value t291233 = get(t291232, NM(2137), SITE(197112)); if (t291233.none()) goto L291229; ({ const Value t291234[] = {self, id_119107, get(element(t_119108, id_119107), NM(126), SITE(197113)), S44_119109}; call(t291233, t291232, t291234, uint32_t(4)); }); }); L291229: t291230; }))) {
return undefined;
}
if ((equal(id_119107, TX(4107)) || equal(id_119107, TX(970)))) {
{
(void)({ const Value t291235[] = {TX(11918)}; call(S44_119109, undefined, t291235, uint32_t(1)); });
if ((equal(get(element(t_119108, id_119107), NM(126), SITE(197114)), Value(3.0)) && !truthy(get(self, NM(2253), SITE(197115))))) {
(void)({ const Value t291236 = self; ({ const Value t291237[] = {TX(3159), TX(17314), Value(0.6)}; invoke(t291236, NM(4409), SITE(197116), t291237, uint32_t(3)); }); });
}
}
}
if (equal(id_119107, TX(1370))) {
(void)({ const Value t291238[] = {TX(11932)}; call(S44_119109, undefined, t291238, uint32_t(1)); });
}
if (equal(id_119107, TX(4092))) {
(void)({ const Value t291239[] = {TX(1524)}; call(S44_119109, undefined, t291239, uint32_t(1)); });
}
if (equal(id_119107, TX(4103))) {
{
(void)({ const Value t291240[] = {TX(4247), Value((-6.0))}; call(S44_119109, undefined, t291240, uint32_t(2)); });
(void)({ const Value t291241[] = {TX(17263), Value(0.0), Value(function(w22093, "", 0, {}, 2))}; call(S44_119109, undefined, t291241, uint32_t(3)); });
}
}
if (truthy(({ const Value t291244 = ({ const Value t291242 = id_119107; ({ const Value t291243[] = {TX(2304)}; invoke(t291242, NM(201), SITE(197117), t291243, uint32_t(1)); }); }); truthy(t291244) ? t291244 : Value(equal(id_119107, TX(17312))); }))) {
(void)({ const Value t291245[] = {TX(751)}; call(S44_119109, undefined, t291245, uint32_t(1)); });
}
return undefined;
}
// function 185123
Value w22165(const Call& c) { (void)c;   const Value c2_119350 = c.fn->held_()[0];  Value q2_119356 = c[0]; 
return Value(({ Value t292045 = get(q2_119356, NM(532), SITE(197912)); equal(t292045, get(c2_119350, NM(532), SITE(197913))); }));
}
// frame 185210
Value w22191(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_119416 = c[0]; 
Value s2_119417 = get(self, NM(606), SITE(198082)); Value n3_119418 = ({ const Value t292226 = ({ Value t292223; t292223 = ({ const Value t292224 = get(self, NM(3876), SITE(198083)); const Value t292225 = get(t292224, NM(2584), SITE(198084)); if (t292225.none()) goto L292222; call(t292225, t292224, nullptr, uint32_t(0)); }); L292222: t292223; }); !t292226.none() ? t292226 : Value(2.0); });
if (truthy(({ const Value t292232 = ({ const bool t292227 = !truthy(get(get(self, NM(488), SITE(198085)), NM(2017), SITE(198086))); t292227 ? Value(t292227) : get(global(NM(5), SITE(198087)), NM(1167), SITE(198088)); }); truthy(t292232) ? t292232 : ({ Value t292229; t292229 = ({ const Value t292230 = get(self, NM(3876), SITE(198089)); const Value t292231 = get(t292230, NM(3171), SITE(198090)); if (t292231.none()) goto L292228; call(t292231, t292230, nullptr, uint32_t(0)); }); L292228: t292229; }); }))) {
return undefined;
}
(void)({ const Value t292233 = get(self, NM(1122), SITE(198091)); ({ const Value t292234[] = {get(s2_119417, NM(647), SITE(198092))}; invoke(t292233, NM(137), SITE(198093), t292234, uint32_t(1)); }); });
if (!equal(n3_119418, get(s2_119417, NM(2584), SITE(198094)))) {
{
(void)({ const Value t292235 = n3_119418; set(s2_119417, NM(2584), t292235, SITE(198095)); t292235; });
(void)({ const bool t292236 = true; set(self, NM(1398), Value(t292236), SITE(198096)); t292236; });
}
}
if (!truthy(n3_119418)) {
{
Value at19_119420 = ({ const Value t292237 = listed({get(get(self, NM(186), SITE(198097)), NM(3865), SITE(198098)), get(get(self, NM(186), SITE(198099)), NM(3907), SITE(198100))}); invoke(t292237, NM(17), SITE(198101), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(1398), SITE(198102))) && equal(at19_119420, get(self, NM(111), SITE(198103))))) {
return undefined;
}
(void)({ const Value t292238 = at19_119420; set(self, NM(111), t292238, SITE(198104)); t292238; });
(void)({ const Value t292239 = s2_119417; ({ const Value t292240[] = {Value(0.000001)}; invoke(t292239, NM(655), SITE(198105), t292240, uint32_t(1)); }); });
(void)({ const Value t292241 = s2_119417; invoke(t292241, NM(2245), SITE(198106), nullptr, uint32_t(0)); });
(void)({ const Value t292242 = s2_119417; invoke(t292242, NM(451), SITE(198107), nullptr, uint32_t(0)); });
(void)({ const bool t292243 = false; set(self, NM(1398), Value(t292243), SITE(198108)); t292243; });
return undefined;
}
}
Value wait_119419 = ({ const Value t292245 = add(({ const Value t292244 = get(self, NM(859), SITE(198109)); truthy(t292244) ? t292244 : Value(0.0); }), dt_119416); set(self, NM(859), t292245, SITE(198110)); t292245; });
if ((!truthy(get(self, NM(1398), SITE(198111))) && less(wait_119419, Value((truthy(({ const Value t292248 = ({ const Value t292247 = ({ const Value t292246 = get(s2_119417, NM(563), SITE(198112)); truthy(t292246) ? t292246 : get(s2_119417, NM(2356), SITE(198113)); }); truthy(t292247) ? t292247 : get(s2_119417, NM(2253), SITE(198114)); }); truthy(t292248) ? t292248 : Value(!truthy(get(get(s2_119417, NM(1464), SITE(198115)), NM(757), SITE(198116)))); })) ? 0.012 : 0.03)), 0))) {
return undefined;
}
(void)({ const double t292249 = 0.0; set(self, NM(859), Value(t292249), SITE(198117)); t292249; });
(void)({ const bool t292250 = false; set(self, NM(1398), Value(t292250), SITE(198118)); t292250; });
(void)({ const Value t292251 = s2_119417; ({ const Value t292252[] = {wait_119419}; invoke(t292251, NM(655), SITE(198119), t292252, uint32_t(1)); }); });
(void)({ const Value t292253 = s2_119417; invoke(t292253, NM(451), SITE(198120), nullptr, uint32_t(0)); });
if (({ bool t292256 = !!truthy(get(s2_119417, NM(563), SITE(198121))); !equal(Value(t292256), ({ const Value t292254 = get(get(self, NM(488), SITE(198122)), NM(18), SITE(198123)); ({ const Value t292255[] = {TX(17358)}; invoke(t292254, NM(2097), SITE(198124), t292255, uint32_t(1)); }); })); })) {
(void)({ const Value t292257 = self; invoke(t292257, NM(2184), SITE(198125), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 185412
Value w22225(const Call& c) { (void)c;   const Value t_119492 = c.fn->held_()[0]; const Value kick_119493 = c.fn->held_()[1];  Value p3_119514 = c[0]; 
(void)({ const Value t292413 = p3_119514; ({ const Value t292414[] = {TX(17387), TX(4481)}; invoke(t292413, NM(473), SITE(198253), t292414, uint32_t(2)); }); });
(void)({ const Value t292415 = p3_119514; ({ const Value t292416[] = {TX(17388), TX(1837)}; invoke(t292415, NM(473), SITE(198254), t292416, uint32_t(2)); }); });
(void)({ const Value t292417 = p3_119514; ({ const Value t292418[] = {listed({listed({Value(0.62), Value(0.26)}), listed({Value(0.78), Value(0.44)})}), TX(661), Value(0.02)}; invoke(t292417, NM(117), SITE(198255), t292418, uint32_t(3)); }); });
if ((less(t_119492, kick_119493, 1) && less(t_119492, add(kick_119493, Value(3.4)), 0))) {
{ double n3_119515 = 0.0;
for (; (n3_119515 < 3.0); (n3_119515 = (n3_119515 + 1.0))) {
(void)({ const Value t292420 = p3_119514; ({ const Value t292421[] = {Value(0.4), Value(0.42), Value((0.08 + (n3_119515 * 0.07))), Value(0.2), Value(1.5), glue({TX(17389), Value((0.8 - (n3_119515 * 0.2))), TX(22)}), Value(0.018)}; invoke(t292420, NM(275), SITE(198256), t292421, uint32_t(7)); }); });
} }
}
return undefined;
}
// function 186253
Value w22343(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119884 = c[0]; 
return ({ const Value t293306[] = {p2_119884, listed({listed({Value(0.0), Value(0.13), Value(0.19), TX(4378), TX(4164)}), listed({Value(0.17), Value(0.11), Value(0.15), TX(1837)}), listed({Value(0.32), Value(0.15), Value(0.22), TX(17511), TX(17512)}), listed({Value(0.52), Value(0.1), Value(0.13), TX(12100)})})}; call(G.tins_2476, undefined, t293306, uint32_t(2)); });
}
// function 186378
Value w22360(const Call& c) { (void)c;   const double say6_119943 = num(c.fn->held_()[0]); const Value c2_119934 = c.fn->held_()[1];  Value x_119979 = c[0]; 
return f5474(x_119979, TX(17521), Value(0.0), 0.0, Value(100000.0), Jmin(Jmin(1.0, (say6_119943 * 5.0)), ((4.4 - say6_119943) * 4.0)), Value((truthy(get(c2_119934, NM(433), SITE(198886))) ? 150.0 : 128.0)));
}
// function 186438
Value w22370(const Call& c) { (void)c;   const Value p_120002 = c.fn->held_()[0];  Value a2_120022 = c[0]; 
(void)({ const Value t293566 = p_120002; ({ const Value t293567[] = {Value((num(a2_120022) - 0.16)), Value(0.0), Value(0.32), Value(0.3), TX(17539)}; invoke(t293566, NM(61), SITE(198965), t293567, uint32_t(5)); }); });
(void)({ const Value t293568 = p_120002; ({ const Value t293569[] = {listed({listed({a2_120022, Value(0.3)}), listed({a2_120022, Value(4.7)})}), TX(17540), Value(0.1)}; invoke(t293568, NM(496), SITE(198966), t293569, uint32_t(3)); }); });
(void)({ const Value t293570 = p_120002; ({ const Value t293571[] = {listed({listed({Value((num(a2_120022) - 0.62)), Value(4.74)}), listed({add(a2_120022, Value(0.62)), Value(4.74)})}), TX(17540), Value(0.07)}; invoke(t293570, NM(496), SITE(198967), t293571, uint32_t(3)); }); });
for (Walk t293572(listed({Value((-1.0)), Value(1.0)})); t293572.next();) { Value s2_120023 = t293572.now();
(void)({ const Value t293573 = p_120002; ({ const Value t293574[] = {listed({listed({add(a2_120022, Value((num(s2_120023) * 0.42))), Value(4.7)}), listed({add(a2_120022, Value((num(s2_120023) * 0.95))), Value(4.62)}), listed({add(a2_120022, Value((num(s2_120023) * 0.95))), Value(4.84)}), listed({add(a2_120022, Value((num(s2_120023) * 0.42))), Value(4.86)})}), TX(1885)}; invoke(t293573, NM(124), SITE(198968), t293574, uint32_t(2)); }); });
}
return undefined;
}
// function 187665
Value w22528(const Call& c) { (void)c;     Value k_120711 = c[0]; 
return listed({k_120711, listed({TX(17740), TX(2716)})});
}
// constructor 187915
Value w22557(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_120794 = c[0]; 
(void)({ const Value t295658[] = {app_120794, TX(17757), listed({TX(1143), TX(1409), TX(1124), TX(4714), TX(4709)})}; superCall(self, c.fn, t295658, uint32_t(3), fresh); });
return self;
}
// function 188027
Value w22573(const Call& c) { (void)c;   const Value w_120847 = c.fn->held_()[0]; const Value h4_120848 = c.fn->held_()[1];  Value p2_120850 = c[0]; 
return ({ const Value t295855 = p2_120850; ({ const Value t295856[] = {Value(((-num(w_120847)) / 2.0)), Value((-num(h4_120848))), w_120847, h4_120848, TX(17782), Value(0.0)}; invoke(t295855, NM(61), SITE(200841), t295856, uint32_t(6)); }); });
}
// live 188920
Value w22692(const Call& c) { Globals& G = *now_; (void)c;     Value p_121379 = c[0]; Value t_121380 = c[1]; 
double f3_121381 = ({ double t297123 = (0.05 * num(({ const Value t297122[] = {Value((num(t_121380) * 2.3))}; call(G.sin10_6572, undefined, t297122, uint32_t(1)); }))); (t297123 * (less(t_121380, Value(6.0), 0) ? 1.0 : 0.0)); });
(void)({ const Value t297124 = p_121379; ({ const Value t297125[] = {Value(2.13), Value(0.96), Value(function(w22693, "", 1, {Value(f3_121381)}, 2)), Value((-0.02))}; invoke(t297124, NM(638), SITE(201510), t297125, uint32_t(4)); }); });
(void)({ const Value t297126[] = {p_121379, t_121380, TX(3155), listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.5), Value(3.72)}), listed({Value(9.0), Value(3.72)})}), ({ Obj* t297127 = object(3); t297127->put(NM(370), Value((-1.0))); t297127->put(NM(361), (less(t_121380, Value(4.0), 0) ? TX(509) : TX(929))); copyInto(t297127, (less(t_121380, Value(4.0), 1) ? made(SHAPE(1041), {made(SHAPE(2945), {listed({({ const Value t297128[] = {Value(0.1), Value(0.5), ({ const Value t297129[] = {t_121380, Value(4.0), Value(4.5)}; call(G.st5_6524, undefined, t297129, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297128, uint32_t(3)); }), ({ const Value t297130[] = {Value((-0.4)), Value((-0.22)), ({ const Value t297131[] = {t_121380, Value(4.0), Value(4.5)}; call(G.st5_6524, undefined, t297131, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297130, uint32_t(3)); })}), Value(0.12)})}) : Value(0.0))); Value{t297127}; })}; call(G.walk4_6578, undefined, t297126, uint32_t(5)); });
return undefined;
}
// live 189353
Value w22767(const Call& c) { (void)c;      
return Value(0.0);
}
// back 189567
Value w22807(const Call& c) { Globals& G = *now_; (void)c;     Value p_121663 = c[0]; Value w_121664 = c[1]; Value h4_121665 = c[2]; 
(void)({ const Value t297912 = p_121663; ({ const Value t297913[] = {Value((-0.1)), Value(0.0), add(w_121664, Value(0.2)), add(h4_121665, Value(0.1)), TX(17630), Value(0.0)}; invoke(t297912, NM(61), SITE(201807), t297913, uint32_t(6)); }); });
{ double a2_121666 = 0.0;
for (; less(Value(a2_121666), w_121664, 0); (void)(a2_121666 = (a2_121666 + 0.3))) {
(void)({ const Value t297915 = p_121663; ({ const Value t297916[] = {Value(a2_121666), Value(0.0), Value(0.14), h4_121665, TX(17742), Value(0.0)}; invoke(t297915, NM(61), SITE(201808), t297916, uint32_t(6)); }); });
} }
(void)({ const Value t297917 = p_121663; ({ const Value t297918[] = {Value((-0.1)), Value(0.0), add(w_121664, Value(0.2)), Value(0.7), TX(18040), Value(0.0)}; invoke(t297917, NM(61), SITE(201809), t297918, uint32_t(6)); }); });
(void)({ const Value t297919 = p_121663; ({ const Value t297920[] = {Value((-0.1)), Value(0.7), add(w_121664, Value(0.2)), Value(0.03), TX(18041), Value(0.0)}; invoke(t297919, NM(61), SITE(201810), t297920, uint32_t(6)); }); });
(void)({ const Value t297921 = p_121663; ({ const Value t297922[] = {Value(1.95), Value(1.0), Value(1.5), Value(0.95), TX(17638)}; invoke(t297921, NM(61), SITE(201811), t297922, uint32_t(5)); }); });
(void)({ const Value t297923 = p_121663; ({ const Value t297924[] = {Value(2.02), Value(1.07), Value(1.36), Value(0.9), ({ const Value t297925 = p_121663; ({ const Value t297926[] = {Value(0.0), Value(1.07), Value(0.0), Value(1.9), listed({Value(0.0), TX(18042)}), listed({Value(1.0), TX(18043)})}; invoke(t297925, NM(127), SITE(201812), t297926, uint32_t(6)); }); }), G.INK21_6567}; invoke(t297923, NM(61), SITE(201813), t297924, uint32_t(6)); }); });
for (Walk t297927(listed({listed({Value(2.05), Value(0.28)}), listed({Value(2.55), Value(0.22)}), listed({Value(2.95), Value(0.3)})})); t297927.next();) { const Value t297928 = listOf(t297927.now()); Value a2_121667 = element(t297928, 0.0); Value z_121668 = element(t297928, 1.0);
{
(void)({ const Value t297929 = p_121663; ({ const Value t297930[] = {a2_121667, Value(1.07), Value(0.4), Value((num(z_121668) * 0.6)), TX(18044), Value(0.0)}; invoke(t297929, NM(61), SITE(201814), t297930, uint32_t(6)); }); });
(void)({ const Value t297931 = p_121663; ({ const Value t297932[] = {listed({listed({Value((num(a2_121667) - 0.04)), Value((1.07 + (num(z_121668) * 0.6)))}), listed({add(a2_121667, Value(0.2)), add(Value(1.07), z_121668)}), listed({add(a2_121667, Value(0.44)), Value((1.07 + (num(z_121668) * 0.6)))})}), TX(18045), Value(0.0)}; invoke(t297931, NM(124), SITE(201815), t297932, uint32_t(3)); }); });
(void)({ const Value t297933 = p_121663; ({ const Value t297934[] = {add(a2_121667, Value(0.14)), Value(1.1), Value(0.07), Value(0.07), TX(4419), Value(0.0)}; invoke(t297933, NM(61), SITE(201816), t297934, uint32_t(6)); }); });
}
}
(void)({ const Value t297935 = p_121663; ({ const Value t297936[] = {Value(2.67), Value(1.07), Value(0.06), Value(0.9), TX(17638), G.INK21_6567}; invoke(t297935, NM(61), SITE(201817), t297936, uint32_t(6)); }); });
(void)({ const Value t297937 = p_121663; ({ const Value t297938[] = {TX(18046), TX(4383), G.INK21_6567, Value(0.008)}; invoke(t297937, NM(473), SITE(201818), t297938, uint32_t(4)); }); });
(void)({ const Value t297939 = p_121663; ({ const Value t297940[] = {TX(18047), TX(4383), G.INK21_6567, Value(0.008)}; invoke(t297939, NM(473), SITE(201819), t297940, uint32_t(4)); }); });
(void)({ const Value t297941 = p_121663; ({ const Value t297942[] = {Value(4.3), Value(1.42), Value(0.95), Value(0.03), TX(17873)}; invoke(t297941, NM(61), SITE(201820), t297942, uint32_t(5)); }); });
for (Walk t297943(listed({listed({Value(4.4), TX(4383)}), listed({Value(4.62), TX(4166)}), listed({Value(4.84), TX(4141)}), listed({Value(5.06), TX(4588)})})); t297943.next();) { const Value t297944 = listOf(t297943.now()); Value a2_121669 = element(t297944, 0.0); Value c2_121670 = element(t297944, 1.0);
(void)({ const Value t297945 = p_121663; ({ const Value t297946[] = {a2_121669, Value(1.45), Value(function(w22808, "", 1, {c2_121670}, 2))}; invoke(t297945, NM(638), SITE(201821), t297946, uint32_t(3)); }); });
}
(void)({ const Value t297947 = p_121663; ({ const Value t297948[] = {Value(0.35), Value(1.05), Value(function(w22809, "", 1, {}, 2))}; invoke(t297947, NM(638), SITE(201822), t297948, uint32_t(3)); }); });
return undefined;
}
// trees2 190212
Value w22878(const Call& c) { Globals& G = *now_; (void)c;     Value p_121885 = c[0]; Value w_121886 = c[1]; Value y_121887 = c[2]; Value t298457 = c[3]; if (t298457.undef()) t298457 = TX(18130); Value c2_121888 = t298457; Value t298458 = c[4]; if (t298458.undef()) t298458 = Value(16.0); Value n3_121889 = t298458; 
{ double i_121890 = 0.0;
for (; less(Value(i_121890), n3_121889, 0); (i_121890 = (i_121890 + 1.0))) {
{
double r4_121891 = (0.22 + (0.2 * num(({ const Value t298460[] = {Value(5.0), Value(i_121890)}; call(G.hash_268, undefined, t298460, uint32_t(2)); }))));
(void)({ const Value t298461 = p_121885; ({ const Value t298462[] = {Value(((({ double t298464 = (i_121890 + 0.5); (t298464 + (0.4 * (num(({ const Value t298463[] = {Value(6.0), Value(i_121890)}; call(G.hash_268, undefined, t298463, uint32_t(2)); })) - 0.5))); }) / num(n3_121889)) * num(w_121886))), add(y_121887, Value((r4_121891 * 0.7))), Value(r4_121891), c2_121888, Value(0.0)}; invoke(t298461, NM(171), SITE(202122), t298462, uint32_t(5)); }); });
}
} }
(void)({ const Value t298465 = p_121885; ({ const Value t298466[] = {Value((-0.1)), Value((num(y_121887) - 0.2)), add(w_121886, Value(0.2)), Value(0.32), c2_121888, Value(0.0)}; invoke(t298465, NM(61), SITE(202123), t298466, uint32_t(6)); }); });
return undefined;
}
// flagline 190246
Value w22883(const Call& c) { Globals& G = *now_; (void)c;     Value p_121920 = c[0]; Value a2_121921 = c[1]; Value y02_121922 = c[2]; Value y12_121923 = c[3]; 
{ double i_121924 = 0.0;
for (; (i_121924 < 6.0); (i_121924 = (i_121924 + 1.0))) {
(void)({ const Value t298519 = p_121920; ({ const Value t298520[] = {listed({listed({add(a2_121921, Value((truthy(double(i32(i_121924) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t298521[] = {y02_121922, y12_121923, Value((i_121924 / 6.0))}; call(G.mix38_6624, undefined, t298521, uint32_t(3)); })}), listed({({ Value t298522 = add(a2_121921, Value(0.09)); add(t298522, Value((truthy(double(i32(i_121924) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t298523[] = {y02_121922, y12_121923, Value((i_121924 / 6.0))}; call(G.mix38_6624, undefined, t298523, uint32_t(3)); })}), listed({({ Value t298524 = add(a2_121921, Value(0.09)); add(t298524, Value((truthy(double(i32(i_121924) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t298525[] = {y02_121922, y12_121923, Value(((i_121924 + 1.0) / 6.0))}; call(G.mix38_6624, undefined, t298525, uint32_t(3)); })}), listed({add(a2_121921, Value((truthy(double(i32(i_121924) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t298526[] = {y02_121922, y12_121923, Value(((i_121924 + 1.0) / 6.0))}; call(G.mix38_6624, undefined, t298526, uint32_t(3)); })})}), TX(18139), Value(0.0)}; invoke(t298519, NM(124), SITE(202144), t298520, uint32_t(3)); }); });
} }
return undefined;
}
// tower5 190287
Value w22892(const Call& c) { (void)c;     Value p_121960 = c[0]; Value a2_121961 = c[1]; Value y_121962 = c[2]; Value s2_121963 = c[3]; Value t298592 = c[4]; if (t298592.undef()) t298592 = Value(object()); Value o_121964 = t298592; 
return ({ const Value t298593 = p_121960; ({ const Value t298594[] = {a2_121961, y_121962, Value(function(w22893, "", 1, {o_121964}, 2)), Value(0.0), s2_121963}; invoke(t298593, NM(638), SITE(202178), t298594, uint32_t(5)); }); });
}
// function 190644
Value w22957(const Call& c) { Globals& G = *now_; (void)c;   const Value post2_122161 = c.fn->held_()[0]; const Value q2_122160 = c.fn->held_()[1]; const Value d_122163 = c.fn->held_()[2];  Value p2_122164 = c[0]; 
(void)({ const Value t299126 = p2_122164; ({ const Value t299127[] = {Value(0.0), Value(0.0), Value(0.26), Value(0.36), TX(18170), G.INK22_6622, Value(0.002), Value(0.0015)}; invoke(t299126, NM(61), SITE(202453), t299127, uint32_t(8)); }); });
(void)({ const Value t299128[] = {p2_122164, TX(18233), Value(0.03), Value(0.31), Value(0.03), TX(5932)}; call(G.hand5_6666, undefined, t299128, uint32_t(6)); });
(void)({ const Value t299129[] = {p2_122164, TX(1127), Value(0.03), Value(0.265), Value(0.03), TX(5932)}; call(G.hand5_6666, undefined, t299129, uint32_t(6)); });
(void)({ const Value t299130[] = {p2_122164, TX(18234), Value(0.03), Value(0.22), Value(0.03), TX(5932)}; call(G.hand5_6666, undefined, t299130, uint32_t(6)); });
(void)({ const Value t299131[] = {p2_122164, TX(18235), Value(0.03), Value(0.175), Value(0.03), TX(5932)}; call(G.hand5_6666, undefined, t299131, uint32_t(6)); });
if (truthy(post2_122161)) {
(void)({ const Value t299132 = p2_122164; ({ const Value t299133[] = {listed({listed({Value(0.025), Value(0.182)}), listed({Value(0.17), Value(0.19)})}), TX(5932), Value(0.002)}; invoke(t299132, NM(117), SITE(202454), t299133, uint32_t(3)); }); });
}
if (equal(get(q2_122160, NM(1137), SITE(202455)), TX(3240))) {
(void)({ const Value t299134 = p2_122164; ({ const Value t299135[] = {listed({listed({Value(0.025), Value(0.318)}), listed({Value(0.1), Value(0.324)})}), TX(4133), Value(0.0025)}; invoke(t299134, NM(117), SITE(202456), t299135, uint32_t(3)); }); });
}
Value n3_122165 = ({ Value t299137 = made(SHAPE(2807), {TX(15367), TX(15369), TX(18236)}); element(t299137, ({ const Value t299136 = get(q2_122160, NM(1137), SITE(202457)); truthy(t299136) ? t299136 : get(d_122163, NM(4340), SITE(202458)); })); });
if (truthy(n3_122165)) {
(void)({ const Value t299138[] = {p2_122164, n3_122165, Value(0.03), Value(0.115), Value(0.036), TX(4133)}; call(G.hand5_6666, undefined, t299138, uint32_t(6)); });
}
(void)({ const Value t299139[] = {p2_122164, Value(0.13), Value(0.345), TX(800)}; call(G.magnet_6667, undefined, t299139, uint32_t(4)); });
return undefined;
}
// live 190794
Value w22983(const Call& c) { (void)c;     Value p_122221 = c[0]; Value t_122222 = c[1]; Value q2_122223 = c[2]; 
(void)({ const Value t299352 = p_122221; ({ const Value t299353[] = {Value(3.5), Value(0.0), Value(function(w22984, "", 1, {q2_122223}, 2))}; invoke(t299352, NM(638), SITE(202544), t299353, uint32_t(3)); }); });
(void)({ const Value t299354 = q2_122223; ({ const Value t299355[] = {p_122221, t_122222, TX(2652), Value(4.95), made(SHAPE(3148), {Value(1.0), TX(1324), Value(1.0), Value(0.0)}), Value(0.47)}; invoke(t299354, NM(2205), SITE(202545), t299355, uint32_t(6)); }); });
return undefined;
}
// rail 190862
Value w22996(const Call& c) { (void)c;      
return made(SHAPE(3153), {listed({Value(0.8), Value(0.55), Value(0.26)}), Value(5.2), Value(0.55), listed({Value(206.0), Value(208.0), Value(212.0)}), listed({listed({Value(0.7), TX(18295), Value((-14.0)), Value(0.2), Value(0.8)}), listed({Value(2.4), TX(4247), Value((-10.0)), Value(0.6)})}), Value(function(w22997, "back", 3, {}, 2)), Value(function(w22998, "live", 3, {}, 2))});
}
// live 191001
Value w23017(const Call& c) { Globals& G = *now_; (void)c;     Value p_122295 = c[0]; Value t_122296 = c[1]; Value q2_122297 = c[2]; 
double a2_122298 = (2.2 - (0.9 * num(({ const Value t299639[] = {Value((num(t_122296) - num(({ const Value t299640 = get(q2_122297, NM(2349), SITE(202659)); !t299640.none() ? t299640 : Value(99.0); })))), Value(0.0), Value(8.0)}; call(G.st5_6524, undefined, t299639, uint32_t(3)); }))));
(void)({ const Value t299641[] = {p_122295, made(SHAPE(1201), {Value(13.0), Value(1.0)}), Value(a2_122298), Value(1.0), made(SHAPE(3159), {Value(false)})}; call(G.auto_6581, undefined, t299641, uint32_t(5)); });
(void)({ const Value t299642 = q2_122297; ({ const Value t299643[] = {p_122295, t_122296, TX(2652), Value((a2_122298 - 0.22)), made(SHAPE(3160), {Value(1.0), Value(1.0), TX(1324), TX(1468), Value(0.0), (truthy(({ const Value t299644 = q2_122297; ({ const Value t299645[] = {TX(2652), t_122296}; invoke(t299644, NM(2515), SITE(202660), t299645, uint32_t(2)); }); })) ? ({ 0.0; undefined; }) : made(SHAPE(1743), {Value(0.47), Value(0.1), listed({Value(0.42), Value((-0.3))}), listed({Value(0.4), Value((-0.32))}), listed({listed({Value(0.2), Value((-0.02))}), listed({Value(0.1), Value((-0.02))})})}))}), Value(0.36)}; invoke(t299642, NM(2205), SITE(202661), t299643, uint32_t(6)); }); });
return undefined;
}
// function 191111
Value w23040(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122348 = c[0]; 
return ({ const Value t299783[] = {p2_122348}; call(G.pegboard_2464, undefined, t299783, uint32_t(1)); });
}
// ninety4 191894
Value w23183(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122788 = c[0]; 
return ({ const Value t300907[] = {Value(0.86), Value(0.0), Value(function(w23184, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(58.0), Value(66.0), Value(92.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.4), Value(0.32), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(1.0)})}), listed({listed({Value(0.0), TX(12055), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(2.4), TX(1968), Value((-18.0)), Value(0.2), Value(0.9)})}), Value(function(w23185, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300907, uint32_t(4)); });
}
// function 191899
Value w23186(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122796 = c[0]; 
(void)({ const Value t300921 = p2_122796; ({ const Value t300922[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.06), ({ const Value t300923 = p2_122796; ({ const Value t300924[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.06), listed({Value(0.0), TX(18249)}), listed({Value(0.5), TX(18250)}), listed({Value(1.0), TX(18251)})}; invoke(t300923, NM(127), SITE(203243), t300924, uint32_t(7)); }); }), G.INK22_6622, Value(0.002), Value(0.003)}; invoke(t300921, NM(61), SITE(203244), t300922, uint32_t(8)); }); });
{ double i_122797 = 0.0;
for (; (i_122797 < 110.0); (i_122797 = (i_122797 + 1.0))) {
(void)({ const Value t300926 = p2_122796; ({ const Value t300927[] = {listed({listed({Value((i_122797 * 0.01)), Value(0.06)}), listed({Value((i_122797 * 0.01)), Value((truthy(Jmod(i_122797, 10.0)) ? 0.052 : 0.04))})}), TX(5700), Value(0.0012)}; invoke(t300926, NM(117), SITE(203245), t300927, uint32_t(3)); }); });
} }
{ double i_122798 = 0.0;
for (; (i_122798 < 44.0); (i_122798 = (i_122798 + 1.0))) {
(void)({ const Value t300929 = p2_122796; ({ const Value t300930[] = {listed({listed({Value((i_122798 * 0.0254)), Value(0.0)}), listed({Value((i_122798 * 0.0254)), Value((truthy(Jmod(i_122798, 12.0)) ? 0.009 : 0.02))})}), TX(4133), Value(0.0014)}; invoke(t300929, NM(117), SITE(203246), t300930, uint32_t(3)); }); });
} }
(void)({ const Value t300931 = p2_122796; ({ const Value t300932[] = {TX(18248), Value(0.5), Value(0.026), Value(0.028), TX(5700)}; invoke(t300931, NM(174), SITE(203247), t300932, uint32_t(5)); }); });
(void)({ const Value t300933 = p2_122796; ({ const Value t300934[] = {TX(249), Value(0.57), Value(0.028), Value(0.02), TX(5700), TX(11), Value(500.0)}; invoke(t300933, NM(174), SITE(203248), t300934, uint32_t(7)); }); });
(void)({ const Value t300935 = p2_122796; ({ const Value t300936[] = {TX(18545), Value(0.47), Value(0.006), Value(0.015), TX(4133)}; invoke(t300935, NM(174), SITE(203249), t300936, uint32_t(5)); }); });
(void)({ const Value t300937 = p2_122796; ({ const Value t300938[] = {TX(2996), Value(0.53), Value(0.006), Value(0.013), TX(4133), TX(11), Value(500.0)}; invoke(t300937, NM(174), SITE(203250), t300938, uint32_t(7)); }); });
return undefined;
}
// live 191921
Value w23190(const Call& c) { Globals& G = *now_; (void)c;     Value p_122804 = c[0]; Value t_122805 = c[1]; Value q3_122806 = c[2]; 
(void)({ double t300947 = (num(({ const Value t300946[] = {q3_122806, Value(1.2)}; call(G.pit2_6670, undefined, t300946, uint32_t(2)); })) - 0.02); f6780(p_122804, TX(18552), 0.44, Value(t300947), 1.2, made(SHAPE(3206), {t_122805, TX(2301), TX(3003), Value(0.16), TX(4957), Value(1.0), Value(1.0)})); });
(void)({ Value t300949 = ({ const Value t300948[] = {q3_122806, Value(1.2)}; call(G.pit2_6670, undefined, t300948, uint32_t(2)); }); f6780(p_122804, TX(50), 1.56, t300949, 1.2, made(SHAPE(3207), {t_122805, TX(4998), Value((-1.0)), TX(4836), Value(0.6), Value(0.6)})); });
for (Walk t300950(listed({Value(0.05), Value(0.15), Value(0.25)})); t300950.next();) { Value b_122807 = t300950.now();
(void)({ const Value t300951 = p_122804; ({ const Value t300952[] = {listed({listed({Value((-0.1)), Value((num(get(q3_122806, NM(552), SITE(203252))) * num(b_122807)))}), listed({Value(2.2), Value((num(get(q3_122806, NM(552), SITE(203253))) * num(b_122807)))})}), TX(4354), Value(0.022)}; invoke(t300951, NM(496), SITE(203254), t300952, uint32_t(3)); }); });
}
(void)({ const Value t300953 = p_122804; ({ const Value t300954[] = {listed({listed({Value(0.06), Value((num(get(q3_122806, NM(552), SITE(203255))) * 0.05))}), listed({Value(1.94), Value((num(get(q3_122806, NM(552), SITE(203256))) * 0.25))})}), TX(1903), Value(0.018)}; invoke(t300953, NM(496), SITE(203257), t300954, uint32_t(3)); }); });
for (Walk t300955(listed({Value(0.04), Value(1.96)})); t300955.next();) { Value a2_122808 = t300955.now();
(void)({ const Value t300956 = p_122804; ({ const Value t300957[] = {listed({listed({a2_122808, Value((-0.1))}), listed({a2_122808, Value((num(get(q3_122806, NM(552), SITE(203258))) * 0.3))})}), TX(4471), Value(0.036)}; invoke(t300956, NM(496), SITE(203259), t300957, uint32_t(3)); }); });
}
(void)({ const Value t300958 = TX(18553); set(get(p_122804, NM(7), SITE(203260)), NM(27), t300958, SITE(203261)); t300958; });
(void)({ const Value t300959 = get(p_122804, NM(7), SITE(203262)); ({ const Value t300960[] = {Value((-0.1)), Value((-0.1)), Value(2.3), add(get(q3_122806, NM(552), SITE(203263)), Value(0.3))}; invoke(t300959, NM(46), SITE(203264), t300960, uint32_t(4)); }); });
return undefined;
}
// way 192826
Value w23361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123296 = c[0]; 
Value V5_123297 = get(self, NM(296), SITE(204320)); Value h4_123298 = get(self, NM(140), SITE(204321)); Value t_123299 = get(v_123296, NM(2239), SITE(204322)); Value me_123300 = (truthy(({ const Value t302331 = get(v_123296, NM(1146), SITE(204325)); !truthy(t302331) ? t302331 : t_123299; })) ? ({ const Value t302329 = self; ({ const Value t302330[] = {get(v_123296, NM(1146), SITE(204323))}; invoke(t302329, NM(1077), SITE(204324), t302330, uint32_t(1)); }); }) : null); Value time_123301 = (truthy(me_123300) ? ({ const Value t302332[] = {me_123300, get(({ const Value t302333 = self; ({ const Value t302334[] = {get(get(v_123296, NM(1831), SITE(204326)), NM(80), SITE(204327))}; invoke(t302333, NM(1831), SITE(204328), t302334, uint32_t(1)); }); }), NM(1565), SITE(204329))}; call(G.timeFor_6693, undefined, t302332, uint32_t(2)); }) : Value(0.0)); Value c2_123302 = get(element(get(v_123296, NM(2186), SITE(204330)), 0.0), NM(2183), SITE(204331)); Value enter2_123303 = element(c2_123302, 0.0); Value best2_123304 = get(v_123296, NM(2086), SITE(204332)); Value can5_123305 = ({ const Value t302335 = c2_123302; ({ const Value t302336[] = {Value(1.0)}; invoke(t302335, NM(74), SITE(204333), t302336, uint32_t(1)); }); });
Value body3_123306 = listed({({ const Value t302337 = self; ({ const Value t302338[] = {v_123296, TX(3298)}; invoke(t302337, NM(1962), SITE(204334), t302338, uint32_t(2)); }); }), glue({TX(18697), ({ const Value t302339[] = {get(v_123296, NM(39), SITE(204335))}; call(h4_123298, undefined, t302339, uint32_t(1)); }), TX(2804)}), glue({TX(18692), ({ const Value t302340 = self; ({ const Value t302341[] = {v_123296, time_123301}; invoke(t302340, NM(16), SITE(204336), t302341, uint32_t(2)); }); }), (truthy(t_123299) ? ({ const Value t302342 = self; ({ const Value t302343[] = {get(t_123299, NM(2248), SITE(204337)), get(v_123296, NM(2250), SITE(204338))}; invoke(t302342, NM(2273), SITE(204339), t302343, uint32_t(2)); }); }) : TX(2)), (truthy(t_123299) ? glue({TX(18698), (truthy(get(v_123296, NM(2250), SITE(204340))) ? TX(18699) : TX(18700)), TX(18701), ({ const Value t302344[] = {get(t_123299, NM(87), SITE(204341))}; call(G.___6696, undefined, t302344, uint32_t(1)); }), TX(18702), ({ const Value t302345[] = {Value(G.TOW2_5746)}; call(G.___6696, undefined, t302345, uint32_t(1)); }), TX(18703), (({ Value t302348 = get(get(V5_123297, NM(103), SITE(204342)), NM(2121), SITE(204343)); less(t302348, ({ Value t302347 = get(t_123299, NM(3), SITE(204344)); add(t302347, Value(G.KEEP9_5747)); }), 0); }) ? glue({TX(18704), ({ const Value t302346[] = {Value(G.KEEP9_5747)}; call(G.___6696, undefined, t302346, uint32_t(1)); }), TX(18705)}) : TX(2)), (truthy(get(v_123296, NM(227), SITE(204345))) ? TX(18706) : TX(2)), TX(2804)}) : TX(2)), TX(2849)}), (truthy(best2_123304) ? glue({TX(18707), ({ const Value t302349[] = {element(best2_123304, 0.0)}; call(G.clock6_6698, undefined, t302349, uint32_t(1)); }), TX(18708), ({ const Value t302350[] = {({ const Value t302351[] = {element(best2_123304, 1.0)}; call(G.ours2_5776, undefined, t302351, uint32_t(1)); })}; call(h4_123298, undefined, t302350, uint32_t(1)); }), TX(16770)}) : TX(2)), (truthy(get(v_123296, NM(1313), SITE(204349))) ? glue({TX(18709), ({ const Value t302354 = ({ const Value t302352 = get(v_123296, NM(1313), SITE(204346)); ({ const Value t302353[] = {Value(function(w23362, "", 1, {h4_123298}, 2))}; invoke(t302352, NM(16), SITE(204347), t302353, uint32_t(1)); }); }); ({ const Value t302355[] = {TX(16083)}; invoke(t302354, NM(17), SITE(204348), t302355, uint32_t(1)); }); }), TX(16770)}) : TX(2)), ({ const Value t302356 = self; ({ const Value t302357[] = {get(v_123296, NM(2217), SITE(204350))}; invoke(t302356, NM(2251), SITE(204351), t302357, uint32_t(1)); }); }), (truthy(get(v_123296, NM(1146), SITE(204363))) ? glue({TX(18710), get(get(v_123296, NM(1146), SITE(204352)), NM(80), SITE(204353)), TX(18711), ({ const Value t302358[] = {({ const Value t302359[] = {get(get(v_123296, NM(1146), SITE(204354)), NM(532), SITE(204355))}; call(G.ours2_5776, undefined, t302359, uint32_t(1)); })}; call(h4_123298, undefined, t302358, uint32_t(1)); }), TX(18712), get(v_123296, NM(532), SITE(204356)), TX(18713), get(v_123296, NM(1232), SITE(204357)), TX(18714), (truthy(get(enter2_123303, NM(442), SITE(204359))) ? ({ const Value t302360[] = {get(enter2_123303, NM(442), SITE(204358))}; call(h4_123298, undefined, t302360, uint32_t(1)); }) : TX(18715)), TX(66), ({ const Value t302361 = V5_123297; ({ const Value t302362[] = {({ const Value t302363[] = {get(V5_123297, NM(103), SITE(204360)), get(v_123296, NM(1146), SITE(204361))}; call(G.asLeft_6019, undefined, t302363, uint32_t(2)); })}; invoke(t302361, NM(4491), SITE(204362), t302362, uint32_t(1)); }); }), TX(5149)}) : TX(2)), glue({TX(18692), ({ const Value t302366 = ({ const Value t302364 = can5_123305; ({ const Value t302365[] = {Value(function(w23363, "", 1, {V5_123297}, 2))}; invoke(t302364, NM(16), SITE(204364), t302365, uint32_t(1)); }); }); ({ const Value t302367[] = {TX(2)}; invoke(t302366, NM(17), SITE(204365), t302367, uint32_t(1)); }); }), TX(2849)})});
return made(SHAPE(3232), {get(v_123296, NM(107), SITE(204366)), get(v_123296, NM(1643), SITE(204367)), get(v_123296, NM(158), SITE(204368)), ({ const Value t302368 = body3_123306; ({ const Value t302369[] = {TX(2)}; invoke(t302368, NM(17), SITE(204369), t302369, uint32_t(1)); }); }), ({ const Value t302370 = V5_123297; ({ const Value t302371[] = {enter2_123303, (truthy(get(enter2_123303, NM(442), SITE(204370))) ? TX(2) : TX(18716))}; invoke(t302370, NM(2191), SITE(204371), t302371, uint32_t(2)); }); })});
}
// leaves5 192907
Value w23378(const Call& c) { Globals& G = *now_; (void)c;     Value o_123369 = c[0]; Value c2_123370 = c[1]; 
return (equal(get(o_123369, NM(1468), SITE(204538)), Value(3.0)) ? element(G.AUTUMN_6736, 0.0) : (equal(get(o_123369, NM(1468), SITE(204537)), Value(1.0)) ? TX(18752) : c2_123370));
}
// live 193443
Value w23473(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123705 = c.fn->held_()[0]; const Value W9_123704 = c.fn->held_()[1]; const Value q2_123703 = c.fn->held_()[2];  Value p_123707 = c[0]; Value t_123708 = c[1]; 
for (Walk t303245(listed({listed({Value((num(e_123705) - 1.2)), TX(3235), TX(1240)}), listed({add(e_123705, Value(0.1)), TX(18875), TX(1432)}), listed({add(e_123705, Value(2.2)), TX(15144), TX(1432)}), listed({add(e_123705, Value(3.3)), TX(3496), TX(1240)})})); t303245.next();) { const Value t303246 = listOf(t303245.now()); Value a2_123709 = element(t303246, 0.0); Value who3_123710 = element(t303246, 1.0); Value pose4_123711 = element(t303246, 2.0);
if (less(a2_123709, Value((num(W9_123704) - 0.2)), 0)) {
(void)({ const Value t303247[] = {p_123707, a2_123709, who3_123710, made(SHAPE(3242), {add(t_123708, a2_123709), pose4_123711, Value((less(a2_123709, add(e_123705, Value(1.0)), 1) ? (-1.0) : 1.0)), Value(0.0)}), Value((G.FAR16_6711 - 0.06))}; call(G.man2_6577, undefined, t303247, uint32_t(5)); });
}
}
(void)({ const Value t303248[] = {p_123707, q2_123703, Value((0.5 + (num(({ const Value t303249[] = {get(q2_123703, NM(1077), SITE(204824))}; call(G.long3_6579, undefined, t303249, uint32_t(1)); })) / 2.0))), t_123708, made(SHAPE(988), {Value(1.0)})}; call(G.mine5_6755, undefined, t303248, uint32_t(5)); });
(void)({ const Value t303250[] = {p_123707, add(e_123705, Value(0.62)), TX(3155), made(SHAPE(1202), {t_123708, (less(t_123708, Value(1.8), 0) ? TX(1240) : (less(t_123708, Value(3.4), 0) ? TX(1379) : TX(1240)))})}; call(G.man2_6577, undefined, t303250, uint32_t(4)); });
(void)({ const Value t303251[] = {p_123707, add(e_123705, Value(2.15)), TX(3160), made(SHAPE(3101), {t_123708, Value((-1.0)), (less(t_123708, Value(3.4), 0) ? TX(1379) : TX(1432))})}; call(G.man2_6577, undefined, t303251, uint32_t(4)); });
if (less(t_123708, Value(3.6), 0)) {
(void)({ const Value t303252[] = {p_123707, ({ const Value t303253[] = {add(e_123705, Value(1.72)), add(e_123705, Value(1.08)), ({ const Value t303254[] = {t_123708, Value(1.8), Value(2.8)}; call(G.st5_6524, undefined, t303254, uint32_t(3)); })}; call(G.mix39_6707, undefined, t303253, uint32_t(3)); }), Value(1.04)}; call(G.pack_6751, undefined, t303252, uint32_t(3)); });
}
(void)({ const Value t303255[] = {p_123707, Value((num(W9_123704) - 0.55)), TX(15140), made(SHAPE(3101), {t_123708, Value((-1.0)), TX(1432)})}; call(G.man2_6577, undefined, t303255, uint32_t(4)); });
return undefined;
}
// function 193526
Value w23489(const Call& c) { (void)c;     const Value t303356 = listOf(c[0]); Value t_123745 = element(t303356, 0.0); Value n3_123746 = element(t303356, 1.0); Value v_123747 = element(t303356, 2.0); Value o_123748 = tail(t303356, 3); 
return ({ Arr* t303357 = array(4); t303357->push(t_123745); t303357->push(n3_123746); t303357->push(Value((num(v_123747) - 3.0))); spread(t303357, o_123748); Value{t303357}; });
}
// draw 193546
Value w23494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(456), SITE(204908)))) {
(void)({ const Value t303390 = self; invoke(t303390, NM(4472), SITE(204909), nullptr, uint32_t(0)); });
}
Value E2_123765 = get(self, NM(679), SITE(204910)); Value x_123766 = get(self, NM(7), SITE(204911)); Value t_123767 = ({ const Value t303391 = self; invoke(t303391, NM(219), SITE(204912), nullptr, uint32_t(0)); }); Value p_123768 = ({ const Value t303392[] = {x_123766, get(self, NM(1424), SITE(204913))}; construct(G.Pen10_6703, t303392, uint32_t(2)); }); Value at19_123769 = Value(function(w23495, "at19", 1, {p_123768, self}, 2));
(void)({ const Value t303393 = x_123766; ({ const Value t303394[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t303393, NM(118), SITE(204914), t303394, uint32_t(6)); }); });
(void)({ const Value t303395 = TX(493); set(x_123766, NM(468), t303395, SITE(204915)); t303395; });
(void)({ const double t303396 = 1.0; set(x_123766, NM(30), Value(t303396), SITE(204916)); t303396; });
(void)({ const Value t303397 = x_123766; ({ const Value t303398[] = {get(self, NM(456), SITE(204917)), Value(0.0), Value(0.0)}; invoke(t303397, NM(47), SITE(204918), t303398, uint32_t(3)); }); });
(void)({ const Value t303399[] = {Value(function(w23496, "", 1, {E2_123765, t_123767}, 2))}; call(at19_123769, undefined, t303399, uint32_t(1)); });
(void)({ const Value t303400 = TX(2070); set(x_123766, NM(468), t303400, SITE(204919)); t303400; });
(void)({ const Value t303401 = x_123766; ({ const Value t303402[] = {get(self, NM(189), SITE(204920)), Value(0.0), Value(0.0)}; invoke(t303401, NM(47), SITE(204921), t303402, uint32_t(3)); }); });
(void)({ const Value t303403 = TX(493); set(x_123766, NM(468), t303403, SITE(204922)); t303403; });
if (truthy(get(E2_123765, NM(159), SITE(204923)))) {
(void)({ const Value t303404[] = {Value(function(w23497, "", 1, {E2_123765, t_123767}, 2))}; call(at19_123769, undefined, t303404, uint32_t(1)); });
}
return undefined;
}
// perGal 193572
Value w23506(const Call& c) { Globals& G = *now_; (void)c;     Value t_123784 = c[0]; 
return (equal(element(get(get(G.U_21, NM(779), SITE(204947)), NM(2551), SITE(204948)), 1.0), TX(18896)) ? ({ const Value t303430 = t_123784; ({ const Value t303431[] = {regex(TX(18895), "g"), Value(function(w23507, "", 2, {}, 2))}; invoke(t303430, NM(1662), SITE(204946), t303431, uint32_t(2)); }); }) : t_123784);
}
// function 193677
Value w23526(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_123809 = c[0]; 
return ({ const Value t303548 = self; ({ const Value t303549[] = {e_123809}; invoke(t303548, NM(4496), SITE(205045), t303549, uint32_t(1)); }); });
}
// function 194075
Value w23574(const Call& c) { (void)c;     Value c2_123904 = c[0]; 
return Value(!looseEqual(get(c2_123904, NM(532), SITE(205762)), null));
}
// function 194143
Value w23614(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123991 = c[0]; 
return ({ Obj* t304360 = object(2); copyInto(t304360, f23612(get(q2_123991, NM(1146), SITE(205968)))); t304360->put(NM(718), ({ const Value t304361[] = {get(q2_123991, NM(751), SITE(205969))}; call(G.__2_6770, undefined, t304361, uint32_t(1)); })); Value{t304360}; });
}
// function 194436
Value w23743(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124254 = c[0]; 
return ({ Value t305287 = G.cars5_6788; element(t305287, get(c2_124254, NM(532), SITE(206874))); });
}
// function 194749
Value w23776(const Call& c) { Globals& G = *now_; (void)c;     Value h4_124298 = c[0]; 
return ({ const Value t305437 = G.store4_5170; ({ const Value t305438[] = {TX(19188), h4_124298}; invoke(t305437, NM(76), SITE(207063), t305438, uint32_t(2)); }); });
}
// off2 195847
Value w23879(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!less(get(get(G.host4_6791, NM(219), SITE(207830)), NM(2543), SITE(207831)), Value(0.0), 1) && !less(get(get(G.host4_6791, NM(219), SITE(207832)), NM(2001), SITE(207833)), Value(0.0), 2)));
}
// function 195879
Value w23889(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306308 = G.host4_6791; ({ const Value t306309[] = {TX(3010), made(SHAPE(1211), {Value(6.0), Value(0.0)})}; invoke(t306308, NM(2539), SITE(207865), t306309, uint32_t(2)); }); });
}
// ears3 196009
Value w23926(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(19278), (truthy(({ const Value t306421 = G.BIKE_6906; ({ const Value t306422[] = {get(G.S43_6810, NM(532), SITE(207968))}; invoke(t306421, NM(443), SITE(207969), t306422, uint32_t(1)); }); })) ? TX(2814) : TX(19279)), (truthy(({ Value t306424; t306424 = ({ const Value t306426 = ({ Value t306425 = G.ART2_708; element(t306425, get(G.S43_6810, NM(532), SITE(207970))); }); if (t306426.none()) goto L306423; get(t306426, NM(137), SITE(207971)); }); L306423: t306424; })) ? TX(19280) : TX(19281))});
}
// to 196428
Value w23978(const Call& c) { Globals& G = *now_; (void)c;     Value v_124543 = c[0]; Value name_124544 = c[1]; Value t306727 = c[2]; if (t306727.undef()) t306727 = TX(2); Value text2_124545 = t306727; 
return glue({TX(19340), name_124544, TX(19341), ({ const Value t306728[] = {TX(3250), v_124543, text2_124545, name_124544}; call(G.hit2_7058, undefined, t306728, uint32_t(4)); }), TX(2849)});
}
// listOf 196438
Value w23987(const Call& c) { Globals& G = *now_; (void)c;     Value k_124559 = c[0]; 
Value q2_124560 = element(G.OPT_7043, k_124559);
if (!truthy(q2_124560)) {
return TX(2);
}
bool many4_124561 = equal(k_124559, TX(79));
Value item_124564 = Value(function(w23991, "item", 1, {k_124559, Value(many4_124561), q2_124560}, 2));
Value band7_124565 = (truthy(element(G.BAND4_7064, k_124559)) ? ({ const Value t306752 = ({ const Value t306750 = element(G.BAND4_7064, k_124559); ({ const Value t306751[] = {Value(function(w23992, "", 1, {item_124564, q2_124560, k_124559, Value(many4_124561)}, 2))}; invoke(t306750, NM(16), SITE(208256), t306751, uint32_t(1)); }); }); ({ const Value t306753[] = {TX(19346)}; invoke(t306752, NM(17), SITE(208257), t306753, uint32_t(1)); }); }) : ({ const Value t306756 = ({ const Value t306754 = get(q2_124560, NM(117), SITE(208258)); ({ const Value t306755[] = {item_124564}; invoke(t306754, NM(16), SITE(208259), t306755, uint32_t(1)); }); }); ({ const Value t306757[] = {TX(2)}; invoke(t306756, NM(17), SITE(208260), t306757, uint32_t(1)); }); }));
Value end2_124566 = ((equal(k_124559, TX(19351)) || equal(k_124559, TX(19352))) ? add(add(TX(19347), G.CHEV_7045), TX(5149)) : (equal(k_124559, TX(19350)) ? TX(19348) : (truthy(({ const bool t306758 = many4_124561; !t306758 ? Value(t306758) : get(get(G.S43_6810, NM(233), SITE(208261)), NM(271), SITE(208262)); })) ? TX(19349) : TX(2))));
return glue({TX(19353), get(q2_124560, NM(91), SITE(208263)), TX(5098), band7_124565, end2_124566, TX(2849)});
}
// start 196506
Value w24019(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.dragging_7147, undefined, nullptr, uint32_t(0))) ? ({ const Value t306964 = G.PAGE_7074; invoke(t306964, NM(654), SITE(208455), nullptr, uint32_t(0)); }) : call(G.raceBits_7148, undefined, nullptr, uint32_t(0)));
}
// sky 196517
Value w24024(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_124627 = get(G.tour_7129, NM(76), SITE(208512));
return glue({(truthy(({ Value t307011; t307011 = get(({ const Value t307012 = get(G.tour_7129, NM(515), SITE(208513)); if (t307012.none()) goto L307010; get(t307012, NM(104), SITE(208514)); }), NM(1079), SITE(208515)); L307010: t307011; })) ? TX(19467) : TX(2)), (({ Value t307019 = get(q2_124627, NM(668), SITE(208521)); equal(t307019, Value(G.MINE_2364)); }) ? ({ const Value t307013[] = {TX(19468), ({ const Value t307014[] = {TX(19469), TX(19470), get(q2_124627, NM(1078), SITE(208516)), Value(1.0)}; call(G.slide3_7072, undefined, t307014, uint32_t(4)); }), ({ const Value t307015[] = {TX(19471), TX(12043), get(q2_124627, NM(542), SITE(208517)), Value(1.0), TX(19472)}; call(G.slide3_7072, undefined, t307015, uint32_t(5)); }), ({ const Value t307016[] = {TX(19473), TX(19474), get(q2_124627, NM(1255), SITE(208518)), Value(1.0)}; call(G.slide3_7072, undefined, t307016, uint32_t(4)); }), ({ const Value t307017[] = {TX(19475), TX(19476), get(q2_124627, NM(505), SITE(208519)), Value(1.0)}; call(G.slide3_7072, undefined, t307017, uint32_t(4)); }), ({ const Value t307018[] = {TX(19477), TX(14682), get(q2_124627, NM(1286), SITE(208520)), Value(1.0)}; call(G.slide3_7072, undefined, t307018, uint32_t(4)); })}; call(G.group7_7062, undefined, t307013, uint32_t(6)); }) : TX(2)), ({ const Value t307020[] = {TX(19478), ({ const Value t307021[] = {TX(19479), TX(19480), ({ const Value t307022 = G.KINDS__2366; ({ const Value t307023[] = {Value(function(w24025, "", 1, {}, 2))}; invoke(t307022, NM(16), SITE(208522), t307023, uint32_t(1)); }); }), get(q2_124627, NM(544), SITE(208523)), TX(19481)}; call(G.ask_7059, undefined, t307021, uint32_t(5)); }), ({ const Value t307024[] = {TX(19482), TX(19483), G.SEASONS_5596, get(q2_124627, NM(1468), SITE(208524)), TX(19484)}; call(G.ask_7059, undefined, t307024, uint32_t(5)); })}; call(G.group7_7062, undefined, t307020, uint32_t(3)); }), ({ const Value t307025[] = {TX(19485), (looseEqual(get(G.tour_7129, NM(633), SITE(208527)), null) ? TX(2) : ({ const Value t307026[] = {TX(19486), TX(19487), Value(num(({ const Value t307027 = Value(Jmod(num(get(G.tour_7129, NM(633), SITE(208525))), 24.0)); ({ const Value t307028[] = {Value(1.0)}; invoke(t307027, NM(437), SITE(208526), t307028, uint32_t(1)); }); }))), Value(23.9)}; call(G.slide3_7072, undefined, t307026, uint32_t(4)); })), ({ const Value t307029[] = {TX(19488), TX(19489), G.PACES_5594, get(q2_124627, NM(721), SITE(208528))}; call(G.ask_7059, undefined, t307029, uint32_t(4)); })}; call(G.group7_7062, undefined, t307025, uint32_t(3)); })});
}
// function 196552
Value w24049(const Call& c) { (void)c;     Value q2_124661 = c[0]; 
return Value(equal(element(q2_124661, 0.0), TX(5130)));
}
// shutNow 196695
Value w24105(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.asking_7075 = (G.chosen_7076 = null));
(void)({ const Value t307455 = null; set(G.pad2_7200, NM(859), t307455, SITE(208886)); t307455; });
(void)f6871(G.sheet9_7036, undefined);
return undefined;
}
// rebuild 197309
Value w24163(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6832();
if (equal(get(G.S43_6810, NM(1230), SITE(209263)), TX(52))) {
(void)f6852();
}
return undefined;
}
// level 197321
Value w24170(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6810, NM(677), SITE(209266));
}
// anim 197326
Value w24178(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S43_6810, NM(233), SITE(209301)), NM(2584), SITE(209302));
}
// function 197761
Value w24249(const Call& c) { (void)c;     Value e_124888 = c[0]; 
return ({ const Value t308348 = e_124888; ({ const Value t308349[] = {TX(19818)}; invoke(t308348, NM(2579), SITE(209625), t308349, uint32_t(1)); }); });
}
// function 197829
Value w24280(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyDown_6960, undefined, nullptr, uint32_t(0));
}
void endOf49() {}
extern const Place PLACES49[] = {{(const void*)f175, "bodylight.js:22 build"},
{(const void*)f191, "bones.js:30 tube2"},
{(const void*)w269, "carart.js:1397 function"},
{(const void*)w298, "carart.js:1462 function"},
{(const void*)f339, "carart.js:1596 still13"},
{(const void*)w430, "germanykit.js:15 oval"},
{(const void*)f534, "trains.js:18 metroAt"},
{(const void*)f660, "road.js:143 again4"},
{(const void*)w678, "road.js:161 function"},
{(const void*)f706, "road.js:32 next3"},
{(const void*)w805, "gallery.js:17 function"},
{(const void*)f834, "townfolk.js:49 poolsIn"},
{(const void*)f899, "roadcars.js:120 paintwork"},
{(const void*)w912, "roaddrivers.js:69 function"},
{(const void*)f920, "roadyard.js:52 look"},
{(const void*)w966, "figure.js:156 function"},
{(const void*)w980, "figure.js:168 function"},
{(const void*)w1004, "figure.js:207 cone"},
{(const void*)w1190, "stationroom.js:15 function"},
{(const void*)w1201, "stationroom.js:79 function"},
{(const void*)w1232, "stationkinds.js:142 function"},
{(const void*)f1334, "restplace.js:83 shade4"},
{(const void*)w1529, "stationlocal.js:163 function"},
{(const void*)g1619, "stationwild.js:47 function"}, {(const void*)w1619, "stationwild.js:47 function"},
{(const void*)w1672, "stationwild.js:62 function"},
{(const void*)w1714, "stationrest.js:54 function"},
{(const void*)w1765, "stationrest.js:74 function"},
{(const void*)g1820, "stationplays.js:24 pee"}, {(const void*)w1820, "stationplays.js:24 pee"},
{(const void*)g1899, "stationmoon.js:34 function"}, {(const void*)w1899, "stationmoon.js:34 function"},
{(const void*)w2207, "roadpaint.js:79 function"},
{(const void*)w2251, "light.js:115 function"},
{(const void*)f2323, "roadview.js:397 still13"},
{(const void*)f2362, "roadview.js:471 shimmer"},
{(const void*)f2503, "roadview.js:740 strip6"},
{(const void*)f2615, "roadview.js:214 kit5"},
{(const void*)f2952, "nevadalittles.js:192 ride4"},
{(const void*)w2993, "africahouses.js:23 tinhouse"},
{(const void*)w3057, "africaview.js:145 function"},
{(const void*)f3141, "asiaview.js:180 mist2"},
{(const void*)f3147, "asiaview.js:190 wave2"},
{(const void*)f3266, "africaplaces.js:106 street3"},
{(const void*)f3286, "floridaview.js:70 thicket2"},
{(const void*)f3401, "moonlock.js:43 visit3"},
{(const void*)w3528, "mooncity.js:128 function"},
{(const void*)w3532, "mooncity.js:129 function"},
{(const void*)f3682, "moonlockview.js:95 G23"},
{(const void*)f3686, "moonlockview.js:105 edgeOf2"},
{(const void*)w3766, "dreamview.js:181 function"},
{(const void*)f3794, "japankit.js:170 wood5"},
{(const void*)f3875, "japantokyo.js:161 townhouse_"}, {(const void*)w3875, "japantokyo.js:161 townhouse_"},
{(const void*)f3939, "japantowns.js:15 temple"},
{(const void*)w3940, "japantowns.js:16 function"},
{(const void*)f4007, "japanplaces.js:6 r4"},
{(const void*)f4045, "stamps.js:66 walls"},
{(const void*)w4058, "coarse.js:30 function"},
{(const void*)w4258, "gorge.js:79 brush2"},
{(const void*)w4266, "stand.js:10 function"},
{(const void*)f4545, "stakes.js:15 dot4"},
{(const void*)w4553, "stop.js:23 function"},
{(const void*)f4603, "form3.js:81 order"},
{(const void*)f4628, "form3.js:114 U2"}, {(const void*)w4628, "form3.js:114 U2"},
{(const void*)w4685, "form3.js:136 function"},
{(const void*)w4742, "houses.js:23 at"},
{(const void*)f4744, "houses.js:26 afar"},
{(const void*)f4788, "lineup.js:41 crew"},
{(const void*)f4792, "lineup.js:51 aside2"},
{(const void*)f4836, "meet.js:16 arena"}, {(const void*)w4836, "meet.js:16 arena"},
{(const void*)f4838, "meet.js:47 indoors"},
{(const void*)f4851, "meet.js:68 pole3"},
{(const void*)f4877, "meet.js:98 tone3"}, {(const void*)w4877, "meet.js:98 tone3"},
{(const void*)w5007, "scene.js:31 function"},
{(const void*)f5100, "solid.js:44 top3"},
{(const void*)w5159, "solid.js:80 f3"},
{(const void*)w5206, "solid.js:106 function"},
{(const void*)w5243, "solid.js:145 function"},
{(const void*)w5326, "rear.js:30 function"},
{(const void*)w5409, "order.js:13 function"},
{(const void*)w5642, "builder.js:51 function"},
{(const void*)w5757, "careerroad.js:66 function"},
{(const void*)f5779, "career.js:198 q2"},
{(const void*)f6100, "shopmarta.js:10 put7"},
{(const void*)w6101, "shopmarta.js:13 function"},
{(const void*)w6122, "shopunder.js:19 function"},
{(const void*)w6181, "shopollie.js:69 function"},
{(const void*)f6290, "shophome.js:53 hang3"},
{(const void*)w6308, "shophome.js:63 function"},
{(const void*)w6312, "shophome.js:64 function"},
{(const void*)w6371, "shopshed.js:128 view"},
{(const void*)w6417, "shopshed.js:193 function"},
{(const void*)w6445, "shopshed.js:224 at"},
{(const void*)w6453, "shopshed.js:233 function"},
{(const void*)w6494, "shopshed.js:272 function"},
{(const void*)w6510, "shopshed.js:280 function"},
{(const void*)w6513, "shopshed.js:285 at"},
{(const void*)w6632, "shopacts.js:131 at"},
{(const void*)f6678, "shopdeal.js:25 worn3"},
{(const void*)w6700, "shopdeal.js:88 at"},
{(const void*)f6853, "main.js:216 lowAt"},
{(const void*)f6905, "main.js:655 padSet"},
{(const void*)w6998, "draw.js:95 clear"},
{(const void*)w7036, "draw.js:193 function"},
{(const void*)w7065, "draw.js:238 function"},
{(const void*)w7071, "draw.js:244 wear"},
{(const void*)w7110, "draw.js:293 function"},
{(const void*)w7130, "draw.js:324 function"},
{(const void*)w7220, "dials2.js:145 function"},
{(const void*)w7224, "dials2.js:157 function"},
{(const void*)w7286, "dials2.js:320 max"},
{(const void*)w7296, "dials2.js:340 function"},
{(const void*)w7326, "dials2.js:401 function"},
{(const void*)w7401, "dials.js:88 bowl"},
{(const void*)w7419, "dials.js:125 point"},
{(const void*)w7422, "dials.js:128 bright"},
{(const void*)w7518, "dials.js:323 live"},
{(const void*)w7527, "dials.js:343 V"},
{(const void*)w7567, "dials.js:408 live"},
{(const void*)w7600, "dials.js:438 Y"},
{(const void*)w7617, "dials.js:458 P"},
{(const void*)w7672, "clocks.js:7 rgb"},
{(const void*)w7683, "clocks.js:20 v"},
{(const void*)w7690, "clocks.js:27 S"},
{(const void*)w7886, "leafwork.js:10 round"},
{(const void*)f7941, "motion.js:122 span7"},
{(const void*)w7999, "loads.js:14 straw"},
{(const void*)w8003, "loads.js:22 cardboard"},
{(const void*)w8037, "threewheel.js:13 box2"},
{(const void*)w8061, "threewheel.js:47 built"},
{(const void*)w8073, "threewheel.js:64 function"},
{(const void*)w8095, "traffic.js:18 dim"},
{(const void*)w8148, "traffic.js:149 one"},
{(const void*)w8160, "traffic.js:182 nose"},
{(const void*)w8244, "traffic.js:324 back"},
{(const void*)w8303, "traffic.js:436 lamps"},
{(const void*)w8497, "eight.js:325 front"},
{(const void*)w8580, "bones.js:36 HALF2"},
{(const void*)w8631, "carpipes.js:18 split2"},
{(const void*)w8671, "carart.js:1482 function"},
{(const void*)w8713, "young.js:11 function"},
{(const void*)w8740, "young.js:100 dash"},
{(const void*)w8802, "bikes.js:8 R2"},
{(const void*)f8828, "bikes.js:98 st6"},
{(const void*)w8975, "icons.js:431 dash"},
{(const void*)w8999, "icons.js:704 dash"},
{(const void*)w9051, "cars3.js:357 front"},
{(const void*)w9082, "cars2.js:179 function"},
{(const void*)w9264, "room.js:62 post"},
{(const void*)w9342, "cars3.js:44 door"},
{(const void*)w9377, "many.js:26 once2"},
{(const void*)w9379, "many.js:27 townAt"},
{(const void*)w9414, "form.js:6 see"},
{(const void*)w9528, "germanchurches.js:6 tri"},
{(const void*)w9559, "germanydom.js:6 function"},
{(const void*)w9683, "pumproofs.js:40 function"},
{(const void*)w9706, "germanystation.js:20 function"},
{(const void*)w9712, "germanystation.js:37 function"},
{(const void*)f9785, "alpsview.js:51 H7"},
{(const void*)w9791, "alpsview.js:61 function"},
{(const void*)w9793, "alpsview.js:61 function"},
{(const void*)w9966, "germanysights.js:186 function"},
{(const void*)w10017, "germanyland.js:68 has"},
{(const void*)w10083, "germanylittles.js:8 table"},
{(const void*)w10248, "roadside.js:91 function"},
{(const void*)w10286, "tunnelwall.js:15 kitOf4"},
{(const void*)f10321, "townside.js:42 put7"},
{(const void*)f10503, "roadfast.js:49 put7"},
{(const void*)w10605, "roadclose.js:94 halts"},
{(const void*)w10641, "roadroom.js:24 slip"},
{(const void*)w10745, "roadpast.js:9 heavy"},
{(const void*)w10796, "traffic.js:39 add"},
{(const void*)w10810, "traffic.js:80 aside"},
{(const void*)w10900, "roadage.js:74 h4"},
{(const void*)w10946, "roadage.js:130 function"},
{(const void*)w10975, "roadage.js:170 function"},
{(const void*)w10985, "roadage.js:176 ageOf"},
{(const void*)w11055, "figure.js:76 cuffed"},
{(const void*)w11096, "figure.js:117 dustoff"},
{(const void*)w11306, "roadstop.js:134 function"},
{(const void*)w11361, "stationlocal.js:24 busker"},
{(const void*)g11479, "stationplays.js:115 function"}, {(const void*)w11479, "stationplays.js:115 function"},
{(const void*)g11484, "stationplays.js:119 function"}, {(const void*)w11484, "stationplays.js:119 function"},
{(const void*)g11492, "stationplays.js:125 function"}, {(const void*)w11492, "stationplays.js:125 function"},
{(const void*)w11510, "stationway.js:47 deepIn"},
{(const void*)w11639, "stationlife.js:190 function"},
{(const void*)w11713, "stationlife.js:263 box"},
{(const void*)w11723, "stationlife.js:263 glass"},
{(const void*)w11758, "roadsky.js:42 function"},
{(const void*)w11982, "clouds.js:172 rise"},
{(const void*)w12116, "wild.js:130 wiper"},
{(const void*)w12122, "wild.js:139 hitch"},
{(const void*)w12199, "weatherview.js:187 grit"},
{(const void*)w12210, "shopthings.js:24 ink"},
{(const void*)w12351, "shopwrecks.js:107 plan"},
{(const void*)w12392, "groundwork.js:28 ease1"},
{(const void*)w12394, "roaddust.js:6 function"},
{(const void*)w12533, "roadview.js:141 pine"},
{(const void*)w12615, "alpssights.js:80 twincastles"},
{(const void*)w12626, "alpssights.js:97 bighotel"},
{(const void*)w12794, "alpslittles.js:40 function"},
{(const void*)w12821, "alpslittles.js:85 skirack"},
{(const void*)w12907, "nevadaview.js:68 add2"},
{(const void*)w13035, "nevadaland.js:9 flat5"},
{(const void*)w13038, "nevadaland.js:16 slickrock"},
{(const void*)w13072, "nevadaland.js:102 floors"},
{(const void*)w13309, "nevadalittles.js:12 one7"},
{(const void*)w13427, "nevadalittles.js:158 prairiedogs"},
{(const void*)w13558, "africaplants.js:20 palm3"},
{(const void*)f13563, "africaplants.js:23 at19"},
{(const void*)w13616, "africalittles.js:4 straight3"},
{(const void*)w13691, "africalittles.js:71 tyreman"},
{(const void*)w13796, "africaview.js:73 oldstation"},
{(const void*)w13825, "stalls.js:14 function"},
{(const void*)w13830, "stalls.js:18 function"},
{(const void*)w13900, "africamarket.js:43 lanterns"},
{(const void*)w13901, "africamarket.js:43 function"},
{(const void*)w13942, "asiaview.js:33 function"},
{(const void*)w13966, "asiaview.js:55 reed2"},
{(const void*)w13985, "asiaview.js:65 tusam"},
{(const void*)w14093, "asiaview.js:391 monkeys"},
{(const void*)w14245, "africaplaces.js:17 roll2"},
{(const void*)w14318, "africaplaces.js:182 function"},
{(const void*)w14342, "africaplaces.js:213 function"},
{(const void*)w14384, "africa.js:32 function"},
{(const void*)w14400, "africa.js:80 species"},
{(const void*)w14432, "asiabazaar.js:9 function"},
{(const void*)w14440, "asiabazaar.js:17 greens"},
{(const void*)w14458, "asiabazaar.js:32 poultry"},
{(const void*)w14562, "floridaview.js:15 walk2"},
{(const void*)w14782, "floridaplaces.js:145 function"},
{(const void*)w14849, "floridaplaces.js:209 function"},
{(const void*)w14857, "floridaplaces.js:220 canefire"},
{(const void*)w14937, "floridacity.js:9 function"},
{(const void*)w14946, "floridacity.js:25 at"},
{(const void*)w14954, "floridacity.js:44 function"},
{(const void*)w15018, "florida.js:103 species"},
{(const void*)w15041, "moonlock.js:28 function"},
{(const void*)w15077, "moonstamp.js:14 path"},
{(const void*)f15119, "moonstamp.js:78 r4"},
{(const void*)w15185, "moontown.js:85 swing"},
{(const void*)w15304, "moonlockview.js:10 tone"},
{(const void*)w15316, "moonlockview.js:23 port"},
{(const void*)w15338, "moonlockview.js:118 F"},
{(const void*)w15722, "japanplaces.js:57 campers"},
{(const void*)w15768, "japanroad.js:13 posts"},
{(const void*)w15797, "japanlittles.js:53 mirror"},
{(const void*)w15870, "japanlittles.js:123 catsharbour"},
{(const void*)w15953, "japan.js:30 softly2"},
{(const void*)w15955, "japan.js:32 function"},
{(const void*)w16019, "stamps.js:15 breathe"},
{(const void*)w16120, "sown.js:5 at"},
{(const void*)w16204, "rails.js:19 function"},
{(const void*)f16448, "stop.js:14 up6"}, {(const void*)w16448, "stop.js:14 up6"},
{(const void*)w16519, "moon.js:34 rise"},
{(const void*)w16592, "moon.js:108 function"},
{(const void*)w16616, "moon.js:127 function"},
{(const void*)w16773, "moon.js:240 function"},
{(const void*)w16779, "form3.js:8 span5"},
{(const void*)w16817, "houses.js:4 function"},
{(const void*)w17002, "scene.js:146 at19"},
{(const void*)w17086, "scene.js:231 function"},
{(const void*)f17159, "scene.js:296 up6"},
{(const void*)f17278, "scene.js:458 pt"},
{(const void*)w17350, "pen.js:42 function"},
{(const void*)w17439, "fleet.js:17 HAND3"},
{(const void*)w17507, "ride.js:1 able"},
{(const void*)w17607, "yard.js:31 on14"},
{(const void*)w17612, "gl.js:73 THROW"},
{(const void*)w17779, "view.js:89 function"},
{(const void*)w17826, "view.js:195 function"},
{(const void*)w17836, "cab.js:7 function"},
{(const void*)w17853, "cab.js:26 lights"},
{(const void*)w17905, "glass.js:69 wet"},
{(const void*)w17918, "glass.js:94 function"},
{(const void*)w18005, "scene.js:250 has6"},
{(const void*)w18021, "scene.js:291 pick"},
{(const void*)w18127, "crash.js:13 car"},
{(const void*)w18201, "ride.js:63 pour"},
{(const void*)w18274, "order.js:4 function"},
{(const void*)w18297, "profile.js:15 use"},
{(const void*)w18300, "profile.js:17 rename"},
{(const void*)w18314, "garage.js:20 function"},
{(const void*)w18320, "garage.js:33 show4"},
{(const void*)w18332, "garage.js:46 function"},
{(const void*)w18382, "together.js:8 coatText"},
{(const void*)w18473, "rivals.js:65 constructor"},
{(const void*)w18497, "courses.js:44 grid"},
{(const void*)w18506, "eveningroad.js:9 clear"},
{(const void*)w18526, "eveningroad.js:48 closed"},
{(const void*)w18778, "surroundlife.js:112 function"},
{(const void*)w18806, "surroundlife.js:142 function"},
{(const void*)w18850, "surroundlife.js:188 function"},
{(const void*)w18899, "surroundlife.js:212 function"},
{(const void*)w18971, "surround.js:104 function"},
{(const void*)w18981, "surround.js:115 function"},
{(const void*)w19056, "surround.js:186 sun_"},
{(const void*)w19079, "surround.js:222 function"},
{(const void*)w19163, "station.js:99 function"},
{(const void*)f19204, "station.js:162 G23"},
{(const void*)w19248, "radio.js:30 gain"},
{(const void*)w19284, "announcer.js:44 now"},
{(const void*)w19429, "stage.js:122 say6"},
{(const void*)f19491, "venue.js:76 PX"}, {(const void*)w19491, "venue.js:76 PX"},
{(const void*)w19717, "reins.js:49 cross"},
{(const void*)w19724, "reins.js:73 topples"},
{(const void*)w19741, "offroad.js:12 step"},
{(const void*)w20013, "pad.js:31 get"},
{(const void*)w20105, "heat.js:37 function"},
{(const void*)w20180, "story.js:87 lines"},
{(const void*)w20199, "story.js:122 act"},
{(const void*)w20286, "story.js:276 lines"},
{(const void*)w20330, "story.js:349 log"},
{(const void*)w20368, "story.js:418 set"},
{(const void*)w20431, "roadwords.js:30 ok"},
{(const void*)w20552, "career.js:300 function"},
{(const void*)w20719, "career.js:557 haggle"},
{(const void*)w20784, "career.js:622 rent"},
{(const void*)w20900, "career.js:974 function"},
{(const void*)f21094, "careerrun.js:99 set8"},
{(const void*)w21118, "shoprudy.js:1 LOW"},
{(const void*)w21172, "shopmarta.js:1 cat"},
{(const void*)w21265, "shopollie.js:1 idle"},
{(const void*)w21308, "shopollie.js:36 function"},
{(const void*)w21309, "shopollie.js:37 function"},
{(const void*)w21380, "shopollie.js:136 raised"},
{(const void*)w21409, "shopollie.js:180 function"},
{(const void*)w21479, "shopdrive.js:1 extras"},
{(const void*)w21592, "shophome.js:94 function"},
{(const void*)w21655, "shophome.js:144 function"},
{(const void*)w21669, "shopshed.js:5 on7"},
{(const void*)w21687, "shopshed.js:52 function"},
{(const void*)w21730, "shopshed.js:94 function"},
{(const void*)w21749, "shopshed.js:109 function"},
{(const void*)w21949, "shoplife.js:55 function"},
{(const void*)w22050, "shop.js:29 go4"},
{(const void*)w22090, "shop.js:63 answer"},
{(const void*)w22165, "shopview.js:26 function"},
{(const void*)w22191, "shopview.js:53 frame"},
{(const void*)w22225, "shopdeal.js:55 function"},
{(const void*)w22343, "firstplaces.js:68 function"},
{(const void*)w22360, "firstplaces.js:95 function"},
{(const void*)w22370, "firstplaces.js:113 function"},
{(const void*)w22528, "tin.js:12 function"},
{(const void*)w22557, "tin.js:69 constructor"},
{(const void*)w22573, "tin.js:99 function"},
{(const void*)w22692, "weekcard.js:95 live"},
{(const void*)w22767, "weekcard.js:144 live"},
{(const void*)w22807, "weekcard.js:173 back"},
{(const void*)w22878, "storyart.js:22 trees2"},
{(const void*)w22883, "storyart.js:29 flagline"},
{(const void*)w22892, "storyart.js:36 tower5"},
{(const void*)w22957, "storyart.js:92 function"},
{(const void*)w22983, "storyart.js:102 live"},
{(const void*)w22996, "storyart.js:111 rail"},
{(const void*)w23017, "storyart.js:121 live"},
{(const void*)w23040, "storyart.js:132 function"},
{(const void*)w23183, "storyart.js:201 ninety4"},
{(const void*)w23186, "storyart.js:201 function"},
{(const void*)w23190, "storyart.js:203 live"},
{(const void*)w23361, "roadpages.js:40 way"},
{(const void*)w23378, "roadcards.js:24 leaves5"},
{(const void*)w23473, "roadcards.js:101 live"},
{(const void*)w23489, "roadcards.js:111 function"},
{(const void*)w23494, "roadcards.js:118 draw"},
{(const void*)w23506, "careerview.js:13 perGal"},
{(const void*)w23526, "careerview.js:72 function"},
{(const void*)w23574, "careerview.js:146 function"},
{(const void*)w23614, "careerview.js:182 function"},
{(const void*)w23743, "main.js:21 function"},
{(const void*)w23776, "main.js:95 function"},
{(const void*)w23879, "main.js:300 off2"},
{(const void*)w23889, "main.js:302 function"},
{(const void*)w23926, "main.js:318 ears3"},
{(const void*)w23978, "main.js:393 to"},
{(const void*)w23987, "main.js:399 listOf"},
{(const void*)w24019, "main.js:424 start"},
{(const void*)w24024, "main.js:428 sky"},
{(const void*)w24049, "main.js:444 function"},
{(const void*)w24105, "main.js:480 shutNow"},
{(const void*)w24163, "main.js:548 rebuild"},
{(const void*)w24170, "main.js:553 level"},
{(const void*)w24178, "main.js:553 anim"},
{(const void*)w24249, "main.js:621 function"},
{(const void*)w24280, "main.js:634 function"},
{(const void*)endOf49, nullptr}};
extern const size_t PLACED49 = sizeof PLACES49 / sizeof(Place);
