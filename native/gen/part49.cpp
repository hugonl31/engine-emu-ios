#include "game.hpp"
// function 11369
Value w85(const Call& c) { (void)c;     Value p_9309 = c[0]; 
return element(p_9309, 0.0);
}
// function 18561
Value w160(const Call& c) { (void)c;     Value p_9685 = c[0]; 
return element(p_9685, 0.0);
}
// build 19418
Value f175(Value d_9835, Value p_9836, Value foot8_9837, double s2_9838, Value gloss_9839) { Globals& G = *now_; 
double x02_9840 = (num(element(get(d_9835, NM(225), SITE(1082)), 0.0)) - 4.0); Value high4_9841 = add(({ const Value t2317 = get(d_9835, NM(226), SITE(1083)); truthy(t2317) ? t2317 : get(d_9835, NM(227), SITE(1084)); }), Value(4.0)); double W9_9842 = std::ceil((((num(element(get(d_9835, NM(225), SITE(1085)), 1.0)) - x02_9840) + 4.0) * s2_9838)); double H7_9843 = std::ceil((num(high4_9841) * s2_9838)); double cm_9844 = (1.0 / s2_9838);
Value M7_9846 = f176(get(p_9836, NM(143), SITE(1086)), W9_9842, H7_9843, s2_9838, x02_9840, high4_9841); Value G23_9847 = f176(get(p_9836, NM(228), SITE(1087)), W9_9842, H7_9843, s2_9838, x02_9840, high4_9841);
Value top3_9849 = ({ const Value t2318[] = {Value(W9_9842)}; construct(global(NM(205), SITE(1088)), t2318, uint32_t(1)); }); Value sill3_9850 = ({ const Value t2319[] = {Value(W9_9842)}; construct(global(NM(205), SITE(1089)), t2319, uint32_t(1)); }); Value S44_9851 = ({ const Value t2320[] = {Value(W9_9842)}; construct(global(NM(205), SITE(1090)), t2320, uint32_t(1)); }); Value ledge_9852 = ({ const Value t2321[] = {Value(W9_9842)}; construct(global(NM(205), SITE(1091)), t2321, uint32_t(1)); });
bool any2_9853 = false; double a0_9854 = W9_9842; double a1_9855 = 0.0;
{ double x_9888 = 0.0;
for (; (x_9888 < W9_9842); (x_9888 = (x_9888 + 1.0))) {
{
double t_9889 = (-1.0); double g_9890 = (-1.0); double any__9891 = 0.0;
{ double y_9892 = 0.0;
for (; (y_9892 < H7_9843); (y_9892 = (y_9892 + 1.0))) {
{
double n3_9893 = ((({ double t2324 = (y_9892 * W9_9842); (t2324 + x_9888); }) * 4.0) + 3.0);
if (less(element(M7_9846, n3_9893), Value(128.0), 1)) {
{
if ((t_9889 < 0.0)) {
(void)(t_9889 = y_9892);
}
}
}
if (less(element(G23_9847, n3_9893), Value(128.0), 1)) {
{
(void)(g_9890 = y_9892);
(any__9891 = (any__9891 + 1.0));
}
}
}
} }
(void)({ double t2326 = x_9888; ({ const Value t2325 = ((t_9889 < 0.0) ? foot8_9837 : Value(f177(t_9889, high4_9841, cm_9844))); put(top3_9849, Value(t2326), t2325); t2325; }); });
if ((t_9889 >= 0.0)) {
{
(void)(any2_9853 = true);
(void)(a0_9854 = ({ double t2327 = a0_9854; Jmin(t2327, x_9888); }));
(void)(a1_9855 = x_9888);
}
}
(void)({ double t2330 = x_9888; ({ const double t2329 = (((g_9890 >= 0.0) && (any__9891 > (3.0 * s2_9838))) ? ({ Value t2328 = element(top3_9849, x_9888); Jmin(num(t2328), (f177(g_9890, high4_9841, cm_9844) - 2.5)); }) : (-1.0)); put(S44_9851, Value(t2330), Value(t2329)); t2329; }); });
(void)({ double t2332 = x_9888; ({ const double t2331 = (less(element(S44_9851, x_9888), Value(0.0), 3) ? 1.0 : 0.0); put(ledge_9852, Value(t2332), Value(t2331)); t2331; }); });
}
} }
if (!any2_9853) {
return null;
}
{ double x_9894 = 0.0;
for (; ({ double t2334 = x_9894; (t2334 < a0_9854); }); (x_9894 = (x_9894 + 1.0))) {
(void)({ double t2336 = x_9894; ({ const Value t2335 = element(top3_9849, a0_9854); put(top3_9849, Value(t2336), t2335); t2335; }); });
} }
{ double x_9895 = (a1_9855 + 1.0);
for (; (x_9895 < W9_9842); (x_9895 = (x_9895 + 1.0))) {
(void)({ double t2339 = x_9895; ({ const Value t2338 = element(top3_9849, a1_9855); put(top3_9849, Value(t2339), t2338); t2338; }); });
} }
{
Value R6_9896 = Value(array());
{ double x_9897 = 0.0;
for (; (x_9897 < W9_9842); (x_9897 = (x_9897 + 1.0))) {
if (truthy(element(ledge_9852, x_9897))) {
{
double b_9898 = x_9897;
while (truthy(({ const bool t2341 = (b_9898 < W9_9842); !t2341 ? Value(t2341) : element(ledge_9852, b_9898); }))) {
(b_9898 = (b_9898 + 1.0));
}
if (truthy(({ const Value t2345 = lengthOf(R6_9896, SITE(1092)); !truthy(t2345) ? t2345 : Value((({ double t2344 = x_9897; (t2344 - num(element(({ const Value t2342 = R6_9896; ({ const Value t2343[] = {Value((-1.0))}; invoke(t2342, NM(81), SITE(1093), t2343, uint32_t(1)); }); }), 1.0))); }) < (16.0 * s2_9838))); }))) {
(void)({ Value t2349 = ({ const Value t2346 = R6_9896; ({ const Value t2347[] = {Value((-1.0))}; invoke(t2346, NM(81), SITE(1094), t2347, uint32_t(1)); }); }); ({ const double t2348 = b_9898; put(t2349, Value(1.0), Value(t2348)); t2348; }); });
} else {
(void)({ const Value t2350 = R6_9896; ({ const Value t2351[] = {listed({Value(x_9897), Value(b_9898)})}; invoke(t2350, NM(2), SITE(1095), t2351, uint32_t(1)); }); });
}
(void)(x_9897 = b_9898);
}
}
} }
if (less(lengthOf(R6_9896, SITE(1096)), Value(1.0), 1)) {
{
Value main_9899 = ({ const Value t2352 = R6_9896; ({ const Value t2353[] = {Value(function(w178, "", 2, {}, 2))}; invoke(t2352, NM(132), SITE(1097), t2353, uint32_t(1)); }); });
for (Walk t2354(R6_9896); t2354.next();) { Value r4_9902 = t2354.now();
if (!equal(r4_9902, main_9899)) {
{ Value x_9903 = element(r4_9902, 0.0);
for (; ({ Value t2356 = x_9903; less(t2356, element(r4_9902, 1.0), 0); }); (x_9903 = Value((num(x_9903) + 1.0)))) {
{
(void)({ const double t2357 = 0.0; put(ledge_9852, x_9903, Value(t2357)); t2357; });
(void)({ const double t2358 = (-1.0); put(S44_9851, x_9903, Value(t2358)); t2358; });
}
} }
}
}
}
}
}
Value g0_9856 = ({ const Value t2359 = ledge_9852; ({ const Value t2360[] = {Value(1.0)}; invoke(t2359, NM(229), SITE(1098), t2360, uint32_t(1)); }); }); Value g1_9857 = ({ const Value t2361 = ledge_9852; ({ const Value t2362[] = {Value(1.0)}; invoke(t2361, NM(230), SITE(1099), t2362, uint32_t(1)); }); });
if (less(g0_9856, Value(0.0), 3)) {
{
{ Value x_9904 = g0_9856;
for (; less(x_9904, g1_9857, 2); (x_9904 = Value((num(x_9904) + 1.0)))) {
if (!truthy(element(ledge_9852, x_9904))) {
{
Value b_9905 = x_9904;
while (!truthy(element(ledge_9852, b_9905))) {
(b_9905 = Value((num(b_9905) + 1.0)));
}
{ Value e_9906 = x_9904;
for (; ({ Value t2365 = e_9906; less(t2365, b_9905, 0); }); (e_9906 = Value((num(e_9906) + 1.0)))) {
{
(void)({ Value t2373 = e_9906; ({ const Value t2372 = ({ Value t2371 = element(S44_9851, (num(x_9904) - 1.0)); add(t2371, Value(({ double t2370 = ({ double t2368 = ({ Value t2366 = element(S44_9851, b_9905); (num(t2366) - num(element(S44_9851, (num(x_9904) - 1.0)))); }); (t2368 * (({ Value t2367 = e_9906; (num(t2367) - num(x_9904)); }) + 1.0)); }); (t2370 / (({ Value t2369 = b_9905; (num(t2369) - num(x_9904)); }) + 1.0)); }))); }); put(S44_9851, t2373, t2372); t2372; }); });
(void)({ const double t2374 = 1.0; put(ledge_9852, e_9906, Value(t2374)); t2374; });
}
} }
}
}
} }
}
}
Value waist_9858 = ({ const Value t2375 = get(d_9835, NM(231), SITE(1100)); truthy(t2375) ? t2375 : Value((num(get(d_9835, NM(227), SITE(1101))) * 0.62)); });
{ double x_9907 = 0.0;
for (; (x_9907 < W9_9842); (x_9907 = (x_9907 + 1.0))) {
if (less(element(S44_9851, x_9907), Value(0.0), 0)) {
{
Value g_9908 = (less(g0_9856, Value(0.0), 3) ? element(S44_9851, (less(Value(x_9907), g0_9856, 0) ? g0_9856 : g1_9857)) : waist_9858);
(void)({ double t2380 = x_9907; ({ const double t2379 = ({ Value t2378 = element(top3_9849, x_9907); Jmin(num(t2378), num((({ Value t2377 = element(top3_9849, x_9907); less(t2377, add(g_9908, Value(14.0)), 1); }) ? g_9908 : Value(Jmax(num(waist_9858), num(g_9908)))))); }); put(S44_9851, Value(t2380), Value(t2379)); t2379; }); });
}
}
} }
(void)({ const Value t2381[] = {S44_9851, Value(W9_9842), Value(Jround(((truthy(gloss_9839) ? 24.0 : 12.0) * s2_9838)))}; call(G.blur_616, undefined, t2381, uint32_t(3)); });
(void)({ const Value t2382[] = {ledge_9852, Value(W9_9842), Value(Jround(((truthy(gloss_9839) ? 14.0 : 8.0) * s2_9838)))}; call(G.blur_616, undefined, t2382, uint32_t(3)); });
Value roof6_9859 = ({ const Value t2383[] = {({ const Value t2384 = global(NM(205), SITE(1102)); ({ const Value t2385[] = {top3_9849}; invoke(t2384, NM(123), SITE(1103), t2385, uint32_t(1)); }); }), Value(W9_9842), Value(Jround((2.0 * s2_9838)))}; call(G.blur_616, undefined, t2383, uint32_t(3)); }); Value lean6_9860 = ({ const Value t2386[] = {Value(W9_9842)}; construct(global(NM(205), SITE(1104)), t2386, uint32_t(1)); });
{ double x_9909 = 0.0;
for (; (x_9909 < W9_9842); (x_9909 = (x_9909 + 1.0))) {
{
double e_9910 = Jround((3.0 * s2_9838)); double a2_9911 = Jmax(0.0, (x_9909 - e_9910)); double b_9912 = Jmin((W9_9842 - 1.0), (x_9909 + e_9910));
(void)({ double t2390 = x_9909; ({ const double t2389 = (({ Value t2388 = element(roof6_9859, b_9912); (num(t2388) - num(element(roof6_9859, a2_9911))); }) / ((b_9912 - a2_9911) * cm_9844)); put(lean6_9860, Value(t2390), Value(t2389)); t2389; }); });
(void)({ double t2393 = x_9909; ({ const double t2392 = ({ Value t2391 = element(S44_9851, x_9909); Jmin(num(t2391), num(element(top3_9849, x_9909))); }); put(S44_9851, Value(t2393), Value(t2392)); t2392; }); });
}
} }
Value row9_9861 = ({ const Value t2394[] = {Value(W9_9842)}; construct(global(NM(205), SITE(1105)), t2394, uint32_t(1)); }); Value light5_9862 = ({ const Value t2395[] = {Value(W9_9842), Value(H7_9843)}; construct(global(NM(232), SITE(1106)), t2395, uint32_t(2)); }); Value gleam_9863 = (truthy(({ const Value t2402 = gloss_9839; !truthy(t2402) ? t2402 : ({ Value t2398; t2398 = ({ const Value t2400 = ({ const Value t2399 = get(p_9836, NM(233), SITE(1108)); if (t2399.none()) goto L2397; get(t2399, NM(234), SITE(1109)); }); if (t2400.none()) goto L2397; ({ const Value t2401[] = {Value(function(w179, "", 1, {}, 2))}; invoke(t2400, NM(73), SITE(1110), t2401, uint32_t(1)); }); }); L2397: t2398; }); })) ? ({ const Value t2396[] = {Value(W9_9842), Value(H7_9843)}; construct(global(NM(232), SITE(1107)), t2396, uint32_t(2)); }) : null); Value shade10_9864 = ({ const Value t2403[] = {Value(W9_9842), Value(H7_9843)}; construct(global(NM(232), SITE(1111)), t2403, uint32_t(2)); }); Value L5_9865 = get(light5_9862, NM(235), SITE(1112)); Value D11_9866 = get(shade10_9864, NM(235), SITE(1113)); double norm3_9867 = std::sin((48.0 * G.RAD_609)); Value wheels2_9868 = ({ const Value t2404 = get(d_9835, NM(236), SITE(1114)); ({ const Value t2405[] = {Value(function(w180, "", 1, {}, 2))}; invoke(t2404, NM(16), SITE(1115), t2405, uint32_t(1)); }); }); Value e0_9869 = element(get(d_9835, NM(225), SITE(1116)), 0.0); Value e1_9870 = element(get(d_9835, NM(225), SITE(1117)), 1.0);
Value F6_9871 = ({ const Value t2406[] = {Value((W9_9842 * H7_9843))}; construct(global(NM(205), SITE(1118)), t2406, uint32_t(1)); }); Value Q6_9872 = ({ const Value t2407[] = {Value((W9_9842 * H7_9843))}; construct(global(NM(205), SITE(1119)), t2407, uint32_t(1)); });
Value COS2_9873 = ({ const Value t2408[] = {Value(W9_9842)}; construct(global(NM(213), SITE(1120)), t2408, uint32_t(1)); }); Value BACK8_9874 = ({ const Value t2409[] = {Value(W9_9842)}; construct(global(NM(213), SITE(1121)), t2409, uint32_t(1)); }); Value PIL_9875 = ({ const Value t2410[] = {Value(W9_9842)}; construct(global(NM(213), SITE(1122)), t2410, uint32_t(1)); }); Value TURN5_9876 = ({ const Value t2411[] = {Value(W9_9842)}; construct(global(NM(213), SITE(1123)), t2411, uint32_t(1)); }); Value FLAT4_9877 = ({ const Value t2412[] = {Value(W9_9842)}; construct(global(NM(213), SITE(1124)), t2412, uint32_t(1)); }); Value NEAR8_9878 = ({ const Value t2413 = wheels2_9868; ({ const Value t2414[] = {Value(function(w181, "", 1, {Value(x02_9840), Value(cm_9844), Value(W9_9842)}, 2))}; invoke(t2413, NM(16), SITE(1125), t2414, uint32_t(1)); }); });
{ double x_9917 = 0.0;
for (; (x_9917 < W9_9842); (x_9917 = (x_9917 + 1.0))) {
{
double xc_9918 = (x02_9840 + (x_9917 * cm_9844));
(void)({ double t2418 = x_9917; ({ const double t2417 = (1.0 / std::sqrt((1.0 + ({ Value t2416 = element(lean6_9860, x_9917); (num(t2416) * num(element(lean6_9860, x_9917))); })))); put(COS2_9873, Value(t2418), Value(t2417)); t2417; }); });
(void)({ double t2420 = x_9917; ({ const double t2419 = Jmax(12.0, (num(element(S44_9851, x_9917)) - num(foot8_9837))); put(BACK8_9874, Value(t2420), Value(t2419)); t2419; }); });
(void)({ double t2426 = x_9917; ({ const double t2425 = ({ double t2424 = ({ Value t2421 = element(ledge_9852, x_9917); (num(t2421) * (1.0 - num(element(ledge_9852, x_9917)))); }); (t2424 * num(({ const Value t2422[] = {Value(4.0), Value(14.0), Value(({ Value t2423 = element(top3_9849, x_9917); (num(t2423) - num(element(S44_9851, x_9917))); }))}; call(G.soft2_611, undefined, t2422, uint32_t(3)); }))); }); put(PIL_9875, Value(t2426), Value(t2425)); t2425; }); });
(void)({ double t2432 = x_9917; ({ const double t2431 = (less(g0_9856, Value(0.0), 3) ? ({ double t2430 = (1.0 - num(({ const Value t2427[] = {Value(0.1), Value(0.9), element(ledge_9852, x_9917)}; call(G.soft2_611, undefined, t2427, uint32_t(3)); }))); (t2430 * num(({ const Value t2428[] = {Value(10.0), Value(30.0), Value(({ Value t2429 = element(top3_9849, x_9917); (num(t2429) - num(element(S44_9851, x_9917))); }))}; call(G.soft2_611, undefined, t2428, uint32_t(3)); }))); }) : 0.0); put(FLAT4_9877, Value(t2432), Value(t2431)); t2431; }); });
(void)({ double t2437 = x_9917; ({ const double t2436 = (58.0 * ({ double t2435 = (1.0 - num(({ const Value t2433[] = {Value(0.0), Value(42.0), Value((num(e1_9870) - xc_9918))}; call(G.soft2_611, undefined, t2433, uint32_t(3)); }))); (t2435 - (1.0 - num(({ const Value t2434[] = {Value(0.0), Value(34.0), Value((xc_9918 - num(e0_9869)))}; call(G.soft2_611, undefined, t2434, uint32_t(3)); })))); })); put(TURN5_9876, Value(t2437), Value(t2436)); t2436; }); });
}
} }
{ double y_9919 = 0.0;
for (; (y_9919 < H7_9843); (y_9919 = (y_9919 + 1.0))) {
{ double x_9920 = 0.0;
for (; (x_9920 < W9_9842); (x_9920 = (x_9920 + 1.0))) {
{
double yc_9921 = f177(y_9919, high4_9841, cm_9844); Value T6_9922 = element(top3_9849, x_9920); Value sh4_9923 = element(S44_9851, x_9920); Value c2_9924 = element(COS2_9873, x_9920);
Value f3_9925 = undefined;
if (less(Value(yc_9921), sh4_9923, 2)) {
{
Value u_9928 = ({ const Value t2440[] = {Value(({ double t2441 = (num(sh4_9923) - yc_9921); (t2441 / num(element(BACK8_9874, x_9920))); }))}; call(G.clamp5_610, undefined, t2440, uint32_t(1)); });
(void)(f3_9925 = (less(u_9928, Value(0.07), 0) ? Value((30.0 - ((6.0 * num(u_9928)) / 0.07))) : ({ const Value t2442[] = {u_9928}; call(G.side_614, undefined, t2442, uint32_t(1)); })));
}
} else {
(void)(f3_9925 = Value(({ double t2446 = (30.0 - (12.0 * num(({ const Value t2443[] = {Value(0.0), Value(7.0), Value((yc_9921 - num(sh4_9923)))}; call(G.soft2_611, undefined, t2443, uint32_t(3)); })))); (t2446 + (6.0 * num(({ const Value t2444[] = {Value(({ double t2445 = (yc_9921 - num(sh4_9923)); (t2445 / Jmax(10.0, (num(T6_9922) - num(sh4_9923)))); }))}; call(G.clamp5_610, undefined, t2444, uint32_t(1)); })))); })));
}
if (truthy(element(FLAT4_9877, x_9920))) {
{
double u_9929 = ({ double t2447 = (num(sh4_9923) - yc_9921); (t2447 / num(element(BACK8_9874, x_9920))); }); Value v_9930 = ((u_9929 > 0.17) ? ({ const Value t2448[] = {({ const Value t2449[] = {Value(u_9929)}; call(G.clamp5_610, undefined, t2449, uint32_t(1)); })}; call(G.side_614, undefined, t2448, uint32_t(1)); }) : Value(({ double t2453 = (12.0 + (5.0 * num(({ const Value t2450[] = {Value(0.0), Value(0.17), Value((0.17 - u_9929))}; call(G.soft2_611, undefined, t2450, uint32_t(3)); })))); (t2453 + (5.0 * num(({ const Value t2451[] = {Value(({ double t2452 = (yc_9921 - num(sh4_9923)); (t2452 / Jmax(10.0, (num(T6_9922) - num(sh4_9923)))); }))}; call(G.clamp5_610, undefined, t2451, uint32_t(1)); })))); })));
(void)(f3_9925 = ({ Value t2455 = f3_9925; add(t2455, Value(({ double t2454 = (num(v_9930) - num(f3_9925)); (t2454 * num(element(FLAT4_9877, x_9920))); }))); }));
}
}
if (truthy(element(PIL_9875, x_9920))) {
(void)(f3_9925 = Value(({ Value t2458 = f3_9925; (num(t2458) - ({ double t2457 = (({ double t2456 = (truthy(gloss_9839) ? 3.0 : 13.0); (t2456 * std::exp((-Jpow(((yc_9921 - num(sh4_9923)) / 9.0), 2.0)))); }) * 4.0); (t2457 * num(element(PIL_9875, x_9920))); })); })));
}
double deep4_9926 = (((num(T6_9922) - yc_9921) * num(c2_9924)) - 0.5);
if ((deep4_9926 < 130.0)) {
{
double near14_9931 = ((deep4_9926 > 0.0) ? std::exp(((-deep4_9926) / 3.4)) : 1.0);
(void)(f3_9925 = ({ Value t2460 = f3_9925; add(t2460, Value(((({ double t2459 = (74.0 * num(c2_9924)); (t2459 - num(f3_9925)); }) * near14_9931) * 0.85))); }));
}
}
Value turn8_9927 = element(TURN5_9876, x_9920);
{ double i_9932 = 0.0;
for (; ({ double t2462 = i_9932; less(Value(t2462), lengthOf(wheels2_9868, SITE(1126)), 0); }); (i_9932 = (i_9932 + 1.0))) {
{
Value at19_9933 = element(NEAR8_9878, i_9932);
if ((({ double t2463 = x_9920; less(Value(t2463), element(at19_9933, 0.0), 0); }) || ({ double t2464 = x_9920; less(Value(t2464), element(at19_9933, 1.0), 3); }))) {
continue;
}
Value w_9934 = element(wheels2_9868, i_9932); Value wx_9935 = element(w_9934, 0.0); Value wy_9936 = element(w_9934, 1.0); Value r4_9937 = element(w_9934, 2.0); double dx_9938 = ((x02_9840 + (x_9920 * cm_9844)) - num(wx_9935)); double dy_9939 = (yc_9921 - num(wy_9936)); double q2_9940 = (Jhypot(dx_9938, dy_9939) - num(r4_9937));
if (((q2_9940 > 44.0) || (q2_9940 < (-6.0)))) {
continue;
}
double b_9941 = (6.0 * std::exp((-Jpow(((q2_9940 - 14.0) / 11.0), 2.0)))); Value l_9942 = ({ const Value t2465 = add(Value(q2_9940), r4_9937); truthy(t2465) ? t2465 : Value(1.0); });
(void)(f3_9925 = ({ Value t2466 = f3_9925; add(t2466, Value(((b_9941 * dy_9939) / num(l_9942)))); }));
(void)(turn8_9927 = ({ Value t2467 = turn8_9927; add(t2467, Value((((0.8 * b_9941) * dx_9938) / num(l_9942)))); }));
}
} }
(void)({ double t2471 = ({ double t2469 = (y_9919 * W9_9842); (t2469 + x_9920); }); ({ const Value t2470 = ({ const Value t2468[] = {f3_9925, Value((-78.0)), Value(82.0)}; call(G.clamp5_610, undefined, t2468, uint32_t(3)); }); put(F6_9871, Value(t2471), t2470); t2470; }); });
(void)({ double t2474 = ({ double t2472 = (y_9919 * W9_9842); (t2472 + x_9920); }); ({ const Value t2473 = turn8_9927; put(Q6_9872, Value(t2474), t2473); t2473; }); });
}
} }
} }
{ double y_9943 = 0.0;
for (; (y_9943 < H7_9843); (y_9943 = (y_9943 + 1.0))) {
for (Walk t2476(listed({F6_9871, Q6_9872})); t2476.next();) { Value f3_9944 = t2476.now();
{
Value q2_9945 = ({ const Value t2477 = f3_9944; ({ const Value t2478[] = {Value((y_9943 * W9_9842)), Value(((y_9943 * W9_9842) + W9_9842))}; invoke(t2477, NM(237), SITE(1127), t2478, uint32_t(2)); }); });
(void)({ const Value t2479 = row9_9861; ({ const Value t2480[] = {q2_9945}; invoke(t2479, NM(76), SITE(1128), t2480, uint32_t(1)); }); });
(void)({ const Value t2481[] = {row9_9861, Value(W9_9842), Value(Jround(((truthy(gloss_9839) ? 6.0 : 2.0) * s2_9838)))}; call(G.blur_616, undefined, t2481, uint32_t(3)); });
(void)({ const Value t2482 = q2_9945; ({ const Value t2483[] = {row9_9861}; invoke(t2482, NM(76), SITE(1129), t2483, uint32_t(1)); }); });
}
}
} }
if (truthy(({ const Value t2487 = gloss_9839; !truthy(t2487) ? t2487 : ({ Value t2485; t2485 = lengthOf(({ const Value t2486 = get(p_9836, NM(233), SITE(1130)); if (t2486.none()) goto L2484; get(t2486, NM(238), SITE(1131)); }), SITE(1132)); L2484: t2485; }); }))) {
{
Value E2_9946 = ({ Value t2488 = get(get(p_9836, NM(233), SITE(1133)), NM(238), SITE(1134)); f154(t2488, get(d_9835, NM(236), SITE(1135)), W9_9842, H7_9843, s2_9838, x02_9840, high4_9841); });
{ double n3_9947 = 0.0;
for (; ({ double t2490 = n3_9947; less(Value(t2490), lengthOf(F6_9871, SITE(1136)), 0); }); (n3_9947 = (n3_9947 + 1.0))) {
(void)({ double t2494 = n3_9947; ({ const Value t2493 = ({ const Value t2491[] = {({ Value t2492 = element(F6_9871, n3_9947); add(t2492, element(E2_9946, n3_9947)); }), Value((-78.0)), Value(82.0)}; call(G.clamp5_610, undefined, t2491, uint32_t(3)); }); put(F6_9871, Value(t2494), t2493); t2493; }); });
} }
}
}
const Value t2500 = listOf((truthy(({ const Value t2499 = gloss_9839; !truthy(t2499) ? t2499 : ({ Value t2496; t2496 = ({ const Value t2498 = ({ const Value t2497 = get(p_9836, NM(233), SITE(1139)); if (t2497.none()) goto L2495; get(t2497, NM(234), SITE(1140)); }); if (t2498.none()) goto L2495; lengthOf(t2498, SITE(1141)); }); L2495: t2496; }); })) ? f168(get(get(p_9836, NM(233), SITE(1137)), NM(234), SITE(1138)), W9_9842, H7_9843, s2_9838, x02_9840, high4_9841) : Value(array()))); Value CD_9879 = element(t2500, 0.0); Value CL_9880 = element(t2500, 1.0); Value CG2_9881 = element(t2500, 2.0); Value OWN11_9882 = element(t2500, 3.0);
{ double y_9948 = 0.0;
for (; (y_9948 < H7_9843); (y_9948 = (y_9948 + 1.0))) {
{ double x_9949 = 0.0;
for (; (x_9949 < W9_9842); (x_9949 = (x_9949 + 1.0))) {
{
double n3_9950 = (({ double t2503 = (y_9948 * W9_9842); (t2503 + x_9949); }) * 4.0); Value a2_9951 = element(M7_9846, (n3_9950 + 3.0));
if (!truthy(a2_9951)) {
continue;
}
Value f3_9952 = element(F6_9871, ({ double t2504 = (y_9948 * W9_9842); (t2504 + x_9949); })); Value turn8_9953 = element(Q6_9872, ({ double t2505 = (y_9948 * W9_9842); (t2505 + x_9949); })); double yc_9954 = f177(y_9948, high4_9841, cm_9844);
double up6_9955 = ({ double t2508 = (std::sin(({ Value t2507 = ({ const Value t2506[] = {add(f3_9952, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp5_610, undefined, t2506, uint32_t(3)); }); (num(t2507) * G.RAD_609); })) / norm3_9867); (t2508 * (0.72 + (0.28 * std::cos((num(turn8_9953) * G.RAD_609))))); });
Value dark5_9956 = Value(((up6_9955 < 1.0) ? (1.0 - up6_9955) : 0.0)); double bright3_9957 = ({ double t2510 = (0.19 * num(({ const Value t2509[] = {Value(4.0), Value(62.0), f3_9952}; call(G.soft2_611, undefined, t2509, uint32_t(3)); }))); (t2510 * (0.55 + (0.45 * std::cos((num(turn8_9953) * G.RAD_609))))); });
if (truthy(gloss_9839)) {
{
double coat3_9958 = ({ double t2514 = ({ double t2513 = (0.055 + (0.17 * num(({ const Value t2511[] = {Value(5.0), Value(14.0), f3_9952}; call(G.soft2_611, undefined, t2511, uint32_t(3)); })))); (t2513 + (0.34 * Jpow(std::sin(({ double t2512 = Jmax(0.0, (num(f3_9952) - 3.0)); (t2512 * G.RAD_609); })), 2.0))); }); (t2514 + (0.1 * Jpow(std::sin((num(turn8_9953) * G.RAD_609)), 2.0))); }); Value seen4_9959 = ({ const Value t2515[] = {Value((2.0 * num(f3_9952)))}; call(G.round4_615, undefined, t2515, uint32_t(1)); });
(void)(bright3_9957 = ({ double t2517 = (coat3_9958 * num(seen4_9959)); (t2517 + (0.1 * num(({ const Value t2516[] = {Value(20.0), Value(70.0), f3_9952}; call(G.soft2_611, undefined, t2516, uint32_t(3)); })))); }));
(void)(dark5_9956 = Value(({ double t2521 = (num(dark5_9956) * 1.06); (t2521 + ({ double t2520 = (0.12 * (1.0 - num(({ const Value t2518[] = {Value(0.03), Value(0.3), seen4_9959}; call(G.soft2_611, undefined, t2518, uint32_t(3)); })))); (t2520 * num(({ const Value t2519[] = {Value((-24.0)), Value((-4.0)), f3_9952}; call(G.soft2_611, undefined, t2519, uint32_t(3)); }))); })); })));
}
}
(void)(dark5_9956 = ({ const Value t2522[] = {Value(({ double t2523 = (num(dark5_9956) * 0.98); (t2523 + (0.4 * std::exp(((-Jmax(0.0, (yc_9954 - num(foot8_9837)))) / 3.5)))); })), Value(0.0), Value(0.93)}; call(G.clamp5_610, undefined, t2522, uint32_t(3)); }));
if (truthy(OWN11_9882)) {
{
(void)(dark5_9956 = Value(({ Value t2524 = dark5_9956; (num(t2524) * num(element(OWN11_9882, 0.0))); })));
(void)(bright3_9957 = ({ double t2525 = bright3_9957; (t2525 * num(element(OWN11_9882, 1.0))); }));
}
}
if (truthy(CD_9879)) {
{
Value h4_9960 = element(CD_9879, ({ double t2526 = (y_9948 * W9_9842); (t2526 + x_9949); })); Value l_9961 = element(CL_9880, ({ double t2527 = (y_9948 * W9_9842); (t2527 + x_9949); }));
(void)(bright3_9957 = ({ double t2529 = ({ double t2528 = bright3_9957; (t2528 * (1.0 - num(h4_9960))); }); (t2529 + (((1.0 - bright3_9957) * num(l_9961)) * 0.5)); }));
(void)(dark5_9956 = Value(({ Value t2531 = ({ Value t2530 = dark5_9956; add(t2530, Value(((1.0 - num(dark5_9956)) * num(h4_9960)))); }); (num(t2531) * (1.0 - Jmin(1.0, (num(l_9961) * 1.7)))); })));
(void)(dark5_9956 = Value(Jmin(num(dark5_9956), 0.95)));
}
}
(void)({ const double t2534 = ({ const double t2533 = ({ const double t2532 = 255.0; put(L5_9865, Value((n3_9950 + 2.0)), Value(t2532)); t2532; }); put(L5_9865, Value((n3_9950 + 1.0)), Value(t2533)); t2533; }); put(L5_9865, Value(n3_9950), Value(t2534)); t2534; });
(void)({ const double t2536 = (num(a2_9951) * num(({ const Value t2535[] = {Value(bright3_9957), Value(0.0), Value(0.75)}; call(G.clamp5_610, undefined, t2535, uint32_t(3)); }))); put(L5_9865, Value((n3_9950 + 3.0)), Value(t2536)); t2536; });
(void)({ const double t2537 = 3.0; put(D11_9866, Value(n3_9950), Value(t2537)); t2537; });
(void)({ const double t2538 = 5.0; put(D11_9866, Value((n3_9950 + 1.0)), Value(t2538)); t2538; });
(void)({ const double t2539 = 8.0; put(D11_9866, Value((n3_9950 + 2.0)), Value(t2539)); t2539; });
(void)({ const double t2540 = (num(a2_9951) * num(dark5_9956)); put(D11_9866, Value((n3_9950 + 3.0)), Value(t2540)); t2540; });
if (truthy(CG2_9881)) {
{
Value G24_9962 = get(gleam_9863, NM(235), SITE(1142));
(void)({ const double t2541 = 255.0; put(G24_9962, Value(n3_9950), Value(t2541)); t2541; });
(void)({ const double t2543 = ({ const double t2542 = 238.0; put(G24_9962, Value((n3_9950 + 2.0)), Value(t2542)); t2542; }); put(G24_9962, Value((n3_9950 + 1.0)), Value(t2543)); t2543; });
(void)({ const double t2545 = (num(a2_9951) * num(element(CG2_9881, ({ double t2544 = (y_9948 * W9_9842); (t2544 + x_9949); })))); put(G24_9962, Value((n3_9950 + 3.0)), Value(t2545)); t2545; });
}
}
}
} }
} }

(G.made_621 = (G.made_621 + 1.0));
return made(SHAPE(15), {f182(light5_9862, W9_9842, H7_9843), f182(shade10_9864, W9_9842, H7_9843), ({ const Value t2546 = gleam_9863; !truthy(t2546) ? t2546 : f182(gleam_9863, W9_9842, H7_9843); }), Value(x02_9840), high4_9841, Value((W9_9842 * cm_9844)), Value((H7_9843 * cm_9844))});
}
// function 23912
Value w292(const Call& c) { (void)c;     Value t_10753 = c[0]; 
return ({ const Value t3978 = t_10753; invoke(t3978, NM(328), SITE(2065), nullptr, uint32_t(0)); });
}
// crown3 24093
Value f309(Value q2_10870, Value lit8_10812, Value ctx_10777, double W9_10802, Value lv_10790, double fin2_10792, double u_10803, Value base11_10805, Value P15_10794, Value topL_10808, Value footL_10809, Value lum2_10798, Value fill_10797, Value d_10784) { 
for (Walk t4356(lit8_10812); t4356.next();) { Value l_10871 = t4356.now();
(void)({ double t4358 = (((W9_10802 * 0.5) + (equal(lv_10790, Value(2.0)) ? (1.1 + (0.3 * fin2_10792)) : 0.8)) / u_10803); Value t4359 = element(l_10871, 0.0); Value t4360 = element(l_10871, 1.0); Value t4361 = f307(l_10871, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.5), Value(0.85)}), listed({Value(0.75), Value(0.35)}), listed({Value(1.0), Value(0.05)})}), ctx_10777, topL_10808, footL_10809, lum2_10798, fill_10797, d_10784); f153(ctx_10777, q2_10870, t4358, t4359, t4360, t4361, ({ double t4357 = (num(base11_10805) * num(element(l_10871, 2.0))); (t4357 * (truthy(get(P15_10794, NM(415), SITE(2425))) ? 0.6 : 0.9)); })); });
}
return undefined;
}
// function 24788
Value w344(const Call& c) { (void)c;   const Value A3_11078 = c.fn->held_()[0]; const Value B14_11079 = c.fn->held_()[1]; const Value base11_10805 = c.fn->held_()[2]; const Value ctx_10777 = c.fn->held_()[3]; const Value line10_11067 = c.fn->held_()[4]; const Value tone3_10795 = c.fn->held_()[5]; const double u_10803 = num(c.fn->held_()[6]);   
(void)f340(A3_11078, B14_11079, ctx_10777);
(void)({ const Value t5341 = base11_10805; set(ctx_10777, NM(30), t5341, SITE(3179)); t5341; });
(void)({ const Value t5342 = f341(listed({TX(426), TX(427), TX(428), TX(429)}), A3_11078, ctx_10777, tone3_10795); set(ctx_10777, NM(27), t5342, SITE(3180)); t5342; });
(void)({ const Value t5343 = ctx_10777; ({ const Value t5344[] = {TX(194)}; invoke(t5343, NM(204), SITE(3181), t5344, uint32_t(1)); }); });
(void)f303(Value(0.6), Value(0.8), u_10803, ctx_10777, base11_10805);
(void)({ const Value t5345 = line10_11067; set(ctx_10777, NM(289), t5345, SITE(3182)); t5345; });
(void)({ const Value t5346 = ctx_10777; invoke(t5346, NM(291), SITE(3183), nullptr, uint32_t(0)); });
return undefined;
}
// function 39795
Value w498(const Call& c) { (void)c;     Value R6_12245 = c[0]; 
return Value((truthy(get(R6_12245, NM(90), SITE(4539))) ? 1.0 : 0.0));
}
// function 39828
Value w501(const Call& c) { (void)c;     Value v_12275 = c[0]; Value e_12276 = c[1]; 
return Value((num(v_12275) * num(element(listed({Value(0.78), Value(0.88), Value(0.84)}), e_12276))));
}
// place9 47823
bool f640(Value x2_13394, Value len3_13395, double gap3_13396, Value L5_13225, Value taken2_13265) { 
double a2_13397 = ((num(x2_13394) - (num(len3_13395) / 2.0)) - gap3_13396); Value b_13398 = add(add(x2_13394, Value((num(len3_13395) / 2.0))), Value(gap3_13396));
if (truthy(({ const bool t10082 = ((a2_13397 < 150.0) || less(b_13398, Value((num(L5_13225) - 150.0)), 1)); t10082 ? Value(t10082) : ({ const Value t10080 = taken2_13265; ({ const Value t10081[] = {Value(function(w641, "", 1, {Value(a2_13397), b_13398}, 2))}; invoke(t10080, NM(73), SITE(6145), t10081, uint32_t(1)); }); }); }))) {
return false;
}
(void)({ const Value t10083 = taken2_13265; ({ const Value t10084[] = {listed({Value(a2_13397), b_13398})}; invoke(t10083, NM(2), SITE(6146), t10084, uint32_t(1)); }); });
return true;
}
// function 47836
Value w645(const Call& c) { (void)c;   const Value c2_13221 = c.fn->held_()[0];  Value q2_13409 = c[0]; 
return Value(({ Value t10095 = get(q2_13409, NM(199), SITE(6154)); equal(t10095, get(c2_13221, NM(199), SITE(6155))); }));
}
// at19 48161
Value f692(Value s2_13554, Value t_13555, Box* find2_13193, Box* sky3_13208, Box* windAt_13211, Box* land3_13154, Box* self2_13219, Box* here3_13192, Box* seed2_13152, Box* of4_13207, Box* day0_13160, Box* journeys9_13162, Box* JOURNEYS_13156, Box* N8_13170, Box* chapters_13164, Box* build9_13188, Box* blend4_13197, Box* REG_13155, Box* EDGE8_13196) { Globals& G = *now_; if (missing(t_13555)) t_13555 = Value(12.0); 
Value c2_13556 = f736(s2_13554, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188); double x_13557 = (num(s2_13554) - num(get(c2_13556, NM(461), SITE(6278)))); const Value t10249 = listOf(({ const Value t10247 = c2_13556; ({ const Value t10248[] = {Value(x_13557)}; invoke(t10247, NM(227), SITE(6279), t10248, uint32_t(1)); }); })); Value h4_13558 = element(t10249, 0.0); Value g_13559 = element(t10249, 1.0); Value bend22_13560 = element(t10249, 2.0); const Value t10252 = listOf(({ const Value t10250 = c2_13556; ({ const Value t10251[] = {Value(x_13557)}; invoke(t10250, NM(683), SITE(6280), t10251, uint32_t(1)); }); })); Value k_13561 = element(t10252, 0.0); Value psi_13562 = element(t10252, 1.0); Value w_13563 = f752(s2_13554, t_13555, seed2_13152, of4_13207, day0_13160, blend4_13197, REG_13155, find2_13193, EDGE8_13196, here3_13192, journeys9_13162, JOURNEYS_13156, N8_13170, chapters_13164, build9_13188); double T6_13564 = f756(s2_13554, h4_13558, t_13555, w_13563, day0_13160, of4_13207, land3_13154, blend4_13197, REG_13155, find2_13193, EDGE8_13196, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188); double p_13565 = f760(h4_13558); const Value t10253 = listOf(f761(s2_13554, t_13555, of4_13207, seed2_13152, blend4_13197, REG_13155, find2_13193, EDGE8_13196, here3_13192, journeys9_13162, JOURNEYS_13156, N8_13170, chapters_13164, build9_13188)); Value w10_13566 = element(t10253, 0.0); Value dir_13567 = element(t10253, 1.0); Value tun_13568 = f763(c2_13556, TX(61), s2_13554); Value top3_13569 = f737(get(c2_13556, NM(703), SITE(6281)), x_13557); bool snow2_13570 = (less(get(w_13563, NM(542), SITE(6282)), Value(0.0), 1) && (T6_13564 < 1.2));
Value o_13571 = made(SHAPE(109), {s2_13554, h4_13558, g_13559, bend22_13560, k_13561, psi_13562, get(c2_13556, NM(199), SITE(6283)), get(get(c2_13556, NM(329), SITE(6284)), NM(91), SITE(6285)), get(c2_13556, NM(671), SITE(6286)), get(f737(get(c2_13556, NM(712), SITE(6287)), x_13557), NM(296), SITE(6288)), (truthy(tun_13568) ? TX(43) : get(top3_13569, NM(91), SITE(6289))), ((!truthy(tun_13568) && equal(get(top3_13569, NM(93), SITE(6292)), TX(46))) ? Value((Jround((num(({ Value t10254 = get(c2_13556, NM(461), SITE(6290)); add(t10254, get(top3_13569, NM(7), SITE(6291))); })) / 10.0)) * 10.0)) : ({ 0.0; undefined; })), (truthy(tun_13568) ? TX(43) : ({ const Value t10255 = get(top3_13569, NM(93), SITE(6293)); truthy(t10255) ? t10255 : (equal(get(top3_13569, NM(91), SITE(6294)), TX(613)) ? TX(42) : TX(43)); })), get(top3_13569, NM(92), SITE(6295)), tun_13568, f763(c2_13556, TX(62), s2_13554), f763(c2_13556, TX(592), s2_13554), f763(c2_13556, TX(486), s2_13554), Value(T6_13564), Value(p_13565), Value((p_13565 / (287.05 * (T6_13564 + 273.15)))), (truthy(tun_13568) ? Value(0.0) : get(w_13563, NM(729), SITE(6296))), (truthy(tun_13568) ? Value(0.0) : get(w_13563, NM(542), SITE(6297))), Value(snow2_13570), get(w_13563, NM(551), SITE(6298)), get(w_13563, NM(612), SITE(6299)), Value((truthy(tun_13568) ? 0.0 : ({ double t10257 = ((-num(w10_13566)) * 0.72); (t10257 * std::cos(({ double t10256 = (num(dir_13567) - num(psi_13562)); (t10256 + G.PI2_1408); }))); }))), w10_13566, (snow2_13570 ? ({ const Value t10258[] = {Value(9000.0), Value(2600.0), get(w_13563, NM(542), SITE(6300))}; call(G.mix3_265, undefined, t10258, uint32_t(3)); }) : ({ const Value t10259[] = {Value((42000.0 * std::exp(({ double t10261 = ((-2.6) * num(get(w_13563, NM(612), SITE(6301)))); (t10261 * num(({ const Value t10260 = get(land3_13154->v, NM(731), SITE(6302)); !t10260.none() ? t10260 : Value(1.0); }))); })))), Value((6500.0 - (3000.0 * num(get(w_13563, NM(612), SITE(6303)))))), get(w_13563, NM(542), SITE(6304))}; call(G.mix3_265, undefined, t10259, uint32_t(3)); }))});
if (truthy(get(self2_13219->v, NM(732), SITE(6305)))) {
{
(void)({ const Value t10262 = get(w_13563, NM(542), SITE(6306)); set(o_13571, NM(733), t10262, SITE(6307)); t10262; });
(void)({ const Value t10263 = get(w_13563, NM(729), SITE(6308)); set(o_13571, NM(734), t10263, SITE(6309)); t10263; });
(void)({ const Value t10264 = self2_13219->v; ({ const Value t10265[] = {o_13571, s2_13554, t_13555}; invoke(t10264, NM(732), SITE(6310), t10265, uint32_t(3)); }); });
}
}
(void)({ Value t10267; t10267 = ({ const Value t10268 = land3_13154->v; const Value t10269 = get(t10268, NM(735), SITE(6311)); if (t10269.none()) goto L10266; ({ const Value t10270[] = {o_13571, self2_13219->v, s2_13554, t_13555}; call(t10269, t10268, t10270, uint32_t(4)); }); }); L10266: t10267; });
return o_13571;
}
Value w692(const Call& c) { (void)c; Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* sky3_13208 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* windAt_13211 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land3_13154 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* self2_13219 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* of4_13207 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* day0_13160 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* blend4_13197 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* EDGE8_13196 = reinterpret_cast<Box*>(c.fn->held_()[16].b); return Value(f692(c[0], c[1], find2_13193, sky3_13208, windAt_13211, land3_13154, self2_13219, here3_13192, seed2_13152, of4_13207, day0_13160, journeys9_13162, JOURNEYS_13156, N8_13170, chapters_13164, build9_13188, blend4_13197, REG_13155, EDGE8_13196)); }
// ok2 47649
Value f729(Value q2_13662, Value p_13660) { 
return ({ const Value t10404 = p_13660; ({ const Value t10405[] = {Value(function(w730, "", 1, {q2_13662}, 2))}; invoke(t10404, NM(529), SITE(6401), t10405, uint32_t(1)); }); });
}
Value w729(const Call& c) { (void)c; const Value p_13660 = c.fn->held_()[0]; return Value(f729(c[0], p_13660)); }
// find2 48032
Value f736(Value s2_13670, Box* here3_13192, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152, Box* N8_13170, Box* chapters_13164, Box* build9_13188) { Globals& G = *now_; 
if (truthy(({ const Value t10423 = ({ const Value t10422 = here3_13192->v; !truthy(t10422) ? t10422 : Value(less(s2_13670, get(here3_13192->v, NM(461), SITE(6411)), 3)); }); !truthy(t10423) ? t10423 : Value(less(s2_13670, get(here3_13192->v, NM(101), SITE(6412)), 0)); }))) {
return here3_13192->v;
}
double j_13671 = std::floor((num(s2_13670) / G.J2_1413)); Value l_13672 = f699(Value(j_13671), journeys9_13162, JOURNEYS_13156, seed2_13152);
double i_13673 = (num(lengthOf(l_13672, SITE(6413))) - 1.0);
while (((i_13673 > 0.0) && less(get(element(l_13672, i_13673), NM(461), SITE(6414)), s2_13670, 1))) {
(i_13673 = (i_13673 - 1.0));
}
return (here3_13192->v = f735(f704(j_13671, i_13673, N8_13170), chapters_13164, build9_13188));
}
Value w736(const Call& c) { (void)c; Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f736(c[0], here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188)); }
// function 49389
Value w835(const Call& c) { (void)c;     Value q2_14255 = c[0]; 
return Value((equal(get(q2_14255, NM(83), SITE(7004)), TX(54)) || equal(get(q2_14255, NM(83), SITE(7005)), TX(55))));
}
// h4 50136
Value f859(double u_14422, double t0_14414, Value H7_14401, Value memo2_14407) { 
double q2_14423 = Jmin(1.2, (u_14422 / t0_14414));
return ((q2_14423 < 0.5) ? add(H7_14401, Value((((num(get(memo2_14407, NM(60), SITE(7194))) - num(H7_14401)) * q2_14423) * 2.0))) : ({ Value t11413 = get(memo2_14407, NM(60), SITE(7195)); add(t11413, Value((({ Value t11412 = get(memo2_14407, NM(129), SITE(7196)); (num(t11412) - num(get(memo2_14407, NM(60), SITE(7197)))); }) * ((q2_14423 * 2.0) - 1.0)))); }));
}
// function 50157
Value w861(const Call& c) { (void)c;   const Value D11_14429 = c.fn->held_()[0]; const Value ground9_14432 = c.fn->held_()[1]; const Value o_14431 = c.fn->held_()[2]; const Value z_14433 = c.fn->held_()[3]; const double high4_14441 = num(c.fn->held_()[4]); const Value prof_14436 = c.fn->held_()[5]; const double near14_14437 = num(c.fn->held_()[6]); const double reach9_14438 = num(c.fn->held_()[7]); const Value q2_14440 = c.fn->held_()[8]; const double k_14439 = num(c.fn->held_()[9]); const Value S44_14430 = c.fn->held_()[10];  Value e_14446 = c[0]; 
return ({ Value t11446 = get(o_14431, NM(481), SITE(7235)); Value t11447 = get(o_14431, NM(552), SITE(7236)); double t11448 = ((num(e_14446) * num(get(S44_14430, NM(452), SITE(7237)))) * 0.5); f857(D11_14429, ground9_14432, t11446, t11447, z_14433, high4_14441, prof_14436, near14_14437, reach9_14438, q2_14440, k_14439, t11448, ((num(e_14446) * num(get(S44_14430, NM(191), SITE(7238)))) / 2.0)); });
}
// dot4 51080
Value f897(Value x_14794, Value y_14795, Value col_14796, double sx_14797, double sy_14798, Value c2_14738, double px3_14762) { 
(void)({ const Value t12270 = col_14796; set(c2_14738, NM(27), t12270, SITE(7883)); t12270; });
(void)({ const Value t12271 = c2_14738; ({ const Value t12272[] = {Value((num(x_14794) - ((sx_14797 * px3_14762) / 2.0))), Value((num(y_14795) - ((sy_14798 * px3_14762) / 2.0))), Value((sx_14797 * px3_14762)), Value((sy_14798 * px3_14762))}; invoke(t12271, NM(46), SITE(7884), t12272, uint32_t(4)); }); });
return undefined;
}
// ln 58167
Value f992(Value p_15606, double W9_15607, Value col_15608, Value line10_15586, Value c2_15582, Value w_15583) { Globals& G = *now_; if (missing(col_15608)) col_15608 = line10_15586; 
(void)({ const Value t14226 = col_15608; set(c2_15582, NM(289), t14226, SITE(9325)); t14226; });
(void)({ const Value t14228 = ({ const Value t14227[] = {Value(W9_15607), w_15583}; call(G.max4_1935, undefined, t14227, uint32_t(2)); }); set(c2_15582, NM(290), t14228, SITE(9326)); t14228; });
(void)({ const Value t14229 = c2_15582; invoke(t14229, NM(119), SITE(9327), nullptr, uint32_t(0)); });
(void)({ const Value t14230 = p_15606; ({ const Value t14231[] = {Value(function(w993, "", 2, {c2_15582}, 2))}; invoke(t14230, NM(21), SITE(9328), t14231, uint32_t(1)); }); });
(void)({ const Value t14232 = c2_15582; invoke(t14232, NM(291), SITE(9329), nullptr, uint32_t(0)); });
return undefined;
}
// broom 58304
Value w1020(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3]; const Value line10_15586 = c.fn->held_()[4]; const Value c2_15582 = c.fn->held_()[5]; const Value w_15583 = c.fn->held_()[6];   
(void)({ Value t14385 = listed({listed({Value((num(x_15593) - 0.06)), add(y_15594, Value(0.5))}), listed({add(x_15593, Value(0.16)), Value(0.06)})}); f992(t14385, 0.03, ({ const Value t14384[] = {TX(830)}; call(tint4_15585, undefined, t14384, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ const Value t14386[] = {listed({listed({add(x_15593, Value(0.1)), Value(0.12)}), listed({add(x_15593, Value(0.2)), Value(0.12)}), listed({add(x_15593, Value(0.3)), Value(0.0)}), listed({add(x_15593, Value(0.06)), Value(0.0)})}), ({ const Value t14387[] = {TX(831)}; call(tint4_15585, undefined, t14387, uint32_t(1)); })}; call(area6_15588, undefined, t14386, uint32_t(2)); });
return undefined;
}
// grinder 58407
Value w1049(const Call& c) { (void)c;   const Value bone2_15587 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3]; const Value disc2_15589 = c.fn->held_()[4]; const Value line10_15586 = c.fn->held_()[5]; const Value c2_15582 = c.fn->held_()[6]; const Value w_15583 = c.fn->held_()[7];   
(void)({ const Value t14494[] = {listed({listed({Value((num(x_15593) - 0.09)), add(y_15594, Value(0.005))}), listed({add(x_15593, Value(0.12)), Value((num(y_15594) - 0.012))})}), Value(0.062), ({ const Value t14495[] = {TX(857)}; call(tint4_15585, undefined, t14495, uint32_t(1)); })}; call(bone2_15587, undefined, t14494, uint32_t(3)); });
(void)({ Value t14497 = listed({listed({add(x_15593, Value(0.05)), add(y_15594, Value(0.03))}), listed({add(x_15593, Value(0.06)), add(y_15594, Value(0.1))})}); f992(t14497, 0.026, ({ const Value t14496[] = {TX(649)}; call(tint4_15585, undefined, t14496, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ const Value t14498[] = {add(x_15593, Value(0.135)), Value((num(y_15594) - 0.022)), Value(0.034), ({ const Value t14499[] = {TX(858)}; call(tint4_15585, undefined, t14499, uint32_t(1)); })}; call(disc2_15589, undefined, t14498, uint32_t(4)); });
(void)({ Value t14501 = listed({listed({add(x_15593, Value(0.085)), Value((num(y_15594) - 0.056))}), listed({add(x_15593, Value(0.2)), Value((num(y_15594) - 0.062))})}); f992(t14501, 0.014, ({ const Value t14500[] = {TX(859)}; call(tint4_15585, undefined, t14500, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ Value t14503 = listed({listed({Value((num(x_15593) - 0.09)), y_15594}), listed({Value((num(x_15593) - 0.2)), Value((num(y_15594) - 0.12))}), listed({Value((num(x_15593) - 0.3)), Value((num(y_15594) - 0.4))})}); f992(t14503, 0.012, ({ const Value t14502[] = {TX(860)}; call(tint4_15585, undefined, t14502, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// draw 60533
Value w1146(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_16213 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_16218 = num(c.fn->held_()[1]);  Value col_16233 = c[0]; Value w_16234 = c[1]; 
(void)({ const Value t17051 = col_16233; set(c2_16213->v, NM(289), t17051, SITE(10848)); t17051; });
(void)({ Value t17054 = c2_16213->v; ({ const Value t17053 = ({ const Value t17052[] = {w_16234, Value((0.6 / m3_16218))}; call(G.max6_2008, undefined, t17052, uint32_t(2)); }); set(t17054, NM(290), t17053, SITE(10849)); t17053; }); });
(void)({ const Value t17055 = c2_16213->v; invoke(t17055, NM(291), SITE(10850), nullptr, uint32_t(0)); });
return undefined;
}
// face7 62664
Value f1226(Value q3_16869, Value f3_16870, Value c2_16845) { 
(void)({ const Value t19073 = c2_16845; invoke(t19073, NM(119), SITE(12099), nullptr, uint32_t(0)); });
(void)({ const Value t19074 = q3_16869; ({ const Value t19075[] = {Value(function(w1227, "", 2, {c2_16845}, 2))}; invoke(t19074, NM(21), SITE(12100), t19075, uint32_t(1)); }); });
(void)({ const Value t19076 = c2_16845; invoke(t19076, NM(277), SITE(12101), nullptr, uint32_t(0)); });
(void)({ const Value t19077 = f3_16870; set(c2_16845, NM(27), t19077, SITE(12102)); t19077; });
(void)({ const Value t19078 = c2_16845; invoke(t19078, NM(204), SITE(12103), nullptr, uint32_t(0)); });
return undefined;
}
// trace5 62795
Value f1243(Value z_16978, Value back6_16979, double n3_16967, Value XS_16966, Value c2_16953, Value PX_16958, Value PY_16959, Value world_16954) { 
{ double q2_16980 = 0.0;
for (; (q2_16980 <= n3_16967); (q2_16980 = (q2_16980 + 1.0))) {
{
Value X_16981 = element(XS_16966, (truthy(back6_16979) ? (n3_16967 - q2_16980) : q2_16980)); Value Z7_16982 = ({ const Value t19231[] = {X_16981}; call(z_16978, undefined, t19231, uint32_t(1)); });
(void)({ const Value t19232 = c2_16953; ({ const Value t19233[] = {({ const Value t19234[] = {X_16981, Z7_16982}; call(PX_16958, undefined, t19234, uint32_t(2)); }), ({ const Value t19235[] = {({ const Value t19236 = world_16954; ({ const Value t19237[] = {X_16981}; invoke(t19236, NM(42), SITE(12207), t19237, uint32_t(1)); }); }), Z7_16982}; call(PY_16959, undefined, t19235, uint32_t(2)); })}; invoke(t19232, NM(276), SITE(12208), t19233, uint32_t(2)); }); });
}
} }
return undefined;
}
// lanes 62847
Value f1248(Value K2_17001, Value i_17002, Value slab4_17003, Value mark3_17004, Value lines7_17005, Value arrows2_17006, double reach9_17007) { if (missing(reach9_17007)) reach9_17007 = 46.0; 
const Value t19281 = K2_17001; needObject(t19281); Value c2_17008 = get(t19281, NM(186), SITE(12226)); Value world_17009 = get(t19281, NM(515), SITE(12227)); Value css12_17010 = get(t19281, NM(479), SITE(12228)); Value PX_17011 = get(t19281, NM(523), SITE(12229)); Value PY_17012 = get(t19281, NM(524), SITE(12230)); Value X0_17013 = get(t19281, NM(613), SITE(12231)); Value X1_17014 = get(t19281, NM(614), SITE(12232));
for (Walk t19282(lines7_17005); t19282.next();) { const Value t19283 = listOf(t19282.now()); Value z_17015 = element(t19283, 0.0); Value al_17016 = element(t19283, 1.0);
{ double X_17017 = (num(get(i_17002, NM(103), SITE(12233))) - reach9_17007);
for (; ({ double t19285 = X_17017; less(Value(t19285), add(get(i_17002, NM(103), SITE(12234)), Value(reach9_17007)), 0); }); (void)(X_17017 = (X_17017 + 4.5))) {
(void)({ const Value t19286[] = {Value(X_17017), Value((X_17017 + 2.4)), Value((num(z_17015) - 0.06)), add(z_17015, Value(0.06)), mark3_17004, Value((0.62 * num(al_17016)))}; call(slab4_17003, undefined, t19286, uint32_t(6)); });
} }
}
for (Walk t19287(arrows2_17006); t19287.next();) { Value z_17018 = t19287.now();
for (Walk t19288(listed({Value((-22.0)), Value((-8.0)), Value(10.0), Value(26.0)})); t19288.next();) { Value x_17019 = t19288.now();
{
Value X_17020 = add(get(i_17002, NM(103), SITE(12235)), x_17019);
if ((less(X_17020, Value((num(X0_17013) - 3.0)), 0) || less(X_17020, add(X1_17014, Value(3.0)), 1))) {
continue;
}

(void)({ const Value t19289 = c2_17008; invoke(t19289, NM(119), SITE(12236), nullptr, uint32_t(0)); });
(void)({ const Value t19290 = listed({listed({Value((-1.6)), Value((-0.09))}), listed({Value(0.3), Value((-0.09))}), listed({Value(0.3), Value((-0.42))}), listed({Value(1.5), Value(0.0)}), listed({Value(0.3), Value(0.42)}), listed({Value(0.3), Value(0.09)}), listed({Value((-1.6)), Value(0.09)})}); ({ const Value t19291[] = {Value(function(w1250, "", 2, {c2_17008, PX_17011, X_17020, z_17018, PY_17012, world_17009}, 2))}; invoke(t19290, NM(21), SITE(12237), t19291, uint32_t(1)); }); });
(void)({ const Value t19292 = c2_17008; invoke(t19292, NM(277), SITE(12238), nullptr, uint32_t(0)); });
(void)({ const Value t19294 = ({ const Value t19293[] = {mark3_17004, Value(0.5)}; call(css12_17010, undefined, t19293, uint32_t(2)); }); set(c2_17008, NM(27), t19294, SITE(12239)); t19294; });
(void)({ const Value t19295 = c2_17008; invoke(t19295, NM(204), SITE(12240), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 62970
Value w1274(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_17119 = c.fn->held_()[0]; const Value K2_17104 = c.fn->held_()[1]; const Value i_17105 = c.fn->held_()[2]; const Value B14_17132 = c.fn->held_()[3]; const Value T6_17122 = c.fn->held_()[4]; const double x_17133 = num(c.fn->held_()[5]);   
return ({ const Value t19491 = ({ const Value t19490 = get(look7_17119, NM(718), SITE(12373)); truthy(t19490) ? t19490 : G.price_7530; }); ({ const Value t19492[] = {K2_17104, i_17105, B14_17132, T6_17122, Value(x_17133)}; call(t19491, undefined, t19492, uint32_t(5)); }); });
}
// function 63673
Value w1297(const Call& c) { (void)c;   const Value c2_17257 = c.fn->held_()[0]; const Value draw5_17279 = c.fn->held_()[1]; const Value B14_17280 = c.fn->held_()[2];   
(void)({ const Value t19854 = c2_17257; invoke(t19854, NM(35), SITE(12646), nullptr, uint32_t(0)); });
(void)({ const Value t19855[] = {B14_17280}; call(draw5_17279, undefined, t19855, uint32_t(1)); });
(void)({ const Value t19856 = c2_17257; invoke(t19856, NM(40), SITE(12647), nullptr, uint32_t(0)); });
return undefined;
}
// function 63730
Value w1317(const Call& c) { (void)c;   const Value K2_17255 = c.fn->held_()[0]; const Value r4_17269 = c.fn->held_()[1]; const Value i_17256 = c.fn->held_()[2];  Value q2_17324 = c[0]; Value e_17325 = c[1]; 
return ({ const Value t19958 = ({ Value t19957 = get(K2_17255, NM(619), SITE(12689)); element(t19957, get(K2_17255, NM(620), SITE(12690))); }); ({ const Value t19959[] = {Value(Jmod(num(add(q2_17324, f1295(Value(40.0), i_17256))), 1.0)), Value(0.0), ({ const Value t19960 = get(i_17256, NM(227), SITE(12691)); !t19960.none() ? t19960 : Value(200.0); })}; invoke(t19958, NM(1114), SITE(12692), t19959, uint32_t(3)); }); });
}
// function 64579
Value w1419(const Call& c) { (void)c;     Value b_17650 = c[0]; 
return Value(({ const double t21426 = (-1.0); set(b_17650, NM(370), Value(t21426), SITE(13535)); t21426; }));
}
// function 64982
Value w1483(const Call& c) { (void)c;   const Value S44_17781 = c.fn->held_()[0];  Value d_17785 = c[0]; Value i_17786 = c[1]; 
return ({ const Value t22260 = d_17785; ({ const Value t22261[] = {Value(({ double t22262 = (num(get(S44_17781, NM(7), SITE(14140))) - 2.0); (t22262 + (num(i_17786) * 0.42)); })), get(d_17785, NM(522), SITE(14141)), made(SHAPE(271), {Value(0.8)})}; invoke(t22260, NM(1136), SITE(14142), t22261, uint32_t(3)); }); });
}
// function 66845
static Sleeper g1717(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18319 = c[0]; 
Value a2_18320 = ({ const Value t26159 = S44_18319; ({ const Value t26160[] = {({ const Value t26161 = S44_18319; ({ const Value t26162[] = {TX(1403), TX(53), TX(1123), TX(1172)}; invoke(t26161, NM(1137), SITE(16743), t26162, uint32_t(4)); }); }), TX(13)}; invoke(t26159, NM(1138), SITE(16744), t26160, uint32_t(2)); }); }); Value b_18321 = (truthy(({ const Value t26167 = S44_18319; ({ const Value t26168[] = {Value(0.5)}; invoke(t26167, NM(124), SITE(16747), t26168, uint32_t(1)); }); })) ? ({ const Value t26163 = S44_18319; ({ const Value t26164[] = {({ const Value t26165 = S44_18319; ({ const Value t26166[] = {TX(1346), TX(1123)}; invoke(t26165, NM(1137), SITE(16745), t26166, uint32_t(2)); }); }), TX(13)}; invoke(t26163, NM(1138), SITE(16746), t26164, uint32_t(2)); }); }) : null);
if (truthy(b_18321)) {
(void)({ const Value t26169 = S44_18319; ({ const Value t26170[] = {({ const Value t26171 = b_18321; ({ const Value t26172[] = {Value((G.SCOPE_2135 - 1.6)), Value(27.0)}; invoke(t26171, NM(1136), SITE(16748), t26172, uint32_t(2)); }); })}; invoke(t26169, NM(453), SITE(16749), t26170, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t26173 = a2_18320; ({ const Value t26174[] = {Value((G.SCOPE_2135 - 0.55)), Value(27.35)}; invoke(t26173, NM(1136), SITE(16750), t26174, uint32_t(2)); }); })});
(void)({ const double t26175 = 1.0; set(a2_18320, NM(370), Value(t26175), SITE(16751)); t26175; });
if (less(get(a2_18320, NM(152), SITE(16752)), Value(0.8), 0)) {
(void)({ const double t26176 = 0.0; set(a2_18320, NM(145), Value(t26176), SITE(16753)); t26176; });
}
(void)({ const Value t26177 = S44_18319; ({ const Value t26178[] = {TX(1409), Value((-28.0)), a2_18320}; invoke(t26177, NM(1122), SITE(16754), t26178, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26179 = a2_18320; ({ const Value t26180[] = {TX(1133), Value(1.0)}; invoke(t26179, NM(1140), SITE(16755), t26180, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26181 = a2_18320; ({ const Value t26182[] = {TX(1418), ({ const Value t26183 = S44_18319; ({ const Value t26184[] = {Value(9.0), Value(18.0)}; invoke(t26183, NM(126), SITE(16756), t26184, uint32_t(2)); }); })}; invoke(t26181, NM(1140), SITE(16757), t26182, uint32_t(2)); }); })});
if (truthy(b_18321)) {
{
(void)({ const double t26185 = 1.0; set(b_18321, NM(370), Value(t26185), SITE(16758)); t26185; });
(void)(co_await Each{({ const Value t26186 = S44_18319; ({ const Value t26187[] = {({ const Value t26188 = a2_18320; ({ const Value t26189[] = {TX(929), Value(2.4)}; invoke(t26188, NM(1140), SITE(16759), t26189, uint32_t(2)); }); }), ({ const Value t26190 = b_18321; ({ const Value t26191[] = {TX(1417), Value(1.6)}; invoke(t26190, NM(1140), SITE(16760), t26191, uint32_t(2)); }); })}; invoke(t26186, NM(292), SITE(16761), t26187, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t26192 = S44_18319; ({ Arr* t26193 = array(2); t26193->push(({ const Value t26194 = a2_18320; ({ const Value t26195[] = {Value((-1.0))}; invoke(t26194, NM(143), SITE(16762), t26195, uint32_t(1)); }); })); spread(t26193, (truthy(b_18321) ? listed({({ const Value t26196 = b_18321; ({ const Value t26197[] = {Value((-1.0))}; invoke(t26196, NM(143), SITE(16763), t26197, uint32_t(1)); }); })}) : Value(array()))); const Value t26193r = invoke(t26192, NM(292), SITE(16764), t26193->a, uint32_t(t26193->n)); keep(t26193); t26193r; }); })});
co_return undefined;
}
Value w1717(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1717(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67527
static Sleeper g1788(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18549 = c[0]; 
Value l_18550 = ({ const Value t27635[] = {S44_18549, listed({TX(1123), TX(1346), TX(53), TX(1169)}), ({ const Value t27636 = S44_18549; ({ const Value t27637[] = {Value(1.0), Value(2.0)}; invoke(t27636, NM(1137), SITE(17704), t27637, uint32_t(2)); }); })}; call(G.group4_2171, undefined, t27635, uint32_t(3)); });
(void)(co_await Each{({ const Value t27638 = S44_18549; ({ Arr* t27639 = array(1); spread(t27639, ({ const Value t27640 = l_18550; ({ const Value t27641[] = {Value(function(w1789, "", 2, {}, 2))}; invoke(t27640, NM(16), SITE(17705), t27641, uint32_t(1)); }); })); const Value t27639r = invoke(t27638, NM(292), SITE(17706), t27639->a, uint32_t(t27639->n)); keep(t27639); t27639r; }); })});
(void)({ const Value t27642 = l_18550; ({ const Value t27643[] = {Value(function(w1790, "", 2, {}, 2))}; invoke(t27642, NM(21), SITE(17707), t27643, uint32_t(1)); }); });
{ double i_18555 = 0.0;
for (; (i_18555 < 3.0); (i_18555 = (i_18555 + 1.0))) {
(void)(co_await Each{({ const Value t27645 = S44_18549; ({ Arr* t27646 = array(1); spread(t27646, ({ const Value t27647 = l_18550; ({ const Value t27648[] = {Value(function(w1791, "", 2, {S44_18549}, 2))}; invoke(t27647, NM(16), SITE(17708), t27648, uint32_t(1)); }); })); const Value t27646r = invoke(t27645, NM(292), SITE(17709), t27646->a, uint32_t(t27646->n)); keep(t27646); t27646r; }); })});
} }
(void)(co_await Each{({ const Value t27649 = S44_18549; ({ Arr* t27650 = array(1); spread(t27650, ({ const Value t27651 = l_18550; ({ const Value t27652[] = {Value(function(w1792, "", 1, {}, 2))}; invoke(t27651, NM(16), SITE(17710), t27652, uint32_t(1)); }); })); const Value t27650r = invoke(t27649, NM(292), SITE(17711), t27650->a, uint32_t(t27650->n)); keep(t27650); t27650r; }); })});
co_return undefined;
}
Value w1788(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1788(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67622
Value w1807(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18592 = c[0]; 
return ({ const Value t27930 = a2_18592; ({ const Value t27931[] = {Value((-1.0)), G.slow2_2169}; invoke(t27930, NM(143), SITE(17879), t27931, uint32_t(2)); }); });
}
// function 69181
Value w1848(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18766 = c[0]; 
return ({ const Value t28948 = a2_18766; ({ const Value t28949[] = {Value(1.0), G.slow3_2187}; invoke(t28948, NM(143), SITE(18551), t28949, uint32_t(2)); }); });
}
// function 69417
Value w1887(const Call& c) { (void)c;   const Value S44_18851 = c.fn->held_()[0];  Value a2_18855 = c[0]; Value i_18856 = c[1]; 
return ({ const Value t29527 = a2_18855; ({ const Value t29528[] = {add(Value((num(get(S44_18851, NM(7), SITE(18941))) - 1.9)), i_18856), get(S44_18851, NM(522), SITE(18942))}; invoke(t29527, NM(1136), SITE(18943), t29528, uint32_t(2)); }); });
}
// function 74928
Value w2016(const Call& c) { (void)c;   const Value z2_20199 = c.fn->held_()[0]; const Value f3_20020 = c.fn->held_()[1]; const Value dz_20021 = c.fn->held_()[2]; const Value id_20193 = c.fn->held_()[3]; const Value stay_20034 = c.fn->held_()[4]; const Value X_20195 = c.fn->held_()[5]; const Value m4_20198 = c.fn->held_()[6]; const Value carX_20027 = c.fn->held_()[7]; const Value S44_20191 = c.fn->held_()[8]; const double come_20204 = num(c.fn->held_()[9]); const Value H7_20028 = c.fn->held_()[10]; const double on14_20205 = num(c.fn->held_()[11]); const bool swift_20047 = truthy(c.fn->held_()[12]); const Value r4_20174 = c.fn->held_()[13]; const double seed2_20202 = num(c.fn->held_()[14]); const double half0_20048 = num(c.fn->held_()[15]); const Value box11_20016 = c.fn->held_()[16]; const Value right3_20017 = c.fn->held_()[17]; const Value yh_20019 = c.fn->held_()[18]; const double soon2_20040 = num(c.fn->held_()[19]); const Value here3_20025 = c.fn->held_()[20]; const double clear2_20032 = num(c.fn->held_()[21]); const Value L5_20015 = c.fn->held_()[22]; const Value K2_20013 = c.fn->held_()[23]; const Value cx_20030 = c.fn->held_()[24]; const Value rain2_20033 = c.fn->held_()[25]; Box* SPOT2_20056 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* drawn2_20044 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value time_20024 = c.fn->held_()[28]; const Value c2_20014 = c.fn->held_()[29];  Value q2_20221 = c[0]; Value n3_20222 = c[1]; 
if (less(element(q2_20221, 2.0), Value(0.0), 1)) {
(void)f2015(q2_20221, n3_20222, z2_20199, f3_20020, dz_20021, id_20193, stay_20034, X_20195, m4_20198, carX_20027, S44_20191, come_20204, H7_20028, on14_20205, swift_20047, r4_20174, seed2_20202, half0_20048, box11_20016, right3_20017, yh_20019, soon2_20040, here3_20025, clear2_20032, L5_20015, K2_20013, cx_20030, rain2_20033, SPOT2_20056, drawn2_20044, time_20024, c2_20014);
}
return undefined;
}
// function 79326
Value w2097(const Call& c) { (void)c;   const Value c2_20699 = c.fn->held_()[0]; Box* e_20774 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value m3_20710 = c.fn->held_()[2]; const Value q2_20697 = c.fn->held_()[3]; const double mid6_20723 = num(c.fn->held_()[4]); const Value dip2_20722 = c.fn->held_()[5]; const Value sd_20720 = c.fn->held_()[6];  Value p_20777 = c[0]; Value i_20778 = c[1]; 
return ({ const Value t33707 = c2_20699; const Value t33708 = element(t33707, (truthy(i_20778) ? TX(257) : TX(258))); ({ const Value t33709[] = {element(p_20777, 0.0), Value(({ Value t33711 = element(p_20777, 1.0); (num(t33711) - (({ Value t33710 = e_20774->v; f2095(t33710, element(p_20777, 3.0), q2_20697, mid6_20723, dip2_20722, sd_20720); }) * num(m3_20710))); }))}; call(t33708, t33707, t33709, uint32_t(2)); }); });
}
// dashes 80308
Value f2174(Value z_21383, Value k_21384, double a2_21385, Value on14_21386, double w_21387, double lag_21388, Value kinds4_21338, Value parts5_21334, Value smear_21315, Value v_21317, Value c2_21306, Value at19_21331, Value X0_21320, Value dX_21322, Value M7_21319, Value bare6_21332, Value world_21309, Value PX_21307, Value PY_21308, Value H7_21324, Value css12_21310, Value A_3_21333, Value Q6_21318, Value mixc18_21311, Value WHITE36_21313, Value L5_21312, Value BLACK23_21314, Value white2_21329) { Globals& G = *now_; if (missing(w_21387)) w_21387 = 1.0; if (missing(lag_21388)) lag_21388 = 0.0; 
for (Walk t34580(kinds4_21338); t34580.next();) { Value kind3_21389 = t34580.now();
for (Walk t34581(parts5_21334); t34581.next();) { Value u_21390 = t34581.now();
{
if (truthy(({ const bool t34583 = equal(get(get(u_21390, NM(152), SITE(22269)), NM(83), SITE(22270)), TX(42)); t34583 ? Value(t34583) : ({ const double t34582 = lag_21388; !truthy(t34582) ? Value(t34582) : Value(!equal(get(get(u_21390, NM(152), SITE(22271)), NM(83), SITE(22272)), TX(46))); }); }))) {
continue;
}
const Value t34584 = listOf(((w_21387 == 1.0) ? get(kind3_21389, NM(58), SITE(22273)) : get(kind3_21389, NM(753), SITE(22274)))); Value on__21391 = element(t34584, 0.0); Value off__21392 = element(t34584, 1.0); Value per_21393 = add(on__21391, off__21392); double soft9_21394 = (num(smear_21315) * 0.8); double thin4_21395 = ({ double t34586 = (num(on__21391) / num(add(on__21391, Value((soft9_21394 * 1.4))))); (t34586 * (1.0 - (0.45 * num(({ const Value t34585[] = {Value((num(v_21317) / 95.0))}; call(G.clamp12_2559, undefined, t34585, uint32_t(1)); }))))); }); Value l_21396 = ({ double t34587 = (num(get(u_21390, NM(60), SITE(22275))) - num(on__21391)); f2171(w_21387, Value(t34587), add(get(u_21390, NM(129), SITE(22276)), on__21391), smear_21315, A_3_21333); });
bool any2_21397 = false;
(void)({ const Value t34588 = c2_21306; invoke(t34588, NM(119), SITE(22277), nullptr, uint32_t(0)); });
{ double j_21398 = std::floor((num(get(u_21390, NM(60), SITE(22278))) / num(per_21393)));
for (; ({ double t34590 = (j_21398 * num(per_21393)); less(Value(t34590), get(u_21390, NM(129), SITE(22279)), 0); }); (j_21398 = (j_21398 + 1.0))) {
{
Value X_21399 = add(Value((j_21398 * num(per_21393))), (truthy(lag_21388) ? on__21391 : Value(0.0))); Value mid__21400 = add(X_21399, Value((num(on__21391) / 2.0)));
if ((less(mid__21400, get(u_21390, NM(60), SITE(22280)), 0) || less(mid__21400, get(u_21390, NM(129), SITE(22281)), 3))) {
continue;
}
Value A3_21401 = f2169(mid__21400, Q6_21318, X0_21320, dX_21322, M7_21319); Value i_21402 = ({ const Value t34591[] = {Value(Jround(((num(mid__21400) - num(X0_21320)) / num(dX_21322)))), Value(0.0), M7_21319}; call(G.clamp12_2559, undefined, t34591, uint32_t(3)); });
if (truthy(({ const Value t34594 = ({ const Value t34592 = element(bare6_21332, i_21402); truthy(t34592) ? t34592 : Value((less(lengthOf(kinds4_21338, SITE(22282)), Value(1.0), 1) && !equal(f785(world_21309, mid__21400), kind3_21389))); }); truthy(t34594) ? t34594 : Value(!truthy(({ const Value t34593[] = {A3_21401, i_21402}; call(on14_21386, undefined, t34593, uint32_t(2)); }))); }))) {
continue;
}
Value Z7_21403 = ({ const Value t34595[] = {A3_21401}; call(z_21383, undefined, t34595, uint32_t(1)); });
double from4_21404 = (num(X_21399) - soft9_21394);
for (Walk t34596(({ Arr* t34598 = array(2); spread(t34598, l_21396); t34598->push(listed({add(add(X_21399, on__21391), Value(soft9_21394)), Value(1000000000000.0)})); Value{t34598}; })); t34596.next();) { const Value t34597 = listOf(t34596.now()); Value g0_21405 = element(t34597, 0.0); Value g1_21406 = element(t34597, 1.0);
{
if ((less(g1_21406, Value(from4_21404), 2) || less(g0_21405, add(add(X_21399, on__21391), Value(soft9_21394)), 1))) {
continue;
}
if (less(g0_21405, Value((from4_21404 + 0.1)), 1)) {
{
(void)({ const Value t34599 = c2_21306; ({ const Value t34600[] = {({ const Value t34601[] = {Value(from4_21404), Z7_21403}; call(PX_21307, undefined, t34601, uint32_t(2)); }), ({ const Value t34602[] = {({ const Value t34603[] = {Value(from4_21404)}; call(H7_21324, undefined, t34603, uint32_t(1)); }), Z7_21403}; call(PY_21308, undefined, t34602, uint32_t(2)); })}; invoke(t34599, NM(326), SITE(22283), t34600, uint32_t(2)); }); });
(void)({ const Value t34604 = c2_21306; ({ const Value t34605[] = {({ const Value t34606[] = {g0_21405, Z7_21403}; call(PX_21307, undefined, t34606, uint32_t(2)); }), ({ const Value t34607[] = {({ const Value t34608[] = {g0_21405}; call(H7_21324, undefined, t34608, uint32_t(1)); }), Z7_21403}; call(PY_21308, undefined, t34607, uint32_t(2)); })}; invoke(t34604, NM(276), SITE(22284), t34605, uint32_t(2)); }); });
(void)(any2_21397 = true);
}
}
(void)(from4_21404 = Jmax(from4_21404, num(g1_21406)));
}
}
}
} }
if (!any2_21397) {
continue;
}
(void)({ const Value t34610 = ({ const Value t34609[] = {f2168(k_21384, mixc18_21311, WHITE36_21313, L5_21312, BLACK23_21314, white2_21329), Value(((a2_21385 * thin4_21395) * f2170(get(get(u_21390, NM(152), SITE(22285)), NM(193), SITE(22286)))))}; call(css12_21310, undefined, t34609, uint32_t(2)); }); set(c2_21306, NM(289), t34610, SITE(22287)); t34610; });
(void)({ const double t34611 = 1.5; set(c2_21306, NM(290), Value(t34611), SITE(22288)); t34611; });
(void)({ const Value t34612 = c2_21306; invoke(t34612, NM(291), SITE(22289), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 80377
Value w2202(const Call& c) { (void)c;     Value q2_21449 = c[0]; 
return Value((f2200(q2_21449) && f2198(q2_21449)));
}
// tailGlow 81460
Value f2272(Value K2_22131, double x_22132, double y_22133, double m3_22134, Value a2_22135, Value wet7_22136) { if (missing(wet7_22136)) wet7_22136 = Value(0.0); 
const Value t35873 = K2_22131; needObject(t35873); Value c2_22137 = get(t35873, NM(186), SITE(22853)); Value css12_22138 = get(t35873, NM(479), SITE(22854)); Value RED22_22139 = get(t35873, NM(1453), SITE(22855)); Value glare2_22140 = get(t35873, NM(1452), SITE(22856)); double A3_22141 = (num(a2_22135) * (0.1 + (0.34 * num(glare2_22140)))); double R6_22142 = ((2.6 + (2.2 * num(wet7_22136))) * m3_22134);
(void)({ const Value t35874 = c2_22137; invoke(t35874, NM(35), SITE(22857), nullptr, uint32_t(0)); });
(void)({ const Value t35875 = c2_22137; ({ const Value t35876[] = {Value((x_22132 - (0.35 * R6_22142))), Value((y_22133 + (0.05 * m3_22134)))}; invoke(t35875, NM(187), SITE(22858), t35876, uint32_t(2)); }); });
(void)({ const Value t35877 = c2_22137; ({ const Value t35878[] = {Value(1.0), Value(0.2)}; invoke(t35877, NM(188), SITE(22859), t35878, uint32_t(2)); }); });
Value g_22143 = ({ const Value t35879 = c2_22137; ({ const Value t35880[] = {Value((0.3 * R6_22142)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R6_22142)}; invoke(t35879, NM(44), SITE(22860), t35880, uint32_t(6)); }); });
(void)({ const Value t35881 = g_22143; ({ const Value t35882[] = {Value(0.0), ({ const Value t35883[] = {RED22_22139, Value(A3_22141)}; call(css12_22138, undefined, t35883, uint32_t(2)); })}; invoke(t35881, NM(45), SITE(22861), t35882, uint32_t(2)); }); });
(void)({ const Value t35884 = g_22143; ({ const Value t35885[] = {Value(0.4), ({ const Value t35886[] = {RED22_22139, Value((A3_22141 * 0.38))}; call(css12_22138, undefined, t35886, uint32_t(2)); })}; invoke(t35884, NM(45), SITE(22862), t35885, uint32_t(2)); }); });
(void)({ const Value t35887 = g_22143; ({ const Value t35888[] = {Value(1.0), ({ const Value t35889[] = {RED22_22139, Value(0.0)}; call(css12_22138, undefined, t35889, uint32_t(2)); })}; invoke(t35887, NM(45), SITE(22863), t35888, uint32_t(2)); }); });
(void)({ const Value t35890 = g_22143; set(c2_22137, NM(27), t35890, SITE(22864)); t35890; });
(void)({ const Value t35891 = c2_22137; invoke(t35891, NM(119), SITE(22865), nullptr, uint32_t(0)); });
(void)({ const Value t35892 = c2_22137; ({ const Value t35893[] = {Value(0.0), Value(0.0), Value(R6_22142), Value(0.0), Value(7.0)}; invoke(t35892, NM(275), SITE(22866), t35893, uint32_t(5)); }); });
(void)({ const Value t35894 = c2_22137; invoke(t35894, NM(204), SITE(22867), nullptr, uint32_t(0)); });
(void)({ const Value t35895 = c2_22137; invoke(t35895, NM(40), SITE(22868), nullptr, uint32_t(0)); });
(void)({ Value t35896 = made(SHAPE(422), {c2_22137, css12_22138, Value((0.16 + (0.84 * num(get(K2_22131, NM(1214), SITE(22869))))))}); double t35897 = ((1.2 + (1.6 * num(get(K2_22131, NM(1214), SITE(22870))))) * m3_22134); f2269(t35896, Value(x_22132), (y_22133 - (0.7 * m3_22134)), t35897, RED22_22139, (num(a2_22135) * (0.35 + (0.6 * num(glare2_22140))))); });
return undefined;
}
// function 83448
Value w2326(const Call& c) { (void)c;   const double lit8_22812 = num(c.fn->held_()[0]);  Value v2_22885 = c[0]; 
return Value((num(v2_22885) * lit8_22812));
}
// function 83931
Value w2375(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38992 = c2_22179->v; invoke(t38992, NM(204), SITE(24787), nullptr, uint32_t(0)); });
}
// inBed 84159
Value f2391(double X_23364, Value z_23365, Box* land3_22197) { 
return ({ const Value t39335 = ({ const Value t39334 = get(land3_22197->v, NM(1503), SITE(24997)); truthy(t39334) ? t39334 : Value(array()); }); ({ const Value t39336[] = {Value(function(w2392, "", 1, {Value(X_23364), z_23365, Value(reinterpret_cast<uint64_t>(land3_22197), 0)}, 2))}; invoke(t39335, NM(73), SITE(24998), t39336, uint32_t(1)); }); });
}
// h5 85342
Value f2473(double e_24017, Box* j_24005, Value q2_23991) { Globals& G = *now_; 
return ({ const Value t41245[] = {Value((971.0 + e_24017)), j_24005->v, get(q2_23991, NM(532), SITE(26148))}; call(G.hash_268, undefined, t41245, uint32_t(3)); });
}
// run9 85959
Value f2523(double h0_24285, double h1_24286, Value col_24287, double al_24288, Box* c2_22179, double q2_24249, double ia_24247, double ib_24248, Box* PX_22215, double TZ2_24234, Box* PY_22216, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Value world_22181, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
(void)({ const Value t41983 = c2_22179->v; invoke(t41983, NM(119), SITE(26561), nullptr, uint32_t(0)); });
{ double i_24289 = 0.0;
for (; (i_24289 <= q2_24249); (i_24289 = (i_24289 + 1.0))) {
{
double X_24290 = (ia_24247 + (((ib_24248 - ia_24247) * i_24289) / q2_24249));
(void)({ const Value t41985 = c2_22179->v; ({ const Value t41986[] = {f2590(Value(X_24290), Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(add(f2522(Value(X_24290), world_22181), Value(h1_24286)), Value(TZ2_24234), yh_22212, H0_22209, f3_22200, dz_22192))}; invoke(t41985, NM(276), SITE(26562), t41986, uint32_t(2)); }); });
}
} }
{ double i_24291 = q2_24249;
for (; (i_24291 >= 0.0); (i_24291 = (i_24291 - 1.0))) {
{
double X_24292 = (ia_24247 + (((ib_24248 - ia_24247) * i_24291) / q2_24249));
(void)({ const Value t41988 = c2_22179->v; ({ const Value t41989[] = {f2590(Value(X_24292), Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(add(f2522(Value(X_24292), world_22181), Value(h0_24285)), Value(TZ2_24234), yh_22212, H0_22209, f3_22200, dz_22192))}; invoke(t41988, NM(276), SITE(26563), t41989, uint32_t(2)); }); });
}
} }
(void)({ const Value t41990 = c2_22179->v; invoke(t41990, NM(277), SITE(26564), nullptr, uint32_t(0)); });
(void)({ Value t41993 = c2_22179->v; ({ const Value t41992 = ({ const Value t41991[] = {col_24287, Value(al_24288)}; call(G.css2_2578, undefined, t41991, uint32_t(2)); }); set(t41993, NM(27), t41992, SITE(26565)); t41992; }); });
(void)({ const Value t41994 = c2_22179->v; invoke(t41994, NM(204), SITE(26566), nullptr, uint32_t(0)); });
return undefined;
}
// function 86578
Value w2572(const Call& c) { Globals& G = *now_; (void)c;     Value q3_24640 = c[0]; 
return Value(({ Value t43187 = get(q3_24640, NM(442), SITE(27303)); equal(t43187, get(G.BAY2_1500, NM(1593), SITE(27304))); }));
}
// free4 86991
Value f2730(double l2_25437, double t_25438, Value r4_25439, double b2_25440, Value ax2_25394, double ay2_25395) { Globals& G = *now_; 
return ({ const Value t44148[] = {Value(((({ double t44149 = ((l2_25437 - num(ax2_25394)) - 4.0); Jmax(Jmax(Jmax(t44149, ((num(ax2_25394) - 4.0) - num(r4_25439))), ((t_25438 - ay2_25395) + 1.0)), ((ay2_25395 - 8.0) - b2_25440)); }) - 0.5) / 6.0))}; call(G.clamp4_264, undefined, t44148, uint32_t(1)); });
}
// free4 90544
Value f2817(double X_25950, Value busy3_25940) { 
return ({ const Value t45135 = busy3_25940; ({ const Value t45136[] = {Value(function(w2818, "", 2, {Value(X_25950)}, 2)), Value(1.0)}; invoke(t45135, NM(132), SITE(28655), t45136, uint32_t(2)); }); });
}
// crust 92009
Value f2853(Value K2_26178) { Globals& G = *now_; 
const Value t45727 = K2_26178; needObject(t45727); Value c2_26179 = get(t45727, NM(186), SITE(28975)); Value css12_26180 = get(t45727, NM(479), SITE(28976)); Value L5_26181 = get(t45727, NM(207), SITE(28977)); Value mixc18_26182 = get(t45727, NM(480), SITE(28978)); Value sd_26183 = get(get(K2_26178, NM(515), SITE(28979)), NM(516), SITE(28980)); Value zs_26184 = row({36.0, 40.0, 45.0, 51.0, 58.0, 66.0, 76.0, 88.0, 103.0, 122.0, 147.0, 182.0, 230.0, 300.0}); Value on14_26185 = ({ const Value t45728[] = {K2_26178, TX(2100)}; call(G.share3_2917, undefined, t45728, uint32_t(2)); }); Value land3_26186 = get(K2_26178, NM(104), SITE(28981)); Value edge8_26187 = ({ const Value t45729[] = {({ const Value t45730 = L5_26181; ({ const Value t45731[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t45730, NM(193), SITE(28982), t45731, uint32_t(1)); }); }), get(L5_26181, NM(104), SITE(28983)), Value(0.3)}; call(mixc18_26182, undefined, t45729, uint32_t(3)); }); Value l_26188 = Value(array());

{ double e_26194 = 0.0;
for (; (e_26194 < 13.0); (e_26194 = (e_26194 + 1.0))) {
{
Value z_26195 = element(zs_26184, e_26194); double G23_26196 = (5.6 + (num(z_26195) * 0.034)); double m3_26197 = ({ Value t45733 = get(K2_26178, NM(116), SITE(28984)); (num(t45733) / num(add(z_26195, get(K2_26178, NM(517), SITE(28985))))); }); Value xl_26198 = ({ const Value t45734 = K2_26178; ({ const Value t45735[] = {get(K2_26178, NM(103), SITE(28986)), z_26195}; invoke(t45734, NM(523), SITE(28987), t45735, uint32_t(2)); }); }); double j0_26199 = (std::floor((({ Value t45736 = get(K2_26178, NM(103), SITE(28988)); (num(t45736) - (((num(xl_26198) - num(get(get(K2_26178, NM(488), SITE(28989)), NM(7), SITE(28990)))) + 20.0) / m3_26197)); }) / G23_26196)) - 1.0); double j1_26200 = (std::ceil((num(({ Value t45737 = get(K2_26178, NM(103), SITE(28991)); add(t45737, Value(((num(add(get(K2_26178, NM(526), SITE(28992)), Value(20.0))) - num(xl_26198)) / m3_26197))); })) / G23_26196)) + 1.0);
(void)({ const Value t45738 = c2_26179; invoke(t45738, NM(119), SITE(28993), nullptr, uint32_t(0)); });
double any2_26202 = 0.0;
{ double j_26205 = j0_26199;
for (; (j_26205 <= j1_26200); (j_26205 = (j_26205 + 1.0))) {
{
const Value t45741 = listOf(({ double t45740 = e_26194; f2854(t45740, j_26205, z_26195, sd_26183, zs_26184); })); Value X_26206 = element(t45741, 0.0); Value z1_26207 = element(t45741, 1.0);
if ((less(({ const Value t45742[] = {X_26206}; call(on14_26185, undefined, t45742, uint32_t(1)); }), Value(0.9), 0) || (std::fabs((num(X_26206) - num(get(K2_26178, NM(103), SITE(28994))))) > 1500.0))) {
continue;
}
const Value t45744 = listOf(({ double t45743 = e_26194; f2854(t45743, (j_26205 + 1.0), z_26195, sd_26183, zs_26184); })); Value Xb_26208 = element(t45744, 0.0); Value zb_26209 = element(t45744, 1.0); double G24_26210 = (5.6 + (num(element(zs_26184, (e_26194 + 1.0))) * 0.034)); double k_26211 = Jround(({ double t45745 = (num(X_26206) / G24_26210); (t45745 - (0.5 * double(i32((e_26194 + 1.0)) & i32(1.0)))); })); const Value t45747 = listOf(({ double t45746 = (e_26194 + 1.0); f2854(t45746, k_26211, element(zs_26184, (e_26194 + 1.0)), sd_26183, zs_26184); })); Value Xc_26212 = element(t45747, 0.0); Value zc_26213 = element(t45747, 1.0); Value x_26214 = ({ const Value t45748 = K2_26178; ({ const Value t45749[] = {X_26206, z1_26207}; invoke(t45748, NM(523), SITE(28995), t45749, uint32_t(2)); }); }); Value yy_26215 = f2855(X_26206, z1_26207, K2_26178, land3_26186);
(void)({ const Value t45750 = c2_26179; ({ const Value t45751[] = {({ const Value t45752 = K2_26178; ({ const Value t45753[] = {Xb_26208, zb_26209}; invoke(t45752, NM(523), SITE(28996), t45753, uint32_t(2)); }); }), f2855(Xb_26208, zb_26209, K2_26178, land3_26186)}; invoke(t45750, NM(326), SITE(28997), t45751, uint32_t(2)); }); });
(void)({ const Value t45754 = c2_26179; ({ const Value t45755[] = {x_26214, yy_26215}; invoke(t45754, NM(276), SITE(28998), t45755, uint32_t(2)); }); });
if ((e_26194 < 12.0)) {
(void)({ const Value t45756 = c2_26179; ({ const Value t45757[] = {({ const Value t45758 = K2_26178; ({ const Value t45759[] = {Xc_26212, zc_26213}; invoke(t45758, NM(523), SITE(28999), t45759, uint32_t(2)); }); }), f2855(Xc_26212, zc_26213, K2_26178, land3_26186)}; invoke(t45756, NM(276), SITE(29000), t45757, uint32_t(2)); }); });
}
(void)(any2_26202 = 1.0);
}
} }
if (!truthy(any2_26202)) {
continue;
}
(void)({ const Value t45762 = ({ const Value t45760[] = {edge8_26187, Value(({ double t45761 = (0.5 * (1.0 - (e_26194 / 17.0))); (t45761 * (1.0 - (num(get(K2_26178, NM(618), SITE(29001))) * 0.5))); }))}; call(css12_26180, undefined, t45760, uint32_t(2)); }); set(c2_26179, NM(289), t45762, SITE(29002)); t45762; });
(void)({ const double t45763 = Jmax(0.7, (0.12 * m3_26197)); set(c2_26179, NM(290), Value(t45763), SITE(29003)); t45763; });
(void)({ const Value t45764 = c2_26179; invoke(t45764, NM(291), SITE(29004), nullptr, uint32_t(0)); });
}
} }
(void)({ l_26188; undefined; });
return undefined;
}
// at19 92011
Value f2854(double e_26190, double j_26191, Value z_26192, Value sd_26183, Value zs_26184) { Globals& G = *now_; 
double G23_26193 = (5.6 + (num(z_26192) * 0.034));
return listed({Value((((j_26191 + (0.5 * double(i32(e_26190) & i32(1.0)))) + (0.5 * (num(({ const Value t45765[] = {sd_26183, Value(1790.0), Value(e_26190), Value(j_26191)}; call(G.hash_268, undefined, t45765, uint32_t(4)); })) - 0.5))) * G23_26193)), add(z_26192, Value(({ double t45767 = ((num(element(zs_26184, Jmin(13.0, (e_26190 + 1.0)))) - num(z_26192)) * 0.4); (t45767 * (num(({ const Value t45766[] = {sd_26183, Value(1791.0), Value(e_26190), Value(j_26191)}; call(G.hash_268, undefined, t45766, uint32_t(4)); })) - 0.5)); })))});
}
// function 92409
Value w2894(const Call& c) { Globals& G = *now_; (void)c;   const Value z_26496 = c.fn->held_()[0]; const double X_26494 = num(c.fn->held_()[1]); const Value w_26495 = c.fn->held_()[2];  Value q2_26498 = c[0]; 
return Value((((equal(get(q2_26498, NM(83), SITE(29320)), TX(587)) && ({ Value t46266 = get(q2_26498, NM(522), SITE(29321)); less(t46266, Value((num(z_26496) - 25.0)), 1); })) && ({ Value t46270 = add(Value(X_26494), w_26495); less(t46270, Value(({ Value t46269 = get(q2_26498, NM(103), SITE(29322)); (num(t46269) - num(({ const Value t46268 = ({ Value t46267 = G.HALF3_2941; element(t46267, get(q2_26498, NM(603), SITE(29323))); }); truthy(t46268) ? t46268 : Value(50.0); }))); })), 1); })) && less(Value(X_26494), ({ Value t46273 = get(q2_26498, NM(103), SITE(29324)); add(t46273, ({ const Value t46272 = ({ Value t46271 = G.HALF3_2941; element(t46271, get(q2_26498, NM(603), SITE(29325))); }); truthy(t46272) ? t46272 : Value(50.0); })); }), 0)));
}
// haul2 95215
Value f2947(Value P15_26886, Value x_26887, double y_26888, double d_26889, bool full_26890) { 
Value q2_26891 = listed({Value(222.0), Value(174.0), Value(56.0)});
if (full_26890) {
(void)({ const Value t47134 = P15_26886; ({ const Value t47135[] = {f2948(listed({listed({Value((-6.0)), Value(5.4)}), listed({Value((-4.0)), Value(7.6)}), listed({Value(0.0), Value(8.2)}), listed({Value(3.0), Value(7.2)}), listed({Value(5.0), Value(6.4)})}), x_26887, d_26889, y_26888), listed({Value(160.0), Value(116.0), Value(90.0)})}; invoke(t47134, NM(487), SITE(29787), t47135, uint32_t(2)); }); });
}
(void)({ const Value t47136 = P15_26886; ({ const Value t47137[] = {f2948(listed({listed({Value((-6.8)), Value(3.6)}), listed({Value((-6.4)), Value(5.8)}), listed({Value(4.0), Value(6.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(7.0), Value(6.5)}), listed({Value(4.4), Value(5.8)}), listed({Value(2.4), Value(2.8)}), listed({Value((-3.0)), Value(2.4)})}), x_26887, d_26889, y_26888), q2_26891}; invoke(t47136, NM(487), SITE(29788), t47137, uint32_t(2)); }); });
(void)({ const Value t47138 = P15_26886; ({ const Value t47139[] = {f2948(listed({listed({Value(2.6), Value(1.6)}), listed({Value(2.6), Value(4.8)}), listed({Value(4.4), Value(5.6)}), listed({Value(6.0), Value(5.6)}), listed({Value(6.4), Value(3.2)}), listed({Value(6.4), Value(1.4)})}), x_26887, d_26889, y_26888), q2_26891}; invoke(t47138, NM(487), SITE(29789), t47139, uint32_t(2)); }); });
(void)({ const Value t47140 = P15_26886; ({ const Value t47141[] = {f2948(listed({listed({Value(4.4), Value(4.0)}), listed({Value(4.4), Value(5.3)}), listed({Value(5.9), Value(5.3)}), listed({Value(5.9), Value(4.0)})}), x_26887, d_26889, y_26888), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t47140, NM(487), SITE(29790), t47141, uint32_t(2)); }); });
(void)({ const Value t47142 = P15_26886; ({ const Value t47143[] = {f2948(listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-5.0)), Value(2.6)}), listed({Value(4.0), Value(2.6)}), listed({Value(4.0), Value(1.6)})}), x_26887, d_26889, y_26888), listed({Value(70.0), Value(66.0), Value(62.0)}), Value(false)}; invoke(t47142, NM(487), SITE(29791), t47143, uint32_t(3)); }); });
for (Walk t47144(listed({Value((-3.6)), Value(3.8)})); t47144.next();) { Value a2_26896 = t47144.now();
{
(void)({ const Value t47145 = P15_26886; ({ const Value t47146[] = {add(x_26887, Value((num(a2_26896) * d_26889))), Value((y_26888 + 1.75)), Value(1.75), listed({Value(48.0), Value(47.0), Value(47.0)})}; invoke(t47145, NM(349), SITE(29792), t47146, uint32_t(4)); }); });
(void)({ const Value t47147 = P15_26886; ({ const Value t47148[] = {add(x_26887, Value((num(a2_26896) * d_26889))), Value((y_26888 + 1.75)), Value(0.8), q2_26891}; invoke(t47147, NM(349), SITE(29793), t47148, uint32_t(4)); }); });
}
}
(void)({ const Value t47149 = P15_26886; ({ const Value t47150[] = {add(x_26887, Value((6.4 * d_26889))), Value((y_26888 + 2.4)), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)})}; invoke(t47149, NM(133), SITE(29794), t47150, uint32_t(4)); }); });
(void)({ const Value t47151 = P15_26886; ({ const Value t47152[] = {add(x_26887, Value((7.4 * d_26889))), Value((y_26888 + 2.3)), Value(3.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)}; invoke(t47151, NM(498), SITE(29795), t47152, uint32_t(5)); }); });
return undefined;
}
// carpet 97290
Value f2965(Value K2_26993) { Globals& G = *now_; 
Value v_26994 = get(get(K2_26993, NM(207), SITE(29949)), NM(65), SITE(29950));
if (less(v_26994, Value(0.05), 0)) {
return undefined;
}
const Value t47435 = K2_26993; needObject(t47435); Value c2_26995 = get(t47435, NM(186), SITE(29951)); double z_26996 = 47.0; double m3_26997 = ({ Value t47436 = get(K2_26993, NM(116), SITE(29952)); (num(t47436) / num(add(Value(z_26996), get(K2_26993, NM(517), SITE(29953))))); }); Value xl_26998 = ({ const Value t47437 = K2_26993; ({ const Value t47438[] = {get(K2_26993, NM(103), SITE(29954)), Value(z_26996)}; invoke(t47437, NM(523), SITE(29955), t47438, uint32_t(2)); }); }); double G23_26999 = 19.0; double a2_27000 = (std::floor((({ Value t47439 = get(K2_26993, NM(103), SITE(29956)); (num(t47439) - ((num(xl_26998) - num(get(get(K2_26993, NM(488), SITE(29957)), NM(7), SITE(29958)))) / m3_26997)); }) / G23_26999)) - 1.0); double b_27001 = (std::ceil((num(({ Value t47440 = get(K2_26993, NM(103), SITE(29959)); add(t47440, Value(((num(get(K2_26993, NM(526), SITE(29960))) - num(xl_26998)) / m3_26997))); })) / G23_26999)) + 1.0); double wet7_27002 = (1.0 + (0.4 * Jmin(1.0, num(({ const Value t47441 = get(get(K2_26993, NM(504), SITE(29961)), NM(729), SITE(29962)); truthy(t47441) ? t47441 : Value(0.0); })))));
(void)({ const Value t47442 = c2_26995; invoke(t47442, NM(35), SITE(29963), nullptr, uint32_t(0)); });
(void)({ const Value t47443 = TX(751); set(c2_26995, NM(468), t47443, SITE(29964)); t47443; });
{ double i_27003 = a2_27000;
for (; (i_27003 <= b_27001); (i_27003 = (i_27003 + 1.0))) {
{
double X_27004 = (({ double t47446 = i_27003; (t47446 + (0.5 * num(({ const Value t47445[] = {get(get(K2_26993, NM(515), SITE(29965)), NM(516), SITE(29966)), Value(1935.0), Value(i_27003)}; call(G.hash_268, undefined, t47445, uint32_t(3)); })))); }) * G23_26999); Value on14_27005 = ({ const Value t47447 = get(K2_26993, NM(515), SITE(29967)); ({ const Value t47448[] = {Value(X_27004), call(G.LIGHTS_3063, undefined, nullptr, uint32_t(0))}; invoke(t47447, NM(267), SITE(29968), t47448, uint32_t(2)); }); });
if (less(on14_27005, Value(0.1), 0)) {
continue;
}
Value x_27006 = ({ const Value t47449 = K2_26993; ({ const Value t47450[] = {Value(X_27004), Value(z_26996)}; invoke(t47449, NM(523), SITE(29969), t47450, uint32_t(2)); }); }); Value y_27007 = add(({ const Value t47451 = K2_26993; ({ const Value t47452[] = {({ const Value t47453 = get(K2_26993, NM(515), SITE(29970)); ({ const Value t47454[] = {Value(X_27004)}; invoke(t47453, NM(42), SITE(29971), t47454, uint32_t(1)); }); }), Value(z_26996)}; invoke(t47451, NM(524), SITE(29972), t47452, uint32_t(2)); }); }), Value(2.0)); double R6_27008 = ((9.0 + (7.0 * num(({ const Value t47455[] = {get(get(K2_26993, NM(515), SITE(29973)), NM(516), SITE(29974)), Value(1936.0), Value(i_27003)}; call(G.hash_268, undefined, t47455, uint32_t(3)); })))) * m3_26997); Value q2_27009 = (truthy(double(i32(i_27003) & i32(1.0))) ? listed({Value(255.0), Value(190.0), Value(112.0)}) : ({ const Value t47456[] = {K2_26993, Value(double(i32(i_27003) & i32(31.0))), Value(24.0)}; call(G.hue2_2936, undefined, t47456, uint32_t(3)); })); Value g_27010 = ({ const Value t47457 = c2_26995; ({ const Value t47458[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R6_27008)}; invoke(t47457, NM(44), SITE(29975), t47458, uint32_t(6)); }); });
(void)({ const Value t47459 = g_27010; ({ const Value t47460[] = {Value(0.0), ({ const Value t47461 = K2_26993; ({ const Value t47462[] = {q2_27009, Value((((0.3 * num(v_26994)) * num(on14_27005)) * wet7_27002))}; invoke(t47461, NM(479), SITE(29976), t47462, uint32_t(2)); }); })}; invoke(t47459, NM(45), SITE(29977), t47460, uint32_t(2)); }); });
(void)({ const Value t47463 = g_27010; ({ const Value t47464[] = {Value(1.0), ({ const Value t47465 = K2_26993; ({ const Value t47466[] = {q2_27009, Value(0.0)}; invoke(t47465, NM(479), SITE(29978), t47466, uint32_t(2)); }); })}; invoke(t47463, NM(45), SITE(29979), t47464, uint32_t(2)); }); });
(void)({ const Value t47467 = c2_26995; invoke(t47467, NM(35), SITE(29980), nullptr, uint32_t(0)); });
(void)({ const Value t47468 = c2_26995; ({ const Value t47469[] = {x_27006, y_27007}; invoke(t47468, NM(187), SITE(29981), t47469, uint32_t(2)); }); });
(void)({ const Value t47470 = c2_26995; ({ const Value t47471[] = {Value(1.0), Value(0.17)}; invoke(t47470, NM(188), SITE(29982), t47471, uint32_t(2)); }); });
(void)({ const Value t47472 = g_27010; set(c2_26995, NM(27), t47472, SITE(29983)); t47472; });
(void)({ const Value t47473 = c2_26995; ({ const Value t47474[] = {Value((-R6_27008)), Value((-R6_27008)), Value((2.0 * R6_27008)), Value((2.0 * R6_27008))}; invoke(t47473, NM(46), SITE(29984), t47474, uint32_t(4)); }); });
(void)({ const Value t47475 = c2_26995; invoke(t47475, NM(40), SITE(29985), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t47476 = c2_26995; invoke(t47476, NM(40), SITE(29986), nullptr, uint32_t(0)); });
return undefined;
}
// rail 97355
Value f2975(Value K2_27065) { Globals& G = *now_; 
double z_27066 = 98.0; double m3_27068 = ({ Value t47573 = get(K2_27065, NM(116), SITE(30065)); (num(t47573) / num(add(Value(z_27066), get(K2_27065, NM(517), SITE(30066))))); }); Value xl_27069 = ({ const Value t47574 = K2_27065; ({ const Value t47575[] = {get(K2_27065, NM(103), SITE(30067)), Value(z_27066)}; invoke(t47574, NM(523), SITE(30068), t47575, uint32_t(2)); }); }); double Xa_27070 = ({ Value t47576 = get(K2_27065, NM(103), SITE(30069)); (num(t47576) - (((num(xl_27069) - num(get(get(K2_27065, NM(488), SITE(30070)), NM(7), SITE(30071)))) + 20.0) / m3_27068)); }); Value Xb_27071 = ({ Value t47577 = get(K2_27065, NM(103), SITE(30072)); add(t47577, Value(((num(add(get(K2_27065, NM(526), SITE(30073)), Value(20.0))) - num(xl_27069)) / m3_27068))); });
Value t_27072 = ({ const Value t47578 = get(K2_27065, NM(450), SITE(30074)); ({ const Value t47579[] = {Value(function(w2977, "", 1, {Value(Xa_27070), Xb_27071}, 2))}; invoke(t47578, NM(208), SITE(30075), t47579, uint32_t(1)); }); });
if ((!truthy(t_27072) || !truthy(f2976((num(({ Value t47580 = get(t_27072, NM(103), SITE(30076)); add(t47580, get(t_27072, NM(101), SITE(30077))); })) / 2.0), K2_27065)))) {
return undefined;
}
double a2_27073 = Jmax(Xa_27070, num(add(get(t_27072, NM(103), SITE(30078)), Value(260.0)))); double b_27074 = Jmin(num(Xb_27071), (num(get(t_27072, NM(101), SITE(30079))) - 260.0));
if ((b_27074 <= a2_27073)) {
return undefined;
}
Value hid_27075 = Value(function(w2978, "hid", 1, {K2_27065}, 2)); Value P15_27077 = f419(K2_27065, made(SHAPE(76), {({ const Value t47581 = K2_27065; ({ const Value t47582[] = {get(K2_27065, NM(103), SITE(30080)), Value(z_27066)}; invoke(t47581, NM(523), SITE(30081), t47582, uint32_t(2)); }); }), ({ const Value t47583 = K2_27065; ({ const Value t47584[] = {({ const Value t47585 = get(K2_27065, NM(515), SITE(30082)); ({ const Value t47586[] = {get(K2_27065, NM(103), SITE(30083))}; invoke(t47585, NM(42), SITE(30084), t47586, uint32_t(1)); }); }), Value(z_27066)}; invoke(t47583, NM(524), SITE(30085), t47584, uint32_t(2)); }); }), Value(m3_27068), ({ const Value t47587[] = {K2_27065, Value(z_27066)}; call(G.near23_2780, undefined, t47587, uint32_t(2)); }), ({ const Value t47588 = K2_27065; ({ const Value t47589[] = {get(K2_27065, NM(49), SITE(30086)), Value(0.5)}; invoke(t47588, NM(479), SITE(30087), t47589, uint32_t(2)); }); }), Value(function(w2981, "r", 0, {}, 2))}), undefined); Value q2_27078 = listed({Value(178.0), Value(176.0), Value(170.0)});
(void)({ hid_27075; undefined; });
double n3_27080 = std::ceil(((b_27074 - a2_27073) / 10.0)); Value l_27081 = ({ const Value t47590[] = {Value(n3_27080), Value(function(w2983, "", 1, {Value(a2_27073), Value(b_27074)}, 2))}; call(G.ring2_3053, undefined, t47590, uint32_t(2)); });
{ double X_27091 = (std::ceil((a2_27073 / 32.0)) * 32.0);
for (; (X_27091 < b_27074); (void)(X_27091 = (X_27091 + 32.0))) {
(void)({ const Value t47592 = P15_27077; ({ const Value t47593[] = {listed({listed({Value((({ double t47594 = X_27091; (t47594 - num(get(K2_27065, NM(103), SITE(30088)))); }) - 0.55)), Value((f2982(Value(X_27091), K2_27065) - 2.0))}), listed({Value((({ double t47595 = X_27091; (t47595 - num(get(K2_27065, NM(103), SITE(30089)))); }) - 0.55)), Value((({ double t47596 = f2982(Value(X_27091), K2_27065); (t47596 + f2980(Value(X_27091), K2_27065)); }) - 1.2))}), listed({Value((({ double t47597 = X_27091; (t47597 - num(get(K2_27065, NM(103), SITE(30090)))); }) + 0.55)), Value((({ double t47598 = f2982(Value(X_27091), K2_27065); (t47598 + f2980(Value(X_27091), K2_27065)); }) - 1.2))}), listed({Value((({ double t47599 = X_27091; (t47599 - num(get(K2_27065, NM(103), SITE(30091)))); }) + 0.55)), Value((f2982(Value(X_27091), K2_27065) - 2.0))})}), q2_27078}; invoke(t47592, NM(487), SITE(30092), t47593, uint32_t(2)); }); });
} }
(void)({ const Value t47600 = P15_27077; ({ const Value t47601[] = {({ Arr* t47602 = array(2); spread(t47602, ({ const Value t47603 = l_27081; ({ const Value t47604[] = {Value(function(w2984, "", 1, {K2_27065}, 2))}; invoke(t47603, NM(16), SITE(30093), t47604, uint32_t(1)); }); })); spread(t47602, ({ const Value t47607 = ({ const Value t47606 = ({ const Value t47605 = l_27081; invoke(t47605, NM(74), SITE(30094), nullptr, uint32_t(0)); }); invoke(t47606, NM(59), SITE(30095), nullptr, uint32_t(0)); }); ({ const Value t47608[] = {Value(function(w2985, "", 1, {K2_27065}, 2))}; invoke(t47607, NM(16), SITE(30096), t47608, uint32_t(1)); }); })); Value{t47602}; }), q2_27078}; invoke(t47600, NM(487), SITE(30097), t47601, uint32_t(2)); }); });
for (Walk t47609(listed({listed({add(get(t_27072, NM(103), SITE(30098)), Value(260.0)), Value(1.0)}), listed({Value((num(get(t_27072, NM(101), SITE(30099))) - 260.0)), Value((-1.0))})})); t47609.next();) { const Value t47610 = listOf(t47609.now()); Value X_27094 = element(t47610, 0.0); Value d_27095 = element(t47610, 1.0);
if ((less(X_27094, Value((Xa_27070 - 30.0)), 1) && less(X_27094, add(Xb_27071, Value(30.0)), 0))) {
{
double x_27096 = ({ double t47611 = (num(X_27094) - num(get(K2_27065, NM(103), SITE(30100)))); (t47611 + (less(d_27095, Value(0.0), 1) ? (-4.0) : (-14.0))); }); double y_27097 = f2982(X_27094, K2_27065);
(void)({ const Value t47612 = P15_27077; ({ const Value t47613[] = {Value(x_27096), Value((y_27097 - 2.0)), Value(18.0), Value((f2980(X_27094, K2_27065) + 0.6)), listed({Value(196.0), Value(186.0), Value(170.0)})}; invoke(t47612, NM(488), SITE(30101), t47613, uint32_t(5)); }); });
(void)({ const Value t47614 = P15_27077; ({ const Value t47615[] = {Value((x_27096 - 1.0)), Value(((y_27097 + f2980(X_27094, K2_27065)) + 2.6)), Value(20.0), Value(0.5), listed({Value(150.0), Value(100.0), Value(84.0)})}; invoke(t47614, NM(488), SITE(30102), t47615, uint32_t(5)); }); });
(void)({ const Value t47616 = P15_27077; ({ const Value t47617[] = {listed({listed({listed({Value((x_27096 + 1.0)), Value(((y_27097 + f2980(X_27094, K2_27065)) - 1.6))}), listed({Value((x_27096 + 1.0)), Value(((y_27097 + f2980(X_27094, K2_27065)) + 2.8))})}), listed({listed({Value((x_27096 + 17.0)), Value(((y_27097 + f2980(X_27094, K2_27065)) - 1.6))}), listed({Value((x_27096 + 17.0)), Value(((y_27097 + f2980(X_27094, K2_27065)) + 2.8))})})}), get(P15_27077, NM(190), SITE(30103)), Value(1.2)}; invoke(t47616, NM(210), SITE(30104), t47617, uint32_t(3)); }); });
(void)({ const Value t47618 = P15_27077; ({ const Value t47619[] = {Value((x_27096 + 1.4)), Value((y_27097 + 1.0)), Value(5.0), Value(1.0), Value(3.2), Value(0.0), Value(2.2), Value(2.6), Value(7.0), made(SHAPE(519), {Value(0.8)})}; invoke(t47618, NM(495), SITE(30105), t47619, uint32_t(10)); }); });
}
}
}
double c2_27082 = (num(({ Value t47620 = get(t_27072, NM(103), SITE(30106)); add(t47620, get(t_27072, NM(101), SITE(30107))); })) / 2.0); double way4_27083 = (({ Value t47621 = get(t_27072, NM(101), SITE(30108)); (num(t47621) - num(get(t_27072, NM(103), SITE(30109)))); }) + 500.0);
for (Walk t47622(listed({listed({Value(1.0), Value(0.1)}), listed({Value((-1.0)), Value(0.62)})})); t47622.next();) { const Value t47623 = listOf(t47622.now()); Value dir_27098 = element(t47623, 0.0); Value ph_27099 = element(t47623, 1.0);
{
Value X_27100 = add(Value(c2_27082), ({ const Value t47624[] = {K2_27065, Value(way4_27083), Value(14.0), ph_27099, dir_27098}; call(G.run3_1037, undefined, t47624, uint32_t(5)); }));
if (((less(X_27100, Value((a2_27073 - 30.0)), 0) || less(X_27100, Value((b_27074 + 30.0)), 1)) || ({ double t47626 = std::fabs((num(X_27100) - c2_27082)); (t47626 > ((({ Value t47625 = get(t_27072, NM(101), SITE(30110)); (num(t47625) - num(get(t_27072, NM(103), SITE(30111)))); }) / 2.0) - 300.0)); }))) {
continue;
}
{ double e_27101 = 0.0;
for (; (e_27101 < 4.0); (e_27101 = (e_27101 + 1.0))) {
{
double x_27102 = ({ double t47628 = (num(X_27100) - num(get(K2_27065, NM(103), SITE(30112)))); (t47628 + ((e_27101 - 1.5) * 9.6)); }); double y_27103 = (({ double t47629 = f2982(X_27100, K2_27065); (t47629 + f2980(X_27100, K2_27065)); }) - 0.9); double w_27104 = 9.2;
(void)({ const Value t47630 = P15_27077; ({ const Value t47631[] = {listed({listed({Value((x_27102 - (w_27104 / 2.0))), Value(y_27103)}), listed({Value(((x_27102 - (w_27104 / 2.0)) - ((less(dir_27098, Value(0.0), 0) && !truthy(e_27101)) ? 1.6 : 0.0))), Value((y_27103 + 1.6))}), listed({Value((x_27102 - (w_27104 / 2.0))), Value((y_27103 + 3.7))}), listed({Value((x_27102 + (w_27104 / 2.0))), Value((y_27103 + 3.7))}), listed({Value(((x_27102 + (w_27104 / 2.0)) + ((less(dir_27098, Value(0.0), 1) && (e_27101 == 3.0)) ? 1.6 : 0.0))), Value((y_27103 + 1.6))}), listed({Value((x_27102 + (w_27104 / 2.0))), Value(y_27103)})}), listed({Value(226.0), Value(228.0), Value(230.0)})}; invoke(t47630, NM(487), SITE(30113), t47631, uint32_t(2)); }); });
(void)({ const Value t47632 = P15_27077; ({ const Value t47633[] = {Value(((x_27102 - (w_27104 / 2.0)) + 0.5)), Value((y_27103 + 1.7)), Value((w_27104 - 1.0)), Value(1.3), ({ const Value t47634 = K2_27065; ({ const Value t47635[] = {({ const Value t47636 = K2_27065; ({ const Value t47637[] = {({ const Value t47638 = get(K2_27065, NM(207), SITE(30114)); ({ const Value t47639[] = {listed({Value(60.0), Value(72.0), Value(82.0)})}; invoke(t47638, NM(193), SITE(30115), t47639, uint32_t(1)); }); }), G.WARM3_1031, Value((0.85 * num(({ const Value t47640 = get(K2_27065, NM(207), SITE(30116)); ({ const Value t47641[] = {Value(0.3), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t47640, NM(220), SITE(30117), t47641, uint32_t(4)); }); }))))}; invoke(t47636, NM(480), SITE(30118), t47637, uint32_t(3)); }); })}; invoke(t47634, NM(479), SITE(30119), t47635, uint32_t(1)); }); }), Value(false)}; invoke(t47632, NM(488), SITE(30120), t47633, uint32_t(6)); }); });
(void)({ const Value t47642 = P15_27077; ({ const Value t47643[] = {Value((x_27102 - (w_27104 / 2.0))), Value((y_27103 + 0.7)), Value(w_27104), Value(0.5), listed({Value(70.0), Value(110.0), Value(170.0)}), Value(false)}; invoke(t47642, NM(488), SITE(30121), t47643, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// fronts6 99751
Value f3028(Value K2_27375) { Globals& G = *now_; 
const Value t48300 = K2_27375; needObject(t48300); Value world_27376 = get(t48300, NM(515), SITE(30484)); Value right3_27377 = get(t48300, NM(526), SITE(30485)); Value box11_27378 = get(t48300, NM(488), SITE(30486)); Value PX_27379 = get(t48300, NM(523), SITE(30487)); Value PY_27380 = get(t48300, NM(524), SITE(30488)); Value f3_27381 = get(t48300, NM(116), SITE(30489)); Value dz_27382 = get(t48300, NM(517), SITE(30490)); Value s2_27383 = get(t48300, NM(103), SITE(30491)); Value around2_27384 = get(t48300, NM(450), SITE(30492)); Value clearOf_27385 = get(t48300, NM(530), SITE(30493)); double z_27386 = 60.0; double m3_27387 = (num(f3_27381) / num(add(Value(z_27386), dz_27382))); double G23_27388 = 13.0; double a2_27389 = std::floor(((num(s2_27383) - ((({ Value t48302 = ({ const Value t48301[] = {s2_27383, Value(z_27386)}; call(PX_27379, undefined, t48301, uint32_t(2)); }); (num(t48302) - num(get(box11_27378, NM(7), SITE(30494)))); }) + 70.0) / m3_27387)) / G23_27388)); double b_27390 = std::ceil((num(add(s2_27383, Value((((num(right3_27377) - num(({ const Value t48303[] = {s2_27383, Value(z_27386)}; call(PX_27379, undefined, t48303, uint32_t(2)); }))) + 20.0) / m3_27387)))) / G23_27388)); Value mat5_27391 = ({ const Value t48304[] = {K2_27375}; call(G.near5_2847, undefined, t48304, uint32_t(1)); }); Value ink2_27392 = ({ const Value t48305 = K2_27375; ({ const Value t48306[] = {get(K2_27375, NM(49), SITE(30495)), Value(0.75)}; invoke(t48305, NM(479), SITE(30496), t48306, uint32_t(2)); }); });
(void)({ const double t48307 = 1.0; set(get(K2_27375, NM(186), SITE(30497)), NM(290), Value(t48307), SITE(30498)); t48307; });
(void)({ const Value t48308 = ink2_27392; set(get(K2_27375, NM(186), SITE(30499)), NM(289), t48308, SITE(30500)); t48308; });
{ Box* i_27393 = box(Value(a2_27389));
for (bool t48309 = false;; t48309 = true) { if (t48309) { i_27393 = box(i_27393->v); (i_27393->v = Value((num(i_27393->v) + 1.0)));
 } if (!less(i_27393->v, Value(b_27390), 2)) break;
{
double X_27394 = (num(i_27393->v) * G23_27388); Value r4_27395 = Value(function(w3029, "r4", 1, {world_27376, Value(reinterpret_cast<uint64_t>(i_27393), 0)}, 2)); Value t_27396 = ({ const Value t48310[] = {K2_27375, Value(X_27394)}; call(G.homeAt_996, undefined, t48310, uint32_t(2)); });
if (truthy(({ const bool t48314 = (!truthy(t_27396) || !truthy(({ const Value t48311[] = {Value((X_27394 + 6.0)), Value(22.0)}; call(clearOf_27385, undefined, t48311, uint32_t(2)); }))); t48314 ? Value(t48314) : ({ const Value t48312 = around2_27384; ({ const Value t48313[] = {Value(function(w3030, "", 1, {Value(X_27394)}, 2))}; invoke(t48312, NM(73), SITE(30501), t48313, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_27397 = ({ const Value t48315[] = {K2_27375, ({ const Value t48316[] = {Value(X_27394), Value(z_27386)}; call(PX_27379, undefined, t48316, uint32_t(2)); }), add(({ const Value t48317[] = {({ const Value t48318 = world_27376; ({ const Value t48319[] = {Value((X_27394 + 5.0))}; invoke(t48318, NM(42), SITE(30502), t48319, uint32_t(1)); }); }), Value(z_27386)}; call(PY_27380, undefined, t48317, uint32_t(2)); }), Value(2.0)), Value(m3_27387), ink2_27392}; call(G.pen4_2849, undefined, t48315, uint32_t(5)); });
if (truthy(({ const double t48320 = double(i32(num(i_27393->v)) & i32(1.0)); !truthy(t48320) ? Value(t48320) : Value(less(f3029(Value(0.0), world_27376, i_27393), Value(0.68), 1)); }))) {
{
(void)({ Value t48323 = (less(f3029(Value(20.0), world_27376, i_27393), Value(0.5), 0) ? TX(2177) : TX(2178)); double t48324 = (7.0 + (2.0 * num(f3029(Value(21.0), world_27376, i_27393)))); Value t48325 = i_27393->v; Value t48326 = ({ 0.0; undefined; }); f3001(K2_27375, t48323, Value((X_27394 + 6.0)), Value(z_27386), Value(t48324), t48325, mat5_27391, t48326, ({ const Value t48321 = P15_27397; ({ const Value t48322[] = {Value(0.0)}; invoke(t48321, NM(485), SITE(30503), t48322, uint32_t(1)); }); })); });
(void)({ const Value t48327[] = {K2_27375, ({ const Value t48328[] = {K2_27375, i_27393->v, Value((-2.0))}; call(G.day10_3104, undefined, t48328, uint32_t(3)); }), Value(function(w3031, "", 0, {K2_27375, P15_27397, Value(X_27394), Value(z_27386), Value(reinterpret_cast<uint64_t>(i_27393), 0)}, 2))}; call(G.show_3106, undefined, t48327, uint32_t(3)); });
continue;
}
}
(void)f3019(K2_27375, P15_27397, r4_27395, mat5_27391, i_27393->v, Value(X_27394));
}
} }
return undefined;
}
Value w3028(const Call& c) { (void)c;  return Value(f3028(c[0])); }
// function 101827
Value w3146(const Call& c) { (void)c;   const Value c2_28320 = c.fn->held_()[0];  Value p_28349 = c[0]; Value i_28350 = c[1]; 
return ({ const Value t50270 = c2_28320; const Value t50271 = element(t50270, (truthy(i_28350) ? TX(257) : TX(258))); ({ const Value t50272[] = {element(p_28349, 0.0), element(p_28349, 1.0)}; call(t50271, t50270, t50272, uint32_t(2)); }); });
}
// f3 103279
Value f3161(Value q2_28468, double d_28469, Value K2_28448) { Globals& G = *now_; if (missing(d_28469)) d_28469 = 0.3; 
return ({ const Value t50642 = K2_28448; ({ const Value t50643[] = {({ const Value t50644 = K2_28448; ({ const Value t50645[] = {({ const Value t50646 = get(K2_28448, NM(207), SITE(31916)); ({ const Value t50647[] = {q2_28468}; invoke(t50646, NM(193), SITE(31917), t50647, uint32_t(1)); }); }), G.BLACK12_3190, Value(d_28469)}; invoke(t50644, NM(480), SITE(31918), t50645, uint32_t(3)); }); })}; invoke(t50642, NM(479), SITE(31919), t50643, uint32_t(1)); }); });
}
// stupas 103781
Value f3180(Value K2_28670, Value z_28671, Value i0_28672, Value N8_28673, Value x02_28674, Value dx_28675, Value SP_28676, Value Y_28677) { Globals& G = *now_; 
const Value t51018 = listOf(element(G.FIELD3_3292, z_28671)); Value G23_28678 = element(t51018, 0.0); Value p_28679 = element(t51018, 1.0); Value lo_28680 = element(t51018, 2.0); Value hi_28681 = element(t51018, 3.0); Value pw_28682 = element(t51018, 4.0); Value sd_28683 = get(get(K2_28670, NM(515), SITE(32116)), NM(516), SITE(32117)); double m3_28684 = ({ Value t51019 = get(K2_28670, NM(116), SITE(32118)); (num(t51019) / num(add(z_28671, get(K2_28670, NM(517), SITE(32119))))); }); const Value t51020 = K2_28670; needObject(t51020); Value c2_28685 = get(t51020, NM(186), SITE(32120)); Value L5_28686 = get(t51020, NM(207), SITE(32121)); Value tone3_28687 = get(t51020, NM(372), SITE(32122)); Value mixc18_28688 = get(t51020, NM(480), SITE(32123)); Value css12_28689 = get(t51020, NM(479), SITE(32124)); Value air_28690 = ({ const Value t51021 = K2_28670; ({ const Value t51022[] = {z_28671}; invoke(t51021, NM(519), SITE(32125), t51022, uint32_t(1)); }); }); Value mat5_28691 = Value(function(w3181, "mat5", 1, {css12_28689, mixc18_28688, tone3_28687, z_28671, L5_28686}, 2)); Value block8_28692 = ({ const Value t51023 = get(K2_28670, NM(450), SITE(32126)); ({ const Value t51024[] = {Value(function(w3182, "", 1, {z_28671}, 2))}; invoke(t51023, NM(70), SITE(32127), t51024, uint32_t(1)); }); });
{ Box* i_28695 = box(Value((std::floor(((num(i0_28672) * num(dx_28675)) / num(G23_28678))) - 1.0)));
for (bool t51025 = false;; t51025 = true) { if (t51025) { i_28695 = box(i_28695->v); (i_28695->v = Value((num(i_28695->v) + 1.0)));
 } if (!({ Value t51026 = i_28695->v; less(t51026, Value((std::ceil(((num(add(i0_28672, N8_28673)) * num(dx_28675)) / num(G23_28678))) + 1.0)), 2); })) break;
{
Value r4_28696 = Value(function(w3183, "r4", 1, {sd_28683, z_28671, Value(reinterpret_cast<uint64_t>(i_28695), 0)}, 2)); double X_28697 = (num(({ Value t51027 = add(i_28695->v, Value(0.15)); add(t51027, Value((0.7 * num(f3183(Value(1.0), sd_28683, z_28671, i_28695))))); })) * num(G23_28678)); Value on14_28698 = ({ const Value t51028 = get(K2_28670, NM(515), SITE(32128)); ({ const Value t51029[] = {Value(X_28697), Value(function(w3184, "", 1, {}, 2))}; invoke(t51028, NM(267), SITE(32129), t51029, uint32_t(2)); }); });
if (({ Value t51033 = f3183(Value(0.0), sd_28683, z_28671, i_28695); less(t51033, Value(({ double t51032 = (num(p_28679) * num(on14_28698)); (t51032 * (0.45 + (1.1 * num(({ const Value t51030[] = {({ const Value t51031[] = {sd_28683, Value(2311.0), Value((X_28697 / 1500.0))}; call(G.noise_269, undefined, t51031, uint32_t(3)); }), Value((-0.4)), Value(0.3)}; call(G.ease_267, undefined, t51030, uint32_t(3)); }))))); })), 1); })) {
continue;
}
Value h4_28699 = ({ const Value t51034[] = {lo_28680, hi_28681, Value(Jpow(num(f3183(Value(2.0), sd_28683, z_28671, i_28695)), num(pw_28682)))}; call(G.mix3_265, undefined, t51034, uint32_t(3)); }); Value x_28700 = ({ const Value t51035 = K2_28670; ({ const Value t51036[] = {Value(X_28697), z_28671}; invoke(t51035, NM(523), SITE(32130), t51036, uint32_t(2)); }); }); double big4_28701 = (num(h4_28699) * m3_28684);
if (truthy(({ const Value t51045 = ({ const Value t51042 = ({ const bool t51039 = (less(x_28700, Value((num(get(get(K2_28670, NM(488), SITE(32131)), NM(7), SITE(32132))) - big4_28701)), 0) || less(x_28700, add(get(K2_28670, NM(526), SITE(32133)), Value(big4_28701)), 1)); t51039 ? Value(t51039) : ({ const Value t51037 = block8_28692; ({ const Value t51038[] = {Value(function(w3185, "", 1, {Value(X_28697), z_28671}, 2))}; invoke(t51037, NM(73), SITE(32134), t51038, uint32_t(1)); }); }); }); truthy(t51042) ? t51042 : Value(!truthy(({ const Value t51040 = K2_28670; ({ const Value t51041[] = {Value(X_28697), Value((less(z_28671, Value(300.0), 0) ? 26.0 : 0.0))}; invoke(t51040, NM(530), SITE(32135), t51041, uint32_t(2)); }); }))); }); truthy(t51045) ? t51045 : Value(less(({ const Value t51043 = get(K2_28670, NM(104), SITE(32136)); ({ const Value t51044[] = {Value(X_28697), z_28671}; invoke(t51043, NM(531), SITE(32137), t51044, uint32_t(2)); }); }), Value(1.0), 1)); }))) {
continue;
}
double kind3_28702 = (less(h4_28699, Value((num(hi_28681) * 0.55)), 1) ? (less(f3183(Value(3.0), sd_28683, z_28671, i_28695), Value(0.4), 0) ? 3.0 : 1.0) : (less(f3183(Value(3.0), sd_28683, z_28671, i_28695), Value(0.34), 0) ? 0.0 : (less(f3183(Value(3.0), sd_28683, z_28671, i_28695), Value(0.62), 0) ? 1.0 : (less(f3183(Value(3.0), sd_28683, z_28671, i_28695), Value(0.88), 0) ? 2.0 : 4.0)))); Value P15_28703 = ({ const Value t51046[] = {K2_28670, x_28700, add(element(Y_28677, ({ const Value t51047[] = {Value(Jround(((num(x_28700) - num(x02_28674)) / num(SP_28676)))), Value(0.0), Value((num(N8_28673) - 1.0))}; call(G.clamp4_264, undefined, t51047, uint32_t(3)); })), Value(1.0)), Value(m3_28684), ({ const Value t51048[] = {get(K2_28670, NM(49), SITE(32138)), Value((0.62 * (1.0 - num(air_28690))))}; call(css12_28689, undefined, t51048, uint32_t(2)); }), Value((less(f3183(Value(4.0), sd_28683, z_28671, i_28695), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t51046, uint32_t(6)); });
(void)({ const double t51049 = 0.8; set(c2_28685, NM(290), Value(t51049), SITE(32139)); t51049; });
(void)f3176(K2_28670, P15_28703, 0.0, h4_28699, Value(kind3_28702), mat5_28691, r4_28696, 10.0, (big4_28701 > 17.0));
if ((less(get(L5_28686, NM(65), SITE(32140)), Value(0.05), 1) && ((kind3_28702 == 3.0) || less(f3183(Value(5.0), sd_28683, z_28671, i_28695), Value(0.12), 0)))) {
(void)({ const Value t51050[] = {K2_28670, x_28700, ({ const Value t51051 = P15_28703; ({ const Value t51052[] = {Value((num(h4_28699) * 0.4))}; invoke(t51051, NM(485), SITE(32141), t51052, uint32_t(1)); }); }), Value(((big4_28701 * 0.9) + 4.0)), listed({Value(255.0), Value(206.0), Value(124.0)}), Value(({ double t51053 = (0.42 * num(get(L5_28686, NM(65), SITE(32142)))); (t51053 * (1.0 - num(air_28690))); }))}; call(G.glow3_3199, undefined, t51050, uint32_t(6)); });
}
}
} }
return undefined;
}
// R6 105527
Value f3235(Value q2_29182, Value world_29171, Value K2_29158) { 
return (equal(Value(kindOf(get(q2_29182, NM(1709), SITE(32736)))), TX(505)) ? ({ const Value t52144 = q2_29182; ({ const Value t52145[] = {Value(Jmod(num(({ Value t52146 = get(world_29171, NM(576), SITE(32731)); add(t52146, Value((num(get(get(K2_29158, NM(268), SITE(32732)), NM(174), SITE(32733))) / 24.0))); })), 365.0))}; invoke(t52144, NM(1709), SITE(32734), t52145, uint32_t(1)); }); }) : ({ const Value t52147 = get(q2_29182, NM(1709), SITE(32735)); truthy(t52147) ? t52147 : Value(100000.0); }));
}
// at19 110035
Value f3303(double e_29890, Value x_29885, Value g_29888, double R6_29887, Value y_29886) { 
return listed({add(x_29885, Value((num(element(element(g_29888, e_29890), 0.0)) * R6_29887))), Value((num(y_29886) - (num(element(element(g_29888, e_29890), 1.0)) * R6_29887)))});
}
// function 115550
Value w3410(const Call& c) { (void)c;   const Value eager_30703 = c.fn->held_()[0]; Box* S44_30700 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value m3_30790 = c[0]; Value k_30791 = c[1]; 
return ({ const Value t55799 = ({ const Value t55798 = m3_30790; !truthy(t55798) ? t55798 : Value(f3406(k_30791, S44_30700)); }); !truthy(t55799) ? t55799 : Value(less(element(eager_30703, k_30791), Value(5.0), 0)); });
}
// tree 117016
Value w3428(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_30887 = c.fn->held_()[0]; const double X_30889 = num(c.fn->held_()[1]); const double z_30890 = num(c.fn->held_()[2]);  Value x_30920 = c[0]; Value dz_30921 = c[1]; Value w_30922 = c[2]; Value h4_30923 = c[3]; Value sd_30924 = c[4]; 
return ({ const Value t55948 = U2_30887; ({ const Value t55949[] = {TX(700), add(Value(X_30889), x_30920), add(Value(z_30890), dz_30921), w_30922, h4_30923, sd_30924, get(G.TOWER2_3665, NM(500), SITE(34890))}; invoke(t55948, NM(1152), SITE(34891), t55949, uint32_t(7)); }); });
}
// lanterns 117021
Value f3430(Value K2_30926, Value Q6_30927, double z_30928) { Globals& G = *now_; 
const Value t55952 = K2_30926; needObject(t55952); Value c2_30929 = get(t55952, NM(186), SITE(34893)); double G_2_30930 = 11.0; double q2_30931 = ({ Value t55953 = add(Value(z_30928), get(K2_30926, NM(517), SITE(34894))); (num(t55953) / num(get(K2_30926, NM(116), SITE(34895)))); }); double x02_30932 = ({ Value t55957 = get(K2_30926, NM(103), SITE(34896)); (num(t55957) - (({ Value t55956 = ({ const Value t55954 = K2_30926; ({ const Value t55955[] = {get(K2_30926, NM(103), SITE(34897)), Value(z_30928)}; invoke(t55954, NM(523), SITE(34898), t55955, uint32_t(2)); }); }); (num(t55956) - num(get(get(K2_30926, NM(488), SITE(34899)), NM(7), SITE(34900)))); }) * q2_30931)); }); Value x12_30933 = ({ Value t55961 = get(K2_30926, NM(103), SITE(34901)); add(t55961, Value((({ Value t55960 = get(K2_30926, NM(526), SITE(34902)); (num(t55960) - num(({ const Value t55958 = K2_30926; ({ const Value t55959[] = {get(K2_30926, NM(103), SITE(34903)), Value(z_30928)}; invoke(t55958, NM(523), SITE(34904), t55959, uint32_t(2)); }); }))); }) * q2_30931))); }); double m3_30934 = (1.0 / q2_30931); Value C7_30935 = listed({G.WARM21_3648, G.ROSE_3650, G.AMBER_3652, G.TEAL_3651, G.WARM21_3648});
{ double i_30936 = std::floor((x02_30932 / G_2_30930));
for (; ({ double t55963 = i_30936; (t55963 <= std::ceil((num(x12_30933) / G_2_30930))); }); (i_30936 = (i_30936 + 1.0))) {
{
double a2_30937 = (i_30936 * G_2_30930); double b_30938 = (a2_30937 + G_2_30930);
if ((less(Value(a2_30937), add(({ const Value t55964 = Q6_30927; ({ const Value t55965[] = {Value(z_30928)}; invoke(t55964, NM(60), SITE(34905), t55965, uint32_t(1)); }); }), Value(14.0)), 0) || (b_30938 > (num(({ const Value t55966 = Q6_30927; ({ const Value t55967[] = {Value(z_30928)}; invoke(t55966, NM(129), SITE(34906), t55967, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
Value g_30939 = add(({ const Value t55968 = Q6_30927; ({ const Value t55969[] = {Value(a2_30937)}; invoke(t55968, NM(611), SITE(34907), t55969, uint32_t(1)); }); }), Value(0.3)); Value y_30940 = ({ const Value t55970 = K2_30926; ({ const Value t55971[] = {add(g_30939, Value(5.2)), Value(z_30928)}; invoke(t55970, NM(524), SITE(34908), t55971, uint32_t(2)); }); }); Value xa_30941 = ({ const Value t55972 = K2_30926; ({ const Value t55973[] = {Value(a2_30937), Value(z_30928)}; invoke(t55972, NM(523), SITE(34909), t55973, uint32_t(2)); }); }); Value xb_30942 = ({ const Value t55974 = K2_30926; ({ const Value t55975[] = {Value(b_30938), Value(z_30928)}; invoke(t55974, NM(523), SITE(34910), t55975, uint32_t(2)); }); });
(void)({ const Value t55980 = ({ const Value t55976 = K2_30926; ({ const Value t55977[] = {({ const Value t55978 = get(K2_30926, NM(207), SITE(34911)); ({ const Value t55979[] = {listed({Value(90.0), Value(84.0), Value(78.0)})}; invoke(t55978, NM(193), SITE(34912), t55979, uint32_t(1)); }); }), Value(0.9)}; invoke(t55976, NM(479), SITE(34913), t55977, uint32_t(2)); }); }); set(c2_30929, NM(289), t55980, SITE(34914)); t55980; });
(void)({ const double t55981 = Jmax(1.0, (0.09 * m3_30934)); set(c2_30929, NM(290), Value(t55981), SITE(34915)); t55981; });
(void)({ const Value t55982 = c2_30929; invoke(t55982, NM(119), SITE(34916), nullptr, uint32_t(0)); });
(void)({ const Value t55983 = c2_30929; ({ const Value t55984[] = {xa_30941, ({ const Value t55985 = K2_30926; ({ const Value t55986[] = {g_30939, Value(z_30928)}; invoke(t55985, NM(524), SITE(34917), t55986, uint32_t(2)); }); })}; invoke(t55983, NM(326), SITE(34918), t55984, uint32_t(2)); }); });
(void)({ const Value t55987 = c2_30929; ({ const Value t55988[] = {xa_30941, Value((num(y_30940) - (0.1 * m3_30934)))}; invoke(t55987, NM(276), SITE(34919), t55988, uint32_t(2)); }); });
(void)({ const Value t55989 = c2_30929; invoke(t55989, NM(291), SITE(34920), nullptr, uint32_t(0)); });
(void)({ const double t55990 = 0.8; set(c2_30929, NM(290), Value(t55990), SITE(34921)); t55990; });
(void)({ const Value t55991 = c2_30929; invoke(t55991, NM(119), SITE(34922), nullptr, uint32_t(0)); });
(void)({ const Value t55992 = c2_30929; ({ const Value t55993[] = {xa_30941, y_30940}; invoke(t55992, NM(326), SITE(34923), t55993, uint32_t(2)); }); });
(void)({ const Value t55994 = c2_30929; ({ const Value t55995[] = {Value((num(add(xa_30941, xb_30942)) / 2.0)), add(y_30940, Value((2.0 * m3_30934))), xb_30942, y_30940}; invoke(t55994, NM(327), SITE(34924), t55995, uint32_t(4)); }); });
(void)({ const Value t55996 = c2_30929; invoke(t55996, NM(291), SITE(34925), nullptr, uint32_t(0)); });
{ double k_30943 = 1.0;
for (; (k_30943 < 9.0); (k_30943 = (k_30943 + 1.0))) {
{
double u_30944 = (k_30943 / 9.0); Value x_30945 = ({ const Value t55998[] = {xa_30941, xb_30942, Value(u_30944)}; call(G.mix3_265, undefined, t55998, uint32_t(3)); }); Value Y_30946 = add(add(y_30940, Value(((((((4.0 * m3_30934) * u_30944) * (1.0 - u_30944)) * 0.5) * 2.0) * 0.5))), Value((0.16 * m3_30934))); Value l_30947 = element(C7_30935, ((Jmod(({ double t56000 = k_30943; (t56000 + (i_30936 * 3.0)); }), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(({ double t55999 = k_30943; (t55999 + (i_30936 * 3.0)); })), 5.0)));
(void)({ const Value t56007 = ({ const Value t56001 = K2_30926; ({ const Value t56002[] = {({ const Value t56003 = K2_30926; ({ const Value t56004[] = {({ const Value t56005 = get(K2_30926, NM(207), SITE(34926)); ({ const Value t56006[] = {l_30947}; invoke(t56005, NM(193), SITE(34927), t56006, uint32_t(1)); }); }), l_30947, get(get(K2_30926, NM(207), SITE(34928)), NM(65), SITE(34929))}; invoke(t56003, NM(480), SITE(34930), t56004, uint32_t(3)); }); })}; invoke(t56001, NM(479), SITE(34931), t56002, uint32_t(1)); }); }); set(c2_30929, NM(27), t56007, SITE(34932)); t56007; });
(void)({ const Value t56008 = c2_30929; invoke(t56008, NM(119), SITE(34933), nullptr, uint32_t(0)); });
(void)({ const Value t56009 = c2_30929; ({ const Value t56010[] = {x_30945, Y_30946, Value(Jmax(1.0, (0.13 * m3_30934))), Value(0.0), Value(G.TAU48_3666)}; invoke(t56009, NM(275), SITE(34934), t56010, uint32_t(5)); }); });
(void)({ const Value t56011 = c2_30929; invoke(t56011, NM(204), SITE(34935), nullptr, uint32_t(0)); });
if (truthy(({ const bool t56012 = less(get(get(K2_30926, NM(207), SITE(34936)), NM(65), SITE(34937)), Value(0.1), 1); !t56012 ? Value(t56012) : Value(Jmod(k_30943, 2.0)); }))) {
(void)({ const Value t56013[] = {K2_30926, x_30945, Y_30946, Value((1.1 * m3_30934)), l_30947, Value((0.5 * num(get(get(K2_30926, NM(207), SITE(34938)), NM(65), SITE(34939)))))}; call(G.glow3_3199, undefined, t56013, uint32_t(6)); });
}
}
} }
}
} }
return undefined;
}
// function 117708
Value w3496(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_31320 = c.fn->held_()[0]; const double X_31396 = num(c.fn->held_()[1]); const double z_31398 = num(c.fn->held_()[2]); const double sd_31399 = num(c.fn->held_()[3]); const Value seen4_31318 = c.fn->held_()[4]; const Value K2_31308 = c.fn->held_()[5]; const Value Q6_31309 = c.fn->held_()[6];   
return f3481(TX(2300), Value(X_31396), Value(z_31398), Value(3.0), Value(3.0), Value(Jmod(sd_31399, 3.0)), G.KIOSK_3729, seen4_31318, K2_31308, Q6_31309);
}
// function 118048
Value w3549(const Call& c) { (void)c;   const double T6_31656 = num(c.fn->held_()[0]); const Value h4_31629 = c.fn->held_()[1]; const double v_31661 = num(c.fn->held_()[2]);  Value B14_31663 = c[0]; 
return ({ Value t57787 = get(h4_31629, NM(83), SITE(36006)); f3575(B14_31663, T6_31656, t57787, add(get(h4_31629, NM(516), SITE(36007)), Value(v_31661))); });
}
// isles 118201
Value f3558(Value K2_31725, Value Q6_31726, Value z_31727, Value fog_31728) { Globals& G = *now_; 
const Value t57886 = K2_31725; needObject(t57886); Value c2_31729 = get(t57886, NM(186), SITE(36057)); double G23_31730 = 210.0;
const Value t57888 = listOf(({ const Value t57887[] = {K2_31725, z_31727, Value(90.0)}; call(G.span3_3705, undefined, t57887, uint32_t(3)); })); Value x02_31731 = element(t57888, 0.0); Value x12_31732 = element(t57888, 1.0);
{ Box* i_31733 = box(Value(std::floor((num(x02_31731) / G23_31730))));
for (bool t57889 = false;; t57889 = true) { if (t57889) { i_31733 = box(i_31733->v); (i_31733->v = Value((num(i_31733->v) + 1.0)));
 } if (!({ Value t57890 = i_31733->v; less(t57890, Value(std::ceil((num(x12_31732) / G23_31730))), 2); })) break;
{

if (less(f3559(0.0, Q6_31726, z_31727, i_31733), Value(0.72), 1)) {
continue;
}
double X_31735 = (num(({ Value t57891 = add(i_31733->v, Value(0.3)); add(t57891, Value((0.4 * num(f3559(1.0, Q6_31726, z_31727, i_31733))))); })) * G23_31730); double w_31736 = (34.0 + (30.0 * num(f3559(2.0, Q6_31726, z_31727, i_31733)))); double g_31737 = ({ Value t57894 = ({ const Value t57892 = Q6_31726; ({ const Value t57893[] = {Value(X_31735)}; invoke(t57892, NM(611), SITE(36058), t57893, uint32_t(1)); }); }); (num(t57894) - G.DEEP2_3741); });
if ((less(Value((X_31735 - w_31736)), add(({ const Value t57895 = Q6_31726; ({ const Value t57896[] = {z_31727}; invoke(t57895, NM(60), SITE(36059), t57896, uint32_t(1)); }); }), Value(12.0)), 0) || ((X_31735 + w_31736) > (num(({ const Value t57897 = Q6_31726; ({ const Value t57898[] = {z_31727}; invoke(t57897, NM(129), SITE(36060), t57898, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
double m3_31738 = ({ Value t57899 = get(K2_31725, NM(116), SITE(36061)); (num(t57899) / num(add(z_31727, get(K2_31725, NM(517), SITE(36062))))); }); Value P15_31739 = ({ const Value t57900[] = {K2_31725, ({ const Value t57901 = K2_31725; ({ const Value t57902[] = {Value(X_31735), z_31727}; invoke(t57901, NM(523), SITE(36063), t57902, uint32_t(2)); }); }), ({ const Value t57903 = K2_31725; ({ const Value t57904[] = {Value(g_31737), z_31727}; invoke(t57903, NM(524), SITE(36064), t57904, uint32_t(2)); }); }), Value(m3_31738), ({ const Value t57905 = K2_31725; ({ const Value t57906[] = {get(K2_31725, NM(49), SITE(36065)), Value(0.5)}; invoke(t57905, NM(479), SITE(36066), t57906, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t57900, uint32_t(5)); }); Value D11_31741 = Value(array());
{ double e_31744 = (-1.0);
for (; (e_31744 <= 1.0); (e_31744 = (e_31744 + 1.0))) {
{
Value kind3_31745 = ({ Value t57908 = listed({TX(2339), TX(1109), TX(2340), TX(2341)}); element(t57908, double(i32((num(f3559((4.0 + e_31744), Q6_31726, z_31727, i_31733)) * 4.0)) | i32(0.0))); });
if (truthy(({ const double t57909 = e_31744; !truthy(t57909) ? Value(t57909) : Value(less(f3559((7.0 + e_31744), Q6_31726, z_31727, i_31733), Value(0.3), 0)); }))) {
continue;
}
(void)({ const Value t57910 = D11_31741; ({ const Value t57911[] = {listed({Value((X_31735 + ((e_31744 * w_31736) * 0.56))), made(SHAPE(550), {kind3_31745, Value(Jround((equal(kind3_31745, TX(2339)) ? 30.0 : 15.0))), Value(Jround(({ double t57912 = (truthy(e_31744) ? 16.0 : 26.0); (t57912 + (34.0 * num(f3559((9.0 + e_31744), Q6_31726, z_31727, i_31733)))); }))), Value(double(i32((num(f3559((12.0 + e_31744), Q6_31726, z_31727, i_31733)) * 99.0)) | i32(0.0)))})})}; invoke(t57910, NM(2), SITE(36067), t57911, uint32_t(1)); }); });
}
} }
if (truthy(get(K2_31725, NM(1728), SITE(36068)))) {
(void)({ const Value t57913 = K2_31725; ({ const Value t57914[] = {TX(2342), made(SHAPE(577), {Value(X_31735), z_31727, Value(w_31736)})}; invoke(t57913, NM(1728), SITE(36069), t57914, uint32_t(2)); }); });
}
(void)({ const Value t57915 = c2_31729; invoke(t57915, NM(35), SITE(36070), nullptr, uint32_t(0)); });
(void)({ const Value t57916 = c2_31729; invoke(t57916, NM(119), SITE(36071), nullptr, uint32_t(0)); });
(void)({ const Value t57917 = c2_31729; ({ const Value t57918[] = {get(get(K2_31725, NM(488), SITE(36072)), NM(7), SITE(36073)), ({ const Value t57919 = P15_31739; ({ const Value t57920[] = {Value(0.0)}; invoke(t57919, NM(485), SITE(36074), t57920, uint32_t(1)); }); }), Value(({ Value t57921 = get(K2_31725, NM(526), SITE(36075)); (num(t57921) - num(get(get(K2_31725, NM(488), SITE(36076)), NM(7), SITE(36077)))); })), Value(900.0)}; invoke(t57917, NM(120), SITE(36078), t57918, uint32_t(4)); }); });
(void)({ const Value t57922 = c2_31729; invoke(t57922, NM(121), SITE(36079), nullptr, uint32_t(0)); });
for (Walk t57923(D11_31741); t57923.next();) { const Value t57924 = listOf(t57923.now()); Value x_31746 = element(t57924, 0.0); Value d_31747 = element(t57924, 1.0);
(void)f3436(K2_31725, Q6_31726, d_31747, x_31746, z_31727, Value((g_31737 - 3.0)), made(SHAPE(552), {Value(true), Value(0.32), Value(1.0)}));
}
(void)({ const Value t57925 = c2_31729; invoke(t57925, NM(40), SITE(36080), nullptr, uint32_t(0)); });
(void)({ const Value t57926 = P15_31739; ({ const Value t57927[] = {listed({listed({Value(((-w_31736) * 1.15)), Value(0.0)}), listed({Value((-w_31736)), Value(3.4), Value(((-w_31736) * 0.6)), Value(3.2)}), listed({Value((w_31736 * 0.6)), Value(3.4)}), listed({Value(w_31736), Value(3.2), Value((w_31736 * 1.15)), Value(0.0)})}), f3560(listed({Value(104.0), Value(100.0), Value(96.0)}), K2_31725, fog_31728, z_31727)}; invoke(t57926, NM(722), SITE(36081), t57927, uint32_t(2)); }); });
(void)({ const Value t57928 = P15_31739; ({ const Value t57929[] = {Value((-w_31736)), Value(2.6), Value((2.0 * w_31736)), Value(0.9), f3560(listed({Value(150.0), Value(146.0), Value(136.0)}), K2_31725, fog_31728, z_31727), Value(false)}; invoke(t57928, NM(488), SITE(36082), t57929, uint32_t(6)); }); });
for (Walk t57930(D11_31741); t57930.next();) { const Value t57931 = listOf(t57930.now()); Value x_31748 = element(t57931, 0.0); Value d_31749 = element(t57931, 1.0);
(void)f3436(K2_31725, Q6_31726, d_31749, x_31748, z_31727, Value((g_31737 + 3.0)), undefined);
}
{ double e_31750 = 0.0;
for (; (e_31750 < 7.0); (e_31750 = (e_31750 + 1.0))) {
{
double x_31751 = (X_31735 + (((num(f3559((20.0 + e_31750), Q6_31726, z_31727, i_31733)) - 0.5) * 2.0) * w_31736)); double sd_31752 = double(i32((num(f3559((30.0 + e_31750), Q6_31726, z_31727, i_31733)) * 9.0)) | i32(0.0));
(void)({ const Value t57933[] = {K2_31725, glue({TX(2343), Value(sd_31752)}), Value(9.0), Value((-0.3)), Value(12.0), ({ const Value t57934 = K2_31725; ({ const Value t57935[] = {Value(x_31751), z_31727}; invoke(t57934, NM(523), SITE(36083), t57935, uint32_t(2)); }); }), ({ const Value t57936 = K2_31725; ({ const Value t57937[] = {Value((g_31737 + 3.0)), z_31727}; invoke(t57936, NM(524), SITE(36084), t57937, uint32_t(2)); }); }), Value(m3_31738), Value(function(w3561, "", 1, {Value(sd_31752)}, 2))}; call(G.lay2_7829, undefined, t57933, uint32_t(9)); });
}
} }
(void)({ const Value t57940 = ({ const Value t57938 = K2_31725; ({ const Value t57939[] = {G.WARM21_3648, Value(0.9)}; invoke(t57938, NM(479), SITE(36085), t57939, uint32_t(2)); }); }); set(c2_31729, NM(27), t57940, SITE(36086)); t57940; });
{ double e_31754 = (-5.0);
for (; (e_31754 <= 5.0); (e_31754 = (e_31754 + 1.0))) {
(void)({ const Value t57942 = c2_31729; ({ const Value t57943[] = {({ const Value t57944 = P15_31739; ({ const Value t57945[] = {Value(((e_31754 * w_31736) * 0.19))}; invoke(t57944, NM(481), SITE(36087), t57945, uint32_t(1)); }); }), ({ const Value t57946 = P15_31739; ({ const Value t57947[] = {Value(2.2)}; invoke(t57946, NM(485), SITE(36088), t57947, uint32_t(1)); }); }), Value(1.5), Value(1.5)}; invoke(t57942, NM(46), SITE(36089), t57943, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// function 119725
Value w3674(const Call& c) { (void)c;   const Value K2_32627 = c.fn->held_()[0]; const Value q2_32631 = c.fn->held_()[1]; const Value S44_32632 = c.fn->held_()[2]; Box* k_32633 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3684(K2_32627, q2_32631, S44_32632, num(k_32633->v));
}
// W9 121200
Value f3746(double y_33172, double w0_33163, double w1_33164, Value h4_33165) { Globals& G = *now_; 
return ({ const Value t61047[] = {Value(w0_33163), Value(w1_33164), Value((y_33172 / num(h4_33165)))}; call(G.mix3_265, undefined, t61047, uint32_t(3)); });
}
// function 123178
Value w3819(const Call& c) { (void)c;   const Value key7_33687 = c.fn->held_()[0];  Value q2_33744 = c[0]; 
return ({ const Value t62160 = element(q2_33744, key7_33687); truthy(t62160) ? t62160 : Value(0.0); });
}
// function 123785
Value w3885(const Call& c) { (void)c;   const Value K2_34174 = c.fn->held_()[0];  Value q2_34183 = c[0]; 
return ({ const Value t63378 = get(K2_34174, NM(515), SITE(39275)); ({ const Value t63379[] = {q2_34183}; invoke(t63378, NM(42), SITE(39276), t63379, uint32_t(1)); }); });
}
// function 123822
Value w3896(const Call& c) { (void)c;   const double d_34243 = num(c.fn->held_()[0]); const double H7_34188 = num(c.fn->held_()[1]); const Value a0_34211 = c.fn->held_()[2]; const Value b0_34212 = c.fn->held_()[3];  Value X_34244 = c[0]; 
return Value((f3887(X_34244, H7_34188, a0_34211, b0_34212) + d_34243));
}
// function 124175
Value w3928(const Call& c) { (void)c;   const Value q2_34506 = c.fn->held_()[0];  Value e_34507 = c[0]; 
return ({ const Value t64154 = q2_34506; ({ const Value t64155[] = {e_34507}; invoke(t64154, NM(443), SITE(39681), t64155, uint32_t(1)); }); });
}
// r4 124380
Value f3948(double n3_34620, double s2_34605) { Globals& G = *now_; 
return ({ const Value t64446[] = {Value(s2_34605), Value(n3_34620), Value(61.0)}; call(G.hash_268, undefined, t64446, uint32_t(3)); });
}
// ryokan 124432
Value f3953(Value K2_34645, Value P15_34646, double a2_34647, double w_34648, double s2_34649, Value X_34650) { Globals& G = *now_; 
Value f3_34651 = ({ const Value t64520[] = {K2_34645}; call(G.near6_3195, undefined, t64520, uint32_t(1)); }); double fl_34653 = (3.0 + (less(f3954(1.0, s2_34649), Value(0.5), 0) ? 1.0 : 0.0)); double h4_34654 = 3.0; Value wood5_34655 = ({ const Value t64521[] = {({ Value t64522 = G.WOOD5_4025; element(t64522, double(i32((num(f3954(2.0, s2_34649)) * 3.0)) | i32(0.0))); })}; call(f3_34651, undefined, t64521, uint32_t(1)); }); Value tile2_34656 = ({ const Value t64523[] = {({ Value t64524 = G.TILE5_4024; element(t64524, double(i32((num(f3954(3.0, s2_34649)) * 3.0)) | i32(0.0))); })}; call(f3_34651, undefined, t64523, uint32_t(1)); }); Value wall6_34657 = ({ const Value t64525[] = {({ Value t64526 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(206.0), Value(190.0), Value(160.0)}), listed({Value(236.0), Value(230.0), Value(216.0)})}); element(t64526, double(i32((num(f3954(4.0, s2_34649)) * 3.0)) | i32(0.0))); })}; call(f3_34651, undefined, t64525, uint32_t(1)); });
(void)({ const Value t64527[] = {K2_34645, P15_34646, X_34650, Value((a2_34647 + 0.3)), Value((w_34648 - 0.6)), Value((fl_34653 * h4_34654)), Value(G.FZ_3981), Value(9.0), ({ const Value t64528[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_34651, undefined, t64528, uint32_t(1)); })}; call(G.flank2_3989, undefined, t64527, uint32_t(9)); });
(void)({ const Value t64529 = P15_34646; ({ const Value t64530[] = {Value((a2_34647 + 0.3)), Value(0.0), Value((w_34648 - 0.6)), Value((fl_34653 * h4_34654)), wall6_34657}; invoke(t64529, NM(488), SITE(39878), t64530, uint32_t(5)); }); });
{ double e_34659 = 1.0;
for (; (e_34659 < fl_34653); (e_34659 = (e_34659 + 1.0))) {
{
double y_34660 = (e_34659 * h4_34654); double n3_34661 = Jround((w_34648 / 2.4));
{ double k_34664 = 0.0;
for (; (k_34664 < n3_34661); (k_34664 = (k_34664 + 1.0))) {
(void)({ const Value t64533[] = {K2_34645, P15_34646, Value(((a2_34647 + 0.7) + ((k_34664 * (w_34648 - 1.4)) / n3_34661))), Value((y_34660 + 0.5)), Value((((w_34648 - 1.4) / n3_34661) - 0.22)), Value(1.7), Value(3.0), Value(({ double t64534 = ((s2_34649 * 9.0) + (e_34659 * 5.0)); (t64534 + k_34664); })), wood5_34655}; call(G.shoji_4028, undefined, t64533, uint32_t(9)); });
} }
(void)({ const Value t64535 = P15_34646; ({ const Value t64536[] = {Value((a2_34647 - 0.1)), Value((y_34660 + 0.1)), Value((w_34648 + 0.2)), Value(0.16), wood5_34655, Value(false)}; invoke(t64535, NM(488), SITE(39879), t64536, uint32_t(6)); }); });
Value l_34662 = listed({listed({listed({Value((a2_34647 - 0.1)), Value((y_34660 + 0.95))}), listed({Value(((a2_34647 + w_34648) + 0.1)), Value((y_34660 + 0.95))})})});
double q2_34663 = Jround((w_34648 / 0.5));
{ double k_34665 = 0.0;
for (; (k_34665 <= q2_34663); (k_34665 = (k_34665 + 1.0))) {
(void)({ const Value t64538 = l_34662; ({ const Value t64539[] = {listed({listed({Value(((a2_34647 - 0.1) + ((k_34665 * (w_34648 + 0.2)) / q2_34663))), Value((y_34660 + 0.1))}), listed({Value(((a2_34647 - 0.1) + ((k_34665 * (w_34648 + 0.2)) / q2_34663))), Value((y_34660 + 0.95))})})}; invoke(t64538, NM(2), SITE(39880), t64539, uint32_t(1)); }); });
} }
if (less(get(P15_34646, NM(302), SITE(39881)), Value(4.0), 1)) {
(void)({ const Value t64540 = P15_34646; ({ const Value t64541[] = {l_34662, wood5_34655, Value(0.9)}; invoke(t64540, NM(210), SITE(39882), t64541, uint32_t(3)); }); });
}
if ((e_34659 > 1.0)) {
(void)({ const Value t64542 = P15_34646; ({ const Value t64543[] = {listed({listed({Value((a2_34647 - 0.4)), Value((y_34660 - 0.1))}), listed({Value(a2_34647), Value((y_34660 + 0.3))}), listed({Value((a2_34647 + w_34648)), Value((y_34660 + 0.3))}), listed({Value(((a2_34647 + w_34648) + 0.4)), Value((y_34660 - 0.1))})}), tile2_34656}; invoke(t64542, NM(487), SITE(39883), t64543, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t64544 = P15_34646; ({ const Value t64545[] = {listed({listed({Value((a2_34647 - 0.6)), Value((h4_34654 - 0.2))}), listed({Value(a2_34647), Value((h4_34654 + 0.4))}), listed({Value((a2_34647 + w_34648)), Value((h4_34654 + 0.4))}), listed({Value(((a2_34647 + w_34648) + 0.6)), Value((h4_34654 - 0.2))})}), tile2_34656}; invoke(t64544, NM(487), SITE(39884), t64545, uint32_t(2)); }); });
(void)({ const Value t64546[] = {K2_34645, P15_34646, Value((a2_34647 + 0.7)), Value(0.5), Value((w_34648 * 0.32)), Value(1.8), Value(4.0), Value(s2_34649), wood5_34655}; call(G.shoji_4028, undefined, t64546, uint32_t(9)); });
(void)({ const Value t64547[] = {K2_34645, P15_34646, Value((a2_34647 + (w_34648 * 0.64))), Value(0.5), Value((w_34648 * 0.3)), Value(1.8), Value(4.0), Value((s2_34649 + 1.0)), wood5_34655}; call(G.shoji_4028, undefined, t64547, uint32_t(9)); });
(void)({ const Value t64548 = P15_34646; ({ const Value t64549[] = {Value((a2_34647 + (w_34648 * 0.4))), Value(0.0), Value((w_34648 * 0.2)), Value(2.4), ({ const Value t64550 = K2_34645; ({ const Value t64551[] = {({ const Value t64552 = K2_34645; ({ const Value t64553[] = {({ const Value t64554 = get(K2_34645, NM(207), SITE(39885)); ({ const Value t64555[] = {listed({Value(104.0), Value(76.0), Value(56.0)})}; invoke(t64554, NM(193), SITE(39886), t64555, uint32_t(1)); }); }), G.WARM25_3909, Value(((0.9 * num(({ const Value t64556[] = {K2_34645}; call(G.eve3_3928, undefined, t64556, uint32_t(1)); }))) + 0.05))}; invoke(t64552, NM(480), SITE(39887), t64553, uint32_t(3)); }); })}; invoke(t64550, NM(479), SITE(39888), t64551, uint32_t(1)); }); })}; invoke(t64548, NM(488), SITE(39889), t64549, uint32_t(5)); }); });
(void)({ const Value t64557[] = {K2_34645, P15_34646, Value((a2_34647 + (w_34648 * 0.38))), Value(2.5), Value((w_34648 * 0.24)), Value(0.8), ({ Value t64558 = listed({listed({Value(40.0), Value(56.0), Value(100.0)}), listed({Value(130.0), Value(40.0), Value(44.0)}), listed({Value(54.0), Value(84.0), Value(64.0)})}); element(t64558, double(i32((num(f3954(5.0, s2_34649)) * 3.0)) | i32(0.0))); }), TX(2468)}; call(G.noren_3942, undefined, t64557, uint32_t(8)); });
for (Walk t64559(listed({Value(0.36), Value(0.64)})); t64559.next();) { Value d_34666 = t64559.now();
(void)({ const Value t64560[] = {K2_34645, P15_34646, Value((a2_34647 + (w_34648 * num(d_34666)))), Value(2.0), Value(0.5), Value(0.8), ({ const Value t64561[] = {listed({TX(2469), TX(2461), TX(2470)}), f3954(6.0, s2_34649)}; call(G.pickOf3_3983, undefined, t64561, uint32_t(2)); }), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_3941, undefined, t64560, uint32_t(9)); });
}
(void)({ const Value t64562[] = {K2_34645, P15_34646, Value((a2_34647 + (w_34648 * 0.3))), Value((h4_34654 + 0.5)), Value((w_34648 * 0.4)), Value(0.62), ({ const Value t64563[] = {listed({TX(2471), TX(2472), TX(2473), TX(2474), TX(2475), TX(2476)}), Value(s2_34649)}; call(G.turnOf2_3980, undefined, t64563, uint32_t(2)); }), listed({Value(70.0), Value(50.0), Value(40.0)}), made(SHAPE(614), {Value(0.5), listed({Value(244.0), Value(226.0), Value(176.0)})})}; call(G.plate5_3934, undefined, t64562, uint32_t(9)); });
(void)({ const Value t64564[] = {K2_34645, P15_34646, Value((a2_34647 + (w_34648 / 2.0))), Value((w_34648 - 0.6)), Value((fl_34653 * h4_34654)), Value(2.6), tile2_34656, made(SHAPE(635), {Value(1.0), (less(f3954(8.0, s2_34649), Value(0.5), 0) ? TX(2477) : TX(574)), Value(0.7)})}; call(G.roof4_3937, undefined, t64564, uint32_t(8)); });
if (less(({ const Value t64565[] = {K2_34645}; call(G.eve3_3928, undefined, t64565, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t64566[] = {K2_34645, P15_34646, Value(a2_34647), Value(0.0), Value(w_34648), Value((fl_34653 * h4_34654)), listed({Value(255.0), Value(184.0), Value(100.0)}), Value(0.3)}; call(G.halo4_3933, undefined, t64566, uint32_t(8)); });
}
if (less(f3954(9.0, s2_34649), Value(0.6), 0)) {
(void)({ const Value t64567[] = {K2_34645, P15_34646, Value((a2_34647 + (w_34648 * 0.84))), Value(((fl_34653 * h4_34654) + 1.0)), Value(1.6), Value(9.0), Value(0.8), Value(s2_34649)}; call(G.steam_3977, undefined, t64567, uint32_t(8)); });
}
return undefined;
}
// masts 126250
Value f4021(Value K2_35230, double side8_35231, Value z_35232) { Globals& G = *now_; 
const Value t66302 = K2_35230; needObject(t66302); Value c2_35233 = get(t66302, NM(186), SITE(40692)); Value css12_35234 = get(t66302, NM(479), SITE(40693)); Value mixc18_35235 = get(t66302, NM(480), SITE(40694)); Value L5_35236 = get(t66302, NM(207), SITE(40695)); Value f3_35237 = get(t66302, NM(116), SITE(40696)); Value dz_35238 = get(t66302, NM(517), SITE(40697)); Value PX_35239 = get(t66302, NM(523), SITE(40698)); Value PY_35240 = get(t66302, NM(524), SITE(40699)); Value world_35241 = get(t66302, NM(515), SITE(40700)); Value smear_35242 = get(t66302, NM(618), SITE(40701)); double m3_35243 = (num(f3_35237) / num(add(z_35232, dz_35238))); Value n3_35244 = ({ const Value t66303[] = {K2_35230}; call(G.eve3_3928, undefined, t66303, uint32_t(1)); }); double soft9_35245 = ((num(smear_35242) * m3_35243) * 0.35); double q2_35246 = (1.0 / (1.0 + (soft9_35245 / 14.0))); Value F6_35247 = ({ const Value t66304[] = {K2_35230}; call(G.near6_3195, undefined, t66304, uint32_t(1)); }); Value z1_35248 = add(z_35232, Value((side8_35231 * num(get(G.MAST_1462, NM(270), SITE(40702)))))); double m1_35249 = (num(f3_35237) / num(add(z1_35248, dz_35238)));
for (Walk t66305(({ double t66306 = (num(get(K2_35230, NM(613), SITE(40703))) - 14.0); f796(world_35241, Value(t66306), add(get(K2_35230, NM(614), SITE(40704)), Value(14.0)), undefined); })); t66305.next();) { Value e_35250 = t66305.now();
{
if (!equal(get(e_35250, NM(271), SITE(40705)), Value(side8_35231))) {
continue;
}
Value H7_35251 = ({ const Value t66307 = world_35241; ({ const Value t66308[] = {get(e_35250, NM(103), SITE(40706))}; invoke(t66307, NM(42), SITE(40707), t66308, uint32_t(1)); }); }); Value x_35252 = ({ const Value t66309[] = {get(e_35250, NM(103), SITE(40708)), z_35232}; call(PX_35239, undefined, t66309, uint32_t(2)); }); Value x12_35253 = ({ const Value t66310[] = {get(e_35250, NM(103), SITE(40709)), z1_35248}; call(PX_35239, undefined, t66310, uint32_t(2)); }); Value y_35254 = ({ const Value t66311[] = {add(H7_35251, get(G.MAST_1462, NM(227), SITE(40710))), z_35232}; call(PY_35240, undefined, t66311, uint32_t(2)); }); Value y12_35255 = ({ const Value t66312[] = {add(H7_35251, get(G.MAST_1462, NM(227), SITE(40711))), z1_35248}; call(PY_35240, undefined, t66312, uint32_t(2)); }); Value col_35256 = (truthy(get(e_35250, NM(559), SITE(40712))) ? G.PALE2_1466 : G.SODIUM_1465);
(void)({ const double t66313 = q2_35246; set(c2_35233, NM(30), Value(t66313), SITE(40713)); t66313; });
(void)({ const Value t66314 = c2_35233; invoke(t66314, NM(119), SITE(40714), nullptr, uint32_t(0)); });
(void)({ const Value t66315 = c2_35233; ({ const Value t66316[] = {x_35252, ({ const Value t66317[] = {add(H7_35251, Value(((side8_35231 < 0.0) ? 1.0 : 0.5))), z_35232}; call(PY_35240, undefined, t66317, uint32_t(2)); })}; invoke(t66315, NM(326), SITE(40715), t66316, uint32_t(2)); }); });
(void)({ const Value t66318 = c2_35233; ({ const Value t66319[] = {x_35252, y_35254}; invoke(t66318, NM(276), SITE(40716), t66319, uint32_t(2)); }); });
(void)({ const Value t66320 = c2_35233; ({ const Value t66321[] = {x12_35253, y12_35255}; invoke(t66320, NM(276), SITE(40717), t66321, uint32_t(2)); }); });
(void)({ const Value t66328 = (less(n3_35244, Value(0.05), 1) ? ({ const Value t66322[] = {({ const Value t66323[] = {({ const Value t66324[] = {({ const Value t66325 = L5_35236; ({ const Value t66326[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; invoke(t66325, NM(193), SITE(40718), t66326, uint32_t(1)); }); }), get(L5_35236, NM(104), SITE(40719)), Value(0.14)}; call(mixc18_35235, undefined, t66324, uint32_t(3)); }), col_35256, Value((0.2 * num(n3_35244)))}; call(mixc18_35235, undefined, t66323, uint32_t(3)); })}; call(css12_35234, undefined, t66322, uint32_t(1)); }) : ({ const Value t66327[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(F6_35247, undefined, t66327, uint32_t(1)); })); set(c2_35233, NM(289), t66328, SITE(40720)); t66328; });
(void)({ const double t66329 = (Jmax(1.5, (0.14 * m3_35243)) + (soft9_35245 * 0.3)); set(c2_35233, NM(290), Value(t66329), SITE(40721)); t66329; });
(void)({ const Value t66330 = c2_35233; invoke(t66330, NM(291), SITE(40722), nullptr, uint32_t(0)); });
(void)({ const double t66331 = 1.0; set(c2_35233, NM(30), Value(t66331), SITE(40723)); t66331; });
(void)({ const Value t66338 = ({ const Value t66332[] = {({ const Value t66333[] = {({ const Value t66334 = L5_35236; ({ const Value t66335[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; invoke(t66334, NM(193), SITE(40724), t66335, uint32_t(1)); }); }), ({ const Value t66336[] = {col_35256, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(mixc18_35235, undefined, t66336, uint32_t(3)); }), n3_35244}; call(mixc18_35235, undefined, t66333, uint32_t(3)); }), ({ const Value t66337[] = {Value(q2_35246), Value((0.5 + (0.5 * q2_35246))), n3_35244}; call(G.mix3_265, undefined, t66337, uint32_t(3)); })}; call(css12_35234, undefined, t66332, uint32_t(2)); }); set(c2_35233, NM(27), t66338, SITE(40725)); t66338; });
(void)({ const Value t66339 = c2_35233; ({ const Value t66340[] = {Value(((num(x12_35253) - (0.55 * m1_35249)) - (soft9_35245 / 2.0))), Value((num(y12_35255) - (0.1 * m1_35249))), Value(((1.1 * m1_35249) + soft9_35245)), Value((0.2 * m1_35249))}; invoke(t66339, NM(46), SITE(40726), t66340, uint32_t(4)); }); });
if (less(n3_35244, Value(0.05), 1)) {
(void)({ const Value t66341[] = {K2_35230, x12_35253, y12_35255, Value((3.6 * m1_35249)), col_35256, Value(((0.5 * num(n3_35244)) * ((side8_35231 < 0.0) ? 1.0 : 0.7)))}; call(G.glow3_3199, undefined, t66341, uint32_t(6)); });
}
}
}
return undefined;
}
// ring7 126277
Value f4023(Value X_35278, Value Y_35279, double sx_35280, double sy_35281, double a3_35282, Value c2_35259, Value K2_35257, double R6_35274, Value col_35275, Value n3_35258) { Globals& G = *now_; 
(void)({ const Value t66399 = c2_35259; invoke(t66399, NM(35), SITE(40778), nullptr, uint32_t(0)); });
(void)({ const Value t66400 = c2_35259; ({ const Value t66401[] = {X_35278, Y_35279}; invoke(t66400, NM(187), SITE(40779), t66401, uint32_t(2)); }); });
(void)({ const Value t66402 = c2_35259; ({ const Value t66403[] = {Value(sx_35280), Value(sy_35281)}; invoke(t66402, NM(188), SITE(40780), t66403, uint32_t(2)); }); });
(void)({ const Value t66404[] = {K2_35257, Value(0.0), Value(0.0), Value(R6_35274), col_35275, Value((a3_35282 * num(n3_35258)))}; call(G.glow3_3199, undefined, t66404, uint32_t(6)); });
(void)({ const Value t66405 = c2_35259; invoke(t66405, NM(40), SITE(40781), nullptr, uint32_t(0)); });
return undefined;
}
// leaf4 129378
Value f4046(Value q2_35511) { 
return ({ const Value t66889 = ({ const Value t66886 = ({ const Value t66884 = q2_35511; !truthy(t66884) ? t66884 : Value(({ Value t66883 = element(q2_35511, 1.0); less(t66883, Value((num(element(q2_35511, 0.0)) * 1.12)), 1); })); }); !truthy(t66886) ? t66886 : Value(({ Value t66885 = element(q2_35511, 1.0); less(t66885, Value((num(element(q2_35511, 2.0)) * 1.3)), 1); })); }); !truthy(t66889) ? t66889 : Value(less(({ Value t66888 = ({ Value t66887 = element(q2_35511, 0.0); add(t66887, element(q2_35511, 1.0)); }); add(t66888, element(q2_35511, 2.0)); }), Value(330.0), 0)); });
}
// pt 129878
Value f4123(Value X_36077, Value o_36078, Value y_36079, Value C7_36074, Value sc_36065, Value out10_36067) { Globals& G = *now_; 
Value p_36080 = ({ const Value t67646 = C7_36074; ({ const Value t67647[] = {X_36077}; invoke(t67646, NM(75), SITE(41483), t67647, uint32_t(1)); }); });
if (!truthy(p_36080)) {
(void)({ const Value t67648 = C7_36074; ({ const Value t67649[] = {X_36077, (p_36080 = ({ const Value t67650 = sc_36065; ({ const Value t67651[] = {X_36077, out10_36067}; invoke(t67650, NM(178), SITE(41484), t67651, uint32_t(2)); }); }))}; invoke(t67648, NM(76), SITE(41485), t67649, uint32_t(2)); }); });
}
Value v_36081 = ({ const Value t67652[] = {p_36080, o_36078}; call(G.lay3_4171, undefined, t67652, uint32_t(2)); });
return listed({({ Value t67653 = get(p_36080, NM(7), SITE(41486)); add(t67653, element(v_36081, 0.0)); }), Value((num(y_36079) - num(get(out10_36067, NM(8), SITE(41487))))), ({ Value t67654 = get(p_36080, NM(522), SITE(41488)); add(t67654, element(v_36081, 1.0)); })});
}
// function 130100
Value w4148(const Call& c) { (void)c;   const Value o_36270 = c.fn->held_()[0];   
return get(o_36270, NM(699), SITE(41808));
}
// function 130178
Value w4169(const Call& c) { (void)c;   const Value A3_36323 = c.fn->held_()[0];  Value e_36334 = c[0]; 
return ({ const Value t68231 = get(get(e_36334, NM(1204), SITE(41990)), NM(514), SITE(41991)); !truthy(t68231) ? t68231 : Value(({ Value t68230 = get(get(get(e_36334, NM(1204), SITE(41992)), NM(514), SITE(41993)), NM(80), SITE(41994)); equal(t68230, ({ Value t68228; t68228 = ({ const Value t68229 = A3_36323; if (t68229.none()) goto L68227; get(t68229, NM(80), SITE(41995)); }); L68227: t68228; })); })); });
}
// function 132447
Value w4414(const Call& c) { (void)c;     Value u_38184 = c[0]; 
return Value((1.0 - num(u_38184)));
}
// sheetOf 132893
Value f4445(Value tone3_38492, Value key7_38493, double w_38494, Value set8_38495) { Globals& G = *now_; if (missing(w_38494)) w_38494 = 32.0; if (missing(set8_38495)) set8_38495 = null; 
(void)(key7_38493 = ({ Value t71597 = key7_38493; add(t71597, ({ const Value t71596 = set8_38495; truthy(t71596) ? t71596 : TX(2); })); }));
Value s2_38496 = ({ const Value t71598 = G.kept11_4389; ({ const Value t71599[] = {key7_38493}; invoke(t71598, NM(75), SITE(44103), t71599, uint32_t(1)); }); });
if (!truthy(s2_38496)) {
{
if (less(get(G.kept11_4389, NM(111), SITE(44104)), Value(3.0), 1)) {
(void)({ const Value t71600 = G.kept11_4389; ({ const Value t71601[] = {get(({ const Value t71603 = ({ const Value t71602 = G.kept11_4389; invoke(t71602, NM(112), SITE(44105), nullptr, uint32_t(0)); }); invoke(t71603, NM(113), SITE(44106), nullptr, uint32_t(0)); }), NM(114), SITE(44107))}; invoke(t71600, NM(115), SITE(44108), t71601, uint32_t(1)); }); });
}
(void)(s2_38496 = ({ const Value t71604 = global(NM(5), SITE(44109)); ({ const Value t71605[] = {TX(19)}; invoke(t71604, NM(41), SITE(44110), t71605, uint32_t(1)); }); }));
(void)({ Value t71607 = s2_38496; ({ const double t71606 = (G.FANS_4370 * w_38494); set(t71607, NM(29), Value(t71606), SITE(44111)); t71606; }); });
(void)({ Value t71609 = s2_38496; ({ const double t71608 = ((G.FRAMES_4371 * 2.0) * w_38494); set(t71609, NM(42), Value(t71608), SITE(44112)); t71608; }); });
(void)f4443(({ const Value t71610 = s2_38496; ({ const Value t71611[] = {TX(20)}; invoke(t71610, NM(43), SITE(44113), t71611, uint32_t(1)); }); }), w_38494, tone3_38492, set8_38495);
(void)({ const Value t71612 = G.kept11_4389; ({ const Value t71613[] = {key7_38493, s2_38496}; invoke(t71612, NM(76), SITE(44114), t71613, uint32_t(2)); }); });
}
}
return s2_38496;
}
// g 134877
double f4460(double n3_38595, Value h4_38584) { 
return (0.22 * (num(({ const Value t71919[] = {Value(10.0), Value(n3_38595)}; call(h4_38584, undefined, t71919, uint32_t(2)); })) - 0.5));
}
// function 137437
Value w4576(const Call& c) { (void)c;   const Value r4_39554 = c.fn->held_()[0];  const Value t73507 = listOf(c[0]); Value x_39562 = element(t73507, 0.0); Value y_39563 = element(t73507, 1.0); 
return Value((((less(x_39562, get(r4_39554, NM(321), SITE(45158)), 1) && less(x_39562, get(r4_39554, NM(322), SITE(45159)), 0)) && less(y_39563, Value((num(get(r4_39554, NM(368), SITE(45160))) - 0.1)), 1)) && less(y_39563, get(r4_39554, NM(369), SITE(45161)), 0)));
}
// function 137687
Value w4591(const Call& c) { (void)c;     Value s2_39654 = c[0]; 
return listed({get(s2_39654, NM(368), SITE(45420)), (truthy(get(s2_39654, NM(491), SITE(45424))) ? get(get(s2_39654, NM(491), SITE(45421)), NM(369), SITE(45422)) : get(s2_39654, NM(369), SITE(45423)))});
}
// function 137965
Value w4634(const Call& c) { (void)c;     Value y_39814 = c[0]; Value i_39815 = c[1]; Value l_39816 = c[2]; 
return Value((!truthy(i_39815) || ((num(y_39814) - num(element(l_39816, (num(i_39815) - 1.0)))) > 0.12)));
}
// function 138732
Value w4770(const Call& c) { (void)c;   const Value at19_40603 = c.fn->held_()[0]; const Value x_40598 = c.fn->held_()[1]; const Value q2_40597 = c.fn->held_()[2];  const Value t75108 = listOf(c[0]); Value b_40614 = element(t75108, 0.0); Value h4_40615 = element(t75108, 1.0); 
return ({ const Value t75109[] = {add(x_40598, get(q2_40597, NM(522), SITE(46672))), h4_40615, b_40614}; call(at19_40603, undefined, t75109, uint32_t(3)); });
}
// people6 139407
Value f4795(Value w_40790, Value week2_40791) { Globals& G = *now_; 
Value has10_40792 = ({ const Value t75537[] = {({ const Value t75539 = ({ const Value t75538 = week2_40791; truthy(t75538) ? t75538 : TX(2); }); ({ const Value t75540[] = {TX(67)}; invoke(t75539, NM(20), SITE(46986), t75540, uint32_t(1)); }); })}; construct(global(NM(306), SITE(46987)), t75537, uint32_t(1)); }); Value F6_40793 = get(w_40790, NM(1853), SITE(46988)); Value l_40794 = Value(array());
if (truthy(({ const Value t75541 = has10_40792; ({ const Value t75542[] = {TX(2650)}; invoke(t75541, NM(84), SITE(46989), t75542, uint32_t(1)); }); }))) {
(void)({ const Value t75543 = l_40794; ({ const Value t75544[] = {made(SHAPE(715), {Value((-4.5)), Value(2.3), G.kiosk_8158})}; invoke(t75543, NM(2), SITE(46990), t75544, uint32_t(1)); }); });
}
if (truthy(({ const Value t75545 = has10_40792; ({ const Value t75546[] = {TX(2651)}; invoke(t75545, NM(84), SITE(46991), t75546, uint32_t(1)); }); }))) {
(void)({ const Value t75547 = l_40794; ({ const Value t75548[] = {made(SHAPE(715), {Value((-0.4)), Value(11.2), G.small9_8159})}; invoke(t75547, NM(2), SITE(46992), t75548, uint32_t(1)); }); });
}
if (truthy(({ const Value t75549 = has10_40792; ({ const Value t75550[] = {TX(2652)}; invoke(t75549, NM(84), SITE(46993), t75550, uint32_t(1)); }); }))) {
{
double n3_40795 = std::ceil(({ double t75551 = ((num(F6_40793) - 1.5) - 1.0); (t75551 / G.G13_4390); }));
(void)({ const Value t75552 = l_40794; ({ const Value t75553[] = {made(SHAPE(716), {Value(({ double t75554 = (((n3_40795 * G.G13_4390) + 1.5) - 1.4); Jmin(t75554, num(add(F6_40793, Value(6.0)))); })), Value(0.75), G.carla_8157, Value(1.0)})}; invoke(t75552, NM(2), SITE(46994), t75553, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t75555 = has10_40792; ({ const Value t75556[] = {TX(2653)}; invoke(t75555, NM(84), SITE(46995), t75556, uint32_t(1)); }); }))) {
(void)({ const Value t75557 = l_40794; ({ const Value t75558[] = {made(SHAPE(716), {Value(3.1), Value(0.75), G.carla_8157, Value(1.0)})}; invoke(t75557, NM(2), SITE(46996), t75558, uint32_t(1)); }); });
}
return l_40794;
}
// arena 139860
Value f4834(Value sc_40964, Value L5_40965, Value out10_40966) { Globals& G = *now_; 
Value m3_40967 = get(get(sc_40964, NM(4), SITE(47300)), NM(457), SITE(47301)); Value S03_40968 = get(m3_40967, NM(103), SITE(47302)); double a2_40969 = (num(get(out10_40966, NM(103), SITE(47303))) - num(S03_40968)); Value b_40970 = add(Value(a2_40969), get(out10_40966, NM(85), SITE(47304))); Value cache2_40971 = construct(global(NM(653), SITE(47305)), nullptr, uint32_t(0));


Value E2_40980 = get(m3_40967, NM(101), SITE(47306)); Value F6_40981 = get(m3_40967, NM(1853), SITE(47307)); Value S44_40982 = ({ const Value t75951[] = {get(sc_40964, NM(4), SITE(47308))}; call(G.siteOf_4415, undefined, t75951, uint32_t(1)); }); bool home2_40983 = equal(S44_40982, get(G.SITES_4406, NM(690), SITE(47309)));
(void)({ const Value t75953 = out10_40966; Value t75952 = get(t75953, NM(197), SITE(47310)); if (!truthy(t75952)) { t75952 = Value(array()); set(t75953, NM(197), t75952, SITE(47311)); } t75952; });
{ double X_41119 = a2_40969;
for (; less(Value(X_41119), b_40970, 0); (void)(X_41119 = (X_41119 + 10.0))) {
{
if ((less(Value((X_41119 + 5.0)), E2_40980, 1) || ({ double t75955 = (X_41119 + 5.0); (t75955 < (-G.BACK4_4618)); }))) {
{
if (truthy(get(S44_40982, NM(491), SITE(47312)))) {
{
if ((({ double t75956 = X_41119; less(Value(t75956), add(E2_40980, Value(20.0)), 0); }) && ({ double t75957 = X_41119; (t75957 > ((-G.BACK4_4618) - 30.0)); }))) {
(void)({ double t75958 = X_41119; double t75959 = (X_41119 + 10.0); double t75960 = (G.EL2_4613 - 0.01); double t75961 = (G.ER2_4614 + 0.01); f4858(Value(t75958), Value(t75959), t75960, Value(t75961), Value((-0.01)), get(S44_40982, NM(168), SITE(47313)), 0.0, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
}
continue;
}
}
(void)({ double t75969 = X_41119; double t75970 = (X_41119 + 10.0); double t75971 = (G.EL2_4613 - 0.01); double t75972 = (G.ER2_4614 + 0.01); double t75973 = ((less(Value((X_41119 + 5.0)), E2_40980, 1) && ({ double t75962 = X_41119; less(Value(t75962), add(E2_40980, Value(40.0)), 0); })) ? (-0.01) : (-0.02)); f4858(Value(t75969), Value(t75970), t75971, Value(t75972), Value(t75973), f4856(((less(Value((X_41119 + 5.0)), E2_40980, 1) && ({ double t75968 = X_41119; less(Value(t75968), add(E2_40980, Value(40.0)), 0); })) ? listed({Value(176.0), Value(160.0), Value(124.0)}) : ({ const Value t75963 = sc_40964; ({ const Value t75964[] = {get(({ Value t75967 = get(get(sc_40964, NM(104), SITE(47314)), NM(619), SITE(47315)); element(t75967, element(({ const Value t75965 = get(sc_40964, NM(4), SITE(47316)); ({ const Value t75966[] = {add(S03_40968, Value(X_41119))}; invoke(t75965, NM(658), SITE(47317), t75966, uint32_t(1)); }); }), 0.0)); }), NM(611), SITE(47318))}; invoke(t75963, NM(219), SITE(47319), t75964, uint32_t(1)); }); })), sc_40964), 0.0, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
if ((({ double t75974 = (X_41119 + 5.0); less(Value(t75974), add(E2_40980, Value(30.0)), 1); }) || ({ double t75975 = (X_41119 + 5.0); (t75975 < (-G.BACK4_4618)); }))) {
continue;
}
}
}
if (home2_40983) {
for (Walk t75976(listed({Value((-1.0)), Value(1.0)})); t75976.next();) { Value s2_41120 = t75976.now();
{
double o_41121 = (less(s2_41120, Value(0.0), 0) ? (G.EL2_4613 - 0.15) : (G.ER2_4614 + 0.15)); double i_41122 = std::floor((X_41119 / 10.0)); Value p_41123 = ({ const Value t75977[] = {Value(77.0), Value(i_41122), add(s2_41120, Value(2.0))}; call(G.hash_268, undefined, t75977, uint32_t(3)); }); Value paint4_41124 = (((X_41119 < 140.0) || (std::fabs((X_41119 - num(F6_40981))) < 90.0)) ? Value(double(i32(i_41122) & i32(1.0))) : Value((Jmod(i_41122, 5.0) == 0.0))); Value c2_41125 = (truthy(paint4_41124) ? ({ Value t75978 = G.PANEL5_4636; element(t75978, double(i32((num(p_41123) * 5.0)) | i32(0.0))); }) : G.CONC3_4629);
(void)({ double t75979 = X_41119; double t75980 = (X_41119 + 10.0); f4857(Value(t75979), Value(t75980), o_41121, Value(o_41121), 0.0, Value(0.16), f4854(G.CONC3_4629, 0.55), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
(void)({ double t75981 = X_41119; double t75982 = (X_41119 + 10.0); f4857(Value(t75981), Value(t75982), o_41121, Value(o_41121), 0.16, Value(0.92), f4854(c2_41125, 0.92), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
(void)({ double t75983 = X_41119; double t75984 = (X_41119 + 10.0); double t75985 = (o_41121 + (num(s2_41120) * 0.32)); f4858(Value(t75983), Value(t75984), o_41121, Value(t75985), Value(0.92), f4856(f4854(G.CONC3_4629, 1.12), sc_40964), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
(void)({ double t75986 = X_41119; double t75987 = (X_41119 + 10.0); double t75988 = (o_41121 + (num(s2_41120) * 0.32)); double t75989 = (o_41121 + (num(s2_41120) * 0.32)); f4857(Value(t75986), Value(t75987), t75988, Value(t75989), 0.0, Value(0.92), f4854(G.CONC3_4629, 0.6), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
(void)({ double t75990 = X_41119; double t75991 = (X_41119 + 10.0); double t75992 = (o_41121 + (num(s2_41120) * 0.32)); double t75993 = (o_41121 + (num(s2_41120) * (G.OFF2_4627 + 9.0))); f4858(Value(t75990), Value(t75991), t75992, Value(t75993), Value(0.0), f4856(G.TAR_4632, sc_40964), 0.0, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
}
}
}
}
} }
Value seats3_40984 = Value(array());
(void)f4835(S44_40982, E2_40980, a2_40969, b_40970, L5_40965, F6_40981, home2_40983, m3_40967, sc_40964, S03_40968, seats3_40984, out10_40966, cache2_40971);

if (home2_40983) {
{ Box* n3_41128 = box(Value(std::ceil(((a2_40969 - 4.0) / G.G15_4621))));
for (bool t75994 = false;; t75994 = true) { if (t75994) { n3_41128 = box(n3_41128->v); (n3_41128->v = Value((num(n3_41128->v) + 1.0)));
 } if (!less(Value((({ Value t75995 = n3_41128->v; (num(t75995) * G.G15_4621); }) + 4.0)), b_40970, 0)) break;
for (Walk t75996(listed({Value((-1.0)), Value(1.0)})); t75996.next();) { Value s2_41129 = t75996.now();
{
double X_41130 = (({ Value t75997 = n3_41128->v; (num(t75997) * G.G15_4621); }) + 4.0);
if (((X_41130 < (-40.0)) || less(Value(X_41130), add(F6_40981, Value(70.0)), 1))) {
continue;
}
double o0_41131 = ({ double t75998 = (less(s2_41129, Value(0.0), 0) ? G.EL2_4613 : G.ER2_4614); (t75998 + (num(s2_41129) * G.OFF2_4627)); }); double kind3_41132 = f4860(num(n3_41128->v), s2_41129); double X1_41133 = (X_41130 + G.W5_4622);
if (!truthy(kind3_41132)) {
continue;
}
{ double r4_41137 = 0.0;
for (; ({ double t76000 = r4_41137; (t76000 < G.ROWS9_4623); }); (r4_41137 = (r4_41137 + 1.0))) {
{
double o_41138 = (o0_41131 + ({ double t76001 = (num(s2_41129) * r4_41137); (t76001 * G.DEEP3_4625); })); double y_41139 = ({ double t76003 = G.LOW9_4626; (t76003 + ({ double t76002 = r4_41137; (t76002 * G.RISE4_4624); })); });
(void)({ double t76005 = (truthy(r4_41137) ? (y_41139 - G.RISE4_4624) : 0.0); f4857(Value(X_41130), Value(X1_41133), o_41138, Value(o_41138), t76005, Value(y_41139), ({ Value t76004 = G.SEAT4_4631; f4854(t76004, (truthy(r4_41137) ? 0.78 : 0.62)); }), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
(void)({ double t76006 = (o_41138 + (num(s2_41129) * G.DEEP3_4625)); f4858(Value(X_41130), Value(X1_41133), o_41138, Value(t76006), Value(y_41139), f4856(f4854(G.SEAT4_4631, 1.06), sc_40964), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
(void)({ double t76007 = (o_41138 + (num(s2_41129) * G.DEEP3_4625)); f4857(Value(X_41130), Value(X_41130), o_41138, Value(t76007), 0.0, Value(y_41139), f4854(G.CONC3_4629, 0.7), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
}
} }
double oB_41134 = (o0_41131 + ({ double t76008 = (num(s2_41129) * G.ROWS9_4623); (t76008 * G.DEEP3_4625); })); double top3_41135 = ({ double t76010 = G.LOW9_4626; (t76010 + ({ double t76009 = (G.ROWS9_4623 - 1.0); (t76009 * G.RISE4_4624); })); });
(void)({ double t76011 = (oB_41134 + (num(s2_41129) * 0.12)); f4857(Value(X_41130), Value(X_41130), oB_41134, Value(t76011), 0.0, Value((top3_41135 + 1.1)), f4854(G.CONC3_4629, 0.6), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
(void)f4857(Value(X_41130), Value(X1_41133), oB_41134, Value(oB_41134), top3_41135, Value((top3_41135 + 1.1)), f4854(({ Value t76013 = G.PANEL5_4636; element(t76013, double(i32((num(({ const Value t76012[] = {Value(8.0), n3_41128->v, add(s2_41129, Value(2.0))}; call(G.hash_268, undefined, t76012, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.62), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968);
(void)({ double t76014 = (o0_41131 - (num(s2_41129) * 0.1)); double t76015 = (o0_41131 - (num(s2_41129) * 0.1)); double t76016 = (G.LOW9_4626 + 0.5); double t76017 = (G.LOW9_4626 + 0.56); f4857(Value(X_41130), Value(X1_41133), t76014, Value(t76015), t76016, Value(t76017), G.STEEL8_4630, MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
{ double q2_41140 = 0.0;
for (; (q2_41140 <= 5.0); (q2_41140 = (q2_41140 + 1.0))) {
(void)({ double t76021 = (X_41130 + (({ double t76019 = q2_41140; (t76019 * G.W5_4622); }) / 5.0)); double t76022 = ((X_41130 + (({ double t76020 = q2_41140; (t76020 * G.W5_4622); }) / 5.0)) + 0.07); double t76023 = (o0_41131 - (num(s2_41129) * 0.1)); double t76024 = (o0_41131 - (num(s2_41129) * 0.1)); double t76025 = (G.LOW9_4626 + 0.5); f4857(Value(t76021), Value(t76022), t76023, Value(t76024), 0.0, Value(t76025), G.STEEL8_4630, MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
} }
if ((kind3_41132 == 2.0)) {
{
double y_41141 = (top3_41135 + 3.3);
for (Walk t76026(listed({Value(0.0), Value(0.5), Value(1.0)})); t76026.next();) { Value q2_41143 = t76026.now();
(void)({ double t76027 = (X_41130 + (num(q2_41143) * (G.W5_4622 - 0.3))); double t76028 = ((X_41130 + (num(q2_41143) * (G.W5_4622 - 0.3))) + 0.3); double t76029 = (oB_41134 - (num(s2_41129) * 0.3)); f4859(t76027, Value(t76028), t76029, Value(oB_41134), top3_41135, y_41141, f4854(G.STEEL8_4630, 0.8), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
}
double e_41142 = (o0_41131 + (num(s2_41129) * 0.4));
(void)({ double t76030 = (oB_41134 + (num(s2_41129) * 0.4)); f4858(Value((X_41130 - 0.4)), Value((X1_41133 + 0.4)), e_41142, Value(t76030), Value(y_41141), f4854(G.STEEL8_4630, 0.55), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
(void)({ const Value t76031 = L5_40965; ({ const Value t76032[] = {f4853(Value((X_41130 - 0.4)), Value(e_41142), Value(y_41141), out10_40966, cache2_40971, sc_40964, S03_40968), f4853(Value((X_41130 - 0.4)), Value((oB_41134 + (num(s2_41129) * 0.4))), Value(y_41141), out10_40966, cache2_40971, sc_40964, S03_40968), f4853(Value((X_41130 - 0.4)), Value((oB_41134 + (num(s2_41129) * 0.4))), Value((y_41141 + 0.3)), out10_40966, cache2_40971, sc_40964, S03_40968), f4853(Value((X_41130 - 0.4)), Value(e_41142), Value((y_41141 + 0.55)), out10_40966, cache2_40971, sc_40964, S03_40968), G.WHITE30_4635}; invoke(t76031, NM(767), SITE(47320), t76032, uint32_t(5)); }); });
(void)f4857(Value((X_41130 - 0.4)), Value((X1_41133 + 0.4)), e_41142, Value(e_41142), y_41141, Value((y_41141 + 0.55)), f4854(({ Value t76034 = G.PANEL5_4636; element(t76034, double(i32((num(({ const Value t76033[] = {Value(8.0), n3_41128->v, add(s2_41129, Value(2.0))}; call(G.hash_268, undefined, t76033, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.9), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968);
}
}
double full_41136 = (0.93 - (0.5 * Jpow(num(({ const Value t76035[] = {Value((std::fabs((X_41130 - (num(F6_40981) * 0.15))) / Jmax(250.0, num(F6_40981))))}; call(G.clamp4_264, undefined, t76035, uint32_t(1)); })), 1.5)));
{ Box* r4_41144 = box(Value(0.0));
for (bool t76036 = false;; t76036 = true) { if (t76036) { r4_41144 = box(r4_41144->v); (r4_41144->v = Value((num(r4_41144->v) + 1.0)));
 } if (!({ Value t76037 = r4_41144->v; less(t76037, Value(G.ROWS9_4623), 0); })) break;
{ Box* i_41145 = box(Value(0.0));
for (bool t76038 = false;; t76038 = true) { if (t76038) { i_41145 = box(i_41145->v); (i_41145->v = Value((num(i_41145->v) + 1.0)));
 } if (!less(i_41145->v, Value(40.0), 0)) break;
{

if (less(f4861(1.0, n3_41128, s2_41129, r4_41144, i_41145), Value((full_41136 * 0.86)), 1)) {
continue;
}
Value q2_41147 = ({ double t76044 = ((X_41130 + 0.5) + (({ Value t76040 = ({ Value t76039 = add(i_41145->v, Value(0.25)); add(t76039, Value((0.5 * num(f4861(2.0, n3_41128, s2_41129, r4_41144, i_41145))))); }); (num(t76040) * (G.W5_4622 - 1.0)); }) / 40.0)); double t76045 = (o0_41131 + (num(s2_41129) * (({ Value t76041 = r4_41144->v; (num(t76041) * G.DEEP3_4625); }) + 0.42))); f4853(Value(t76044), Value(t76045), Value(({ double t76043 = G.LOW9_4626; (t76043 + ({ Value t76042 = r4_41144->v; (num(t76042) * G.RISE4_4624); })); })), out10_40966, cache2_40971, sc_40964, S03_40968); });
(void)({ const Value t76046 = seats3_40984; ({ const Value t76047[] = {listed({q2_41147, Value(double(i32(({ Value t76048 = f4861(3.0, n3_41128, s2_41129, r4_41144, i_41145); (num(t76048) * G.FANS_4370); })) | i32(0.0))), f4861(4.0, n3_41128, s2_41129, r4_41144, i_41145), f4861(5.0, n3_41128, s2_41129, r4_41144, i_41145)})}; invoke(t76046, NM(2), SITE(47321), t76047, uint32_t(1)); }); });
}
} }
} }
}
}
} }
}
if (home2_40983) {
{ double n3_41149 = std::ceil(((a2_40969 - 1.5) / G.G15_4621));
for (; less(Value((({ double t76050 = n3_41149; (t76050 * G.G15_4621); }) + 1.5)), b_40970, 0); (n3_41149 = (n3_41149 + 1.0))) {
{
double X_41150 = (({ double t76051 = n3_41149; (t76051 * G.G15_4621); }) + 1.5);
if (((X_41150 < (-40.0)) || less(Value(X_41150), E2_40980, 1))) {
continue;
}
for (Walk t76052(listed({Value((-1.0)), Value(1.0)})); t76052.next();) { Value s2_41151 = t76052.now();
{
double o_41152 = ({ double t76053 = (less(s2_41151, Value(0.0), 0) ? G.EL2_4613 : G.ER2_4614); (t76053 + (num(s2_41151) * 1.5)); });
(void)f4859((X_41150 - 0.11), Value((X_41150 + 0.11)), (o_41152 - 0.11), Value((o_41152 + 0.11)), 0.0, 10.4, G.STEEL8_4630, MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968);
(void)({ double t76054 = (o_41152 - (num(s2_41151) * 0.55)); double t76055 = (o_41152 - (num(s2_41151) * 0.2)); f4859((X_41150 - 0.9), Value((X_41150 + 0.9)), t76054, Value(t76055), 10.2, 10.75, listed({Value(188.0), Value(192.0), Value(192.0)}), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
(void)({ const Value t76056 = get(out10_40966, NM(197), SITE(47322)); ({ const Value t76057[] = {made(SHAPE(675), {f4853(Value(X_41150), Value((o_41152 - (num(s2_41151) * 0.6))), Value(10.4), out10_40966, cache2_40971, sc_40964, S03_40968), Value(4.6), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.85), add(Value((n3_41149 * 2.0)), s2_41151), f4853(Value(X_41150), Value((o_41152 - (num(s2_41151) * 4.4))), Value(0.05), out10_40966, cache2_40971, sc_40964, S03_40968)})}; invoke(t76056, NM(2), SITE(47323), t76057, uint32_t(1)); }); });
}
}
}
} }
}
if (truthy(({ const bool t76058 = f4855(Value(G.TREE2_4620), a2_40969, b_40970); !t76058 ? Value(t76058) : get(S44_40982, NM(1520), SITE(47324)); }))) {
{
{
Value K2_41155 = ({ const Value t76059[] = {Value(0.0), Value((-1.0)), S44_40982}; construct(G.Kit_4400, t76059, uint32_t(3)); });
(void)({ const double t76060 = 1.0; set(K2_41155, NM(1850), Value(t76060), SITE(47325)); t76060; });
(void)({ const Value t76061 = K2_41155; ({ const Value t76062[] = {Value((G.TREE2_4620 - 0.5)), Value((-5.0)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value((-0.75))}; invoke(t76061, NM(1905), SITE(47326), t76062, uint32_t(4)); }); });
for (Walk t76063(get(K2_41155, NM(116), SITE(47327))); t76063.next();) { Value f3_41156 = t76063.now();
(void)({ const Value t76064 = L5_40965; ({ Arr* t76065 = array(3); spread(t76065, ({ const Value t76066 = get(f3_41156, NM(124), SITE(47328)); ({ const Value t76067[] = {Value(function(w4862, "", 1, {out10_40966, cache2_40971, sc_40964, S03_40968}, 2))}; invoke(t76066, NM(16), SITE(47329), t76067, uint32_t(1)); }); })); t76065->push(get(f3_41156, NM(186), SITE(47330))); t76065->push(get(f3_41156, NM(152), SITE(47331))); const Value t76065r = invoke(t76064, NM(767), SITE(47332), t76065->a, uint32_t(t76065->n)); keep(t76065); t76065r; }); });
}
}
double o_41153 = G.MID3_4619; Value bam_41154 = listed({Value(176.0), Value(148.0), Value(92.0)});
for (Walk t76068(listed({listed({Value((-0.36)), Value(0.05)}), listed({Value(0.34), Value((-0.03))})})); t76068.next();) { const Value t76069 = listOf(t76068.now()); Value e_41158 = element(t76069, 0.0); Value l_41159 = element(t76069, 1.0);
(void)({ const Value t76070 = L5_40965; ({ const Value t76071[] = {({ double t76072 = (G.TREE2_4620 - 0.05); f4853(Value(t76072), Value((num(add(Value(o_41153), e_41158)) - 0.03)), Value(0.0), out10_40966, cache2_40971, sc_40964, S03_40968); }), ({ double t76073 = (G.TREE2_4620 - 0.05); f4853(Value(t76073), add(add(Value(o_41153), e_41158), Value(0.03)), Value(0.0), out10_40966, cache2_40971, sc_40964, S03_40968); }), ({ double t76074 = (G.TREE2_4620 - 0.05); f4853(Value(t76074), add(add(add(Value(o_41153), e_41158), Value(0.03)), l_41159), Value(3.0), out10_40966, cache2_40971, sc_40964, S03_40968); }), ({ double t76075 = (G.TREE2_4620 - 0.05); f4853(Value(t76075), add(Value((num(add(Value(o_41153), e_41158)) - 0.03)), l_41159), Value(3.0), out10_40966, cache2_40971, sc_40964, S03_40968); }), bam_41154, Value(3.0)}; invoke(t76070, NM(767), SITE(47333), t76071, uint32_t(6)); }); });
}
(void)({ double t76076 = (G.TREE2_4620 - 0.08); double t76077 = (G.TREE2_4620 + 0.02); f4859(t76076, Value(t76077), (o_41153 - 0.3), Value((o_41153 + 0.3)), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
(void)({ double t76078 = (G.TREE2_4620 - 0.085); double t76079 = (G.TREE2_4620 - 0.085); f4857(Value(t76078), Value(t76079), (o_41153 - 0.24), Value((o_41153 + 0.24)), 0.8, Value(1.12), listed({Value(58.0), Value(88.0), Value(100.0)}), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
{ double i_41160 = 0.0;
for (; (i_41160 < 7.0); (i_41160 = (i_41160 + 1.0))) {
for (Walk t76081(listed({Value((-0.145)), Value(0.145)})); t76081.next();) { Value e_41161 = t76081.now();
{
(void)({ double t76083 = (G.TREE2_4620 - 0.1); Value t76084 = add(Value(o_41153), e_41161); Value t76085 = ({ const Value t76082[] = {Value(i_41160)}; call(G.ROW6_4615, undefined, t76082, uint32_t(1)); }); double t76086 = ((i_41160 < 2.0) ? 0.1 : 0.125); f4846(t76083, t76084, t76085, t76086, listed({Value(176.0), Value(172.0), Value(160.0)}), L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
(void)({ double t76088 = (G.TREE2_4620 - 0.115); Value t76089 = add(Value(o_41153), e_41161); Value t76090 = ({ const Value t76087[] = {Value(i_41160)}; call(G.ROW6_4615, undefined, t76087, uint32_t(1)); }); double t76091 = ((i_41160 < 2.0) ? 0.08 : 0.1); f4846(t76088, t76089, t76090, t76091, ((i_41160 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_41160 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_41160 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
}
}
} }
for (Walk t76092(listed({Value((-1.0)), Value(1.0)})); t76092.next();) { Value e_41162 = t76092.now();
{ double i_41163 = 0.0;
for (; (i_41163 < 3.0); (i_41163 = (i_41163 + 1.0))) {
(void)({ double t76096 = ({ double t76094 = (G.TREE2_4620 - 0.3); (t76094 + (i_41163 * 0.3)); }); double t76097 = ({ double t76095 = (G.TREE2_4620 - 0.02); (t76095 + (i_41163 * 0.3)); }); double t76098 = ((o_41153 + (num(e_41162) * 0.36)) - 0.12); double t76099 = ((o_41153 + (num(e_41162) * 0.36)) + 0.12); f4859(t76096, Value(t76097), t76098, Value(t76099), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
} }
}
}
} else {
if (f4855(Value(G.TREE2_4620), a2_40969, b_40970)) {
{
double o_41164 = G.MID3_4619;
(void)({ double t76100 = (G.TREE2_4620 - 0.06); double t76101 = (G.TREE2_4620 + 0.06); f4859(t76100, Value(t76101), (o_41164 - 0.06), Value((o_41164 + 0.06)), 0.0, 0.8, G.STEEL8_4630, MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
(void)({ double t76102 = (G.TREE2_4620 - 0.35); double t76103 = (G.TREE2_4620 + 0.35); f4859(t76102, Value(t76103), (o_41164 - 0.3), Value((o_41164 + 0.3)), 0.0, 0.12, f4854(G.CONC3_4629, 0.8), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
(void)({ double t76104 = (G.TREE2_4620 - 0.1); double t76105 = (G.TREE2_4620 + 0.1); f4859(t76104, Value(t76105), (o_41164 - 0.29), Value((o_41164 + 0.29)), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
{ double i_41165 = 0.0;
for (; (i_41165 < 7.0); (i_41165 = (i_41165 + 1.0))) {
for (Walk t76107(listed({Value((-0.145)), Value(0.145)})); t76107.next();) { Value e_41166 = t76107.now();
(void)({ double t76109 = (G.TREE2_4620 - 0.115); Value t76110 = add(Value(o_41164), e_41166); Value t76111 = ({ const Value t76108[] = {Value(i_41165)}; call(G.ROW6_4615, undefined, t76108, uint32_t(1)); }); double t76112 = ((i_41165 < 2.0) ? 0.085 : 0.105); f4846(t76109, t76110, t76111, t76112, ((i_41165 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_41165 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_41165 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
}
} }
}
}
}
if (f4855(Value(0.0), a2_40969, b_40970)) {
for (Walk t76113(G.BOXES3_4612); t76113.next();) { Value o_41167 = t76113.now();
{
double m4_41168 = (G.FIRST3_4557 / 2.0);
(void)({ double t76114 = (num(o_41167) - 0.13); Value t76115 = add(o_41167, Value(0.13)); f4859((m4_41168 - 0.21), Value((m4_41168 + 0.21)), t76114, t76115, 0.0, 0.022, listed({Value(108.0), Value(114.0), Value(118.0)}), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
(void)({ double t76116 = (num(o_41167) - 0.07); Value t76117 = add(o_41167, Value(0.07)); f4859((m4_41168 - 0.16), Value((m4_41168 + 0.16)), t76116, t76117, 0.022, 0.05, listed({Value(70.0), Value(75.0), Value(80.0)}), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
}
}
}
if (f4855(Value(0.0), a2_40969, b_40970)) {
for (Walk t76118(listed({Value(0.0), Value(G.FIRST3_4557)})); t76118.next();) { Value X_41169 = t76118.now();
for (Walk t76119(G.BOXES3_4612); t76119.next();) { Value o_41170 = t76119.now();
{
(void)({ double t76120 = (num(X_41169) - 0.035); Value t76121 = add(X_41169, Value(0.035)); double t76122 = (num(o_41170) - 0.05); Value t76123 = add(o_41170, Value(0.05)); f4859(t76120, t76121, t76122, t76123, 0.05, 0.15, listed({Value(44.0), Value(48.0), Value(52.0)}), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
(void)({ double t76124 = (num(X_41169) - 0.036); double t76125 = (num(X_41169) - 0.036); double t76126 = (num(o_41170) - 0.05); Value t76127 = add(o_41170, Value(0.05)); f4857(Value(t76124), Value(t76125), t76126, t76127, 0.15, Value(0.17), listed({Value(196.0), Value(64.0), Value(48.0)}), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
}
}
}
}
if (truthy(({ const bool t76128 = f4855(F6_40981, a2_40969, b_40970); !t76128 ? Value(t76128) : get(S44_40982, NM(491), SITE(47334)); }))) {
{
double n3_41171 = 22.0; double w_41172 = (({ double t76129 = G.ER2_4614; (t76129 - G.EL2_4613); }) / n3_41171);
{ double i_41173 = 0.0;
for (; (i_41173 < n3_41171); (i_41173 = (i_41173 + 1.0))) {
for (Walk t76131(listed({Value(0.0), Value(1.0)})); t76131.next();) { Value j_41174 = t76131.now();
(void)({ double t76136 = (num(F6_40981) - 0.06); double t76137 = (num(F6_40981) - 0.06); double t76138 = ({ double t76132 = G.EL2_4613; (t76132 + (i_41173 * w_41172)); }); double t76139 = ({ double t76133 = G.EL2_4613; (t76133 + ((i_41173 + 1.0) * w_41172)); }); double t76140 = ({ double t76134 = (num(get(S44_40982, NM(491), SITE(47335))) - 0.32); (t76134 + (num(j_41174) * 0.14)); }); double t76141 = ({ double t76135 = (num(get(S44_40982, NM(491), SITE(47336))) - 0.18); (t76135 + (num(j_41174) * 0.14)); }); f4857(Value(t76136), Value(t76137), t76138, Value(t76139), t76140, Value(t76141), (truthy(double(i32(num(add(Value(i_41173), j_41174))) & i32(1.0))) ? G.WHITE30_4635 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
}
} }
}
} else {
if (truthy(({ const bool t76142 = f4855(F6_40981, a2_40969, b_40970); !t76142 ? Value(t76142) : get(S44_40982, NM(1520), SITE(47337)); }))) {
(void)f4848(L5_40965, F6_40981, out10_40966, cache2_40971, sc_40964, S03_40968);
} else {
if (f4855(F6_40981, a2_40969, b_40970)) {
{
for (Walk t76143(listed({Value((G.EL2_4613 - 0.9)), Value((G.ER2_4614 + 0.9))})); t76143.next();) { Value o_41177 = t76143.now();
(void)({ double t76144 = (num(F6_40981) - 0.3); Value t76145 = add(F6_40981, Value(0.3)); double t76146 = (num(o_41177) - 0.3); Value t76147 = add(o_41177, Value(0.3)); f4859(t76144, t76145, t76146, t76147, 0.0, 7.5, f4854(G.STEEL8_4630, 0.9), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
}
double n3_41175 = 24.0; double w_41176 = ((({ double t76148 = G.ER2_4614; (t76148 - G.EL2_4613); }) + 2.4) / n3_41175);
{ double i_41178 = 0.0;
for (; (i_41178 < n3_41175); (i_41178 = (i_41178 + 1.0))) {
{ double j_41179 = 0.0;
for (; (j_41179 < 3.0); (j_41179 = (j_41179 + 1.0))) {
(void)({ double t76154 = (num(F6_40981) - 0.31); double t76155 = (num(F6_40981) - 0.31); double t76156 = ({ double t76151 = (G.EL2_4613 - 1.2); (t76151 + (i_41178 * w_41176)); }); double t76157 = ({ double t76152 = (G.EL2_4613 - 1.2); (t76152 + ((i_41178 + 1.0) * w_41176)); }); double t76158 = (5.9 + (j_41179 * w_41176)); double t76159 = (5.9 + ((j_41179 + 1.0) * w_41176)); f4857(Value(t76154), Value(t76155), t76156, Value(t76157), t76158, Value(t76159), (truthy(double(i32(({ double t76153 = i_41178; (t76153 + j_41179); })) & i32(1.0))) ? G.WHITE30_4635 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
} }
} }
(void)({ double t76160 = (num(F6_40981) - 0.31); Value t76161 = add(F6_40981, Value(0.31)); double t76162 = (G.EL2_4613 - 1.2); double t76163 = (G.ER2_4614 + 1.2); f4858(Value(t76160), t76161, t76162, Value(t76163), Value(5.9), G.DARK11_4633, MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
{ double i_41180 = 0.0;
for (; (i_41180 < 4.0); (i_41180 = (i_41180 + 1.0))) {
(void)({ const Value t76165 = get(out10_40966, NM(197), SITE(47338)); ({ const Value t76166[] = {made(SHAPE(675), {({ double t76168 = (num(F6_40981) - 0.5); f4853(Value(t76168), Value(({ double t76167 = (G.EL2_4613 + 1.3); (t76167 + (i_41180 * 2.6)); })), Value(5.8), out10_40966, cache2_40971, sc_40964, S03_40968); }), Value(2.4), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.7), Value(3.0), ({ double t76170 = (num(F6_40981) - 1.0); f4853(Value(t76170), Value(({ double t76169 = (G.EL2_4613 + 1.3); (t76169 + (i_41180 * 2.6)); })), Value(0.05), out10_40966, cache2_40971, sc_40964, S03_40968); })})}; invoke(t76165, NM(2), SITE(47339), t76166, uint32_t(1)); }); });
} }
}
}
}
}
if (truthy(lengthOf(seats3_40984, SITE(47340)))) {
{
Value B14_41181 = ({ const Value t76171[] = {Value(((num(lengthOf(seats3_40984, SITE(47341))) * 6.0) * 24.0))}; construct(global(NM(1906), SITE(47342)), t76171, uint32_t(1)); }); Value f3_41182 = ({ const Value t76172[] = {B14_41181}; construct(global(NM(205), SITE(47343)), t76172, uint32_t(1)); }); Value u_41183 = ({ const Value t76173[] = {B14_41181}; construct(global(NM(77), SITE(47344)), t76173, uint32_t(1)); });
double n3_41184 = 0.0;
for (Walk t76174(seats3_40984); t76174.next();) { const Value t76175 = listOf(t76174.now()); Value q2_41185 = element(t76175, 0.0); Value kind3_41186 = element(t76175, 1.0); Value die2_41187 = element(t76175, 2.0); Value h4_41188 = element(t76175, 3.0);
for (Walk t76176(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76176.next();) { const Value t76177 = listOf(t76176.now()); Value x_41189 = element(t76177, 0.0); Value y_41190 = element(t76177, 1.0);
{
double i_41191 = (n3_41184 * 6.0); double j_41192 = ((n3_41184 * 24.0) + 20.0);
(void)({ const Value t76178 = element(q2_41185, 0.0); put(f3_41182, Value(i_41191), t76178); t76178; });
(void)({ const Value t76179 = element(q2_41185, 1.0); put(f3_41182, Value((i_41191 + 1.0)), t76179); t76179; });
(void)({ const Value t76180 = element(q2_41185, 2.0); put(f3_41182, Value((i_41191 + 2.0)), t76180); t76180; });
(void)({ const Value t76181 = x_41189; put(f3_41182, Value((i_41191 + 3.0)), t76181); t76181; });
(void)({ const Value t76182 = y_41190; put(f3_41182, Value((i_41191 + 4.0)), t76182); t76182; });
(void)({ const Value t76183 = kind3_41186; put(u_41183, Value(j_41192), t76183); t76183; });
(void)({ const double t76184 = (num(die2_41187) * 255.0); put(u_41183, Value((j_41192 + 1.0)), Value(t76184)); t76184; });
(void)({ const double t76185 = (num(h4_41188) * 255.0); put(u_41183, Value((j_41192 + 2.0)), Value(t76185)); t76185; });
(void)({ const double t76186 = 255.0; put(u_41183, Value((j_41192 + 3.0)), Value(t76186)); t76186; });
(n3_41184 = (n3_41184 + 1.0));
}
}
}
(void)({ const Value t76190 = ({ const Value t76187 = get(sc_40964, NM(537), SITE(47345)); ({ const Value t76188[] = {TX(27), ({ const Value t76189[] = {B14_41181}; construct(global(NM(77), SITE(47346)), t76189, uint32_t(1)); })}; invoke(t76187, NM(1890), SITE(47347), t76188, uint32_t(2)); }); }); set(out10_40966, NM(54), t76190, SITE(47348)); t76190; });
}
}
return undefined;
}
Value w4834(const Call& c) { (void)c;  return Value(f4834(c[0], c[1], c[2])); }
// function 141007
Value w4983(const Call& c) { Globals& G = *now_; (void)c;   const double sun_42025 = num(c.fn->held_()[0]); const Value seed2_42007 = c.fn->held_()[1]; Box* e_42022 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* i_42023 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value v_42028 = c[0]; 
return Value(({ double t77699 = (num(v_42028) * sun_42025); (t77699 * (0.94 + (0.12 * num(({ const Value t77698[] = {seed2_42007, add(Value(30.0), e_42022->v), i_42023->v}; call(G.hash_268, undefined, t77698, uint32_t(3)); }))))); }));
}
// function 144151
Value w5010(const Call& c) { (void)c;   const Value base11_42153 = c.fn->held_()[0];  Value __42181 = c[0]; Value i_42182 = c[1]; 
return add(base11_42153, i_42182);
}
// tile2 144525
Value f5090(double q2_42615, double r4_42616, Value f3_42617, Value lit8_42618, Value n3_42619, Value far8_42620, double xA_42580, double tw_42566, double sideY_42565, double th2_42567, Value c2_42569, Value E2_42547, Value body3_42548, Value cut3_42572, double kE_42568, double kA_42579, Box* more8_42551, Value ink2_42555, Value dusk5_42553, Value side8_42546, Value note2_42574, Value wheels2_42576, Value wheelsF_42577, Value pipes_42578) { Globals& G = *now_; 
double x_42621 = (truthy(far8_42620) ? xA_42580 : (q2_42615 * tw_42566)); double y_42622 = (truthy(far8_42620) ? 0.0 : (sideY_42565 + (r4_42616 * th2_42567)));
(void)({ const Value t79219 = c2_42569; invoke(t79219, NM(35), SITE(49207), nullptr, uint32_t(0)); });
(void)({ const Value t79220 = c2_42569; ({ const Value t79221[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t79220, NM(118), SITE(49208), t79221, uint32_t(6)); }); });
(void)({ const Value t79222 = c2_42569; invoke(t79222, NM(119), SITE(49209), nullptr, uint32_t(0)); });
(void)({ const Value t79223 = c2_42569; ({ const Value t79224[] = {Value(x_42621), Value(y_42622), Value(tw_42566), Value((truthy(far8_42620) ? sideY_42565 : th2_42567))}; invoke(t79223, NM(120), SITE(49210), t79224, uint32_t(4)); }); });
(void)({ const Value t79225 = c2_42569; invoke(t79225, NM(121), SITE(49211), nullptr, uint32_t(0)); });
if ((!truthy(get(E2_42547, NM(212), SITE(49212))) && !truthy(get(E2_42547, NM(1952), SITE(49213))))) {
{
(void)({ const Value t79229 = ({ const Value t79226[] = {({ const Value t79227 = body3_42548; ({ const Value t79228[] = {Value(function(w5091, "", 1, {}, 2))}; invoke(t79227, NM(16), SITE(49214), t79228, uint32_t(1)); }); })}; call(G.css5_4763, undefined, t79226, uint32_t(1)); }); set(c2_42569, NM(27), t79229, SITE(49215)); t79229; });
if (!truthy(cut3_42572)) {
(void)({ const Value t79230 = c2_42569; ({ const Value t79231[] = {Value(x_42621), Value(y_42622), Value(tw_42566), Value(th2_42567)}; invoke(t79230, NM(46), SITE(49216), t79231, uint32_t(4)); }); });
} else {
{
(void)({ const Value t79232 = c2_42569; invoke(t79232, NM(119), SITE(49217), nullptr, uint32_t(0)); });
Value s2_42627 = get(E2_42547, NM(141), SITE(49218)); Value l_42628 = ({ Arr* t79233 = array(2); t79233->push(listed({add(element(element(s2_42627, 0.0), 0.0), Value(3.0)), Value((num(element(element(s2_42627, 0.0), 1.0)) - 3.0))})); spread(t79233, ({ const Value t79234 = s2_42627; ({ const Value t79235[] = {Value(function(w5094, "", 2, {s2_42627}, 2))}; invoke(t79234, NM(16), SITE(49219), t79235, uint32_t(1)); }); })); Value{t79233}; });
(void)({ const Value t79236 = l_42628; ({ const Value t79237[] = {Value(function(w5095, "", 2, {c2_42569, Value(x_42621), Value(tw_42566), Value(kE_42568), Value(y_42622), Value(th2_42567)}, 2))}; invoke(t79236, NM(21), SITE(49220), t79237, uint32_t(1)); }); });
for (Walk t79238(({ const Value t79241 = ({ const Value t79240 = l_42628; invoke(t79240, NM(74), SITE(49221), nullptr, uint32_t(0)); }); invoke(t79241, NM(59), SITE(49222), nullptr, uint32_t(0)); })); t79238.next();) { const Value t79239 = listOf(t79238.now()); Value a2_42637 = element(t79239, 0.0); Value b_42638 = element(t79239, 1.0);
(void)({ const Value t79242 = c2_42569; ({ const Value t79243[] = {Value(f5092(Value((-num(a2_42637))), x_42621, tw_42566, kE_42568)), Value(f5093(b_42638, y_42622, th2_42567, kE_42568))}; invoke(t79242, NM(276), SITE(49223), t79243, uint32_t(2)); }); });
}
(void)({ const Value t79244 = c2_42569; invoke(t79244, NM(277), SITE(49224), nullptr, uint32_t(0)); });
(void)({ const Value t79245 = c2_42569; invoke(t79245, NM(204), SITE(49225), nullptr, uint32_t(0)); });
(void)({ const Value t79246 = c2_42569; invoke(t79246, NM(119), SITE(49226), nullptr, uint32_t(0)); });
(void)({ const Value t79247 = c2_42569; ({ const Value t79248[] = {Value(x_42621), Value(y_42622), Value(tw_42566), Value(th2_42567)}; invoke(t79247, NM(120), SITE(49227), t79248, uint32_t(4)); }); });
}
}
}
}
if (truthy(far8_42620)) {
(void)({ const Value t79249 = c2_42569; ({ const Value t79250[] = {Value(kA_42579), Value(0.0), Value(0.0), Value((-kA_42579)), Value((x_42621 + (tw_42566 / 2.0))), Value((sideY_42565 - 2.0))}; invoke(t79249, NM(118), SITE(49228), t79250, uint32_t(6)); }); });
} else {
(void)({ const Value t79251 = c2_42569; ({ const Value t79252[] = {Value(kE_42568), Value(0.0), Value(0.0), Value((-kE_42568)), Value((x_42621 + (tw_42566 / 2.0))), Value(((y_42622 + th2_42567) - 2.0))}; invoke(t79251, NM(118), SITE(49229), t79252, uint32_t(6)); }); });
}
Value P15_42623 = ({ const Value t79253[] = {c2_42569, ({ Obj* t79254 = object(7); copyInto(t79254, more8_42551->v); t79254->put(NM(6), body3_42548); t79254->put(NM(328), ink2_42555); t79254->put(NM(66), lit8_42618); t79254->put(NM(717), n3_42619); t79254->put(NM(1194), Value(1.0)); t79254->put(NM(394), Value((r4_42616 == 0.0))); Value{t79254}; })}; construct(G.Pen3_4758, t79253, uint32_t(2)); });
if (truthy(dusk5_42553)) {
(void)({ Value t79257 = get(P15_42623, NM(171), SITE(49234)); ({ const Value t79256 = ({ const Value t79255[] = {get(dusk5_42553, NM(221), SITE(49230)), get(dusk5_42553, NM(863), SITE(49231)), Value((num(get(dusk5_42553, NM(81), SITE(49232))) * (truthy(r4_42616) ? (-1.0) : 1.0))), Value((r4_42616 == 1.0)), (truthy(get(side8_42546, NM(459), SITE(49233))) ? ({ 0.0; undefined; }) : Value(false))}; call(G.fromEnd_667, undefined, t79255, uint32_t(5)); }); set(t79257, NM(426), t79256, SITE(49235)); t79256; }); });
}
if (truthy(({ const double t79258 = kA_42579; !truthy(t79258) ? Value(t79258) : Value((r4_42616 == 0.0)); }))) {
(void)({ Value t79260 = get(P15_42623, NM(171), SITE(49236)); ({ const Value t79259 = (truthy(far8_42620) ? TX(2689) : TX(1129)); set(t79260, NM(1964), t79259, SITE(49237)); t79259; }); });
}
if (equal(get(get(P15_42623, NM(171), SITE(49238)), NM(1964), SITE(49239)), TX(1129))) {
{
(void)({ const Value t79261 = c2_42569; invoke(t79261, NM(35), SITE(49240), nullptr, uint32_t(0)); });
(void)({ Value t79264 = get(P15_42623, NM(171), SITE(49242)); ({ const Value t79263 = listed({({ const Value t79262 = c2_42569; invoke(t79262, NM(471), SITE(49241), nullptr, uint32_t(0)); })}); set(t79264, NM(737), t79263, SITE(49243)); t79263; }); });
(void)({ const Value t79265 = c2_42569; ({ const Value t79266[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t79265, NM(118), SITE(49244), t79266, uint32_t(6)); }); });
(void)({ const Value t79267 = c2_42569; invoke(t79267, NM(119), SITE(49245), nullptr, uint32_t(0)); });
(void)({ const Value t79268 = c2_42569; ({ const Value t79269[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t79268, NM(120), SITE(49246), t79269, uint32_t(4)); }); });
(void)({ const Value t79270 = c2_42569; ({ const Value t79271[] = {element(get(get(P15_42623, NM(171), SITE(49247)), NM(737), SITE(49248)), 0.0)}; invoke(t79270, NM(118), SITE(49249), t79271, uint32_t(1)); }); });
(void)({ const Value t79272 = c2_42569; invoke(t79272, NM(121), SITE(49250), nullptr, uint32_t(0)); });
}
}
if (truthy(n3_42619)) {
{
Value o_42639 = ({ const Value t79273 = get(P15_42623, NM(150), SITE(49251)); ({ const Value t79274[] = {P15_42623}; invoke(t79273, NM(1965), SITE(49252), t79274, uint32_t(1)); }); }); Value l_42640 = (equal(n3_42619, note2_42574) ? wheels2_42576 : wheelsF_42577);
(void)({ const Value t79275 = Value(function(w5096, "", 0, {l_42640, o_42639}, 2)); set(P15_42623, NM(150), t79275, SITE(49253)); t79275; });
if (equal(n3_42619, note2_42574)) {
{
Value t_42642 = ({ const Value t79276 = get(P15_42623, NM(153), SITE(49254)); ({ const Value t79277[] = {P15_42623}; invoke(t79276, NM(1965), SITE(49255), t79277, uint32_t(1)); }); });
(void)({ const Value t79278 = Value(function(w5097, "", 3, {pipes_42578, t_42642}, 2)); set(P15_42623, NM(153), t79278, SITE(49256)); t79278; });
}
}
}
}
(void)({ const Value t79279 = f3_42617; ({ const Value t79280[] = {E2_42547, P15_42623}; invoke(t79279, NM(467), SITE(49257), t79280, uint32_t(2)); }); });
if (truthy(get(get(P15_42623, NM(171), SITE(49258)), NM(737), SITE(49259)))) {
{
(void)({ const Value t79281 = c2_42569; invoke(t79281, NM(40), SITE(49260), nullptr, uint32_t(0)); });
if (((r4_42616 == 0.0) && !truthy(far8_42620))) {
(void)({ const bool t79282 = true; set(note2_42574, NM(294), Value(t79282), SITE(49261)); t79282; });
}
}
}
(void)({ const Value t79283 = c2_42569; invoke(t79283, NM(40), SITE(49262), nullptr, uint32_t(0)); });
return undefined;
}
// function 145296
Value w5253(const Call& c) { (void)c;   const Value g_43539 = c.fn->held_()[0];  Value v_43544 = c[0]; Value i_43545 = c[1]; 
return Value((num(v_43544) - (num(element(g_43539, i_43545)) * 0.6)));
}
// top 145322
Value w5260(const Call& c) { (void)c;   const Value Ol_42570 = c.fn->held_()[0]; const double h4_42561 = num(c.fn->held_()[1]); const Value len3_42562 = c.fn->held_()[2];  Value z_43571 = c[0]; 
return (truthy(Ol_42570) ? f5101(z_43571, Ol_42570, len3_42562) : Value(h4_42561));
}
// build7 145630
Value f5279(Value gl_43661, Value q2_43662) { Globals& G = *now_; 
Value out10_43663 = Value(array());

if (({ Value t80062 = get(q2_43662, NM(1518), SITE(49599)); !equal(t80062, ({ 0.0; undefined; })); })) {
{
Value p_43678 = ({ const Value t80065 = get(q2_43662, NM(193), SITE(49600)); truthy(t80065) ? t80065 : ({ const Value t80063[] = {get(q2_43662, NM(1518), SITE(49601)), ({ const Value t80064 = get(q2_43662, NM(80), SITE(49602)); truthy(t80064) ? t80064 : Value(0.0); })}; call(G.other_387, undefined, t80063, uint32_t(2)); }); }); Value side8_43679 = f5053(made(SHAPE(777), {get(q2_43662, NM(1518), SITE(49603)), p_43678, get(q2_43662, NM(172), SITE(49604)), get(q2_43662, NM(654), SITE(49605))})); Value A3_43680 = ({ Value t80066 = G.ART2_708; element(t80066, get(q2_43662, NM(1518), SITE(49606))); });
(void)({ A3_43680; undefined; });
Value E2_43681 = ({ const Value t80069 = ({ Value t80068 = G.ENDS_940; element(t80068, ({ const Value t80067[] = {get(q2_43662, NM(1518), SITE(49607))}; call(G.bodyOf_127, undefined, t80067, uint32_t(1)); })); }); truthy(t80069) ? t80069 : f5080(185.0, 132.0, 88.0, undefined); });
(void)({ Value t80076 = ({ const Value t80070[] = {get(p_43678, NM(186), SITE(49608))}; call(G.hex9_4781, undefined, t80070, uint32_t(1)); }); Value t80077 = (truthy(({ const Value t80073[] = {p_43678, Value(!!truthy(get(E2_43681, NM(212), SITE(49610))))}; call(G.second2_942, undefined, t80073, uint32_t(2)); })) ? ({ const Value t80071[] = {({ const Value t80072[] = {p_43678, Value(!!truthy(get(E2_43681, NM(212), SITE(49609))))}; call(G.second2_942, undefined, t80072, uint32_t(2)); })}; call(G.hex9_4781, undefined, t80071, uint32_t(1)); }) : null); f5280(side8_43679, E2_43681, t80076, t80077, made(SHAPE(778), {get(q2_43662, NM(172), SITE(49611)), ({ const Value t80074[] = {({ const Value t80075 = get(q2_43662, NM(143), SITE(49612)); !t80075.none() ? t80075 : get(q2_43662, NM(1518), SITE(49613)); }), get(A3_43680, NM(394), SITE(49614))}; call(G.outOf_4780, undefined, t80074, uint32_t(2)); })}), 0.0, Value(0.0), gl_43661, q2_43662, out10_43663); });
return out10_43663;
}
}
Value K2_43665 = ({ Value t80078 = get(q2_43662, NM(83), SITE(49615)); f884(t80078, get(q2_43662, NM(148), SITE(49616))); }); Value names6_43666 = ({ Value t80079 = get(q2_43662, NM(83), SITE(49617)); Value t80080 = get(q2_43662, NM(148), SITE(49618)); f148(t80079, t80080, get(q2_43662, NM(104), SITE(49619))); }); Value more8_43667 = ({ Obj* t80081 = object(6); t80081->put(NM(829), get(q2_43662, NM(829), SITE(49620))); t80081->put(NM(417), get(q2_43662, NM(417), SITE(49621))); t80081->put(NM(1951), get(q2_43662, NM(1951), SITE(49622))); t80081->put(NM(172), get(q2_43662, NM(172), SITE(49623))); t80081->put(NM(1520), ({ const Value t80082[] = {get(q2_43662, NM(104), SITE(49624))}; call(G.HAND3_4785, undefined, t80082, uint32_t(1)); })); copyInto(t80081, (truthy(get(q2_43662, NM(785), SITE(49626))) ? made(SHAPE(779), {get(q2_43662, NM(785), SITE(49625))}) : Value(object()))); Value{t80081}; }); Value body3_43668 = ({ const Value t80083[] = {get(q2_43662, NM(373), SITE(49627))}; call(G.hex9_4781, undefined, t80083, uint32_t(1)); }); Value two11_43669 = (truthy(get(q2_43662, NM(1950), SITE(49629))) ? ({ const Value t80084[] = {get(q2_43662, NM(1950), SITE(49628))}; call(G.hex9_4781, undefined, t80084, uint32_t(1)); }) : null);
(void)({ const Value t80085 = get(K2_43665, NM(815), SITE(49630)); ({ const Value t80086[] = {Value(function(w5281, "", 2, {q2_43662, K2_43665, more8_43667, names6_43666, two11_43669, body3_43668, gl_43661, out10_43663}, 2))}; invoke(t80085, NM(21), SITE(49631), t80086, uint32_t(1)); }); });
return out10_43663;
}
// function 146197
Value w5288(const Call& c) { (void)c;      
return Value(1.0);
}
// function 148802
Value w5336(const Call& c) { (void)c;     Value c2_44106 = c[0]; 
return Value(Jmin(255.0, ((num(c2_44106) * 1.12) + 14.0)));
}
// P15 151232
Value w5348(const Call& c) { (void)c;   const Value B14_44209 = c.fn->held_()[0]; const double turn8_44213 = num(c.fn->held_()[1]); const Value cx_44212 = c.fn->held_()[2]; const Value f3_44210 = c.fn->held_()[3]; const Value box11_44207 = c.fn->held_()[4]; const Value hy2_44211 = c.fn->held_()[5];  Value X_44222 = c[0]; Value h4_44223 = c[1]; Value z_44224 = c[2]; 
double Z7_44225 = Jmax(0.12, num(z_44224)); Value a2_44226 = add(X_44222, Value(((num(z_44224) - (num(get(B14_44209, NM(81), SITE(50595))) * 0.55)) * turn8_44213)));
return listed({add(cx_44212, Value(((num(a2_44226) / Z7_44225) * num(f3_44210)))), ({ Value t81364 = add(get(box11_44207, NM(8), SITE(50596)), hy2_44211); add(t81364, Value((((num(get(B14_44209, NM(145), SITE(50597))) - num(h4_44223)) / Z7_44225) * num(f3_44210)))); })});
}
// portrait2 156284
Value f5412(Value el2_44693, Value i_44694, Value o_44695) { Globals& G = *now_; if (missing(o_44695)) o_44695 = Value(object()); 
Value out10_44696 = element(G.OUT2_2516, i_44694);
if (truthy(({ const Value t82225 = out10_44696; !truthy(t82225) ? t82225 : Value(!truthy(call(G.ready4_2524, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t82226 = call(G.fetchOut_2520, undefined, nullptr, uint32_t(0)); ({ const Value t82227[] = {Value(function(w5413, "", 0, {el2_44693, o_44695, i_44694}, 2))}; invoke(t82226, NM(1340), SITE(51135), t82227, uint32_t(1)); }); });
}
Value r4_44697 = ({ const Value t82228 = el2_44693; invoke(t82228, NM(11), SITE(51136), nullptr, uint32_t(0)); }); double d_44698 = Jmin(3.0, num(({ const Value t82229 = global(NM(422), SITE(51137)); truthy(t82229) ? t82229 : Value(1.0); }))); Value w_44699 = get(r4_44697, NM(29), SITE(51138)); Value h4_44700 = get(r4_44697, NM(42), SITE(51139));
if ((!truthy(w_44699) || !truthy(h4_44700))) {
return undefined;
}
(void)({ const double t82230 = Jround((num(w_44699) * d_44698)); set(el2_44693, NM(29), Value(t82230), SITE(51140)); t82230; });
(void)({ const double t82231 = Jround((num(h4_44700) * d_44698)); set(el2_44693, NM(42), Value(t82231), SITE(51141)); t82231; });
Value x_44701 = ({ const Value t82232 = el2_44693; ({ const Value t82233[] = {TX(20)}; invoke(t82232, NM(43), SITE(51142), t82233, uint32_t(1)); }); }); Value a2_44702 = element(G.ART2_708, i_44694); Value q2_44703 = ({ Value t82239 = ({ const Value t82234 = get(a2_44702, NM(1993), SITE(51143)); !t82234.none() ? t82234 : get(a2_44702, NM(166), SITE(51144)); }); add(t82239, ({ const Value t82238 = ({ Value t82236; t82236 = ({ const Value t82237 = out10_44696; if (t82237.none()) goto L82235; element(t82237, 2.0); }); L82235: t82236; }); truthy(t82238) ? t82238 : Value(0.0); })); }); double l_44704 = ({ Value t82249 = ({ const Value t82240 = global(NM(14), SITE(51145)); ({ Arr* t82241 = array(2); t82241->push(({ const Value t82242 = get(a2_44702, NM(2016), SITE(51146)); !t82242.none() ? t82242 : get(a2_44702, NM(394), SITE(51147)); })); spread(t82241, ({ const Value t82243 = get(a2_44702, NM(313), SITE(51148)); ({ const Value t82244[] = {Value(function(w5415, "", 1, {}, 2))}; invoke(t82243, NM(16), SITE(51149), t82244, uint32_t(1)); }); })); const Value t82241r = invoke(t82240, NM(134), SITE(51150), t82241->a, uint32_t(t82241->n)); keep(t82241); t82241r; }); }); (num(t82249) - num(({ const Value t82248 = ({ Value t82246; t82246 = ({ const Value t82247 = out10_44696; if (t82247.none()) goto L82245; element(t82247, 1.0); }); L82245: t82246; }); truthy(t82248) ? t82248 : Value(0.0); }))); }); double tall2_44705 = ({ double t82256 = ({ Value t82251 = get(a2_44702, NM(42), SITE(51151)); (num(t82251) * (({ Value t82250 = get(a2_44702, NM(13), SITE(51152)); less(t82250, get(a2_44702, NM(42), SITE(51153)), 1); }) ? 1.1 : 1.03)); }); Jmax(t82256, (truthy(get(a2_44702, NM(411), SITE(51162))) ? ({ double t82255 = ({ double t82254 = ({ Value t82252 = get(get(a2_44702, NM(411), SITE(51154)), NM(8), SITE(51155)); (num(t82252) * std::cos(num(get(a2_44702, NM(244), SITE(51156))))); }); (t82254 + ({ Value t82253 = get(get(a2_44702, NM(411), SITE(51157)), NM(7), SITE(51158)); (num(t82253) * std::sin(num(get(a2_44702, NM(244), SITE(51159))))); })); }); (t82255 + (num(get(get(a2_44702, NM(411), SITE(51160)), NM(61), SITE(51161))) * 1.02)); }) : 0.0)); }); double k_44706 = ({ Value t82261 = ({ const Value t82257 = get(o_44695, NM(152), SITE(51163)); truthy(t82257) ? t82257 : Value(1000000000.0); }); double t82262 = ({ double t82258 = (truthy(get(o_44695, NM(233), SITE(51164))) ? (num(w_44699) * 0.95) : (num(w_44699) - 4.0)); (t82258 / (num(q2_44703) - l_44704)); }); Jmin(Jmin(num(t82261), t82262), (({ double t82260 = (num(h4_44700) - 1.5); (t82260 - num(({ const Value t82259 = get(o_44695, NM(175), SITE(51165)); truthy(t82259) ? t82259 : Value(1.5); }))); }) / tall2_44705)); });
(void)({ const Value t82263 = x_44701; ({ const Value t82264[] = {Value(d_44698), Value(d_44698)}; invoke(t82263, NM(188), SITE(51166), t82264, uint32_t(2)); }); });
double X_44707 = (((num(w_44699) - ((num(q2_44703) - l_44704) * k_44706)) / 2.0) - (l_44704 * k_44706)); double Y_44708 = (num(h4_44700) - num(({ const Value t82265 = get(o_44695, NM(175), SITE(51167)); truthy(t82265) ? t82265 : Value(1.5); }))); Value opt_44709 = made(SHAPE(795), {get(o_44695, NM(49), SITE(51168)), get(o_44695, NM(371), SITE(51169)), Value(false), ({ const Value t82267 = get(o_44695, NM(193), SITE(51170)); truthy(t82267) ? t82267 : ({ const Value t82266[] = {i_44694}; call(G.worn_383, undefined, t82266, uint32_t(1)); }); }), Value(!!truthy(get(o_44695, NM(233), SITE(51171)))), Value(less(({ const Value t82268 = get(o_44695, NM(152), SITE(51172)); truthy(t82268) ? t82268 : Value(1000000000.0); }), Value(40.0), 1)), Value(less(({ const Value t82269 = get(o_44695, NM(152), SITE(51173)); truthy(t82269) ? t82269 : Value(1000000000.0); }), Value(40.0), 2))});
if (truthy(get(o_44695, NM(233), SITE(51174)))) {
(void)f5410(x_44701, i_44694, X_44707, Y_44708, k_44706, w_44699, d_44698, opt_44709, get(o_44695, NM(175), SITE(51175)));
}
if (truthy(out10_44696)) {
(void)f2073(x_44701, i_44694, Value(X_44707), Value(Y_44708), Value(k_44706), made(SHAPE(793), {({ Value t82271; t82271 = ({ const Value t82274 = ({ const Value t82273 = get(o_44695, NM(193), SITE(51176)); truthy(t82273) ? t82273 : ({ const Value t82272[] = {i_44694}; call(G.worn_383, undefined, t82272, uint32_t(1)); }); }); if (t82274.none()) goto L82270; get(t82274, NM(186), SITE(51177)); }); L82270: t82271; })}));
}
(void)f301(x_44701, i_44694, Value(X_44707), Value(Y_44708), Value(k_44706), opt_44709);
return made(SHAPE(796), {x_44701, Value(k_44706), w_44699, h4_44700, a2_44702, q2_44703, Value(l_44704)});
}
// lean4 157085
Value f5446(Value m3_44939, Value o_44940, double ox_44941, double oy_44942, Value S44_44943) { 
if (truthy(S44_44943)) {
{
double d_44944 = (Jmin(0.1, ox_44941) * 0.6);
(void)({ const Value t82653 = m3_44939; const Value t82655 = get(t82653, NM(296), SITE(51406)); const Value t82656 = add(t82655, Value((({ Value t82657 = get(m3_44939, NM(103), SITE(51408)); less(t82657, get(o_44940, NM(103), SITE(51409)), 1); }) ? d_44944 : (-Jmin(d_44944, Jmax(0.0, num(get(m3_44939, NM(296), SITE(51407))))))))); set(t82653, NM(296), t82656, SITE(51410)); t82656; });
}
} else {
{
double x_44945 = (Jmin(0.03, (oy_44942 / 2.0)) * (({ Value t82658 = get(m3_44939, NM(8), SITE(51411)); less(t82658, get(o_44940, NM(8), SITE(51412)), 3); }) ? 1.0 : (-1.0)));
(void)({ const Value t82659 = m3_44939; const Value t82661 = get(t82659, NM(8), SITE(51413)); const Value t82662 = add(t82661, Value(x_44945)); set(t82659, NM(8), t82662, SITE(51414)); t82662; });
(void)({ const Value t82664 = add(({ const Value t82663 = get(m3_44939, NM(2048), SITE(51415)); truthy(t82663) ? t82663 : Value(0.0); }), Value(x_44945)); set(m3_44939, NM(2048), t82664, SITE(51416)); t82664; });
}
}
return undefined;
}
// order3 162447
Value f5462(Value songs_45167, Value rnd5_45169) { Globals& G = *now_; 
Value left_45175 = ({ const Value t83121[] = {songs_45167, rnd5_45169}; call(G.mix14_5422, undefined, t83121, uint32_t(2)); }); Value out10_45176 = Value(array());
while (truthy(lengthOf(left_45175, SITE(51775)))) {
{
Value n3_45177 = Value(object()); Value was_45178 = ({ const Value t83122 = out10_45176; ({ const Value t83123[] = {Value((-1.0))}; invoke(t83122, NM(81), SITE(51776), t83123, uint32_t(1)); }); });
for (Walk t83124(left_45175); t83124.next();) { Value q3_45182 = t83124.now();
(void)({ Value t83127 = get(q3_45182, NM(22), SITE(51778)); ({ const Value t83126 = add(({ const Value t83125 = element(n3_45177, get(q3_45182, NM(22), SITE(51777))); truthy(t83125) ? t83125 : Value(0.0); }), Value(1.0)); put(n3_45177, t83127, t83126); t83126; }); });
}
Value must_45179 = ({ const Value t83128 = left_45175; ({ const Value t83129[] = {Value(function(w5463, "", 1, {n3_45177, left_45175}, 2))}; invoke(t83128, NM(70), SITE(51779), t83129, uint32_t(1)); }); }); Value free4_45180 = ({ const Value t83130 = (truthy(lengthOf(must_45179, SITE(51780))) ? must_45179 : left_45175); ({ const Value t83131[] = {Value(function(w5464, "", 1, {was_45178}, 2))}; invoke(t83130, NM(70), SITE(51781), t83131, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_45180, SITE(51782)))) {
return null;
}
Value q2_45181 = ({ const Value t83134 = ({ const Value t83132 = free4_45180; ({ const Value t83133[] = {Value(function(w5465, "", 1, {was_45178}, 2))}; invoke(t83132, NM(208), SITE(51783), t83133, uint32_t(1)); }); }); !t83134.none() ? t83134 : element(free4_45180, 0.0); });
(void)({ const Value t83135 = out10_45176; ({ const Value t83136[] = {element(({ const Value t83137 = left_45175; ({ const Value t83138[] = {({ const Value t83139 = left_45175; ({ const Value t83140[] = {q2_45181}; invoke(t83139, NM(229), SITE(51784), t83140, uint32_t(1)); }); }), Value(1.0)}; invoke(t83137, NM(540), SITE(51785), t83138, uint32_t(2)); }); }), 0.0)}; invoke(t83135, NM(2), SITE(51786), t83136, uint32_t(1)); }); });
}
}
return ((({ Value t83143 = get(element(out10_45176, 0.0), NM(22), SITE(51787)); equal(t83143, get(({ const Value t83141 = out10_45176; ({ const Value t83142[] = {Value((-1.0))}; invoke(t83141, NM(81), SITE(51788), t83142, uint32_t(1)); }); }), NM(22), SITE(51789))); }) && less(lengthOf(out10_45176, SITE(51790)), Value(1.0), 1)) ? null : out10_45176);
}
// function 165353
Value w5494(const Call& c) { Globals& G = *now_; (void)c;   const Value x_45326 = c.fn->held_()[0]; Box* z_45337 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* nz_45338 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* short2_45339 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value q2_45344 = c[0]; 
return ({ const Value t83443[] = {x_45326, q2_45344, z_45337->v, nz_45338->v, short2_45339->v}; call(G.wideOf2_5491, undefined, t83443, uint32_t(5)); });
}
// W9 171684
Value f5548(Value s2_45644, double i_45648) { 
return ({ const Value t84094 = ({ const Value t84097 = get(s2_45644, NM(2104), SITE(52600)); Value t84096 = get(t84097, NM(1313), SITE(52598)); if (!truthy(t84096)) { t84096 = Value(object()); set(t84097, NM(1313), t84096, SITE(52599)); } t84096; }); const Value t84095 = Value(i_45648); Value t84093 = element(t84094, t84095); if (!truthy(t84093)) { t84093 = Value(array()); put(t84094, t84095, t84093); } t84093; });
}
// function 171917
Value w5640(const Call& c) { (void)c;   const Value c2_46003 = c.fn->held_()[0];  Value x2_46008 = c[0]; 
return Value(!truthy(({ const Value t84886 = get(get(c2_46003, NM(692), SITE(53478)), NM(862), SITE(53479)); ({ const Value t84887[] = {get(x2_46008, NM(80), SITE(53480))}; invoke(t84886, NM(443), SITE(53481), t84887, uint32_t(1)); }); })));
}
// function 171975
Value w5652(const Call& c) { (void)c;     Value n3_46036 = c[0]; Value x_46037 = c[1]; 
return add(n3_46036, get(x_46037, NM(2188), SITE(53537)));
}
// seen4 172094
Value f5659(Value s2_46045, Value c2_46046, Box* cond2_45681) { 
if ((!truthy(get(c2_46046, NM(662), SITE(53559))) || less(get(c2_46046, NM(2001), SITE(53560)), Value(0.0), 2))) {
return TX(2);
}
(void)eraseName(c2_46046, NM(662));
return glue({TX(3222), ({ const Value t84988[] = {get(c2_46046, NM(2001), SITE(53561))}; call(cond2_45681->v, undefined, t84988, uint32_t(1)); }), TX(2884)});
}
Value w5659(const Call& c) { (void)c; Box* cond2_45681 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5659(c[0], c[1], cond2_45681)); }
// function 174391
Value w5836(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46666 = c.fn->held_()[0];  Value k_46674 = c[0]; 
return Value(({ Value t86718 = get(element(G.CARS6_5767, k_46674), NM(2178), SITE(55148)); less(t86718, Value((num(t_46666) - 1.0)), 3); }));
}
// x 176104
Value f5927(Value v_47027) { Globals& G = *now_; 
return (looseEqual(v_47027, null) ? TX(2921) : ({ const Value t88054[] = {v_47027, Value(3.0)}; call(G.sec5_5758, undefined, t88054, uint32_t(2)); }));
}
// at19 177657
Value f6041(Value id_47447, Value P15_47411) { 
return element(get(P15_47411, NM(81), SITE(57812)), id_47447);
}
// function 178914
Value w6157(const Call& c) { (void)c;   const Value w_47816 = c.fn->held_()[0]; const Value k_47813 = c.fn->held_()[1]; const double top3_47821 = num(c.fn->held_()[2]); const Value X_47814 = c.fn->held_()[3]; const Value P15_47811 = c.fn->held_()[4];  Value p2_47834 = c[0]; 
double L5_47835 = (num(w_47816) / num(k_47813)); double up6_47836 = (top3_47821 / num(k_47813));
{ double a2_47837 = (Jmod((num(({ const Value t90344[] = {get(P15_47811, NM(186), SITE(58324))}; call(X_47814, undefined, t90344, uint32_t(1)); })) / num(k_47813)), 1.5) - 1.5);
for (; (a2_47837 < L5_47835); (void)(a2_47837 = (a2_47837 + 1.5))) {
{
(void)({ const Value t90345 = p2_47834; ({ const Value t90346[] = {Value(a2_47837), Value(0.0), Value(0.12), Value(up6_47836), TX(4279), Value(0.0)}; invoke(t90345, NM(61), SITE(58325), t90346, uint32_t(6)); }); });
if ((up6_47836 > 0.5)) {
(void)({ const Value t90347 = p2_47834; ({ const Value t90348[] = {listed({listed({Value((a2_47837 + 0.06)), Value(0.0)}), listed({Value((a2_47837 + 0.8)), Value(Jmin(up6_47836, 0.8))}), listed({Value((a2_47837 + 1.56)), Value(0.0)})}), TX(4280), Value(0.06)}; invoke(t90347, NM(117), SITE(58326), t90348, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 178939
Value w6160(const Call& c) { (void)c;   const Value w_47816 = c.fn->held_()[0]; const Value k_47813 = c.fn->held_()[1]; const Value X_47814 = c.fn->held_()[2]; const Value P15_47811 = c.fn->held_()[3];  Value p2_47843 = c[0]; 
double L5_47844 = (num(w_47816) / num(k_47813));
(void)({ const Value t90372 = p2_47843; ({ const Value t90373[] = {Value(0.0), Value(0.02), Value(L5_47844), Value(0.11), TX(4289)}; invoke(t90372, NM(61), SITE(58338), t90373, uint32_t(5)); }); });
(void)({ const Value t90374 = p2_47843; ({ const Value t90375[] = {Value(0.0), Value(0.0), Value(L5_47844), Value(0.025), TX(4290)}; invoke(t90374, NM(61), SITE(58339), t90375, uint32_t(5)); }); });
(void)({ const Value t90376 = p2_47843; ({ const Value t90377[] = {Value(0.0), Value(0.125), Value(L5_47844), Value(0.02), TX(4291)}; invoke(t90376, NM(61), SITE(58340), t90377, uint32_t(5)); }); });
(void)({ const Value t90378 = p2_47843; ({ const Value t90379[] = {TX(4292), Value((num(({ const Value t90380[] = {Value((num(get(P15_47811, NM(186), SITE(58341))) - 0.2))}; call(X_47814, undefined, t90380, uint32_t(1)); })) / num(k_47813))), Value(0.05), Value(0.055), TX(4293)}; invoke(t90378, NM(174), SITE(58342), t90379, uint32_t(5)); }); });
return undefined;
}
// function 179835
Value w6233(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_48100 = c.fn->held_()[0];  Value p2_48113 = c[0]; 
(void)({ const Value t91010 = p2_48113; ({ const Value t91011[] = {Value(0.0), Value(0.0), Value(0.6), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t91010, NM(470), SITE(58691), t91011, uint32_t(5)); }); });
(void)({ const Value t91012 = p2_48113; ({ const Value t91013[] = {Value(0.0), Value(0.0), Value(0.14), TX(4410), Value(0.0)}; invoke(t91012, NM(171), SITE(58692), t91013, uint32_t(5)); }); });
(void)({ const Value t91014 = p2_48113; ({ const Value t91015[] = {Value(0.05), Value(0.03), Value(0.12), ({ const Value t91016[] = {up6_48100}; call(G.css11_6178, undefined, t91016, uint32_t(1)); }), Value(0.0)}; invoke(t91014, NM(171), SITE(58693), t91015, uint32_t(5)); }); });
return undefined;
}
// function 181047
Value w6338(const Call& c) { (void)c;   const Value p2_48390 = c.fn->held_()[0];  const Value t92078 = listOf(c[0]); Value y_48391 = element(t92078, 0.0); Value q2_48392 = element(t92078, 1.0); 
(void)({ const Value t92079 = p2_48390; ({ const Value t92080[] = {listed({listed({Value(0.0), y_48391}), listed({Value(0.07), y_48391})}), TX(4551), Value(0.006)}; invoke(t92079, NM(117), SITE(59238), t92080, uint32_t(3)); }); });
(void)({ const Value t92081 = p2_48390; ({ const Value t92082[] = {q2_48392, Value(0.09), Value((num(y_48391) - 0.012)), Value(0.034), TX(4551), TX(13)}; invoke(t92081, NM(174), SITE(59239), t92082, uint32_t(6)); }); });
return undefined;
}
// function 182218
Value w6478(const Call& c) { (void)c;   const Value t_48816 = c.fn->held_()[0]; const bool off3_48821 = truthy(c.fn->held_()[1]);  Value p2_48825 = c[0]; 
return f2072(p2_48825, made(SHAPE(1086), {Value(less(t_48816, Value(3.6), 1)), Value(off3_48821)}));
}
// function 182946
Value w6645(const Call& c) { Globals& G = *now_; (void)c;   const double jack2_49457 = num(c.fn->held_()[0]); const double y02_49443 = num(c.fn->held_()[1]); const double y12_49444 = num(c.fn->held_()[2]); const Value t_49450 = c.fn->held_()[3]; const Value y_49455 = c.fn->held_()[4]; const double F6_49441 = num(c.fn->held_()[5]);  Value p2_49461 = c[0]; 
return ({ const Value t94123[] = {p2_49461, Value((num((truthy(jack2_49457) ? ({ const Value t94124[] = {Value(y02_49443), Value(y12_49444), ({ const Value t94125[] = {t_49450, Value(7.9), Value(8.4)}; call(G.S39_6300, undefined, t94125, uint32_t(3)); })}; call(G.mix26_6296, undefined, t94124, uint32_t(3)); }) : y_49455)) - F6_49441))}; call(G.boxjack_2457, undefined, t94123, uint32_t(2)); });
}
// at 185415
Value w6690(const Call& c) { Globals& G = *now_; (void)c;   const Value y_49690 = c.fn->held_()[0]; const Value a2_49682 = c.fn->held_()[1]; const double say6_49683 = num(c.fn->held_()[2]); const Value d_49678 = c.fn->held_()[3]; const bool shut3_49684 = truthy(c.fn->held_()[4]); const Value in__49689 = c.fn->held_()[5]; const Value q2_49681 = c.fn->held_()[6]; const Value c2_49677 = c.fn->held_()[7]; const Value G23_49680 = c.fn->held_()[8]; const Value s2_49688 = c.fn->held_()[9]; const Value P15_49679 = c.fn->held_()[10];  Value t_49691 = c[0]; 
Value m3_49692 = ({ const Value t94549[] = {t_49691, TX(3155), listed({listed({Value(0.0), a2_49682, TX(1383)}), listed({Value(2.3), a2_49682, TX(509)}), listed({Value((say6_49683 + 0.8)), a2_49682, (equal(get(d_49678, NM(101), SITE(60794)), TX(4868)) ? TX(1265) : (equal(get(d_49678, NM(101), SITE(60793)), TX(3489)) ? TX(1446) : TX(1386)))}), listed({Value((say6_49683 + 2.8)), a2_49682, (shut3_49684 ? TX(1241) : TX(1213))})}), made(SHAPE(273), {Value(((less(t_49691, Value(1.0), 0) || (shut3_49684 && less(t_49691, in__49689, 1))) ? (-1.0) : 1.0))})}; call(y_49690, undefined, t94549, uint32_t(4)); }); Value o_49693 = ({ const Value t94550[] = {q2_49681, c2_49677, t_49691, Value(99.0)}; call(G.props_6395, undefined, t94550, uint32_t(4)); }); Value z_49694 = ({ const Value t94551[] = {G23_49680, get(d_49678, NM(302), SITE(60795)), t_49691}; call(G.see2_6400, undefined, t94551, uint32_t(3)); }); Value r4_49695 = ({ const Value t94552 = s2_49688; ({ const Value t94553[] = {t_49691}; invoke(t94552, NM(81), SITE(60796), t94553, uint32_t(1)); }); });
if (truthy(({ const Value t94554 = r4_49695; !truthy(t94554) ? t94554 : Value(less(t_49691, Value((num(in__49689) - 0.8)), 1)); }))) {
(void)({ const double t94555 = 1.0; set(r4_49695, NM(522), Value(t94555), SITE(60797)); t94555; });
}
if ((less(t_49691, Value(1.1), 0) && !shut3_49684)) {
(void)({ double t94557 = (num(get(G23_49680, NM(166), SITE(60798))) - 0.1); f6116(m3_49692, Value(t94557), ({ const Value t94556 = get(G23_49680, NM(2419), SITE(60799)); truthy(t94556) ? t94556 : Value(0.8); }), undefined); });
}
double w_49696 = (shut3_49684 ? (less(t_49691, add(in__49689, Value(0.3)), 0) ? 1.0 : ({ double t94560 = (1.0 - num(({ const Value t94558[] = {t_49691, add(in__49689, Value(0.3)), add(in__49689, Value(2.0))}; call(G.S41_6386, undefined, t94558, uint32_t(3)); }))); Jmax(t94560, (0.16 * num(({ const Value t94559[] = {t_49691, add(in__49689, Value(2.6)), add(in__49689, Value(3.0))}; call(G.S41_6386, undefined, t94559, uint32_t(3)); })))); })) : 0.0);
return made(SHAPE(1164), {Value(object()), ({ Arr* t94561 = array(3); spread(t94561, get(o_49693, NM(2426), SITE(60800))); spread(t94561, (truthy(r4_49695) ? listed({r4_49695}) : Value(array()))); t94561->push(m3_49692); Value{t94561}; }), made(SHAPE(1165), {Value(w_49696)}), ({ Arr* t94562 = array(2); spread(t94562, (shut3_49684 ? listed({Value(function(w6691, "", 1, {P15_49679, Value(w_49696)}, 2))}) : Value(array()))); spread(t94562, (shut3_49684 ? Value(array()) : get(o_49693, NM(158), SITE(60801)))); Value{t94562}; }), get(z_49694, NM(433), SITE(60802)), ({ Arr* t94563 = array(3); spread(t94563, get(z_49694, NM(159), SITE(60803))); spread(t94563, get(o_49693, NM(149), SITE(60804))); spread(t94563, ((shut3_49684 && less(t_49691, add(in__49689, Value(3.0)), 1)) ? listed({Value(function(w6693, "", 1, {P15_49679, t_49691, in__49689, d_49678}, 2))}) : Value(array()))); Value{t94563}; })});
}
// callCareer 197280
Value f6885(Value g_50393, Value i_50394, Value j_50395) { Globals& G = *now_; 
if (truthy(g_50393)) {
return ({ const Value t96599 = G.pa_6792; ({ const Value t96600[] = {({ const Value t96601 = element(G.CRANK_7136, g_50393); !t96601.none() ? t96601 : Value(1.0); }), Value(0.3), g_50393}; invoke(t96599, NM(1182), SITE(62700), t96600, uint32_t(3)); }); });
}
if (looseEqual(i_50394, null)) {
return undefined;
}
(void)({ const Value t96602 = G.pa_6792; ({ const Value t96603[] = {Value(1.0), Value(0.4), TX(40), add(TX(2744), ({ const Value t96604[] = {i_50394}; call(G.engineOf_128, undefined, t96604, uint32_t(1)); }))}; invoke(t96602, NM(1182), SITE(62701), t96603, uint32_t(4)); }); });
if (!looseEqual(j_50395, null)) {
(void)({ const Value t96605 = G.pa_6792; ({ const Value t96606[] = {Value(1.0), Value(0.3), TX(5103), add(TX(2744), ({ const Value t96607[] = {j_50395}; call(G.engineOf_128, undefined, t96607, uint32_t(1)); }))}; invoke(t96605, NM(1182), SITE(62702), t96606, uint32_t(4)); }); });
}
return undefined;
}
Value w6885(const Call& c) { (void)c;  return Value(f6885(c[0], c[1], c[2])); }
// end 388
Value w6985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value F6_50678 = get(G.CHIP_48, NM(514), SITE(64625));
if (equal(({ Value t98340; t98340 = ({ const Value t98341 = F6_50678; if (t98341.none()) goto L98339; get(t98341, NM(2428), SITE(64626)); }); L98339: t98340; }), self)) {
(void)({ const Value t98342 = F6_50678; invoke(t98342, NM(101), SITE(64627), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 792
Value w7048(const Call& c) { Globals& G = *now_; (void)c;   const Value t_50879 = c.fn->held_()[0]; const Value calm2_50880 = c.fn->held_()[1];  Value c2_50884 = c[0]; 
return ({ const Value t98794[] = {c2_50884, t_50879, calm2_50880}; call(G.value_106, undefined, t98794, uint32_t(3)); });
}
// live 1693
Value w7184(const Call& c) { (void)c;   const Value fuel2_51408 = c.fn->held_()[0]; const Value water5_51407 = c.fn->held_()[1]; const Value DIN3_51415 = c.fn->held_()[2]; const Value num22_51411 = c.fn->held_()[3]; const Value U2_51413 = c.fn->held_()[4]; const Value clk2_51402 = c.fn->held_()[5]; const Value TOP17_51424 = c.fn->held_()[6]; const Value bodyOf3_51414 = c.fn->held_()[7]; const Value clamp67_51404 = c.fn->held_()[8];  Value p_51576 = c[0]; Value S44_51577 = c[1]; Value D11_51578 = c[2]; Value v_51579 = c[3]; 
Value t_51580 = get(v_51579, NM(174), SITE(66214)); Value R6_51581 = TX(5586);
(void)({ const Value t100174 = p_51576; ({ const Value t100175[] = {Value(0.0), Value((-48.0)), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t100176[] = {t_51580, D11_51578}; call(fuel2_51408, undefined, t100176, uint32_t(2)); }), R6_51581}; invoke(t100174, NM(2753), SITE(66215), t100175, uint32_t(7)); }); });
(void)({ const Value t100177 = p_51576; ({ const Value t100178[] = {Value(0.0), Value(14.0), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t100179[] = {t_51580}; call(water5_51407, undefined, t100179, uint32_t(1)); }), R6_51581}; invoke(t100177, NM(2753), SITE(66216), t100178, uint32_t(7)); }); });
(void)({ const Value t100180 = p_51576; ({ const Value t100181[] = {get(v_51579, NM(38), SITE(66217)), Value(90.0), Value(32.0), Value(16.0), ({ const Value t100182 = v_51579; ({ const Value t100183[] = {TX(5587), TX(5588)}; invoke(t100182, NM(190), SITE(66218), t100183, uint32_t(2)); }); }), ({ Obj* t100184 = object(2); copyInto(t100184, DIN3_51415); t100184->put(NM(1961), Value(20.0)); Value{t100184}; })}; invoke(t100180, NM(2747), SITE(66219), t100181, uint32_t(6)); }); });
(void)({ const Value t100185[] = {p_51576, get(v_51579, NM(1119), SITE(66220)), Value((-90.0)), Value(28.0), Value(19.0), TX(5587), Value(44.0)}; call(num22_51411, undefined, t100185, uint32_t(7)); });
(void)({ const Value t100186 = p_51576; ({ const Value t100187[] = {Value((-137.5)), Value(78.5), Value(3.4), TX(5589), ({ const Value t100188 = get(v_51579, NM(220), SITE(66221)); !truthy(t100188) ? t100188 : Value(!truthy(get(t_51580, NM(2543), SITE(66222)))); }), TX(5590)}; invoke(t100186, NM(133), SITE(66223), t100187, uint32_t(6)); }); });
if (truthy(get(v_51579, NM(220), SITE(66224)))) {
(void)({ const Value t100189 = p_51576; ({ const Value t100190[] = {glue({Value(Jround(num(({ const Value t100191 = U2_51413; ({ const Value t100192[] = {TX(5297), ({ const Value t100193 = get(t_51580, NM(2544), SITE(66225)); !t100193.none() ? t100193 : Value(20.0); })}; invoke(t100191, NM(267), SITE(66226), t100192, uint32_t(2)); }); })))), TX(5591)}), Value(77.0), Value(79.0), Value(9.0), TX(5587), made(SHAPE(1303), {Value(1.0), Value(100.0)})}; invoke(t100189, NM(39), SITE(66227), t100190, uint32_t(6)); }); });
}
for (Walk t100194(listed({listed({Value((-90.0)), ({ const Value t100196[] = {Value(((-126.0) + (252.0 * num(f7165(v_51579, f7161(D11_51578, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t100196, uint32_t(1)); })}), listed({Value(90.0), ({ const Value t100197 = p_51576; ({ const Value t100198[] = {S44_51577, get(v_51579, NM(0), SITE(66228))}; invoke(t100197, NM(1510), SITE(66229), t100198, uint32_t(2)); }); })})})); t100194.next();) { const Value t100195 = listOf(t100194.now()); Value x_51582 = element(t100195, 0.0); Value w_51583 = element(t100195, 1.0);
{
(void)({ const Value t100199 = p_51576; ({ const Value t100200[] = {x_51582, Value((-14.0)), w_51583, TX(1393), Value(57.0), Value(3.0), R6_51581, Value(0.0)}; invoke(t100199, NM(1520), SITE(66230), t100200, uint32_t(8)); }); });
(void)({ const Value t100201 = p_51576; ({ const Value t100202[] = {x_51582, Value((-14.0)), Value(10.5), TX(5592)}; invoke(t100201, NM(349), SITE(66231), t100202, uint32_t(4)); }); });
(void)({ const Value t100203 = p_51576; ({ const Value t100204[] = {x_51582, Value((-14.0)), Value(10.5), Value(1.0), TX(5593)}; invoke(t100203, NM(48), SITE(66232), t100204, uint32_t(5)); }); });
}
}
return undefined;
}
// function 1821
Value w7197(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_51626 = c.fn->held_()[0];  Value f3_51631 = c[0]; Value i_51632 = c[1]; 
return ({ const Value t100387 = p_51626; ({ Arr* t100388 = array(6); spread(t100388, element(get(self, NM(552), SITE(66335)), i_51632)); t100388->push(Value(20.0)); t100388->push(Value((-125.0))); t100388->push(Value(125.0)); t100388->push(f3_51631); t100388->push(TX(5655)); const Value t100388r = invoke(t100387, NM(2753), SITE(66336), t100388->a, uint32_t(t100388->n)); keep(t100388); t100388r; }); });
}
// live 1859
Value w7199(const Call& c) { (void)c;   const Value fuel2_51408 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value clamp67_51404 = c.fn->held_()[2]; const Value volt2_51410 = c.fn->held_()[3]; const Value SOFT11_51420 = c.fn->held_()[4];  Value p_51639 = c[0]; Value S44_51640 = c[1]; Value D11_51641 = c[2]; Value v_51642 = c[3]; 
Value t_51643 = get(v_51642, NM(174), SITE(66360));
double y_51644 = (12.0 - (76.0 * num(({ const Value t100433[] = {t_51643, D11_51641}; call(fuel2_51408, undefined, t100433, uint32_t(2)); }))));
(void)({ const Value t100434 = p_51639; ({ const Value t100435[] = {Value(81.0), Value((y_51644 - 1.4)), Value(12.0), Value(2.8), TX(5674)}; invoke(t100434, NM(120), SITE(66361), t100435, uint32_t(5)); }); });
(void)({ const Value t100436 = p_51639; ({ const Value t100437[] = {Value(114.0), Value((-34.0)), ({ const Value t100438[] = {Value(((-44.0) + (88.0 * num(({ const Value t100439[] = {({ const Value t100440[] = {t_51643}; call(volt2_51410, undefined, t100440, uint32_t(1)); })}; call(clamp67_51404, undefined, t100439, uint32_t(1)); })))))}; call(clk2_51402, undefined, t100438, uint32_t(1)); }), TX(1393), Value(25.0), Value(1.8), TX(5668), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t100436, NM(1520), SITE(66362), t100437, uint32_t(9)); }); });
(void)({ const Value t100441 = p_51639; ({ const Value t100442[] = {Value(114.0), Value((-4.0)), Value(5.4), TX(5675), ({ const Value t100443 = get(v_51642, NM(220), SITE(66363)); !truthy(t100443) ? t100443 : Value(!truthy(get(t_51643, NM(2543), SITE(66364)))); }), TX(5664)}; invoke(t100441, NM(133), SITE(66365), t100442, uint32_t(6)); }); });
(void)f7160(p_51639, get(v_51642, NM(1119), SITE(66366)), Value((-34.0)), Value(34.0), 15.0, 3.0, TX(5668), TX(5676), SOFT11_51420);
(void)({ const Value t100444 = p_51639; ({ const Value t100445[] = {get(v_51642, NM(2755), SITE(66367)), Value((-34.0)), Value(50.4), Value(7.0), TX(5671), made(SHAPE(1303), {Value(1.0), Value(40.0)})}; invoke(t100444, NM(39), SITE(66368), t100445, uint32_t(6)); }); });
(void)({ const Value t100446 = p_51639; ({ const Value t100447[] = {get(v_51642, NM(38), SITE(66369)), Value((-34.0)), Value(10.0), Value(14.0), ({ const Value t100448 = v_51642; ({ const Value t100449[] = {TX(5668), TX(5677)}; invoke(t100448, NM(190), SITE(66370), t100449, uint32_t(2)); }); }), ({ Obj* t100450 = object(2); copyInto(t100450, SOFT11_51420); t100450->put(NM(1961), Value(18.0)); Value{t100450}; })}; invoke(t100446, NM(2747), SITE(66371), t100447, uint32_t(6)); }); });
(void)({ const Value t100451 = p_51639; ({ const Value t100452[] = {Value((-34.0)), Value((-14.0)), ({ const Value t100453 = p_51639; ({ const Value t100454[] = {S44_51640, get(v_51642, NM(0), SITE(66372))}; invoke(t100453, NM(1510), SITE(66373), t100454, uint32_t(2)); }); }), TX(1393), Value(62.0), Value(2.8), TX(5678), Value(12.0)}; invoke(t100451, NM(1520), SITE(66374), t100452, uint32_t(8)); }); });
(void)({ const Value t100455 = p_51639; ({ const Value t100456[] = {Value((-34.0)), Value((-14.0)), Value(7.0), TX(5672)}; invoke(t100455, NM(349), SITE(66375), t100456, uint32_t(4)); }); });
return undefined;
}
// live 5588
Value w7489(const Call& c) { Globals& G = *now_; (void)c;     Value p_53513 = c[0]; Value S44_53514 = c[1]; Value D11_53515 = c[2]; Value v_53516 = c[3]; 
for (Walk t105032(listed({listed({Value((-35.0)), TX(6130), Value(less(get(get(v_53516, NM(174), SITE(69163)), NM(2711), SITE(69164)), Value(0.7), 0))}), listed({Value(35.0), TX(6131), Value(equal(get(v_53516, NM(38), SITE(69165)), TX(18)))})})); t105032.next();) { const Value t105033 = listOf(t105032.now()); Value px3_53517 = element(t105033, 0.0); Value c2_53518 = element(t105033, 1.0); Value on14_53519 = element(t105033, 2.0);
(void)({ const Value t105034 = p_53513; ({ const Value t105035[] = {px3_53517, Value(74.0), Value(6.0), c2_53518, ({ const Value t105036 = get(v_53516, NM(220), SITE(69166)); !truthy(t105036) ? t105036 : on14_53519; }), TX(4417)}; invoke(t105034, NM(133), SITE(69167), t105035, uint32_t(6)); }); });
}
(void)({ const Value t105037 = p_53513; ({ const Value t105038[] = {get(v_53516, NM(38), SITE(69168)), Value((-17.5)), Value(19.5), Value(13.0), ({ const Value t105039 = v_53516; ({ const Value t105040[] = {TX(6353), TX(6359)}; invoke(t105039, NM(190), SITE(69169), t105040, uint32_t(2)); }); }), ({ Obj* t105041 = object(3); copyInto(t105041, G.DECO_162); t105041->put(NM(4), Value(0.6)); t105041->put(NM(1961), Value(14.0)); Value{t105041}; })}; invoke(t105037, NM(2747), SITE(69170), t105038, uint32_t(6)); }); });
(void)({ const Value t105042 = p_53513; ({ const Value t105043[] = {get(v_53516, NM(1119), SITE(69171)), Value(10.5), Value(19.5), Value(12.0), TX(6353), ({ Obj* t105044 = object(4); copyInto(t105044, G.DECO_162); t105044->put(NM(4), Value(0.6)); t105044->put(NM(359), Value(0.34)); t105044->put(NM(1961), Value(29.0)); Value{t105044}; })}; invoke(t105042, NM(2747), SITE(69172), t105043, uint32_t(6)); }); });
(void)({ const Value t105045 = p_53513; ({ const Value t105046[] = {get(v_53516, NM(2755), SITE(69173)), Value(0.0), Value(35.0), Value(6.0), TX(6353), made(SHAPE(1303), {Value(1.0), Value(30.0)})}; invoke(t105045, NM(39), SITE(69174), t105046, uint32_t(6)); }); });
(void)({ const Value t105047 = p_53513; ({ const Value t105048[] = {Value(0.0), Value((-23.0)), ({ const Value t105049 = p_53513; ({ const Value t105050[] = {S44_53514, get(v_53516, NM(0), SITE(69175))}; invoke(t105049, NM(1510), SITE(69176), t105050, uint32_t(2)); }); }), TX(6157), Value(63.0), Value(6.4), TX(4333), Value(14.0)}; invoke(t105047, NM(1520), SITE(69177), t105048, uint32_t(8)); }); });
(void)({ const Value t105051 = p_53513; ({ const Value t105052[] = {Value(0.0), Value((-23.0)), Value(8.5), ({ const Value t105053 = p_53513; ({ const Value t105054[] = {Value(0.0), Value((-23.0)), Value(8.5)}; invoke(t105053, NM(312), SITE(69178), t105054, uint32_t(3)); }); })}; invoke(t105051, NM(349), SITE(69179), t105052, uint32_t(4)); }); });
return undefined;
}
// X 5621
Value w7491(const Call& c) { (void)c;     Value f3_53525 = c[0]; 
return Value(((-102.0) + (204.0 * num(f3_53525))));
}
// live 6670
Value w7600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_54026 = c[0]; Value S44_54027 = c[1]; Value D11_54028 = c[2]; Value v_54029 = c[3]; 
Value x_54030 = get(p_54026, NM(7), SITE(70187));
(void)({ const Value t106615 = x_54030; invoke(t106615, NM(35), SITE(70188), nullptr, uint32_t(0)); });
(void)({ const Value t106616 = x_54030; invoke(t106616, NM(119), SITE(70189), nullptr, uint32_t(0)); });
(void)({ const Value t106617 = x_54030; ({ const Value t106618[] = {Value((-83.0)), Value((-80.0)), Value(94.0), Value(160.0)}; invoke(t106617, NM(120), SITE(70190), t106618, uint32_t(4)); }); });
(void)({ const Value t106619 = x_54030; invoke(t106619, NM(121), SITE(70191), nullptr, uint32_t(0)); });
(void)({ const Value t106620 = p_54026; ({ const Value t106621[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), ({ const Value t106622 = p_54026; ({ const Value t106623[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(6636), TX(5866), TX(6637), TX(5866), TX(6636)}; invoke(t106622, NM(335), SITE(70192), t106623, uint32_t(9)); }); })}; invoke(t106620, NM(120), SITE(70193), t106621, uint32_t(5)); }); });
{ double q2_54031 = 0.0;
for (; ({ double t106626 = q2_54031; less(Value(t106626), add(get(S44_54027, NM(130), SITE(70195)), Value(1.0)), 2); }); (void)(q2_54031 = ({ double t106624 = q2_54031; (t106624 + (num(get(S44_54027, NM(2770), SITE(70194))) / 5.0)); }))) {
{
const Value t106629 = listOf(({ const Value t106627 = self; ({ const Value t106628[] = {S44_54027, Value(q2_54031), get(v_54029, NM(0), SITE(70196))}; invoke(t106627, NM(485), SITE(70197), t106628, uint32_t(3)); }); })); Value a2_54032 = element(t106629, 0.0); Value y_54033 = element(t106629, 1.0);
if ((std::fabs(num(a2_54032)) > 1.4)) {
continue;
}
double c2_54034 = std::cos(num(a2_54032)); bool b_54035 = (Jmod(Jround(({ double t106630 = q2_54031; (t106630 / (num(get(S44_54027, NM(2770), SITE(70198))) / 5.0)); })), 5.0) == 0.0); bool red_54036 = ({ double t106631 = q2_54031; (t106631 >= (num(get(S44_54027, NM(24), SITE(70199))) - 1.0)); });
(void)({ const double t106632 = (0.25 + (0.75 * c2_54034)); set(x_54030, NM(30), Value(t106632), SITE(70200)); t106632; });
(void)({ const Value t106633 = p_54026; ({ const Value t106634[] = {Value((-83.0)), Value((num(y_54033) - (1.4 * c2_54034))), Value((b_54035 ? 22.0 : 11.0)), Value((2.8 * c2_54034)), (red_54036 ? TX(5856) : TX(6634))}; invoke(t106633, NM(120), SITE(70201), t106634, uint32_t(5)); }); });
if ((b_54035 && (((c2_54034 * 34.0) * num(get(p_54026, NM(152), SITE(70202)))) > 9.0))) {
{
(void)({ const Value t106635 = x_54030; invoke(t106635, NM(35), SITE(70203), nullptr, uint32_t(0)); });
(void)({ const Value t106636 = x_54030; ({ const Value t106637[] = {Value((-16.0)), y_54033}; invoke(t106636, NM(187), SITE(70204), t106637, uint32_t(2)); }); });
(void)({ const Value t106638 = x_54030; ({ const Value t106639[] = {Value(1.0), Value(c2_54034)}; invoke(t106638, NM(188), SITE(70205), t106639, uint32_t(2)); }); });
(void)({ const Value t106640 = p_54026; ({ const Value t106641[] = {Value(({ double t106642 = q2_54031; (t106642 / num(get(S44_54027, NM(2750), SITE(70206)))); })), Value(0.0), Value(0.0), Value(34.0), (red_54036 ? TX(6635) : TX(6634)), ({ Obj* t106643 = object(2); copyInto(t106643, G.SANS_166); t106643->put(NM(1961), Value(46.0)); Value{t106643}; })}; invoke(t106640, NM(2747), SITE(70207), t106641, uint32_t(6)); }); });
(void)({ const Value t106644 = x_54030; invoke(t106644, NM(40), SITE(70208), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const double t106645 = 1.0; set(x_54030, NM(30), Value(t106645), SITE(70209)); t106645; });
(void)({ const Value t106646 = x_54030; invoke(t106646, NM(40), SITE(70210), nullptr, uint32_t(0)); });
(void)({ const Value t106647 = p_54026; ({ const Value t106648[] = {TX(5745), Value(2.6), Value((-90.0)), Value(0.0), Value(18.0), Value(0.0)}; invoke(t106647, NM(49), SITE(70211), t106648, uint32_t(6)); }); });
(void)({ const Value t106649 = p_54026; ({ const Value t106650[] = {listed({Value(18.0), Value(0.0), Value(28.0), Value((-7.0)), Value(28.0), Value(7.0)}), Value(0.0), TX(5745)}; invoke(t106649, NM(509), SITE(70212), t106650, uint32_t(3)); }); });
(void)({ const Value t106651 = p_54026; ({ const Value t106652[] = {get(v_54029, NM(38), SITE(70213)), Value(73.0), Value((-62.0)), Value(26.0), ({ const Value t106653 = v_54029; ({ const Value t106654[] = {TX(6634), TX(6633)}; invoke(t106653, NM(190), SITE(70214), t106654, uint32_t(2)); }); }), ({ Obj* t106655 = object(2); copyInto(t106655, G.SANS_166); t106655->put(NM(1961), Value(40.0)); Value{t106655}; })}; invoke(t106651, NM(2747), SITE(70215), t106652, uint32_t(6)); }); });
(void)({ const Value t106656 = p_54026; ({ const Value t106657[] = {get(v_54029, NM(1119), SITE(70216)), Value(73.0), Value((-2.0)), Value(20.0), TX(6634), ({ Obj* t106658 = object(2); copyInto(t106658, G.SANS_166); t106658->put(NM(1961), Value(52.0)); Value{t106658}; })}; invoke(t106656, NM(2747), SITE(70217), t106657, uint32_t(6)); }); });
(void)({ const Value t106659 = p_54026; ({ const Value t106660[] = {get(v_54029, NM(2755), SITE(70218)), Value(73.0), Value(18.0), Value(8.6), TX(6149), made(SHAPE(1301), {Value(50.0)})}; invoke(t106659, NM(39), SITE(70219), t106660, uint32_t(6)); }); });
return undefined;
}
// function 7854
Value w7720(const Call& c) { Globals& G = *now_; (void)c;   const Value p_54632 = c.fn->held_()[0];  const Value t108034 = listOf(c[0]); Value k_54644 = element(t108034, 0.0); Value f3_54645 = element(t108034, 1.0); Value hot3_54646 = element(t108034, 2.0); Value m3_54647 = element(t108034, 3.0); 
double x_54648 = (num(m3_54647) * 13.6);
(void)({ const Value t108035 = p_54632; ({ const Value t108036[] = {k_54644, Value(x_54648), Value(6.6), Value(1.5), (truthy(hot3_54646) ? TX(6717) : TX(1871))}; invoke(t108035, NM(1630), SITE(71543), t108036, uint32_t(5)); }); });
(void)({ const Value t108037 = p_54632; ({ const Value t108038[] = {Value((x_54648 - 0.5)), Value((-4.4)), Value(1.0), Value(9.0), TX(2784)}; invoke(t108037, NM(120), SITE(71544), t108038, uint32_t(5)); }); });
(void)({ const Value t108039 = p_54632; ({ const Value t108040[] = {Value((x_54648 - 0.5)), Value((4.6 - (9.0 * num(({ const Value t108041[] = {f3_54645}; call(G.clamp3_188, undefined, t108041, uint32_t(1)); }))))), Value(1.0), Value((9.0 * num(({ const Value t108042[] = {f3_54645}; call(G.clamp3_188, undefined, t108042, uint32_t(1)); })))), (truthy(hot3_54646) ? TX(6717) : TX(4069))}; invoke(t108039, NM(120), SITE(71545), t108040, uint32_t(5)); }); });
return undefined;
}
// face7 8159
Value w7767(const Call& c) { (void)c;   const Value x_54781 = c.fn->held_()[0]; const Value X_54801 = c.fn->held_()[1]; const Value Y_54802 = c.fn->held_()[2]; const Value r4_54803 = c.fn->held_()[3]; const Value ink2_54790 = c.fn->held_()[4]; const Value F6_54806 = c.fn->held_()[5]; const Value tone3_54782 = c.fn->held_()[6]; const Value glow4_54783 = c.fn->held_()[7];  Value a2_54808 = c[0]; Value b_54809 = c[1]; 
Value g_54810 = ({ const Value t108438 = x_54781; ({ const Value t108439[] = {X_54801, Value((num(Y_54802) - (num(r4_54803) * 0.3))), Value((num(r4_54803) * 0.1)), X_54801, Y_54802, r4_54803}; invoke(t108438, NM(44), SITE(71960), t108439, uint32_t(6)); }); });
(void)({ const Value t108440 = g_54810; ({ const Value t108441[] = {Value(0.0), f7766(a2_54808, ({ Value t108443; t108443 = ({ const Value t108444 = F6_54806; if (t108444.none()) goto L108442; element(t108444, 0.0); }); L108442: t108443; }), undefined, tone3_54782, glow4_54783)}; invoke(t108440, NM(45), SITE(71961), t108441, uint32_t(2)); }); });
(void)({ const Value t108445 = g_54810; ({ const Value t108446[] = {Value(1.0), f7766(b_54809, ({ Value t108448; t108448 = ({ const Value t108449 = F6_54806; if (t108449.none()) goto L108447; element(t108449, 1.0); }); L108447: t108448; }), undefined, tone3_54782, glow4_54783)}; invoke(t108445, NM(45), SITE(71962), t108446, uint32_t(2)); }); });
return g_54810;
}
// glowOf 8573
Value w7803(const Call& c) { (void)c;     Value hot3_55075 = c[0]; Value c2_55076 = c[1]; 
return (truthy(({ const Value t109062 = get(c2_55076, NM(126), SITE(72552)); truthy(t109062) ? t109062 : get(c2_55076, NM(2795), SITE(72553)); })) ? (truthy(({ const Value t109061 = get(c2_55076, NM(2795), SITE(72550)); !truthy(t109061) ? t109061 : Value(!truthy(get(c2_55076, NM(126), SITE(72551)))); })) ? null : TX(6797)) : null);
}
// function 8799
Value w7842(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t109411 = listOf(c[0]); Value k_55157 = element(t109411, 0.0); Value v_55158 = element(t109411, 1.0); 
return listed({k_55157, listed({({ const Value t109412[] = {Value(({ Value t109413 = element(v_55158, 0.0); (num(t109413) / Jmax(1.0, num(lengthOf(get(self, NM(459), SITE(72895)), SITE(72896))))); }))}; call(G.r1_244, undefined, t109412, uint32_t(1)); }), Value(Jround(num(element(v_55158, 1.0))))})});
}
// say 8933
Value w7861(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value words2_55204 = c[0]; 
(void)({ const Value t109533 = self; invoke(t109533, NM(442), SITE(73012), nullptr, uint32_t(0)); });
(void)({ const Value t109534 = words2_55204; set(self, NM(2868), t109534, SITE(73013)); t109534; });
(void)({ const double t109535 = 6.0; set(self, NM(12), Value(t109535), SITE(73014)); t109535; });
return undefined;
}
// roof 11060
Value w8041(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56191 = c[0]; Value x02_56192 = c[1]; Value x12_56193 = c[2]; Value y_56194 = c[3]; Value w_56195 = c[4]; Value up6_56196 = c[5]; Value k_56197 = c[6]; Value drop4_56198 = c[7]; Value k2_56199 = c[8]; 
double N8_56200 = 6.0; Value l_56202 = ({ const Value t111267 = global(NM(122), SITE(74117)); ({ const Value t111268[] = {made(SHAPE(6), {Value((N8_56200 + 1.0))}), Value(function(w8043, "", 2, {Value(N8_56200), w_56195, y_56194, up6_56196}, 2))}; invoke(t111267, NM(123), SITE(74118), t111268, uint32_t(2)); }); }); double mid6_56203 = (num(add(x02_56192, x12_56193)) / 2.0); double rise_56204 = 3.0;
(void)({ const Value t111269[] = {K2_56191, listed({listed({x02_56192, l_56202}), listed({Value(mid6_56203), ({ const Value t111270 = l_56202; ({ const Value t111271[] = {Value(function(w8044, "", 1, {Value(rise_56204)}, 2))}; invoke(t111270, NM(16), SITE(74119), t111271, uint32_t(1)); }); })}), listed({x12_56193, l_56202})}), k_56197, listed({Value(mid6_56203), Value((num(y_56194) - 60.0))})}; call(G.skin_436, undefined, t111269, uint32_t(4)); });
(void)({ const Value t111272[] = {Value(function(w8045, "", 1, {K2_56191, x02_56192, y_56194, drop4_56198, w_56195, x12_56193, Value(mid6_56203), Value(rise_56204), k2_56199}, 2))}; call(G.both_434, undefined, t111272, uint32_t(1)); });
for (Walk t111273(listed({listed({x02_56192, Value((-1.0))}), listed({x12_56193, Value(1.0)})})); t111273.next();) { const Value t111274 = listOf(t111273.now()); Value x_56211 = element(t111274, 0.0); Value n3_56212 = element(t111274, 1.0);
{ double i_56213 = 0.0;
for (; (i_56213 < N8_56200); (i_56213 = (i_56213 + 1.0))) {
(void)({ const Value t111276[] = {K2_56191, listed({listed({x_56211, Value((num(y_56194) - num(drop4_56198))), element(element(l_56202, i_56213), 0.0)}), listed({x_56211, Value((num(y_56194) - num(drop4_56198))), element(element(l_56202, (i_56213 + 1.0)), 0.0)}), listed({x_56211, element(element(l_56202, (i_56213 + 1.0)), 1.0), element(element(l_56202, (i_56213 + 1.0)), 0.0)}), listed({x_56211, element(element(l_56202, i_56213), 1.0), element(element(l_56202, i_56213), 0.0)})}), k2_56199, listed({n3_56212, Value(0.0), Value(0.0)})}; call(G.flat_431, undefined, t111276, uint32_t(4)); });
} }
}
return undefined;
}
// function 11062
Value w8044(const Call& c) { (void)c;   const double rise_56204 = num(c.fn->held_()[0]);  const Value t111277 = listOf(c[0]); Value z_56208 = element(t111277, 0.0); Value h4_56209 = element(t111277, 1.0); 
return listed({z_56208, add(h4_56209, Value(rise_56204))});
}
// front 11177
Value w8058(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56245 = c[0]; 
Value c2_56246 = ({ const Value t111405[] = {Value((-64.0)), Value(34.0), Value(64.0), Value(100.0)}; call(G.bx2_415, undefined, t111405, uint32_t(4)); });
(void)({ const Value t111406 = P15_56245; ({ const Value t111407[] = {c2_56246, G.GREEN__427}; invoke(t111406, NM(116), SITE(74156), t111407, uint32_t(2)); }); });
(void)({ const Value t111408 = P15_56245; ({ const Value t111409[] = {({ const Value t111410[] = {Value((-64.0)), Value(100.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t111410, uint32_t(4)); }), G.GLASS__429}; invoke(t111408, NM(116), SITE(74157), t111409, uint32_t(2)); }); });
(void)({ const Value t111411 = P15_56245; ({ const Value t111412[] = {({ const Value t111413[] = {Value((-64.0)), Value(100.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t111413, uint32_t(4)); }), Value(100.0), Value(160.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t111411, NM(127), SITE(74158), t111412, uint32_t(4)); }); });
(void)({ const Value t111414 = P15_56245; ({ const Value t111415[] = {TX(6927), Value(1.4), TX(70), Value(0.95)}; invoke(t111414, NM(117), SITE(74159), t111415, uint32_t(4)); }); });
(void)({ const Value t111416[] = {P15_56245, Value(74.0), Value(9.0)}; call(G.eye_439, undefined, t111416, uint32_t(3)); });
return undefined;
}
// function 11333
Value w8087(const Call& c) { Globals& G = *now_; (void)c;   const Value p_56333 = c.fn->held_()[0]; const Value o_56334 = c.fn->held_()[1];  Value q2_56335 = c[0]; Value i_56336 = c[1]; 
if (((!truthy(element(q2_56335, 2.0)) || !truthy(i_56336)) || equal(i_56336, Value((num(lengthOf(p_56333, SITE(74204))) - 1.0))))) {
return ({ const Value t111609 = o_56334; ({ const Value t111610[] = {listed({element(q2_56335, 0.0), element(q2_56335, 1.0)})}; invoke(t111609, NM(2), SITE(74205), t111610, uint32_t(1)); }); });
}
Value a2_56338 = f8088(element(p_56333, (num(i_56336) - 1.0)), q2_56335); Value b_56339 = f8088(element(p_56333, add(i_56336, Value(1.0))), q2_56335);
if ((equal(i_56336, Value((num(lengthOf(p_56333, SITE(74206))) - 2.0))) && !truthy(element(element(p_56333, add(i_56336, Value(1.0))), 0.0)))) {
{
Value h4_56343 = element(element(p_56333, add(i_56336, Value(1.0))), 1.0);
{ double t_56346 = 0.0;
for (; (t_56346 < 1.01); (void)(t_56346 = (t_56346 + 0.2))) {
(void)({ const Value t111612 = o_56334; ({ const Value t111613[] = {listed({({ const Value t111614[] = {Value(({ double t111621 = ({ double t111618 = ({ Value t111615 = element(a2_56338, 0.0); (num(t111615) * Jpow((1.0 - t_56346), 2.0)); }); (t111618 + ({ double t111617 = ({ double t111616 = (2.0 * num(element(q2_56335, 0.0))); (t111616 * t_56346); }); (t111617 * (1.0 - t_56346)); })); }); (t111621 + ({ double t111620 = ({ Value t111619 = element(b_56339, 0.0); (num(t111619) * t_56346); }); (t111620 * t_56346); })); }))}; call(G.N2_442, undefined, t111614, uint32_t(1)); }), ({ const Value t111622[] = {Value(({ double t111629 = ({ double t111626 = ({ Value t111623 = element(a2_56338, 1.0); (num(t111623) * Jpow((1.0 - t_56346), 2.0)); }); (t111626 + ({ double t111625 = ({ double t111624 = (2.0 * num(element(q2_56335, 1.0))); (t111624 * t_56346); }); (t111625 * (1.0 - t_56346)); })); }); (t111629 + ({ double t111628 = ({ Value t111627 = element(b_56339, 1.0); (num(t111627) * t_56346); }); (t111628 * t_56346); })); }))}; call(G.N2_442, undefined, t111622, uint32_t(1)); })})}; invoke(t111612, NM(2), SITE(74207), t111613, uint32_t(1)); }); });
} }
const Value t111630 = listOf(element(o_56334, (num(lengthOf(o_56334, SITE(74208))) - 1.0))); Value x_56344 = element(t111630, 0.0); Value y_56345 = element(t111630, 1.0);
for (Walk t111631(listed({Value(0.8), Value(0.6), Value(0.4), Value(0.2)})); t111631.next();) { Value t_56347 = t111631.now();
(void)({ const Value t111632 = o_56334; ({ const Value t111633[] = {listed({({ const Value t111634[] = {Value((num(x_56344) * num(t_56347)))}; call(G.N2_442, undefined, t111634, uint32_t(1)); }), ({ const Value t111635[] = {Value((num(h4_56343) - (((num(h4_56343) - num(y_56345)) * num(t_56347)) * num(t_56347))))}; call(G.N2_442, undefined, t111635, uint32_t(1)); })})}; invoke(t111632, NM(2), SITE(74209), t111633, uint32_t(1)); }); });
}
return undefined;
}
}
{ double t_56348 = 0.0;
for (; (t_56348 < 1.01); (void)(t_56348 = (t_56348 + 0.2))) {
(void)({ const Value t111637 = o_56334; ({ const Value t111638[] = {listed({({ const Value t111639[] = {Value(({ double t111646 = ({ double t111643 = ({ Value t111640 = element(a2_56338, 0.0); (num(t111640) * Jpow((1.0 - t_56348), 2.0)); }); (t111643 + ({ double t111642 = ({ double t111641 = (2.0 * num(element(q2_56335, 0.0))); (t111641 * t_56348); }); (t111642 * (1.0 - t_56348)); })); }); (t111646 + ({ double t111645 = ({ Value t111644 = element(b_56339, 0.0); (num(t111644) * t_56348); }); (t111645 * t_56348); })); }))}; call(G.N2_442, undefined, t111639, uint32_t(1)); }), ({ const Value t111647[] = {Value(({ double t111654 = ({ double t111651 = ({ Value t111648 = element(a2_56338, 1.0); (num(t111648) * Jpow((1.0 - t_56348), 2.0)); }); (t111651 + ({ double t111650 = ({ double t111649 = (2.0 * num(element(q2_56335, 1.0))); (t111649 * t_56348); }); (t111650 * (1.0 - t_56348)); })); }); (t111654 + ({ double t111653 = ({ Value t111652 = element(b_56339, 1.0); (num(t111652) * t_56348); }); (t111653 * t_56348); })); }))}; call(G.N2_442, undefined, t111647, uint32_t(1)); })})}; invoke(t111637, NM(2), SITE(74210), t111638, uint32_t(1)); }); });
} }
return undefined;
}
// line 11531
Value w8100(const Call& c) { (void)c;     Value P15_56386 = c[0]; Value l_56387 = restArgs(c, 1); 
for (Walk t111730(l_56387); t111730.next();) { Value d_56388 = t111730.now();
(void)({ const Value t111731 = P15_56386; ({ const Value t111732[] = {d_56388, Value(0.5), TX(123), Value(0.75)}; invoke(t111731, NM(128), SITE(74247), t111732, uint32_t(4)); }); });
}
return undefined;
}
// function 12644
Value w8182(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56595 = c.fn->held_()[0];   
return ({ const Value t112929 = P15_56595; ({ const Value t112930[] = {({ const Value t112931[] = {Value((-114.0)), Value(60.0), Value(114.0), Value(254.0)}; call(G.bx3_445, undefined, t112931, uint32_t(4)); }), TX(70), Value(0.34)}; invoke(t112929, NM(116), SITE(74595), t112930, uint32_t(3)); }); });
}
// nose 12694
Value w8185(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56602 = c[0]; 
Value v_56603 = listed({Value(132.0), Value(118.0), Value(322.0), Value(108.0), Value(20.0), Value((-2.0)), Value(4.0)});
(void)f115(P15_56602, v_56603, made(SHAPE(11), {Value(0.0), Value(2.4)}));
(void)({ const Value t112963[] = {P15_56602, ({ Arr* t112964 = array(1); spread(t112964, v_56603); const Value t112964r = call(G.pan_447, undefined, t112964->a, uint32_t(t112964->n)); keep(t112964); t112964r; }), Value(function(w8186, "", 0, {P15_56602}, 2))}; call(G.inside3_452, undefined, t112963, uint32_t(3)); });
(void)({ const Value t112965[] = {P15_56602, Value(136.0), Value(112.0)}; call(G.wipe_462, undefined, t112965, uint32_t(3)); });
(void)({ Value t112967 = ({ const Value t112966[] = {listed({Value(74.0), Value(80.0), Value(6.0)}), listed({Value(114.0), Value(84.0), Value(10.0)}), listed({Value(123.0), Value(112.0), Value(14.0)}), listed({Value(84.0), Value(104.0), Value(10.0)})}; call(G.pp_444, undefined, t112966, uint32_t(4)); }); f97(P15_56602, t112967, Value(80.0), Value(112.0), Value(94.0), Value(94.0), 9.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t112968 = P15_56602; ({ const Value t112969[] = {({ const Value t112970[] = {Value(110.0), Value(98.0), Value(5.6)}; call(G.ov3_446, undefined, t112970, uint32_t(3)); }), Value(0.8), TX(152), Value(0.7)}; invoke(t112968, NM(128), SITE(74604), t112969, uint32_t(4)); }); });
(void)({ const Value t112971 = P15_56602; ({ const Value t112972[] = {TX(143), ({ const Value t112973[] = {listed({Value(116.0), Value(86.0), Value(4.0)}), listed({Value(125.0), Value(92.0), Value(4.0)}), listed({Value(124.6), Value(112.0), Value(4.0)}), listed({Value(120.0), Value(110.0), Value(3.0)})}; call(G.pp_444, undefined, t112973, uint32_t(4)); })}; invoke(t112971, NM(133), SITE(74605), t112972, uint32_t(2)); }); });
(void)({ const Value t112974[] = {P15_56602, ({ const Value t112975[] = {Value(76.0), Value(56.0), Value(92.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t112975, uint32_t(5)); }), Value(76.0), Value(92.0)}; call(G.hole_470, undefined, t112974, uint32_t(4)); });
(void)({ const Value t112976[] = {P15_56602, Value(78.0), Value(91.0), Value(2.0), Value(54.0), Value(60.0)}; call(G.slats_469, undefined, t112976, uint32_t(6)); });
(void)({ const Value t112977[] = {P15_56602, Value(42.0), Value(70.0), TX(120), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump_7286, undefined, t112977, uint32_t(7)); });
(void)({ const Value t112978[] = {P15_56602, Value(57.0), TX(121)}; call(G.plate_7287, undefined, t112978, uint32_t(3)); });
(void)({ const Value t112979 = P15_56602; ({ const Value t112980[] = {({ const Value t112981[] = {Value(88.0), Value(57.0), Value(7.0), Value(6.0)}; call(G.ov3_446, undefined, t112981, uint32_t(4)); }), TX(70)}; invoke(t112979, NM(129), SITE(74606), t112980, uint32_t(2)); }); });
(void)f107(P15_56602, 88.0, 57.0, 4.6);
(void)({ const Value t112982 = P15_56602; ({ const Value t112983[] = {({ const Value t112984[] = {Value(94.0), Value(340.0), Value(102.0), Value(344.0), Value(1.4)}; call(G.bx3_445, undefined, t112984, uint32_t(5)); }), TX(149)}; invoke(t112982, NM(129), SITE(74607), t112983, uint32_t(2)); }); });
return undefined;
}
// function 12917
Value w8202(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56629 = c.fn->held_()[0]; const Value back6_56630 = c.fn->held_()[1]; const Value hats_56633 = c.fn->held_()[2];  const Value t113176 = listOf(c[0]); Value x_56634 = element(t113176, 0.0); Value y_56635 = element(t113176, 1.0); Value col_56636 = element(t113176, 2.0); Value i_56637 = c[1]; 
if (truthy(get(get(P15_56629, NM(171), SITE(74664)), NM(172), SITE(74665)))) {
return undefined;
}
(void)({ Value t113177 = element(listed({listed({Value(186.0), Value(142.0), Value(112.0)}), listed({Value(112.0), Value(78.0), Value(56.0)}), listed({Value(176.0), Value(130.0), Value(102.0)})}), i_56637); Value t113178 = ({ 0.0; undefined; }); f108(P15_56629, x_56634, y_56635, 1.0, col_56636, t113177, t113178, Value(!truthy(back6_56630))); });
Value h4_56638 = element(hats_56633, i_56637);
(void)({ const Value t113179 = P15_56629; ({ const Value t113180[] = {({ const Value t113181[] = {x_56634, add(y_56635, Value(5.0)), Value(14.0), Value(2.6)}; call(G.ov3_446, undefined, t113181, uint32_t(4)); }), h4_56638}; invoke(t113179, NM(116), SITE(74666), t113180, uint32_t(2)); }); });
(void)({ const Value t113182 = P15_56629; ({ const Value t113183[] = {glue({TX(89), Value((num(x_56634) - 8.6)), TX(1), add(y_56635, Value(5.0)), TX(124), Value((num(x_56634) - 8.0)), TX(1), add(y_56635, Value(15.0)), TX(67), add(x_56634, Value(8.0)), TX(1), add(y_56635, Value(15.0)), TX(67), add(x_56634, Value(8.6)), TX(1), add(y_56635, Value(5.0)), TX(91)}), h4_56638}; invoke(t113182, NM(116), SITE(74667), t113183, uint32_t(2)); }); });
(void)({ const Value t113184 = P15_56629; ({ const Value t113185[] = {glue({TX(89), Value((num(x_56634) - 8.6)), TX(1), add(y_56635, Value(5.0)), TX(124), Value((num(x_56634) - 8.0)), TX(1), add(y_56635, Value(15.0)), TX(67), add(x_56634, Value(8.0)), TX(1), add(y_56635, Value(15.0)), TX(67), add(x_56634, Value(8.6)), TX(1), add(y_56635, Value(5.0)), TX(91)}), add(y_56635, Value(5.0)), add(y_56635, Value(13.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t113184, NM(127), SITE(74668), t113185, uint32_t(4)); }); });
return undefined;
}
// nose 13670
Value w8264(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56763 = c[0]; 
(void)f125(P15_56763, 5.0);
(void)({ const Value t114005 = P15_56763; ({ const Value t114006[] = {({ const Value t114007[] = {Value((-122.0)), Value(134.0), Value(122.0), Value(250.0), Value(2.0)}; call(G.bx3_445, undefined, t114007, uint32_t(5)); }), TX(129)}; invoke(t114005, NM(116), SITE(74895), t114006, uint32_t(2)); }); });
{ double y_56764 = 146.0;
for (; (y_56764 < 246.0); (void)(y_56764 = (y_56764 + 12.0))) {
(void)({ const Value t114009 = P15_56763; ({ const Value t114010[] = {glue({TX(7081), Value(y_56764), TX(7082), Value(y_56764)}), Value(1.0), TX(70), Value(0.4)}; invoke(t114009, NM(117), SITE(74896), t114010, uint32_t(4)); }); });
} }
(void)({ const Value t114011 = P15_56763; ({ const Value t114012[] = {({ const Value t114013[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx3_445, undefined, t114013, uint32_t(5)); }), TX(129)}; invoke(t114011, NM(129), SITE(74897), t114012, uint32_t(2)); }); });
(void)({ const Value t114014 = P15_56763; ({ const Value t114015[] = {({ const Value t114016[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx3_445, undefined, t114016, uint32_t(4)); }), TX(119)}; invoke(t114014, NM(129), SITE(74898), t114015, uint32_t(2)); }); });
return undefined;
}
// back 13870
Value w8273(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56785 = c[0]; 
(void)({ const Value t114071 = P15_56785; ({ const Value t114072[] = {({ const Value t114073[] = {Value((-121.0)), Value(60.0), Value(121.0), Value(116.0), Value(4.0)}; call(G.bx3_445, undefined, t114073, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t114071, NM(116), SITE(74914), t114072, uint32_t(2)); }); });
(void)({ const Value t114074 = P15_56785; ({ const Value t114075[] = {({ const Value t114076[] = {Value((-112.0)), Value(124.0), Value(112.0), Value(366.0), Value(8.0)}; call(G.bx3_445, undefined, t114076, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t114074, NM(117), SITE(74915), t114075, uint32_t(4)); }); });
for (Walk t114077(listed({Value(40.0), Value(78.0)})); t114077.next();) { Value x_56786 = t114077.now();
(void)({ const Value t114078 = P15_56785; ({ const Value t114079[] = {glue({TX(89), x_56786, TX(7085), x_56786, TX(7086)}), Value(0.8), TX(123), Value(0.4)}; invoke(t114078, NM(128), SITE(74916), t114079, uint32_t(4)); }); });
}
(void)({ const Value t114080 = P15_56785; ({ const Value t114081[] = {({ const Value t114082[] = {Value(0.0), Value(118.0), Value(46.0), Value(9.0)}; call(G.ov3_446, undefined, t114082, uint32_t(4)); }), TX(129)}; invoke(t114080, NM(116), SITE(74917), t114081, uint32_t(2)); }); });
(void)({ const Value t114083 = P15_56785; ({ const Value t114084[] = {({ const Value t114085[] = {Value((-6.0)), Value(106.0), Value(6.0), Value(122.0)}; call(G.bx3_445, undefined, t114085, uint32_t(4)); }), TX(70)}; invoke(t114083, NM(116), SITE(74918), t114084, uint32_t(2)); }); });
(void)({ const Value t114086 = P15_56785; ({ const Value t114087[] = {({ const Value t114088[] = {Value(96.0), Value(104.0), Value(7.0)}; call(G.ov3_446, undefined, t114088, uint32_t(3)); }), TX(119)}; invoke(t114086, NM(129), SITE(74919), t114087, uint32_t(2)); }); });
(void)f131(P15_56785, 96.0, made(SHAPE(9), {Value(0.0)}));
(void)({ const Value t114089 = P15_56785; ({ const Value t114090[] = {TX(7087), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t114089, NM(117), SITE(74920), t114090, uint32_t(4)); }); });
(void)({ const Value t114091 = P15_56785; ({ const Value t114092[] = {TX(7088), Value(2.0), listed({Value(52.0), Value(84.0), Value(140.0)}), Value(0.9)}; invoke(t114091, NM(117), SITE(74921), t114092, uint32_t(4)); }); });
(void)({ const Value t114093[] = {P15_56785, Value(104.0), Value(364.0)}; call(G.tops_524, undefined, t114093, uint32_t(3)); });
return undefined;
}
// vanback 14520
Value w8327(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56926 = c[0]; 
(void)({ const Value t114766 = P15_56926; ({ const Value t114767[] = {({ const Value t114768[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx3_445, undefined, t114768, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t114766, NM(116), SITE(75136), t114767, uint32_t(3)); }); });
(void)({ const Value t114769 = P15_56926; ({ const Value t114770[] = {({ const Value t114771[] = {Value((-114.0)), Value(95.0), Value(114.0), Value(97.0)}; call(G.bx3_445, undefined, t114771, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t114769, NM(116), SITE(75137), t114770, uint32_t(3)); }); });
(void)({ const Value t114772[] = {P15_56926, ({ const Value t114773[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t114773, uint32_t(7)); }), Value(146.0), Value(212.0), Value(2.4)}; call(G.one_488, undefined, t114772, uint32_t(5)); });
(void)({ const Value t114774[] = {P15_56926, ({ const Value t114775[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0)}; call(G.pan_447, undefined, t114775, uint32_t(5)); }), Value(function(w8328, "", 0, {P15_56926}, 2))}; call(G.inside3_452, undefined, t114774, uint32_t(3)); });
(void)({ const Value t114776 = P15_56926; ({ const Value t114777[] = {({ const Value t114778[] = {Value((-88.0)), Value(126.0), Value(88.0), Value(232.0), Value(14.0)}; call(G.bx3_445, undefined, t114778, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t114776, NM(117), SITE(75138), t114777, uint32_t(4)); }); });
Value d_56927 = ({ const Value t114779[] = {Value(48.0), Value(104.0), Value(78.0), Value(112.0), Value(7.0)}; call(G.pan_447, undefined, t114779, uint32_t(5)); });
(void)({ const Value t114780 = P15_56926; ({ const Value t114781[] = {d_56927, TX(281), Value(0.5)}; invoke(t114780, NM(116), SITE(75139), t114781, uint32_t(3)); }); });
(void)({ const Value t114782 = P15_56926; ({ const Value t114783[] = {d_56927, Value(48.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t114782, NM(127), SITE(75140), t114783, uint32_t(4)); }); });
(void)({ const Value t114784 = P15_56926; ({ const Value t114785[] = {d_56927, Value(0.5), TX(123), Value(0.6)}; invoke(t114784, NM(117), SITE(75141), t114785, uint32_t(4)); }); });
(void)({ const Value t114786[] = {P15_56926, listed({listed({Value(82.0), Value(60.0)}), listed({Value(109.0), Value(60.0)}), listed({Value(110.0), Value(74.0)}), listed({Value(82.0), Value(74.0)})}), TX(7069), Value(false), Value(2.4)}; call(G.lam_7283, undefined, t114786, uint32_t(5)); });
(void)({ const Value t114787 = P15_56926; ({ const Value t114788[] = {({ const Value t114789[] = {listed({Value(64.0), Value(60.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(70.0), Value(71.0), Value(1.0)})}; call(G.pp_444, undefined, t114789, uint32_t(3)); }), TX(59)}; invoke(t114787, NM(129), SITE(75142), t114788, uint32_t(2)); }); });
(void)({ const Value t114790[] = {P15_56926, Value(67.0)}; call(G.plate_7287, undefined, t114790, uint32_t(2)); });
(void)({ const Value t114791 = P15_56926; ({ const Value t114792[] = {TX(287), ({ const Value t114793[] = {Value((-14.0)), Value(236.0), Value(14.0), Value(239.0), Value(1.0)}; call(G.bx3_445, undefined, t114793, uint32_t(5)); })}; invoke(t114791, NM(133), SITE(75143), t114792, uint32_t(2)); }); });
(void)({ const Value t114794[] = {P15_56926, Value(98.0), Value(238.0)}; call(G.tops_524, undefined, t114794, uint32_t(3)); });
(void)({ const Value t114795 = P15_56926; ({ const Value t114796[] = {TX(7130), Value(3.0), TX(92), Value(1.0)}; invoke(t114795, NM(128), SITE(75144), t114796, uint32_t(4)); }); });
(void)({ const Value t114797 = P15_56926; ({ const Value t114798[] = {TX(7131), Value(0.7), TX(70), Value(0.5)}; invoke(t114797, NM(128), SITE(75145), t114798, uint32_t(4)); }); });
return undefined;
}
// back 14845
Value w8352(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56983 = c[0]; 
(void)({ const Value t115187 = P15_56983; ({ const Value t115188[] = {({ const Value t115189[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx3_445, undefined, t115189, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t115187, NM(116), SITE(75269), t115188, uint32_t(2)); }); });
(void)({ const Value t115190 = P15_56983; ({ const Value t115191[] = {TX(7157), Value(0.7), TX(123), Value(0.6)}; invoke(t115190, NM(117), SITE(75270), t115191, uint32_t(4)); }); });
Value e_56984 = ({ const Value t115192[] = {listed({Value((-20.0)), Value(168.0), Value(8.0)}), listed({Value(20.0), Value(168.0), Value(8.0)}), listed({Value(23.0), Value(214.0), Value(12.0)}), listed({Value(14.0), Value(230.0), Value(9.0)}), listed({Value((-14.0)), Value(230.0), Value(9.0)}), listed({Value((-23.0)), Value(214.0), Value(12.0)})}; call(G.pp_444, undefined, t115192, uint32_t(6)); });
(void)({ const Value t115193 = P15_56983; ({ const Value t115194[] = {({ const Value t115195[] = {Value((-9.0)), Value(92.0), Value(9.0), Value(172.0), Value(3.0)}; call(G.bx3_445, undefined, t115195, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t115193, NM(116), SITE(75271), t115194, uint32_t(2)); }); });
(void)({ const Value t115196 = P15_56983; ({ const Value t115197[] = {e_56984, listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t115196, NM(116), SITE(75272), t115197, uint32_t(2)); }); });
(void)({ const Value t115198 = P15_56983; ({ const Value t115199[] = {e_56984, Value(168.0), Value(230.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115198, NM(127), SITE(75273), t115199, uint32_t(4)); }); });
(void)({ const Value t115200 = P15_56983; ({ const Value t115201[] = {e_56984, Value(0.6), TX(70), Value(0.8)}; invoke(t115200, NM(117), SITE(75274), t115201, uint32_t(4)); }); });
(void)({ const Value t115202 = P15_56983; ({ const Value t115203[] = {({ const Value t115204[] = {Value((-21.0)), Value(188.0), Value(21.0), Value(193.0)}; call(G.bx3_445, undefined, t115204, uint32_t(4)); }), TX(152), Value(0.6)}; invoke(t115202, NM(116), SITE(75275), t115203, uint32_t(3)); }); });
(void)({ const Value t115205 = P15_56983; ({ const Value t115206[] = {({ const Value t115207[] = {listed({Value((-5.0)), Value(58.0), Value(3.0)}), listed({Value(5.0), Value(58.0), Value(3.0)}), listed({Value(9.0), Value(94.0), Value(2.0)}), listed({Value((-9.0)), Value(94.0), Value(2.0)})}; call(G.pp_444, undefined, t115207, uint32_t(4)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t115205, NM(116), SITE(75276), t115206, uint32_t(2)); }); });
{ double i_56985 = 0.0;
for (; (i_56985 < 3.0); (i_56985 = (i_56985 + 1.0))) {
{
double a2_56986 = ((i_56985 * 2.094) + 0.5);
(void)({ const Value t115209 = P15_56983; ({ const Value t115210[] = {({ const Value t115211[] = {Value((9.0 * std::cos(a2_56986))), Value((72.0 + (9.0 * std::sin(a2_56986)))), Value(8.0), Value(5.6)}; call(G.ov3_446, undefined, t115211, uint32_t(4)); }), TX(128)}; invoke(t115209, NM(116), SITE(75277), t115210, uint32_t(2)); }); });
}
} }
(void)({ const Value t115212 = P15_56983; ({ const Value t115213[] = {({ const Value t115214[] = {Value(0.0), Value(72.0), Value(5.0)}; call(G.ov3_446, undefined, t115214, uint32_t(3)); }), TX(119)}; invoke(t115212, NM(116), SITE(75278), t115213, uint32_t(2)); }); });
(void)({ const Value t115215 = P15_56983; ({ const Value t115216[] = {({ const Value t115217[] = {Value((-112.0)), Value(47.0), Value(112.0), Value(59.0), Value(2.0)}; call(G.bx3_445, undefined, t115217, uint32_t(5)); }), TX(119)}; invoke(t115215, NM(116), SITE(75279), t115216, uint32_t(2)); }); });
(void)({ const Value t115218[] = {P15_56983, listed({listed({Value(86.0), Value(47.6)}), listed({Value(111.0), Value(47.6)}), listed({Value(111.0), Value(58.0)}), listed({Value(86.0), Value(58.0)})}), TX(7137), Value(false), Value(1.4)}; call(G.lam_7283, undefined, t115218, uint32_t(5)); });
(void)({ const Value t115219 = P15_56983; ({ const Value t115220[] = {Value((-56.0)), Value(53.0), Value(30.5), Value(11.0)}; invoke(t115219, NM(136), SITE(75280), t115220, uint32_t(4)); }); });
for (Walk t115221(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t115221.next();) { Value x_56987 = t115221.now();
(void)({ const Value t115222 = P15_56983; ({ const Value t115223[] = {({ const Value t115224[] = {Value((num(x_56987) - 4.0)), Value(38.0), add(x_56987, Value(4.0)), Value(42.0), Value(1.0)}; call(G.bx3_445, undefined, t115224, uint32_t(5)); }), TX(59)}; invoke(t115222, NM(116), SITE(75281), t115223, uint32_t(2)); }); });
}
return undefined;
}
// draw 16773
Value w8486(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57387 = c[0]; 
(void)({ const Value t117890 = P15_57387; ({ const Value t117891[] = {({ const Value t117892[] = {Value(0.0), Value(0.0), Value(20.9)}; call(G.ring_579, undefined, t117892, uint32_t(3)); }), Value(3.2), listed({Value(33.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t117890, NM(117), SITE(76215), t117891, uint32_t(4)); }); });
(void)({ const Value t117893 = P15_57387; ({ const Value t117894[] = {({ const Value t117895[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring_579, undefined, t117895, uint32_t(3)); }), Value(0.55), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.5)}; invoke(t117893, NM(117), SITE(76216), t117894, uint32_t(4)); }); });
(void)({ const Value t117896 = P15_57387; ({ const Value t117897[] = {({ const Value t117898[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ring_579, undefined, t117898, uint32_t(3)); }), Value(0.3), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(0.7)}; invoke(t117896, NM(117), SITE(76217), t117897, uint32_t(4)); }); });
(void)({ const Value t117899 = P15_57387; ({ const Value t117900[] = {({ const Value t117901[] = {TX(7518)}; call(G.s_576, undefined, t117901, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t117899, NM(129), SITE(76218), t117900, uint32_t(2)); }); });
(void)({ const Value t117902 = P15_57387; ({ const Value t117903[] = {({ const Value t117904[] = {TX(7519)}; call(G.s_576, undefined, t117904, uint32_t(1)); }), listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t117902, NM(129), SITE(76219), t117903, uint32_t(2)); }); });
Value H7_57388 = ({ const Value t117905[] = {TX(7520)}; call(G.m_577, undefined, t117905, uint32_t(1)); });
(void)({ const Value t117906 = P15_57387; ({ const Value t117907[] = {H7_57388, listed({Value(42.0), Value(44.0), Value(46.0)})}; invoke(t117906, NM(116), SITE(76220), t117907, uint32_t(2)); }); });
(void)({ const Value t117908 = P15_57387; ({ const Value t117909[] = {H7_57388, Value((-9.6)), Value(8.8), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.08)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.45)})})}; invoke(t117908, NM(127), SITE(76221), t117909, uint32_t(4)); }); });
(void)({ const Value t117910 = P15_57387; ({ const Value t117911[] = {H7_57388, Value(0.35), TX(70), Value(0.8)}; invoke(t117910, NM(117), SITE(76222), t117911, uint32_t(4)); }); });
(void)({ const Value t117912 = P15_57387; ({ const Value t117913[] = {({ const Value t117914[] = {TX(7521)}; call(G.s_576, undefined, t117914, uint32_t(1)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t117912, NM(117), SITE(76223), t117913, uint32_t(4)); }); });
return undefined;
}
// front 17081
Value w8495(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57467 = c[0]; 
Value B14_57468 = ({ const Value t118524[] = {G.S46_591, TX(7669)}; call(G.hull_578, undefined, t118524, uint32_t(2)); });
(void)({ const Value t118525 = P15_57467; ({ const Value t118526[] = {Value(80.6), Value(34.4), Value(23.5)}; invoke(t118525, NM(150), SITE(76429), t118526, uint32_t(3)); }); });
(void)({ const Value t118527 = P15_57467; ({ const Value t118528[] = {({ const Value t118529[] = {TX(7670)}; call(G.m_577, undefined, t118529, uint32_t(1)); }), TX(70)}; invoke(t118527, NM(116), SITE(76430), t118528, uint32_t(2)); }); });
(void)({ const Value t118530 = P15_57467; ({ const Value t118531[] = {B14_57468}; invoke(t118530, NM(116), SITE(76431), t118531, uint32_t(1)); }); });
(void)({ const Value t118532[] = {P15_57467, B14_57468, Value(190.4), Value(125.2), Value(14.0), Value(58.0)}; call(G.round3_581, undefined, t118532, uint32_t(6)); });
(void)({ const Value t118533[] = {P15_57467, B14_57468, Value(115.0), Value(126.0), TX(113), Value(0.16)}; call(G.band2_582, undefined, t118533, uint32_t(6)); });
(void)({ const Value t118534 = P15_57467; ({ const Value t118535[] = {({ const Value t118536[] = {TX(7671)}; call(G.m_577, undefined, t118536, uint32_t(1)); }), TX(70)}; invoke(t118534, NM(116), SITE(76432), t118535, uint32_t(2)); }); });
(void)({ const Value t118537 = P15_57467; ({ const Value t118538[] = {({ const Value t118539[] = {TX(7672)}; call(G.m_577, undefined, t118539, uint32_t(1)); }), Value(85.0), Value(120.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t118537, NM(127), SITE(76433), t118538, uint32_t(4)); }); });
(void)({ const Value t118540 = P15_57467; ({ const Value t118541[] = {({ const Value t118542[] = {TX(7673)}; call(G.s_576, undefined, t118542, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t118540, NM(128), SITE(76434), t118541, uint32_t(4)); }); });
(void)({ const Value t118543 = P15_57467; ({ const Value t118544[] = {({ const Value t118545[] = {TX(7674)}; call(G.s_576, undefined, t118545, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t118543, NM(117), SITE(76435), t118544, uint32_t(4)); }); });
(void)({ const Value t118546 = P15_57467; ({ const Value t118547[] = {({ const Value t118548[] = {TX(7675)}; call(G.s_576, undefined, t118548, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t118546, NM(117), SITE(76436), t118547, uint32_t(4)); }); });
Value K2_57469 = ({ const Value t118549[] = {TX(7676)}; call(G.m_577, undefined, t118549, uint32_t(1)); });
(void)({ const Value t118550 = P15_57467; ({ const Value t118551[] = {K2_57469, Value(57.0), Value(85.0), listed({listed({Value(0.0), TX(281), Value(0.08)}), listed({Value(0.35), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t118550, NM(127), SITE(76437), t118551, uint32_t(4)); }); });
(void)({ const Value t118552 = P15_57467; ({ const Value t118553[] = {({ const Value t118554[] = {TX(7677)}; call(G.s_576, undefined, t118554, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t118552, NM(117), SITE(76438), t118553, uint32_t(4)); }); });
(void)({ const Value t118555 = P15_57467; ({ const Value t118556[] = {({ const Value t118557[] = {TX(7678)}; call(G.s_576, undefined, t118557, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t118555, NM(117), SITE(76439), t118556, uint32_t(4)); }); });
(void)({ const Value t118558 = P15_57467; ({ const Value t118559[] = {({ const Value t118560[] = {TX(7679)}; call(G.s_576, undefined, t118560, uint32_t(1)); }), Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(281), Value(0.32)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t118558, NM(135), SITE(76440), t118559, uint32_t(4)); }); });
(void)({ const Value t118561 = P15_57467; ({ const Value t118562[] = {({ const Value t118563[] = {TX(7680)}; call(G.s_576, undefined, t118563, uint32_t(1)); }), Value(0.5), TX(113), Value(0.45)}; invoke(t118561, NM(128), SITE(76441), t118562, uint32_t(4)); }); });
(void)({ const Value t118564 = P15_57467; ({ const Value t118565[] = {({ const Value t118566[] = {TX(7681)}; call(G.s_576, undefined, t118566, uint32_t(1)); }), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118564, NM(135), SITE(76442), t118565, uint32_t(4)); }); });
Value L5_57470 = TX(7682);
(void)({ const Value t118567 = P15_57467; ({ const Value t118568[] = {({ const Value t118569[] = {L5_57470}; call(G.s_576, undefined, t118569, uint32_t(1)); }), TX(70)}; invoke(t118567, NM(129), SITE(76443), t118568, uint32_t(2)); }); });
(void)({ const Value t118570 = P15_57467; ({ const Value t118571[] = {({ const Value t118572[] = {TX(7683)}; call(G.s_576, undefined, t118572, uint32_t(1)); }), listed({Value(134.0), Value(142.0), Value(147.0)})}; invoke(t118570, NM(129), SITE(76444), t118571, uint32_t(2)); }); });
(void)({ const Value t118573 = P15_57467; ({ const Value t118574[] = {({ const Value t118575[] = {TX(7683)}; call(G.s_576, undefined, t118575, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}), listed({Value(0.5), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t118573, NM(135), SITE(76445), t118574, uint32_t(4)); }); });
(void)({ const Value t118576 = P15_57467; ({ const Value t118577[] = {({ const Value t118578[] = {Value(79.6), Value(56.0), Value(5.0), Value(4.0)}; call(G.ring_579, undefined, t118578, uint32_t(4)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t118576, NM(129), SITE(76446), t118577, uint32_t(2)); }); });
(void)({ const Value t118579 = P15_57467; ({ const Value t118580[] = {({ const Value t118581[] = {Value(79.6), Value(56.0), Value(4.7), Value(3.7)}; call(G.ring_579, undefined, t118581, uint32_t(4)); }), Value(0.5), listed({Value(146.0), Value(154.0), Value(159.0)}), Value(0.85)}; invoke(t118579, NM(128), SITE(76447), t118580, uint32_t(4)); }); });
(void)({ const Value t118582 = P15_57467; ({ const Value t118583[] = {TX(117), ({ const Value t118584[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring_579, undefined, t118584, uint32_t(4)); }), listed({Value(130.0), Value(141.0), Value(149.0)})}; invoke(t118582, NM(133), SITE(76448), t118583, uint32_t(3)); }); });
(void)({ const Value t118585 = P15_57467; ({ const Value t118586[] = {({ const Value t118587[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring_579, undefined, t118587, uint32_t(4)); }), Value(53.0), Value(59.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t118585, NM(135), SITE(76449), t118586, uint32_t(4)); }); });
for (Walk t118588(listed({listed({Value(69.8), Value(54.2), Value(3.5)}), listed({Value(62.8), Value(52.4), Value(2.8)})})); t118588.next();) { const Value t118589 = listOf(t118588.now()); Value x_57475 = element(t118589, 0.0); Value y_57476 = element(t118589, 1.0); Value r4_57477 = element(t118589, 2.0);
{
(void)({ const Value t118590 = P15_57467; ({ const Value t118591[] = {({ const Value t118592[] = {glue({Value((num(x_57475) - num(r4_57477))), TX(1), Value((num(y_57476) - 2.6)), TX(7305), add(x_57475, r4_57477), TX(1), Value((num(y_57476) - 2.0)), TX(7305), Value((num(add(x_57475, r4_57477)) - 0.3)), TX(1), add(y_57476, Value(1.6)), TX(67), x_57475, TX(1), Value((num(add(y_57476, r4_57477)) - 0.4)), TX(67), Value(((num(x_57475) - num(r4_57477)) + 0.4)), TX(1), add(y_57476, Value(0.8)), TX(7611)})}; call(G.s_576, undefined, t118592, uint32_t(1)); }), listed({Value(116.0), Value(124.0), Value(130.0)})}; invoke(t118590, NM(129), SITE(76450), t118591, uint32_t(2)); }); });
(void)({ const Value t118593 = P15_57467; ({ const Value t118594[] = {TX(117), ({ const Value t118595[] = {glue({Value(((num(x_57475) - num(r4_57477)) + 1.2)), TX(1), Value((num(y_57476) - 1.8)), TX(7305), Value((num(add(x_57475, r4_57477)) - 1.2)), TX(1), Value((num(y_57476) - 1.4)), TX(7305), Value((num(add(x_57475, r4_57477)) - 1.4)), TX(1), add(y_57476, Value(1.0)), TX(67), x_57475, TX(1), Value((num(add(y_57476, r4_57477)) - 1.5)), TX(67), Value(((num(x_57475) - num(r4_57477)) + 1.5)), TX(1), add(y_57476, Value(0.4)), TX(7611)})}; call(G.s_576, undefined, t118595, uint32_t(1)); }), listed({Value(176.0), Value(184.0), Value(189.0)})}; invoke(t118593, NM(133), SITE(76451), t118594, uint32_t(3)); }); });
(void)({ const Value t118596 = P15_57467; ({ const Value t118597[] = {glue({TX(89), x_57475, TX(1), Value((num(y_57476) - 2.0)), TX(7684), add(y_57476, Value(1.6))}), Value(0.3), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t118596, NM(128), SITE(76452), t118597, uint32_t(4)); }); });
}
}
(void)({ const Value t118598 = P15_57467; ({ const Value t118599[] = {TX(143), ({ const Value t118600[] = {TX(7685)}; call(G.s_576, undefined, t118600, uint32_t(1)); }), listed({Value(196.0), Value(172.0), Value(146.0)})}; invoke(t118598, NM(133), SITE(76453), t118599, uint32_t(3)); }); });
(void)({ const Value t118601 = P15_57467; ({ const Value t118602[] = {TX(7020), ({ const Value t118603[] = {TX(7686)}; call(G.s_576, undefined, t118603, uint32_t(1)); }), listed({Value(232.0), Value(237.0), Value(239.0)})}; invoke(t118601, NM(133), SITE(76454), t118602, uint32_t(3)); }); });
(void)({ const Value t118604 = P15_57467; ({ const Value t118605[] = {({ const Value t118606[] = {L5_57470}; call(G.s_576, undefined, t118606, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t118604, NM(128), SITE(76455), t118605, uint32_t(4)); }); });
Value M7_57471 = TX(7687);
(void)({ const Value t118607 = P15_57467; ({ const Value t118608[] = {({ const Value t118609[] = {M7_57471}; call(G.s_576, undefined, t118609, uint32_t(1)); }), TX(70)}; invoke(t118607, NM(129), SITE(76456), t118608, uint32_t(2)); }); });
(void)({ const Value t118610 = P15_57467; ({ const Value t118611[] = {({ const Value t118612[] = {M7_57471}; call(G.s_576, undefined, t118612, uint32_t(1)); }), Value(23.0), Value(52.0), listed({listed({Value(0.0), listed({Value(36.0), Value(40.0), Value(43.0)}), Value(0.8)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.6)})})}; invoke(t118610, NM(135), SITE(76457), t118611, uint32_t(4)); }); });
(void)({ const Value t118613 = P15_57467; ({ const Value t118614[] = {({ const Value t118615[] = {M7_57471}; call(G.s_576, undefined, t118615, uint32_t(1)); }), Value(0.5), TX(113), Value(0.4)}; invoke(t118613, NM(128), SITE(76458), t118614, uint32_t(4)); }); });
(void)({ const Value t118616 = P15_57467; ({ const Value t118617[] = {({ const Value t118618[] = {TX(7688)}; call(G.s_576, undefined, t118618, uint32_t(1)); }), Value(1.1), TX(281), Value(0.8)}; invoke(t118616, NM(128), SITE(76459), t118617, uint32_t(4)); }); });
{ double y_57478 = 26.0;
for (; (y_57478 < 46.0); (void)(y_57478 = (y_57478 + 2.0))) {
(void)({ const Value t118620 = P15_57467; ({ const Value t118621[] = {glue({TX(89), ({ const Value t118622[] = {Value((46.0 + ((y_57478 - 26.0) * 0.36)))}; call(G.n2_574, undefined, t118622, uint32_t(1)); }), TX(1), Value(y_57478), TX(69), ({ const Value t118623[] = {Value((80.0 + Jmin(7.0, ((y_57478 - 26.0) * 0.5))))}; call(G.n2_574, undefined, t118623, uint32_t(1)); }), TX(1), ({ const Value t118624[] = {Value((y_57478 + 2.2))}; call(G.n2_574, undefined, t118624, uint32_t(1)); })}), Value(0.25), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.45)}; invoke(t118620, NM(128), SITE(76460), t118621, uint32_t(4)); }); });
} }
{ double x_57479 = 48.0;
for (; (x_57479 < 84.0); (void)(x_57479 = (x_57479 + 2.6))) {
(void)({ const Value t118626 = P15_57467; ({ const Value t118627[] = {glue({TX(89), Value(x_57479), TX(1), ({ const Value t118628[] = {Value((26.0 + (Jmax(0.0, (52.0 - x_57479)) * 0.9)))}; call(G.n2_574, undefined, t118628, uint32_t(1)); }), TX(69), ({ const Value t118629[] = {Value((x_57479 + 1.0))}; call(G.n2_574, undefined, t118629, uint32_t(1)); }), TX(1), ({ const Value t118630[] = {Value((46.0 - (Jmax(0.0, (53.0 - x_57479)) * 2.0)))}; call(G.n2_574, undefined, t118630, uint32_t(1)); })}), Value(0.2), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.35)}; invoke(t118626, NM(128), SITE(76461), t118627, uint32_t(4)); }); });
} }
for (Walk t118631(listed({listed({Value(48.8), Value(39.4), Value(88.0), Value(46.4)}), listed({Value(45.6), Value(32.8), Value(87.0), Value(39.2)}), listed({Value(43.2), Value(26.4), Value(84.0), Value(31.8)})})); t118631.next();) { const Value t118632 = listOf(t118631.now()); Value a2_57480 = element(t118632, 0.0); Value b_57481 = element(t118632, 1.0); Value c2_57482 = element(t118632, 2.0); Value d_57483 = element(t118632, 3.0);
{
(void)({ const Value t118633 = P15_57467; ({ const Value t118634[] = {({ const Value t118635[] = {glue({a2_57480, TX(1), b_57481, TX(7305), Value((num(add(a2_57480, c2_57482)) / 2.0)), TX(1), Value((({ double t118636 = (num(b_57481) * 0.25); (t118636 + (num(d_57483) * 0.75)); }) - 0.2)), TX(67), c2_57482, TX(1), d_57483, TX(7305), Value((num(c2_57482) - 0.3)), TX(1), Value((num(d_57483) - 2.4)), TX(7305), Value((num(add(a2_57480, c2_57482)) / 2.0)), TX(1), Value((({ double t118637 = (num(b_57481) * 0.25); (t118637 + (num(d_57483) * 0.75)); }) - 2.6)), TX(67), Value((num(a2_57480) - 0.9)), TX(1), Value((num(b_57481) - 2.2)), TX(7306)})}; call(G.s_576, undefined, t118635, uint32_t(1)); }), listed({Value(27.0), Value(30.0), Value(32.0)})}; invoke(t118633, NM(129), SITE(76462), t118634, uint32_t(2)); }); });
(void)({ const Value t118638 = P15_57467; ({ const Value t118639[] = {({ const Value t118640[] = {glue({a2_57480, TX(1), b_57481, TX(7305), Value((num(add(a2_57480, c2_57482)) / 2.0)), TX(1), Value((({ double t118641 = (num(b_57481) * 0.25); (t118641 + (num(d_57483) * 0.75)); }) - 0.2)), TX(67), c2_57482, TX(1), d_57483, TX(253)})}; call(G.s_576, undefined, t118640, uint32_t(1)); }), Value(0.55), TX(116), Value(0.85)}; invoke(t118638, NM(128), SITE(76463), t118639, uint32_t(4)); }); });
}
}
Value F6_57472 = ({ const Value t118642[] = {TX(7689)}; call(G.m_577, undefined, t118642, uint32_t(1)); }); Value I2_57473 = ({ const Value t118643[] = {TX(7690)}; call(G.m_577, undefined, t118643, uint32_t(1)); });
(void)({ const Value t118644 = P15_57467; ({ const Value t118645[] = {F6_57472, TX(116)}; invoke(t118644, NM(116), SITE(76464), t118645, uint32_t(2)); }); });
(void)({ const Value t118646 = P15_57467; ({ const Value t118647[] = {F6_57472, Value(20.0), Value(57.0), listed({listed({Value(0.0), listed({Value(110.0), Value(119.0), Value(125.0)}), Value(0.9)}), listed({Value(0.4), listed({Value(180.0), Value(188.0), Value(193.0)}), Value(0.3)}), listed({Value(0.9), TX(92), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(105.0), Value(111.0)}), Value(0.7)})})}; invoke(t118646, NM(127), SITE(76465), t118647, uint32_t(4)); }); });
(void)({ const Value t118648 = P15_57467; ({ const Value t118649[] = {F6_57472, Value(0.4), TX(123), Value(0.8)}; invoke(t118648, NM(117), SITE(76466), t118649, uint32_t(4)); }); });
(void)({ const Value t118650 = P15_57467; ({ const Value t118651[] = {I2_57473, TX(70)}; invoke(t118650, NM(116), SITE(76467), t118651, uint32_t(2)); }); });
(void)({ const Value t118652 = P15_57467; ({ const Value t118653[] = {I2_57473, Value(21.0), Value(56.0), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.8), TX(70)}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t118652, NM(127), SITE(76468), t118653, uint32_t(4)); }); });
for (Walk t118654(row({22.4, 24.0, 25.6, 28.6, 30.2, 31.6, 34.4, 35.8, 51.8, 53.2, 54.8})); t118654.next();) { Value y_57484 = t118654.now();
(void)({ const Value t118655 = P15_57467; ({ const Value t118656[] = {glue({TX(89), ({ const Value t118657[] = {Value((-(38.0 + ((num(y_57484) - 22.0) * 0.23))))}; call(G.n2_574, undefined, t118657, uint32_t(1)); }), TX(1), y_57484, TX(7341), ({ const Value t118658[] = {Value((38.0 + ((num(y_57484) - 22.0) * 0.23)))}; call(G.n2_574, undefined, t118658, uint32_t(1)); })}), Value(0.25), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.7)}; invoke(t118655, NM(117), SITE(76469), t118656, uint32_t(4)); }); });
}
(void)({ const Value t118659 = P15_57467; ({ const Value t118660[] = {({ const Value t118661[] = {TX(7691)}; call(G.m_577, undefined, t118661, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t118659, NM(116), SITE(76470), t118660, uint32_t(2)); }); });
(void)({ const Value t118662 = P15_57467; ({ const Value t118663[] = {({ const Value t118664[] = {TX(7691)}; call(G.m_577, undefined, t118664, uint32_t(1)); }), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.35)})})}; invoke(t118662, NM(127), SITE(76471), t118663, uint32_t(4)); }); });
for (Walk t118665(listed({listed({Value(50.2), Value(45.4)}), listed({Value(37.6), Value(42.6)}), listed({Value(32.7), Value(41.4)}), listed({Value(27.1), Value(40.2)})})); t118665.next();) { const Value t118666 = listOf(t118665.now()); Value y_57485 = element(t118666, 0.0); Value w_57486 = element(t118666, 1.0);
{
(void)({ const Value t118667 = P15_57467; ({ const Value t118668[] = {glue({TX(89), Value((-num(w_57486))), TX(1), y_57485, TX(7341), w_57486}), Value(0.9), TX(116), Value(1.0)}; invoke(t118667, NM(117), SITE(76472), t118668, uint32_t(4)); }); });
(void)({ const Value t118669 = P15_57467; ({ const Value t118670[] = {glue({TX(89), Value((-num(w_57486))), TX(1), Value((num(y_57485) - 0.55)), TX(7341), w_57486}), Value(0.35), TX(70), Value(0.7)}; invoke(t118669, NM(117), SITE(76473), t118670, uint32_t(4)); }); });
}
}
for (Walk t118671(listed({listed({Value(21.4), Value(37.4)}), listed({Value(50.2), Value(55.8)})})); t118671.next();) { const Value t118672 = listOf(t118671.now()); Value a2_57487 = element(t118672, 0.0); Value b_57488 = element(t118672, 1.0);
for (Walk t118673(listed({Value(7.2), Value(21.8), Value(36.2)})); t118673.next();) { Value x_57489 = t118673.now();
{

(void)({ const Value t118674 = P15_57467; ({ const Value t118675[] = {glue({TX(89), f8496(a2_57487, x_57489), TX(1), a2_57487, TX(69), f8496(b_57488, x_57489), TX(1), b_57488}), Value(0.75), TX(116), Value(0.95)}; invoke(t118674, NM(128), SITE(76474), t118675, uint32_t(4)); }); });
(void)({ const Value t118676 = P15_57467; ({ const Value t118677[] = {glue({TX(89), add(f8496(a2_57487, x_57489), Value(0.5)), TX(1), a2_57487, TX(69), add(f8496(b_57488, x_57489), Value(0.5)), TX(1), b_57488}), Value(0.3), TX(70), Value(0.7)}; invoke(t118676, NM(128), SITE(76475), t118677, uint32_t(4)); }); });
}
}
}
(void)({ const Value t118678 = P15_57467; ({ const Value t118679[] = {Value(0.0), Value(43.9), Value(52.0), Value(11.0)}; invoke(t118678, NM(136), SITE(76476), t118679, uint32_t(4)); }); });
(void)({ const Value t118680[] = {P15_57467, B14_57468, Value(12.0), Value(24.0), TX(113), Value(0.16)}; call(G.band2_582, undefined, t118680, uint32_t(6)); });
Value U2_57474 = ({ const Value t118681[] = {TX(7692)}; call(G.m_577, undefined, t118681, uint32_t(1)); });
(void)({ const Value t118682 = P15_57467; ({ const Value t118683[] = {U2_57474, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t118682, NM(116), SITE(76477), t118683, uint32_t(2)); }); });
(void)({ const Value t118684 = P15_57467; ({ const Value t118685[] = {U2_57474, Value(9.4), Value(17.6), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.7)})})}; invoke(t118684, NM(127), SITE(76478), t118685, uint32_t(4)); }); });
(void)({ const Value t118686 = P15_57467; ({ const Value t118687[] = {({ const Value t118688[] = {TX(7693)}; call(G.s_576, undefined, t118688, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t118686, NM(117), SITE(76479), t118687, uint32_t(4)); }); });
for (Walk t118689(listed({listed({Value(37.0), Value(17.8)}), listed({Value(80.6), Value(21.6)})})); t118689.next();) { const Value t118690 = listOf(t118689.now()); Value x_57492 = element(t118690, 0.0); Value y_57493 = element(t118690, 1.0);
(void)({ const Value t118691 = P15_57467; ({ const Value t118692[] = {({ const Value t118693[] = {x_57492, y_57493, Value(0.9)}; call(G.ring_579, undefined, t118693, uint32_t(3)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t118691, NM(128), SITE(76480), t118692, uint32_t(4)); }); });
}
return undefined;
}
// round5 20257
Value w8634(const Call& c) { (void)c;     Value g_58111 = c[0]; Value M7_58112 = c[1]; Value tone3_58113 = c[2]; 
for (Walk t121793(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.14), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.48), Value(1.0)}), listed({Value(0.74), Value(0.0)}), listed({Value(0.9), Value(3.0)}), listed({Value(1.0), Value(0.0)})})); t121793.next();) { const Value t121794 = listOf(t121793.now()); Value t_58114 = element(t121794, 0.0); Value n3_58115 = element(t121794, 1.0);
(void)({ const Value t121795 = g_58111; ({ const Value t121796[] = {t_58114, ({ const Value t121797[] = {element(M7_58112, n3_58115)}; call(tone3_58113, undefined, t121797, uint32_t(1)); })}; invoke(t121795, NM(45), SITE(77705), t121796, uint32_t(2)); }); });
}
return g_58111;
}
// rgb4 24033
Value w8690(const Call& c) { (void)c;     Value h4_58273 = c[0]; 
return ({ const Value t122173 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t122174[] = {Value(function(w8691, "", 1, {h4_58273}, 2))}; invoke(t122173, NM(16), SITE(77930), t122174, uint32_t(1)); }); });
}
// dress 24038
Value w8693(const Call& c) { Globals& G = *now_; (void)c;     Value i_58279 = c[0]; Value coat3_58280 = c[1]; 
Value A3_58281 = element(G.ART2_708, i_58279); Value c2_58282 = (equal(element(({ const Value t122185 = coat3_58280; truthy(t122185) ? t122185 : TX(2); }), 0.0), TX(1791)) ? coat3_58280 : TX(313)); double n3_58283 = ({ double t122186 = (num(i_58279) * 7.0); Jmod(t122186, num(lengthOf(G.SUITS_723, SITE(77933)))); }); Value s2_58284 = ({ const Value t122191 = ({ const Value t122189 = ({ const Value t122187 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t122188[] = {Value(function(w8694, "", 1, {Value(n3_58283)}, 2))}; invoke(t122187, NM(16), SITE(77934), t122188, uint32_t(1)); }); }); ({ const Value t122190[] = {Value(function(w8695, "", 1, {c2_58282}, 2))}; invoke(t122189, NM(208), SITE(77935), t122190, uint32_t(1)); }); }); truthy(t122191) ? t122191 : element(G.SUITS_723, 2.0); });
return ({ Obj* t122192 = object(2); copyInto(t122192, (truthy(({ Value t122194; t122194 = ({ const Value t122195 = A3_58281; if (t122195.none()) goto L122193; get(t122195, NM(2459), SITE(77936)); }); L122193: t122194; })) ? made(SHAPE(1460), {G.SUIT_699, TX(8176), TX(311)}) : made(SHAPE(1461), {element(s2_58284, 0.0), element(s2_58284, 1.0)}))); copyInto(t122192, (truthy(({ Value t122197; t122197 = ({ const Value t122198 = A3_58281; if (t122198.none()) goto L122196; get(t122198, NM(297), SITE(77938)); }); L122196: t122197; })) ? made(SHAPE(1462), {get(A3_58281, NM(297), SITE(77937))}) : Value(0.0))); Value{t122192}; });
}
// dash 25666
Value w8738(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58467 = c[0]; 
(void)({ const Value t122754 = P15_58467; ({ const Value t122755[] = {({ const Value t122756[] = {Value(26.0), Value(24.0), Value(20.0), Value(6.6), Value(2.4)}; call(G.box4_742, undefined, t122756, uint32_t(5)); }), TX(70)}; invoke(t122754, NM(116), SITE(78118), t122755, uint32_t(2)); }); });
(void)({ const Value t122757 = P15_58467; ({ const Value t122758[] = {({ const Value t122759[] = {Value(27.2), Value(25.0), Value(17.6), Value(4.6), Value(1.6)}; call(G.box4_742, undefined, t122759, uint32_t(5)); }), Value(25.0), Value(29.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t122757, NM(127), SITE(78119), t122758, uint32_t(4)); }); });
(void)({ const Value t122760 = P15_58467; ({ const Value t122761[] = {({ const Value t122762[] = {Value(34.6), Value(30.0), Value(2.8), Value(20.0)}; call(G.box4_742, undefined, t122762, uint32_t(4)); }), TX(70)}; invoke(t122760, NM(116), SITE(78120), t122761, uint32_t(2)); }); });
Value C7_58468 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value K2_58469 = listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(0.7), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(96.0)})})});
Value d_58470 = ({ const Value t122763[] = {TX(8260)}; call(G.shut_739, undefined, t122763, uint32_t(1)); });
(void)({ const Value t122764 = P15_58467; ({ const Value t122765[] = {d_58470, listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t122764, NM(116), SITE(78121), t122765, uint32_t(2)); }); });
(void)({ const Value t122766 = P15_58467; ({ const Value t122767[] = {d_58470, Value((-32.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.9)})})}; invoke(t122766, NM(127), SITE(78122), t122767, uint32_t(4)); }); });
for (Walk t122768(listed({Value(18.0), Value(48.0)})); t122768.next();) { Value x_58476 = t122768.now();
{
(void)({ const Value t122769 = P15_58467; ({ const Value t122770[] = {({ const Value t122771[] = {x_58476, Value((-24.6)), Value(27.0), Value(1.5), Value(0.7)}; call(G.box4_742, undefined, t122771, uint32_t(5)); }), TX(70)}; invoke(t122769, NM(116), SITE(78123), t122770, uint32_t(2)); }); });
(void)({ const Value t122772 = P15_58467; ({ const Value t122773[] = {glue({TX(89), add(x_58476, Value(1.0)), TX(8261)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t122772, NM(117), SITE(78124), t122773, uint32_t(4)); }); });
}
}
Value F6_58471 = ({ const Value t122774[] = {TX(8262)}; call(G.shut_739, undefined, t122774, uint32_t(1)); });
(void)({ const Value t122775 = P15_58467; ({ const Value t122776[] = {F6_58471, C7_58468}; invoke(t122775, NM(116), SITE(78125), t122776, uint32_t(2)); }); });
(void)({ const Value t122777 = P15_58467; ({ const Value t122778[] = {F6_58471, Value((-46.0)), Value((-28.0)), K2_58469}; invoke(t122777, NM(127), SITE(78126), t122778, uint32_t(4)); }); });
Value G23_58472 = ({ const Value t122779[] = {TX(8263)}; call(G.shut_739, undefined, t122779, uint32_t(1)); });
(void)({ const Value t122780 = P15_58467; ({ const Value t122781[] = {G23_58472, C7_58468}; invoke(t122780, NM(116), SITE(78127), t122781, uint32_t(2)); }); });
(void)({ const Value t122782 = P15_58467; ({ const Value t122783[] = {G23_58472, Value((-46.0)), Value((-27.0)), K2_58469}; invoke(t122782, NM(127), SITE(78128), t122783, uint32_t(4)); }); });
(void)({ const Value t122784 = P15_58467; ({ const Value t122785[] = {({ const Value t122786[] = {TX(8264)}; call(G.run2_740, undefined, t122786, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.55)}; invoke(t122784, NM(117), SITE(78129), t122785, uint32_t(4)); }); });
(void)({ const Value t122787 = P15_58467; ({ const Value t122788[] = {({ const Value t122789[] = {TX(8265)}; call(G.run2_740, undefined, t122789, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t122787, NM(117), SITE(78130), t122788, uint32_t(4)); }); });
{ double x_58477 = 66.0;
for (; (x_58477 < 150.0); (void)(x_58477 = (x_58477 + 3.2))) {
(void)({ const Value t122791 = P15_58467; ({ const Value t122792[] = {glue({TX(89), Value(x_58477), TX(8266)}), Value(0.3), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.13)}; invoke(t122791, NM(117), SITE(78131), t122792, uint32_t(4)); }); });
} }
(void)({ const Value t122793 = P15_58467; ({ const Value t122794[] = {({ const Value t122795[] = {Value((-41.6)), Value((-34.4)), Value(6.4)}; call(G.ov4_741, undefined, t122795, uint32_t(3)); }), TX(70)}; invoke(t122793, NM(116), SITE(78132), t122794, uint32_t(2)); }); });
(void)({ const Value t122796 = P15_58467; ({ const Value t122797[] = {({ const Value t122798[] = {Value((-41.6)), Value((-34.4)), Value(6.2)}; call(G.ov4_741, undefined, t122798, uint32_t(3)); }), Value(0.8), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t122796, NM(117), SITE(78133), t122797, uint32_t(4)); }); });
for (Walk t122799(listed({Value((-37.6)), Value((-35.4)), Value((-33.2)), Value((-31.0))})); t122799.next();) { Value y_58478 = t122799.now();
(void)({ const Value t122800 = P15_58467; ({ const Value t122801[] = {glue({TX(7428), y_58478, TX(8267)}), Value(0.8), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.95)}; invoke(t122800, NM(117), SITE(78134), t122801, uint32_t(4)); }); });
}
(void)({ const Value t122802 = P15_58467; ({ const Value t122803[] = {({ const Value t122804[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov4_741, undefined, t122804, uint32_t(3)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t122802, NM(127), SITE(78135), t122803, uint32_t(4)); }); });
(void)({ const Value t122805 = P15_58467; ({ const Value t122806[] = {({ const Value t122807[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov4_741, undefined, t122807, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t122805, NM(117), SITE(78136), t122806, uint32_t(4)); }); });
(void)({ const Value t122808 = P15_58467; ({ const Value t122809[] = {({ const Value t122810[] = {Value((-19.4)), Value((-37.0)), Value(4.0), Value(5.0)}; call(G.box4_742, undefined, t122810, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t122808, NM(116), SITE(78137), t122809, uint32_t(2)); }); });
(void)({ const Value t122811 = P15_58467; ({ const Value t122812[] = {({ const Value t122813[] = {TX(8268)}; call(G.shut_739, undefined, t122813, uint32_t(1)); }), Value((-40.0)), Value((-13.6)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)})})})}; invoke(t122811, NM(127), SITE(78138), t122812, uint32_t(4)); }); });
(void)({ const Value t122814 = P15_58467; ({ const Value t122815[] = {({ const Value t122816[] = {TX(8269)}; call(G.run2_740, undefined, t122816, uint32_t(1)); }), Value(0.35), listed({Value(196.0), Value(44.0), Value(36.0)}), Value(0.85)}; invoke(t122814, NM(117), SITE(78139), t122815, uint32_t(4)); }); });
(void)({ const Value t122817 = P15_58467; ({ const Value t122818[] = {({ const Value t122819[] = {Value(0.0), Value((-26.0)), Value(10.6)}; call(G.ov4_741, undefined, t122819, uint32_t(3)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t122817, NM(116), SITE(78140), t122818, uint32_t(2)); }); });
(void)({ const Value t122820 = P15_58467; ({ const Value t122821[] = {({ const Value t122822[] = {Value(0.0), Value((-26.0)), Value(10.4)}; call(G.ov4_741, undefined, t122822, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)}; invoke(t122820, NM(117), SITE(78141), t122821, uint32_t(4)); }); });
Value N8_58473 = ({ const Value t122823[] = {TX(8270)}; call(G.shut_739, undefined, t122823, uint32_t(1)); });
(void)({ const Value t122824 = P15_58467; ({ const Value t122825[] = {N8_58473, listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t122824, NM(116), SITE(78142), t122825, uint32_t(2)); }); });
(void)({ const Value t122826 = P15_58467; ({ const Value t122827[] = {N8_58473, Value(0.5), listed({Value(136.0), Value(142.0), Value(146.0)}), Value(0.8)}; invoke(t122826, NM(117), SITE(78143), t122827, uint32_t(4)); }); });
(void)({ const Value t122828 = P15_58467; ({ const Value t122829[] = {({ const Value t122830[] = {TX(8271)}; call(G.shut_739, undefined, t122830, uint32_t(1)); }), TX(70)}; invoke(t122828, NM(116), SITE(78144), t122829, uint32_t(2)); }); });
for (Walk t122831(listed({listed({Value(23.6), Value(28.0)}), listed({Value(47.4), Value(51.8)})})); t122831.next();) { const Value t122832 = listOf(t122831.now()); Value a2_58479 = element(t122832, 0.0); Value b_58480 = element(t122832, 1.0);
{ double y_58481 = (-26.9);
for (; (y_58481 > (-30.4)); (void)(y_58481 = (y_58481 - 1.1))) {
{ Value x_58482 = a2_58479;
for (; less(x_58482, b_58480, 0); (void)(x_58482 = add(x_58482, Value(1.3)))) {
(void)({ const Value t122835 = P15_58467; ({ const Value t122836[] = {({ const Value t122837[] = {({ Value t122838 = x_58482; add(t122838, Value((truthy(Jmod(Jround((y_58481 * 10.0)), 2.0)) ? 0.6 : 0.0))); }), Value(y_58481), Value(0.5)}; call(G.ov4_741, undefined, t122837, uint32_t(3)); }), Value(0.25), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.9)}; invoke(t122835, NM(117), SITE(78145), t122836, uint32_t(4)); }); });
} }
} }
}
Value L5_58474 = ({ const Value t122839[] = {TX(8272)}; call(G.shut_739, undefined, t122839, uint32_t(1)); });
(void)({ const Value t122840 = P15_58467; ({ const Value t122841[] = {L5_58474, listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t122840, NM(116), SITE(78146), t122841, uint32_t(2)); }); });
(void)({ const Value t122842 = P15_58467; ({ const Value t122843[] = {L5_58474, Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t122842, NM(117), SITE(78147), t122843, uint32_t(4)); }); });
{ double i_58483 = 0.0;
for (; (i_58483 < 9.0); (i_58483 = (i_58483 + 1.0))) {
{
double a2_58484 = (M_PI * (0.12 + (0.095 * i_58483)));
(void)({ const Value t122845 = P15_58467; ({ const Value t122846[] = {({ const Value t122847[] = {({ const Value t122848[] = {Value((37.7 - (std::cos(a2_58484) * 9.0)))}; call(G.R_733, undefined, t122848, uint32_t(1)); }), ({ const Value t122849[] = {Value(((-33.0) + (std::sin(a2_58484) * 7.6)))}; call(G.R_733, undefined, t122849, uint32_t(1)); }), Value(0.42)}; call(G.ov4_741, undefined, t122847, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t122845, NM(116), SITE(78148), t122846, uint32_t(2)); }); });
}
} }
(void)({ const Value t122850 = P15_58467; ({ const Value t122851[] = {({ const Value t122852[] = {TX(8273)}; call(G.shut_739, undefined, t122852, uint32_t(1)); }), listed({Value(92.0), Value(102.0), Value(92.0)})}; invoke(t122850, NM(116), SITE(78149), t122851, uint32_t(2)); }); });
(void)({ const Value t122853 = P15_58467; ({ const Value t122854[] = {({ const Value t122855[] = {TX(8273)}; call(G.shut_739, undefined, t122855, uint32_t(1)); }), Value((-35.0)), Value((-28.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t122853, NM(127), SITE(78150), t122854, uint32_t(4)); }); });
for (Walk t122856(({ const Value t122858 = listed({Value(29.0), Value(37.6), Value(46.2)}); invoke(t122858, NM(71), SITE(78151), nullptr, uint32_t(0)); })); t122856.next();) { const Value t122857 = listOf(t122856.now()); Value i_58485 = element(t122857, 0.0); Value x_58486 = element(t122857, 1.0);
{
(void)({ const Value t122859 = P15_58467; ({ const Value t122860[] = {({ const Value t122861[] = {x_58486, Value((-41.0)), Value(2.1)}; call(G.ov4_741, undefined, t122861, uint32_t(3)); }), TX(70)}; invoke(t122859, NM(116), SITE(78152), t122860, uint32_t(2)); }); });
(void)({ const Value t122862 = P15_58467; ({ const Value t122863[] = {({ const Value t122864[] = {x_58486, Value((-41.0)), Value(1.9)}; call(G.ov4_741, undefined, t122864, uint32_t(3)); }), Value(0.7), TX(152), Value(0.95)}; invoke(t122862, NM(117), SITE(78153), t122863, uint32_t(4)); }); });
if (equal(i_58485, Value(1.0))) {
(void)({ const Value t122865 = P15_58467; ({ const Value t122866[] = {({ const Value t122867[] = {x_58486, Value((-41.0)), Value(1.1)}; call(G.ov4_741, undefined, t122867, uint32_t(3)); }), listed({Value(186.0), Value(40.0), Value(34.0)})}; invoke(t122865, NM(116), SITE(78154), t122866, uint32_t(2)); }); });
} else {
(void)({ const Value t122868 = P15_58467; ({ const Value t122869[] = {glue({TX(89), Value((num(x_58486) - 0.9)), TX(8274)}), Value(0.4), TX(152), Value(0.8)}; invoke(t122868, NM(117), SITE(78155), t122869, uint32_t(4)); }); });
}
}
}
Value B14_58475 = ({ const Value t122870[] = {TX(8275)}; call(G.shut_739, undefined, t122870, uint32_t(1)); });
(void)({ const Value t122871 = P15_58467; ({ const Value t122872[] = {B14_58475, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t122871, NM(116), SITE(78156), t122872, uint32_t(2)); }); });
(void)({ const Value t122873 = P15_58467; ({ const Value t122874[] = {B14_58475, Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t122873, NM(117), SITE(78157), t122874, uint32_t(4)); }); });
for (Walk t122875(listed({listed({Value(29.4), Value((-50.4)), Value(2.9)}), listed({Value(34.6), Value((-47.4)), Value(2.0)}), listed({Value(40.6), Value((-47.4)), Value(2.0)}), listed({Value(45.8), Value((-50.4)), Value(2.9)})})); t122875.next();) { const Value t122876 = listOf(t122875.now()); Value x_58487 = element(t122876, 0.0); Value y_58488 = element(t122876, 1.0); Value r4_58489 = element(t122876, 2.0);
{
(void)({ const Value t122877 = P15_58467; ({ const Value t122878[] = {({ const Value t122879[] = {x_58487, y_58488, r4_58489}; call(G.ov4_741, undefined, t122879, uint32_t(3)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t122877, NM(116), SITE(78158), t122878, uint32_t(2)); }); });
(void)({ const Value t122880 = P15_58467; ({ const Value t122881[] = {({ const Value t122882[] = {x_58487, y_58488, r4_58489}; call(G.ov4_741, undefined, t122882, uint32_t(3)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.8)}; invoke(t122880, NM(117), SITE(78159), t122881, uint32_t(4)); }); });
(void)({ const Value t122883 = P15_58467; ({ const Value t122884[] = {glue({TX(89), x_58487, TX(1), Value((num(y_58488) - (num(r4_58489) * 0.7))), TX(2727), Value((num(r4_58489) * 1.4))}), Value(0.8), listed({Value(14.0), Value(15.0), Value(16.0)}), Value(1.0)}; invoke(t122883, NM(117), SITE(78160), t122884, uint32_t(4)); }); });
}
}
(void)({ const Value t122885 = P15_58467; ({ const Value t122886[] = {({ const Value t122887[] = {Value(33.6), Value((-53.8)), Value(8.0), Value(2.0), Value(0.8)}; call(G.box4_742, undefined, t122887, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t122885, NM(116), SITE(78161), t122886, uint32_t(2)); }); });
(void)({ const Value t122888 = P15_58467; ({ const Value t122889[] = {({ const Value t122890[] = {TX(8276)}; call(G.shut_739, undefined, t122890, uint32_t(1)); }), Value((-92.0)), Value((-56.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t122888, NM(127), SITE(78162), t122889, uint32_t(4)); }); });
(void)({ const Value t122891 = P15_58467; ({ const Value t122892[] = {({ const Value t122893[] = {Value(33.0), Value((-78.0)), Value(9.6), Value(2.6), Value(0.5)}; call(G.box4_742, undefined, t122893, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t122891, NM(116), SITE(78163), t122892, uint32_t(2)); }); });
(void)({ const Value t122894 = P15_58467; ({ const Value t122895[] = {({ const Value t122896[] = {Value(39.6), Value((-84.0)), Value(2.6), Value(8.0), Value(0.5)}; call(G.box4_742, undefined, t122896, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t122894, NM(116), SITE(78164), t122895, uint32_t(2)); }); });
(void)({ const Value t122897 = P15_58467; ({ const Value t122898[] = {({ const Value t122899[] = {Value(36.4), Value((-78.0)), Value(2.2), Value(14.0)}; call(G.box4_742, undefined, t122899, uint32_t(4)); }), Value(36.4), Value(38.6), G.SHINE_754}; invoke(t122897, NM(131), SITE(78165), t122898, uint32_t(4)); }); });
(void)({ const Value t122900 = P15_58467; ({ const Value t122901[] = {({ const Value t122902[] = {TX(8277)}; call(G.shut_739, undefined, t122902, uint32_t(1)); }), Value(35.0), Value(40.0), G.SHINE_754}; invoke(t122900, NM(131), SITE(78166), t122901, uint32_t(4)); }); });
return undefined;
}
// rear 26622
Value w8768(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58634 = c[0]; 
(void)({ const Value t124775 = P15_58634; ({ const Value t124776[] = {({ const Value t124777[] = {Value((-60.0)), Value(18.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t124777, uint32_t(4)); }), TX(70)}; invoke(t124775, NM(116), SITE(78778), t124776, uint32_t(2)); }); });
(void)({ const Value t124778 = P15_58634; ({ const Value t124779[] = {Value(73.2), Value(31.3), Value(20.6)}; invoke(t124778, NM(150), SITE(78779), t124779, uint32_t(3)); }); });
(void)({ const Value t124780 = P15_58634; ({ const Value t124781[] = {({ const Value t124782[] = {Value((-62.0)), Value(20.6), Value(40.0), Value(9.0), Value(3.0)}; call(G.box4_742, undefined, t124782, uint32_t(5)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), listed({Value(46.0), Value(48.0), Value(50.0)})}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)})})})}; invoke(t124780, NM(127), SITE(78780), t124781, uint32_t(4)); }); });
(void)({ const Value t124783 = P15_58634; ({ const Value t124784[] = {({ const Value t124785[] = {G.E60r_770}; call(G.half_737, undefined, t124785, uint32_t(1)); })}; invoke(t124783, NM(116), SITE(78781), t124784, uint32_t(1)); }); });
(void)({ const Value t124786 = P15_58634; ({ const Value t124787[] = {({ const Value t124788[] = {G.E60r_770}; call(G.half_737, undefined, t124788, uint32_t(1)); }), Value(27.0), Value(50.0), listed({listed({Value(0.0), TX(1974), Value(0.7)}), listed({Value(1.0), TX(1974), Value(0.1)})})}; invoke(t124786, NM(127), SITE(78782), t124787, uint32_t(4)); }); });
(void)({ const Value t124789[] = {P15_58634, get(get(P15_58634, NM(171), SITE(78783)), NM(328), SITE(78784)), Value(function(w8769, "", 0, {P15_58634}, 2))}; call(G.dress2_747, undefined, t124789, uint32_t(3)); });
(void)({ const Value t124790 = P15_58634; ({ const Value t124791[] = {({ const Value t124792[] = {TX(8652)}; call(G.half_737, undefined, t124792, uint32_t(1)); }), Value(46.0), Value(49.6), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t124790, NM(127), SITE(78785), t124791, uint32_t(4)); }); });
(void)({ const Value t124793 = P15_58634; ({ const Value t124794[] = {({ const Value t124795[] = {TX(8653)}; call(G.arch_738, undefined, t124795, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t124793, NM(117), SITE(78786), t124794, uint32_t(4)); }); });
(void)({ const Value t124796 = P15_58634; ({ const Value t124797[] = {({ const Value t124798[] = {TX(8654)}; call(G.half_737, undefined, t124798, uint32_t(1)); }), TX(70), Value(0.6)}; invoke(t124796, NM(116), SITE(78787), t124797, uint32_t(3)); }); });
(void)({ const Value t124799 = P15_58634; ({ const Value t124800[] = {Value(0.0), Value(41.8), Value(33.0), Value(16.4)}; invoke(t124799, NM(136), SITE(78788), t124800, uint32_t(4)); }); });
(void)({ const Value t124801 = P15_58634; ({ const Value t124802[] = {({ const Value t124803[] = {TX(8655)}; call(G.shut_739, undefined, t124803, uint32_t(1)); }), TX(70)}; invoke(t124801, NM(116), SITE(78789), t124802, uint32_t(2)); }); });
(void)({ const Value t124804 = P15_58634; ({ const Value t124805[] = {Value((-58.0)), Value(30.0), Value(3.4), Value(3.0), Value(false)}; invoke(t124804, NM(153), SITE(78790), t124805, uint32_t(5)); }); });
(void)({ const Value t124806 = P15_58634; ({ const Value t124807[] = {({ const Value t124808[] = {TX(8656)}; call(G.shut_739, undefined, t124808, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t124806, NM(129), SITE(78791), t124807, uint32_t(2)); }); });
(void)({ const Value t124809 = P15_58634; ({ const Value t124810[] = {({ const Value t124811[] = {TX(8657)}; call(G.run2_740, undefined, t124811, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124809, NM(128), SITE(78792), t124810, uint32_t(4)); }); });
return undefined;
}
// front 26659
Value w8770(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58638 = c[0]; 
(void)({ const Value t124869 = P15_58638; ({ const Value t124870[] = {({ const Value t124871[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t124871, uint32_t(4)); }), TX(70)}; invoke(t124869, NM(116), SITE(78810), t124870, uint32_t(2)); }); });
(void)({ const Value t124872 = P15_58638; ({ const Value t124873[] = {Value(72.8), Value(31.3), Value(20.6)}; invoke(t124872, NM(150), SITE(78811), t124873, uint32_t(3)); }); });
(void)({ const Value t124874 = P15_58638; ({ const Value t124875[] = {({ const Value t124876[] = {G.E60f_772}; call(G.half_737, undefined, t124876, uint32_t(1)); })}; invoke(t124874, NM(116), SITE(78812), t124875, uint32_t(1)); }); });
(void)({ const Value t124877 = P15_58638; ({ const Value t124878[] = {({ const Value t124879[] = {G.E60f_772}; call(G.half_737, undefined, t124879, uint32_t(1)); }), Value(24.0), Value(48.0), listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(1.0), TX(1974), Value(0.08)})})}; invoke(t124877, NM(127), SITE(78813), t124878, uint32_t(4)); }); });
(void)({ const Value t124880[] = {P15_58638, get(get(P15_58638, NM(171), SITE(78814)), NM(328), SITE(78815)), Value(function(w8771, "", 0, {P15_58638}, 2))}; call(G.dress2_747, undefined, t124880, uint32_t(3)); });
(void)({ const Value t124881 = P15_58638; ({ const Value t124882[] = {({ const Value t124883[] = {TX(8676)}; call(G.half_737, undefined, t124883, uint32_t(1)); }), Value(44.0), Value(47.6), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t124881, NM(127), SITE(78816), t124882, uint32_t(4)); }); });
(void)({ const Value t124884 = P15_58638; ({ const Value t124885[] = {({ const Value t124886[] = {TX(8677)}; call(G.shut_739, undefined, t124886, uint32_t(1)); }), TX(70)}; invoke(t124884, NM(129), SITE(78817), t124885, uint32_t(2)); }); });
(void)({ const Value t124887 = P15_58638; ({ const Value t124888[] = {TX(143), ({ const Value t124889[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box4_742, undefined, t124889, uint32_t(5)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t124887, NM(133), SITE(78818), t124888, uint32_t(3)); }); });
(void)({ const Value t124890 = P15_58638; ({ const Value t124891[] = {({ const Value t124892[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box4_742, undefined, t124892, uint32_t(5)); }), Value(43.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t124890, NM(135), SITE(78819), t124891, uint32_t(4)); }); });
for (Walk t124893(listed({Value(45.0), Value(46.8), Value(48.6)})); t124893.next();) { Value y_58642 = t124893.now();
(void)({ const Value t124894 = P15_58638; ({ const Value t124895[] = {glue({TX(8678), y_58642, TX(8679)}), Value(0.4), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.9)}; invoke(t124894, NM(128), SITE(78820), t124895, uint32_t(4)); }); });
}
(void)({ const Value t124896 = P15_58638; ({ const Value t124897[] = {({ const Value t124898[] = {TX(8680)}; call(G.half_737, undefined, t124898, uint32_t(1)); }), TX(70), Value(0.8)}; invoke(t124896, NM(116), SITE(78821), t124897, uint32_t(3)); }); });
for (Walk t124899(listed({Value(33.2), Value(36.0), Value(38.8)})); t124899.next();) { Value y_58643 = t124899.now();
(void)({ const Value t124900 = P15_58638; ({ const Value t124901[] = {glue({TX(89), Value(((-34.0) - ((num(y_58643) - 31.0) * 0.4))), TX(1), y_58643, TX(7341), Value((34.0 + ((num(y_58643) - 31.0) * 0.4)))}), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.8)}; invoke(t124900, NM(117), SITE(78822), t124901, uint32_t(4)); }); });
}
(void)({ const Value t124902 = P15_58638; ({ const Value t124903[] = {({ const Value t124904[] = {TX(8681)}; call(G.arch_738, undefined, t124904, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t124902, NM(117), SITE(78823), t124903, uint32_t(4)); }); });
(void)({ const Value t124905 = P15_58638; ({ const Value t124906[] = {({ const Value t124907[] = {TX(8682)}; call(G.half_737, undefined, t124907, uint32_t(1)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.26)})})}; invoke(t124905, NM(127), SITE(78824), t124906, uint32_t(4)); }); });
(void)({ const Value t124908 = P15_58638; ({ const Value t124909[] = {({ const Value t124910[] = {TX(8683)}; call(G.arch_738, undefined, t124910, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t124908, NM(117), SITE(78825), t124909, uint32_t(4)); }); });
(void)({ const Value t124911 = P15_58638; ({ const Value t124912[] = {Value(0.0), Value(41.0), Value(33.0), Value(16.4)}; invoke(t124911, NM(136), SITE(78826), t124912, uint32_t(4)); }); });
(void)({ const Value t124913 = P15_58638; ({ const Value t124914[] = {({ const Value t124915[] = {TX(8684)}; call(G.run2_740, undefined, t124915, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124913, NM(128), SITE(78827), t124914, uint32_t(4)); }); });
return undefined;
}
// tyre2 27427
Value w8813(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58816 = c[0]; Value r4_58817 = c[1]; Value w_58818 = c[2]; Value t126288 = c[3]; if (t126288.undef()) t126288 = Value(1.0); Value kind3_58819 = t126288; 
double a2_58820 = (num(w_58818) / 2.0); double k_58821 = (num(w_58818) * (equal(kind3_58819, Value(3.0)) ? 0.3 : 0.5)); Value d_58822 = glue({TX(89), Value((-a2_58820)), TX(1), Value(k_58821), TX(90), Value((-a2_58820)), TX(8892), Value(a2_58820), TX(484), Value(a2_58820), TX(1), Value(k_58821), TX(7684), ({ const Value t126289[] = {Value(((2.0 * num(r4_58817)) - k_58821))}; call(G.R2_778, undefined, t126289, uint32_t(1)); }), TX(90), Value(a2_58820), TX(1), Value((2.0 * num(r4_58817))), TX(160), Value((2.0 * num(r4_58817))), TX(90), Value((-a2_58820)), TX(1), Value((2.0 * num(r4_58817))), TX(67), Value((-a2_58820)), TX(1), ({ const Value t126290[] = {Value(((2.0 * num(r4_58817)) - k_58821))}; call(G.R2_778, undefined, t126290, uint32_t(1)); }), TX(91)});
(void)({ const Value t126291 = P15_58816; ({ const Value t126292[] = {d_58822, TX(154)}; invoke(t126291, NM(116), SITE(79323), t126292, uint32_t(2)); }); });
(void)({ const Value t126293 = P15_58816; ({ const Value t126294[] = {d_58822, Value((-a2_58820)), Value(a2_58820), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.2), TX(70), Value(0.25)}), listed({Value(0.42), TX(92), Value(0.13)}), listed({Value(0.6), TX(92), Value(0.05)}), listed({Value(0.82), TX(70), Value(0.25)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t126293, NM(131), SITE(79324), t126294, uint32_t(4)); }); });
(void)({ const Value t126295 = P15_58816; ({ const Value t126296[] = {d_58822, Value(0.0), Value((2.0 * num(r4_58817))), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.2), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t126295, NM(127), SITE(79325), t126296, uint32_t(4)); }); });

if (equal(kind3_58819, Value(1.0))) {
{ double y_58825 = 4.0; double n3_58826 = 0.0;
for (; ({ double t126298 = y_58825; (t126298 < ((2.0 * num(r4_58817)) - 9.0)); }); (void)(y_58825 = (y_58825 + 11.0)), (n3_58826 = (n3_58826 + 1.0))) {
{
double s2_58827 = (truthy(Jmod(n3_58826, 2.0)) ? (-1.0) : 1.0); double q2_58828 = ((a2_58820 * s2_58827) * f8814(y_58825, r4_58817));
(void)({ const Value t126299 = P15_58816; ({ const Value t126300[] = {glue({TX(89), ({ const Value t126301[] = {Value((q2_58828 * 0.86))}; call(G.R2_778, undefined, t126301, uint32_t(1)); }), TX(1), Value(y_58825), TX(69), ({ const Value t126302[] = {Value((q2_58828 * 0.42))}; call(G.R2_778, undefined, t126302, uint32_t(1)); }), TX(1), Value((y_58825 + 7.0)), TX(69), ({ const Value t126303[] = {Value((q2_58828 * 0.56))}; call(G.R2_778, undefined, t126303, uint32_t(1)); }), TX(1), Value((y_58825 + 9.0))}), Value(0.55), TX(70), Value(0.85)}; invoke(t126299, NM(117), SITE(79326), t126300, uint32_t(4)); }); });
(void)({ const Value t126304 = P15_58816; ({ const Value t126305[] = {glue({TX(89), ({ const Value t126306[] = {Value(((-q2_58828) * 0.8))}; call(G.R2_778, undefined, t126306, uint32_t(1)); }), TX(1), Value((y_58825 + 4.0)), TX(69), ({ const Value t126307[] = {Value(((-q2_58828) * 0.3))}; call(G.R2_778, undefined, t126307, uint32_t(1)); }), TX(1), Value((y_58825 + 10.0))}), Value(0.55), TX(70), Value(0.85)}; invoke(t126304, NM(117), SITE(79327), t126305, uint32_t(4)); }); });
}
} }
} else {
if (equal(kind3_58819, Value(2.0))) {
{
for (Walk t126308(listed({Value(0.18), Value(0.5)})); t126308.next();) { Value x_58829 = t126308.now();
(void)({ const Value t126309 = P15_58816; ({ const Value t126310[] = {glue({TX(89), ({ const Value t126311[] = {Value((a2_58820 * num(x_58829)))}; call(G.R2_778, undefined, t126311, uint32_t(1)); }), TX(1), ({ const Value t126312[] = {Value((k_58821 * 0.25))}; call(G.R2_778, undefined, t126312, uint32_t(1)); }), TX(7684), ({ const Value t126313[] = {Value(((2.0 * num(r4_58817)) - (k_58821 * 0.25)))}; call(G.R2_778, undefined, t126313, uint32_t(1)); })}), Value(0.45), TX(70), Value(0.85)}; invoke(t126309, NM(128), SITE(79328), t126310, uint32_t(4)); }); });
}
{ double y_58830 = 5.0;
for (; ({ double t126315 = y_58830; (t126315 < ((2.0 * num(r4_58817)) - 5.0)); }); (void)(y_58830 = (y_58830 + 4.0))) {
(void)({ const Value t126316 = P15_58816; ({ const Value t126317[] = {glue({TX(89), ({ const Value t126318[] = {Value((a2_58820 * 0.56))}; call(G.R2_778, undefined, t126318, uint32_t(1)); }), TX(1), Value(y_58830), TX(69), ({ const Value t126319[] = {Value((a2_58820 * 0.9))}; call(G.R2_778, undefined, t126319, uint32_t(1)); }), TX(1), Value((y_58830 + 1.8))}), Value(0.45), TX(70), Value(0.7)}; invoke(t126316, NM(128), SITE(79329), t126317, uint32_t(4)); }); });
} }
}
} else {
{ double y_58831 = 1.0; double n3_58832 = 0.0;
for (; ({ double t126321 = y_58831; (t126321 < ((2.0 * num(r4_58817)) - 2.0)); }); (void)(y_58831 = (y_58831 + 4.2)), (n3_58832 = (n3_58832 + 1.0))) {
{
(void)({ const Value t126322 = P15_58816; ({ const Value t126323[] = {({ const Value t126324[] = {Value((truthy(Jmod(n3_58832, 2.0)) ? 0.0 : (num(w_58818) * 0.1))), ({ const Value t126325[] = {Value(y_58831)}; call(G.R2_778, undefined, t126325, uint32_t(1)); }), Value((truthy(Jmod(n3_58832, 2.0)) ? (num(w_58818) * 0.16) : (num(w_58818) * 0.17))), Value(2.7), Value(0.4)}; call(G.box4_742, undefined, t126324, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(57.0)})}; invoke(t126322, NM(129), SITE(79330), t126323, uint32_t(2)); }); });
(void)({ const Value t126326 = P15_58816; ({ const Value t126327[] = {({ const Value t126328[] = {Value((num(w_58818) * 0.34)), ({ const Value t126329[] = {Value((y_58831 + 1.2))}; call(G.R2_778, undefined, t126329, uint32_t(1)); }), Value((num(w_58818) * 0.2)), Value(2.6), Value(0.5)}; call(G.box4_742, undefined, t126328, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t126326, NM(129), SITE(79331), t126327, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
// disc 27456
Value w8817(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58845 = c[0]; Value x_58846 = c[1]; Value y_58847 = c[2]; Value r4_58848 = c[3]; Value t126344 = c[4]; if (t126344.undef()) t126344 = TX(128); Value c2_58849 = t126344; 
(void)({ const Value t126345 = P15_58845; ({ const Value t126346[] = {glue({TX(89), x_58846, TX(1), ({ const Value t126347[] = {Value((num(y_58847) - num(r4_58848)))}; call(G.R2_778, undefined, t126347, uint32_t(1)); }), TX(7684), ({ const Value t126348[] = {add(y_58847, r4_58848)}; call(G.R2_778, undefined, t126348, uint32_t(1)); })}), Value(0.8), TX(70), Value(0.7)}; invoke(t126345, NM(128), SITE(79341), t126346, uint32_t(4)); }); });
(void)({ const Value t126349 = P15_58845; ({ const Value t126350[] = {glue({TX(89), x_58846, TX(1), ({ const Value t126351[] = {Value((num(y_58847) - num(r4_58848)))}; call(G.R2_778, undefined, t126351, uint32_t(1)); }), TX(7684), ({ const Value t126352[] = {add(y_58847, r4_58848)}; call(G.R2_778, undefined, t126352, uint32_t(1)); })}), Value(0.55), c2_58849, Value(1.0)}; invoke(t126349, NM(128), SITE(79342), t126350, uint32_t(4)); }); });
return undefined;
}
// rear 27823
Value w8836(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58913 = c[0]; 
(void)({ const Value t126551[] = {P15_58913, glue({TX(8927)})}; call(G.draw_786, undefined, t126551, uint32_t(2)); });
(void)({ const Value t126552 = P15_58913; ({ const Value t126553[] = {G.shutGlass_795, TX(128)}; invoke(t126552, NM(129), SITE(79426), t126553, uint32_t(2)); }); });
(void)({ const Value t126554 = P15_58913; ({ const Value t126555[] = {G.shutGlass_795, Value(107.0), Value(115.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126554, NM(135), SITE(79427), t126555, uint32_t(4)); }); });
(void)({ const Value t126556[] = {P15_58913, glue({TX(8928)})}; call(G.draw_786, undefined, t126556, uint32_t(2)); });
(void)({ const Value t126557[] = {P15_58913, Value((-12.1)), Value(16.0), Value(48.0)}; call(G.chain_792, undefined, t126557, uint32_t(4)); });
(void)({ const Value t126558[] = {P15_58913, Value(31.6), Value(18.0)}; call(G.tyre2_788, undefined, t126558, uint32_t(3)); });
(void)({ const Value t126559[] = {P15_58913, glue({TX(8929)})}; call(G.draw_786, undefined, t126559, uint32_t(2)); });
(void)({ const Value t126560 = P15_58913; ({ const Value t126561[] = {({ const Value t126562[] = {TX(8930)}; call(G.half_737, undefined, t126562, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t126560, NM(117), SITE(79428), t126561, uint32_t(4)); }); });
(void)({ const Value t126563 = P15_58913; ({ const Value t126564[] = {Value(0.0), Value(65.2), Value(21.0), Value(13.0)}; invoke(t126563, NM(136), SITE(79429), t126564, uint32_t(4)); }); });
return undefined;
}
// draw 28765
Value w8880(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59124 = c[0]; 
Value o_59125 = ({ const Value t127756[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t127756, uint32_t(3)); });
(void)({ const Value t127757 = P15_59124; ({ const Value t127758[] = {o_59125, Value(3.4), listed({Value(38.0), Value(40.0), Value(44.0)}), Value(1.0)}; invoke(t127757, NM(117), SITE(79876), t127758, uint32_t(4)); }); });
(void)({ const Value t127759 = P15_59124; ({ const Value t127760[] = {({ const Value t127761[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_805, undefined, t127761, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(108.0), Value(114.0)}), Value(0.5)}; invoke(t127759, NM(117), SITE(79877), t127760, uint32_t(4)); }); });
Value H7_59126 = TX(9166);
(void)({ const Value t127762 = P15_59124; ({ const Value t127763[] = {H7_59126, listed({Value(48.0), Value(51.0), Value(56.0)})}; invoke(t127762, NM(116), SITE(79878), t127763, uint32_t(2)); }); });
(void)({ const Value t127764 = P15_59124; ({ const Value t127765[] = {H7_59126, Value((-14.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(108.0)}), Value(0.6)})})}; invoke(t127764, NM(127), SITE(79879), t127765, uint32_t(4)); }); });
(void)({ const Value t127766 = P15_59124; ({ const Value t127767[] = {H7_59126, Value(0.4), TX(70), Value(0.7)}; invoke(t127766, NM(117), SITE(79880), t127767, uint32_t(4)); }); });
(void)({ const Value t127768 = P15_59124; ({ const Value t127769[] = {TX(9167), Value(0.4), TX(70), Value(0.6)}; invoke(t127768, NM(117), SITE(79881), t127769, uint32_t(4)); }); });
(void)({ const Value t127770 = P15_59124; ({ const Value t127771[] = {({ const Value t127772[] = {Value(0.0), Value((-1.6)), Value(2.8)}; call(G.ell_805, undefined, t127772, uint32_t(3)); }), TX(152), Value(0.8)}; invoke(t127770, NM(116), SITE(79882), t127771, uint32_t(3)); }); });
(void)({ const Value t127773 = P15_59124; ({ const Value t127774[] = {({ const Value t127775[] = {Value(0.0), Value((-1.6)), Value(2.3)}; call(G.ell_805, undefined, t127775, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t127773, NM(116), SITE(79883), t127774, uint32_t(2)); }); });
return undefined;
}
// dash 29973
Value w8947(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59488 = c[0]; 
(void)({ const Value t129837[] = {P15_59488, TX(9593), Value((-27.0)), Value((-14.4))}; call(G.lid2_849, undefined, t129837, uint32_t(4)); });
(void)({ const Value t129838 = P15_59488; ({ const Value t129839[] = {TX(9594), TX(70)}; invoke(t129838, NM(116), SITE(80706), t129839, uint32_t(2)); }); });
(void)({ const Value t129840 = P15_59488; ({ const Value t129841[] = {TX(9595), Value((-39.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t129840, NM(127), SITE(80707), t129841, uint32_t(4)); }); });
(void)({ const Value t129842[] = {P15_59488, Value((-55.0)), Value((-33.6)), Value(19.0), Value(6.8), Value(5.0)}; call(G.vent4_846, undefined, t129842, uint32_t(6)); });
(void)({ const Value t129843 = P15_59488; ({ const Value t129844[] = {TX(9596), Value(0.5), TX(70), Value(0.8)}; invoke(t129843, NM(117), SITE(80708), t129844, uint32_t(4)); }); });
(void)({ const Value t129845[] = {P15_59488, Value((-48.0)), Value((-42.0)), Value(2.6)}; call(G.knob_847, undefined, t129845, uint32_t(4)); });
(void)({ const Value t129846 = P15_59488; ({ const Value t129847[] = {TX(9597), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t129846, NM(116), SITE(80709), t129847, uint32_t(2)); }); });
(void)({ const Value t129848 = P15_59488; ({ const Value t129849[] = {TX(9598), Value(0.4), listed({Value(80.0), Value(84.0), Value(88.0)}), Value(0.6)}; invoke(t129848, NM(117), SITE(80710), t129849, uint32_t(4)); }); });
(void)({ const Value t129850[] = {P15_59488, Value(29.0), Value((-30.6)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent4_846, undefined, t129850, uint32_t(6)); });
(void)({ const Value t129851[] = {P15_59488, Value(46.0), Value((-30.8)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent4_846, undefined, t129851, uint32_t(6)); });
(void)({ const Value t129852 = P15_59488; ({ const Value t129853[] = {({ const Value t129854[] = {Value(29.4), Value((-39.0)), Value(20.0), Value(5.6), Value(0.5)}; call(G.rr_837, undefined, t129854, uint32_t(5)); }), TX(70)}; invoke(t129852, NM(116), SITE(80711), t129853, uint32_t(2)); }); });
(void)({ const Value t129855 = P15_59488; ({ const Value t129856[] = {({ const Value t129857[] = {Value(31.0), Value((-36.4)), Value(9.0), Value(2.0), Value(0.3)}; call(G.rr_837, undefined, t129857, uint32_t(5)); }), listed({Value(70.0), Value(42.0), Value(24.0)}), Value(0.8)}; invoke(t129855, NM(116), SITE(80712), t129856, uint32_t(3)); }); });
(void)({ const Value t129858 = P15_59488; ({ const Value t129859[] = {({ const Value t129860[] = {Value(51.0), Value((-39.0)), Value(10.6), Value(5.6), Value(0.5)}; call(G.rr_837, undefined, t129860, uint32_t(5)); }), TX(70)}; invoke(t129858, NM(116), SITE(80713), t129859, uint32_t(2)); }); });
for (Walk t129861(listed({Value(53.0), Value(55.6), Value(58.2)})); t129861.next();) { Value x_59489 = t129861.now();
for (Walk t129862(listed({Value((-37.8)), Value((-35.6))})); t129862.next();) { Value y_59490 = t129862.now();
(void)({ const Value t129863 = P15_59488; ({ const Value t129864[] = {({ const Value t129865[] = {x_59489, y_59490, Value(1.8), Value(1.3), Value(0.2)}; call(G.rr_837, undefined, t129865, uint32_t(5)); }), listed({Value(74.0), Value(78.0), Value(82.0)})}; invoke(t129863, NM(116), SITE(80714), t129864, uint32_t(2)); }); });
}
}
for (Walk t129866(listed({Value(33.6), Value(45.0), Value(56.4)})); t129866.next();) { Value x_59491 = t129866.now();
(void)({ const Value t129867[] = {P15_59488, x_59491, Value((-44.6)), Value(2.8)}; call(G.knob_847, undefined, t129867, uint32_t(4)); });
}
(void)({ const Value t129868 = P15_59488; ({ const Value t129869[] = {TX(9599), Value(0.5), TX(70), Value(0.8)}; invoke(t129868, NM(117), SITE(80715), t129869, uint32_t(4)); }); });
(void)({ const Value t129870[] = {P15_59488, Value(69.0), Value((-36.4)), Value(10.0), Value(6.0), Value(5.0)}; call(G.vent4_846, undefined, t129870, uint32_t(6)); });
(void)({ const Value t129871[] = {P15_59488, Value(34.0), Value(17.6)}; call(G.mirror2_850, undefined, t129871, uint32_t(3)); });
return undefined;
}
// rear 30615
Value w8970(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59596 = c[0]; 
(void)({ const Value t130981 = P15_59596; ({ const Value t130982[] = {Value(73.0), Value(31.0), Value(22.0)}; invoke(t130981, NM(150), SITE(81134), t130982, uint32_t(3)); }); });
(void)({ const Value t130983 = P15_59596; ({ const Value t130984[] = {TX(9819), TX(70)}; invoke(t130983, NM(116), SITE(81135), t130984, uint32_t(2)); }); });
(void)({ const Value t130985 = P15_59596; ({ const Value t130986[] = {TX(9820), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t130985, NM(117), SITE(81136), t130986, uint32_t(4)); }); });
(void)({ const Value t130987 = P15_59596; ({ const Value t130988[] = {TX(9821), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t130987, NM(117), SITE(81137), t130988, uint32_t(4)); }); });
(void)({ const Value t130989[] = {P15_59596, ({ const Value t130990[] = {G.S29_858}; call(G.hull2_835, undefined, t130990, uint32_t(1)); }), Value(87.5), Value(111.0), made(SHAPE(1474), {Value(0.3), Value(0.45)})}; call(G.shell2_839, undefined, t130989, uint32_t(5)); });
Value W9_59597 = ({ const Value t130991[] = {listed({listed({Value(0.0), Value(88.0)}), listed({Value(46.6), Value(88.0), Value(1.0)}), listed({Value(33.6), Value(104.4), Value(1.0)}), listed({Value(30.0), Value(105.6)}), listed({Value(0.0), Value(106.0)})})}; call(G.hull2_835, undefined, t130991, uint32_t(1)); });
(void)({ const Value t130992 = P15_59596; ({ const Value t130993[] = {W9_59597, TX(70)}; invoke(t130992, NM(116), SITE(81138), t130993, uint32_t(2)); }); });
(void)({ const Value t130994 = P15_59596; ({ const Value t130995[] = {W9_59597, Value(88.0), Value(106.0), listed({listed({Value(0.0), listed({Value(18.0), Value(22.0), Value(25.0)})}), listed({Value(1.0), listed({Value(52.0), Value(66.0), Value(74.0)})})})}; invoke(t130994, NM(127), SITE(81139), t130995, uint32_t(4)); }); });
for (Walk t130996(listed({listed({Value(88.4), Value(46.4), Value(43.2)}), listed({Value(92.6), Value(43.0), Value(40.0)}), listed({Value(96.6), Value(39.8), Value(36.8)}), listed({Value(100.6), Value(36.6), Value(34.0)})})); t130996.next();) { const Value t130997 = listOf(t130996.now()); Value y_59599 = element(t130997, 0.0); Value a2_59600 = element(t130997, 1.0); Value b_59601 = element(t130997, 2.0);
{
Value d_59602 = glue({TX(89), Value((-num(a2_59600))), TX(1), y_59599, TX(69), a2_59600, TX(1), y_59599, TX(69), b_59601, TX(1), add(y_59599, Value(2.9)), TX(69), Value((-num(b_59601))), TX(1), add(y_59599, Value(2.9)), TX(91)});
(void)({ const Value t130998 = P15_59596; ({ const Value t130999[] = {d_59602, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t130998, NM(116), SITE(81140), t130999, uint32_t(2)); }); });
(void)({ const Value t131000 = P15_59596; ({ const Value t131001[] = {d_59602, y_59599, add(y_59599, Value(2.9)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.75)})})}; invoke(t131000, NM(127), SITE(81141), t131001, uint32_t(4)); }); });
}
}
(void)({ const Value t131002 = P15_59596; ({ const Value t131003[] = {TX(9822), Value(0.5), TX(70), Value(0.7)}; invoke(t131002, NM(128), SITE(81142), t131003, uint32_t(4)); }); });
(void)({ const Value t131004 = P15_59596; ({ const Value t131005[] = {W9_59597, Value(0.5), TX(123), Value(0.7)}; invoke(t131004, NM(117), SITE(81143), t131005, uint32_t(4)); }); });
(void)({ const Value t131006 = P15_59596; ({ const Value t131007[] = {TX(9823), Value(88.0), Value(109.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t131006, NM(135), SITE(81144), t131007, uint32_t(4)); }); });
(void)({ const Value t131008 = P15_59596; ({ const Value t131009[] = {({ const Value t131010[] = {listed({listed({Value(0.0), Value(60.0)}), listed({Value(84.0), Value(60.0), Value(1.0)}), listed({Value(87.4), Value(71.0), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull2_835, undefined, t131010, uint32_t(1)); }), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.22)})})}; invoke(t131008, NM(127), SITE(81145), t131009, uint32_t(4)); }); });
(void)({ const Value t131011 = P15_59596; ({ const Value t131012[] = {TX(9824), TX(281), Value(0.8)}; invoke(t131011, NM(116), SITE(81146), t131012, uint32_t(3)); }); });
(void)({ const Value t131013 = P15_59596; ({ const Value t131014[] = {TX(9824), Value(45.0), Value(62.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.75)})})}; invoke(t131013, NM(127), SITE(81147), t131014, uint32_t(4)); }); });
(void)({ const Value t131015 = P15_59596; ({ const Value t131016[] = {TX(9825), Value(0.4), TX(123), Value(0.6)}; invoke(t131015, NM(117), SITE(81148), t131016, uint32_t(4)); }); });
(void)({ const Value t131017 = P15_59596; ({ const Value t131018[] = {({ const Value t131019[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(52.0), Value(37.0), Value(1.0)}), listed({Value(66.0), Value(36.6), Value(1.0)}), listed({Value(75.0), Value(41.6)}), listed({Value(81.0), Value(50.0), Value(1.0)}), listed({Value(53.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(45.0)})})}; call(G.hull2_835, undefined, t131019, uint32_t(1)); }), Value(36.0), Value(50.0), listed({listed({Value(0.0), TX(1974), Value(0.85)}), listed({Value(1.0), TX(1974), Value(0.25)})})}; invoke(t131017, NM(127), SITE(81149), t131018, uint32_t(4)); }); });
(void)({ const Value t131020 = P15_59596; ({ const Value t131021[] = {TX(9826), Value(0.4), TX(123), Value(0.5)}; invoke(t131020, NM(128), SITE(81150), t131021, uint32_t(4)); }); });
(void)({ const Value t131022 = P15_59596; ({ const Value t131023[] = {Value(0.0), Value(52.4), Value(52.0), Value(11.0)}; invoke(t131022, NM(136), SITE(81151), t131023, uint32_t(4)); }); });
(void)({ const Value t131024 = P15_59596; ({ const Value t131025[] = {({ const Value t131026[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_837, undefined, t131026, uint32_t(5)); }), TX(70)}; invoke(t131024, NM(116), SITE(81152), t131025, uint32_t(2)); }); });
(void)({ const Value t131027 = P15_59596; ({ const Value t131028[] = {({ const Value t131029[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_837, undefined, t131029, uint32_t(5)); }), Value(58.8), Value(60.6), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(129), Value(0.6)})})}; invoke(t131027, NM(127), SITE(81153), t131028, uint32_t(4)); }); });
Value lip_59598 = TX(9827);
(void)({ const Value t131030 = P15_59596; ({ const Value t131031[] = {lip_59598, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t131030, NM(116), SITE(81154), t131031, uint32_t(2)); }); });
(void)({ const Value t131032 = P15_59596; ({ const Value t131033[] = {lip_59598, Value(66.0), Value(88.4), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(0.9), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(120.0), Value(127.0), Value(132.0)}), Value(0.8)})})}; invoke(t131032, NM(127), SITE(81155), t131033, uint32_t(4)); }); });
(void)({ const Value t131034 = P15_59596; ({ const Value t131035[] = {lip_59598, Value(0.4), TX(70), Value(0.8)}; invoke(t131034, NM(117), SITE(81156), t131035, uint32_t(4)); }); });
(void)({ const Value t131036 = P15_59596; ({ const Value t131037[] = {({ const Value t131038[] = {Value(69.6), Value(66.0), Value(12.8)}; call(G.el_838, undefined, t131038, uint32_t(3)); }), TX(70)}; invoke(t131036, NM(129), SITE(81157), t131037, uint32_t(2)); }); });
(void)({ const Value t131039 = P15_59596; ({ const Value t131040[] = {({ const Value t131041[] = {Value(69.6), Value(66.0), Value(12.4)}; call(G.el_838, undefined, t131041, uint32_t(3)); }), Value(53.6), Value(78.4), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)})})})}; invoke(t131039, NM(135), SITE(81158), t131040, uint32_t(4)); }); });
(void)({ const Value t131042 = P15_59596; ({ const Value t131043[] = {({ const Value t131044[] = {Value(69.6), Value(66.0), Value(8.8)}; call(G.el_838, undefined, t131044, uint32_t(3)); }), Value(0.8), TX(70), Value(0.8)}; invoke(t131042, NM(128), SITE(81159), t131043, uint32_t(4)); }); });
(void)({ const Value t131045 = P15_59596; ({ const Value t131046[] = {({ const Value t131047[] = {Value(69.6), Value(66.0), Value(7.8)}; call(G.el_838, undefined, t131047, uint32_t(3)); }), TX(70)}; invoke(t131045, NM(129), SITE(81160), t131046, uint32_t(2)); }); });
(void)({ const Value t131048 = P15_59596; ({ const Value t131049[] = {TX(143), TX(9828)}; invoke(t131048, NM(133), SITE(81161), t131049, uint32_t(2)); }); });
(void)({ const Value t131050 = P15_59596; ({ const Value t131051[] = {TX(60), TX(9829)}; invoke(t131050, NM(133), SITE(81162), t131051, uint32_t(2)); }); });
if (!truthy(({ const Value t131052[] = {P15_59596, TX(279)}; call(G.on_841, undefined, t131052, uint32_t(2)); }))) {
{
(void)({ const Value t131053 = P15_59596; ({ const Value t131054[] = {({ const Value t131055[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_837, undefined, t131055, uint32_t(5)); }), listed({Value(178.0), Value(44.0), Value(38.0)})}; invoke(t131053, NM(129), SITE(81163), t131054, uint32_t(2)); }); });
(void)({ const Value t131056 = P15_59596; ({ const Value t131057[] = {({ const Value t131058[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_837, undefined, t131058, uint32_t(5)); }), Value(0.25), TX(70), Value(0.5)}; invoke(t131056, NM(128), SITE(81164), t131057, uint32_t(4)); }); });
}
}
(void)({ const Value t131059 = P15_59596; ({ const Value t131060[] = {TX(9830), TX(92), Value(0.4)}; invoke(t131059, NM(129), SITE(81165), t131060, uint32_t(3)); }); });
(void)({ const Value t131061 = P15_59596; ({ const Value t131062[] = {({ const Value t131063[] = {Value(37.2), Value(61.4), Value(13.8), Value(8.2), Value(1.0)}; call(G.rr_837, undefined, t131063, uint32_t(5)); }), TX(70)}; invoke(t131061, NM(129), SITE(81166), t131062, uint32_t(2)); }); });
(void)({ const Value t131064 = P15_59596; ({ const Value t131065[] = {TX(144), ({ const Value t131066[] = {Value(38.2), Value(62.4), Value(11.8), Value(6.2), Value(0.7)}; call(G.rr_837, undefined, t131066, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(208.0)})}; invoke(t131064, NM(133), SITE(81167), t131065, uint32_t(3)); }); });
{ double i_59603 = 0.0;
for (; (i_59603 < 6.0); (i_59603 = (i_59603 + 1.0))) {
(void)({ const Value t131068 = P15_59596; ({ const Value t131069[] = {glue({TX(89), Value((39.6 + (i_59603 * 1.8))), TX(9831), Value((39.6 + (i_59603 * 1.8))), TX(9832)}), Value(0.22), TX(70), Value(0.3)}; invoke(t131068, NM(128), SITE(81168), t131069, uint32_t(4)); }); });
} }
for (Walk t131070(listed({Value(64.0), Value(65.6), Value(67.2)})); t131070.next();) { Value y_59604 = t131070.now();
(void)({ const Value t131071 = P15_59596; ({ const Value t131072[] = {glue({TX(9833), y_59604, TX(9834), y_59604}), Value(0.22), TX(70), Value(0.3)}; invoke(t131071, NM(128), SITE(81169), t131072, uint32_t(4)); }); });
}
(void)({ const Value t131073 = P15_59596; ({ const Value t131074[] = {TX(9835), listed({Value(104.0), Value(88.0), Value(76.0)})}; invoke(t131073, NM(116), SITE(81170), t131074, uint32_t(2)); }); });
(void)({ const Value t131075 = P15_59596; ({ const Value t131076[] = {TX(9836), Value(24.6), Value(31.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t131075, NM(127), SITE(81171), t131076, uint32_t(4)); }); });
(void)({ const Value t131077 = P15_59596; ({ const Value t131078[] = {TX(9837), listed({Value(148.0), Value(152.0), Value(158.0)})}; invoke(t131077, NM(116), SITE(81172), t131078, uint32_t(2)); }); });
(void)({ const Value t131079 = P15_59596; ({ const Value t131080[] = {TX(9837), Value(30.4), Value(42.4), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.45), listed({Value(186.0), Value(190.0), Value(196.0)}), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.35)})})}; invoke(t131079, NM(127), SITE(81173), t131080, uint32_t(4)); }); });
(void)({ const Value t131081 = P15_59596; ({ const Value t131082[] = {TX(9838), Value(0.5), TX(70), Value(0.8)}; invoke(t131081, NM(117), SITE(81174), t131082, uint32_t(4)); }); });
(void)({ const Value t131083 = P15_59596; ({ const Value t131084[] = {TX(9839), Value(3.0), listed({Value(92.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t131083, NM(128), SITE(81175), t131084, uint32_t(4)); }); });
(void)({ const Value t131085 = P15_59596; ({ const Value t131086[] = {Value(40.4), Value(27.0), Value(4.2)}; invoke(t131085, NM(153), SITE(81176), t131086, uint32_t(3)); }); });
return undefined;
}
// rear 33527
Value w9074(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60374 = c[0]; 
(void)({ const Value t135967 = P15_60374; ({ const Value t135968[] = {({ const Value t135969[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t135969, uint32_t(4)); }), TX(70)}; invoke(t135967, NM(116), SITE(83066), t135968, uint32_t(2)); }); });
(void)({ const Value t135970 = P15_60374; ({ const Value t135971[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t135970, NM(150), SITE(83067), t135971, uint32_t(3)); }); });
(void)({ const Value t135972 = P15_60374; ({ const Value t135973[] = {({ const Value t135974[] = {G.E55r_896}; call(G.half_737, undefined, t135974, uint32_t(1)); })}; invoke(t135972, NM(116), SITE(83068), t135973, uint32_t(1)); }); });
(void)({ const Value t135975 = P15_60374; ({ const Value t135976[] = {({ const Value t135977[] = {G.E55r_896}; call(G.half_737, undefined, t135977, uint32_t(1)); }), Value(25.0), Value(50.0), listed({listed({Value(0.0), TX(1974), Value(0.7)}), listed({Value(1.0), TX(1974), Value(0.1)})})}; invoke(t135975, NM(127), SITE(83069), t135976, uint32_t(4)); }); });
(void)({ const Value t135978[] = {P15_60374, get(get(P15_60374, NM(171), SITE(83070)), NM(328), SITE(83071)), Value(function(w9075, "", 0, {P15_60374}, 2))}; call(G.dress2_747, undefined, t135978, uint32_t(3)); });
(void)({ const Value t135979 = P15_60374; ({ const Value t135980[] = {({ const Value t135981[] = {TX(10801)}; call(G.half_737, undefined, t135981, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t135979, NM(116), SITE(83072), t135980, uint32_t(2)); }); });
(void)({ const Value t135982 = P15_60374; ({ const Value t135983[] = {({ const Value t135984[] = {TX(10801)}; call(G.half_737, undefined, t135984, uint32_t(1)); }), Value(56.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.8), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t135982, NM(127), SITE(83073), t135983, uint32_t(4)); }); });
(void)({ const Value t135985 = P15_60374; ({ const Value t135986[] = {({ const Value t135987[] = {TX(10802)}; call(G.arch_738, undefined, t135987, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t135985, NM(117), SITE(83074), t135986, uint32_t(4)); }); });
Value L5_60375 = ({ const Value t135988[] = {TX(10803)}; call(G.shut_739, undefined, t135988, uint32_t(1)); });
(void)({ const Value t135989 = P15_60374; ({ const Value t135990[] = {L5_60375, listed({Value(52.0), Value(11.0), Value(14.0)})}; invoke(t135989, NM(129), SITE(83075), t135990, uint32_t(2)); }); });
(void)({ const Value t135991 = P15_60374; ({ const Value t135992[] = {TX(60), ({ const Value t135993[] = {TX(10804)}; call(G.shut_739, undefined, t135993, uint32_t(1)); }), listed({Value(134.0), Value(20.0), Value(24.0)})}; invoke(t135991, NM(133), SITE(83076), t135992, uint32_t(3)); }); });
(void)({ const Value t135994 = P15_60374; ({ const Value t135995[] = {TX(279), ({ const Value t135996[] = {TX(10805)}; call(G.shut_739, undefined, t135996, uint32_t(1)); }), listed({Value(122.0), Value(18.0), Value(22.0)})}; invoke(t135994, NM(133), SITE(83077), t135995, uint32_t(3)); }); });
(void)({ const Value t135997 = P15_60374; ({ const Value t135998[] = {TX(144), ({ const Value t135999[] = {TX(10806)}; call(G.shut_739, undefined, t135999, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t135997, NM(133), SITE(83078), t135998, uint32_t(3)); }); });
(void)({ const Value t136000 = P15_60374; ({ const Value t136001[] = {TX(143), ({ const Value t136002[] = {TX(10807)}; call(G.shut_739, undefined, t136002, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(34.0)})}; invoke(t136000, NM(133), SITE(83079), t136001, uint32_t(3)); }); });
(void)({ const Value t136003 = P15_60374; ({ const Value t136004[] = {TX(10808), Value(0.4), TX(70), Value(0.7)}; invoke(t136003, NM(128), SITE(83080), t136004, uint32_t(4)); }); });
for (Walk t136005(listed({Value(65.0), Value(66.8), Value(70.8), Value(72.6)})); t136005.next();) { Value y_60377 = t136005.now();
(void)({ const Value t136006 = P15_60374; ({ const Value t136007[] = {glue({TX(10809), y_60377, TX(10810)}), Value(0.22), TX(70), Value(0.4)}; invoke(t136006, NM(128), SITE(83081), t136007, uint32_t(4)); }); });
}
(void)({ const Value t136008 = P15_60374; ({ const Value t136009[] = {L5_60375, Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t136008, NM(135), SITE(83082), t136009, uint32_t(4)); }); });
(void)({ const Value t136010 = P15_60374; ({ const Value t136011[] = {({ const Value t136012[] = {Value(27.6), Value(57.0), Value(1.2), Value(21.0), Value(0.3)}; call(G.box4_742, undefined, t136012, uint32_t(5)); }), TX(70), Value(0.9)}; invoke(t136010, NM(129), SITE(83083), t136011, uint32_t(3)); }); });
(void)({ const Value t136013 = P15_60374; ({ const Value t136014[] = {({ const Value t136015[] = {Value((-26.0)), Value(59.0), Value(52.0), Value(17.0), Value(1.0)}; call(G.box4_742, undefined, t136015, uint32_t(5)); }), TX(70), Value(0.55)}; invoke(t136013, NM(116), SITE(83084), t136014, uint32_t(3)); }); });
(void)({ const Value t136016 = P15_60374; ({ const Value t136017[] = {Value(0.0), Value(67.4), Value(33.0), Value(16.4)}; invoke(t136016, NM(136), SITE(83085), t136017, uint32_t(4)); }); });
(void)({ const Value t136018 = P15_60374; ({ const Value t136019[] = {({ const Value t136020[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box4_742, undefined, t136020, uint32_t(5)); }), TX(70)}; invoke(t136018, NM(129), SITE(83086), t136019, uint32_t(2)); }); });
(void)({ const Value t136021 = P15_60374; ({ const Value t136022[] = {({ const Value t136023[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box4_742, undefined, t136023, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t136021, NM(128), SITE(83087), t136022, uint32_t(4)); }); });
(void)({ const Value t136024[] = {P15_60374, get(get(P15_60374, NM(171), SITE(83088)), NM(328), SITE(83089)), Value(function(w9076, "", 0, {P15_60374}, 2))}; call(G.dress2_747, undefined, t136024, uint32_t(3)); });
(void)({ const Value t136025 = P15_60374; ({ const Value t136026[] = {({ const Value t136027[] = {TX(10811)}; call(G.arch_738, undefined, t136027, uint32_t(1)); }), Value(0.55), TX(123), Value(0.85)}; invoke(t136025, NM(117), SITE(83090), t136026, uint32_t(4)); }); });
(void)({ const Value t136028 = P15_60374; ({ const Value t136029[] = {({ const Value t136030[] = {TX(10812)}; call(G.arch_738, undefined, t136030, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t136028, NM(117), SITE(83091), t136029, uint32_t(4)); }); });
(void)({ const Value t136031 = P15_60374; ({ const Value t136032[] = {({ const Value t136033[] = {TX(10813)}; call(G.half_737, undefined, t136033, uint32_t(1)); }), Value(33.0), Value(43.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.86), TX(113), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t136031, NM(127), SITE(83092), t136032, uint32_t(4)); }); });
(void)({ const Value t136034 = P15_60374; ({ const Value t136035[] = {({ const Value t136036[] = {TX(10814)}; call(G.half_737, undefined, t136036, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t136034, NM(116), SITE(83093), t136035, uint32_t(3)); }); });
(void)({ const Value t136037 = P15_60374; ({ const Value t136038[] = {({ const Value t136039[] = {TX(10815)}; call(G.arch_738, undefined, t136039, uint32_t(1)); }), Value(0.4), TX(113), Value(0.3)}; invoke(t136037, NM(117), SITE(83094), t136038, uint32_t(4)); }); });
(void)({ const Value t136040 = P15_60374; ({ const Value t136041[] = {({ const Value t136042[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box4_742, undefined, t136042, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t136040, NM(116), SITE(83095), t136041, uint32_t(2)); }); });
(void)({ const Value t136043 = P15_60374; ({ const Value t136044[] = {({ const Value t136045[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box4_742, undefined, t136045, uint32_t(5)); }), Value(20.0), Value(29.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(129), Value(0.3)})})}; invoke(t136043, NM(127), SITE(83096), t136044, uint32_t(4)); }); });
(void)({ const Value t136046 = P15_60374; ({ const Value t136047[] = {Value((-46.0)), Value(26.6), Value(3.2), Value(3.2), Value(false)}; invoke(t136046, NM(153), SITE(83097), t136047, uint32_t(5)); }); });
(void)({ const Value t136048 = P15_60374; ({ const Value t136049[] = {({ const Value t136050[] = {Value(62.6), Value(16.6), Value(13.6), Value(14.0), Value(0.6)}; call(G.box4_742, undefined, t136050, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t136048, NM(129), SITE(83098), t136049, uint32_t(2)); }); });
(void)({ const Value t136051 = P15_60374; ({ const Value t136052[] = {({ const Value t136053[] = {TX(10816)}; call(G.run2_740, undefined, t136053, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t136051, NM(128), SITE(83099), t136052, uint32_t(4)); }); });
return undefined;
}
// cut3 35084
Value f9144(double y_60796, Value pts3_60783) { 
Value c2_60797 = Value(array());
{ double i_60798 = 0.0;
for (; ({ double t139021 = i_60798; less(Value(t139021), lengthOf(pts3_60783, SITE(84154)), 0); }); (i_60798 = (i_60798 + 1.0))) {
{
Value a2_60799 = element(pts3_60783, i_60798); Value b_60800 = element(pts3_60783, ({ double t139022 = (i_60798 + 1.0); Jmod(t139022, num(lengthOf(pts3_60783, SITE(84155)))); }));
if (({ bool t139023 = less(element(a2_60799, 1.0), Value(y_60796), 2); !(t139023 == less(element(b_60800, 1.0), Value(y_60796), 2)); })) {
(void)({ const Value t139024 = c2_60797; ({ const Value t139025[] = {({ Value t139030 = element(a2_60799, 0.0); add(t139030, Value(({ double t139029 = ({ double t139027 = ({ Value t139026 = element(b_60800, 0.0); (num(t139026) - num(element(a2_60799, 0.0))); }); (t139027 * (y_60796 - num(element(a2_60799, 1.0)))); }); (t139029 / ({ Value t139028 = element(b_60800, 1.0); (num(t139028) - num(element(a2_60799, 1.0))); })); }))); })}; invoke(t139024, NM(2), SITE(84156), t139025, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(c2_60797, SITE(84161)), Value(2.0), 0) ? null : listed({({ const Value t139031 = global(NM(14), SITE(84157)); ({ Arr* t139032 = array(1); spread(t139032, c2_60797); const Value t139032r = invoke(t139031, NM(134), SITE(84158), t139032->a, uint32_t(t139032->n)); keep(t139032); t139032r; }); }), ({ const Value t139033 = global(NM(14), SITE(84159)); ({ Arr* t139034 = array(1); spread(t139034, c2_60797); const Value t139034r = invoke(t139033, NM(130), SITE(84160), t139034->a, uint32_t(t139034->n)); keep(t139034); t139034r; }); })}));
}
// draw 35409
Value w9186(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61035 = c[0]; Value L5_61036 = c[1]; Value X_61037 = c[2]; 
const Value t139530 = listOf(({ const Value t139529[] = {P15_61035, L5_61036, X_61037, made(SHAPE(1479), {Value(0.9), Value(0.87), Value(6.0), Value(5.0), Value(5.0)})}; call(G.gap_926, undefined, t139529, uint32_t(4)); })); Value x_61038 = element(t139530, 0.0); Value y_61039 = element(t139530, 1.0);
(void)({ const Value t139531[] = {P15_61035, ({ const Value t139532[] = {Value((num(x_61038) * 0.72)), Value(0.0), Value((num(x_61038) * 0.4)), Value((num(y_61039) - 2.0))}; call(G.between_937, undefined, t139532, uint32_t(4)); }), Value(0.0), y_61039, Value(0.1)}; call(G.raise_929, undefined, t139531, uint32_t(5)); });
(void)({ const Value t139533[] = {P15_61035, ({ const Value t139534[] = {Value((num(x_61038) * 0.72)), Value(0.0), Value((num(x_61038) * 0.4)), Value((num(y_61039) - 2.0))}; call(G.two3_935, undefined, t139534, uint32_t(4)); }), Value(0.42)}; call(G.fold_928, undefined, t139533, uint32_t(3)); });
(void)({ const Value t139535 = P15_61035; ({ const Value t139536[] = {({ const Value t139537[] = {Value(((-num(x_61038)) * 0.74)), Value(1.0), Value((num(x_61038) * 0.74)), Value(4.4), Value(1.0)}; call(G.box6_932, undefined, t139537, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t139535, NM(116), SITE(84223), t139536, uint32_t(3)); }); });
return undefined;
}
// at19 35441
Value f9190(Value l_61064, Value X_61060, Value L5_61059) { 
return add(add(TX(89), ({ const Value t139631 = ({ const Value t139629 = l_61064; ({ const Value t139630[] = {Value(function(w9191, "", 1, {X_61060, L5_61059}, 2))}; invoke(t139629, NM(16), SITE(84230), t139630, uint32_t(1)); }); }); ({ const Value t139632[] = {TX(69)}; invoke(t139631, NM(17), SITE(84231), t139632, uint32_t(1)); }); })), TX(91));
}
// opener 36111
Value w9285(const Call& c) { (void)c;     Value D11_61502 = c[0]; Value b_61503 = c[1]; Value h4_61504 = c[2]; Value t140689 = c[3]; if (t140689.undef()) t140689 = TX(152); Value col_61505 = t140689; Value t140690 = c[4]; if (t140690.undef()) t140690 = Value(9.0); Value w_61506 = t140690; 
(void)({ const Value t140691 = D11_61502; ({ const Value t140692[] = {({ const Value t140693 = D11_61502; ({ const Value t140694[] = {b_61503, h4_61504, add(b_61503, w_61506), add(h4_61504, Value(5.0)), Value(1.6)}; invoke(t140693, NM(488), SITE(84695), t140694, uint32_t(5)); }); }), TX(70)}; invoke(t140691, NM(116), SITE(84696), t140692, uint32_t(2)); }); });
(void)({ const Value t140695 = D11_61502; ({ const Value t140696[] = {({ const Value t140697 = D11_61502; ({ const Value t140698[] = {add(b_61503, Value(1.2)), add(h4_61504, Value(1.0)), Value((num(add(b_61503, w_61506)) - 1.0)), add(h4_61504, Value(3.2)), Value(0.9)}; invoke(t140697, NM(488), SITE(84697), t140698, uint32_t(5)); }); }), col_61505, Value(1.0), Value(1.2)}; invoke(t140695, NM(116), SITE(84698), t140696, uint32_t(4)); }); });
(void)({ const Value t140699 = D11_61502; ({ const Value t140700[] = {listed({listed({add(b_61503, Value(1.6)), add(h4_61504, Value(1.3))}), listed({Value((num(add(b_61503, w_61506)) - 1.4)), add(h4_61504, Value(1.3))})}), Value(0.3), TX(92), Value(0.4), Value(1.2)}; invoke(t140699, NM(117), SITE(84699), t140700, uint32_t(5)); }); });
return undefined;
}
// parse 37730
Value w9392(const Call& c) { Globals& G = *now_; (void)c;     Value f3_61881 = c[0]; 
if (!equal(Value(kindOf(f3_61881)), TX(495))) {
return listed({null, Value((truthy(({ const Value t142433 = f3_61881; !truthy(t142433) ? t142433 : ({ const Value t142432 = get(f3_61881, NM(211), SITE(85613)); truthy(t142432) ? t142432 : ({ const Value t142430 = G.SOFT_1006; ({ const Value t142431[] = {f3_61881}; invoke(t142430, NM(84), SITE(85614), t142431, uint32_t(1)); }); }); }); })) ? 0.0 : 1.0))});
}
if (equal(element(f3_61881, 0.0), TX(1791))) {
return listed({({ const Value t142434 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t142435[] = {Value(function(w9393, "", 1, {f3_61881}, 2))}; invoke(t142434, NM(16), SITE(85615), t142435, uint32_t(1)); }); }), Value((less(lengthOf(f3_61881, SITE(85618)), Value(7.0), 1) ? (num(({ const Value t142436[] = {({ const Value t142437 = f3_61881; ({ const Value t142438[] = {Value(7.0), Value(9.0)}; invoke(t142437, NM(74), SITE(85617), t142438, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(85616)), undefined, t142436, uint32_t(2)); })) / 255.0) : 1.0))});
}
Value q2_61882 = ({ const Value t142445 = ({ const Value t142443 = ({ const Value t142439 = f3_61881; ({ const Value t142440[] = {add(({ const Value t142441 = f3_61881; ({ const Value t142442[] = {TX(251)}; invoke(t142441, NM(229), SITE(85619), t142442, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t142439, NM(74), SITE(85620), t142440, uint32_t(2)); }); }); ({ const Value t142444[] = {TX(1)}; invoke(t142443, NM(20), SITE(85621), t142444, uint32_t(1)); }); }); ({ const Value t142446[] = {global(NM(305), SITE(85622))}; invoke(t142445, NM(16), SITE(85623), t142446, uint32_t(1)); }); });
return listed({({ const Value t142447 = q2_61882; ({ const Value t142448[] = {Value(0.0), Value(3.0)}; invoke(t142447, NM(74), SITE(85624), t142448, uint32_t(2)); }); }), ({ const Value t142449 = element(q2_61882, 3.0); !t142449.none() ? t142449 : Value(1.0); })});
}
// constructor 38895
Value w9445(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_62076 = c[0]; 
(void)({ const Value t142707 = w_62076; set(self, NM(4), t142707, SITE(85810)); t142707; });
(void)({ const Value t142708 = construct(global(NM(653), SITE(85811)), nullptr, uint32_t(0)); set(self, NM(1743), t142708, SITE(85812)); t142708; });
(void)({ const Value t142711 = ({ const Value t142710 = ({ Value t142709 = G.WATERS_1083; element(t142709, get(get(w_62076, NM(104), SITE(85813)), NM(80), SITE(85814))); }); truthy(t142710) ? t142710 : Value(object()); }); set(self, NM(1174), t142711, SITE(85815)); t142711; });
return self;
}
// poly2 40553
Value f9596(Value l_62934, Value q2_62935, Value line10_62936, Value c2_62909, Value K2_62905) { if (missing(line10_62936)) line10_62936 = Value(true); 
(void)({ const Value t144856 = c2_62909; invoke(t144856, NM(119), SITE(87243), nullptr, uint32_t(0)); });
(void)({ const Value t144857 = l_62934; ({ const Value t144858[] = {Value(function(w9597, "", 2, {c2_62909}, 2))}; invoke(t144857, NM(21), SITE(87244), t144858, uint32_t(1)); }); });
(void)({ const Value t144859 = c2_62909; invoke(t144859, NM(277), SITE(87245), nullptr, uint32_t(0)); });
(void)({ const Value t144860 = q2_62935; set(c2_62909, NM(27), t144860, SITE(87246)); t144860; });
(void)({ const Value t144861 = c2_62909; invoke(t144861, NM(204), SITE(87247), nullptr, uint32_t(0)); });
if (truthy(line10_62936)) {
{
(void)({ const Value t144864 = ({ const Value t144862 = K2_62905; ({ const Value t144863[] = {get(K2_62905, NM(49), SITE(87248)), Value(0.5)}; invoke(t144862, NM(479), SITE(87249), t144863, uint32_t(2)); }); }); set(c2_62909, NM(289), t144864, SITE(87250)); t144864; });
(void)({ const double t144865 = 0.8; set(c2_62909, NM(290), Value(t144865), SITE(87251)); t144865; });
(void)({ const Value t144866 = c2_62909; invoke(t144866, NM(291), SITE(87252), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at19 40669
Value f9603(Value x_63015, double y_63016, Value u_63017) { 
return listed({Value((num(x_63015) * (1.0 - num(u_63017)))), Value((3.1 + ((y_63016 - 3.1) * (1.0 - num(u_63017)))))});
}
// peopleAt 40946
Value w9619(const Call& c) { Globals& G = *now_; (void)c;     Value w_63109 = c[0]; Value X_63110 = c[1]; 
return ({ const Value t145283[] = {get(get(w_63109, NM(104), SITE(87531)), NM(80), SITE(87532)), ({ const Value t145284[] = {w_63109, X_63110}; call(G.typeAt_1188, undefined, t145284, uint32_t(2)); })}; call(G.peopleOf_1184, undefined, t145283, uint32_t(2)); });
}
// stadel 42752
Value w9839(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64039 = c[0]; Value q2_64040 = c[1]; Value T6_64041 = c[2]; 
Value w_64042 = ({ const Value t147664[] = {K2_64039, get(T6_64041, NM(7), SITE(89093)), get(T6_64041, NM(8), SITE(89094)), get(T6_64041, NM(302), SITE(89095)), get(q2_64040, NM(532), SITE(89096)), Value(function(w9840, "", 1, {T6_64041}, 2))}; call(G.hut_1293, undefined, t147664, uint32_t(6)); });
(void)({ const Value t147665 = T6_64041; ({ const Value t147666[] = {({ Value t147668 = get(T6_64041, NM(7), SITE(89097)); add(t147668, Value(({ double t147667 = (num(w_64042) / 2.0); (t147667 * num(get(T6_64041, NM(302), SITE(89098)))); }))); }), get(T6_64041, NM(8), SITE(89099)), Value((num(w_64042) * 0.55))}; invoke(t147665, NM(239), SITE(89100), t147666, uint32_t(3)); }); });
return undefined;
}
// function 44070
Value w9905(const Call& c) { (void)c;     Value e_64632 = c[0]; 
return listed({listed({Value(((-8.2) + (num(e_64632) * 0.7))), Value(0.0)}), listed({Value(((-8.2) + (num(e_64632) * 0.7))), Value(2.2)})});
}
// function 45302
Value w10010(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_65415 = c.fn->held_()[0];  Value K2_65416 = c[0]; Value n3_65417 = c[1]; Value z_65418 = c[2]; Value i0_65419 = c[3]; Value N8_65420 = c[4]; Value x02_65421 = c[5]; Value dx_65422 = c[6]; Value SP_65423 = c[7]; Value Y_65424 = c[8]; 
(void)({ const Value t151861[] = {K2_65416, n3_65417, z_65418, i0_65419, N8_65420, x02_65421, dx_65422, SP_65423, Y_65424}; call(first4_65415, undefined, t151861, uint32_t(9)); });
Value sd_65425 = get(get(K2_65416, NM(515), SITE(91822)), NM(516), SITE(91823));
if (truthy(({ const Value t151863 = ({ const Value t151862[] = {K2_65416, TX(1949)}; call(G.has3_1346, undefined, t151862, uint32_t(2)); }); !truthy(t151863) ? t151863 : Value((((equal(z_65418, Value(53.0)) || equal(z_65418, Value(68.0))) || equal(z_65418, Value(95.0))) || equal(z_65418, Value(150.0)))); }))) {
for (Walk t151864((equal(z_65418, Value(53.0)) ? listed({listed({Value(56.0), Value(3.6)})}) : (equal(z_65418, Value(68.0)) ? listed({listed({Value(66.0), Value(3.8)}), listed({Value(61.0), Value(3.7)})}) : (equal(z_65418, Value(95.0)) ? listed({listed({Value(84.0), Value(4.0)})}) : listed({listed({Value(128.0), Value(4.4)}), listed({Value(108.0), Value(4.2)})}))))); t151864.next();) { const Value t151865 = listOf(t151864.now()); Value zz_65426 = element(t151865, 0.0); Value e_65427 = element(t151865, 1.0);
(void)f454(K2_65416, made(SHAPE(1567), {zz_65426, e_65427, Value(96.0), Value((less(zz_65426, Value(60.0), 0) ? 0.34 : 0.82)), zz_65426, Value(function(w10011, "has", 1, {}, 2)), ({ const Value t151866[] = {((equal(zz_65426, Value(84.0)) || equal(zz_65426, Value(61.0))) ? TX(11727) : TX(2576))}; call(G.fruit_1335, undefined, t151866, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t151868 = ({ const Value t151867[] = {K2_65416, TX(11729)}; call(G.has3_1346, undefined, t151867, uint32_t(2)); }); !truthy(t151868) ? t151868 : Value(((equal(z_65418, Value(68.0)) || equal(z_65418, Value(95.0))) || equal(z_65418, Value(150.0)))); }))) {
for (Walk t151869((equal(z_65418, Value(68.0)) ? listed({Value(72.0), Value(65.0)}) : (equal(z_65418, Value(95.0)) ? listed({Value(90.0), Value(80.0)}) : listed({Value(140.0), Value(118.0)})))); t151869.next();) { Value zz_65429 = t151869.now();
(void)f454(K2_65416, made(SHAPE(1568), {zz_65429, Value(1.5), Value(108.0), Value(0.5), Value((less(zz_65429, Value(100.0), 1) ? 40.0 : 41.0)), Value(14.0), Value(function(w10012, "has", 1, {}, 2)), G.hops_1336}));
}
}
for (Walk t151870(listed({listed({TX(11730), Value(480.0), Value(440.0), Value(96.0), Value(0.62)}), listed({TX(11730), Value(900.0), Value(800.0), Value(150.0), Value(0.7)}), listed({TX(11730), Value(260.0), Value(236.0), Value(120.0), Value(0.3)}), listed({TX(581), Value(480.0), Value(452.0), Value(104.0), Value(0.86)}), listed({TX(581), Value(900.0), Value(840.0), Value(170.0), Value(0.7)}), listed({TX(572), Value(260.0), Value(170.0), Value(84.0), Value(0.8)}), listed({TX(572), Value(480.0), Value(330.0), Value(110.0), Value(0.8)})})); t151870.next();) { const Value t151871 = listOf(t151870.now()); Value k_65431 = element(t151871, 0.0); Value zr_65432 = element(t151871, 1.0); Value zz_65433 = element(t151871, 2.0); Value G23_65434 = element(t151871, 3.0); Value sh4_65435 = element(t151871, 4.0);
if (truthy(({ const bool t151875 = equal(z_65418, zr_65432); !t151875 ? Value(t151875) : ({ const Value t151874 = element(({ Value t151872 = get(K2_65416, NM(619), SITE(91824)); element(t151872, get(K2_65416, NM(620), SITE(91825))); }), k_65431); truthy(t151874) ? t151874 : element(({ Value t151873 = get(K2_65416, NM(619), SITE(91826)); element(t151873, get(K2_65416, NM(622), SITE(91827))); }), k_65431); }); }))) {
(void)f454(K2_65416, made(SHAPE(1521), {zz_65433, G23_65434, G23_65434, Value(0.0), sh4_65435, Value(function(w10013, "sure", 1, {K2_65416, zz_65433, G23_65434}, 2)), add(Value(60.0), zz_65433), Value(60.0), Value(true), Value(function(w10014, "has", 1, {k_65431}, 2)), ({ const Value t151876[] = {k_65431}; call(G.behind_1343, undefined, t151876, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t151878 = ({ const Value t151877[] = {K2_65416, TX(581)}; call(G.has3_1346, undefined, t151877, uint32_t(2)); }); !truthy(t151878) ? t151878 : Value(equal(z_65418, Value(53.0))); }))) {
(void)f454(K2_65416, made(SHAPE(1569), {Value(53.5), Value(2.0), Value(48.0), Value(0.0), Value(0.8), Value(8.0), Value(function(w10015, "has", 1, {}, 2)), G.quay_1345}));
}
if (truthy(({ const Value t151880 = ({ const Value t151879[] = {K2_65416, TX(2303)}; call(G.has3_1346, undefined, t151879, uint32_t(2)); }); !truthy(t151880) ? t151880 : Value(equal(z_65418, Value(53.0))); }))) {
(void)f454(K2_65416, made(SHAPE(1569), {Value(53.4), Value(11.5), Value(230.0), Value(0.0), Value(0.62), Value(7.0), Value(function(w10016, "has", 1, {}, 2)), G.avenue_1337}));
}
if (truthy(({ const Value t151883 = ({ const Value t151882 = ({ const Value t151881[] = {K2_65416, TX(2765)}; call(G.has3_1346, undefined, t151881, uint32_t(2)); }); !truthy(t151882) ? t151882 : Value(less(z_65418, Value(2000.0), 0)); }); !truthy(t151883) ? t151883 : Value(less(z_65418, Value(100.0), 1)); }))) {
{
Value on14_65440 = Value(function(w10017, "on14", 1, {sd_65425, K2_65416}, 2)); Value col_65441 = element(made(SHAPE(510), {listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(82.0), Value(76.0), Value(72.0)}), listed({Value(148.0), Value(128.0), Value(100.0)}), listed({Value(172.0), Value(148.0), Value(108.0)}), listed({Value(156.0), Value(140.0), Value(104.0)})}), z_65418);
if (truthy(({ const Value t151884 = col_65441; !truthy(t151884) ? t151884 : Value(f453(K2_65416, z_65418, i0_65419, N8_65420, x02_65421, dx_65422, SP_65423, Y_65424, col_65441, on14_65440, 0.96)); }))) {
{
double m3_65444 = ({ Value t151885 = get(K2_65416, NM(116), SITE(91828)); (num(t151885) / num(add(z_65418, get(K2_65416, NM(517), SITE(91829))))); }); Value seams2_65445 = element(made(SHAPE(510), {listed({listed({Value(7.0), listed({Value(150.0), Value(128.0), Value(96.0)}), Value(5.0)}), listed({Value(15.0), listed({Value(206.0), Value(184.0), Value(138.0)}), Value(6.0)}), listed({Value(24.0), listed({Value(120.0), Value(108.0), Value(96.0)}), Value(5.0)}), listed({Value(32.0), listed({Value(56.0), Value(50.0), Value(48.0)}), Value(9.0)})}), listed({listed({Value(3.0), listed({Value(52.0), Value(48.0), Value(46.0)}), Value(5.0)}), listed({Value(10.0), listed({Value(104.0), Value(94.0), Value(84.0)}), Value(3.0)})}), listed({listed({Value(4.0), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(3.0)}), listed({Value(9.0), listed({Value(62.0), Value(56.0), Value(52.0)}), Value(4.0)})}), listed({listed({Value(3.0), listed({Value(142.0), Value(118.0), Value(84.0)}), Value(2.0)}), listed({Value(6.5), listed({Value(196.0), Value(174.0), Value(130.0)}), Value(2.0)})}), listed({listed({Value(2.0), listed({Value(122.0), Value(116.0), Value(80.0)}), Value(1.2)})})}), z_65418);
for (Walk t151886(seams2_65445); t151886.next();) { const Value t151887 = listOf(t151886.now()); Value b_65446 = element(t151887, 0.0); Value q2_65447 = element(t151887, 1.0); Value h4_65448 = element(t151887, 2.0);
{
const Value t151888 = K2_65416; needObject(t151888); Value c2_65449 = get(t151888, NM(186), SITE(91830)); Value l_65450 = Value(array());
{ double i_65452 = 0.0;
for (; less(Value(i_65452), N8_65420, 0); (i_65452 = (i_65452 + 1.0))) {
if (((!truthy(i_65452) || ({ double t151890 = i_65452; (t151890 == (num(N8_65420) - 1.0)); })) || !truthy(double(i32(num(add(i0_65419, Value(i_65452)))) & i32(1.0))))) {
(void)({ const Value t151891 = l_65450; ({ const Value t151892[] = {listed({add(x02_65421, Value((i_65452 * num(SP_65423)))), ({ Value t151895 = element(Y_65424, i_65452); add(t151895, Value((num(add(b_65446, Value((2.2 * num(({ const Value t151893[] = {sd_65425, add(Value(1690.0), b_65446), Value(({ double t151894 = (num(add(i0_65419, Value(i_65452))) * num(dx_65422)); (t151894 / (num(z_65418) * 0.2)); }))}; call(G.noise_269, undefined, t151893, uint32_t(3)); })))))) * m3_65444))); })})}; invoke(t151891, NM(2), SITE(91831), t151892, uint32_t(1)); }); });
}
} }
Value g_65451 = ({ const Value t151896 = c2_65449; ({ const Value t151897[] = {x02_65421, Value(0.0), add(x02_65421, Value(((num(N8_65420) - 1.0) * num(SP_65423)))), Value(0.0)}; invoke(t151896, NM(301), SITE(91832), t151897, uint32_t(4)); }); });
{ double e_65453 = 0.0;
for (; (e_65453 <= 8.0); (e_65453 = (e_65453 + 1.0))) {
(void)({ const Value t151899 = g_65451; ({ const Value t151900[] = {Value((e_65453 / 8.0)), ({ const Value t151901 = K2_65416; ({ const Value t151902[] = {({ const Value t151903 = K2_65416; ({ const Value t151904[] = {z_65418, ({ const Value t151905 = K2_65416; ({ const Value t151906[] = {({ const Value t151907 = get(K2_65416, NM(207), SITE(91833)); ({ const Value t151908[] = {q2_65447}; invoke(t151907, NM(193), SITE(91834), t151908, uint32_t(1)); }); }), Value(0.6)}; invoke(t151905, NM(512), SITE(91835), t151906, uint32_t(2)); }); })}; invoke(t151903, NM(372), SITE(91836), t151904, uint32_t(2)); }); }), Value((0.8 * num(({ const Value t151909[] = {Value(f10017(Value((num(add(i0_65419, Value(({ double t151910 = (e_65453 / 8.0); (t151910 * (num(N8_65420) - 1.0)); })))) * num(dx_65422))), sd_65425, K2_65416))}; call(G.clamp4_264, undefined, t151909, uint32_t(1)); }))))}; invoke(t151901, NM(479), SITE(91837), t151902, uint32_t(2)); }); })}; invoke(t151899, NM(45), SITE(91838), t151900, uint32_t(2)); }); });
} }
(void)({ const Value t151911 = c2_65449; invoke(t151911, NM(119), SITE(91839), nullptr, uint32_t(0)); });
(void)({ const Value t151912 = l_65450; ({ const Value t151913[] = {Value(function(w10019, "", 2, {c2_65449}, 2))}; invoke(t151912, NM(21), SITE(91840), t151913, uint32_t(1)); }); });
for (Walk t151914(({ const Value t151917 = ({ const Value t151916 = l_65450; invoke(t151916, NM(74), SITE(91841), nullptr, uint32_t(0)); }); invoke(t151917, NM(59), SITE(91842), nullptr, uint32_t(0)); })); t151914.next();) { const Value t151915 = listOf(t151914.now()); Value x_65457 = element(t151915, 0.0); Value y_65458 = element(t151915, 1.0);
(void)({ const Value t151918 = c2_65449; ({ const Value t151919[] = {x_65457, add(y_65458, Value((num(h4_65448) * m3_65444)))}; invoke(t151918, NM(276), SITE(91843), t151919, uint32_t(2)); }); });
}
(void)({ const Value t151920 = c2_65449; invoke(t151920, NM(277), SITE(91844), nullptr, uint32_t(0)); });
(void)({ const Value t151921 = g_65451; set(c2_65449, NM(27), t151921, SITE(91845)); t151921; });
(void)({ const Value t151922 = c2_65449; invoke(t151922, NM(204), SITE(91846), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Keys t151923(G.CLIFFS_1332); t151923.next();) { Value k_65459 = t151923.now();
if (truthy(({ const Value t151925 = ({ const Value t151924[] = {K2_65416, k_65459}; call(G.has3_1346, undefined, t151924, uint32_t(2)); }); !truthy(t151925) ? t151925 : element(get(element(G.CLIFFS_1332, k_65459), NM(64), SITE(91847)), z_65418); }))) {
{
Value C7_65460 = element(G.CLIFFS_1332, k_65459);
(void)f451(K2_65416, n3_65417, z_65418, i0_65419, N8_65420, x02_65421, dx_65422, SP_65423, Y_65424, made(SHAPE(1570), {Value(function(w10020, "share", 2, {C7_65460, sd_65425, K2_65416, k_65459}, 2)), element(get(C7_65460, NM(64), SITE(91848)), z_65418), get(C7_65460, NM(178), SITE(91849)), get(C7_65460, NM(518), SITE(91850)), element(get(C7_65460, NM(520), SITE(91851)), z_65418), get(C7_65460, NM(221), SITE(91852))}));
}
}
}
return undefined;
}
// fruitstall 46497
Value w10099(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65761 = c[0]; Value q2_65762 = c[1]; Value T6_65763 = c[2]; 
Value P15_65764 = f419(K2_65761, T6_65763, undefined); Value doy_65765 = ({ const Value t152540[] = {K2_65761}; call(G.doyOf_1039, undefined, t152540, uint32_t(1)); }); Value what_65766 = ((less(doy_65765, Value(140.0), 1) && less(doy_65765, Value(176.0), 0)) ? listed({TX(11751), listed({Value(200.0), Value(40.0), Value(44.0)})}) : ((less(doy_65765, Value(215.0), 0) && less(doy_65765, Value(140.0), 1)) ? listed({TX(11752), listed({Value(130.0), Value(24.0), Value(40.0)})}) : ((less(doy_65765, Value(245.0), 0) && less(doy_65765, Value(140.0), 1)) ? listed({TX(11753), listed({Value(84.0), Value(60.0), Value(110.0)})}) : ((less(doy_65765, Value(90.0), 1) && less(doy_65765, Value(141.0), 0)) ? listed({TX(11754), listed({Value(226.0), Value(220.0), Value(196.0)})}) : listed({TX(11755), listed({Value(196.0), Value(66.0), Value(50.0)})})))));
(void)({ const Value t152541 = T6_65763; ({ const Value t152542[] = {get(T6_65763, NM(7), SITE(92271)), get(T6_65763, NM(8), SITE(92272)), Value(2.0)}; invoke(t152541, NM(239), SITE(92273), t152542, uint32_t(3)); }); });
(void)({ const Value t152543 = P15_65764; ({ const Value t152544[] = {Value((-1.8)), Value(0.0), Value(3.6), Value(0.85), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t152543, NM(488), SITE(92274), t152544, uint32_t(5)); }); });
{ double e_65767 = 0.0;
for (; (e_65767 < 6.0); (e_65767 = (e_65767 + 1.0))) {
{
(void)({ const Value t152546 = P15_65764; ({ const Value t152547[] = {Value(((-1.7) + (e_65767 * 0.58))), Value(0.85), Value(0.5), Value(0.2), listed({Value(186.0), Value(156.0), Value(110.0)}), Value(false)}; invoke(t152546, NM(488), SITE(92275), t152547, uint32_t(6)); }); });
(void)({ const Value t152548 = P15_65764; ({ const Value t152549[] = {Value(((-1.45) + (e_65767 * 0.58))), Value(1.06), Value(0.23), Value(0.13), element(what_65766, 1.0), Value(false)}; invoke(t152548, NM(490), SITE(92276), t152549, uint32_t(6)); }); });
}
} }
(void)({ const Value t152550 = P15_65764; ({ const Value t152551[] = {listed({listed({listed({Value((-1.8)), Value(0.8)}), listed({Value((-1.8)), Value(2.3)})}), listed({listed({Value(1.8), Value(0.8)}), listed({Value(1.8), Value(2.3)})})}), get(P15_65764, NM(190), SITE(92277)), Value(1.2)}; invoke(t152550, NM(210), SITE(92278), t152551, uint32_t(3)); }); });
(void)({ const Value t152552[] = {P15_65764, Value((-1.8)), Value(2.1), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(70.0), Value(128.0), Value(84.0)}), listed({Value(232.0), Value(230.0), Value(220.0)})}; call(G.stripes3_1390, undefined, t152552, uint32_t(9)); });
(void)({ const Value t152553 = P15_65764; ({ const Value t152554[] = {listed({listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.5)})}), listed({listed({Value(4.3), Value(0.0)}), listed({Value(4.3), Value(0.5)})})}), listed({Value(112.0), Value(90.0), Value(66.0)}), Value(Jmax(1.0, (0.08 * num(get(P15_65764, NM(302), SITE(92279))))))}; invoke(t152553, NM(210), SITE(92280), t152554, uint32_t(3)); }); });
(void)({ const Value t152555 = P15_65764; ({ const Value t152556[] = {Value(2.5), Value(0.5), Value(2.1), Value(1.1), listed({Value(58.0), Value(70.0), Value(62.0)})}; invoke(t152555, NM(488), SITE(92281), t152556, uint32_t(5)); }); });
(void)({ const Value t152557 = P15_65764; ({ const Value t152558[] = {element(what_65766, 0.0), Value(3.55), Value(0.88), Value(0.4)}; invoke(t152557, NM(39), SITE(92282), t152558, uint32_t(4)); }); });
if (truthy(({ const bool t152562 = less(({ const Value t152559 = T6_65763; ({ const Value t152560[] = {Value(3.0)}; invoke(t152559, NM(61), SITE(92283), t152560, uint32_t(1)); }); }), Value(0.6), 0); !t152562 ? Value(t152562) : ({ const Value t152561[] = {K2_65761}; call(G.out_1386, undefined, t152561, uint32_t(1)); }); }))) {
{
(void)({ const Value t152563[] = {K2_65761, q2_65762, Value((-2.6)), made(SHAPE(273), {Value(1.0)})}; call(G.one4_1388, undefined, t152563, uint32_t(4)); });
if (less(({ const Value t152564 = T6_65763; ({ const Value t152565[] = {Value(4.0)}; invoke(t152564, NM(61), SITE(92284), t152565, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t152566 = K2_65761; ({ const Value t152567[] = {Value((num(get(q2_65762, NM(103), SITE(92285))) - 3.5)), get(q2_65762, NM(522), SITE(92286)), ({ const Value t152568[] = {K2_65761, add(get(q2_65762, NM(532), SITE(92287)), Value(3.0)), made(SHAPE(273), {Value(1.0)})}; call(G.kids_1040, undefined, t152568, uint32_t(3)); })}; invoke(t152566, NM(579), SITE(92288), t152567, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 46857
Value w10130(const Call& c) { Globals& G = *now_; (void)c;   const double R6_65971 = num(c.fn->held_()[0]);  Value __65973 = c[0]; Value e_65974 = c[1]; 
double u_65975 = ((num(e_65974) * G.TAU7_1029) / 10.0);
return listed({listed({Value(((-std::cos(u_65975)) * R6_65971)), Value(((R6_65971 + 0.7) - (std::sin(u_65975) * R6_65971)))}), listed({Value((std::cos(u_65975) * R6_65971)), Value(((R6_65971 + 0.7) + (std::sin(u_65975) * R6_65971)))})});
}
// altaz 48270
Value w10178(const Call& c) { Globals& G = *now_; (void)c;     Value ha_66175 = c[0]; Value dec_66176 = c[1]; Value lat2_66177 = c[2]; 
double s2_66178 = ((std::sin(num(lat2_66177)) * std::sin(num(dec_66176))) + ((std::cos(num(lat2_66177)) * std::cos(num(dec_66176))) * std::cos(num(ha_66175)))); double el2_66179 = std::asin(num(({ const Value t153643[] = {Value(s2_66178), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t153643, uint32_t(3)); })));
return made(SHAPE(1596), {Value(el2_66179), Value(std::atan2(((-std::cos(num(dec_66176))) * std::sin(num(ha_66175))), ((std::sin(num(dec_66176)) * std::cos(num(lat2_66177))) - ((std::cos(num(dec_66176)) * std::sin(num(lat2_66177))) * std::cos(num(ha_66175))))))});
}
// of 50418
Value w10381(const Call& c) { Globals& G = *now_; (void)c;     Value l_67157 = c[0]; Value a2_67158 = c[1]; Value b_67159 = c[2]; 
return element(l_67157, double(i32(({ Value t155348 = ({ const Value t155347[] = {Value(double(i32(num(a2_67158)) | i32(0.0))), Value(53.0), b_67159}; call(G.hash_268, undefined, t155347, uint32_t(3)); }); (num(t155348) * num(lengthOf(l_67157, SITE(94094)))); })) | i32(0.0)));
}
// company 50610
Value w10397(const Call& c) { Globals& G = *now_; (void)c;     Value k_67192 = c[0]; Value rear2_67193 = c[1]; 
return (truthy(({ Value t155401 = G.BENCH_1651; element(t155401, ({ const Value t155400[] = {k_67192, rear2_67193}; call(G.sort_1654, undefined, t155400, uint32_t(2)); })); })) ? ({ Arr* t155387 = array(2); t155387->push(listed({get(({ const Value t155388[] = {({ const Value t155389[] = {k_67192, rear2_67193}; call(G.sort_1654, undefined, t155389, uint32_t(2)); })}; call(G.posed_1663, undefined, t155388, uint32_t(1)); }), NM(817), SITE(94121)), Value(0.0), Value(1.0), ({ 0.0; undefined; }), get(({ Value t155391 = G.RIDER_1660; element(t155391, ({ const Value t155390[] = {k_67192, rear2_67193}; call(G.sort_1654, undefined, t155390, uint32_t(2)); })); }), NM(281), SITE(94122))})); spread(t155387, ({ const Value t155394 = ({ const Value t155392[] = {({ const Value t155393[] = {k_67192, rear2_67193}; call(G.sort_1654, undefined, t155393, uint32_t(2)); })}; call(G.rows2_1653, undefined, t155392, uint32_t(1)); }); ({ const Value t155395[] = {Value(function(w10398, "", 2, {}, 2))}; invoke(t155394, NM(16), SITE(94123), t155395, uint32_t(1)); }); })); Value{t155387}; }) : ({ Value t155397; t155397 = ({ const Value t155398 = made(SHAPE(1617), {Value(function(w10399, "tuk", 0, {}, 2)), Value(function(w10400, "trike", 0, {}, 2)), Value(function(w10401, "safari", 0, {}, 2)), Value(function(w10402, "songthaew", 0, {}, 2)), Value(function(w10404, "buggy", 0, {}, 2))}); const Value t155399 = element(t155398, k_67192); if (t155399.none()) goto L155396; call(t155399, t155398, nullptr, uint32_t(0)); }); L155396: t155397; }));
}
// function 50766
Value w10422(const Call& c) { (void)c;     Value x_67246 = c[0]; 
return listed({x_67246, Value(1.3), x_67246, Value(3.66), Value(0.13), TX(6245)});
}
// function 51946
Value w10491(const Call& c) { (void)c;   const Value s2_67443 = c.fn->held_()[0];  Value o_67456 = c[0]; 
return ({ const Value t156086 = ({ const Value t156084 = ({ const Value t156083 = ({ const Value t156082 = ({ const Value t156081 = get(o_67456, NM(2998), SITE(94712)); !truthy(t156081) ? t156081 : Value(less(get(o_67456, NM(370), SITE(94713)), Value(0.0), 1)); }); !truthy(t156082) ? t156082 : Value(!truthy(get(o_67456, NM(757), SITE(94714)))); }); !truthy(t156083) ? t156083 : Value(((num(get(o_67456, NM(103), SITE(94715))) - num(s2_67443)) < 260.0)); }); !truthy(t156084) ? t156084 : Value(((num(get(o_67456, NM(103), SITE(94716))) - num(s2_67443)) > (-650.0))); }); !truthy(t156086) ? t156086 : Value((({ Value t156085 = get(o_67456, NM(103), SITE(94717)); less(t156085, add(s2_67443, Value(30.0)), 0); }) || less(get(o_67456, NM(81), SITE(94718)), Value(0.1), 1))); });
}
// calm2 52723
Value f10590(Value o_67888, double u_67878, double dv3_67875) { 
(void)({ const double t157205 = Jmax(num(get(o_67888, NM(440), SITE(95864))), (u_67878 + dv3_67875)); set(o_67888, NM(440), Value(t157205), SITE(95865)); t157205; });
return undefined;
}
Value w10590(const Call& c) { (void)c; const double u_67878 = num(c.fn->held_()[0]); const double dv3_67875 = num(c.fn->held_()[1]); return Value(f10590(c[0], u_67878, dv3_67875)); }
// thin 52806
Value w10594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value E2_67926 = c[0]; Value tm_67927 = c[1]; 
if (equal(E2_67926, get(self, NM(807), SITE(95935)))) {
{
if (less(tm_67927, Value(1.0), 0)) {
(void)({ const Value t157286 = made(SHAPE(1641), {Value((-0.25)), Value(true)}); set(self, NM(3006), t157286, SITE(95936)); t157286; });
}
return undefined;
}
}
(void)({ const Value t157287 = self; ({ const Value t157288[] = {E2_67926, Value(({ double t157291 = G.OUT_1781; Jmax(t157291, Jmin((-0.2), num(({ const Value t157289 = self; ({ const Value t157290[] = {E2_67926}; invoke(t157289, NM(753), SITE(95937), t157290, uint32_t(1)); }); })))); })), Value(0.4), get(E2_67926, NM(1233), SITE(95938))}; invoke(t157287, NM(2222), SITE(95939), t157288, uint32_t(4)); }); });
(void)({ const double t157293 = Jmax(num(({ const Value t157292 = get(E2_67926, NM(2153), SITE(95940)); truthy(t157292) ? t157292 : Value(0.0); })), 0.3); set(E2_67926, NM(2153), Value(t157293), SITE(95941)); t157293; });
return undefined;
}
// word 53904
Value w10692(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far8_68455 = c[0]; Value t158578 = c[1]; if (t158578.undef()) t158578 = TX(9); Value right3_68456 = t158578; 
if (((({ Value t158579 = get(self, NM(1291), SITE(97216)); !equal(t158579, ({ 0.0; undefined; })); }) && (({ Value t158580 = get(get(self, NM(807), SITE(97217)), NM(507), SITE(97218)); (num(t158580) - num(get(self, NM(1291), SITE(97219)))); }) < 2.0)) && ({ Value t158581 = get(get(self, NM(807), SITE(97220)), NM(507), SITE(97221)); less(t158581, get(self, NM(1291), SITE(97222)), 3); }))) {
return listed({TX(11844), TX(2)});
}
if (((({ Value t158582 = get(get(self, NM(807), SITE(97223)), NM(507), SITE(97224)); (num(t158582) - num(get(self, NM(2059), SITE(97225)))); }) < 2.0) && ({ Value t158583 = get(get(self, NM(807), SITE(97226)), NM(507), SITE(97227)); less(t158583, get(self, NM(2059), SITE(97228)), 3); }))) {
return listed({TX(11845), TX(2)});
}
if (!truthy(get(self, NM(220), SITE(97229)))) {
return null;
}
{
Value T6_68457 = get(self, NM(807), SITE(97230)); Value E2_68458 = (truthy(({ const Value t158587 = ({ const Value t158586 = get(self, NM(459), SITE(97234)); !truthy(t158586) ? t158586 : Value(!truthy(get(self, NM(2077), SITE(97235)))); }); !truthy(t158587) ? t158587 : Value(!truthy(get(self, NM(1892), SITE(97236)))); })) ? ({ const Value t158584 = self; ({ const Value t158585[] = {get(T6_68457, NM(103), SITE(97231)), Value(Jmax(12.0, (Jmax(0.0, num(get(T6_68457, NM(296), SITE(97232)))) * 4.2)))}; invoke(t158584, NM(101), SITE(97233), t158585, uint32_t(2)); }); }) : null);
if (truthy(E2_68458)) {
return ((less(get(E2_68458, NM(473), SITE(97237)), Value(1.5), 0) && (std::fabs(num(get(T6_68457, NM(296), SITE(97238)))) < 1.5)) ? listed({TX(11846), TX(5299)}) : listed({TX(11847), TX(3031)}));
}
}
if (truthy(({ const Value t158589 = get(self, NM(3030), SITE(97239)); !truthy(t158589) ? t158589 : Value((({ Value t158588 = get(get(self, NM(807), SITE(97240)), NM(507), SITE(97241)); (num(t158588) - num(get(self, NM(2396), SITE(97242)))); }) < 0.5)); }))) {
return listed({glue({TX(11848), (truthy(right3_68456) ? glue({TX(3641), right3_68456}) : TX(11849))}), TX(5299)});
}
if (truthy(get(self, NM(629), SITE(97243)))) {
return listed({glue({TX(11850)}), TX(3031)});
}
if ((!equal(get(self, NM(146), SITE(97244)), null) && less(get(self, NM(146), SITE(97245)), Value(0.0), 1))) {
return listed({glue({TX(11851), ({ const Value t158590[] = {get(self, NM(146), SITE(97246))}; call(far8_68455, undefined, t158590, uint32_t(1)); }), TX(11852), (truthy(right3_68456) ? glue({TX(3641), right3_68456}) : TX(11849))}), (equal(get(self, NM(152), SITE(97247)), null) ? TX(5299) : TX(3031))});
}
return null;
}
// room 54977
Value w10767(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68984 = c[0]; 
return ({ double t160247 = (0.8 + (3.0 * Jmax(0.0, (-num(get(get(self, NM(807), SITE(98990)), NM(296), SITE(98991))))))); add(Value(t160247), ({ const Value t160241 = self; ({ const Value t160242[] = {o_68984, ({ const Value t160243[] = {Value(({ Value t160246 = ({ const Value t160244 = self; ({ const Value t160245[] = {o_68984}; invoke(t160244, NM(1328), SITE(98992), t160245, uint32_t(1)); }); }); (num(t160246) - num(get(o_68984, NM(81), SITE(98993)))); })), Value(0.0), Value(0.8)}; call(G.clamp4_264, undefined, t160243, uint32_t(3)); })}; invoke(t160241, NM(563), SITE(98994), t160242, uint32_t(2)); }); })); });
}
// function 55019
Value w10773(const Call& c) { Globals& G = *now_; (void)c;   const Value now5_68996 = c.fn->held_()[0];  Value e_69000 = c[0]; 
return ({ const Value t160262[] = {({ const Value t160263 = get(now5_68996, NM(560), SITE(98999)); !t160263.none() ? t160263 : Value(200.0); }), e_69000}; call(G.within2_1850, undefined, t160262, uint32_t(2)); });
}
// home 55198
Value w10793(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69049 = c[0]; Value lane3_69050 = c[1]; Value q2_69051 = c[2]; 
double edge8_69052 = (equal(get(o_69049, NM(152), SITE(99175)), TX(2166)) ? 0.4 : 0.0);
return (less(get(o_69049, NM(370), SITE(99179)), Value(0.0), 1) ? ({ const Value t160447 = lane3_69050; truthy(t160447) ? t160447 : Value((-edge8_69052)); }) : Value(((truthy(get(o_69049, NM(3017), SITE(99178))) ? (num(lane3_69050) - num(get(q2_69051, NM(302), SITE(99176)))) : Jmin((-1.0), (num(lane3_69050) - num(get(q2_69051, NM(302), SITE(99177)))))) - edge8_69052)));
}
// add 55202
Value w10794(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69053 = c[0]; Value dir_69054 = c[1]; Value p_69055 = c[2]; Value lane3_69056 = c[3]; Value art2_69057 = c[4]; Value who3_69058 = c[5]; Value prep_69059 = c[6]; 
const Value t160451 = listOf(({ const Value t160450 = who3_69058; truthy(t160450) ? t160450 : ({ const Value t160448 = self; ({ const Value t160449[] = {p_69055}; invoke(t160448, NM(1137), SITE(99180), t160449, uint32_t(1)); }); }); })); Value k0_69060 = element(t160451, 0.0); Value f3_69061 = element(t160451, 2.0); Value load_69062 = element(t160451, 3.0); Value own9_69063 = ({ const Value t160453 = ({ const bool t160452 = equal(Value(kindOf(k0_69060)), TX(1963)); !t160452 ? Value(t160452) : art2_69057; }); !truthy(t160453) ? t160453 : element(get(art2_69057, NM(1522), SITE(99181)), k0_69060); }); Value k_69064 = (truthy(own9_69063) ? k0_69060 : (equal(Value(kindOf(k0_69060)), TX(1963)) ? element(G.PLAIN3_1857, k0_69060) : k0_69060)); Value rear2_69065 = (equal(k_69064, TX(176)) ? element(({ const Value t160454[] = {({ const Value t160455 = get(get(self, NM(807), SITE(99182)), NM(3094), SITE(99183)); truthy(t160455) ? t160455 : G.TRAILERS_1869; }), ({ const Value t160456 = self; invoke(t160456, NM(1391), SITE(99184), nullptr, uint32_t(0)); })}; call(G.pick2_1698, undefined, t160454, uint32_t(2)); }), 0.0) : (equal(k_69064, TX(185)) ? ({ Value t160458 = listed({TX(187), TX(11859), TX(186), TX(11860)}); element(t160458, double(i32((num(({ const Value t160457 = self; invoke(t160457, NM(1391), SITE(99185), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0))); }) : (equal(k_69064, TX(175)) ? ({ const Value t160459[] = {get(self, NM(4), SITE(99186)), s2_69053}; call(G.tukAt_1191, undefined, t160459, uint32_t(2)); }) : TX(2)))); Value len3_69066 = (truthy(own9_69063) ? lengthOf(own9_69063, SITE(99187)) : get(f884(k_69064, rear2_69065), NM(85), SITE(99188))); bool slow5_69067 = ((equal(k_69064, TX(2166)) || equal(k_69064, TX(180))) || equal(k_69064, TX(179))); bool lit8_69068 = less(get(self, NM(65), SITE(99189)), Value(0.3), 1); bool wet7_69069 = (less(get(p_69055, NM(542), SITE(99190)), Value(0.3), 1) || less(get(p_69055, NM(608), SITE(99191)), Value(2.0), 0)); bool moto2_69070 = equal(get(p_69055, NM(670), SITE(99192)), TX(593)); Value q__69071 = ({ const Value t160460 = get(self, NM(4), SITE(99193)); ({ const Value t160461[] = {s2_69053}; invoke(t160460, NM(661), SITE(99194), t160461, uint32_t(1)); }); }); Value N8_69072 = ({ const Value t160462[] = {q__69071, dir_69054}; call(G.lanesOf_300, undefined, t160462, uint32_t(2)); });
if (truthy(({ const Value t160470 = ({ const Value t160467 = ({ const Value t160463 = G.FARM2_1854; ({ const Value t160464[] = {k_69064}; invoke(t160463, NM(84), SITE(99195), t160464, uint32_t(1)); }); }); !truthy(t160467) ? t160467 : ({ const Value t160465 = self; ({ const Value t160466[] = {s2_69053, dir_69054}; invoke(t160465, NM(3095), SITE(99196), t160466, uint32_t(2)); }); }); }); !truthy(t160470) ? t160470 : Value(({ Value t160469 = ({ const Value t160468 = self; invoke(t160468, NM(1391), SITE(99197), nullptr, uint32_t(0)); }); less(t160469, Value(G.TWOS_1856), 1); })); }))) {
return null;
}
if (((slow5_69067 && moto2_69070) || (equal(k_69064, TX(2166)) && (wet7_69069 || (lit8_69068 && less(({ const Value t160471 = self; invoke(t160471, NM(1391), SITE(99198), nullptr, uint32_t(0)); }), Value(0.8), 0)))))) {
return null;
}
Value c2_69073 = get(get(self, NM(807), SITE(99199)), NM(193), SITE(99200)); Value q0_69074 = ({ const Value t160475 = ({ Value t160473; t160473 = ({ const Value t160474 = get(get(self, NM(807), SITE(99201)), NM(1232), SITE(99202)); if (t160474.none()) goto L160472; element(t160474, k_69064); }); L160472: t160473; }); truthy(t160475) ? t160475 : element(G.COAT_1721, k_69064); }); Value paint4_69075 = (truthy(({ const Value t160481 = global(NM(122), SITE(99207)); ({ const Value t160482[] = {q0_69074}; invoke(t160481, NM(773), SITE(99208), t160482, uint32_t(1)); }); })) ? element(q0_69074, double(i32(({ Value t160477 = ({ const Value t160476 = self; invoke(t160476, NM(1391), SITE(99203), nullptr, uint32_t(0)); }); (num(t160477) * num(lengthOf(q0_69074, SITE(99204)))); })) | i32(0.0))) : ({ const Value t160480 = q0_69074; truthy(t160480) ? t160480 : element(c2_69073, double(i32(({ Value t160479 = ({ const Value t160478 = self; invoke(t160478, NM(1391), SITE(99205), nullptr, uint32_t(0)); }); (num(t160479) * num(lengthOf(c2_69073, SITE(99206)))); })) | i32(0.0))); })); Value o_69076 = made(SHAPE(1675), {k_69064, rear2_69065, Value(!!truthy(own9_69063)), dir_69054, s2_69053, len3_69066, Value((num(f3_69061) * (1.0 + ((slow5_69067 ? 0.1 : 0.13) * (num(({ const Value t160483 = self; invoke(t160483, NM(1391), SITE(99209), nullptr, uint32_t(0)); })) - 0.5))))), Value(0.0), lane3_69056, paint4_69075, (equal(k_69064, TX(185)) ? TX(715) : element(c2_69073, double(i32(({ Value t160485 = ({ const Value t160484 = self; invoke(t160484, NM(1391), SITE(99210), nullptr, uint32_t(0)); }); (num(t160485) * num(lengthOf(c2_69073, SITE(99211)))); })) | i32(0.0)))), (truthy(({ const Value t160490 = ({ const Value t160488 = ({ const Value t160486 = G.CAMP_1720; ({ const Value t160487[] = {k_69064}; invoke(t160486, NM(84), SITE(99212), t160487, uint32_t(1)); }); }); !truthy(t160488) ? t160488 : get(get(self, NM(807), SITE(99213)), NM(354), SITE(99214)); }); !truthy(t160490) ? t160490 : Value(less(({ const Value t160489 = self; invoke(t160489, NM(1391), SITE(99215), nullptr, uint32_t(0)); }), Value(0.45), 0)); })) ? TX(11861) : null), ({ const Value t160491 = G.CAMP_1720; ({ const Value t160492[] = {k_69064}; invoke(t160491, NM(84), SITE(99216), t160492, uint32_t(1)); }); }), Value(0.0), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((num(({ const Value t160493 = self; invoke(t160493, NM(1391), SITE(99217), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(126), SITE(99218)), Value(0.0), null, Value(false), Value(false), Value(0.0), Value((num(({ const Value t160494 = self; invoke(t160494, NM(1391), SITE(99219), nullptr, uint32_t(0)); })) * 0.3)), Value(9.0), ({ 0.0; undefined; }), q__69071, Value(0.0)});
(void)({ Value t160495 = get(self, NM(807), SITE(99220)); f914(o_69076, k0_69060, t160495, get(self, NM(374), SITE(99221))); });
(void)({ const Value t160497 = ({ const Value t160496 = element(G.VOICE_1724, k0_69060); truthy(t160496) ? t160496 : Value(0.0); }); set(o_69076, NM(1481), t160497, SITE(99222)); t160497; });
if (truthy(prep_69059)) {
(void)({ const Value t160498[] = {o_69076}; call(prep_69059, undefined, t160498, uint32_t(1)); });
} else {
if (truthy(({ const Value t160499 = self; ({ const Value t160500[] = {o_69076}; invoke(t160499, NM(2911), SITE(99223), t160500, uint32_t(1)); }); }))) {
{
{ double n3_69078 = 0.0;
for (; truthy(({ const bool t160504 = ((n3_69078 < 6.0) && !truthy(own9_69063)); !t160504 ? Value(t160504) : ({ const Value t160502 = self; ({ const Value t160503[] = {o_69076}; invoke(t160502, NM(2911), SITE(99224), t160503, uint32_t(1)); }); }); })); (n3_69078 = (n3_69078 + 1.0))) {
(void)({ const Value t160512 = ({ Value t160511 = (truthy(({ const Value t160505 = global(NM(122), SITE(99225)); ({ const Value t160506[] = {q0_69074}; invoke(t160505, NM(773), SITE(99226), t160506, uint32_t(1)); }); })) ? q0_69074 : c2_69073); element(t160511, double(i32(({ Value t160510 = ({ const Value t160507 = self; invoke(t160507, NM(1391), SITE(99227), nullptr, uint32_t(0)); }); (num(t160510) * num(lengthOf((truthy(({ const Value t160508 = global(NM(122), SITE(99228)); ({ const Value t160509[] = {q0_69074}; invoke(t160508, NM(773), SITE(99229), t160509, uint32_t(1)); }); })) ? q0_69074 : c2_69073), SITE(99230)))); })) | i32(0.0))); }); set(o_69076, NM(193), t160512, SITE(99231)); t160512; });
} }
if (truthy(({ const Value t160516 = ({ const Value t160513 = own9_69063; truthy(t160513) ? t160513 : Value(less(len3_69066, Value(5.6), 1)); }); !truthy(t160516) ? t160516 : ({ const Value t160514 = self; ({ const Value t160515[] = {o_69076}; invoke(t160514, NM(2911), SITE(99232), t160515, uint32_t(1)); }); }); }))) {
return null;
}
}
}
}
Value L5_69077 = ({ const Value t160522 = load_69062; truthy(t160522) ? t160522 : (equal(Value(kindOf(get(get(self, NM(807), SITE(99238)), NM(1569), SITE(99239)))), TX(505)) ? ({ const Value t160517 = get(self, NM(807), SITE(99233)); ({ const Value t160518[] = {k_69064, get(self, NM(219), SITE(99234))}; invoke(t160517, NM(1569), SITE(99235), t160518, uint32_t(2)); }); }) : ({ Value t160520; t160520 = ({ const Value t160521 = get(get(self, NM(807), SITE(99236)), NM(1569), SITE(99237)); if (t160521.none()) goto L160519; element(t160521, k_69064); }); L160519: t160520; })); });
if (truthy(({ const Value t160525 = L5_69077; !truthy(t160525) ? t160525 : Value(({ Value t160524 = ({ const Value t160523 = self; invoke(t160523, NM(1391), SITE(99240), nullptr, uint32_t(0)); }); less(t160524, element(L5_69077, 1.0), 0); })); }))) {
(void)({ const Value t160528 = element(({ const Value t160526[] = {element(L5_69077, 0.0), ({ const Value t160527 = self; invoke(t160527, NM(1391), SITE(99241), nullptr, uint32_t(0)); })}; call(G.pick2_1698, undefined, t160526, uint32_t(2)); }), 0.0); set(o_69076, NM(834), t160528, SITE(99242)); t160528; });
}
(void)({ const Value t160531 = ({ const Value t160529 = self; ({ const Value t160530[] = {o_69076, s2_69053}; invoke(t160529, NM(3026), SITE(99243), t160530, uint32_t(2)); }); }); set(o_69076, NM(296), t160531, SITE(99244)); t160531; });
for (Walk t160532(({ const Value t160536 = ({ Value t160534; t160534 = ({ const Value t160535 = get(self, NM(98), SITE(99245)); if (t160535.none()) goto L160533; get(t160535, NM(117), SITE(99246)); }); L160533: t160534; }); truthy(t160536) ? t160536 : Value(array()); })); t160532.next();) { Value i_69079 = t160532.now();
{
double x_69080 = ((num(get(i_69079, NM(103), SITE(99247))) - num(s2_69053)) * num(dir_69054));
if (truthy(({ const bool t160543 = ((x_69080 > 0.0) && (x_69080 < ((({ Value t160537 = get(o_69076, NM(296), SITE(99248)); (num(t160537) * num(get(o_69076, NM(296), SITE(99249)))); }) / 4.0) + 25.0))); !t160543 ? Value(t160543) : ({ Value t160539; t160539 = ({ const Value t160542 = ({ const Value t160540 = get(get(self, NM(98), SITE(99250)), NM(710), SITE(99251)); ({ const Value t160541[] = {get(i_69079, NM(103), SITE(99252))}; invoke(t160540, NM(75), SITE(99253), t160541, uint32_t(1)); }); }); if (t160542.none()) goto L160538; get(t160542, NM(24), SITE(99254)); }); L160538: t160539; }); }))) {
return null;
}
}
}
if ((((less(N8_69072, Value(2.0), 1) && !truthy(lane3_69056)) && !truthy(get(o_69076, NM(850), SITE(99255)))) && less(({ const Value t160544 = self; invoke(t160544, NM(1391), SITE(99256), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
(void)({ const Value t160545 = (lane3_69056 = Value(1.0)); set(o_69076, NM(753), t160545, SITE(99257)); t160545; });
}
if (less(lane3_69056, N8_69072, 3)) {
(void)({ const Value t160546 = (lane3_69056 = Value((num(N8_69072) - 1.0))); set(o_69076, NM(753), t160546, SITE(99258)); t160546; });
}
(void)({ const Value t160549 = ({ const Value t160547 = self; ({ const Value t160548[] = {o_69076, lane3_69056, q__69071}; invoke(t160547, NM(690), SITE(99259), t160548, uint32_t(3)); }); }); set(o_69076, NM(81), t160549, SITE(99260)); t160549; });
(void)({ const Value t160550 = get(o_69076, NM(296), SITE(99261)); set(o_69076, NM(2537), t160550, SITE(99262)); t160550; });
if (!truthy(({ const Value t160551 = self; ({ const Value t160552[] = {o_69076}; invoke(t160551, NM(2941), SITE(99263), t160552, uint32_t(1)); }); }))) {
{
if (truthy(({ const bool t160553 = less(N8_69072, Value(2.0), 0); t160553 ? Value(t160553) : lane3_69056; }))) {
return null;
}
(void)({ const double t160554 = 1.0; set(o_69076, NM(753), Value(t160554), SITE(99264)); t160554; });
(void)({ const Value t160557 = ({ const Value t160555 = self; ({ const Value t160556[] = {o_69076, Value(1.0), q__69071}; invoke(t160555, NM(690), SITE(99265), t160556, uint32_t(3)); }); }); set(o_69076, NM(81), t160557, SITE(99266)); t160557; });
if (!truthy(({ const Value t160558 = self; ({ const Value t160559[] = {o_69076}; invoke(t160558, NM(2941), SITE(99267), t160559, uint32_t(1)); }); }))) {
return null;
}
}
}
if (equal(k_69064, TX(1618))) {
{
(void)({ const Value t160564 = ({ const Value t160563 = ({ const Value t160560[] = {o_69076, get(self, NM(117), SITE(99268))}; call(G.again2_396, undefined, t160560, uint32_t(2)); }); truthy(t160563) ? t160563 : ({ const Value t160561[] = {o_69076, ({ const Value t160562 = get(p_69055, NM(462), SITE(99269)); truthy(t160562) ? t160562 : Value(equal(get(p_69055, NM(670), SITE(99270)), TX(486))); })}; call(G.stray_395, undefined, t160561, uint32_t(2)); }); }); set(o_69076, NM(1693), t160564, SITE(99271)); t160564; });
(void)({ const Value t160569 = ({ const Value t160568 = ({ const bool t160566 = equal(get(get(get(self, NM(4), SITE(99272)), NM(104), SITE(99273)), NM(80), SITE(99274)), TX(527)); !t160566 ? Value(t160566) : ({ const Value t160565[] = {o_69076}; call(G.straw_397, undefined, t160565, uint32_t(1)); }); }); !truthy(t160568) ? t160568 : Value(equal(({ const Value t160567[] = {get(self, NM(4), SITE(99275)), s2_69053}; call(G.peopleAt_1189, undefined, t160567, uint32_t(2)); }), TX(1277))); }); set(o_69076, NM(297), t160569, SITE(99276)); t160569; });
}
}
if (truthy(({ const Value t160570 = G.FARM2_1854; ({ const Value t160571[] = {k_69064}; invoke(t160570, NM(84), SITE(99277), t160571, uint32_t(1)); }); }))) {
(void)({ Value t160573 = get(self, NM(1567), SITE(99278)); ({ const Value t160572 = s2_69053; put(t160573, Value((less(dir_69054, Value(0.0), 1) ? 0.0 : 1.0)), t160572); t160572; }); });
}
(void)({ const Value t160574 = get(self, NM(117), SITE(99279)); ({ const Value t160575[] = {o_69076}; invoke(t160574, NM(2), SITE(99280), t160575, uint32_t(1)); }); });
return o_69076;
}
// near14 55441
Value w10817(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_69174 = c.fn->held_()[0];  Value x_69188 = c[0]; Value at19_69189 = c[1]; Value wide4_69190 = c[2]; 
return Value(((!equal(x_69188, o_69174) && !truthy(get(x_69188, NM(757), SITE(99606)))) && ({ double t160851 = std::fabs(({ Value t160850 = ({ const Value t160846 = get(self, NM(4), SITE(99607)); ({ const Value t160847[] = {get(x_69188, NM(103), SITE(99608)), get(x_69188, NM(81), SITE(99609)), get(x_69188, NM(370), SITE(99610))}; invoke(t160846, NM(522), SITE(99611), t160847, uint32_t(3)); }); }); (num(t160850) - num(({ const Value t160848 = get(self, NM(4), SITE(99612)); ({ const Value t160849[] = {get(o_69174, NM(103), SITE(99613)), at19_69189, get(o_69174, NM(370), SITE(99614))}; invoke(t160848, NM(522), SITE(99615), t160849, uint32_t(3)); }); }))); })); (t160851 < (num(wide4_69190) * 3.7)); })));
}
// stays 55735
Value w10839(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_69299 = c[0]; 
if (truthy(({ const Value t161246 = get(self, NM(1149), SITE(100163)); truthy(t161246) ? t161246 : Value((equal(get(self, NM(1931), SITE(100164)), Value(2.0)) && less(v_69299, Value(1.3), 1))); }))) {
(void)({ const double t161247 = 0.0; set(self, NM(1931), Value(t161247), SITE(100165)); t161247; });
}
return Value(!!truthy(get(self, NM(1931), SITE(100166))));
}
// toned 56819
Value w10864(const Call& c) { Globals& G = *now_; (void)c;     Value tint4_69604 = c[0]; 
return (G.l__1898 = ({ const Value t162419 = G.WARM8_1891; ({ const Value t162420[] = {Value(function(w10865, "", 2, {tint4_69604}, 2))}; invoke(t162419, NM(16), SITE(101644), t162420, uint32_t(1)); }); }));
}
// function 56959
Value w10883(const Call& c) { (void)c;     Value i_69641 = c[0]; 
return Value(equal(get(i_69641, NM(83), SITE(101688)), TX(592)));
}
// function 57024
Value w10905(const Call& c) { (void)c;   const Value k_69701 = c.fn->held_()[0];  Value v_69717 = c[0]; Value i_69718 = c[1]; 
return Value((num(v_69717) / num(element(get(k_69701, NM(168), SITE(101796)), i_69718))));
}
// function 57400
Value w10979(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* j_70151 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
Value l_70152 = ({ const Value t163430 = ({ const Value t163428 = ({ const Value t163426 = ({ const Value t163424 = self; ({ const Value t163425[] = {j_70151->v}; invoke(t163424, NM(1224), SITE(102070), t163425, uint32_t(1)); }); }); ({ const Value t163427[] = {Value(function(w10980, "", 1, {}, 2))}; invoke(t163426, NM(70), SITE(102071), t163427, uint32_t(1)); }); }); ({ const Value t163429[] = {Value(function(w10981, "", 1, {}, 2))}; invoke(t163428, NM(16), SITE(102072), t163429, uint32_t(1)); }); }); ({ const Value t163431[] = {Value(function(w10982, "", 2, {}, 2))}; invoke(t163430, NM(78), SITE(102073), t163431, uint32_t(1)); }); }); Value keep4_70153 = Value(array());
for (Walk t163432(l_70152); t163432.next();) { Value s3_70158 = t163432.now();
if ((!truthy(lengthOf(keep4_70153, SITE(102074))) || ((num(s3_70158) - num(({ const Value t163433 = keep4_70153; ({ const Value t163434[] = {Value((-1.0))}; invoke(t163433, NM(81), SITE(102075), t163434, uint32_t(1)); }); }))) > 70.0))) {
(void)({ const Value t163435 = keep4_70153; ({ const Value t163436[] = {s3_70158}; invoke(t163435, NM(2), SITE(102076), t163436, uint32_t(1)); }); });
}
}
return keep4_70153;
}
// point 57442
Value w10998(const Call& c) { Globals& G = *now_; (void)c;     Value t_70189 = c[0]; 
return made(SHAPE(165), {listed({Value(0.55), Value((0.06 + (0.02 * num(({ const Value t163482[] = {Value((num(t_70189) * 3.0))}; call(G.sin4_1932, undefined, t163482, uint32_t(1)); })))))}), G.E_1946});
}
// P7 61252
Value w11163(const Call& c) { Globals& G = *now_; (void)c;     Value t_70562 = c[0]; 
return (truthy(({ const Value t164087 = t_70562; !truthy(t164087) ? t164087 : Value(G.DOM5_2036); })) ? ({ const Value t164086[] = {t_70562}; construct(global(NM(274), SITE(102245)), t164086, uint32_t(1)); }) : t_70562);
}
// DRESS 61689
Value w11181(const Call& c) { (void)c;     Value q__70625 = c[0]; 
return Value(!!truthy(({ const Value t164208 = ({ const Value t164207 = ({ const Value t164206 = q__70625; !truthy(t164206) ? t164206 : get(q__70625, NM(140), SITE(102327)); }); !truthy(t164207) ? t164207 : get(q__70625, NM(124), SITE(102328)); }); !truthy(t164208) ? t164208 : Value(less(get(q__70625, NM(227), SITE(102329)), Value(1.1), 0)); })));
}
// r 62945
Value w11271(const Call& c) { Globals& G = *now_; (void)c;   const Value i_71022 = c.fn->held_()[0];  Value n3_71032 = c[0]; 
return ({ const Value t165534[] = {({ const Value t165535 = get(i_71022, NM(516), SITE(103127)); truthy(t165535) ? t165535 : Value(1.0); }), n3_71032}; call(G.hash_268, undefined, t165534, uint32_t(2)); });
}
// on14 63473
Value f11324(Value g_71198) { 
(void)({ const bool t166481 = true; set(g_71198, NM(1144), Value(t166481), SITE(104018)); t166481; });
(void)({ const bool t166484 = ({ const bool t166483 = ({ const bool t166482 = false; set(g_71198, NM(172), Value(t166482), SITE(104019)); t166482; }); set(g_71198, NM(1398), Value(t166483), SITE(104020)); t166483; }); set(g_71198, NM(737), Value(t166484), SITE(104021)); t166484; });
return undefined;
}
// lid4 63822
Value w11343(const Call& c) { Globals& G = *now_; (void)c;     Value B14_71327 = c[0]; Value look7_71328 = c[1]; Value P15_71329 = c[2]; Value a2_71330 = c[3]; Value b_71331 = c[4]; Value y_71332 = c[5]; Value h4_71333 = c[6]; 
Value col_71334 = ({ const Value t166600[] = {get(look7_71328, NM(491), SITE(104137))}; call(P15_71329, undefined, t166600, uint32_t(1)); });
if (equal(get(look7_71328, NM(83), SITE(104138)), TX(577))) {
{
(void)({ const Value t166601 = B14_71327; ({ const Value t166602[] = {Value((num(a2_71330) - 0.4)), y_71332, Value(((num(b_71331) - num(a2_71330)) + 0.8)), Value(0.34), col_71334}; invoke(t166601, NM(120), SITE(104139), t166602, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(look7_71328, NM(83), SITE(104140)), TX(1116))) {
{
(void)({ const Value t166603 = B14_71327; ({ const Value t166604[] = {listed({listed({Value((num(a2_71330) - 0.6)), Value((num(y_71332) - 0.18))}), listed({add(a2_71330, Value(0.5)), add(y_71332, Value((num(h4_71333) * 0.9)))}), listed({Value((num(add(a2_71330, b_71331)) / 2.0)), add(y_71332, Value((num(h4_71333) * 1.15)))}), listed({Value((num(b_71331) - 0.5)), add(y_71332, Value((num(h4_71333) * 0.9)))}), listed({add(b_71331, Value(0.6)), Value((num(y_71332) - 0.18))})}), col_71334}; invoke(t166603, NM(509), SITE(104141), t166604, uint32_t(2)); }); });
Value l2_71336 = Value(array());
{ double q2_71337 = 0.0;
for (; (q2_71337 < 11.0); (q2_71337 = (q2_71337 + 1.0))) {
{
double u_71338 = (q2_71337 / 10.0);
(void)({ const Value t166606 = l2_71336; ({ const Value t166607[] = {listed({listed({Value(({ double t166608 = (num(a2_71330) - 0.4); (t166608 + (((num(b_71331) - num(a2_71330)) + 0.8) * u_71338)); })), Value((num(y_71332) - 0.12))}), listed({({ const Value t166609[] = {add(a2_71330, Value(0.7)), Value((num(b_71331) - 0.7)), Value(u_71338)}; call(G.mix3_265, undefined, t166609, uint32_t(3)); }), add(y_71332, Value((num(h4_71333) * 0.85)))})})}; invoke(t166606, NM(2), SITE(104142), t166607, uint32_t(1)); }); });
}
} }
(void)({ const Value t166610 = B14_71327; ({ const Value t166611[] = {l2_71336, Value(0.7), Value(0.35)}; invoke(t166610, NM(210), SITE(104143), t166611, uint32_t(3)); }); });
return undefined;
}
}
if (equal(get(look7_71328, NM(83), SITE(104144)), TX(588))) {
{
(void)({ const Value t166612 = B14_71327; ({ const Value t166613[] = {listed({listed({Value((num(a2_71330) - 0.8)), add(y_71332, Value(0.16))}), listed({Value((num(a2_71330) - 0.3)), y_71332}), listed({add(b_71331, Value(0.3)), y_71332}), listed({add(b_71331, Value(0.8)), add(y_71332, Value(0.16))}), listed({Value((num(b_71331) - 0.5)), add(y_71332, h4_71333)}), listed({add(a2_71330, Value(0.5)), add(y_71332, h4_71333)})}), col_71334}; invoke(t166612, NM(509), SITE(104145), t166613, uint32_t(2)); }); });
(void)({ const Value t166614 = B14_71327; ({ const Value t166615[] = {add(a2_71330, Value(0.4)), Value((num(add(y_71332, h4_71333)) - 0.06)), Value(((num(b_71331) - num(a2_71330)) - 0.8)), Value(0.14), ({ const Value t166616[] = {listed({Value(120.0), Value(56.0), Value(40.0)})}; call(P15_71329, undefined, t166616, uint32_t(1)); })}; invoke(t166614, NM(120), SITE(104146), t166615, uint32_t(5)); }); });
}
} else {
(void)({ const Value t166617 = B14_71327; ({ const Value t166618[] = {listed({listed({Value((num(a2_71330) - 0.5)), y_71332}), listed({add(a2_71330, Value(0.2)), add(y_71332, h4_71333)}), listed({Value((num(b_71331) - 0.2)), add(y_71332, h4_71333)}), listed({add(b_71331, Value(0.5)), y_71332})}), col_71334}; invoke(t166617, NM(509), SITE(104147), t166618, uint32_t(2)); }); });
}
Value l_71335 = Value(array());
{ double q2_71339 = 1.0;
for (; (q2_71339 < 4.0); (q2_71339 = (q2_71339 + 1.0))) {
(void)({ const Value t166620 = l_71335; ({ const Value t166621[] = {listed({listed({Value((num(a2_71330) - 0.3)), add(y_71332, Value(((num(h4_71333) * q2_71339) / 4.0)))}), listed({add(b_71331, Value(0.3)), add(y_71332, Value(((num(h4_71333) * q2_71339) / 4.0)))})})}; invoke(t166620, NM(2), SITE(104148), t166621, uint32_t(1)); }); });
} }
(void)({ const Value t166622 = B14_71327; ({ const Value t166623[] = {l_71335, Value(0.7), Value(0.3)}; invoke(t166622, NM(210), SITE(104149), t166623, uint32_t(3)); }); });
if ((less(get(look7_71328, NM(486), SITE(104150)), Value(0.25), 1) && equal(get(look7_71328, NM(83), SITE(104151)), TX(574)))) {
{
double s2_71340 = (0.3 * num(get(look7_71328, NM(486), SITE(104152))));
(void)({ const Value t166624 = B14_71327; ({ const Value t166625[] = {listed({listed({Value((num(a2_71330) - 0.42)), add(y_71332, Value(0.16))}), listed({add(a2_71330, Value(0.16)), add(y_71332, h4_71333)}), listed({add(a2_71330, Value(0.3)), add(add(y_71332, h4_71333), Value(s2_71340))}), listed({Value((num(b_71331) - 0.3)), add(add(y_71332, h4_71333), Value(s2_71340))}), listed({Value((num(b_71331) - 0.16)), add(y_71332, h4_71333)}), listed({add(b_71331, Value(0.42)), add(y_71332, Value(0.16))}), listed({add(b_71331, Value(0.1)), add(y_71332, Value(0.3))}), listed({({ const Value t166626[] = {a2_71330, b_71331, Value(0.7)}; call(G.mix3_265, undefined, t166626, uint32_t(3)); }), add(y_71332, Value(0.2))}), listed({({ const Value t166627[] = {a2_71330, b_71331, Value(0.45)}; call(G.mix3_265, undefined, t166627, uint32_t(3)); }), add(y_71332, Value(0.36))}), listed({({ const Value t166628[] = {a2_71330, b_71331, Value(0.2)}; call(G.mix3_265, undefined, t166628, uint32_t(3)); }), add(y_71332, Value(0.22))})}), get(look7_71328, NM(1111), SITE(104153))}; invoke(t166624, NM(509), SITE(104154), t166625, uint32_t(2)); }); });
}
}
return undefined;
}
// P8 67726
Value w11403(const Call& c) { Globals& G = *now_; (void)c;     Value id_71504 = c[0]; Value r4_71505 = c[1]; Value o_71506 = c[2]; Value play_71507 = c[3]; 
return ({ const Value t167376 = G.PLAYS_2173; ({ const Value t167377[] = {({ Obj* t167378 = object(4); t167378->put(NM(80), id_71504); t167378->put(NM(61), r4_71505); copyInto(t167378, o_71506); t167378->put(NM(1112), play_71507); Value{t167378}; })}; invoke(t167376, NM(2), SITE(104709), t167377, uint32_t(1)); }); });
}
// look 69931
Value w11524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_71882 = c[0]; 
Value X_71883 = (equal(Value(kindOf(at19_71882)), TX(1963)) ? at19_71882 : ({ Value t169684; t169684 = ({ const Value t169685 = at19_71882; if (t169685.none()) goto L169683; get(t169685, NM(7), SITE(106388)); }); L169683: t169684; }));
if ((!equal(X_71883, ({ 0.0; undefined; })) && less(({ const Value t169686[] = {Value((num(X_71883) - num(get(self, NM(7), SITE(106389)))))}; call(G.abs8_2214, undefined, t169686, uint32_t(1)); }), Value(0.1), 1))) {
(void)({ const double t169687 = (less(X_71883, get(self, NM(7), SITE(106390)), 0) ? (-1.0) : 1.0); set(self, NM(370), Value(t169687), SITE(106391)); t169687; });
}
return self;
}
// pick 70075
Value w11539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_71937 = restArgs(c, 0); 
if (truthy(({ const bool t169844 = equal(lengthOf(l_71937, SITE(106535)), Value(1.0)); !t169844 ? Value(t169844) : ({ const Value t169842 = global(NM(122), SITE(106536)); ({ const Value t169843[] = {element(l_71937, 0.0)}; invoke(t169842, NM(773), SITE(106537), t169843, uint32_t(1)); }); }); }))) {
(void)(l_71937 = element(l_71937, 0.0));
}
return ({ Value t169847 = l_71937; element(t169847, double(i32(({ Value t169846 = ({ const Value t169845 = self; invoke(t169845, NM(61), SITE(106538), nullptr, uint32_t(0)); }); (num(t169846) * num(lengthOf(l_71937, SITE(106539)))); })) | i32(0.0))); });
}
// run 70475
Value w11590(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_72104 = c[0]; Value gen_72105 = c[1]; 
(void)({ const Value t170508 = get(self, NM(3166), SITE(107135)); ({ const Value t170509[] = {S44_72104}; invoke(t170508, NM(2), SITE(107136), t170509, uint32_t(1)); }); });
(void)({ const Value t170510 = get(self, NM(174), SITE(107137)); set(S44_72104, NM(123), t170510, SITE(107138)); t170510; });
Value q2_72106 = made(SHAPE(1789), {gen_72105, Value(false)});
if (!truthy(get(({ const Value t170511 = gen_72105; invoke(t170511, NM(113), SITE(107139), nullptr, uint32_t(0)); }), NM(862), SITE(107140)))) {
(void)({ const Value t170512 = get(S44_72104, NM(1623), SITE(107141)); ({ const Value t170513[] = {q2_72106}; invoke(t170512, NM(2), SITE(107142), t170513, uint32_t(1)); }); });
}
(void)({ Value t170515; t170515 = ({ const Value t170516 = self; const Value t170517 = get(t170516, NM(2104), SITE(107143)); if (t170517.none()) goto L170514; ({ const Value t170518[] = {made(SHAPE(1797), {get(self, NM(174), SITE(107144)), get(get(S44_72104, NM(1112), SITE(107145)), NM(80), SITE(107146)), get(get(S44_72104, NM(1112), SITE(107147)), NM(61), SITE(107148))})}; call(t170517, t170516, t170518, uint32_t(1)); }); }); L170514: t170515; });
return undefined;
}
// packets 70962
Value w11690(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72432 = c[0]; Value a2_72433 = c[1]; Value x_72434 = c[2]; Value y_72435 = c[3]; Value m3_72436 = c[4]; Value t_72437 = c[5]; Value line10_72438 = c[6]; 
Value P15_72439 = ({ const Value t171285[] = {K2_72432, a2_72433, x_72434, y_72435, m3_72436, line10_72438}; call(G.pen2_2236, undefined, t171285, uint32_t(6)); });
(void)({ const Value t171286 = P15_72439; ({ const Value t171287[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.025), ({ const Value t171288[] = {TX(655)}; call(t_72437, undefined, t171288, uint32_t(1)); })}; invoke(t171286, NM(488), SITE(107839), t171287, uint32_t(5)); }); });
for (Walk t171289(listed({listed({Value((-0.16)), TX(1700), Value(0.12)}), listed({Value((-0.03)), TX(1726), Value(0.16)}), listed({Value(0.09), TX(11968), Value(0.1)})})); t171289.next();) { const Value t171290 = listOf(t171289.now()); Value u_72440 = element(t171290, 0.0); Value q2_72441 = element(t171290, 1.0); Value h4_72442 = element(t171290, 2.0);
{
(void)({ const Value t171291 = P15_72439; ({ const Value t171292[] = {listed({listed({u_72440, Value(0.025)}), listed({add(u_72440, Value(0.1)), Value(0.025)}), listed({add(u_72440, Value(0.09)), h4_72442}), listed({add(u_72440, Value(0.01)), h4_72442})}), ({ const Value t171293[] = {q2_72441}; call(t_72437, undefined, t171293, uint32_t(1)); })}; invoke(t171291, NM(509), SITE(107840), t171292, uint32_t(2)); }); });
(void)({ const Value t171294 = P15_72439; ({ const Value t171295[] = {listed({listed({add(u_72440, Value(0.05)), h4_72442}), listed({add(u_72440, Value(0.06)), add(h4_72442, Value(0.07))})}), ({ const Value t171296[] = {TX(802)}; call(t_72437, undefined, t171296, uint32_t(1)); }), Value(0.012)}; invoke(t171294, NM(49), SITE(107841), t171295, uint32_t(3)); }); });
}
}
return undefined;
}
// ball 71079
Value w11713(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72627 = c[0]; Value a2_72628 = c[1]; Value x_72629 = c[2]; Value y_72630 = c[3]; Value m3_72631 = c[4]; Value t_72632 = c[5]; Value line10_72633 = c[6]; 
return ({ const Value t171508 = ({ const Value t171507[] = {K2_72627, a2_72628, x_72629, y_72630, m3_72631, line10_72633}; call(G.pen2_2236, undefined, t171507, uint32_t(6)); }); ({ const Value t171509[] = {Value(0.0), Value(0.11), Value(0.11), ({ const Value t171510[] = {({ const Value t171511 = get(a2_72628, NM(792), SITE(107925)); truthy(t171511) ? t171511 : TX(654); })}; call(t_72632, undefined, t171510, uint32_t(1)); })}; invoke(t171508, NM(349), SITE(107926), t171509, uint32_t(4)); }); });
}
// function 71793
Value w11773(const Call& c) { (void)c;     const Value t172599 = listOf(c[0]); Value x_73058 = element(t172599, 0.0); Value y_73059 = element(t172599, 1.0); Value a2_73060 = element(t172599, 2.0); Value b_73061 = element(t172599, 3.0); Value t172600 = element(t172599, 4.0); if (t172600.undef()) t172600 = Value(0.0); Value k_73062 = t172600; 
return glue({TX(89), x_73058, TX(67), y_73059, TX(393), add(Value((num(add(x_73058, a2_73060)) / 2.0)), k_73062), TX(67), Value((num(add(y_73059, b_73061)) / 2.0)), TX(67), a2_73060, TX(67), b_73061});
}
// function 72528
Value w11785(const Call& c) { (void)c;   const double s2_73099 = num(c.fn->held_()[0]);  Value q3_73105 = c[0]; 
return Value(less(get(q3_73105, NM(101), SITE(108737)), Value((s2_73099 - 420.0)), 1));
}
// function 72540
Value w11789(const Call& c) { (void)c;   const Value e_73110 = c.fn->held_()[0];  Value q2_73122 = c[0]; 
return ({ const bool t172712 = !truthy(element(q2_73122, 2.0)); t172712 ? Value(t172712) : ({ const Value t172709 = q2_73122; const Value t172710 = element(t172709, Value(2.0)); ({ const Value t172711[] = {e_73110}; call(t172710, t172709, t172711, uint32_t(1)); }); }); });
}
// star 72910
Value w11819(const Call& c) { Globals& G = *now_; (void)c;      
return G.star_7623;
}
// when 75931
Value w12055(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74396 = c[0]; 
return ({ const Value t175601[] = {get(q2_74396, NM(268), SITE(110820)), Value(0.5), Value(0.8)}; call(G.ease_267, undefined, t175601, uint32_t(3)); });
}
// wiper 76685
Value w12114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74688 = c[0]; Value g_74689 = c[1]; Value m3_74690 = c[2]; Value u_74691 = c[3]; Value t176738 = c[4]; if (t176738.undef()) t176738 = Value(1.0); Value a2_74692 = t176738; 
if (less(a2_74692, Value(0.02), 0)) {
return undefined;
}
const Value t176739 = K2_74688; needObject(t176739); Value c2_74693 = get(t176739, NM(186), SITE(111689)); Value was_74694 = get(c2_74693, NM(30), SITE(111690)); double k_74695 = (0.22 + (0.6 * num(u_74691))); double x02_74696 = (num(add(element(g_74689, 0.0), Value(0.03))) * num(m3_74690)); double y02_74697 = ((-num(add(element(g_74689, 1.0), Value(0.02)))) * num(m3_74690)); double x12_74698 = ({ double t176741 = (num(({ const Value t176740[] = {element(g_74689, 0.0), element(g_74689, 2.0), Value(k_74695)}; call(G.mix3_265, undefined, t176740, uint32_t(3)); })) * num(m3_74690)); (t176741 + (0.05 * num(m3_74690))); }); double y12_74699 = ({ double t176743 = ((-num(({ const Value t176742[] = {element(g_74689, 1.0), element(g_74689, 3.0), Value(k_74695)}; call(G.mix3_265, undefined, t176742, uint32_t(3)); }))) * num(m3_74690)); (t176743 - (0.05 * num(m3_74690))); });
(void)({ const double t176744 = (num(was_74694) * num(a2_74692)); set(c2_74693, NM(30), Value(t176744), SITE(111691)); t176744; });
(void)({ const Value t176747 = ({ const Value t176745 = K2_74688; ({ const Value t176746[] = {listed({Value(14.0), Value(17.0), Value(20.0)}), Value(0.95)}; invoke(t176745, NM(479), SITE(111692), t176746, uint32_t(2)); }); }); set(c2_74693, NM(289), t176747, SITE(111693)); t176747; });
(void)({ const double t176748 = Jmax(1.5, (0.07 * num(m3_74690))); set(c2_74693, NM(290), Value(t176748), SITE(111694)); t176748; });
(void)({ const Value t176749 = TX(225); set(c2_74693, NM(325), t176749, SITE(111695)); t176749; });
(void)({ const Value t176750 = c2_74693; invoke(t176750, NM(119), SITE(111696), nullptr, uint32_t(0)); });
(void)({ const Value t176751 = c2_74693; ({ const Value t176752[] = {Value(x02_74696), Value(y02_74697)}; invoke(t176751, NM(326), SITE(111697), t176752, uint32_t(2)); }); });
(void)({ const Value t176753 = c2_74693; ({ const Value t176754[] = {Value(x12_74698), Value(y12_74699)}; invoke(t176753, NM(276), SITE(111698), t176754, uint32_t(2)); }); });
(void)({ const Value t176755 = c2_74693; invoke(t176755, NM(291), SITE(111699), nullptr, uint32_t(0)); });
(void)({ const Value t176756 = get(K2_74688, NM(190), SITE(111700)); set(c2_74693, NM(289), t176756, SITE(111701)); t176756; });
(void)({ const double t176757 = 0.7; set(c2_74693, NM(290), Value(t176757), SITE(111702)); t176757; });
(void)({ const Value t176758 = c2_74693; invoke(t176758, NM(291), SITE(111703), nullptr, uint32_t(0)); });
(void)({ const Value t176759 = was_74694; set(c2_74693, NM(30), t176759, SITE(111704)); t176759; });
return undefined;
}
// rainAt 77022
Value w12144(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74887 = c[0]; Value t_74888 = c[1]; 
Value W9_74889 = get(self, NM(1013), SITE(112078)); double n3_74890 = Jround((num(X_74887) / 400.0)); Value m3_74891 = ({ const Value t177196 = self; Value t177195 = get(t177196, NM(57), SITE(112079)); if (!truthy(t177195)) { t177195 = construct(global(NM(653), SITE(112081)), nullptr, uint32_t(0)); set(t177196, NM(57), t177195, SITE(112080)); } t177195; }); Value v_74892 = ({ const Value t177197 = m3_74891; ({ const Value t177198[] = {Value(n3_74890)}; invoke(t177197, NM(75), SITE(112082), t177198, uint32_t(1)); }); });
if (truthy(({ const Value t177200 = v_74892; !truthy(t177200) ? t177200 : Value((({ Value t177199 = get(self, NM(507), SITE(112083)); (num(t177199) - num(element(v_74892, 2.0))); }) < 3.0)); }))) {
return v_74892;
}
Value o_74893 = ({ const Value t177201 = get(self, NM(4), SITE(112084)); ({ const Value t177202[] = {Value((n3_74890 * 400.0)), t_74888}; invoke(t177201, NM(81), SITE(112085), t177202, uint32_t(2)); }); });
if (less(get(m3_74891, NM(111), SITE(112086)), Value(160.0), 1)) {
(void)({ const Value t177203 = m3_74891; invoke(t177203, NM(478), SITE(112087), nullptr, uint32_t(0)); });
}
Value r4_74894 = listed({(((({ Value t177204 = get(o_74893, NM(733), SITE(112090)); !equal(t177204, ({ 0.0; undefined; })); }) && equal(get(W9_74889, NM(219), SITE(112091)), TX(3549))) && less(get(W9_74889, NM(125), SITE(112092)), Value(1.0), 3)) ? get(o_74893, NM(733), SITE(112088)) : get(o_74893, NM(542), SITE(112089))), get(o_74893, NM(551), SITE(112093)), get(self, NM(507), SITE(112094))});
(void)({ const Value t177205 = m3_74891; ({ const Value t177206[] = {Value(n3_74890), r4_74894}; invoke(t177205, NM(76), SITE(112095), t177206, uint32_t(2)); }); });
return r4_74894;
}
// some2 77244
double f12166(Value X_75074, Value world_75030) { Globals& G = *now_; 
return (0.25 + (0.6 * num(({ const Value t177606[] = {get(world_75030, NM(516), SITE(112447)), Value(2116.0), Value(Jround(num(X_75074)))}; call(G.hash_268, undefined, t177606, uint32_t(3)); }))));
}
Value w12166(const Call& c) { (void)c; const Value world_75030 = c.fn->held_()[0]; return Value(f12166(c[0], world_75030)); }
// pieces 77404
Value w12175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75227 = c[0]; Value A3_75228 = c[1]; 
const Value t177843 = K2_75227; needObject(t177843); Value c2_75229 = get(t177843, NM(186), SITE(112641)); Value css12_75230 = get(t177843, NM(479), SITE(112642)); Value mixc18_75231 = get(t177843, NM(480), SITE(112643)); Value L5_75232 = get(t177843, NM(207), SITE(112644)); Value here3_75233 = get(t177843, NM(504), SITE(112645)); Value PX_75234 = get(t177843, NM(523), SITE(112646)); Value PY_75235 = get(t177843, NM(524), SITE(112647)); Value world_75236 = get(t177843, NM(515), SITE(112648)); Value f3_75237 = get(t177843, NM(116), SITE(112649)); Value dz_75238 = get(t177843, NM(517), SITE(112650)); Value time_75239 = get(t177843, NM(507), SITE(112651)); Value LAMP11_75240 = get(t177843, NM(1451), SITE(112652)); Value RED22_75241 = get(t177843, NM(1453), SITE(112653)); Value WHITE36_75242 = get(t177843, NM(1234), SITE(112654)); Value out10_75243 = Value(array()); Value W9_75244 = get(self, NM(1013), SITE(112655));
(void)({ const Value t177844 = A3_75228; set(self, NM(1510), t177844, SITE(112656)); t177844; });
if (((less(get(here3_75233, NM(729), SITE(112657)), Value(0.3), 1) && less(get(here3_75233, NM(1393), SITE(112658)), Value(0.5), 0)) || less(get(here3_75233, NM(1393), SITE(112659)), Value(0.3), 1))) {
{
Value cloud3_75245 = ({ const Value t177845[] = {get(L5_75232, NM(506), SITE(112660)), WHITE36_75242, Value((0.3 * num(get(L5_75232, NM(502), SITE(112661)))))}; call(mixc18_75231, undefined, t177845, uint32_t(3)); }); Value wetish_75246 = (less(get(here3_75233, NM(1393), SITE(112663)), Value(0.3), 1) ? Value(0.7) : ({ const Value t177846[] = {get(here3_75233, NM(729), SITE(112662)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t177846, uint32_t(3)); }));
for (Walk t177847(get(A3_75228, NM(1195), SITE(112664))); t177847.next();) { Value o_75247 = t177847.now();
{
if (less(get(o_75247, NM(296), SITE(112665)), Value(8.0), 0)) {
continue;
}
Value z_75248 = ({ const Value t177848 = A3_75228; ({ const Value t177849[] = {o_75247}; invoke(t177848, NM(1525), SITE(112666), t177849, uint32_t(1)); }); }); double m3_75249 = (num(f3_75237) / num(add(z_75248, dz_75238))); Value x_75250 = ({ const Value t177850[] = {Value(({ Value t177852 = get(o_75247, NM(103), SITE(112667)); (num(t177852) - (({ Value t177851 = get(o_75247, NM(370), SITE(112668)); (num(t177851) * num(get(o_75247, NM(85), SITE(112669)))); }) * 0.4)); })), z_75248}; call(PX_75234, undefined, t177850, uint32_t(2)); }); double big4_75251 = (less(get(o_75247, NM(85), SITE(112670)), Value(9.0), 1) ? 1.9 : 1.0); double a2_75252 = (num(({ const Value t177853[] = {Value((num(get(o_75247, NM(296), SITE(112671))) / 30.0))}; call(G.clamp4_264, undefined, t177853, uint32_t(1)); })) * num(wetish_75246));
if ((less(x_75250, Value((num(get(get(K2_75227, NM(488), SITE(112672)), NM(7), SITE(112673))) - 90.0)), 0) || less(x_75250, add(get(K2_75227, NM(526), SITE(112674)), Value(90.0)), 1))) {
continue;
}
(void)({ const Value t177854 = out10_75243; ({ const Value t177855[] = {listed({Value((num(z_75248) - 0.01)), Value(function(w12176, "", 0, {PY_75235, world_75236, o_75247, z_75248, time_75239, c2_75229, x_75250, Value(m3_75249), Value(big4_75251), cloud3_75245, Value(a2_75252)}, 2))})}; invoke(t177854, NM(2), SITE(112675), t177855, uint32_t(1)); }); });
}
}
}
}
if (((less(get(here3_75233, NM(729), SITE(112676)), Value(0.25), 1) && less(get(L5_75232, NM(65), SITE(112677)), Value(0.02), 1)) && less(get(here3_75233, NM(1393), SITE(112678)), Value(0.4), 0))) {
for (Walk t177856(get(A3_75228, NM(1195), SITE(112679))); t177856.next();) { Value o_75258 = t177856.now();
{
Value z_75259 = ({ const Value t177857 = A3_75228; ({ const Value t177858[] = {o_75258}; invoke(t177857, NM(1525), SITE(112680), t177858, uint32_t(1)); }); }); double m3_75260 = (num(f3_75237) / num(add(z_75259, dz_75238))); Value x_75261 = ({ const Value t177859[] = {get(o_75258, NM(103), SITE(112681)), z_75259}; call(PX_75234, undefined, t177859, uint32_t(2)); });
if (truthy(({ const bool t177860 = (less(x_75261, Value((num(get(get(K2_75227, NM(488), SITE(112682)), NM(7), SITE(112683))) - 40.0)), 0) || less(x_75261, add(get(K2_75227, NM(526), SITE(112684)), Value(40.0)), 1)); t177860 ? Value(t177860) : get(o_75258, NM(442), SITE(112685)); }))) {
continue;
}
(void)({ const Value t177861 = out10_75243; ({ const Value t177862[] = {listed({Value((num(z_75259) - 0.02)), Value(function(w12177, "", 0, {K2_75227, x_75261, o_75258, Value(m3_75260), PY_75235, world_75236, z_75259, self}, 2))})}; invoke(t177861, NM(2), SITE(112686), t177862, uint32_t(1)); }); });
}
}
}
(void)({ const Value t177863 = out10_75243; ({ Arr* t177864 = array(1); spread(t177864, ({ const Value t177865 = get(self, NM(110), SITE(112687)); ({ const Value t177866[] = {K2_75227, A3_75228}; invoke(t177865, NM(1484), SITE(112688), t177866, uint32_t(2)); }); })); const Value t177864r = invoke(t177863, NM(2), SITE(112689), t177864->a, uint32_t(t177864->n)); keep(t177864); t177864r; }); });
if (less(get(get(get(self, NM(1013), SITE(112690)), NM(611), SITE(112691)), NM(493), SITE(112692)), Value(3.0), 1)) {
for (Walk t177867(({ const Value t177868 = get(self, NM(1978), SITE(112693)); truthy(t177868) ? t177868 : Value(array()); })); t177867.next();) { Value q2_75262 = t177867.now();
(void)({ const Value t177869 = out10_75243; ({ const Value t177870[] = {listed({Value(33.4), Value(function(w12178, "", 0, {K2_75227, q2_75262, self}, 2))})}; invoke(t177869, NM(2), SITE(112694), t177870, uint32_t(1)); }); });
}
}
for (Walk t177871(({ const Value t177872 = get(self, NM(1978), SITE(112695)); truthy(t177872) ? t177872 : Value(array()); })); t177871.next();) { Value q2_75263 = t177871.now();
{
double X_75264 = (num(get(q2_75263, NM(123), SITE(112696))) - 45.0);
if (less(get(get(get(self, NM(1013), SITE(112697)), NM(611), SITE(112698)), NM(493), SITE(112699)), Value(3.0), 1)) {
(void)({ const Value t177873 = out10_75243; ({ const Value t177874[] = {listed({Value(26.6), Value(function(w12179, "", 0, {K2_75227, Value(X_75264), self}, 2))})}; invoke(t177873, NM(2), SITE(112700), t177874, uint32_t(1)); }); });
}
}
}
return out10_75243;
}
// function 78903
Value w12333(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_76171 = c.fn->held_()[0]; const Value j_76173 = c.fn->held_()[1]; const Value o_76174 = c.fn->held_()[2];  Value p2_76175 = c[0]; 
(void)({ const Value t179782 = p2_76175; ({ const Value t179783[] = {Value((num(get(G23_76171, NM(394), SITE(113967))) - 0.2)), add(Value((0.38 - num(get(G23_76171, NM(61), SITE(113968))))), j_76173), Value(function(w12334, "", 1, {o_76174}, 2))}; invoke(t179782, NM(638), SITE(113969), t179783, uint32_t(3)); }); });
(void)({ const Value t179784 = p2_76175; ({ const Value t179785[] = {listed({listed({add(get(G23_76171, NM(394), SITE(113970)), Value(0.02)), Value((1.18 - num(get(G23_76171, NM(61), SITE(113971)))))}), listed({Value((num(get(G23_76171, NM(394), SITE(113972))) - 0.5)), Value((1.52 - num(get(G23_76171, NM(61), SITE(113973)))))})}), G.INK5_2494, Value(0.05)}; invoke(t179784, NM(117), SITE(113974), t179785, uint32_t(3)); }); });
(void)({ const Value t179786 = p2_76175; ({ const Value t179787[] = {listed({listed({add(get(G23_76171, NM(394), SITE(113975)), Value(0.02)), Value((1.18 - num(get(G23_76171, NM(61), SITE(113976)))))}), listed({Value((num(get(G23_76171, NM(394), SITE(113977))) - 0.5)), Value((1.52 - num(get(G23_76171, NM(61), SITE(113978)))))})}), ({ const Value t179788 = get(o_76174, NM(1232), SITE(113979)); truthy(t179788) ? t179788 : TX(4545); }), Value(0.034)}; invoke(t179786, NM(117), SITE(113980), t179787, uint32_t(3)); }); });
return undefined;
}
// arm3 82071
Value f12539(double x_77299, double y_77300, double a2_77301, double len3_77302, double deep4_77303, Value l_77295, Value wide4_77294, Value s2_77293, Box* n3_77296) { Globals& G = *now_; 
double x12_77304 = (x_77299 + (std::sin(a2_77301) * len3_77302)); double y12_77305 = (y_77300 + (std::cos(a2_77301) * len3_77302));
(void)({ const Value t181961 = l_77295; ({ const Value t181962[] = {listed({Value(x_77299), Value(y_77300), Value(x12_77304), Value(y12_77305), Value(deep4_77303)})}; invoke(t181961, NM(2), SITE(115339), t181962, uint32_t(1)); }); });
if (!truthy(deep4_77303)) {
return undefined;
}
double k_77306 = ((deep4_77303 > 2.0) ? 3.0 : 2.0);
{ double i_77307 = 0.0;
for (; (i_77307 < k_77306); (i_77307 = (i_77307 + 1.0))) {
(void)({ double t181969 = ({ double t181967 = ((a2_77301 * 0.8) + ({ double t181965 = ((i_77307 - ((k_77306 - 1.0) / 2.0)) * num(wide4_77294)); (t181965 * (1.1 + (0.5 * num(({ const Value t181964[] = {s2_77293, (n3_77296->v = Value((num(n3_77296->v) + 1.0)))}; call(G.hash_268, undefined, t181964, uint32_t(2)); }))))); })); (t181967 + ((num(({ const Value t181966[] = {s2_77293, (n3_77296->v = Value((num(n3_77296->v) + 1.0)))}; call(G.hash_268, undefined, t181966, uint32_t(2)); })) - 0.5) * 0.2)); }); f12539(x12_77304, y12_77305, t181969, (len3_77302 * (0.62 + (0.2 * num(({ const Value t181968[] = {s2_77293, (n3_77296->v = Value((num(n3_77296->v) + 1.0)))}; call(G.hash_268, undefined, t181968, uint32_t(2)); }))))), (deep4_77303 - 1.0), l_77295, wide4_77294, s2_77293, n3_77296); });
} }
return undefined;
}
// villa 87283
Value w12581(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77543 = c[0]; Value i_77544 = c[1]; Value T6_77545 = c[2]; 
Value A3_77546 = ({ const Value t182446[] = {K2_77543, i_77544, T6_77545, Value(20.0)}; call(G.across_2723, undefined, t182446, uint32_t(4)); });
if (!truthy(A3_77546)) {
return undefined;
}
Value P15_77547 = ({ const Value t182447[] = {K2_77543, ({ Obj* t182448 = object(2); copyInto(t182448, get(A3_77546, NM(807), SITE(115588))); t182448->put(NM(302), Value((num(get(get(A3_77546, NM(807), SITE(115589)), NM(302), SITE(115590))) * 1.15))); Value{t182448}; }), made(SHAPE(273), {Value((less(({ const Value t182449 = T6_77545; ({ const Value t182450[] = {Value(1.0)}; invoke(t182449, NM(61), SITE(115591), t182450, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2728, undefined, t182447, uint32_t(3)); }); Value q2_77548 = ({ Value t182453 = G.SKIN4_2718; element(t182453, double(i32((num(({ const Value t182451 = T6_77545; ({ const Value t182452[] = {Value(2.0)}; invoke(t182451, NM(61), SITE(115592), t182452, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); }); Value w_77549 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t182454 = P15_77547; ({ const Value t182455[] = {Value((-46.0)), Value((-2.0)), Value(92.0), Value(5.0), G.STONE2_2720}; invoke(t182454, NM(488), SITE(115593), t182455, uint32_t(5)); }); });
(void)({ const Value t182456 = P15_77547; ({ const Value t182457[] = {Value((-38.0)), Value(3.0), Value(76.0), Value(5.0), listed({Value(164.0), Value(158.0), Value(144.0)})}; invoke(t182456, NM(488), SITE(115594), t182457, uint32_t(5)); }); });
(void)({ const Value t182458 = P15_77547; ({ const Value t182459[] = {listed({listed({listed({Value((-7.0)), Value((-1.0))}), listed({Value(0.0), Value(8.0)}), listed({Value(7.0), Value((-1.0))})})}), w_77549, Value(Jmax(1.0, (0.8 * num(get(P15_77547, NM(302), SITE(115595))))))}; invoke(t182458, NM(210), SITE(115596), t182459, uint32_t(3)); }); });
(void)({ const Value t182460 = P15_77547; ({ const Value t182461[] = {Value((-20.0)), Value(8.0), Value(40.0), Value(13.0), q2_77548}; invoke(t182460, NM(488), SITE(115597), t182461, uint32_t(5)); }); });
(void)({ const Value t182462 = P15_77547; ({ const Value t182463[] = {Value((-18.0)), Value(13.4), Value(9.0), Value(2.0), Value(4.1), Value(4.0), Value(1.5), Value(2.4), get(i_77544, NM(516), SITE(115598))}; invoke(t182462, NM(495), SITE(115599), t182463, uint32_t(9)); }); });
(void)({ const Value t182464 = P15_77547; ({ const Value t182465[] = {Value((-18.0)), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_77544, NM(516), SITE(115600)), Value(3.0))}; invoke(t182464, NM(495), SITE(115601), t182465, uint32_t(9)); }); });
(void)({ const Value t182466 = P15_77547; ({ const Value t182467[] = {Value(10.7), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_77544, NM(516), SITE(115602)), Value(4.0))}; invoke(t182466, NM(495), SITE(115603), t182467, uint32_t(9)); }); });
(void)({ const Value t182468 = P15_77547; ({ const Value t182469[] = {listed({listed({Value((-21.0)), Value(21.0)}), listed({Value((-18.0)), Value(24.4)}), listed({Value(18.0), Value(24.4)}), listed({Value(21.0), Value(21.0)})}), ({ const Value t182470 = P15_77547; ({ const Value t182471[] = {G.TERRA_2719}; invoke(t182470, NM(491), SITE(115604), t182471, uint32_t(1)); }); })}; invoke(t182468, NM(487), SITE(115605), t182469, uint32_t(2)); }); });
(void)({ const Value t182472 = P15_77547; ({ const Value t182473[] = {Value((-6.0)), Value(23.0), Value(12.0), Value(5.0), q2_77548}; invoke(t182472, NM(488), SITE(115606), t182473, uint32_t(5)); }); });
(void)({ const Value t182474 = P15_77547; ({ const Value t182475[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value(0.0), Value(30.6)}), listed({Value(7.0), Value(28.0)})}), ({ const Value t182476 = P15_77547; ({ const Value t182477[] = {G.TERRA_2719}; invoke(t182476, NM(491), SITE(115607), t182477, uint32_t(1)); }); })}; invoke(t182474, NM(487), SITE(115608), t182475, uint32_t(2)); }); });
{ double e_77550 = 0.0;
for (; (e_77550 < 5.0); (e_77550 = (e_77550 + 1.0))) {
(void)({ const Value t182479 = P15_77547; ({ const Value t182480[] = {listed({listed({Value(((-7.0) + (e_77550 * 3.0))), Value(8.0)}), listed({Value(((-7.0) + (e_77550 * 3.0))), Value(10.6)}), listed({Value(((-5.8) + (e_77550 * 3.0))), Value(11.8)}), listed({Value(((-4.6) + (e_77550 * 3.0))), Value(10.6)}), listed({Value(((-4.6) + (e_77550 * 3.0))), Value(8.0)})}), listed({Value(92.0), Value(78.0), Value(68.0)}), Value(false)}; invoke(t182479, NM(487), SITE(115609), t182480, uint32_t(3)); }); });
} }
(void)({ const Value t182481 = P15_77547; ({ const Value t182482[] = {listed({listed({listed({Value((-46.0)), Value(4.2)}), listed({Value(46.0), Value(4.2)})}), listed({listed({Value((-38.0)), Value(9.0)}), listed({Value((-21.0)), Value(9.0)})}), listed({listed({Value(21.0), Value(9.0)}), listed({Value(38.0), Value(9.0)})})}), w_77549, Value(1.0)}; invoke(t182481, NM(210), SITE(115610), t182482, uint32_t(3)); }); });
for (Walk t182483(listed({listed({Value((-42.0)), Value(17.0)}), listed({Value((-36.0)), Value(20.0)}), listed({Value((-30.0)), Value(15.0)}), listed({Value(28.0), Value(18.0)}), listed({Value(33.0), Value(21.0)}), listed({Value(39.0), Value(15.0)})})); t182483.next();) { const Value t182484 = listOf(t182483.now()); Value a2_77551 = element(t182484, 0.0); Value h4_77552 = element(t182484, 1.0);
(void)({ const Value t182485[] = {P15_77547, a2_77551, Value(7.0), h4_77552, Value(double(i32(num(a2_77551)) & i32(3.0)))}; call(G.cypress_2726, undefined, t182485, uint32_t(5)); });
}
for (Walk t182486(listed({Value((-25.0)), Value(24.0)})); t182486.next();) { Value a2_77553 = t182486.now();
(void)({ const Value t182487[] = {P15_77547, a2_77553, Value(8.0), Value(9.0), Value(double(i32(num(a2_77553)) & i32(7.0)))}; call(G.palm2_2727, undefined, t182487, uint32_t(5)); });
}
(void)({ const Value t182488 = P15_77547; ({ const Value t182489[] = {Value((-58.0)), Value(0.0), Value(20.0), TX(225), Value(1.0)}; invoke(t182488, NM(500), SITE(115611), t182489, uint32_t(5)); }); });
(void)({ const Value t182490 = P15_77547; ({ const Value t182491[] = {Value(56.0), Value(0.0), Value(23.0), TX(225), Value(3.0)}; invoke(t182490, NM(500), SITE(115612), t182491, uint32_t(5)); }); });
(void)({ const Value t182492 = P15_77547; ({ const Value t182493[] = {listed({listed({Value((-20.0)), Value(8.0)}), listed({Value((-20.0)), Value(21.0)}), listed({Value(20.0), Value(21.0)}), listed({Value(20.0), Value(8.0)})}), Value(0.42), Value(0.1)}; invoke(t182492, NM(493), SITE(115613), t182493, uint32_t(3)); }); });
{ double e_77554 = 0.0;
for (; (e_77554 < 8.0); (e_77554 = (e_77554 + 1.0))) {
(void)({ const Value t182495 = P15_77547; ({ const Value t182496[] = {Value(((-42.0) + (e_77554 * 12.0))), Value(6.0), Value(1.5), G.WARM3_1031, Value(0.9)}; invoke(t182495, NM(133), SITE(115614), t182496, uint32_t(5)); }); });
} }
(void)({ const Value t182497[] = {K2_77543, P15_77547, Value((-46.0)), Value(46.0), Value(9.0), Value((-2.0))}; call(G.mirror3_1042, undefined, t182497, uint32_t(6)); });
return undefined;
}
// function 87931
Value w12626(const Call& c) { Globals& G = *now_; (void)c;   const Value i_77932 = c.fn->held_()[0]; const Value K2_77931 = c.fn->held_()[1];  Value q2_77941 = c[0]; 
return Value(Jmax(4.0, ({ Value t183708 = element(q2_77941, 1.0); (num(t183708) - ({ double t183707 = ({ double t183706 = (14.0 + (56.0 * num(({ const Value t183705[] = {get(i_77932, NM(516), SITE(116367)), Value(Jround(num(element(q2_77941, 0.0)))), Value(9.0)}; call(G.hash_268, undefined, t183705, uint32_t(3)); })))); (t183706 * num(get(K2_77931, NM(559), SITE(116368)))); }); (t183707 * ((std::fabs(num(element(q2_77941, 0.0))) < 56.0) ? 0.5 : 1.0)); })); })));
}
// r4 88511
Value f12714(double q2_78344, Value sd_78322, Box* g_78337, Value n3_78314) { Globals& G = *now_; 
return ({ const Value t184704[] = {sd_78322, Value((1710.0 + q2_78344)), g_78337->v, n3_78314}; call(G.hash_268, undefined, t184704, uint32_t(4)); });
}
// pane6 89971
Value w12858(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78903 = c[0]; Value h4_78904 = c[1]; 
return ({ const Value t185787 = K2_78903; ({ const Value t185788[] = {({ const Value t185789 = K2_78903; ({ const Value t185790[] = {({ const Value t185791 = K2_78903; ({ const Value t185792[] = {({ const Value t185793 = get(K2_78903, NM(207), SITE(117669)); ({ const Value t185794[] = {listed({Value(56.0), Value(66.0), Value(74.0)})}; invoke(t185793, NM(193), SITE(117670), t185794, uint32_t(1)); }); }), get(get(K2_78903, NM(207), SITE(117671)), NM(104), SITE(117672)), Value(0.3)}; invoke(t185791, NM(480), SITE(117673), t185792, uint32_t(3)); }); }), G.WARM12_2843, Value((0.92 * num(({ const Value t185795 = get(K2_78903, NM(207), SITE(117674)); ({ const Value t185796[] = {h4_78904, Value(Jmod((num(h4_78904) * 7.31), 1.0))}; invoke(t185795, NM(154), SITE(117675), t185796, uint32_t(2)); }); }))))}; invoke(t185789, NM(480), SITE(117676), t185790, uint32_t(3)); }); })}; invoke(t185787, NM(479), SITE(117677), t185788, uint32_t(1)); }); });
}
// trunk2 90071
Value w12877(const Call& c) { (void)c;     Value x_78995 = c[0]; Value y02_78996 = c[1]; Value y12_78997 = c[2]; Value w_78998 = c[3]; 
Value l_78999 = listed({listed({Value((num(x_78995) - num(w_78998))), y02_78996})});
{ double i_79000 = 0.0;
for (; (i_79000 <= 5.0); (i_79000 = (i_79000 + 1.0))) {
{
double a2_79001 = (M_PI * (1.0 - (i_79000 / 5.0)));
(void)({ const Value t185942 = l_78999; ({ const Value t185943[] = {listed({add(x_78995, Value((std::cos(a2_79001) * num(w_78998)))), Value(({ double t185944 = (num(y12_78997) - num(w_78998)); (t185944 + (std::sin(a2_79001) * num(w_78998))); }))})}; invoke(t185942, NM(2), SITE(117768), t185943, uint32_t(1)); }); });
}
} }
(void)({ const Value t185945 = l_78999; ({ const Value t185946[] = {listed({add(x_78995, w_78998), y02_78996})}; invoke(t185945, NM(2), SITE(117769), t185946, uint32_t(1)); }); });
return l_78999;
}
// function 90645
Value w12913(const Call& c) { (void)c;   const Value P15_79159 = c.fn->held_()[0];  const Value t186230 = listOf(c[0]); Value x_79170 = element(t186230, 0.0); Value y_79171 = element(t186230, 1.0); 
return listed({({ const Value t186231 = P15_79159; ({ const Value t186232[] = {x_79170}; invoke(t186231, NM(481), SITE(117868), t186232, uint32_t(1)); }); }), ({ const Value t186233 = P15_79159; ({ const Value t186234[] = {y_79171}; invoke(t186233, NM(485), SITE(117869), t186234, uint32_t(1)); }); })});
}
// function 91526
Value w13006(const Call& c) { (void)c;   const Value a2_79774 = c.fn->held_()[0];  Value e_79775 = c[0]; 
return listed({listed({Value((num(a2_79774) - (std::cos((num(e_79775) * 0.785)) * 0.6))), Value((0.6 - (std::sin((num(e_79775) * 0.785)) * 0.6)))}), listed({add(a2_79774, Value((std::cos((num(e_79775) * 0.785)) * 0.6))), Value((0.6 + (std::sin((num(e_79775) * 0.785)) * 0.6)))})});
}
// badlands 91846
Value w13037(const Call& c) { Globals& G = *now_; (void)c;     Value X_79909 = c[0]; Value z_79910 = c[1]; Value base11_79911 = c[2]; Value k_79912 = c[3]; Value sd_79913 = c[4]; 
double off3_79914 = Jmax(0.0, (num(z_79910) - 36.0)); double R6_79915 = (0.5 + (0.5 * num(({ const Value t188564[] = {sd_79913, add(Value(1430.0), k_79912), Value((num(X_79909) / ((num(z_79910) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t188564, uint32_t(3)); }))));
if (less(z_79910, Value(60.0), 0)) {
return base11_79911;
}
if (less(z_79910, Value(5000.0), 1)) {
return ({ const Value t188566 = ({ const Value t188565[] = {Value(300.0), Value(900.0), Value(9000.0)}; call(G.range2_2910, undefined, t188565, uint32_t(3)); }); ({ const Value t188567[] = {X_79909, z_79910, base11_79911, k_79912, sd_79913}; call(t188566, undefined, t188567, uint32_t(5)); }); });
}
Value on14_79916 = ({ const Value t188568[] = {({ const Value t188569[] = {sd_79913, Value((1435.0 + (less(z_79910, Value(1200.0), 1) ? 1.0 : 0.0))), Value((num(X_79909) / (900.0 + (num(z_79910) * 0.4))))}; call(G.noise_269, undefined, t188569, uint32_t(3)); }), Value((-0.34)), Value(0.1)}; call(G.ease_267, undefined, t188568, uint32_t(3)); }); double w_79917 = (less(z_79910, Value(120.0), 0) ? 26.0 : ((num(z_79910) * 0.16) + 22.0)); double h4_79918 = (less(z_79910, Value(120.0), 0) ? 3.0 : (less(z_79910, Value(200.0), 0) ? 8.0 : (less(z_79910, Value(300.0), 0) ? 19.0 : (less(z_79910, Value(600.0), 0) ? 36.0 : (less(z_79910, Value(1200.0), 0) ? 62.0 : (less(z_79910, Value(2400.0), 0) ? 96.0 : 140.0))))));
return ({ Value t188572 = add(base11_79911, Value((off3_79914 * 0.004))); add(t188572, Value((({ double t188571 = ((h4_79918 * 0.1) + (h4_79918 * num(({ const Value t188570[] = {sd_79913, Value((1770.0 + (num(k_79912) * 3.0))), X_79909, Value(w_79917)}; call(G.cone3_2909, undefined, t188570, uint32_t(4)); })))); (t188571 * (0.12 + (0.88 * num(on14_79916)))); }) * (0.6 + (0.5 * R6_79915))))); });
}
// jeffrey 91891
Value w13050(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79975 = c[0]; 
double lean6_79976 = ((num(({ const Value t188613[] = {s2_79975, Value(1.0)}; call(G.hash_268, undefined, t188613, uint32_t(2)); })) - 0.5) * 0.03); Value m3_79977 = listed({({ const Value t188614[] = {Value(0.0), Value(0.0), Value(lean6_79976), Value(0.97), Value(0.017), Value(0.004)}; call(G.stem_2920, undefined, t188614, uint32_t(6)); })});
{ double e_79979 = 0.0;
for (; (e_79979 < 9.0); (e_79979 = (e_79979 + 1.0))) {
{
double u_79980 = (e_79979 / 8.0); double w_79981 = ((0.155 - (0.115 * u_79980)) * (0.75 + (0.5 * num(({ const Value t188616[] = {s2_79975, Value(e_79979), Value(3.0)}; call(G.hash_268, undefined, t188616, uint32_t(3)); }))))); double d_79982 = (truthy(double(i32(e_79979) & i32(1.0))) ? 1.0 : (-1.0)); double y_79983 = (0.36 + (0.6 * u_79980));
(void)({ const Value t188617 = m3_79977; ({ const Value t188618[] = {({ const Value t188619 = listed({listed({Value(((d_79982 * w_79981) * 0.06)), Value((y_79983 + 0.045))}), listed({Value(((d_79982 * w_79981) * 0.6)), Value((y_79983 + 0.05))}), listed({Value(((d_79982 * w_79981) * 1.02)), Value((y_79983 + 0.012))}), listed({Value(((d_79982 * w_79981) * 0.84)), Value((y_79983 - 0.028))}), listed({Value(((d_79982 * w_79981) * 0.3)), Value((y_79983 - 0.034))}), listed({Value((((-d_79982) * w_79981) * 0.5)), Value((y_79983 - 0.02))}), listed({Value((((-d_79982) * w_79981) * 0.62)), Value((y_79983 + 0.014))}), listed({Value((((-d_79982) * w_79981) * 0.3)), Value((y_79983 + 0.04))})}); ({ const Value t188620[] = {Value(function(w13051, "", 1, {Value(lean6_79976), Value(y_79983)}, 2))}; invoke(t188619, NM(16), SITE(119387), t188620, uint32_t(1)); }); })}; invoke(t188617, NM(2), SITE(119388), t188618, uint32_t(1)); }); });
}
} }
(void)({ const Value t188621 = m3_79977; ({ const Value t188622[] = {listed({listed({Value(((-0.03) + lean6_79976)), Value(0.93)}), listed({Value(lean6_79976), Value(1.0)}), listed({Value((0.03 + lean6_79976)), Value(0.93)})})}; invoke(t188621, NM(2), SITE(119389), t188622, uint32_t(1)); }); });
Value g_79978 = ({ const Value t188623[] = {m3_79977}; call(G.group6_2921, undefined, t188623, uint32_t(1)); });
(void)({ const Value t188626 = listed({({ const Value t188624[] = {Value(0.0), Value(0.0), Value((lean6_79976 * 0.5)), Value(0.52), Value(0.019), Value(0.011)}; call(G.stem_2920, undefined, t188624, uint32_t(6)); }), ({ const Value t188625[] = {Value((lean6_79976 * 0.5)), Value(0.51), Value(lean6_79976), Value(0.95), Value(0.011), Value(0.003)}; call(G.stem_2920, undefined, t188625, uint32_t(6)); })}); set(g_79978, NM(53), t188626, SITE(119390)); t188626; });
return g_79978;
}
// tamarisk 91920
Value w13056(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t188643[] = {Value(6.0), G.feather_2925}; call(G.set5_2918, undefined, t188643, uint32_t(2)); });
}
// function 92493
Value w13087(const Call& c) { (void)c;   const double X_80118 = num(c.fn->held_()[0]); const Value G23_80108 = c.fn->held_()[1];  Value q2_80124 = c[0]; 
return Value((((equal(get(q2_80124, NM(83), SITE(119540)), TX(587)) && less(get(q2_80124, NM(522), SITE(119541)), Value(135.0), 0)) && ({ Value t188867 = add(Value(X_80118), G23_80108); less(t188867, Value((num(get(q2_80124, NM(103), SITE(119542))) - 34.0)), 1); })) && less(Value(X_80118), add(get(q2_80124, NM(103), SITE(119543)), Value(40.0)), 0)));
}
// regions6 93537
Value w13139(const Call& c) { Globals& G = *now_; (void)c;     Value R6_80232 = c[0]; Value plain12_80233 = c[1]; 
const Value t189024 = R6_80232; needObject(t189024); Value basin2_80234 = get(t189024, NM(3303), SITE(119625)); Value mojave_80235 = get(t189024, NM(1811), SITE(119626)); Value town2_80236 = get(t189024, NM(462), SITE(119627)); Value interstate_80237 = get(t189024, NM(3299), SITE(119628)); Value strip6_80238 = get(t189024, NM(1274), SITE(119629)); Value suburb_80239 = get(t189024, NM(1775), SITE(119630));
return made(SHAPE(1947), {({ Obj* t189025 = object(27); copyInto(t189025, interstate_80237); t189025->put(NM(91), TX(12815)); t189025->put(NM(677), Value(640.0)); t189025->put(NM(96), Value(9000.0)); t189025->put(NM(714), Value(30.0)); t189025->put(NM(655), listed({Value(700.0), Value(1100.0)})); t189025->put(NM(715), Value(3.0)); t189025->put(NM(130), Value(4.0)); t189025->put(NM(342), Value(false)); t189025->put(NM(685), Value(12.0)); t189025->put(NM(1665), Value(3600.0)); t189025->put(NM(192), get(G.SHAPE3_2915, NM(635), SITE(119631))); t189025->put(NM(611), listed({Value(170.0), Value(142.0), Value(106.0)})); t189025->put(NM(1081), listed({listed({Value(182.0), Value(154.0), Value(118.0)}), listed({Value(156.0), Value(130.0), Value(98.0)})})); t189025->put(NM(454), Value(0.16)); t189025->put(NM(475), Value(0.3)); t189025->put(NM(1480), Value(0.0)); t189025->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.0), Value(0.12)})})); t189025->put(NM(359), Value(900.0)); t189025->put(NM(697), Value(1500.0)); t189025->put(NM(845), TX(593)); t189025->put(NM(692), listed({listed({TX(592), Value(0.5), Value(60.0), Value(140.0), Value(8.0), Value(18.0)})})); t189025->put(NM(1114), Value(function(w13140, "species", 1, {}, 2))); t189025->put(NM(696), listed({listed({TX(12816), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(12685), Value(180.0), Value(320.0), Value(1.0)}), listed({TX(12817), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(12617), Value(1700.0), Value(2700.0)}), listed({TX(12818), Value(100.0), Value(150.0), Value(1.0)}), listed({TX(12816), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(12684), Value(80.0), Value(110.0), Value(1.0)})})); t189025->put(NM(732), listed({listed({TX(12010), Value(3.0)}), listed({TX(12011), Value(1.6)}), listed({TX(12368), Value(1.0)}), listed({TX(11634), Value(1.0)})})); t189025->put(NM(589), listed({listed({TX(2014), Value(5.0), Value(58.0), Value(64.0)}), listed({TX(1824), Value(0.6), Value(200.0), Value(360.0), Value(0.0), G.dry2_2987}), listed({TX(12593), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2016), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1425), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(12819), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12820), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(12821), Value(1.0), Value(0.0), Value(0.0)})})); t189025->put(NM(1563), listed({listed({TX(12754), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.day5_2984})})); Value{t189025}; }), ({ Obj* t189026 = object(14); copyInto(t189026, strip6_80238); t189026->put(NM(91), TX(12822)); t189026->put(NM(689), TX(52)); t189026->put(NM(3321), Value(true)); t189026->put(NM(837), Value(false)); t189026->put(NM(2403), Value(false)); t189026->put(NM(677), Value(610.0)); t189026->put(NM(682), Value(0.9)); t189026->put(NM(177), listed({Value(350.0), Value(600.0)})); t189026->put(NM(87), Value(1.7)); t189026->put(NM(1665), Value(480.0)); t189026->put(NM(696), listed({listed({TX(12823), Value(63.0), Value(68.0), Value(1.0)}), listed({TX(11732), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(12824), Value(74.0), Value(90.0), Value(1.0)}), listed({TX(12825), Value(180.0), Value(240.0), Value(1.0)}), listed({TX(12823), Value(63.0), Value(68.0), Value(1.0)})})); t189026->put(NM(589), listed({listed({TX(4898), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(12673), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11642), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(12675), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12676), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12677), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(12678), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2016), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(12593), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(1075), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12353), Value(1.4), Value(0.0), Value(0.0)})})); t189026->put(NM(1563), listed({listed({TX(12680), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12679), Value(1.0), Value(0.0), Value(0.0)})})); Value{t189026}; }), ({ Obj* t189027 = object(53); t189027->put(NM(3275), Value(true)); copyInto(t189027, basin2_80234); t189027->put(NM(91), TX(12826)); t189027->put(NM(737), Value(0.2)); t189027->put(NM(719), Value(false)); t189027->put(NM(677), Value(G.RIM2_2973)); t189027->put(NM(96), Value(5200.0)); t189027->put(NM(714), Value(9.0)); t189027->put(NM(655), listed({Value(420.0), Value(640.0)})); t189027->put(NM(715), Value(2.0)); t189027->put(NM(130), Value(4.4)); t189027->put(NM(672), Value(60.0)); t189027->put(NM(673), Value(30.0)); t189027->put(NM(61), listed({Value(320.0), Value(1900.0)})); t189027->put(NM(682), Value(0.34)); t189027->put(NM(685), Value(16.0)); t189027->put(NM(505), Value(4.4)); t189027->put(NM(575), Value((-0.1))); t189027->put(NM(1597), Value(0.0)); t189027->put(NM(1641), TX(2140)); t189027->put(NM(192), get(G.SHAPE4_2981, NM(68), SITE(119632))); t189027->put(NM(708), Value(72.0)); t189027->put(NM(1098), TX(623)); t189027->put(NM(701), Value(false)); t189027->put(NM(1538), Value(false)); t189027->put(NM(1555), Value(true)); t189027->put(NM(342), Value(false)); t189027->put(NM(565), Value(false)); t189027->put(NM(175), Value(1500.0)); t189027->put(NM(676), made(SHAPE(1226), {Value(600.0)})); t189027->put(NM(1554), Value(3600.0)); t189027->put(NM(702), Value(true)); t189027->put(NM(138), Value(0.0)); t189027->put(NM(1469), listed({Value(128.0), Value(118.0), Value(92.0)})); t189027->put(NM(611), listed({Value(156.0), Value(142.0), Value(108.0)})); t189027->put(NM(1081), listed({listed({Value(146.0), Value(134.0), Value(100.0)}), listed({Value(166.0), Value(148.0), Value(112.0)})})); t189027->put(NM(1539), Value(0.0)); t189027->put(NM(566), listed({Value(206.0), Value(190.0), Value(160.0)})); t189027->put(NM(104), listed({Value(0.004), Value(60.0)})); t189027->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.12)}), listed({TX(12633), Value(0.3), Value(0.6), Value(0.05)})})); t189027->put(NM(475), Value(1.15)); t189027->put(NM(454), Value(0.0)); t189027->put(NM(1480), Value(0.0)); t189027->put(NM(1537), listed({Value(170.0), Value(160.0), Value(108.0)})); t189027->put(NM(692), Value(array())); t189027->put(NM(1114), Value(function(w13141, "species", 3, {}, 2))); t189027->put(NM(732), ({ const Value t189028 = listed({listed({TX(12665), Value(0.0)}), listed({TX(12368), Value(2.0)}), listed({TX(12647), Value(1.6)}), listed({TX(11634), Value(2.0)}), listed({TX(12011), Value(0.6)}), listed({TX(11633), Value(1.4)})}); ({ const Value t189029[] = {Value(1.0)}; invoke(t189028, NM(74), SITE(119633), t189029, uint32_t(1)); }); })); t189027->put(NM(696), listed({listed({TX(12827), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(12828), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(12827), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(12829), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(12827), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(12830), Value(42.0), Value(43.0), Value(1.0)})})); t189027->put(NM(177), listed({Value(900.0), Value(1500.0)})); t189027->put(NM(359), Value(1100.0)); t189027->put(NM(697), Value(1300.0)); t189027->put(NM(589), listed({listed({TX(12718), Value(2.4), Value(42.0), Value(43.0), Value(0.0), G.day5_2984}), listed({TX(12719), Value(1.4), Value(42.0), Value(43.0)}), listed({TX(12665), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.dry2_2987}), listed({TX(1075), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2987}), listed({TX(12782), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry2_2987}), listed({TX(12353), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day5_2984}), listed({TX(2016), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12626), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night2_2985}), listed({TX(12821), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2987}), listed({TX(12648), Value(0.5), Value(0.0), Value(0.0), Value(1.0), G.dry2_2987})})); t189027->put(NM(1563), listed({listed({TX(12675), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2987})})); Value{t189027}; }), ({ Obj* t189030 = object(49); copyInto(t189030, mojave_80235); t189030->put(NM(91), TX(12831)); t189030->put(NM(737), Value(1.5)); t189030->put(NM(677), Value((G.RIVER_2974 + 5.4))); t189030->put(NM(96), Value(2400.0)); t189030->put(NM(714), Value(0.8)); t189030->put(NM(655), listed({Value(320.0), Value(460.0)})); t189030->put(NM(715), Value(1.6)); t189030->put(NM(130), Value(6.0)); t189030->put(NM(672), Value(50.0)); t189030->put(NM(673), Value(26.0)); t189030->put(NM(61), listed({Value(240.0), Value(1500.0)})); t189030->put(NM(682), Value(0.22)); t189030->put(NM(685), Value(20.0)); t189030->put(NM(505), Value(3.0)); t189030->put(NM(175), Value((G.RIVER_2974 + 4.5))); t189030->put(NM(575), Value((-0.5))); t189030->put(NM(676), made(SHAPE(1226), {Value(G.RIVER_2974)})); t189030->put(NM(567), G.BANK4_2982); t189030->put(NM(1641), TX(2103)); t189030->put(NM(192), get(G.SHAPE4_2981, NM(676), SITE(119634))); t189030->put(NM(708), Value(72.0)); t189030->put(NM(1098), TX(623)); t189030->put(NM(701), Value(false)); t189030->put(NM(342), Value(false)); t189030->put(NM(565), Value(false)); t189030->put(NM(702), Value(true)); t189030->put(NM(692), Value(array())); t189030->put(NM(478), listed({Value(50.0), Value(220.0)})); t189030->put(NM(1597), Value(0.0)); t189030->put(NM(1469), listed({Value(160.0), Value(100.0), Value(78.0)})); t189030->put(NM(1555), Value(true)); t189030->put(NM(359), Value(1000.0)); t189030->put(NM(697), Value(1500.0)); t189030->put(NM(611), listed({Value(178.0), Value(128.0), Value(98.0)})); t189030->put(NM(1081), listed({listed({Value(190.0), Value(142.0), Value(110.0)}), listed({Value(164.0), Value(112.0), Value(86.0)})})); t189030->put(NM(1539), Value(0.0)); t189030->put(NM(566), listed({Value(164.0), Value(96.0), Value(74.0)})); t189030->put(NM(104), listed({Value(0.01), Value(60.0)})); t189030->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(12634), Value(0.3), Value(0.7), Value(0.08)})})); t189030->put(NM(475), Value(0.5)); t189030->put(NM(454), Value(0.0)); t189030->put(NM(1480), Value(0.1)); t189030->put(NM(1537), listed({Value(170.0), Value(150.0), Value(96.0)})); t189030->put(NM(1114), Value(function(w13142, "species", 1, {}, 2))); t189030->put(NM(732), listed({listed({TX(12368), Value(2.0)}), listed({TX(12647), Value(1.4)}), listed({TX(11633), Value(2.0)}), listed({TX(11634), Value(1.0)})})); t189030->put(NM(696), listed({listed({TX(12832), Value(110.0), Value(130.0)}), listed({TX(12833), Value(43.0), Value(44.0)}), listed({TX(12832), Value(110.0), Value(130.0)}), listed({TX(12833), Value(43.0), Value(44.0)})})); t189030->put(NM(589), listed({listed({TX(12834), Value(4.0), Value(84.0), Value(120.0), Value(0.0), G.day5_2984}), listed({TX(12645), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day5_2984}), listed({TX(12664), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry2_2987}), listed({TX(12705), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day5_2984}), listed({TX(12659), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(1075), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry2_2987}), listed({TX(12644), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dusk4_2986}), listed({TX(12626), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night2_2985}), listed({TX(2016), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1228), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm9_2988})})); t189030->put(NM(1563), listed({listed({TX(12665), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.dry2_2987})})); Value{t189030}; })});
}
// duster 93728
Value w13147(const Call& c) { Globals& G = *now_; (void)c;     Value t_80262 = c[0]; 
double V5_80263 = 46.0; double L5_80264 = 190.0; double R6_80265 = 85.0; const Value t189047 = listOf(({ const Value t189046[] = {t_80262, Value(V5_80263), Value(L5_80264), Value(R6_80265)}; call(G.lap_2996, undefined, t189046, uint32_t(4)); })); Value x_80266 = element(t189047, 0.0); Value off3_80267 = element(t189047, 1.0); Value h4_80268 = element(t189047, 2.0); double up6_80270 = f13148(x_80266, L5_80264, R6_80265); double dir_80271 = (less(h4_80268, Value(0.0), 0) ? (-1.0) : 1.0);
return made(SHAPE(1948), {x_80266, off3_80267, h4_80268, Value(up6_80270), Value((std::atan((f13148(add(x_80266, Value(dir_80271)), L5_80264, R6_80265) - up6_80270)) * std::fabs(num(h4_80268)))), Value(Jmin(1.0, Jmax(0.0, ((112.0 - std::fabs(num(x_80266))) / 14.0))))});
}
// rise 93729
double f13148(Value d_80272, double L5_80264, double R6_80265) { 
double a2_80273 = Jmin(1.0, Jmax(0.0, ((std::fabs(num(d_80272)) - 105.0) / ((L5_80264 + R6_80265) - 105.0))));
return (5.0 + (((30.0 * a2_80273) * a2_80273) * (3.0 - (2.0 * a2_80273))));
}
// saltphoto 95366
Value w13327(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81368 = c[0]; Value q2_81369 = c[1]; Value T6_81370 = c[2]; 
(void)({ const Value t191983[] = {K2_81368, q2_81369, Value((-2.6)), made(SHAPE(299), {TX(1079), Value(1.0)})}; call(G.one7_3028, undefined, t191983, uint32_t(4)); });
(void)({ const Value t191984[] = {K2_81368, q2_81369, Value(1.0), made(SHAPE(1577), {TX(1417), Value((-1.0)), Value(2.0), TX(11775)}), Value(1.0)}; call(G.one7_3028, undefined, t191984, uint32_t(5)); });
(void)({ const Value t191985[] = {K2_81368, q2_81369, Value(2.6), made(SHAPE(124), {((std::sin(num(({ double t191986 = (num(get(K2_81368, NM(507), SITE(121426))) * 0.4); add(Value(t191986), get(q2_81369, NM(532), SITE(121427))); }))) > 0.4) ? TX(1417) : TX(509)), Value((-1.0))}), Value(2.0)}; call(G.one7_3028, undefined, t191985, uint32_t(5)); });
(void)({ const Value t191987[] = {K2_81368, q2_81369, Value(9.0), TX(186), Value(4.8), ({ Value t191988 = G.PAINT2_3032; element(t191988, Jmod(std::fabs(num(get(q2_81369, NM(532), SITE(121428)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3033, undefined, t191987, uint32_t(7)); });
return undefined;
}
// movieset 95588
Value w13352(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81500 = c[0]; Value q2_81501 = c[1]; Value T6_81502 = c[2]; 
Value P15_81503 = f419(K2_81500, T6_81502, undefined);
(void)({ const Value t192285 = P15_81503; ({ const Value t192286[] = {listed({listed({listed({Value((-5.0)), Value(0.12)}), listed({Value(1.4), Value(0.12)})}), listed({listed({Value((-5.0)), Value(0.02)}), listed({Value(1.4), Value(0.02)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t192285, NM(210), SITE(121626), t192286, uint32_t(3)); }); });
double u_81504 = ((-3.6) + (1.8 * std::sin((num(get(K2_81500, NM(507), SITE(121627))) * 0.25))));
(void)({ const Value t192287 = P15_81503; ({ const Value t192288[] = {Value((u_81504 - 0.6)), Value(0.2), Value(1.2), Value(0.2), listed({Value(60.0), Value(60.0), Value(64.0)})}; invoke(t192287, NM(488), SITE(121628), t192288, uint32_t(5)); }); });
(void)({ const Value t192289 = P15_81503; ({ const Value t192290[] = {listed({listed({listed({Value(u_81504), Value(0.4)}), listed({Value(u_81504), Value(1.3)})})}), get(P15_81503, NM(190), SITE(121629)), Value(1.4)}; invoke(t192289, NM(210), SITE(121630), t192290, uint32_t(3)); }); });
(void)({ const Value t192291 = P15_81503; ({ const Value t192292[] = {Value((u_81504 - 0.1)), Value(1.25), Value(0.8), Value(0.4), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t192291, NM(488), SITE(121631), t192292, uint32_t(5)); }); });
(void)({ const Value t192293 = P15_81503; ({ const Value t192294[] = {Value((u_81504 + 0.78)), Value(1.45), Value(0.15), listed({Value(90.0), Value(110.0), Value(130.0)})}; invoke(t192293, NM(349), SITE(121632), t192294, uint32_t(4)); }); });
(void)({ const Value t192295 = P15_81503; ({ const Value t192296[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(3.4)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.4)})})}), get(P15_81503, NM(190), SITE(121633)), Value(1.0)}; invoke(t192295, NM(210), SITE(121634), t192296, uint32_t(3)); }); });
(void)({ const Value t192297 = P15_81503; ({ const Value t192298[] = {listed({listed({Value(3.0), Value(3.1)}), listed({Value(3.2), Value(3.6)}), listed({Value(7.0), Value(3.9)}), listed({Value(6.8), Value(3.3)})}), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t192297, NM(487), SITE(121635), t192298, uint32_t(2)); }); });
(void)({ const Value t192299 = P15_81503; ({ const Value t192300[] = {Value((-8.4)), Value(0.0), Value(1.2), Value(1.3), listed({Value(50.0), Value(60.0), Value(80.0)})}; invoke(t192299, NM(488), SITE(121636), t192300, uint32_t(5)); }); });
(void)({ const Value t192301[] = {K2_81500, q2_81501, Value((u_81504 - 0.8)), made(SHAPE(1949), {TX(1080), Value(1.0), Value(1.0)})}; call(G.one7_3028, undefined, t192301, uint32_t(4)); });
(void)({ const Value t192302[] = {K2_81500, q2_81501, Value((-7.4)), made(SHAPE(1949), {TX(1324), Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one7_3028, undefined, t192302, uint32_t(5)); });
(void)({ const Value t192303[] = {K2_81500, q2_81501, Value(4.4), made(SHAPE(1973), {TX(509), Value((-1.0)), Value(2.0), TX(12896), TX(1439)}), Value(2.0)}; call(G.one7_3028, undefined, t192303, uint32_t(5)); });
(void)({ const Value t192304[] = {K2_81500, q2_81501, Value(1.6), made(SHAPE(124), {TX(1417), Value(1.0)}), Value(3.0)}; call(G.one7_3028, undefined, t192304, uint32_t(5)); });
(void)({ const Value t192305 = K2_81500; ({ const Value t192306[] = {TX(2141), add(get(q2_81501, NM(103), SITE(121637)), Value(8.6)), get(q2_81501, NM(522), SITE(121638)), made(SHAPE(1974), {Value((-1.0)), TX(1615), TX(2144), Value((num(get(K2_81500, NM(507), SITE(121639))) * 2.0))})}; invoke(t192305, NM(1161), SITE(121640), t192306, uint32_t(4)); }); });
return undefined;
}
// boattrailer 95882
Value w13380(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81664 = c[0]; Value q2_81665 = c[1]; Value T6_81666 = c[2]; 
Value P15_81667 = f419(K2_81664, T6_81666, undefined);
(void)({ const Value t192716[] = {K2_81664, q2_81665, Value(3.6), TX(186), Value(4.9), ({ Value t192717 = G.PAINT2_3032; element(t192717, Jmod((std::fabs(num(get(q2_81665, NM(532), SITE(121888)))) + 2.0), 7.0)); })}; call(G.lying2_3033, undefined, t192716, uint32_t(6)); });
(void)({ const Value t192718 = P15_81667; ({ const Value t192719[] = {listed({listed({listed({Value((-5.6)), Value(0.5)}), listed({Value(1.1), Value(0.5)})}), listed({listed({Value((-5.2)), Value(0.5)}), listed({Value((-5.2)), Value(0.85)})}), listed({listed({Value((-1.6)), Value(0.5)}), listed({Value((-1.6)), Value(0.85)})})}), get(P15_81667, NM(190), SITE(121889)), Value(1.6)}; invoke(t192718, NM(210), SITE(121890), t192719, uint32_t(3)); }); });
(void)({ const Value t192720 = P15_81667; ({ const Value t192721[] = {Value((-3.6)), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192720, NM(349), SITE(121891), t192721, uint32_t(4)); }); });
(void)({ const Value t192722 = P15_81667; ({ const Value t192723[] = {listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.2)), Value(1.5)}), listed({Value((-1.8)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value((-1.0)), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t192722, NM(487), SITE(121892), t192723, uint32_t(2)); }); });
(void)({ const Value t192724 = P15_81667; ({ const Value t192725[] = {listed({listed({listed({Value((-6.1)), Value(1.1)}), listed({Value((-0.5)), Value(1.3)})})}), listed({Value(60.0), Value(120.0), Value(150.0)}), Value(Jmax(1.6, (0.22 * num(get(T6_81666, NM(302), SITE(121893))))))}; invoke(t192724, NM(210), SITE(121894), t192725, uint32_t(3)); }); });
(void)({ const Value t192726 = P15_81667; ({ const Value t192727[] = {listed({listed({Value((-3.8)), Value(1.5)}), listed({Value((-3.5)), Value(2.1)}), listed({Value((-2.6)), Value(1.55)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t192726, NM(487), SITE(121895), t192727, uint32_t(2)); }); });
if (truthy(({ const Value t192728[] = {K2_81664}; call(G.out5_3025, undefined, t192728, uint32_t(1)); }))) {
(void)({ const Value t192729[] = {K2_81664, q2_81665, Value(6.8), made(SHAPE(277), {Value((-1.0)), TX(1078)})}; call(G.one7_3028, undefined, t192729, uint32_t(4)); });
}
return undefined;
}
// kayaks 95992
Value w13394(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81737 = c[0]; Value q2_81738 = c[1]; Value T6_81739 = c[2]; 
if (!truthy(({ const Value t192911[] = {K2_81737, q2_81738}; call(G.byWater_3023, undefined, t192911, uint32_t(2)); }))) {
return undefined;
}
Value P15_81740 = f419(K2_81737, T6_81739, undefined);
{ double e_81741 = 0.0;
for (; (e_81741 < 4.0); (e_81741 = (e_81741 + 1.0))) {
(void)({ const Value t192913 = P15_81740; ({ const Value t192914[] = {listed({listed({Value(((-4.0) + (e_81741 * 0.2))), Value((0.1 + (e_81741 * 0.3)))}), listed({Value(((-3.4) + (e_81741 * 0.2))), Value((0.36 + (e_81741 * 0.3)))}), listed({Value((1.0 + (e_81741 * 0.2))), Value((0.36 + (e_81741 * 0.3)))}), listed({Value((1.8 + (e_81741 * 0.2))), Value((0.12 + (e_81741 * 0.3)))}), listed({Value(((-1.0) + (e_81741 * 0.2))), Value((0.02 + (e_81741 * 0.3)))})}), ({ Value t192915 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(80.0), Value(150.0), Value(180.0)}), listed({Value(220.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(80.0)})}); element(t192915, e_81741); })}; invoke(t192913, NM(487), SITE(122012), t192914, uint32_t(2)); }); });
} }
(void)({ const Value t192916[] = {P15_81740, TX(12928), Value(4.0), Value(1.3), Value(0.45), listed({Value(60.0), Value(100.0), Value(120.0)}), Value(0.0)}; call(G.board4_3034, undefined, t192916, uint32_t(7)); });
if (truthy(({ const Value t192917[] = {K2_81737}; call(G.out5_3025, undefined, t192917, uint32_t(1)); }))) {
{
(void)({ const Value t192918[] = {K2_81737, q2_81738, Value(2.6), made(SHAPE(1574), {Value(1.0), TX(1080)})}; call(G.one7_3028, undefined, t192918, uint32_t(4)); });
(void)({ const Value t192919[] = {K2_81737, q2_81738, Value(6.4), made(SHAPE(273), {Value((-1.0))}), Value(1.0)}; call(G.one7_3028, undefined, t192919, uint32_t(5)); });
}
}
return undefined;
}
// function 96743
Value w13477(const Call& c) { (void)c;   const double s2_82226 = num(c.fn->held_()[0]);  Value u_82229 = c[0]; 
return listed({Value((s2_82226 * num(f13475((num(u_82229) * 56.0))))), Value(({ double t194181 = (num(u_82229) * 56.0); (t194181 - (truthy(u_82229) ? 0.0 : 8.0)); }))});
}
// quiver 98028
Value w13597(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195261[] = {Value(5.0), G.quiver_3099}; call(G.set6_3077, undefined, t195261, uint32_t(2)); });
}
// basin 98331
Value w13618(const Call& c) { (void)c;     Value P15_82907 = c[0]; Value col_82908 = c[1]; Value up6_82909 = c[2]; Value fill_82910 = c[3]; 
(void)({ const Value t195414 = P15_82907; ({ const Value t195415[] = {listed({listed({Value((-0.3)), add(up6_82909, Value(0.16))}), listed({Value((-0.2)), up6_82909}), listed({Value(0.2), up6_82909}), listed({Value(0.3), add(up6_82909, Value(0.16))})}), col_82908}; invoke(t195414, NM(487), SITE(123398), t195415, uint32_t(2)); }); });
if (truthy(fill_82910)) {
(void)({ const Value t195416 = P15_82907; ({ const Value t195417[] = {listed({listed({Value((-0.27)), add(up6_82909, Value(0.16))}), listed({Value((-0.1)), add(up6_82909, Value(0.32))}), listed({Value(0.12), add(up6_82909, Value(0.33))}), listed({Value(0.27), add(up6_82909, Value(0.16))})}), fill_82910}; invoke(t195416, NM(487), SITE(123399), t195417, uint32_t(2)); }); });
}
return undefined;
}
// vulturetree 98423
Value w13645(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83012 = c[0]; Value q2_83013 = c[1]; Value T6_83014 = c[2]; 
Value P15_83015 = ({ const Value t195538[] = {K2_83012, q2_83013, T6_83014}; call(G.straight3_3121, undefined, t195538, uint32_t(3)); }); Value wood5_83016 = ({ const Value t195539 = T6_83014; ({ const Value t195540[] = {listed({Value(126.0), Value(108.0), Value(92.0)})}; invoke(t195539, NM(204), SITE(123473), t195540, uint32_t(1)); }); }); double h4_83017 = 5.4;
(void)({ const Value t195541 = P15_83015; ({ const Value t195542[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(2.0)}), listed({Value((-0.1)), Value(3.4)}), listed({Value((-0.6)), Value(h4_83017)})}), listed({listed({Value(0.1), Value(1.9)}), listed({Value(1.3), Value(3.2)}), listed({Value(2.0), Value(3.7)})}), listed({listed({Value((-0.05)), Value(2.8)}), listed({Value((-1.4)), Value(3.8)}), listed({Value((-1.9)), Value(4.1)})}), listed({listed({Value(1.3), Value(3.2)}), listed({Value(1.5), Value(4.4)})})}), wood5_83016, Value(Jmax(1.8, (0.16 * num(get(P15_83015, NM(302), SITE(123474))))))}; invoke(t195541, NM(210), SITE(123475), t195542, uint32_t(3)); }); });
(void)({ const Value t195543 = listed({listed({Value((-0.6)), Value(h4_83017)}), listed({Value(1.9), Value(3.7)}), listed({Value((-1.8)), Value(4.1)}), listed({Value(1.5), Value(4.4)})}); ({ const Value t195544[] = {Value(function(w13646, "", 2, {T6_83014, K2_83012, q2_83013, P15_83015}, 2))}; invoke(t195543, NM(21), SITE(123476), t195544, uint32_t(1)); }); });
if ((std::fabs(({ Value t195545 = get(q2_83013, NM(103), SITE(123477)); (num(t195545) - num(get(K2_83012, NM(103), SITE(123478)))); })) < 90.0)) {
{
double u_83021 = Jmod(num(({ double t195548 = (num(get(K2_83012, NM(507), SITE(123479))) * 0.06); add(Value(t195548), ({ const Value t195546 = T6_83014; ({ const Value t195547[] = {Value(2.0)}; invoke(t195546, NM(61), SITE(123480), t195547, uint32_t(1)); }); })); })), 1.0); double a2_83022 = (u_83021 * G.TAU39_3108);
(void)({ const Value t195549 = get(K2_83012, NM(186), SITE(123481)); invoke(t195549, NM(119), SITE(123482), nullptr, uint32_t(0)); });
(void)({ const Value t195550 = K2_83012; ({ const Value t195551[] = {get(K2_83012, NM(186), SITE(123483)), ({ const Value t195552 = P15_83015; ({ const Value t195553[] = {Value((9.0 * std::cos(a2_83022)))}; invoke(t195552, NM(481), SITE(123484), t195553, uint32_t(1)); }); }), ({ const Value t195554 = P15_83015; ({ const Value t195555[] = {Value((11.0 + (1.5 * std::sin(a2_83022))))}; invoke(t195554, NM(485), SITE(123485), t195555, uint32_t(1)); }); }), Value((1.1 * num(get(P15_83015, NM(302), SITE(123486))))), Value(0.0), Value(0.0), Value((0.8 * std::sin(a2_83022))), Value(2.0)}; invoke(t195550, NM(1612), SITE(123487), t195551, uint32_t(8)); }); });
(void)({ Value t195559 = get(K2_83012, NM(186), SITE(123489)); ({ const Value t195558 = ({ const Value t195556 = K2_83012; ({ const Value t195557[] = {G.BLACK10_3111, Value(0.85)}; invoke(t195556, NM(479), SITE(123488), t195557, uint32_t(2)); }); }); set(t195559, NM(289), t195558, SITE(123490)); t195558; }); });
(void)({ Value t195561 = get(K2_83012, NM(186), SITE(123492)); ({ const double t195560 = Jmax(1.6, (0.16 * num(get(P15_83015, NM(302), SITE(123491))))); set(t195561, NM(290), Value(t195560), SITE(123493)); t195560; }); });
(void)({ const Value t195562 = get(K2_83012, NM(186), SITE(123494)); invoke(t195562, NM(291), SITE(123495), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// crocs 98510
Value w13666(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83096 = c[0]; Value q2_83097 = c[1]; Value T6_83098 = c[2]; 
Value lv_83099 = ({ const Value t195701 = ({ Value t195694; t195694 = ({ const Value t195696 = get(({ Value t195695 = get(K2_83096, NM(619), SITE(123572)); element(t195695, get(K2_83096, NM(620), SITE(123573))); }), NM(676), SITE(123574)); if (t195696.none()) goto L195693; get(t195696, NM(677), SITE(123575)); }); L195693: t195694; }); !t195701.none() ? t195701 : ({ Value t195698; t195698 = ({ const Value t195700 = get(({ Value t195699 = get(K2_83096, NM(619), SITE(123576)); element(t195699, get(K2_83096, NM(622), SITE(123577))); }), NM(676), SITE(123578)); if (t195700.none()) goto L195697; get(t195700, NM(677), SITE(123579)); }); L195697: t195698; }); });
if (equal(lv_83099, ({ 0.0; undefined; }))) {
return undefined;
}
Value n3_83100 = ({ const Value t195702[] = {T6_83098, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3122, undefined, t195702, uint32_t(4)); }); Value y_83101 = ({ const Value t195703 = K2_83096; ({ const Value t195704[] = {lv_83099, get(q2_83097, NM(522), SITE(123580))}; invoke(t195703, NM(524), SITE(123581), t195704, uint32_t(2)); }); }); double m3_83102 = ({ Value t195706 = get(K2_83096, NM(116), SITE(123582)); (num(t195706) / num(({ Value t195705 = get(q2_83097, NM(522), SITE(123583)); add(t195705, get(K2_83096, NM(517), SITE(123584))); }))); }); Value P15_83103 = ({ const Value t195707[] = {K2_83096, ({ const Value t195708 = K2_83096; ({ const Value t195709[] = {get(q2_83097, NM(103), SITE(123585)), get(q2_83097, NM(522), SITE(123586))}; invoke(t195708, NM(523), SITE(123587), t195709, uint32_t(2)); }); }), y_83101, Value(m3_83102), get(T6_83098, NM(190), SITE(123588))}; call(G.pen4_2849, undefined, t195707, uint32_t(5)); }); double L5_83104 = (5.0 + (5.5 * num(n3_83100)));
(void)({ const Value t195710 = P15_83103; ({ const Value t195711[] = {listed({listed({Value((-4.4)), Value((-0.1))}), listed({Value((-3.0)), Value(0.12)}), listed({Value(0.0), Value(0.3)}), listed({Value((L5_83104 * 0.4)), Value(0.34)}), listed({Value((L5_83104 * 0.8)), Value(0.16)}), listed({Value(L5_83104), Value((-0.1))})}), ({ const Value t195712 = T6_83098; ({ const Value t195713[] = {listed({Value(196.0), Value(172.0), Value(124.0)})}; invoke(t195712, NM(204), SITE(123589), t195713, uint32_t(1)); }); })}; invoke(t195710, NM(487), SITE(123590), t195711, uint32_t(2)); }); });
{ double j_83105 = 0.0;
for (; less(Value(j_83105), n3_83100, 0); (j_83105 = (j_83105 + 1.0))) {
(void)({ const Value t195715 = K2_83096; ({ const Value t195716[] = {TX(13044), ({ Value t195717 = add(get(q2_83097, NM(103), SITE(123591)), Value(0.4)); add(t195717, Value((j_83105 * 5.5))); }), get(q2_83097, NM(522), SITE(123592)), made(SHAPE(2043), {Value((less(({ const Value t195718 = T6_83098; ({ const Value t195719[] = {Value((8.0 + j_83105))}; invoke(t195718, NM(61), SITE(123593), t195719, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.1), Value((num(y_83101) - (0.28 * m3_83102)))})}; invoke(t195715, NM(1161), SITE(123594), t195716, uint32_t(4)); }); });
} }
return undefined;
}
// function 99153
Value w13752(const Call& c) { Globals& G = *now_; (void)c;   const Value i_83552 = c.fn->held_()[0]; Box* e_83555 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_83558 = c[0]; 
return ({ const Value t197118[] = {({ Value t197119 = get(i_83552, NM(516), SITE(124491)); add(t197119, Value((num(e_83555->v) * 11.0))); }), n3_83558}; call(G.hash_268, undefined, t197118, uint32_t(2)); });
}
// area 100900
Value w13926(const Call& c) { (void)c;   const Value c2_84306 = c.fn->held_()[0]; const Value X_84307 = c.fn->held_()[1]; const Value Y_84308 = c.fn->held_()[2]; const Value ink2_84304 = c.fn->held_()[3]; const Value x_84301 = c.fn->held_()[4]; const Value m3_84303 = c.fn->held_()[5]; const Value dir_84305 = c.fn->held_()[6]; const Value y_84302 = c.fn->held_()[7];  Value l_84311 = c[0]; Value f3_84312 = c[1]; Value t199505 = c[2]; if (t199505.undef()) t199505 = Value(true); Value s2_84313 = t199505; 
(void)({ const Value t199506 = c2_84306; invoke(t199506, NM(119), SITE(126048), nullptr, uint32_t(0)); });
{ double i_84314 = 0.0;
for (; ({ double t199508 = i_84314; less(Value(t199508), lengthOf(l_84311, SITE(126049)), 0); }); (i_84314 = (i_84314 + 1.0))) {
(void)({ const Value t199509 = c2_84306; const Value t199510 = element(t199509, (truthy(i_84314) ? TX(257) : TX(258))); ({ const Value t199511[] = {f13924(element(element(l_84311, i_84314), 0.0), x_84301, m3_84303, dir_84305), Value(f13925(element(element(l_84311, i_84314), 1.0), y_84302, m3_84303))}; call(t199510, t199509, t199511, uint32_t(2)); }); });
} }
(void)({ const Value t199512 = c2_84306; invoke(t199512, NM(277), SITE(126050), nullptr, uint32_t(0)); });
if (truthy(f3_84312)) {
{
(void)({ const Value t199513 = f3_84312; set(c2_84306, NM(27), t199513, SITE(126051)); t199513; });
(void)({ const Value t199514 = c2_84306; invoke(t199514, NM(204), SITE(126052), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_84313)) {
{
(void)({ const Value t199515 = ink2_84304; set(c2_84306, NM(289), t199515, SITE(126053)); t199515; });
(void)({ const Value t199516 = c2_84306; invoke(t199516, NM(291), SITE(126054), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// basketboats 103163
Value w14096(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85593 = c[0]; Value q2_85594 = c[1]; Value T6_85595 = c[2]; 
Value P15_85596 = ({ const Value t202844[] = {K2_85593, get(T6_85595, NM(7), SITE(128142)), get(T6_85595, NM(8), SITE(128143)), get(T6_85595, NM(302), SITE(128144)), get(T6_85595, NM(190), SITE(128145))}; call(G.pen5_3198, undefined, t202844, uint32_t(5)); }); Value f3_85597 = get(T6_85595, NM(204), SITE(128146)); double n3_85598 = (3.0 + double(i32((num(({ const Value t202845 = T6_85595; ({ const Value t202846[] = {Value(1.0)}; invoke(t202845, NM(61), SITE(128147), t202846, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const double t202847 = 0.9; set(get(K2_85593, NM(186), SITE(128148)), NM(290), Value(t202847), SITE(128149)); t202847; });
{ double j_85599 = 0.0;
for (; (j_85599 < n3_85598); (j_85599 = (j_85599 + 1.0))) {
{
double a2_85600 = ((j_85599 - (n3_85598 / 2.0)) * 2.6);
(void)({ const Value t202849 = P15_85596; ({ const Value t202850[] = {listed({listed({Value((a2_85600 - 1.05)), Value(0.0)}), listed({Value((a2_85600 - 1.0)), Value(0.82), Value(a2_85600), Value(0.85)}), listed({Value((a2_85600 + 1.0)), Value(0.82), Value((a2_85600 + 1.05)), Value(0.0)})}), ({ const Value t202851[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; call(f3_85597, undefined, t202851, uint32_t(1)); })}; invoke(t202849, NM(722), SITE(128150), t202850, uint32_t(2)); }); });
if (less(get(T6_85595, NM(302), SITE(128151)), Value(3.4), 1)) {
for (Walk t202852(listed({Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6)})); t202852.next();) { Value u_85601 = t202852.now();
(void)({ const Value t202853 = P15_85596; ({ const Value t202854[] = {listed({listed({add(Value(a2_85600), u_85601), Value(0.02)}), listed({Value((a2_85600 + (num(u_85601) * 0.7))), Value(0.5), Value((a2_85600 + (num(u_85601) * 0.3))), Value(0.82)})}), null, ({ const Value t202855 = K2_85593; ({ const Value t202856[] = {G.BLACK12_3190, Value(0.2)}; invoke(t202855, NM(479), SITE(128152), t202856, uint32_t(2)); }); })}; invoke(t202853, NM(722), SITE(128153), t202854, uint32_t(3)); }); });
}
}
}
} }
{
Value X_85602 = ({ Value t202857 = add(get(q2_85594, NM(103), SITE(128154)), Value(7.0)); add(t202857, Value((3.0 * std::sin((num(get(K2_85593, NM(507), SITE(128155))) * 0.1))))); }); const Value t202859 = listOf(({ const Value t202858[] = {K2_85593, X_85602, get(q2_85594, NM(522), SITE(128156))}; call(G.foot4_3249, undefined, t202858, uint32_t(3)); })); Value x_85603 = element(t202859, 0.0); Value y_85604 = element(t202859, 1.0); Value m3_85605 = element(t202859, 2.0); Value Q6_85606 = ({ const Value t202860[] = {K2_85593, x_85603, y_85604, m3_85605, get(T6_85595, NM(190), SITE(128157))}; call(G.pen5_3198, undefined, t202860, uint32_t(5)); });
(void)({ const Value t202861 = K2_85593; ({ const Value t202862[] = {X_85602, get(q2_85594, NM(522), SITE(128158)), ({ Obj* t202863 = object(3); copyInto(t202863, ({ const Value t202864 = K2_85593; ({ const Value t202865[] = {get(q2_85594, NM(532), SITE(128159))}; invoke(t202864, NM(578), SITE(128160), t202865, uint32_t(1)); }); })); t202863->put(NM(784), Value((num(get(K2_85593, NM(507), SITE(128161))) * 2.4))); t202863->put(NM(370), Value(((std::cos((num(get(K2_85593, NM(507), SITE(128162))) * 0.1)) > 0.0) ? 1.0 : (-1.0)))); Value{t202863}; })}; invoke(t202861, NM(579), SITE(128163), t202862, uint32_t(3)); }); });
(void)({ const Value t202866 = Q6_85606; ({ const Value t202867[] = {listed({listed({Value((-1.05)), Value(1.3)}), listed({Value((-1.0)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(1.0), Value(2.2), Value(1.05), Value(1.3)})}), ({ const Value t202868[] = {listed({Value(180.0), Value(144.0), Value(98.0)})}; call(f3_85597, undefined, t202868, uint32_t(1)); })}; invoke(t202866, NM(722), SITE(128164), t202867, uint32_t(2)); }); });
}
return undefined;
}
// flats 105470
Value w14253(const Call& c) { Globals& G = *now_; (void)c;     Value X_86712 = c[0]; Value z_86713 = c[1]; Value base11_86714 = c[2]; Value k_86715 = c[3]; Value sd_86716 = c[4]; 
Value n3_86717 = ({ const Value t205961[] = {sd_86716, k_86715, X_86712, z_86713}; call(G.roll2_3321, undefined, t205961, uint32_t(4)); }); double off3_86718 = Jmax(0.0, (num(z_86713) - 45.0));
return ({ Value t205966 = add(base11_86714, Value(((num(({ const Value t205962[] = {Value(off3_86718), Value(10.0), Value(200.0)}; call(G.ease_267, undefined, t205962, uint32_t(3)); })) * 1.1) * num(n3_86717)))); add(t205966, Value((less(z_86713, Value(5000.0), 1) ? ({ double t205965 = (less(z_86713, Value(20000.0), 1) ? 190.0 : 80.0); (t205965 * num(({ const Value t205963[] = {({ const Value t205964[] = {sd_86716, add(k_86715, Value(160.0)), Value((num(X_86712) / 16000.0))}; call(G.noise_269, undefined, t205964, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_267, undefined, t205963, uint32_t(3)); }))); }) : 0.0))); });
}
// painttowers 106042
Value w14269(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86841 = c[0]; Value i_86842 = c[1]; Value T6_86843 = c[2]; 
Value P15_86844 = ({ const Value t206290[] = {K2_86841, T6_86843, ({ const Value t206291[] = {T6_86843}; call(G.flip2_3317, undefined, t206291, uint32_t(1)); })}; call(G.P02_3314, undefined, t206290, uint32_t(3)); }); const Value t206292 = K2_86841; needObject(t206292); Value c2_86845 = get(t206292, NM(186), SITE(130215));
for (Walk t206293(listed({listed({Value((-34.0)), Value(0.0)}), listed({Value(34.0), Value(3.0)})})); t206293.next();) { const Value t206294 = listOf(t206293.now()); Value a2_86846 = element(t206294, 0.0); Value s2_86847 = element(t206294, 1.0);
{
Value l_86850 = ({ Arr* t206295 = array(2); spread(t206295, f14271((-1.0), a2_86846)); spread(t206295, ({ const Value t206296 = f14271(1.0, a2_86846); invoke(t206296, NM(59), SITE(130216), nullptr, uint32_t(0)); })); Value{t206295}; });
(void)({ const Value t206297 = P15_86844; ({ const Value t206298[] = {l_86850, ({ const Value t206299 = T6_86843; ({ const Value t206300[] = {listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t206299, NM(484), SITE(130217), t206300, uint32_t(1)); }); })}; invoke(t206297, NM(487), SITE(130218), t206298, uint32_t(2)); }); });
(void)({ const Value t206301 = c2_86845; invoke(t206301, NM(35), SITE(130219), nullptr, uint32_t(0)); });
(void)({ const Value t206302 = c2_86845; invoke(t206302, NM(119), SITE(130220), nullptr, uint32_t(0)); });
for (Walk t206303(l_86850); t206303.next();) { const Value t206304 = listOf(t206303.now()); Value x_86855 = element(t206304, 0.0); Value y_86856 = element(t206304, 1.0);
(void)({ const Value t206305 = c2_86845; ({ const Value t206306[] = {({ const Value t206307 = P15_86844; ({ const Value t206308[] = {x_86855}; invoke(t206307, NM(481), SITE(130221), t206308, uint32_t(1)); }); }), ({ const Value t206309 = P15_86844; ({ const Value t206310[] = {y_86856}; invoke(t206309, NM(485), SITE(130222), t206310, uint32_t(1)); }); })}; invoke(t206305, NM(276), SITE(130223), t206306, uint32_t(2)); }); });
}
(void)({ const Value t206311 = c2_86845; invoke(t206311, NM(121), SITE(130224), nullptr, uint32_t(0)); });
(void)({ const Value t206312 = P15_86844; ({ const Value t206313[] = {Value((num(a2_86846) - 24.0)), Value(8.0), Value(48.0), Value(15.0), ({ const Value t206314 = T6_86843; ({ const Value t206315[] = {element(G.STRONG_3112, s2_86847)}; invoke(t206314, NM(484), SITE(130225), t206315, uint32_t(1)); }); }), Value(false)}; invoke(t206312, NM(488), SITE(130226), t206313, uint32_t(6)); }); });
(void)({ const Value t206316 = P15_86844; ({ const Value t206317[] = {Value((num(a2_86846) - 24.0)), Value(74.0), Value(48.0), Value(14.0), ({ const Value t206318 = T6_86843; ({ const Value t206319[] = {({ Value t206320 = G.STRONG_3112; element(t206320, add(s2_86847, Value(2.0))); })}; invoke(t206318, NM(484), SITE(130227), t206319, uint32_t(1)); }); }), Value(false)}; invoke(t206316, NM(488), SITE(130228), t206317, uint32_t(6)); }); });
(void)({ const Value t206321 = P15_86844; ({ const Value t206322[] = {Value((num(a2_86846) - 24.0)), Value(88.0), Value(48.0), Value(5.0), ({ const Value t206323 = T6_86843; ({ const Value t206324[] = {({ Value t206325 = G.STRONG_3112; element(t206325, add(s2_86847, Value(1.0))); })}; invoke(t206323, NM(484), SITE(130229), t206324, uint32_t(1)); }); }), Value(false)}; invoke(t206321, NM(488), SITE(130230), t206322, uint32_t(6)); }); });
{ double e_86857 = 0.0;
for (; (e_86857 < 7.0); (e_86857 = (e_86857 + 1.0))) {
{
double x_86858 = ({ double t206327 = (num(a2_86846) - 21.0); (t206327 + (e_86857 * 7.0)); });
(void)({ const Value t206328 = P15_86844; ({ const Value t206329[] = {listed({listed({Value((x_86858 - 3.4)), Value(23.0)}), listed({Value(x_86858), Value(36.0)}), listed({Value((x_86858 + 3.4)), Value(23.0)})}), ({ const Value t206330 = T6_86843; ({ const Value t206331[] = {({ Value t206332 = G.STRONG_3112; element(t206332, Jmod(num(add(s2_86847, Value(e_86857))), 5.0)); })}; invoke(t206330, NM(484), SITE(130231), t206331, uint32_t(1)); }); }), Value(false)}; invoke(t206328, NM(487), SITE(130232), t206329, uint32_t(3)); }); });
(void)({ const Value t206333 = P15_86844; ({ const Value t206334[] = {Value(x_86858), Value((48.0 + (5.0 * double(i32(e_86857) & i32(1.0))))), Value(4.4), ({ const Value t206335 = T6_86843; ({ const Value t206336[] = {({ Value t206337 = G.STRONG_3112; element(t206337, Jmod(num(add(add(s2_86847, Value(e_86857)), Value(2.0))), 8.0)); })}; invoke(t206335, NM(484), SITE(130233), t206336, uint32_t(1)); }); }), Value(false)}; invoke(t206333, NM(349), SITE(130234), t206334, uint32_t(5)); }); });
(void)({ const Value t206338 = P15_86844; ({ const Value t206339[] = {listed({listed({Value((x_86858 - 3.4)), Value(74.0)}), listed({Value(x_86858), Value(63.0)}), listed({Value((x_86858 + 3.4)), Value(74.0)})}), ({ const Value t206340 = T6_86843; ({ const Value t206341[] = {({ Value t206342 = G.STRONG_3112; element(t206342, Jmod(num(add(add(s2_86847, Value(e_86857)), Value(1.0))), 6.0)); })}; invoke(t206340, NM(484), SITE(130235), t206341, uint32_t(1)); }); }), Value(false)}; invoke(t206338, NM(487), SITE(130236), t206339, uint32_t(3)); }); });
}
} }
(void)({ const Value t206343 = P15_86844; ({ const Value t206344[] = {listed({listed({add(a2_86846, Value(7.0)), Value(0.0)}), listed({add(a2_86846, Value(9.0)), Value(100.0)}), listed({add(a2_86846, Value(30.0)), Value(100.0)}), listed({add(a2_86846, Value(30.0)), Value(0.0)})}), ({ const Value t206345[] = {K2_86841, Value(0.15)}; call(G.shade8_3316, undefined, t206345, uint32_t(2)); }), Value(false)}; invoke(t206343, NM(487), SITE(130237), t206344, uint32_t(3)); }); });
(void)({ const Value t206346 = c2_86845; invoke(t206346, NM(40), SITE(130238), nullptr, uint32_t(0)); });
(void)({ const Value t206347 = P15_86844; ({ const Value t206348[] = {listed({({ Arr* t206349 = array(2); spread(t206349, l_86850); t206349->push(element(l_86850, 0.0)); Value{t206349}; })}), get(T6_86843, NM(49), SITE(130239)), Value(1.0)}; invoke(t206347, NM(210), SITE(130240), t206348, uint32_t(3)); }); });
}
}
(void)({ const Value t206350 = P15_86844; ({ const Value t206351[] = {listed({listed({listed({Value((-21.0)), Value(99.0)}), listed({Value(21.0), Value(99.0)})})}), get(T6_86843, NM(49), SITE(130241)), Value(1.0)}; invoke(t206350, NM(210), SITE(130242), t206351, uint32_t(3)); }); });
if (less(get(get(K2_86841, NM(207), SITE(130243)), NM(65), SITE(130244)), Value(0.01), 1)) {
(void)({ const Value t206352[] = {K2_86841, P15_86844, listed({listed({Value((-34.0)), Value(101.0)}), listed({Value(34.0), Value(101.0)})}), G.RED14_3312, Value(1.0), Value(5.0)}; call(G.lampRow_3258, undefined, t206352, uint32_t(6)); });
}
return undefined;
}
// blanketriders 106815
Value w14352(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87412 = c[0]; Value q2_87413 = c[1]; Value T6_87414 = c[2]; 
double n3_87415 = (1.0 + double(i32((num(({ const Value t208099 = T6_87414; ({ const Value t208100[] = {Value(1.0)}; invoke(t208099, NM(61), SITE(131328), t208100, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_87416 = (less(({ const Value t208101 = T6_87414; ({ const Value t208102[] = {Value(2.0)}; invoke(t208101, NM(61), SITE(131329), t208102, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_87417 = less(({ const Value t208103 = T6_87414; ({ const Value t208104[] = {Value(4.0)}; invoke(t208103, NM(61), SITE(131330), t208104, uint32_t(1)); }); }), Value(0.7), 0); const Value t208106 = listOf((run9_87417 ? ({ const Value t208105[] = {K2_87412, T6_87414, Value(1.7), Value(36.0)}; call(G.pace2_3342, undefined, t208105, uint32_t(4)); }) : listed({Value(0.0), Value(1.0)}))); Value u_87418 = element(t208106, 0.0); Value a2_87419 = element(t208106, 1.0); Value f3_87420 = get(T6_87414, NM(204), SITE(131331));
(void)({ const Value t208107[] = {K2_87412, a2_87419, Value(function(w14353, "", 0, {Value(n3_87415), q2_87413, Value(dir_87416), u_87418, K2_87412, T6_87414, Value(run9_87417), f3_87420}, 2))}; call(G.faded_3343, undefined, t208107, uint32_t(3)); });
return undefined;
}
// cane 108300
Value w14444(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87685 = c[0]; 
const Value t208565 = S44_87685; needObject(t208565); Value P15_87686 = get(t208565, NM(892), SITE(131537)); Value mat5_87687 = get(t208565, NM(484), SITE(131538)); Value K2_87688 = get(t208565, NM(1204), SITE(131539));
(void)({ const Value t208566[] = {S44_87685, Value(0.0), Value(1.7), listed({Value(84.0), Value(146.0), Value(96.0)})}; call(G.cart_3385, undefined, t208566, uint32_t(4)); });
(void)({ const Value t208567 = P15_87686; ({ const Value t208568[] = {Value((-0.6)), Value(1.12), Value(0.7), Value(0.8), ({ const Value t208569[] = {listed({Value(178.0), Value(184.0), Value(184.0)})}; call(mat5_87687, undefined, t208569, uint32_t(1)); })}; invoke(t208567, NM(488), SITE(131540), t208568, uint32_t(5)); }); });
(void)({ const Value t208570 = P15_87686; ({ const Value t208571[] = {Value((-0.25)), Value(1.55), Value(0.36), ({ const Value t208572[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(mat5_87687, undefined, t208572, uint32_t(1)); })}; invoke(t208570, NM(349), SITE(131541), t208571, uint32_t(4)); }); });
(void)({ const Value t208573 = P15_87686; ({ const Value t208574[] = {({ const Value t208575 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t208576[] = {Value(function(w14445, "", 1, {K2_87688, S44_87685}, 2))}; invoke(t208575, NM(16), SITE(131542), t208576, uint32_t(1)); }); }), get(S44_87685, NM(190), SITE(131543)), Value(1.0)}; invoke(t208573, NM(210), SITE(131544), t208574, uint32_t(3)); }); });
(void)({ const Value t208577 = S44_87685; ({ const Value t208578[] = {Value(function(w14446, "", 0, {P15_87686, S44_87685, mat5_87687}, 2))}; invoke(t208577, NM(233), SITE(131545), t208578, uint32_t(1)); }); });
(void)({ const Value t208579[] = {S44_87685, Value(0.1), ({ const Value t208580 = S44_87685; ({ const Value t208581[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t208580, NM(1137), SITE(131546), t208581, uint32_t(2)); }); }), made(SHAPE(304), {Value(2.6)})}; call(G.sunshade_7732, undefined, t208579, uint32_t(4)); });
(void)({ const Value t208582[] = {S44_87685, listed({Value(0.5)})}; call(G.buyers2_3383, undefined, t208582, uint32_t(2)); });
return undefined;
}
// w 110196
Value f14604(double y_88262, double H7_88257) { Globals& G = *now_; 
return ({ const Value t209870[] = {Value(3.4), Value(2.1), Value((y_88262 / H7_88257))}; call(G.mix3_265, undefined, t209870, uint32_t(3)); });
}
// function 110472
Value w14625(const Call& c) { (void)c;     Value x_88480 = c[0]; 
return listed({listed({listed({x_88480, Value(2.3)}), listed({Value((num(x_88480) - 1.2)), Value(1.7)}), listed({Value((num(x_88480) - 1.0)), Value(0.6)})}), listed({listed({add(x_88480, Value(0.4)), Value(2.3)}), listed({add(x_88480, Value(1.0)), Value(1.5)}), listed({add(x_88480, Value(1.4)), Value(0.6)})})});
}
// gullflock 111086
Value w14674(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88874 = c[0]; Value q2_88875 = c[1]; Value T6_88876 = c[2]; 
double n3_88877 = (9.0 + double(i32((num(({ const Value t211880 = T6_88876; ({ const Value t211881[] = {Value(1.0)}; invoke(t211880, NM(61), SITE(133437), t211881, uint32_t(1)); }); })) * 8.0)) | i32(0.0))); double close3_88878 = ((((std::fabs(({ Value t211882 = get(K2_88874, NM(103), SITE(133438)); (num(t211882) - num(get(q2_88875, NM(103), SITE(133439)))); })) < 26.0) && less(get(K2_88874, NM(296), SITE(133440)), Value(14.0), 1)) && less(get(q2_88875, NM(522), SITE(133441)), Value(74.0), 0)) ? 1.0 : 0.0);
(void)({ close3_88878; undefined; });
{ double j_88879 = 0.0;
for (; (j_88879 < n3_88877); (j_88879 = (j_88879 + 1.0))) {
{
Value X_88880 = ({ Value t211889 = ({ Value t211886 = get(q2_88875, NM(103), SITE(133442)); add(t211886, Value(((num(({ const Value t211884 = T6_88876; ({ const Value t211885[] = {Value((3.0 + j_88879))}; invoke(t211884, NM(61), SITE(133443), t211885, uint32_t(1)); }); })) - 0.5) * 16.0))); }); add(t211889, Value(((std::sin(({ double t211888 = (num(get(K2_88874, NM(507), SITE(133445))) * 0.5); (t211888 + (j_88879 * 3.0)); })) > 0.7) ? (0.3 * std::sin(({ double t211887 = (num(get(K2_88874, NM(507), SITE(133444))) * 3.0); (t211887 + j_88879); }))) : 0.0))); }); double z_88881 = ({ Value t211892 = get(q2_88875, NM(522), SITE(133446)); (num(t211892) - (4.0 * num(({ const Value t211890 = T6_88876; ({ const Value t211891[] = {Value((30.0 + j_88879))}; invoke(t211890, NM(61), SITE(133447), t211891, uint32_t(1)); }); })))); }); const Value t211894 = listOf(({ const Value t211893[] = {K2_88874, X_88880, Value(z_88881)}; call(G.foot4_3249, undefined, t211893, uint32_t(3)); })); Value x_88882 = element(t211894, 0.0); Value y_88883 = element(t211894, 1.0); Value m3_88884 = element(t211894, 2.0); Value P15_88885 = ({ const Value t211895[] = {K2_88874, x_88882, y_88883, m3_88884, get(T6_88876, NM(190), SITE(133448)), Value((less(({ const Value t211896 = T6_88876; ({ const Value t211897[] = {Value((50.0 + j_88879))}; invoke(t211896, NM(61), SITE(133449), t211897, uint32_t(1)); }); }), Value(0.7), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t211895, uint32_t(6)); });
(void)({ const Value t211898 = P15_88885; ({ const Value t211899[] = {listed({listed({Value((-0.26)), Value(0.2)}), listed({Value(0.0), Value(0.08), Value(0.16), Value(0.16)}), listed({Value(0.24), Value(0.3), Value(0.14), Value(0.34)}), listed({Value(0.04), Value(0.36), Value(0.02), Value(0.28)}), listed({Value((-0.1)), Value(0.28), Value((-0.26)), Value(0.2)})}), ({ const Value t211900 = T6_88876; ({ const Value t211901[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t211900, NM(204), SITE(133450), t211901, uint32_t(1)); }); }), Value(less(m3_88884, Value(7.0), 1))}; invoke(t211898, NM(722), SITE(133451), t211899, uint32_t(3)); }); });
(void)({ const Value t211902 = P15_88885; ({ const Value t211903[] = {listed({listed({listed({Value((-0.28)), Value(0.22)}), listed({Value(0.0), Value(0.26)})})}), ({ const Value t211904 = T6_88876; ({ const Value t211905[] = {listed({Value(130.0), Value(138.0), Value(144.0)})}; invoke(t211904, NM(204), SITE(133452), t211905, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(m3_88884))))}; invoke(t211902, NM(210), SITE(133453), t211903, uint32_t(3)); }); });
}
} }
return undefined;
}
// tubers 113769
Value w14894(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90319 = c[0]; Value q2_90320 = c[1]; Value T6_90321 = c[2]; 
Value f3_90322 = get(T6_90321, NM(204), SITE(135951)); const Value t216225 = listOf(({ const Value t216224[] = {K2_90319, T6_90321, Value(0.5), Value(30.0)}; call(G.pace3_3551, undefined, t216224, uint32_t(4)); })); Value u_90323 = element(t216225, 0.0); Value a2_90324 = element(t216225, 1.0);
(void)({ const Value t216226[] = {K2_90319, a2_90324, Value(function(w14895, "", 0, {q2_90320, u_90323, K2_90319, T6_90321, f3_90322}, 2))}; call(G.faded2_3552, undefined, t216226, uint32_t(3)); });
return undefined;
}
// function 114920
Value w15001(const Call& c) { (void)c;     Value e_90741 = c[0]; 
return Value(less(get(e_90741, NM(65), SITE(136549)), Value(0.3), 1));
}
// function 114964
Value w15003(const Call& c) { (void)c;     Value e_90743 = c[0]; 
return Value((less(get(e_90743, NM(560), SITE(136550)), Value(110.0), 1) && less(get(e_90743, NM(560), SITE(136551)), Value(300.0), 0)));
}
// twin 116053
Value w15101(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91100 = c[0]; Value w_91101 = c[1]; Value h4_91102 = c[2]; Value sd_91103 = c[3]; 
Value st6_91105 = ({ Value t217824 = G.STONE3_3655; element(t217824, Jmod(num(add(sd_91103, Value(1.0))), 5.0)); }); double W9_91106 = (num(w_91101) * 0.36); double k_91107 = (0.78 + (0.18 * num(f15102(1.0, sd_91103))));
for (Walk t217825(listed({listed({Value(((-num(w_91101)) * 0.32)), h4_91102, st6_91105}), listed({Value((num(w_91101) * 0.32)), Value((num(h4_91102) * k_91107)), ({ const Value t217827[] = {st6_91105, element(G.METAL2_3656, 0.0), Value(0.4)}; call(G.mixc4_3647, undefined, t217827, uint32_t(3)); })})})); t217825.next();) { const Value t217826 = listOf(t217825.now()); Value x_91109 = element(t217826, 0.0); Value hh_91110 = element(t217826, 1.0); Value q2_91111 = element(t217826, 2.0);
{
(void)({ const Value t217828 = B14_91100; ({ const Value t217829[] = {Value((num(x_91109) - (W9_91106 / 2.0))), Value(0.0), Value(W9_91106), hh_91110, q2_91111}; invoke(t217828, NM(488), SITE(136953), t217829, uint32_t(5)); }); });
(void)({ const Value t217830 = B14_91100; ({ const Value t217831[] = {Value(((num(x_91109) - (W9_91106 / 2.0)) + 0.8)), Value((num(add(x_91109, Value((W9_91106 / 2.0)))) - 0.8)), Value(5.0), Value((num(hh_91110) - 3.0)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_91103, Value(double(i32(num(x_91109)) | i32(0.0))))}; invoke(t217830, NM(1738), SITE(136954), t217831, uint32_t(9)); }); });
(void)({ const Value t217832 = B14_91100; ({ const Value t217833[] = {Value((num(x_91109) - (W9_91106 / 2.0))), Value(0.0), Value(W9_91106), hh_91110, Value(0.26)}; invoke(t217832, NM(15), SITE(136955), t217833, uint32_t(5)); }); });
(void)({ const Value t217834 = B14_91100; ({ const Value t217835[] = {Value((num(x_91109) - (W9_91106 / 2.0))), hh_91110, Value(W9_91106), Value(2.0), add(sd_91103, Value(4.0))}; invoke(t217834, NM(97), SITE(136956), t217835, uint32_t(5)); }); });
}
}
{ double y_91112 = (22.0 + (12.0 * num(f15102(2.0, sd_91103))));
for (; ({ double t217838 = y_91112; (t217838 < ((num(h4_91102) * k_91107) - 8.0)); }); (void)(y_91112 = ({ double t217836 = y_91112; (t217836 + (30.0 + (14.0 * num(f15102(double(i32(y_91112) | i32(0.0)), sd_91103))))); }))) {
{
(void)({ const Value t217839 = B14_91100; ({ const Value t217840[] = {Value(((-num(w_91101)) * 0.16)), Value(y_91112), Value((num(w_91101) * 0.32)), Value(4.0), element(G.STONE3_3655, 2.0)}; invoke(t217839, NM(488), SITE(136957), t217840, uint32_t(5)); }); });
(void)({ const Value t217841 = B14_91100; ({ const Value t217842[] = {Value(((-num(w_91101)) * 0.16)), Value((y_91112 + 1.0)), Value((num(w_91101) * 0.32)), Value(1.7), ({ const Value t217843 = B14_91100; ({ const Value t217844[] = {G.WARM21_3648, Value(0.95), Value(0.35)}; invoke(t217843, NM(220), SITE(136958), t217844, uint32_t(3)); }); }), Value(0.0)}; invoke(t217841, NM(488), SITE(136959), t217842, uint32_t(6)); }); });
(void)({ const Value t217845 = B14_91100; ({ const Value t217846[] = {Value(((-num(w_91101)) * 0.15)), Value((y_91112 + 4.0)), Value((num(w_91101) * 0.3)), Value(1.4), sd_91103}; invoke(t217845, NM(97), SITE(136960), t217846, uint32_t(5)); }); });
}
} }
return undefined;
}
// sun 116918
Value w15206(const Call& c) { (void)c;     Value E2_91648 = c[0]; 
(void)({ const Value t219082 = E2_91648; ({ const Value t219083[] = {TX(1503), Value(0.0), Value(0.2), Value(4.4), Value(3.7), Value(Jmod(std::fabs(num(get(E2_91648, NM(532), SITE(137583)))), 3.0))}; invoke(t219082, NM(691), SITE(137584), t219083, uint32_t(6)); }); });
if ((!truthy(get(E2_91648, NM(502), SITE(137585))) || less(get(E2_91648, NM(1141), SITE(137586)), Value(0.3), 0))) {
return undefined;
}
for (Walk t219084(listed({listed({Value(1.0), Value((-1.6))}), listed({Value(2.0), Value(0.7)})})); t219084.next();) { const Value t219085 = listOf(t219084.now()); Value k_91649 = element(t219085, 0.0); Value x_91650 = element(t219085, 1.0);
{
(void)({ const Value t219086 = get(E2_91648, NM(892), SITE(137587)); ({ const Value t219087[] = {Value((num(x_91650) - 0.5)), Value(0.0), Value(1.5), Value(0.05), ({ const Value t219088 = E2_91648; ({ const Value t219089[] = {({ Value t219090 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(240.0), Value(150.0), Value(120.0)}), listed({Value(130.0), Value(180.0), Value(200.0)})}); element(t219090, ((Jmod(num(add(k_91649, get(E2_91648, NM(532), SITE(137589)))), 3.0) < 0.0) ? 0.0 : Jmod(num(add(k_91649, get(E2_91648, NM(532), SITE(137588)))), 3.0))); })}; invoke(t219088, NM(178), SITE(137590), t219089, uint32_t(1)); }); }), Value(false)}; invoke(t219086, NM(488), SITE(137591), t219087, uint32_t(6)); }); });
(void)({ const Value t219091 = E2_91648; ({ const Value t219092[] = {k_91649, x_91650, made(SHAPE(2170), {(truthy(double(i32(num(k_91649)) & i32(1.0))) ? TX(1401) : TX(1385)), Value(1.0), Value(1.0), Value(1.0), ({ Value t219093 = listed({TX(2321), TX(13614), TX(11978)}); element(t219093, Jmod(std::fabs(num(get(E2_91648, NM(532), SITE(137592)))), 3.0)); }), ({ Value t219094 = listed({TX(2321), TX(13614), TX(11978)}); element(t219094, Jmod(std::fabs(num(add(get(E2_91648, NM(532), SITE(137593)), Value(1.0)))), 3.0)); }), Value(0.0), Value(0.0), Value(0.0), Value((truthy(double(i32(num(k_91649)) & i32(1.0))) ? 2.0 : 0.0))})}; invoke(t219091, NM(425), SITE(137594), t219092, uint32_t(3)); }); });
}
}
return undefined;
}
// a 118756
Value w15285(const Call& c) { (void)c;   const Value q2_91847 = c.fn->held_()[0];  Value z_91864 = c[0]; 
return Value((({ Value t219452 = get(q2_91847, NM(331), SITE(137866)); (num(t219452) - f15284(z_91864, q2_91847)); }) + 14.0));
}
// function 119914
Value w15344(const Call& c) { (void)c;   const Value l_92074 = c.fn->held_()[0]; Box* i_92075 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value w_92076 = c[0]; Value j_92077 = c[1]; 
return ({ const Value t219922 = l_92074; ({ const Value t219923[] = {({ Obj* t219924 = object(3); copyInto(t219924, w_92076); t219924->put(NM(221), glue({TX(13641), i_92075->v, TX(254), j_92077})); t219924->put(NM(193), Value(function(w15345, "paint", 1, {w_92076}, 2))); Value{t219924}; })}; invoke(t219922, NM(2), SITE(138084), t219923, uint32_t(1)); }); });
}
// watchers 120249
Value w15369(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92270 = c[0]; Value i_92271 = c[1]; 
(void)({ const Value t220517 = K2_92270; ({ const Value t220518[] = {made(SHAPE(563), {TX(2386), Value(Jmod(num(get(i_92271, NM(516), SITE(138455))), 90.0)), Value((num(get(i_92271, NM(103), SITE(138456))) - 5.0)), Value(1.0), Value(0.0), Value(3.1), TX(13645), Value(0.0), Value(1.0), Value(true)}), get(i_92271, NM(522), SITE(138457)), Value(function(w15370, "", 1, {K2_92270, i_92271}, 2))}; invoke(t220517, NM(1604), SITE(138458), t220518, uint32_t(3)); }); });
(void)({ const Value t220519[] = {K2_92270, get(i_92271, NM(103), SITE(138459)), get(i_92271, NM(522), SITE(138460)), made(SHAPE(2186), {Value(1.0), element(G.HUE2_3871, 0.0)})}; call(G.standing2_3811, undefined, t220519, uint32_t(4)); });
(void)({ const Value t220520[] = {K2_92270, add(get(i_92271, NM(103), SITE(138461)), Value(1.6)), get(i_92271, NM(522), SITE(138462)), made(SHAPE(2187), {Value(1.0), element(G.HUE2_3871, 1.0), (truthy(Jmod(num(get(i_92271, NM(516), SITE(138463))), 3.0)) ? ({ 0.0; undefined; }) : TX(1417))})}; call(G.standing2_3811, undefined, t220520, uint32_t(4)); });
return undefined;
}
// H7 120611
double f15396(Value u_92458) { 
return (4.7 + (1.3 * Jpow(std::cos(((num(u_92458) * M_PI) / 2.0)), 0.8)));
}
Value w15396(const Call& c) { (void)c;  return Value(f15396(c[0])); }
// function 120697
Value w15410(const Call& c) { Globals& G = *now_; (void)c;   const Value l_92528 = c.fn->held_()[0];  Value x_92529 = c[0]; 
double o_92530 = 0.0; bool busy3_92531 = false;
for (Walk t221327(l_92528); t221327.next();) { Value a2_92532 = t221327.now();
{
if (truthy(({ const Value t221330 = ({ const Value t221329 = ({ const Value t221328 = get(a2_92532, NM(1152), SITE(138895)); truthy(t221328) ? t221328 : get(a2_92532, NM(1161), SITE(138896)); }); truthy(t221329) ? t221329 : get(a2_92532, NM(1144), SITE(138897)); }); truthy(t221330) ? t221330 : Value(less(get(a2_92532, NM(522), SITE(138898)), Value(22.0), 0)); }))) {
continue;
}
double d_92533 = std::fabs((num(get(a2_92532, NM(7), SITE(138899))) - num(x_92529)));
if (truthy(({ const Value t221331 = get(a2_92532, NM(1167), SITE(138900)); !truthy(t221331) ? t221331 : Value((d_92533 < 1.2)); }))) {
(void)(busy3_92531 = true);
} else {
if (!truthy(get(a2_92532, NM(1167), SITE(138901)))) {
(void)(o_92530 = ({ double t221333 = o_92530; Jmax(t221333, num(({ const Value t221332[] = {Value(((1.7 - d_92533) - (Jmax(0.0, (24.6 - num(get(a2_92532, NM(522), SITE(138902))))) * 0.8)))}; call(G.clamp4_264, undefined, t221332, uint32_t(1)); }))); }));
}
}
}
}
return listed({({ const Value t221334[] = {Value(o_92530), Value(0.1), Value(0.9)}; call(G.ease_267, undefined, t221334, uint32_t(3)); }), Value(busy3_92531)});
}
// down2 122166
Value w15531(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93077 = c[0]; Value P15_93078 = c[1]; Value t_93079 = c[2]; Value a2_93080 = c[3]; Value top3_93081 = c[4]; Value h4_93082 = c[5]; Value col_93083 = c[6]; Value t222564 = c[7]; if (t222564.undef()) t222564 = Value(700.0); Value w_93084 = t222564; Value t222565 = c[8]; if (t222565.undef()) t222565 = Value(1.08); Value pitch_93085 = t222565; 
if (((num(h4_93082) * num(get(P15_93078, NM(302), SITE(139649)))) < 3.0)) {
return undefined;
}
const Value t222566 = K2_93077; needObject(t222566); Value c2_93086 = get(t222566, NM(186), SITE(139650));
(void)({ const Value t222568 = ({ const Value t222567[] = {Value((num(h4_93082) * num(get(P15_93078, NM(302), SITE(139651))))), w_93084}; call(G.JF_3918, undefined, t222567, uint32_t(2)); }); set(c2_93086, NM(26), t222568, SITE(139652)); t222568; });
(void)({ const Value t222569 = TX(11); set(c2_93086, NM(31), t222569, SITE(139653)); t222569; });
(void)({ const Value t222570 = col_93083; set(c2_93086, NM(27), t222570, SITE(139654)); t222570; });
double y_93087 = (num(top3_93081) - (num(h4_93082) * 0.86));
for (Walk t222571(t_93079); t222571.next();) { Value q2_93088 = t222571.now();
{
if (equal(q2_93088, TX(13659))) {
{
(void)({ const Value t222572 = c2_93086; ({ const Value t222573[] = {Value(({ Value t222577 = ({ const Value t222574 = P15_93078; ({ const Value t222575[] = {a2_93080}; invoke(t222574, NM(481), SITE(139655), t222575, uint32_t(1)); }); }); (num(t222577) - ({ double t222576 = (0.05 * num(h4_93082)); (t222576 * num(get(P15_93078, NM(302), SITE(139656)))); })); })), ({ const Value t222578 = P15_93078; ({ const Value t222579[] = {Value(({ double t222580 = y_93087; (t222580 + (num(h4_93082) * 0.78)); }))}; invoke(t222578, NM(485), SITE(139657), t222579, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t222581 = (0.1 * num(h4_93082)); (t222581 * num(get(P15_93078, NM(302), SITE(139658)))); }))), Value(({ double t222582 = (num(h4_93082) * 0.8); (t222582 * num(get(P15_93078, NM(302), SITE(139659)))); }))}; invoke(t222572, NM(46), SITE(139660), t222573, uint32_t(4)); }); });
}
} else {
{
double s2_93089 = (truthy(({ const Value t222583 = G.SMALL5_3926; ({ const Value t222584[] = {q2_93088}; invoke(t222583, NM(443), SITE(139661), t222584, uint32_t(1)); }); })) ? (0.1 * num(h4_93082)) : 0.0);
(void)({ const Value t222585 = c2_93086; ({ const Value t222586[] = {q2_93088, ({ const Value t222587 = P15_93078; ({ const Value t222588[] = {add(a2_93080, Value(s2_93089))}; invoke(t222587, NM(481), SITE(139662), t222588, uint32_t(1)); }); }), ({ const Value t222589 = P15_93078; ({ const Value t222590[] = {Value((y_93087 + s2_93089))}; invoke(t222589, NM(485), SITE(139663), t222590, uint32_t(1)); }); })}; invoke(t222585, NM(33), SITE(139664), t222586, uint32_t(3)); }); });
}
}
(void)(y_93087 = ({ double t222591 = y_93087; (t222591 - (num(h4_93082) * num(pitch_93085))); }));
}
}
(void)({ const Value t222592 = TX(13); set(c2_93086, NM(31), t222592, SITE(139665)); t222592; });
return undefined;
}
// function 122488
Value w15576(const Call& c) { (void)c;     const Value t223120 = listOf(c[0]); Value k_93402 = element(t223120, 0.0); const Value t223121 = listOf(element(t223120, 1.0)); Value a2_93403 = element(t223121, 0.0); Value b_93404 = element(t223121, 1.0); 
return listed({k_93402, Value(function(w15577, "", 3, {a2_93403, b_93404, k_93402}, 2))});
}
// shine3 124138
Value w15644(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93717 = c[0]; Value X_93718 = c[1]; Value q2_93719 = c[2]; Value k_93720 = c[3]; 
return ({ const Value t223620[] = {K2_93717, null, Value(function(w15645, "", 1, {X_93718, q2_93719, k_93720}, 2))}; call(G.alive_2632, undefined, t223620, uint32_t(3)); });
}
// function 125690
Value w15718(const Call& c) { (void)c;   const Value d_94267 = c.fn->held_()[0];  Value q2_94271 = c[0]; 
return Value((less(d_94267, element(q2_94271, 0.0), 3) && less(d_94267, element(q2_94271, 1.0), 0)));
}
// waterwheel 125842
Value w15730(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94368 = c[0]; Value i_94369 = c[1]; Value T6_94370 = c[2]; 
Value P15_94371 = ({ const Value t225374[] = {K2_94368, T6_94370}; call(G.at10_4036, undefined, t225374, uint32_t(2)); }); Value f3_94372 = ({ const Value t225375[] = {K2_94368}; call(G.near6_3195, undefined, t225375, uint32_t(1)); }); const Value t225376 = K2_94368; needObject(t225376); Value c2_94373 = get(t225376, NM(186), SITE(141036)); Value a2_94374 = ({ const Value t225377 = K2_94368; ({ const Value t225378[] = {add(TX(13072), ({ const Value t225379[] = {get(i_94369, NM(516), SITE(141037)), Value(9.0)}; call(G.mod2_3982, undefined, t225379, uint32_t(2)); })), Value(0.5)}; invoke(t225377, NM(610), SITE(141038), t225378, uint32_t(2)); }); }); double R6_94375 = 2.6;
(void)({ const Value t225380 = P15_94371; ({ const Value t225381[] = {Value((-6.0)), Value(0.0), Value(6.0), Value(3.0), ({ const Value t225382[] = {listed({Value(128.0), Value(102.0), Value(78.0)})}; call(f3_94372, undefined, t225382, uint32_t(1)); })}; invoke(t225380, NM(488), SITE(141039), t225381, uint32_t(5)); }); });
(void)({ const Value t225383 = P15_94371; ({ const Value t225384[] = {Value((-5.2)), Value(0.0), Value(1.4), Value(2.1), ({ const Value t225385[] = {listed({Value(84.0), Value(64.0), Value(50.0)})}; call(f3_94372, undefined, t225385, uint32_t(1)); })}; invoke(t225383, NM(488), SITE(141040), t225384, uint32_t(5)); }); });
(void)({ const Value t225386[] = {K2_94368, P15_94371, Value((-3.0)), Value(1.0), Value(2.0), Value(1.1), ({ const Value t225387[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_94372, undefined, t225387, uint32_t(1)); }), get(i_94369, NM(516), SITE(141041))}; call(G.lattice2_4029, undefined, t225386, uint32_t(8)); });
(void)({ const Value t225388[] = {K2_94368, P15_94371, Value((-3.0)), Value(6.0), Value(2.9), Value(3.6), ({ const Value t225389[] = {G.THATCH4_4051}; call(f3_94372, undefined, t225389, uint32_t(1)); }), made(SHAPE(2215), {Value(0.9), Value(1.0)})}; call(G.roof4_3937, undefined, t225388, uint32_t(8)); });
(void)({ const Value t225390 = P15_94371; ({ const Value t225391[] = {listed({listed({listed({Value(0.0), Value(5.0)}), listed({Value(9.0), Value(5.6)})})}), ({ const Value t225392[] = {listed({Value(120.0), Value(94.0), Value(70.0)})}; call(f3_94372, undefined, t225392, uint32_t(1)); }), Value(Jmax(2.0, (0.4 * num(get(P15_94371, NM(302), SITE(141042))))))}; invoke(t225390, NM(210), SITE(141043), t225391, uint32_t(3)); }); });
(void)({ const Value t225394 = ({ const Value t225393[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_94372, undefined, t225393, uint32_t(1)); }); set(c2_94373, NM(289), t225394, SITE(141044)); t225394; });
(void)({ const double t225395 = Jmax(1.4, (0.26 * num(get(P15_94371, NM(302), SITE(141045))))); set(c2_94373, NM(290), Value(t225395), SITE(141046)); t225395; });
(void)({ const Value t225396 = c2_94373; invoke(t225396, NM(119), SITE(141047), nullptr, uint32_t(0)); });
(void)({ const Value t225397 = c2_94373; ({ const Value t225398[] = {({ const Value t225399 = P15_94371; ({ const Value t225400[] = {Value(2.8)}; invoke(t225399, NM(481), SITE(141048), t225400, uint32_t(1)); }); }), ({ const Value t225401 = P15_94371; ({ const Value t225402[] = {Value(2.5)}; invoke(t225401, NM(485), SITE(141049), t225402, uint32_t(1)); }); }), Value((R6_94375 * num(get(P15_94371, NM(302), SITE(141050))))), Value(0.0), Value(G.TAU54_3907)}; invoke(t225397, NM(275), SITE(141051), t225398, uint32_t(5)); }); });
(void)({ const Value t225403 = c2_94373; ({ const Value t225404[] = {({ const Value t225405 = P15_94371; ({ const Value t225406[] = {Value((2.8 + (R6_94375 * 0.8)))}; invoke(t225405, NM(481), SITE(141052), t225406, uint32_t(1)); }); }), ({ const Value t225407 = P15_94371; ({ const Value t225408[] = {Value(2.5)}; invoke(t225407, NM(485), SITE(141053), t225408, uint32_t(1)); }); })}; invoke(t225403, NM(326), SITE(141054), t225404, uint32_t(2)); }); });
(void)({ const Value t225409 = c2_94373; ({ const Value t225410[] = {({ const Value t225411 = P15_94371; ({ const Value t225412[] = {Value(2.8)}; invoke(t225411, NM(481), SITE(141055), t225412, uint32_t(1)); }); }), ({ const Value t225413 = P15_94371; ({ const Value t225414[] = {Value(2.5)}; invoke(t225413, NM(485), SITE(141056), t225414, uint32_t(1)); }); }), Value(((R6_94375 * 0.8) * num(get(P15_94371, NM(302), SITE(141057))))), Value(0.0), Value(G.TAU54_3907)}; invoke(t225409, NM(275), SITE(141058), t225410, uint32_t(5)); }); });
(void)({ const Value t225415 = c2_94373; invoke(t225415, NM(291), SITE(141059), nullptr, uint32_t(0)); });
(void)({ const Value t225416 = P15_94371; ({ const Value t225417[] = {({ const Value t225418 = global(NM(122), SITE(141060)); ({ const Value t225419[] = {made(SHAPE(6), {Value(10.0)}), Value(function(w15731, "", 2, {a2_94374, Value(R6_94375)}, 2))}; invoke(t225418, NM(123), SITE(141061), t225419, uint32_t(2)); }); }), ({ const Value t225420[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_94372, undefined, t225420, uint32_t(1)); }), Value(Jmax(1.0, (0.15 * num(get(P15_94371, NM(302), SITE(141062))))))}; invoke(t225416, NM(210), SITE(141063), t225417, uint32_t(3)); }); });
{
Value wet7_94378 = ({ const Value t225421 = K2_94368; ({ const Value t225422[] = {({ const Value t225423 = get(K2_94368, NM(207), SITE(141064)); ({ const Value t225424[] = {listed({Value(206.0), Value(222.0), Value(230.0)})}; invoke(t225423, NM(193), SITE(141065), t225424, uint32_t(1)); }); }), Value(0.62)}; invoke(t225421, NM(479), SITE(141066), t225422, uint32_t(2)); }); }); Value l_94379 = Value(array());
{ double e_94380 = 0.0;
for (; (e_94380 < 14.0); (e_94380 = (e_94380 + 1.0))) {
{
Value u_94381 = ({ Value t225426 = get(K2_94368, NM(507), SITE(141067)); double t225427 = e_94380; f379(t225426, 0.5, t225427, Value(14.0), get(i_94369, NM(516), SITE(141068))); }); double g_94382 = ((-1.25) + (2.5 * num(u_94381))); double r4_94383 = (R6_94375 * (1.06 + (0.1 * num(({ const Value t225428[] = {Value(e_94380), Value(3.0)}; call(G.hash_268, undefined, t225428, uint32_t(2)); }))))); double x_94384 = (2.8 + (std::cos(g_94382) * r4_94383)); double y_94385 = Jmax(0.2, (2.5 - (std::sin(g_94382) * r4_94383)));
(void)({ const Value t225429 = l_94379; ({ const Value t225430[] = {listed({listed({Value(x_94384), Value(y_94385)}), listed({Value((x_94384 + 0.02)), Value(Jmax(0.1, (y_94385 - 0.34)))})})}; invoke(t225429, NM(2), SITE(141069), t225430, uint32_t(1)); }); });
}
} }
(void)({ const Value t225431 = P15_94371; ({ const Value t225432[] = {l_94379, wet7_94378, Value(Jmax(1.0, (0.07 * num(get(P15_94371, NM(302), SITE(141070))))))}; invoke(t225431, NM(210), SITE(141071), t225432, uint32_t(3)); }); });
(void)({ const Value t225433 = P15_94371; ({ const Value t225434[] = {listed({listed({Value(0.4), Value(5.15)}), listed({Value(2.6), Value(5.3), Value(3.4), Value(5.1)})}), null, wet7_94378}; invoke(t225433, NM(722), SITE(141072), t225434, uint32_t(3)); }); });
(void)({ const Value t225435 = P15_94371; ({ const Value t225436[] = {listed({listed({listed({Value(0.2), Value(5.0)}), listed({Value(0.2), Value(0.0)})}), listed({listed({Value(8.8), Value(5.5)}), listed({Value(8.8), Value(0.0)})})}), ({ const Value t225437[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_94372, undefined, t225437, uint32_t(1)); }), Value(1.3)}; invoke(t225435, NM(210), SITE(141073), t225436, uint32_t(3)); }); });
}
(void)({ const Value t225438 = P15_94371; ({ const Value t225439[] = {listed({listed({Value((-1.0)), Value(0.2)}), listed({Value(9.0), Value(0.2)}), listed({Value(10.0), Value((-0.8))}), listed({Value((-1.0)), Value((-0.8))})}), ({ const Value t225440 = K2_94368; ({ const Value t225441[] = {({ const Value t225442 = K2_94368; ({ const Value t225443[] = {get(get(K2_94368, NM(207), SITE(141074)), NM(506), SITE(141075)), ({ const Value t225444 = get(K2_94368, NM(207), SITE(141076)); ({ const Value t225445[] = {listed({Value(90.0), Value(120.0), Value(130.0)})}; invoke(t225444, NM(193), SITE(141077), t225445, uint32_t(1)); }); }), Value(0.4)}; invoke(t225442, NM(480), SITE(141078), t225443, uint32_t(3)); }); }), Value(0.9)}; invoke(t225440, NM(479), SITE(141079), t225441, uint32_t(2)); }); }), Value(false)}; invoke(t225438, NM(487), SITE(141080), t225439, uint32_t(3)); }); });
(void)({ const Value t225446[] = {K2_94368, P15_94371, Value((-1.2)), Value(10.0), Value((-0.8)), get(i_94369, NM(516), SITE(141081)), Value(9.0)}; call(G.rim3_4059, undefined, t225446, uint32_t(7)); });
(void)({ const Value t225447[] = {K2_94368, P15_94371, Value(11.4), Value(6.0), TX(2479), ({ const Value t225448[] = {get(i_94369, NM(516), SITE(141082)), Value(6.0)}; call(G.mod2_3982, undefined, t225448, uint32_t(2)); })}; call(G.grow2_3969, undefined, t225447, uint32_t(6)); });
return undefined;
}
// rim3 126129
Value w15756(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94566 = c[0]; Value P15_94567 = c[1]; Value a2_94568 = c[2]; Value b_94569 = c[3]; Value y_94570 = c[4]; Value seed2_94571 = c[5]; Value n3_94572 = c[6]; 
Value f3_94573 = ({ const Value t225999[] = {K2_94566}; call(G.near6_3195, undefined, t225999, uint32_t(1)); });
{ Box* e_94574 = box(Value(0.0));
for (bool t226000 = false;; t226000 = true) { if (t226000) { e_94574 = box(e_94574->v); (e_94574->v = Value((num(e_94574->v) + 1.0)));
 } if (!less(e_94574->v, n3_94572, 0)) break;
{
double w_94575 = ({ double t226002 = ((num(b_94569) - num(a2_94568)) / num(n3_94572)); (t226002 * (0.42 + (0.22 * num(({ const Value t226001[] = {seed2_94571, e_94574->v, Value(11.0)}; call(G.hash_268, undefined, t226001, uint32_t(3)); }))))); });
Value x_94576 = add(a2_94568, Value((({ double t226003 = (num(b_94569) - num(a2_94568)); (t226003 * num(add(e_94574->v, Value(0.5)))); }) / num(n3_94572)))); double h4_94577 = (0.34 + (0.2 * num(({ const Value t226004[] = {seed2_94571, e_94574->v, Value(12.0)}; call(G.hash_268, undefined, t226004, uint32_t(3)); }))));
(void)({ const Value t226005 = P15_94567; ({ const Value t226006[] = {({ const Value t226007 = listed({listed({Value((-1.0)), Value((-0.7))}), listed({Value((-0.92)), Value(0.1)}), listed({Value((-0.5)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.66), Value(0.7)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.9), Value((-0.7))})}); ({ const Value t226008[] = {Value(function(w15757, "", 2, {x_94576, Value(w_94575), seed2_94571, Value(reinterpret_cast<uint64_t>(e_94574), 0), y_94570, Value(h4_94577)}, 2))}; invoke(t226007, NM(16), SITE(141349), t226008, uint32_t(1)); }); }), ({ const Value t226009[] = {(truthy(({ const bool t226011 = less(get(K2_94566, NM(559), SITE(141350)), Value(0.4), 1); !t226011 ? Value(t226011) : Value(double(i32(num(e_94574->v)) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : ({ Value t226010 = listed({listed({Value(122.0), Value(120.0), Value(112.0)}), listed({Value(138.0), Value(134.0), Value(124.0)}), listed({Value(108.0), Value(108.0), Value(102.0)})}); element(t226010, Jmod(num(e_94574->v), 3.0)); }))}; call(f3_94573, undefined, t226009, uint32_t(1)); })}; invoke(t226005, NM(487), SITE(141351), t226006, uint32_t(2)); }); });
}
} }
return undefined;
}
// foxes 126152
Value w15760(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94598 = c[0]; Value P15_94599 = c[1]; Value x_94600 = c[2]; Value d_94601 = c[3]; 
for (Walk t226054(listed({Value((-1.0)), Value(1.0)})); t226054.next();) { Value e_94602 = t226054.now();
{
Value a2_94603 = add(x_94600, Value((num(e_94602) * 1.5))); Value f3_94604 = ({ const Value t226056 = ({ const Value t226055[] = {K2_94598}; call(G.near6_3195, undefined, t226055, uint32_t(1)); }); ({ const Value t226057[] = {listed({Value(226.0), Value(222.0), Value(212.0)})}; call(t226056, undefined, t226057, uint32_t(1)); }); });
(void)({ const Value t226058 = P15_94599; ({ const Value t226059[] = {Value((num(a2_94603) - 0.45)), Value(0.0), Value(0.9), Value(0.9), ({ const Value t226061 = ({ const Value t226060[] = {K2_94598}; call(G.near6_3195, undefined, t226060, uint32_t(1)); }); ({ const Value t226062[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(t226061, undefined, t226062, uint32_t(1)); }); })}; invoke(t226058, NM(488), SITE(141370), t226059, uint32_t(5)); }); });
(void)({ const Value t226063 = P15_94599; ({ const Value t226064[] = {listed({listed({Value((num(a2_94603) - ((0.3 * num(e_94602)) * num(d_94601)))), Value(0.9)}), listed({Value((num(a2_94603) - ((0.5 * num(e_94602)) * num(d_94601)))), Value(1.5)}), listed({Value((num(a2_94603) - ((0.3 * num(e_94602)) * num(d_94601)))), Value(1.9)}), listed({Value((num(a2_94603) - ((0.16 * num(e_94602)) * num(d_94601)))), Value(1.5)}), listed({a2_94603, Value(1.7)}), listed({add(a2_94603, Value(((0.06 * num(e_94602)) * num(d_94601)))), Value(2.05)}), listed({add(a2_94603, Value(((0.14 * num(e_94602)) * num(d_94601)))), Value(1.94)}), listed({add(a2_94603, Value(((0.24 * num(e_94602)) * num(d_94601)))), Value(2.04)}), listed({add(a2_94603, Value(((0.4 * num(e_94602)) * num(d_94601)))), Value(1.76)}), listed({add(a2_94603, Value(((0.2 * num(e_94602)) * num(d_94601)))), Value(1.6)}), listed({add(a2_94603, Value(((0.24 * num(e_94602)) * num(d_94601)))), Value(0.9)})}), f3_94604}; invoke(t226063, NM(487), SITE(141371), t226064, uint32_t(2)); }); });
(void)({ const Value t226065 = P15_94599; ({ const Value t226066[] = {Value((num(a2_94603) - 0.1)), Value(1.45), Value(0.3), Value(0.3), ({ const Value t226068 = ({ const Value t226067[] = {K2_94598}; call(G.near6_3195, undefined, t226067, uint32_t(1)); }); ({ const Value t226069[] = {listed({Value(206.0), Value(50.0), Value(46.0)})}; call(t226068, undefined, t226069, uint32_t(1)); }); }), Value(false)}; invoke(t226065, NM(488), SITE(141372), t226066, uint32_t(6)); }); });
}
}
return undefined;
}
// add8 126378
Value w15769(const Call& c) { Globals& G = *now_; (void)c;     Value o_94653 = c[0]; 
for (Keys t226140(o_94653); t226140.next();) { Value k_94654 = t226140.now();
(void)({ const Value t226142 = G.BEASTS_2038; const Value t226143 = k_94654; Value t226141 = element(t226142, t226143); if (!truthy(t226141)) { t226141 = ({ const Value t226144[] = {element(o_94653, k_94654)}; call(G.P28_4072, undefined, t226144, uint32_t(1)); }); put(t226142, t226143, t226141); } t226141; });
}
return undefined;
}
// mast3 126449
Value w15782(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94708 = c[0]; Value P15_94709 = c[1]; Value a2_94710 = c[2]; Value h4_94711 = c[3]; 
return ({ const Value t226244 = P15_94709; ({ const Value t226245[] = {listed({listed({listed({a2_94710, Value(0.0)}), listed({a2_94710, h4_94711})})}), ({ const Value t226247 = ({ const Value t226246[] = {K2_94708}; call(G.near6_3195, undefined, t226246, uint32_t(1)); }); ({ const Value t226248[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(t226247, undefined, t226248, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P15_94709, NM(302), SITE(141480))))))}; invoke(t226244, NM(210), SITE(141481), t226245, uint32_t(3)); }); });
}
// luckycat 127055
Value w15850(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95148 = c[0]; Value q2_95149 = c[1]; Value T6_95150 = c[2]; 
Value P15_95151 = ({ const Value t227620[] = {K2_95148, T6_95150}; call(G.at11_4075, undefined, t227620, uint32_t(2)); }); Value f3_95152 = ({ const Value t227621[] = {K2_95148}; call(G.near6_3195, undefined, t227621, uint32_t(1)); }); Value w_95153 = ({ const Value t227622[] = {listed({Value(242.0), Value(238.0), Value(228.0)})}; call(f3_95152, undefined, t227622, uint32_t(1)); }); Value r4_95154 = ({ const Value t227623[] = {listed({Value(206.0), Value(48.0), Value(44.0)})}; call(f3_95152, undefined, t227623, uint32_t(1)); }); Value g_95155 = ({ const Value t227624[] = {listed({Value(232.0), Value(180.0), Value(60.0)})}; call(f3_95152, undefined, t227624, uint32_t(1)); }); double up6_95156 = (0.14 * std::sin((num(get(K2_95148, NM(507), SITE(142272))) * 2.6)));
(void)({ const Value t227625 = T6_95150; ({ const Value t227626[] = {get(T6_95150, NM(7), SITE(142273)), get(T6_95150, NM(8), SITE(142274)), Value(0.7)}; invoke(t227625, NM(239), SITE(142275), t227626, uint32_t(3)); }); });
(void)({ const Value t227627 = P15_95151; ({ const Value t227628[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), ({ const Value t227629[] = {listed({Value(176.0), Value(40.0), Value(40.0)})}; call(f3_95152, undefined, t227629, uint32_t(1)); })}; invoke(t227627, NM(488), SITE(142276), t227628, uint32_t(5)); }); });
(void)({ const Value t227630 = P15_95151; ({ const Value t227631[] = {listed({listed({Value((-0.5)), Value(0.3)}), listed({Value((-0.62)), Value(1.0), Value((-0.34)), Value(1.3)}), listed({Value(0.34), Value(1.3)}), listed({Value(0.62), Value(1.0), Value(0.5), Value(0.3)})}), w_95153}; invoke(t227630, NM(722), SITE(142277), t227631, uint32_t(2)); }); });
(void)({ const Value t227632 = P15_95151; ({ const Value t227633[] = {Value(0.0), Value(1.62), Value(0.44), w_95153}; invoke(t227632, NM(349), SITE(142278), t227633, uint32_t(4)); }); });
(void)({ const Value t227634 = P15_95151; ({ const Value t227635[] = {listed({listed({Value((-0.4)), Value(1.8)}), listed({Value((-0.36)), Value(2.2)}), listed({Value((-0.1)), Value(2.02)})}), w_95153}; invoke(t227634, NM(487), SITE(142279), t227635, uint32_t(2)); }); });
(void)({ const Value t227636 = P15_95151; ({ const Value t227637[] = {listed({listed({Value(0.4), Value(1.8)}), listed({Value(0.36), Value(2.2)}), listed({Value(0.1), Value(2.02)})}), w_95153}; invoke(t227636, NM(487), SITE(142280), t227637, uint32_t(2)); }); });
(void)({ const Value t227638 = P15_95151; ({ const Value t227639[] = {listed({listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.62), Value((1.7 + up6_95156))})})}), w_95153, Value(Jmax(2.4, (0.2 * num(get(P15_95151, NM(302), SITE(142281))))))}; invoke(t227638, NM(210), SITE(142282), t227639, uint32_t(3)); }); });
(void)({ const Value t227640 = P15_95151; ({ const Value t227641[] = {listed({listed({listed({Value((-0.32)), Value(1.26)}), listed({Value(0.32), Value(1.26)})})}), r4_95154, Value(Jmax(1.6, (0.1 * num(get(P15_95151, NM(302), SITE(142283))))))}; invoke(t227640, NM(210), SITE(142284), t227641, uint32_t(3)); }); });
(void)({ const Value t227642 = P15_95151; ({ const Value t227643[] = {Value(0.0), Value(1.18), Value(0.1), g_95155, Value(false)}; invoke(t227642, NM(349), SITE(142285), t227643, uint32_t(5)); }); });
(void)({ const Value t227644 = P15_95151; ({ const Value t227645[] = {Value((-0.26)), Value(0.5), Value(0.4), Value(0.6), g_95155}; invoke(t227644, NM(488), SITE(142286), t227645, uint32_t(5)); }); });
(void)({ const Value t227646 = P15_95151; ({ const Value t227647[] = {TX(13785), Value((-0.06)), Value(0.66), Value(0.3), ({ const Value t227648[] = {listed({Value(80.0), Value(40.0), Value(20.0)})}; call(f3_95152, undefined, t227648, uint32_t(1)); })}; invoke(t227646, NM(39), SITE(142287), t227647, uint32_t(5)); }); });
(void)({ const Value t227649 = P15_95151; ({ const Value t227650[] = {listed({listed({listed({Value((-0.2)), Value(1.66)}), listed({Value((-0.08)), Value(1.66)})}), listed({listed({Value(0.08), Value(1.66)}), listed({Value(0.2), Value(1.66)})})}), ({ const Value t227651[] = {listed({Value(50.0), Value(40.0), Value(40.0)})}; call(f3_95152, undefined, t227651, uint32_t(1)); }), Value(1.1)}; invoke(t227649, NM(210), SITE(142288), t227650, uint32_t(3)); }); });
return undefined;
}
// function 127958
Value w15953(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_95694 = c.fn->held_()[0]; const Value X_95690 = c.fn->held_()[1];  Value q2_95701 = c[0]; 
return ({ const Value t228866[] = {({ const Value t228867[] = {sd_95694, Value(610.0), Value((num(add(X_95690, q2_95701)) / 1300.0))}; call(G.noise_269, undefined, t228867, uint32_t(3)); }), Value((-0.3)), Value(0.02)}; call(G.ease_267, undefined, t228866, uint32_t(3)); });
}
// dim5 129705
Value w16078(const Call& c) { (void)c;     Value c2_96190 = c[0]; Value k_96191 = c[1]; 
return listed({Value((num(element(c2_96190, 0.0)) * num(k_96191))), Value((num(element(c2_96190, 1.0)) * num(k_96191))), Value((num(element(c2_96190, 2.0)) * num(k_96191)))});
}
// function 131139
Value w16136(const Call& c) { (void)c;   const double f3_96431 = num(c.fn->held_()[0]);   
return Value(f3_96431);
}
// clear 131873
Value w16218(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines7_96976 = c[0]; Value X_96977 = c[1]; Value z_96978 = c[2]; 
double k_96979 = 1.0;
for (Walk t230946(lines7_96976); t230946.next();) { Value l_96980 = t230946.now();
if (({ double t230947 = std::fabs((num(X_96977) - num(get(l_96980, NM(103), SITE(144295))))); (t230947 < (num(get(l_96980, NM(295), SITE(144296))) - 20.0)); })) {
(void)(k_96979 = ({ double t230949 = k_96979; Jmin(t230949, num(({ const Value t230948[] = {Value(std::fabs((num(z_96978) - num(get(l_96980, NM(522), SITE(144297)))))), add(get(l_96980, NM(62), SITE(144298)), Value(5.0)), add(get(l_96980, NM(62), SITE(144299)), Value(7.0))}; call(G.ease_267, undefined, t230948, uint32_t(3)); }))); }));
}
}
return Value(k_96979);
}
// bus 133447
Value w16318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97646 = c[0]; Value d_97647 = c[1]; Value c2_97648 = c[2]; Value t231986 = c[3]; if (t231986.undef()) t231986 = listed({Value(204.0), Value(196.0), Value(176.0)}); Value trim2_97649 = t231986; Value t231987 = c[4]; if (t231987.undef()) t231987 = Value(9.0); Value people9_97650 = t231987; 
(void)({ const Value t231988 = self; ({ const Value t231989[] = {add(X_97646, Value(4.0)), d_97647}; invoke(t231988, NM(81), SITE(144853), t231989, uint32_t(2)); }); });
double L5_97651 = 8.6; Value D11_97652 = add(d_97647, Value(2.3));
(void)({ const Value t231990 = self; ({ const Value t231991[] = {X_97646, add(X_97646, Value(L5_97651)), d_97647, D11_97652, Value(0.5), Value(2.85), c2_97648}; invoke(t231990, NM(488), SITE(144854), t231991, uint32_t(7)); }); });
(void)({ const Value t231992 = self; ({ const Value t231993[] = {X_97646, add(X_97646, Value(L5_97651)), Value(1.25), Value(1.42), Value((num(d_97647) - 0.015)), trim2_97649}; invoke(t231992, NM(568), SITE(144855), t231993, uint32_t(6)); }); });
(void)({ const Value t231994 = self; ({ const Value t231995[] = {X_97646, add(X_97646, Value(L5_97651)), Value(2.5), Value(2.7), Value((num(d_97647) - 0.015)), ({ const Value t231996[] = {trim2_97649, Value(0.92)}; call(G.dim10_4391, undefined, t231996, uint32_t(2)); })}; invoke(t231994, NM(568), SITE(144856), t231995, uint32_t(6)); }); });
{ double i_97653 = 0.0;
for (; (i_97653 < 7.0); (i_97653 = (i_97653 + 1.0))) {
(void)({ const Value t231998 = self; ({ const Value t231999[] = {({ Value t232000 = add(X_97646, Value(0.4)); add(t232000, Value((i_97653 * 1.02))); }), ({ Value t232001 = add(X_97646, Value(1.26)); add(t232001, Value((i_97653 * 1.02))); }), Value(1.55), Value(2.36), Value((num(d_97647) - 0.02)), ((Jmod(i_97653, 3.0) == 1.0) ? listed({Value(70.0), Value(76.0), Value(78.0)}) : get(G.C2_4392, NM(228), SITE(144857)))}; invoke(t231998, NM(568), SITE(144858), t231999, uint32_t(6)); }); });
} }
(void)({ const Value t232002 = self; ({ const Value t232003[] = {Value((num(add(X_97646, Value(L5_97651))) - 1.0)), Value((num(add(X_97646, Value(L5_97651))) - 0.25)), Value(0.62), Value(2.4), Value((num(d_97647) - 0.025)), ({ const Value t232004[] = {c2_97648, Value(0.72)}; call(G.dim10_4391, undefined, t232004, uint32_t(2)); })}; invoke(t232002, NM(568), SITE(144859), t232003, uint32_t(6)); }); });
(void)({ const Value t232005 = self; ({ const Value t232006[] = {Value((num(X_97646) - 0.015)), add(d_97647, Value(0.15)), Value((num(D11_97652) - 0.15)), Value(1.5), Value(2.45), ({ const Value t232007[] = {get(G.C2_4392, NM(228), SITE(144860)), Value(0.9)}; call(G.dim10_4391, undefined, t232007, uint32_t(2)); })}; invoke(t232005, NM(271), SITE(144861), t232006, uint32_t(6)); }); });
(void)({ const Value t232008 = self; ({ const Value t232009[] = {Value((num(X_97646) - 0.02)), add(d_97647, Value(0.1)), add(d_97647, Value(0.4)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t232008, NM(271), SITE(144862), t232009, uint32_t(6)); }); });
(void)({ const Value t232010 = self; ({ const Value t232011[] = {Value((num(X_97646) - 0.02)), Value((num(D11_97652) - 0.4)), Value((num(D11_97652) - 0.1)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t232010, NM(271), SITE(144863), t232011, uint32_t(6)); }); });
(void)({ const Value t232012 = self; ({ const Value t232013[] = {add(add(X_97646, Value(L5_97651)), Value(0.015)), add(d_97647, Value(0.12)), Value((num(D11_97652) - 0.12)), Value(1.4), Value(2.5), get(G.C2_4392, NM(228), SITE(144864))}; invoke(t232012, NM(271), SITE(144865), t232013, uint32_t(6)); }); });
(void)({ const Value t232014 = self; ({ const Value t232015[] = {listed({add(X_97646, Value(1.7)), Value((num(add(X_97646, Value(L5_97651))) - 2.0))}), Value((num(d_97647) - 0.03)), Value(0.5)}; invoke(t232014, NM(1564), SITE(144866), t232015, uint32_t(3)); }); });
(void)({ const Value t232016 = self; ({ const Value t232017[] = {add(X_97646, Value(1.2)), d_97647, add(d_97647, Value(0.3)), Value(0.0), Value(0.9), get(G.C2_4392, NM(995), SITE(144867))}; invoke(t232016, NM(271), SITE(144868), t232017, uint32_t(6)); }); });
(void)({ const Value t232018 = self; ({ const Value t232019[] = {X_97646, add(X_97646, Value(L5_97651)), d_97647, D11_97652, Value(2.86), Value(2.86), ({ const Value t232020[] = {c2_97648, Value(1.05)}; call(G.dim10_4391, undefined, t232020, uint32_t(2)); })}; invoke(t232018, NM(675), SITE(144869), t232019, uint32_t(7)); }); });
for (Walk t232021(listed({add(d_97647, Value(0.1)), Value((num(D11_97652) - 0.1))})); t232021.next();) { Value e_97654 = t232021.now();
{
(void)({ const Value t232022 = self; ({ const Value t232023[] = {add(X_97646, Value(0.2)), Value(3.2), e_97654, Value((num(add(X_97646, Value(L5_97651))) - 0.4)), Value(3.2), e_97654, Value(0.04), get(G.C2_4392, NM(1848), SITE(144870))}; invoke(t232022, NM(146), SITE(144871), t232023, uint32_t(8)); }); });
{ double i_97655 = 0.0;
for (; (i_97655 < 6.0); (i_97655 = (i_97655 + 1.0))) {
(void)({ const Value t232025 = self; ({ const Value t232026[] = {({ Value t232027 = add(X_97646, Value(0.3)); add(t232027, Value((i_97655 * 1.55))); }), e_97654, Value(2.86), Value(3.22), Value(0.035), get(G.C2_4392, NM(1848), SITE(144872))}; invoke(t232025, NM(700), SITE(144873), t232026, uint32_t(6)); }); });
} }
}
}
for (Walk t232028(listed({listed({Value(0.5), Value(0.8), Value(0.5), listed({Value(134.0), Value(86.0), Value(58.0)})}), listed({Value(3.6), Value(0.9), Value(0.42), listed({Value(92.0), Value(112.0), Value(124.0)})}), listed({Value(6.6), Value(0.7), Value(0.6), listed({Value(172.0), Value(146.0), Value(90.0)})})})); t232028.next();) { const Value t232029 = listOf(t232028.now()); Value e_97656 = element(t232029, 0.0); Value w_97657 = element(t232029, 1.0); Value h4_97658 = element(t232029, 2.0); Value q2_97659 = element(t232029, 3.0);
(void)({ const Value t232030 = self; ({ const Value t232031[] = {add(X_97646, e_97656), add(add(X_97646, e_97656), w_97657), add(d_97647, Value(1.0)), add(d_97647, Value(1.7)), Value(2.86), add(Value(2.86), h4_97658), q2_97659}; invoke(t232030, NM(488), SITE(144874), t232031, uint32_t(7)); }); });
}
{ double i_97660 = 0.0;
for (; less(Value(i_97660), people9_97650, 0); (i_97660 = (i_97660 + 1.0))) {
(void)({ const Value t232033 = self; ({ const Value t232034[] = {({ Value t232035 = add(X_97646, Value(0.55)); add(t232035, Value((i_97660 * 0.86))); }), add(d_97647, Value(0.28)), Value(2.92), Value(1.0)}; invoke(t232033, NM(1785), SITE(144875), t232034, uint32_t(4)); }); });
} }
for (Walk t232036(listed({add(X_97646, Value(0.5)), add(X_97646, Value(0.85))})); t232036.next();) { Value q2_97661 = t232036.now();
(void)({ const Value t232037 = self; ({ const Value t232038[] = {q2_97661, add(D11_97652, Value(0.03)), Value(0.5), Value(3.1), Value(0.03), get(G.C2_4392, NM(1848), SITE(144876))}; invoke(t232037, NM(700), SITE(144877), t232038, uint32_t(6)); }); });
}
return undefined;
}
// function 136692
Value w16622(const Call& c) { (void)c;   const double l_99295 = num(c.fn->held_()[0]);  Value v_99296 = c[0]; 
return Value((num(v_99296) / l_99295));
}
// function 136782
Value w16643(const Call& c) { (void)c;     Value v_99424 = c[0]; 
return Value((num(v_99424) / 255.0));
}
// function 136833
Value w16662(const Call& c) { (void)c;   const Value o_99493 = c.fn->held_()[0]; const double e_99497 = num(c.fn->held_()[1]);  Value f3_99504 = c[0]; 
return Value((num(({ const Value t235846[] = {f3_99504}; call(o_99493, undefined, t235846, uint32_t(1)); })) - e_99497));
}
// belt 136846
Value w16667(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99515 = c[0]; Value h4_99516 = c[1]; Value Q6_99517 = c[2]; Value l_99518 = c[3]; const Value t235851 = c[4]; needObject(t235851); Value z_99519 = get(t235851, NM(522), SITE(147031)); Value H7_99520 = get(t235851, NM(552), SITE(147032)); Value a2_99521 = c[5]; Value b_99522 = c[6]; 
const Value t235852 = k_99515; needObject(t235852); Value L5_99523 = get(t235852, NM(207), SITE(147033)); Value F6_99524 = get(t235852, NM(514), SITE(147034)); Value pt_99525 = get(t235852, NM(3444), SITE(147035)); Value band7_99526 = get(t235852, NM(417), SITE(147036)); Value fine2_99527 = get(t235852, NM(285), SITE(147037)); Value o_99528 = Value(function(w16668, "o", 1, {Q6_99517, z_99519, self}, 2)); Value m3_99529 = ({ const Value t235853 = l_99518; ({ const Value t235854[] = {Value(function(w16669, "", 1, {h4_99516}, 2))}; invoke(t235853, NM(70), SITE(147038), t235854, uint32_t(1)); }); });
if ((!truthy(fine2_99527) || less(lengthOf(m3_99529, SITE(147039)), Value(2.0), 0))) {
return undefined;
}
for (Walk t235855(listed({Value((-0.7)), Value(0.7)})); t235855.next();) { Value e_99532 = t235855.now();
(void)({ const Value t235856[] = {m3_99529, Value(function(w16670, "", 1, {o_99528, e_99532}, 2)), Value((num(H7_99520) - 0.3)), Value(function(w16671, "", 1, {o_99528, e_99532}, 2)), add(H7_99520, Value(0.3)), (((num(e_99532) * num(get(Q6_99517, NM(271), SITE(147040)))) < 0.0) ? listed({Value(214.0), Value(164.0), Value(62.0)}) : listed({Value(62.0), Value(66.0), Value(72.0)})), get(self, NM(3449), SITE(147041))}; call(band7_99526, undefined, t235856, uint32_t(7)); });
}
(void)({ const Value t235857[] = {m3_99529, Value(function(w16672, "", 1, {o_99528}, 2)), add(H7_99520, Value(0.1)), Value(function(w16673, "", 1, {o_99528}, 2)), add(H7_99520, Value(0.1)), listed({Value(92.0), Value(84.0), Value(78.0)}), get(self, NM(3449), SITE(147042))}; call(band7_99526, undefined, t235857, uint32_t(7)); });
(void)({ const Value t235858[] = {m3_99529, Value(function(w16674, "", 1, {o_99528}, 2)), Value((num(H7_99520) - 0.3)), Value(function(w16675, "", 1, {o_99528}, 2)), Value((num(H7_99520) - 0.3)), listed({Value(40.0), Value(42.0), Value(46.0)}), get(self, NM(3449), SITE(147043))}; call(band7_99526, undefined, t235858, uint32_t(7)); });
{ double s2_99539 = (std::ceil((num(a2_99521) / 9.0)) * 9.0);
for (; less(Value(s2_99539), b_99522, 0); (void)(s2_99539 = (s2_99539 + 9.0))) {
if ((({ double t235860 = s2_99539; less(Value(t235860), add(get(h4_99516, NM(60), SITE(147044)), Value(20.0)), 1); }) && ({ double t235861 = s2_99539; (t235861 < (num(get(h4_99516, NM(129), SITE(147045))) - 20.0)); }))) {
{
Value f3_99540 = ({ const Value t235862[] = {Value(s2_99539)}; call(F6_99524, undefined, t235862, uint32_t(1)); }); Value g_99541 = ({ const Value t235863[] = {Value((s2_99539 + 1.4))}; call(F6_99524, undefined, t235863, uint32_t(1)); }); Value e_99542 = ({ const Value t235864[] = {Value((s2_99539 - 1.4))}; call(F6_99524, undefined, t235864, uint32_t(1)); }); Value q2_99543 = listed({Value(112.0), Value(118.0), Value(124.0)});
for (Walk t235865(listed({g_99541, e_99542})); t235865.next();) { Value x_99544 = t235865.now();
(void)({ const Value t235866 = L5_99523; ({ const Value t235867[] = {({ const Value t235868[] = {x_99544, Value((num(({ const Value t235869[] = {x_99544}; call(o_99528, undefined, t235869, uint32_t(1)); })) - 0.1)), Value((-0.3))}; call(pt_99525, undefined, t235868, uint32_t(3)); }), ({ const Value t235870[] = {x_99544, add(({ const Value t235871[] = {x_99544}; call(o_99528, undefined, t235871, uint32_t(1)); }), Value(0.1)), Value((-0.3))}; call(pt_99525, undefined, t235870, uint32_t(3)); }), ({ const Value t235872[] = {f3_99540, add(({ const Value t235873[] = {f3_99540}; call(o_99528, undefined, t235873, uint32_t(1)); }), Value(0.1)), H7_99520}; call(pt_99525, undefined, t235872, uint32_t(3)); }), ({ const Value t235874[] = {f3_99540, Value((num(({ const Value t235875[] = {f3_99540}; call(o_99528, undefined, t235875, uint32_t(1)); })) - 0.1)), H7_99520}; call(pt_99525, undefined, t235874, uint32_t(3)); }), q2_99543, get(self, NM(3449), SITE(147046))}; invoke(t235866, NM(767), SITE(147047), t235867, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 136949
Value w16713(const Call& c) { (void)c;   const Value o_99709 = c.fn->held_()[0]; const Value e_99718 = c.fn->held_()[1];  Value f3_99719 = c[0]; 
return add(({ const Value t236078[] = {f3_99719}; call(o_99709, undefined, t236078, uint32_t(1)); }), e_99718);
}
// put 137240
Value w16746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_99879 = c[0]; 
const Value t236384 = get(self, NM(1424), SITE(147518)); needObject(t236384); Value c2_99880 = get(t236384, NM(186), SITE(147519)); Value c22_99881 = get(t236384, NM(1805), SITE(147520)); Value gl_99882 = get(t236384, NM(537), SITE(147521));
Value n3_99884 = (equal(get(d_99879, NM(501), SITE(147523)), Value(false)) ? Value(0.0) : get(self, NM(126), SITE(147522)));
if (less(n3_99884, Value(0.99), 1)) {
(void)f16747(c2_99880, 1.0, d_99879);
} else {
{
(void)f16747(c2_99880, 0.0, d_99879);
if (less(n3_99884, Value(0.01), 1)) {
{
(void)f16747(c22_99881, 1.0, d_99879);
(void)({ const Value t236385 = c2_99880; ({ const Value t236386[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t236385, NM(118), SITE(147524), t236386, uint32_t(6)); }); });
(void)({ const Value t236387 = n3_99884; set(c2_99880, NM(30), t236387, SITE(147525)); t236387; });
(void)({ const Value t236388 = c2_99880; ({ const Value t236389[] = {get(c22_99881, NM(1626), SITE(147526)), Value(0.0), Value(0.0)}; invoke(t236388, NM(47), SITE(147527), t236389, uint32_t(3)); }); });
(void)({ const double t236390 = 1.0; set(c2_99880, NM(30), Value(t236390), SITE(147528)); t236390; });
}
}
}
}
if (truthy(({ const Value t236391 = G.GLOWS_4501; ({ const Value t236392[] = {get(d_99879, NM(221), SITE(147529))}; invoke(t236391, NM(72), SITE(147530), t236392, uint32_t(1)); }); }))) {
{
double e_99887 = ({ double t236393 = (4.0 * num(get(d_99879, NM(779), SITE(147531)))); Jmin(t236393, (num(get(d_99879, NM(1013), SITE(147532))) * 0.2)); }); double f3_99888 = ({ double t236394 = (4.0 * num(get(d_99879, NM(779), SITE(147533)))); Jmin(t236394, (num(get(d_99879, NM(552), SITE(147534))) * 0.3)); });
(void)({ const Value t236395 = c2_99880; ({ const Value t236396[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t236395, NM(118), SITE(147535), t236396, uint32_t(6)); }); });
(void)({ const Value t236397 = TX(2071); set(c2_99880, NM(468), t236397, SITE(147536)); t236397; });
Value g_99889 = ({ const Value t236398 = c2_99880; ({ const Value t236399[] = {Value(0.0), Value(0.0), get(d_99879, NM(1013), SITE(147537)), Value(0.0)}; invoke(t236398, NM(301), SITE(147538), t236399, uint32_t(4)); }); });
for (Walk t236400(listed({listed({Value(0.0), Value(0.0)}), listed({Value((e_99887 / num(get(d_99879, NM(1013), SITE(147539))))), Value(1.0)}), listed({Value((1.0 - (e_99887 / num(get(d_99879, NM(1013), SITE(147540)))))), Value(1.0)}), listed({Value(1.0), Value(0.0)})})); t236400.next();) { const Value t236401 = listOf(t236400.now()); Value u_99891 = element(t236401, 0.0); Value v_99892 = element(t236401, 1.0);
(void)({ const Value t236402 = g_99889; ({ const Value t236403[] = {u_99891, glue({TX(5462), v_99892, TX(22)})}; invoke(t236402, NM(45), SITE(147541), t236403, uint32_t(2)); }); });
}
(void)({ const Value t236404 = g_99889; set(c2_99880, NM(27), t236404, SITE(147542)); t236404; });
(void)({ const Value t236405 = c2_99880; ({ const Value t236406[] = {Value(0.0), Value(0.0), get(d_99879, NM(1013), SITE(147543)), get(d_99879, NM(552), SITE(147544))}; invoke(t236405, NM(46), SITE(147545), t236406, uint32_t(4)); }); });
bool up6_99890 = !equal(get(d_99879, NM(83), SITE(147546)), TX(2336));
(void)(g_99889 = ({ const Value t236407 = c2_99880; ({ const Value t236408[] = {Value(0.0), (up6_99890 ? Value(0.0) : get(d_99879, NM(552), SITE(147547))), Value(0.0), (up6_99890 ? get(d_99879, NM(552), SITE(147548)) : Value(0.0))}; invoke(t236407, NM(301), SITE(147549), t236408, uint32_t(4)); }); }));
for (Walk t236409(listed({listed({Value(0.0), Value(0.0)}), listed({Value((f3_99888 / num(get(d_99879, NM(552), SITE(147550))))), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t236409.next();) { const Value t236410 = listOf(t236409.now()); Value u_99893 = element(t236410, 0.0); Value v_99894 = element(t236410, 1.0);
(void)({ const Value t236411 = g_99889; ({ const Value t236412[] = {u_99893, glue({TX(5462), v_99894, TX(22)})}; invoke(t236411, NM(45), SITE(147551), t236412, uint32_t(2)); }); });
}
(void)({ const Value t236413 = g_99889; set(c2_99880, NM(27), t236413, SITE(147552)); t236413; });
(void)({ const Value t236414 = c2_99880; ({ const Value t236415[] = {Value(0.0), Value(0.0), get(d_99879, NM(1013), SITE(147553)), get(d_99879, NM(552), SITE(147554))}; invoke(t236414, NM(46), SITE(147555), t236415, uint32_t(4)); }); });
}
}
(void)({ const Value t236416 = gl_99882; ({ const Value t236417[] = {get(self, NM(174), SITE(147556)), get(c2_99880, NM(1626), SITE(147557)), get(d_99879, NM(7), SITE(147558)), get(d_99879, NM(8), SITE(147559)), Value(false)}; invoke(t236416, NM(204), SITE(147560), t236417, uint32_t(5)); }); });
return undefined;
}
// florida 140852
Value w16912(const Call& c) { Globals& G = *now_; (void)c;     Value K2_100490 = c[0]; Value n3_100491 = c[1]; Value l_100492 = restArgs(c, 2); 
return ({ Arr* t237565 = array(2); t237565->push(K2_100490); spread(t237565, l_100492); const Value t237565r = call(G.skyline3_7761, undefined, t237565->a, uint32_t(t237565->n)); keep(t237565); t237565r; });
}
// hill 141399
Value w16973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100712 = c[0]; Value side8_100713 = c[1]; Value o_100714 = c[2]; Value z_100715 = c[3]; 
double d_100716 = (num(o_100714) - num((less(side8_100713, Value(0.0), 0) ? get(p_100712, NM(768), SITE(148828)) : get(p_100712, NM(774), SITE(148829))))); Value h4_100717 = ({ Value t238109 = get(p_100712, NM(103), SITE(148830)); f4526(self, t238109, o_100714, ({ const Value t238103 = self; ({ const Value t238104[] = {p_100712, side8_100713, ({ const Value t238105 = self; ({ const Value t238106[] = {p_100712, side8_100713, o_100714, ({ const Value t238107 = self; ({ const Value t238108[] = {p_100712, side8_100713, o_100714, z_100715}; invoke(t238107, NM(3486), SITE(148831), t238108, uint32_t(4)); }); })}; invoke(t238105, NM(3118), SITE(148832), t238106, uint32_t(4)); }); }), Value(d_100716)}; invoke(t238103, NM(704), SITE(148833), t238104, uint32_t(4)); }); }), side8_100713); });
if ((less(side8_100713, Value(0.0), 1) || !((d_100716 > 1.8) && (d_100716 < 70.0)))) {
return h4_100717;
}
Value t_100718 = ({ const Value t238110 = self; ({ const Value t238111[] = {get(p_100712, NM(103), SITE(148834)), Value(Jmax(0.0, (d_100716 - 3.4)))}; invoke(t238110, NM(568), SITE(148835), t238111, uint32_t(2)); }); });
return (less(t_100718, Value(0.2), 1) ? Value(Jmax(num(h4_100717), ({ Value t238117 = ({ const Value t238112[] = {add(({ const Value t238113 = get(self, NM(4), SITE(148836)); ({ const Value t238114[] = {get(p_100712, NM(103), SITE(148837))}; invoke(t238113, NM(42), SITE(148838), t238114, uint32_t(1)); }); }), t_100718), h4_100717, ({ const Value t238115[] = {Value(d_100716), Value(12.0), Value(70.0)}; call(G.ease_267, undefined, t238115, uint32_t(3)); })}; call(G.mix3_265, undefined, t238112, uint32_t(3)); }); (num(t238117) - (num(t_100718) * (1.0 - num(({ const Value t238116[] = {Value(d_100716), Value(1.8), Value(3.4)}; call(G.ease_267, undefined, t238116, uint32_t(3)); }))))); }))) : h4_100717);
}
// line10 141606
Value w16997(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const double n3_100885 = num(c.fn->held_()[0]); const Value j_100881 = c.fn->held_()[1]; const Value v_100882 = c.fn->held_()[2]; const Value side8_100874 = c.fn->held_()[3];  Value q2_100890 = c[0]; Value w0_100891 = c[1]; Value w1_100892 = c[2]; 
Value y02_100893 = element(element(get(q2_100890, NM(140), SITE(149103)), n3_100885), j_100881); Value y12_100894 = ({ Value t238444 = element(get(q2_100890, NM(140), SITE(149104)), n3_100885); element(t238444, add(j_100881, Value(1.0))); });
if ((equal(w0_100891, null) && equal(w1_100892, null))) {
return ({ const Value t238445[] = {y02_100893, y12_100894, v_100882}; call(G.mix3_265, undefined, t238445, uint32_t(3)); });
}
if ((!equal(w0_100891, null) && !equal(w1_100892, null))) {
return null;
}
Value wet7_100895 = ({ const Value t238446 = w0_100891; !t238446.none() ? t238446 : w1_100892; }); Value dry6_100896 = (equal(w0_100891, null) ? y02_100893 : y12_100894); Value p2_100897 = get(q2_100890, NM(124), SITE(149105)); Value e_100898 = (less(side8_100874, Value(0.0), 0) ? get(p2_100897, NM(768), SITE(149106)) : get(p2_100897, NM(774), SITE(149107))); Value z_100899 = ({ Value t238452 = ({ const Value t238447 = self; ({ const Value t238448[] = {p2_100897, Value((num(side8_100874) * num(add(e_100898, element(get(q2_100890, NM(1084), SITE(149108)), j_100881)))))}; invoke(t238447, NM(776), SITE(149109), t238448, uint32_t(2)); }); }); add(t238452, ({ const Value t238449 = self; ({ const Value t238450[] = {p2_100897, Value((num(side8_100874) * num(add(e_100898, ({ Value t238451 = get(q2_100890, NM(1084), SITE(149110)); element(t238451, add(j_100881, Value(1.0))); })))))}; invoke(t238449, NM(776), SITE(149111), t238450, uint32_t(2)); }); })); }); Value at19_100900 = ({ const Value t238453[] = {get(get(self, NM(4), SITE(149112)), NM(516), SITE(149113)), Value((2.0 * num(get(q2_100890, NM(103), SITE(149114))))), z_100899, Value((num(dry6_100896) - num(wet7_100895)))}; call(G.edgeOf3_4240, undefined, t238453, uint32_t(4)); }); Value t_100901 = (equal(w0_100891, null) ? Value((1.0 - num(v_100882))) : v_100882);
return (less(t_100901, at19_100900, 2) ? null : ({ const Value t238454[] = {wet7_100895, dry6_100896, Value(({ double t238455 = (num(t_100901) - num(at19_100900)); (t238455 / (1.0 - num(at19_100900))); }))}; call(G.mix3_265, undefined, t238454, uint32_t(3)); }));
}
// B14 142326
Value f17124(Value q2_101539, double dx_101532, double dz_101533) { 
return listed({add(element(q2_101539, 0.0), Value(dx_101532)), element(q2_101539, 1.0), add(element(q2_101539, 2.0), Value(dz_101533))});
}
// q42 142365
Value f17131(Value A3_101601, Value B14_101602, Value C7_101603, Value D11_101604, Value c3_101605, Value d_101593, Value L5_101542) { 
return (less(d_101593, Value(0.0), 1) ? ({ const Value t240010 = L5_101542; ({ const Value t240011[] = {A3_101601, B14_101602, C7_101603, D11_101604, c3_101605, Value(3.0)}; invoke(t240010, NM(767), SITE(150450), t240011, uint32_t(6)); }); }) : ({ const Value t240012 = L5_101542; ({ const Value t240013[] = {B14_101602, A3_101601, D11_101604, C7_101603, c3_101605, Value(3.0)}; invoke(t240012, NM(767), SITE(150451), t240013, uint32_t(6)); }); }));
}
// function 142535
Value w17168(const Call& c) { (void)c;     Value v_101776 = c[0]; 
return Value((num(v_101776) * 0.94));
}
// function 142900
Value w17224(const Call& c) { Globals& G = *now_; (void)c;   const bool shop2_102157 = truthy(c.fn->held_()[0]); const Value i_102109 = c.fn->held_()[1]; const Value H8_102158 = c.fn->held_()[2];  Value K2_102159 = c[0]; 
if (shop2_102157) {
(void)({ Value t241301 = get(i_102109, NM(532), SITE(151836)); f1264(K2_102159, t241301, 1.0, H8_102158, G.hush_1013); });
} else {
(void)f1321(K2_102159, get(i_102109, NM(532), SITE(151837)), H8_102158);
}
return undefined;
}
// function 142925
Value w17229(const Call& c) { (void)c;   const Value face7_102168 = c.fn->held_()[0]; const Value st6_102119 = c.fn->held_()[1];  Value K2_102172 = c[0]; 
(void)({ const Value t241312 = ({ const Value t241311 = ({ const Value t241310 = ({ Value t241308; t241308 = ({ const Value t241309 = face7_102168; if (t241309.none()) goto L241307; get(t241309, NM(451), SITE(151847)); }); L241307: t241308; }); truthy(t241310) ? t241310 : get(get(get(st6_102119, NM(4), SITE(151848)), NM(104), SITE(151849)), NM(1491), SITE(151850)); }); truthy(t241311) ? t241311 : get(K2_102172, NM(1491), SITE(151851)); }); ({ const Value t241313[] = {({ Obj* t241314 = object(2); copyInto(t241314, K2_102172); t241314->put(NM(634), Value(true)); Value{t241314}; })}; call(t241312, undefined, t241313, uint32_t(1)); }); });
return undefined;
}
// step 143817
Value w17310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_102780 = c[0]; Value a2_102781 = c[1]; Value dt_102782 = c[2]; 
(void)({ const Value t242537 = a2_102781; set(self, NM(256), t242537, SITE(153163)); t242537; });
(void)({ const bool t242538 = less(get(st6_102780, NM(1300), SITE(153164)), Value(0.0), 1); set(self, NM(1300), Value(t242538), SITE(153165)); t242538; });
(void)({ const Value t242539 = self; ({ const Value t242540[] = {get(st6_102780, NM(103), SITE(153166)), a2_102781, dt_102782}; invoke(t242539, NM(2009), SITE(153167), t242540, uint32_t(3)); }); });
Value p_102783 = element(get(self, NM(152), SITE(153168)), 0.0); double far8_102784 = (truthy(p_102783) ? std::fabs(num(({ const Value t242541[] = {Value((num(a2_102781) - num(get(p_102783, NM(60), SITE(153169)))))}; call(G.wrap_4736, undefined, t242541, uint32_t(1)); }))) : 9.0); double room9_102785 = (truthy(p_102783) ? Jmax(0.12, (({ double t242543 = ({ double t242542 = (num(get(p_102783, NM(1013), SITE(153170))) / 2.0); (t242542 / num(get(p_102783, NM(514), SITE(153171)))); }); (t242543 - num(get(self, NM(295), SITE(153172)))); }) * 0.7)) : 0.0);
(void)({ const Value t242544 = self; const Value t242546 = get(t242544, NM(1245), SITE(153173)); const Value t242547 = add(t242546, dt_102782); set(t242544, NM(1245), t242547, SITE(153174)); t242547; });
Value goal_102786 = get(st6_102780, NM(809), SITE(153175));
if ((!equal(goal_102786, ({ 0.0; undefined; })) && !equal(goal_102786, get(self, NM(809), SITE(153176))))) {
(void)({ const bool t242548 = true; set(self, NM(3540), Value(t242548), SITE(153177)); t242548; });
}
if ((equal(goal_102786, ({ 0.0; undefined; })) && ({ Value t242549 = get(self, NM(809), SITE(153178)); !equal(t242549, ({ 0.0; undefined; })); }))) {
(void)({ const Value t242550 = get(st6_102780, NM(174), SITE(153179)); set(self, NM(1247), t242550, SITE(153180)); t242550; });
}
(void)({ const Value t242551 = goal_102786; set(self, NM(809), t242551, SITE(153181)); t242551; });
if (({ Value t242552 = get(self, NM(610), SITE(153182)); !equal(t242552, get(st6_102780, NM(610), SITE(153183))); })) {
{
if ((({ Value t242553 = get(self, NM(610), SITE(153184)); !equal(t242553, ({ 0.0; undefined; })); }) && less(get(st6_102780, NM(610), SITE(153185)), Value(0.0), 1))) {
(void)({ const bool t242554 = true; set(self, NM(467), Value(t242554), SITE(153186)); t242554; });
}
(void)({ const Value t242555 = get(st6_102780, NM(610), SITE(153187)); set(self, NM(610), t242555, SITE(153188)); t242555; });
}
}
bool jump_102787 = (((equal(goal_102786, ({ 0.0; undefined; })) && ({ Value t242556 = get(self, NM(1247), SITE(153189)); !equal(t242556, ({ 0.0; undefined; })); })) && ({ Value t242557 = get(st6_102780, NM(174), SITE(153190)); !equal(t242557, ({ 0.0; undefined; })); })) && ({ double t242561 = std::fabs(({ double t242560 = ({ Value t242558 = get(st6_102780, NM(174), SITE(153191)); (num(t242558) - num(get(self, NM(1247), SITE(153192)))); }); (t242560 - (24.0 * Jround((({ Value t242559 = get(st6_102780, NM(174), SITE(153193)); (num(t242559) - num(get(self, NM(1247), SITE(153194)))); }) / 24.0)))); })); (t242561 > (0.15 + (num(dt_102782) * 0.2))); }));
(void)({ const Value t242562 = get(st6_102780, NM(174), SITE(153195)); set(self, NM(1247), t242562, SITE(153196)); t242562; });
if (jump_102787) {
(void)({ const bool t242563 = true; set(self, NM(3540), Value(t242563), SITE(153197)); t242563; });
}
if (truthy(({ const Value t242564 = get(self, NM(3540), SITE(153198)); !truthy(t242564) ? t242564 : Value(less(get(self, NM(174), SITE(153199)), Value(1.0), 0)); }))) {
(void)({ const double t242565 = Jmin(num(get(self, NM(159), SITE(153200))), 1.0); set(self, NM(159), Value(t242565), SITE(153201)); t242565; });
}
if (less(get(self, NM(174), SITE(153202)), Value(1.0), 0)) {
{
(void)({ const double t242567 = Jmin(1.0, num(({ Value t242566 = get(self, NM(174), SITE(153203)); add(t242566, Value((num(dt_102782) / num(get(self, NM(159), SITE(153204)))))); }))); set(self, NM(174), Value(t242567), SITE(153205)); t242567; });
if (less(get(self, NM(174), SITE(153206)), Value(1.0), 3)) {
{
(void)({ const Value t242568 = listed({element(get(self, NM(152), SITE(153207)), 1.0), null}); set(self, NM(152), t242568, SITE(153208)); t242568; });
}
}
return undefined;
}
}
Value call3_102788 = ({ const Value t242571 = ({ const Value t242569 = get(self, NM(467), SITE(153209)); !truthy(t242569) ? t242569 : p_102783; }); !truthy(t242571) ? t242571 : Value((truthy(get(st6_102780, NM(2200), SITE(153212))) ? ({ Value t242570 = get(st6_102780, NM(125), SITE(153210)); less(t242570, Value((truthy(get(st6_102780, NM(3555), SITE(153211))) ? 0.3 : 0.0)), 1); }) : true)); }); Value soon2_102789 = ({ const Value t242573 = p_102783; !truthy(t242573) ? t242573 : ({ const Value t242572 = get(self, NM(3540), SITE(153213)); truthy(t242572) ? t242572 : Value((far8_102784 > room9_102785)); }); }); Value late3_102790 = ({ const Value t242579 = ({ const Value t242577 = ({ const Value t242575 = p_102783; !truthy(t242575) ? t242575 : Value(({ Value t242574 = get(st6_102780, NM(174), SITE(153214)); !equal(t242574, ({ 0.0; undefined; })); })); }); !truthy(t242577) ? t242577 : Value(({ Value t242576 = get(self, NM(1246), SITE(153215)); !equal(t242576, ({ 0.0; undefined; })); })); }); !truthy(t242579) ? t242579 : Value((std::fabs((Jmod((({ Value t242578 = get(st6_102780, NM(174), SITE(153216)); (num(t242578) - num(get(self, NM(1246), SITE(153217)))); }) + 36.0), 24.0) - 12.0)) > 0.3)); }); Value swift_102791 = ({ const Value t242586 = ({ const Value t242583 = ({ const Value t242581 = ({ const Value t242580 = p_102783; !truthy(t242580) ? t242580 : Value(!truthy(get(st6_102780, NM(2200), SITE(153218)))); }); !truthy(t242581) ? t242581 : Value(less(get(self, NM(2055), SITE(153219)), Value(4.0), 1)); }); !truthy(t242583) ? t242583 : Value(({ Value t242582 = get(st6_102780, NM(551), SITE(153220)); !equal(t242582, ({ 0.0; undefined; })); })); }); !truthy(t242586) ? t242586 : Value((std::fabs(({ Value t242585 = get(st6_102780, NM(551), SITE(153221)); (num(t242585) - num(({ const Value t242584 = get(self, NM(551), SITE(153222)); !t242584.none() ? t242584 : get(st6_102780, NM(551), SITE(153223)); }))); })) > 0.2)); }); double way4_102792 = std::fabs(({ Value t242588 = get(st6_102780, NM(103), SITE(153224)); (num(t242588) - num(({ const Value t242587 = get(self, NM(103), SITE(153225)); !t242587.none() ? t242587 : get(st6_102780, NM(103), SITE(153226)); }))); })); bool on14_102793 = (({ Value t242589 = get(self, NM(1245), SITE(153227)); less(t242589, Value((less(get(st6_102780, NM(1300), SITE(153228)), Value(0.0), 1) ? G.SOON3_4739 : G.GO2_4737)), 1); }) || ((way4_102792 > G.WAY5_4738) && ({ Value t242590 = get(self, NM(2055), SITE(153229)); less(t242590, Value(G.SOON3_4739), 1); })));
(void)({ const Value t242592 = add(({ const Value t242591 = get(self, NM(2055), SITE(153230)); !t242591.none() ? t242591 : Value(0.0); }), dt_102782); set(self, NM(2055), t242592, SITE(153231)); t242592; });
if (truthy(({ const bool t242598 = !truthy(get(self, NM(2989), SITE(153232))); !t242598 ? Value(t242598) : ({ const Value t242597 = ({ const Value t242596 = ({ const Value t242595 = ({ const Value t242594 = ({ const bool t242593 = !truthy(p_102783); t242593 ? Value(t242593) : soon2_102789; }); truthy(t242594) ? t242594 : call3_102788; }); truthy(t242595) ? t242595 : swift_102791; }); truthy(t242596) ? t242596 : late3_102790; }); truthy(t242597) ? t242597 : Value(on14_102793); }); }))) {
{
(void)({ const Value t242599 = get(st6_102780, NM(551), SITE(153233)); set(self, NM(551), t242599, SITE(153234)); t242599; });
(void)({ const Value t242601 = ({ const Value t242600 = goal_102786; !t242600.none() ? t242600 : get(st6_102780, NM(174), SITE(153235)); }); set(self, NM(1246), t242601, SITE(153236)); t242601; });
(void)({ const Value t242602 = goal_102786; set(self, NM(167), t242602, SITE(153237)); t242602; });
if (truthy(call3_102788)) {
(void)({ const bool t242603 = false; set(self, NM(467), Value(t242603), SITE(153238)); t242603; });
}
double pace5_102794 = (way4_102792 / Jmax(0.1, num(get(self, NM(2055), SITE(153239)))));
(void)({ const double t242605 = (truthy(soon2_102789) ? 1.2 : (truthy(call3_102788) ? 4.5 : (truthy(late3_102790) ? 2.5 : (truthy(swift_102791) ? 4.0 : ({ double t242604 = (G.SOON3_4739 - 0.5); Jmax(t242604, Jmin(14.0, (G.WAY5_4738 / Jmax(1.0, pace5_102794)))); }))))); set(self, NM(159), Value(t242605), SITE(153240)); t242605; });
(void)({ const double t242606 = 0.0; set(self, NM(2055), Value(t242606), SITE(153241)); t242606; });
(void)({ const Value t242607 = get(st6_102780, NM(103), SITE(153242)); set(self, NM(103), t242607, SITE(153243)); t242607; });
(void)({ const double t242612 = ({ const Value t242608 = self; const Value t242610 = get(t242608, NM(126), SITE(153244)); const double t242611 = (num(t242610) + 1.0); set(t242608, NM(126), Value(t242611), SITE(153245)); t242611; }); set(self, NM(2989), Value(t242612), SITE(153246)); t242612; });
(void)({ const bool t242613 = false; set(self, NM(3540), Value(t242613), SITE(153247)); t242613; });
Value k_102795 = ({ const Value t242615 = ({ const bool t242614 = !truthy(p_102783); !t242614 ? Value(t242614) : get(self, NM(1445), SITE(153248)); }); set(self, NM(3550), t242615, SITE(153249)); t242615; });
(void)({ const Value t242616 = self; ({ const Value t242617[] = {made(SHAPE(2361), {get(self, NM(2989), SITE(153250)), a2_102781, (truthy(k_102795) ? Value(double(i32(num(get(self, NM(1013), SITE(153251)))) >> (u32(1.0) & 31))) : get(self, NM(1013), SITE(153252))), (truthy(k_102795) ? Value(double(i32(num(get(self, NM(552), SITE(153253)))) >> (u32(1.0) & 31))) : get(self, NM(552), SITE(153254))), (truthy(k_102795) ? Value(({ double t242619 = ({ Value t242618 = get(self, NM(514), SITE(153255)); (num(t242618) * double(i32(num(get(self, NM(1013), SITE(153256)))) >> (u32(1.0) & 31))); }); (t242619 / num(get(self, NM(1013), SITE(153257)))); })) : get(self, NM(514), SITE(153258))), get(self, NM(1398), SITE(153259)), ({ const Value t242625 = ({ Arr* t242620 = array(1); spread(t242620, ({ const Value t242624 = ({ Value t242622; t242622 = ({ const Value t242623 = get(self, NM(3539), SITE(153260)); if (t242623.none()) goto L242621; invoke(t242623, NM(1419), SITE(153261), nullptr, uint32_t(0)); }); L242621: t242622; }); truthy(t242624) ? t242624 : Value(array()); })); Value{t242620}; }); ({ const Value t242626[] = {Value(function(w17311, "", 1, {}, 2))}; invoke(t242625, NM(206), SITE(153262), t242626, uint32_t(1)); }); }), Value(!!truthy(get(st6_102780, NM(2200), SITE(153263)))), (equal(goal_102786, ({ 0.0; undefined; })) ? st6_102780 : ({ Obj* t242627 = object(2); copyInto(t242627, st6_102780); t242627->put(NM(174), goal_102786); Value{t242627}; }))})}; invoke(t242616, NM(751), SITE(153264), t242617, uint32_t(1)); }); });
(void)({ const bool t242628 = false; set(self, NM(1398), Value(t242628), SITE(153265)); t242628; });
}
}
return undefined;
}
// back6 146019
Value f17483(Value k_103412, Value s2_103413) { 
if (!truthy(k_103412)) {
return s2_103413;
}
if (truthy(s2_103413)) {
{
(void)({ const Value t243879 = k_103412; invoke(t243879, NM(3578), SITE(154334), nullptr, uint32_t(0)); });
return s2_103413;
}
}
(void)({ const Value t243881 = ({ const Value t243880 = null; set(k_103412, NM(3581), t243880, SITE(154335)); t243880; }); set(k_103412, NM(3577), t243881, SITE(154336)); t243881; });
(void)({ const Value t243882 = k_103412; ({ const Value t243883[] = {made(SHAPE(2386), {Value(1.0)})}; invoke(t243882, NM(2819), SITE(154337), t243883, uint32_t(1)); }); });
return k_103412;
}
// before 148996
Value w17700(const Call& c) { (void)c;     Value q2_104780 = c[0]; 
return ({ Obj* t247286 = object(14); copyInto(t247286, q2_104780); t247286->put(NM(683), ({ 0.0; undefined; })); t247286->put(NM(547), Value(14.0)); t247286->put(NM(295), Value(0.0)); t247286->put(NM(551), Value(1.0)); t247286->put(NM(612), Value(0.1)); t247286->put(NM(542), Value(0.0)); t247286->put(NM(729), Value(0.0)); t247286->put(NM(564), Value(0.0)); t247286->put(NM(227), Value(0.0)); t247286->put(NM(548), Value(0.0)); t247286->put(NM(559), Value(0.0)); t247286->put(NM(730), Value(900.0)); t247286->put(NM(215), Value(0.0)); Value{t247286}; });
}
// run 149684
Value w17788(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_105147 = c[0]; Value g_105148 = c[1]; const Value t248662 = c[2]; needObject(t248662); Value v_105149 = get(t248662, NM(296), SITE(158481)); Value f3_105150 = get(t248662, NM(116), SITE(158482)); Value w_105151 = get(t248662, NM(4), SITE(158483)); Value h4_105152 = get(t248662, NM(140), SITE(158484)); Value yh_105153 = get(t248662, NM(872), SITE(158485)); Value gr_105154 = get(t248662, NM(1795), SITE(158486)); Value up6_105155 = get(t248662, NM(145), SITE(158487)); Value dir_105156 = get(t248662, NM(370), SITE(158488)); Value chase_105157 = get(t248662, NM(2993), SITE(158489)); Value hood_105158 = get(t248662, NM(164), SITE(158490)); Value K2_105159 = get(t248662, NM(1204), SITE(158491)); Value L5_105160 = get(t248662, NM(207), SITE(158492)); 
double far8_105161 = ((std::fabs(num(v_105149)) * 0.024) * num(({ const Value t248663[] = {Value(std::fabs(num(v_105149))), Value(22.0), Value(72.0)}; call(G.ease_267, undefined, t248663, uint32_t(3)); })));
(void)({ const Value t248664 = g_105148; ({ const Value t248665[] = {get(g_105148, NM(3546), SITE(158493))}; invoke(t248664, NM(1984), SITE(158494), t248665, uint32_t(1)); }); });
if ((far8_105161 > 0.06)) {
{
{
(void)({ const Value t248666 = g_105148; ({ const Value t248667[] = {get(g_105148, NM(3546), SITE(158495))}; invoke(t248666, NM(1827), SITE(158496), t248667, uint32_t(1)); }); });
(void)({ const Value t248668 = g_105148; ({ const Value t248669[] = {get(g_105148, NM(3613), SITE(158497))}; invoke(t248668, NM(3614), SITE(158498), t248669, uint32_t(1)); }); });
(void)({ const Value t248670 = g_105148; ({ const Value t248671[] = {Value(false)}; invoke(t248670, NM(1828), SITE(158499), t248671, uint32_t(1)); }); });
(void)({ const Value t248672 = g_105148; ({ const Value t248673[] = {get(g_105148, NM(1826), SITE(158500))}; invoke(t248672, NM(1984), SITE(158501), t248673, uint32_t(1)); }); });
(void)({ const Value t248674 = g_105148; ({ const Value t248675[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t248674, NM(3677), SITE(158502), t248675, uint32_t(4)); }); });
(void)({ const Value t248676 = g_105148; ({ const Value t248677[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t248676, NM(3616), SITE(158503), t248677, uint32_t(4)); }); });
(void)({ const Value t248678 = g_105148; ({ const Value t248679[] = {get(g_105148, NM(3622), SITE(158504))}; invoke(t248678, NM(478), SITE(158505), t248679, uint32_t(1)); }); });
{ double n3_105164 = 1.0;
for (; (n3_105164 < 9.0); (n3_105164 = (n3_105164 + 1.0))) {
{
(void)({ const Value t248681 = gl_105147; ({ const Value t248682[] = {TX(14015), made(SHAPE(2430), {({ const Value t248683 = gl_105147; ({ const Value t248684[] = {Value((4.0 * Jpow(1.7, (n3_105164 - 1.0))))}; invoke(t248683, NM(64), SITE(158506), t248684, uint32_t(1)); }); }), Value((1.0 - (0.08 * n3_105164)))})}; invoke(t248681, NM(855), SITE(158507), t248682, uint32_t(2)); }); });
(void)({ const Value t248685 = g_105148; ({ const Value t248686[] = {get(get(gl_105147, NM(767), SITE(158508)), NM(296), SITE(158509))}; invoke(t248685, NM(3547), SITE(158510), t248686, uint32_t(1)); }); });
(void)({ const Value t248687 = g_105148; ({ const Value t248688[] = {get(g_105148, NM(3548), SITE(158511)), Value(0.0), Value(4.0)}; invoke(t248687, NM(3549), SITE(158512), t248688, uint32_t(3)); }); });
}
} }
(void)({ const Value t248689 = g_105148; ({ const Value t248690[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t248689, NM(3677), SITE(158513), t248690, uint32_t(4)); }); });
(void)({ const Value t248691 = g_105148; ({ const Value t248692[] = {Value(true)}; invoke(t248691, NM(1828), SITE(158514), t248692, uint32_t(1)); }); });
(void)({ const Value t248693 = g_105148; ({ const Value t248694[] = {get(g_105148, NM(3546), SITE(158515))}; invoke(t248693, NM(1984), SITE(158516), t248694, uint32_t(1)); }); });
}
Value pace5_105162 = ({ const Value t248695 = get(get(self, NM(1195), SITE(158517)), NM(117), SITE(158518)); ({ const Value t248696[] = {Value(function(w17789, "", 1, {v_105149}, 2))}; invoke(t248695, NM(70), SITE(158519), t248696, uint32_t(1)); }); });
if (truthy(chase_105157)) {
(void)({ const Value t248697 = pace5_105162; ({ const Value t248698[] = {chase_105157}; invoke(t248697, NM(2), SITE(158520), t248698, uint32_t(1)); }); });
}
if (truthy(lengthOf(pace5_105162, SITE(158521)))) {
{
(void)({ const Value t248699 = g_105148; ({ const Value t248700[] = {get(g_105148, NM(3546), SITE(158522))}; invoke(t248699, NM(1827), SITE(158523), t248700, uint32_t(1)); }); });
(void)({ const Value t248701 = g_105148; ({ const Value t248702[] = {Value(false)}; invoke(t248701, NM(1828), SITE(158524), t248702, uint32_t(1)); }); });
(void)({ const Value t248703 = g_105148; ({ const Value t248704[] = {get(g_105148, NM(1826), SITE(158525))}; invoke(t248703, NM(1984), SITE(158526), t248704, uint32_t(1)); }); });
(void)({ const Value t248705 = g_105148; ({ const Value t248706[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t248705, NM(3677), SITE(158527), t248706, uint32_t(4)); }); });
for (Walk t248707(pace5_105162); t248707.next();) { Value q2_105166 = t248707.now();
(void)({ const Value t248708 = self; ({ const Value t248709[] = {get(q2_105166, NM(124), SITE(158528)), listed({get(q2_105166, NM(7), SITE(158529)), get(q2_105166, NM(8), SITE(158530)), get(q2_105166, NM(522), SITE(158531))}), get(q2_105166, NM(60), SITE(158532)), get(q2_105166, NM(380), SITE(158533)), get(q2_105166, NM(374), SITE(158534)), listed({Value(0.0), Value(0.0), Value(0.0)}), K2_105159, L5_105160, Value(2.0), get(q2_105166, NM(2060), SITE(158535)), get(q2_105166, NM(171), SITE(158536))}; invoke(t248708, NM(6), SITE(158537), t248709, uint32_t(11)); }); });
}
(void)({ const Value t248710 = g_105148; ({ const Value t248711[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t248710, NM(3677), SITE(158538), t248711, uint32_t(4)); }); });
(void)({ const Value t248712 = g_105148; ({ const Value t248713[] = {Value(true)}; invoke(t248712, NM(1828), SITE(158539), t248713, uint32_t(1)); }); });
(void)({ const Value t248714 = g_105148; ({ const Value t248715[] = {get(g_105148, NM(3546), SITE(158540))}; invoke(t248714, NM(1984), SITE(158541), t248715, uint32_t(1)); }); });
}
}
Value t_105163 = ({ const Value t248716 = gl_105147; invoke(t248716, NM(3688), SITE(158542), nullptr, uint32_t(0)); });
(void)({ const Value t248717 = g_105148; ({ const Value t248718[] = {get(g_105148, NM(1826), SITE(158543))}; invoke(t248717, NM(1984), SITE(158544), t248718, uint32_t(1)); }); });
(void)({ const Value t248719 = gl_105147; ({ const Value t248720[] = {TX(6830), made(SHAPE(2431), {Value(0.0), listed({Value((0.5 + ((std::tan(num(({ const Value t248721[] = {dir_105156, Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t248721, uint32_t(3)); }))) * num(f3_105150)) / num(w_105151)))), Value((1.0 - ((num(yh_105153) - (num(gr_105154) * num(f3_105150))) / num(h4_105152))))}), listed({Value(({ double t248722 = (far8_105161 * num(h4_105152)); (t248722 / (num(up6_105155) * num(f3_105150))); })), Value(({ double t248723 = (far8_105161 * num(w_105151)); (t248723 / (8.5 * num(f3_105150))); })), Value(0.3), Value(far8_105161)})})}; invoke(t248719, NM(855), SITE(158545), t248720, uint32_t(2)); }); });
(void)({ const Value t248724 = gl_105147; ({ const Value t248725[] = {t_105163}; invoke(t248724, NM(1137), SITE(158546), t248725, uint32_t(1)); }); });
(void)({ const Value t248726 = gl_105147; ({ const Value t248727[] = {({ Obj* t248728 = object(2); copyInto(t248728, get(gl_105147, NM(767), SITE(158547))); t248728->put(NM(126), Value(0.0)); Value{t248728}; }), Value(0.0), Value(0.0)}; invoke(t248726, NM(451), SITE(158548), t248727, uint32_t(3)); }); });
(void)({ const Value t248729 = g_105148; ({ const Value t248730[] = {get(get(gl_105147, NM(767), SITE(158549)), NM(296), SITE(158550))}; invoke(t248729, NM(3547), SITE(158551), t248730, uint32_t(1)); }); });
(void)({ const Value t248731 = g_105148; ({ const Value t248732[] = {get(g_105148, NM(3548), SITE(158552)), Value(0.0), Value(4.0)}; invoke(t248731, NM(3549), SITE(158553), t248732, uint32_t(3)); }); });
(void)({ const Value t248733 = g_105148; ({ const Value t248734[] = {get(g_105148, NM(1826), SITE(158554))}; invoke(t248733, NM(1827), SITE(158555), t248734, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t248735 = g_105148; ({ const Value t248736[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t248735, NM(3677), SITE(158556), t248736, uint32_t(4)); }); });
(void)({ const Value t248737 = g_105148; ({ const Value t248738[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t248737, NM(3616), SITE(158557), t248738, uint32_t(4)); }); });
(void)({ const Value t248739 = g_105148; ({ const Value t248740[] = {get(g_105148, NM(3622), SITE(158558))}; invoke(t248739, NM(478), SITE(158559), t248740, uint32_t(1)); }); });
(void)({ const Value t248741 = g_105148; ({ const Value t248742[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t248741, NM(3677), SITE(158560), t248742, uint32_t(4)); }); });
if (truthy(({ const Value t248743 = hood_105158; !truthy(t248743) ? t248743 : Value(double(i32(num(get(self, NM(126), SITE(158561)))) & i32(1.0))); }))) {
(void)({ const Value t248744 = gl_105147; invoke(t248744, NM(3688), SITE(158562), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t248745 = g_105148; ({ const Value t248746[] = {get(g_105148, NM(3546), SITE(158563))}; invoke(t248745, NM(1827), SITE(158564), t248746, uint32_t(1)); }); });
return undefined;
}
// wet 150953
Value w17903(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_106010 = c[0]; Value q2_106011 = c[1]; 
Value s2_106012 = get(self, NM(779), SITE(160337)); Value p_106013 = get(self, NM(124), SITE(160338));
if ((!truthy(p_106013) || !truthy(s2_106012))) {
return undefined;
}
if (!truthy(get(self, NM(3741), SITE(160339)))) {
{
Value H7_106034 = get(q2_106011, NM(504), SITE(160340)); bool dry6_106035 = !!truthy(({ const Value t250730 = get(H7_106034, NM(695), SITE(160341)); truthy(t250730) ? t250730 : get(H7_106034, NM(491), SITE(160342)); })); Value all6_106036 = (dry6_106035 ? Value(0.0) : ({ const Value t250731 = get(H7_106034, NM(542), SITE(160343)); truthy(t250731) ? t250731 : Value(0.0); })); Value sn_106037 = ({ const Value t250732 = get(H7_106034, NM(1111), SITE(160344)); truthy(t250732) ? t250732 : Value(0.0); });
(void)({ const Value t250733 = self; ({ const Value t250734[] = {Value((num(all6_106036) * (1.0 - num(sn_106037)))), Value((num(all6_106036) * num(sn_106037))), Value(dry6_106035), made(SHAPE(2446), {({ const Value t250735 = get(H7_106034, NM(608), SITE(160345)); !t250735.none() ? t250735 : Value(12.0); }), ({ const Value t250736 = get(H7_106034, NM(564), SITE(160346)); truthy(t250736) ? t250736 : Value(0.0); }), Value((truthy(({ const bool t250737 = less(get(H7_106034, NM(915), SITE(160347)), Value(0.05), 1); t250737 ? Value(t250737) : get(q2_106011, NM(1413), SITE(160348)); })) ? 1.0 : 0.15))})}; invoke(t250733, NM(655), SITE(160349), t250734, uint32_t(4)); }); });
}
}
(void)({ const double t250738 = 0.0; set(get(self, NM(149), SITE(160350)), NM(82), Value(t250738), SITE(160351)); t250738; });
if (!truthy(get(self, NM(126), SITE(160352)))) {
return undefined;
}
Value g_106014 = get(gl_106010, NM(127), SITE(160353)); const Value t250739 = self; needObject(t250739); Value D11_106015 = get(t250739, NM(1084), SITE(160354)); Value out10_106016 = get(t250739, NM(143), SITE(160355)); bool water5_106017 = less(get(self, NM(126), SITE(160356)), Value(30.0), 1); Value J4_106018 = ({ Value t250741; t250741 = ({ const Value t250742 = get(q2_106011, NM(3197), SITE(160357)); if (t250742.none()) goto L250740; get(t250742, NM(1582), SITE(160358)); }); L250740: t250741; }); Value k_106019 = get(s2_106012, NM(152), SITE(160359)); double F6_106020 = (70.0 * num(k_106019)); double m3_106021 = (truthy(get(q2_106011, NM(12), SITE(160360))) ? (-1.0) : 1.0); double w2_106022 = (num(get(q2_106011, NM(4), SITE(160361))) / 2.0); double hy2_106023 = ({ Value t250743 = get(q2_106011, NM(868), SITE(160362)); (num(t250743) - num(get(self, NM(898), SITE(160363)))); }); double dx_106024 = (truthy(J4_106018) ? ((m3_106021 * num(get(J4_106018, NM(7), SITE(160364)))) * F6_106020) : 0.0); double dy_106025 = (truthy(J4_106018) ? ({ double t250746 = ((-num(get(J4_106018, NM(8), SITE(160365)))) * F6_106020); (t250746 + ({ double t250745 = Jpow(num(({ const Value t250744 = get(get(q2_106011, NM(3197), SITE(160366)), NM(1144), SITE(160367)); truthy(t250744) ? t250744 : Value(0.0); })), 2.0); (t250745 * num(get(q2_106011, NM(140), SITE(160368)))); })); }) : 0.0); double z_106026 = (truthy(J4_106018) ? ({ double t250748 = (1.0 / (1.0 - num(({ const Value t250747[] = {Value((num(get(J4_106018, NM(450), SITE(160369))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp18_5006, undefined, t250747, uint32_t(3)); })))); Jmax(t250748, (1.0 + ((2.0 * std::fabs(dx_106024)) / num(get(q2_106011, NM(4), SITE(160370)))))); }) : 1.0); double edge8_106027 = (2.0 / num(k_106019));
double n3_106028 = 0.0;
const Value t250749 = self; needObject(t250749); Value old3_106029 = get(t250749, NM(584), SITE(160371)); Value face7_106030 = get(t250749, NM(169), SITE(160372)); Value seat3_106031 = (truthy(J4_106018) ? TX(2) : glue({get(self, NM(1146), SITE(160373)), TX(67), k_106019, TX(67), get(s2_106012, NM(58), SITE(160374)), TX(67), Value(hy2_106023), TX(67), get(q2_106011, NM(4), SITE(160375)), TX(67), get(q2_106011, NM(140), SITE(160376)), TX(67), get(s2_106012, NM(2825), SITE(160377)), TX(67), Value(m3_106021)})); Value same_106032 = ({ const Value t250750 = seat3_106031; !truthy(t250750) ? t250750 : Value(equal(seat3_106031, get(self, NM(818), SITE(160378)))); });
(void)({ const Value t250751 = seat3_106031; set(self, NM(818), t250751, SITE(160379)); t250751; });
{ double i_106038 = 0.0;
for (; ({ double t250753 = i_106038; less(Value(t250753), get(self, NM(126), SITE(160380)), 0); }); (i_106038 = (i_106038 + 1.0))) {
{
double o_106039 = ({ double t250754 = i_106038; (t250754 * G.S21_5010); }); double O2_106040 = (i_106038 * 4.0); Value r4_106041 = element(D11_106015, (o_106039 + 2.0)); Value kind3_106042 = element(D11_106015, (o_106039 + 7.0)); double go4_106043 = (truthy(({ const Value t250755 = element(D11_106015, (o_106039 + 4.0)); truthy(t250755) ? t250755 : element(D11_106015, (o_106039 + 5.0)); })) ? 1.0 : 0.0);
if (truthy(({ const Value t250762 = ({ const Value t250761 = ({ const Value t250759 = ({ const Value t250757 = ({ const Value t250756 = same_106032; !truthy(t250756) ? t250756 : Value(!truthy(go4_106043)); }); !truthy(t250757) ? t250757 : Value(!truthy(element(old3_106029, (O2_106040 + 3.0)))); }); !truthy(t250759) ? t250759 : Value(({ Value t250758 = element(old3_106029, O2_106040); equal(t250758, element(D11_106015, o_106039)); })); }); !truthy(t250761) ? t250761 : Value(({ Value t250760 = element(old3_106029, (O2_106040 + 1.0)); equal(t250760, element(D11_106015, (o_106039 + 1.0))); })); }); !truthy(t250762) ? t250762 : Value((std::fabs((num(element(old3_106029, (O2_106040 + 2.0))) - num(r4_106041))) < 0.006)); }))) {
{
if (!truthy(element(face7_106030, i_106038))) {
continue;
}
(n3_106028 = (n3_106028 + 1.0));
if (less(element(face7_106030, i_106038), Value(1.0), 1)) {
{
(void)({ const Value t250763 = p_106013; ({ const Value t250764[] = {element(D11_106015, o_106039), element(D11_106015, (o_106039 + 1.0))}; invoke(t250763, NM(428), SITE(160381), t250764, uint32_t(2)); }); });
(void)({ const Value t250765 = get(self, NM(149), SITE(160382)); ({ const Value t250766[] = {get(p_106013, NM(481), SITE(160383)), get(p_106013, NM(485), SITE(160384)), Value((num(r4_106041) * num(get(p_106013, NM(2910), SITE(160385))))), Value((num(r4_106041) * num(get(p_106013, NM(2909), SITE(160386)))))}; invoke(t250765, NM(2), SITE(160387), t250766, uint32_t(4)); }); });
}
}
continue;
}
}
(void)({ const Value t250767 = element(D11_106015, o_106039); put(old3_106029, Value(O2_106040), t250767); t250767; });
(void)({ const Value t250768 = element(D11_106015, (o_106039 + 1.0)); put(old3_106029, Value((O2_106040 + 1.0)), t250768); t250768; });
(void)({ const Value t250769 = r4_106041; put(old3_106029, Value((O2_106040 + 2.0)), t250769); t250769; });
(void)({ const double t250770 = go4_106043; put(old3_106029, Value((O2_106040 + 3.0)), Value(t250770)); t250770; });
double v_106044 = (i_106038 * 48.0);
(void)({ const Value t250771 = p_106013; ({ const Value t250772[] = {element(D11_106015, o_106039), element(D11_106015, (o_106039 + 1.0))}; invoke(t250771, NM(428), SITE(160388), t250772, uint32_t(2)); }); });
Value x_106045 = get(p_106013, NM(481), SITE(160389)); Value y_106046 = get(p_106013, NM(485), SITE(160390));
(void)({ const double t250773 = 0.0; put(face7_106030, Value(i_106038), Value(t250773)); t250773; });
Value px3_106047 = ({ Value t250774 = get(s2_106012, NM(58), SITE(160391)); add(t250774, Value((num(x_106045) * num(k_106019)))); }); Value py2_106048 = Value((hy2_106023 - (num(y_106046) * num(k_106019))));
bool low9_106049 = less(y_106046, Value((num(({ const Value t250775 = p_106013; ({ const Value t250776[] = {x_106045, Value(0.0)}; invoke(t250775, NM(159), SITE(160392), t250776, uint32_t(2)); }); })) - 0.3)), 0); bool near14_106050 = (((!low9_106049 && less(y_106046, add(({ const Value t250777 = p_106013; ({ const Value t250778[] = {x_106045, Value(1.0)}; invoke(t250777, NM(159), SITE(160393), t250778, uint32_t(2)); }); }), r4_106041), 0)) && less(r4_106041, Value(0.12), 1)) && !equal(kind3_106042, Value(3.0)));
if (near14_106050) {
(void)({ const Value t250779 = get(self, NM(149), SITE(160394)); ({ const Value t250780[] = {x_106045, y_106046, Value((num(r4_106041) * num(get(p_106013, NM(2910), SITE(160395))))), Value((num(r4_106041) * num(get(p_106013, NM(2909), SITE(160396)))))}; invoke(t250779, NM(2), SITE(160397), t250780, uint32_t(4)); }); });
}
if (((((low9_106049 || ({ Value t250781 = px3_106047; less(t250781, Value(((-edge8_106027) * num(k_106019))), 0); })) || ({ Value t250783 = px3_106047; less(t250783, ({ Value t250782 = get(q2_106011, NM(4), SITE(160398)); add(t250782, Value((edge8_106027 * num(k_106019)))); }), 1); })) || ({ Value t250784 = py2_106048; less(t250784, Value(((-edge8_106027) * num(k_106019))), 0); })) || ({ Value t250785 = py2_106048; less(t250785, get(q2_106011, NM(140), SITE(160399)), 1); }))) {
{
(void)({ const Value t250786 = out10_106016; ({ const Value t250787[] = {Value(0.0), Value(v_106044), Value((v_106044 + 48.0))}; invoke(t250786, NM(204), SITE(160400), t250787, uint32_t(3)); }); });
if (near14_106050) {
(void)({ const double t250788 = (-999.0); put(old3_106029, Value(O2_106040), Value(t250788)); t250788; });
}
continue;
}
}
(void)({ const double t250789 = (near14_106050 ? 2.0 : 1.0); put(face7_106030, Value(i_106038), Value(t250789)); t250789; });
(n3_106028 = (n3_106028 + 1.0));
if (truthy(J4_106018)) {
{
(void)(px3_106047 = Value(((((num(px3_106047) - w2_106022) * z_106026) + w2_106022) + dx_106024)));
(void)(py2_106048 = add(({ double t250791 = (({ Value t250790 = py2_106048; (num(t250790) - num(get(q2_106011, NM(868), SITE(160401)))); }) * z_106026); add(Value(t250791), get(q2_106011, NM(868), SITE(160402))); }), Value(dy_106025)));
}
}
Value vu_106051 = element(D11_106015, (o_106039 + 4.0)); Value vw_106052 = element(D11_106015, (o_106039 + 5.0)); double V5_106053 = ({ Value t250792 = vu_106051; Jhypot(num(t250792), num(vw_106052)); }); Value a2_106054 = r4_106041; Value b_106055 = r4_106041;
if (equal(kind3_106042, Value(3.0))) {
{
(void)(a2_106054 = Value(V5_106053));
(void)(b_106055 = r4_106041);
}
} else {
if ((V5_106053 > 0.5)) {
{
double l_106065 = Jmin(0.9, (V5_106053 * 0.03));
(void)(a2_106054 = Value((num(r4_106041) * (1.0 + l_106065))));
(void)(b_106055 = Value((num(r4_106041) * (1.0 - (0.25 * l_106065)))));
}
} else {
{
(void)(V5_106053 = 1.0);
(void)(vu_106051 = Value(0.0));
(void)(vw_106052 = Value(1.0));
(void)(a2_106054 = Value((num(r4_106041) * (1.0 + (0.22 * num(element(D11_106015, (o_106039 + 3.0))))))));
}
}
}
(void)(vu_106051 = Value(({ Value t250793 = vu_106051; (num(t250793) / V5_106053); })));
(void)(vw_106052 = Value(({ Value t250794 = vw_106052; (num(t250794) / V5_106053); })));
double A3_106056 = (num(k_106019) * z_106026); double ax2_106057 = (({ double t250796 = ({ Value t250795 = vu_106051; (num(t250795) * num(get(p_106013, NM(2910), SITE(160403)))); }); (t250796 * num(a2_106054)); }) * A3_106056); double ay2_106058 = (({ double t250798 = ({ double t250797 = (-num(vw_106052)); (t250797 * num(get(p_106013, NM(2909), SITE(160404)))); }); (t250798 * num(a2_106054)); }) * A3_106056); double bx4_106059 = (({ double t250800 = ({ double t250799 = (-num(vw_106052)); (t250799 * num(get(p_106013, NM(2910), SITE(160405)))); }); (t250800 * num(b_106055)); }) * A3_106056); double by3_106060 = (({ double t250802 = ({ double t250801 = (-num(vu_106051)); (t250801 * num(get(p_106013, NM(2909), SITE(160406)))); }); (t250802 * num(b_106055)); }) * A3_106056); double big4_106061 = (Jmax(0.35, Jmin(Jhypot(ax2_106057, ay2_106058), Jhypot(bx4_106059, by3_106060))) * num(get(s2_106012, NM(2825), SITE(160407)))); double cu_106062 = ({ Value t250803 = px3_106047; (num(t250803) / num(get(q2_106011, NM(4), SITE(160408)))); }); double cv_106063 = (1.0 - ({ Value t250804 = py2_106048; (num(t250804) / num(get(q2_106011, NM(140), SITE(160409)))); })); double code_106064 = ({ double t250805 = (num(kind3_106042) * 8.0); (t250805 + (num(element(D11_106015, (o_106039 + 3.0))) * 0.99)); });
{ double c2_106066 = 0.0; double e__106067 = v_106044;
for (; (c2_106066 < 6.0); (c2_106066 = (c2_106066 + 1.0)), (void)(e__106067 = (e__106067 + 8.0))) {
{
double t2_106068 = ((((c2_106066 == 0.0) || (c2_106066 == 3.0)) || (c2_106066 == 5.0)) ? (-1.0) : 1.0); double e_106069 = (((c2_106066 < 2.0) || (c2_106066 == 3.0)) ? (-1.0) : 1.0); double X_106070 = ((({ Value t250807 = add(add(px3_106047, Value((ax2_106057 * t2_106068))), Value((bx4_106059 * e_106069))); (num(t250807) / num(get(q2_106011, NM(4), SITE(160410)))); }) * 2.0) - 1.0); double Y_106071 = (1.0 - (({ Value t250808 = add(add(py2_106048, Value((ay2_106058 * t2_106068))), Value((by3_106060 * e_106069))); (num(t250808) / num(get(q2_106011, NM(140), SITE(160411)))); }) * 2.0));
(void)({ const double t250809 = (X_106070 * m3_106021); put(out10_106016, Value(e__106067), Value(t250809)); t250809; });
(void)({ const double t250810 = Y_106071; put(out10_106016, Value((e__106067 + 1.0)), Value(t250810)); t250810; });
(void)({ const double t250811 = t2_106068; put(out10_106016, Value((e__106067 + 2.0)), Value(t250811)); t250811; });
(void)({ const double t250812 = e_106069; put(out10_106016, Value((e__106067 + 3.0)), Value(t250812)); t250812; });
(void)({ const double t250813 = ((m3_106021 < 0.0) ? (1.0 - cu_106062) : cu_106062); put(out10_106016, Value((e__106067 + 4.0)), Value(t250813)); t250813; });
(void)({ const double t250814 = cv_106063; put(out10_106016, Value((e__106067 + 5.0)), Value(t250814)); t250814; });
(void)({ const double t250815 = big4_106061; put(out10_106016, Value((e__106067 + 6.0)), Value(t250815)); t250815; });
(void)({ const double t250816 = code_106064; put(out10_106016, Value((e__106067 + 7.0)), Value(t250816)); t250816; });
}
} }
}
} }
if (!truthy(n3_106028)) {
return undefined;
}
Value t_106033 = get(gl_106010, NM(2080), SITE(160412));
if ((((!truthy(t_106033) || ({ Value t250817 = get(t_106033, NM(4), SITE(160413)); !equal(t250817, get(get(gl_106010, NM(888), SITE(160414)), NM(29), SITE(160415))); })) || ({ Value t250818 = get(t_106033, NM(140), SITE(160416)); !equal(t250818, get(get(gl_106010, NM(888), SITE(160417)), NM(42), SITE(160418))); })) || (water5_106017 && (({ Value t250819 = get(q2_106011, NM(126), SITE(160419)); (num(t250819) - num(get(t_106033, NM(81), SITE(160420)))); }) > 3.0)))) {
(void)(t_106033 = ({ const Value t250820 = gl_106010; invoke(t250820, NM(3688), SITE(160421), nullptr, uint32_t(0)); }));
}
(void)({ const Value t250821 = g_106014; ({ const Value t250822[] = {get(g_106014, NM(3546), SITE(160422))}; invoke(t250821, NM(1984), SITE(160423), t250822, uint32_t(1)); }); });
(void)({ const Value t250823 = g_106014; ({ const Value t250824[] = {get(g_106014, NM(1826), SITE(160424))}; invoke(t250823, NM(1827), SITE(160425), t250824, uint32_t(1)); }); });
(void)({ const Value t250825 = gl_106010; ({ const Value t250826[] = {TX(14027), made(SHAPE(2447), {Value(5.0), get(get(gl_106010, NM(888), SITE(160426)), NM(29), SITE(160427))})}; invoke(t250825, NM(855), SITE(160428), t250826, uint32_t(2)); }); });
(void)({ const Value t250827 = gl_106010; ({ const Value t250828[] = {t_106033, Value(5.0)}; invoke(t250827, NM(1137), SITE(160429), t250828, uint32_t(2)); }); });
(void)({ const Value t250829 = gl_106010; ({ const Value t250830[] = {TX(14027), out10_106016, Value((num(get(self, NM(126), SITE(160430))) * 48.0))}; invoke(t250829, NM(780), SITE(160431), t250830, uint32_t(3)); }); });
(void)({ const Value t250831 = g_106014; ({ const Value t250832[] = {get(g_106014, NM(3546), SITE(160432))}; invoke(t250831, NM(1827), SITE(160433), t250832, uint32_t(1)); }); });
return undefined;
}
// run5 152404
Value w17998(const Call& c) { (void)c;     Value x_106514 = c[0]; Value t251745 = c[1]; if (t251745.undef()) t251745 = Value(3.6); Value v_106515 = t251745; 
return made(SHAPE(2455), {TX(638), x_106514, Value(true), v_106515});
}
// settles 152671
Value w18025(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_106622 = c[0]; Value h4_106623 = c[1]; 
return Value((((less(h4_106623, Value(0.35), 1) && (std::sin(((num(kmh_106622) * 1.1) + 1.0)) > (-0.35))) && !truthy(({ const Value t252115 = listed({TX(776), TX(4198), TX(529)}); ({ const Value t252116[] = {get(self, NM(83), SITE(161403))}; invoke(t252115, NM(443), SITE(161404), t252116, uint32_t(1)); }); }))) ? ((1.65 + (0.65 * std::sin((num(kmh_106622) * 1.7)))) + (0.2 * Jmin(1.0, num(h4_106623)))) : (-1.0)));
}
// wants 153283
Value w18067(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(1464), SITE(162418));
}
// rings 154202
Value w18114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107383 = c[0]; Value v_107384 = c[1]; 
Value S44_107385 = get(self, NM(863), SITE(163540)); Value k_107386 = get(v_107384, NM(152), SITE(163541)); Value y_107387 = get(v_107384, NM(8), SITE(163542)); Value now5_107388 = ({ const Value t254657 = G.SM_4579; ({ const Value t254658[] = {Value(function(w18115, "", 2, {self}, 2))}; invoke(t254657, NM(16), SITE(163543), t254658, uint32_t(1)); }); });
{ double j_107394 = 0.0;
for (; ({ double t254660 = j_107394; (t254660 < G.NS2_4580); }); (j_107394 = (j_107394 + 1.0))) {
{
double i_107395 = (({ Value t254662 = ({ Value t254661 = get(self, NM(2790), SITE(163544)); add(t254661, Value(j_107394)); }); Jmod(num(t254662), G.NS2_4580); }) * 9.0);
if (!less(element(S44_107385, (i_107395 + 4.0)), Value(0.0), 1)) {
continue;
}
Value ty_107396 = element(S44_107385, (i_107395 + 6.0)); Value m3_107397 = element(G.SM_4579, ty_107396); double f3_107398 = ({ Value t254663 = element(S44_107385, (i_107395 + 5.0)); (num(t254663) / num(element(S44_107385, (i_107395 + 4.0)))); }); double r4_107399 = Jmax(0.9, (num(({ Value t254666 = element(m3_107397, 2.0); add(t254666, Value(({ double t254665 = (({ Value t254664 = element(m3_107397, 3.0); (num(t254664) - num(element(m3_107397, 2.0))); }) * std::sqrt(f3_107398)); (t254665 * num(element(S44_107385, (i_107395 + 7.0)))); }))); })) * num(k_107386))); Value X_107400 = ({ const Value t254667 = v_107384; ({ const Value t254668[] = {element(S44_107385, i_107395)}; invoke(t254667, NM(481), SITE(163545), t254668, uint32_t(1)); }); }); double Y_107401 = ({ double t254669 = (num(y_107387) - (r4_107399 * 0.55)); Jmin(t254669, (num(y_107387) - (num(element(S44_107385, (i_107395 + 1.0))) * num(k_107386)))); });
if (((less(X_107400, Value(((-r4_107399) * 1.4)), 0) || less(X_107400, add(get(v_107384, NM(4), SITE(163546)), Value((r4_107399 * 1.4))), 1)) || (Y_107401 < ((-r4_107399) * 1.4)))) {
continue;
}
double al_107402 = ({ double t254670 = ((Jpow((1.0 - f3_107398), 1.35) * Jmin(1.0, ((f3_107398 * 9.0) + 0.25))) * num(element(m3_107397, 6.0))); (t254670 * (truthy(element(m3_107397, 1.0)) ? 0.95 : 0.72)); }); Value pic4_107403 = ((r4_107399 > 1.6) ? ({ const Value t254671[] = {ty_107396, Value(double(i32(num(({ double t254672 = j_107394; add(Value(t254672), get(self, NM(2790), SITE(163547))); }))) & i32(3.0))), element(now5_107388, ty_107396)}; call(G.billow2_5098, undefined, t254671, uint32_t(3)); }) : null);
if ((al_107402 < 0.01)) {
continue;
}
(void)({ const double t254673 = al_107402; set(x_107383, NM(30), Value(t254673), SITE(163548)); t254673; });
if (!truthy(pic4_107403)) {
{
(void)({ const Value t254674 = element(now5_107388, ty_107396); set(x_107383, NM(27), t254674, SITE(163549)); t254674; });
(void)({ const double t254675 = (al_107402 * 0.7); set(x_107383, NM(30), Value(t254675), SITE(163550)); t254675; });
(void)({ const Value t254676 = x_107383; invoke(t254676, NM(119), SITE(163551), nullptr, uint32_t(0)); });
(void)({ const Value t254677 = x_107383; ({ const Value t254678[] = {X_107400, Value(Y_107401), Value(r4_107399), Value(0.0), Value(G.TAU63_5032)}; invoke(t254677, NM(275), SITE(163552), t254678, uint32_t(5)); }); });
(void)({ const Value t254679 = x_107383; invoke(t254679, NM(204), SITE(163553), nullptr, uint32_t(0)); });
continue;
}
}
Value a2_107404 = add(element(S44_107385, (i_107395 + 8.0)), Value((f3_107398 * 1.3))); double R6_107405 = (r4_107399 * 1.45);
(void)({ const Value t254680 = x_107383; ({ const Value t254681[] = {X_107400, Value(Y_107401)}; invoke(t254680, NM(187), SITE(163554), t254681, uint32_t(2)); }); });
(void)({ const Value t254682 = x_107383; ({ const Value t254683[] = {a2_107404}; invoke(t254682, NM(279), SITE(163555), t254683, uint32_t(1)); }); });
(void)({ const Value t254684 = x_107383; ({ const Value t254685[] = {pic4_107403, Value((-R6_107405)), Value((-R6_107405)), Value((2.0 * R6_107405)), Value((2.0 * R6_107405))}; invoke(t254684, NM(47), SITE(163556), t254685, uint32_t(5)); }); });
(void)({ const Value t254686 = x_107383; ({ const Value t254687[] = {Value((-num(a2_107404)))}; invoke(t254686, NM(279), SITE(163557), t254687, uint32_t(1)); }); });
(void)({ const Value t254688 = x_107383; ({ const Value t254689[] = {Value((-num(X_107400))), Value((-Y_107401))}; invoke(t254688, NM(187), SITE(163558), t254689, uint32_t(2)); }); });
}
} }
(void)({ const double t254690 = 1.0; set(x_107383, NM(30), Value(t254690), SITE(163559)); t254690; });
return undefined;
}
// clamp22 154238
Value w18118(const Call& c) { (void)c;     Value x_107408 = c[0]; Value t254718 = c[1]; if (t254718.undef()) t254718 = Value(0.0); Value a2_107409 = t254718; Value t254719 = c[2]; if (t254719.undef()) t254719 = Value(1.0); Value b_107410 = t254719; 
return (less(x_107408, a2_107409, 0) ? a2_107409 : (less(x_107408, b_107410, 1) ? b_107410 : x_107408));
}
// outside 154399
Value w18134(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(83), SITE(163820)), TX(14078)) && less(get(get(self, NM(124), SITE(163821)), NM(380), SITE(163822)), Value(0.8), 1)));
}
// speed 154402
Value w18135(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_107466 = get(self, NM(302), SITE(163823));
return Value((truthy(m3_107466) ? ({ Value t254927 = get(m3_107466, NM(2877), SITE(163824)); Jhypot(num(t254927), num(get(m3_107466, NM(3838), SITE(163825)))); }) : 0.0));
}
// engine 154749
Value w18154(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_107767 = get(self, NM(744), SITE(164347));
return Value(({ Value t255563 = (truthy(get(self, NM(459), SITE(164357))) ? ({ Value t255560 = get(get(self, NM(124), SITE(164348)), NM(615), SITE(164349)); add(t255560, get(get(self, NM(186), SITE(164350)), NM(2149), SITE(164351))); }) : Value(({ Value t255562 = ({ Value t255561 = get(f3_107767, NM(321), SITE(164352)); add(t255561, get(get(self, NM(186), SITE(164353)), NM(2149), SITE(164354))); }); (num(t255562) - num(get(get(self, NM(186), SITE(164355)), NM(148), SITE(164356)))); }))); (num(t255563) - (num(get(get(self, NM(124), SITE(164358)), NM(1991), SITE(164359))) * 0.5)); }));
}
// full 155039
Value w18178(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t255817 = ({ const Value t255815 = ({ const Value t255814 = ({ const Value t255813 = get(G.CHIP_48, NM(220), SITE(164589)); !truthy(t255813) ? t255813 : Value(less(get(self, NM(152), SITE(164590)), Value(1.0), 3)); }); !truthy(t255814) ? t255814 : Value(!!truthy(get(self, NM(1510), SITE(164591)))); }); !truthy(t255815) ? t255815 : Value(!truthy(get(self, NM(2373), SITE(164592)))); }); !truthy(t255817) ? t255817 : ({ const Value t255816 = self; invoke(t255816, NM(1530), SITE(164593), nullptr, uint32_t(0)); }); });
}
// down 155070
Value w18181(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2514), SITE(164644)))) {
{
(void)({ const Value t255855 = get(self, NM(2514), SITE(164645)); invoke(t255855, NM(2593), SITE(164646), nullptr, uint32_t(0)); });
(void)({ const Value t255856 = null; set(self, NM(2514), t255856, SITE(164647)); t255856; });
}
}
if (truthy(get(self, NM(159), SITE(164648)))) {
{
(void)({ const Value t255857 = TX(2); set(get(get(self, NM(159), SITE(164649)), NM(22), SITE(164650)), NM(3858), t255857, SITE(164651)); t255857; });
(void)({ const Value t255858 = null; set(self, NM(159), t255858, SITE(164652)); t255858; });
}
}
return undefined;
}
// frame 155819
Value w18247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_108295 = get(self, NM(103), SITE(166180));
if ((({ Value t257348 = get(self, NM(1823), SITE(166181)); equal(t257348, get(q2_108295, NM(4), SITE(166182))); }) && ({ Value t257349 = get(self, NM(2800), SITE(166183)); equal(t257349, get(q2_108295, NM(140), SITE(166184))); }))) {
return get(self, NM(3881), SITE(166185));
}
(void)({ const Value t257350 = get(q2_108295, NM(4), SITE(166186)); set(self, NM(1823), t257350, SITE(166187)); t257350; });
(void)({ const Value t257351 = get(q2_108295, NM(140), SITE(166188)); set(self, NM(2800), t257351, SITE(166189)); t257351; });
Value r0_108296 = ({ const Value t257352 = get(q2_108295, NM(547), SITE(166190)); invoke(t257352, NM(11), SITE(166191), nullptr, uint32_t(0)); }); Value r4_108297 = (truthy(get(q2_108295, NM(394), SITE(166198))) ? made(SHAPE(2520), {get(r0_108296, NM(12), SITE(166192)), get(r0_108296, NM(526), SITE(166193)), get(r0_108296, NM(13), SITE(166194)), get(r0_108296, NM(29), SITE(166195)), Value(({ Value t257353 = get(r0_108296, NM(2096), SITE(166196)); (num(t257353) - num(get(q2_108295, NM(394), SITE(166197)))); }))}) : r0_108296); bool full_108298 = ({ Value t257354 = get(r4_108297, NM(29), SITE(166199)); less(t257354, Value((num(global(NM(9), SITE(166200))) - 2.0)), 3); }); bool wide4_108299 = (full_108298 && less(global(NM(10), SITE(166201)), Value(520.0), 2)); Value hands2_108301 = ({ const Value t257360 = ({ const Value t257355 = get(get(global(NM(5), SITE(166202)), NM(6), SITE(166203)), NM(18), SITE(166204)); ({ const Value t257356[] = {TX(5059)}; invoke(t257355, NM(2097), SITE(166205), t257356, uint32_t(1)); }); }); truthy(t257360) ? t257360 : ({ const bool t257359 = !wide4_108299; !t257359 ? Value(t257359) : ({ const Value t257357 = get(get(global(NM(5), SITE(166206)), NM(6), SITE(166207)), NM(18), SITE(166208)); ({ const Value t257358[] = {TX(1952)}; invoke(t257357, NM(2097), SITE(166209), t257358, uint32_t(1)); }); }); }); });
Value open11_108302 = ({ const bool t257361 = wide4_108299; !t257361 ? Value(t257361) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); }); Value L5_108303 = (wide4_108299 ? f18248(TX(5105)) : null); Value R6_108304 = (wide4_108299 ? f18248(TX(5106)) : null); Value both2_108305 = (truthy(({ const Value t257364 = L5_108303; !truthy(t257364) ? t257364 : Value(!truthy(hands2_108301)); })) ? listed({Value(({ Value t257362 = get(L5_108303, NM(526), SITE(166210)); Jmin(num(t257362), num(get(R6_108304, NM(526), SITE(166211)))); })), Value(({ Value t257363 = get(L5_108303, NM(12), SITE(166212)); Jmax(num(t257363), num(get(R6_108304, NM(12), SITE(166213)))); }))}) : listed({Value(6.0), Value((num(global(NM(9), SITE(166214))) - 6.0))}));
return ({ const Value t257403 = made(SHAPE(2521), {get(r4_108297, NM(12), SITE(166215)), get(r4_108297, NM(13), SITE(166216)), Value(wide4_108299), hands2_108301, Value(full_108298), Value((truthy(({ const bool t257368 = !wide4_108299; !t257368 ? Value(t257368) : ({ const Value t257366 = get(get(global(NM(5), SITE(166219)), NM(6), SITE(166220)), NM(18), SITE(166221)); ({ const Value t257367[] = {TX(1952)}; invoke(t257366, NM(2097), SITE(166222), t257367, uint32_t(1)); }); }); })) ? ({ Value t257365 = get(f18248(TX(5105)), NM(13), SITE(166217)); (num(t257365) - num(get(r4_108297, NM(13), SITE(166218)))); }) : 0.0)), (truthy(({ const bool t257370 = wide4_108299; !t257370 ? Value(t257370) : hands2_108301; })) ? get(f18248(TX(14106)), NM(12), SITE(166223)) : ({ Value t257369 = element(both2_108305, 0.0); add(t257369, Value(((wide4_108299 && !truthy(hands2_108301)) ? 8.0 : 0.0))); })), Value((truthy(({ const bool t257374 = wide4_108299; !t257374 ? Value(t257374) : hands2_108301; })) ? ({ Value t257371 = global(NM(9), SITE(166224)); (num(t257371) - num(get(f18248(TX(14106)), NM(526), SITE(166225)))); }) : ({ double t257373 = ({ Value t257372 = global(NM(9), SITE(166226)); (num(t257372) - num(element(both2_108305, 1.0))); }); (t257373 + ((wide4_108299 && !truthy(hands2_108301)) ? 8.0 : 0.0)); }))), Value((wide4_108299 ? ({ Value t257377 = add(get(f18248(TX(14107)), NM(12), SITE(166227)), Value(2.0)); Jmax(num(t257377), (truthy(({ const Value t257376 = ({ const Value t257375 = open11_108302; !truthy(t257375) ? t257375 : hands2_108301; }); !truthy(t257376) ? t257376 : Value(less(global(NM(9), SITE(166229)), Value(700.0), 0)); })) ? ((num(get(f18248(TX(14107)), NM(526), SITE(166228))) - 2.0) - 240.0) : 0.0)); }) : (full_108298 ? 14.0 : 6.0))), Value((wide4_108299 ? (({ Value t257378 = global(NM(9), SITE(166230)); (num(t257378) - num(get(f18248(TX(14107)), NM(526), SITE(166231)))); }) + 2.0) : (full_108298 ? 14.0 : 6.0))), (wide4_108299 ? get(f18248(TX(14106)), NM(2096), SITE(166232)) : Value(((full_108298 && less(global(NM(9), SITE(166235)), Value(760.0), 2)) ? Jmax(0.0, ({ Value t257379 = get(f18248(TX(14106)), NM(2096), SITE(166233)); (num(t257379) - num(get(r4_108297, NM(13), SITE(166234)))); })) : 0.0))), ({ const Value t257383 = ({ Value t257381; t257381 = ({ const Value t257382 = f18248(TX(14106)); if (t257382.none()) goto L257380; get(t257382, NM(42), SITE(166236)); }); L257380: t257381; }); truthy(t257383) ? t257383 : Value(0.0); }), ({ const Value t257388 = ({ const bool t257387 = wide4_108299; !t257387 ? Value(t257387) : ({ Value t257385; t257385 = ({ const Value t257386 = f18248(TX(14108)); if (t257386.none()) goto L257384; get(t257386, NM(526), SITE(166237)); }); L257384: t257385; }); }); truthy(t257388) ? t257388 : global(NM(9), SITE(166238)); }), Value(0.597), (truthy(open11_108302) ? add(({ Value t257389 = get(f18248(TX(14109)), NM(12), SITE(166239)); add(t257389, call(G.block_79, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_108299 ? ({ double t257393 = ({ double t257392 = ({ Value t257390 = global(NM(10), SITE(166240)); (num(t257390) - num(get(f18248(TX(14107)), NM(2096), SITE(166241)))); }); (t257392 + (truthy(({ const Value t257391 = open11_108302; !truthy(t257391) ? t257391 : hands2_108301; })) ? 58.0 : 96.0)); }); (t257393 - (less(get(G.HUD_71, NM(474), SITE(166242)), Value(2.0), 1) ? 0.0 : 23.0)); }) : 0.0)), Value((wide4_108299 ? ({ Value t257395 = global(NM(10), SITE(166243)); (num(t257395) - num((truthy(({ const Value t257394 = open11_108302; !truthy(t257394) ? t257394 : hands2_108301; })) ? add(get(f18248(TX(14107)), NM(2096), SITE(166244)), Value(5.0)) : Value((num(get(f18248(TX(14110)), NM(13), SITE(166245))) - 5.0))))); }) : 0.0)), (((wide4_108299 || !truthy(get(G.HUD_71, NM(800), SITE(166257)))) || !truthy(call(G.band_82, undefined, nullptr, uint32_t(0)))) ? Value(0.0) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? Value(Jmax(0.0, (({ Value t257396 = get(r4_108297, NM(2096), SITE(166246)); (num(t257396) - num(get(f18248(TX(14111)), NM(13), SITE(166247)))); }) - 8.0))) : (truthy(hands2_108301) ? ({ Value t257402 = ({ const Value t257397[] = {({ const Value t257401 = get(({ const Value t257398[] = {({ const Value t257399 = global(NM(5), SITE(166250)); ({ const Value t257400[] = {TX(5193)}; invoke(t257399, NM(2586), SITE(166251), t257400, uint32_t(1)); }); })}; call(global(NM(2659), SITE(166249)), undefined, t257398, uint32_t(1)); }), NM(2709), SITE(166252)); truthy(t257401) ? t257401 : Value(0.0); })}; call(global(NM(352), SITE(166248)), undefined, t257397, uint32_t(1)); }); add(t257402, Value((truthy(get(G.HUD_71, NM(147), SITE(166255))) ? (less(global(NM(10), SITE(166253)), Value(680.0), 1) ? 34.0 : 28.0) : (less(global(NM(10), SITE(166254)), Value(680.0), 1) ? 12.0 : 8.0)))); }) : Value((less(global(NM(10), SITE(166256)), Value(680.0), 1) ? 12.0 : 8.0)))))}); set(self, NM(3881), t257403, SITE(166258)); t257403; });
}
// pre 156147
Value w18282(const Call& c) { (void)c;     Value id_108412 = c[0]; 
return (truthy(id_108412) ? glue({TX(14129), id_108412, TX(2884)}) : TX(14130));
}
// paste 156199
Value w18303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value text2_108439 = c[0]; 
Value o_108440 = undefined;
{ try {
(void)(o_108440 = ({ const Value t257744 = global(NM(2616), SITE(166550)); ({ const Value t257745[] = {text2_108439}; invoke(t257744, NM(3889), SITE(166551), t257745, uint32_t(1)); }); }));
}
 catch (Thrown& t257743) { (void)t257743; 
return Value(false);
} }
if (((!equal(({ Value t257747; t257747 = ({ const Value t257748 = o_108440; if (t257748.none()) goto L257746; get(t257748, NM(3876), SITE(166552)); }); L257746: t257747; }), TX(14135)) || !truthy(get(o_108440, NM(235), SITE(166553)))) || !equal(Value(kindOf(get(o_108440, NM(235), SITE(166554)))), TX(193)))) {
return Value(false);
}
double id_108441 = ({ const Value t257749 = G.D8_5169; const double t257751 = num(get(t257749, NM(113), SITE(166555))); const double t257752 = (t257751 + 1.0); set(t257749, NM(113), Value(t257752), SITE(166556)); t257751; });
for (Walk t257753(({ const Value t257755 = global(NM(50), SITE(166557)); ({ const Value t257756[] = {get(o_108440, NM(235), SITE(166558))}; invoke(t257755, NM(71), SITE(166559), t257756, uint32_t(1)); }); })); t257753.next();) { const Value t257754 = listOf(t257753.now()); Value k_108442 = element(t257754, 0.0); Value v_108443 = element(t257754, 1.0);
if (truthy(({ const bool t257759 = equal(Value(kindOf(v_108443)), TX(495)); !t257759 ? Value(t257759) : ({ const Value t257757 = regex(TX(14136), ""); ({ const Value t257758[] = {k_108442}; invoke(t257757, NM(72), SITE(166560), t257758, uint32_t(1)); }); }); }))) {
{
{ try {
(void)({ const Value t257761 = global(NM(2616), SITE(166561)); ({ const Value t257762[] = {v_108443}; invoke(t257761, NM(3889), SITE(166562), t257762, uint32_t(1)); }); });
}
 catch (Thrown& t257760) { (void)t257760; 
continue;
} }
(void)({ const Value t257763 = global(NM(3887), SITE(166563)); ({ const Value t257764[] = {add(({ const Value t257765[] = {Value(id_108441)}; call(G.pre_5165, undefined, t257765, uint32_t(1)); }), k_108442), v_108443}; invoke(t257763, NM(3890), SITE(166564), t257764, uint32_t(2)); }); });
}
}
}
(void)({ const Value t257766 = get(G.D8_5169, NM(100), SITE(166565)); ({ const Value t257767[] = {made(SHAPE(2524), {Value(id_108441), ({ const Value t257769 = Value(toStr(({ const Value t257768 = get(o_108440, NM(91), SITE(166566)); truthy(t257768) ? t257768 : TX(14137); }))); ({ const Value t257770[] = {Value(0.0), Value(18.0)}; invoke(t257769, NM(74), SITE(166567), t257770, uint32_t(2)); }); }), ({ const Value t257771 = global(NM(745), SITE(166568)); invoke(t257771, NM(219), SITE(166569), nullptr, uint32_t(0)); })})}; invoke(t257766, NM(2), SITE(166570), t257767, uint32_t(1)); }); });
(void)({ const double t257772 = id_108441; set(G.D8_5169, NM(219), Value(t257772), SITE(166571)); t257772; });
(void)({ const Value t257773 = self; invoke(t257773, NM(35), SITE(166572), nullptr, uint32_t(0)); });
return Value(true);
}
// car 156442
Value w18328(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t257915 = get(self, NM(3876), SITE(166726)); ({ const Value t257916[] = {get(self, NM(532), SITE(166727)), TX(52)}; invoke(t257915, NM(3901), SITE(166728), t257916, uint32_t(2)); }); });
}
// closed 158764
Value w18524(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_109335 = get(self, NM(2609), SITE(169041));
if (truthy(({ const Value t260322 = L5_109335; !truthy(t260322) ? t260322 : get(self, NM(220), SITE(169042)); }))) {
(void)({ const Value t260323 = L5_109335; ({ const Value t260324[] = {TX(13)}; invoke(t260323, NM(634), SITE(169043), t260324, uint32_t(1)); }); });
} else {
(void)({ const Value t260325 = null; set(self, NM(2609), t260325, SITE(169044)); t260325; });
}
(void)({ const bool t260327 = ({ const bool t260326 = false; set(self, NM(1893), Value(t260326), SITE(169045)); t260326; }); set(self, NM(1892), Value(t260327), SITE(169046)); t260327; });
(void)({ const Value t260328 = null; set(self, NM(142), t260328, SITE(169047)); t260328; });
(void)({ const Value t260329 = self; invoke(t260329, NM(778), SITE(169048), nullptr, uint32_t(0)); });
return undefined;
}
// function 159945
Value w18647(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_109713 = c.fn->held_()[0];  Value x_109716 = c[0]; 
if (!truthy(x_109716)) {
(void)({ const Value t261925 = get(self, NM(3264), SITE(170740)); ({ const Value t261926[] = {id_109713}; invoke(t261925, NM(115), SITE(170741), t261926, uint32_t(1)); }); });
}
return x_109716;
}
// ctxOk 159972
Value w18651(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t261966; t261966 = ({ const Value t261967 = get(self, NM(140), SITE(170777)); if (t261967.none()) goto L261965; get(t261967, NM(2220), SITE(170778)); }); L261965: t261966; })) && !equal(get(get(get(self, NM(140), SITE(170779)), NM(2220), SITE(170780)), NM(754), SITE(170781)), TX(4862))));
}
// function 160394
Value w18845(const Call& c) { Globals& G = *now_; (void)c;     Value e_109986 = c[0]; 
return Value(({ double t263581 = ({ double t263578 = ({ Value t263576 = ({ Value t263575 = ({ const Value t263572[] = {e_109986, TX(512), TX(11730), TX(572)}; call(G.at16_5367, undefined, t263572, uint32_t(4)); }); add(t263575, ({ const Value t263573 = e_109986; ({ const Value t263574[] = {TX(11607), Value(3000.0)}; invoke(t263573, NM(2429), SITE(171718), t263574, uint32_t(2)); }); })); }); (num(t263576) * (equal(get(e_109986, NM(2136), SITE(171719)), Value(6.0)) ? 1.0 : 0.0)); }); (t263578 * num(({ const Value t263577[] = {e_109986, Value(15.5), Value(17.4), Value(0.05)}; call(G.hours_5368, undefined, t263577, uint32_t(4)); }))); }); (t263581 * (1.0 - num(({ const Value t263579 = e_109986; ({ const Value t263580[] = {Value(145.0), Value(222.0), Value(1.0)}; invoke(t263579, NM(652), SITE(171720), t263580, uint32_t(3)); }); })))); }));
}
// function 160395
Value w18846(const Call& c) { Globals& G = *now_; (void)c;     Value e_109987 = c[0]; 
return Value((({ double t263595 = (truthy(({ const Value t263586 = ({ const Value t263582 = e_109987; ({ const Value t263583[] = {Value(2500.0)}; invoke(t263582, NM(450), SITE(171721), t263583, uint32_t(1)); }); }); truthy(t263586) ? t263586 : ({ const Value t263584 = e_109987; ({ const Value t263585[] = {TX(486)}; invoke(t263584, NM(81), SITE(171722), t263585, uint32_t(1)); }); }); })) ? 1.0 : 0.0); (t263595 * num(((equal(get(e_109987, NM(104), SITE(171731)), TX(49)) || equal(get(e_109987, NM(104), SITE(171732)), TX(56))) ? (equal(get(e_109987, NM(560), SITE(171726)), Value(365.0)) ? ({ const Value t263587[] = {get(e_109987, NM(633), SITE(171723)), Value(23.7), Value(23.95)}; call(G.up3_5365, undefined, t263587, uint32_t(3)); }) : Value((equal(get(e_109987, NM(560), SITE(171725)), Value(1.0)) ? (1.0 - num(({ const Value t263588[] = {get(e_109987, NM(633), SITE(171724)), Value(0.8), Value(1.3)}; call(G.up3_5365, undefined, t263588, uint32_t(3)); }))) : 0.0))) : (equal(get(e_109987, NM(104), SITE(171730)), TX(531)) ? Value(({ double t263593 = ({ double t263591 = (equal(get(e_109987, NM(2136), SITE(171727)), Value(6.0)) ? 1.0 : 0.0); (t263591 * num(({ const Value t263589 = e_109987; ({ const Value t263590[] = {Value(203.0), Value(242.0), Value(1.0)}; invoke(t263589, NM(652), SITE(171728), t263590, uint32_t(3)); }); }))); }); (t263593 * num(({ const Value t263592[] = {e_109987, Value(19.5), Value(20.6), Value(0.1)}; call(G.hours_5368, undefined, t263592, uint32_t(4)); }))); })) : (equal(get(e_109987, NM(560), SITE(171729)), Value(185.0)) ? ({ const Value t263594[] = {e_109987, Value(20.8), Value(22.3), Value(0.1)}; call(G.hours_5368, undefined, t263594, uint32_t(4)); }) : Value(0.0)))))); }) * 3.0));
}
// of4 162805
Value f19295(Value n3_111174, Value all6_111172) { 
return ({ const Value t268295 = all6_111172; ({ const Value t268296[] = {Value(function(w19296, "", 1, {n3_111174}, 2))}; invoke(t268295, NM(70), SITE(175672), t268296, uint32_t(1)); }); });
}
// function 162894
Value w19322(const Call& c) { (void)c;   const Value lim9_111231 = c.fn->held_()[0];  Value w2_111252 = c[0]; 
return Value(less(w2_111252, add(lim9_111231, Value(0.001)), 2));
}
// function 163728
Value w19422(const Call& c) { (void)c;     Value q2_111652 = c[0]; 
return Value((({ Value t269687 = element(q2_111652, 1.0); !equal(t269687, ({ 0.0; undefined; })); }) && less(element(q2_111652, 0.0), Value(300.0), 1)));
}
// tell 164443
Value w19480(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_111930 = c[0]; Value t270648 = c[1]; if (t270648.undef()) t270648 = Value(true); Value strip6_111931 = t270648; 
if ((Jmod(num(get(self, NM(126), SITE(177602))), 60.0) == 1.0)) {
{
(void)f2028();
(void)({ const Value t270649 = Value(object()); set(self, NM(2253), t270649, SITE(177603)); t270649; });
}
}
Value h4_111932 = get(self, NM(504), SITE(177604)); Value own9_111933 = ({ const Value t270651 = ({ const Value t270650 = strip6_111931; !truthy(t270650) ? t270650 : Value(!truthy(get(self, NM(1268), SITE(177605)))); }); !truthy(t270651) ? t270651 : Value(!truthy(get(self, NM(2369), SITE(177606)))); });
if (truthy(strip6_111931)) {
(void)({ const Value t270652 = self; ({ const Value t270653[] = {send2_111930}; invoke(t270652, NM(1309), SITE(177607), t270653, uint32_t(1)); }); });
}
(void)({ const Value t270654 = get(get(self, NM(3870), SITE(177608)), NM(2475), SITE(177609)); ({ const Value t270655[] = {send2_111930, made(SHAPE(994), {({ Obj* t270656 = object(5); copyInto(t270656, h4_111932); t270656->put(NM(271), Value(0.0)); t270656->put(NM(2018), (truthy(strip6_111931) ? get(h4_111932, NM(2018), SITE(177610)) : Value(0.0))); t270656->put(NM(255), (truthy(own9_111933) ? get(h4_111932, NM(505), SITE(177611)) : Value(0.0))); t270656->put(NM(732), (truthy(own9_111933) ? get(h4_111932, NM(608), SITE(177612)) : Value(20.0))); Value{t270656}; })})}; invoke(t270654, NM(2356), SITE(177613), t270655, uint32_t(2)); }); });
return undefined;
}
// constructor 166593
Value w19682(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t273351 = self; invoke(t273351, NM(1398), SITE(180125), nullptr, uint32_t(0)); });
return self;
}
// steel 166954
bool f19719(double x_113196, Value w_113173, Value s2_113168, double dir_113178) { 
return less(get(({ const Value t273868 = w_113173; ({ const Value t273869[] = {add(s2_113168, Value((dir_113178 * x_113196)))}; invoke(t273868, NM(661), SITE(180651), t273869, uint32_t(1)); }); }), NM(740), SITE(180652)), Value(0.02), 1);
}
// wear 168530
Value w19841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_113765 = restArgs(c, 0); 
(void)({ Arr* t276212 = array(1); spread(t276212, a2_113765); const Value t276212r = call(G.wear_112, undefined, t276212->a, uint32_t(t276212->n)); keep(t276212); t276212r; });
return undefined;
}
// function 169541
Value w19947(const Call& c) { Globals& G = *now_; (void)c;     const Value t277838 = listOf(c[0]); Value n3_114324 = element(t277838, 0.0); Value w_114325 = element(t277838, 1.0); 
return ({ const Value t277839[] = {n3_114324, w_114325}; call(G.pic2_5624, undefined, t277839, uint32_t(2)); });
}
// none 172546
Value w20248(const Call& c) { (void)c;      
return TX(15380);
}
// only 172551
Value w20249(const Call& c) { Globals& G = *now_; (void)c;     Value x_115213 = c[0]; 
return ({ const Value t280378 = ({ const Value t280377[] = {x_115213}; call(G.know_5716, undefined, t280377, uint32_t(1)); }); !truthy(t280378) ? t280378 : Value(equal(get(get(x_115213, NM(473), SITE(187651)), NM(4339), SITE(187652)), TX(2652))); });
}
// log 172591
Value w20263(const Call& c) { (void)c;      
return TX(15418);
}
// function 173077
Value w20406(const Call& c) { (void)c;     Value x_115362 = c[0]; 
return Value((equal(get(get(get(x_115362, NM(103), SITE(187889)), NM(2212), SITE(187890)), NM(101), SITE(187891)), TX(3238)) || equal(get(get(get(x_115362, NM(103), SITE(187892)), NM(2212), SITE(187893)), NM(101), SITE(187894)), TX(2595))));
}
// round52 173584
Value w20445(const Call& c) { (void)c;     Value v_115409 = c[0]; 
return Value((less(v_115409, Value(200.0), 0) ? (Jround((num(v_115409) / 5.0)) * 5.0) : (less(v_115409, Value(5000.0), 0) ? (Jround((num(v_115409) / 25.0)) * 25.0) : (Jround((num(v_115409) / 250.0)) * 250.0))));
}
// ollieDoes 173759
Value w20478(const Call& c) { Globals& G = *now_; (void)c;     Value i_115478 = c[0]; Value part3_115479 = c[1]; 
return Value(((equal(part3_115479, TX(178)) || equal(part3_115479, TX(3183))) || (less(get(element(G.CARS6_5767, i_115478), NM(652), SITE(187994)), Value(1996.0), 0) && !equal(part3_115479, TX(3029)))));
}
// function 176483
Value w20856(const Call& c) { (void)c;     Value t_116189 = c[0]; const Value t282630 = listOf(c[1]); Value a2_116190 = element(t282630, 0.0); Value b_116191 = element(t282630, 1.0); 
return ({ const Value t282631 = t_116189; ({ const Value t282632[] = {a2_116190, b_116191}; invoke(t282631, NM(1662), SITE(189516), t282632, uint32_t(2)); }); });
}
// function 176768
Value w20978(const Call& c) { Globals& G = *now_; (void)c;   const Value now5_116388 = c.fn->held_()[0];  Value k2_116431 = c[0]; 
return ({ const Value t283783[] = {({ const Value t283784[] = {now5_116388, k2_116431}; call(G.ofWorth_5896, undefined, t283784, uint32_t(2)); })}; call(G.money_5756, undefined, t283783, uint32_t(1)); });
}
// function 176794
Value w20988(const Call& c) { (void)c;   const Value c2_116448 = c.fn->held_()[0]; const Value now5_116449 = c.fn->held_()[1]; const Value s2_116446 = c.fn->held_()[2];  Value p_116453 = c[0]; Value n3_116454 = c[1]; 
return f20987(n3_116454, get(p_116453, NM(126), SITE(190775)), c2_116448, now5_116449, s2_116446);
}
// function 178365
Value w21216(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116996 = c.fn->held_()[0]; const double dir_117004 = num(c.fn->held_()[1]);  Value p_117006 = c[0]; 
return ({ const Value t285428[] = {p_117006, made(SHAPE(2934), {get(c2_116996, NM(174), SITE(192606)), Value(dir_117004)})}; call(G.robot_2483, undefined, t285428, uint32_t(2)); });
}
// rest 178529
Value w21268(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest3_6122;
}
// rng3 178684
Value w21292(const Call& c) { (void)c;     Box* s2_117108 = box(c[0]); 
return Value(function(w21293, "", 0, {Value(reinterpret_cast<uint64_t>(s2_117108), 0)}, 2));
}
// function 178834
Value w21305(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117152 = c[0]; 
return ({ const Value t285779[] = {p2_117152}; call(G.star2_6127, undefined, t285779, uint32_t(1)); });
}
// function 179313
Value w21352(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117281 = c[0]; 
return ({ const Value t286131[] = {p2_117281, made(SHAPE(1035), {TX(4383)})}; call(G.mug_2465, undefined, t286131, uint32_t(2)); });
}
// function 179644
Value w21415(const Call& c) { (void)c;   const double x_117457 = num(c.fn->held_()[0]);  Value p_117461 = c[0]; 
return ({ const Value t286523 = p_117461; ({ const Value t286524[] = {listed({listed({Value((x_117457 + 0.18)), Value(1.86)}), listed({Value((x_117457 + 0.34)), Value(3.35)})}), TX(4355), Value(0.026)}; invoke(t286523, NM(496), SITE(193390), t286524, uint32_t(3)); }); });
}
// key 179744
Value w21462(const Call& c) { Globals& G = *now_; (void)c;      
return G.key6_6221;
}
// extras 179763
Value w21476(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras2_6185;
}
// function 181249
Value w21659(const Call& c) { (void)c;      
return Value(1.0);
}
// function 181432
Value w21680(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_118011 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_118012 = c[0]; 
(void)({ const Value t288161 = p3_118012; ({ const Value t288162[] = {TX(17147), TX(1916), Value(0.0)}; invoke(t288161, NM(473), SITE(194562), t288162, uint32_t(3)); }); });
(void)({ const Value t288163 = p3_118012; ({ const Value t288164[] = {TX(17148), ({ Value t288165 = listed({TX(4448), TX(395), TX(4459), TX(1837), TX(1944), TX(4449), TX(4162)}); element(t288165, n3_118011->v); }), G.INK14_6241, Value(0.006)}; invoke(t288163, NM(473), SITE(194563), t288164, uint32_t(4)); }); });
(void)({ const Value t288166 = p3_118012; ({ const Value t288167[] = {TX(17149), (equal(n3_118011->v, Value(4.0)) ? TX(17150) : TX(1930)), Value(0.0)}; invoke(t288166, NM(473), SITE(194564), t288167, uint32_t(3)); }); });
(void)({ const Value t288168 = p3_118012; ({ const Value t288169[] = {listed({listed({Value((-0.04)), Value(0.045)}), listed({Value(0.0), Value(0.1)})}), TX(4809), Value(0.008)}; invoke(t288168, NM(117), SITE(194565), t288169, uint32_t(3)); }); });
if (equal(n3_118011->v, Value(4.0))) {
(void)({ const Value t288170 = p3_118012; ({ const Value t288171[] = {listed({listed({Value((-0.06)), Value(0.1)}), listed({Value((-0.01)), Value(0.07)}), listed({Value(0.02), Value(0.08)}), listed({Value(0.055), Value(0.04)})}), TX(798), Value(0.004)}; invoke(t288170, NM(117), SITE(194566), t288171, uint32_t(3)); }); });
}
return undefined;
}
// function 181552
Value w21699(const Call& c) { (void)c;   const Value c2_118046 = c.fn->held_()[0];  Value p2_118049 = c[0]; 
(void)({ const Value t288315 = p2_118049; ({ const Value t288316[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.42))})}), TX(1916), Value(0.012)}; invoke(t288315, NM(117), SITE(194651), t288316, uint32_t(3)); }); });
(void)({ const Value t288317 = p2_118049; ({ const Value t288318[] = {Value((-0.025)), Value((-0.48)), Value(0.05), Value(0.07), TX(1916)}; invoke(t288317, NM(61), SITE(194652), t288318, uint32_t(5)); }); });
(void)({ const Value t288319 = p2_118049; ({ const Value t288320[] = {Value(0.0), Value((-0.52)), Value(0.045), TX(12236), Value(0.0)}; invoke(t288319, NM(171), SITE(194653), t288320, uint32_t(5)); }); });
(void)({ const Value t288321 = p2_118049; ({ const Value t288322[] = {Value(0.0), Value((-0.55)), Value(2.6), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 + (0.02 * std::sin((num(get(c2_118046, NM(174), SITE(194654))) * 23.0)))))}; invoke(t288321, NM(470), SITE(194655), t288322, uint32_t(5)); }); });
return undefined;
}
// play 181806
Value w21758(const Call& c) { (void)c;   const Value d_118228 = c.fn->held_()[0];  Value c2_118231 = c[0]; 
return f6426(c2_118231, d_118228);
}
// lying4 181890
Value w21765(const Call& c) { Globals& G = *now_; (void)c;     Value d_118238 = c[0]; 
return (equal(get(d_118238, NM(152), SITE(194925)), TX(770)) ? made(SHAPE(2975), {Value(G.CHIN_6263), Value(true)}) : (equal(get(d_118238, NM(152), SITE(194924)), TX(4700)) ? made(SHAPE(2976), {Value(G.UP_6266)}) : ({ const Value t288774[] = {d_118238}; call(G.low7_6264, undefined, t288774, uint32_t(1)); })));
}
// at 183495
Value w21895(const Call& c) { (void)c;   const Value t1_118604 = c.fn->held_()[0]; const Value k_118601 = c.fn->held_()[1]; const Value k2_118605 = c.fn->held_()[2]; const Value h4_118602 = c.fn->held_()[3]; const Value r4_118598 = c.fn->held_()[4]; const Value G23_118597 = c.fn->held_()[5]; const Value c2_118595 = c.fn->held_()[6];  Value t_118607 = c[0]; 
Value m3_118608 = (less(t_118607, t1_118604, 0) ? ({ const Value t289479 = k_118601; ({ const Value t289480[] = {t_118607}; invoke(t289479, NM(81), SITE(195453), t289480, uint32_t(1)); }); }) : ({ const Value t289481 = k2_118605; ({ const Value t289482[] = {t_118607}; invoke(t289481, NM(81), SITE(195454), t289482, uint32_t(1)); }); })); Value hold4_118609 = ({ const Value t289483 = m3_118608; !truthy(t289483) ? t289483 : m3_118608; });
if (truthy(({ const Value t289485 = m3_118608; !truthy(t289485) ? t289485 : Value(({ Value t289484 = get(m3_118608, NM(784), SITE(195455)); !equal(t289484, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t289486 = 1.0; set(m3_118608, NM(400), Value(t289486), SITE(195456)); t289486; });
(void)({ const Value t289487 = made(SHAPE(714), {listed({Value(0.42), Value((-0.5))}), listed({Value(0.36), Value((-0.56))}), Value(0.35)}); set(m3_118608, NM(892), t289487, SITE(195457)); t289487; });
}
}
return made(SHAPE(3002), {({ const Value t289488 = h4_118602; ({ const Value t289489[] = {t_118607}; invoke(t289488, NM(81), SITE(195458), t289489, uint32_t(1)); }); }), listed({m3_118608}), (truthy(m3_118608) ? listed({Value(function(w21896, "", 1, {m3_118608, r4_118598, G23_118597, c2_118595}, 2))}) : Value(array()))});
}
// function 183579
Value w21922(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_118682 = c.fn->held_()[0]; const double a2_118676 = num(c.fn->held_()[1]);  Value p_118683 = c[0]; 
bool low9_118684 = (equal(get(m3_118682, NM(361), SITE(195624)), TX(1239)) && ({ Value t289701 = get(m3_118682, NM(784), SITE(195625)); equal(t289701, ({ 0.0; undefined; })); })); Value hx7_118685 = ({ Value t289703 = get(m3_118682, NM(7), SITE(195626)); add(t289703, Value(((low9_118684 ? 0.3 : 0.02) * num(({ const Value t289702 = get(m3_118682, NM(370), SITE(195627)); truthy(t289702) ? t289702 : Value(1.0); }))))); }); double hy2_118686 = (low9_118684 ? 0.4 : 0.82);
(void)({ const Value t289704 = p_118683; ({ const Value t289705[] = {listed({listed({Value((a2_118676 + 0.02)), Value(0.34)}), listed({({ const Value t289706[] = {Value(a2_118676), hx7_118685, Value(0.5)}; call(G.mix27_6324, undefined, t289706, uint32_t(3)); }), Value(({ Value t289708 = ({ const Value t289707[] = {Value(0.34), Value(hy2_118686), Value(0.5)}; call(G.mix27_6324, undefined, t289707, uint32_t(3)); }); (num(t289708) - Jmin(0.05, ((num(hx7_118685) - a2_118676) * 0.02))); }))}), listed({hx7_118685, Value(hy2_118686)})}), TX(4221), Value(0.018)}; invoke(t289704, NM(117), SITE(195628), t289705, uint32_t(3)); }); });
(void)({ const Value t289709 = p_118683; ({ const Value t289710[] = {Value((num(hx7_118685) - 0.035)), Value((hy2_118686 - 0.03)), Value(0.07), Value(0.065), TX(2784), Value(1.0), Value(0.01)}; invoke(t289709, NM(61), SITE(195629), t289710, uint32_t(7)); }); });
(void)({ const Value t289711 = p_118683; ({ const Value t289712[] = {Value((a2_118676 - 0.02)), Value(0.3), Value(0.05), Value(0.08), TX(2784)}; invoke(t289711, NM(61), SITE(195630), t289712, uint32_t(5)); }); });
return undefined;
}
// function 184178
Value w22018(const Call& c) { (void)c;     Value a2_118907 = c[0]; Value b2_118908 = c[1]; 
return Value((num(a2_118907) - num(b2_118908)));
}
// go4 184470
Value w22047(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_119001 = c.fn->held_()[0];   
(void)({ const Value t290748 = null; set(self, NM(563), t290748, SITE(196610)); t290748; });
(void)({ const Value t290749 = null; set(self, NM(428), t290749, SITE(196611)); t290749; });
(void)({ Value t290751; t290751 = ({ const Value t290752 = o_119001; const Value t290753 = get(t290752, NM(862), SITE(196612)); if (t290753.none()) goto L290750; call(t290753, t290752, nullptr, uint32_t(0)); }); L290750: t290751; });
return undefined;
}
// function 185147
Value w22183(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_119378 = c.fn->held_()[0]; const Value next3_119375 = c.fn->held_()[1]; const Value id_119377 = c.fn->held_()[2]; const Value say6_119395 = c.fn->held_()[3];   
(void)({ const Value t292125 = self; ({ const Value t292126[] = {x_119378}; invoke(t292125, NM(1147), SITE(197964), t292126, uint32_t(1)); }); });
(void)({ const Value t292127 = null; set(get(self, NM(606), SITE(197965)), NM(221), t292127, SITE(197966)); t292127; });
if (!truthy(({ const Value t292128 = self; ({ const Value t292129[] = {next3_119375, id_119377, Value(true)}; invoke(t292128, NM(691), SITE(197967), t292129, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t292130 = null; set(get(self, NM(606), SITE(197968)), NM(2253), t292130, SITE(197969)); t292130; });
(void)({ const Value t292131 = get(self, NM(606), SITE(197970)); ({ const Value t292132[] = {x_119378, say6_119395, Value(0.4)}; invoke(t292131, NM(4408), SITE(197971), t292132, uint32_t(3)); }); });
return undefined;
}
// function 185323
Value w22207(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119458 = c[0]; 
(void)({ const Value t292267 = p2_119458; ({ const Value t292268[] = {Value(0.14), Value(0.18), Value(0.5)}; invoke(t292267, NM(239), SITE(198111), t292268, uint32_t(3)); }); });
(void)({ const Value t292269 = p2_119458; ({ const Value t292270[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.25), Value(0.0)}), listed({Value(0.29), Value(0.28)}), listed({Value((-0.01)), Value(0.28)})}), TX(4448)}; invoke(t292269, NM(124), SITE(198112), t292270, uint32_t(2)); }); });
(void)({ const Value t292271 = p2_119458; ({ const Value t292272[] = {Value(0.14), Value(0.28), Value(0.13), Value(0.2), Value(2.9), TX(661), Value(0.012)}; invoke(t292271, NM(275), SITE(198113), t292272, uint32_t(7)); }); });
(void)({ const Value t292273 = p2_119458; ({ const Value t292274[] = {TX(17373), TX(17374), G.INK15_6385, Value(0.008)}; invoke(t292273, NM(473), SITE(198114), t292274, uint32_t(4)); }); });
return undefined;
}
// function 185378
Value w22222(const Call& c) { (void)c;   const Value t_119475 = c.fn->held_()[0]; const Value kick_119476 = c.fn->held_()[1];  Value p3_119497 = c[0]; 
(void)({ const Value t292342 = p3_119497; ({ const Value t292343[] = {TX(17383), TX(4481)}; invoke(t292342, NM(473), SITE(198167), t292343, uint32_t(2)); }); });
(void)({ const Value t292344 = p3_119497; ({ const Value t292345[] = {TX(17384), TX(1837)}; invoke(t292344, NM(473), SITE(198168), t292345, uint32_t(2)); }); });
(void)({ const Value t292346 = p3_119497; ({ const Value t292347[] = {listed({listed({Value(0.62), Value(0.26)}), listed({Value(0.78), Value(0.44)})}), TX(661), Value(0.02)}; invoke(t292346, NM(117), SITE(198169), t292347, uint32_t(3)); }); });
if ((less(t_119475, kick_119476, 1) && less(t_119475, add(kick_119476, Value(3.4)), 0))) {
{ double n3_119498 = 0.0;
for (; (n3_119498 < 3.0); (n3_119498 = (n3_119498 + 1.0))) {
(void)({ const Value t292349 = p3_119497; ({ const Value t292350[] = {Value(0.4), Value(0.42), Value((0.08 + (n3_119498 * 0.07))), Value(0.2), Value(1.5), glue({TX(17385), Value((0.8 - (n3_119498 * 0.2))), TX(22)}), Value(0.018)}; invoke(t292349, NM(275), SITE(198170), t292350, uint32_t(7)); }); });
} }
}
return undefined;
}
// at 185714
Value w22264(const Call& c) { (void)c;   const Value was_119605 = c.fn->held_()[0]; const Value own9_119604 = c.fn->held_()[1];  Value t_119606 = c[0]; 
Value r4_119607 = ({ const Value t292519[] = {t_119606}; call(was_119605, undefined, t292519, uint32_t(1)); });
(void)({ const Value t292523 = ({ const Value t292521 = ({ const Value t292520 = get(r4_119607, NM(2426), SITE(198287)); truthy(t292520) ? t292520 : Value(array()); }); ({ const Value t292522[] = {Value(function(w22265, "", 1, {own9_119604}, 2))}; invoke(t292521, NM(16), SITE(198288), t292522, uint32_t(1)); }); }); set(r4_119607, NM(2426), t292523, SITE(198289)); t292523; });
return r4_119607;
}
// topAt 186082
Value w22331(const Call& c) { Globals& G = *now_; (void)c;     Value a2_119785 = c[0]; 
double i_119786 = 0.0;
while ((({ double t293008 = i_119786; (t293008 < (num(lengthOf(G.TOP14_6460, SITE(198641))) - 2.0)); }) && less(element(({ Value t293009 = G.TOP14_6460; element(t293009, (i_119786 + 1.0)); }), 0.0), a2_119785, 0))) {
(i_119786 = (i_119786 + 1.0));
}
const Value t293012 = listOf(listed({({ Value t293010 = G.TOP14_6460; element(t293010, i_119786); }), ({ Value t293011 = G.TOP14_6460; element(t293011, (i_119786 + 1.0)); })})); Value p_119787 = element(t293012, 0.0); Value q2_119788 = element(t293012, 1.0);
return ({ const Value t293013[] = {element(p_119787, 1.0), element(q2_119788, 1.0), ({ const Value t293014[] = {Value(({ double t293016 = (num(a2_119785) - num(element(p_119787, 0.0))); (t293016 / ({ Value t293015 = element(q2_119788, 0.0); (num(t293015) - num(element(p_119787, 0.0))); })); }))}; call(G.clamp60_6439, undefined, t293014, uint32_t(1)); })}; call(G.mix31_6440, undefined, t293013, uint32_t(3)); });
}
// function 186331
Value w22355(const Call& c) { (void)c;   const Value t_119919 = c.fn->held_()[0]; const Value ex_119923 = c.fn->held_()[1]; const Value p_119916 = c.fn->held_()[2];  const Value t293366 = listOf(c[0]); Value b_119949 = element(t293366, 0.0); Value d_119950 = element(t293366, 1.0); Value i_119951 = c[1]; 
{ double n3_119952 = 0.0;
for (; (n3_119952 < 7.0); (n3_119952 = (n3_119952 + 1.0))) {
(void)({ Value t293370 = ({ Value t293368 = add(b_119949, Value(0.12)); add(t293368, Value(((n3_119952 * num(d_119950)) / 7.0))); }); double t293371 = ({ double t293369 = n3_119952; (t293369 + (num(i_119951) * 9.0)); }); f22353(t293370, t293371, 0.42, listed({Value(206.0), Value(204.0), Value(196.0)}), 0.34, Value(1.9), t_119919, ex_119923, p_119916); });
} }
return undefined;
}
// function 188036
Value w22581(const Call& c) { (void)c;   const Value tip2_120870 = c.fn->held_()[0];  Value p2_120875 = c[0]; 
return ({ const Value t295881 = p2_120875; ({ const Value t295882[] = {Value((num(tip2_120870) * 0.1)), Value((0.11 + (0.03 * num(tip2_120870)))), Value(0.5), Value(0.009)}; invoke(t295881, NM(239), SITE(200802), t295882, uint32_t(4)); }); });
}
// count 188177
Value w22595(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t295992 = get(self, NM(488), SITE(200899)); ({ const bool t295991 = !truthy(get(self, NM(1141), SITE(200898))); set(t295992, NM(2613), Value(t295991), SITE(200900)); t295991; }); });
return undefined;
}
// cross 188239
Value w22601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120933 = c[0]; Value n3_120934 = c[1]; Value u_120935 = c[2]; 
const Value t296098 = listOf(({ const Value t296097[] = {n3_120934}; call(G.cell2_6561, undefined, t296097, uint32_t(1)); })); Value x_120936 = element(t296098, 0.0); Value y_120937 = element(t296098, 1.0); Value W9_120938 = element(t296098, 2.0); Value h4_120939 = element(t296098, 3.0); double a2_120940 = (num(W9_120938) * 0.3); double b_120941 = (num(h4_120939) * 0.28);
for (Walk t296099(listed({listed({({ const Value t296101[] = {Value((num(u_120935) / 0.4))}; call(G.clamp63_6546, undefined, t296101, uint32_t(1)); }), listed({Value(({ double t296102 = (num(x_120936) - a2_120940); (t296102 + f22602(1.0, n3_120934, W9_120938)); })), ({ Value t296103 = add(y_120937, Value(b_120941)); add(t296103, Value(f22602(2.0, n3_120934, W9_120938))); })}), listed({({ Value t296104 = add(x_120936, Value(a2_120940)); add(t296104, Value(f22602(3.0, n3_120934, W9_120938))); }), Value(({ double t296105 = (num(y_120937) - b_120941); (t296105 + f22602(4.0, n3_120934, W9_120938)); }))})}), listed({({ const Value t296106[] = {Value(((num(u_120935) - 0.6) / 0.4))}; call(G.clamp63_6546, undefined, t296106, uint32_t(1)); }), listed({({ Value t296107 = add(x_120936, Value(a2_120940)); add(t296107, Value(f22602(5.0, n3_120934, W9_120938))); }), ({ Value t296108 = add(y_120937, Value(b_120941)); add(t296108, Value(f22602(6.0, n3_120934, W9_120938))); })}), listed({Value(({ double t296109 = (num(x_120936) - a2_120940); (t296109 + f22602(7.0, n3_120934, W9_120938)); })), Value(({ double t296110 = (num(y_120937) - b_120941); (t296110 + f22602(8.0, n3_120934, W9_120938)); }))})})})); t296099.next();) { const Value t296100 = listOf(t296099.now()); Value q2_120944 = element(t296100, 0.0); Value s2_120945 = element(t296100, 1.0); Value e_120946 = element(t296100, 2.0);
if (less(q2_120944, Value(0.0), 1)) {
(void)({ const Value t296111 = p_120933; ({ const Value t296112[] = {listed({s2_120945, listed({({ const Value t296113[] = {element(s2_120945, 0.0), element(e_120946, 0.0), q2_120944}; call(G.mix36_6547, undefined, t296113, uint32_t(3)); }), ({ const Value t296114[] = {element(s2_120945, 1.0), element(e_120946, 1.0), q2_120944}; call(G.mix36_6547, undefined, t296114, uint32_t(3)); })})}), TX(17823), Value(0.0042)}; invoke(t296111, NM(117), SITE(200963), t296112, uint32_t(3)); }); });
}
}
return undefined;
}
// steam3 188520
Value w22642(const Call& c) { Globals& G = *now_; (void)c;     Value p_121169 = c[0]; Value t_121170 = c[1]; Value a2_121171 = c[2]; Value y_121172 = c[3]; Value t296528 = c[4]; if (t296528.undef()) t296528 = Value(3.0); Value n3_121173 = t296528; 
return ({ const Value t296529[] = {p_121169, t_121170, a2_121171, y_121172, n3_121173, Value(0.4), Value(0.05), listed({Value(226.0), Value(230.0), Value(230.0)}), Value(0.32), Value(0.03), Value(0.22), Value(9.0)}; call(G.smoke5_6584, undefined, t296529, uint32_t(12)); });
}
// heardshop 188916
Value w22697(const Call& c) { (void)c;     Value q2_121373 = c[0]; 
return made(SHAPE(3099), {Value(6.4), Value((-0.02)), Value(8.0), listed({Value(228.0), Value(230.0), Value(232.0)}), listed({listed({Value(3.0), Value(1.8), Value(3.6), Value(1.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4714), Value((-4.0)), Value(0.3)}), listed({Value(2.4), TX(3140), Value((-5.0)), Value(0.3)}), listed({Value(5.0), TX(1143), Value((-3.0)), Value(0.3)})}), Value(function(w22698, "back", 3, {}, 2)), Value(function(w22701, "live", 2, {q2_121373}, 2))});
}
// doomoffer 189587
Value w22813(const Call& c) { (void)c;     Value q2_121671 = c[0]; 
return made(SHAPE(3099), {Value(7.4), Value(0.24), Value(8.4), listed({Value(150.0), Value(146.0), Value(150.0)}), listed({listed({Value(2.4), Value(1.2), Value(1.9), Value(1.9), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.75)}), listed({Value(6.2), Value(1.8), Value(2.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4710), Value((-5.0)), Value(0.3)}), listed({Value(2.2), TX(4722), Value((-10.0)), Value(0.3)}), listed({Value(5.4), TX(12013), Value((-16.0)), Value(0.2), Value(0.8)})}), Value(function(w22814, "back", 3, {}, 2)), Value(function(w22817, "live", 2, {q2_121671}, 2))});
}
// cloud 190185
Value w22876(const Call& c) { Globals& G = *now_; (void)c;     Value p_121875 = c[0]; Value a2_121876 = c[1]; Value b_121877 = c[2]; Value s2_121878 = c[3]; Value t298396 = c[4]; if (t298396.undef()) t298396 = Value(0.5); Value al_121879 = t298396; 
Value x_121880 = get(p_121875, NM(7), SITE(202038));
(void)({ const Value t298397 = glue({TX(18127), Value((num(al_121879) * 0.7)), TX(22)}); set(x_121880, NM(27), t298397, SITE(202039)); t298397; });
(void)({ const Value t298398 = x_121880; invoke(t298398, NM(119), SITE(202040), nullptr, uint32_t(0)); });
{ double i_121881 = 0.0;
for (; (i_121881 < 6.0); (i_121881 = (i_121881 + 1.0))) {
{
Value u_121882 = add(a2_121876, Value((((i_121881 - 2.5) * 0.26) * num(s2_121878)))); Value v_121883 = add(b_121877, Value(({ double t298401 = (0.05 * num(s2_121878)); (t298401 * num(({ const Value t298400[] = {Value((i_121881 * 2.1))}; call(G.sin12_6625, undefined, t298400, uint32_t(1)); }))); }))); double r4_121884 = ((0.2 + (0.1 * num(({ const Value t298402[] = {Value(((i_121881 + 0.5) * 0.52))}; call(G.sin12_6625, undefined, t298402, uint32_t(1)); })))) * num(s2_121878));
(void)({ const Value t298403 = x_121880; ({ const Value t298404[] = {add(u_121882, Value(r4_121884)), v_121883}; invoke(t298403, NM(326), SITE(202041), t298404, uint32_t(2)); }); });
(void)({ const Value t298405 = x_121880; ({ const Value t298406[] = {u_121882, v_121883, Value(r4_121884), Value((r4_121884 * 0.48)), Value(0.0), Value(0.0), G.TAU88_6621}; invoke(t298405, NM(324), SITE(202042), t298406, uint32_t(7)); }); });
}
} }
(void)({ const Value t298407 = x_121880; invoke(t298407, NM(204), SITE(202043), nullptr, uint32_t(0)); });
return undefined;
}
// back 190486
Value w22931(const Call& c) { Globals& G = *now_; (void)c;   const Value o_122089 = c.fn->held_()[0];  Value p_122090 = c[0]; Value w_122091 = c[1]; Value h4_122092 = c[2]; 
(void)({ const Value t298878[] = {p_122090, w_122091, h4_122092, ({ Obj* t298879 = object(4); t298879->put(NM(551), Value(1.0)); t298879->put(NM(2526), Value(0.8)); t298879->put(NM(2527), Value(0.2)); copyInto(t298879, o_122089); Value{t298879}; })}; call(G.strip3_6659, undefined, t298878, uint32_t(4)); });
(void)({ const Value t298880[] = {p_122090, Value((-0.1)), Value(3.1), Value(0.42), made(SHAPE(1195), {get(o_122089, NM(584), SITE(202283))})}; call(G.rail2_6635, undefined, t298880, uint32_t(5)); });
(void)({ const Value t298881[] = {p_122090, Value(4.15), Value(0.42)}; call(G.eye4_6636, undefined, t298881, uint32_t(3)); });
(void)({ const Value t298882[] = {p_122090, Value(4.05), Value(0.02), Value(0.4)}; call(G.flagline_6637, undefined, t298882, uint32_t(4)); });
(void)({ const Value t298883[] = {p_122090, w_122091, Value(0.06), TX(18200), TX(18201), Value(70.0)}; call(G.grass2_6630, undefined, t298883, uint32_t(6)); });
return undefined;
}
// hand5 190555
Value w22941(const Call& c) { (void)c;     Value p_122116 = c[0]; Value s2_122117 = c[1]; Value a2_122118 = c[2]; Value b_122119 = c[3]; Value size2_122120 = c[4]; Value t298964 = c[5]; if (t298964.undef()) t298964 = TX(18214); Value c2_122121 = t298964; Value t298965 = c[6]; if (t298965.undef()) t298965 = Value(0.0); Value rot_122122 = t298965; 
return ({ const Value t298966 = p_122116; ({ const Value t298967[] = {a2_122118, b_122119, Value(function(w22942, "", 1, {size2_122120, c2_122121, s2_122117}, 2)), rot_122122}; invoke(t298966, NM(638), SITE(202324), t298967, uint32_t(4)); }); });
}
// lightout 190983
Value w23020(const Call& c) { (void)c;      
return made(SHAPE(1194), {Value(6.4), Value(0.55), listed({Value(84.0), Value(92.0), Value(120.0)}), listed({listed({Value(5.2), Value(1.4), Value(1.8), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.4)}), listed({Value(4.2), Value(0.5), Value(2.4), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(18240), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w23021, "back", 3, {}, 2)), Value(function(w23022, "live", 3, {}, 2)), Value(function(w23023, "over", 1, {}, 2))});
}
// live 191199
Value w23059(const Call& c) { Globals& G = *now_; (void)c;     Value p_122378 = c[0]; Value t_122379 = c[1]; Value q3_122380 = c[2]; 
Value a2_122381 = ({ const Value t299857 = q3_122380; ({ const Value t299858[] = {p_122378, t_122379, TX(15715), Value(2.95), made(SHAPE(3176), {TX(1379), TX(635), Value(1.0), (equal(get(q3_122380, NM(1137), SITE(202690)), TX(15748)) ? TX(1144) : Value(0.0)), TX(18260)})}; invoke(t299857, NM(2205), SITE(202691), t299858, uint32_t(5)); }); }); double roll6_122382 = 0.0;
if (!equal(a2_122381, null)) {
{
(void)({ const Value t299859 = p_122378; ({ const Value t299860[] = {listed({listed({add(a2_122381, Value(0.3)), Value(0.95)}), listed({add(a2_122381, Value(0.62)), Value(0.16)})}), TX(1843), Value(0.025)}; invoke(t299859, NM(496), SITE(202692), t299860, uint32_t(3)); }); });
(void)({ const Value t299861 = p_122378; ({ const Value t299862[] = {add(a2_122381, Value(0.64)), Value(0.16), Value(0.16), Value(0.0), TX(18381), Value(0.03)}; invoke(t299861, NM(171), SITE(202693), t299862, uint32_t(6)); }); });
{ double i_122383 = 0.0;
for (; (i_122383 < 4.0); (i_122383 = (i_122383 + 1.0))) {
(void)({ const Value t299864 = p_122378; ({ const Value t299865[] = {listed({listed({({ Value t299867 = add(a2_122381, Value(0.64)); add(t299867, Value((num(({ const Value t299866[] = {Value(((i_122383 * 0.785) + roll6_122382))}; call(G.cos11_6626, undefined, t299866, uint32_t(1)); })) * 0.15))); }), Value((0.16 + (num(({ const Value t299868[] = {Value(((i_122383 * 0.785) + roll6_122382))}; call(G.sin12_6625, undefined, t299868, uint32_t(1)); })) * 0.15)))}), listed({Value(({ Value t299870 = add(a2_122381, Value(0.64)); (num(t299870) - (num(({ const Value t299869[] = {Value(((i_122383 * 0.785) + roll6_122382))}; call(G.cos11_6626, undefined, t299869, uint32_t(1)); })) * 0.15)); })), Value((0.16 - (num(({ const Value t299871[] = {Value(((i_122383 * 0.785) + roll6_122382))}; call(G.sin12_6625, undefined, t299871, uint32_t(1)); })) * 0.15)))})}), TX(4471), Value(0.01)}; invoke(t299864, NM(117), SITE(202694), t299865, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t299872 = q3_122380; ({ const Value t299873[] = {p_122378, t_122379, TX(2650), Value(1.95), made(SHAPE(636), {TX(637)})}; invoke(t299872, NM(2205), SITE(202695), t299873, uint32_t(5)); }); });
(void)({ const Value t299874 = q3_122380; ({ const Value t299875[] = {p_122378, t_122379, TX(3160), Value(1.25), made(SHAPE(3177), {TX(1125), TX(1078), Value(1.0), Value((-1.0))})}; invoke(t299874, NM(2205), SITE(202696), t299875, uint32_t(5)); }); });
(void)({ const Value t299876 = q3_122380; ({ const Value t299877[] = {p_122378, t_122379, TX(15136), Value(0.6), made(SHAPE(1196), {TX(1400), Value(1.0)})}; invoke(t299876, NM(2205), SITE(202697), t299877, uint32_t(5)); }); });
if (truthy(get(get(q3_122380, NM(4481), SITE(202698)), NM(2230), SITE(202699)))) {
(void)({ const Value t299878 = q3_122380; ({ const Value t299879[] = {p_122378, t_122379, TX(2652), Value(4.5), made(SHAPE(3178), {Value((-1.0)), Value(0.7), Value(0.0)}), Value(0.42)}; invoke(t299878, NM(2205), SITE(202700), t299879, uint32_t(6)); }); });
}
(void)({ const Value t299880 = q3_122380; ({ const Value t299881[] = {p_122378, t_122379, TX(3493), Value(5.0), ({ Obj* t299882 = object(3); t299882->put(NM(370), Value((-1.0))); t299882->put(NM(361), TX(637)); copyInto(t299882, (truthy(get(get(q3_122380, NM(4481), SITE(202701)), NM(2232), SITE(202702))) ? Value(0.0) : made(SHAPE(2078), {Value(2.0), TX(4982)}))); Value{t299882}; })}; invoke(t299880, NM(2205), SITE(202703), t299881, uint32_t(5)); }); });
return undefined;
}
// back 191265
Value w23066(const Call& c) { Globals& G = *now_; (void)c;     Value p_122398 = c[0]; Value w_122399 = c[1]; Value h4_122400 = c[2]; 
(void)({ const Value t299943[] = {p_122398, w_122399, h4_122400, TX(18391), TX(18392)}; call(G.night10_6586, undefined, t299943, uint32_t(5)); });
Value l_122401 = listed({listed({Value((-0.2)), Value(0.3)})});
{ double i_122402 = 0.0;
for (; (i_122402 <= 14.0); (i_122402 = (i_122402 + 1.0))) {
(void)({ const Value t299945 = l_122401; ({ const Value t299946[] = {listed({Value((({ double t299947 = (i_122402 / 14.0); (t299947 * num(add(w_122399, Value(0.4)))); }) - 0.2)), Value((0.45 + (0.5 * num(({ const Value t299948[] = {Value(i_122402), Value(11.0)}; call(G.hash_268, undefined, t299948, uint32_t(2)); })))))})}; invoke(t299945, NM(2), SITE(202731), t299946, uint32_t(1)); }); });
} }
(void)({ const Value t299949 = l_122401; ({ const Value t299950[] = {listed({add(w_122399, Value(0.2)), Value(0.3)})}; invoke(t299949, NM(2), SITE(202732), t299950, uint32_t(1)); }); });
(void)({ const Value t299951 = p_122398; ({ const Value t299952[] = {l_122401, TX(18393), Value(0.0)}; invoke(t299951, NM(124), SITE(202733), t299952, uint32_t(3)); }); });
(void)({ const Value t299953 = p_122398; ({ const Value t299954[] = {Value((-0.1)), Value((-2.0)), add(w_122399, Value(0.2)), Value(2.42), ({ const Value t299955 = p_122398; ({ const Value t299956[] = {Value(0.0), Value(0.42), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18394)}), listed({Value(1.0), TX(18395)})}; invoke(t299955, NM(127), SITE(202734), t299956, uint32_t(6)); }); }), Value(0.0)}; invoke(t299953, NM(61), SITE(202735), t299954, uint32_t(6)); }); });
{ double i_122403 = 0.0;
for (; (i_122403 < 34.0); (i_122403 = (i_122403 + 1.0))) {
{
double a2_122404 = (num(({ const Value t299958[] = {Value(i_122403), Value(1.0)}; call(G.hash_268, undefined, t299958, uint32_t(2)); })) * num(w_122399)); double b_122405 = (0.34 - (0.95 * Jpow(num(({ const Value t299959[] = {Value(i_122403), Value(2.0)}; call(G.hash_268, undefined, t299959, uint32_t(2)); })), 1.4))); double s2_122406 = (0.12 + (0.3 * (0.4 - b_122405)));
(void)({ const Value t299960 = p_122398; ({ const Value t299961[] = {listed({listed({Value(a2_122404), Value(b_122405)}), listed({Value((a2_122404 + s2_122406)), Value((b_122405 + 0.03))}), listed({Value((a2_122404 + (s2_122406 * 1.8))), Value((b_122405 - 0.01))})}), TX(18396), Value(0.008)}; invoke(t299960, NM(117), SITE(202736), t299961, uint32_t(3)); }); });
}
} }
(void)({ const Value t299962 = p_122398; ({ const Value t299963[] = {Value((-0.1)), Value(0.3), add(w_122399, Value(0.2)), Value(0.02), TX(4786), Value(0.0)}; invoke(t299962, NM(61), SITE(202737), t299963, uint32_t(6)); }); });
return undefined;
}
// function 191701
Value w23145(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122661 = c[0]; 
(void)({ const Value t300577 = p3_122661; ({ const Value t300578[] = {Value(0.0), Value(0.0), Value(0.15), Value(0.035), TX(17755), G.INK22_6622, Value(0.003)}; invoke(t300577, NM(472), SITE(203025), t300578, uint32_t(7)); }); });
(void)({ const Value t300579 = p3_122661; ({ const Value t300580[] = {TX(18503), TX(17755), G.INK22_6622, Value(0.003)}; invoke(t300579, NM(473), SITE(203026), t300580, uint32_t(4)); }); });
(void)({ const Value t300581 = p3_122661; ({ const Value t300582[] = {Value((-0.084)), Value(0.008), Value(0.168), Value(0.024), TX(4033), Value(0.0)}; invoke(t300581, NM(61), SITE(203027), t300582, uint32_t(6)); }); });
return undefined;
}
// function 191865
Value w23183(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122779 = c[0]; 
(void)({ const Value t300850 = p2_122779; ({ const Value t300851[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.06), ({ const Value t300852 = p2_122779; ({ const Value t300853[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.06), listed({Value(0.0), TX(18245)}), listed({Value(0.5), TX(18246)}), listed({Value(1.0), TX(18247)})}; invoke(t300852, NM(127), SITE(203157), t300853, uint32_t(7)); }); }), G.INK22_6622, Value(0.002), Value(0.003)}; invoke(t300850, NM(61), SITE(203158), t300851, uint32_t(8)); }); });
{ double i_122780 = 0.0;
for (; (i_122780 < 110.0); (i_122780 = (i_122780 + 1.0))) {
(void)({ const Value t300855 = p2_122779; ({ const Value t300856[] = {listed({listed({Value((i_122780 * 0.01)), Value(0.06)}), listed({Value((i_122780 * 0.01)), Value((truthy(Jmod(i_122780, 10.0)) ? 0.052 : 0.04))})}), TX(5700), Value(0.0012)}; invoke(t300855, NM(117), SITE(203159), t300856, uint32_t(3)); }); });
} }
{ double i_122781 = 0.0;
for (; (i_122781 < 44.0); (i_122781 = (i_122781 + 1.0))) {
(void)({ const Value t300858 = p2_122779; ({ const Value t300859[] = {listed({listed({Value((i_122781 * 0.0254)), Value(0.0)}), listed({Value((i_122781 * 0.0254)), Value((truthy(Jmod(i_122781, 12.0)) ? 0.009 : 0.02))})}), TX(4133), Value(0.0014)}; invoke(t300858, NM(117), SITE(203160), t300859, uint32_t(3)); }); });
} }
(void)({ const Value t300860 = p2_122779; ({ const Value t300861[] = {TX(18244), Value(0.5), Value(0.026), Value(0.028), TX(5700)}; invoke(t300860, NM(174), SITE(203161), t300861, uint32_t(5)); }); });
(void)({ const Value t300862 = p2_122779; ({ const Value t300863[] = {TX(249), Value(0.57), Value(0.028), Value(0.02), TX(5700), TX(11), Value(500.0)}; invoke(t300862, NM(174), SITE(203162), t300863, uint32_t(7)); }); });
(void)({ const Value t300864 = p2_122779; ({ const Value t300865[] = {TX(18541), Value(0.47), Value(0.006), Value(0.015), TX(4133)}; invoke(t300864, NM(174), SITE(203163), t300865, uint32_t(5)); }); });
(void)({ const Value t300866 = p2_122779; ({ const Value t300867[] = {TX(2996), Value(0.53), Value(0.006), Value(0.013), TX(4133), TX(11), Value(500.0)}; invoke(t300866, NM(174), SITE(203164), t300867, uint32_t(7)); }); });
return undefined;
}
// function 191991
Value w23213(const Call& c) { Globals& G = *now_; (void)c;     Value p_122864 = c[0]; Value w_122865 = c[1]; Value h4_122866 = c[2]; Value q3_122867 = c[3]; 
(void)({ const Value t301045[] = {p_122864, w_122865, h4_122866, TX(18569)}; call(G.boards11_6678, undefined, t301045, uint32_t(4)); });
(void)({ const Value t301046 = p_122864; ({ const Value t301047[] = {Value(0.42), Value((num(h4_122866) / 2.0)), Value(function(w23214, "", 1, {q3_122867}, 2)), Value((-0.05))}; invoke(t301046, NM(638), SITE(203251), t301047, uint32_t(4)); }); });
return undefined;
}
// function 192056
Value w23220(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122899 = c[0]; 
(void)({ const Value t301162 = p2_122899; ({ const Value t301163[] = {TX(18585), TX(4033), G.INK22_6622, Value(0.003)}; invoke(t301162, NM(473), SITE(203306), t301163, uint32_t(4)); }); });
{ double i_122900 = 0.0;
for (; (i_122900 < 4.0); (i_122900 = (i_122900 + 1.0))) {
(void)({ const Value t301165 = p2_122899; ({ const Value t301166[] = {listed({listed({Value((-0.022)), Value(((-0.02) + (i_122900 * 0.022)))}), listed({Value(0.022), Value(((-0.012) + (i_122900 * 0.022)))})}), TX(18586), Value(0.004)}; invoke(t301165, NM(117), SITE(203307), t301166, uint32_t(3)); }); });
} }
return undefined;
}
// what 192178
Value w23249(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122978 = c[0]; 
(void)({ const Value t301334 = get(p2_122978, NM(7), SITE(203377)); invoke(t301334, NM(35), SITE(203378), nullptr, uint32_t(0)); });
(void)({ const Value t301335 = get(p2_122978, NM(7), SITE(203379)); ({ const Value t301336[] = {Value(0.56), Value((-0.3))}; invoke(t301335, NM(187), SITE(203380), t301336, uint32_t(2)); }); });
(void)({ const Value t301337 = get(p2_122978, NM(7), SITE(203381)); ({ const Value t301338[] = {Value((-0.35))}; invoke(t301337, NM(279), SITE(203382), t301338, uint32_t(1)); }); });
(void)({ const Value t301339 = p2_122978; ({ const Value t301340[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), G.INK22_6622, Value(0.034)}; invoke(t301339, NM(472), SITE(203383), t301340, uint32_t(7)); }); });
(void)({ const Value t301341 = p2_122978; ({ const Value t301342[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), TX(18622), Value(0.024)}; invoke(t301341, NM(472), SITE(203384), t301342, uint32_t(7)); }); });
(void)({ const Value t301343 = get(p2_122978, NM(7), SITE(203385)); invoke(t301343, NM(40), SITE(203386), nullptr, uint32_t(0)); });
return undefined;
}
// since 192354
Value w23283(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_123076 = c[0]; 
return Value((truthy(element(get(self, NM(4481), SITE(203546)), who3_123076)) ? (truthy(get(self, NM(757), SITE(203545))) ? 99.0 : ({ Value t301588 = get(self, NM(174), SITE(203543)); (num(t301588) - num(element(get(self, NM(177), SITE(203544)), who3_123076))); })) : (-1.0)));
}
// close 192667
Value w23324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(204037)))) {
return undefined;
}
(void)({ const bool t302039 = false; set(self, NM(220), Value(t302039), SITE(204038)); t302039; });
(void)({ Value t302041; t302041 = ({ const Value t302042 = get(get(self, NM(3876), SITE(204039)), NM(1122), SITE(204040)); if (t302042.none()) goto L302040; invoke(t302042, NM(4435), SITE(204041), nullptr, uint32_t(0)); }); L302040: t302041; });
(void)({ Value t302044; t302044 = ({ const Value t302045 = get(get(self, NM(3876), SITE(204042)), NM(2398), SITE(204043)); if (t302045.none()) goto L302043; invoke(t302045, NM(1159), SITE(204044), nullptr, uint32_t(0)); }); L302043: t302044; });
(void)({ const Value t302046 = get(get(self, NM(547), SITE(204045)), NM(18), SITE(204046)); ({ const Value t302047[] = {TX(18653)}; invoke(t302046, NM(2593), SITE(204047), t302047, uint32_t(1)); }); });
(void)({ const Value t302048 = get(self, NM(488), SITE(204048)); invoke(t302048, NM(2593), SITE(204049), nullptr, uint32_t(0)); });
(void)({ Value t302050; t302050 = ({ const Value t302051 = get(self, NM(3876), SITE(204050)); const Value t302052 = get(t302051, NM(1818), SITE(204051)); if (t302052.none()) goto L302049; ({ const Value t302053[] = {get(self, NM(2251), SITE(204052))}; call(t302052, t302051, t302053, uint32_t(1)); }); }); L302049: t302050; });
return undefined;
}
// function 192727
Value w23330(const Call& c) { (void)c;     Value p_123204 = c[0]; 
return element(p_123204, 0.0);
}
// card 192788
Value w23357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_123276 = c[0]; 
double n3_123277 = (num(({ const Value t302251 = get(get(self, NM(296), SITE(204223)), NM(100), SITE(204224)); ({ const Value t302252[] = {made(SHAPE(3231), {listed({TX(3298)})})}; invoke(t302251, NM(2), SITE(204225), t302252, uint32_t(1)); }); })) - 1.0); Value h4_123278 = get(self, NM(140), SITE(204226));
return glue({TX(18688), ({ const Value t302253 = get(g_123276, NM(4489), SITE(204227)); truthy(t302253) ? t302253 : TX(2); }), TX(18689), Value(n3_123277), TX(18645), ({ const Value t302254[] = {get(g_123276, NM(107), SITE(204228))}; call(h4_123278, undefined, t302254, uint32_t(1)); }), TX(17617), (truthy(get(g_123276, NM(2248), SITE(204230))) ? glue({TX(16130), ({ const Value t302255[] = {get(g_123276, NM(2248), SITE(204229))}; call(G.___6696, undefined, t302255, uint32_t(1)); })}) : TX(2)), TX(18690), ({ const Value t302256[] = {get(g_123276, NM(39), SITE(204231))}; call(h4_123278, undefined, t302256, uint32_t(1)); }), TX(67), ({ const Value t302257[] = {get(g_123276, NM(654), SITE(204232))}; call(h4_123278, undefined, t302257, uint32_t(1)); }), TX(18691), get(g_123276, NM(502), SITE(204233)), TX(18692)});
}
// back 193425
Value w23472(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123696 = c.fn->held_()[0];  Value p_123699 = c[0]; 
(void)({ const Value t303189[] = {p_123699, Value((-0.1)), W9_123696, Value(0.36), Value(object())}; call(G.rail3_6717, undefined, t303189, uint32_t(5)); });
return undefined;
}
// function 194054
Value w23589(const Call& c) { (void)c;     Value c2_123923 = c[0]; 
return Value(!truthy(get(c2_123923, NM(2161), SITE(205781))));
}
// evening 194106
Value w23608(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t304270 = std::floor((chance() * 1000000000.0)); set(self, NM(516), Value(t304270), SITE(205863)); t304270; });
Value u_123965 = ({ const Value t304271 = self; ({ const Value t304272[] = {TX(3346)}; invoke(t304271, NM(4040), SITE(205864), t304272, uint32_t(1)); }); }); Value l_123966 = get(({ const Value t304273 = self; ({ const Value t304274[] = {TX(3344)}; invoke(t304273, NM(4040), SITE(205865), t304274, uint32_t(1)); }); }), NM(1318), SITE(205866)); Value signed2_123967 = get(({ const Value t304275 = self; ({ const Value t304276[] = {TX(3345)}; invoke(t304275, NM(4040), SITE(205867), t304276, uint32_t(1)); }); }), NM(1318), SITE(205868)); Value own9_123969 = element(get(u_123965, NM(1516), SITE(205869)), 0.0); Value quick2_123970 = ({ Value t304278; t304278 = ({ const Value t304281 = ({ const Value t304279 = signed2_123967; ({ const Value t304280[] = {Value(function(w23610, "", 1, {}, 2))}; invoke(t304279, NM(208), SITE(205870), t304280, uint32_t(1)); }); }); if (t304281.none()) goto L304277; get(t304281, NM(1146), SITE(205871)); }); L304277: t304278; }); Value all6_123971 = ({ const Value t304282 = get(get(self, NM(3876), SITE(205872)), NM(292), SITE(205873)); truthy(t304282) ? t304282 : get(get(self, NM(3876), SITE(205874)), NM(1516), SITE(205875)); });
(void)({ const Value t304283 = get(self, NM(4493), SITE(205876)); ({ const Value t304284[] = {made(SHAPE(3270), {G.STARTS_5832, ({ Obj* t304285 = object(2); copyInto(t304285, f23609(own9_123969)); t304285->put(NM(2511), f5907(u_123965, own9_123969)); Value{t304285}; }), ({ const Value t304286 = l_123966; ({ const Value t304287[] = {Value(function(w23611, "", 1, {}, 2))}; invoke(t304286, NM(16), SITE(205877), t304287, uint32_t(1)); }); }), (truthy(quick2_123970) ? f23609(quick2_123970) : made(SHAPE(1201), {Value(9.0), Value(0.0)})), Value(function(w23612, "info", 1, {all6_123971}, 2))})}; invoke(t304283, NM(691), SITE(205878), t304284, uint32_t(1)); }); });
return undefined;
}
// function 194154
Value w23639(const Call& c) { (void)c;     Value g_124031 = c[0]; 
return get(g_124031, NM(2183), SITE(206197));
}
// warmth 195080
Value w23789(const Call& c) { (void)c;     Value t_124314 = c[0]; 
return Value((({ Value t305625 = get(t_124314, NM(2635), SITE(207175)); less(t305625, ({ const Value t305624 = get(t_124314, NM(2636), SITE(207176)); !t305624.none() ? t305624 : Value(78.0); }), 0); }) ? (-1.0) : (({ Value t305623 = get(t_124314, NM(2635), SITE(207173)); less(t305623, ({ const Value t305622 = get(t_124314, NM(3821), SITE(207174)); !t305622.none() ? t305622 : Value(118.0); }), 1); }) ? 1.0 : 0.0)));
}
// can5 195320
Value w23809(const Call& c) { (void)c;   const Value out10_124345 = c.fn->held_()[0];   
return Value(!!truthy(out10_124345));
}
// function 195840
Value w23884(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t306234 = G.holdA_6964; truthy(t306234) ? Value(t306234) : Value(!truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0)))); }))) {
(void)call(G.aUp_6967, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// showEar 195986
Value w23925(const Call& c) { Globals& G = *now_; (void)c;     Value t306374 = c[0]; if (t306374.undef()) t306374 = ({ Value t306375 = call(G.ears3_6995, undefined, nullptr, uint32_t(0)); element(t306375, get(G.S43_6810, NM(972), SITE(207906))); }); Value s2_124453 = t306374; Value t306376 = c[1]; if (t306376.undef()) t306376 = TX(19280); Value what_124454 = t306376; 
Value e_124455 = ({ const Value t306377[] = {TX(19281)}; call(G.__6783, undefined, t306377, uint32_t(1)); });
(void)({ const Value t306378[] = {Value(function(w23926, "", 0, {e_124455}, 2))}; call(global(NM(2648), SITE(207907)), undefined, t306378, uint32_t(1)); });
for (Walk t306379(listed({Value(90.0), Value(260.0), Value(520.0)})); t306379.next();) { Value ms_124456 = t306379.now();
(void)({ const Value t306380[] = {Value(function(w23927, "", 0, {e_124455, s2_124453}, 2)), ms_124456}; call(global(NM(223), SITE(207908)), undefined, t306380, uint32_t(2)); });
}
(void)({ const Value t306381 = s2_124453; set(e_124455, NM(109), t306381, SITE(207909)); t306381; });
(void)({ const Value t306382 = e_124455; ({ const Value t306383[] = {TX(64), glue({what_124454, TX(2954), s2_124453})}; invoke(t306382, NM(106), SITE(207910), t306383, uint32_t(2)); }); });
(void)({ const Value t306384 = get(e_124455, NM(18), SITE(207911)); ({ const Value t306385[] = {TX(771)}; invoke(t306384, NM(307), SITE(207912), t306385, uint32_t(1)); }); });
(void)({ const Value t306386[] = {G.earT_6996}; call(global(NM(1335), SITE(207913)), undefined, t306386, uint32_t(1)); });
(void)(G.earT_6996 = ({ const Value t306387[] = {Value(function(w23928, "", 0, {e_124455}, 2)), Value(1300.0)}; call(global(NM(223), SITE(207914)), undefined, t306387, uint32_t(2)); }));
return undefined;
}
// at19 196407
Value f23985(Value v_124550, Value q2_124543) { 
return ({ const Value t306688 = get(q2_124543, NM(117), SITE(208178)); ({ const Value t306689[] = {Value(function(w23986, "", 1, {v_124550}, 2))}; invoke(t306688, NM(208), SITE(208179), t306689, uint32_t(1)); }); });
}
// function 196500
Value w24032(const Call& c) { (void)c;     Value a2_124622 = c[0]; 
return listed({element(a2_124622, 0.0), element(a2_124622, 1.0)});
}
// learn2 196532
Value w24058(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307182 = get(G.body2_6784, NM(18), SITE(208630)); ({ const Value t307183[] = {TX(19719), Value(({ Value t307186 = ({ const Value t307184 = G.store4_5170; ({ const Value t307185[] = {TX(5260), Value(0.0)}; invoke(t307184, NM(75), SITE(208631), t307185, uint32_t(2)); }); }); less(t307186, Value(G.LEARN_7090), 0); }))}; invoke(t307182, NM(19), SITE(208632), t307183, uint32_t(2)); }); });
}
// site 197286
Value w24164(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6810, NM(1903), SITE(209181));
}
// function 197624
Value w24227(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t308117 = G.held5_7167; invoke(t308117, NM(478), SITE(209443), nullptr, uint32_t(0)); });
(void)({ Value t308119; t308119 = ({ const Value t308120 = get(G.tour_7129, NM(2653), SITE(209444)); if (t308120.none()) goto L308118; invoke(t308120, NM(4216), SITE(209445), nullptr, uint32_t(0)); }); L308118: t308119; });
(void)({ const Value t308121[] = {Value(0.0)}; call(G.setGas_6878, undefined, t308121, uint32_t(1)); });
(void)({ const Value t308122[] = {Value(0.0)}; call(G.setBrake_6879, undefined, t308122, uint32_t(1)); });
(void)call(G.aUp_6967, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6988, undefined, nullptr, uint32_t(0));
(void)(G.shotHeld_6877 = false);
(void)f6858(Value(false));
(void)({ const Value t308123[] = {Value(false)}; call(G.horn2_6936, undefined, t308123, uint32_t(1)); });
(void)call(G.lampUp_6951, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 197826
Value w24297(const Call& c) { (void)c;      
return f6884();
}
void endOf49() {}
extern const Place PLACES49[] = {{(const void*)w85, "traffic.js:20 function"},
{(const void*)w160, "carlines.js:81 function"},
{(const void*)f175, "bodylight.js:22 build"},
{(const void*)w292, "carart.js:1461 function"},
{(const void*)f309, "carart.js:1519 crown3"},
{(const void*)w344, "carart.js:1597 function"},
{(const void*)w498, "germanyview.js:113 function"},
{(const void*)w501, "germanyview.js:120 function"},
{(const void*)f640, "road.js:122 place9"},
{(const void*)w645, "road.js:128 function"},
{(const void*)f692, "road.js:209 at19"}, {(const void*)w692, "road.js:209 at19"},
{(const void*)f729, "road.js:50 ok2"}, {(const void*)w729, "road.js:50 ok2"},
{(const void*)f736, "road.js:175 find2"}, {(const void*)w736, "road.js:175 find2"},
{(const void*)w835, "townfolk.js:50 function"},
{(const void*)f859, "shadows.js:28 h4"},
{(const void*)w861, "shadows.js:37 function"},
{(const void*)f897, "roadcars.js:107 dot4"},
{(const void*)f992, "figure.js:200 ln"},
{(const void*)w1020, "figure.js:210 broom"},
{(const void*)w1049, "figure.js:212 grinder"},
{(const void*)w1146, "wildkin.js:18 draw"},
{(const void*)f1226, "stationkinds.js:138 face7"},
{(const void*)f1243, "roadstop.js:16 trace5"},
{(const void*)f1248, "roadstop.js:27 lanes"},
{(const void*)w1274, "roadstop.js:56 function"},
{(const void*)w1297, "restplace.js:39 function"},
{(const void*)w1317, "restplace.js:52 function"},
{(const void*)w1419, "stationlocal.js:95 function"},
{(const void*)w1483, "stationlocal.js:134 function"},
{(const void*)g1717, "stationrest.js:55 function"}, {(const void*)w1717, "stationrest.js:55 function"},
{(const void*)g1788, "stationmoonrest.js:32 function"}, {(const void*)w1788, "stationmoonrest.js:32 function"},
{(const void*)w1807, "stationmoonrest.js:40 function"},
{(const void*)w1848, "stationmoon.js:16 function"},
{(const void*)w1887, "stationmoon.js:31 function"},
{(const void*)w2016, "clouds.js:271 function"},
{(const void*)w2097, "roadcut.js:26 function"},
{(const void*)f2174, "roadpaint.js:65 dashes"},
{(const void*)w2202, "roadpaint.js:78 function"},
{(const void*)f2272, "lightview.js:32 tailGlow"},
{(const void*)w2326, "roadview.js:406 function"},
{(const void*)w2375, "roadview.js:491 function"},
{(const void*)f2391, "roadview.js:521 inBed"},
{(const void*)f2473, "roadview.js:661 h5"},
{(const void*)f2523, "roadview.js:765 run9"},
{(const void*)w2572, "roadview.js:877 function"},
{(const void*)f2730, "roadview.js:949 free4"},
{(const void*)f2817, "nevadaview.js:136 free4"},
{(const void*)f2853, "nevadaland.js:50 crust"},
{(const void*)f2854, "nevadaland.js:51 at19"},
{(const void*)w2894, "nevadaland.js:128 function"},
{(const void*)f2947, "nevadasights.js:168 haul2"},
{(const void*)f2965, "nevadacity.js:150 carpet"},
{(const void*)f2975, "nevadacity.js:159 rail"},
{(const void*)f3028, "africaview.js:95 fronts6"}, {(const void*)w3028, "africaview.js:95 fronts6"},
{(const void*)w3146, "asiaview.js:190 function"},
{(const void*)f3161, "asiaview.js:418 f3"},
{(const void*)f3180, "asiaplaces.js:48 stupas"},
{(const void*)f3235, "africaplaces.js:41 R6"},
{(const void*)f3303, "floridaview.js:116 at19"},
{(const void*)w3410, "moonlock.js:62 function"},
{(const void*)w3428, "moontown.js:143 tree"},
{(const void*)f3430, "moontown.js:147 lanterns"},
{(const void*)w3496, "mooncity.js:108 function"},
{(const void*)w3549, "mooncity.js:150 function"},
{(const void*)f3558, "mooncity.js:177 isles"},
{(const void*)w3674, "moonlockview.js:89 function"},
{(const void*)f3746, "dreamview.js:98 W9"},
{(const void*)w3819, "japantokyo.js:51 function"},
{(const void*)w3885, "japantokyo.js:167 function"},
{(const void*)w3896, "japantokyo.js:176 function"},
{(const void*)w3928, "japantokyo.js:233 function"},
{(const void*)f3948, "japantowns.js:29 r4"},
{(const void*)f3953, "japantowns.js:34 ryokan"},
{(const void*)f4021, "japanroad.js:21 masts"},
{(const void*)f4023, "japanroad.js:27 ring7"},
{(const void*)f4046, "stamps.js:73 leaf4"},
{(const void*)f4123, "bridges.js:53 pt"},
{(const void*)w4148, "earth.js:66 function"},
{(const void*)w4169, "earth.js:82 function"},
{(const void*)w4414, "borewall.js:39 function"},
{(const void*)f4445, "fans.js:66 sheetOf"},
{(const void*)f4460, "sites.js:315 g"},
{(const void*)w4576, "form3.js:21 function"},
{(const void*)w4591, "form3.js:68 function"},
{(const void*)w4634, "form3.js:146 function"},
{(const void*)w4770, "houses.js:52 function"},
{(const void*)f4795, "storypeople.js:8 people6"},
{(const void*)f4834, "meet.js:16 arena"}, {(const void*)w4834, "meet.js:16 arena"},
{(const void*)w4983, "wetland.js:24 function"},
{(const void*)w5010, "skin.js:11 function"},
{(const void*)f5090, "solid.js:39 tile2"},
{(const void*)w5253, "solid.js:151 function"},
{(const void*)w5260, "solid.js:157 top"},
{(const void*)f5279, "fleet.js:7 build7"},
{(const void*)w5288, "rows.js:9 function"},
{(const void*)w5336, "rear.js:62 function"},
{(const void*)w5348, "fork.js:15 P15"},
{(const void*)f5412, "garage.js:12 portrait2"},
{(const void*)f5446, "body.js:52 lean4"},
{(const void*)f5462, "radio.js:22 order3"},
{(const void*)w5494, "board.js:61 function"},
{(const void*)f5548, "retuned.js:40 W9"},
{(const void*)w5640, "builder.js:51 function"},
{(const void*)w5652, "builder.js:59 function"},
{(const void*)f5659, "builder.js:95 seen4"}, {(const void*)w5659, "builder.js:95 seen4"},
{(const void*)w5836, "career.js:424 function"},
{(const void*)f5927, "career.js:812 x"},
{(const void*)f6041, "shoprudy.js:30 at19"},
{(const void*)w6157, "shopollie.js:55 function"},
{(const void*)w6160, "shopollie.js:58 function"},
{(const void*)w6233, "shopdrive.js:31 function"},
{(const void*)w6338, "shophome.js:110 function"},
{(const void*)w6478, "shopshed.js:263 function"},
{(const void*)w6645, "shopacts.js:162 function"},
{(const void*)w6690, "shopdeal.js:74 at"},
{(const void*)f6885, "main.js:551 callCareer"}, {(const void*)w6885, "main.js:551 callCareer"},
{(const void*)w6985, "draw.js:63 end"},
{(const void*)w7048, "draw.js:210 function"},
{(const void*)w7184, "dials2.js:48 live"},
{(const void*)w7197, "dials2.js:72 function"},
{(const void*)w7199, "dials2.js:79 live"},
{(const void*)w7489, "dials.js:270 live"},
{(const void*)w7491, "dials.js:276 X"},
{(const void*)w7600, "dials.js:439 live"},
{(const void*)w7720, "clocks.js:154 function"},
{(const void*)w7767, "clocks.js:251 face7"},
{(const void*)w7803, "clocks.js:348 glowOf"},
{(const void*)w7842, "report.js:42 function"},
{(const void*)w7861, "ready.js:17 say"},
{(const void*)w8041, "threewheel.js:21 roof"},
{(const void*)w8044, "threewheel.js:21 function"},
{(const void*)w8058, "threewheel.js:46 front"},
{(const void*)w8087, "traffic.js:15 function"},
{(const void*)w8100, "traffic.js:59 line"},
{(const void*)w8182, "traffic.js:232 function"},
{(const void*)w8185, "traffic.js:237 nose"},
{(const void*)w8202, "traffic.js:267 function"},
{(const void*)w8264, "traffic.js:367 nose"},
{(const void*)w8273, "traffic.js:401 back"},
{(const void*)w8327, "traffic.js:483 vanback"},
{(const void*)w8352, "traffic.js:517 back"},
{(const void*)w8486, "eight.js:215 draw"},
{(const void*)w8495, "eight.js:325 front"},
{(const void*)w8634, "carpipes.js:32 round5"},
{(const void*)w8690, "carart.js:1501 rgb4"},
{(const void*)w8693, "carart.js:1502 dress"},
{(const void*)w8738, "young.js:100 dash"},
{(const void*)w8768, "young.js:445 rear"},
{(const void*)w8770, "young.js:463 front"},
{(const void*)w8813, "bikes.js:23 tyre2"},
{(const void*)w8817, "bikes.js:32 disc"},
{(const void*)w8836, "bikes.js:315 rear"},
{(const void*)w8880, "street.js:207 draw"},
{(const void*)w8947, "icons.js:103 dash"},
{(const void*)w8970, "icons.js:380 rear"},
{(const void*)w9074, "cars2.js:147 rear"},
{(const void*)f9144, "hoods.js:17 cut3"},
{(const void*)w9186, "hoods.js:82 draw"},
{(const void*)f9190, "hoods.js:87 at19"},
{(const void*)w9285, "street.js:5 opener"},
{(const void*)w9392, "mould.js:8 parse"},
{(const void*)w9445, "water.js:44 constructor"},
{(const void*)f9596, "germanydom.js:66 poly2"},
{(const void*)f9603, "germanydom.js:81 at19"},
{(const void*)w9619, "peoples.js:15 peopleAt"},
{(const void*)w9839, "alpsview.js:137 stadel"},
{(const void*)w9905, "germanysights.js:69 function"},
{(const void*)w10010, "germanyland.js:63 function"},
{(const void*)w10099, "germanylittles.js:43 fruitstall"},
{(const void*)w10130, "germanylittles.js:96 function"},
{(const void*)w10178, "road.js:244 altaz"},
{(const void*)w10381, "roadfine.js:4 of"},
{(const void*)w10397, "roadfine.js:47 company"},
{(const void*)w10422, "roadcars.js:19 function"},
{(const void*)w10491, "roadfast.js:20 function"},
{(const void*)f10590, "roadclose.js:58 calm2"}, {(const void*)w10590, "roadclose.js:58 calm2"},
{(const void*)w10594, "roadclose.js:78 thin"},
{(const void*)w10692, "roadhand.js:70 word"},
{(const void*)w10767, "roadpast.js:85 room"},
{(const void*)w10773, "roadcount.js:31 function"},
{(const void*)w10793, "traffic.js:38 home"},
{(const void*)w10794, "traffic.js:39 add"},
{(const void*)w10817, "traffic.js:101 near14"},
{(const void*)w10839, "traffic.js:156 stays"},
{(const void*)w10864, "townlight.js:17 toned"},
{(const void*)w10883, "roadage.js:53 function"},
{(const void*)w10905, "roadage.js:78 function"},
{(const void*)w10979, "roadage.js:174 function"},
{(const void*)w10998, "figure.js:20 point"},
{(const void*)w11163, "roadbeasts.js:5 P7"},
{(const void*)w11181, "moonsuit.js:16 DRESS"},
{(const void*)w11271, "roadstop.js:48 r"},
{(const void*)f11324, "roadstop.js:179 on14"},
{(const void*)w11343, "restplace.js:73 lid4"},
{(const void*)w11403, "stationplays.js:12 P8"},
{(const void*)w11524, "stationlife.js:50 look"},
{(const void*)w11539, "stationlife.js:73 pick"},
{(const void*)w11590, "stationlife.js:140 run"},
{(const void*)w11690, "stationlife.js:253 packets"},
{(const void*)w11713, "stationlife.js:263 ball"},
{(const void*)w11773, "africabeasts.js:10 function"},
{(const void*)w11785, "roadherd.js:17 function"},
{(const void*)w11789, "roadherd.js:22 function"},
{(const void*)w11819, "shopwrecks.js:1 star"},
{(const void*)w12055, "wild.js:18 when"},
{(const void*)w12114, "wild.js:130 wiper"},
{(const void*)w12144, "weatherview.js:48 rainAt"},
{(const void*)f12166, "weatherview.js:89 some2"}, {(const void*)w12166, "weatherview.js:89 some2"},
{(const void*)w12175, "weatherview.js:113 pieces"},
{(const void*)w12333, "shopwrecks.js:78 function"},
{(const void*)f12539, "roadview.js:151 arm3"},
{(const void*)w12581, "alpssights.js:29 villa"},
{(const void*)w12626, "alpssights.js:100 function"},
{(const void*)f12714, "alpsland.js:32 r4"},
{(const void*)w12858, "nevadaview.js:10 pane6"},
{(const void*)w12877, "nevadaview.js:30 trunk2"},
{(const void*)w12913, "nevadaview.js:162 function"},
{(const void*)w13006, "nevadaview.js:303 function"},
{(const void*)w13037, "nevadaland.js:17 badlands"},
{(const void*)w13050, "nevadaland.js:28 jeffrey"},
{(const void*)w13056, "nevadaland.js:30 tamarisk"},
{(const void*)w13087, "nevadaland.js:147 function"},
{(const void*)w13139, "nevadathird.js:5 regions6"},
{(const void*)w13147, "lap.js:13 duster"},
{(const void*)f13148, "lap.js:14 rise"},
{(const void*)w13327, "nevadalittles.js:34 saltphoto"},
{(const void*)w13352, "nevadalittles.js:72 movieset"},
{(const void*)w13380, "nevadalittles.js:106 boattrailer"},
{(const void*)w13394, "nevadalittles.js:124 kayaks"},
{(const void*)w13477, "nevadacity.js:51 function"},
{(const void*)w13597, "africaplants.js:35 quiver"},
{(const void*)w13618, "africalittles.js:17 basin"},
{(const void*)w13645, "africalittles.js:41 vulturetree"},
{(const void*)w13666, "africalittles.js:54 crocs"},
{(const void*)w13752, "africaview.js:34 function"},
{(const void*)w13926, "asiaview.js:12 area"},
{(const void*)w14096, "asiaview.js:401 basketboats"},
{(const void*)w14253, "africaplaces.js:28 flats"},
{(const void*)w14269, "africaplaces.js:134 painttowers"},
{(const void*)w14352, "africaplaces.js:231 blanketriders"},
{(const void*)w14444, "asiabazaar.js:23 cane"},
{(const void*)f14604, "floridaview.js:146 w"},
{(const void*)w14625, "floridaview.js:175 function"},
{(const void*)w14674, "floridaview.js:234 gullflock"},
{(const void*)w14894, "floridaplaces.js:258 tubers"},
{(const void*)w15001, "florida.js:76 function"},
{(const void*)w15003, "florida.js:81 function"},
{(const void*)w15101, "moonstamp.js:62 twin"},
{(const void*)w15206, "moontown.js:113 sun"},
{(const void*)w15285, "mooncity.js:242 a"},
{(const void*)w15344, "moonlockview.js:123 function"},
{(const void*)w15369, "moonsights.js:46 watchers"},
{(const void*)f15396, "moonstation.js:66 H7"}, {(const void*)w15396, "moonstation.js:66 H7"},
{(const void*)w15410, "moonrest.js:11 function"},
{(const void*)w15531, "japankit.js:39 down2"},
{(const void*)w15576, "japankit.js:105 function"},
{(const void*)w15644, "japantokyo.js:224 shine3"},
{(const void*)w15718, "japanplaces.js:55 function"},
{(const void*)w15730, "japanplaces.js:69 waterwheel"},
{(const void*)w15756, "japanplaces.js:98 rim3"},
{(const void*)w15760, "japanplaces.js:101 foxes"},
{(const void*)w15769, "japanlittles.js:5 add8"},
{(const void*)w15782, "japanlittles.js:30 mast3"},
{(const void*)w15850, "japanlittles.js:105 luckycat"},
{(const void*)w15953, "japan.js:32 function"},
{(const void*)w16078, "bridges.js:5 dim5"},
{(const void*)w16136, "roofs.js:26 function"},
{(const void*)w16218, "rails.js:48 clear"},
{(const void*)w16318, "sites.js:98 bus"},
{(const void*)w16622, "moon.js:130 function"},
{(const void*)w16643, "moon.js:146 function"},
{(const void*)w16662, "moon.js:155 function"},
{(const void*)w16667, "moon.js:157 belt"},
{(const void*)w16713, "moon.js:167 function"},
{(const void*)w16746, "moon.js:216 put"},
{(const void*)w16912, "skyline.js:8 florida"},
{(const void*)w16973, "scene.js:90 hill"},
{(const void*)w16997, "scene.js:139 line10"},
{(const void*)f17124, "scene.js:269 B14"},
{(const void*)f17131, "scene.js:277 q42"},
{(const void*)w17168, "scene.js:305 function"},
{(const void*)w17224, "scene.js:380 function"},
{(const void*)w17229, "scene.js:384 function"},
{(const void*)w17310, "sky.js:59 step"},
{(const void*)f17483, "mirror.js:24 back6"},
{(const void*)w17700, "hall.js:6 before"},
{(const void*)w17788, "view.js:104 run"},
{(const void*)w17903, "glass.js:69 wet"},
{(const void*)w17998, "scene.js:250 run5"},
{(const void*)w18025, "scene.js:331 settles"},
{(const void*)w18067, "scene.js:516 wants"},
{(const void*)w18114, "scene.js:665 rings"},
{(const void*)w18118, "crash.js:9 clamp22"},
{(const void*)w18134, "crash.js:42 outside"},
{(const void*)w18135, "crash.js:43 speed"},
{(const void*)w18154, "crash.js:108 engine"},
{(const void*)w18178, "ride.js:24 full"},
{(const void*)w18181, "ride.js:29 down"},
{(const void*)w18247, "strip.js:94 frame"},
{(const void*)w18282, "profile.js:4 pre"},
{(const void*)w18303, "profile.js:21 paste"},
{(const void*)w18328, "garage.js:43 car"},
{(const void*)w18524, "eveningroad.js:48 closed"},
{(const void*)w18647, "crowd.js:260 function"},
{(const void*)w18651, "crowd.js:268 ctxOk"},
{(const void*)w18845, "surroundlife.js:185 function"},
{(const void*)w18846, "surroundlife.js:186 function"},
{(const void*)f19295, "announcer.js:62 of4"},
{(const void*)w19322, "announcer.js:82 function"},
{(const void*)w19422, "stage.js:119 function"},
{(const void*)w19480, "venue.js:57 tell"},
{(const void*)w19682, "bend.js:8 constructor"},
{(const void*)f19719, "reins.js:56 steel"},
{(const void*)w19841, "tour.js:202 wear"},
{(const void*)w19947, "hello.js:27 function"},
{(const void*)w20248, "story.js:223 none"},
{(const void*)w20249, "story.js:228 only"},
{(const void*)w20263, "story.js:248 log"},
{(const void*)w20406, "story.js:490 function"},
{(const void*)w20445, "career.js:16 round52"},
{(const void*)w20478, "career.js:130 ollieDoes"},
{(const void*)w20856, "career.js:901 function"},
{(const void*)w20978, "career.js:1032 function"},
{(const void*)w20988, "career.js:1044 function"},
{(const void*)w21216, "shopmarta.js:41 function"},
{(const void*)w21268, "shopollie.js:1 rest"},
{(const void*)w21292, "shopollie.js:7 rng3"},
{(const void*)w21305, "shopollie.js:36 function"},
{(const void*)w21352, "shopollie.js:107 function"},
{(const void*)w21415, "shopollie.js:182 function"},
{(const void*)w21462, "shophome.js:1 key"},
{(const void*)w21476, "shopdrive.js:1 extras"},
{(const void*)w21659, "shophome.js:146 function"},
{(const void*)w21680, "shopshed.js:48 function"},
{(const void*)w21699, "shopshed.js:57 function"},
{(const void*)w21758, "shopshed.js:114 play"},
{(const void*)w21765, "shopshed.js:150 lying4"},
{(const void*)w21895, "shoplife.js:36 at"},
{(const void*)w21922, "shoplife.js:44 function"},
{(const void*)w22018, "shopsound.js:36 function"},
{(const void*)w22047, "shop.js:29 go4"},
{(const void*)w22183, "shopview.js:45 function"},
{(const void*)w22207, "shopdeal.js:43 function"},
{(const void*)w22222, "shopdeal.js:55 function"},
{(const void*)w22264, "shopbig.js:60 at"},
{(const void*)w22331, "firstplaces.js:43 topAt"},
{(const void*)w22355, "firstplaces.js:93 function"},
{(const void*)w22581, "tin.js:109 function"},
{(const void*)w22595, "lastweek.js:26 count"},
{(const void*)w22601, "lastweek.js:48 cross"},
{(const void*)w22642, "weekcard.js:31 steam3"},
{(const void*)w22697, "weekcard.js:100 heardshop"},
{(const void*)w22813, "weekcard.js:177 doomoffer"},
{(const void*)w22876, "storyart.js:23 cloud"},
{(const void*)w22931, "storyart.js:75 back"},
{(const void*)w22941, "storyart.js:85 hand5"},
{(const void*)w23020, "storyart.js:123 lightout"},
{(const void*)w23059, "storyart.js:140 live"},
{(const void*)w23066, "storyart.js:143 back"},
{(const void*)w23145, "storyart.js:189 function"},
{(const void*)w23183, "storyart.js:201 function"},
{(const void*)w23213, "storyart.js:212 function"},
{(const void*)w23220, "storyart.js:214 function"},
{(const void*)w23249, "storyart.js:224 what"},
{(const void*)w23283, "storyart.js:250 since"},
{(const void*)w23324, "storyview.js:67 close"},
{(const void*)w23330, "roadpages.js:19 function"},
{(const void*)w23357, "roadpages.js:39 card"},
{(const void*)w23472, "roadcards.js:102 back"},
{(const void*)w23589, "careerview.js:157 function"},
{(const void*)w23608, "careerview.js:180 evening"},
{(const void*)w23639, "careerview.js:210 function"},
{(const void*)w23789, "main.js:168 warmth"},
{(const void*)w23809, "main.js:233 can5"},
{(const void*)w23884, "main.js:302 function"},
{(const void*)w23925, "main.js:320 showEar"},
{(const void*)f23985, "main.js:399 at19"},
{(const void*)w24032, "main.js:435 function"},
{(const void*)w24058, "main.js:454 learn2"},
{(const void*)w24164, "main.js:552 site"},
{(const void*)w24227, "main.js:601 function"},
{(const void*)w24297, "main.js:636 function"},
{(const void*)endOf49, nullptr}};
extern const size_t PLACED49 = sizeof PLACES49 / sizeof(Place);
