#include "game.hpp"
// function 9434
Value w38(const Call& c) { (void)c;   const Value x02_8932 = c.fn->held_()[0]; const double G23_8936 = num(c.fn->held_()[1]); const Value y02_8934 = c.fn->held_()[2];  const Value t527 = listOf(c[0]); Value i_8962 = element(t527, 0.0); Value j_8963 = element(t527, 1.0); 
return listed({add(x02_8932, Value(((num(i_8962) - 1.0) * G23_8936))), add(y02_8934, Value(((num(j_8963) - 1.0) * G23_8936)))});
}
// bump 11415
Value w98(const Call& c) { Globals& G = *now_; (void)c;     Value P15_9362 = c[0]; Value y02_9363 = c[1]; Value y12_9364 = c[2]; Value kind3_9365 = c[3]; Value w_9366 = c[4]; Value t1019 = c[5]; if (t1019.undef()) t1019 = Value((num(w_9366) - 3.0)); Value w0_9367 = t1019; Value t1020 = c[6]; if (t1020.undef()) t1020 = Value(0.0); Value b_9368 = t1020; 
Value d_9369 = ({ const Value t1021[] = {y02_9363, w0_9367, y12_9364, w_9366, Value(Jmin(4.0, ((num(y12_9364) - num(y02_9363)) / 3.0))), Value(0.0), b_9368}; call(G.pan_447, undefined, t1021, uint32_t(7)); }); const Value t1022 = listOf(element(G.COLB_458, kind3_9365)); Value lo_9370 = element(t1022, 0.0); Value hi_9371 = element(t1022, 1.0);
if (!equal(kind3_9365, TX(120))) {
(void)({ const Value t1023 = P15_9362; ({ const Value t1024[] = {d_9369, lo_9370}; invoke(t1023, NM(116), SITE(473), t1024, uint32_t(2)); }); });
}
(void)({ const Value t1025 = P15_9362; ({ const Value t1026[] = {d_9369, y02_9363, add(y12_9364, b_9368), (equal(kind3_9365, TX(116)) ? listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.35), TX(70), Value(0.1)}), listed({Value(0.55), hi_9371, Value(0.9)}), listed({Value(0.8), hi_9371, Value(0.2)}), listed({Value(1.0), TX(92), Value(0.8)})}) : listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(0.6), hi_9371, Value(0.0)}), listed({Value(1.0), hi_9371, Value((equal(kind3_9365, TX(120)) ? 0.3 : 0.75))})}))}; invoke(t1025, NM(127), SITE(474), t1026, uint32_t(4)); }); });
if (!equal(kind3_9365, TX(120))) {
(void)({ const Value t1027 = P15_9362; ({ const Value t1028[] = {d_9369, Value((-num(w_9366))), w_9366, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.1), TX(70), Value(0.0)}), listed({Value(0.9), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t1027, NM(131), SITE(475), t1028, uint32_t(4)); }); });
}
(void)({ const Value t1029 = P15_9362; ({ const Value t1030[] = {d_9369, Value(0.45), TX(70), Value(0.5)}; invoke(t1029, NM(117), SITE(476), t1030, uint32_t(4)); }); });
return undefined;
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
// limb 23849
Value f277(Value s2_10690) { Globals& G = *now_; 
Value P15_10691 = ({ const Value t3840 = ({ const Value t3838 = s2_10690; ({ const Value t3839[] = {TX(67)}; invoke(t3838, NM(20), SITE(1965), t3839, uint32_t(1)); }); }); ({ const Value t3841[] = {G.num3_687}; invoke(t3840, NM(16), SITE(1966), t3841, uint32_t(1)); }); }); Value n3_10692 = lengthOf(P15_10691, SITE(1967)); Value q2_10693 = Value(array()); Value p_10695 = construct(global(NM(274), SITE(1968)), nullptr, uint32_t(0));
{ double i_10700 = 0.0;
for (; ({ double t3843 = i_10700; (t3843 < (num(n3_10692) - 1.0)); }); (i_10700 = (i_10700 + 1.0))) {
{ double k_10701 = 0.0;
for (; (k_10701 < 8.0); (k_10701 = (k_10701 + 1.0))) {
{
double t_10702 = (k_10701 / 8.0); Value a2_10703 = f278((i_10700 - 1.0), P15_10691, n3_10692); Value b_10704 = f278(i_10700, P15_10691, n3_10692); Value c2_10705 = f278((i_10700 + 1.0), P15_10691, n3_10692); Value d_10706 = f278((i_10700 + 2.0), P15_10691, n3_10692);
(void)({ const Value t3845 = q2_10693; ({ const Value t3846[] = {({ const Value t3847 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t3848[] = {Value(function(w279, "", 1, {b_10704, c2_10705, a2_10703, Value(t_10702), d_10706}, 2))}; invoke(t3847, NM(16), SITE(1969), t3848, uint32_t(1)); }); })}; invoke(t3845, NM(2), SITE(1970), t3846, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t3849 = q2_10693; ({ const Value t3850[] = {element(P15_10691, (num(n3_10692) - 1.0))}; invoke(t3849, NM(2), SITE(1971), t3850, uint32_t(1)); }); });
double e_10697 = (num(lengthOf(q2_10693, SITE(1972))) - 1.0); double H7_10698 = (M_PI / 2.0);
(void)({ const Value t3851 = q2_10693; ({ const Value t3852[] = {Value(function(w281, "", 2, {p_10695, Value(H7_10698), q2_10693}, 2))}; invoke(t3851, NM(21), SITE(1973), t3852, uint32_t(1)); }); });
(void)({ const Value t3853 = p_10695; ({ const Value t3854[] = {element(element(q2_10693, e_10697), 0.0), element(element(q2_10693, e_10697), 1.0), element(element(q2_10693, e_10697), 2.0), Value((f280(Value(e_10697), q2_10693) + H7_10698)), Value((f280(Value(e_10697), q2_10693) - H7_10698)), Value(true)}; invoke(t3853, NM(275), SITE(1974), t3854, uint32_t(6)); }); });
{ double i_10715 = e_10697;
for (; (i_10715 >= 0.0); (i_10715 = (i_10715 - 1.0))) {
{
const Value t3856 = listOf(element(q2_10693, i_10715)); Value x_10716 = element(t3856, 0.0); Value y_10717 = element(t3856, 1.0); Value r4_10718 = element(t3856, 2.0);
(void)({ const Value t3857 = p_10695; ({ const Value t3858[] = {add(x_10716, Value((num(r4_10718) * std::cos((f280(Value(i_10715), q2_10693) - H7_10698))))), add(y_10717, Value((num(r4_10718) * std::sin((f280(Value(i_10715), q2_10693) - H7_10698)))))}; invoke(t3857, NM(276), SITE(1975), t3858, uint32_t(2)); }); });
}
} }
(void)({ const Value t3859 = p_10695; ({ const Value t3860[] = {element(element(q2_10693, 0.0), 0.0), element(element(q2_10693, 0.0), 1.0), element(element(q2_10693, 0.0), 2.0), Value((f280(Value(0.0), q2_10693) - H7_10698)), Value((f280(Value(0.0), q2_10693) + H7_10698)), Value(true)}; invoke(t3859, NM(275), SITE(1976), t3860, uint32_t(6)); }); });
(void)({ const Value t3861 = p_10695; invoke(t3861, NM(277), SITE(1977), nullptr, uint32_t(0)); });
return p_10695;
}
// function 23912
Value w291(const Call& c) { (void)c;     Value t_10752 = c[0]; 
return ({ const Value t3976 = t_10752; ({ const Value t3977[] = {TX(243)}; invoke(t3976, NM(20), SITE(2064), t3977, uint32_t(1)); }); });
}
// glows 37786
Value f388(Value q2_11360, Value soft9_11349) { 
Value f4_11361 = get(q2_11360, NM(27), SITE(3556));
return ({ const bool t5878 = (!equal(Value(kindOf(f4_11361)), TX(495)) && !!truthy(f4_11361)); !t5878 ? Value(t5878) : ({ const Value t5877 = get(f4_11361, NM(470), SITE(3557)); truthy(t5877) ? t5877 : ({ const Value t5875 = soft9_11349; ({ const Value t5876[] = {f4_11361}; invoke(t5875, NM(84), SITE(3558), t5876, uint32_t(1)); }); }); }); });
}
Value w388(const Call& c) { (void)c; const Value soft9_11349 = c.fn->held_()[0]; return Value(f388(c[0], soft9_11349)); }
// function 39762
Value w493(const Call& c) { (void)c;   const Value c2_12180 = c.fn->held_()[0];  const Value t7390 = listOf(c[0]); Value x_12211 = element(t7390, 0.0); Value y_12212 = element(t7390, 1.0); Value e_12213 = c[1]; 
return ({ const Value t7391 = c2_12180; const Value t7392 = element(t7391, (truthy(e_12213) ? TX(257) : TX(258))); ({ const Value t7393[] = {x_12211, add(y_12212, Value(0.4))}; call(t7392, t7391, t7393, uint32_t(2)); }); });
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
// turn8 50173
double f864(Value o_14453, Value a2_14454, Value b_14455) { 
return ({ double t11463 = ({ double t11459 = ({ Value t11457 = element(a2_14454, 0.0); (num(t11457) - num(element(o_14453, 0.0))); }); (t11459 * ({ Value t11458 = element(b_14455, 1.0); (num(t11458) - num(element(o_14453, 1.0))); })); }); (t11463 - ({ double t11462 = ({ Value t11460 = element(a2_14454, 1.0); (num(t11460) - num(element(o_14453, 1.0))); }); (t11462 * ({ Value t11461 = element(b_14455, 0.0); (num(t11461) - num(element(o_14453, 0.0))); })); })); });
}
// function 57838
Value w980(const Call& c) { (void)c;     Value q2_15534 = c[0]; 
return element(q2_15534, 0.0);
}
// lid 58189
Value w995(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value c2_15582 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3]; const Value o_15591 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5]; const Value line10_15586 = c.fn->held_()[6]; const Value area6_15588 = c.fn->held_()[7];   
Value X_15615 = add(x_15593, Value(0.02)); double Y_15616 = (num(y_15594) - 0.15); Value q2_15617 = listed({listed({Value((-0.14)), Value((-0.02))}), listed({Value((-0.11)), Value(0.09)}), listed({Value(0.0), Value(0.145)}), listed({Value(0.1), Value(0.09)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.145), Value((-0.08))}), listed({Value(0.09), Value((-0.13))}), listed({Value((-0.08)), Value((-0.125))})});
(void)f992(listed({listed({X_15615, Value((Y_15616 + 0.06))}), listed({x_15593, y_15594})}), 0.014, undefined, line10_15586, c2_15582, w_15583);
(void)({ const Value t14249 = c2_15582; invoke(t14249, NM(119), SITE(9336), nullptr, uint32_t(0)); });
(void)({ const Value t14250 = q2_15617; ({ const Value t14251[] = {Value(function(w996, "", 2, {q2_15617, c2_15582, X_15615, Value(Y_15616)}, 2))}; invoke(t14250, NM(21), SITE(9337), t14251, uint32_t(1)); }); });
(void)({ const Value t14252 = c2_15582; ({ const Value t14253[] = {add(X_15615, element(element(q2_15617, 0.0), 0.0)), add(Value(Y_15616), element(element(q2_15617, 0.0), 1.0)), add(X_15615, Value((num(({ Value t14254 = element(element(q2_15617, 0.0), 0.0); add(t14254, element(element(q2_15617, 1.0), 0.0)); })) / 2.0))), Value((Y_15616 + (num(({ Value t14255 = element(element(q2_15617, 0.0), 1.0); add(t14255, element(element(q2_15617, 1.0), 1.0)); })) / 2.0)))}; invoke(t14252, NM(327), SITE(9338), t14253, uint32_t(4)); }); });
(void)({ const Value t14258 = ({ const Value t14256[] = {({ const Value t14257 = get(o_15591, NM(160), SITE(9339)); truthy(t14257) ? t14257 : TX(314); })}; call(tint4_15585, undefined, t14256, uint32_t(1)); }); set(c2_15582, NM(27), t14258, SITE(9340)); t14258; });
(void)({ const Value t14259 = c2_15582; invoke(t14259, NM(204), SITE(9341), nullptr, uint32_t(0)); });
if (less(w_15583, Value(0.12), 0)) {
{
(void)({ const Value t14260 = line10_15586; set(c2_15582, NM(289), t14260, SITE(9342)); t14260; });
(void)({ const double t14261 = (0.7 * num(w_15583)); set(c2_15582, NM(290), Value(t14261), SITE(9343)); t14261; });
(void)({ const Value t14262 = c2_15582; invoke(t14262, NM(291), SITE(9344), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t14263[] = {listed({listed({add(X_15615, Value(0.04)), Value((Y_15616 + 0.06))}), listed({add(X_15615, Value(0.115)), Value((Y_15616 + 0.068))}), listed({add(X_15615, Value(0.142)), Value((Y_15616 - 0.03))}), listed({add(X_15615, Value(0.05)), Value((Y_15616 - 0.03))})}), ({ const Value t14264[] = {TX(803)}; call(tint4_15585, undefined, t14264, uint32_t(1)); }), Value(false)}; call(area6_15588, undefined, t14263, uint32_t(3)); });
return undefined;
}
// R6 58835
Value w1090(const Call& c) { (void)c;   const Value px0_15725 = c.fn->held_()[0]; const Value py0_15726 = c.fn->held_()[1]; const Value ct_15727 = c.fn->held_()[2]; const Value st6_15728 = c.fn->held_()[3]; const double drop4_15721 = num(c.fn->held_()[4]); const double bob_15719 = num(c.fn->held_()[5]);  Value X_15768 = c[0]; Value Y_15769 = c[1]; 
double u_15770 = (num(X_15768) - num(px0_15725)); double v_15771 = (num(Y_15769) - num(py0_15726));
return listed({Value(({ Value t15083 = add(px0_15725, Value((u_15770 * num(ct_15727)))); (num(t15083) - (v_15771 * num(st6_15728))); })), Value(((num(({ Value t15084 = add(py0_15726, Value((u_15770 * num(st6_15728)))); add(t15084, Value((v_15771 * num(ct_15727)))); })) - drop4_15721) + bob_15719))});
}
// rows6 62049
Value f1211(Value V5_16754, Value x_16755, double y_16756, double w_16757, double h4_16758, double m3_16759, Value id_16760, Value tall2_16761, Value r4_16682, Value heap5_16710) { Globals& G = *now_; if (missing(tall2_16761)) tall2_16761 = Value(0.0); 
{ double e_16762 = 0.0;
for (; (e_16762 < m3_16759); (e_16762 = (e_16762 + 1.0))) {
{
double y02_16763 = (y_16756 + ((e_16762 * h4_16758) / m3_16759));
Value u_16764 = add(x_16755, Value(0.04)); double k_16765 = 0.0; double col_16766 = double(i32((num(({ const Value t18876[] = {id_16760, Value(e_16762)}; call(r4_16682, undefined, t18876, uint32_t(2)); })) * 7.0)) | i32(0.0));
while (({ Value t18877 = u_16764; less(t18877, Value((num(add(x_16755, Value(w_16757))) - 0.07)), 0); })) {
{
if ((Jmod(k_16765, 4.0) == 0.0)) {
(void)(col_16766 = double(i32((num(({ const Value t18878[] = {id_16760, Value(e_16762), Value(k_16765)}; call(r4_16682, undefined, t18878, uint32_t(3)); })) * 7.0)) | i32(0.0)));
}
double g_16767 = (truthy(tall2_16761) ? 0.085 : (0.1 + (0.12 * num(({ const Value t18879[] = {id_16760, Value(e_16762), Value(double(i32(k_16765) >> (u32(2.0) & 31))), Value(3.0)}; call(r4_16682, undefined, t18879, uint32_t(4)); }))))); double t_16768 = ((h4_16758 / m3_16759) * (truthy(tall2_16761) ? 0.7 : (0.42 + (0.38 * num(({ const Value t18880[] = {id_16760, Value(e_16762), Value(double(i32(k_16765) >> (u32(2.0) & 31))), Value(4.0)}; call(r4_16682, undefined, t18880, uint32_t(4)); }))))));
if (less(({ const Value t18881[] = {id_16760, Value(e_16762), Value(k_16765), Value(5.0)}; call(r4_16682, undefined, t18881, uint32_t(4)); }), Value(0.08), 1)) {
(void)({ double t18884 = col_16766; Value t18885 = u_16764; f1207(V5_16754, t18884, t18885, (y02_16763 + 0.03), (num(({ const Value t18882[] = {Value(g_16767), Value(({ double t18883 = (num(add(x_16755, Value(w_16757))) - 0.04); (t18883 - num(u_16764)); }))}; call(G.min7_2071, undefined, t18882, uint32_t(2)); })) - 0.015), t_16768, heap5_16710); });
}
(void)(u_16764 = add(u_16764, Value((g_16767 + 0.008))));
(k_16765 = (k_16765 + 1.0));
}
}
}
} }
return undefined;
}
// far8 63601
Value f1286(Value X_17227, Value i_17200) { Globals& G = *now_; 
double d_17228 = std::fabs((num(X_17227) - num(get(i_17200, NM(103), SITE(12597)))));
return ({ const Value t19778[] = {Value(G.KERB3_2141), ({ const Value t19779[] = {Value(d_17228)}; call(G.fork_1748, undefined, t19779, uint32_t(1)); }), ({ const Value t19780[] = {Value(d_17228), Value(44.0), Value(78.0)}; call(G.ease_267, undefined, t19780, uint32_t(3)); })}; call(G.mix3_265, undefined, t19778, uint32_t(3)); });
}
Value w1286(const Call& c) { (void)c; const Value i_17200 = c.fn->held_()[0]; return Value(f1286(c[0], i_17200)); }
// run9 63633
Value f1292(Value z_17241, double al_17242, double w_17243, Value c2_17201, double n3_17214, Value XS_17213, Value css12_17203, Value mark3_17220, Value PX_17206, Value PY_17207, Value world_17202) { 
(void)({ const Value t19804 = c2_17201; invoke(t19804, NM(119), SITE(12609), nullptr, uint32_t(0)); });
{ double q2_17244 = 0.0;
for (; (q2_17244 <= n3_17214); (q2_17244 = (q2_17244 + 1.0))) {
{
Value X_17245 = element(XS_17213, q2_17244);
(void)({ const Value t19806 = c2_17201; const Value t19807 = element(t19806, (truthy(q2_17244) ? TX(257) : TX(258))); ({ Arr* t19808 = array(1); spread(t19808, f1287(X_17245, ({ const Value t19809[] = {X_17245}; call(z_17241, undefined, t19809, uint32_t(1)); }), PX_17206, PY_17207, world_17202)); const Value t19808r = call(t19807, t19806, t19808->a, uint32_t(t19808->n)); keep(t19808); t19808r; }); });
}
} }
(void)({ const Value t19811 = ({ const Value t19810[] = {mark3_17220, Value(al_17242)}; call(css12_17203, undefined, t19810, uint32_t(2)); }); set(c2_17201, NM(289), t19811, SITE(12610)); t19811; });
(void)({ const double t19812 = w_17243; set(c2_17201, NM(290), Value(t19812), SITE(12611)); t19812; });
(void)({ const Value t19813 = c2_17201; invoke(t19813, NM(291), SITE(12612), nullptr, uint32_t(0)); });
return undefined;
}
// function 63730
Value w1318(const Call& c) { (void)c;   const Value K2_17255 = c.fn->held_()[0];  Value q2_17326 = c[0]; 
return ({ const Value t19966 = ({ const Value t19963 = ({ const Value t19961 = q2_17326; !truthy(t19961) ? t19961 : Value(less(element(q2_17326, 2.0), Value(4.4), 3)); }); !truthy(t19963) ? t19963 : ({ Value t19962 = get(K2_17255, NM(508), SITE(12693)); element(t19962, element(q2_17326, 0.0)); }); }); !truthy(t19966) ? t19966 : Value(!truthy(({ const Value t19964 = regex(TX(1114), ""); ({ const Value t19965[] = {element(q2_17326, 0.0)}; invoke(t19964, NM(72), SITE(12694), t19965, uint32_t(1)); }); }))); });
}
// function 64298
static Sleeper g1360(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17532 = c[0]; 
Value a2_17533 = ({ const Value t20789 = S44_17532; ({ const Value t20790[] = {TX(1123)}; invoke(t20789, NM(1138), SITE(13112), t20790, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20791 = a2_17533; ({ const Value t20792[] = {get(S44_17532, NM(7), SITE(13113)), get(S44_17532, NM(522), SITE(13114))}; invoke(t20791, NM(1136), SITE(13115), t20792, uint32_t(2)); }); })});
Value l_17534 = ({ const Value t20793 = S44_17532; ({ const Value t20794[] = {TX(1396), get(S44_17532, NM(7), SITE(13116)), Value((num(get(S44_17532, NM(522), SITE(13117))) - 0.02)), made(SHAPE(280), {TX(1397)})}; invoke(t20793, NM(411), SITE(13118), t20794, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20795 = a2_17533; ({ const Value t20796[] = {TX(1217), Value(2.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t20795, NM(1140), SITE(13119), t20796, uint32_t(3)); }); })});
Value t_17535 = ({ const Value t20797 = S44_17532; ({ const Value t20798[] = {TX(1398), add(get(S44_17532, NM(7), SITE(13120)), Value(0.3)), Value((num(get(S44_17532, NM(522), SITE(13121))) - 0.06)), made(SHAPE(281), {TX(1399), Value(0.8), Value(0.28)})}; invoke(t20797, NM(411), SITE(13122), t20798, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20799 = a2_17533; ({ const Value t20800[] = {TX(1265), Value(1.6)}; invoke(t20799, NM(1140), SITE(13123), t20800, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20801 = a2_17533; ({ const Value t20802[] = {Value((num(element(get(S44_17532, NM(545), SITE(13124)), 0.0)) - 1.0)), get(S44_17532, NM(522), SITE(13125))}; invoke(t20801, NM(1136), SITE(13126), t20802, uint32_t(2)); }); })});
Value b_17536 = ({ const Value t20803 = S44_17532; ({ const Value t20804[] = {TX(1122), TX(9)}; invoke(t20803, NM(1138), SITE(13127), t20804, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20805 = b_17536; ({ const Value t20806[] = {add(get(S44_17532, NM(7), SITE(13128)), Value(1.0)), get(S44_17532, NM(522), SITE(13129))}; invoke(t20805, NM(1136), SITE(13130), t20806, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20807 = b_17536; ({ const Value t20808[] = {TX(929), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t20807, NM(1140), SITE(13131), t20808, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20809 = b_17536; ({ const Value t20810[] = {TX(1400), Value(3.0)}; invoke(t20809, NM(1140), SITE(13132), t20810, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20811 = a2_17533; ({ const Value t20812[] = {Value((num(get(S44_17532, NM(7), SITE(13133))) - 1.2)), get(S44_17532, NM(522), SITE(13134))}; invoke(t20811, NM(1136), SITE(13135), t20812, uint32_t(2)); }); })});
(void)({ const double t20813 = 1.0; set(a2_17533, NM(370), Value(t20813), SITE(13136)); t20813; });
(void)(co_await Each{({ const Value t20814 = S44_17532; ({ const Value t20815[] = {({ const Value t20816 = a2_17533; ({ const Value t20817[] = {TX(1383), Value(3.0)}; invoke(t20816, NM(1140), SITE(13137), t20817, uint32_t(2)); }); }), ({ const Value t20818 = b_17536; ({ const Value t20819[] = {TX(1383), Value(3.0)}; invoke(t20818, NM(1140), SITE(13138), t20819, uint32_t(2)); }); })}; invoke(t20814, NM(292), SITE(13139), t20815, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20820 = a2_17533; ({ const Value t20821[] = {TX(929), Value(2.0)}; invoke(t20820, NM(1140), SITE(13140), t20821, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20822 = S44_17532; ({ const Value t20823[] = {({ const Value t20824 = b_17536; ({ const Value t20825[] = {Value(1.0)}; invoke(t20824, NM(143), SITE(13141), t20825, uint32_t(1)); }); }), ({ const Value t20826 = a2_17533; ({ const Value t20827[] = {TX(1401), Value(12.0)}; invoke(t20826, NM(1140), SITE(13142), t20827, uint32_t(2)); }); })}; invoke(t20822, NM(292), SITE(13143), t20823, uint32_t(2)); }); })});
(void)({ const bool t20829 = ({ const bool t20828 = true; set(t_17535, NM(1144), Value(t20828), SITE(13144)); t20828; }); set(l_17534, NM(1144), Value(t20829), SITE(13145)); t20829; });
(void)(co_await Each{({ const Value t20830 = a2_17533; ({ const Value t20831[] = {Value((-1.0))}; invoke(t20830, NM(143), SITE(13146), t20831, uint32_t(1)); }); })});
co_return undefined;
}
Value w1360(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1360(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64568
Value w1415(const Call& c) { (void)c;     Value b_17643 = c[0]; 
return ({ const Value t21382 = b_17643; ({ const Value t21383[] = {Value(1.0)}; invoke(t21382, NM(143), SITE(13511), t21383, uint32_t(1)); }); });
}
// function 64924
Value w1475(const Call& c) { (void)c;   const Value S44_17758 = c.fn->held_()[0];  Value c2_17766 = c[0]; 
return Value(({ const double t22140 = (truthy(({ const Value t22138 = S44_17758; ({ const Value t22139[] = {Value(0.7)}; invoke(t22138, NM(124), SITE(14051), t22139, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_17766, NM(1006), Value(t22140), SITE(14052)); t22140; }));
}
// function 65212
static Sleeper g1523(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17862 = c.fn->held_()[0]; const Value i_17870 = c.fn->held_()[1]; const Value a2_17869 = c.fn->held_()[2]; const Value p_17867 = c.fn->held_()[3]; const Value d_17868 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t22795 = S44_17862; ({ const Value t22796[] = {({ double t22799 = (0.12 * num(i_17870)); add(Value(t22799), ({ const Value t22797 = S44_17862; ({ const Value t22798[] = {Value(0.0), Value(0.2)}; invoke(t22797, NM(126), SITE(14498), t22798, uint32_t(2)); }); })); })}; invoke(t22795, NM(859), SITE(14499), t22796, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22800 = a2_17869; ({ const Value t22801[] = {p_17867, d_17868}; invoke(t22800, NM(1140), SITE(14500), t22801, uint32_t(2)); }); })});
co_return undefined;
}
Value w1523(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1523(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66496
static Sleeper g1674(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_18201 = c.fn->held_()[0]; const Value S44_18200 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25524 = b_18201; ({ const Value t25525[] = {add(element(get(S44_18200, NM(545), SITE(16373)), 1.0), Value(4.0)), get(S44_18200, NM(522), SITE(16374)), made(SHAPE(271), {Value(1.1)})}; invoke(t25524, NM(1136), SITE(16375), t25525, uint32_t(3)); }); })});
(void)({ const bool t25526 = true; set(b_18201, NM(1144), Value(t25526), SITE(16376)); t25526; });
co_return undefined;
}
Value w1674(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1674(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66539
Value w1683(const Call& c) { (void)c;   const Value S44_18220 = c.fn->held_()[0];  Value a2_18224 = c[0]; Value i_18225 = c[1]; 
return ({ const Value t25656 = a2_18224; ({ const Value t25657[] = {Value(({ double t25658 = (num(get(S44_18220, NM(7), SITE(16452))) - 1.2); (t25658 + (num(i_18225) * 1.2)); })), get(S44_18220, NM(522), SITE(16453)), made(SHAPE(271), {Value(0.8)})}; invoke(t25656, NM(1136), SITE(16454), t25657, uint32_t(3)); }); });
}
// function 67107
static Sleeper g1749(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18408 = c[0]; 
Value a2_18409 = ({ const Value t26758 = S44_18408; ({ const Value t26759[] = {({ const Value t26760 = S44_18408; ({ const Value t26761[] = {TX(1123), TX(53)}; invoke(t26760, NM(1137), SITE(17134), t26761, uint32_t(2)); }); }), TX(13)}; invoke(t26758, NM(1138), SITE(17135), t26759, uint32_t(2)); }); }); Value b_18410 = ({ const Value t26762 = S44_18408; ({ const Value t26763[] = {TX(1259), get(S44_18408, NM(7), SITE(17136)), get(S44_18408, NM(522), SITE(17137)), made(SHAPE(287), {Value(1.1)})}; invoke(t26762, NM(411), SITE(17138), t26763, uint32_t(4)); }); });
(void)({ const bool t26764 = true; set(b_18410, NM(1167), Value(t26764), SITE(17139)); t26764; });
(void)({ const double t26765 = 0.8; set(a2_18409, NM(787), Value(t26765), SITE(17140)); t26765; });
(void)(co_await Each{({ const Value t26766 = a2_18409; ({ const Value t26767[] = {Value((num(get(S44_18408, NM(7), SITE(17141))) - 0.8)), get(S44_18408, NM(522), SITE(17142))}; invoke(t26766, NM(1136), SITE(17143), t26767, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26768 = a2_18409; ({ const Value t26769[] = {TX(117), Value(2.0)}; invoke(t26768, NM(1140), SITE(17144), t26769, uint32_t(2)); }); })});
(void)({ const bool t26770 = false; set(b_18410, NM(1167), Value(t26770), SITE(17145)); t26770; });
(void)({ const Value t26771 = S44_18408; ({ const Value t26772[] = {TX(1441), Value((-20.0)), b_18410}; invoke(t26771, NM(1122), SITE(17146), t26772, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26773 = a2_18409; ({ const Value t26774[] = {TX(808), Value(3.0)}; invoke(t26773, NM(1140), SITE(17147), t26774, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26775 = a2_18409; ({ const Value t26776[] = {get(S44_18408, NM(7), SITE(17148)), get(S44_18408, NM(522), SITE(17149))}; invoke(t26775, NM(1136), SITE(17150), t26776, uint32_t(2)); }); })});
(void)({ const double t26778 = ({ const double t26777 = 1.0; set(a2_18409, NM(590), Value(t26777), SITE(17151)); t26777; }); set(a2_18409, NM(594), Value(t26778), SITE(17152)); t26778; });
(void)(co_await Each{({ const Value t26779 = a2_18409; ({ const Value t26780[] = {TX(1083), ({ const Value t26781 = S44_18408; ({ const Value t26782[] = {Value(16.0), Value(28.0)}; invoke(t26781, NM(126), SITE(17153), t26782, uint32_t(2)); }); }), made(SHAPE(347), {Value(1.0)})}; invoke(t26779, NM(1140), SITE(17154), t26780, uint32_t(3)); }); })});
(void)({ const Value t26783 = a2_18409; ({ const Value t26784[] = {TX(1663), Value((-20.0))}; invoke(t26783, NM(1182), SITE(17155), t26784, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26785 = a2_18409; ({ const Value t26786[] = {TX(1083), Value(8.0)}; invoke(t26785, NM(1140), SITE(17156), t26786, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26787 = a2_18409; ({ const Value t26788[] = {TX(1158), Value(1.4)}; invoke(t26787, NM(1140), SITE(17157), t26788, uint32_t(2)); }); })});
(void)({ const bool t26789 = true; set(b_18410, NM(1144), Value(t26789), SITE(17158)); t26789; });
(void)(co_await Each{({ const Value t26790 = a2_18409; ({ const Value t26791[] = {Value((-1.0))}; invoke(t26790, NM(143), SITE(17159), t26791, uint32_t(1)); }); })});
co_return undefined;
}
Value w1749(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1749(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67398
static Sleeper g1778(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18514 = c[0]; 
Value T6_18515 = ({ const Value t27352 = get(S44_18514, NM(1093), SITE(17530)); ({ const Value t27353[] = {S44_18514, get(S44_18514, NM(7), SITE(17531))}; invoke(t27352, NM(1174), SITE(17532), t27353, uint32_t(2)); }); });
if (!truthy(T6_18515)) {
co_return undefined;
}
Value a2_18516 = ({ const Value t27354 = S44_18514; ({ const Value t27355[] = {({ const Value t27356 = S44_18514; ({ const Value t27357[] = {TX(1139), TX(1346), TX(1123), TX(1169), TX(53)}; invoke(t27356, NM(1137), SITE(17533), t27357, uint32_t(5)); }); }), ({ const Value t27358 = S44_18514; ({ const Value t27359[] = {TX(13), TX(9)}; invoke(t27358, NM(1137), SITE(17534), t27359, uint32_t(2)); }); })}; invoke(t27354, NM(1138), SITE(17535), t27355, uint32_t(2)); }); }); const Value t27361 = listOf(({ const Value t27360[] = {T6_18515}; call(G.seats2_2163, undefined, t27360, uint32_t(1)); })); Value q2_18517 = element(t27361, 0.0);
(void)({ const Value t27362 = ({ 0.0; undefined; }); set(a2_18516, NM(84), t27362, SITE(17536)); t27362; });
(void)(co_await Each{({ const Value t27363 = a2_18516; ({ const Value t27364[] = {element(q2_18517, 0.0), element(q2_18517, 1.0), G.slow2_2169}; invoke(t27363, NM(1136), SITE(17537), t27364, uint32_t(3)); }); })});
(void)({ const Value t27365 = element(q2_18517, 2.0); set(a2_18516, NM(370), t27365, SITE(17538)); t27365; });
Value k_18518 = ({ const Value t27366 = S44_18514; ({ const Value t27367[] = {TX(1724), Value((num(get(T6_18515, NM(7), SITE(17539))) - 0.2)), Value((G.TZ_2130 - 0.06)), made(SHAPE(295), {Value(0.77), ({ const Value t27368 = S44_18514; ({ const Value t27369[] = {TX(1725), TX(1726), TX(1698)}; invoke(t27368, NM(1137), SITE(17540), t27369, uint32_t(3)); }); })})}; invoke(t27366, NM(411), SITE(17541), t27367, uint32_t(4)); }); });
(void)({ const Value t27371 = ({ const Value t27370 = TX(1324); set(a2_18516, NM(361), t27370, SITE(17542)); t27370; }); set(a2_18516, NM(698), t27371, SITE(17543)); t27371; });
{ double i_18519 = 0.0;
for (; ({ double t27375 = i_18519; less(Value(t27375), ({ const Value t27373 = S44_18514; ({ const Value t27374[] = {Value(4.0), Value(6.0), Value(8.0)}; invoke(t27373, NM(1137), SITE(17544), t27374, uint32_t(3)); }); }), 0); }); (i_18519 = (i_18519 + 1.0))) {
{
Value p_18520 = ({ const Value t27376 = S44_18514; ({ const Value t27377[] = {TX(1623), TX(1467), TX(1324), TX(1468), ((i_18519 > 3.0) ? TX(1469) : TX(1324))}; invoke(t27376, NM(1137), SITE(17545), t27377, uint32_t(5)); }); });
(void)({ const bool t27378 = equal(p_18520, TX(1467)); set(k_18518, NM(1167), Value(t27378), SITE(17546)); t27378; });
(void)(co_await Each{({ const Value t27379 = a2_18516; ({ const Value t27380[] = {p_18520, (equal(p_18520, TX(1469)) ? ({ const Value t27381 = S44_18514; ({ const Value t27382[] = {Value(10.0), Value(20.0)}; invoke(t27381, NM(126), SITE(17547), t27382, uint32_t(2)); }); }) : ({ const Value t27383 = S44_18514; ({ const Value t27384[] = {Value(4.0), Value(9.0)}; invoke(t27383, NM(126), SITE(17548), t27384, uint32_t(2)); }); })), made(SHAPE(185), {(equal(p_18520, TX(1623)) ? TX(1127) : (equal(p_18520, TX(1467)) ? TX(1144) : (equal(p_18520, TX(1468)) ? TX(636) : ({ 0.0; undefined; })))), get(k_18518, NM(792), SITE(17549))})}; invoke(t27379, NM(1140), SITE(17550), t27380, uint32_t(3)); }); })});
(void)({ const bool t27385 = false; set(k_18518, NM(1167), Value(t27385), SITE(17551)); t27385; });
}
} }
(void)({ const double t27386 = 0.0; set(a2_18516, NM(698), Value(t27386), SITE(17552)); t27386; });
(void)({ const bool t27387 = true; set(k_18518, NM(1144), Value(t27387), SITE(17553)); t27387; });
(void)(co_await Each{({ const Value t27388 = a2_18516; ({ const Value t27389[] = {TX(1182), Value(3.0)}; invoke(t27388, NM(1140), SITE(17554), t27389, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27390 = a2_18516; ({ const Value t27391[] = {Value(0.0), G.slow2_2169}; invoke(t27390, NM(143), SITE(17555), t27391, uint32_t(2)); }); })});
co_return undefined;
}
Value w1778(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1778(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67617
Value w1805(const Call& c) { (void)c;     Value a2_18590 = c[0]; 
return ({ const Value t27925 = a2_18590; ({ const Value t27926[] = {TX(1183), Value(2.4)}; invoke(t27925, NM(1140), SITE(17872), t27926, uint32_t(2)); }); });
}
// wash 67917
static Sleeper g1830(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18676 = c[0]; Value a2_18677 = c[1]; Value car3_18678 = c[2]; 
(void)(co_await Each{({ const Value t28387 = a2_18677; ({ const Value t28388[] = {TX(1142), ({ const Value t28389 = S44_18676; ({ const Value t28390[] = {Value(4.0), Value(9.0)}; invoke(t28389, NM(126), SITE(18199), t28390, uint32_t(2)); }); }), made(SHAPE(299), {TX(1157), Value(1.0)})}; invoke(t28387, NM(1140), SITE(18200), t28388, uint32_t(3)); }); })});
(void)({ const Value t28391 = S44_18676; ({ const Value t28392[] = {TX(1157), Value((-24.0)), a2_18677}; invoke(t28391, NM(1122), SITE(18201), t28392, uint32_t(3)); }); });
if (truthy(({ const Value t28393 = S44_18676; ({ const Value t28394[] = {Value(0.5)}; invoke(t28393, NM(124), SITE(18202), t28394, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28395 = a2_18677; ({ const Value t28396[] = {TX(117), Value(3.0), made(SHAPE(182), {TX(1231)})}; invoke(t28395, NM(1140), SITE(18203), t28396, uint32_t(3)); }); })});
}
if (truthy(({ const Value t28397 = S44_18676; ({ const Value t28398[] = {Value(0.3)}; invoke(t28397, NM(124), SITE(18204), t28398, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28399 = a2_18677; ({ const Value t28400[] = {TX(1213), Value(2.0)}; invoke(t28399, NM(1140), SITE(18205), t28400, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1830(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1830(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69270
static Sleeper g1865(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18796 = c.fn->held_()[0]; const Value c2_18799 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t29178 = S44_18796; ({ const Value t29179[] = {Value(3.0)}; invoke(t29178, NM(859), SITE(18706), t29179, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29180 = c2_18799; ({ const Value t29181[] = {TX(1400), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t29180, NM(1140), SITE(18707), t29181, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29182 = c2_18799; ({ const Value t29183[] = {TX(1418), Value(4.0)}; invoke(t29182, NM(1140), SITE(18708), t29183, uint32_t(2)); }); })});
co_return undefined;
}
Value w1865(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1865(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wake7 74780
Value f2006(Value r4_20078, Value H7_20028, bool begun_20038, bool swift_20047, Value a2_20029, Value stay_20034, Value STILL2_20037, Value da_20036, Value dz_20021) { Globals& G = *now_; 
bool alive2_20079 = ({ Value t32244 = ({ Value t32243 = get(H7_20028, NM(780), SITE(20768)); element(t32243, get(r4_20078, NM(1291), SITE(20769))); }); less(t32244, Value((num(get(H7_20028, NM(610), SITE(20770))) - 2.0)), 3); });
if (!(begun_20038 || ((swift_20047 && less(element(a2_20029, get(r4_20078, NM(83), SITE(20771))), Value(0.015), 1)) && !alive2_20079))) {
return undefined;
}
Value p_20080 = get(f2002(r4_20078, MISSING, stay_20034, STILL2_20037, da_20036, dz_20021, H7_20028), NM(124), SITE(20772));
if ((less(p_20080, Value(0.72), 1) || less(p_20080, Value(0.12), 0))) {
{
(void)({ Value t32250 = get(H7_20028, NM(1312), SITE(20777)); Value t32251 = get(r4_20078, NM(1291), SITE(20778)); ({ const double t32249 = (num(({ Value t32248 = add(({ const Value t32246 = ({ Value t32245 = get(H7_20028, NM(1312), SITE(20773)); element(t32245, get(r4_20078, NM(1291), SITE(20774))); }); truthy(t32246) ? t32246 : Value(0.0); }), Value(1.2)); add(t32248, Value((0.1 * num(({ const Value t32247[] = {get(H7_20028, NM(516), SITE(20775)), Value(3151.0), get(r4_20078, NM(1291), SITE(20776))}; call(G.hash_268, undefined, t32247, uint32_t(3)); }))))); })) - num(p_20080)); put(t32250, t32251, Value(t32249)); t32249; }); });
(void)({ const Value t32252 = get(stay_20034, NM(871), SITE(20779)); ({ const Value t32253[] = {Value(({ double t32254 = (num(get(r4_20078, NM(1291), SITE(20780))) * 4.0); (t32254 + double(i32(num(get(f2002(r4_20078, MISSING, stay_20034, STILL2_20037, da_20036, dz_20021, H7_20028), NM(126), SITE(20781)))) & i32(3.0))); }))}; invoke(t32252, NM(115), SITE(20782), t32253, uint32_t(1)); }); });
}
}
return undefined;
}
// unlike3 74789
Value f2007(Value k_20081, Value x_20082, Value id_20083, Value H7_20028) { 
Value a3_20084 = null; Value b_20085 = null;
for (Walk t32255(listed({get(H7_20028, NM(1298), SITE(20783)), get(H7_20028, NM(1299), SITE(20784))})); t32255.next();) { Value l_20086 = t32255.now();
for (Walk t32256(l_20086); t32256.next();) { Value q2_20087 = t32256.now();
{
if (equal(element(q2_20087, 1.0), id_20083)) {
continue;
}
if (less(element(q2_20087, 0.0), x_20082, 0)) {
{
if ((!truthy(a3_20084) || ({ Value t32257 = element(q2_20087, 0.0); less(t32257, element(a3_20084, 0.0), 1); }))) {
(void)(a3_20084 = q2_20087);
}
}
} else {
if ((!truthy(b_20085) || ({ Value t32258 = element(q2_20087, 0.0); less(t32258, element(b_20085, 0.0), 0); }))) {
(void)(b_20085 = q2_20087);
}
}
}
}
}
{ double e_20088 = 0.0;
for (; truthy(({ const bool t32265 = (e_20088 < 3.0); !t32265 ? Value(t32265) : ({ const Value t32264 = ({ const Value t32261 = a3_20084; !truthy(t32261) ? t32261 : Value(({ Value t32260 = element(a3_20084, 2.0); equal(t32260, k_20081); })); }); truthy(t32264) ? t32264 : ({ const Value t32263 = b_20085; !truthy(t32263) ? t32263 : Value(({ Value t32262 = element(b_20085, 2.0); equal(t32262, k_20081); })); }); }); })); (e_20088 = (e_20088 + 1.0))) {
(void)(k_20081 = Value(Jmod(num(add(k_20081, Value(1.0))), 4.0)));
} }
return k_20081;
}
// forget 75783
Value f2028() { Globals& G = *now_; 
for (Keys t32663(G.TOLD2_2388); t32663.next();) { Value k_20392 = t32663.now();
(void)eraseAt(G.TOLD2_2388, k_20392);
}
return undefined;
}
// function 79307
Value w2091(const Call& c) { Globals& G = *now_; (void)c;   const Value t_20752 = c.fn->held_()[0]; const Value sd_20720 = c.fn->held_()[1]; Box* e_20750 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value X_20754 = c[0]; 
return Value(({ double t33688 = (0.5 + (0.5 * num(t_20752))); (t33688 + (0.18 * num(({ const Value t33687[] = {sd_20720, Value((1014.0 + double(i32(num(e_20750->v)) & i32(7.0)))), Value((num(X_20754) / 6.0))}; call(G.noise_269, undefined, t33687, uint32_t(3)); })))); }));
}
// list5 79402
Value f2102(double gap3_20830, double k_20831, double share9_20832, Value fn_20833, Value a2_20711, Value b_20712, Value sd_20720, Value top3_20713, Value q2_20697) { Globals& G = *now_; 
{ double i_20834 = std::floor((num(a2_20711) / gap3_20830));
for (; ({ double t33729 = i_20834; (t33729 < (num(b_20712) / gap3_20830)); }); (i_20834 = (i_20834 + 1.0))) {
if (less(({ const Value t33730[] = {sd_20720, Value(k_20831), Value(i_20834)}; call(G.hash_268, undefined, t33730, uint32_t(3)); }), Value(share9_20832), 0)) {
{
double X_20835 = (num(({ double t33732 = i_20834; add(Value(t33732), ({ const Value t33731[] = {sd_20720, Value((k_20831 + 1.0)), Value(i_20834)}; call(G.hash_268, undefined, t33731, uint32_t(3)); })); })) * gap3_20830); Value t_20836 = ({ const Value t33733[] = {Value(X_20835)}; call(top3_20713, undefined, t33733, uint32_t(1)); });
if (((less(Value(X_20835), add(get(q2_20697, NM(60), SITE(21665)), Value(1.0)), 1) && (X_20835 < (num(get(q2_20697, NM(129), SITE(21666))) - 1.0))) && less(t_20836, Value(1.0), 1))) {
(void)({ const Value t33734[] = {Value(X_20835), t_20836, Value(i_20834)}; call(fn_20833, undefined, t33734, uint32_t(3)); });
}
}
}
} }
return undefined;
}
// h4 80144
Value f2148(double e_21193, Value hash3_21178, Value m3_21187, Box* i_21188) { 
return ({ const Value t34276[] = {get(get(m3_21187, NM(621), SITE(22092)), NM(532), SITE(22093)), Value((1760.0 + e_21193)), i_21188->v}; call(hash3_21178, undefined, t34276, uint32_t(3)); });
}
// function 80343
Value w2182(const Call& c) { (void)c;   const Value loose3_21342 = c.fn->held_()[0]; const Value S44_21325 = c.fn->held_()[1];  Value q2_21417 = c[0]; 
return Value((less(get(q2_21417, NM(452), SITE(22298)), Value(0.3), 1) && !truthy(f2178(q2_21417, S44_21325))));
}
// glareLow 83477
Value f2330(double q2_22898, Box* inTunnel_22297, Box* L5_22237, Box* w_22184, Box* yh_22212, Box* here3_22207, Box* sunX_22221, Value box11_22180, Box* c2_22179, Box* bot_22213) { Globals& G = *now_; 
if (truthy(({ const Value t38250 = inTunnel_22297->v; truthy(t38250) ? t38250 : Value(less(get(L5_22237->v, NM(1447), SITE(24439)), Value(0.02), 0)); }))) {
return undefined;
}
double R6_22899 = (num(w_22184->v) * 0.74); double Y0_22900 = (num(yh_22212->v) - 6.0); double A4_22901 = ({ double t38254 = ({ double t38251 = ((0.3 * q2_22898) * num(get(L5_22237->v, NM(1447), SITE(24440)))); (t38251 * (1.0 - (0.5 * num(get(here3_22207->v, NM(551), SITE(24441)))))); }); (t38254 * (1.0 - num(({ const Value t38252[] = {Value(std::fabs(({ double t38253 = (num(sunX_22221->v) - num(get(box11_22180, NM(7), SITE(24442)))); (t38253 - (num(w_22184->v) / 2.0)); }))), Value((num(w_22184->v) * 0.5)), Value((num(w_22184->v) * 1.1))}; call(G.ease_267, undefined, t38252, uint32_t(3)); })))); });
if ((A4_22901 < 0.006)) {
return undefined;
}
Value g_22902 = ({ const Value t38255 = c2_22179->v; ({ const Value t38256[] = {sunX_22221->v, Value(Y0_22900), Value(0.0), sunX_22221->v, Value(Y0_22900), Value(R6_22899)}; invoke(t38255, NM(44), SITE(24443), t38256, uint32_t(6)); }); });
for (Walk t38257(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.12), Value(0.74)}), listed({Value(0.25), Value(0.48)}), listed({Value(0.4), Value(0.28)}), listed({Value(0.6), Value(0.12)}), listed({Value(0.8), Value(0.035)}), listed({Value(1.0), Value(0.0)})})); t38257.next();) { const Value t38258 = listOf(t38257.now()); Value u_22904 = element(t38258, 0.0); Value e_22905 = element(t38258, 1.0);
(void)({ const Value t38259 = g_22902; ({ const Value t38260[] = {u_22904, ({ const Value t38261[] = {get(L5_22237->v, NM(349), SITE(24444)), Value((A4_22901 * num(e_22905)))}; call(G.css2_2578, undefined, t38261, uint32_t(2)); })}; invoke(t38259, NM(45), SITE(24445), t38260, uint32_t(2)); }); });
}
(void)({ const Value t38262 = g_22902; set(c2_22179->v, NM(27), t38262, SITE(24446)); t38262; });
double y02_22903 = Jmax(num(get(box11_22180, NM(8), SITE(24447))), (Y0_22900 - R6_22899));
(void)({ const Value t38263 = c2_22179->v; ({ const Value t38264[] = {get(box11_22180, NM(7), SITE(24448)), Value(y02_22903), w_22184->v, Value((Jmin(num(bot_22213->v), (Y0_22900 + R6_22899)) - y02_22903))}; invoke(t38263, NM(46), SITE(24449), t38264, uint32_t(4)); }); });
return undefined;
}
// shimmer 83823
Value f2360(double n3_23142, Value z_23143, double N8_23144, Value x02_23145, Box* here3_22207, Box* sunEl_22219, Box* L5_22237, Box* c2_22179, Box* s2_22202, Value world_22181, Box* PX_22215, Box* SP_22282, Box* Y_22347, Box* time_22194, Box* yh_22212, Box* carX_22210, Box* f3_22200, Box* dz_22192) { Globals& G = *now_; 
double hot4_23146 = ({ double t38810 = ({ Value t38809 = ({ const Value t38807[] = {get(here3_22207->v, NM(608), SITE(24707)), Value(17.0), Value(27.0)}; call(G.ease_267, undefined, t38807, uint32_t(3)); }); (num(t38809) * num(({ const Value t38808[] = {sunEl_22219->v, Value(12.0), Value(30.0)}; call(G.ease_267, undefined, t38808, uint32_t(3)); }))); }); (t38810 * (1.0 - num(get(here3_22207->v, NM(551), SITE(24708))))); });
if ((hot4_23146 < 0.05)) {
return undefined;
}
(void)({ Value t38814 = c2_22179->v; ({ const Value t38813 = ({ const Value t38811[] = {({ const Value t38812[] = {get(L5_22237->v, NM(506), SITE(24709)), G.WHITE10_2655, Value(0.15)}; call(G.mixc3_2579, undefined, t38812, uint32_t(3)); }), Value((0.75 * hot4_23146))}; call(G.css2_2578, undefined, t38811, uint32_t(2)); }); set(t38814, NM(27), t38813, SITE(24710)); t38813; }); });
(void)({ const Value t38815 = c2_22179->v; invoke(t38815, NM(119), SITE(24711), nullptr, uint32_t(0)); });
{ double i_23147 = 0.0;
for (; (i_23147 < 9.0); (i_23147 = (i_23147 + 1.0))) {
{
double gap3_23148 = ((330.0 * num(z_23143)) / 1800.0); double j_23149 = (({ double t38817 = std::floor((num(s2_22202->v) / gap3_23148)); (t38817 + i_23147); }) - 4.0);
if (less(({ const Value t38818[] = {get(world_22181, NM(516), SITE(24712)), Value(875.0), Value(j_23149), Value(n3_23142)}; call(G.hash_268, undefined, t38818, uint32_t(4)); }), Value(0.35), 0)) {
continue;
}
Value x_23150 = f2590(Value((num(add(Value(j_23149), ({ const Value t38819[] = {get(world_22181, NM(516), SITE(24713)), Value(876.0), Value(j_23149), Value(n3_23142)}; call(G.hash_268, undefined, t38819, uint32_t(4)); }))) * gap3_23148)), z_23143, carX_22210, s2_22202, f3_22200, dz_22192); double q2_23151 = Jround(({ double t38820 = (num(x_23150) - num(x02_23145)); (t38820 / num(SP_22282->v)); }));
if (((q2_23151 < 1.0) || (q2_23151 > (N8_23144 - 2.0)))) {
continue;
}
double W9_23152 = (26.0 + (50.0 * num(({ const Value t38821[] = {get(world_22181, NM(516), SITE(24714)), Value(877.0), Value(j_23149)}; call(G.hash_268, undefined, t38821, uint32_t(3)); })))); Value y_23153 = add(element(Y_22347->v, q2_23151), Value(2.2)); double u_23154 = ((num(time_22194->v) * 5.0) + j_23149);
if (less(y_23153, Value((num(yh_22212->v) - 1.0)), 0)) {
continue;
}
(void)({ const Value t38822 = c2_22179->v; ({ const Value t38823[] = {Value((num(x_23150) - W9_23152)), y_23153}; invoke(t38822, NM(326), SITE(24715), t38823, uint32_t(2)); }); });
{ double e_23155 = 1.0;
for (; (e_23155 <= 12.0); (e_23155 = (e_23155 + 1.0))) {
(void)({ const Value t38825 = c2_22179->v; ({ const Value t38826[] = {Value(({ double t38827 = (num(x_23150) - W9_23152); (t38827 + ((W9_23152 * e_23155) / 6.0)); })), Value((num(y_23153) - ({ double t38828 = std::sin(((e_23155 / 12.0) * M_PI)); (t38828 * (1.3 + (0.5 * std::sin((u_23154 + (e_23155 * 1.9)))))); })))}; invoke(t38825, NM(276), SITE(24716), t38826, uint32_t(2)); }); });
} }
{ double e_23156 = 11.0;
for (; (e_23156 >= 0.0); (e_23156 = (e_23156 - 1.0))) {
(void)({ const Value t38830 = c2_22179->v; ({ const Value t38831[] = {Value(({ double t38832 = (num(x_23150) - W9_23152); (t38832 + ((W9_23152 * e_23156) / 6.0)); })), add(y_23153, Value(({ double t38833 = std::sin(((e_23156 / 12.0) * M_PI)); (t38833 * (0.9 + (0.4 * std::sin(((u_23154 * 1.3) + (e_23156 * 2.3)))))); })))}; invoke(t38830, NM(276), SITE(24717), t38831, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t38834 = c2_22179->v; invoke(t38834, NM(204), SITE(24718), nullptr, uint32_t(0)); });
return undefined;
}
// far_2 86374
Value f2551(Value q2_24527, Box* L5_22237, Value z_24505, Box* airy2_22278, Value st6_22182, Box* here3_22207) { Globals& G = *now_; 
return ({ const Value t42637[] = {({ const Value t42638[] = {q2_24527, get(L5_22237->v, NM(349), SITE(27010)), Value((0.3 * num(get(L5_22237->v, NM(68), SITE(27011)))))}; call(G.mixc3_2579, undefined, t42638, uint32_t(3)); }), get(L5_22237->v, NM(506), SITE(27012)), Value((less(z_24505, Value(52.0), 1) ? f2609(z_24505, st6_22182, here3_22207) : 0.0))}; call(G.mixc3_2579, undefined, t42637, uint32_t(3)); });
}
// function 82398
Value w2632(const Call& c) { (void)c;   const Value q2_24920 = c.fn->held_()[0];  Value a2_24922 = c[0]; Value i_24923 = c[1]; 
return Value(({ double t43382 = std::fabs((num(a2_24922) - num(element(get(q2_24920, NM(81), SITE(27391)), i_24923)))); (t43382 > (less(i_24923, Value(2.0), 0) ? 0.0007 : 0.0)); }));
}
// farAt 82772
Value f2634(Value X_24966, Value world_22181) { Globals& G = *now_; 
return ({ const Value t43510[] = {({ const Value t43511 = world_22181; ({ const Value t43512[] = {X_24966}; invoke(t43511, NM(661), SITE(27469), t43512, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t43510, uint32_t(1)); });
}
// groves 92113
Value f2864(Value K2_26305, Value n3_26306, Value z_26307, Value i0_26308, Value N8_26309, Value x02_26310, Value dx_26311, Value SP_26312, Value Y_26313) { Globals& G = *now_; 
const Value t45906 = K2_26305; needObject(t45906); Value c2_26314 = get(t45906, NM(186), SITE(29102)); Value css12_26315 = get(t45906, NM(479), SITE(29103)); Value L5_26316 = get(t45906, NM(207), SITE(29104)); Value sd_26317 = get(get(K2_26305, NM(515), SITE(29105)), NM(516), SITE(29106)); double m3_26318 = ({ Value t45907 = get(K2_26305, NM(116), SITE(29107)); (num(t45907) / num(add(z_26307, get(K2_26305, NM(517), SITE(29108))))); }); Value on14_26319 = ({ const Value t45908[] = {K2_26305, TX(966)}; call(G.share3_2917, undefined, t45908, uint32_t(2)); }); double doy_26320 = Jmod(num(({ Value t45909 = get(get(K2_26305, NM(515), SITE(29109)), NM(576), SITE(29110)); add(t45909, Value((num(get(get(K2_26305, NM(268), SITE(29111)), NM(174), SITE(29112))) / 24.0))); })), 365.0); Value d_26321 = Value(array());
{ double i_26323 = 0.0;
for (; less(Value(i_26323), N8_26309, 0); (i_26323 = (i_26323 + 1.0))) {
{
double X_26324 = (num(add(i0_26308, Value(i_26323))) * num(dx_26311));
(void)({ const Value t45911 = d_26321; ({ const Value t45912[] = {Value(((less(({ const Value t45916[] = {Value(X_26324)}; call(on14_26319, undefined, t45916, uint32_t(1)); }), Value(0.9), 1) && !truthy(({ const Value t45917[] = {K2_26305, TX(2103)}; call(G.has5_2916, undefined, t45917, uint32_t(2)); }))) ? (num(({ Value t45915 = ({ const Value t45913[] = {sd_26317, add(Value(1810.0), n3_26306), Value((X_26324 / (num(z_26307) * 0.3)))}; call(G.noise_269, undefined, t45913, uint32_t(3)); }); add(t45915, Value((0.5 * num(({ const Value t45914[] = {sd_26317, add(Value(1815.0), n3_26306), Value((X_26324 / (num(z_26307) * 0.08)))}; call(G.noise_269, undefined, t45914, uint32_t(3)); }))))); })) - 0.02) : 0.0))}; invoke(t45911, NM(2), SITE(29113), t45912, uint32_t(1)); }); });
}
} }
Value q2_26322 = get(f2841(G.leaf2_2927, Value(doy_26320)), NM(1647), SITE(29114));
(void)({ const Value t45918 = c2_26314; invoke(t45918, NM(119), SITE(29115), nullptr, uint32_t(0)); });
(void)({ const Value t45919[] = {N8_26309, Value(function(w2865, "", 1, {d_26321}, 2)), Value(function(w2866, "", 2, {c2_26314, x02_26310, SP_26312, Y_26313, d_26321, sd_26317, i0_26308, Value(m3_26318), z_26307}, 2))}; call(G.runs_2932, undefined, t45919, uint32_t(3)); });
(void)({ const Value t45927 = ({ const Value t45920[] = {({ const Value t45921 = K2_26305; ({ const Value t45922[] = {z_26307, ({ const Value t45923 = K2_26305; ({ const Value t45924[] = {({ const Value t45925 = L5_26316; ({ const Value t45926[] = {q2_26322}; invoke(t45925, NM(193), SITE(29116), t45926, uint32_t(1)); }); }), Value(0.5)}; invoke(t45923, NM(512), SITE(29117), t45924, uint32_t(2)); }); })}; invoke(t45921, NM(372), SITE(29118), t45922, uint32_t(2)); }); }), Value(0.9)}; call(css12_26315, undefined, t45920, uint32_t(2)); }); set(c2_26314, NM(27), t45927, SITE(29119)); t45927; });
(void)({ const Value t45928 = c2_26314; invoke(t45928, NM(204), SITE(29120), nullptr, uint32_t(0)); });
return undefined;
}
// ride4 96478
Value f2950(Value K2_26897, Value q2_26898, double dx_26899, Value d_26900, double v_26901, Value T6_26902, double e_26903) { if (missing(e_26903)) e_26903 = 0.0; 
Value X_26904 = add(get(q2_26898, NM(103), SITE(29797)), Value(dx_26899)); const Value t47158 = listOf(({ const Value t47156 = T6_26902; ({ const Value t47157[] = {X_26904}; invoke(t47156, NM(81), SITE(29798), t47157, uint32_t(1)); }); })); Value x_26905 = element(t47158, 0.0); Value y_26906 = element(t47158, 1.0); Value P15_26907 = ({ Value t47160 = ({ Obj* t47159 = object(3); copyInto(t47159, T6_26902); t47159->put(NM(7), x_26905); t47159->put(NM(8), y_26906); Value{t47159}; }); f419(K2_26897, t47160, made(SHAPE(273), {d_26900})); });
(void)({ const Value t47161 = K2_26897; ({ const Value t47162[] = {TX(2141), X_26904, get(q2_26898, NM(522), SITE(29799)), made(SHAPE(515), {d_26900, Value(((num(get(K2_26897, NM(507), SITE(29800))) * ((v_26901 > 3.0) ? 8.0 : 3.4)) + e_26903)), ({ Value t47163 = listed({TX(2142), TX(1437), TX(2143)}); element(t47163, Jmod(double(i32(num(add(get(q2_26898, NM(532), SITE(29801)), Value(e_26903)))) & i32(3.0)), 3.0)); }), TX(2144)})}; invoke(t47161, NM(1161), SITE(29802), t47162, uint32_t(4)); }); });
(void)({ const Value t47164 = P15_26907; ({ const Value t47165[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value(0.16), Value(1.2)}), listed({Value(0.1), Value(0.9)})})}), listed({Value(70.0), Value(86.0), Value(120.0)}), Value(Jmax(1.8, (0.16 * num(get(T6_26902, NM(302), SITE(29803))))))}; invoke(t47164, NM(210), SITE(29804), t47165, uint32_t(3)); }); });
(void)({ const Value t47166 = P15_26907; ({ const Value t47167[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value((-0.02)), Value(2.2)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_26903) & i32(1.0))), Value(Jmax(2.0, (0.26 * num(get(T6_26902, NM(302), SITE(29805))))))}; invoke(t47166, NM(210), SITE(29806), t47167, uint32_t(3)); }); });
(void)({ const Value t47168 = P15_26907; ({ const Value t47169[] = {listed({listed({listed({Value(0.0), Value(2.1)}), listed({Value(0.3), Value(1.8)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_26903) & i32(1.0))), Value(Jmax(1.4, (0.1 * num(get(T6_26902, NM(302), SITE(29807))))))}; invoke(t47168, NM(210), SITE(29808), t47169, uint32_t(3)); }); });
(void)({ const Value t47170 = P15_26907; ({ const Value t47171[] = {Value(0.02), Value(2.4), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t47170, NM(349), SITE(29809), t47171, uint32_t(5)); }); });
(void)({ const Value t47172 = P15_26907; ({ const Value t47173[] = {listed({listed({Value((-0.3)), Value(2.47)}), listed({Value(0.36), Value(2.47)}), listed({Value(0.16), Value(2.68)}), listed({Value((-0.12)), Value(2.68)})}), element(listed({listed({Value(96.0), Value(76.0), Value(56.0)}), listed({Value(206.0), Value(186.0), Value(140.0)})}), double(i32(e_26903) & i32(1.0)))}; invoke(t47172, NM(487), SITE(29810), t47173, uint32_t(2)); }); });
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
// r4 103784
Value f3183(Value e_28704, Value sd_28683, Value z_28671, Box* i_28695) { Globals& G = *now_; 
return ({ const Value t51061[] = {sd_28683, add(add(Value(2310.0), z_28671), e_28704), i_28695->v}; call(G.hash_268, undefined, t51061, uint32_t(3)); });
}
Value w3183(const Call& c) { (void)c; const Value sd_28683 = c.fn->held_()[0]; const Value z_28671 = c.fn->held_()[1]; Box* i_28695 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3183(c[0], sd_28683, z_28671, i_28695)); }
// function 104155
Value w3213(const Call& c) { (void)c;   const double a2_28993 = num(c.fn->held_()[0]); const double w_28992 = num(c.fn->held_()[1]); const double top3_28991 = num(c.fn->held_()[2]);  Value __28996 = c[0]; Value e_28997 = c[1]; 
return listed({listed({Value((a2_28993 + ((w_28992 * num(add(e_28997, Value(1.0)))) / 6.0))), Value(7.0)}), listed({Value((a2_28993 + ((w_28992 * num(add(e_28997, Value(1.0)))) / 6.0))), Value(top3_28991)})});
}
// function 104294
Value w3229(const Call& c) { (void)c;   const Value s2_29096 = c.fn->held_()[0];  Value q2_29120 = c[0]; 
return Value(((equal(get(q2_29120, NM(83), SITE(32627)), TX(486)) && less(Value((num(get(q2_29120, NM(103), SITE(32628))) - 900.0)), s2_29096, 0)) && less(add(get(q2_29120, NM(101), SITE(32629)), Value(900.0)), s2_29096, 1)));
}
// function 105575
Value w3240(const Call& c) { (void)c;   const Value c2_29167 = c.fn->held_()[0];   
return ({ const Value t52159 = c2_29167; invoke(t52159, NM(204), SITE(32739), nullptr, uint32_t(0)); });
}
// ok2 112132
bool f3345(double X_30219, Value K2_30197) { Globals& G = *now_; 
return less(({ const Value t54178[] = {K2_30197, Value(X_30219), TX(2251)}; call(G.share6_3538, undefined, t54178, uint32_t(3)); }), Value(0.6), 1);
}
// function 112140
Value w3347(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_30198 = c.fn->held_()[0]; const Value PX_30202 = c.fn->held_()[1]; const double z1_30210 = num(c.fn->held_()[2]); const Value PY_30203 = c.fn->held_()[3]; const Value K2_30197 = c.fn->held_()[4];  Value X_30221 = c[0]; Value i_30222 = c[1]; 
return ({ const Value t54218 = c2_30198; const Value t54219 = element(t54218, (truthy(i_30222) ? TX(257) : TX(258))); ({ const Value t54220[] = {({ const Value t54221[] = {X_30221, Value(z1_30210)}; call(PX_30202, undefined, t54221, uint32_t(2)); }), ({ const Value t54222[] = {({ const Value t54223[] = {K2_30197, X_30221}; call(G.levOf_3537, undefined, t54223, uint32_t(2)); }), Value(z1_30210)}; call(PY_30203, undefined, t54222, uint32_t(2)); })}; call(t54219, t54218, t54220, uint32_t(2)); }); });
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
// function 117063
Value w3432(const Call& c) { (void)c;     Value v2_30972 = c[0]; 
return Value((num(v2_30972) * 0.7));
}
// function 117697
Value w3493(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_31310 = c.fn->held_()[0]; const Value thing2_31320 = c.fn->held_()[1]; const double X_31396 = num(c.fn->held_()[2]); const double z_31398 = num(c.fn->held_()[3]); const double sd_31399 = num(c.fn->held_()[4]); const Value seen4_31318 = c.fn->held_()[5]; const Value K2_31308 = c.fn->held_()[6]; const Value Q6_31309 = c.fn->held_()[7];   
const Value t57056 = listOf(({ const Value t57055 = get(st6_31310, NM(500), SITE(35632)); truthy(t57055) ? t57055 : listed({Value(4.0), Value(7.0)}); })); Value a2_31404 = element(t57056, 0.0); Value b_31405 = element(t57056, 1.0);
(void)({ Value t57057 = add(a2_31404, Value(Jmod(sd_31399, ((num(b_31405) - num(a2_31404)) + 1.0)))); Value t57058 = add(add(a2_31404, Value(2.0)), Value(Jmod(sd_31399, 5.0))); f3481(TX(700), Value(X_31396), Value(z_31398), t57057, t57058, Value(sd_31399), get(G.TOWER2_3665, NM(500), SITE(35633)), seen4_31318, K2_31308, Q6_31309); });
return undefined;
}
// function 117853
Value w3528(const Call& c) { (void)c;   const Value K2_31487 = c.fn->held_()[0]; const Value Q6_31488 = c.fn->held_()[1]; const Value U2_31489 = c.fn->held_()[2]; const double X_31497 = num(c.fn->held_()[3]); const Value r4_31496 = c.fn->held_()[4];   
return f3537(K2_31487, Q6_31488, U2_31489, Value(X_31497), ({ const Value t57296[] = {Value(3.0)}; call(r4_31496, undefined, t57296, uint32_t(1)); }));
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
// sill2 119732
Value f3677(Value K2_32637, Value q2_32638, Value X_32639) { Globals& G = *now_; 
const Value t59892 = ({ const Value t59891[] = {K2_32637, X_32639}; call(G.quadOf_3799, undefined, t59891, uint32_t(2)); }); needObject(t59892); Value quad2_32640 = get(t59892, NM(767), SITE(37338));
(void)({ const Value t59893[] = {G.Z0_3771, Value((num(G.Z1_3772) - 0.3)), Value(0.0), Value(0.0), TX(308), Value(0.0), Value(0.0), Value(0.0)}; call(quad2_32640, undefined, t59893, uint32_t(8)); });
const Value t59894 = K2_32637; needObject(t59894); Value c2_32641 = get(t59894, NM(186), SITE(37339)); const Value t59896 = ({ const Value t59895[] = {K2_32637, X_32639}; call(G.quadOf_3799, undefined, t59895, uint32_t(2)); }); needObject(t59896); Value p_32642 = get(t59896, NM(124), SITE(37340));
(void)({ double t59899 = (num(G.Z0_3771) - 0.1); Value t59900 = G.Z1_3772; f3678(Value(t59899), t59900, (-0.9), 0.9, ({ const Value t59897[] = {K2_32637, listed({Value(150.0), Value(156.0), Value(160.0)}), Value((0.75 * num(({ const Value t59898[] = {K2_32637}; call(G.soft5_3780, undefined, t59898, uint32_t(1)); }))))}; call(G.lit5_3781, undefined, t59897, uint32_t(3)); }), c2_32641, p_32642); });
(void)({ double t59902 = (num(G.Z0_3771) - 0.1); Value t59903 = G.Z1_3772; double t59904 = ((-G.T2_3800) - 0.06); double t59905 = (G.T2_3800 + 0.06); f3678(Value(t59902), t59903, t59904, t59905, ({ const Value t59901[] = {K2_32637, listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.9)}; call(G.lit5_3781, undefined, t59901, uint32_t(3)); }), c2_32641, p_32642); });
{ Value z_32649 = G.Z0_3771;
for (; ({ Value t59907 = z_32649; less(t59907, Value((num(G.Z1_3772) - 0.6)), 0); }); (void)(z_32649 = add(z_32649, Value(1.2)))) {
{
(void)({ Value t59910 = z_32649; Value t59911 = add(z_32649, Value(0.6)); f3678(t59910, t59911, (-0.9), (-0.5), ({ const Value t59908[] = {K2_32637, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t59909[] = {K2_32637}; call(G.soft5_3780, undefined, t59909, uint32_t(1)); }))))}; call(G.lit5_3781, undefined, t59908, uint32_t(3)); }), c2_32641, p_32642); });
(void)({ Value t59915 = add(z_32649, Value(0.6)); double t59916 = ({ Value t59912 = G.Z1_3772; Jmin(num(t59912), num(add(z_32649, Value(1.2)))); }); f3678(t59915, Value(t59916), 0.5, 0.9, ({ const Value t59913[] = {K2_32637, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t59914[] = {K2_32637}; call(G.soft5_3780, undefined, t59914, uint32_t(1)); }))))}; call(G.lit5_3781, undefined, t59913, uint32_t(3)); }), c2_32641, p_32642); });
}
} }
(void)({ q2_32638; undefined; });
return undefined;
}
// mast2 120781
Value f3710(Value K2_32866, Value B14_32867, Value P15_32868, Value x_32869) { 
Value m3_32870 = get(B14_32867, NM(302), SITE(37634)); Value t_32871 = get(K2_32866, NM(507), SITE(37635));
(void)({ const Value t60428 = B14_32867; ({ const Value t60429[] = {listed({listed({listed({x_32869, Value(4.3)}), listed({x_32869, Value(7.2)})}), listed({listed({Value((num(x_32869) - 0.5)), Value(5.9)}), listed({add(x_32869, Value(0.5)), Value(5.9)})}), listed({listed({Value((num(x_32869) - 0.34)), Value(6.5)}), listed({add(x_32869, Value(0.34)), Value(6.5)})})}), Value(Jmax(1.1, (0.05 * num(m3_32870)))), Value(1.0), ({ const Value t60430[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P15_32868, undefined, t60430, uint32_t(1)); })}; invoke(t60428, NM(210), SITE(37636), t60429, uint32_t(4)); }); });
(void)({ const Value t60431 = B14_32867; ({ const Value t60432[] = {listed({listed({add(x_32869, Value(0.1)), Value(4.84)}), listed({add(x_32869, Value(0.52)), Value(5.3)}), listed({add(x_32869, Value(0.46)), Value(4.72)})}), ({ const Value t60433[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P15_32868, undefined, t60433, uint32_t(1)); })}; invoke(t60431, NM(509), SITE(37637), t60432, uint32_t(2)); }); });
(void)({ const Value t60434 = B14_32867; ({ const Value t60435[] = {listed({listed({listed({add(x_32869, Value(0.3)), Value(5.02)}), listed({add(x_32869, Value(0.62)), Value(4.9)})})}), Value(1.0), Value(0.9)}; invoke(t60434, NM(210), SITE(37638), t60435, uint32_t(3)); }); });
(void)({ const Value t60436 = B14_32867; ({ const Value t60437[] = {Value((num(x_32869) - 0.16)), Value(2.4), Value(0.32), Value(0.5), ({ const Value t60438[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(P15_32868, undefined, t60438, uint32_t(1)); })}; invoke(t60436, NM(120), SITE(37639), t60437, uint32_t(5)); }); });
double on14_32872 = (0.5 + (0.5 * std::sin((num(t_32871) * 2.2))));
(void)({ Value t60442 = get(K2_32866, NM(186), SITE(37641)); ({ const Value t60441 = ({ const Value t60439 = K2_32866; ({ const Value t60440[] = {listed({Value(255.0), Value(92.0), Value(72.0)}), Value((0.4 + ((0.6 * on14_32872) * on14_32872)))}; invoke(t60439, NM(479), SITE(37640), t60440, uint32_t(2)); }); }); set(t60442, NM(27), t60441, SITE(37642)); t60441; }); });
(void)({ const Value t60443 = get(K2_32866, NM(186), SITE(37643)); ({ const Value t60444[] = {Value((({ Value t60447 = ({ const Value t60445 = B14_32867; ({ const Value t60446[] = {x_32869}; invoke(t60445, NM(481), SITE(37644), t60446, uint32_t(1)); }); }); (num(t60447) - (0.05 * num(m3_32870))); }) - 0.6)), ({ const Value t60448 = B14_32867; ({ const Value t60449[] = {Value(7.32), x_32869}; invoke(t60448, NM(485), SITE(37645), t60449, uint32_t(2)); }); }), Value(((0.1 * num(m3_32870)) + 1.2)), Value(((0.1 * num(m3_32870)) + 1.2))}; invoke(t60443, NM(46), SITE(37646), t60444, uint32_t(4)); }); });
return undefined;
}
Value w3710(const Call& c) { (void)c;  return Value(f3710(c[0], c[1], c[2], c[3])); }
// street5 123023
Value f3808(Value K2_33647, double Z7_33648, double G23_33649, Value looks_33650, Value draw5_33651, Value o_33652) { Globals& G = *now_; if (missing(o_33652)) o_33652 = Value(object()); 
const Value t62015 = K2_33647; needObject(t62015); Value world_33653 = get(t62015, NM(515), SITE(38617)); Value box11_33654 = get(t62015, NM(488), SITE(38618)); Value right3_33655 = get(t62015, NM(526), SITE(38619)); Value PX_33656 = get(t62015, NM(523), SITE(38620)); Value PY_33657 = get(t62015, NM(524), SITE(38621)); Value f3_33658 = get(t62015, NM(116), SITE(38622)); Value dz_33659 = get(t62015, NM(517), SITE(38623)); Value s2_33660 = get(t62015, NM(103), SITE(38624)); Value around2_33661 = get(t62015, NM(450), SITE(38625)); Value clearOf_33662 = get(t62015, NM(530), SITE(38626)); Value c2_33663 = get(t62015, NM(186), SITE(38627)); double m3_33664 = (num(f3_33658) / num(add(Value(Z7_33648), dz_33659))); double a2_33665 = (std::floor(((num(s2_33660) - ((({ Value t62017 = ({ const Value t62016[] = {s2_33660, Value(Z7_33648)}; call(PX_33656, undefined, t62016, uint32_t(2)); }); (num(t62017) - num(get(box11_33654, NM(7), SITE(38628)))); }) + 30.0) / m3_33664)) / G23_33649)) - 1.0); double b_33666 = std::ceil((num(add(s2_33660, Value((((num(right3_33655) - num(({ const Value t62018[] = {s2_33660, Value(Z7_33648)}; call(PX_33656, undefined, t62018, uint32_t(2)); }))) + 30.0) / m3_33664)))) / G23_33649)); Value ink2_33667 = ({ const Value t62019 = K2_33647; ({ const Value t62020[] = {get(K2_33647, NM(49), SITE(38629)), Value(0.5)}; invoke(t62019, NM(479), SITE(38630), t62020, uint32_t(2)); }); }); Value B14_33668 = get(get(get(K2_33647, NM(515), SITE(38631)), NM(104), SITE(38632)), NM(1192), SITE(38633)); Value sights9_33669 = ({ const Value t62021 = around2_33661; ({ const Value t62022[] = {Value(function(w3809, "", 1, {}, 2))}; invoke(t62021, NM(70), SITE(38634), t62022, uint32_t(1)); }); });
(void)({ const double t62023 = 0.8; set(c2_33663, NM(290), Value(t62023), SITE(38635)); t62023; });
for (Walk t62024(({ const Value t62027 = ({ const Value t62025 = global(NM(122), SITE(38636)); ({ const Value t62026[] = {made(SHAPE(6), {Value(((b_33666 - a2_33665) + 1.0))}), Value(function(w3810, "", 2, {Value(a2_33665)}, 2))}; invoke(t62025, NM(123), SITE(38637), t62026, uint32_t(2)); }); }); ({ const Value t62028[] = {Value(function(w3811, "", 2, {Value(G23_33649), s2_33660}, 2))}; invoke(t62027, NM(78), SITE(38638), t62028, uint32_t(1)); }); })); t62024.next();) { Value i_33675 = t62024.now();
{
double X_33676 = (num(i_33675) * G23_33649); double mid6_33677 = (X_33676 + (G23_33649 / 2.0)); Value l_33678 = ({ const Value t62029[] = {K2_33647, Value(mid6_33677)}; call(G.lookAt2_3985, undefined, t62029, uint32_t(2)); });
if (truthy(({ const Value t62042 = ({ const bool t62036 = ((!truthy(l_33678) || !truthy(({ const Value t62030 = looks_33650; ({ const Value t62031[] = {get(l_33678, NM(256), SITE(38639))}; invoke(t62030, NM(443), SITE(38640), t62031, uint32_t(1)); }); }))) || !truthy(({ const Value t62032[] = {Value(mid6_33677), Value(((G23_33649 / 2.0) + 9.0))}; call(clearOf_33662, undefined, t62032, uint32_t(2)); }))); t62036 ? Value(t62036) : ({ const bool t62035 = !truthy(get(o_33652, NM(292), SITE(38641))); !t62035 ? Value(t62035) : ({ const Value t62033 = sights9_33669; ({ const Value t62034[] = {Value(function(w3812, "", 1, {Value(mid6_33677), B14_33668, Value(G23_33649)}, 2))}; invoke(t62033, NM(73), SITE(38642), t62034, uint32_t(1)); }); }); }); }); truthy(t62042) ? t62042 : ({ Value t62038; t62038 = ({ const Value t62039 = o_33652; const Value t62040 = get(t62039, NM(1764), SITE(38643)); if (t62040.none()) goto L62037; ({ const Value t62041[] = {Value(mid6_33677), l_33678}; call(t62040, t62039, t62041, uint32_t(2)); }); }); L62037: t62038; }); }))) {
continue;
}
Value H7_33679 = ((Z7_33648 < 52.0) ? ({ const Value t62043 = world_33653; ({ const Value t62044[] = {Value(mid6_33677)}; invoke(t62043, NM(42), SITE(38644), t62044, uint32_t(1)); }); }) : Value(({ Value t62049 = ({ const Value t62045 = world_33653; ({ const Value t62046[] = {Value(mid6_33677)}; invoke(t62045, NM(42), SITE(38645), t62046, uint32_t(1)); }); }); Jmin(num(t62049), num(add(({ const Value t62047 = get(K2_33647, NM(104), SITE(38646)); ({ const Value t62048[] = {Value(mid6_33677), Value(Z7_33648)}; invoke(t62047, NM(81), SITE(38647), t62048, uint32_t(2)); }); }), Value(0.4)))); })));
(void)({ const Value t62050[] = {K2_33647, ({ const Value t62051[] = {K2_33647, ({ const Value t62052[] = {Value(X_33676), Value(Z7_33648)}; call(PX_33656, undefined, t62052, uint32_t(2)); }), add(({ const Value t62053[] = {H7_33679, Value(Z7_33648)}; call(PY_33657, undefined, t62053, uint32_t(2)); }), Value(1.0)), Value(m3_33664), ink2_33667}; call(G.pen6_3919, undefined, t62051, uint32_t(5)); }), Value(function(w3813, "", 1, {world_33653, Value(Z7_33648), i_33675}, 2)), i_33675, Value(G23_33649), Value(X_33676), l_33678}; call(draw5_33651, undefined, t62050, uint32_t(7)); });
}
}
return undefined;
}
// function 123030
Value w3813(const Call& c) { Globals& G = *now_; (void)c;   const Value world_33653 = c.fn->held_()[0]; const double Z7_33648 = num(c.fn->held_()[1]); const Value i_33675 = c.fn->held_()[2];  Value n3_33681 = c[0]; 
return ({ const Value t62060[] = {get(world_33653, NM(516), SITE(38653)), add(add(Value(4000.0), n3_33681), Value(Z7_33648)), i_33675}; call(G.hash_268, undefined, t62060, uint32_t(3)); });
}
// function 123206
Value w3824(const Call& c) { (void)c;   const Value css12_33759 = c.fn->held_()[0]; const Value mixc18_33760 = c.fn->held_()[1]; const Value tone3_33761 = c.fn->held_()[2]; const Value z_33749 = c.fn->held_()[3]; const Value L5_33758 = c.fn->held_()[4]; const double dim15_33767 = num(c.fn->held_()[5]);  Value q2_33780 = c[0]; 
return ({ const Value t62317[] = {({ const Value t62318[] = {({ const Value t62319[] = {z_33749, ({ const Value t62320 = L5_33758; ({ const Value t62321[] = {q2_33780}; invoke(t62320, NM(193), SITE(38845), t62321, uint32_t(1)); }); })}; call(tone3_33761, undefined, t62319, uint32_t(2)); }), get(L5_33758, NM(104), SITE(38846)), Value(dim15_33767)}; call(mixc18_33760, undefined, t62318, uint32_t(3)); })}; call(css12_33759, undefined, t62317, uint32_t(1)); });
}
// function 124343
Value w3943(const Call& c) { (void)c;   const double x_34574 = num(c.fn->held_()[0]); const Value d_34584 = c.fn->held_()[1]; const double w_34575 = num(c.fn->held_()[2]); const double h4_34579 = num(c.fn->held_()[3]);  Value __34585 = c[0]; Value e_34586 = c[1]; 
return listed({listed({Value(({ double t64356 = ((x_34574 + ((num(d_34584) * w_34575) * 0.34)) - (w_34575 * 0.13)); (t64356 + (((num(e_34586) * w_34575) * 0.26) / 6.0)); })), Value(0.4)}), listed({Value(({ double t64357 = ((x_34574 + ((num(d_34584) * w_34575) * 0.34)) - (w_34575 * 0.13)); (t64357 + (((num(e_34586) * w_34575) * 0.26) / 6.0)); })), Value(h4_34579)})});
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
// behindTown 124458
Value f3955(Value K2_34667) { Globals& G = *now_; 
if (truthy(({ const Value t64569[] = {K2_34667, listed({TX(2478)})}; call(G.looksAt_4034, undefined, t64569, uint32_t(2)); }))) {
(void)({ double t64570 = G.FZ_3981; Value t64571 = listed({TX(2478)}); f3808(K2_34667, t64570, 13.0, t64571, Value(function(w3956, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t64572[] = {K2_34667, listed({TX(1783)})}; call(G.looksAt_4034, undefined, t64572, uint32_t(2)); }))) {
(void)({ double t64573 = G.FZ_3981; Value t64574 = listed({TX(1783)}); f3808(K2_34667, t64573, 9.4, t64574, Value(function(w3957, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t64575[] = {K2_34667, listed({TX(573)})}; call(G.looksAt_4034, undefined, t64575, uint32_t(2)); }))) {
(void)({ double t64576 = G.FZ_3981; Value t64577 = listed({TX(573)}); f3808(K2_34667, t64576, 15.0, t64577, Value(function(w3959, "", 6, {}, 2)), undefined); });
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
// r4 129497
Value f4062(double e_35613, Value sd_35592, Value n3_35605, double j_35607) { Globals& G = *now_; 
return ({ const Value t67022[] = {sd_35592, Value(((1920.0 + (num(n3_35605) * 20.0)) + e_35613)), Value(j_35607)}; call(G.hash_268, undefined, t67022, uint32_t(3)); });
}
// function 129528
Value w4072(const Call& c) { (void)c;     Value q2_35674 = c[0]; 
return Value((truthy(get(q2_35674, NM(1791), SITE(41114))) ? 1.0 : 0.0));
}
// sh4 129625
Value f4083(Value c2_35770, double k_35771) { 
return listed({Value((num(element(c2_35770, 0.0)) * k_35771)), Value((num(element(c2_35770, 1.0)) * k_35771)), Value((num(element(c2_35770, 2.0)) * k_35771))});
}
// land3 129634
Value f4086(Value a2_35808, Value b_35809, Value sc_35756, Value out10_35758, Value q2_35783, Value v_35794, Value side8_35772, double X_35777) { 
return ({ const Value t67261 = sc_35756; ({ const Value t67262[] = {out10_35758, ({ Value t67265 = ({ Value t67264 = get(q2_35783, NM(7), SITE(41270)); add(t67264, Value(({ Value t67263 = get(q2_35783, NM(186), SITE(41271)); (num(t67263) * num(add(v_35794, Value((num(side8_35772) * num(b_35809)))))); }))); }); add(t67265, Value((num(get(q2_35783, NM(126), SITE(41272))) * num(a2_35808)))); }), Value(({ Value t67268 = ({ Value t67267 = get(q2_35783, NM(522), SITE(41273)); add(t67267, Value(({ Value t67266 = get(q2_35783, NM(126), SITE(41274)); (num(t67266) * num(add(v_35794, Value((num(side8_35772) * num(b_35809)))))); }))); }); (num(t67268) - (num(get(q2_35783, NM(186), SITE(41275))) * num(a2_35808))); })), add(Value(X_35777), a2_35808)}; invoke(t67261, NM(175), SITE(41276), t67262, uint32_t(4)); }); });
}
// function 130868
Value w4306(const Call& c) { (void)c;   const Value X_37316 = c.fn->held_()[0]; const Value r4_37317 = c.fn->held_()[1];  Value q2_37319 = c[0]; 
return Value((less(X_37316, Value((num(get(q2_37319, NM(103), SITE(43100))) - num(r4_37317))), 1) && less(X_37316, add(get(q2_37319, NM(101), SITE(43101)), r4_37317), 0)));
}
// P15 131030
Value f4340(Value p_37527, double o_37528, Value h4_37529, Value at19_37496, Value side8_37519) { Globals& G = *now_; 
return ({ const Value t70138[] = {p_37527, Value((num(side8_37519) * num(add(({ Value t70139 = f4336(p_37527, side8_37519); add(t70139, get(G.WALL_1463, NM(442), SITE(43374))); }), Value(o_37528))))), add(get(p_37527, NM(552), SITE(43375)), h4_37529)}; call(at19_37496, undefined, t70138, uint32_t(3)); });
}
// ringP 132223
Value f4383(double i_37916, Value k_37917, Value A3_37858, double am_37865, double half6_37864) { 
const Value t70829 = listOf(element(A3_37858, i_37916)); Value x_37918 = element(t70829, 0.0); Value y_37919 = element(t70829, 1.0); double dx_37920 = (num(x_37918) - am_37865); double dy_37921 = Jmax(0.0, (num(y_37919) - 2.75)); double n3_37922 = ({ const double t70830 = Jhypot((dx_37920 / half6_37864), (dy_37921 / 2.95)); truthy(t70830) ? t70830 : 1.0; }); double nx_37923 = ((dx_37920 / half6_37864) / n3_37922); double ny_37924 = ((dy_37921 / 2.95) / n3_37922); double g_37925 = ({ const double t70831 = Jhypot(nx_37923, ny_37924); truthy(t70831) ? t70831 : 1.0; });
return listed({add(x_37918, Value(((nx_37923 / g_37925) * num(k_37917)))), add(y_37919, Value(((ny_37924 / g_37925) * num(k_37917))))});
}
// h4 132664
Value f4432(double e_38397, double n3_38349) { Globals& G = *now_; 
return ({ const Value t71562[] = {Value(411.0), Value(n3_38349), Value(e_38397)}; call(G.hash_268, undefined, t71562, uint32_t(3)); });
}
// tar5 134890
Value f4466(Value X_38623, double l_38624, Value o_38625, double w_38626, Value v_38627, Value h4_38628, double seam_38629, Value out10_38548) { if (missing(seam_38629)) seam_38629 = 0.5; 
bool whole3_38630 = (l_38624 > 9.0); double n3_38631 = (whole3_38630 ? 1.0 : ((l_38624 > 3.0) ? 3.0 : 2.0)); Value f3_38632 = listed({v_38627, Value((num(v_38627) * 0.99)), Value((num(v_38627) * 0.965))}); double e_38633 = (0.5 * (num(({ const Value t71930[] = {Value(90.0)}; call(h4_38628, undefined, t71930, uint32_t(1)); })) - 0.5)); Value at19_38634 = listed({Value(0.0)});
{ double k_38638 = 1.0;
for (; (k_38638 < n3_38631); (k_38638 = (k_38638 + 1.0))) {
(void)({ const Value t71932 = at19_38634; ({ const Value t71933[] = {Value(((l_38624 * ({ double t71935 = k_38638; (t71935 + (0.5 * (num(({ const Value t71934[] = {Value(91.0), Value(k_38638)}; call(h4_38628, undefined, t71934, uint32_t(2)); })) - 0.5))); })) / n3_38631))}; invoke(t71932, NM(2), SITE(44239), t71933, uint32_t(1)); }); });
} }
(void)({ const Value t71936 = at19_38634; ({ const Value t71937[] = {Value(l_38624)}; invoke(t71936, NM(2), SITE(44240), t71937, uint32_t(1)); }); });
Value up6_38636 = ({ const Value t71938 = at19_38634; ({ const Value t71939[] = {Value(function(w4468, "", 2, {X_38623, Value(n3_38631), Value(e_38633), o_38625, Value(whole3_38630), h4_38628, Value(w_38626)}, 2))}; invoke(t71938, NM(16), SITE(44241), t71939, uint32_t(1)); }); }); Value low9_38637 = ({ const Value t71940 = at19_38634; ({ const Value t71941[] = {Value(function(w4469, "", 2, {X_38623, Value(n3_38631), Value(e_38633), h4_38628, o_38625, Value(w_38626), Value(whole3_38630)}, 2))}; invoke(t71940, NM(16), SITE(44242), t71941, uint32_t(1)); }); });
{ double k_38645 = 0.0;
for (; (k_38645 < n3_38631); (k_38645 = (k_38645 + 1.0))) {
{
(void)({ const Value t71943 = out10_38548; ({ const Value t71944[] = {made(SHAPE(680), {listed({element(up6_38636, k_38645), element(up6_38636, (k_38645 + 1.0)), element(low9_38637, (k_38645 + 1.0)), element(low9_38637, k_38645)}), f3_38632, Value(1.0)})}; invoke(t71943, NM(2), SITE(44243), t71944, uint32_t(1)); }); });
if (!whole3_38630) {
{
(void)f4463(listed({element(up6_38636, k_38645), element(up6_38636, (k_38645 + 1.0))}), 0.06, seam_38629, 2.0, out10_38548);
(void)f4463(listed({element(low9_38637, (k_38645 + 1.0)), element(low9_38637, k_38645)}), 0.06, seam_38629, 2.0, out10_38548);
}
}
}
} }
(void)f4463(listed({element(up6_38636, n3_38631), element(low9_38637, n3_38631)}), 0.06, seam_38629, 2.0, out10_38548);
(void)f4463(listed({element(low9_38637, 0.0), element(up6_38636, 0.0)}), 0.06, seam_38629, 2.0, out10_38548);
return undefined;
}
// function 134894
Value w4469(const Call& c) { (void)c;   const Value X_38623 = c.fn->held_()[0]; const double n3_38631 = num(c.fn->held_()[1]); const double e_38633 = num(c.fn->held_()[2]); const Value h4_38628 = c.fn->held_()[3]; const Value o_38625 = c.fn->held_()[4]; const double w_38626 = num(c.fn->held_()[5]); const bool whole3_38630 = truthy(c.fn->held_()[6]);  Value u_38643 = c[0]; Value k_38644 = c[1]; 
return listed({({ Value t71948 = add(X_38623, u_38643); add(t71948, Value((equal(k_38644, Value(n3_38631)) ? (-e_38633) : (truthy(k_38644) ? (0.2 * (num(({ const Value t71947[] = {Value(94.0), k_38644}; call(h4_38628, undefined, t71947, uint32_t(2)); })) - 0.5)) : (e_38633 * 0.5))))); }), ({ Value t71949 = add(o_38625, Value(w_38626)); add(t71949, Value(f4467(k_38644, 1.0, whole3_38630, h4_38628, w_38626))); })});
}
// edge8 135384
double f4529(Value X_39043, Value sd_39035) { Globals& G = *now_; 
return ({ double t72458 = ({ double t72455 = ({ double t72452 = G.OUT3_4435; (t72452 - (230.0 * Jpow(num(({ const Value t72451[] = {sd_39035, Value(2001.0), Value((num(X_39043) / 1150.0))}; call(G.ridge7_4444, undefined, t72451, uint32_t(3)); })), 2.0))); }); (t72455 + (460.0 * num(({ const Value t72453[] = {({ const Value t72454[] = {sd_39035, Value(2003.0), Value((num(X_39043) / 1700.0))}; call(G.noise_269, undefined, t72454, uint32_t(3)); }), Value(0.02), Value(0.62)}; call(G.ease_267, undefined, t72453, uint32_t(3)); })))); }); (t72458 + (380.0 * num(({ const Value t72456[] = {({ const Value t72457[] = {sd_39035, Value(2008.0), Value((num(X_39043) / 5200.0))}; call(G.noise_269, undefined, t72457, uint32_t(3)); }), Value((-0.05)), Value(0.4)}; call(G.ease_267, undefined, t72456, uint32_t(3)); })))); });
}
// function 137491
Value w4580(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39575 = c.fn->held_()[0]; const double mid6_39577 = num(c.fn->held_()[1]);  Value s2_39584 = c[0]; 
return ({ const bool t73528 = (((({ Value t73520 = get(q2_39575, NM(321), SITE(45193)); less(t73520, Value((num(get(s2_39584, NM(321), SITE(45194))) - 0.35)), 1); }) && ({ Value t73521 = get(q2_39575, NM(322), SITE(45195)); less(t73521, add(get(s2_39584, NM(322), SITE(45196)), Value(0.35)), 0); })) && ({ Value t73522 = get(q2_39575, NM(368), SITE(45197)); less(t73522, Value((num(get(s2_39584, NM(368), SITE(45198))) - 0.5)), 1); })) && ({ Value t73523 = get(q2_39575, NM(369), SITE(45199)); less(t73523, add(get(s2_39584, NM(369), SITE(45200)), Value(0.25)), 0); })); !t73528 ? Value(t73528) : ({ const Value t73524[] = {get(s2_39584, NM(124), SITE(45201)), ({ const Value t73525[] = {Value(mid6_39577), add(get(s2_39584, NM(321), SITE(45202)), Value(0.02)), Value((num(get(s2_39584, NM(322), SITE(45203))) - 0.02))}; call(G.clamp4_264, undefined, t73525, uint32_t(3)); }), Value(({ double t73527 = (num(({ Value t73526 = get(q2_39575, NM(368), SITE(45204)); add(t73526, get(q2_39575, NM(369), SITE(45205))); })) / 2.0); Jmin(t73527, (num(get(s2_39584, NM(369), SITE(45206))) - 0.05)); }))}; call(G.inside10_4513, undefined, t73524, uint32_t(3)); }); });
}
// function 137975
Value w4636(const Call& c) { (void)c;   const Value r5_39786 = c.fn->held_()[0]; const double g_39798 = num(c.fn->held_()[1]); const Value rise_39793 = c.fn->held_()[2];  Value x_39831 = c[0]; Value y_39832 = c[1]; Value b2_39833 = c[2]; 
return listed({b2_39833, Value((((num(y_39832) - num(get(r5_39786, NM(368), SITE(45877)))) * g_39798) / num(rise_39793)))});
}
// e 138777
Value f4778(Value x_40661, Value g_40646, Value P15_40620, Value mid6_40643) { 
return listed({({ Value t75198 = element(g_40646, 0.0); add(t75198, Value(({ Value t75197 = element(get(P15_40620, NM(271), SITE(46767)), 0.0); (num(t75197) * (num(x_40661) - num(mid6_40643))); }))); }), ({ Value t75200 = element(g_40646, 2.0); add(t75200, Value(({ Value t75199 = element(get(P15_40620, NM(271), SITE(46768)), 1.0); (num(t75199) * (num(x_40661) - num(mid6_40643))); }))); })});
}
// y 138840
Value f4781(Value i_40680, Value Y_40666, double s2_40670) { 
return add(Y_40666, Value((s2_40670 * num(add(i_40680, Value(0.65))))));
}
// meet 139821
Value f4820(Value w_40943, Value m3_40944) { Globals& G = *now_; 
Value o_40945 = ({ const Value t75913 = global(NM(50), SITE(47276)); ({ const Value t75914[] = {w_40943}; invoke(t75913, NM(1616), SITE(47277), t75914, uint32_t(1)); }); }); Value WAY7_40946 = (equal(({ Value t75916; t75916 = ({ const Value t75920 = ({ Value t75919 = G.SITES_4406; element(t75919, ({ const Value t75918 = get(m3_40944, NM(1903), SITE(47278)); truthy(t75918) ? t75918 : ({ const Value t75917[] = {w_40943}; call(G.idOf2_4416, undefined, t75917, uint32_t(1)); }); })); }); if (t75920.none()) goto L75915; get(t75920, NM(724), SITE(47279)); }); L75915: t75916; }), TX(917)) ? G.LANE5_4617 : G.STRIP3_4616); Value H0_40947 = ({ const Value t75921 = w_40943; ({ const Value t75922[] = {get(m3_40944, NM(103), SITE(47280))}; invoke(t75921, NM(42), SITE(47281), t75922, uint32_t(1)); }); }); Value a0_40948 = ({ const Value t75923 = w_40943; ({ const Value t75924[] = {get(m3_40944, NM(103), SITE(47282))}; invoke(t75923, NM(669), SITE(47283), t75924, uint32_t(1)); }); }); Value height_40950 = Value(function(w4822, "height", 1, {H0_40947, w_40943, m3_40944}, 2));
(void)({ const Value t75926 = m3_40944; Value t75925 = get(t75926, NM(1903), SITE(47284)); if (!truthy(t75925)) { t75925 = ({ const Value t75927[] = {w_40943}; call(G.idOf2_4416, undefined, t75927, uint32_t(1)); }); set(t75926, NM(1903), t75925, SITE(47285)); } t75925; });
return ({ const Value t75928 = global(NM(50), SITE(47286)); ({ const Value t75929[] = {o_40945, made(SHAPE(723), {m3_40944, ({ Value t75930 = G.SITES_4406; element(t75930, get(m3_40944, NM(1903), SITE(47287))); }), a0_40948, height_40950, Value(function(w4823, "heading", 0, {a0_40948}, 2)), Value(function(w4824, "sky", 1, {w_40943, a0_40948}, 2)), Value(function(w4825, "across", 0, {WAY7_40946}, 2)), Value(function(w4826, "z", 2, {WAY7_40946}, 2)), Value(function(w4827, "lanes", 0, {}, 2)), Value(function(w4828, "lanesEach", 0, {}, 2)), Value(function(w4829, "blind", 0, {}, 2)), Value(function(w4830, "made", 0, {}, 2)), Value(function(w4831, "wires", 0, {}, 2)), Value(function(w4832, "list", 3, {w_40943}, 2)), null, null, Value(function(w4833, "at", 2, {w_40943, height_40950, a0_40948, H0_40947, m3_40944}, 0))})}; invoke(t75928, NM(55), SITE(47288), t75929, uint32_t(2)); }); });
}
Value w4820(const Call& c) { (void)c;  return Value(f4820(c[0], c[1])); }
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
// o 139949
Value f4839(Value d_41015, Value s2_41008) { Globals& G = *now_; 
return (less(s2_41008, Value(0.0), 0) ? Value(((G.EL2_4613 - 0.15) - num(d_41015))) : add(Value((G.ER2_4614 + 0.15)), d_41015));
}
// wall4 140185
Value f4870(Value A3_41258) { 
Value H7_41259 = get(A3_41258, NM(1907), SITE(47518)); Value p_41260 = get(A3_41258, NM(1909), SITE(47519)); Value e_41261 = get(A3_41258, NM(287), SITE(47520));
if ((!truthy(({ Value t76512; t76512 = ({ const Value t76513 = H7_41259; if (t76513.none()) goto L76511; get(t76513, NM(126), SITE(47521)); }); L76511: t76512; })) || !truthy(p_41260))) {
return undefined;
}
(void)({ const Value t76514 = get(A3_41258, NM(537), SITE(47522)); ({ const Value t76515[] = {TX(624), listed({Value(({ Value t76516 = get(p_41260, NM(7), SITE(47523)); (num(t76516) - num(element(e_41261, 0.0))); })), Value(({ Value t76517 = get(p_41260, NM(8), SITE(47524)); (num(t76517) - num(element(e_41261, 1.0))); })), Value(({ Value t76518 = get(p_41260, NM(522), SITE(47525)); (num(t76518) - num(element(e_41261, 2.0))); }))})}; invoke(t76514, NM(76), SITE(47526), t76515, uint32_t(2)); }); });
(void)({ const Value t76519 = get(A3_41258, NM(537), SITE(47527)); ({ const Value t76520[] = {TX(1971), get(H7_41259, NM(116), SITE(47528)), Value((num(get(H7_41259, NM(126), SITE(47529))) * 7.0))}; invoke(t76519, NM(780), SITE(47530), t76520, uint32_t(3)); }); });
return undefined;
}
Value w4870(const Call& c) { (void)c;  return Value(f4870(c[0])); }
// lights2 140191
Value f4871(Value A3_41262, Value st6_41263) { Globals& G = *now_; 
Value q2_41264 = get(st6_41263, NM(457), SITE(47531)); Value w_41265 = get(A3_41262, NM(4), SITE(47532)); Value m3_41266 = get(w_41265, NM(457), SITE(47533));
if ((!truthy(q2_41264) || !truthy(m3_41266))) {
return undefined;
}
double X_41267 = (num(({ Value t76521 = get(m3_41266, NM(103), SITE(47534)); add(t76521, Value(G.TREE2_4620)); })) - 0.16); Value amber_41270 = listed({Value(1.0), Value(0.66), Value(0.14)}); Value n3_41271 = ({ const Value t76522 = get(q2_41264, NM(500), SITE(47535)); truthy(t76522) ? t76522 : Value(0.0); }); bool foul_41272 = less(get(q2_41264, NM(1911), SITE(47536)), Value(0.0), 1);
Value mine7_41273 = ({ const Value t76523[] = {get(q2_41264, NM(1912), SITE(47537)), get(q2_41264, NM(1913), SITE(47538)), get(q2_41264, NM(1911), SITE(47539))}; call(G.beams2_4561, undefined, t76523, uint32_t(3)); }); Value theirs2_41274 = ({ const Value t76525 = get(q2_41264, NM(1914), SITE(47540)); !truthy(t76525) ? t76525 : ({ const Value t76524[] = {get(get(q2_41264, NM(1914), SITE(47541)), NM(1912), SITE(47542)), get(q2_41264, NM(1913), SITE(47543))}; call(G.beams2_4561, undefined, t76524, uint32_t(2)); }); }); Value E2_41275 = (truthy(get(q2_41264, NM(1914), SITE(47544))) ? listed({Value((-0.145)), Value(0.145)}) : listed({Value(0.145)})); Value pale2_41276 = listed({Value(1.0), Value(0.92), Value(0.66)});
for (Walk t76526(listed({listed({Value(0.145), mine7_41273}), listed({Value((-0.145)), theirs2_41274})})); t76526.next();) { const Value t76527 = listOf(t76526.now()); Value e_41283 = element(t76527, 0.0); Value l_41284 = element(t76527, 1.0);
if (truthy(l_41284)) {
{
if (truthy(get(l_41284, NM(1894), SITE(47545)))) {
(void)f4873(e_41283, 0.0, pale2_41276, A3_41262, X_41267);
}
if (truthy(get(l_41284, NM(1621), SITE(47546)))) {
(void)f4873(e_41283, 1.0, pale2_41276, A3_41262, X_41267);
}
}
}
}
{ double i_41285 = 1.0;
for (; (i_41285 < 4.0); (i_41285 = (i_41285 + 1.0))) {
if ((truthy(get(q2_41264, NM(1895), SITE(47547))) ? equal(n3_41271, Value(3.0)) : equal(n3_41271, Value(i_41285)))) {
for (Walk t76529(E2_41275); t76529.next();) { Value e_41286 = t76529.now();
(void)f4873(e_41286, (i_41285 + 1.0), amber_41270, A3_41262, X_41267);
}
}
} }
if (less(n3_41271, Value(4.0), 3)) {
{
if (truthy(theirs2_41274)) {
(void)f4873(Value((-0.145)), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_41262, X_41267);
}
if (!foul_41272) {
(void)f4873(Value(0.145), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_41262, X_41267);
}
}
}
if (truthy(get(mine7_41273, NM(159), SITE(47548)))) {
(void)f4873(Value(0.145), 6.0, listed({Value(1.0), Value(0.16), Value(0.12)}), A3_41262, X_41267);
}
return undefined;
}
Value w4871(const Call& c) { (void)c;  return Value(f4871(c[0], c[1])); }
// wire3 140644
Value f4931(Value V5_41665, Value a2_41666, Value b_41667, Value sag_41668, double n3_41669) { Globals& G = *now_; 

{ double e_41675 = 0.0;
for (; (e_41675 < n3_41669); (e_41675 = (e_41675 + 1.0))) {
{
Value p_41676 = f4932((e_41675 / n3_41669), a2_41666, b_41667, sag_41668); Value q2_41677 = f4932(((e_41675 + 1.0) / n3_41669), a2_41666, b_41667, sag_41668);
(void)({ const Value t77187[] = {V5_41665, f4933(p_41676, (-0.26)), f4933(q2_41677, (-0.26)), f4933(q2_41677, 0.26), f4933(p_41676, 0.26), element(G.WIRE_4665, 0.0), Value(0.3), element(G.WIRE_4665, 1.0), Value(0.7)}; call(G.quad_4668, undefined, t77187, uint32_t(9)); });
}
} }
return undefined;
}
// function 140893
Value w4966(const Call& c) { (void)c;   const Value name_41905 = c.fn->held_()[0];  Value R6_41909 = c[0]; 
return Value((truthy(element(R6_41909, name_41905)) ? 1.0 : 0.0));
}
// function 141002
Value w4981(const Call& c) { (void)c;   const double M7_42008 = num(c.fn->held_()[0]); const Value seed2_42007 = c.fn->held_()[1]; const double X_42002 = num(c.fn->held_()[2]); const double wide4_42005 = num(c.fn->held_()[3]); const double z_42003 = num(c.fn->held_()[4]); const double deep4_42009 = num(c.fn->held_()[5]); const Value side8_42004 = c.fn->held_()[6]; const Value c0_42011 = c.fn->held_()[7]; const double H7_42006 = num(c.fn->held_()[8]); const Value sc_41985 = c.fn->held_()[9]; const Value out10_41989 = c.fn->held_()[10];  const Value t77688 = listOf(c[0]); Value u_42014 = element(t77688, 0.0); Value k_42015 = element(t77688, 1.0); Value e_42016 = c[1]; 
return ({ const Value t77689 = global(NM(122), SITE(48312)); ({ const Value t77690[] = {made(SHAPE(6), {Value(M7_42008)}), Value(function(w4982, "", 2, {Value(M7_42008), k_42015, seed2_42007, Value(X_42002), Value(wide4_42005), Value(z_42003), Value(deep4_42009), side8_42004, c0_42011, u_42014, Value(H7_42006), e_42016, sc_41985, out10_41989}, 2))}; invoke(t77689, NM(123), SITE(48313), t77690, uint32_t(2)); }); });
}
// function 144384
Value w5059(const Call& c) { (void)c;   const Value p2_42456 = c.fn->held_()[0];  Value w_42459 = c[0]; 
return made(SHAPE(754), {Value((({ Value t78182 = element(w_42459, 0.0); (num(t78182) - num(get(p2_42456, NM(158), SITE(48617)))); }) * 100.0)), Value((num(element(w_42459, 1.0)) * 100.0))});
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
// function 144823
Value w5135(const Call& c) { (void)c;     Value t_42898 = c[0]; 
return Value((-num(t_42898)));
}
// f3 144901
Value w5157(const Call& c) { (void)c;   const double tw_42566 = num(c.fn->held_()[0]); const double kE_42568 = num(c.fn->held_()[1]); const double S44_42556 = num(c.fn->held_()[2]); const double sideY_42565 = num(c.fn->held_()[3]); const double th2_42567 = num(c.fn->held_()[4]); const double TT_42558 = num(c.fn->held_()[5]);  Value p_42979 = c[0]; 
return ({ Value t79609 = element(p_42979, 0.0); f5116(t79609, element(p_42979, 1.0), Value(0.0), tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); });
}
// function 156114
Value w5402(const Call& c) { (void)c;   const Value k_44651 = c.fn->held_()[0];  Value a2_44652 = c[0]; Value b_44653 = c[1]; 
return Value(({ const double t82155 = ({ Value t82153 = element(a2_44652, k_44651); (num(t82153) - num(element(b_44653, k_44651))); }); truthy(t82155) ? t82155 : ({ Value t82154 = get(a2_44652, NM(2003), SITE(51078)); (num(t82154) - num(get(b_44653, NM(2003), SITE(51079)))); }); }));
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
// function 171744
Value w5553(const Call& c) { (void)c;   Box* FAULTS2_45662 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_45755 = c[0]; 
return Value(!equal(get(element(FAULTS2_45662->v, get(x_45755, NM(116), SITE(52675))), NM(1946), SITE(52676)), TX(178)));
}
// annul 173444
Value w5740(const Call& c) { (void)c;   const Value need3_46224 = c.fn->held_()[0]; const Value pay3_46226 = c.fn->held_()[1];  Value s2_46323 = c[0]; 
Value e_46324 = get(s2_46323, NM(2255), SITE(54069)); Value q2_46325 = ({ Value t85474; t85474 = ({ const Value t85475 = get(s2_46323, NM(2090), SITE(54070)); if (t85475.none()) goto L85473; get(t85475, NM(219), SITE(54071)); }); L85473: t85474; });
(void)({ const Value t85476[] = {Value(equal(({ Value t85478; t85478 = ({ const Value t85479 = e_46324; if (t85479.none()) goto L85477; get(t85479, NM(83), SITE(54072)); }); L85477: t85478; }), TX(3298))), TX(3300)}; call(need3_46224, undefined, t85476, uint32_t(2)); });
(void)eraseName(e_46324, NM(176));
if (!equal(get(e_46324, NM(1913), SITE(54073)), TX(2398))) {
return Value(true);
}
(void)({ const Value t85480 = Value(array()); set(s2_46323, NM(2254), t85480, SITE(54074)); t85480; });
(void)({ const Value t85481[] = {s2_46323, get(e_46324, NM(2249), SITE(54075)), TX(3299)}; call(pay3_46226, undefined, t85481, uint32_t(3)); });
if (truthy(get(e_46324, NM(2217), SITE(54076)))) {
(void)eraseAt(get(get(s2_46323, NM(2090), SITE(54077)), NM(2251), SITE(54078)), get(get(e_46324, NM(2217), SITE(54079)), NM(152), SITE(54080)));
}
(void)({ const Value t85482 = null; set(s2_46323, NM(2255), t85482, SITE(54081)); t85482; });
({ const Value t85483 = s2_46323; const Value t85485 = get(t85483, NM(2188), SITE(54082)); const double t85486 = (num(t85485) + 1.0); set(t85483, NM(2188), Value(t85486), SITE(54083)); t85486; });
if (truthy(({ const bool t85487 = !truthy(q2_46325); t85487 ? Value(t85487) : get(q2_46325, NM(1763), SITE(54084)); }))) {
{
(void)({ const Value t85488 = null; set(get(s2_46323, NM(2090), SITE(54085)), NM(219), t85488, SITE(54086)); t85488; });
return Value(false);
}
}
(void)({ const double t85489 = 1.0; set(q2_46325, NM(1763), Value(t85489), SITE(54087)); t85489; });
return Value(true);
}
// worth 173915
double f5778(Value car3_46461) { Globals& G = *now_; 
Value c2_46462 = ({ Value t85962 = G.CARS6_5767; element(t85962, get(car3_46461, NM(532), SITE(54519))); }); Value b_46463 = ({ const Value t85963[] = {get(car3_46461, NM(532), SITE(54520))}; call(G.baseOf2_5840, undefined, t85963, uint32_t(1)); });
Value v_46464 = ({ Value t85967 = get(c2_46462, NM(2262), SITE(54521)); add(t85967, Value(({ double t85966 = ({ Value t85964 = get(c2_46462, NM(2261), SITE(54522)); (num(t85964) - num(get(c2_46462, NM(2262), SITE(54523)))); }); (t85966 * num(({ const Value t85965[] = {Value(((num(get(car3_46461, NM(6), SITE(54524))) - 40.0) / 55.0))}; call(G.clamp43_5752, undefined, t85965, uint32_t(1)); }))); }))); });
if (truthy(get(car3_46461, NM(2164), SITE(54525)))) {
(void)(v_46464 = Value(({ Value t85971 = v_46464; (num(t85971) * ({ Value t85970 = ({ const Value t85968[] = {get(car3_46461, NM(532), SITE(54526)), get(car3_46461, NM(2164), SITE(54527))}; call(G.odoCurve_5842, undefined, t85968, uint32_t(2)); }); (num(t85970) / num(({ const Value t85969[] = {get(car3_46461, NM(532), SITE(54528)), get(car3_46461, NM(1313), SITE(54529))}; call(G.odoCurve_5842, undefined, t85969, uint32_t(2)); }))); })); })));
}
(void)(v_46464 = ({ Value t85979 = v_46464; add(t85979, Value(({ double t85978 = ({ double t85976 = ({ double t85974 = (({ double t85972 = ((num(get(car3_46461, NM(2001), SITE(54530))) - 72.0) / 100.0); (t85972 * num(get(c2_46462, NM(2149), SITE(54531)))); }) * 0.5); (t85974 + (({ double t85973 = ((num(get(car3_46461, NM(2008), SITE(54532))) - 72.0) / 100.0); (t85973 * num(get(c2_46462, NM(488), SITE(54533)))); }) * 0.5)); }); (t85976 + (({ double t85975 = ((num(get(car3_46461, NM(2152), SITE(54534))) - 60.0) / 100.0); (t85975 * num(get(c2_46462, NM(2279), SITE(54535)))); }) * 0.5)); }); (t85978 + (truthy(get(c2_46462, NM(2151), SITE(54538))) ? (({ double t85977 = ((num(get(car3_46461, NM(2154), SITE(54536))) - 60.0) / 100.0); (t85977 * num(get(c2_46462, NM(2151), SITE(54537)))); }) * 0.5) : 0.0)); }))); }));
if (truthy(get(car3_46461, NM(1028), SITE(54539)))) {
(void)(v_46464 = ({ Value t85985 = v_46464; add(t85985, Value((num(({ const Value t85984 = ({ Value t85981; t85981 = ({ const Value t85983 = ({ const Value t85982[] = {get(car3_46461, NM(1028), SITE(54540))}; call(G.hornAt_5883, undefined, t85982, uint32_t(1)); }); if (t85983.none()) goto L85980; get(t85983, NM(718), SITE(54541)); }); L85980: t85981; }); truthy(t85984) ? t85984 : Value(0.0); })) * 0.3))); }));
}
for (Walk t85986(get(car3_46461, NM(2147), SITE(54542))); t85986.next();) { Value x_46465 = t85986.now();
(void)(v_46464 = Value(({ Value t85988 = v_46464; (num(t85988) - (num(({ const Value t85987[] = {x_46465, b_46463}; call(G.faultCost_5793, undefined, t85987, uint32_t(2)); })) * 0.5)); })));
}
if (less(get(car3_46461, NM(6), SITE(54543)), Value(40.0), 0)) {
(void)(v_46464 = Value(({ Value t85990 = v_46464; (num(t85990) - (({ double t85989 = ((40.0 - num(get(car3_46461, NM(6), SITE(54544)))) / 40.0); (t85989 * num(get(c2_46462, NM(2262), SITE(54545)))); }) * 0.7)); })));
}
(void)(v_46464 = Value(({ double t85991 = (num(get(c2_46462, NM(2262), SITE(54546))) * 0.15); Jmax(t85991, num(v_46464)); })));
return ({ Value t85995 = ({ Value t85994 = ({ Value t85992 = v_46464; add(t85992, Value((truthy(get(get(car3_46461, NM(815), SITE(54547)), NM(2304), SITE(54548))) ? 200.0 : 0.0))); }); add(t85994, Value((truthy(({ const Value t85993 = get(get(car3_46461, NM(2074), SITE(54549)), NM(2303), SITE(54550)); !truthy(t85993) ? t85993 : Value(!equal(get(c2_46462, NM(83), SITE(54551)), TX(3356))); })) ? 800.0 : 0.0))); }); (num(t85995) - (truthy(get(car3_46461, NM(288), SITE(54552))) ? (0.55 * num(v_46464)) : 0.0)); });
}
Value w5778(const Call& c) { (void)c;  return Value(f5778(c[0])); }
// nextRound 175726
Value f5896(Value s2_46875) { Globals& G = *now_; 
Value e_46876 = get(s2_46875, NM(2255), SITE(55803));
if (truthy(({ const Value t87416 = ({ const Value t87415 = get(e_46876, NM(15), SITE(55804)); !truthy(t87415) ? t87415 : Value(!equal(get(e_46876, NM(83), SITE(55805)), TX(3555))); }); !truthy(t87416) ? t87416 : Value(!equal(get(e_46876, NM(83), SITE(55806)), TX(771))); }))) {
{
(void)({ const Value t87417 = f5901(s2_46875, e_46876, (truthy(get(e_46876, NM(2354), SITE(55808))) ? get(e_46876, NM(2347), SITE(55807)) : TX(3155))); set(e_46876, NM(2348), t87417, SITE(55809)); t87417; });
if (truthy(get(e_46876, NM(2354), SITE(55810)))) {
{
Value k2_46878 = ({ const Value t87423 = ({ const Value t87421 = ({ const Value t87418[] = {s2_46875, ({ const Value t87419 = get(e_46876, NM(2348), SITE(55811)); ({ const Value t87420[] = {Value(function(w5897, "", 2, {}, 2))}; invoke(t87419, NM(16), SITE(55812), t87420, uint32_t(1)); }); })}; call(G.shuffle_5764, undefined, t87418, uint32_t(2)); }); ({ const Value t87422[] = {Value(function(w5898, "", 2, {e_46876}, 2))}; invoke(t87421, NM(78), SITE(55813), t87422, uint32_t(1)); }); }); ({ const Value t87424[] = {Value(function(w5899, "", 1, {e_46876}, 2))}; invoke(t87423, NM(70), SITE(55814), t87424, uint32_t(1)); }); }); Value at19_46879 = ({ const Value t87427 = ({ const Value t87425 = k2_46878; ({ const Value t87426[] = {Value(function(w5900, "", 1, {e_46876}, 2))}; invoke(t87425, NM(208), SITE(55815), t87426, uint32_t(1)); }); }); !t87427.none() ? t87427 : element(k2_46878, 0.0); });
(void)({ const Value t87428 = TX(3155); put(get(e_46876, NM(2348), SITE(55816)), at19_46879, t87428); t87428; });
(void)({ const bool t87429 = false; set(e_46876, NM(2354), Value(t87429), SITE(55817)); t87429; });
}
}
}
}
({ const Value t87430 = e_46876; const Value t87432 = get(t87430, NM(15), SITE(55818)); const double t87433 = (num(t87432) + 1.0); set(t87430, NM(15), Value(t87433), SITE(55819)); t87433; });
Value k_46877 = ({ const Value t87434 = get(e_46876, NM(2348), SITE(55820)); ({ const Value t87435[] = {TX(3155)}; invoke(t87434, NM(229), SITE(55821), t87435, uint32_t(1)); }); });
if (!equal(get(e_46876, NM(83), SITE(55822)), TX(3555))) {
(void)({ const Value t87438 = ({ const Value t87437 = ({ Value t87436 = get(e_46876, NM(2348), SITE(55823)); element(t87436, double(i32(num(k_46877)) ^ i32(1.0))); }); !t87437.none() ? t87437 : null; }); set(e_46876, NM(2347), t87438, SITE(55824)); t87438; });
}
(void)({ const Value t87439 = TX(3638); set(e_46876, NM(1913), t87439, SITE(55825)); t87439; });
(void)({ const Value t87440 = TX(2); set(e_46876, NM(1230), t87440, SITE(55826)); t87440; });
(void)({ const Value t87441 = null; set(e_46876, NM(2138), t87441, SITE(55827)); t87441; });
(void)({ const Value t87445 = ({ const Value t87444 = ({ const Value t87443 = ({ const Value t87442 = null; set(e_46876, NM(2074), t87442, SITE(55828)); t87442; }); set(e_46876, NM(2065), t87443, SITE(55829)); t87443; }); set(e_46876, NM(2355), t87444, SITE(55830)); t87444; }); set(e_46876, NM(2356), t87445, SITE(55831)); t87445; });
(void)({ const Value t87446 = (truthy(get(e_46876, NM(2347), SITE(55832))) ? f5904(s2_46875, e_46876, undefined) : null); set(e_46876, NM(2211), t87446, SITE(55833)); t87446; });
(void)({ const Value t87453 = (truthy(({ const Value t87452 = ({ const Value t87451[] = {get(e_46876, NM(2347), SITE(55839))}; call(G.isRival_5874, undefined, t87451, uint32_t(1)); }); !truthy(t87452) ? t87452 : Value(!truthy(get(e_46876, NM(2035), SITE(55840)))); })) ? ({ const Value t87447 = G.TALE_6025; ({ const Value t87448[] = {s2_46875, get(e_46876, NM(2347), SITE(55834)), TX(74), ({ Obj* t87449 = object(2); copyInto(t87449, ({ Value t87450 = get(s2_46875, NM(2181), SITE(55835)); element(t87450, get(e_46876, NM(2347), SITE(55836))); })); t87449->put(NM(1458), get(e_46876, NM(1458), SITE(55837))); Value{t87449}; })}; invoke(t87447, NM(69), SITE(55838), t87448, uint32_t(4)); }); }) : TX(2)); set(e_46876, NM(2275), t87453, SITE(55841)); t87453; });
(void)({ const Value t87454 = TX(2); set(e_46876, NM(2265), t87454, SITE(55842)); t87454; });
return undefined;
}
// pairOff 175785
Value f5905(Value s2_46909, Value e_46910, Value x_46911, Value y_46912) { Globals& G = *now_; 

return (truthy(get(({ const Value t87514[] = {f5906(x_46911, e_46910, s2_46909), f5906(y_46912, e_46910, s2_46909), made(SHAPE(953), {get(e_46910, NM(2305), SITE(55909)), get(e_46910, NM(211), SITE(55910))})}; call(G.decide_8309, undefined, t87514, uint32_t(3)); }), NM(154), SITE(55911))) ? x_46911 : y_46912);
}
// function 176550
Value w5981(const Call& c) { (void)c;     Value x_47194 = c[0]; Value y_47195 = c[1]; 
return Value(({ Value t88948 = ({ const Value t88944 = regex(TX(3971), ""); ({ const Value t88945[] = {x_47194}; invoke(t88944, NM(72), SITE(57395), t88945, uint32_t(1)); }); }); (num(t88948) - num(({ const Value t88946 = regex(TX(3971), ""); ({ const Value t88947[] = {y_47195}; invoke(t88946, NM(72), SITE(57396), t88947, uint32_t(1)); }); }))); }));
}
// function 177666
Value w6049(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47412 = c.fn->held_()[0];  Value p2_47458 = c[0]; 
(void)({ const Value t89550[] = {p2_47458, listed({listed({TX(4134), Value(0.295), Value(0.052), TX(4135)}), listed({TX(4136), Value(0.242), Value(0.052), TX(4135)}), listed({Value(toStr(({ const Value t89551 = get(s2_47412, NM(2074), SITE(57824)); !t89551.none() ? t89551 : Value(3.0); }))), Value(0.045), Value(0.17), TX(3998)})}), made(SHAPE(997), {Value(0.62), Value(0.36), TX(4137), TX(4138)})}; call(G.plate4_2474, undefined, t89550, uint32_t(3)); });
(void)({ const Value t89552 = p2_47458; ({ const Value t89553[] = {listed({listed({Value(0.24), Value(0.025)}), listed({Value(0.38), Value(0.025)}), listed({Value(0.38), Value(0.2)}), listed({Value(0.24), Value(0.2)})}), Value(0.0), TX(4139)}; invoke(t89552, NM(124), SITE(57825), t89553, uint32_t(3)); }); });
return undefined;
}
// function 179105
Value w6187(const Call& c) { (void)c;   const Value s2_47812 = c.fn->held_()[0];  Value p2_47915 = c[0]; 
(void)({ const Value t90574 = p2_47915; ({ const Value t90575[] = {Value(0.37), Value(0.45), Value(0.5)}; invoke(t90574, NM(239), SITE(58434), t90575, uint32_t(3)); }); });
{ double r4_47916 = 0.0;
for (; (r4_47916 < 5.0); (r4_47916 = (r4_47916 + 1.0))) {
{ double c2_47917 = 0.0;
for (; ({ double t90578 = c2_47917; (t90578 < (6.0 - double(i32(r4_47916) & i32(1.0)))); }); (c2_47917 = (c2_47917 + 1.0))) {
if (({ double t90581 = ({ double t90579 = (r4_47916 * 6.0); (t90579 + c2_47917); }); (t90581 < (28.0 - num(({ const Value t90580 = get(s2_47812, NM(2263), SITE(58435)); truthy(t90580) ? t90580 : Value(0.0); })))); })) {
(void)({ const Value t90582 = p2_47915; ({ const Value t90583[] = {Value(({ double t90584 = (0.07 + (c2_47917 * 0.122)); (t90584 + (truthy(double(i32(r4_47916) & i32(1.0))) ? 0.061 : 0.0)); })), Value((0.06 + (r4_47916 * 0.105))), Value(0.058), ({ Value t90586 = listed({TX(4362), TX(4363), TX(4364)}); element(t90586, Jmod(({ double t90585 = r4_47916; (t90585 + c2_47917); }), 3.0)); }), TX(4365), Value(0.014)}; invoke(t90582, NM(171), SITE(58436), t90583, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// engine2 179528
Value f6222(Value c2_48018) { Globals& G = *now_; 
const Value t90795 = c2_48018; needObject(t90795); Value G23_48019 = get(t90795, NM(678), SITE(58554)); Value d_48020 = ({ const Value t90796[] = {G23_48019}; call(G.side6_6156, undefined, t90796, uint32_t(1)); }); double y02_48021 = (0.24 + G.DECK3_6112); Value clear2_48022 = add(({ Value t90797 = get(G23_48019, NM(2419), SITE(58555)); add(t90797, Value(G.DECK3_6112)); }), Value(0.12)); double far8_48023 = (Jmax((less(d_48020, Value(0.0), 1) ? ({ Value t90798 = get(G23_48019, NM(166), SITE(58556)); (num(t90798) - num(get(G23_48019, NM(2149), SITE(58557)))); }) : ({ Value t90799 = get(G23_48019, NM(2149), SITE(58558)); (num(t90799) - num(get(G23_48019, NM(394), SITE(58559)))); })), 0.5) + 0.62); Value mx_48024 = ({ Value t90800 = get(G23_48019, NM(2149), SITE(58560)); add(t90800, Value((num(d_48020) * far8_48023))); });
return made(SHAPE(1005), {TX(1567), listed({({ Value t90801 = get(G23_48019, NM(2149), SITE(58561)); add(t90801, Value((num(d_48020) * 0.75))); }), Value(1.45), Value(1.2)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), TX(3160), TX(1567)})}), ({ Arr* t90802 = array(3); spread(t90802, ({ const Value t90803[] = {Value(0.25), Value(2.7)}; call(G.hauled_6159, undefined, t90803, uint32_t(2)); })); t90802->push(listed({Value(3.07), TX(4251), Value((-2.0))})); t90802->push(listed({Value(3.1), TX(4249), Value((-5.0)), Value(0.5), Value(4.3)})); Value{t90802}; }), Value(function(w6223, "at", 1, {Value(y02_48021), clear2_48022, G23_48019, d_48020, mx_48024}, 0))});
}
Value w6222(const Call& c) { (void)c;  return Value(f6222(c[0])); }
// function 179927
Value w6250(const Call& c) { Globals& G = *now_; (void)c;   const double W9_48111 = num(c.fn->held_()[0]); const Value R6_48096 = c.fn->held_()[1]; const Value dim15_48099 = c.fn->held_()[2]; const Value D11_48097 = c.fn->held_()[3];  Value p2_48158 = c[0]; 
{ double a2_48159 = (-0.6);
for (; (a2_48159 < (W9_48111 + 0.4)); (void)(a2_48159 = (a2_48159 + 0.21))) {
{
double u_48160 = (num(call(R6_48096, undefined, nullptr, uint32_t(0))) * 0.3);
(void)({ const Value t91184 = p2_48158; ({ const Value t91185[] = {Value(a2_48159), Value(0.0), Value(0.21), Value(4.9), ({ const Value t91186[] = {({ const Value t91187[] = {({ const Value t91188[] = {get(D11_48097, NM(568), SITE(58778))}; call(G.hex13_6179, undefined, t91188, uint32_t(1)); }), listed({Value(40.0), Value(24.0), Value(18.0)}), Value(u_48160)}; call(G.mixc17_6177, undefined, t91187, uint32_t(3)); })}; call(dim15_48099, undefined, t91186, uint32_t(1)); })}; invoke(t91184, NM(61), SITE(58779), t91185, uint32_t(5)); }); });
}
} }
(void)({ const Value t91189 = p2_48158; ({ const Value t91190[] = {Value((-0.6)), Value(0.0), Value((W9_48111 + 1.0)), Value(0.3), ({ const Value t91191[] = {TX(4429)}; call(dim15_48099, undefined, t91191, uint32_t(1)); })}; invoke(t91189, NM(61), SITE(58780), t91190, uint32_t(5)); }); });
return undefined;
}
// function 180687
Value w6297(const Call& c) { (void)c;     Value p2_48312 = c[0]; 
(void)({ const Value t91810 = p2_48312; ({ const Value t91811[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4553)}; invoke(t91810, NM(61), SITE(59082), t91811, uint32_t(5)); }); });
(void)({ const Value t91812 = p2_48312; ({ const Value t91813[] = {TX(4554), Value(0.15), Value(0.11), Value(0.07), TX(4523)}; invoke(t91812, NM(174), SITE(59083), t91813, uint32_t(5)); }); });
(void)({ const Value t91814 = p2_48312; ({ const Value t91815[] = {TX(4555), Value(0.15), Value(0.05), Value(0.05), TX(4523)}; invoke(t91814, NM(174), SITE(59084), t91815, uint32_t(5)); }); });
return undefined;
}
// function 181299
Value w6351(const Call& c) { Globals& G = *now_; (void)c;     Value i_48434 = c[0]; 
return listed({Value((std::cos(((num(i_48434) * num(G.TAU76_6240)) / 6.0)) * 0.007)), Value((std::sin(((num(i_48434) * num(G.TAU76_6240)) / 6.0)) * 0.007))});
}
// function 181845
Value w6373(const Call& c) { (void)c;   const Value t_48498 = c.fn->held_()[0]; const Value X_48494 = c.fn->held_()[1]; const Value u_48499 = c.fn->held_()[2];  Value p_48503 = c[0]; 
if (less(t_48498, Value(10.6), 1)) {
(void)({ const Value t92398 = p_48503; ({ const Value t92399[] = {add(X_48494, Value(1.62)), Value(0.0), Value(function(w6374, "", 1, {}, 2))}; invoke(t92398, NM(638), SITE(59377), t92399, uint32_t(3)); }); });
} else {
(void)({ const Value t92400 = p_48503; ({ const Value t92401[] = {X_48494, Value(0.12), Value(function(w6375, "", 1, {u_48499, t_48498}, 2))}; invoke(t92400, NM(638), SITE(59378), t92401, uint32_t(3)); }); });
}
return undefined;
}
// function 182247
Value w6493(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48839 = c.fn->held_()[0]; const Value t_48849 = c.fn->held_()[1]; const double hit3_48841 = num(c.fn->held_()[2]);  Value p_48857 = c[0]; 
return ({ const Value t93040[] = {p_48857, get(P15_48839, NM(568), SITE(59830)), f6489(t_48849, hit3_48841), Value(0.0)}; call(G.mesh2_2514, undefined, t93040, uint32_t(4)); });
}
// view 182298
Value w6510(const Call& c) { Globals& G = *now_; (void)c;   const bool v_48905 = truthy(c.fn->held_()[0]); const Value X_48906 = c.fn->held_()[1];  Value t_48908 = c[0]; 
return (truthy(({ const bool t93112 = v_48905; !t93112 ? Value(t93112) : ({ const Value t93111[] = {t_48908, Value(4.2), Value(7.6)}; call(G.on7_6243, undefined, t93111, uint32_t(3)); }); })) ? listed({add(X_48906, Value(0.62)), Value(1.12), Value(5.4)}) : listed({add(X_48906, Value(0.35)), Value(1.15), Value(1.55)}));
}
// at 182337
Value w6517(const Call& c) { (void)c;   const Value v_48921 = c.fn->held_()[0]; const Value z_48928 = c.fn->held_()[1]; const Value y_48929 = c.fn->held_()[2]; const Value d_48918 = c.fn->held_()[3]; const double c22_48926 = num(c.fn->held_()[4]); const Value G23_48920 = c.fn->held_()[5]; const Value m3_48923 = c.fn->held_()[6]; const Value X_48924 = c.fn->held_()[7];  Value t_48931 = c[0]; 
Value run9_48932 = ({ const Value t93180 = v_48921; !truthy(t93180) ? t93180 : Value(less(t_48931, Value(9.1), 1)); }); Value a2_48933 = ({ const Value t93181 = z_48928; ({ const Value t93182[] = {t_48931}; invoke(t93181, NM(81), SITE(59912), t93182, uint32_t(1)); }); }); Value b_48934 = ({ const Value t93183 = y_48929; ({ const Value t93184[] = {t_48931}; invoke(t93183, NM(81), SITE(59913), t93184, uint32_t(1)); }); });
if ((equal(get(d_48918, NM(152), SITE(59914)), TX(770)) && less(t_48931, Value(c22_48926), 1))) {
(void)({ const Value t93185 = TX(1126); set(a2_48933, NM(361), t93185, SITE(59915)); t93185; });
(void)({ const Value t93186 = made(SHAPE(165), {listed({Value(0.27), Value((-0.18))}), listed({Value(0.2), Value((-0.28))})}); set(a2_48933, NM(892), t93186, SITE(59916)); t93186; });
}
return made(SHAPE(1093), {made(SHAPE(1094), {Value((truthy(run9_48932) ? (0.013 * std::sin((num(t_48931) * 41.0))) : 0.0)), run9_48932, Value(0.0), Value((truthy(v_48921) ? 0.0 : (-0.012)))}), listed({a2_48933, b_48934}), listed({Value(function(w6518, "", 1, {d_48918, G23_48920, v_48921, m3_48923, t_48931, run9_48932, Value(c22_48926), X_48924}, 2))}), Value(function(w6524, "fx", 2, {run9_48932, G23_48920, t_48931}, 2))});
}
// function 182685
Value w6581(const Call& c) { (void)c;   const Value c2_49190 = c.fn->held_()[0];  Value p2_49217 = c[0]; 
(void)({ const Value t93728 = p2_49217; ({ const Value t93729[] = {listed({listed({Value((-0.07)), Value((-0.2))}), listed({Value(0.08), Value((-0.2))}), listed({Value(0.08), Value(0.04)}), listed({Value(0.02), Value(0.1)}), listed({Value((-0.07)), Value(0.1)})}), (equal(get(c2_49190, NM(425), SITE(60252)), TX(3161)) ? TX(1867) : TX(4148))}; invoke(t93728, NM(124), SITE(60253), t93729, uint32_t(2)); }); });
(void)({ const Value t93730 = p2_49217; ({ const Value t93731[] = {Value((-0.045)), Value(0.1), Value(0.05), Value(0.035), TX(2711)}; invoke(t93730, NM(61), SITE(60254), t93731, uint32_t(5)); }); });
(void)({ const Value t93732 = p2_49217; ({ const Value t93733[] = {Value((-0.045)), Value((-0.14)), Value(0.1), Value(0.1), TX(4166), Value(0.0)}; invoke(t93732, NM(61), SITE(60255), t93733, uint32_t(6)); }); });
(void)({ const Value t93734 = p2_49217; ({ const Value t93735[] = {TX(4147), Value(0.005), Value((-0.115)), Value(0.055), TX(4310)}; invoke(t93734, NM(174), SITE(60256), t93735, uint32_t(5)); }); });
return undefined;
}
// function 182727
Value w6592(const Call& c) { Globals& G = *now_; (void)c;   const double arm3_49248 = num(c.fn->held_()[0]); const double L5_49249 = num(c.fn->held_()[1]); const double pump_49243 = num(c.fn->held_()[2]); const Value i_49252 = c.fn->held_()[3]; const Value y_49241 = c.fn->held_()[4]; const Value s2_49253 = c.fn->held_()[5]; const Value G23_49240 = c.fn->held_()[6];  Value p2_49254 = c[0]; 
Value e_49255 = ({ const Value t93783[] = {p2_49254, made(SHAPE(1133), {Value(arm3_49248), Value(L5_49249), Value(pump_49243)})}; call(G.hoist_2455, undefined, t93783, uint32_t(2)); });
if (!equal(i_49252, ({ 0.0; undefined; }))) {
{
(void)({ const Value t93784[] = {p2_49254, e_49255, listed({element(e_49255, 0.0), add(add(y_49241, ({ const Value t93785 = get(s2_49253, NM(552), SITE(60277)); !t93785.none() ? t93785 : get(G23_49240, NM(552), SITE(60278)); })), Value(0.12))})}; call(G.chain2_2456, undefined, t93784, uint32_t(3)); });
const Value t93787 = listOf(({ const Value t93786[] = {i_49252}; call(G.engineSize_2449, undefined, t93786, uint32_t(1)); })); Value W9_49256 = element(t93787, 0.0);
(void)({ const Value t93788[] = {p2_49254, listed({element(e_49255, 0.0), add(add(y_49241, ({ const Value t93789 = get(s2_49253, NM(552), SITE(60279)); !t93789.none() ? t93789 : get(G23_49240, NM(552), SITE(60280)); })), Value(0.12))}), listed({Value(({ Value t93790 = element(e_49255, 0.0); (num(t93790) - (num(W9_49256) * 0.28)); })), Value((num(add(y_49241, ({ const Value t93791 = get(s2_49253, NM(552), SITE(60281)); !t93791.none() ? t93791 : get(G23_49240, NM(552), SITE(60282)); }))) - 0.02))})}; call(G.chain2_2456, undefined, t93788, uint32_t(3)); });
(void)({ const Value t93792[] = {p2_49254, listed({element(e_49255, 0.0), add(add(y_49241, ({ const Value t93793 = get(s2_49253, NM(552), SITE(60283)); !t93793.none() ? t93793 : get(G23_49240, NM(552), SITE(60284)); })), Value(0.12))}), listed({({ Value t93794 = element(e_49255, 0.0); add(t93794, Value((num(W9_49256) * 0.28))); }), Value((num(add(y_49241, ({ const Value t93795 = get(s2_49253, NM(552), SITE(60285)); !t93795.none() ? t93795 : get(G23_49240, NM(552), SITE(60286)); }))) - 0.02))})}; call(G.chain2_2456, undefined, t93792, uint32_t(3)); });
}
}
return undefined;
}
// bust2 190014
Value f6778(Value p_50058, Value who3_50059, double a2_50060, Value b_50061, double s2_50062, Value o_50063) { Globals& G = *now_; if (missing(o_50063)) o_50063 = Value(object()); 
Value f3_50064 = ({ const Value t95281 = element(G.FACES_6610, who3_50059); truthy(t95281) ? t95281 : get(G.FACES_6610, NM(2230), SITE(61372)); }); Value t_50065 = ({ Value t95283 = ({ const Value t95282 = get(o_50063, NM(174), SITE(61373)); truthy(t95282) ? t95282 : Value(0.0); }); add(t95283, Value((num(lengthOf(who3_50059, SITE(61374))) * 1.3))); }); double breath_50066 = (0.004 * num(({ const Value t95284[] = {Value((num(t_50065) * 1.7))}; call(G.sin11_6607, undefined, t95284, uint32_t(1)); }))); Value d_50067 = ({ const Value t95285 = get(o_50063, NM(370), SITE(61375)); truthy(t95285) ? t95285 : Value(1.0); }); Value old3_50068 = ({ const Value t95286[] = {Value(((num(get(f3_50064, NM(1245), SITE(61376))) * 1.2) - 0.3))}; call(G.clamp9_2422, undefined, t95286, uint32_t(1)); }); Value fat_50069 = ({ const Value t95287 = get(f3_50064, NM(787), SITE(61377)); truthy(t95287) ? t95287 : Value(0.0); }); double W9_50070 = (truthy(get(f3_50064, NM(116), SITE(61379))) ? 0.92 : (truthy(get(f3_50064, NM(162), SITE(61378))) ? 0.94 : 1.04)); Value c2_50071 = ({ const Value t95288 = get(o_50063, NM(1232), SITE(61380)); truthy(t95288) ? t95288 : get(f3_50064, NM(1232), SITE(61381)); }); double lw_50072 = 0.0042; double sway2_50073 = ({ double t95290 = (truthy(get(o_50063, NM(757), SITE(61382))) ? 0.0 : 0.012); (t95290 * num(({ const Value t95289[] = {Value((num(t_50065) * 0.55))}; call(G.sin11_6607, undefined, t95289, uint32_t(1)); }))); });
(void)({ const Value t95291 = p_50058; ({ const Value t95292[] = {Value(a2_50060), b_50061, Value(function(w6779, "", 1, {f3_50064, c2_50071, d_50067, o_50063, Value(W9_50070), fat_50069, Value(lw_50072), Value(breath_50066), old3_50068, Value(sway2_50073)}, 2)), Value(0.0), Value((num(d_50067) * s2_50062)), Value(s2_50062)}; invoke(t95291, NM(638), SITE(61383), t95292, uint32_t(6)); }); });
return undefined;
}
// starters 192689
Value f6803(Value me_50151, Value track3_50152, Value e_50153, Value level2_50154, Value prices_50155) { Globals& G = *now_; 
double n3_50156 = (truthy(get(e_50153, NM(2250), SITE(61512))) ? 1.0 : 3.0); Value time_50157 = ({ const Value t95497[] = {me_50151, track3_50152}; call(G.timeFor_6693, undefined, t95497, uint32_t(2)); }); Value who3_50158 = ({ Obj* t95498 = object(2); copyInto(t95498, me_50151); t95498->put(NM(507), time_50157); Value{t95498}; }); Value P15_50159 = ({ const Value t95499 = element(prices_50155, get(me_50151, NM(532), SITE(61513))); truthy(t95499) ? t95499 : Value(1.0); }); Value all6_50160 = ({ const Value t95504 = ({ const Value t95502 = ({ const Value t95500 = global(NM(50), SITE(61514)); ({ const Value t95501[] = {prices_50155}; invoke(t95500, NM(112), SITE(61515), t95501, uint32_t(1)); }); }); ({ const Value t95503[] = {global(NM(305), SITE(61516))}; invoke(t95502, NM(16), SITE(61517), t95503, uint32_t(1)); }); }); ({ const Value t95505[] = {Value(function(w6804, "", 1, {prices_50155}, 2))}; invoke(t95504, NM(70), SITE(61518), t95505, uint32_t(1)); }); }); Value out10_50162 = Value(array());
Box* m3_50163 = box(Value(0.0));
Value r4_50164 = Value(function(w6807, "r4", 0, {e_50153, Value(reinterpret_cast<uint64_t>(m3_50163), 0)}, 2));
Value q2_50165 = ({ const Value t95507 = get(e_50153, NM(1914), SITE(61519)); !truthy(t95507) ? t95507 : ({ Value t95506 = G.RIVALS_5820; element(t95506, get(e_50153, NM(1914), SITE(61520))); }); });
if (truthy(q2_50165)) {
{
Value l_50170 = element(f5454(who3_50158, track3_50152, listed({get(q2_50165, NM(532), SITE(61521))}), 1.0, level2_50154, r4_50164), 0.0);
if (truthy(({ const Value t95509 = l_50170; !truthy(t95509) ? t95509 : Value(({ Value t95508 = get(l_50170, NM(532), SITE(61522)); equal(t95508, get(q2_50165, NM(532), SITE(61523))); })); }))) {
(void)({ const Value t95510 = out10_50162; ({ const Value t95511[] = {({ Obj* t95512 = object(3); copyInto(t95512, l_50170); t95512->put(NM(80), get(e_50153, NM(1914), SITE(61524))); t95512->put(NM(425), ({ Obj* t95513 = object(3); t95513->put(NM(91), get(q2_50165, NM(126), SITE(61525))); copyInto(t95513, ({ Value t95514 = G.MANNER_6692; element(t95514, get(e_50153, NM(1914), SITE(61526))); })); t95513->put(NM(49), get(({ Value t95515 = G.MEET_5734; element(t95515, get(e_50153, NM(1914), SITE(61527))); }), NM(1299), SITE(61528))); Value{t95513}; })); Value{t95512}; })}; invoke(t95510, NM(2), SITE(61529), t95511, uint32_t(1)); }); });
}
}
}

for (Walk t95516(listed({Value(2.5), Value(8.0)})); t95516.next();) { Value k_50172 = t95516.now();
if (less(lengthOf(out10_50162, SITE(61530)), Value(n3_50156), 0)) {
{
(void)(m3_50163->v = Value((100.0 * num(k_50172))));
(void)({ const Value t95517 = out10_50162; ({ Arr* t95518 = array(1); spread(t95518, ({ const Value t95522 = ({ Value t95521 = ({ const Value t95519 = f6805(k_50172, all6_50160, prices_50155, P15_50159); ({ const Value t95520[] = {Value(function(w6809, "", 1, {out10_50162}, 2))}; invoke(t95519, NM(70), SITE(61531), t95520, uint32_t(1)); }); }); f5454(who3_50158, track3_50152, t95521, (n3_50156 - num(lengthOf(out10_50162, SITE(61532)))), level2_50154, r4_50164); }); ({ const Value t95523[] = {Value(function(w6811, "", 1, {out10_50162}, 2))}; invoke(t95522, NM(70), SITE(61533), t95523, uint32_t(1)); }); })); const Value t95518r = invoke(t95517, NM(2), SITE(61534), t95518->a, uint32_t(t95518->n)); keep(t95518); t95518r; }); });
}
}
}
while (less(lengthOf(out10_50162, SITE(61535)), Value(n3_50156), 0)) {
{
Value o_50177 = element(f5454(who3_50158, track3_50152, Value(array()), 1.0, level2_50154, r4_50164), 0.0);
if (!truthy(({ const Value t95524 = out10_50162; ({ const Value t95525[] = {Value(function(w6813, "", 1, {o_50177}, 2))}; invoke(t95524, NM(73), SITE(61536), t95525, uint32_t(1)); }); }))) {
(void)({ const Value t95526 = out10_50162; ({ const Value t95527[] = {o_50177}; invoke(t95526, NM(2), SITE(61537), t95527, uint32_t(1)); }); });
}
}
}
return out10_50162;
}
// tank 30
Value w6951(const Call& c) { Globals& G = *now_; (void)c;      
return G.tank_233;
}
// clear 487
Value w6996(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t98414 = Value(object()); set(self, NM(302), t98414, SITE(64714)); t98414; });
return undefined;
}
// channels 548
Value w7004(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50746 = c[0]; 
return ({ const Value t98497 = ({ const Value t98496[] = {car3_50746}; call(G.metric_61, undefined, t98496, uint32_t(1)); }); ({ const Value t98498[] = {Value(function(w7005, "", 1, {}, 2))}; invoke(t98497, NM(16), SITE(64790), t98498, uint32_t(1)); }); });
}
// constructor 938
Value w7073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_50998 = c[0]; 
(void)({ const Value t98996 = ({ const Value t98995[] = {el2_50998}; construct(G.Surface_53, t98995, uint32_t(1)); }); set(self, NM(103), t98996, SITE(65204)); t98996; });
(void)({ const Value t98997 = null; set(self, NM(2537), t98997, SITE(65205)); t98997; });
(void)({ const Value t98998 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(1005), t98998, SITE(65206)); t98998; });
return self;
}
// back 1930
Value w7202(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_51416 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value TOP17_51424 = c.fn->held_()[3]; const Value bodyOf3_51414 = c.fn->held_()[4]; const Value figured_51432 = c.fn->held_()[5]; const Value LEAN0_51422 = c.fn->held_()[6];  Value p_51675 = c[0]; Value S44_51676 = c[1]; Value D11_51677 = c[2]; 
Value W9_51678 = TX(5695); Value dim15_51679 = TX(5696);
(void)({ const Value t100532 = p_51675; ({ const Value t100533[] = {row({-160.0, -72.0, -146.0, -97.0, 146.0, -97.0, 160.0, -72.0, 160.0, 26.0, -160.0, 26.0}), listed({Value(12.0), Value(18.0), Value(18.0), Value(12.0), Value(8.0), Value(8.0)}), TX(5697), TX(5698), Value(1.4)}; invoke(t100532, NM(509), SITE(66418), t100533, uint32_t(5)); }); });
(void)({ const Value t100534 = p_51675; ({ const Value t100535[] = {Value((-150.0)), Value((-93.0)), Value(300.0), Value(113.0), Value(12.0), TX(5699), TX(5700)}; invoke(t100534, NM(488), SITE(66419), t100535, uint32_t(7)); }); });
for (Walk t100536(listed({listed({Value((-108.0)), Value(41.0)}), listed({Value((-11.0)), Value(52.0)}), listed({Value(97.0), Value(54.0)})})); t100536.next();) { const Value t100537 = listOf(t100536.now()); Value x_51681 = element(t100537, 0.0); Value r4_51682 = element(t100537, 1.0);
{
(void)({ const Value t100538 = p_51675; ({ const Value t100539[] = {x_51681, Value((-38.0)), r4_51682, TX(5701)}; invoke(t100538, NM(349), SITE(66420), t100539, uint32_t(4)); }); });
(void)({ const Value t100540 = p_51675; ({ const Value t100541[] = {x_51681, Value((-38.0)), Value((num(r4_51682) - 1.4)), TX(5702), TX(5703)}; invoke(t100540, NM(930), SITE(66421), t100541, uint32_t(5)); }); });
}
}
(void)({ const Value t100542 = p_51675; ({ const Value t100543[] = {S44_51676, Value(51.0), made(SHAPE(1297), {listed({Value(9.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W9_51678, W9_51678, W9_51678}), TX(5704)})}; invoke(t100542, NM(2748), SITE(66422), t100543, uint32_t(3)); }); });
(void)({ const Value t100544 = p_51675; ({ const Value t100545[] = {S44_51676, get(S44_51676, NM(24), SITE(66423)), get(S44_51676, NM(130), SITE(66424)), Value(49.0), Value(4.6), TX(5705)}; invoke(t100544, NM(1121), SITE(66425), t100545, uint32_t(6)); }); });
(void)({ const Value t100546 = p_51675; ({ const Value t100547[] = {S44_51676, Value(35.0), Value(12.0), W9_51678, made(SHAPE(1313), {SANS3_51416})}; invoke(t100546, NM(2749), SITE(66426), t100547, uint32_t(5)); }); });
(void)({ const Value t100548 = p_51675; ({ const Value t100549[] = {add(TX(5534), get(S44_51676, NM(2750), SITE(66427))), Value(97.0), Value((-55.0)), Value(7.0), dim15_51679, made(SHAPE(1311), {Value(5.4), Value(26.0)})}; invoke(t100548, NM(440), SITE(66428), t100549, uint32_t(6)); }); });
(void)({ Value t100550 = f7161(D11_51677, TOP17_51424, bodyOf3_51414); f7172(p_51675, (-11.0), (-38.0), 54.0, t100550, made(SHAPE(1309), {Value(20.0), W9_51678, Value((-124.0)), Value(124.0)}), figured_51432, LEAN0_51422, U2_51413); });
(void)({ const Value t100551 = p_51675; ({ const Value t100552[] = {get(U2_51413, NM(126), SITE(66429)), Value((-11.0)), Value((-56.0)), Value(8.0), dim15_51679}; invoke(t100551, NM(440), SITE(66430), t100552, uint32_t(5)); }); });

(void)f7203((-90.0), TX(5494), 4.0, clk2_51402, p_51675, W9_51678, dim15_51679);
(void)f7203(0.0, TX(5491), 0.0, clk2_51402, p_51675, W9_51678, dim15_51679);
(void)f7203(90.0, TX(4147), 4.0, clk2_51402, p_51675, W9_51678, dim15_51679);
(void)({ const Value t100553 = p_51675; ({ const Value t100554[] = {Value((-104.0)), Value(32.0), Value(208.0), Value(66.0), Value(8.0), TX(5597), TX(4418), Value(1.3)}; invoke(t100553, NM(488), SITE(66431), t100554, uint32_t(8)); }); });
for (Walk t100555(get(self, NM(1204), SITE(66432))); t100555.next();) { const Value t100556 = listOf(t100555.now()); Value x_51691 = element(t100556, 0.0); Value n3_51692 = element(t100556, 1.0);
{
(void)({ const Value t100557 = p_51675; ({ const Value t100558[] = {x_51691, Value(65.0), Value(29.0), TX(5517)}; invoke(t100557, NM(349), SITE(66433), t100558, uint32_t(4)); }); });
(void)({ const Value t100559 = p_51675; ({ const Value t100560[] = {x_51691, Value(65.0), Value(28.0), Value(1.6), TX(5706)}; invoke(t100559, NM(48), SITE(66434), t100560, uint32_t(5)); }); });
(void)({ const Value t100561 = p_51675; ({ const Value t100562[] = {x_51691, Value(65.0), Value(26.0), Value((truthy(x_51691) ? (-120.0) : 0.0)), Value((truthy(x_51691) ? 120.0 : 360.0)), made(SHAPE(1299), {Value((truthy(x_51691) ? 6.0 : 12.0)), n3_51692, TX(5707), Value(1.2), W9_51678, Value(6.8), Value(0.5), (less(x_51691, Value(0.0), 0) ? TX(5704) : null)})}; invoke(t100561, NM(589), SITE(66435), t100562, uint32_t(6)); }); });
}
}
for (Walk t100563(listed({Value((-132.0)), Value(132.0)})); t100563.next();) { Value x_51693 = t100563.now();
(void)({ const Value t100564 = p_51675; ({ const Value t100565[] = {Value((num(x_51693) - 21.0)), Value(40.0), Value(42.0), Value(50.0), Value(5.0), TX(5597), TX(5686), Value(1.0)}; invoke(t100564, NM(488), SITE(66436), t100565, uint32_t(8)); }); });
}
return undefined;
}
// W9 4463
double f7374(Value c2_52880, Value t_52863, Value r4_52864, Value w_52862, Box* h4_52857) { 
return ({ Value t103447 = (equal(c2_52880, TX(2884)) ? t_52863 : ((equal(c2_52880, TX(4905)) && less(r4_52864, Value(0.5), 1)) ? Value((num(w_52862) * 0.62)) : w_52862)); (num(t103447) * num(h4_52857->v)); });
}
// rnd5 4723
double f7402(Box* s2_53065) { 
return (num((s2_53065->v = Value(Jmod((num(s2_53065->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// X 5269
Value w7472(const Call& c) { (void)c;     Value f3_53400 = c[0]; 
return Value(((-78.0) + (156.0 * num(f3_53400))));
}
// function 6594
Value w7592(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53994 = c.fn->held_()[0]; const Value S44_53992 = c.fn->held_()[1]; const Value p_53991 = c.fn->held_()[2];  Value i_53995 = c[0]; Value f3_53996 = c[1]; 
if (truthy(({ const Value t106509 = v_53994; ({ const Value t106510[] = {Value((num(f3_53996) * num(get(S44_53992, NM(130), SITE(70118)))))}; invoke(t106509, NM(66), SITE(70119), t106510, uint32_t(1)); }); }))) {
(void)({ const Value t106511 = self; ({ const Value t106512[] = {p_53991, f3_53996, (({ double t106514 = (num(f3_53996) * num(get(S44_53992, NM(130), SITE(70122)))); less(Value(t106514), get(S44_53992, NM(24), SITE(70123)), 3); }) ? TX(6620) : (({ double t106513 = (num(f3_53996) * num(get(S44_53992, NM(130), SITE(70120)))); (t106513 > (num(get(S44_53992, NM(24), SITE(70121))) * 0.78)); }) ? TX(6615) : TX(6618)))}; invoke(t106511, NM(1734), SITE(70124), t106512, uint32_t(3)); }); });
}
return undefined;
}
// reach 8001
Value w7729(const Call& c) { Globals& G = *now_; (void)c;     Value i_54676 = c[0]; 
Value l_54677 = ({ const Value t108109 = ({ const Value t108108[] = {i_54676}; call(G.norm_225, undefined, t108108, uint32_t(1)); }); ({ const Value t108110[] = {Value(function(w7730, "", 1, {}, 2))}; invoke(t108109, NM(70), SITE(71597), t108110, uint32_t(1)); }); });
return (truthy(lengthOf(l_54677, SITE(71604))) ? listed({({ const Value t108111 = global(NM(14), SITE(71598)); ({ Arr* t108112 = array(1); spread(t108112, ({ const Value t108113 = l_54677; ({ const Value t108114[] = {Value(function(w7732, "", 1, {}, 2))}; invoke(t108113, NM(16), SITE(71599), t108114, uint32_t(1)); }); })); const Value t108112r = invoke(t108111, NM(134), SITE(71600), t108112->a, uint32_t(t108112->n)); keep(t108112); t108112r; }); }), ({ const Value t108115 = global(NM(14), SITE(71601)); ({ Arr* t108116 = array(1); spread(t108116, ({ const Value t108117 = l_54677; ({ const Value t108118[] = {Value(function(w7733, "", 1, {}, 2))}; invoke(t108117, NM(16), SITE(71602), t108118, uint32_t(1)); }); })); const Value t108116r = invoke(t108115, NM(130), SITE(71603), t108116->a, uint32_t(t108116->n)); keep(t108116); t108116r; }); })}) : null);
}
// w 8298
double f7783(Value q2_54898, Value r4_54871, Value kc_54874) { 
return ({ double t108681 = (num(r4_54871) * num(q2_54898)); Jmax(t108681, (0.75 / num(kc_54874))); });
}
// lcd 8362
Value w7787(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54936 = c[0]; Value c2_54937 = c[1]; Value ink2_54938 = c[2]; Value on14_54939 = c[3]; 
const Value t108698 = c2_54937; needObject(t108698); Value X_54940 = get(t108698, NM(7), SITE(72160)); Value Y_54941 = get(t108698, NM(485), SITE(72161)); Value w_54942 = get(t108698, NM(4), SITE(72162)); Value h4_54943 = get(t108698, NM(140), SITE(72163));
(void)({ const Value t108699 = p_54936; ({ const Value t108700[] = {Value((num(X_54940) - (num(w_54942) / 2.0))), Value((num(Y_54941) - (num(h4_54943) / 2.0))), w_54942, h4_54943, Value(0.3), (truthy(get(c2_54937, NM(66), SITE(72167))) ? ({ const Value t108701[] = {get(c2_54937, NM(602), SITE(72164))}; call(ink2_54938, undefined, t108701, uint32_t(1)); }) : (truthy(on14_54939) ? ({ const Value t108702[] = {get(c2_54937, NM(602), SITE(72165)), get(c2_54937, NM(2798), SITE(72166))}; call(ink2_54938, undefined, t108702, uint32_t(2)); }) : ({ const Value t108703[] = {TX(6788)}; call(ink2_54938, undefined, t108703, uint32_t(1)); })))}; invoke(t108699, NM(488), SITE(72168), t108700, uint32_t(6)); }); });
(void)({ Value t108706 = get(p_54936, NM(7), SITE(72169)); ({ const Value t108705 = ({ const Value t108704[] = {TX(5517)}; call(ink2_54938, undefined, t108704, uint32_t(1)); }); set(t108706, NM(289), t108705, SITE(72170)); t108705; }); });
(void)({ const double t108707 = 0.2; set(get(p_54936, NM(7), SITE(72171)), NM(290), Value(t108707), SITE(72172)); t108707; });
(void)({ const Value t108708 = get(p_54936, NM(7), SITE(72173)); invoke(t108708, NM(291), SITE(72174), nullptr, uint32_t(0)); });
(void)({ const Value t108712 = (truthy(get(c2_54937, NM(66), SITE(72177))) ? ({ const Value t108709[] = {({ const Value t108710[] = {get(c2_54937, NM(66), SITE(72175))}; call(G.rgb_192, undefined, t108710, uint32_t(1)); })}; call(G.css_193, undefined, t108709, uint32_t(1)); }) : ({ const Value t108711[] = {get(c2_54937, NM(2802), SITE(72176))}; call(ink2_54938, undefined, t108711, uint32_t(1)); })); set(c2_54937, NM(178), t108712, SITE(72178)); t108712; });
return undefined;
}
// start 8696
Value w7830(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_55110 = c[0]; 
if (!truthy(get(self, NM(220), SITE(72705)))) {
return undefined;
}
Value t_55111 = ({ const Value t109234 = ({ const Value t109233 = call(G.now_242, undefined, nullptr, uint32_t(0)); set(self, NM(2837), t109233, SITE(72706)); t109233; }); set(self, NM(1246), t109234, SITE(72707)); t109234; }); double gap3_55112 = (truthy(get(self, NM(1294), SITE(72709))) ? (num(ts_55110) - num(get(self, NM(1294), SITE(72708)))) : 0.0);
(void)({ const Value t109235 = ts_55110; set(self, NM(1294), t109235, SITE(72710)); t109235; });
(void)({ const Value t109236 = Value(object()); set(self, NM(124), t109236, SITE(72711)); t109236; });
if (truthy(get(self, NM(2838), SITE(72712)))) {
{
const Value t109237 = get(self, NM(2838), SITE(72713)); needObject(t109237); Value g_55113 = get(t109237, NM(127), SITE(72714)); Value s2_55114 = get(t109237, NM(103), SITE(72715));
{ try {
if (({ Value t109241 = ({ const Value t109239 = g_55113; ({ const Value t109240[] = {s2_55114, get(g_55113, NM(2839), SITE(72716))}; invoke(t109239, NM(2840), SITE(72717), t109240, uint32_t(2)); }); }); !equal(t109241, get(g_55113, NM(2841), SITE(72718))); })) {
({ const Value t109242 = self; const Value t109244 = get(t109242, NM(1507), SITE(72719)); const double t109245 = (num(t109244) + 1.0); set(t109242, NM(1507), Value(t109245), SITE(72720)); t109245; });
}
(void)({ const Value t109246 = g_55113; ({ const Value t109247[] = {s2_55114}; invoke(t109246, NM(2842), SITE(72721), t109247, uint32_t(1)); }); });
}
 catch (Thrown& t109238) { (void)t109238; 
} }
(void)({ const Value t109248 = null; set(self, NM(2838), t109248, SITE(72722)); t109248; });
}
}
if ((((gap3_55112 > 0.0) && (gap3_55112 < 60000.0)) && !truthy(get(global(NM(5), SITE(72723)), NM(1167), SITE(72724))))) {
{
(void)({ const Value t109249 = get(self, NM(1429), SITE(72725)); ({ const Value t109250[] = {Value(gap3_55112)}; invoke(t109249, NM(2), SITE(72726), t109250, uint32_t(1)); }); });
if ((gap3_55112 > 250.0)) {
(void)({ const Value t109251 = self; ({ const Value t109252[] = {TX(6819), made(SHAPE(1400), {Value(Jround(gap3_55112)), get(self, NM(1313), SITE(72727))})}; invoke(t109251, NM(2255), SITE(72728), t109252, uint32_t(2)); }); });
} else {
if (((gap3_55112 > 28.0) && less(lengthOf(get(self, NM(1163), SITE(72729)), SITE(72730)), Value(12.0), 0))) {
(void)({ const Value t109253 = get(self, NM(1163), SITE(72731)); ({ const Value t109254[] = {({ Arr* t109255 = array(2); t109255->push(Value(Jround(gap3_55112))); spread(t109255, ({ const Value t109256 = get(self, NM(1313), SITE(72732)); truthy(t109256) ? t109256 : Value(array()); })); Value{t109255}; })}; invoke(t109253, NM(2), SITE(72733), t109254, uint32_t(1)); }); });
}
}
}
}
(void)({ t_55111; undefined; });
return undefined;
}
// function 8776
Value w7834(const Call& c) { (void)c;     Value a2_55133 = c[0]; Value b_55134 = c[1]; 
return Value(({ Value t109359 = element(b_55134, 1.0); (num(t109359) - num(element(a2_55133, 1.0))); }));
}
// massOf 9387
Value w7889(const Call& c) { (void)c;     Value l_55331 = c[0]; 
return ({ const Value t109788 = l_55331; Value t109787 = get(t109788, NM(2529), SITE(73139)); if (!truthy(t109787)) { t109787 = ({ const Value t109789 = l_55331; ({ const Value t109790[] = {Value(function(w7890, "", 2, {}, 2))}; invoke(t109789, NM(206), SITE(73141), t109790, uint32_t(1)); }); }); set(t109788, NM(2529), t109787, SITE(73140)); } t109787; });
}
// pace 9864
Value w7923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pos_55473 = c[0]; Value dt_55474 = c[1]; 
Value v_55475 = ((less(dt_55474, Value(0.0), 1) && !looseEqual(get(self, NM(2878), SITE(73412)), null)) ? ({ const Value t110144[] = {Value(((num(pos_55473) - num(get(self, NM(2878), SITE(73411)))) / num(dt_55474))), Value((-20.0)), Value(160.0)}; call(G.clamp4_264, undefined, t110144, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t110145 = pos_55473; set(self, NM(2878), t110145, SITE(73413)); t110145; });
(void)({ const Value t110150 = ({ Value t110149 = ({ const Value t110146 = get(self, NM(2301), SITE(73414)); truthy(t110146) ? t110146 : Value(0.0); }); add(t110149, Value(({ double t110148 = (num(v_55475) - num(({ const Value t110147 = get(self, NM(2301), SITE(73415)); truthy(t110147) ? t110147 : Value(0.0); }))); (t110148 * (1.0 - std::exp(((-num(dt_55474)) * 12.0)))); }))); }); set(self, NM(2301), t110150, SITE(73416)); t110150; });
return get(self, NM(2301), SITE(73417));
}
// carried 10645
Value w7993(const Call& c) { Globals& G = *now_; (void)c;     Value o_55976 = c[0]; 
return (truthy(({ const Value t111007[] = {o_55976}; call(G.isLoaded_393, undefined, t111007, uint32_t(1)); })) ? ({ const Value t111006[] = {Value(std::fabs(num(get(o_55976, NM(80), SITE(74032)))))}; call(G.loadOf_391, undefined, t111006, uint32_t(1)); }) : null);
}
// function 10690
Value w8008(const Call& c) { (void)c;   const double k_56028 = num(c.fn->held_()[0]);  Value v_56030 = c[0]; 
return Value(Jmin(255.0, (num(v_56030) * (k_56028 + 0.2))));
}
// rear 11160
Value w8057(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56241 = c[0]; 
Value g_56242 = ({ const Value t111373[] = {Value((-64.0)), Value(34.0), Value(64.0), Value(92.0)}; call(G.bx2_415, undefined, t111373, uint32_t(4)); });
(void)({ const Value t111374 = P15_56241; ({ const Value t111375[] = {g_56242, G.GREEN__427}; invoke(t111374, NM(116), SITE(74145), t111375, uint32_t(2)); }); });
(void)({ const Value t111376[] = {P15_56241, g_56242, Value(34.0), Value(92.0)}; call(G.shade_440, undefined, t111376, uint32_t(4)); });
(void)({ const Value t111377 = P15_56241; ({ const Value t111378[] = {({ const Value t111379[] = {Value((-38.0)), Value(40.0), Value(38.0), Value(74.0)}; call(G.bx2_415, undefined, t111379, uint32_t(4)); }), TX(70), Value(0.9)}; invoke(t111377, NM(116), SITE(74146), t111378, uint32_t(3)); }); });
{ double y_56244 = 43.0;
for (; (y_56244 < 74.0); (void)(y_56244 = (y_56244 + 5.0))) {
(void)({ const Value t111381 = P15_56241; ({ const Value t111382[] = {glue({TX(6924), Value(y_56244), TX(6925), Value(y_56244)}), Value(1.6), TX(129), Value(0.9)}; invoke(t111381, NM(117), SITE(74147), t111382, uint32_t(4)); }); });
} }
(void)({ const Value t111383 = P15_56241; ({ const Value t111384[] = {({ const Value t111385[] = {Value((-38.0)), Value(40.0), Value(38.0), Value(74.0)}; call(G.bx2_415, undefined, t111385, uint32_t(4)); }), Value(1.0), TX(70), Value(0.8)}; invoke(t111383, NM(117), SITE(74148), t111384, uint32_t(4)); }); });
(void)({ const Value t111386 = P15_56241; ({ const Value t111387[] = {({ const Value t111388[] = {Value((-64.0)), Value(86.0), Value(64.0), Value(92.0)}; call(G.bx2_415, undefined, t111388, uint32_t(4)); }), TX(119)}; invoke(t111386, NM(116), SITE(74149), t111387, uint32_t(2)); }); });
(void)({ const Value t111389[] = {P15_56241, Value(48.0), Value(56.0), Value(11.0), Value(24.0)}; call(G.lamps_438, undefined, t111389, uint32_t(5)); });
(void)({ const Value t111390 = P15_56241; ({ const Value t111391[] = {Value(0.0), Value(80.0), Value(32.0), Value(10.0)}; invoke(t111390, NM(136), SITE(74150), t111391, uint32_t(4)); }); });
(void)({ const Value t111392 = P15_56241; ({ const Value t111393[] = {({ const Value t111394[] = {Value((-64.0)), Value(92.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t111394, uint32_t(4)); }), G.YELLOW__428}; invoke(t111392, NM(116), SITE(74151), t111393, uint32_t(2)); }); });
(void)({ const Value t111395 = P15_56241; ({ const Value t111396[] = {({ const Value t111397[] = {Value((-64.0)), Value(92.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t111397, uint32_t(4)); }), Value(92.0), Value(172.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t111395, NM(127), SITE(74152), t111396, uint32_t(4)); }); });
Value w_56243 = ({ const Value t111398[] = {Value((-26.0)), Value(120.0), Value(26.0), Value(142.0)}; call(G.bx2_415, undefined, t111398, uint32_t(4)); });
(void)({ const Value t111399 = P15_56241; ({ const Value t111400[] = {w_56243, TX(70)}; invoke(t111399, NM(116), SITE(74153), t111400, uint32_t(2)); }); });
(void)({ const Value t111401 = P15_56241; ({ const Value t111402[] = {w_56243, Value(2.0), TX(119), Value(1.0)}; invoke(t111401, NM(117), SITE(74154), t111402, uint32_t(4)); }); });
(void)({ const Value t111403 = P15_56241; ({ const Value t111404[] = {TX(6926), Value(0.9), TX(70), Value(0.5)}; invoke(t111403, NM(117), SITE(74155), t111404, uint32_t(4)); }); });
return undefined;
}
// function 11192
Value w8061(const Call& c) { (void)c;     const Value t111474 = listOf(c[0]); Value z_56260 = element(t111474, 0.0); Value y_56261 = element(t111474, 1.0); 
return listed({Value((-num(z_56260))), y_56261});
}
// seat 11379
Value w8094(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56359 = c[0]; Value x_56360 = c[1]; Value y_56361 = c[2]; Value t111689 = c[3]; if (t111689.undef()) t111689 = Value(1.0); Value s2_56362 = t111689; Value t111690 = c[4]; if (t111690.undef()) t111690 = Value(0.45); Value a2_56363 = t111690; 
return ({ const Value t111691 = P15_56359; ({ const Value t111692[] = {({ const Value t111693[] = {listed({Value((num(x_56360) - (11.0 * num(s2_56362)))), Value((num(y_56361) - (14.0 * num(s2_56362)))), Value(3.0)}), listed({add(x_56360, Value((11.0 * num(s2_56362)))), Value((num(y_56361) - (14.0 * num(s2_56362)))), Value(3.0)}), listed({add(x_56360, Value((9.0 * num(s2_56362)))), add(y_56361, Value((7.0 * num(s2_56362)))), Value(5.0)}), listed({Value((num(x_56360) - (9.0 * num(s2_56362)))), add(y_56361, Value((7.0 * num(s2_56362)))), Value(5.0)})}; call(G.pp_444, undefined, t111693, uint32_t(4)); }), listed({Value(14.0), Value(18.0), Value(21.0)}), a2_56363}; invoke(t111691, NM(129), SITE(74231), t111692, uint32_t(3)); }); });
}
// back 11779
Value w8119(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56429 = c[0]; 
(void)({ const Value t111933 = P15_56429; ({ const Value t111934[] = {TX(6955), Value(0.5), TX(123), Value(0.7)}; invoke(t111933, NM(117), SITE(74304), t111934, uint32_t(4)); }); });
(void)({ const Value t111935[] = {P15_56429, TX(6956)}; call(G.line_468, undefined, t111935, uint32_t(2)); });
(void)({ const Value t111936 = P15_56429; ({ const Value t111937[] = {({ const Value t111938[] = {Value(66.0), Value(29.5), Value(80.0), Value(31.0), Value(2.5)}; call(G.pan_447, undefined, t111938, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111936, NM(116), SITE(74305), t111937, uint32_t(3)); }); });
(void)({ const Value t111939 = P15_56429; ({ const Value t111940[] = {({ const Value t111941[] = {Value((-87.0)), Value(42.0), Value(87.0), Value(44.4)}; call(G.bx3_445, undefined, t111941, uint32_t(4)); }), TX(119), Value(0.6)}; invoke(t111939, NM(116), SITE(74306), t111940, uint32_t(3)); }); });
(void)({ const Value t111942[] = {P15_56429, listed({listed({Value(43.0), Value(71.0)}), listed({Value(86.6), Value(71.0)}), listed({Value(85.0), Value(87.0)}), listed({Value(46.0), Value(88.0)})}), TX(6957), Value(false), Value(2.4)}; call(G.lam_7283, undefined, t111942, uint32_t(5)); });
(void)({ const Value t111943 = P15_56429; ({ const Value t111944[] = {TX(287), ({ const Value t111945[] = {Value((-9.0)), Value(100.6), Value(9.0), Value(102.6), Value(0.8)}; call(G.bx3_445, undefined, t111945, uint32_t(5)); })}; invoke(t111943, NM(133), SITE(74307), t111944, uint32_t(2)); }); });
(void)({ const Value t111946 = P15_56429; ({ const Value t111947[] = {({ const Value t111948[] = {Value(58.0), Value(32.0), Value(70.0), Value(34.6), Value(1.0)}; call(G.bx3_445, undefined, t111948, uint32_t(5)); }), TX(6947)}; invoke(t111946, NM(129), SITE(74308), t111947, uint32_t(2)); }); });
return undefined;
}
// lid 11988
Value w8136(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56468 = c[0]; 
if (truthy(get(get(P15_56468, NM(171), SITE(74364)), NM(829), SITE(74365)))) {
(void)({ const Value t112128[] = {P15_56468, G.PATROL_484}; call(G.livery_478, undefined, t112128, uint32_t(2)); });
}
(void)({ const Value t112129 = P15_56468; ({ const Value t112130[] = {({ const Value t112131[] = {Value(93.0), Value(92.0), Value(102.6), Value(80.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t112131, uint32_t(7)); }), Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.4), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t112129, NM(127), SITE(74366), t112130, uint32_t(4)); }); });
return undefined;
}
// lid 12287
Value w8159(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56531 = c[0]; 
(void)({ const Value t112408 = P15_56531; ({ const Value t112409[] = {({ const Value t112410[] = {Value((-115.0)), Value(112.0), Value(115.0), Value(130.0)}; call(G.bx3_445, undefined, t112410, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t112408, NM(116), SITE(74452), t112409, uint32_t(3)); }); });
(void)({ const Value t112411 = P15_56531; ({ const Value t112412[] = {({ const Value t112413[] = {Value((-115.0)), Value(134.0), Value(115.0), Value(137.0)}; call(G.bx3_445, undefined, t112413, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t112411, NM(116), SITE(74453), t112412, uint32_t(3)); }); });
return undefined;
}
// back 13161
Value w8221(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56677 = c[0]; 
Value g_56678 = ({ const Value t113508[] = {Value(130.0), Value(116.0), Value(286.0), Value(104.0), Value(28.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t113508, uint32_t(7)); });
(void)({ const Value t113509[] = {P15_56677, g_56678, Value(130.0), Value(290.0), Value(3.0)}; call(G.one_488, undefined, t113509, uint32_t(5)); });
(void)({ const Value t113510[] = {P15_56677, g_56678, Value(function(w8222, "", 0, {P15_56677}, 2))}; call(G.inside3_452, undefined, t113510, uint32_t(3)); });
(void)({ const Value t113511 = P15_56677; ({ const Value t113512[] = {TX(60), ({ const Value t113513[] = {Value(70.0), Value(98.0), Value(118.0), Value(104.0), Value(3.0)}; call(G.bx3_445, undefined, t113513, uint32_t(5)); })}; invoke(t113511, NM(133), SITE(74761), t113512, uint32_t(2)); }); });
(void)({ const Value t113514 = P15_56677; ({ const Value t113515[] = {TX(143), ({ const Value t113516[] = {Value(108.0), Value(106.0), Value(118.0), Value(111.0), Value(2.0)}; call(G.bx3_445, undefined, t113516, uint32_t(5)); })}; invoke(t113514, NM(133), SITE(74762), t113515, uint32_t(2)); }); });
(void)({ const Value t113517 = P15_56677; ({ const Value t113518[] = {TX(144), ({ const Value t113519[] = {Value(70.0), Value(106.0), Value(82.0), Value(111.0), Value(2.0)}; call(G.bx3_445, undefined, t113519, uint32_t(5)); })}; invoke(t113517, NM(133), SITE(74763), t113518, uint32_t(2)); }); });
(void)({ const Value t113520 = P15_56677; ({ const Value t113521[] = {TX(287), ({ const Value t113522[] = {Value((-22.0)), Value(300.0), Value(22.0), Value(303.6), Value(1.6)}; call(G.bx3_445, undefined, t113522, uint32_t(5)); })}; invoke(t113520, NM(133), SITE(74764), t113521, uint32_t(2)); }); });
(void)({ const Value t113523 = P15_56677; ({ const Value t113524[] = {TX(7059), Value(0.6), TX(123), Value(0.5)}; invoke(t113523, NM(117), SITE(74765), t113524, uint32_t(4)); }); });
(void)({ const Value t113525[] = {P15_56677, ({ const Value t113526[] = {Value(38.0), Value(60.0), Value(54.0), Value(66.0), Value(5.0)}; call(G.pan_447, undefined, t113526, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole_470, undefined, t113525, uint32_t(4)); });
return undefined;
}
// tape 13504
Value w8245(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56717 = c[0]; Value x_56718 = c[1]; Value y02_56719 = c[2]; Value y12_56720 = c[3]; 
{ Value y_56721 = y02_56719;
for (; ({ Value t113821 = y_56721; less(t113821, Value((num(y12_56720) - 14.0)), 0); }); (void)(y_56721 = add(y_56721, Value(24.0)))) {
(void)({ const Value t113822 = P15_56717; ({ const Value t113823[] = {({ const Value t113824[] = {Value((num(x_56718) - 2.0)), y_56721, add(x_56718, Value(2.0)), add(y_56721, Value(16.0))}; call(G.bx3_445, undefined, t113824, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t113822, NM(129), SITE(74842), t113823, uint32_t(3)); }); });
} }
{ double q2_56722 = 6.0;
for (; ({ double t113826 = q2_56722; (t113826 < (num(x_56718) - 10.0)); }); (void)(q2_56722 = (q2_56722 + 24.0))) {
(void)({ const Value t113827 = P15_56717; ({ const Value t113828[] = {({ const Value t113829[] = {Value(q2_56722), Value((num(y12_56720) - 4.0)), Value((q2_56722 + 16.0)), y12_56720}; call(G.bx3_445, undefined, t113829, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t113827, NM(129), SITE(74843), t113828, uint32_t(3)); }); });
} }
return undefined;
}
// back 14215
Value w8298(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56853 = c[0]; 
(void)f117(P15_56853, 117.0, 114.0, 364.0, made(SHAPE(1421), {listed({Value(92.0)}), Value(4.0), Value(30.0)}));
(void)({ const Value t114455[] = {P15_56853, ({ const Value t114456[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx3_445, undefined, t114456, uint32_t(5)); }), Value(function(w8299, "", 0, {P15_56853}, 2))}; call(G.inside3_452, undefined, t114455, uint32_t(3)); });
(void)({ const Value t114457 = P15_56853; ({ const Value t114458[] = {({ const Value t114459[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx3_445, undefined, t114459, uint32_t(5)); }), Value(2.4), TX(116), Value(0.9)}; invoke(t114457, NM(117), SITE(75041), t114458, uint32_t(4)); }); });
(void)({ const Value t114460 = P15_56853; ({ const Value t114461[] = {TX(7117), Value(1.4), TX(70), Value(0.7)}; invoke(t114460, NM(117), SITE(75042), t114461, uint32_t(4)); }); });
{ double x_56861 = 10.0;
for (; (x_56861 < 120.0); (void)(x_56861 = (x_56861 + 20.0))) {
(void)({ const Value t114463 = P15_56853; ({ const Value t114464[] = {({ const Value t114465[] = {Value(x_56861), Value(368.0), Value(2.6)}; call(G.ov3_446, undefined, t114465, uint32_t(3)); }), TX(149)}; invoke(t114463, NM(129), SITE(75043), t114464, uint32_t(2)); }); });
} }
{ double y_56862 = 122.0;
for (; (y_56862 < 360.0); (void)(y_56862 = (y_56862 + 20.0))) {
(void)({ const Value t114467 = P15_56853; ({ const Value t114468[] = {({ const Value t114469[] = {Value(120.6), Value(y_56862), Value(2.2)}; call(G.ov3_446, undefined, t114469, uint32_t(3)); }), TX(149)}; invoke(t114467, NM(129), SITE(75044), t114468, uint32_t(2)); }); });
} }
Value d_56854 = ({ const Value t114470[] = {Value((-122.0)), Value(62.0), Value(122.0), Value(108.0), Value(3.0)}; call(G.bx3_445, undefined, t114470, uint32_t(5)); });
(void)({ const Value t114471 = P15_56853; ({ const Value t114472[] = {d_56854, TX(116)}; invoke(t114471, NM(116), SITE(75045), t114472, uint32_t(2)); }); });
(void)({ const Value t114473 = P15_56853; ({ const Value t114474[] = {d_56854, Value(62.0), Value(108.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(92), Value(0.3)}), listed({Value(0.55), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t114473, NM(127), SITE(75046), t114474, uint32_t(4)); }); });
for (Walk t114475(listed({Value(58.0), Value(80.0), Value(102.0)})); t114475.next();) { Value x_56863 = t114475.now();
(void)f96(P15_56853, (equal(x_56863, Value(58.0)) ? TX(144) : (equal(x_56863, Value(80.0)) ? TX(143) : TX(60))), x_56863, 86.0, 8.4, TX(119), undefined);
}
{ double x_56864 = 10.0;
for (; (x_56864 < 120.0); (void)(x_56864 = (x_56864 + 16.0))) {
(void)({ const Value t114477 = P15_56853; ({ const Value t114478[] = {({ const Value t114479[] = {Value(x_56864), Value(67.0), Value(2.4)}; call(G.ov3_446, undefined, t114479, uint32_t(3)); }), TX(59)}; invoke(t114477, NM(129), SITE(75047), t114478, uint32_t(2)); }); });
} }
(void)({ const Value t114480 = P15_56853; ({ const Value t114481[] = {Value(0.0), Value(86.0), Value(44.0), Value(22.0)}; invoke(t114480, NM(136), SITE(75048), t114481, uint32_t(4)); }); });
(void)({ const Value t114482 = P15_56853; ({ const Value t114483[] = {({ const Value t114484[] = {Value((-21.4)), Value(75.6), Value(21.4), Value(96.4), Value(1.0)}; call(G.bx3_445, undefined, t114484, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t114482, NM(116), SITE(75049), t114483, uint32_t(2)); }); });
Value m3_56855 = ({ const Value t114485[] = {listed({Value(72.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(62.0), Value(1.0)}), listed({Value(72.0), Value(62.0), Value(1.0)})}; call(G.pp_444, undefined, t114485, uint32_t(4)); });
(void)({ const Value t114486 = P15_56853; ({ const Value t114487[] = {m3_56855, listed({Value(150.0), Value(30.0), Value(34.0)})}; invoke(t114486, NM(129), SITE(75050), t114487, uint32_t(2)); }); });
(void)({ const Value t114488 = P15_56853; ({ const Value t114489[] = {m3_56855, Value(14.0), Value(62.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t114488, NM(135), SITE(75051), t114489, uint32_t(4)); }); });
(void)({ const Value t114490 = P15_56853; ({ const Value t114491[] = {TX(7118), Value(1.4), TX(116), Value(0.7)}; invoke(t114490, NM(128), SITE(75052), t114491, uint32_t(4)); }); });
return undefined;
}
// back 14766
Value w8346(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56970 = c[0]; 
(void)({ const Value t115069[] = {P15_56970, ({ const Value t115070[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t115070, uint32_t(7)); }), Value(236.0), Value(292.0), Value(2.4)}; call(G.one_488, undefined, t115069, uint32_t(5)); });
(void)({ const Value t115071[] = {P15_56970, ({ const Value t115072[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0)}; call(G.pan_447, undefined, t115072, uint32_t(5)); }), Value(function(w8347, "", 0, {P15_56970}, 2))}; call(G.inside3_452, undefined, t115071, uint32_t(3)); });
(void)({ const Value t115073[] = {P15_56970, Value((-86.0)), Value(86.0), Value(92.0), Value(150.0), Value(9.0)}; call(G.vents_508, undefined, t115073, uint32_t(6)); });
(void)({ const Value t115074 = P15_56970; ({ const Value t115075[] = {({ const Value t115076[] = {Value((-98.0)), Value(84.0), Value(98.0), Value(222.0), Value(5.0)}; call(G.bx3_445, undefined, t115076, uint32_t(5)); }), Value(0.7), TX(123), Value(0.7)}; invoke(t115074, NM(117), SITE(75232), t115075, uint32_t(4)); }); });
(void)({ const Value t115077[] = {P15_56970, listed({listed({Value(106.0), Value(98.0)}), listed({Value(121.0), Value(98.0)}), listed({Value(121.0), Value(158.0)}), listed({Value(106.0), Value(158.0)})}), TX(7150), Value(true), Value(3.0)}; call(G.lam_7283, undefined, t115077, uint32_t(5)); });
(void)({ const Value t115078[] = {P15_56970, Value(36.0), Value(66.0), TX(120), Value(126.0), Value(121.0)}; call(G.bump_7286, undefined, t115078, uint32_t(6)); });
(void)({ const Value t115079 = P15_56970; ({ const Value t115080[] = {Value(0.0), Value(74.0), Value(30.5), Value(14.0)}; invoke(t115079, NM(136), SITE(75233), t115080, uint32_t(4)); }); });
(void)({ const Value t115081 = P15_56970; ({ const Value t115082[] = {TX(287), ({ const Value t115083[] = {Value((-14.0)), Value(342.0), Value(14.0), Value(345.0), Value(1.0)}; call(G.bx3_445, undefined, t115083, uint32_t(5)); })}; invoke(t115081, NM(133), SITE(75234), t115082, uint32_t(2)); }); });
for (Walk t115084(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t115084.next();) { Value x_56971 = t115084.now();
(void)({ const Value t115085 = P15_56970; ({ const Value t115086[] = {({ const Value t115087[] = {Value((num(x_56971) - 4.0)), Value(349.0), add(x_56971, Value(4.0)), Value(352.4), Value(1.0)}; call(G.bx3_445, undefined, t115087, uint32_t(5)); }), TX(59)}; invoke(t115085, NM(116), SITE(75235), t115086, uint32_t(2)); }); });
}
(void)({ const Value t115088[] = {P15_56970, Value(108.0), Value(340.0)}; call(G.tops_524, undefined, t115088, uint32_t(3)); });
(void)({ const Value t115089[] = {P15_56970, Value(60.0), Value(88.0), Value(226.0), Value(356.0), Value(7.0), TX(152)}; call(G.rungs_489, undefined, t115089, uint32_t(7)); });
(void)({ const Value t115090[] = {P15_56970, Value((-84.0)), Value(33.0), Value(5.0)}; call(G.pipe_460, undefined, t115090, uint32_t(4)); });
(void)({ const Value t115091 = P15_56970; ({ const Value t115092[] = {({ const Value t115093[] = {Value(100.0), Value(44.0), Value(118.0), Value(47.0), Value(1.0)}; call(G.bx3_445, undefined, t115093, uint32_t(5)); }), TX(6947)}; invoke(t115091, NM(129), SITE(75236), t115092, uint32_t(2)); }); });
(void)({ const Value t115094 = P15_56970; ({ const Value t115095[] = {({ const Value t115096[] = {Value((-14.0)), Value(316.0), Value(14.0), Value(324.0), Value(2.0)}; call(G.bx3_445, undefined, t115096, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t115094, NM(116), SITE(75237), t115095, uint32_t(3)); }); });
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
// bonnet 17156
Value w8497(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57494 = c[0]; 
Value d_57495 = ({ const Value t118695[] = {TX(7694)}; call(G.s_576, undefined, t118695, uint32_t(1)); });
(void)({ const Value t118696 = P15_57494; ({ const Value t118697[] = {d_57495}; invoke(t118696, NM(116), SITE(76481), t118697, uint32_t(1)); }); });
(void)({ const Value t118698 = P15_57494; ({ const Value t118699[] = {d_57495, Value((-30.0)), Value((-14.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118698, NM(127), SITE(76482), t118699, uint32_t(4)); }); });
return undefined;
}
// function 19839
Value w8591(const Call& c) { (void)c;   const double n3_58002 = num(c.fn->held_()[0]);  Value v_58005 = c[0]; 
return listed({element(v_58005, 0.0), element(v_58005, 1.0), element(v_58005, 2.0), add(element(v_58005, 3.0), Value((n3_58002 * 0.15))), element(v_58005, 4.0)});
}
// knobs 23871
Value w8653(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58198 = c[0]; Value R6_58199 = c[1]; 
double n3_58200 = Jround(((G.TAU6_678 * num(R6_58199)) / 4.6)); double b_58201 = (num(R6_58199) - 1.5);
Box* l_58202 = box(element(G.TREAD_704, R6_58199));
if (!truthy(l_58202->v)) {
{
(void)(l_58202->v = ({ Value t121956 = G.TREAD_704; ({ const Value t121955 = Value(array()); put(t121956, R6_58199, t121955); t121955; }); }));
{ double i_58203 = 0.0;
for (; (i_58203 < n3_58200); (i_58203 = (i_58203 + 1.0))) {
{
double t_58204 = (({ double t121958 = i_58203; (t121958 * G.TAU6_678); }) / n3_58200);
(void)f8654(Value(b_58201), (-1.45), l_58202, t_58204, R6_58199);
(void)f8654(R6_58199, (-1.15), l_58202, t_58204, R6_58199);
(void)f8654(R6_58199, 1.15, l_58202, t_58204, R6_58199);
(void)f8654(Value(b_58201), 1.45, l_58202, t_58204, R6_58199);
}
} }
}
}
(void)({ const Value t121959 = l_58202->v; ({ const Value t121960[] = {Value(function(w8655, "", 2, {c2_58198}, 2))}; invoke(t121959, NM(21), SITE(77773), t121960, uint32_t(1)); }); });
(void)({ const Value t121961 = c2_58198; invoke(t121961, NM(277), SITE(77774), nullptr, uint32_t(0)); });
return undefined;
}
// one 23994
Value w8664(const Call& c) { Globals& G = *now_; (void)c;   const Value i_58225 = c.fn->held_()[0];  Value n3_58226 = c[0]; 
return ({ const Value t122022[] = {element(({ const Value t122023 = Value(array()); ({ const Value t122024[] = {get(element(G.D_685, i_58225), NM(228), SITE(77845))}; invoke(t122023, NM(358), SITE(77846), t122024, uint32_t(1)); }); }), n3_58226), ({ const Value t122025 = get(element(G.ART2_708, i_58225), NM(236), SITE(77847)); ({ const Value t122026[] = {Value(function(w8665, "", 1, {}, 2))}; invoke(t122025, NM(16), SITE(77848), t122026, uint32_t(1)); }); })}; call(G.make2_690, undefined, t122022, uint32_t(2)); });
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
// draw 25961
Value w8744(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58535 = c[0]; 
Value c2_58536 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t123414[] = {P15_58535, Value(6.0), Value(23.0)}; call(G.stalks_751, undefined, t123414, uint32_t(3)); });
for (Walk t123415(listed({Value((-1.0)), Value(1.0)})); t123415.next();) { Value k_58537 = t123415.now();
(void)({ const Value t123416[] = {P15_58535, listed({listed({Value((num(k_58537) * 5.0)), Value(0.6)}), listed({Value((num(k_58537) * 17.0)), Value(2.4)})}), Value(9.6), Value(6.0), c2_58536}; call(G.spoke2_749, undefined, t123416, uint32_t(5)); });
}
(void)({ const Value t123417[] = {P15_58535, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(10.4), Value(6.4), c2_58536}; call(G.spoke2_749, undefined, t123417, uint32_t(5)); });
(void)({ const Value t123418[] = {P15_58535, Value(18.2), Value(3.5), c2_58536}; call(G.rim_748, undefined, t123418, uint32_t(4)); });
(void)({ const Value t123419 = P15_58535; ({ const Value t123420[] = {({ const Value t123421[] = {Value(0.0), Value(0.0), Value(16.4)}; call(G.ov4_741, undefined, t123421, uint32_t(3)); }), Value(0.3), listed({Value(222.0), Value(178.0), Value(44.0)}), Value(0.55)}; invoke(t123419, NM(117), SITE(78336), t123420, uint32_t(4)); }); });
(void)({ const Value t123422 = P15_58535; ({ const Value t123423[] = {({ const Value t123424[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov4_741, undefined, t123424, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t123422, NM(116), SITE(78337), t123423, uint32_t(2)); }); });
(void)({ const Value t123425 = P15_58535; ({ const Value t123426[] = {({ const Value t123427[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov4_741, undefined, t123427, uint32_t(3)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t123425, NM(117), SITE(78338), t123426, uint32_t(4)); }); });
(void)({ const Value t123428 = P15_58535; ({ const Value t123429[] = {({ const Value t123430[] = {Value(0.0), Value(0.4), Value(5.2)}; call(G.ov4_741, undefined, t123430, uint32_t(3)); }), Value((-5.0)), Value(5.6), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t123428, NM(127), SITE(78339), t123429, uint32_t(4)); }); });
(void)({ const Value t123431 = P15_58535; ({ const Value t123432[] = {({ const Value t123433[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov4_741, undefined, t123433, uint32_t(3)); }), listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t123431, NM(116), SITE(78340), t123432, uint32_t(2)); }); });
(void)({ const Value t123434 = P15_58535; ({ const Value t123435[] = {({ const Value t123436[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov4_741, undefined, t123436, uint32_t(3)); }), Value(0.3), TX(152), Value(0.8)}; invoke(t123434, NM(117), SITE(78341), t123435, uint32_t(4)); }); });
{ double i_58538 = 0.0;
for (; (i_58538 < 6.0); (i_58538 = (i_58538 + 1.0))) {
{
double a2_58539 = (((i_58538 * M_PI) / 3.0) + 0.5);
(void)({ const Value t123438 = P15_58535; ({ const Value t123439[] = {({ const Value t123440[] = {({ const Value t123441[] = {Value((std::cos(a2_58539) * 7.3))}; call(G.R_733, undefined, t123441, uint32_t(1)); }), ({ const Value t123442[] = {Value((0.4 + (std::sin(a2_58539) * 5.4)))}; call(G.R_733, undefined, t123442, uint32_t(1)); }), Value(0.45)}; call(G.ov4_741, undefined, t123440, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t123438, NM(116), SITE(78342), t123439, uint32_t(2)); }); });
}
} }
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
// slits 35120
Value w9147(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60820 = c[0]; Value x_60821 = c[1]; Value y02_60822 = c[2]; Value y12_60823 = c[3]; Value w_60824 = c[4]; Value n3_60825 = c[5]; Value t139045 = c[6]; if (t139045.undef()) t139045 = Value(true); Value both2_60826 = t139045; Value t139046 = c[7]; if (t139046.undef()) t139046 = Value(0.0); Value slant_60827 = t139046; 
double k_60828 = (((num(y12_60823) - num(y02_60822)) / num(n3_60825)) * 0.52);
{ double i_60829 = 0.0;
for (; less(Value(i_60829), n3_60825, 0); (i_60829 = (i_60829 + 1.0))) {
{
Value y_60830 = add(y02_60822, Value(({ double t139049 = ({ double t139048 = (num(y12_60823) - num(y02_60822)); (t139048 * i_60829); }); (t139049 / Jmax(1.0, (num(n3_60825) - 1.0))); })));
(void)({ const Value t139050[] = {P15_60820, listed({listed({Value((num(x_60821) - num(w_60824))), y_60830}), listed({add(x_60821, w_60824), add(y_60830, slant_60827)}), listed({Value((num(add(x_60821, w_60824)) - 0.8)), add(add(y_60830, slant_60827), Value(k_60828))}), listed({Value(((num(x_60821) - num(w_60824)) + 0.8)), add(y_60830, Value(k_60828))})}), made(SHAPE(1476), {Value(!truthy(both2_60826)), Value(Jmin(1.5, (k_60828 * 0.8))), Value(0.5)})}; call(G.hole3_930, undefined, t139050, uint32_t(3)); });
if (truthy(get(get(P15_60820, NM(171), SITE(84162)), NM(628), SITE(84163)))) {
(void)({ const Value t139051 = P15_60820; const Value t139052 = element(t139051, (truthy(both2_60826) ? TX(7381) : TX(2564))); ({ const Value t139053[] = {glue({TX(89), ({ const Value t139054[] = {Value(((num(x_60821) - num(w_60824)) + 0.8))}; call(G.N3_922, undefined, t139054, uint32_t(1)); }), TX(1), ({ const Value t139055[] = {add(add(y_60830, Value(k_60828)), Value(0.5))}; call(G.N3_922, undefined, t139055, uint32_t(1)); }), TX(69), ({ const Value t139056[] = {Value((num(add(x_60821, w_60824)) - 0.8))}; call(G.N3_922, undefined, t139056, uint32_t(1)); }), TX(1), ({ const Value t139057[] = {add(add(add(y_60830, slant_60827), Value(k_60828)), Value(0.5))}; call(G.N3_922, undefined, t139057, uint32_t(1)); })}), Value(Jmin(1.0, (k_60828 * 0.4))), TX(113), Value(0.8)}; call(t139052, t139051, t139053, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// door 37166
Value w9347(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61700 = c[0]; 
Value I2_61701 = TX(11574);
(void)({ const Value t141968 = D11_61700; ({ const Value t141969[] = {I2_61701, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t141968, NM(116), SITE(85296), t141969, uint32_t(2)); }); });
(void)({ const Value t141970 = D11_61700; ({ const Value t141971[] = {I2_61701, Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t141970, NM(48), SITE(85297), t141971, uint32_t(4)); }); });
(void)({ const Value t141972 = D11_61700; ({ const Value t141973[] = {({ const Value t141974 = D11_61700; ({ const Value t141975[] = {Value(12.0), Value(14.0), Value(26.0), Value(21.0), Value(3.0)}; invoke(t141974, NM(488), SITE(85298), t141975, uint32_t(5)); }); }), TX(70)}; invoke(t141972, NM(116), SITE(85299), t141973, uint32_t(2)); }); });
(void)({ const Value t141976 = D11_61700; ({ const Value t141977[] = {({ const Value t141978 = D11_61700; ({ const Value t141979[] = {Value(14.0), Value(15.6), Value(24.0), Value(18.6), Value(1.2)}; invoke(t141978, NM(488), SITE(85300), t141979, uint32_t(5)); }); }), TX(152), Value(0.85), Value(1.0)}; invoke(t141976, NM(116), SITE(85301), t141977, uint32_t(4)); }); });
(void)({ const Value t141980 = D11_61700; ({ const Value t141981[] = {TX(11575), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(4.0)}; invoke(t141980, NM(116), SITE(85302), t141981, uint32_t(4)); }); });
for (Walk t141982(listed({Value(34.0), Value(40.0), Value(46.0)})); t141982.next();) { Value b_61702 = t141982.now();
(void)({ const Value t141983 = D11_61700; ({ const Value t141984[] = {({ const Value t141985 = D11_61700; ({ const Value t141986[] = {b_61702, Value(31.4), add(b_61702, Value(4.0)), Value(33.4), Value(0.5)}; invoke(t141985, NM(488), SITE(85303), t141986, uint32_t(5)); }); }), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(1.0), Value(4.0)}; invoke(t141983, NM(116), SITE(85304), t141984, uint32_t(4)); }); });
}
(void)({ const Value t141987 = D11_61700; ({ const Value t141988[] = {TX(11576), Value(0.4), TX(70), Value(0.7)}; invoke(t141987, NM(117), SITE(85305), t141988, uint32_t(4)); }); });
(void)({ const Value t141989[] = {D11_61700, Value(6.0), Value(48.0), Value(6.0)}; call(G.speaker4_968, undefined, t141989, uint32_t(4)); });
return undefined;
}
// pick 38892
Value w9443(const Call& c) { (void)c;     Value r4_62072 = c[0]; const Value t142705 = listOf(c[1]); Value a2_62073 = element(t142705, 0.0); Value b_62074 = element(t142705, 1.0); 
return add(a2_62073, Value(((num(b_62074) - num(a2_62073)) * num(r4_62072))));
}
// cell 38901
Value w9446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_62077 = c[0]; 
Value b_62078 = ({ const Value t142712 = get(self, NM(1743), SITE(85816)); ({ const Value t142713[] = {i_62077}; invoke(t142712, NM(75), SITE(85817), t142713, uint32_t(1)); }); });
if (({ Value t142714 = b_62078; !equal(t142714, ({ 0.0; undefined; })); })) {
return b_62078;
}
Value w_62079 = get(self, NM(4), SITE(85818)); Value sd_62080 = get(w_62079, NM(516), SITE(85819)); Value RG_62082 = get(get(w_62079, NM(104), SITE(85820)), NM(649), SITE(85821));
(void)(b_62078 = null);
{ double t_62084 = 0.0;
for (; ((t_62084 < 7.0) && !truthy(b_62078)); (t_62084 = (t_62084 + 1.0))) {
{
double s2_62085 = ({ Value t142718 = ({ Value t142717 = add(i_62077, Value(0.2)); add(t142717, Value((0.6 * num(({ const Value t142716[] = {sd_62080, Value((2620.0 + t_62084)), i_62077}; call(G.hash_268, undefined, t142716, uint32_t(3)); }))))); }); (num(t142718) * G.CELL3_1080); }); const Value t142721 = listOf(({ const Value t142719 = w_62079; ({ const Value t142720[] = {Value(s2_62085)}; invoke(t142719, NM(658), SITE(85822), t142720, uint32_t(1)); }); })); Value ka_62086 = element(t142721, 0.0); Value kb_62087 = element(t142721, 1.0); Value u_62088 = element(t142721, 2.0); Value name_62089 = (less(u_62088, Value(0.5), 1) ? kb_62087 : ka_62086); Value T6_62090 = element(get(self, NM(1174), SITE(85823)), name_62089);
if ((!truthy(T6_62090) || ({ Value t142722 = f9447(0.0, sd_62080, i_62077); less(t142722, element(T6_62090, 0.0), 1); }))) {
continue;
}
(void)(b_62078 = ({ const Value t142723 = self; ({ const Value t142724[] = {Value(s2_62085), element(T6_62090, (1.0 + ({ double t142727 = ({ double t142726 = std::floor(({ Value t142725 = f9447(1.0, sd_62080, i_62077); (num(t142725) * (num(lengthOf(T6_62090, SITE(85824))) - 1.0)); })); (t142726 + double(i32(t_62084) >> (u32(1.0) & 31))); }); Jmod(t142727, (num(lengthOf(T6_62090, SITE(85825))) - 1.0)); }))), name_62089, i_62077, Value(t_62084)}; invoke(t142723, NM(222), SITE(85826), t142724, uint32_t(5)); }); }));
}
} }
if (less(get(get(self, NM(1743), SITE(85827)), NM(111), SITE(85828)), Value(400.0), 1)) {
(void)({ const Value t142728 = get(self, NM(1743), SITE(85829)); invoke(t142728, NM(478), SITE(85830), nullptr, uint32_t(0)); });
}
(void)({ const Value t142729 = get(self, NM(1743), SITE(85831)); ({ const Value t142730[] = {i_62077, b_62078}; invoke(t142729, NM(76), SITE(85832), t142730, uint32_t(2)); }); });
return b_62078;
}
// sight 38950
Value w9453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_62124 = c[0]; 
double k_62125 = (-Jround(num(get(i_62124, NM(103), SITE(85895)))));
Value b_62126 = ({ const Value t142789 = get(self, NM(1743), SITE(85896)); ({ const Value t142790[] = {Value((k_62125 + 0.5))}; invoke(t142789, NM(75), SITE(85897), t142790, uint32_t(1)); }); });
if (({ Value t142791 = b_62126; equal(t142791, ({ 0.0; undefined; })); })) {
{
(void)(b_62126 = ({ const Value t142792 = self; ({ const Value t142793[] = {made(SHAPE(1512), {get(i_62124, NM(103), SITE(85898)), TX(587), ({ Obj* t142794 = object(2); copyInto(t142794, ({ Value t142795 = G.KIND4_1081; element(t142795, (equal(get(get(get(self, NM(4), SITE(85899)), NM(104), SITE(85900)), NM(80), SITE(85901)), TX(56)) ? TX(11592) : TX(11593))); })); t142794->put(NM(571), Value(1.0)); Value{t142794}; }), Value(330.0), Value((equal(get(get(get(self, NM(4), SITE(85902)), NM(104), SITE(85903)), NM(80), SITE(85904)), TX(56)) ? 172.0 : 136.0)), Value(620.0), Value(k_62125), TX(2)}), Value(0.85)}; invoke(t142792, NM(677), SITE(85905), t142793, uint32_t(2)); }); }));
(void)({ const Value t142796 = get(self, NM(1743), SITE(85906)); ({ const Value t142797[] = {Value((k_62125 + 0.5)), b_62126}; invoke(t142796, NM(76), SITE(85907), t142797, uint32_t(2)); }); });
}
}
return b_62126;
}
// still4 39149
Value w9468(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62197 = c[0]; Value H7_62198 = c[1]; Value far8_62199 = c[2]; Value own9_62200 = c[3]; 
return ({ Value t142952 = ({ const Value t142947 = K2_62197; ({ const Value t142948[] = {H7_62198, far8_62199}; invoke(t142947, NM(524), SITE(86044), t142948, uint32_t(2)); }); }); double t142953 = (0.58 - (0.5 * num(({ const Value t142949[] = {K2_62197}; call(G.roughOf_1092, undefined, t142949, uint32_t(1)); })))); f473(K2_62197, H7_62198, far8_62199, t142952, t142953, ({ const Value t142950 = get(K2_62197, NM(207), SITE(86045)); ({ const Value t142951[] = {own9_62200}; invoke(t142950, NM(193), SITE(86046), t142951, uint32_t(1)); }); }), Value(90.0)); });
}
// onion 39946
Value w9531(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62626 = c[0]; Value a2_62627 = c[1]; Value b_62628 = c[2]; Value w_62629 = c[3]; Value q2_62630 = c[4]; 
Value u_62631 = add(a2_62627, Value((num(w_62629) / 2.0))); Value l_62632 = listed({listed({Value(0.56), Value((-0.3))}), listed({Value(0.5), Value(0.5)}), listed({Value(0.36), Value(1.1)}), listed({Value(0.4), Value(1.8)}), listed({Value(0.52), Value(2.9)}), listed({Value(0.5), Value(4.0)}), listed({Value(0.34), Value(5.1)}), listed({Value(0.14), Value(6.0)}), listed({Value(0.06), Value(7.4)})}); double k_62633 = (num(w_62629) / 8.0);
(void)({ const Value t143954 = P15_62626; ({ const Value t143955[] = {({ Arr* t143956 = array(2); spread(t143956, ({ const Value t143957 = l_62632; ({ const Value t143958[] = {Value(function(w9532, "", 1, {u_62631, w_62629, b_62628, Value(k_62633)}, 2))}; invoke(t143957, NM(16), SITE(86729), t143958, uint32_t(1)); }); })); spread(t143956, ({ const Value t143961 = ({ const Value t143959 = l_62632; ({ const Value t143960[] = {Value(function(w9533, "", 1, {u_62631, w_62629, b_62628, Value(k_62633)}, 2))}; invoke(t143959, NM(16), SITE(86730), t143960, uint32_t(1)); }); }); invoke(t143961, NM(59), SITE(86731), nullptr, uint32_t(0)); })); Value{t143956}; }), ({ const Value t143962 = P15_62626; ({ const Value t143963[] = {q2_62630}; invoke(t143962, NM(491), SITE(86732), t143963, uint32_t(1)); }); })}; invoke(t143954, NM(487), SITE(86733), t143955, uint32_t(2)); }); });
(void)({ const Value t143964[] = {P15_62626, u_62631, add(b_62628, Value(((7.4 * k_62633) * 1.5))), Value(2.6)}; call(G.cross2_1129, undefined, t143964, uint32_t(4)); });
return undefined;
}
// dep 40669
double f9602(Value e_63014) { 
return (1.0 - (1.0 / (1.0 + (num(e_63014) * 0.34))));
}
// roof 41413
Value w9718(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63397 = c[0]; Value i_63398 = c[1]; Value B14_63399 = c[2]; Value T6_63400 = c[3]; Value box11_63401 = c[4]; 
Value F6_63402 = ({ const Value t145970[] = {Value(22.0)}; call(box11_63401, undefined, t145970, uint32_t(1)); }); Value P15_63403 = get(T6_63400, NM(892), SITE(87943)); double y_63404 = 4.55; double w_63405 = 6.4;
(void)({ const Value t145971[] = {K2_63397, B14_63399, F6_63402, T6_63400, Value(w_63405), Value(y_63404), Value(y_63404), listed({Value(168.0), Value(172.0), Value(170.0)})}; call(G.under3_1272, undefined, t145971, uint32_t(8)); });
(void)({ const Value t145972 = B14_63399; ({ const Value t145973[] = {Value((-w_63405)), Value(y_63404), Value((2.0 * w_63405)), Value(0.42), ({ const Value t145974[] = {G.SHEET_1264}; call(P15_63403, undefined, t145974, uint32_t(1)); })}; invoke(t145972, NM(120), SITE(87944), t145973, uint32_t(5)); }); });
(void)({ const Value t145975 = B14_63399; ({ const Value t145976[] = {Value((-w_63405)), Value((y_63404 + 0.13)), Value((2.0 * w_63405)), Value(0.16), ({ const Value t145977[] = {G.BARN_1223}; call(P15_63403, undefined, t145977, uint32_t(1)); }), Value(false)}; invoke(t145975, NM(120), SITE(87945), t145976, uint32_t(6)); }); });
(void)({ const Value t145978[] = {K2_63397, B14_63399, T6_63400, Value((-6.0)), Value((y_63404 + 0.3)), Value(5.4), Value(0.84)}; call(G.shine_1270, undefined, t145978, uint32_t(7)); });
(void)({ const Value t145979 = B14_63399; ({ const Value t145980[] = {TX(522), Value((-3.3)), Value((y_63404 + 0.5)), Value(0.58), ({ const Value t145981 = K2_63397; ({ const Value t145982[] = {(less(get(get(K2_63397, NM(207), SITE(87946)), NM(65), SITE(87947)), Value(0.3), 1) ? G.BARN_1223 : ({ const Value t145983[] = {G.BARN_1223}; call(P15_63403, undefined, t145983, uint32_t(1)); }))}; invoke(t145981, NM(479), SITE(87948), t145982, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t145979, NM(39), SITE(87949), t145980, uint32_t(7)); }); });
return undefined;
}
// function 42335
Value w9820(const Call& c) { (void)c;   const Value r4_63865 = c.fn->held_()[0];  Value q2_63904 = c[0]; 
return Value(({ double t147297 = (num(element(q2_63904, 1.0)) - 10.0); (t147297 - (11.0 * num(({ const Value t147296[] = {Value(60.0), Value(Jround(num(element(q2_63904, 0.0))))}; call(r4_63865, undefined, t147296, uint32_t(2)); })))); }));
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
// snackstand 46718
Value w10117(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65894 = c[0]; Value q2_65895 = c[1]; Value T6_65896 = c[2]; 
Value P15_65897 = f419(K2_65894, T6_65896, undefined);
(void)({ const Value t152877 = T6_65896; ({ const Value t152878[] = {get(T6_65896, NM(7), SITE(92463)), get(T6_65896, NM(8), SITE(92464)), Value(2.6)}; invoke(t152877, NM(239), SITE(92465), t152878, uint32_t(3)); }); });
(void)({ const Value t152879 = P15_65897; ({ const Value t152880[] = {Value((-2.2)), Value(0.3), Value(4.4), Value(2.2), ({ Value t152883 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(196.0), Value(80.0)}), listed({Value(70.0), Value(110.0), Value(130.0)})}); element(t152883, double(i32((num(({ const Value t152881 = T6_65896; ({ const Value t152882[] = {Value(1.0)}; invoke(t152881, NM(61), SITE(92466), t152882, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t152879, NM(488), SITE(92467), t152880, uint32_t(5)); }); });
(void)({ const Value t152884 = P15_65897; ({ const Value t152885[] = {Value((-1.8)), Value(1.05), Value(3.6), Value(1.1), ({ const Value t152886 = K2_65894; ({ const Value t152887[] = {({ const Value t152888 = K2_65894; ({ const Value t152889[] = {({ const Value t152890 = get(K2_65894, NM(207), SITE(92468)); ({ const Value t152891[] = {listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t152890, NM(193), SITE(92469), t152891, uint32_t(1)); }); }), G.WARM3_1031, Value((0.85 * num(({ const Value t152892 = get(K2_65894, NM(207), SITE(92470)); ({ const Value t152893[] = {({ const Value t152894 = T6_65896; ({ const Value t152895[] = {Value(2.0)}; invoke(t152894, NM(61), SITE(92471), t152895, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t152892, NM(220), SITE(92472), t152893, uint32_t(4)); }); }))))}; invoke(t152888, NM(480), SITE(92473), t152889, uint32_t(3)); }); })}; invoke(t152886, NM(479), SITE(92474), t152887, uint32_t(1)); }); })}; invoke(t152884, NM(488), SITE(92475), t152885, uint32_t(5)); }); });
(void)({ const Value t152896[] = {P15_65897, K2_65894, Value((-1.8)), Value(1.05), Value(3.6), Value(1.05), get(q2_65895, NM(532), SITE(92476))}; call(G.inside4_1394, undefined, t152896, uint32_t(7)); });
(void)({ const Value t152897 = P15_65897; ({ const Value t152898[] = {Value((-2.6)), Value(2.5), Value(5.2), Value(0.24), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t152897, NM(488), SITE(92477), t152898, uint32_t(5)); }); });
(void)({ const Value t152899 = P15_65897; ({ const Value t152900[] = {Value((-2.0)), Value(2.74), Value(4.0), Value(0.8), listed({Value(120.0), Value(44.0), Value(38.0)})}; invoke(t152899, NM(488), SITE(92478), t152900, uint32_t(5)); }); });
(void)({ const Value t152901 = P15_65897; ({ const Value t152902[] = {TX(11765), Value(0.0), Value(2.94), Value(0.56), listed({Value(246.0), Value(240.0), Value(220.0)})}; invoke(t152901, NM(39), SITE(92479), t152902, uint32_t(5)); }); });
(void)({ const Value t152903 = P15_65897; ({ const Value t152904[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(0.3)})})}), get(P15_65897, NM(190), SITE(92480)), Value(1.4)}; invoke(t152903, NM(210), SITE(92481), t152904, uint32_t(3)); }); });
(void)({ const Value t152905 = P15_65897; ({ const Value t152906[] = {Value(1.5), Value(2.8), Value(0.12), Value(0.8), Value(3.0), Value(0.35), Value(6.0)}; invoke(t152905, NM(499), SITE(92482), t152906, uint32_t(7)); }); });
for (Walk t152907(listed({Value(3.4), Value(5.0)})); t152907.next();) { Value a2_65898 = t152907.now();
{
(void)({ const Value t152908 = P15_65897; ({ const Value t152909[] = {listed({listed({listed({a2_65898, Value(0.0)}), listed({a2_65898, Value(1.05)})})}), get(P15_65897, NM(190), SITE(92483)), Value(1.1)}; invoke(t152908, NM(210), SITE(92484), t152909, uint32_t(3)); }); });
(void)({ const Value t152910 = P15_65897; ({ const Value t152911[] = {a2_65898, Value(1.08), Value(0.5), Value(0.07), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t152910, NM(490), SITE(92485), t152911, uint32_t(5)); }); });
}
}
if ((less(get(get(K2_65894, NM(207), SITE(92486)), NM(577), SITE(92487)), Value((-12.0)), 1) && less(get(get(K2_65894, NM(504), SITE(92488)), NM(542), SITE(92489)), Value(0.4), 0))) {
{ double e_65899 = 0.0;
for (; (e_65899 < 5.0); (e_65899 = (e_65899 + 1.0))) {
(void)({ const Value t152913[] = {K2_65894, q2_65895, ({ Value t152914 = listed({Value(2.9), Value(4.0), Value(5.6), Value((-2.9)), Value((-3.7))}); element(t152914, e_65899); }), made(SHAPE(277), {Value((((e_65899 == 0.0) || (e_65899 > 2.0)) ? 1.0 : (-1.0))), ((e_65899 < 3.0) ? TX(1078) : ({ 0.0; undefined; }))}), Value(e_65899)}; call(G.one4_1388, undefined, t152913, uint32_t(5)); });
} }
}
return undefined;
}
// function 46920
Value w10136(const Call& c) { (void)c;     Value __66017 = c[0]; Value e_66018 = c[1]; 
return listed({Value(((-7.0) + ((num(e_66018) * 14.0) / 24.0))), Value((3.0 - (0.3 * std::sin((num(e_66018) * 0.525)))))});
}
// bordertower 47065
Value w10146(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66087 = c[0]; Value q2_66088 = c[1]; Value T6_66089 = c[2]; 
Value P15_66090 = f419(K2_66087, T6_66089, undefined);
(void)({ const Value t153528 = P15_66090; ({ const Value t153529[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(8.0), listed({Value(186.0), Value(184.0), Value(176.0)})}; invoke(t153528, NM(488), SITE(92901), t153529, uint32_t(5)); }); });
(void)({ const Value t153530 = P15_66090; ({ const Value t153531[] = {Value((-2.0)), Value(8.0), Value(4.0), Value(2.4), listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t153530, NM(488), SITE(92902), t153531, uint32_t(5)); }); });
(void)({ const Value t153532 = P15_66090; ({ const Value t153533[] = {Value((-1.7)), Value(8.7), Value(3.0), Value(1.0), Value(1.2), Value(0.0), Value(1.0), Value(1.1), get(q2_66088, NM(532), SITE(92903))}; invoke(t153532, NM(495), SITE(92904), t153533, uint32_t(9)); }); });
(void)({ const Value t153534 = P15_66090; ({ const Value t153535[] = {Value((-2.2)), Value(10.4), Value(4.4), Value(0.3), listed({Value(120.0), Value(120.0), Value(116.0)})}; invoke(t153534, NM(488), SITE(92905), t153535, uint32_t(5)); }); });
(void)({ const Value t153536 = P15_66090; ({ const Value t153537[] = {Value((-0.4)), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(2.4), Value(0.7), Value(0.7), add(get(q2_66088, NM(532), SITE(92906)), Value(1.0))}; invoke(t153536, NM(495), SITE(92907), t153537, uint32_t(9)); }); });
Value l_66091 = Value(array());
{ double e_66092 = 0.0;
for (; (e_66092 < 9.0); (e_66092 = (e_66092 + 1.0))) {
(void)({ const Value t153539 = l_66091; ({ const Value t153540[] = {listed({listed({Value((3.0 + (e_66092 * 1.6))), Value(0.0)}), listed({Value((3.0 + (e_66092 * 1.6))), Value(2.7)})})}; invoke(t153539, NM(2), SITE(92908), t153540, uint32_t(1)); }); });
} }
for (Walk t153541(listed({Value(0.5), Value(1.1), Value(1.7), Value(2.3)})); t153541.next();) { Value b_66093 = t153541.now();
(void)({ const Value t153542 = l_66091; ({ const Value t153543[] = {listed({listed({Value(3.0), b_66093}), listed({Value(15.8), b_66093})})}; invoke(t153542, NM(2), SITE(92909), t153543, uint32_t(1)); }); });
}
(void)({ const Value t153544 = P15_66090; ({ const Value t153545[] = {l_66091, listed({Value(140.0), Value(142.0), Value(140.0)}), Value(0.8)}; invoke(t153544, NM(210), SITE(92910), t153545, uint32_t(3)); }); });
if (truthy(({ const Value t153546[] = {K2_66087}; call(G.out_1386, undefined, t153546, uint32_t(1)); }))) {
{
(void)({ const Value t153547[] = {K2_66087, q2_66088, Value((-3.0)), made(SHAPE(299), {TX(1079), Value(1.0)})}; call(G.one4_1388, undefined, t153547, uint32_t(4)); });
(void)({ const Value t153548[] = {K2_66087, q2_66088, Value((-4.0)), made(SHAPE(273), {Value(1.0)}), Value(1.0)}; call(G.one4_1388, undefined, t153548, uint32_t(5)); });
}
}
return undefined;
}
// function 47087
Value w10149(const Call& c) { Globals& G = *now_; (void)c;   const Value g_66100 = c.fn->held_()[0]; const Value late3_66097 = c.fn->held_()[1]; const Value b_66099 = c.fn->held_()[2]; const double on14_66096 = num(c.fn->held_()[3]);  Value v_66101 = c[0]; Value q2_66102 = c[1]; 
return ({ const Value t153555[] = {({ const Value t153556[] = {v_66101, element(g_66100, q2_66102), Value((0.6 * num(late3_66097)))}; call(G.mix3_265, undefined, t153556, uint32_t(3)); }), element(b_66099, q2_66102), Value(on14_66096)}; call(G.mix3_265, undefined, t153555, uint32_t(3)); });
}
// r4 47562
Value f10172(Value a2_66164, Value b_66165, Value c2_66166, Box* n3_66167) { Globals& G = *now_; 
return ({ const Value t153638[] = {a2_66164, b_66165, c2_66166, (n3_66167->v = Value((num(n3_66167->v) + 1.0)))}; call(G.hash_268, undefined, t153638, uint32_t(4)); });
}
Value w10172(const Call& c) { (void)c; const Value a2_66164 = c.fn->held_()[0]; const Value b_66165 = c.fn->held_()[1]; const Value c2_66166 = c.fn->held_()[2]; Box* n3_66167 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f10172(a2_66164, b_66165, c2_66166, n3_66167)); }
// function 48856
Value w10230(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side8_66337 = c.fn->held_()[0]; const Value n3_66336 = c.fn->held_()[1]; const double m3_66338 = num(c.fn->held_()[2]);  Value q2_66353 = c[0]; Value i_66354 = c[1]; 
return ({ const Value t153926 = q2_66353; !truthy(t153926) ? t153926 : Value(!truthy(({ const Value t153924 = self; ({ const Value t153925[] = {Value(f10226(i_66354, n3_66336, m3_66338)), side8_66337}; invoke(t153924, NM(629), SITE(93150), t153925, uint32_t(2)); }); }))); });
}
// function 48956
Value w10248(const Call& c) { (void)c;     Value q2_66452 = c[0]; 
return ({ Arr* t154161 = array(3); t154161->push(element(q2_66452, 0.0)); t154161->push(Value((num(element(q2_66452, 1.0)) * 0.06))); spread(t154161, ({ const Value t154162 = q2_66452; ({ const Value t154163[] = {Value(2.0)}; invoke(t154162, NM(74), SITE(93311), t154163, uint32_t(1)); }); })); Value{t154161}; });
}
// function 49635
Value w10312(const Call& c) { (void)c;     Value p_66764 = c[0]; 
return Value(equal(get(p_66764, NM(83), SITE(93709)), TX(11806)));
}
// function 49729
Value w10329(const Call& c) { (void)c;     Value v_66871 = c[0]; 
return Value((num(v_66871) * 0.97));
}
// high4 49890
Value w10347(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_67027 = c[0]; 
return ({ const Value t155194 = self; ({ const Value t155195[] = {X_67027}; invoke(t155194, NM(227), SITE(94048), t155195, uint32_t(1)); }); });
}
// thirst 50231
Value w10371(const Call& c) { Globals& G = *now_; (void)c;     Value id_67106 = c[0]; Value doy_67107 = c[1]; 
Value l_67108 = element(G.LEVEL3_1601, id_67106);
if (!truthy(l_67108)) {
return null;
}
double i_67109 = 0.0;
while ((({ double t155294 = i_67109; (t155294 < (num(lengthOf(l_67108, SITE(94072))) - 2.0)); }) && less(doy_67107, element(element(l_67108, (i_67109 + 1.0)), 0.0), 3))) {
(i_67109 = (i_67109 + 1.0));
}
Value a2_67110 = element(l_67108, i_67109); Value b_67111 = element(l_67108, (i_67109 + 1.0)); double t_67112 = Jmin(1.0, Jmax(0.0, ({ double t155296 = (num(doy_67107) - num(element(a2_67110, 0.0))); (t155296 / ({ Value t155295 = element(b_67111, 0.0); (num(t155295) - num(element(a2_67110, 0.0))); })); })));
return listed({({ const Value t155297[] = {element(a2_67110, 1.0), element(b_67111, 1.0), Value(t_67112)}; call(G.mix3_265, undefined, t155297, uint32_t(3)); }), ({ const Value t155298[] = {element(a2_67110, 2.0), element(b_67111, 2.0), Value(t_67112)}; call(G.mix3_265, undefined, t155298, uint32_t(3)); })});
}
// at19 50594
Value f10389(Value v_67174, Value x_67171, Value y_67172) { 
return listed({({ Value t155370 = element(v_67174, 0.0); add(t155370, Value((num(x_67171) * 100.0))); }), ({ Value t155371 = element(v_67174, 1.0); add(t155371, Value((num(y_67172) * 100.0))); }), element(v_67174, 2.0)});
}
// sitter 50936
Value w10442(const Call& c) { Globals& G = *now_; (void)c;     Value q2_67307 = c[0]; Value kind3_67308 = c[1]; 
Value k_67309 = ({ const Value t155645[] = {q2_67307, kind3_67308}; call(G.nameOf_1689, undefined, t155645, uint32_t(2)); });
return (truthy(({ const Value t155649 = ({ const Value t155647 = get(q2_67307, NM(127), SITE(94246)); !truthy(t155647) ? t155647 : Value(!truthy(get(q2_67307, NM(294), SITE(94247)))); }); !truthy(t155649) ? t155649 : Value(!truthy(({ const Value t155648[] = {k_67309}; call(G.manned_1659, undefined, t155648, uint32_t(1)); }))); })) ? made(SHAPE(743), {k_67309, ({ const Value t155646[] = {k_67309, q2_67307}; call(G.closed_654, undefined, t155646, uint32_t(2)); })}) : null);
}
// constructor 51860
Value w10480(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_67426 = c[0]; 
(void)({ const Value t155982 = w_67426; set(self, NM(4), t155982, SITE(94599)); t155982; });
(void)({ const Value t155983 = construct(global(NM(653), SITE(94600)), nullptr, uint32_t(0)); set(self, NM(302), t155983, SITE(94601)); t155983; });
return self;
}
// same 52670
Value w10579(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_67841 = c[0]; Value b_67842 = c[1]; Value limit_67843 = c[2]; 
{ Value x_67844 = a2_67841;
for (; less(x_67844, b_67842, 0); (void)(x_67844 = add(x_67844, Value(40.0)))) {
if (!equal(get(({ const Value t157076 = get(get(self, NM(807), SITE(95735)), NM(762), SITE(95736)); ({ const Value t157077[] = {x_67844}; invoke(t157076, NM(81), SITE(95737), t157077, uint32_t(1)); }); }), NM(708), SITE(95738)), limit_67843)) {
return Value(false);
}
} }
return Value(true);
}
// brave 53301
Value w10632(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 + (0.75 * Jmin(1.0, Jmax(0.0, ((num(get(get(self, NM(807), SITE(96510)), NM(296), SITE(96511))) - 26.0) / 20.0))))));
}
// z 53339
Value w10640(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68148 = c[0]; 
return ({ const Value t157849 = get(get(self, NM(807), SITE(96535)), NM(4), SITE(96536)); ({ const Value t157850[] = {get(o_68148, NM(103), SITE(96537)), get(o_68148, NM(81), SITE(96538)), get(o_68148, NM(370), SITE(96539))}; invoke(t157849, NM(522), SITE(96540), t157850, uint32_t(3)); }); });
}
// y 53754
Value w10684(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_68418 = c[0]; Value t158393 = c[1]; if (t158393.undef()) t158393 = get(get(self, NM(807), SITE(97031)), NM(707), SITE(97032)); Value q2_68419 = t158393; 
return Value(({ Value t158395 = ({ const Value t158394[] = {q2_68419, out10_68418}; call(G.oursAt_297, undefined, t158394, uint32_t(2)); }); (num(t158395) / G.LANE_288); }));
}
// near14 54610
bool f10740(Value s2_68832, Value v_68833, Value len3_68834, Value o_68826, double t_68830) { 
double d_68835 = ({ double t159705 = ({ double t159704 = (num(s2_68832) - num(get(o_68826, NM(103), SITE(98424)))); (t159704 * num(get(o_68826, NM(370), SITE(98425)))); }); (t159705 - (num(add(len3_68834, get(o_68826, NM(85), SITE(98426)))) / 2.0)); });
return ((d_68835 > 0.0) && (d_68835 < (num(add(get(o_68826, NM(296), SITE(98427)), v_68833)) * t_68830)));
}
// near14 55177
Value f10789(Value o_69036, Value dir_69034, Value s2_69033) { Globals& G = *now_; 
return ({ const Value t160421 = ({ const bool t160419 = equal(get(o_69036, NM(370), SITE(99147)), dir_69034); !t160419 ? Value(t160419) : ({ const Value t160417 = G.FARM2_1854; ({ const Value t160418[] = {get(o_69036, NM(152), SITE(99148))}; invoke(t160417, NM(84), SITE(99149), t160418, uint32_t(1)); }); }); }); !truthy(t160421) ? t160421 : Value(({ double t160420 = std::fabs((num(get(o_69036, NM(103), SITE(99150))) - num(s2_69033))); (t160420 < G.APART2_1855); })); });
}
Value w10789(const Call& c) { (void)c; const Value dir_69034 = c.fn->held_()[0]; const Value s2_69033 = c.fn->held_()[1]; return Value(f10789(c[0], dir_69034, s2_69033)); }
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
// patience 55472
Value w10822(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69210 = c[0]; Value t_69211 = c[1]; 
bool back6_69212 = ((less(get(self, NM(809), SITE(99661)), Value(0.3), 0) || ({ Value t160903 = get(self, NM(809), SITE(99662)); equal(t160903, ({ 0.0; undefined; })); })) && less(get(self, NM(143), SITE(99663)), Value(0.75), 0)); Value alone_69213 = ({ const Value t160907 = ({ const Value t160904 = get(get(self, NM(1520), SITE(99664)), NM(220), SITE(99665)); !truthy(t160904) ? t160904 : get(get(self, NM(1520), SITE(99666)), NM(3039), SITE(99667)); }); !truthy(t160907) ? t160907 : Value(!truthy(({ const Value t160905 = get(self, NM(117), SITE(99668)); ({ const Value t160906[] = {Value(function(w10823, "", 1, {self}, 2))}; invoke(t160905, NM(73), SITE(99669), t160906, uint32_t(1)); }); }))); });
return Value(less(t_69211, Value((back6_69212 ? 1.0 : ({ double t160909 = (1.7 + (0.8 * num(({ const Value t160908[] = {Value(double(i32(num(get(o_69210, NM(80), SITE(99670)))) | i32(0.0))), Value(379.0)}; call(G.hash_268, undefined, t160908, uint32_t(2)); })))); (t160909 + (truthy(alone_69213) ? 0.6 : 0.0)); }))), 0));
}
// bumps 57398
Value w10978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_70148 = c[0]; Value b_70149 = c[1]; 
Value out10_70150 = Value(array());
{ Box* j_70151 = box(({ const Value t163415[] = {Value((num(a2_70148) / G.CELL8_1903))}; call(G.floor_1910, undefined, t163415, uint32_t(1)); }));
for (bool t163414 = false;; t163414 = true) { if (t163414) { j_70151 = box(j_70151->v); (j_70151->v = Value((num(j_70151->v) + 1.0)));
 } if (!less(Value(({ Value t163416 = j_70151->v; (num(t163416) * G.CELL8_1903); })), b_70149, 0)) break;
for (Walk t163417(({ const Value t163418 = self; ({ const Value t163419[] = {get(self, NM(365), SITE(102065)), j_70151->v, Value(function(w10979, "", 0, {Value(reinterpret_cast<uint64_t>(j_70151), 0), self}, 2)), Value(200.0)}; invoke(t163418, NM(400), SITE(102066), t163419, uint32_t(4)); }); })); t163417.next();) { Value s2_70159 = t163417.now();
if (((less(s2_70159, a2_70148, 3) && less(s2_70159, b_70149, 0)) && (!truthy(lengthOf(out10_70150, SITE(102067))) || ((num(s2_70159) - num(({ const Value t163420 = out10_70150; ({ const Value t163421[] = {Value((-1.0))}; invoke(t163420, NM(81), SITE(102068), t163421, uint32_t(1)); }); }))) > 70.0)))) {
(void)({ const Value t163422 = out10_70150; ({ const Value t163423[] = {s2_70159}; invoke(t163422, NM(2), SITE(102069), t163423, uint32_t(1)); }); });
}
}
} }
return out10_70150;
}
// sitdrink 57493
Value w11019(const Call& c) { Globals& G = *now_; (void)c;     Value t_70221 = c[0]; 
Value u_70222 = ({ const Value t163530[] = {t_70221, Value(6.0), Value(1.4)}; call(G.tog_1943, undefined, t163530, uint32_t(3)); });
return made(SHAPE(1716), {Value(0.47), Value(0.0), ({ const Value t163531[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.17), Value(0.1)}), u_70222}; call(G.mid2_1944, undefined, t163531, uint32_t(3)); }), listed({Value(0.24), Value((-0.36))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(((-0.35) * num(u_70222)))});
}
// r 63186
Value w11288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t165817[] = {get(get(self, NM(4), SITE(103269)), NM(516), SITE(103270)), Value(1450.0), ({ const Value t165821 = ({ Value t165819; t165819 = ({ const Value t165820 = get(self, NM(532), SITE(103271)); if (t165820.none()) goto L165818; get(t165820, NM(516), SITE(103272)); }); L165818: t165819; }); truthy(t165821) ? t165821 : Value(0.0); }), Value(({ const Value t165822 = self; const Value t165824 = get(t165822, NM(126), SITE(103273)); const double t165825 = (num(t165824) + 1.0); set(t165822, NM(126), Value(t165825), SITE(103274)); t165825; }))}; call(G.hash_268, undefined, t165817, uint32_t(4)); });
}
// function 63533
Value w11333(const Call& c) { (void)c;   const Value K2_71298 = c.fn->held_()[0]; const Value g_71300 = c.fn->held_()[1]; const Value z_71301 = c.fn->held_()[2]; const double k_71302 = num(c.fn->held_()[3]);   
Value X_71304 = ({ const Value t166549 = K2_71298; ({ const Value t166550[] = {get(g_71300, NM(103), SITE(104098)), z_71301}; invoke(t166549, NM(523), SITE(104099), t166550, uint32_t(2)); }); });
(void)({ const Value t166551 = get(K2_71298, NM(186), SITE(104100)); invoke(t166551, NM(35), SITE(104101), nullptr, uint32_t(0)); });
(void)({ const Value t166552 = get(K2_71298, NM(186), SITE(104102)); ({ const Value t166553[] = {X_71304, Value(0.0)}; invoke(t166552, NM(187), SITE(104103), t166553, uint32_t(2)); }); });
(void)({ const Value t166554 = get(K2_71298, NM(186), SITE(104104)); ({ const Value t166555[] = {Value(k_71302), Value(1.0)}; invoke(t166554, NM(188), SITE(104105), t166555, uint32_t(2)); }); });
(void)({ const Value t166556 = get(K2_71298, NM(186), SITE(104106)); ({ const Value t166557[] = {Value((-num(X_71304))), Value(0.0)}; invoke(t166556, NM(187), SITE(104107), t166557, uint32_t(2)); }); });
(void)({ const Value t166558 = K2_71298; ({ const Value t166559[] = {g_71300, z_71301}; invoke(t166558, NM(1603), SITE(104108), t166559, uint32_t(2)); }); });
(void)({ const Value t166560 = get(K2_71298, NM(186), SITE(104109)); invoke(t166560, NM(40), SITE(104110), nullptr, uint32_t(0)); });
return undefined;
}
// function 64040
Value w11361(const Call& c) { (void)c;     Value q2_71404 = c[0]; 
return Value(!truthy(get(q2_71404, NM(862), SITE(104418))));
}
// function 66615
Value w11388(const Call& c) { (void)c;   const Value S44_71465 = c.fn->held_()[0]; const Value o_71464 = c.fn->held_()[1]; const Value from4_71468 = c.fn->held_()[2];  Value __71474 = c[0]; Value i_71475 = c[1]; 
Value a2_71476 = ({ const Value t167319 = S44_71465; ({ const Value t167320[] = {({ const Value t167321 = S44_71465; ({ const Value t167322[] = {({ const Value t167323 = get(o_71464, NM(425), SITE(104659)); truthy(t167323) ? t167323 : listed({TX(1123), TX(1346), TX(1403), TX(1172), TX(53), TX(1122), TX(1169)}); })}; invoke(t167321, NM(1137), SITE(104660), t167322, uint32_t(1)); }); }), from4_71468}; invoke(t167319, NM(1138), SITE(104661), t167320, uint32_t(2)); }); });
(void)({ const Value t167324 = a2_71476; const Value t167326 = get(t167324, NM(7), SITE(104662)); const double t167327 = (num(t167326) - ((num(get(a2_71476, NM(370), SITE(104663))) * num(i_71475)) * 0.9)); set(t167324, NM(7), Value(t167327), SITE(104664)); t167327; });
return a2_71476;
}
// function 68525
static Sleeper g11440(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_71625 = c.fn->held_()[0]; const Value S44_71621 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t168289 = d_71625; ({ const Value t168290[] = {add(element(get(S44_71621, NM(545), SITE(105375)), 1.0), Value(3.0)), get(S44_71621, NM(522), SITE(105376)), made(SHAPE(271), {Value(2.0)})}; invoke(t168289, NM(1136), SITE(105377), t168290, uint32_t(3)); }); })});
(void)({ const bool t168291 = true; set(d_71625, NM(1144), Value(t168291), SITE(105378)); t168291; });
co_return undefined;
}
Value w11440(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11440(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68541
static Sleeper g11441(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71626 = c[0]; 
Value a2_71627 = ({ const Value t168292 = S44_71626; ({ const Value t168293[] = {({ const Value t168294 = S44_71626; ({ const Value t168295[] = {TX(1139), TX(1130), TX(1169)}; invoke(t168294, NM(1137), SITE(105379), t168295, uint32_t(3)); }); }), ({ const Value t168296 = S44_71626; ({ const Value t168297[] = {TX(13), TX(9)}; invoke(t168296, NM(1137), SITE(105380), t168297, uint32_t(2)); }); })}; invoke(t168292, NM(1138), SITE(105381), t168293, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168298 = a2_71627; ({ const Value t168299[] = {get(S44_71626, NM(7), SITE(105382)), get(S44_71626, NM(522), SITE(105383))}; invoke(t168298, NM(1136), SITE(105384), t168299, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168300 = a2_71627; ({ const Value t168301[] = {TX(1673), Value(3.2)}; invoke(t168300, NM(1140), SITE(105385), t168301, uint32_t(2)); }); })});
(void)({ const Value t168302 = a2_71627; ({ const Value t168303[] = {TX(1673), Value((-22.0))}; invoke(t168302, NM(1182), SITE(105386), t168303, uint32_t(2)); }); });
(void)({ const Value t168304 = TX(1672); set(a2_71627, NM(698), t168304, SITE(105387)); t168304; });
(void)(co_await Each{({ const Value t168305 = a2_71627; ({ const Value t168306[] = {TX(1083), Value(2.0)}; invoke(t168305, NM(1140), SITE(105388), t168306, uint32_t(2)); }); })});
(void)({ const Value t168307 = a2_71627; ({ const Value t168308[] = {TX(1465), Value((-24.0))}; invoke(t168307, NM(1182), SITE(105389), t168308, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168309 = a2_71627; ({ const Value t168310[] = {TX(1672), ({ const Value t168311 = S44_71626; ({ const Value t168312[] = {Value(20.0), Value(45.0)}; invoke(t168311, NM(126), SITE(105390), t168312, uint32_t(2)); }); })}; invoke(t168309, NM(1140), SITE(105391), t168310, uint32_t(2)); }); })});
if (truthy(({ const Value t168313 = S44_71626; ({ const Value t168314[] = {Value(0.5)}; invoke(t168313, NM(124), SITE(105392), t168314, uint32_t(1)); }); }))) {
{
Value f3_71628 = ({ const Value t168315 = S44_71626; ({ const Value t168316[] = {TX(1403)}; invoke(t168315, NM(1138), SITE(105393), t168316, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168317 = f3_71628; ({ const Value t168318[] = {add(get(S44_71626, NM(7), SITE(105394)), Value(0.8)), get(S44_71626, NM(522), SITE(105395))}; invoke(t168317, NM(1136), SITE(105396), t168318, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168319 = f3_71628; ({ const Value t168320[] = {TX(929), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t168319, NM(1140), SITE(105397), t168320, uint32_t(3)); }); })});
(void)({ const Value t168321 = S44_71626; ({ const Value t168322[] = {TX(1416), Value((-20.0)), f3_71628}; invoke(t168321, NM(1122), SITE(105398), t168322, uint32_t(3)); }); });
(void)({ const Value t168323 = S44_71626; ({ const Value t168324[] = {({ const Value t168325 = f3_71628; ({ const Value t168326[] = {Value(0.0), made(SHAPE(282), {Value(true)})}; invoke(t168325, NM(143), SITE(105399), t168326, uint32_t(2)); }); })}; invoke(t168323, NM(453), SITE(105400), t168324, uint32_t(1)); }); });
(void)({ const double t168327 = 0.0; set(a2_71627, NM(698), Value(t168327), SITE(105401)); t168327; });
(void)(co_await Each{({ const Value t168328 = a2_71627; ({ const Value t168329[] = {TX(1083), Value(2.0)}; invoke(t168328, NM(1140), SITE(105402), t168329, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168330 = a2_71627; ({ const Value t168331[] = {TX(1446), Value(2.0)}; invoke(t168330, NM(1140), SITE(105403), t168331, uint32_t(2)); }); })});
}
}
(void)({ const double t168332 = 0.0; set(a2_71627, NM(698), Value(t168332), SITE(105404)); t168332; });
(void)({ const Value t168333 = TX(509); set(a2_71627, NM(361), t168333, SITE(105405)); t168333; });
(void)(co_await Each{({ const Value t168334 = a2_71627; ({ const Value t168335[] = {TX(1182), Value(3.0)}; invoke(t168334, NM(1140), SITE(105406), t168335, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168336 = a2_71627; invoke(t168336, NM(143), SITE(105407), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11441(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11441(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 68660
Value w11453(const Call& c) { (void)c;     Value N8_71654 = c[0]; Value P15_71655 = c[1]; 
return Value(true);
}
// function 70123
Value w11542(const Call& c) { (void)c;   const Value k_71953 = c.fn->held_()[0];  Value n3_71954 = c[0]; 
double v_71955 = (std::sin(({ double t169972 = (num(n3_71954) * 91.7); (t169972 + (num(k_71953) * 1000.0)); })) * 43758.5453);
return Value((v_71955 - std::floor(v_71955)));
}
// wait 70184
static Sleeper g11551(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value secs2_71989 = c[0]; 
Value t_71990 = Value(0.0);
while (less(t_71990, secs2_71989, 0)) {
(void)(t_71990 = ({ Value t170054 = t_71990; add(t170054, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w11551(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11551(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// all 70514
Value w11597(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_72121 = Value(array());
for (Walk t170563(get(self, NM(3166), SITE(107199))); t170563.next();) { Value S44_72122 = t170563.now();
(void)({ const Value t170564 = l_72121; ({ Arr* t170565 = array(1); spread(t170565, get(S44_72122, NM(117), SITE(107200))); const Value t170565r = invoke(t170564, NM(2), SITE(107201), t170565->a, uint32_t(t170565->n)); keep(t170565); t170565r; }); });
}
if (truthy(get(self, NM(3168), SITE(107202)))) {
(void)({ const Value t170566 = l_72121; ({ Arr* t170567 = array(1); spread(t170567, get(get(self, NM(3168), SITE(107203)), NM(117), SITE(107204))); const Value t170567r = invoke(t170566, NM(2), SITE(107205), t170567->a, uint32_t(t170567->n)); keep(t170567); t170567r; }); });
}
return l_72121;
}
// function 70621
Value w11622(const Call& c) { (void)c;   const Value H7_72171 = c.fn->held_()[0];  Value p_72184 = c[0]; 
return element(element(H7_72171, get(p_72184, NM(80), SITE(107407))), 0.0);
}
// cooler 71070
Value w11708(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72591 = c[0]; Value a2_72592 = c[1]; Value x_72593 = c[2]; Value y_72594 = c[3]; Value m3_72595 = c[4]; Value t_72596 = c[5]; Value line10_72597 = c[6]; 
Value P15_72598 = ({ const Value t171480[] = {K2_72591, a2_72592, x_72593, y_72594, m3_72595, line10_72597}; call(G.pen2_2236, undefined, t171480, uint32_t(6)); });
(void)({ const Value t171481 = P15_72598; ({ const Value t171482[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(0.3), ({ const Value t171483[] = {({ const Value t171484 = get(a2_72592, NM(792), SITE(107915)); truthy(t171484) ? t171484 : TX(1281); })}; call(t_72596, undefined, t171483, uint32_t(1)); })}; invoke(t171481, NM(488), SITE(107916), t171482, uint32_t(5)); }); });
(void)({ const Value t171485 = P15_72598; ({ const Value t171486[] = {Value((-0.27)), Value(0.3), Value(0.54), Value(0.07), ({ const Value t171487[] = {TX(1451)}; call(t_72596, undefined, t171487, uint32_t(1)); })}; invoke(t171485, NM(488), SITE(107917), t171486, uint32_t(5)); }); });
return undefined;
}
// frisbee 71315
Value w11746(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72898 = c[0]; Value a2_72899 = c[1]; Value x_72900 = c[2]; Value y_72901 = c[3]; Value m3_72902 = c[4]; Value t_72903 = c[5]; 
return ({ const Value t171927 = ({ const Value t171926[] = {K2_72898, a2_72899, x_72900, y_72901, m3_72902}; call(G.pen2_2236, undefined, t171926, uint32_t(5)); }); ({ const Value t171928[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.03), ({ const Value t171929[] = {TX(1420)}; call(t_72903, undefined, t171929, uint32_t(1)); })}; invoke(t171927, NM(490), SITE(108150), t171928, uint32_t(5)); }); });
}
// h4 72521
Value f11782(double e_73096, double i_73097, Value w_73093, Value n3_73091) { Globals& G = *now_; if (missing(i_73097)) i_73097 = 0.0; 
return ({ const Value t172674[] = {get(w_73093, NM(516), SITE(108727)), Value((1900.0 + e_73096)), n3_73091, Value(i_73097)}; call(G.hash_268, undefined, t172674, uint32_t(4)); });
}
// robot 72965
Value w11869(const Call& c) { Globals& G = *now_; (void)c;      
return G.robot_2483;
}
// byHand 74300
Value w11969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_73947 = c[0]; Value W9_73948 = c[1]; Value dt_73949 = c[2]; Value here3_73950 = c[3]; 
if ((equal(({ Value t173975; t173975 = ({ const Value t173976 = W9_73948; if (t173976.none()) goto L173974; get(t173976, NM(219), SITE(109225)); }); L173974: t173975; }), TX(12031)) && !truthy(kind3_73947))) {
{
Value e2_73958 = ({ const Value t173977[] = {Value(1.0), ({ const Value t173978[] = {get(get(W9_73948, NM(3182), SITE(109226)), NM(1078), SITE(109227)), Value(0.0), Value(0.14)}; call(G.ease_267, undefined, t173978, uint32_t(3)); }), ({ const Value t173979 = get(W9_73948, NM(125), SITE(109228)); !t173979.none() ? t173979 : Value(1.0); })}; call(G.mix3_265, undefined, t173977, uint32_t(3)); });
if (less(e2_73958, Value(1.0), 0)) {
for (Walk t173980(G.OF2_2331); t173980.next();) { Value k_73959 = t173980.now();
(void)({ const Value t173981 = get(get(self, NM(329), SITE(109229)), NM(60), SITE(109230)); const Value t173982 = k_73959; const Value t173983 = element(t173981, t173982); const double t173984 = (num(t173983) * num(e2_73958)); put(t173981, t173982, Value(t173984)); t173984; });
}
}
}
}
Value q2_73951 = ({ const Value t173986 = self; Value t173985 = get(t173986, NM(1520), SITE(109231)); if (!truthy(t173985)) { t173985 = made(SHAPE(1841), {Value(0.0), Value(object())}); set(t173986, NM(1520), t173985, SITE(109232)); } t173985; }); bool first4_73952 = less(get(self, NM(126), SITE(109233)), Value(2.0), 0); double e_73953 = (first4_73952 ? 1.0 : (1.0 - std::exp(((-num(dt_73949)) / 4.5)))); Value to2_73954 = (truthy(kind3_73947) ? element(G.SKIES_2329, kind3_73947) : null);
(void)({ const Value t173987 = q2_73951; const Value t173989 = get(t173987, NM(220), SITE(109234)); const Value t173990 = add(t173989, Value((({ double t173991 = (truthy(to2_73954) ? 1.0 : 0.0); (t173991 - num(get(q2_73951, NM(220), SITE(109235)))); }) * e_73953))); set(t173987, NM(220), t173990, SITE(109236)); t173990; });
if (less(get(q2_73951, NM(220), SITE(109237)), Value(0.001), 0)) {
{
(void)({ const double t173992 = 0.0; set(q2_73951, NM(220), Value(t173992), SITE(109238)); t173992; });
(void)({ const Value t173993 = Value(object()); set(q2_73951, NM(60), t173993, SITE(109239)); t173993; });
return undefined;
}
}
Value size2_73955 = (truthy(({ const Value t173997 = ({ const Value t173996 = to2_73954; !truthy(t173996) ? t173996 : Value(equal(get(W9_73948, NM(219), SITE(109243)), TX(12031))); }); !truthy(t173997) ? t173997 : Value(less(element(get(to2_73954, NM(186), SITE(109244)), 0.0), Value(0.1), 1)); })) ? ({ const Value t173994[] = {Value((0.25 + ({ double t173995 = (0.75 * num(get(get(W9_73948, NM(3182), SITE(109240)), NM(1078), SITE(109241)))); (t173995 / num(element(get(to2_73954, NM(186), SITE(109242)), 0.0))); })))}; call(G.clamp4_264, undefined, t173994, uint32_t(1)); }) : Value(1.0)); double on14_73956 = ({ double t174003 = ({ Value t174000 = get(q2_73951, NM(220), SITE(109245)); (num(t174000) * (1.0 - num(({ const Value t173998[] = {({ const Value t173999 = get(here3_73950, NM(542), SITE(109246)); truthy(t173999) ? t173999 : Value(0.0); }), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t173998, uint32_t(3)); })))); }); (t174003 * (1.0 - num(({ const Value t174001[] = {({ const Value t174002 = get(here3_73950, NM(564), SITE(109247)); truthy(t174002) ? t174002 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t174001, uint32_t(3)); })))); }); Value a2_73957 = get(get(self, NM(329), SITE(109248)), NM(60), SITE(109249));
for (Walk t174004(G.OF2_2331); t174004.next();) { Value k_73960 = t174004.now();
{
if (truthy(to2_73954)) {
(void)({ Value t174012 = get(q2_73951, NM(60), SITE(109253)); ({ const Value t174011 = ({ Value t174010 = ({ const Value t174005 = element(get(q2_73951, NM(60), SITE(109250)), k_73960); truthy(t174005) ? t174005 : Value(0.0); }); add(t174010, Value(({ double t174009 = ({ double t174008 = (num(({ const Value t174006 = element(to2_73954, k_73960); truthy(t174006) ? t174006 : Value(0.0); })) * num(size2_73955)); (t174008 - num(({ const Value t174007 = element(get(q2_73951, NM(60), SITE(109251)), k_73960); truthy(t174007) ? t174007 : Value(0.0); }))); }); (t174009 * (less(get(q2_73951, NM(220), SITE(109252)), Value(0.02), 0) ? 1.0 : e_73953)); }))); }); put(t174012, k_73960, t174011); t174011; }); });
}
(void)({ const Value t174015 = ({ const Value t174013[] = {element(a2_73957, k_73960), ({ const Value t174014 = element(get(q2_73951, NM(60), SITE(109254)), k_73960); truthy(t174014) ? t174014 : Value(0.0); }), Value(on14_73956)}; call(G.mix3_265, undefined, t174013, uint32_t(3)); }); put(a2_73957, k_73960, t174015); t174015; });
}
}
return undefined;
}
// pieces 76639
Value w12109(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74660 = c[0]; Value A3_74661 = c[1]; 
Value out10_74662 = Value(array()); const Value t176666 = K2_74660; needObject(t176666); Value here3_74663 = get(t176666, NM(504), SITE(111613)); Value world_74664 = get(t176666, NM(515), SITE(111614)); Value time_74665 = get(t176666, NM(507), SITE(111615));
if (truthy(get(here3_74663, NM(695), SITE(111616)))) {
return out10_74662;
}
for (Walk t176667(get(self, NM(117), SITE(111617))); t176667.next();) { Value e_74666 = t176667.now();
if (less(get(e_74666, NM(522), SITE(111618)), Value(45.0), 0)) {
(void)({ const Value t176668 = out10_74662; ({ const Value t176669[] = {listed({get(e_74666, NM(522), SITE(111619)), Value(function(w12110, "", 0, {K2_74660, e_74666, self}, 2))})}; invoke(t176668, NM(2), SITE(111620), t176669, uint32_t(1)); }); });
}
}
for (Walk t176670(get(A3_74661, NM(1195), SITE(111621))); t176670.next();) { Value o_74667 = t176670.now();
if (!truthy(get(o_74667, NM(442), SITE(111622)))) {
{
Value z_74668 = ({ const Value t176671 = A3_74661; ({ const Value t176672[] = {o_74667}; invoke(t176671, NM(1525), SITE(111623), t176672, uint32_t(1)); }); });
(void)({ const Value t176673 = out10_74662; ({ const Value t176674[] = {listed({Value((num(z_74668) - 0.015)), Value(function(w12111, "", 0, {K2_74660, o_74667, z_74668, self}, 2))})}; invoke(t176673, NM(2), SITE(111624), t176674, uint32_t(1)); }); });
}
}
}
(void)({ const Value t176675 = self; ({ const Value t176676[] = {K2_74660, out10_74662}; invoke(t176675, NM(3236), SITE(111625), t176676, uint32_t(2)); }); });
(void)({ const Value t176677 = self; ({ const Value t176678[] = {K2_74660, out10_74662}; invoke(t176677, NM(3237), SITE(111626), t176678, uint32_t(2)); }); });
return out10_74662;
}
// beat 76678
Value w12113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_74685 = c[0]; Value t176731 = c[1]; if (t176731.undef()) t176731 = Value(0.0); Value id_74686 = t176731; 
Value r4_74687 = get(here3_74685, NM(542), SITE(111685));
(void)({ const Value t176733 = self; Value t176732 = get(t176733, NM(1913), SITE(111686)); if (t176732.none()) { t176732 = Value(0.0); set(t176733, NM(1913), t176732, SITE(111687)); } t176732; });
return ({ double t176737 = ({ Value t176735 = get(self, NM(1913), SITE(111688)); (num(t176735) * (0.9 + (0.2 * num(({ const Value t176734[] = {id_74686, Value(72.0)}; call(G.hash_268, undefined, t176734, uint32_t(2)); }))))); }); add(Value(t176737), ({ const Value t176736[] = {id_74686, Value(73.0)}; call(G.hash_268, undefined, t176736, uint32_t(2)); })); });
}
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
// pen3 78909
Value w12335(const Call& c) { Globals& G = *now_; (void)c;     Value x_76177 = c[0]; Value k_76178 = c[1]; 
return ({ const Value t179790[] = {x_76177, k_76178}; construct(G.Pen2_2429, t179790, uint32_t(2)); });
}
// packed 79082
Value w12359(const Call& c) { Globals& G = *now_; (void)c;     Value p_76267 = c[0]; Value t179989 = c[1]; if (t179989.undef()) t179989 = Value(0.34); Value w_76268 = t179989; 
(void)({ const Value t179990 = p_76267; ({ const Value t179991[] = {Value(((-num(w_76268)) / 2.0)), Value(0.0), w_76268, Value((num(w_76268) * 0.72)), TX(12301), G.INK5_2494, Value(0.05)}; invoke(t179990, NM(61), SITE(114090), t179991, uint32_t(7)); }); });
(void)({ const Value t179992 = p_76267; ({ const Value t179993[] = {listed({listed({Value(((-num(w_76268)) / 2.0)), Value((num(w_76268) * 0.5))}), listed({Value((num(w_76268) / 2.0)), Value((num(w_76268) * 0.5))})}), TX(12325), Value(0.012)}; invoke(t179992, NM(117), SITE(114091), t179993, uint32_t(3)); }); });
for (Walk t179994(listed({Value((-0.28)), Value(0.28)})); t179994.next();) { Value a2_76269 = t179994.now();
(void)({ const Value t179995 = p_76267; ({ const Value t179996[] = {Value(((num(a2_76269) * num(w_76268)) - 0.012)), Value(0.0), Value(0.024), Value((num(w_76268) * 0.72)), TX(12325), Value(0.0)}; invoke(t179995, NM(61), SITE(114092), t179996, uint32_t(6)); }); });
}
(void)({ const Value t179997 = p_76267; ({ const Value t179998[] = {Value(((-num(w_76268)) * 0.2)), Value((num(w_76268) * 0.16)), Value((num(w_76268) * 0.4)), Value((num(w_76268) * 0.2)), TX(4701), G.INK5_2494, Value(0.004)}; invoke(t179997, NM(61), SITE(114093), t179998, uint32_t(7)); }); });
(void)({ const Value t179999 = p_76267; ({ const Value t180000[] = {TX(12326), Value(0.0), Value((num(w_76268) * 0.2)), Value((num(w_76268) * 0.13)), TX(1835)}; invoke(t179999, NM(174), SITE(114094), t180000, uint32_t(5)); }); });
(void)({ const Value t180001 = p_76267; ({ const Value t180002[] = {glue({TX(89), Value((num(w_76268) * 0.5)), TX(67), Value((num(w_76268) * 0.3)), TX(12327)}), Value(0.0), TX(1925), Value(0.012)}; invoke(t180001, NM(473), SITE(114095), t180002, uint32_t(4)); }); });
return undefined;
}
// lin1 80647
Value w12442(const Call& c) { (void)c;     Value v_76729 = c[0]; 
return Value((less((v_76729 = Value((num(v_76729) / 255.0))), Value(0.04045), 2) ? (num(v_76729) / 12.92) : Jpow((num(add(v_76729, Value(0.055))) / 1.055), 2.4)));
}
// across 87153
Value w12567(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77406 = c[0]; Value i_77407 = c[1]; Value T6_77408 = c[2]; Value t182217 = c[3]; if (t182217.undef()) t182217 = Value(14.0); Value off3_77409 = t182217; 
Value R6_77410 = ({ const Value t182218[] = {K2_77406}; call(G.river3_2717, undefined, t182218, uint32_t(1)); });
if (!truthy(R6_77410)) {
return null;
}
Value z_77411 = add(({ const Value t182219[] = {get(K2_77406, NM(515), SITE(115473)), get(i_77407, NM(103), SITE(115474))}; call(G.far3_1114, undefined, t182219, uint32_t(2)); }), off3_77409);
if (less(z_77411, Value(210.0), 0)) {
return null;
}
double m3_77412 = ({ Value t182220 = get(K2_77406, NM(116), SITE(115475)); (num(t182220) / num(add(z_77411, get(K2_77406, NM(517), SITE(115476))))); });
return made(SHAPE(1887), {R6_77410, z_77411, ({ Obj* t182221 = object(4); copyInto(t182221, T6_77408); t182221->put(NM(481), ({ const Value t182222 = K2_77406; ({ const Value t182223[] = {get(i_77407, NM(103), SITE(115477)), z_77411}; invoke(t182222, NM(523), SITE(115478), t182223, uint32_t(2)); }); })); t182221->put(NM(8), ({ const Value t182224 = K2_77406; ({ const Value t182225[] = {add(get(R6_77410, NM(677), SITE(115479)), Value(1.2)), z_77411}; invoke(t182224, NM(524), SITE(115480), t182225, uint32_t(2)); }); })); t182221->put(NM(302), Value(m3_77412)); Value{t182221}; })});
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
// malga 87574
Value w12601(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77708 = c[0]; Value i_77709 = c[1]; Value T6_77710 = c[2]; 
Value P15_77711 = f419(K2_77708, T6_77710, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t182970 = T6_77710; ({ const Value t182971[] = {Value(1.0)}; invoke(t182970, NM(61), SITE(115899), t182971, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood5_77712 = listed({Value(118.0), Value(86.0), Value(62.0)});
(void)({ const Value t182972 = P15_77711; ({ const Value t182973[] = {Value(0.0), Value((-0.4)), Value(30.0), Value(3.2), Value(4.4), G.STONE2_2720, listed({Value(128.0), Value(112.0), Value(98.0)}), Value(0.0), Value(0.9)}; invoke(t182972, NM(282), SITE(115900), t182973, uint32_t(9)); }); });
(void)({ const Value t182974 = P15_77711; ({ const Value t182975[] = {Value(0.0), Value(1.4), Value(30.0), Value(2.0), wood5_77712, Value(false)}; invoke(t182974, NM(488), SITE(115901), t182975, uint32_t(6)); }); });
(void)({ const Value t182976 = P15_77711; ({ const Value t182977[] = {Value(2.0), Value(0.6), Value(6.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.0), get(i_77709, NM(516), SITE(115902))}; invoke(t182976, NM(495), SITE(115903), t182977, uint32_t(9)); }); });
(void)({ const Value t182978 = P15_77711; ({ const Value t182979[] = {Value((-24.0)), Value((-0.4)), Value(17.0), Value(5.0), Value(4.6), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(118.0), Value(96.0), Value(80.0)}), Value(0.0), Value(1.0)}; invoke(t182978, NM(282), SITE(115904), t182979, uint32_t(9)); }); });
(void)({ const Value t182980 = P15_77711; ({ const Value t182981[] = {Value((-24.0)), Value(2.8), Value(17.0), Value(2.4), wood5_77712}; invoke(t182980, NM(488), SITE(115905), t182981, uint32_t(5)); }); });
(void)({ const Value t182982 = P15_77711; ({ const Value t182983[] = {Value((-22.0)), Value(3.2), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.1), add(get(i_77709, NM(516), SITE(115906)), Value(1.0))}; invoke(t182982, NM(495), SITE(115907), t182983, uint32_t(9)); }); });
(void)({ const Value t182984 = P15_77711; ({ const Value t182985[] = {Value((-22.0)), Value(0.8), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.2), add(get(i_77709, NM(516), SITE(115908)), Value(2.0))}; invoke(t182984, NM(495), SITE(115909), t182985, uint32_t(9)); }); });
(void)({ const Value t182986 = P15_77711; ({ const Value t182987[] = {Value((-20.4)), Value((-0.4)), Value(1.1), Value(2.4), listed({Value(92.0), Value(64.0), Value(46.0)})}; invoke(t182986, NM(488), SITE(115910), t182987, uint32_t(5)); }); });
(void)({ const Value t182988 = P15_77711; ({ const Value t182989[] = {Value(13.4), Value((-0.4)), Value(2.4), Value(3.0), listed({Value(84.0), Value(60.0), Value(44.0)})}; invoke(t182988, NM(488), SITE(115911), t182989, uint32_t(5)); }); });
(void)({ const Value t182990 = P15_77711; ({ const Value t182991[] = {Value((-12.0)), Value(10.0), Value(0.3), Value(1.8), Value(9.0), Value(0.4), Value(7.0)}; invoke(t182990, NM(499), SITE(115912), t182991, uint32_t(7)); }); });
(void)({ const Value t182992 = P15_77711; ({ const Value t182993[] = {listed({listed({listed({Value(34.0), Value(0.0)}), listed({Value(34.0), Value(7.0)})})}), get(P15_77711, NM(190), SITE(115913)), Value(0.9)}; invoke(t182992, NM(210), SITE(115914), t182993, uint32_t(3)); }); });
(void)({ const Value t182994 = P15_77711; ({ const Value t182995[] = {listed({listed({Value(34.0), Value(7.0)}), listed({Value(36.2), Value(6.8)}), listed({Value(36.2), Value(5.4)}), listed({Value(34.0), Value(5.5)})}), listed({Value(70.0), Value(130.0), Value(84.0)}), Value(false)}; invoke(t182994, NM(487), SITE(115915), t182995, uint32_t(3)); }); });
{ double e_77713 = 0.0;
for (; (e_77713 < 4.0); (e_77713 = (e_77713 + 1.0))) {
(void)({ const Value t182997 = P15_77711; ({ const Value t182998[] = {Value(((-5.0) + (e_77713 * 9.0))), Value((-0.4)), Value(5.0), Value(0.9), listed({Value(150.0), Value(112.0), Value(76.0)}), Value(false)}; invoke(t182997, NM(488), SITE(115916), t182998, uint32_t(6)); }); });
} }
if (less(get(K2_77708, NM(559), SITE(115917)), Value(0.3), 0)) {
(void)({ Value t183000; t183000 = ({ const Value t183001 = K2_77708; const Value t183002 = get(t183001, NM(1579), SITE(115918)); if (t183002.none()) goto L182999; ({ const Value t183003[] = {made(SHAPE(1892), {get(i_77709, NM(103), SITE(115919)), get(i_77709, NM(522), SITE(115920)), Value(double(i32(num(get(i_77709, NM(516), SITE(115921)))) & i32(4095.0))), get(T6_77710, NM(61), SITE(115922))}), TX(11680), made(SHAPE(1117), {Value(5.0)})}; call(t183002, t183001, t183003, uint32_t(3)); }); }); L182999: t183000; });
}
return undefined;
}
// h4 88025
Value f12642(Value q2_78013, Value T6_78008, Value p_78009) { Globals& G = *now_; 
return ({ const Value t183842[] = {({ double t183843 = (num(get(T6_78008, NM(127), SITE(116465))) * 7.0); add(Value(t183843), get(p_78009, NM(532), SITE(116466))); }), Value(double(i32(num(get(T6_78008, NM(522), SITE(116467)))) | i32(0.0))), q2_78013}; call(G.hash_268, undefined, t183842, uint32_t(3)); });
}
Value w12642(const Call& c) { (void)c; const Value T6_78008 = c.fn->held_()[0]; const Value p_78009 = c.fn->held_()[1]; return Value(f12642(c[0], T6_78008, p_78009)); }
// hex6 88141
Value w12662(const Call& c) { (void)c;     Value s2_78102 = c[0]; 
return ({ const Value t184061 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t184062[] = {Value(function(w12663, "", 1, {s2_78102}, 2))}; invoke(t184061, NM(16), SITE(116603), t184062, uint32_t(1)); }); });
}
// has4 88456
Value w12699(const Call& c) { (void)c;     Value K2_78274 = c[0]; Value k_78275 = c[1]; 
return ({ const Value t184489 = element(({ Value t184487 = get(K2_78274, NM(619), SITE(116824)); element(t184487, get(K2_78274, NM(620), SITE(116825))); }), k_78275); truthy(t184489) ? t184489 : element(({ Value t184488 = get(K2_78274, NM(619), SITE(116826)); element(t184488, get(K2_78274, NM(622), SITE(116827))); }), k_78275); });
}
// disc2 89474
Value f12815(double a2_78770, Value P15_78767) { 
(void)({ const Value t185452 = P15_78767; ({ const Value t185453[] = {Value((a2_78770 - 0.16)), Value(0.1), Value(0.32), Value(0.12), listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t185452, NM(488), SITE(117470), t185453, uint32_t(5)); }); });
(void)({ const Value t185454 = P15_78767; ({ const Value t185455[] = {listed({listed({listed({Value(a2_78770), Value(0.2)}), listed({Value((a2_78770 + 0.04)), Value(0.5)})})}), listed({Value(150.0), Value(100.0), Value(60.0)}), Value(1.2)}; invoke(t185454, NM(210), SITE(117471), t185455, uint32_t(3)); }); });
return undefined;
}
// snow 89561
Value w12828(const Call& c) { (void)c;     Value d_78824 = c[0]; 
return Value((1850.0 + (1400.0 * std::cos(((((num(d_78824) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// function 90988
Value w12933(const Call& c) { Globals& G = *now_; (void)c;   const Value i_79335 = c.fn->held_()[0]; const Value K2_79334 = c.fn->held_()[1]; const Value P15_79338 = c.fn->held_()[2]; const Value T6_79336 = c.fn->held_()[3]; const Value L5_79341 = c.fn->held_()[4];   
double f3_79362 = (1.0 + (0.3 * num(({ const Value t186965[] = {Value(3.0), get(i_79335, NM(516), SITE(118290)), Value((num(get(K2_79334, NM(507), SITE(118291))) * 6.0))}; call(G.noise_269, undefined, t186965, uint32_t(3)); }))));
(void)({ const Value t186966[] = {K2_79334, ({ const Value t186967 = P15_79338; ({ const Value t186968[] = {Value((-7.0))}; invoke(t186967, NM(481), SITE(118292), t186968, uint32_t(1)); }); }), ({ const Value t186969 = P15_79338; ({ const Value t186970[] = {Value(0.6)}; invoke(t186969, NM(485), SITE(118293), t186970, uint32_t(1)); }); }), Value(((6.0 * num(get(T6_79336, NM(302), SITE(118294)))) * f3_79362)), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(get(L5_79341, NM(65), SITE(118295)))))}; call(G.glow2_2850, undefined, t186966, uint32_t(6)); });
(void)({ const Value t186971 = P15_79338; ({ const Value t186972[] = {listed({listed({Value((-7.5)), Value(0.0)}), listed({Value((-7.3)), Value((0.7 * f3_79362))}), listed({Value((-7.0)), Value((1.1 * f3_79362))}), listed({Value((-6.8)), Value((0.6 * f3_79362))}), listed({Value((-6.5)), Value(0.0)})}), ({ const Value t186973 = K2_79334; ({ const Value t186974[] = {listed({Value(255.0), Value(178.0), Value(84.0)}), Value(0.9)}; invoke(t186973, NM(479), SITE(118296), t186974, uint32_t(2)); }); }), Value(false)}; invoke(t186971, NM(487), SITE(118297), t186972, uint32_t(3)); }); });
(void)({ const Value t186975[] = {K2_79334, i_79335, Value((-9.0)), Value((num(get(i_79335, NM(522), SITE(118298))) - 1.0)), Value((31.0 + Jmod(num(get(i_79335, NM(516), SITE(118299))), 60.0))), made(SHAPE(1576), {TX(1324), TX(2173)})}; call(G.people2_2885, undefined, t186975, uint32_t(6)); });
(void)({ const Value t186976[] = {K2_79334, i_79335, Value((-5.0)), Value((num(get(i_79335, NM(522), SITE(118300))) - 1.0)), Value((32.0 + Jmod(num(get(i_79335, NM(516), SITE(118301))), 60.0))), made(SHAPE(1527), {TX(1324), TX(2173), Value((-1.0))})}; call(G.people2_2885, undefined, t186976, uint32_t(6)); });
return undefined;
}
// function 92470
Value w13080(const Call& c) { (void)c;   const Value town2_80091 = c.fn->held_()[0];  Value K2_80092 = c[0]; Value l_80093 = c[1]; Value T6_80094 = c[2]; 
for (Walk t188817(l_80093); t188817.next();) { Value p_80095 = t188817.now();
(void)({ const Value t188818 = K2_80092; ({ const Value t188819[] = {glue({TX(12610), get(T6_80094, NM(522), SITE(119483)), TX(115), get(T6_80094, NM(127), SITE(119484)), TX(115), get(p_80095, NM(532), SITE(119485))}), get(p_80095, NM(7), SITE(119486)), get(p_80095, NM(8), SITE(119487)), get(T6_80094, NM(302), SITE(119488)), listed({Value((-3.0)), Value(16.0), Value(3.0), Value(1.0)}), Value(function(w13081, "", 2, {p_80095, T6_80094, town2_80091}, 2)), Value(function(w13083, "", 1, {p_80095, T6_80094}, 2))}; invoke(t188818, NM(400), SITE(119489), t188819, uint32_t(7)); }); });
}
return undefined;
}
// dusk3 92695
Value w13099(const Call& c) { (void)c;     Value e_80145 = c[0]; 
return Value(less(get(e_80145, NM(65), SITE(119570)), Value(0.45), 1));
}
// dry2 93535
Value w13137(const Call& c) { Globals& G = *now_; (void)c;     Value e_80230 = c[0]; 
return ({ const Value t189021 = ({ const Value t189020[] = {e_80230}; call(G.day5_2984, undefined, t189020, uint32_t(1)); }); !truthy(t189021) ? t189021 : Value(less(get(get(e_80230, NM(504), SITE(119621)), NM(542), SITE(119622)), Value(0.1), 0)); });
}
// regions6 93537
Value w13139(const Call& c) { Globals& G = *now_; (void)c;     Value R6_80232 = c[0]; Value plain12_80233 = c[1]; 
const Value t189024 = R6_80232; needObject(t189024); Value basin2_80234 = get(t189024, NM(3303), SITE(119625)); Value mojave_80235 = get(t189024, NM(1811), SITE(119626)); Value town2_80236 = get(t189024, NM(462), SITE(119627)); Value interstate_80237 = get(t189024, NM(3299), SITE(119628)); Value strip6_80238 = get(t189024, NM(1274), SITE(119629)); Value suburb_80239 = get(t189024, NM(1775), SITE(119630));
return made(SHAPE(1947), {({ Obj* t189025 = object(27); copyInto(t189025, interstate_80237); t189025->put(NM(91), TX(12815)); t189025->put(NM(677), Value(640.0)); t189025->put(NM(96), Value(9000.0)); t189025->put(NM(714), Value(30.0)); t189025->put(NM(655), listed({Value(700.0), Value(1100.0)})); t189025->put(NM(715), Value(3.0)); t189025->put(NM(130), Value(4.0)); t189025->put(NM(342), Value(false)); t189025->put(NM(685), Value(12.0)); t189025->put(NM(1665), Value(3600.0)); t189025->put(NM(192), get(G.SHAPE3_2915, NM(635), SITE(119631))); t189025->put(NM(611), listed({Value(170.0), Value(142.0), Value(106.0)})); t189025->put(NM(1081), listed({listed({Value(182.0), Value(154.0), Value(118.0)}), listed({Value(156.0), Value(130.0), Value(98.0)})})); t189025->put(NM(454), Value(0.16)); t189025->put(NM(475), Value(0.3)); t189025->put(NM(1480), Value(0.0)); t189025->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.0), Value(0.12)})})); t189025->put(NM(359), Value(900.0)); t189025->put(NM(697), Value(1500.0)); t189025->put(NM(845), TX(593)); t189025->put(NM(692), listed({listed({TX(592), Value(0.5), Value(60.0), Value(140.0), Value(8.0), Value(18.0)})})); t189025->put(NM(1114), Value(function(w13140, "species", 1, {}, 2))); t189025->put(NM(696), listed({listed({TX(12816), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(12685), Value(180.0), Value(320.0), Value(1.0)}), listed({TX(12817), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(12617), Value(1700.0), Value(2700.0)}), listed({TX(12818), Value(100.0), Value(150.0), Value(1.0)}), listed({TX(12816), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(12684), Value(80.0), Value(110.0), Value(1.0)})})); t189025->put(NM(732), listed({listed({TX(12010), Value(3.0)}), listed({TX(12011), Value(1.6)}), listed({TX(12368), Value(1.0)}), listed({TX(11634), Value(1.0)})})); t189025->put(NM(589), listed({listed({TX(2014), Value(5.0), Value(58.0), Value(64.0)}), listed({TX(1824), Value(0.6), Value(200.0), Value(360.0), Value(0.0), G.dry2_2987}), listed({TX(12593), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2016), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1425), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(12819), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12820), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(12821), Value(1.0), Value(0.0), Value(0.0)})})); t189025->put(NM(1563), listed({listed({TX(12754), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.day5_2984})})); Value{t189025}; }), ({ Obj* t189026 = object(14); copyInto(t189026, strip6_80238); t189026->put(NM(91), TX(12822)); t189026->put(NM(689), TX(52)); t189026->put(NM(3321), Value(true)); t189026->put(NM(837), Value(false)); t189026->put(NM(2403), Value(false)); t189026->put(NM(677), Value(610.0)); t189026->put(NM(682), Value(0.9)); t189026->put(NM(177), listed({Value(350.0), Value(600.0)})); t189026->put(NM(87), Value(1.7)); t189026->put(NM(1665), Value(480.0)); t189026->put(NM(696), listed({listed({TX(12823), Value(63.0), Value(68.0), Value(1.0)}), listed({TX(11732), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(12824), Value(74.0), Value(90.0), Value(1.0)}), listed({TX(12825), Value(180.0), Value(240.0), Value(1.0)}), listed({TX(12823), Value(63.0), Value(68.0), Value(1.0)})})); t189026->put(NM(589), listed({listed({TX(4898), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(12673), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11642), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(12675), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12676), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12677), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(12678), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2016), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(12593), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(1075), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12353), Value(1.4), Value(0.0), Value(0.0)})})); t189026->put(NM(1563), listed({listed({TX(12680), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12679), Value(1.0), Value(0.0), Value(0.0)})})); Value{t189026}; }), ({ Obj* t189027 = object(53); t189027->put(NM(3275), Value(true)); copyInto(t189027, basin2_80234); t189027->put(NM(91), TX(12826)); t189027->put(NM(737), Value(0.2)); t189027->put(NM(719), Value(false)); t189027->put(NM(677), Value(G.RIM2_2973)); t189027->put(NM(96), Value(5200.0)); t189027->put(NM(714), Value(9.0)); t189027->put(NM(655), listed({Value(420.0), Value(640.0)})); t189027->put(NM(715), Value(2.0)); t189027->put(NM(130), Value(4.4)); t189027->put(NM(672), Value(60.0)); t189027->put(NM(673), Value(30.0)); t189027->put(NM(61), listed({Value(320.0), Value(1900.0)})); t189027->put(NM(682), Value(0.34)); t189027->put(NM(685), Value(16.0)); t189027->put(NM(505), Value(4.4)); t189027->put(NM(575), Value((-0.1))); t189027->put(NM(1597), Value(0.0)); t189027->put(NM(1641), TX(2140)); t189027->put(NM(192), get(G.SHAPE4_2981, NM(68), SITE(119632))); t189027->put(NM(708), Value(72.0)); t189027->put(NM(1098), TX(623)); t189027->put(NM(701), Value(false)); t189027->put(NM(1538), Value(false)); t189027->put(NM(1555), Value(true)); t189027->put(NM(342), Value(false)); t189027->put(NM(565), Value(false)); t189027->put(NM(175), Value(1500.0)); t189027->put(NM(676), made(SHAPE(1226), {Value(600.0)})); t189027->put(NM(1554), Value(3600.0)); t189027->put(NM(702), Value(true)); t189027->put(NM(138), Value(0.0)); t189027->put(NM(1469), listed({Value(128.0), Value(118.0), Value(92.0)})); t189027->put(NM(611), listed({Value(156.0), Value(142.0), Value(108.0)})); t189027->put(NM(1081), listed({listed({Value(146.0), Value(134.0), Value(100.0)}), listed({Value(166.0), Value(148.0), Value(112.0)})})); t189027->put(NM(1539), Value(0.0)); t189027->put(NM(566), listed({Value(206.0), Value(190.0), Value(160.0)})); t189027->put(NM(104), listed({Value(0.004), Value(60.0)})); t189027->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.12)}), listed({TX(12633), Value(0.3), Value(0.6), Value(0.05)})})); t189027->put(NM(475), Value(1.15)); t189027->put(NM(454), Value(0.0)); t189027->put(NM(1480), Value(0.0)); t189027->put(NM(1537), listed({Value(170.0), Value(160.0), Value(108.0)})); t189027->put(NM(692), Value(array())); t189027->put(NM(1114), Value(function(w13141, "species", 3, {}, 2))); t189027->put(NM(732), ({ const Value t189028 = listed({listed({TX(12665), Value(0.0)}), listed({TX(12368), Value(2.0)}), listed({TX(12647), Value(1.6)}), listed({TX(11634), Value(2.0)}), listed({TX(12011), Value(0.6)}), listed({TX(11633), Value(1.4)})}); ({ const Value t189029[] = {Value(1.0)}; invoke(t189028, NM(74), SITE(119633), t189029, uint32_t(1)); }); })); t189027->put(NM(696), listed({listed({TX(12827), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(12828), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(12827), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(12829), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(12827), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(12830), Value(42.0), Value(43.0), Value(1.0)})})); t189027->put(NM(177), listed({Value(900.0), Value(1500.0)})); t189027->put(NM(359), Value(1100.0)); t189027->put(NM(697), Value(1300.0)); t189027->put(NM(589), listed({listed({TX(12718), Value(2.4), Value(42.0), Value(43.0), Value(0.0), G.day5_2984}), listed({TX(12719), Value(1.4), Value(42.0), Value(43.0)}), listed({TX(12665), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.dry2_2987}), listed({TX(1075), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2987}), listed({TX(12782), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry2_2987}), listed({TX(12353), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day5_2984}), listed({TX(2016), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12626), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night2_2985}), listed({TX(12821), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2987}), listed({TX(12648), Value(0.5), Value(0.0), Value(0.0), Value(1.0), G.dry2_2987})})); t189027->put(NM(1563), listed({listed({TX(12675), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2987})})); Value{t189027}; }), ({ Obj* t189030 = object(49); copyInto(t189030, mojave_80235); t189030->put(NM(91), TX(12831)); t189030->put(NM(737), Value(1.5)); t189030->put(NM(677), Value((G.RIVER_2974 + 5.4))); t189030->put(NM(96), Value(2400.0)); t189030->put(NM(714), Value(0.8)); t189030->put(NM(655), listed({Value(320.0), Value(460.0)})); t189030->put(NM(715), Value(1.6)); t189030->put(NM(130), Value(6.0)); t189030->put(NM(672), Value(50.0)); t189030->put(NM(673), Value(26.0)); t189030->put(NM(61), listed({Value(240.0), Value(1500.0)})); t189030->put(NM(682), Value(0.22)); t189030->put(NM(685), Value(20.0)); t189030->put(NM(505), Value(3.0)); t189030->put(NM(175), Value((G.RIVER_2974 + 4.5))); t189030->put(NM(575), Value((-0.5))); t189030->put(NM(676), made(SHAPE(1226), {Value(G.RIVER_2974)})); t189030->put(NM(567), G.BANK4_2982); t189030->put(NM(1641), TX(2103)); t189030->put(NM(192), get(G.SHAPE4_2981, NM(676), SITE(119634))); t189030->put(NM(708), Value(72.0)); t189030->put(NM(1098), TX(623)); t189030->put(NM(701), Value(false)); t189030->put(NM(342), Value(false)); t189030->put(NM(565), Value(false)); t189030->put(NM(702), Value(true)); t189030->put(NM(692), Value(array())); t189030->put(NM(478), listed({Value(50.0), Value(220.0)})); t189030->put(NM(1597), Value(0.0)); t189030->put(NM(1469), listed({Value(160.0), Value(100.0), Value(78.0)})); t189030->put(NM(1555), Value(true)); t189030->put(NM(359), Value(1000.0)); t189030->put(NM(697), Value(1500.0)); t189030->put(NM(611), listed({Value(178.0), Value(128.0), Value(98.0)})); t189030->put(NM(1081), listed({listed({Value(190.0), Value(142.0), Value(110.0)}), listed({Value(164.0), Value(112.0), Value(86.0)})})); t189030->put(NM(1539), Value(0.0)); t189030->put(NM(566), listed({Value(164.0), Value(96.0), Value(74.0)})); t189030->put(NM(104), listed({Value(0.01), Value(60.0)})); t189030->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(12634), Value(0.3), Value(0.7), Value(0.08)})})); t189030->put(NM(475), Value(0.5)); t189030->put(NM(454), Value(0.0)); t189030->put(NM(1480), Value(0.1)); t189030->put(NM(1537), listed({Value(170.0), Value(150.0), Value(96.0)})); t189030->put(NM(1114), Value(function(w13142, "species", 1, {}, 2))); t189030->put(NM(732), listed({listed({TX(12368), Value(2.0)}), listed({TX(12647), Value(1.4)}), listed({TX(11633), Value(2.0)}), listed({TX(11634), Value(1.0)})})); t189030->put(NM(696), listed({listed({TX(12832), Value(110.0), Value(130.0)}), listed({TX(12833), Value(43.0), Value(44.0)}), listed({TX(12832), Value(110.0), Value(130.0)}), listed({TX(12833), Value(43.0), Value(44.0)})})); t189030->put(NM(589), listed({listed({TX(12834), Value(4.0), Value(84.0), Value(120.0), Value(0.0), G.day5_2984}), listed({TX(12645), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day5_2984}), listed({TX(12664), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry2_2987}), listed({TX(12705), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day5_2984}), listed({TX(12659), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(1075), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry2_2987}), listed({TX(12644), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dusk4_2986}), listed({TX(12626), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night2_2985}), listed({TX(2016), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1228), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm9_2988})})); t189030->put(NM(1563), listed({listed({TX(12665), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.dry2_2987})})); Value{t189030}; })});
}
// liner 93821
Value w13165(const Call& c) { (void)c;     Value P15_80363 = c[0]; Value a2_80364 = c[1]; Value b_80365 = c[2]; Value len3_80366 = c[3]; Value q2_80367 = c[4]; Value s2_80368 = c[5]; Value t189209 = c[6]; if (t189209.undef()) t189209 = Value(object()); Value o_80369 = t189209; 
double h4_80370 = (num(len3_80366) * 0.094); Value W9_80371 = listed({Value(226.0), Value(228.0), Value(228.0)}); Value y_80372 = add(b_80365, Value((num(len3_80366) * 0.075)));
(void)({ const Value t189210 = P15_80363; ({ const Value t189211[] = {listed({listed({a2_80364, add(y_80372, Value((h4_80370 * 0.5)))}), listed({add(a2_80364, Value((num(len3_80366) * 0.035))), add(y_80372, Value((h4_80370 * 0.12)))}), listed({add(a2_80364, Value((num(len3_80366) * 0.11))), y_80372}), listed({add(a2_80364, Value((num(len3_80366) * 0.7))), y_80372}), listed({add(a2_80364, len3_80366), add(y_80372, Value((h4_80370 * 0.72)))}), listed({add(a2_80364, len3_80366), add(y_80372, Value((h4_80370 * 0.86)))}), listed({add(a2_80364, Value((num(len3_80366) * 0.8))), add(y_80372, Value(h4_80370))}), listed({add(a2_80364, Value((num(len3_80366) * 0.1))), add(y_80372, Value(h4_80370))}), listed({add(a2_80364, Value((num(len3_80366) * 0.035))), add(y_80372, Value((h4_80370 * 0.8)))})}), W9_80371}; invoke(t189210, NM(487), SITE(119747), t189211, uint32_t(2)); }); });
(void)({ const Value t189212 = P15_80363; ({ const Value t189213[] = {listed({listed({add(a2_80364, Value((num(len3_80366) * 0.11))), y_80372}), listed({add(a2_80364, Value((num(len3_80366) * 0.7))), y_80372}), listed({add(a2_80364, len3_80366), add(y_80372, Value((h4_80370 * 0.72)))}), listed({add(a2_80364, Value((num(len3_80366) * 0.7))), add(y_80372, Value((h4_80370 * 0.36)))}), listed({add(a2_80364, Value((num(len3_80366) * 0.035))), add(y_80372, Value((h4_80370 * 0.36)))}), listed({add(a2_80364, Value((num(len3_80366) * 0.035))), add(y_80372, Value((h4_80370 * 0.12)))})}), listed({Value(186.0), Value(190.0), Value(192.0)}), Value(false)}; invoke(t189212, NM(487), SITE(119748), t189213, uint32_t(3)); }); });
(void)({ const Value t189214 = P15_80363; ({ const Value t189215[] = {listed({listed({add(a2_80364, Value((num(len3_80366) * 0.83))), add(y_80372, Value((h4_80370 * 0.9)))}), listed({add(a2_80364, Value((num(len3_80366) * 0.93))), add(y_80372, Value((h4_80370 * 2.75)))}), listed({add(a2_80364, Value((num(len3_80366) * 0.99))), add(y_80372, Value((h4_80370 * 2.75)))}), listed({add(a2_80364, Value((num(len3_80366) * 0.975))), add(y_80372, Value((h4_80370 * 0.85)))})}), q2_80367}; invoke(t189214, NM(487), SITE(119749), t189215, uint32_t(2)); }); });
(void)({ const Value t189216 = P15_80363; ({ const Value t189217[] = {listed({listed({add(a2_80364, Value((num(len3_80366) * 0.87))), add(y_80372, Value((h4_80370 * 0.8)))}), listed({add(a2_80364, Value((num(len3_80366) * 1.0))), add(y_80372, Value((h4_80370 * 1.05)))}), listed({add(a2_80364, Value((num(len3_80366) * 1.03))), add(y_80372, Value((h4_80370 * 1.0)))}), listed({add(a2_80364, Value((num(len3_80366) * 0.95))), add(y_80372, Value((h4_80370 * 0.66)))})}), listed({Value(196.0), Value(198.0), Value(198.0)})}; invoke(t189216, NM(487), SITE(119750), t189217, uint32_t(2)); }); });
(void)({ const Value t189218 = P15_80363; ({ const Value t189219[] = {listed({listed({add(a2_80364, Value((num(len3_80366) * 0.36))), add(y_80372, Value((h4_80370 * 0.3)))}), listed({add(a2_80364, Value((num(len3_80366) * 0.5))), Value((num(y_80372) - (h4_80370 * 0.1)))}), listed({add(a2_80364, Value((num(len3_80366) * 0.62))), add(y_80372, Value((h4_80370 * 0.06)))}), listed({add(a2_80364, Value((num(len3_80366) * 0.56))), add(y_80372, Value((h4_80370 * 0.34)))})}), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t189218, NM(487), SITE(119751), t189219, uint32_t(2)); }); });
(void)({ const Value t189220 = P15_80363; ({ const Value t189221[] = {add(a2_80364, Value((num(len3_80366) * 0.33))), Value((num(y_80372) - (h4_80370 * 0.52))), Value((num(len3_80366) * 0.085)), Value((h4_80370 * 0.46)), (truthy(get(o_80369, NM(3322), SITE(119752))) ? listed({Value(206.0), Value(212.0), Value(214.0)}) : listed({Value(120.0), Value(126.0), Value(132.0)}))}; invoke(t189220, NM(488), SITE(119753), t189221, uint32_t(5)); }); });
(void)({ const Value t189222 = P15_80363; ({ const Value t189223[] = {add(a2_80364, Value((num(len3_80366) * 0.06))), add(y_80372, Value((h4_80370 * 0.55))), Value((num(len3_80366) * 0.78)), Value((h4_80370 * 0.16)), (truthy(get(o_80369, NM(3322), SITE(119754))) ? listed({Value(206.0), Value(208.0), Value(206.0)}) : q2_80367), Value(false)}; invoke(t189222, NM(488), SITE(119755), t189223, uint32_t(6)); }); });
for (Walk t189224(listed({Value(0.1), Value(0.5)})); t189224.next();) { Value u_80373 = t189224.now();
{
(void)({ const Value t189225 = P15_80363; ({ const Value t189226[] = {listed({listed({listed({add(a2_80364, Value((num(len3_80366) * num(u_80373)))), y_80372}), listed({add(a2_80364, Value((num(len3_80366) * num(u_80373)))), add(b_80365, Value((num(len3_80366) * 0.02)))})})}), get(P15_80363, NM(190), SITE(119756)), Value(1.0)}; invoke(t189225, NM(210), SITE(119757), t189226, uint32_t(3)); }); });
(void)({ const Value t189227 = P15_80363; ({ const Value t189228[] = {add(a2_80364, Value((num(len3_80366) * num(u_80373)))), add(b_80365, Value((num(len3_80366) * 0.016))), Value((num(len3_80366) * 0.016)), listed({Value(44.0), Value(44.0), Value(46.0)}), Value(false)}; invoke(t189227, NM(349), SITE(119758), t189228, uint32_t(5)); }); });
}
}
(void)({ s2_80368; undefined; });
return undefined;
}
// function 94471
Value w13228(const Call& c) { (void)c;   const double a2_80772 = num(c.fn->held_()[0]);  Value b_80773 = c[0]; 
return listed({listed({add(Value(a2_80772), b_80773), Value(0.4)}), listed({add(Value(a2_80772), b_80773), Value(4.0)})});
}
// smelter 94924
Value w13269(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81035 = c[0]; Value i_81036 = c[1]; Value T6_81037 = c[2]; 
Value g_81038 = ({ const Value t191136 = K2_81035; ({ const Value t191137[] = {Value(0.62), get(T6_81037, NM(302), SITE(120893))}; invoke(t191136, NM(34), SITE(120894), t191137, uint32_t(2)); }); }); Value P15_81039 = ({ const Value t191138[] = {K2_81035, T6_81037, made(SHAPE(1560), {g_81038, Value((less(({ const Value t191139 = T6_81037; ({ const Value t191140[] = {Value(1.0)}; invoke(t191139, NM(61), SITE(120895), t191140, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t191138, uint32_t(3)); });
(void)({ const Value t191141 = P15_81039; ({ const Value t191142[] = {listed({listed({Value((-120.0)), Value((-20.0))}), listed({Value((-84.0)), Value(16.0)}), listed({Value((-50.0)), Value(20.0)}), listed({Value((-24.0)), Value((-20.0))})}), listed({Value(72.0), Value(66.0), Value(64.0)})}; invoke(t191141, NM(487), SITE(120896), t191142, uint32_t(2)); }); });
(void)({ const Value t191143 = P15_81039; ({ const Value t191144[] = {Value(44.0), Value((-10.0)), Value(13.0), Value(156.0), listed({Value(196.0), Value(186.0), Value(172.0)}), Value(7.0)}; invoke(t191143, NM(496), SITE(120897), t191144, uint32_t(6)); }); });
for (Walk t191145(listed({Value(104.0), Value(122.0), Value(138.0)})); t191145.next();) { Value b_81040 = t191145.now();
(void)({ const Value t191146 = P15_81039; ({ const Value t191147[] = {listed({listed({listed({Value((45.4 + ((num(b_81040) - 104.0) * 0.02))), b_81040}), listed({Value(55.0), b_81040})})}), listed({Value(176.0), Value(70.0), Value(56.0)}), Value(Jmax(1.2, (3.0 * num(get(P15_81039, NM(302), SITE(120898))))))}; invoke(t191146, NM(210), SITE(120899), t191147, uint32_t(3)); }); });
}
(void)({ const Value t191148 = P15_81039; ({ const Value t191149[] = {Value(50.5), Value(147.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t191148, NM(133), SITE(120900), t191149, uint32_t(4)); }); });
(void)({ const Value t191150 = P15_81039; ({ const Value t191151[] = {Value(50.5), Value(90.0), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t191150, NM(133), SITE(120901), t191151, uint32_t(4)); }); });
(void)({ const Value t191152 = P15_81039; ({ const Value t191153[] = {Value(50.5), Value(146.0), Value(3.0), Value(16.0), Value(70.0), Value(0.34), Value(14.0)}; invoke(t191152, NM(499), SITE(120902), t191153, uint32_t(7)); }); });
for (Walk t191154(listed({listed({Value((-40.0)), Value(34.0), Value(26.0), G.RUST2_3006}), listed({Value((-8.0)), Value(28.0), Value(36.0), listed({Value(154.0), Value(104.0), Value(76.0)})}), listed({Value(18.0), Value(24.0), Value(22.0), G.TIN2_3007}), listed({Value(62.0), Value(38.0), Value(16.0), G.RUST2_3006})})); t191154.next();) { const Value t191155 = listOf(t191154.now()); Value a2_81041 = element(t191155, 0.0); Value w_81042 = element(t191155, 1.0); Value h4_81043 = element(t191155, 2.0); Value q2_81044 = element(t191155, 3.0);
{
(void)({ const Value t191156 = P15_81039; ({ const Value t191157[] = {a2_81041, Value((-10.0)), w_81042, add(h4_81043, Value(10.0)), q2_81044}; invoke(t191156, NM(488), SITE(120903), t191157, uint32_t(5)); }); });
(void)({ const Value t191158 = P15_81039; ({ const Value t191159[] = {listed({listed({Value((num(a2_81041) - 1.0)), h4_81043}), listed({add(a2_81041, Value((num(w_81042) / 2.0))), add(h4_81043, Value((num(w_81042) * 0.16)))}), listed({add(add(a2_81041, w_81042), Value(1.0)), h4_81043})}), ({ const Value t191160 = q2_81044; ({ const Value t191161[] = {Value(function(w13270, "", 1, {}, 2))}; invoke(t191160, NM(16), SITE(120904), t191161, uint32_t(1)); }); })}; invoke(t191158, NM(487), SITE(120905), t191159, uint32_t(2)); }); });
(void)({ const Value t191162 = P15_81039; ({ const Value t191163[] = {add(a2_81041, Value((num(w_81042) * 0.7))), Value(0.0), Value((num(w_81042) * 0.3)), h4_81043, Value(0.14)}; invoke(t191162, NM(492), SITE(120906), t191163, uint32_t(5)); }); });
(void)({ const Value t191164 = P15_81039; ({ const Value t191165[] = {add(a2_81041, Value(2.0)), Value((num(h4_81043) * 0.4)), Value(double(i32((num(w_81042) / 5.0)) | i32(0.0))), Value(2.0), Value(5.0), Value((num(h4_81043) * 0.24)), Value(2.6), Value(2.4), add(get(i_81036, NM(516), SITE(120907)), a2_81041), made(SHAPE(519), {Value(0.9)})}; invoke(t191164, NM(495), SITE(120908), t191165, uint32_t(10)); }); });
}
}
(void)({ const Value t191166 = P15_81039; ({ const Value t191167[] = {listed({listed({Value(62.0), Value(16.0)}), listed({Value(24.0), Value(34.0)})}), listed({listed({Value(64.0), Value(13.0)}), listed({Value(26.0), Value(30.0)})}), Value(8.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t191166, NM(497), SITE(120909), t191167, uint32_t(5)); }); });
{ double e_81046 = 0.0;
for (; (e_81046 < 7.0); (e_81046 = (e_81046 + 1.0))) {
(void)({ const Value t191169 = P15_81039; ({ const Value t191170[] = {Value(((-34.0) + (e_81046 * 20.0))), Value(8.0), Value(1.8), listed({Value(255.0), Value(214.0), Value(150.0)})}; invoke(t191169, NM(133), SITE(120910), t191170, uint32_t(4)); }); });
} }
(void)({ const Value t191171 = P15_81039; ({ const Value t191172[] = {Value(4.0), Value(10.0), Value(34.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.25)}; invoke(t191171, NM(498), SITE(120911), t191172, uint32_t(5)); }); });
return undefined;
}
// function 95185
Value w13296(const Call& c) { (void)c;   const double a2_81204 = num(c.fn->held_()[0]);  Value __81205 = c[0]; Value e_81206 = c[1]; 
return listed({listed({Value((a2_81204 + (num(e_81206) * 4.86))), Value(0.0)}), listed({Value((a2_81204 + (num(e_81206) * 4.86))), Value(4.4)})});
}
// convoy 96118
Value w13409(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81805 = c[0]; Value q2_81806 = c[1]; Value T6_81807 = c[2]; 
Value g_81808 = ({ const Value t193059[] = {K2_81805, Value(360.0), Value(11.0), ({ const Value t193060 = T6_81807; ({ const Value t193061[] = {Value(1.0)}; invoke(t193060, NM(61), SITE(122085), t193061, uint32_t(1)); }); }), Value((less(({ const Value t193062 = T6_81807; ({ const Value t193063[] = {Value(2.0)}; invoke(t193062, NM(61), SITE(122086), t193063, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run3_1037, undefined, t193059, uint32_t(5)); }); double d_81809 = (less(({ const Value t193064 = T6_81807; ({ const Value t193065[] = {Value(2.0)}; invoke(t193064, NM(61), SITE(122087), t193065, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_81810 = 0.0;
for (; (e_81810 < 4.0); (e_81810 = (e_81810 + 1.0))) {
(void)({ const Value t193067 = K2_81805; ({ const Value t193068[] = {made(SHAPE(477), {(truthy(Jmod(e_81810, 3.0)) ? TX(12945) : TX(1738)), Value(({ Value t193069 = add(get(q2_81806, NM(103), SITE(122088)), g_81808); (num(t193069) - ((d_81809 * e_81810) * 22.0)); })), Value(d_81809), Value(11.0), Value((truthy(Jmod(e_81810, 3.0)) ? 7.0 : 5.4)), TX(12946), Value((num(g_81808) * d_81809))}), get(q2_81806, NM(522), SITE(122089)), Value(function(w13410, "", 1, {K2_81805, q2_81806}, 2))}; invoke(t193067, NM(1604), SITE(122090), t193068, uint32_t(3)); }); });
} }
if (less(get(get(K2_81805, NM(504), SITE(122091)), NM(729), SITE(122092)), Value(0.3), 0)) {
(void)({ const Value t193070 = K2_81805; ({ const Value t193071[] = {Value((num(add(get(q2_81806, NM(103), SITE(122093)), g_81808)) - (d_81809 * 70.0))), Value(function(w13411, "", 1, {K2_81805, q2_81806}, 2)), get(q2_81806, NM(522), SITE(122094)), Value(d_81809), Value(8.0), Value(40.0), Value(3.0), Value(0.24), Value(11.0)}; invoke(t193070, NM(915), SITE(122095), t193071, uint32_t(9)); }); });
}
return undefined;
}
// roping 96308
Value w13432(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81938 = c[0]; Value q2_81939 = c[1]; Value T6_81940 = c[2]; 
Value g_81941 = ({ const Value t193377[] = {K2_81938, Value(60.0), Value(5.4), Value((num(({ const Value t193378 = T6_81940; ({ const Value t193379[] = {Value(1.0)}; invoke(t193378, NM(61), SITE(122281), t193379, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t193377, uint32_t(4)); }); Value d_81942 = ({ const Value t193380 = get(g_81941, NM(370), SITE(122282)); truthy(t193380) ? t193380 : Value(1.0); });
(void)({ const Value t193381 = K2_81938; ({ const Value t193382[] = {TX(2033), ({ Value t193384 = ({ Value t193383 = get(q2_81939, NM(103), SITE(122283)); add(t193383, get(g_81941, NM(7), SITE(122284))); }); add(t193384, Value((num(d_81942) * 6.0))); }), get(q2_81939, NM(522), SITE(122285)), made(SHAPE(515), {d_81942, Value((num(get(K2_81938, NM(507), SITE(122286))) * 9.0)), TX(12871), TX(12540)})}; invoke(t193381, NM(1161), SITE(122287), t193382, uint32_t(4)); }); });
{ double e_81946 = 0.0;
for (; (e_81946 < 2.0); (e_81946 = (e_81946 + 1.0))) {
(void)({ double t193387 = ({ Value t193386 = get(g_81941, NM(7), SITE(122288)); (num(t193386) - ((num(d_81942) * e_81946) * 4.0)); }); f2950(K2_81938, q2_81939, t193387, d_81942, 5.4, T6_81940, e_81946); });
} }
Value P15_81943 = f419(K2_81938, T6_81940, made(SHAPE(273), {Value(1.0)})); Value a2_81944 = ({ Value t193388 = get(g_81941, NM(7), SITE(122289)); add(t193388, Value((0.42 * num(d_81942)))); }); double w_81945 = (num(get(K2_81938, NM(507), SITE(122290))) * 7.0);
(void)({ const Value t193389 = P15_81943; ({ const Value t193390[] = {listed({listed({listed({({ Value t193391 = get(g_81941, NM(7), SITE(122291)); add(t193391, Value((0.02 * num(d_81942)))); }), Value(2.1)}), listed({({ Value t193392 = get(g_81941, NM(7), SITE(122292)); add(t193392, Value((0.3 * num(d_81942)))); }), Value(2.24)}), listed({a2_81944, Value(2.62)})})}), get(P15_81943, NM(190), SITE(122293)), Value(Jmax(2.0, (0.15 * num(get(T6_81940, NM(302), SITE(122294))))))}; invoke(t193389, NM(210), SITE(122295), t193390, uint32_t(3)); }); });
(void)({ const Value t193393 = P15_81943; ({ const Value t193394[] = {listed({listed({listed({({ Value t193395 = get(g_81941, NM(7), SITE(122296)); add(t193395, Value((0.02 * num(d_81942)))); }), Value(2.1)}), listed({({ Value t193396 = get(g_81941, NM(7), SITE(122297)); add(t193396, Value((0.3 * num(d_81942)))); }), Value(2.24)}), listed({a2_81944, Value(2.62)})})}), listed({Value(150.0), Value(74.0), Value(58.0)}), Value(Jmax(1.2, (0.1 * num(get(T6_81940, NM(302), SITE(122298))))))}; invoke(t193393, NM(210), SITE(122299), t193394, uint32_t(3)); }); });
(void)({ const Value t193397 = P15_81943; ({ const Value t193398[] = {listed({listed({listed({a2_81944, Value(2.62)}), listed({add(a2_81944, Value((0.4 * num(d_81942)))), Value(3.0)})}), ({ const Value t193399 = global(NM(122), SITE(122300)); ({ const Value t193400[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w13433, "", 2, {a2_81944, d_81942, Value(w_81945)}, 2))}; invoke(t193399, NM(123), SITE(122301), t193400, uint32_t(2)); }); })}), listed({Value(226.0), Value(210.0), Value(170.0)}), Value(0.9)}; invoke(t193397, NM(210), SITE(122302), t193398, uint32_t(3)); }); });
return undefined;
}
// rimlodge 97010
Value w13500(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82395 = c[0]; Value i_82396 = c[1]; Value T6_82397 = c[2]; 
Value P15_82398 = ({ const Value t194650[] = {K2_82395, ({ const Value t194651[] = {K2_82395, i_82396, T6_82397}; call(G.atRoad_3046, undefined, t194651, uint32_t(3)); })}; call(G.kit4_3044, undefined, t194650, uint32_t(2)); }); Value log_82399 = listed({Value(96.0), Value(70.0), Value(52.0)}); Value st6_82400 = listed({Value(196.0), Value(178.0), Value(148.0)}); Value rf_82401 = listed({Value(104.0), Value(84.0), Value(70.0)});

(void)f13501((-24.0), 19.0, 2.0, P15_82398, st6_82400, log_82399, i_82396, rf_82401);
(void)f13501(6.0, 19.0, 2.0, P15_82398, st6_82400, log_82399, i_82396, rf_82401);
(void)f13501((-6.0), 13.0, 3.0, P15_82398, st6_82400, log_82399, i_82396, rf_82401);
(void)({ const Value t194652 = P15_82398; ({ const Value t194653[] = {listed({listed({Value((-1.8)), Value(13.8)}), listed({Value((-1.4)), Value(17.0)}), listed({Value(2.4), Value(17.0)}), listed({Value(2.8), Value(13.8)})}), log_82399}; invoke(t194652, NM(487), SITE(123060), t194653, uint32_t(2)); }); });
(void)({ const Value t194654 = P15_82398; ({ const Value t194655[] = {listed({listed({Value((-2.6)), Value(16.8)}), listed({Value(0.5), Value(21.0)}), listed({Value(3.6), Value(16.8)})}), ({ const Value t194656 = P15_82398; ({ const Value t194657[] = {rf_82401}; invoke(t194656, NM(491), SITE(123061), t194657, uint32_t(1)); }); })}; invoke(t194654, NM(487), SITE(123062), t194655, uint32_t(2)); }); });
(void)({ const Value t194658 = P15_82398; ({ const Value t194659[] = {Value((-19.0)), Value(12.0), Value(1.6), Value(3.4), st6_82400}; invoke(t194658, NM(488), SITE(123063), t194659, uint32_t(5)); }); });
(void)({ const Value t194660 = P15_82398; ({ const Value t194661[] = {Value(18.0), Value(12.0), Value(1.6), Value(3.4), st6_82400}; invoke(t194660, NM(488), SITE(123064), t194661, uint32_t(5)); }); });
(void)({ const Value t194662 = P15_82398; ({ const Value t194663[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(3.5)}), listed({Value(8.0), Value(3.5)}), listed({Value(8.4), Value(2.8)})}), ({ const Value t194664 = P15_82398; ({ const Value t194665[] = {rf_82401}; invoke(t194664, NM(491), SITE(123065), t194665, uint32_t(1)); }); })}; invoke(t194662, NM(487), SITE(123066), t194663, uint32_t(2)); }); });
for (Walk t194666(listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.2), Value(7.8)})); t194666.next();) { Value a2_82410 = t194666.now();
(void)({ const Value t194667 = P15_82398; ({ const Value t194668[] = {Value((num(a2_82410) - 0.15)), Value(0.0), Value(0.3), Value(2.8), log_82399, Value(false)}; invoke(t194667, NM(488), SITE(123067), t194668, uint32_t(6)); }); });
}
(void)({ const Value t194669 = P15_82398; ({ const Value t194670[] = {Value((-0.4)), Value(0.0), Value(1.8), Value(2.2), listed({Value(132.0), Value(70.0), Value(50.0)})}; invoke(t194669, NM(488), SITE(123068), t194670, uint32_t(5)); }); });
(void)({ const Value t194671 = P15_82398; ({ const Value t194672[] = {Value(0.5), Value(2.0), Value(8.0), G.WARM3_1031, Value(0.3)}; invoke(t194671, NM(498), SITE(123069), t194672, uint32_t(5)); }); });
(void)({ const Value t194673 = P15_82398; ({ const Value t194674[] = {Value((-18.2)), Value(15.4), Value(0.2), Value(1.4), Value(9.0), Value(0.2), Value(7.0)}; invoke(t194673, NM(499), SITE(123070), t194674, uint32_t(7)); }); });
if (less(({ const Value t194675[] = {K2_82395}; call(G.doyOf_1039, undefined, t194675, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_82411 = 0.0;
for (; (e_82411 < 30.0); (e_82411 = (e_82411 + 1.0))) {
(void)({ const Value t194677 = P15_82398; ({ const Value t194678[] = {Value(((-24.0) + (e_82411 * 1.7))), Value(8.2), Value(1.8), ({ Value t194679 = listed({listed({Value(255.0), Value(90.0), Value(70.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(110.0), Value(220.0), Value(130.0)})}); element(t194679, Jmod(e_82411, 3.0)); }), Value(0.9)}; invoke(t194677, NM(133), SITE(123071), t194678, uint32_t(5)); }); });
} }
}
(void)({ const Value t194680 = P15_82398; ({ const Value t194681[] = {Value((-28.6)), Value(0.0), Value(9.0), TX(503), Value(1.0)}; invoke(t194680, NM(500), SITE(123072), t194681, uint32_t(5)); }); });
(void)({ const Value t194682[] = {K2_82395, i_82396, Value((num(get(i_82396, NM(522), SITE(123073))) - 0.8)), listed({listed({Value((-4.6)), made(SHAPE(124), {TX(1324), Value(1.0)})}), listed({Value((-3.0)), made(SHAPE(124), {TX(1324), Value(1.0)})}), listed({Value(3.4), made(SHAPE(277), {Value((-1.0)), TX(1078)})}), listed({Value(10.0), made(SHAPE(273), {Value(1.0)})})})}; call(G.people4_3047, undefined, t194682, uint32_t(4)); });
(void)({ const Value t194683[] = {K2_82395, i_82396, Value((num(get(i_82396, NM(522), SITE(123074))) - 0.6)), listed({listed({Value((-17.0)), TX(2193), TX(821), Value(1.0), Value(12.0)}), listed({Value(19.0), TX(186), TX(12506)})})}; call(G.cars3_3048, undefined, t194683, uint32_t(4)); });
return undefined;
}
// h4 98003
Value f13570(Value n3_82783, Value s2_82778) { Globals& G = *now_; 
return ({ const Value t195217[] = {s2_82778, n3_82783}; call(G.hash_268, undefined, t195217, uint32_t(2)); });
}
// aloe 98028
Value w13596(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195260[] = {Value(6.0), G.aloe_3098}; call(G.set6_3077, undefined, t195260, uint32_t(2)); });
}
// under13 100132
Value f13817(double a2_83964, Value col_83965, Value c2_83958, Value B14_83950, double y_83956, Value F6_83955, Value K2_83948, Value T6_83951, Value L5_83959) { 
(void)({ const Value t198537 = c2_83958; invoke(t198537, NM(119), SITE(125453), nullptr, uint32_t(0)); });
(void)({ const Value t198538 = c2_83958; ({ const Value t198539[] = {({ const Value t198540 = B14_83950; ({ const Value t198541[] = {Value((-a2_83964))}; invoke(t198540, NM(481), SITE(125454), t198541, uint32_t(1)); }); }), ({ const Value t198542 = B14_83950; ({ const Value t198543[] = {Value(y_83956)}; invoke(t198542, NM(485), SITE(125455), t198543, uint32_t(1)); }); })}; invoke(t198538, NM(326), SITE(125456), t198539, uint32_t(2)); }); });
(void)({ const Value t198544 = c2_83958; ({ const Value t198545[] = {({ const Value t198546 = B14_83950; ({ const Value t198547[] = {Value(a2_83964)}; invoke(t198546, NM(481), SITE(125457), t198547, uint32_t(1)); }); }), ({ const Value t198548 = B14_83950; ({ const Value t198549[] = {Value(y_83956)}; invoke(t198548, NM(485), SITE(125458), t198549, uint32_t(1)); }); })}; invoke(t198544, NM(276), SITE(125459), t198545, uint32_t(2)); }); });
(void)({ const Value t198550 = c2_83958; ({ const Value t198551[] = {({ const Value t198552 = F6_83955; ({ const Value t198553[] = {Value(a2_83964)}; invoke(t198552, NM(481), SITE(125460), t198553, uint32_t(1)); }); }), ({ const Value t198554 = F6_83955; ({ const Value t198555[] = {Value(y_83956)}; invoke(t198554, NM(485), SITE(125461), t198555, uint32_t(1)); }); })}; invoke(t198550, NM(276), SITE(125462), t198551, uint32_t(2)); }); });
(void)({ const Value t198556 = c2_83958; ({ const Value t198557[] = {({ const Value t198558 = F6_83955; ({ const Value t198559[] = {Value((-a2_83964))}; invoke(t198558, NM(481), SITE(125463), t198559, uint32_t(1)); }); }), ({ const Value t198560 = F6_83955; ({ const Value t198561[] = {Value(y_83956)}; invoke(t198560, NM(485), SITE(125464), t198561, uint32_t(1)); }); })}; invoke(t198556, NM(276), SITE(125465), t198557, uint32_t(2)); }); });
(void)({ const Value t198562 = c2_83958; invoke(t198562, NM(277), SITE(125466), nullptr, uint32_t(0)); });
(void)({ const Value t198563 = f13816(col_83965, K2_83948, T6_83951, L5_83959); set(c2_83958, NM(27), t198563, SITE(125467)); t198563; });
(void)({ const Value t198564 = c2_83958; invoke(t198564, NM(204), SITE(125468), nullptr, uint32_t(0)); });
return undefined;
}
// function 100455
Value w13866(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_84116 = c.fn->held_()[0]; const Value S44_84113 = c.fn->held_()[1]; const Value P15_84114 = c.fn->held_()[2]; const Value mat5_84115 = c.fn->held_()[3];   
{ double e_84117 = 0.0;
for (; (e_84117 < 5.0); (e_84117 = (e_84117 + 1.0))) {
{
double x_84118 = ((-1.8) + (e_84117 * 0.86)); double n3_84119 = (3.0 + double(i32((num(({ const Value t198890[] = {Value((20.0 + e_84117))}; call(r4_84116, undefined, t198890, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value q2_84120 = ({ Value t198892 = G.PLASTIC_3161; element(t198892, Jmod(double(i32(num(({ double t198891 = (e_84117 * 2.0); add(Value(t198891), get(S44_84113, NM(532), SITE(125673))); }))) & i32(7.0)), 6.0)); });
{ double k_84121 = 0.0;
for (; (k_84121 < n3_84119); (k_84121 = (k_84121 + 1.0))) {
(void)({ const Value t198894 = P15_84114; ({ const Value t198895[] = {listed({listed({Value((x_84118 - 0.3)), Value((k_84121 * 0.16))}), listed({Value((x_84118 - 0.4)), Value(((k_84121 * 0.16) + 0.24))}), listed({Value((x_84118 + 0.4)), Value(((k_84121 * 0.16) + 0.24))}), listed({Value((x_84118 + 0.3)), Value((k_84121 * 0.16))})}), ({ const Value t198896[] = {(truthy(double(i32(k_84121) & i32(1.0))) ? ({ const Value t198897 = q2_84120; ({ const Value t198898[] = {Value(function(w13867, "", 1, {}, 2))}; invoke(t198897, NM(16), SITE(125674), t198898, uint32_t(1)); }); }) : q2_84120)}; call(mat5_84115, undefined, t198896, uint32_t(1)); })}; invoke(t198894, NM(487), SITE(125675), t198895, uint32_t(2)); }); });
} }
}
} }
{ double e_84123 = 0.0;
for (; (e_84123 < 3.0); (e_84123 = (e_84123 + 1.0))) {
{
double x_84124 = (2.4 + (e_84123 * 0.1)); double y_84125 = (e_84123 * 0.44);
(void)({ const Value t198900 = P15_84114; ({ const Value t198901[] = {listed({listed({Value((x_84124 - 0.16)), Value(y_84125)}), listed({Value((x_84124 - 0.17)), Value((y_84125 + 0.34))}), listed({Value((x_84124 - 0.06)), Value((y_84125 + 0.42))}), listed({Value((x_84124 + 0.14)), Value((y_84125 + 0.42))}), listed({Value((x_84124 + 0.17)), Value((y_84125 + 0.34))}), listed({Value((x_84124 + 0.17)), Value(y_84125)})}), ({ const Value t198902[] = {listed({Value(230.0), Value(188.0), Value(62.0)})}; call(mat5_84115, undefined, t198902, uint32_t(1)); })}; invoke(t198900, NM(487), SITE(125676), t198901, uint32_t(2)); }); });
}
} }
(void)({ const Value t198903 = P15_84114; ({ const Value t198904[] = {listed({listed({listed({Value((-2.2)), Value(1.9)}), listed({Value(2.6), Value(2.0)})})}), get(S44_84113, NM(190), SITE(125677)), Value(1.0)}; invoke(t198903, NM(210), SITE(125678), t198904, uint32_t(3)); }); });
(void)f3070(S44_84113, 0.2, 1.95, 4.0, 8.0, G.PLASTIC_3161, 0.34);
return undefined;
}
// cranes 102642
Value w14053(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85191 = c[0]; Value i_85192 = c[1]; Value T6_85193 = c[2]; 
const Value t201711 = T6_85193; needObject(t201711); Value r4_85194 = get(t201711, NM(61), SITE(127323)); double m3_85195 = Jmax(num(get(T6_85193, NM(302), SITE(127324))), 0.3); Value P15_85196 = ({ const Value t201712[] = {K2_85191, get(T6_85193, NM(481), SITE(127325)), add(get(T6_85193, NM(8), SITE(127326)), Value(2.0)), Value(m3_85195), get(T6_85193, NM(49), SITE(127327))}; call(G.pen5_3198, undefined, t201712, uint32_t(5)); }); Value q2_85197 = ({ const Value t201713 = T6_85193; ({ const Value t201714[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t201713, NM(484), SITE(127328), t201714, uint32_t(1)); }); });
(void)({ const double t201715 = 0.9; set(get(K2_85191, NM(186), SITE(127329)), NM(290), Value(t201715), SITE(127330)); t201715; });
{ double j_85198 = 0.0;
for (; (j_85198 < 4.0); (j_85198 = (j_85198 + 1.0))) {
{
double a2_85199 = ((j_85198 - 1.5) * 62.0); double h4_85200 = (34.0 + (46.0 * num(({ const Value t201717[] = {Value(j_85198)}; call(r4_85194, undefined, t201717, uint32_t(1)); })))); double turn8_85201 = ((std::sin(({ double t201718 = (num(get(K2_85191, NM(507), SITE(127331))) * 0.05); (t201718 + (j_85198 * 2.0)); })) * 0.8) + 0.3);
(void)({ const Value t201719 = P15_85196; ({ const Value t201720[] = {Value((a2_85199 - 12.0)), Value(0.0), Value(24.0), Value(h4_85200), q2_85197}; invoke(t201719, NM(488), SITE(127332), t201720, uint32_t(5)); }); });
if ((m3_85195 > 0.4)) {
(void)({ const Value t201721 = P15_85196; ({ const Value t201722[] = {({ const Value t201723 = global(NM(122), SITE(127333)); ({ const Value t201724[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14054, "", 2, {Value(a2_85199), Value(h4_85200)}, 2))}; invoke(t201723, NM(123), SITE(127334), t201724, uint32_t(2)); }); }), ({ const Value t201725 = K2_85191; ({ const Value t201726[] = {G.BLACK12_3190, Value(0.22)}; invoke(t201725, NM(479), SITE(127335), t201726, uint32_t(2)); }); }), Value(0.7)}; invoke(t201721, NM(210), SITE(127336), t201722, uint32_t(3)); }); });
}
(void)({ const Value t201727 = P15_85196; ({ const Value t201728[] = {listed({listed({listed({Value((a2_85199 + 15.0)), Value(0.0)}), listed({Value((a2_85199 + 15.0)), Value((h4_85200 + 24.0))})}), listed({listed({Value(((a2_85199 + 15.0) - (12.0 * turn8_85201))), Value((h4_85200 + 18.0))}), listed({Value(((a2_85199 + 15.0) + (40.0 * turn8_85201))), Value((h4_85200 + 18.0))})}), listed({listed({Value((a2_85199 + 15.0)), Value((h4_85200 + 24.0))}), listed({Value(((a2_85199 + 15.0) + (34.0 * turn8_85201))), Value((h4_85200 + 18.0))})}), listed({listed({Value((a2_85199 + 15.0)), Value((h4_85200 + 24.0))}), listed({Value(((a2_85199 + 15.0) - (10.0 * turn8_85201))), Value((h4_85200 + 18.0))})}), listed({listed({Value(((a2_85199 + 15.0) + (26.0 * turn8_85201))), Value((h4_85200 + 18.0))}), listed({Value(((a2_85199 + 15.0) + (26.0 * turn8_85201))), Value((h4_85200 + 4.0))})})}), ({ const Value t201729 = T6_85193; ({ const Value t201730[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t201729, NM(484), SITE(127337), t201730, uint32_t(1)); }); }), Value(1.1)}; invoke(t201727, NM(210), SITE(127338), t201728, uint32_t(3)); }); });
if (less(get(get(K2_85191, NM(207), SITE(127339)), NM(65), SITE(127340)), Value(0.01), 1)) {
(void)({ const Value t201731 = T6_85193; ({ const Value t201732[] = {Value((((a2_85199 + 15.0) * m3_85195) / num(get(T6_85193, NM(302), SITE(127341))))), Value((((h4_85200 + 24.0) * m3_85195) / num(get(T6_85193, NM(302), SITE(127342)))))}; invoke(t201731, NM(24), SITE(127343), t201732, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// P0 103650
Value w14120(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85736 = c[0]; Value T6_85737 = c[1]; Value t203260 = c[2]; if (t203260.undef()) t203260 = Value(1.0); Value dir_85738 = t203260; Value t203261 = c[3]; if (t203261.undef()) t203261 = Value(1.0); Value up6_85739 = t203261; 
(void)({ const double t203262 = 0.9; set(get(K2_85736, NM(186), SITE(128433)), NM(290), Value(t203262), SITE(128434)); t203262; });
return ({ const Value t203263[] = {K2_85736, get(T6_85737, NM(481), SITE(128435)), add(get(T6_85737, NM(8), SITE(128436)), up6_85739), get(T6_85737, NM(302), SITE(128437)), get(T6_85737, NM(49), SITE(128438)), dir_85738}; call(G.pen5_3198, undefined, t203263, uint32_t(6)); });
}
// r4 104751
Value f14181(double e_86187, Value i_86167, Box* j_86175) { Globals& G = *now_; 
return ({ const Value t204592[] = {get(i_86167, NM(516), SITE(129195)), Value(((num(j_86175->v) * 9.0) + e_86187))}; call(G.hash_268, undefined, t204592, uint32_t(2)); });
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
// dry 107373
Value w14400(const Call& c) { Globals& G = *now_; (void)c;     Value d_87596 = c[0]; 
return Value(((0.2 * num(({ const Value t208341[] = {d_87596}; call(G.rainNorth_3369, undefined, t208341, uint32_t(1)); }))) - 0.4));
}
// species 107432
Value w14402(const Call& c) { (void)c;     Value r4_87598 = c[0]; 
return (less(r4_87598, Value(0.34), 0) ? listed({TX(2178), Value(5.0), Value(9.0)}) : (less(r4_87598, Value(0.62), 0) ? listed({TX(2177), Value(6.0), Value(10.0)}) : (less(r4_87598, Value(0.8), 0) ? listed({TX(13092), Value(6.0), Value(11.0)}) : listed({TX(2230), Value(3.0), Value(5.0)}))));
}
// species 109175
Value w14538(const Call& c) { (void)c;     Value r4_87987 = c[0]; 
return (less(r4_87987, Value(0.34), 0) ? listed({TX(12610), Value(7.0), Value(13.0)}) : (less(r4_87987, Value(0.62), 0) ? listed({TX(34), Value(6.0), Value(12.0)}) : (less(r4_87987, Value(0.8), 0) ? listed({TX(1494), Value(2.4), Value(4.4)}) : listed({TX(13314), Value(1.0), Value(2.4)}))));
}
// roadboards 110742
Value w14648(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88637 = c[0]; Value i_88638 = c[1]; Value T6_88639 = c[2]; 
const Value t211184 = T6_88639; needObject(t211184); Value r4_88640 = get(t211184, NM(61), SITE(133040)); Value P15_88641 = ({ const Value t211185[] = {K2_88637, i_88638, T6_88639}; call(G.begin_3445, undefined, t211185, uint32_t(3)); }); Value mat5_88642 = ({ const Value t211186[] = {K2_88637}; call(G.near6_3195, undefined, t211186, uint32_t(1)); }); const Value t211187 = K2_88637; needObject(t211187); Value c2_88643 = get(t211187, NM(186), SITE(133041)); Value L5_88644 = get(t211187, NM(207), SITE(133042));
{ double j_88645 = 0.0;
for (; (j_88645 < 3.0); (j_88645 = (j_88645 + 1.0))) {
{
double a2_88646 = ((-22.0) + (j_88645 * 17.0)); double h4_88647 = (5.0 + (2.0 * num(({ const Value t211189[] = {Value(j_88645)}; call(r4_88640, undefined, t211189, uint32_t(1)); })))); double k_88648 = Jmod(num(({ Value t211190 = get(i_88638, NM(516), SITE(133043)); add(t211190, Value((j_88645 * 3.0))); })), 9.0); Value back6_88649 = ({ const Value t211191[] = {element(listed({listed({Value(46.0), Value(96.0), Value(128.0)}), listed({Value(226.0), Value(176.0), Value(72.0)}), listed({Value(206.0), Value(92.0), Value(82.0)}), listed({Value(236.0), Value(230.0), Value(214.0)}), listed({Value(54.0), Value(124.0), Value(104.0)}), listed({Value(58.0), Value(52.0), Value(78.0)}), listed({Value(232.0), Value(150.0), Value(78.0)}), listed({Value(240.0), Value(236.0), Value(224.0)}), listed({Value(92.0), Value(156.0), Value(176.0)})}), k_88648)}; call(mat5_88642, undefined, t211191, uint32_t(1)); });
(void)({ const Value t211192 = P15_88641; ({ const Value t211193[] = {listed({listed({listed({Value((a2_88646 + 2.5)), Value(0.0)}), listed({Value((a2_88646 + 2.5)), Value(h4_88647)})}), listed({listed({Value((a2_88646 + 10.5)), Value(0.0)}), listed({Value((a2_88646 + 10.5)), Value(h4_88647)})})}), ({ const Value t211194[] = {listed({Value(128.0), Value(128.0), Value(124.0)})}; call(mat5_88642, undefined, t211194, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_88641, NM(302), SITE(133044))))))}; invoke(t211192, NM(210), SITE(133045), t211193, uint32_t(3)); }); });
(void)({ const Value t211195 = P15_88641; ({ const Value t211196[] = {Value(a2_88646), Value(h4_88647), Value(13.0), Value(4.6), back6_88649}; invoke(t211195, NM(488), SITE(133046), t211196, uint32_t(5)); }); });
Value t_88650 = element(listed({listed({TX(13371), TX(13372)}), listed({TX(13373), TX(13374)}), listed({TX(13375), TX(13376)}), listed({TX(13360), TX(13377)}), listed({TX(13378), TX(13379)}), listed({TX(13380), TX(13381)}), listed({TX(13382), TX(13383)}), listed({TX(13384), TX(13385)}), listed({TX(13386), TX(13387)})}), k_88648); Value dark5_88651 = (truthy(({ const Value t211197 = listed({Value(3.0), Value(7.0), Value(1.0)}); ({ const Value t211198[] = {Value(k_88648)}; invoke(t211197, NM(443), SITE(133047), t211198, uint32_t(1)); }); })) ? listed({Value(40.0), Value(48.0), Value(60.0)}) : listed({Value(244.0), Value(240.0), Value(228.0)}));
(void)({ const Value t211199 = P15_88641; ({ const Value t211200[] = {element(t_88650, 0.0), Value((a2_88646 + 6.5)), Value((h4_88647 + 2.5)), Value(Jmin(1.5, (14.0 / num(lengthOf(element(t_88650, 0.0), SITE(133048)))))), ({ const Value t211201 = K2_88637; ({ const Value t211202[] = {dark5_88651, Value(0.97)}; invoke(t211201, NM(479), SITE(133049), t211202, uint32_t(2)); }); })}; invoke(t211199, NM(39), SITE(133050), t211200, uint32_t(5)); }); });
(void)({ const Value t211203 = P15_88641; ({ const Value t211204[] = {element(t_88650, 1.0), Value((a2_88646 + 6.5)), Value((h4_88647 + 0.9)), Value(Jmin(1.0, (14.0 / num(lengthOf(element(t_88650, 1.0), SITE(133051)))))), ({ const Value t211205 = K2_88637; ({ const Value t211206[] = {dark5_88651, Value(0.9)}; invoke(t211205, NM(479), SITE(133052), t211206, uint32_t(2)); }); })}; invoke(t211203, NM(39), SITE(133053), t211204, uint32_t(5)); }); });
if (less(get(L5_88644, NM(65), SITE(133054)), Value(0.02), 1)) {
{
(void)({ const Value t211209 = ({ const Value t211207 = K2_88637; ({ const Value t211208[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.2 * num(get(L5_88644, NM(65), SITE(133055)))))}; invoke(t211207, NM(479), SITE(133056), t211208, uint32_t(2)); }); }); set(c2_88643, NM(27), t211209, SITE(133057)); t211209; });
(void)({ const Value t211210 = c2_88643; ({ const Value t211211[] = {({ const Value t211212 = P15_88641; ({ const Value t211213[] = {Value(a2_88646)}; invoke(t211212, NM(481), SITE(133058), t211213, uint32_t(1)); }); }), ({ const Value t211214 = P15_88641; ({ const Value t211215[] = {Value((h4_88647 + 4.6))}; invoke(t211214, NM(485), SITE(133059), t211215, uint32_t(1)); }); }), Value((13.0 * num(get(P15_88641, NM(302), SITE(133060))))), Value((4.6 * num(get(P15_88641, NM(302), SITE(133061)))))}; invoke(t211210, NM(46), SITE(133062), t211211, uint32_t(4)); }); });
}
}
(void)({ const Value t211216[] = {K2_88637, P15_88641, listed({listed({Value((a2_88646 + 2.0)), Value((h4_88647 - 0.3))}), listed({Value((a2_88646 + 6.5)), Value((h4_88647 - 0.3))}), listed({Value((a2_88646 + 11.0)), Value((h4_88647 - 0.3))})}), G.WARM18_3435, Value(1.0), Value(1.6)}; call(G.lampRow_3258, undefined, t211216, uint32_t(6)); });
}
} }
return undefined;
}
// function 110902
Value w14658(const Call& c) { (void)c;     Value x_88760 = c[0]; 
return listed({listed({x_88760, Value(0.4)}), listed({x_88760, Value(6.9)})});
}
// function 113248
Value w14837(const Call& c) { (void)c;   const double H7_89940 = num(c.fn->held_()[0]);  Value __89947 = c[0]; Value e_89948 = c[1]; 
return listed({listed({Value((-num(f14834(((num(e_89948) * 5.0) + 5.0), H7_89940)))), Value(((num(e_89948) * 5.0) + 5.0))}), listed({f14834(((num(e_89948) * 5.0) + 5.0), H7_89940), Value(((num(e_89948) * 5.0) + 5.0))})});
}
// manatees 113747
Value w14891(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90297 = c[0]; Value q2_90298 = c[1]; Value T6_90299 = c[2]; 
double n3_90300 = (1.0 + double(i32((num(({ const Value t216182 = T6_90299; ({ const Value t216183[] = {Value(1.0)}; invoke(t216182, NM(61), SITE(135934), t216183, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_90301 = 0.0;
for (; (e_90301 < n3_90300); (e_90301 = (e_90301 + 1.0))) {
{
Value z_90302 = ({ Value t216185 = get(q2_90298, NM(522), SITE(135935)); add(t216185, Value((e_90301 * 3.2))); }); const Value t216190 = listOf(({ const Value t216186[] = {({ Value t216189 = get(K2_90297, NM(507), SITE(135936)); add(t216189, Value((num(({ const Value t216187 = T6_90299; ({ const Value t216188[] = {Value((e_90301 + 4.0))}; invoke(t216187, NM(61), SITE(135937), t216188, uint32_t(1)); }); })) * 80.0))); }), Value(0.3), Value(9.0)}; call(G.turn_3477, undefined, t216186, uint32_t(3)); })); Value u_90303 = element(t216190, 0.0); Value dir_90304 = element(t216190, 1.0); Value X_90305 = ({ Value t216191 = add(get(q2_90298, NM(103), SITE(135938)), u_90303); add(t216191, Value((e_90301 * 3.0))); });
(void)({ Value t216198 = ({ const Value t216192 = K2_90297; ({ const Value t216193[] = {X_90305, z_90302}; invoke(t216192, NM(523), SITE(135939), t216193, uint32_t(2)); }); }); Value t216199 = ({ const Value t216194 = K2_90297; ({ const Value t216195[] = {({ const Value t216196[] = {K2_90297, X_90305}; call(G.levOf_3537, undefined, t216196, uint32_t(2)); }), z_90302}; invoke(t216194, NM(524), SITE(135940), t216195, uint32_t(2)); }); }); double t216200 = ({ Value t216197 = get(K2_90297, NM(116), SITE(135941)); (num(t216197) / num(add(z_90302, get(K2_90297, NM(517), SITE(135942))))); }); f3380(K2_90297, t216198, t216199, t216200, dir_90304, ((e_90301 == 1.0) ? 0.55 : 1.0), T6_90299); });
}
} }
return undefined;
}
// function 113920
Value w14911(const Call& c) { (void)c;     Value __90443 = c[0]; Value e_90444 = c[1]; 
return listed({Value(((-2.2) + (num(e_90444) * 0.2))), Value((truthy(double(i32(num(e_90444)) & i32(1.0))) ? 2.26 : 2.42))});
}
// city 114147
Value w14928(const Call& c) { Globals& G = *now_; (void)c;     Value X_90549 = c[0]; Value z_90550 = c[1]; Value base11_90551 = c[2]; Value k_90552 = c[3]; Value sd_90553 = c[4]; 
Value shore6_90554 = add(({ const Value t216894[] = {sd_90553, X_90549}; call(G.SHORE_3202, undefined, t216894, uint32_t(2)); }), Value(10.0)); Value n3_90555 = ({ const Value t216895[] = {sd_90553, k_90552, Value((num(X_90549) / 60.0))}; call(G.noise_269, undefined, t216895, uint32_t(3)); });
if (less(z_90550, shore6_90554, 0)) {
return ({ Value t216900 = ({ const Value t216896[] = {Value((num(base11_90551) - 0.06)), ({ const Value t216897[] = {Value(Jmax(2.0, (num(base11_90551) - 2.6))), Value(0.9), ({ const Value t216898[] = {z_90550, Value(80.0), shore6_90554}; call(G.ease_267, undefined, t216898, uint32_t(3)); })}; call(G.mix3_265, undefined, t216897, uint32_t(3)); }), ({ const Value t216899[] = {z_90550, Value(66.0), Value(76.0)}; call(G.ease_267, undefined, t216899, uint32_t(3)); })}; call(G.mix3_265, undefined, t216896, uint32_t(3)); }); add(t216900, Value((less(z_90550, Value(76.0), 1) ? (0.2 * num(n3_90555)) : 0.0))); });
}
return Value((-8.0));
}
// disc 115834
Value w15079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90971 = c[0]; Value y_90972 = c[1]; Value r4_90973 = c[2]; Value v_90974 = c[3]; Value t217600 = c[4]; if (t217600.undef()) t217600 = Value(0.0); Value s2_90975 = t217600; 
const Value t217601 = self; needObject(t217601); Value c2_90976 = get(t217601, NM(186), SITE(136847));
(void)({ const Value t217602 = c2_90976; invoke(t217602, NM(119), SITE(136848), nullptr, uint32_t(0)); });
(void)({ const Value t217603 = c2_90976; ({ const Value t217604[] = {x_90971, y_90972, r4_90973, Value(0.0), Value(G.TAU47_3644)}; invoke(t217603, NM(275), SITE(136849), t217604, uint32_t(5)); }); });
(void)({ const Value t217609 = (!truthy(({ const Value t217607 = global(NM(122), SITE(136851)); ({ const Value t217608[] = {v_90974}; invoke(t217607, NM(773), SITE(136852), t217608, uint32_t(1)); }); })) ? v_90974 : ({ const Value t217605 = self; ({ const Value t217606[] = {v_90974}; invoke(t217605, NM(779), SITE(136850), t217606, uint32_t(1)); }); })); set(c2_90976, NM(27), t217609, SITE(136853)); t217609; });
(void)({ const Value t217610 = c2_90976; invoke(t217610, NM(204), SITE(136854), nullptr, uint32_t(0)); });
if (truthy(s2_90975)) {
{
(void)({ const Value t217611 = self; ({ const Value t217612[] = {s2_90975}; invoke(t217611, NM(190), SITE(136855), t217612, uint32_t(1)); }); });
(void)({ const Value t217613 = c2_90976; invoke(t217613, NM(291), SITE(136856), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hall 116161
Value w15113(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91179 = c[0]; Value w_91180 = c[1]; Value h4_91181 = c[2]; Value sd_91182 = c[3]; 
double n3_91183 = 4.0; double W9_91184 = (num(w_91180) / n3_91183);
(void)({ const Value t217971 = B14_91179; ({ const Value t217972[] = {Value(((-num(w_91180)) / 2.0)), Value(0.0), w_91180, Value((num(h4_91181) * 0.72)), ({ Value t217973 = G.STONE3_3655; element(t217973, Jmod(num(add(sd_91182, Value(3.0))), 5.0)); })}; invoke(t217971, NM(488), SITE(137014), t217972, uint32_t(5)); }); });
{ double i_91185 = 0.0;
for (; (i_91185 < n3_91183); (i_91185 = (i_91185 + 1.0))) {
{
double x_91186 = ({ double t217975 = ((-num(w_91180)) / 2.0); (t217975 + (i_91185 * W9_91184)); });
(void)({ const Value t217976 = B14_91179; ({ const Value t217977[] = {listed({listed({Value(x_91186), Value((num(h4_91181) * 0.72))}), listed({Value((x_91186 + (W9_91184 * 0.2))), h4_91181}), listed({Value((x_91186 + W9_91184)), Value((num(h4_91181) * 0.72))})}), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t217976, NM(487), SITE(137015), t217977, uint32_t(2)); }); });
(void)({ const Value t217978 = B14_91179; ({ const Value t217979[] = {listed({listed({Value((x_91186 + 0.4)), Value((num(h4_91181) * 0.74))}), listed({Value((x_91186 + (W9_91184 * 0.2))), Value((num(h4_91181) * 0.97))}), listed({Value((x_91186 + (W9_91184 * 0.26))), Value((num(h4_91181) * 0.92))}), listed({Value((x_91186 + (W9_91184 * 0.1))), Value((num(h4_91181) * 0.74))})}), ({ const Value t217980 = B14_91179; ({ const Value t217981[] = {G.WARM21_3648, Value(0.9), Value(0.3)}; invoke(t217980, NM(220), SITE(137016), t217981, uint32_t(3)); }); }), Value(0.0)}; invoke(t217978, NM(487), SITE(137017), t217979, uint32_t(3)); }); });
}
} }
(void)({ const Value t217982 = B14_91179; ({ const Value t217983[] = {Value((((-num(w_91180)) / 2.0) + 1.0)), Value(((num(w_91180) / 2.0) - 1.0)), Value((num(h4_91181) * 0.4)), Value((num(h4_91181) * 0.66)), Value(4.0), Value((num(h4_91181) * 0.13)), Value(0.8), Value(0.6), sd_91182, Value(0.86)}; invoke(t217982, NM(1738), SITE(137018), t217983, uint32_t(10)); }); });
{ double i_91187 = 0.0;
for (; (i_91187 < 3.0); (i_91187 = (i_91187 + 1.0))) {
{
double x_91188 = ({ double t217985 = ((-num(w_91180)) * 0.36); (t217985 + ((i_91187 * num(w_91180)) * 0.3)); });
(void)({ const Value t217986 = B14_91179; ({ const Value t217987[] = {Value(x_91188), Value(0.0), Value((num(w_91180) * 0.16)), Value((num(h4_91181) * 0.3)), ({ const Value t217988 = B14_91179; ({ const Value t217989[] = {G.AMBER_3652, Value(0.8), Value(0.25)}; invoke(t217988, NM(220), SITE(137019), t217989, uint32_t(3)); }); }), Value(0.5)}; invoke(t217986, NM(488), SITE(137020), t217987, uint32_t(6)); }); });
}
} }
(void)({ const Value t217990 = B14_91179; ({ const Value t217991[] = {add(TX(13567), Value((1.0 + Jmod(num(sd_91182), 9.0)))), Value((num(w_91180) * 0.22)), Value((num(h4_91181) * 0.52)), Value((num(h4_91181) * 0.12)), G.WARM21_3648}; invoke(t217990, NM(39), SITE(137021), t217991, uint32_t(5)); }); });
return undefined;
}
// campus 116492
Value w15148(const Call& c) { (void)c;     Value r4_91422 = c[0]; 
return Value((9.0 + (4.0 * num(r4_91422))));
}
// ramp 116863
Value w15201(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91626 = c[0]; 
(void)({ const Value t219019 = E2_91626; ({ const Value t219020[] = {TX(212), Value(0.0), Value(0.0), Value(9.4), Value(4.2)}; invoke(t219019, NM(691), SITE(137531), t219020, uint32_t(5)); }); });
if ((less(get(E2_91626, NM(1141), SITE(137532)), Value(0.3), 0) || !truthy(get(E2_91626, NM(502), SITE(137533))))) {
return undefined;
}
double T6_91627 = 9.0; double u_91628 = Jmod(num(({ double t219023 = (num(get(E2_91626, NM(174), SITE(137534))) / T6_91627); add(Value(t219023), ({ const Value t219021 = E2_91626; ({ const Value t219022[] = {Value(5.0)}; invoke(t219021, NM(61), SITE(137535), t219022, uint32_t(1)); }); })); })), 1.0); double s2_91629 = ((u_91628 < 0.5) ? 1.0 : (-1.0)); double q2_91630 = Jmod((u_91628 * 2.0), 1.0);
Value x_91631 = undefined; Value y_91632 = undefined; double up6_91633 = 0.0; double rot_91634 = 0.0;
if ((q2_91630 < 0.45)) {
{
Value a2_91638 = ({ const Value t219024[] = {Value((-1.0)), Value(1.0), Value((q2_91630 / 0.45))}; call(G.mix3_265, undefined, t219024, uint32_t(3)); });
(void)(x_91631 = Value((num(a2_91638) * 3.4)));
(void)(y_91632 = Value((0.14 + (2.7 * Jpow(std::fabs(num(a2_91638)), 3.4)))));
(void)(rot_91634 = ((num(a2_91638) * std::fabs(num(a2_91638))) * 1.1));
}
} else {
{
double f3_91639 = ((q2_91630 - 0.45) / 0.55);
(void)(x_91631 = Value(3.55));
(void)(y_91632 = Value(2.95));
(void)(up6_91633 = (((((G.G10_3667 / 2.0) * 2.7) * 2.7) * f3_91639) * (1.0 - f3_91639)));
(void)(rot_91634 = (1.2 - (2.4 * f3_91639)));
}
}
const Value t219025 = get(E2_91626, NM(1204), SITE(137536)); needObject(t219025); Value c2_91635 = get(t219025, NM(186), SITE(137537)); Value X_91636 = ({ const Value t219026 = get(E2_91626, NM(892), SITE(137538)); ({ const Value t219027[] = {Value((s2_91629 * num(x_91631)))}; invoke(t219026, NM(481), SITE(137539), t219027, uint32_t(1)); }); }); Value Y_91637 = ({ const Value t219028 = get(E2_91626, NM(892), SITE(137540)); ({ const Value t219029[] = {({ Value t219030 = y_91632; add(t219030, Value(up6_91633)); })}; invoke(t219028, NM(485), SITE(137541), t219029, uint32_t(1)); }); });
(void)({ const Value t219031 = c2_91635; invoke(t219031, NM(35), SITE(137542), nullptr, uint32_t(0)); });
(void)({ const Value t219032 = c2_91635; ({ const Value t219033[] = {X_91636, Y_91637}; invoke(t219032, NM(187), SITE(137543), t219033, uint32_t(2)); }); });
(void)({ const Value t219034 = c2_91635; ({ const Value t219035[] = {Value((((-rot_91634) * s2_91629) * 0.8))}; invoke(t219034, NM(279), SITE(137544), t219035, uint32_t(1)); }); });
(void)({ const Value t219038 = ({ const Value t219036 = E2_91626; ({ const Value t219037[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t219036, NM(178), SITE(137545), t219037, uint32_t(1)); }); }); set(c2_91635, NM(27), t219038, SITE(137546)); t219038; });
(void)({ const Value t219039 = c2_91635; ({ const Value t219040[] = {Value(((-0.4) * num(get(E2_91626, NM(302), SITE(137547))))), Value(((-0.12) * num(get(E2_91626, NM(302), SITE(137548))))), Value((0.8 * num(get(E2_91626, NM(302), SITE(137549))))), Value(Jmax(1.4, (0.05 * num(get(E2_91626, NM(302), SITE(137550))))))}; invoke(t219039, NM(46), SITE(137551), t219040, uint32_t(4)); }); });
(void)({ const Value t219041 = E2_91626; ({ const Value t219042[] = {Value(1.0), Value(0.0), Value(((-0.12) * num(get(E2_91626, NM(302), SITE(137552))))), made(SHAPE(2166), {TX(1462), Value(s2_91629), Value(4.0), TX(2379), Value(0.0), Value(0.0), Value(0.86)})}; invoke(t219041, NM(1729), SITE(137553), t219042, uint32_t(4)); }); });
(void)({ const Value t219043 = c2_91635; invoke(t219043, NM(40), SITE(137554), nullptr, uint32_t(0)); });
(void)({ const Value t219044 = E2_91626; ({ const Value t219045[] = {Value(2.0), Value((-4.05)), made(SHAPE(2167), {TX(637), Value(1.0), Value(3.0), Value(0.0)})}; invoke(t219044, NM(425), SITE(137555), t219045, uint32_t(3)); }); });
return undefined;
}
// landmark 116978
Value w15211(const Call& c) { Globals& G = *now_; (void)c;     Value sq_91663 = c[0]; Value seed2_91664 = c[1]; Value i_91665 = c[2]; 
double b_91666 = std::floor((num(i_91665) / 40.0)); double k_91667 = (num(i_91665) - (b_91666 * 40.0));
return ({ const Value t219145 = G.ONCE_3697; ({ const Value t219146[] = {Value(function(w15212, "", 2, {sq_91663, Value(k_91667), seed2_91664, Value(b_91666)}, 2))}; invoke(t219145, NM(208), SITE(137628), t219146, uint32_t(1)); }); });
}
// function 123717
Value w15632(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93685 = c.fn->held_()[0]; const Value P15_93686 = c.fn->held_()[1]; const Value G23_93689 = c.fn->held_()[2]; const double n3_93692 = num(c.fn->held_()[3]); const Value X_93690 = c.fn->held_()[4];   
return ({ const Value t223598[] = {K2_93685, P15_93686, Value(0.0), Value((num(G23_93689) * 0.5)), Value(n3_93692), X_93690}; call(G.oldshop_4009, undefined, t223598, uint32_t(6)); });
}
// park3 124544
Value w15664(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93832 = c[0]; Value X_93833 = c[1]; Value z_93834 = c[2]; Value k_93835 = c[3]; Value dir_93836 = c[4]; Value seed2_93837 = c[5]; 
Value P15_93838 = get(get(get(get(K2_93832, NM(515), SITE(140229)), NM(104), SITE(140230)), NM(843), SITE(140231)), NM(193), SITE(140232)); Value H7_93839 = (less(z_93834, Value(52.0), 0) ? get(get(K2_93832, NM(515), SITE(140233)), NM(42), SITE(140234)) : Value(function(w15665, "", 1, {K2_93832, z_93834}, 2)));
(void)({ const Value t223830 = K2_93832; ({ const Value t223831[] = {made(SHAPE(564), {k_93835, add(Value(900.0), ({ const Value t223832[] = {seed2_93837, Value(500.0)}; call(G.mod2_3982, undefined, t223832, uint32_t(2)); })), X_93833, dir_93836, Value(0.0), ({ const Value t223837 = ({ const Value t223836 = ({ Value t223834; t223834 = ({ const Value t223835 = get(get(get(K2_93832, NM(515), SITE(140235)), NM(104), SITE(140236)), NM(3375), SITE(140237)); if (t223835.none()) goto L223833; element(t223835, k_93835); }); L223833: t223834; }); truthy(t223836) ? t223836 : element(made(SHAPE(2212), {Value(3.4), Value(3.4), Value(3.4), Value(4.7), Value(4.4), Value(10.4), Value(6.0), Value(8.3), Value(4.2), Value(4.7), Value(12.0)}), k_93835); }); truthy(t223837) ? t223837 : Value(4.4); }), element(P15_93838, ({ const Value t223838[] = {Value((num(seed2_93837) * 7.0)), lengthOf(P15_93838, SITE(140238))}; call(G.mod2_3982, undefined, t223838, uint32_t(2)); })), Value(0.0), Value(1.0)}), z_93834, H7_93839}; invoke(t223830, NM(1604), SITE(140239), t223831, uint32_t(3)); }); });
return undefined;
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
// function 125929
Value w15740(const Call& c) { (void)c;     Value __94432 = c[0]; Value e_94433 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_94433) * 4.0))), Value(13.6)}), listed({Value(((-20.0) + (num(e_94433) * 4.0))), Value(14.8)})});
}
// function 125999
Value w15747(const Call& c) { (void)c;     Value __94480 = c[0]; Value e_94481 = c[1]; 
return listed({Value(((-13.0) + ((num(e_94481) * 13.0) / 6.0))), Value(f15746(Value(((-13.0) + ((num(e_94481) * 13.0) / 6.0)))))});
}
// function 126601
Value w15801(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94800 = c.fn->held_()[0]; const Value q2_94801 = c.fn->held_()[1]; const Value C7_94804 = c.fn->held_()[2]; Box* e_94806 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value X_94808 = c[0]; Value d_94809 = c[1]; Value u_94810 = c[2]; 
return ({ const Value t226551 = K2_94800; ({ const Value t226552[] = {TX(1370), X_94808, get(q2_94801, NM(522), SITE(141638)), made(SHAPE(1916), {d_94809, Value((num(u_94810) * 9.0)), element(C7_94804, ({ const Value t226553[] = {({ Value t226554 = get(q2_94801, NM(532), SITE(141639)); add(t226554, e_94806->v); }), Value(5.0)}; call(G.mod2_3982, undefined, t226553, uint32_t(2)); }))})}; invoke(t226551, NM(1161), SITE(141640), t226552, uint32_t(4)); }); });
}
// night8 127884
Value w15928(const Call& c) { (void)c;     Value e_95585 = c[0]; 
return Value(less(get(e_95585, NM(65), SITE(142913)), Value(0.6), 1));
}
// pick 129137
Value w16039(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value out10_95982 = c.fn->held_()[0]; const double TW_95977 = num(c.fn->held_()[1]); const double TH2_95978 = num(c.fn->held_()[2]); const double X0_95993 = num(c.fn->held_()[3]); const double sx_95995 = num(c.fn->held_()[4]); const double Y1_95994 = num(c.fn->held_()[5]); const double sy_95996 = num(c.fn->held_()[6]); Box* tone3_95962 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value x_96055 = c[0]; Value y_96056 = c[1]; 
Value d_96057 = get(({ const Value t229576 = self; Value t229575 = get(t229576, NM(1056), SITE(143440)); if (!truthy(t229575)) { t229575 = ({ const Value t229577 = out10_95982; ({ const Value t229578[] = {Value(0.0), Value(0.0), Value(TW_95977), Value(TH2_95978)}; invoke(t229577, NM(242), SITE(143442), t229578, uint32_t(4)); }); }); set(t229576, NM(1056), t229575, SITE(143441)); } t229575; }), NM(235), SITE(143443)); Value x02_96058 = ({ const Value t229579[] = {Value((Jround(((num(x_96055) - X0_95993) * sx_95995)) - 1.0)), Value(0.0), Value((TW_95977 - 3.0))}; call(G.clamp4_264, undefined, t229579, uint32_t(3)); }); Value y02_96059 = ({ const Value t229580[] = {Value((Jround(((Y1_95994 - num(y_96056)) * sy_95996)) - 1.0)), Value(0.0), Value((TH2_95978 - 3.0))}; call(G.clamp4_264, undefined, t229580, uint32_t(3)); });
Value a2_96060 = Value(0.0); double r4_96061 = 0.0; double g_96062 = 0.0; double b_96063 = 0.0;
{ double e_96064 = 0.0;
for (; (e_96064 < 9.0); (e_96064 = (e_96064 + 1.0))) {
{
double i_96065 = (num(({ Value t229582 = add(Value((num(add(y02_96059, Value(double(i32((e_96064 / 3.0)) | i32(0.0))))) * TW_95977)), x02_96058); add(t229582, Value(Jmod(e_96064, 3.0))); })) * 4.0); Value k2_96066 = element(d_96057, (i_96065 + 3.0));
(void)(a2_96060 = add(a2_96060, k2_96066));
(void)(r4_96061 = ({ double t229583 = r4_96061; (t229583 + (num(element(d_96057, i_96065)) * num(k2_96066))); }));
(void)(g_96062 = ({ double t229584 = g_96062; (t229584 + (num(element(d_96057, (i_96065 + 1.0))) * num(k2_96066))); }));
(void)(b_96063 = ({ double t229585 = b_96063; (t229585 + (num(element(d_96057, (i_96065 + 2.0))) * num(k2_96066))); }));
}
} }
return (truthy(a2_96060) ? listed({Value(({ double t229586 = r4_96061; (t229586 / num(a2_96060)); })), Value(({ double t229587 = g_96062; (t229587 / num(a2_96060)); })), Value(({ double t229588 = b_96063; (t229588 / num(a2_96060)); }))}) : get(tone3_95962->v, NM(1113), SITE(143444)));
}
// function 132928
Value w16256(const Call& c) { (void)c;     Value l_97205 = c[0]; 
return ({ const Value t231175 = ({ const Value t231173 = l_97205; ({ const Value t231174[] = {regex(TX(13830), "g")}; invoke(t231173, NM(309), SITE(144463), t231174, uint32_t(1)); }); }); ({ const Value t231176[] = {Value(function(w16257, "", 1, {}, 2))}; invoke(t231175, NM(16), SITE(144464), t231176, uint32_t(1)); }); });
}
// wheels 133030
Value w16277(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_97315 = c[0]; Value d_97316 = c[1]; Value r4_97317 = c[2]; 
for (Walk t231296(l_97315); t231296.next();) { Value X_97318 = t231296.now();
{
(void)({ const Value t231297 = self; ({ const Value t231298[] = {X_97318, r4_97317, r4_97317, d_97316, get(G.C2_4392, NM(995), SITE(144535))}; invoke(t231297, NM(349), SITE(144536), t231298, uint32_t(5)); }); });
(void)({ const Value t231299 = self; ({ const Value t231300[] = {X_97318, r4_97317, Value((num(r4_97317) * 0.52)), Value((num(d_97316) - 0.02)), listed({Value(128.0), Value(130.0), Value(130.0)})}; invoke(t231299, NM(349), SITE(144537), t231300, uint32_t(5)); }); });
}
}
return undefined;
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
// reel 133501
Value w16321(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97679 = c[0]; Value d_97680 = c[1]; Value t232086 = c[2]; if (t232086.undef()) t232086 = Value(0.0); Value turn8_97681 = t232086; 
Value i0_97682 = lengthOf(get(self, NM(116), SITE(144900)), SITE(144901));
(void)({ const Value t232087 = self; ({ const Value t232088[] = {X_97679, d_97680}; invoke(t232087, NM(81), SITE(144902), t232088, uint32_t(2)); }); });
for (Walk t232089(listed({d_97680, add(d_97680, Value(0.62))})); t232089.next();) { Value e_97683 = t232089.now();
{
(void)({ const Value t232090 = self; ({ const Value t232091[] = {add(X_97679, Value(0.62)), Value(0.62), Value(0.62), e_97683, listed({Value(146.0), Value(112.0), Value(72.0)})}; invoke(t232090, NM(349), SITE(144903), t232091, uint32_t(5)); }); });
(void)({ const Value t232092 = self; ({ const Value t232093[] = {add(X_97679, Value(0.62)), Value(0.62), Value(0.18), Value((num(e_97683) - 0.02)), get(G.C2_4392, NM(65), SITE(144904))}; invoke(t232092, NM(349), SITE(144905), t232093, uint32_t(5)); }); });
}
}
(void)({ const Value t232094 = self; ({ const Value t232095[] = {add(X_97679, Value(0.27)), add(X_97679, Value(0.97)), add(d_97680, Value(0.05)), add(d_97680, Value(0.57)), Value(0.28), Value(0.96), listed({Value(50.0), Value(52.0), Value(54.0)})}; invoke(t232094, NM(488), SITE(144906), t232095, uint32_t(7)); }); });
(void)({ const Value t232096 = self; ({ const Value t232097[] = {add(X_97679, Value(0.02)), d_97680, add(d_97680, Value(0.62)), Value(0.36), Value(0.9), listed({Value(118.0), Value(90.0), Value(58.0)})}; invoke(t232096, NM(271), SITE(144907), t232097, uint32_t(6)); }); });
if (truthy(turn8_97681)) {
(void)({ const Value t232098 = self; ({ const Value t232099[] = {i0_97682, add(X_97679, Value(0.6)), add(d_97680, Value(0.3)), turn8_97681}; invoke(t232098, NM(610), SITE(144908), t232099, uint32_t(4)); }); });
}
return undefined;
}
// tar4 135511
Value w16443(const Call& c) { Globals& G = *now_; (void)c;     Value i_98375 = c[0]; Value s2_98376 = c[1]; 
double d_98377 = (num(s2_98376) - num(get(i_98375, NM(103), SITE(145920))));
return Value(({ double t234060 = (30.0 - num(({ const Value t234058[] = {Value(d_98377)}; call(G.verge_1754, undefined, t234058, uint32_t(1)); }))); (t234060 + (equal(get(i_98375, NM(83), SITE(145921)), TX(54)) ? (5.4 * num(({ const Value t234059[] = {Value(d_98377)}; call(G.bay3_4462, undefined, t234059, uint32_t(1)); }))) : 0.0)); }));
}
// function 135974
Value w16478(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value G23_98483 = c.fn->held_()[0]; const Value pick7_98482 = c.fn->held_()[1]; const Value K2_98480 = c.fn->held_()[2]; const Value name_98481 = c.fn->held_()[3];  Value c2_98484 = c[0]; 
Box* see3_98488 = box();
Value l_98485 = element(G23_98483, Jmod(num(pick7_98482), num(lengthOf(G23_98483, SITE(146053))))); Value sh4_98486 = ({ const Value t234263 = get(l_98485, NM(58), SITE(146054)); truthy(t234263) ? t234263 : l_98485; });
Box* W9_98487 = box(Value(1.0));
see3_98488->v = Value(function(w16479, "see3", 1, {Value(reinterpret_cast<uint64_t>(see3_98488), 0), Value(reinterpret_cast<uint64_t>(W9_98487), 0)}, 2));
(void)f16479(sh4_98486, see3_98488, W9_98487);
(void)({ const Value t234264 = W9_98487->v; set(self, NM(62), t234264, SITE(146055)); t234264; });
double k_98489 = (({ double t234265 = G.CELL16_4479; (t234265 / num(W9_98487->v)); }) * 0.97);
(void)({ const Value t234266 = c2_98484; ({ const Value t234267[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t234266, NM(118), SITE(146056), t234267, uint32_t(6)); }); });
(void)({ const Value t234268 = c2_98484; invoke(t234268, NM(119), SITE(146057), nullptr, uint32_t(0)); });
(void)({ const Value t234269 = K2_98480; ({ const Value t234270[] = {c2_98484, l_98485, Value((G.CELL16_4479 / 2.0)), Value((G.CELL16_4479 - 1.0)), Value(k_98489)}; invoke(t234269, NM(509), SITE(146058), t234270, uint32_t(5)); }); });
Value g_98490 = ({ const Value t234271 = c2_98484; ({ const Value t234272[] = {Value(0.0), Value(G.CELL16_4479), Value(0.0), Value((G.CELL16_4479 - k_98489))}; invoke(t234271, NM(301), SITE(146059), t234272, uint32_t(4)); }); });
(void)({ const Value t234273 = g_98490; ({ const Value t234274[] = {Value(0.0), TX(13877)}; invoke(t234273, NM(45), SITE(146060), t234274, uint32_t(2)); }); });
(void)({ const Value t234275 = g_98490; ({ const Value t234276[] = {Value(0.5), TX(13878)}; invoke(t234275, NM(45), SITE(146061), t234276, uint32_t(2)); }); });
(void)({ const Value t234277 = g_98490; ({ const Value t234278[] = {Value(1.0), TX(200)}; invoke(t234277, NM(45), SITE(146062), t234278, uint32_t(2)); }); });
(void)({ const Value t234279 = g_98490; set(c2_98484, NM(27), t234279, SITE(146063)); t234279; });
(void)({ const Value t234280 = c2_98484; invoke(t234280, NM(204), SITE(146064), nullptr, uint32_t(0)); });
Value w_98491 = ({ const Value t234281[] = {name_98481, l_98485}; call(G.workOf_284, undefined, t234281, uint32_t(2)); });
if (truthy(w_98491)) {
{
(void)f16480(get(w_98491, NM(68), SITE(146065)), TX(13879), 1.0, c2_98484, k_98489);
(void)f16480(get(w_98491, NM(65), SITE(146066)), TX(13880), 0.5, c2_98484, k_98489);
(void)f16480(element(get(w_98491, NM(66), SITE(146067)), 1.0), TX(200), 0.55, c2_98484, k_98489);
(void)f16480(element(get(w_98491, NM(67), SITE(146068)), 1.0), TX(200), 0.5, c2_98484, k_98489);
}
}
if (!truthy(get(G23_98483, NM(294), SITE(146069)))) {
{
(void)({ const Value t234282 = TX(13881); set(c2_98484, NM(289), t234282, SITE(146070)); t234282; });
(void)({ const double t234283 = 1.0; set(c2_98484, NM(290), Value(t234283), SITE(146071)); t234283; });
(void)({ const Value t234284 = c2_98484; invoke(t234284, NM(291), SITE(146072), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 136211
Value w16512(const Call& c) { (void)c;   const Value s2_98678 = c.fn->held_()[0];  Value h4_98681 = c[0]; 
return Value((less(s2_98678, add(get(h4_98681, NM(60), SITE(146351)), Value(3.0)), 1) && less(s2_98678, Value((num(get(h4_98681, NM(129), SITE(146352))) - 1.0)), 0)));
}
// bar4 136634
Value f16608(double d0_99209, double d1_99210, double x02_99211, Value x12_99212, Value col_99213, double y_99214, Value F6_99122, Value g_99186, Value L5_99121, Value pt_99123) { 
Value p_99215 = ({ const Value t235484[] = {add(g_99186, Value(d0_99209))}; call(F6_99122, undefined, t235484, uint32_t(1)); }); Value r4_99216 = ({ const Value t235485[] = {add(g_99186, Value(d1_99210))}; call(F6_99122, undefined, t235485, uint32_t(1)); });
(void)({ const Value t235486 = L5_99121; ({ const Value t235487[] = {({ const Value t235488[] = {p_99215, Value(x02_99211), Value(y_99214)}; call(pt_99123, undefined, t235488, uint32_t(3)); }), ({ const Value t235489[] = {p_99215, x12_99212, Value(y_99214)}; call(pt_99123, undefined, t235489, uint32_t(3)); }), ({ const Value t235490[] = {r4_99216, x12_99212, Value(y_99214)}; call(pt_99123, undefined, t235490, uint32_t(3)); }), ({ const Value t235491[] = {r4_99216, Value(x02_99211), Value(y_99214)}; call(pt_99123, undefined, t235491, uint32_t(3)); }), col_99213, Value(18.0)}; invoke(t235486, NM(767), SITE(146775), t235487, uint32_t(6)); }); });
return undefined;
}
// function 136677
Value w16617(const Call& c) { Globals& G = *now_; (void)c;   const Value d_99233 = c.fn->held_()[0];  Value side8_99276 = c[0]; Value s2_99277 = c[1]; Value z_99278 = c[2]; 
double h4_99279 = f16615(s2_99277, d_99233); Value c2_99280 = (less(side8_99276, Value(0.0), 0) ? get(d_99233, NM(1753), SITE(146839)) : Value((63.7 - num(get(d_99233, NM(1753), SITE(146840))))));
return ({ const Value t235577[] = {z_99278, Value((num(c2_99280) - h4_99279)), add(c2_99280, Value(h4_99279))}; call(G.clamp4_264, undefined, t235577, uint32_t(3)); });
}
// function 136847
Value w16669(const Call& c) { (void)c;   const Value h4_99516 = c.fn->held_()[0];  Value s2_99531 = c[0]; 
return Value((less(s2_99531, add(get(h4_99516, NM(60), SITE(147050)), Value(18.0)), 1) && less(s2_99531, Value((num(get(h4_99516, NM(129), SITE(147051))) - 18.0)), 0)));
}
// P15 136913
Value f16705(Value e_99652, double r4_99653, double u_99654, Value pt_99640, Value f3_99648, Value o_99649) { 
Value p_99655 = ({ const Value t236002[] = {f3_99648, add(o_99649, Value(((std::sin(num(e_99652)) * r4_99653) * 0.5))), Value(u_99654)}; call(pt_99640, undefined, t236002, uint32_t(3)); }); double d_99656 = (std::cos(num(e_99652)) * r4_99653);
return listed({({ Value t236003 = element(p_99655, 0.0); add(t236003, Value((num(get(f3_99648, NM(126), SITE(147134))) * d_99656))); }), element(p_99655, 1.0), Value(({ Value t236004 = element(p_99655, 2.0); (num(t236004) - (num(get(f3_99648, NM(186), SITE(147135))) * d_99656)); }))});
}
// o 136947
Value w16710(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99696 = c.fn->held_()[0]; const Value z_99698 = c.fn->held_()[1];  Value f3_99713 = c[0]; 
return ({ const Value t236075 = self; ({ const Value t236076[] = {get(Q6_99696, NM(271), SITE(147177)), f3_99713, z_99698}; invoke(t236075, NM(651), SITE(147178), t236076, uint32_t(3)); }); });
}
// MID 138797
Value w16827(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.MID3_4619);
}
// clear 139218
Value w16871(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t237007 = get(self, NM(863), SITE(148051)); ({ const Value t237008[] = {Value(0.0)}; invoke(t237007, NM(204), SITE(148052), t237008, uint32_t(1)); }); });
(void)({ const Value t237009 = get(self, NM(1204), SITE(148053)); ({ const Value t237010[] = {Value(0.0)}; invoke(t237009, NM(204), SITE(148054), t237010, uint32_t(1)); }); });
(void)({ const Value t237011 = get(self, NM(365), SITE(148055)); ({ const Value t237012[] = {Value(0.0)}; invoke(t237011, NM(204), SITE(148056), t237012, uint32_t(1)); }); });
(void)({ const double t237015 = ({ const double t237014 = ({ const double t237013 = 0.0; set(self, NM(3460), Value(t237013), SITE(148057)); t237013; }); set(self, NM(3461), Value(t237014), SITE(148058)); t237014; }); set(self, NM(2790), Value(t237015), SITE(148059)); t237015; });
(void)({ const Value t237016 = get(self, NM(808), SITE(148060)); ({ const Value t237017[] = {Value(0.0)}; invoke(t237016, NM(204), SITE(148061), t237017, uint32_t(1)); }); });
return undefined;
}
// quad 140643
Value w16902(const Call& c) { (void)c;     Value V5_100460 = c[0]; Value a2_100461 = c[1]; Value b_100462 = c[2]; Value c2_100463 = c[3]; Value d_100464 = c[4]; Value u0_100465 = c[5]; Value v0_100466 = c[6]; Value u1_100467 = c[7]; Value v1_100468 = c[8]; 
return ({ const Value t237543 = V5_100460; ({ Arr* t237544 = array(18); spread(t237544, a2_100461); t237544->push(u0_100465); t237544->push(v1_100468); spread(t237544, b_100462); t237544->push(u1_100467); t237544->push(v1_100468); spread(t237544, c2_100463); t237544->push(u1_100467); t237544->push(v0_100466); spread(t237544, a2_100461); t237544->push(u0_100465); t237544->push(v1_100468); spread(t237544, c2_100463); t237544->push(u1_100467); t237544->push(v0_100466); spread(t237544, d_100464); t237544->push(u0_100465); t237544->push(v0_100466); const Value t237544r = invoke(t237543, NM(2), SITE(148380), t237544->a, uint32_t(t237544->n)); keep(t237544); t237544r; }); });
}
// data 141124
Value w16935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t237708[] = {get(self, NM(129), SITE(148494)), Value(0.0), Value((num(get(self, NM(126), SITE(148495))) * 28.0))}; construct(global(NM(77), SITE(148496)), t237708, uint32_t(3)); });
}
// a2 141263
double f16953(Value q2_100606, Value l_100602, Value X_100599, Value H7_100604) { 
return ({ Value t237913 = ({ const Value t237910 = l_100602; ({ const Value t237911[] = {X_100599, q2_100606}; invoke(t237910, NM(81), SITE(148698), t237911, uint32_t(2)); }); }); Jmin(num(t237913), num(({ Value t237912 = add(H7_100604, Value(5.0)); add(t237912, Value(((num(q2_100606) - 45.0) * 1.05))); }))); });
}
// function 141267
Value w16954(const Call& c) { (void)c;   const Value l_100602 = c.fn->held_()[0]; const Value X_100599 = c.fn->held_()[1]; const Value z_100600 = c.fn->held_()[2];   
return ({ const Value t237914 = l_100602; ({ const Value t237915[] = {X_100599, z_100600}; invoke(t237914, NM(81), SITE(148699), t237915, uint32_t(2)); }); });
}
// lowOf 141296
Value w16962(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100626 = c[0]; 
Value M7_100627 = ({ const Value t237953 = self; Value t237952 = get(t237953, NM(1374), SITE(148725)); if (t237952.none()) { t237952 = construct(global(NM(653), SITE(148727)), nullptr, uint32_t(0)); set(t237953, NM(1374), t237952, SITE(148726)); } t237952; });
Value v_100628 = ({ const Value t237954 = M7_100627; ({ const Value t237955[] = {s2_100626}; invoke(t237954, NM(75), SITE(148728), t237955, uint32_t(1)); }); });
if (({ Value t237956 = v_100628; equal(t237956, ({ 0.0; undefined; })); })) {
{
(void)(v_100628 = Value(1000000000.0));
{ double e_100629 = (-2400.0);
for (; (e_100629 <= 6400.0); (void)(e_100629 = (e_100629 + 400.0))) {
(void)(v_100628 = Value(({ Value t237960 = v_100628; Jmin(num(t237960), num(({ const Value t237958 = get(self, NM(4), SITE(148729)); ({ const Value t237959[] = {add(s2_100626, Value(e_100629))}; invoke(t237958, NM(42), SITE(148730), t237959, uint32_t(1)); }); }))); })));
} }
(void)(v_100628 = Value((num(v_100628) - 40.0)));
if (less(get(M7_100627, NM(111), SITE(148731)), Value(600.0), 1)) {
(void)({ const Value t237961 = M7_100627; invoke(t237961, NM(478), SITE(148732), nullptr, uint32_t(0)); });
}
(void)({ const Value t237962 = M7_100627; ({ const Value t237963[] = {s2_100626, v_100628}; invoke(t237962, NM(76), SITE(148733), t237963, uint32_t(2)); }); });
}
}
return v_100628;
}
// o 142473
Value w17158(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value to2_101704 = c.fn->held_()[0]; const Value side8_101687 = c.fn->held_()[1];  Value p_101715 = c[0]; 
double u_101716 = 0.0;
for (Walk t240202(to2_101704); t240202.next();) { Value i_101717 = t240202.now();
(void)(u_101716 = ({ double t240208 = u_101716; Jmax(t240208, (1.0 - num(({ const Value t240203[] = {Value((({ Value t240207 = get(p_101715, NM(103), SITE(150621)); less(t240207, get(i_101717, NM(103), SITE(150622)), 0); }) ? ({ Value t240204 = get(i_101717, NM(103), SITE(150615)); (num(t240204) - num(get(p_101715, NM(103), SITE(150616)))); }) : (({ Value t240206 = get(p_101715, NM(103), SITE(150619)); less(t240206, get(i_101717, NM(101), SITE(150620)), 1); }) ? ({ Value t240205 = get(p_101715, NM(103), SITE(150617)); (num(t240205) - num(get(i_101717, NM(101), SITE(150618)))); }) : 0.0))), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t240203, uint32_t(3)); })))); }));
}
return Value((num(side8_101687) * num(({ Value t240215 = (less(side8_101687, Value(0.0), 0) ? get(p_101715, NM(768), SITE(150623)) : get(p_101715, NM(770), SITE(150624))); add(t240215, ({ const Value t240209[] = {({ const Value t240210[] = {({ const Value t240212 = p_101715; Value t240211 = get(t240212, NM(779), SITE(150625)); if (!truthy(t240211)) { t240211 = ({ const Value t240213 = get(self, NM(4), SITE(150627)); ({ const Value t240214[] = {get(p_101715, NM(103), SITE(150628))}; invoke(t240213, NM(661), SITE(150629), t240214, uint32_t(1)); }); }); set(t240212, NM(779), t240211, SITE(150626)); } t240211; }), side8_101687}; call(G.railOff_1512, undefined, t240210, uint32_t(2)); }), Value(0.24), Value(u_101716)}; call(G.mix3_265, undefined, t240209, uint32_t(3)); })); }))));
}
// function 142486
Value w17162(const Call& c) { (void)c;   Box* X_101726 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_101728 = c[0]; 
return ({ const Value t240229 = ({ const Value t240227 = get(q2_101728, NM(1143), SITE(150638)); !truthy(t240227) ? t240227 : Value(({ Value t240226 = add(X_101726->v, Value(2.6)); less(t240226, get(q2_101728, NM(60), SITE(150639)), 1); })); }); !truthy(t240229) ? t240229 : Value(({ double t240228 = (num(X_101726->v) - 0.9); less(Value(t240228), get(q2_101728, NM(129), SITE(150640)), 0); })); });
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
// air 145749
Value f17451(Value o_103333, Value F6_103331) { 
for (Keys t243549(F6_103331); t243549.next();) { Value k_103334 = t243549.now();
(void)({ const Value t243550 = element(F6_103331, k_103334); put(o_103333, k_103334, t243550); t243550; });
}
return o_103333;
}
Value w17451(const Call& c) { (void)c; const Value F6_103331 = c.fn->held_()[0]; return Value(f17451(c[0], F6_103331)); }
// done 146153
Value w17488(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103446 = c[0]; Value t244071 = c[1]; if (t244071.undef()) t244071 = Value(260.0); Value far8_103447 = t244071; 
{ double k_103448 = std::floor(((num(s2_103446) - 30.0) / 100.0));
for (; ({ double t244073 = k_103448; (t244073 < std::floor((num(add(s2_103446, far8_103447)) / 100.0))); }); (k_103448 = (k_103448 + 1.0))) {
{
Value q2_103449 = ({ const Value t244074 = get(self, NM(450), SITE(154508)); ({ const Value t244075[] = {Value(k_103448)}; invoke(t244074, NM(75), SITE(154509), t244075, uint32_t(1)); }); });
if (!truthy(q2_103449)) {
return Value(false);
}
double n3_103450 = 0.0;
for (Walk t244076(get(q2_103449, NM(637), SITE(154510))); t244076.next();) { Value i_103451 = t244076.now();
if (!equal(i_103451, ({ 0.0; undefined; }))) {
(n3_103450 = (n3_103450 + 1.0));
}
}
if (({ double t244078 = n3_103450; less(Value(t244078), ({ const Value t244077 = get(q2_103449, NM(126), SITE(154511)); truthy(t244077) ? t244077 : Value(0.0); }), 0); })) {
return Value(false);
}
}
} }
return Value(true);
}
// tell 146296
Value w17513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103495 = c[0]; Value s2_103496 = c[1]; 
const Value t244164 = self; needObject(t244164); Value a2_103497 = get(t244164, NM(60), SITE(154583)); Value b_103498 = get(t244164, NM(129), SITE(154584)); Value near14_103499 = get(t244164, NM(450), SITE(154585)); Value out10_103500 = get(t244164, NM(143), SITE(154586));
(void)({ const Value t244165 = a2_103497; ({ const Value t244166[] = {Value(0.0)}; invoke(t244165, NM(204), SITE(154587), t244166, uint32_t(1)); }); });
(void)({ const Value t244167 = b_103498; ({ const Value t244168[] = {Value(0.0)}; invoke(t244167, NM(204), SITE(154588), t244168, uint32_t(1)); }); });
(void)({ const double t244169 = 0.0; set(out10_103500, NM(3587), Value(t244169), SITE(154589)); t244169; });
if (!truthy(get(get(self, NM(302), SITE(154590)), NM(111), SITE(154591)))) {
return out10_103500;
}
(void)({ const double t244170 = 0.0; set(near14_103499, NM(82), Value(t244170), SITE(154592)); t244170; });
for (Walk t244171(({ const Value t244172 = get(self, NM(302), SITE(154593)); invoke(t244172, NM(1419), SITE(154594), nullptr, uint32_t(0)); })); t244171.next();) { Value o_103504 = t244171.now();
if (((!truthy(get(o_103504, NM(792), SITE(154595))) && ({ Value t244173 = get(o_103504, NM(481), SITE(154596)); less(t244173, Value((num(s2_103496) - 90.0)), 1); })) && ({ Value t244174 = get(o_103504, NM(481), SITE(154597)); less(t244174, add(s2_103496, Value(160.0)), 0); }))) {
(void)({ const Value t244175 = near14_103499; ({ const Value t244176[] = {o_103504}; invoke(t244175, NM(2), SITE(154598), t244176, uint32_t(1)); }); });
}
}
(void)({ const Value t244177 = near14_103499; ({ const Value t244178[] = {Value(function(w17514, "", 2, {s2_103496}, 2))}; invoke(t244177, NM(78), SITE(154599), t244178, uint32_t(1)); }); });
Value e_103501 = get(A3_103495, NM(287), SITE(154600)); Value t_103502 = call(G.now3_4819, undefined, nullptr, uint32_t(0)); Value P15_103503 = Value(object());
{ double i_103507 = 0.0;
for (; (({ double t244180 = i_103507; less(Value(t244180), lengthOf(near14_103499, SITE(154601)), 0); }) && ({ double t244181 = i_103507; (t244181 < G.MOST14_4817); })); (i_103507 = (i_103507 + 1.0))) {
{
(void)({ const Value t244182 = self; ({ const Value t244183[] = {A3_103495, element(near14_103499, i_103507), a2_103497, b_103498, Value((i_103507 * 4.0)), e_103501, t_103502, P15_103503}; invoke(t244182, NM(691), SITE(154602), t244183, uint32_t(8)); }); });
(void)({ const double t244184 = (i_103507 + 1.0); set(out10_103500, NM(3587), Value(t244184), SITE(154603)); t244184; });
}
} }
return out10_103500;
}
// P15 146858
Value w17580(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double jl_103922 = num(c.fn->held_()[0]); const double jr_103921 = num(c.fn->held_()[1]);  Value x_103932 = c[0]; 
return listed({({ const Value t245086 = self; ({ const Value t245087[] = {x_103932, Value(jl_103922), Value(0.24)}; invoke(t245086, NM(81), SITE(155324), t245087, uint32_t(3)); }); }), ({ const Value t245088 = self; ({ const Value t245089[] = {x_103932, Value(jl_103922), Value(6.14)}; invoke(t245088, NM(81), SITE(155325), t245089, uint32_t(3)); }); }), ({ const Value t245090 = self; ({ const Value t245091[] = {x_103932, Value(jr_103921), Value(6.14)}; invoke(t245090, NM(81), SITE(155326), t245091, uint32_t(3)); }); }), ({ const Value t245092 = self; ({ const Value t245093[] = {x_103932, Value(jr_103921), Value(0.24)}; invoke(t245092, NM(81), SITE(155327), t245093, uint32_t(3)); }); })});
}
// paint 147251
Value w17607(const Call& c) { (void)c; const Value self = c.fn->held_()[9];  const Value life_104150 = c.fn->held_()[0]; const Value K2_104143 = c.fn->held_()[1]; const Value a2_104163 = c.fn->held_()[2]; const Value dir_104194 = c.fn->held_()[3]; const Value air_104190 = c.fn->held_()[4]; const Value walk6_104186 = c.fn->held_()[5]; const Value pose4_104187 = c.fn->held_()[6]; const Value q2_104162 = c.fn->held_()[7]; const Value lay5_104174 = c.fn->held_()[8];   
return ({ const Value t245755 = life_104150; ({ const Value t245756[] = {K2_104143, ({ const Value t245757 = global(NM(50), SITE(155902)); ({ const Value t245758[] = {({ const Value t245759 = global(NM(50), SITE(155903)); ({ const Value t245760[] = {({ const Value t245761 = global(NM(50), SITE(155904)); ({ const Value t245762[] = {a2_104163}; invoke(t245761, NM(463), SITE(155905), t245762, uint32_t(1)); }); })}; invoke(t245759, NM(1616), SITE(155906), t245760, uint32_t(1)); }); }), a2_104163, made(SHAPE(2398), {dir_104194, (truthy(air_104190) ? ({ 0.0; undefined; }) : walk6_104186), pose4_104187, ({ const Value t245763 = self; ({ const Value t245764[] = {get(q2_104162, NM(7), SITE(155907)), lay5_104174}; invoke(t245763, NM(489), SITE(155908), t245764, uint32_t(2)); }); })}), (truthy(air_104190) ? made(SHAPE(2399), {Value(0.0), Value(true)}) : Value(0.0))}; invoke(t245757, NM(55), SITE(155909), t245758, uint32_t(4)); }); })}; invoke(t245755, NM(634), SITE(155910), t245756, uint32_t(2)); }); });
}
// function 149104
Value w17722(const Call& c) { Globals& G = *now_; (void)c;   const Value here3_104821 = c.fn->held_()[0];  Value q2_104826 = c[0]; Value i_104827 = c[1]; 
return ({ const Value t247450[] = {q2_104826, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_104827), ({ const Value t247451[] = {({ const Value t247452 = get(here3_104821, NM(1078), SITE(157403)); truthy(t247452) ? t247452 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t247451, uint32_t(3)); })}; call(G.mix3_265, undefined, t247450, uint32_t(3)); });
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
// hex11 150198
Value w17833(const Call& c) { (void)c;     Value s2_105579 = c[0]; 
Value q2_105580 = ({ const Value t249624 = regex(TX(13933), "i"); ({ const Value t249625[] = {({ const Value t249626 = s2_105579; truthy(t249626) ? t249626 : TX(2); })}; invoke(t249624, NM(476), SITE(159306), t249625, uint32_t(1)); }); });
return (truthy(q2_105580) ? ({ const Value t249627 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t249628[] = {Value(function(w17834, "", 1, {q2_105580}, 2))}; invoke(t249627, NM(16), SITE(159307), t249628, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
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
// function 154205
Value w18116(const Call& c) { (void)c;   const Value t_107392 = c.fn->held_()[0];  Value i_107393 = c[0]; 
return ({ const Value t254703 = ({ const Value t254701 = Value(Jmin(255.0, (Jround((num(({ const Value t254698[] = {({ const Value t254699 = t_107392; ({ const Value t254700[] = {i_107393, add(i_107393, Value(2.0))}; invoke(t254699, NM(74), SITE(163568), t254700, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(163567)), undefined, t254698, uint32_t(2)); })) / 12.0)) * 12.0))); ({ const Value t254702[] = {Value(16.0)}; invoke(t254701, NM(1202), SITE(163569), t254702, uint32_t(1)); }); }); ({ const Value t254704[] = {Value(2.0), TX(10)}; invoke(t254703, NM(1203), SITE(163570), t254704, uint32_t(2)); }); });
}
// function 154676
Value w18151(const Call& c) { (void)c;   const Value k_107715 = c.fn->held_()[0];  Value n3_107716 = c[0]; 
return Value((num(n3_107716) * num(k_107715)));
}
// m3 155432
Value f18230(Value a2_108108, Value b_108109, double e_108106) { 
return add(a2_108108, Value(((num(b_108109) - num(a2_108108)) * e_108106)));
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
// function 155857
Value w18251(const Call& c) { (void)c;   const Value FIN_108311 = c.fn->held_()[0];  Value s2_108324 = c[0]; 
return Value(({ Value t257460 = element(s2_108324, 1.0); less(t257460, add(FIN_108311, Value(3.0)), 2); }));
}
// function 156156
Value w18291(const Call& c) { Globals& G = *now_; (void)c;     Value p_108423 = c[0]; 
return ({ Obj* t257675 = object(4); copyInto(t257675, p_108423); t257675->put(NM(219), Value(({ Value t257676 = get(p_108423, NM(80), SITE(166484)); equal(t257676, get(G.D8_5169, NM(219), SITE(166485))); }))); t257675->put(NM(3891), ({ const Value t257677[] = {add(({ const Value t257678[] = {get(p_108423, NM(80), SITE(166486))}; call(G.pre_5165, undefined, t257678, uint32_t(1)); }), TX(14133)), Value(object())}; call(G.read5_5162, undefined, t257677, uint32_t(2)); })); t257675->put(NM(2085), ({ const Value t257679[] = {add(({ const Value t257680[] = {get(p_108423, NM(80), SITE(166487))}; call(G.pre_5165, undefined, t257680, uint32_t(1)); }), TX(5101)), null}; call(G.read5_5162, undefined, t257679, uint32_t(2)); })); Value{t257675}; });
}
// function 156725
Value w18370(const Call& c) { (void)c;   const Value d_108618 = c.fn->held_()[0];  Value p_108620 = c[0]; 
return Value(less(p_108620, d_108618, 3));
}
// away 158579
Value w18499(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(126), SITE(168752)), NM(3956), SITE(168753));
}
// function 158971
Value w18548(const Call& c) { (void)c;   const Value line10_109376 = c.fn->held_()[0]; const Value esc4_109377 = c.fn->held_()[1];  Value w_109387 = c[0]; Value k_109388 = c[1]; 
return ({ const Value t260529[] = {add(TX(12310), k_109388), ({ const Value t260530[] = {w_109387}; call(esc4_109377, undefined, t260530, uint32_t(1)); }), f18546(glue({TX(14346), k_109388, TX(115), ({ const Value t260531[] = {w_109387}; call(esc4_109377, undefined, t260531, uint32_t(1)); })}), TX(5139), Value(1.0))}; call(line10_109376, undefined, t260529, uint32_t(3)); });
}
// news 159069
Value w18559(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_109448 = c[0]; Value a2_109449 = c[1]; 
Value n3_109450 = get(self, NM(1400), SITE(169527)); const Value t260709 = get(self, NM(60), SITE(169528)); needObject(t260709); Value S44_109451 = get(t260709, NM(863), SITE(169529)); Value say6_109452 = get(t260709, NM(1182), SITE(169530)); Value who3_109453 = get(self, NM(424), SITE(169531)); bool strip6_109454 = (equal(get(S44_109451, NM(1230), SITE(169532)), TX(52)) && !truthy(get(S44_109451, NM(654), SITE(169533))));
if (!truthy(n3_109450)) {
return undefined;
}
if (equal(w_109448, get(G.NEWS_5209, NM(3989), SITE(169534)))) {
{
(void)({ const Value t260710 = n3_109450; invoke(t260710, NM(757), SITE(169535), nullptr, uint32_t(0)); });
(void)({ const Value t260711 = TX(2); set(self, NM(2334), t260711, SITE(169536)); t260711; });
(void)({ const Value t260712 = null; set(self, NM(778), t260712, SITE(169537)); t260712; });
}
}
if ((equal(w_109448, get(G.NEWS_5209, NM(3990), SITE(169538))) && !truthy(get(n3_109450, NM(3958), SITE(169539))))) {
(void)({ const Value t260713 = self; ({ const Value t260714[] = {n3_109450}; invoke(t260713, NM(304), SITE(169540), t260714, uint32_t(1)); }); });
}
if (((equal(w_109448, get(G.NEWS_5209, NM(3989), SITE(169541))) || equal(w_109448, get(G.NEWS_5209, NM(3934), SITE(169542)))) && strip6_109454)) {
(void)({ const Value t260715 = get(self, NM(60), SITE(169543)); invoke(t260715, NM(3973), SITE(169544), nullptr, uint32_t(0)); });
}
if (equal(w_109448, get(G.NEWS_5209, NM(3991), SITE(169545)))) {
{
(void)({ const Value t260716 = null; set(self, NM(778), t260716, SITE(169546)); t260716; });
if (truthy(get(self, NM(2177), SITE(169547)))) {
{
(void)({ const bool t260717 = false; set(get(S44_109451, NM(563), SITE(169548)), NM(555), Value(t260717), SITE(169549)); t260717; });
(void)({ const Value t260718 = self; ({ const Value t260719[] = {n3_109450}; invoke(t260718, NM(304), SITE(169550), t260719, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const bool t260723 = equal(w_109448, get(G.NEWS_5209, NM(3992), SITE(169551))); !t260723 ? Value(t260723) : ({ Value t260721; t260721 = ({ const Value t260722 = get(S44_109451, NM(2562), SITE(169552)); if (t260722.none()) goto L260720; get(t260722, NM(780), SITE(169553)); }); L260720: t260721; }); }))) {
(void)({ Value t260725 = get(S44_109451, NM(2562), SITE(169555)); ({ const Value t260724 = get(n3_109450, NM(707), SITE(169554)); set(t260725, NM(707), t260724, SITE(169556)); t260724; }); });
}
if (equal(w_109448, get(G.NEWS_5209, NM(3993), SITE(169557)))) {
{
Value drove2_109455 = ({ const Value t260727 = get(get(self, NM(670), SITE(169558)), NM(220), SITE(169559)); !truthy(t260727) ? t260727 : Value(!truthy(get(get(({ const Value t260726 = get(self, NM(60), SITE(169560)); invoke(t260726, NM(2540), SITE(169561), nullptr, uint32_t(0)); }), NM(219), SITE(169562)), NM(2087), SITE(169563)))); });
(void)({ const Value t260728 = self; invoke(t260728, NM(101), SITE(169564), nullptr, uint32_t(0)); });
return ({ const Value t260729[] = {glue({who3_109453, TX(14388), (truthy(drove2_109455) ? TX(14302) : TX(2))}), TX(5299), Value(4000.0)}; call(say6_109452, undefined, t260729, uint32_t(3)); });
}
}
if (!strip6_109454) {
return undefined;
}
if (equal(w_109448, get(G.NEWS_5209, NM(3994), SITE(169565)))) {
(void)({ const Value t260730[] = {TX(14389), TX(2), Value(2500.0)}; call(say6_109452, undefined, t260730, uint32_t(3)); });
}
if (equal(w_109448, get(G.NEWS_5209, NM(3995), SITE(169566)))) {
(void)({ const Value t260731[] = {glue({TX(14390), (equal(a2_109449, Value(4.0)) ? TX(14391) : TX(14392)), TX(14393)}), TX(5299), Value(4000.0)}; call(say6_109452, undefined, t260731, uint32_t(3)); });
}
if (equal(w_109448, get(G.NEWS_5209, NM(3996), SITE(169567)))) {
(void)({ const Value t260732[] = {glue({who3_109453, TX(14394)}), TX(5299), Value(4000.0)}; call(say6_109452, undefined, t260732, uint32_t(3)); });
}
if ((equal(w_109448, get(G.NEWS_5209, NM(3997), SITE(169568))) || equal(w_109448, get(G.NEWS_5209, NM(3699), SITE(169569))))) {
(void)({ const Value t260733[] = {glue({who3_109453, TX(14395)}), TX(3062), Value(2500.0)}; call(say6_109452, undefined, t260733, uint32_t(3)); });
}
return undefined;
}
// constructor 159183
Value w18571(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_109485 = c[0]; Value t260785 = c[1]; if (t260785.undef()) t260785 = Value(object()); const Value t260786 = t260785; needObject(t260786); Value t260787 = get(t260786, NM(1392), SITE(169672)); if (t260787.undef()) t260787 = get(global(NM(14), SITE(169673)), NM(1392), SITE(169674)); Value random_109486 = t260787; Value t260788 = get(t260786, NM(2104), SITE(169675)); if (t260788.undef()) t260788 = null; Value log_109487 = t260788; 
(void)({ const Value t260789 = host5_109485; set(self, NM(140), t260789, SITE(169676)); t260789; });
(void)({ const Value t260790 = random_109486; set(self, NM(1391), t260790, SITE(169677)); t260790; });
(void)({ const Value t260791 = log_109487; set(self, NM(2104), t260791, SITE(169678)); t260791; });
(void)({ const Value t260792 = Value(array()); set(self, NM(4001), t260792, SITE(169679)); t260792; });
(void)({ const Value t260793 = Value(object()); set(self, NM(1633), t260793, SITE(169680)); t260793; });
(void)({ const Value t260794 = construct(global(NM(653), SITE(169681)), nullptr, uint32_t(0)); set(self, NM(3264), t260794, SITE(169682)); t260794; });
(void)({ const Value t260795 = Value(object()); set(self, NM(1520), t260795, SITE(169683)); t260795; });
(void)({ const double t260796 = 0.7; set(self, NM(2550), Value(t260796), SITE(169684)); t260796; });
(void)({ const double t260797 = 0.6; set(self, NM(4002), Value(t260797), SITE(169685)); t260797; });
(void)({ const double t260798 = 0.5; set(self, NM(110), Value(t260798), SITE(169686)); t260798; });
(void)({ const Value t260799 = TX(3561); set(self, NM(1230), t260799, SITE(169687)); t260799; });
(void)({ const double t260800 = 0.0; set(self, NM(4003), Value(t260800), SITE(169688)); t260800; });
(void)({ const double t260801 = 0.0; set(self, NM(1146), Value(t260801), SITE(169689)); t260801; });
(void)({ const double t260802 = 402.0; set(self, NM(1853), Value(t260802), SITE(169690)); t260802; });
(void)({ const double t260803 = 0.0; set(self, NM(972), Value(t260803), SITE(169691)); t260803; });
(void)({ const double t260804 = 0.0; set(self, NM(174), Value(t260804), SITE(169692)); t260804; });
(void)({ const double t260805 = 0.0; set(self, NM(563), Value(t260805), SITE(169693)); t260805; });
(void)({ const Value t260806 = Value(object()); set(self, NM(3184), t260806, SITE(169694)); t260806; });
(void)({ const Value t260807 = Value(object()); set(self, NM(698), t260807, SITE(169695)); t260807; });
(void)({ const Value t260808 = Value(object()); set(self, NM(4004), t260808, SITE(169696)); t260808; });
(void)({ const Value t260809 = Value(array()); set(self, NM(4005), t260809, SITE(169697)); t260809; });
(void)({ const Value t260810 = Value(object()); set(self, NM(818), t260810, SITE(169698)); t260810; });
(void)({ const Value t260811 = Value(object()); set(self, NM(2253), t260811, SITE(169699)); t260811; });
(void)({ const Value t260812 = Value(object()); set(self, NM(732), t260812, SITE(169700)); t260812; });
(void)({ const Value t260813 = Value(array()); set(self, NM(1482), t260813, SITE(169701)); t260813; });
(void)({ const Value t260814 = Value(array()); set(self, NM(142), t260814, SITE(169702)); t260814; });
(void)({ const double t260815 = 0.2; set(self, NM(4006), Value(t260815), SITE(169703)); t260815; });
(void)({ const double t260816 = 0.0; set(self, NM(4007), Value(t260816), SITE(169704)); t260816; });
(void)({ const double t260817 = 0.0; set(self, NM(2379), Value(t260817), SITE(169705)); t260817; });
(void)({ const double t260818 = 0.0; set(self, NM(4008), Value(t260818), SITE(169706)); t260818; });
(void)({ const Value t260819 = made(SHAPE(2564), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-9.0)), Value((-999.0))}); set(self, NM(3036), t260819, SITE(169707)); t260819; });
(void)({ const Value t260820 = self; invoke(t260820, NM(1398), SITE(169708), nullptr, uint32_t(0)); });
(void)({ const double t260821 = 6.0; set(self, NM(4013), Value(t260821), SITE(169709)); t260821; });
return self;
}
// function 160233
Value w18695(const Call& c) { Globals& G = *now_; (void)c;     Value e_109836 = c[0]; 
return Value((({ double t262452 = ({ Value t262449 = ({ const Value t262446[] = {e_109836, TX(2215), TX(14448)}; call(G.at16_5367, undefined, t262446, uint32_t(3)); }); (num(t262449) * num(({ Value t262448 = ({ Value t262447 = get(e_109836, NM(549), SITE(171197)); add(t262447, get(e_109836, NM(426), SITE(171198))); }); add(t262448, get(e_109836, NM(4086), SITE(171199))); }))); }); (t262452 * num(({ const Value t262450 = e_109836; ({ const Value t262451[] = {Value(78.0), Value(172.0)}; invoke(t262450, NM(652), SITE(171200), t262451, uint32_t(2)); }); }))); }) * 0.5));
}
// function 160276
Value w18735(const Call& c) { Globals& G = *now_; (void)c;     Value e_109876 = c[0]; 
return Value((({ double t262780 = ({ double t262777 = ({ Value t262774 = ({ const Value t262771 = e_109876; ({ const Value t262772[] = {TX(2240), TX(486), TX(14457)}; invoke(t262771, NM(81), SITE(171359), t262772, uint32_t(3)); }); }); (num(t262774) * (truthy(({ const Value t262773[] = {e_109876, TX(2248), TX(14459), TX(488)}; call(G.at16_5367, undefined, t262773, uint32_t(4)); })) ? 0.3 : 1.0)); }); (t262777 * num(({ const Value t262775 = e_109876; ({ const Value t262776[] = {Value((-3.0)), Value(2.0)}; invoke(t262775, NM(624), SITE(171360), t262776, uint32_t(2)); }); }))); }); (t262780 * (0.5 + (0.5 * num(({ const Value t262778 = e_109876; ({ const Value t262779[] = {Value(40.0), Value(230.0)}; invoke(t262778, NM(652), SITE(171361), t262779, uint32_t(2)); }); }))))); }) * 1.1));
}
// function 160309
Value w18766(const Call& c) { Globals& G = *now_; (void)c;     Value e_109907 = c[0]; 
return Value(({ double t262966 = ({ double t262963 = ({ Value t262961 = ({ const Value t262959[] = {e_109907, TX(14462), TX(2103), TX(13074), TX(14463), TX(14467)}; call(G.at16_5367, undefined, t262959, uint32_t(6)); }); (num(t262961) * (truthy(({ const Value t262960 = get(e_109907, NM(1449), SITE(171444)); truthy(t262960) ? t262960 : Value(less(get(e_109907, NM(542), SITE(171445)), Value(0.1), 1)); })) ? 1.4 : 0.25)); }); (t262963 * num(({ Value t262962 = get(e_109907, NM(549), SITE(171446)); add(t262962, Value((0.9 * num(get(e_109907, NM(426), SITE(171447)))))); }))); }); (t262966 * num((equal(get(e_109907, NM(623), SITE(171449)), TX(14463)) ? Value(1.0) : ({ const Value t262964 = e_109907; ({ const Value t262965[] = {Value(270.0), Value(95.0)}; invoke(t262964, NM(652), SITE(171448), t262965, uint32_t(2)); }); })))); }));
}
// function 160328
Value w18784(const Call& c) { (void)c;     Value e_109925 = c[0]; 
return Value(({ Value t263067 = ({ const Value t263063 = e_109925; ({ const Value t263064[] = {TX(34)}; invoke(t263063, NM(81), SITE(171496), t263064, uint32_t(1)); }); }); (num(t263067) * ({ double t263066 = ({ double t263065 = (num(get(e_109925, NM(4086), SITE(171497))) * 1.6); (t263065 + (0.2 * num(get(e_109925, NM(502), SITE(171498))))); }); (t263066 + (0.4 * num(get(e_109925, NM(426), SITE(171499))))); })); }));
}
// function 160335
Value w18790(const Call& c) { Globals& G = *now_; (void)c;     Value e_109931 = c[0]; 
return Value((({ double t263114 = ({ double t263112 = ({ Value t263109 = ({ const Value t263106 = e_109931; ({ const Value t263107[] = {Value(228.0), Value(312.0), Value(8.0)}; invoke(t263106, NM(652), SITE(171520), t263107, uint32_t(3)); }); }); (num(t263109) * num(({ Value t263108 = get(e_109931, NM(549), SITE(171521)); add(t263108, Value((0.8 * num(get(e_109931, NM(426), SITE(171522)))))); }))); }); (t263112 * num(({ const Value t263110 = e_109931; ({ const Value t263111[] = {TX(3654), TX(600), TX(486)}; invoke(t263110, NM(81), SITE(171523), t263111, uint32_t(3)); }); }))); }); (t263114 * num(({ const Value t263113[] = {get(e_109931, NM(608), SITE(171524)), Value(9.0), Value(14.0)}; call(G.up3_5365, undefined, t263113, uint32_t(3)); }))); }) * 1.3));
}
// function 160444
Value w18885(const Call& c) { (void)c;     Value e_110029 = c[0]; 
return Value(1.0);
}
// dogs 161017
Value w19093(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wait_110369 = c[0]; Value chance_110370 = c[1]; Value t265508 = c[2]; if (t265508.undef()) t265508 = Value(1.0); Value most2_110371 = t265508; 
if (truthy(({ const Value t265510 = get(get(self, NM(472), SITE(173040)), NM(695), SITE(173041)); truthy(t265510) ? t265510 : Value(less(({ const Value t265509 = self; invoke(t265509, NM(1391), SITE(173042), nullptr, uint32_t(0)); }), chance_110370, 1)); }))) {
return undefined;
}
Value v_110372 = ({ const Value t265511 = listed({TX(970), TX(14499), TX(14500), TX(14501)}); ({ const Value t265512[] = {Value(function(w19094, "", 1, {self}, 2))}; invoke(t265511, NM(208), SITE(173043), t265512, uint32_t(1)); }); });
if (((!truthy(v_110372) || !truthy(lengthOf(({ const Value t265513 = self; ({ const Value t265514[] = {v_110372}; invoke(t265513, NM(3126), SITE(173044), t265514, uint32_t(1)); }); }), SITE(173045)))) || !truthy(({ const Value t265519 = ({ const Value t265515 = self; ({ const Value t265516[] = {Value(1500.0)}; invoke(t265515, NM(690), SITE(173046), t265516, uint32_t(1)); }); }); truthy(t265519) ? t265519 : ({ const Value t265517 = get(self, NM(780), SITE(173047)); ({ const Value t265518[] = {Value(function(w19095, "", 1, {v_110372}, 2))}; invoke(t265517, NM(73), SITE(173048), t265518, uint32_t(1)); }); }); })))) {
return undefined;
}
Value L5_110373 = ({ const Value t265520 = get(self, NM(780), SITE(173049)); ({ const Value t265521[] = {Value(function(w19096, "", 1, {v_110372}, 2))}; invoke(t265520, NM(70), SITE(173050), t265521, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_110373, SITE(173051)))) {
(void)(L5_110373 = listed({({ const Value t265522 = self; ({ const Value t265523[] = {v_110372}; invoke(t265522, NM(17), SITE(173052), t265523, uint32_t(1)); }); })}));
}
for (Walk t265524(({ const Value t265525 = L5_110373; ({ const Value t265526[] = {Value(0.0), most2_110371}; invoke(t265525, NM(74), SITE(173053), t265526, uint32_t(2)); }); })); t265524.next();) { Value r4_110377 = t265524.now();
{
(void)({ const double t265528 = (2.0 + double(i32((3.0 * num(({ const Value t265527 = self; invoke(t265527, NM(1391), SITE(173054), nullptr, uint32_t(0)); })))) | i32(0.0))); set(r4_110377, NM(126), Value(t265528), SITE(173055)); t265528; });
(void)({ const Value t265531 = ({ Value t265530 = get(self, NM(174), SITE(173056)); add(t265530, Value((num(wait_110369) * (0.7 + (0.8 * num(({ const Value t265529 = self; invoke(t265529, NM(1391), SITE(173057), nullptr, uint32_t(0)); }))))))); }); set(r4_110377, NM(113), t265531, SITE(173058)); t265531; });
}
}
(void)({ const Value t265532 = null; put(get(self, NM(4092), SITE(173059)), v_110372, t265532); t265532; });
return undefined;
}
// lim5 161281
Value w19124(const Call& c) { (void)c;     Value x_110517 = c[0]; Value t266002 = c[1]; if (t266002.undef()) t266002 = Value(0.0); Value a2_110518 = t266002; Value t266003 = c[2]; if (t266003.undef()) t266003 = Value(1.0); Value b_110519 = t266003; 
return (less(x_110517, a2_110518, 0) ? a2_110518 : (less(x_110517, b_110519, 1) ? b_110519 : x_110517));
}
// live_ 161558
static Sleeper g19156(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_110627 = c[0]; Value b_110628 = c[1]; 
Value all6_110629 = ({ const Value t266442 = self; ({ const Value t266443[] = {get(q2_110627, NM(152), SITE(173908))}; invoke(t266442, NM(1124), SITE(173909), t266443, uint32_t(1)); }); });
if ((!truthy(lengthOf(all6_110629, SITE(173910))) || !truthy(({ const Value t266444 = self; invoke(t266444, NM(4052), SITE(173911), nullptr, uint32_t(0)); })))) {
co_return undefined;
}
(void)({ const Value t266445 = self; invoke(t266445, NM(3792), SITE(173912), nullptr, uint32_t(0)); });
Value c2_110630 = get(self, NM(2220), SITE(173913)); Value buf2_110631 = (co_await Wait{({ const Value t266446 = self; ({ const Value t266447[] = {element(all6_110629, double(i32(({ Value t266449 = ({ const Value t266448 = self; invoke(t266448, NM(1391), SITE(173914), nullptr, uint32_t(0)); }); (num(t266449) * num(lengthOf(all6_110629, SITE(173915)))); })) | i32(0.0)))}; invoke(t266446, NM(4070), SITE(173916), t266447, uint32_t(1)); }); })});
if (truthy(({ const Value t266451 = ({ const bool t266450 = !truthy(buf2_110631); t266450 ? Value(t266450) : get(b_110628, NM(2373), SITE(173917)); }); truthy(t266451) ? t266451 : Value(!equal(c2_110630, get(self, NM(2220), SITE(173918)))); }))) {
co_return undefined;
}
Value s2_110632 = ({ const Value t266452 = c2_110630; invoke(t266452, NM(4071), SITE(173919), nullptr, uint32_t(0)); }); Value g_110633 = ({ const Value t266453 = c2_110630; invoke(t266453, NM(4066), SITE(173920), nullptr, uint32_t(0)); });
(void)({ const Value t266454 = buf2_110631; set(s2_110632, NM(1788), t266454, SITE(173921)); t266454; });
(void)({ const bool t266455 = true; set(s2_110632, NM(1153), Value(t266455), SITE(173922)); t266455; });
(void)({ const double t266456 = 0.0; set(get(g_110633, NM(886), SITE(173923)), NM(114), Value(t266456), SITE(173924)); t266456; });
(void)({ const Value t266457 = s2_110632; ({ const Value t266458[] = {g_110633}; invoke(t266457, NM(4058), SITE(173925), t266458, uint32_t(1)); }); });
if (truthy(get(c2_110630, NM(4076), SITE(173926)))) {
{
(void)({ const Value t266460 = ({ const Value t266459 = c2_110630; invoke(t266459, NM(4076), SITE(173927), nullptr, uint32_t(0)); }); set(b_110628, NM(987), t266460, SITE(173928)); t266460; });
(void)({ const Value t266461 = g_110633; ({ const Value t266462[] = {get(b_110628, NM(987), SITE(173929))}; invoke(t266461, NM(4058), SITE(173930), t266462, uint32_t(1)); }); });
(void)({ const Value t266463 = get(b_110628, NM(987), SITE(173931)); ({ const Value t266464[] = {get(self, NM(372), SITE(173932))}; invoke(t266463, NM(4058), SITE(173933), t266464, uint32_t(1)); }); });
}
} else {
(void)({ const Value t266465 = g_110633; ({ const Value t266466[] = {get(self, NM(372), SITE(173934))}; invoke(t266465, NM(4058), SITE(173935), t266466, uint32_t(1)); }); });
}
(void)({ const Value t266467 = s2_110632; invoke(t266467, NM(1148), SITE(173936), nullptr, uint32_t(0)); });
(void)({ const Value t266468 = s2_110632; set(b_110628, NM(1076), t266468, SITE(173937)); t266468; });
(void)({ const Value t266469 = g_110633; set(b_110628, NM(886), t266469, SITE(173938)); t266469; });
co_return undefined;
}
Value w19156(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19156(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// place_ 164389
Value w19462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t270563 = ({ Value t270562 = G.SITES_4406; element(t270562, get(self, NM(80), SITE(177535))); }); truthy(t270563) ? t270563 : get(G.SITES_4406, NM(690), SITE(177536)); });
}
// wires 164434
Value w19477(const Call& c) { (void)c;      
return null;
}
// function 164652
Value w19507(const Call& c) { (void)c;     Value p_112125 = c[0]; Value q2_112126 = c[1]; 
return Value(({ Value t271168 = element(q2_112126, 0.0); (num(t271168) - num(element(p_112125, 0.0))); }));
}
// function 164969
Value w19551(const Call& c) { (void)c;   const Value c2_112373 = c.fn->held_()[0]; const Value box11_112374 = c.fn->held_()[1]; const Value K2_112372 = c.fn->held_()[2]; const Value s2_112376 = c.fn->held_()[3]; const Value k_112377 = c.fn->held_()[4]; const Value at19_112380 = c.fn->held_()[5]; const Value y02_112370 = c.fn->held_()[6]; const Value y12_112371 = c.fn->held_()[7];  Value p_112410 = c[0]; Value i_112411 = c[1]; 
return (truthy(i_112411) ? ({ const Value t271684 = c2_112373; ({ const Value t271685[] = {f19545(element(p_112410, 0.0), box11_112374, K2_112372, s2_112376, k_112377), f19546(element(p_112410, 1.0), at19_112380, y02_112370, y12_112371)}; invoke(t271684, NM(276), SITE(178501), t271685, uint32_t(2)); }); }) : ({ const Value t271686 = c2_112373; ({ const Value t271687[] = {f19545(element(p_112410, 0.0), box11_112374, K2_112372, s2_112376, k_112377), f19546(element(p_112410, 1.0), at19_112380, y02_112370, y12_112371)}; invoke(t271686, NM(326), SITE(178502), t271687, uint32_t(2)); }); }));
}
// ink2 165012
Value f19557(Value q2_112455, Value L5_112438, Value K2_112433) { Globals& G = *now_; 
return ({ const Value t271782[] = {({ const Value t271783[] = {({ const Value t271784 = L5_112438; ({ const Value t271785[] = {q2_112455}; invoke(t271784, NM(193), SITE(178586), t271785, uint32_t(1)); }); }), q2_112455, Value((0.4 * num(get(K2_112433, NM(66), SITE(178587)))))}; call(G.mixc3_2579, undefined, t271783, uint32_t(3)); })}; call(G.css2_2578, undefined, t271782, uint32_t(1)); });
}
Value w19557(const Call& c) { (void)c; const Value L5_112438 = c.fn->held_()[0]; const Value K2_112433 = c.fn->held_()[1]; return Value(f19557(c[0], L5_112438, K2_112433)); }
// NTH 165167
Value w19576(const Call& c) { (void)c;     Value n3_112545 = c[0]; 
return add(n3_112545, ({ const Value t271904 = ({ Value t271903 = listed({TX(1278), TX(1119), TX(14644), TX(14645)}); element(t271903, (((Jmod(num(n3_112545), 100.0) > 10.0) && (Jmod(num(n3_112545), 100.0) < 14.0)) ? 0.0 : Jmod(num(n3_112545), 10.0))); }); truthy(t271904) ? t271904 : TX(1278); }));
}
// eye5 165886
double f19635(double x_112765, double dir_112761, double way4_112760, Value goes2_112759) { Globals& G = *now_; 
double e_112766 = ((x_112765 * dir_112761) + (way4_112760 * G.EYE6_5501));
return f19634(Value(((((x_112765 * dir_112761) < 22.0) ? Jmin(e_112766, num(get(G.STOP_1423, NM(428), SITE(179280)))) : e_112766) * dir_112761)), goes2_112759);
}
// clamp36 167460
Value w19740(const Call& c) { (void)c;     Value x_113415 = c[0]; Value t274639 = c[1]; if (t274639.undef()) t274639 = Value(0.0); Value a2_113416 = t274639; Value t274640 = c[2]; if (t274640.undef()) t274640 = Value(1.0); Value b_113417 = t274640; 
return (less(x_113415, a2_113416, 0) ? a2_113416 : (less(x_113415, b_113417, 1) ? b_113417 : x_113415));
}
// Y 169836
double f19991(Value z_114453, double hy2_114430, double high4_114435, double K2_114439) { 
return (hy2_114430 + ((high4_114435 * K2_114439) / num(z_114453)));
}
// axis 170151
Value w20020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_114591 = c[0]; Value name_114592 = c[1]; Value dt_114593 = c[2]; 
Value v_114594 = ({ const Value t278528 = self; ({ const Value t278529[] = {p_114591, element(get(self, NM(16), SITE(185594)), name_114592)}; invoke(t278528, NM(1757), SITE(185595), t278529, uint32_t(2)); }); });
if ((less(v_114594, Value(0.02), 1) && less(v_114594, Value(0.98), 0))) {
(void)({ const bool t278530 = false; put(get(self, NM(4302), SITE(185596)), name_114592, Value(t278530)); t278530; });
}
(void)(v_114594 = ({ const Value t278531[] = {Value(({ double t278533 = ({ Value t278532 = v_114594; (num(t278532) - num(get(self, NM(2373), SITE(185597)))); }); (t278533 / (1.0 - (num(get(self, NM(2373), SITE(185598))) * 1.6))); }))}; call(G.clamp40_5642, undefined, t278531, uint32_t(1)); }));
if (truthy(element(get(self, NM(4302), SITE(185599)), name_114592))) {
{
Value old3_114595 = ({ const Value t278534 = element(get(self, NM(296), SITE(185600)), name_114592); truthy(t278534) ? t278534 : Value(0.0); }); double on14_114596 = (less(v_114594, Value(0.3), 1) ? 1.0 : 0.0);
(void)(v_114594 = Value((less(Value(on14_114596), old3_114595, 1) ? Jmin(1.0, num(add(old3_114595, Value((num(dt_114593) / 0.16))))) : Jmax(on14_114596, (num(old3_114595) - (num(dt_114593) / 0.09))))));
return v_114594;
}
}
return ({ const Value t278537 = ({ Value t278536 = listed({Value(std::sqrt(num(v_114594))), v_114594, Value(({ Value t278535 = v_114594; (num(t278535) * num(v_114594)); }))}); element(t278536, get(self, NM(722), SITE(185601))); }); !t278537.none() ? t278537 : v_114594; });
}
// ask 172495
Value w20231(const Call& c) { Globals& G = *now_; (void)c;     Value x_115194 = c[0]; 
return listed({TX(15277), ({ Arr* t280367 = array(3); spread(t280367, (truthy(({ const Value t280369[] = {x_115194}; call(G.know_5716, undefined, t280369, uint32_t(1)); })) ? listed({listed({TX(3232), TX(15278), glue({({ const Value t280368[] = {G.FOOT4_5710}; call(G.cap2_5712, undefined, t280368, uint32_t(1)); }), TX(15279)})})}) : Value(array()))); t280367->push(listed({TX(3336), TX(15280), TX(15281)})); t280367->push(listed({TX(15155), TX(15282), TX(15283)})); Value{t280367}; })});
}
// then 172526
Value w20239(const Call& c) { (void)c;     Value x_115205 = c[0]; Value k_115206 = c[1]; 
return ({ Arr* t280373 = array(2); spread(t280373, (equal(k_115206, TX(15014)) ? listed({listed({TX(2651), TX(15346), TX(6779)}), listed({TX(14949), TX(15347), TX(15348)})}) : listed({listed({TX(2), TX(15349)}), listed({TX(2651), TX(15350), TX(2577)})}))); t280373->push(listed({TX(2651), (truthy(get(get(x_115205, NM(116), SITE(187643)), NM(765), SITE(187644))) ? TX(15351) : TX(15352)), TX(4260)})); Value{t280373}; });
}
// courseIn 173363
Value w20437(const Call& c) { Globals& G = *now_; (void)c;     Value id_115398 = c[0]; 
return ({ const Value t280535 = G.COURSES_5325; ({ const Value t280536[] = {Value(function(w20438, "", 1, {id_115398}, 2))}; invoke(t280535, NM(208), SITE(187950), t280536, uint32_t(1)); }); });
}
// marked 173702
Value w20465(const Call& c) { Globals& G = *now_; (void)c;     Value i_115457 = c[0]; 
return ({ const Value t280599 = ({ Value t280598 = made(SHAPE(2817), {TX(12533), TX(15935)}); element(t280598, ({ const Value t280597[] = {i_115457}; call(G.kindOf8_5780, undefined, t280597, uint32_t(1)); })); }); truthy(t280599) ? t280599 : TX(4096); });
}
// SATURDAY 173780
Value w20479(const Call& c) { (void)c;     Value w_115480 = c[0]; 
return ((Jmod(num(w_115480), 2.0) == 0.0) ? ((equal(w_115480, Value(8.0)) || equal(w_115480, Value(16.0))) ? listed({TX(985), TX(3581)}) : listed({TX(985)})) : ({ const Value t280645 = element(made(SHAPE(2819), {listed({TX(3492)}), listed({TX(3357)}), listed({TX(3492), TX(2647)}), listed({TX(3492), TX(3357)}), listed({TX(3492)}), listed({TX(771), TX(3357)}), listed({TX(3492)}), listed({TX(3492), TX(3357), TX(2647)}), listed({TX(3492), TX(3605)}), listed({TX(3552), TX(771)})}), w_115480); truthy(t280645) ? t280645 : listed({TX(3492)}); }));
}
// coatOf2 173908
Value w20503(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115527 = c[0]; 
return ({ const Value t280710 = get(c2_115527, NM(1232), SITE(188043)); !t280710.none() ? t280710 : ({ const Value t280709[] = {Value(7.0), get(c2_115527, NM(532), SITE(188044)), get(c2_115527, NM(80), SITE(188045))}; call(G.coatFor_5845, undefined, t280709, uint32_t(3)); }); });
}
// setting 173944
Value w20510(const Call& c) { (void)c;     Value car3_115539 = c[0]; 
return glue({({ const Value t280733 = ({ Value t280731; t280731 = ({ const Value t280732 = get(car3_115539, NM(76), SITE(188070)); if (t280732.none()) goto L280730; get(t280732, NM(2304), SITE(188071)); }); L280730: t280731; }); truthy(t280733) ? t280733 : Value(0.0); }), TX(255), ({ const Value t280737 = ({ Value t280735; t280735 = ({ const Value t280736 = get(car3_115539, NM(76), SITE(188072)); if (t280736.none()) goto L280734; get(t280736, NM(2070), SITE(188073)); }); L280734: t280735; }); truthy(t280737) ? t280737 : Value(1.0); }), TX(255), get(get(car3_115539, NM(1845), SITE(188074)), NM(83), SITE(188075))});
}
// function 174088
Value w20557(const Call& c) { (void)c;   const Value car3_115634 = c.fn->held_()[0];  Value l_115635 = c[0]; 
return Value(({ Value t280921 = ({ const Value t280920 = get(car3_115634, NM(2201), SITE(188188)); truthy(t280920) ? t280920 : Value(0.0); }); less(t280921, get(l_115635, NM(81), SITE(188189)), 3); }));
}
// text 174533
Value w20654(const Call& c) { (void)c;      
return TX(16001);
}
// title 174537
Value w20668(const Call& c) { (void)c;      
return TX(16009);
}
// drove 175040
Value w20753(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115959 = c[0]; Value id_115960 = c[1]; Value t281865 = c[2]; if (t281865.undef()) t281865 = Value(object()); Value trip4_115961 = t281865; 
(void)({ const Value t281866[] = {s2_115959}; call(G.free2_5944, undefined, t281866, uint32_t(1)); });
(void)f5815(s2_115959, id_115960, trip4_115961);
return undefined;
}
// level 175458
Value w20797(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116071 = c[0]; Value v_116072 = c[1]; 
(void)({ const Value t282399[] = {s2_116071}; call(G.free2_5944, undefined, t282399, uint32_t(1)); });
(void)({ const Value t282401 = ({ const Value t282400[] = {Value(num(v_116072)), Value(0.0), Value(4.0)}; call(G.clamp43_5752, undefined, t282400, uint32_t(3)); }); set(s2_116071, NM(677), t282401, SITE(189323)); t282401; });
return undefined;
}
// loanSizes 175484
Value w20816(const Call& c) { (void)c;     Value s2_116102 = c[0]; 
return ({ const Value t282449 = listed({Value(1000.0), Value(2500.0), Value(5000.0)}); ({ const Value t282450[] = {Value(function(w20817, "", 1, {s2_116102}, 2))}; invoke(t282449, NM(70), SITE(189364), t282450, uint32_t(1)); }); });
}
// function 176740
Value w20952(const Call& c) { (void)c;     Value x_116395 = c[0]; 
return get(x_116395, NM(833), SITE(190615));
}
// function 176747
Value w20959(const Call& c) { (void)c;     Value x_116404 = c[0]; 
return get(get(x_116404, NM(779), SITE(190635)), NM(758), SITE(190636));
}
// function 176797
Value w20992(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116458 = c.fn->held_()[0];  Value k_116461 = c[0]; 
return ({ const Value t283869 = ({ const Value t283866[] = {k_116461}; call(G.forNew_5849, undefined, t283866, uint32_t(1)); }); !truthy(t283869) ? t283869 : Value(({ Value t283868 = get(element(G.CARS6_5767, k_116461), NM(2178), SITE(190787)); less(t283868, ({ const Value t283867[] = {s2_116458}; call(G.tier_5926, undefined, t283867, uint32_t(1)); }), 2); })); });
}
// function 176822
Value w21014(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116497 = c.fn->held_()[0];  Value c2_116499 = c[0]; 
return Value(f5778(({ const Value t284069[] = {s2_116497, c2_116499}; call(G.asLeft_6019, undefined, t284069, uint32_t(2)); })));
}
// function 176930
Value w21058(const Call& c) { (void)c;   const Value S44_116576 = c.fn->held_()[0];  Value k_116578 = c[0]; 
return listed({k_116578, element(get(S44_116576, NM(2548), SITE(191195)), k_116578)});
}
// go 178472
Value w21237(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_117056 = c[0]; Value t285521 = c[1]; if (t285521.undef()) t285521 = Value(1.15); Value v_117057 = t285521; Value t285522 = c[2]; if (t285522.undef()) t285522 = Value(object()); Value o_117058 = t285522; 
if ((std::fabs((num(x_117056) - num(get(self, NM(7), SITE(192686))))) > 0.03)) {
{
(void)({ const Value t285523 = get(self, NM(152), SITE(192687)); ({ const Value t285524[] = {listed({get(self, NM(174), SITE(192688)), get(self, NM(7), SITE(192689)), TX(509), o_117058})}; invoke(t285523, NM(2), SITE(192690), t285524, uint32_t(1)); }); });
(void)({ const Value t285525 = self; const Value t285527 = get(t285525, NM(174), SITE(192691)); const Value t285528 = add(t285527, Value((std::fabs((num(x_117056) - num(get(self, NM(7), SITE(192692))))) / num(v_117057)))); set(t285525, NM(174), t285528, SITE(192693)); t285528; });
(void)({ const Value t285529 = (truthy(get(o_117058, NM(158), SITE(192696))) ? get(self, NM(370), SITE(192694)) : Value(Jsign((num(x_117056) - num(get(self, NM(7), SITE(192695))))))); set(self, NM(370), t285529, SITE(192697)); t285529; });
(void)({ const Value t285530 = x_117056; set(self, NM(7), t285530, SITE(192698)); t285530; });
}
}
return self;
}
// function 178500
Value w21243(const Call& c) { (void)c;     Value q2_117065 = c[0]; 
return get(q2_117065, NM(174), SITE(192719));
}
// function 178863
Value w21310(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117160 = c.fn->held_()[0]; const Value f3_117162 = c.fn->held_()[1]; const Value d_117163 = c.fn->held_()[2]; const double ear_117165 = num(c.fn->held_()[3]);  Value p2_117166 = c[0]; 
return ({ const Value t285829[] = {p2_117166, t_117160, f3_117162, d_117163, Value(1.0), Value(ear_117165)}; call(G.face6_6132, undefined, t285829, uint32_t(6)); });
}
// helmet 180501
Value w21557(const Call& c) { (void)c;     Value p_117704 = c[0]; Value t287285 = c[1]; if (t287285.undef()) t287285 = TX(17065); Value c2_117705 = t287285; 
(void)({ const Value t287286 = p_117704; ({ const Value t287287[] = {TX(17066), ({ const Value t287288 = p_117704; ({ const Value t287289[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.26), listed({Value(0.0), TX(4354)}), listed({Value(1.0), c2_117705})}; invoke(t287288, NM(127), SITE(193949), t287289, uint32_t(6)); }); })}; invoke(t287286, NM(473), SITE(193950), t287287, uint32_t(2)); }); });
(void)({ const Value t287290 = p_117704; ({ const Value t287291[] = {TX(17067), TX(17013)}; invoke(t287290, NM(473), SITE(193951), t287291, uint32_t(2)); }); });
(void)({ const Value t287292 = p_117704; ({ const Value t287293[] = {listed({listed({Value(0.03), Value(0.2)}), listed({Value(0.27), Value(0.22)})}), TX(4206), Value(0.014)}; invoke(t287292, NM(117), SITE(193952), t287293, uint32_t(3)); }); });
return undefined;
}
// function 180950
Value w21593(const Call& c) { (void)c;     Value c2_117796 = c[0]; 
return ({ const Value t287513 = c2_117796; ({ const Value t287514[] = {TX(1538), Value(function(w21594, "", 1, {c2_117796}, 2))}; invoke(t287513, NM(2445), SITE(194115), t287514, uint32_t(2)); }); });
}
// rest4 181094
Value w21607(const Call& c) { (void)c;      
return Value(0.0);
}
// function 181095
Value w21609(const Call& c) { (void)c;     Value q2_117836 = c[0]; 
return Value((equal(element(q2_117836, 2.0), TX(3027)) || equal(element(q2_117836, 2.0), TX(4394))));
}
// half3 181374
Value w21675(const Call& c) { Globals& G = *now_; (void)c;     Value p_117970 = c[0]; Value t288023 = c[1]; if (t288023.undef()) t288023 = Value(0.5); Value w_117971 = t288023; 
(void)({ const Value t288024 = p_117970; ({ const Value t288025[] = {glue({TX(89), Value(((-num(w_117971)) / 2.0)), TX(12305), Value(((-num(w_117971)) / 2.0)), TX(67), Value((num(w_117971) * 0.5)), TX(17127), Value((num(w_117971) * 0.52)), TX(393), Value((num(w_117971) / 2.0)), TX(67), Value((num(w_117971) * 0.5)), TX(67), Value((num(w_117971) / 2.0)), TX(11870)}), TX(4761), G.INK14_6241, Value(0.01)}; invoke(t288024, NM(473), SITE(194495), t288025, uint32_t(4)); }); });
(void)({ const Value t288026 = p_117970; ({ const Value t288027[] = {glue({TX(89), Value(((-num(w_117971)) / 2.0)), TX(12305), Value(((-num(w_117971)) / 2.0)), TX(67), Value((num(w_117971) * 0.5)), TX(17127), Value((num(w_117971) * 0.52))}), Value(0.0), TX(4382), Value(0.02)}; invoke(t288026, NM(473), SITE(194496), t288027, uint32_t(4)); }); });
for (Walk t288028(listed({listed({Value((-0.12)), Value(0.06), Value(0.02)}), listed({Value(0.04), Value(0.13), Value(0.026)}), listed({Value(0.13), Value(0.05), Value(0.016)}), listed({Value((-0.03)), Value(0.05), Value(0.014)})})); t288028.next();) { const Value t288029 = listOf(t288028.now()); Value a2_117972 = element(t288029, 0.0); Value b_117973 = element(t288029, 1.0); Value r4_117974 = element(t288029, 2.0);
(void)({ const Value t288030 = p_117970; ({ const Value t288031[] = {Value(((num(a2_117972) * num(w_117971)) * 2.0)), Value(((num(b_117973) * num(w_117971)) * 2.0)), r4_117974, Value((num(r4_117974) * 0.8)), TX(17128), Value(0.0)}; invoke(t288030, NM(472), SITE(194497), t288031, uint32_t(6)); }); });
}
return undefined;
}
// key 181547
Value w21695(const Call& c) { (void)c;     Value s2_118043 = c[0]; 
return ({ const Value t288307 = listed({TX(4762), Value(Jround(num(get(s2_118043, NM(633), SITE(194638)))))}); invoke(t288307, NM(17), SITE(194639), nullptr, uint32_t(0)); });
}
// hazy 181767
Value w21730(const Call& c) { Globals& G = *now_; (void)c;     Value x_118167 = c[0]; Value V5_118168 = c[1]; Value G23_118169 = c[2]; Value i_118170 = c[3]; Value t_118171 = c[4]; Value n3_118172 = c[5]; Value t288643 = c[6]; if (t288643.undef()) t288643 = listed({Value(190.0), Value(192.0), Value(190.0)}); Value col_118173 = t288643; Value t288644 = c[7]; if (t288644.undef()) t288644 = Value(0.4); Value a2_118174 = t288644; 
Value E2_118175 = ({ Value t288646; t288646 = ({ const Value t288647 = get(element(G.ART2_708, i_118170), NM(313), SITE(194847)); if (t288647.none()) goto L288645; element(t288647, 0.0); }); L288645: t288646; }); Value k_118176 = get(V5_118168, NM(152), SITE(194848)); Value X_118177 = (truthy(E2_118175) ? get(E2_118175, NM(7), SITE(194849)) : get(G23_118169, NM(394), SITE(194850))); Value Y_118178 = (truthy(E2_118175) ? get(E2_118175, NM(8), SITE(194851)) : Value(0.3));
{ double q2_118179 = 0.0;
for (; less(Value(q2_118179), n3_118172, 0); (q2_118179 = (q2_118179 + 1.0))) {
{
Value f3_118180 = f379(t_118171, 0.5, q2_118179, n3_118172, undefined);
(void)({ double t288653 = ({ Value t288651 = ({ const Value t288649 = V5_118168; ({ const Value t288650[] = {X_118177}; invoke(t288649, NM(481), SITE(194852), t288650, uint32_t(1)); }); }); (num(t288651) - ((0.12 + (num(f3_118180) * 1.1)) * num(k_118176))); }); double t288654 = ({ Value t288652 = get(V5_118168, NM(8), SITE(194853)); (num(t288652) - (num(add(Y_118178, Value((num(f3_118180) * 0.5)))) * num(k_118176))); }); double t288655 = ((0.06 + (num(f3_118180) * 0.32)) * num(k_118176)); double t288656 = (num(a2_118174) * (1.0 - num(f3_118180))); f417(x_118167, Value(t288653), Value(t288654), t288655, col_118173, Value(t288656), Value(q2_118179)); });
}
} }
return undefined;
}
// at 183444
Value w21885(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118562 = c.fn->held_()[0]; const Value t0_118563 = c.fn->held_()[1]; const double x_118561 = num(c.fn->held_()[2]);  Value t_118565 = c[0]; 
return made(SHAPE(2990), {({ const Value t289359 = w_118562; ({ const Value t289360[] = {t_118565}; invoke(t289359, NM(81), SITE(195358), t289360, uint32_t(1)); }); }), made(SHAPE(2999), {(less(t_118565, add(t0_118563, Value(1.39)), 1) ? Value(1.0) : ({ 0.0; undefined; })), Value((less(t_118565, add(t0_118563, Value(1.7)), 1) ? 0.05 : 1.0))}), (truthy(({ const Value t289361[] = {t_118565, t0_118563, add(t0_118563, Value(1.8))}; call(G.on10_6328, undefined, t289361, uint32_t(3)); })) ? listed({Value(function(w21886, "", 1, {t_118565, t0_118563, Value(x_118561)}, 2))}) : Value(array()))});
}
// at 183544
Value w21912(const Call& c) { (void)c;   const Value h4_118647 = c.fn->held_()[0]; const Value k_118646 = c.fn->held_()[1];  Value t_118650 = c[0]; 
return made(SHAPE(2953), {({ const Value t289606 = h4_118647; ({ const Value t289607[] = {t_118650}; invoke(t289606, NM(81), SITE(195544), t289607, uint32_t(1)); }); }), listed({({ const Value t289608 = k_118646; ({ const Value t289609[] = {t_118650}; invoke(t289608, NM(81), SITE(195545), t289609, uint32_t(1)); }); })})});
}
// turn 183901
Value w21983(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_118822 = c[0]; Value db5_118823 = c[1]; Value t_118824 = c[2]; Value len3_118825 = c[3]; 
if (!truthy(get(p_118822, NM(4074), SITE(195931)))) {
return undefined;
}
Value d_118826 = ({ const Value t290061 = self; invoke(t290061, NM(1391), SITE(195932), nullptr, uint32_t(0)); });
(void)({ const Value t290062 = p_118822; ({ const Value t290063[] = {Value((num(db5_118823) - (5.0 * num(d_118826)))), t_118824}; invoke(t290062, NM(4073), SITE(195933), t290063, uint32_t(2)); }); });
{ Value q2_118827 = add(Value(0.5), ({ const Value t290067 = self; invoke(t290067, NM(1391), SITE(195935), nullptr, uint32_t(0)); }));
for (; less(q2_118827, len3_118825, 0); (void)(q2_118827 = ({ Value t290065 = q2_118827; add(t290065, Value((0.8 + (1.2 * num(({ const Value t290064 = self; invoke(t290064, NM(1391), SITE(195934), nullptr, uint32_t(0)); })))))); }))) {
{
Value w_118828 = (less(({ const Value t290069 = self; invoke(t290069, NM(1391), SITE(195937), nullptr, uint32_t(0)); }), Value(0.35), 0) ? d_118826 : ({ const Value t290068 = self; invoke(t290068, NM(1391), SITE(195936), nullptr, uint32_t(0)); }));
(void)({ const Value t290070 = p_118822; ({ const Value t290071[] = {Value((num(db5_118823) - (5.0 * num(d_118826)))), add(t_118824, q2_118827)}; invoke(t290070, NM(4074), SITE(195938), t290071, uint32_t(2)); }); });
(void)({ const Value t290072 = p_118822; ({ const Value t290073[] = {Value((num(db5_118823) - (5.0 * num(w_118828)))), add(add(t_118824, q2_118827), Value(0.3))}; invoke(t290072, NM(4074), SITE(195939), t290073, uint32_t(2)); }); });
(void)(d_118826 = w_118828);
}
} }
return undefined;
}
// function 184136
Value w22010(const Call& c) { (void)c;   const Value I2_118862 = c.fn->held_()[0];  Value a2_118882 = c[0]; Value b_118883 = c[1]; 
return Value(({ Value t290261 = get(element(I2_118862, a2_118882), NM(4051), SITE(196118)); (num(t290261) - num(get(element(I2_118862, b_118883), NM(4051), SITE(196119)))); }));
}
// function 184184
Value w22020(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_118913 = c[0]; 
return add(v_118913, get(self, NM(1143), SITE(196158)));
}
// function 184818
Value w22106(const Call& c) { (void)c;   const Value G23_119141 = c.fn->held_()[0]; const double up6_119149 = num(c.fn->held_()[1]);  Value p2_119183 = c[0]; 
return f6094(p2_119183, G23_119141, Value(up6_119149), Value(false));
}
// function 185143
Value w22181(const Call& c) { (void)c;   const Value id_119377 = c.fn->held_()[0];  Value c3_119392 = c[0]; 
return Value(({ Value t292123 = get(c3_119392, NM(80), SITE(197962)); equal(t292123, Value(num(id_119377))); }));
}
// tread 185292
Value w22197(const Call& c) { (void)c;     Value p_119425 = c[0]; Value q2_119426 = c[1]; Value m3_119427 = c[2]; 
Value r4_119428 = get(q2_119426, NM(61), SITE(198086)); double h4_119429 = (1.0 - num(get(m3_119427, NM(916), SITE(198087))));
{ double a2_119430 = 0.2;
for (; (a2_119430 < (M_PI - 0.1)); (void)(a2_119430 = (a2_119430 + 0.11))) {
if ((h4_119429 > 0.08)) {
{
double c2_119431 = std::cos(a2_119430); double s2_119432 = (-std::sin(a2_119430));
(void)({ const Value t292228 = p_119425; ({ const Value t292229[] = {listed({listed({({ Value t292230 = get(q2_119426, NM(7), SITE(198088)); add(t292230, Value((c2_119431 * (num(r4_119428) - 0.006)))); }), add(r4_119428, Value((s2_119432 * (num(r4_119428) - 0.006))))}), listed({({ Value t292231 = get(q2_119426, NM(7), SITE(198089)); add(t292231, Value((c2_119431 * ((num(r4_119428) - 0.012) - (0.024 * h4_119429))))); }), add(r4_119428, Value((s2_119432 * ((num(r4_119428) - 0.012) - (0.024 * h4_119429)))))})}), TX(5595), Value(0.008)}; invoke(t292228, NM(117), SITE(198090), t292229, uint32_t(3)); }); });
}
}
} }
if ((h4_119429 < 0.5)) {
(void)({ const Value t292232 = p_119425; ({ const Value t292233[] = {get(q2_119426, NM(7), SITE(198091)), r4_119428, Value((num(r4_119428) - 0.008)), Value((M_PI * 1.1)), Value((M_PI * 1.9)), TX(17366), Value(0.009)}; invoke(t292232, NM(275), SITE(198092), t292233, uint32_t(7)); }); });
}
return undefined;
}
// function 185349
Value w22213(const Call& c) { (void)c;     Value p2_119468 = c[0]; 
(void)({ const Value t292294 = p2_119468; ({ const Value t292295[] = {TX(17379), TX(17380)}; invoke(t292294, NM(473), SITE(198126), t292295, uint32_t(2)); }); });
for (Walk t292296(listed({listed({Value(0.42), Value(0.84), Value(0.3), Value(0.1)}), listed({Value(1.1), Value(1.24), Value(1.0), Value(0.1)}), listed({Value(1.92), Value(0.9), Value(2.0), Value(0.1)}), listed({Value(0.7), Value(0.8), Value(0.8), Value(0.06)})})); t292296.next();) { const Value t292297 = listOf(t292296.now()); Value a2_119469 = element(t292297, 0.0); Value b_119470 = element(t292297, 1.0); Value c2_119471 = element(t292297, 2.0); Value d_119472 = element(t292297, 3.0);
(void)({ const Value t292298 = p2_119468; ({ const Value t292299[] = {listed({listed({a2_119469, b_119470}), listed({c2_119471, d_119472})}), TX(16860), Value(0.02)}; invoke(t292298, NM(117), SITE(198127), t292299, uint32_t(3)); }); });
}
(void)({ const Value t292300 = p2_119468; ({ const Value t292301[] = {Value(0.42), Value(0.1), Value(0.2), TX(1916)}; invoke(t292300, NM(171), SITE(198128), t292301, uint32_t(4)); }); });
(void)({ const Value t292302 = p2_119468; ({ const Value t292303[] = {Value(0.42), Value(0.1), Value(0.1), TX(1867)}; invoke(t292302, NM(171), SITE(198129), t292303, uint32_t(4)); }); });
return undefined;
}
// spots 186358
Value w22360(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119969 = c[0]; 
return ({ const Value t293382 = get(c2_119969, NM(473), SITE(198810)); Value t293381 = get(t293382, NM(1037), SITE(198808)); if (!truthy(t293381)) { t293381 = ({ const Value t293383[] = {get(c2_119969, NM(473), SITE(198811))}; call(G.place7_6478, undefined, t293383, uint32_t(1)); }); set(t293382, NM(1037), t293381, SITE(198809)); } t293381; });
}
// function 186415
Value w22369(const Call& c) { (void)c;     Value q2_120009 = c[0]; 
return ({ Value t293506 = get(q2_120009, NM(302), SITE(198884)); add(t293506, Value((num(lengthOf(get(q2_120009, NM(1510), SITE(198885)), SITE(198886))) * 0.28))); });
}
// function 186722
Value w22414(const Call& c) { (void)c;     Value u_120167 = c[0]; 
return listed({Value((0.032 - (num(u_120167) * 0.07))), Value(((-0.008) + (0.003 * std::sin((num(u_120167) * 5.0)))))});
}
// function 187954
Value w22565(const Call& c) { (void)c;   const Value q2_120802 = c.fn->held_()[0];  Value o2_120809 = c[0]; 
return ({ const Value t295736 = o2_120809; ({ const Value t295737[] = {get(q2_120802, NM(532), SITE(200709)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(793), {get(q2_120802, NM(1232), SITE(200710))})}; invoke(t295736, NM(1146), SITE(200711), t295737, uint32_t(5)); }); });
}
// rain 188496
Value w22638(const Call& c) { Globals& G = *now_; (void)c;     Value p_121132 = c[0]; Value t_121133 = c[1]; Value w_121134 = c[2]; Value h4_121135 = c[3]; Value n3_121136 = c[4]; Value t296489 = c[5]; if (t296489.undef()) t296489 = Value(0.0); Value seed2_121137 = t296489; 
Value x_121138 = get(p_121132, NM(7), SITE(201208));
(void)({ const Value t296490 = TX(17833); set(x_121138, NM(289), t296490, SITE(201209)); t296490; });
(void)({ const Value t296493 = ({ const Value t296491 = p_121132; ({ const Value t296492[] = {Value(0.011)}; invoke(t296491, NM(4), SITE(201210), t296492, uint32_t(1)); }); }); set(x_121138, NM(290), t296493, SITE(201211)); t296493; });
(void)({ const Value t296494 = x_121138; invoke(t296494, NM(119), SITE(201212), nullptr, uint32_t(0)); });
{ double i_121139 = 0.0;
for (; less(Value(i_121139), n3_121136, 0); (i_121139 = (i_121139 + 1.0))) {
{
const Value t296496 = listOf(f380(t_121133, Value(1.5), Value(i_121139), seed2_121137)); Value u_121140 = element(t296496, 0.0); Value r4_121141 = element(t296496, 1.0); double a2_121142 = ({ Value t296498 = ({ const Value t296497[] = {Value(1.0)}; call(r4_121141, undefined, t296497, uint32_t(1)); }); (num(t296498) * num(add(w_121134, Value(0.5)))); }); Value y_121143 = ({ const Value t296499[] = {add(h4_121135, Value(0.2)), Value(((-0.3) * num(({ const Value t296500[] = {Value(2.0)}; call(r4_121141, undefined, t296500, uint32_t(1)); })))), u_121140}; call(G.mix37_6569, undefined, t296499, uint32_t(3)); });
(void)({ const Value t296501 = x_121138; ({ const Value t296502[] = {Value(a2_121142), y_121143}; invoke(t296501, NM(326), SITE(201213), t296502, uint32_t(2)); }); });
(void)({ const Value t296503 = x_121138; ({ const Value t296504[] = {Value((a2_121142 - 0.035)), ({ Value t296506 = add(y_121143, Value(0.17)); add(t296506, Value((0.08 * num(({ const Value t296505[] = {Value(3.0)}; call(r4_121141, undefined, t296505, uint32_t(1)); }))))); })}; invoke(t296503, NM(276), SITE(201214), t296504, uint32_t(2)); }); });
}
} }
(void)({ const Value t296507 = x_121138; invoke(t296507, NM(291), SITE(201215), nullptr, uint32_t(0)); });
return undefined;
}
// pumpAt 188540
Value w22648(const Call& c) { Globals& G = *now_; (void)c;     Value p_121200 = c[0]; Value a2_121201 = c[1]; Value n3_121202 = c[2]; Value t296566 = c[3]; if (t296566.undef()) t296566 = Value((G.BACK7_6571 - 0.06)); Value y_121203 = t296566; 
return ({ const Value t296567 = p_121200; ({ const Value t296568[] = {a2_121201, y_121203, Value(function(w22649, "", 1, {n3_121202}, 2))}; invoke(t296567, NM(638), SITE(201227), t296568, uint32_t(3)); }); });
}
// phorn 189161
Value w22737(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121486 = c[0]; 
return (truthy(get(q2_121486, NM(2320), SITE(201566))) ? made(SHAPE(3099), {Value(5.0), Value((-0.66)), Value(7.6), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(1.0), TX(11885), Value((-10.0)), Value(0.3)}), listed({Value(3.2), TX(1392), Value((-13.0)), Value(0.5)})}), Value(function(w22738, "back", 1, {}, 2)), Value(function(w22739, "live", 2, {}, 2))}) : made(SHAPE(3102), {Value(11.5), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6594, listed({listed({Value(0.4), TX(14543), Value((-6.0)), Value(0.6)}), listed({Value(1.2), TX(14544), Value((-7.0)), Value(0.6)}), listed({Value(6.2), TX(14545), Value((-7.0)), Value(0.6)})}), Value(function(w22741, "back", 3, {}, 2)), Value(function(w22742, "live", 2, {}, 2))}));
}
// kitchen 190570
Value w22944(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.KITCHEN_6652, undefined, nullptr, uint32_t(0));
}
// function 190729
Value w22972(const Call& c) { (void)c;   const Value q3_122190 = c.fn->held_()[0]; const Value t_122189 = c.fn->held_()[1];  Value p2_122191 = c[0]; 
return ({ const Value t299241 = q3_122190; ({ const Value t299242[] = {p2_122191, t_122189, TX(2650), Value(3.05), made(SHAPE(3145), {TX(637), Value((truthy(({ const Value t299243 = q3_122190; ({ const Value t299244[] = {TX(14972)}; invoke(t299243, NM(84), SITE(202438), t299244, uint32_t(1)); }); })) ? 1.0 : (-1.0))), Value(1.0), Value(0.0)}), Value(0.24)}; invoke(t299241, NM(2205), SITE(202439), t299242, uint32_t(6)); }); });
}
// wetpits 190972
Value w23016(const Call& c) { (void)c;      
return made(SHAPE(1194), {Value(5.4), Value(0.5), listed({Value(92.0), Value(100.0), Value(128.0)}), listed({listed({Value(1.4), Value(1.9), Value(2.2), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.6)}), listed({Value(4.6), Value(1.0), Value(2.0), Value(1.4), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.22)})}), listed({listed({Value(0.0), TX(12055), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1968), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w23017, "back", 3, {}, 2)), Value(function(w23018, "live", 3, {}, 2)), Value(function(w23019, "over", 1, {}, 2))});
}
// live 191699
Value w23143(const Call& c) { Globals& G = *now_; (void)c;     Value p_122655 = c[0]; Value t_122656 = c[1]; Value q3_122657 = c[2]; 
bool go4_122658 = (equal(get(q3_122657, NM(1137), SITE(203020)), TX(2897)) && less(({ const Value t300565[] = {q3_122657, t_122656}; call(G.now4_6672, undefined, t300565, uint32_t(2)); }), Value(0.6), 1));
(void)({ double t300571 = (num(({ const Value t300566[] = {q3_122657, Value(1.3)}; call(G.pit2_6670, undefined, t300566, uint32_t(2)); })) - (go4_122658 ? 0.13 : 0.0)); f6778(p_122655, TX(3493), 0.66, Value(t300571), 1.3, made(SHAPE(3198), {t_122656, (go4_122658 ? TX(2301) : TX(1379)), listed({Value(0.2), Value((-0.34))}), listed({Value((-0.1)), Value((-0.44))}), TX(4985), (go4_122658 ? Value(0.0) : Value(function(w23144, "", 2, {}, 2))), ({ const Value t300567 = q3_122657; ({ const Value t300568[] = {TX(3493), t_122656}; invoke(t300567, NM(2515), SITE(203021), t300568, uint32_t(2)); }); }), (truthy(({ const Value t300569 = q3_122657; ({ const Value t300570[] = {TX(3493), t_122656}; invoke(t300569, NM(2515), SITE(203022), t300570, uint32_t(2)); }); })) ? TX(2) : ((Jmod(num(t_122656), 12.0) > 8.0) ? TX(3003) : TX(2))), TX(4957)})); });
if (go4_122658) {
(void)({ const Value t300572 = p_122655; ({ const Value t300573[] = {Value((0.66 + 0.05)), Value(((num(({ const Value t300574[] = {q3_122657, Value(1.3)}; call(G.pit2_6670, undefined, t300574, uint32_t(2)); })) - 0.13) + 0.305)), Value(function(w23146, "", 1, {}, 2)), Value((-0.07))}; invoke(t300572, NM(638), SITE(203023), t300573, uint32_t(4)); }); });
}
return undefined;
}
// function 192244
Value w23264(const Call& c) { Globals& G = *now_; (void)c;     Value p_123026 = c[0]; Value w_123027 = c[1]; Value h4_123028 = c[2]; 
(void)({ const Value t301429[] = {p_123026, w_123027, h4_123028, made(SHAPE(3219), {Value(0.5), Value(0.12)})}; call(G.FAR15_6674, undefined, t301429, uint32_t(4)); });
return undefined;
}
// function 193491
Value w23485(const Call& c) { (void)c;     Value q2_123727 = c[0]; 
return element(q2_123727, 1.0);
}
// function 194041
Value w23573(const Call& c) { (void)c;   const Value e_123877 = c.fn->held_()[0];  Value c2_123889 = c[0]; 
return Value(({ Value t304070 = get(c2_123889, NM(80), SITE(205680)); equal(t304070, get(get(e_123877, NM(127), SITE(205681)), NM(1146), SITE(205682))); }));
}
// function 194271
Value w23701(const Call& c) { (void)c;   const Value who3_124158 = c.fn->held_()[0];  Value c2_124175 = c[0]; 
return Value((!truthy(get(c2_124175, NM(1140), SITE(206560))) || !equal(f23700(get(c2_124175, NM(1140), SITE(206561))), who3_124158)));
}
// function 194795
Value w23780(const Call& c) { Globals& G = *now_; (void)c;   const Value g_124285 = c.fn->held_()[0]; const Value k_124286 = c.fn->held_()[1];  Value __124287 = c[0]; Value n3_124288 = c[1]; 
return ({ const Value t305383[] = {g_124285, Value((num(n3_124288) * num(k_124286)))}; call(G.along2_5196, undefined, t305383, uint32_t(2)); });
}
// parks 195586
Value w23845(const Call& c) { Globals& G = *now_; (void)c;     Value now5_124388 = c[0]; 
if (truthy(({ const bool t305992 = ((!G.rollSaid_6919 && equal(get(G.S43_6810, NM(1230), SITE(207568)), TX(3063))) && !G.shut2_6825); !t305992 ? Value(t305992) : get(G.S43_6810, NM(2558), SITE(207569)); }))) {
{
double k_124389 = std::fabs(num(({ const Value t305993 = get(get(G.host4_6791, NM(219), SITE(207570)), NM(1992), SITE(207571)); truthy(t305993) ? t305993 : Value(0.0); }))); bool b_124390 = less(get(G.S43_6810, NM(392), SITE(207572)), Value(0.15), 1);
if ((b_124390 && (k_124389 < 0.5))) {
(void)(G.stoodAt_6918 = now5_124388);
} else {
if (((((((!b_124390 && !truthy(G.handOn_6909)) && less(get(G.S43_6810, NM(2027), SITE(207573)), Value(0.05), 0)) && (k_124389 > 1.0)) && (k_124389 < 6.0)) && ((num(now5_124388) - num(G.stoodAt_6918)) < 4000.0)) && !truthy(({ const Value t305996 = get(get(G.host4_6791, NM(219), SITE(207574)), NM(38), SITE(207575)); !truthy(t305996) ? t305996 : Value((({ Value t305995 = ({ const Value t305994 = get(get(G.host4_6791, NM(219), SITE(207576)), NM(1527), SITE(207577)); truthy(t305994) ? t305994 : Value(0.0); }); (num(t305995) * num(get(get(G.host4_6791, NM(219), SITE(207578)), NM(38), SITE(207579)))); }) > 0.0)); })))) {
{
(void)(G.rollSaid_6919 = true);
(void)({ const Value t305997[] = {glue({call(G.handName_6908, undefined, nullptr, uint32_t(0)), TX(19262)}), TX(2), Value(3600.0)}; call(G.say4_8514, undefined, t305997, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// horn2 195661
Value w23852(const Call& c) { Globals& G = *now_; (void)c;     Value v_124399 = c[0]; 
if (equal(v_124399, G.honking_6933)) {
return undefined;
}
Value none2_124400 = ({ const Value t306037 = v_124399; !truthy(t306037) ? t306037 : ({ Value t306033; t306033 = ({ const Value t306035 = ({ const Value t306034 = G.hornBook_6935; if (t306034.none()) goto L306032; get(t306034, NM(1516), SITE(207611)); }); if (t306035.none()) goto L306032; element(t306035, ({ const Value t306036[] = {get(G.S43_6810, NM(532), SITE(207612))}; call(G.bodyOf_127, undefined, t306036, uint32_t(1)); })); }); L306032: t306033; }); });
if (truthy(({ Value t306039; t306039 = ({ const Value t306040 = none2_124400; if (t306040.none()) goto L306038; get(t306040, NM(39), SITE(207613)); }); L306038: t306039; }))) {
(void)({ const Value t306041[] = {get(none2_124400, NM(39), SITE(207614)), TX(2), Value(2200.0)}; call(G.say4_8514, undefined, t306041, uint32_t(3)); });
}
(void)(G.honking_6933 = v_124399);
(void)({ const Value t306042 = G.host4_6791; ({ const Value t306043[] = {TX(3010), made(SHAPE(1211), {Value(75.0), Value(num(v_124399))})}; invoke(t306042, NM(2539), SITE(207615), t306043, uint32_t(2)); }); });
(void)({ Value t306045; t306045 = ({ const Value t306046 = G.tour_7129; if (t306046.none()) goto L306044; const Value t306047 = get(t306046, NM(1028), SITE(207616)); if (t306047.none()) goto L306044; ({ const Value t306048[] = {v_124399}; call(t306047, t306046, t306048, uint32_t(1)); }); }); L306044: t306045; });
return undefined;
}
// noLamps 195716
Value w23865(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.shut2_6825 || (!less(get(get(G.host4_6791, NM(219), SITE(207679)), NM(449), SITE(207680)), Value(0.0), 1) && ({ ({ const Value t306141[] = {TX(19268), TX(2), Value(1400.0)}; call(G.say4_8514, undefined, t306141, uint32_t(3)); }); (true); }))));
}
// lampDown 195717
Value w23866(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(call(G.noLamps_6949, undefined, nullptr, uint32_t(0)))) {
(void)({ const double t306142 = 1.0; set(G.lamps3_6948, NM(227), Value(t306142), SITE(207681)); t306142; });
}
return undefined;
}
// unfold 196395
Value w23976(const Call& c) { Globals& G = *now_; (void)c;     Value k_124529 = c[0]; Value name_124530 = c[1]; 
return glue({TX(19338), name_124530, TX(19337), ({ const Value t306658[] = {TX(18658), k_124529, TX(2), name_124530}; call(G.hit2_7058, undefined, t306658, uint32_t(4)); }), TX(2849)});
}
// way3 196520
Value w24047(const Call& c) { Globals& G = *now_; (void)c;     Value w_124645 = c[0]; 
return glue({TX(19645), w_124645, TX(19646), element(G.TURN4_7087, w_124645), TX(19647)});
}
// feet3 196575
Value w24065(const Call& c) { Globals& G = *now_; (void)c;     Value t307228 = c[0]; if (t307228.undef()) t307228 = ({ const Value t307229 = G.store4_5170; ({ const Value t307230[] = {TX(31), Value(object())}; invoke(t307229, NM(75), SITE(208667), t307230, uint32_t(2)); }); }); Value c2_124674 = t307228; 
return ({ const Value t307231 = get(c2_124674, NM(2624), SITE(208668)); truthy(t307231) ? t307231 : Value((equal(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(2.0)) ? 2.0 : 1.0)); });
}
// function 196666
Value w24103(const Call& c) { Globals& G = *now_; (void)c;     Value e_124704 = c[0]; 
Value t_124705 = G.downAt_7118;
(void)(G.downAt_7118 = made(SHAPE(33), {get(e_124704, NM(2570), SITE(208801)), get(e_124704, NM(2571), SITE(208802))}));
if (truthy(({ const Value t307397 = ({ const Value t307391 = ({ const Value t307387 = t_124705; !truthy(t307387) ? t307387 : Value((({ Value t307386 = ({ const Value t307385 = global(NM(218), SITE(208803)); invoke(t307385, NM(219), SITE(208804), nullptr, uint32_t(0)); }); (num(t307386) - num(G.shutAt_7117)); }) < 450.0)); }); !truthy(t307391) ? t307391 : Value((({ double t307390 = ({ Value t307388 = get(e_124704, NM(2570), SITE(208805)); (num(t307388) - num(get(t_124705, NM(7), SITE(208806)))); }); Jhypot(t307390, ({ Value t307389 = get(e_124704, NM(2571), SITE(208807)); (num(t307389) - num(get(t_124705, NM(8), SITE(208808)))); })); }) < 60.0)); }); !truthy(t307397) ? t307397 : ({ Value t307393; t307393 = ({ const Value t307394 = get(e_124704, NM(3895), SITE(208809)); const Value t307395 = get(t307394, NM(2615), SITE(208810)); if (t307395.none()) goto L307392; ({ const Value t307396[] = {TX(19727)}; call(t307395, t307394, t307396, uint32_t(1)); }); }); L307392: t307393; }); }))) {
(void)({ const bool t307398 = true; set(G.downAt_7118, NM(2169), Value(t307398), SITE(208811)); t307398; });
} else {
if (truthy(({ const Value t307404 = G.sheet9_7036; !truthy(t307404) ? t307404 : Value(!truthy(({ Value t307400; t307400 = ({ const Value t307401 = get(e_124704, NM(3895), SITE(208812)); const Value t307402 = get(t307401, NM(2615), SITE(208813)); if (t307402.none()) goto L307399; ({ const Value t307403[] = {TX(19728)}; call(t307402, t307401, t307403, uint32_t(1)); }); }); L307399: t307400; }))); }))) {
{
(void)call(G.shutNow_7120, undefined, nullptr, uint32_t(0));
if (!truthy(({ Value t307406; t307406 = ({ const Value t307407 = get(e_124704, NM(3895), SITE(208814)); const Value t307408 = get(t307407, NM(2615), SITE(208815)); if (t307408.none()) goto L307405; ({ const Value t307409[] = {TX(19729)}; call(t307408, t307407, t307409, uint32_t(1)); }); }); L307405: t307406; }))) {
(void)({ const bool t307410 = true; set(G.downAt_7118, NM(2169), Value(t307410), SITE(208816)); t307410; });
}
}
}
}
if (truthy(get(G.downAt_7118, NM(2169), SITE(208817)))) {
{
(void)({ const Value t307411 = e_124704; invoke(t307411, NM(4534), SITE(208818), nullptr, uint32_t(0)); });
(void)({ const Value t307412 = e_124704; invoke(t307412, NM(2574), SITE(208819), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// gauges 197189
Value w24145(const Call& c) { Globals& G = *now_; (void)c;      
return G.S43_6810;
}
// anim 197292
Value w24175(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S43_6810, NM(233), SITE(209215)), NM(2584), SITE(209216));
}
// function 197826
Value w24296(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6810, NM(545), SITE(209615)), TX(3063)) ? f6881() : ({ const Value t308389 = G.host4_6791; ({ const Value t308390[] = {TX(19303)}; invoke(t308389, NM(2539), SITE(209614), t308390, uint32_t(1)); }); }));
}
void endOf49() {}
extern const Place PLACES49[] = {{(const void*)w38, "leafwork.js:84 function"},
{(const void*)w98, "traffic.js:34 bump"},
{(const void*)f175, "bodylight.js:22 build"},
{(const void*)f277, "carart.js:1447 limb"},
{(const void*)w291, "carart.js:1461 function"},
{(const void*)f388, "mould.js:23 glows"}, {(const void*)w388, "mould.js:23 glows"},
{(const void*)w493, "germanyview.js:108 function"},
{(const void*)f692, "road.js:209 at19"}, {(const void*)w692, "road.js:209 at19"},
{(const void*)f864, "shadows.js:40 turn8"},
{(const void*)w980, "figure.js:168 function"},
{(const void*)w995, "figure.js:204 lid"},
{(const void*)w1090, "fauna.js:138 R6"},
{(const void*)f1211, "stationroom.js:84 rows6"},
{(const void*)f1286, "restplace.js:23 far8"}, {(const void*)w1286, "restplace.js:23 far8"},
{(const void*)f1292, "restplace.js:26 run9"},
{(const void*)w1318, "restplace.js:52 function"},
{(const void*)g1360, "stationlocal.js:60 function"}, {(const void*)w1360, "stationlocal.js:60 function"},
{(const void*)w1415, "stationlocal.js:93 function"},
{(const void*)w1475, "stationlocal.js:128 function"},
{(const void*)g1523, "stationlocal.js:161 function"}, {(const void*)w1523, "stationlocal.js:161 function"},
{(const void*)g1674, "stationwild.js:63 function"}, {(const void*)w1674, "stationwild.js:63 function"},
{(const void*)w1683, "stationwild.js:65 function"},
{(const void*)g1749, "stationrest.js:68 function"}, {(const void*)w1749, "stationrest.js:68 function"},
{(const void*)g1778, "stationmoonrest.js:22 function"}, {(const void*)w1778, "stationmoonrest.js:22 function"},
{(const void*)w1805, "stationmoonrest.js:40 function"},
{(const void*)g1830, "stationplays.js:44 wash"}, {(const void*)w1830, "stationplays.js:44 wash"},
{(const void*)g1865, "stationmoon.js:21 function"}, {(const void*)w1865, "stationmoon.js:21 function"},
{(const void*)f2006, "clouds.js:229 wake7"},
{(const void*)f2007, "clouds.js:231 unlike3"},
{(const void*)f2028, "weather.js:228 forget"},
{(const void*)w2091, "roadcut.js:19 function"},
{(const void*)f2102, "roadcut.js:35 list5"},
{(const void*)f2148, "roadpaint.js:33 h4"},
{(const void*)w2182, "roadpaint.js:69 function"},
{(const void*)f2330, "roadview.js:408 glareLow"},
{(const void*)f2360, "roadview.js:471 shimmer"},
{(const void*)f2551, "roadview.js:829 far_2"},
{(const void*)w2632, "roadview.js:232 function"},
{(const void*)f2634, "roadview.js:293 farAt"},
{(const void*)f2864, "nevadaland.js:66 groves"},
{(const void*)f2950, "nevadalittles.js:192 ride4"},
{(const void*)f2975, "nevadacity.js:159 rail"},
{(const void*)f3180, "asiaplaces.js:48 stupas"},
{(const void*)f3183, "asiaplaces.js:50 r4"}, {(const void*)w3183, "asiaplaces.js:50 r4"},
{(const void*)w3213, "asiaplaces.js:115 function"},
{(const void*)w3229, "asiaplaces.js:138 function"},
{(const void*)w3240, "africaplaces.js:46 function"},
{(const void*)f3345, "floridaplaces.js:62 ok2"},
{(const void*)w3347, "floridaplaces.js:63 function"},
{(const void*)f3430, "moontown.js:147 lanterns"},
{(const void*)w3432, "moontown.js:149 function"},
{(const void*)w3493, "mooncity.js:108 function"},
{(const void*)w3528, "mooncity.js:129 function"},
{(const void*)f3558, "mooncity.js:177 isles"},
{(const void*)f3677, "moonlockview.js:93 sill2"},
{(const void*)f3710, "moonrest.js:35 mast2"}, {(const void*)w3710, "moonrest.js:35 mast2"},
{(const void*)f3808, "japantokyo.js:12 street5"},
{(const void*)w3813, "japantokyo.js:15 function"},
{(const void*)w3824, "japantokyo.js:58 function"},
{(const void*)w3943, "japantowns.js:23 function"},
{(const void*)f3953, "japantowns.js:34 ryokan"},
{(const void*)f3955, "japantowns.js:38 behindTown"},
{(const void*)f4021, "japanroad.js:21 masts"},
{(const void*)f4062, "coarse.js:49 r4"},
{(const void*)w4072, "coarse.js:59 function"},
{(const void*)f4083, "coarse.js:89 sh4"},
{(const void*)f4086, "coarse.js:95 land3"},
{(const void*)w4306, "sown.js:48 function"},
{(const void*)f4340, "shuto.js:9 P15"},
{(const void*)f4383, "portal.js:43 ringP"},
{(const void*)f4432, "fans.js:31 h4"},
{(const void*)f4466, "sites.js:318 tar5"},
{(const void*)w4469, "sites.js:318 function"},
{(const void*)f4529, "canyon.js:23 edge8"},
{(const void*)w4580, "form3.js:26 function"},
{(const void*)w4636, "form3.js:147 function"},
{(const void*)f4778, "houses.js:58 e"},
{(const void*)f4781, "lineup.js:11 y"},
{(const void*)f4820, "meet.js:7 meet"}, {(const void*)w4820, "meet.js:7 meet"},
{(const void*)f4834, "meet.js:16 arena"}, {(const void*)w4834, "meet.js:16 arena"},
{(const void*)f4839, "meet.js:41 o"},
{(const void*)f4870, "meet.js:91 wall4"}, {(const void*)w4870, "meet.js:91 wall4"},
{(const void*)f4871, "meet.js:92 lights2"}, {(const void*)w4871, "meet.js:92 lights2"},
{(const void*)f4931, "lines.js:17 wire3"},
{(const void*)w4966, "cliffs.js:7 function"},
{(const void*)w4981, "wetland.js:24 function"},
{(const void*)w5059, "solid.js:9 function"},
{(const void*)f5090, "solid.js:39 tile2"},
{(const void*)w5135, "solid.js:69 function"},
{(const void*)w5157, "solid.js:80 f3"},
{(const void*)w5402, "order.js:10 function"},
{(const void*)f5412, "garage.js:12 portrait2"},
{(const void*)w5553, "builder.js:25 function"},
{(const void*)w5740, "careerroad.js:43 annul"},
{(const void*)f5778, "career.js:217 worth"}, {(const void*)w5778, "career.js:217 worth"},
{(const void*)f5896, "career.js:731 nextRound"},
{(const void*)f5905, "career.js:746 pairOff"},
{(const void*)w5981, "career.js:929 function"},
{(const void*)w6049, "shoprudy.js:32 function"},
{(const void*)w6187, "shopollie.js:72 function"},
{(const void*)f6222, "shopollie.js:152 engine2"}, {(const void*)w6222, "shopollie.js:152 engine2"},
{(const void*)w6250, "shopdrive.js:40 function"},
{(const void*)w6297, "shophome.js:56 function"},
{(const void*)w6351, "shopshed.js:17 function"},
{(const void*)w6373, "shopshed.js:130 function"},
{(const void*)w6493, "shopshed.js:272 function"},
{(const void*)w6510, "shopshed.js:285 view"},
{(const void*)w6517, "shopshed.js:294 at"},
{(const void*)w6581, "shopacts.js:48 function"},
{(const void*)w6592, "shopacts.js:62 function"},
{(const void*)f6778, "storynear.js:67 bust2"},
{(const void*)f6803, "careerfield.js:11 starters"},
{(const void*)w6951, "clocks.js:1 tank"},
{(const void*)w6996, "draw.js:95 clear"},
{(const void*)w7004, "draw.js:119 channels"},
{(const void*)w7073, "draw.js:254 constructor"},
{(const void*)w7202, "dials2.js:94 back"},
{(const void*)f7374, "dials.js:46 W9"},
{(const void*)f7402, "dials.js:91 rnd5"},
{(const void*)w7472, "dials.js:211 X"},
{(const void*)w7592, "dials.js:428 function"},
{(const void*)w7729, "clocks.js:213 reach"},
{(const void*)f7783, "clocks.js:282 w"},
{(const void*)w7787, "clocks.js:299 lcd"},
{(const void*)w7830, "report.js:27 start"},
{(const void*)w7834, "report.js:37 function"},
{(const void*)w7889, "leafwork.js:73 massOf"},
{(const void*)w7923, "motion.js:75 pace"},
{(const void*)w7993, "loads.js:9 carried"},
{(const void*)w8008, "loads.js:24 function"},
{(const void*)w8057, "threewheel.js:44 rear"},
{(const void*)w8061, "threewheel.js:48 function"},
{(const void*)w8094, "traffic.js:22 seat"},
{(const void*)w8119, "traffic.js:101 back"},
{(const void*)w8136, "traffic.js:135 lid"},
{(const void*)w8159, "traffic.js:185 lid"},
{(const void*)w8221, "traffic.js:289 back"},
{(const void*)w8245, "traffic.js:342 tape"},
{(const void*)w8298, "traffic.js:435 back"},
{(const void*)w8346, "traffic.js:511 back"},
{(const void*)w8495, "eight.js:325 front"},
{(const void*)w8497, "eight.js:352 bonnet"},
{(const void*)w8591, "bones.js:60 function"},
{(const void*)w8653, "carart.js:1455 knobs"},
{(const void*)w8664, "carart.js:1482 one"},
{(const void*)w8738, "young.js:100 dash"},
{(const void*)w8744, "young.js:190 draw"},
{(const void*)w8813, "bikes.js:23 tyre2"},
{(const void*)w8970, "icons.js:380 rear"},
{(const void*)w9074, "cars2.js:147 rear"},
{(const void*)w9147, "hoods.js:22 slits"},
{(const void*)w9347, "cars2.js:33 door"},
{(const void*)w9443, "water.js:41 pick"},
{(const void*)w9446, "water.js:46 cell"},
{(const void*)w9453, "water.js:59 sight"},
{(const void*)w9468, "waterface.js:29 still4"},
{(const void*)w9531, "germanchurches.js:11 onion"},
{(const void*)f9602, "germanydom.js:81 dep"},
{(const void*)w9718, "germanystation.js:53 roof"},
{(const void*)w9820, "alpsview.js:89 function"},
{(const void*)w10010, "germanyland.js:63 function"},
{(const void*)w10117, "germanylittles.js:76 snackstand"},
{(const void*)w10136, "germanylittles.js:103 function"},
{(const void*)w10146, "germanylittles.js:122 bordertower"},
{(const void*)w10149, "europe.js:14 function"},
{(const void*)f10172, "road.js:7 r4"}, {(const void*)w10172, "road.js:7 r4"},
{(const void*)w10230, "roadside.js:56 function"},
{(const void*)w10248, "roadside.js:94 function"},
{(const void*)w10312, "townside.js:32 function"},
{(const void*)w10329, "townside.js:59 function"},
{(const void*)w10347, "townside.js:85 high4"},
{(const void*)w10371, "meadow.js:22 thirst"},
{(const void*)f10389, "roadfine.js:40 at19"},
{(const void*)w10442, "roadcars.js:92 sitter"},
{(const void*)w10480, "roaddrivers.js:80 constructor"},
{(const void*)w10579, "roadclose.js:45 same"},
{(const void*)w10632, "roadroom.js:16 brave"},
{(const void*)w10640, "roadroom.js:25 z"},
{(const void*)w10684, "roadhand.js:50 y"},
{(const void*)f10740, "roadround.js:30 near14"},
{(const void*)f10789, "traffic.js:33 near14"}, {(const void*)w10789, "traffic.js:33 near14"},
{(const void*)w10794, "traffic.js:39 add"},
{(const void*)w10822, "traffic.js:111 patience"},
{(const void*)w10978, "roadage.js:174 bumps"},
{(const void*)w11019, "figure.js:41 sitdrink"},
{(const void*)w11288, "roadstop.js:111 r"},
{(const void*)w11333, "roadstop.js:189 function"},
{(const void*)w11361, "stationlocal.js:26 function"},
{(const void*)w11388, "stationrest.js:29 function"},
{(const void*)g11440, "stationplays.js:96 function"}, {(const void*)w11440, "stationplays.js:96 function"},
{(const void*)g11441, "stationplays.js:97 function"}, {(const void*)w11441, "stationplays.js:97 function"},
{(const void*)w11453, "stationplays.js:105 when"},
{(const void*)w11542, "stationlife.js:80 function"},
{(const void*)g11551, "stationlife.js:97 wait"}, {(const void*)w11551, "stationlife.js:97 wait"},
{(const void*)w11597, "stationlife.js:148 all"},
{(const void*)w11622, "stationlife.js:177 function"},
{(const void*)w11708, "stationlife.js:263 cooler"},
{(const void*)w11746, "stationlife.js:267 frisbee"},
{(const void*)f11782, "roadherd.js:17 h4"},
{(const void*)w11869, "shopthings.js:1 robot"},
{(const void*)w11969, "clouds.js:133 byHand"},
{(const void*)w12109, "wild.js:118 pieces"},
{(const void*)w12113, "wild.js:128 beat"},
{(const void*)w12175, "weatherview.js:113 pieces"},
{(const void*)w12335, "shopwrecks.js:79 pen3"},
{(const void*)w12359, "shopwrecks.js:118 packed"},
{(const void*)w12442, "light.js:14 lin1"},
{(const void*)w12567, "alpssights.js:6 across"},
{(const void*)w12581, "alpssights.js:29 villa"},
{(const void*)w12601, "alpssights.js:57 malga"},
{(const void*)f12642, "alpsvillage.js:12 h4"}, {(const void*)w12642, "alpsvillage.js:12 h4"},
{(const void*)w12662, "alpsvillage.js:32 hex6"},
{(const void*)w12699, "alpsland.js:22 has4"},
{(const void*)f12815, "alpslittles.js:77 disc2"},
{(const void*)w12828, "alps.js:21 snow"},
{(const void*)w12933, "nevadaview.js:218 function"},
{(const void*)w13080, "nevadaland.js:142 function"},
{(const void*)w13099, "nevadaregions.js:6 dusk3"},
{(const void*)w13137, "nevadathird.js:4 dry2"},
{(const void*)w13139, "nevadathird.js:5 regions6"},
{(const void*)w13165, "nevadasights.js:21 liner"},
{(const void*)w13228, "nevadasights.js:88 function"},
{(const void*)w13269, "nevadasights.js:135 smelter"},
{(const void*)w13296, "nevadasights.js:163 function"},
{(const void*)w13409, "nevadalittles.js:138 convoy"},
{(const void*)w13432, "nevadalittles.js:166 roping"},
{(const void*)w13500, "nevadacity.js:100 rimlodge"},
{(const void*)f13570, "africaplants.js:32 h4"},
{(const void*)w13596, "africaplants.js:35 aloe"},
{(const void*)f13817, "africaview.js:162 under13"},
{(const void*)w13866, "africamarket.js:19 function"},
{(const void*)w14053, "asiaview.js:332 cranes"},
{(const void*)w14120, "asiaplaces.js:7 P0"},
{(const void*)f14181, "asiaplaces.js:195 r4"},
{(const void*)w14269, "africaplaces.js:134 painttowers"},
{(const void*)w14400, "africa.js:89 dry"},
{(const void*)w14402, "africa.js:97 species"},
{(const void*)w14538, "asia.js:84 species"},
{(const void*)w14648, "floridaview.js:201 roadboards"},
{(const void*)w14658, "floridaview.js:213 function"},
{(const void*)w14837, "floridaplaces.js:206 function"},
{(const void*)w14891, "floridaplaces.js:254 manatees"},
{(const void*)w14911, "floridaplaces.js:278 function"},
{(const void*)w14928, "floridacity.js:5 city"},
{(const void*)w15079, "moonstamp.js:18 disc"},
{(const void*)w15113, "moonstamp.js:74 hall"},
{(const void*)w15148, "moontown.js:46 campus"},
{(const void*)w15201, "moontown.js:107 ramp"},
{(const void*)w15211, "moontown.js:134 landmark"},
{(const void*)w15632, "japantokyo.js:156 function"},
{(const void*)w15664, "japansights.js:9 park3"},
{(const void*)w15730, "japanplaces.js:69 waterwheel"},
{(const void*)w15740, "japanplaces.js:76 function"},
{(const void*)w15747, "japanplaces.js:81 function"},
{(const void*)w15801, "japanlittles.js:59 function"},
{(const void*)w15928, "japan.js:4 night8"},
{(const void*)w16039, "stamps.js:34 pick"},
{(const void*)w16256, "sites.js:15 function"},
{(const void*)w16277, "sites.js:40 wheels"},
{(const void*)w16318, "sites.js:98 bus"},
{(const void*)w16321, "sites.js:103 reel"},
{(const void*)w16443, "stop.js:10 tar4"},
{(const void*)w16478, "close.js:19 function"},
{(const void*)w16512, "moon.js:26 function"},
{(const void*)f16608, "moon.js:119 bar4"},
{(const void*)w16617, "moon.js:128 function"},
{(const void*)w16669, "moon.js:157 function"},
{(const void*)f16705, "moon.js:163 P15"},
{(const void*)w16710, "moon.js:167 o"},
{(const void*)w16827, "meet.js:1 MID"},
{(const void*)w16871, "loose.js:41 clear"},
{(const void*)w16902, "lines.js:15 quad"},
{(const void*)w16935, "scene.js:39 data"},
{(const void*)f16953, "scene.js:57 a2"},
{(const void*)w16954, "scene.js:57 function"},
{(const void*)w16962, "scene.js:69 lowOf"},
{(const void*)w17158, "scene.js:296 o"},
{(const void*)w17162, "scene.js:297 function"},
{(const void*)w17310, "sky.js:59 step"},
{(const void*)f17451, "maker.js:18 air"}, {(const void*)w17451, "maker.js:18 air"},
{(const void*)w17488, "mirror.js:42 done"},
{(const void*)w17513, "fallen.js:14 tell"},
{(const void*)w17580, "moonview.js:90 P15"},
{(const void*)w17607, "yard.js:42 paint"},
{(const void*)w17722, "view.js:19 function"},
{(const void*)w17788, "view.js:104 run"},
{(const void*)w17833, "cab.js:7 hex11"},
{(const void*)w17903, "glass.js:69 wet"},
{(const void*)w18116, "scene.js:666 function"},
{(const void*)w18151, "crash.js:95 function"},
{(const void*)f18230, "strip.js:38 m3"},
{(const void*)w18247, "strip.js:94 frame"},
{(const void*)w18251, "strip.js:101 function"},
{(const void*)w18291, "profile.js:12 function"},
{(const void*)w18370, "ground.js:37 function"},
{(const void*)w18499, "eveningroad.js:5 away"},
{(const void*)w18548, "evening.js:62 function"},
{(const void*)w18559, "evening.js:102 news"},
{(const void*)w18571, "crowd.js:32 constructor"},
{(const void*)w18695, "surroundlife.js:27 function"},
{(const void*)w18735, "surroundlife.js:69 function"},
{(const void*)w18766, "surroundlife.js:101 function"},
{(const void*)w18784, "surroundlife.js:120 function"},
{(const void*)w18790, "surroundlife.js:127 function"},
{(const void*)w18885, "surroundlife.js:210 function"},
{(const void*)w19093, "surround.js:246 dogs"},
{(const void*)w19124, "station.js:9 lim5"},
{(const void*)g19156, "station.js:87 live_"}, {(const void*)w19156, "station.js:87 live_"},
{(const void*)w19462, "venue.js:37 place_"},
{(const void*)w19477, "venue.js:54 wires"},
{(const void*)w19507, "venue.js:107 function"},
{(const void*)w19551, "venue.js:158 function"},
{(const void*)f19557, "venue.js:164 ink2"}, {(const void*)w19557, "venue.js:164 ink2"},
{(const void*)w19576, "board.js:10 NTH"},
{(const void*)f19635, "roaddock.js:56 eye5"},
{(const void*)w19740, "jolt.js:6 clamp36"},
{(const void*)f19991, "hello.js:74 Y"},
{(const void*)w20020, "pad.js:40 axis"},
{(const void*)w20231, "story.js:189 ask"},
{(const void*)w20239, "story.js:209 then"},
{(const void*)w20437, "careerroad.js:16 courseIn"},
{(const void*)w20465, "career.js:83 marked"},
{(const void*)w20479, "career.js:148 SATURDAY"},
{(const void*)w20503, "career.js:213 coatOf2"},
{(const void*)w20510, "career.js:233 setting"},
{(const void*)w20557, "career.js:314 function"},
{(const void*)w20654, "career.js:496 text"},
{(const void*)w20668, "career.js:500 title"},
{(const void*)w20753, "career.js:588 drove"},
{(const void*)w20797, "career.js:641 level"},
{(const void*)w20816, "career.js:654 loanSizes"},
{(const void*)w20952, "career.js:1019 function"},
{(const void*)w20959, "career.js:1024 function"},
{(const void*)w20992, "career.js:1047 function"},
{(const void*)w21014, "career.js:1056 function"},
{(const void*)w21058, "careerrun.js:32 function"},
{(const void*)w21237, "shopway.js:23 go"},
{(const void*)w21243, "shopway.js:28 function"},
{(const void*)w21310, "shopollie.js:42 function"},
{(const void*)w21557, "shophome.js:37 helmet"},
{(const void*)w21593, "shophome.js:96 function"},
{(const void*)w21607, "shophome.js:119 rest4"},
{(const void*)w21609, "shophome.js:122 function"},
{(const void*)w21675, "shopshed.js:35 half3"},
{(const void*)w21695, "shopshed.js:55 key"},
{(const void*)w21730, "shopshed.js:98 hazy"},
{(const void*)w21885, "shoplife.js:32 at"},
{(const void*)w21912, "shoplife.js:40 at"},
{(const void*)w21983, "shopvoice.js:64 turn"},
{(const void*)w22010, "shopsound.js:31 function"},
{(const void*)w22020, "shopsound.js:37 function"},
{(const void*)w22106, "shop.js:90 function"},
{(const void*)w22181, "shopview.js:44 function"},
{(const void*)w22197, "shopdeal.js:34 tread"},
{(const void*)w22213, "shopdeal.js:50 function"},
{(const void*)w22360, "firstplaces.js:103 spots"},
{(const void*)w22369, "firstplaces.js:117 function"},
{(const void*)w22414, "firstevening.js:29 function"},
{(const void*)w22565, "tin.js:87 function"},
{(const void*)w22638, "weekcard.js:28 rain"},
{(const void*)w22648, "weekcard.js:37 pumpAt"},
{(const void*)w22737, "weekcard.js:126 phorn"},
{(const void*)w22944, "storyart.js:90 kitchen"},
{(const void*)w22972, "storyart.js:100 function"},
{(const void*)w23016, "storyart.js:122 wetpits"},
{(const void*)w23143, "storyart.js:189 live"},
{(const void*)w23264, "storyart.js:230 function"},
{(const void*)w23485, "roadcards.js:111 function"},
{(const void*)w23573, "careerview.js:146 function"},
{(const void*)w23701, "careerview.js:270 function"},
{(const void*)w23780, "main.js:114 function"},
{(const void*)w23845, "main.js:275 parks"},
{(const void*)w23852, "main.js:280 horn2"},
{(const void*)w23865, "main.js:287 noLamps"},
{(const void*)w23866, "main.js:287 lampDown"},
{(const void*)w23976, "main.js:393 unfold"},
{(const void*)w24047, "main.js:445 way3"},
{(const void*)w24065, "main.js:460 feet3"},
{(const void*)w24103, "main.js:481 function"},
{(const void*)w24145, "main.js:539 gauges"},
{(const void*)w24175, "main.js:553 anim"},
{(const void*)w24296, "main.js:636 function"},
{(const void*)endOf49, nullptr}};
extern const size_t PLACED49 = sizeof PLACES49 / sizeof(Place);
