#include "game.hpp"
// cell3 446
Value f5(Value c2_8537, Value w_8531, Value x_8524) { 
return ((less(c2_8537, TX(10), 3) && less(c2_8537, TX(14), 2)) ? w_8531 : get(({ const Value t63 = x_8524; ({ const Value t64[] = {c2_8537}; invoke(t63, NM(28), SITE(53), t64, uint32_t(1)); }); }), NM(29), SITE(54)));
}
// bump 11419
Value w98(const Call& c) { Globals& G = *now_; (void)c;     Value P15_9306 = c[0]; Value y02_9307 = c[1]; Value y12_9308 = c[2]; Value kind3_9309 = c[3]; Value w_9310 = c[4]; Value t1019 = c[5]; if (t1019.undef()) t1019 = Value((num(w_9310) - 3.0)); Value w0_9311 = t1019; Value t1020 = c[6]; if (t1020.undef()) t1020 = Value(0.0); Value b_9312 = t1020; 
Value d_9313 = ({ const Value t1021[] = {y02_9307, w0_9311, y12_9308, w_9310, Value(Jmin(4.0, ((num(y12_9308) - num(y02_9307)) / 3.0))), Value(0.0), b_9312}; call(G.pan_447, undefined, t1021, uint32_t(7)); }); const Value t1022 = listOf(element(G.COLB_458, kind3_9309)); Value lo_9314 = element(t1022, 0.0); Value hi_9315 = element(t1022, 1.0);
if (!equal(kind3_9309, TX(120))) {
(void)({ const Value t1023 = P15_9306; ({ const Value t1024[] = {d_9313, lo_9314}; invoke(t1023, NM(116), SITE(473), t1024, uint32_t(2)); }); });
}
(void)({ const Value t1025 = P15_9306; ({ const Value t1026[] = {d_9313, y02_9307, add(y12_9308, b_9312), (equal(kind3_9309, TX(116)) ? listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.35), TX(70), Value(0.1)}), listed({Value(0.55), hi_9315, Value(0.9)}), listed({Value(0.8), hi_9315, Value(0.2)}), listed({Value(1.0), TX(92), Value(0.8)})}) : listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(0.6), hi_9315, Value(0.0)}), listed({Value(1.0), hi_9315, Value((equal(kind3_9309, TX(120)) ? 0.3 : 0.75))})}))}; invoke(t1025, NM(127), SITE(474), t1026, uint32_t(4)); }); });
if (!equal(kind3_9309, TX(120))) {
(void)({ const Value t1027 = P15_9306; ({ const Value t1028[] = {d_9313, Value((-num(w_9310))), w_9310, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.1), TX(70), Value(0.0)}), listed({Value(0.9), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t1027, NM(131), SITE(475), t1028, uint32_t(4)); }); });
}
(void)({ const Value t1029 = P15_9306; ({ const Value t1030[] = {d_9313, Value(0.45), TX(70), Value(0.5)}; invoke(t1029, NM(117), SITE(476), t1030, uint32_t(4)); }); });
return undefined;
}
// function 18555
Value w155(const Call& c) { (void)c;     Value f3_9610 = c[0]; 
return ({ const Value t2132 = get(f3_9610, NM(210), SITE(968)); ({ const Value t2133[] = {Value(function(w156, "", 1, {f3_9610}, 2))}; invoke(t2132, NM(16), SITE(969), t2133, uint32_t(1)); }); });
}
// build 19422
Value f175(Value d_9779, Value p_9780, Value foot8_9781, double s2_9782, Value gloss_9783) { Globals& G = *now_; 
double x02_9784 = (num(element(get(d_9779, NM(225), SITE(1082)), 0.0)) - 4.0); Value high4_9785 = add(({ const Value t2317 = get(d_9779, NM(226), SITE(1083)); truthy(t2317) ? t2317 : get(d_9779, NM(227), SITE(1084)); }), Value(4.0)); double W9_9786 = std::ceil((((num(element(get(d_9779, NM(225), SITE(1085)), 1.0)) - x02_9784) + 4.0) * s2_9782)); double H7_9787 = std::ceil((num(high4_9785) * s2_9782)); double cm_9788 = (1.0 / s2_9782);
Value M7_9790 = f176(get(p_9780, NM(143), SITE(1086)), W9_9786, H7_9787, s2_9782, x02_9784, high4_9785); Value G22_9791 = f176(get(p_9780, NM(228), SITE(1087)), W9_9786, H7_9787, s2_9782, x02_9784, high4_9785);
Value top3_9793 = ({ const Value t2318[] = {Value(W9_9786)}; construct(global(NM(205), SITE(1088)), t2318, uint32_t(1)); }); Value sill3_9794 = ({ const Value t2319[] = {Value(W9_9786)}; construct(global(NM(205), SITE(1089)), t2319, uint32_t(1)); }); Value S44_9795 = ({ const Value t2320[] = {Value(W9_9786)}; construct(global(NM(205), SITE(1090)), t2320, uint32_t(1)); }); Value ledge_9796 = ({ const Value t2321[] = {Value(W9_9786)}; construct(global(NM(205), SITE(1091)), t2321, uint32_t(1)); });
bool any2_9797 = false; double a0_9798 = W9_9786; double a1_9799 = 0.0;
{ double x_9832 = 0.0;
for (; (x_9832 < W9_9786); (x_9832 = (x_9832 + 1.0))) {
{
double t_9833 = (-1.0); double g_9834 = (-1.0); double any__9835 = 0.0;
{ double y_9836 = 0.0;
for (; (y_9836 < H7_9787); (y_9836 = (y_9836 + 1.0))) {
{
double n3_9837 = ((({ double t2324 = (y_9836 * W9_9786); (t2324 + x_9832); }) * 4.0) + 3.0);
if (less(element(M7_9790, n3_9837), Value(128.0), 1)) {
{
if ((t_9833 < 0.0)) {
(void)(t_9833 = y_9836);
}
}
}
if (less(element(G22_9791, n3_9837), Value(128.0), 1)) {
{
(void)(g_9834 = y_9836);
(any__9835 = (any__9835 + 1.0));
}
}
}
} }
(void)({ double t2326 = x_9832; ({ const Value t2325 = ((t_9833 < 0.0) ? foot8_9781 : Value(f177(t_9833, high4_9785, cm_9788))); put(top3_9793, Value(t2326), t2325); t2325; }); });
if ((t_9833 >= 0.0)) {
{
(void)(any2_9797 = true);
(void)(a0_9798 = ({ double t2327 = a0_9798; Jmin(t2327, x_9832); }));
(void)(a1_9799 = x_9832);
}
}
(void)({ double t2330 = x_9832; ({ const double t2329 = (((g_9834 >= 0.0) && (any__9835 > (3.0 * s2_9782))) ? ({ Value t2328 = element(top3_9793, x_9832); Jmin(num(t2328), (f177(g_9834, high4_9785, cm_9788) - 2.5)); }) : (-1.0)); put(S44_9795, Value(t2330), Value(t2329)); t2329; }); });
(void)({ double t2332 = x_9832; ({ const double t2331 = (less(element(S44_9795, x_9832), Value(0.0), 3) ? 1.0 : 0.0); put(ledge_9796, Value(t2332), Value(t2331)); t2331; }); });
}
} }
if (!any2_9797) {
return null;
}
{ double x_9838 = 0.0;
for (; ({ double t2334 = x_9838; (t2334 < a0_9798); }); (x_9838 = (x_9838 + 1.0))) {
(void)({ double t2336 = x_9838; ({ const Value t2335 = element(top3_9793, a0_9798); put(top3_9793, Value(t2336), t2335); t2335; }); });
} }
{ double x_9839 = (a1_9799 + 1.0);
for (; (x_9839 < W9_9786); (x_9839 = (x_9839 + 1.0))) {
(void)({ double t2339 = x_9839; ({ const Value t2338 = element(top3_9793, a1_9799); put(top3_9793, Value(t2339), t2338); t2338; }); });
} }
{
Value R6_9840 = Value(array());
{ double x_9841 = 0.0;
for (; (x_9841 < W9_9786); (x_9841 = (x_9841 + 1.0))) {
if (truthy(element(ledge_9796, x_9841))) {
{
double b_9842 = x_9841;
while (truthy(({ const bool t2341 = (b_9842 < W9_9786); !t2341 ? Value(t2341) : element(ledge_9796, b_9842); }))) {
(b_9842 = (b_9842 + 1.0));
}
if (truthy(({ const Value t2345 = lengthOf(R6_9840, SITE(1092)); !truthy(t2345) ? t2345 : Value((({ double t2344 = x_9841; (t2344 - num(element(({ const Value t2342 = R6_9840; ({ const Value t2343[] = {Value((-1.0))}; invoke(t2342, NM(81), SITE(1093), t2343, uint32_t(1)); }); }), 1.0))); }) < (16.0 * s2_9782))); }))) {
(void)({ Value t2349 = ({ const Value t2346 = R6_9840; ({ const Value t2347[] = {Value((-1.0))}; invoke(t2346, NM(81), SITE(1094), t2347, uint32_t(1)); }); }); ({ const double t2348 = b_9842; put(t2349, Value(1.0), Value(t2348)); t2348; }); });
} else {
(void)({ const Value t2350 = R6_9840; ({ const Value t2351[] = {listed({Value(x_9841), Value(b_9842)})}; invoke(t2350, NM(2), SITE(1095), t2351, uint32_t(1)); }); });
}
(void)(x_9841 = b_9842);
}
}
} }
if (less(lengthOf(R6_9840, SITE(1096)), Value(1.0), 1)) {
{
Value main_9843 = ({ const Value t2352 = R6_9840; ({ const Value t2353[] = {Value(function(w178, "", 2, {}, 2))}; invoke(t2352, NM(132), SITE(1097), t2353, uint32_t(1)); }); });
for (Walk t2354(R6_9840); t2354.next();) { Value r4_9846 = t2354.now();
if (!equal(r4_9846, main_9843)) {
{ Value x_9847 = element(r4_9846, 0.0);
for (; ({ Value t2356 = x_9847; less(t2356, element(r4_9846, 1.0), 0); }); (x_9847 = Value((num(x_9847) + 1.0)))) {
{
(void)({ const double t2357 = 0.0; put(ledge_9796, x_9847, Value(t2357)); t2357; });
(void)({ const double t2358 = (-1.0); put(S44_9795, x_9847, Value(t2358)); t2358; });
}
} }
}
}
}
}
}
Value g0_9800 = ({ const Value t2359 = ledge_9796; ({ const Value t2360[] = {Value(1.0)}; invoke(t2359, NM(229), SITE(1098), t2360, uint32_t(1)); }); }); Value g1_9801 = ({ const Value t2361 = ledge_9796; ({ const Value t2362[] = {Value(1.0)}; invoke(t2361, NM(230), SITE(1099), t2362, uint32_t(1)); }); });
if (less(g0_9800, Value(0.0), 3)) {
{
{ Value x_9848 = g0_9800;
for (; less(x_9848, g1_9801, 2); (x_9848 = Value((num(x_9848) + 1.0)))) {
if (!truthy(element(ledge_9796, x_9848))) {
{
Value b_9849 = x_9848;
while (!truthy(element(ledge_9796, b_9849))) {
(b_9849 = Value((num(b_9849) + 1.0)));
}
{ Value e_9850 = x_9848;
for (; ({ Value t2365 = e_9850; less(t2365, b_9849, 0); }); (e_9850 = Value((num(e_9850) + 1.0)))) {
{
(void)({ Value t2373 = e_9850; ({ const Value t2372 = ({ Value t2371 = element(S44_9795, (num(x_9848) - 1.0)); add(t2371, Value(({ double t2370 = ({ double t2368 = ({ Value t2366 = element(S44_9795, b_9849); (num(t2366) - num(element(S44_9795, (num(x_9848) - 1.0)))); }); (t2368 * (({ Value t2367 = e_9850; (num(t2367) - num(x_9848)); }) + 1.0)); }); (t2370 / (({ Value t2369 = b_9849; (num(t2369) - num(x_9848)); }) + 1.0)); }))); }); put(S44_9795, t2373, t2372); t2372; }); });
(void)({ const double t2374 = 1.0; put(ledge_9796, e_9850, Value(t2374)); t2374; });
}
} }
}
}
} }
}
}
Value waist_9802 = ({ const Value t2375 = get(d_9779, NM(231), SITE(1100)); truthy(t2375) ? t2375 : Value((num(get(d_9779, NM(227), SITE(1101))) * 0.62)); });
{ double x_9851 = 0.0;
for (; (x_9851 < W9_9786); (x_9851 = (x_9851 + 1.0))) {
if (less(element(S44_9795, x_9851), Value(0.0), 0)) {
{
Value g_9852 = (less(g0_9800, Value(0.0), 3) ? element(S44_9795, (less(Value(x_9851), g0_9800, 0) ? g0_9800 : g1_9801)) : waist_9802);
(void)({ double t2380 = x_9851; ({ const double t2379 = ({ Value t2378 = element(top3_9793, x_9851); Jmin(num(t2378), num((({ Value t2377 = element(top3_9793, x_9851); less(t2377, add(g_9852, Value(14.0)), 1); }) ? g_9852 : Value(Jmax(num(waist_9802), num(g_9852)))))); }); put(S44_9795, Value(t2380), Value(t2379)); t2379; }); });
}
}
} }
(void)({ const Value t2381[] = {S44_9795, Value(W9_9786), Value(Jround(((truthy(gloss_9783) ? 24.0 : 12.0) * s2_9782)))}; call(G.blur_616, undefined, t2381, uint32_t(3)); });
(void)({ const Value t2382[] = {ledge_9796, Value(W9_9786), Value(Jround(((truthy(gloss_9783) ? 14.0 : 8.0) * s2_9782)))}; call(G.blur_616, undefined, t2382, uint32_t(3)); });
Value roof6_9803 = ({ const Value t2383[] = {({ const Value t2384 = global(NM(205), SITE(1102)); ({ const Value t2385[] = {top3_9793}; invoke(t2384, NM(123), SITE(1103), t2385, uint32_t(1)); }); }), Value(W9_9786), Value(Jround((2.0 * s2_9782)))}; call(G.blur_616, undefined, t2383, uint32_t(3)); }); Value lean6_9804 = ({ const Value t2386[] = {Value(W9_9786)}; construct(global(NM(205), SITE(1104)), t2386, uint32_t(1)); });
{ double x_9853 = 0.0;
for (; (x_9853 < W9_9786); (x_9853 = (x_9853 + 1.0))) {
{
double e_9854 = Jround((3.0 * s2_9782)); double a2_9855 = Jmax(0.0, (x_9853 - e_9854)); double b_9856 = Jmin((W9_9786 - 1.0), (x_9853 + e_9854));
(void)({ double t2390 = x_9853; ({ const double t2389 = (({ Value t2388 = element(roof6_9803, b_9856); (num(t2388) - num(element(roof6_9803, a2_9855))); }) / ((b_9856 - a2_9855) * cm_9788)); put(lean6_9804, Value(t2390), Value(t2389)); t2389; }); });
(void)({ double t2393 = x_9853; ({ const double t2392 = ({ Value t2391 = element(S44_9795, x_9853); Jmin(num(t2391), num(element(top3_9793, x_9853))); }); put(S44_9795, Value(t2393), Value(t2392)); t2392; }); });
}
} }
Value row9_9805 = ({ const Value t2394[] = {Value(W9_9786)}; construct(global(NM(205), SITE(1105)), t2394, uint32_t(1)); }); Value light5_9806 = ({ const Value t2395[] = {Value(W9_9786), Value(H7_9787)}; construct(global(NM(232), SITE(1106)), t2395, uint32_t(2)); }); Value gleam_9807 = (truthy(({ const Value t2402 = gloss_9783; !truthy(t2402) ? t2402 : ({ Value t2398; t2398 = ({ const Value t2400 = ({ const Value t2399 = get(p_9780, NM(233), SITE(1108)); if (t2399.none()) goto L2397; get(t2399, NM(234), SITE(1109)); }); if (t2400.none()) goto L2397; ({ const Value t2401[] = {Value(function(w179, "", 1, {}, 2))}; invoke(t2400, NM(73), SITE(1110), t2401, uint32_t(1)); }); }); L2397: t2398; }); })) ? ({ const Value t2396[] = {Value(W9_9786), Value(H7_9787)}; construct(global(NM(232), SITE(1107)), t2396, uint32_t(2)); }) : null); Value shade10_9808 = ({ const Value t2403[] = {Value(W9_9786), Value(H7_9787)}; construct(global(NM(232), SITE(1111)), t2403, uint32_t(2)); }); Value L5_9809 = get(light5_9806, NM(235), SITE(1112)); Value D11_9810 = get(shade10_9808, NM(235), SITE(1113)); double norm3_9811 = std::sin((48.0 * G.RAD_609)); Value wheels2_9812 = ({ const Value t2404 = get(d_9779, NM(236), SITE(1114)); ({ const Value t2405[] = {Value(function(w180, "", 1, {}, 2))}; invoke(t2404, NM(16), SITE(1115), t2405, uint32_t(1)); }); }); Value e0_9813 = element(get(d_9779, NM(225), SITE(1116)), 0.0); Value e1_9814 = element(get(d_9779, NM(225), SITE(1117)), 1.0);
Value F6_9815 = ({ const Value t2406[] = {Value((W9_9786 * H7_9787))}; construct(global(NM(205), SITE(1118)), t2406, uint32_t(1)); }); Value Q6_9816 = ({ const Value t2407[] = {Value((W9_9786 * H7_9787))}; construct(global(NM(205), SITE(1119)), t2407, uint32_t(1)); });
Value COS2_9817 = ({ const Value t2408[] = {Value(W9_9786)}; construct(global(NM(213), SITE(1120)), t2408, uint32_t(1)); }); Value BACK8_9818 = ({ const Value t2409[] = {Value(W9_9786)}; construct(global(NM(213), SITE(1121)), t2409, uint32_t(1)); }); Value PIL_9819 = ({ const Value t2410[] = {Value(W9_9786)}; construct(global(NM(213), SITE(1122)), t2410, uint32_t(1)); }); Value TURN5_9820 = ({ const Value t2411[] = {Value(W9_9786)}; construct(global(NM(213), SITE(1123)), t2411, uint32_t(1)); }); Value FLAT4_9821 = ({ const Value t2412[] = {Value(W9_9786)}; construct(global(NM(213), SITE(1124)), t2412, uint32_t(1)); }); Value NEAR8_9822 = ({ const Value t2413 = wheels2_9812; ({ const Value t2414[] = {Value(function(w181, "", 1, {Value(x02_9784), Value(cm_9788), Value(W9_9786)}, 2))}; invoke(t2413, NM(16), SITE(1125), t2414, uint32_t(1)); }); });
{ double x_9861 = 0.0;
for (; (x_9861 < W9_9786); (x_9861 = (x_9861 + 1.0))) {
{
double xc_9862 = (x02_9784 + (x_9861 * cm_9788));
(void)({ double t2418 = x_9861; ({ const double t2417 = (1.0 / std::sqrt((1.0 + ({ Value t2416 = element(lean6_9804, x_9861); (num(t2416) * num(element(lean6_9804, x_9861))); })))); put(COS2_9817, Value(t2418), Value(t2417)); t2417; }); });
(void)({ double t2420 = x_9861; ({ const double t2419 = Jmax(12.0, (num(element(S44_9795, x_9861)) - num(foot8_9781))); put(BACK8_9818, Value(t2420), Value(t2419)); t2419; }); });
(void)({ double t2426 = x_9861; ({ const double t2425 = ({ double t2424 = ({ Value t2421 = element(ledge_9796, x_9861); (num(t2421) * (1.0 - num(element(ledge_9796, x_9861)))); }); (t2424 * num(({ const Value t2422[] = {Value(4.0), Value(14.0), Value(({ Value t2423 = element(top3_9793, x_9861); (num(t2423) - num(element(S44_9795, x_9861))); }))}; call(G.soft2_611, undefined, t2422, uint32_t(3)); }))); }); put(PIL_9819, Value(t2426), Value(t2425)); t2425; }); });
(void)({ double t2432 = x_9861; ({ const double t2431 = (less(g0_9800, Value(0.0), 3) ? ({ double t2430 = (1.0 - num(({ const Value t2427[] = {Value(0.1), Value(0.9), element(ledge_9796, x_9861)}; call(G.soft2_611, undefined, t2427, uint32_t(3)); }))); (t2430 * num(({ const Value t2428[] = {Value(10.0), Value(30.0), Value(({ Value t2429 = element(top3_9793, x_9861); (num(t2429) - num(element(S44_9795, x_9861))); }))}; call(G.soft2_611, undefined, t2428, uint32_t(3)); }))); }) : 0.0); put(FLAT4_9821, Value(t2432), Value(t2431)); t2431; }); });
(void)({ double t2437 = x_9861; ({ const double t2436 = (58.0 * ({ double t2435 = (1.0 - num(({ const Value t2433[] = {Value(0.0), Value(42.0), Value((num(e1_9814) - xc_9862))}; call(G.soft2_611, undefined, t2433, uint32_t(3)); }))); (t2435 - (1.0 - num(({ const Value t2434[] = {Value(0.0), Value(34.0), Value((xc_9862 - num(e0_9813)))}; call(G.soft2_611, undefined, t2434, uint32_t(3)); })))); })); put(TURN5_9820, Value(t2437), Value(t2436)); t2436; }); });
}
} }
{ double y_9863 = 0.0;
for (; (y_9863 < H7_9787); (y_9863 = (y_9863 + 1.0))) {
{ double x_9864 = 0.0;
for (; (x_9864 < W9_9786); (x_9864 = (x_9864 + 1.0))) {
{
double yc_9865 = f177(y_9863, high4_9785, cm_9788); Value T6_9866 = element(top3_9793, x_9864); Value sh4_9867 = element(S44_9795, x_9864); Value c2_9868 = element(COS2_9817, x_9864);
Value f3_9869 = undefined;
if (less(Value(yc_9865), sh4_9867, 2)) {
{
Value u_9872 = ({ const Value t2440[] = {Value(({ double t2441 = (num(sh4_9867) - yc_9865); (t2441 / num(element(BACK8_9818, x_9864))); }))}; call(G.clamp5_610, undefined, t2440, uint32_t(1)); });
(void)(f3_9869 = (less(u_9872, Value(0.07), 0) ? Value((30.0 - ((6.0 * num(u_9872)) / 0.07))) : ({ const Value t2442[] = {u_9872}; call(G.side_614, undefined, t2442, uint32_t(1)); })));
}
} else {
(void)(f3_9869 = Value(({ double t2446 = (30.0 - (12.0 * num(({ const Value t2443[] = {Value(0.0), Value(7.0), Value((yc_9865 - num(sh4_9867)))}; call(G.soft2_611, undefined, t2443, uint32_t(3)); })))); (t2446 + (6.0 * num(({ const Value t2444[] = {Value(({ double t2445 = (yc_9865 - num(sh4_9867)); (t2445 / Jmax(10.0, (num(T6_9866) - num(sh4_9867)))); }))}; call(G.clamp5_610, undefined, t2444, uint32_t(1)); })))); })));
}
if (truthy(element(FLAT4_9821, x_9864))) {
{
double u_9873 = ({ double t2447 = (num(sh4_9867) - yc_9865); (t2447 / num(element(BACK8_9818, x_9864))); }); Value v_9874 = ((u_9873 > 0.17) ? ({ const Value t2448[] = {({ const Value t2449[] = {Value(u_9873)}; call(G.clamp5_610, undefined, t2449, uint32_t(1)); })}; call(G.side_614, undefined, t2448, uint32_t(1)); }) : Value(({ double t2453 = (12.0 + (5.0 * num(({ const Value t2450[] = {Value(0.0), Value(0.17), Value((0.17 - u_9873))}; call(G.soft2_611, undefined, t2450, uint32_t(3)); })))); (t2453 + (5.0 * num(({ const Value t2451[] = {Value(({ double t2452 = (yc_9865 - num(sh4_9867)); (t2452 / Jmax(10.0, (num(T6_9866) - num(sh4_9867)))); }))}; call(G.clamp5_610, undefined, t2451, uint32_t(1)); })))); })));
(void)(f3_9869 = ({ Value t2455 = f3_9869; add(t2455, Value(({ double t2454 = (num(v_9874) - num(f3_9869)); (t2454 * num(element(FLAT4_9821, x_9864))); }))); }));
}
}
if (truthy(element(PIL_9819, x_9864))) {
(void)(f3_9869 = Value(({ Value t2458 = f3_9869; (num(t2458) - ({ double t2457 = (({ double t2456 = (truthy(gloss_9783) ? 3.0 : 13.0); (t2456 * std::exp((-Jpow(((yc_9865 - num(sh4_9867)) / 9.0), 2.0)))); }) * 4.0); (t2457 * num(element(PIL_9819, x_9864))); })); })));
}
double deep4_9870 = (((num(T6_9866) - yc_9865) * num(c2_9868)) - 0.5);
if ((deep4_9870 < 130.0)) {
{
double near15_9875 = ((deep4_9870 > 0.0) ? std::exp(((-deep4_9870) / 3.4)) : 1.0);
(void)(f3_9869 = ({ Value t2460 = f3_9869; add(t2460, Value(((({ double t2459 = (74.0 * num(c2_9868)); (t2459 - num(f3_9869)); }) * near15_9875) * 0.85))); }));
}
}
Value turn8_9871 = element(TURN5_9820, x_9864);
{ double i_9876 = 0.0;
for (; ({ double t2462 = i_9876; less(Value(t2462), lengthOf(wheels2_9812, SITE(1126)), 0); }); (i_9876 = (i_9876 + 1.0))) {
{
Value at19_9877 = element(NEAR8_9822, i_9876);
if ((({ double t2463 = x_9864; less(Value(t2463), element(at19_9877, 0.0), 0); }) || ({ double t2464 = x_9864; less(Value(t2464), element(at19_9877, 1.0), 3); }))) {
continue;
}
Value w_9878 = element(wheels2_9812, i_9876); Value wx_9879 = element(w_9878, 0.0); Value wy_9880 = element(w_9878, 1.0); Value r4_9881 = element(w_9878, 2.0); double dx_9882 = ((x02_9784 + (x_9864 * cm_9788)) - num(wx_9879)); double dy_9883 = (yc_9865 - num(wy_9880)); double q2_9884 = (Jhypot(dx_9882, dy_9883) - num(r4_9881));
if (((q2_9884 > 44.0) || (q2_9884 < (-6.0)))) {
continue;
}
double b_9885 = (6.0 * std::exp((-Jpow(((q2_9884 - 14.0) / 11.0), 2.0)))); Value l_9886 = ({ const Value t2465 = add(Value(q2_9884), r4_9881); truthy(t2465) ? t2465 : Value(1.0); });
(void)(f3_9869 = ({ Value t2466 = f3_9869; add(t2466, Value(((b_9885 * dy_9883) / num(l_9886)))); }));
(void)(turn8_9871 = ({ Value t2467 = turn8_9871; add(t2467, Value((((0.8 * b_9885) * dx_9882) / num(l_9886)))); }));
}
} }
(void)({ double t2471 = ({ double t2469 = (y_9863 * W9_9786); (t2469 + x_9864); }); ({ const Value t2470 = ({ const Value t2468[] = {f3_9869, Value((-78.0)), Value(82.0)}; call(G.clamp5_610, undefined, t2468, uint32_t(3)); }); put(F6_9815, Value(t2471), t2470); t2470; }); });
(void)({ double t2474 = ({ double t2472 = (y_9863 * W9_9786); (t2472 + x_9864); }); ({ const Value t2473 = turn8_9871; put(Q6_9816, Value(t2474), t2473); t2473; }); });
}
} }
} }
{ double y_9887 = 0.0;
for (; (y_9887 < H7_9787); (y_9887 = (y_9887 + 1.0))) {
for (Walk t2476(listed({F6_9815, Q6_9816})); t2476.next();) { Value f3_9888 = t2476.now();
{
Value q2_9889 = ({ const Value t2477 = f3_9888; ({ const Value t2478[] = {Value((y_9887 * W9_9786)), Value(((y_9887 * W9_9786) + W9_9786))}; invoke(t2477, NM(237), SITE(1127), t2478, uint32_t(2)); }); });
(void)({ const Value t2479 = row9_9805; ({ const Value t2480[] = {q2_9889}; invoke(t2479, NM(76), SITE(1128), t2480, uint32_t(1)); }); });
(void)({ const Value t2481[] = {row9_9805, Value(W9_9786), Value(Jround(((truthy(gloss_9783) ? 6.0 : 2.0) * s2_9782)))}; call(G.blur_616, undefined, t2481, uint32_t(3)); });
(void)({ const Value t2482 = q2_9889; ({ const Value t2483[] = {row9_9805}; invoke(t2482, NM(76), SITE(1129), t2483, uint32_t(1)); }); });
}
}
} }
if (truthy(({ const Value t2487 = gloss_9783; !truthy(t2487) ? t2487 : ({ Value t2485; t2485 = lengthOf(({ const Value t2486 = get(p_9780, NM(233), SITE(1130)); if (t2486.none()) goto L2484; get(t2486, NM(238), SITE(1131)); }), SITE(1132)); L2484: t2485; }); }))) {
{
Value E2_9890 = ({ Value t2488 = get(get(p_9780, NM(233), SITE(1133)), NM(238), SITE(1134)); f154(t2488, get(d_9779, NM(236), SITE(1135)), W9_9786, H7_9787, s2_9782, x02_9784, high4_9785); });
{ double n3_9891 = 0.0;
for (; ({ double t2490 = n3_9891; less(Value(t2490), lengthOf(F6_9815, SITE(1136)), 0); }); (n3_9891 = (n3_9891 + 1.0))) {
(void)({ double t2494 = n3_9891; ({ const Value t2493 = ({ const Value t2491[] = {({ Value t2492 = element(F6_9815, n3_9891); add(t2492, element(E2_9890, n3_9891)); }), Value((-78.0)), Value(82.0)}; call(G.clamp5_610, undefined, t2491, uint32_t(3)); }); put(F6_9815, Value(t2494), t2493); t2493; }); });
} }
}
}
const Value t2500 = listOf((truthy(({ const Value t2499 = gloss_9783; !truthy(t2499) ? t2499 : ({ Value t2496; t2496 = ({ const Value t2498 = ({ const Value t2497 = get(p_9780, NM(233), SITE(1139)); if (t2497.none()) goto L2495; get(t2497, NM(234), SITE(1140)); }); if (t2498.none()) goto L2495; lengthOf(t2498, SITE(1141)); }); L2495: t2496; }); })) ? f168(get(get(p_9780, NM(233), SITE(1137)), NM(234), SITE(1138)), W9_9786, H7_9787, s2_9782, x02_9784, high4_9785) : Value(array()))); Value CD_9823 = element(t2500, 0.0); Value CL_9824 = element(t2500, 1.0); Value CG2_9825 = element(t2500, 2.0); Value OWN11_9826 = element(t2500, 3.0);
{ double y_9892 = 0.0;
for (; (y_9892 < H7_9787); (y_9892 = (y_9892 + 1.0))) {
{ double x_9893 = 0.0;
for (; (x_9893 < W9_9786); (x_9893 = (x_9893 + 1.0))) {
{
double n3_9894 = (({ double t2503 = (y_9892 * W9_9786); (t2503 + x_9893); }) * 4.0); Value a2_9895 = element(M7_9790, (n3_9894 + 3.0));
if (!truthy(a2_9895)) {
continue;
}
Value f3_9896 = element(F6_9815, ({ double t2504 = (y_9892 * W9_9786); (t2504 + x_9893); })); Value turn8_9897 = element(Q6_9816, ({ double t2505 = (y_9892 * W9_9786); (t2505 + x_9893); })); double yc_9898 = f177(y_9892, high4_9785, cm_9788);
double up6_9899 = ({ double t2508 = (std::sin(({ Value t2507 = ({ const Value t2506[] = {add(f3_9896, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp5_610, undefined, t2506, uint32_t(3)); }); (num(t2507) * G.RAD_609); })) / norm3_9811); (t2508 * (0.72 + (0.28 * std::cos((num(turn8_9897) * G.RAD_609))))); });
Value dark5_9900 = Value(((up6_9899 < 1.0) ? (1.0 - up6_9899) : 0.0)); double bright3_9901 = ({ double t2510 = (0.19 * num(({ const Value t2509[] = {Value(4.0), Value(62.0), f3_9896}; call(G.soft2_611, undefined, t2509, uint32_t(3)); }))); (t2510 * (0.55 + (0.45 * std::cos((num(turn8_9897) * G.RAD_609))))); });
if (truthy(gloss_9783)) {
{
double coat3_9902 = ({ double t2514 = ({ double t2513 = (0.055 + (0.17 * num(({ const Value t2511[] = {Value(5.0), Value(14.0), f3_9896}; call(G.soft2_611, undefined, t2511, uint32_t(3)); })))); (t2513 + (0.34 * Jpow(std::sin(({ double t2512 = Jmax(0.0, (num(f3_9896) - 3.0)); (t2512 * G.RAD_609); })), 2.0))); }); (t2514 + (0.1 * Jpow(std::sin((num(turn8_9897) * G.RAD_609)), 2.0))); }); Value seen4_9903 = ({ const Value t2515[] = {Value((2.0 * num(f3_9896)))}; call(G.round4_615, undefined, t2515, uint32_t(1)); });
(void)(bright3_9901 = ({ double t2517 = (coat3_9902 * num(seen4_9903)); (t2517 + (0.1 * num(({ const Value t2516[] = {Value(20.0), Value(70.0), f3_9896}; call(G.soft2_611, undefined, t2516, uint32_t(3)); })))); }));
(void)(dark5_9900 = Value(({ double t2521 = (num(dark5_9900) * 1.06); (t2521 + ({ double t2520 = (0.12 * (1.0 - num(({ const Value t2518[] = {Value(0.03), Value(0.3), seen4_9903}; call(G.soft2_611, undefined, t2518, uint32_t(3)); })))); (t2520 * num(({ const Value t2519[] = {Value((-24.0)), Value((-4.0)), f3_9896}; call(G.soft2_611, undefined, t2519, uint32_t(3)); }))); })); })));
}
}
(void)(dark5_9900 = ({ const Value t2522[] = {Value(({ double t2523 = (num(dark5_9900) * 0.98); (t2523 + (0.4 * std::exp(((-Jmax(0.0, (yc_9898 - num(foot8_9781)))) / 3.5)))); })), Value(0.0), Value(0.93)}; call(G.clamp5_610, undefined, t2522, uint32_t(3)); }));
if (truthy(OWN11_9826)) {
{
(void)(dark5_9900 = Value(({ Value t2524 = dark5_9900; (num(t2524) * num(element(OWN11_9826, 0.0))); })));
(void)(bright3_9901 = ({ double t2525 = bright3_9901; (t2525 * num(element(OWN11_9826, 1.0))); }));
}
}
if (truthy(CD_9823)) {
{
Value h4_9904 = element(CD_9823, ({ double t2526 = (y_9892 * W9_9786); (t2526 + x_9893); })); Value l_9905 = element(CL_9824, ({ double t2527 = (y_9892 * W9_9786); (t2527 + x_9893); }));
(void)(bright3_9901 = ({ double t2529 = ({ double t2528 = bright3_9901; (t2528 * (1.0 - num(h4_9904))); }); (t2529 + (((1.0 - bright3_9901) * num(l_9905)) * 0.5)); }));
(void)(dark5_9900 = Value(({ Value t2531 = ({ Value t2530 = dark5_9900; add(t2530, Value(((1.0 - num(dark5_9900)) * num(h4_9904)))); }); (num(t2531) * (1.0 - Jmin(1.0, (num(l_9905) * 1.7)))); })));
(void)(dark5_9900 = Value(Jmin(num(dark5_9900), 0.95)));
}
}
(void)({ const double t2534 = ({ const double t2533 = ({ const double t2532 = 255.0; put(L5_9809, Value((n3_9894 + 2.0)), Value(t2532)); t2532; }); put(L5_9809, Value((n3_9894 + 1.0)), Value(t2533)); t2533; }); put(L5_9809, Value(n3_9894), Value(t2534)); t2534; });
(void)({ const double t2536 = (num(a2_9895) * num(({ const Value t2535[] = {Value(bright3_9901), Value(0.0), Value(0.75)}; call(G.clamp5_610, undefined, t2535, uint32_t(3)); }))); put(L5_9809, Value((n3_9894 + 3.0)), Value(t2536)); t2536; });
(void)({ const double t2537 = 3.0; put(D11_9810, Value(n3_9894), Value(t2537)); t2537; });
(void)({ const double t2538 = 5.0; put(D11_9810, Value((n3_9894 + 1.0)), Value(t2538)); t2538; });
(void)({ const double t2539 = 8.0; put(D11_9810, Value((n3_9894 + 2.0)), Value(t2539)); t2539; });
(void)({ const double t2540 = (num(a2_9895) * num(dark5_9900)); put(D11_9810, Value((n3_9894 + 3.0)), Value(t2540)); t2540; });
if (truthy(CG2_9825)) {
{
Value G23_9906 = get(gleam_9807, NM(235), SITE(1142));
(void)({ const double t2541 = 255.0; put(G23_9906, Value(n3_9894), Value(t2541)); t2541; });
(void)({ const double t2543 = ({ const double t2542 = 238.0; put(G23_9906, Value((n3_9894 + 2.0)), Value(t2542)); t2542; }); put(G23_9906, Value((n3_9894 + 1.0)), Value(t2543)); t2543; });
(void)({ const double t2545 = (num(a2_9895) * num(element(CG2_9825, ({ double t2544 = (y_9892 * W9_9786); (t2544 + x_9893); })))); put(G23_9906, Value((n3_9894 + 3.0)), Value(t2545)); t2545; });
}
}
}
} }
} }

(G.made_621 = (G.made_621 + 1.0));
return made(SHAPE(15), {f182(light5_9806, W9_9786, H7_9787), f182(shade10_9808, W9_9786, H7_9787), ({ const Value t2546 = gleam_9807; !truthy(t2546) ? t2546 : f182(gleam_9807, W9_9786, H7_9787); }), Value(x02_9784), high4_9785, Value((W9_9786 * cm_9788)), Value((H7_9787 * cm_9788))});
}
// function 23916
Value w292(const Call& c) { (void)c;     Value t_10697 = c[0]; 
return ({ const Value t3978 = t_10697; invoke(t3978, NM(328), SITE(2065), nullptr, uint32_t(0)); });
}
// lay5 24120
Value f315(Value m3_10827, double f3_10828, Value ctx_10721, Value base11_10749, Value o_10726, Value P15_10738, Value sun_10743, Value lum2_10742) { Globals& G = *now_; 
(void)({ const Value t4393 = ctx_10721; invoke(t4393, NM(35), SITE(2442), nullptr, uint32_t(0)); });
(void)({ const Value t4394 = TX(364); set(ctx_10721, NM(416), t4394, SITE(2443)); t4394; });
(void)({ const Value t4395 = ctx_10721; ({ const Value t4396[] = {Value(1.0), Value((-1.0))}; invoke(t4395, NM(188), SITE(2444), t4396, uint32_t(2)); }); });
(void)({ const double t4397 = (num(base11_10749) * f3_10828); set(ctx_10721, NM(30), Value(t4397), SITE(2445)); t4397; });
(void)({ const Value t4398 = ctx_10721; ({ const Value t4399[] = {(truthy(({ const Value t4402 = get(o_10726, NM(233), SITE(2449)); !truthy(t4402) ? t4402 : Value(!truthy(get(P15_10738, NM(415), SITE(2450)))); })) ? ({ const Value t4400[] = {get(m3_10827, NM(239), SITE(2446)), ({ const Value t4401[] = {get(P15_10738, NM(186), SITE(2447)), TX(365), Value(0.86)}; call(G.mix4_712, undefined, t4401, uint32_t(3)); })}; call(G.tinted_695, undefined, t4400, uint32_t(2)); }) : get(m3_10827, NM(239), SITE(2448))), get(m3_10827, NM(7), SITE(2451)), Value((-num(get(m3_10827, NM(8), SITE(2452))))), get(m3_10827, NM(4), SITE(2453)), get(m3_10827, NM(140), SITE(2454))}; invoke(t4398, NM(47), SITE(2455), t4399, uint32_t(5)); }); });
(void)({ const double t4406 = ({ double t4405 = ({ double t4404 = (num(base11_10749) * f3_10828); (t4404 * Jmin(1.0, (num(({ const Value t4403[] = {sun_10743}; call(G.lumOf_722, undefined, t4403, uint32_t(1)); })) * 1.05))); }); (t4405 * (truthy(get(P15_10738, NM(415), SITE(2456))) ? 0.45 : 1.0)); }); set(ctx_10721, NM(30), Value(t4406), SITE(2457)); t4406; });
(void)({ const Value t4407 = ctx_10721; ({ const Value t4408[] = {(truthy(({ const Value t4413 = ({ const Value t4412 = ({ const Value t4411 = get(o_10726, NM(233), SITE(2461)); !truthy(t4411) ? t4411 : Value(less(lum2_10742, Value(0.06), 3)); }); !truthy(t4412) ? t4412 : Value(less(lum2_10742, Value(0.8), 0)); }); !truthy(t4413) ? t4413 : Value(!truthy(get(P15_10738, NM(110), SITE(2462)))); })) ? ({ const Value t4409[] = {get(m3_10827, NM(189), SITE(2458)), ({ const Value t4410[] = {get(P15_10738, NM(186), SITE(2459))}; call(G.vivid_720, undefined, t4410, uint32_t(1)); })}; call(G.tinted_695, undefined, t4409, uint32_t(2)); }) : get(m3_10827, NM(189), SITE(2460))), get(m3_10827, NM(7), SITE(2463)), Value((-num(get(m3_10827, NM(8), SITE(2464))))), get(m3_10827, NM(4), SITE(2465)), get(m3_10827, NM(140), SITE(2466))}; invoke(t4407, NM(47), SITE(2467), t4408, uint32_t(5)); }); });
if (truthy(get(m3_10827, NM(216), SITE(2468)))) {
(void)({ const Value t4414 = ctx_10721; ({ const Value t4415[] = {get(m3_10827, NM(216), SITE(2469)), get(m3_10827, NM(7), SITE(2470)), Value((-num(get(m3_10827, NM(8), SITE(2471))))), get(m3_10827, NM(4), SITE(2472)), get(m3_10827, NM(140), SITE(2473))}; invoke(t4414, NM(47), SITE(2474), t4415, uint32_t(5)); }); });
}
(void)({ const Value t4416 = ctx_10721; invoke(t4416, NM(40), SITE(2475), nullptr, uint32_t(0)); });
return undefined;
}
// put7 39844
Value f506(Value l_12087, Value q2_12088, double al_12089, Value c2_11884, Value X_11895, Value a2_12068, double T7_12076, Value Y_11896, Value b_12069, Value css12_11885, Value x_11891, Box* ox_11901, double m3_11889, Value dir_11890, double y_11892) { 
if ((!truthy(({ Value t7054; t7054 = ({ const Value t7055 = l_12087; if (t7055.none()) goto L7053; lengthOf(t7055, SITE(4368)); }); L7053: t7054; })) || (al_12089 < 0.03))) {
return undefined;
}
(void)({ const Value t7056 = c2_11884; invoke(t7056, NM(119), SITE(4369), nullptr, uint32_t(0)); });
for (Walk t7057(l_12087); t7057.next();) { Value p_12090 = t7057.now();
{ double e_12091 = 0.0;
for (; ({ double t7059 = e_12091; less(Value(t7059), lengthOf(p_12090, SITE(4370)), 0); }); (e_12091 = (e_12091 + 1.0))) {
(void)({ const Value t7060 = c2_11884; const Value t7061 = element(t7060, (truthy(e_12091) ? TX(257) : TX(258))); ({ const Value t7062[] = {({ Value t7063 = f478(a2_12068, x_11891, ox_11901, m3_11889, dir_11890); add(t7063, Value((num(element(element(p_12090, e_12091), 0.0)) * T7_12076))); }), Value(({ double t7064 = f479(b_12069, y_11892, m3_11889); (t7064 - (num(element(element(p_12090, e_12091), 1.0)) * T7_12076)); }))}; call(t7061, t7060, t7062, uint32_t(2)); }); });
} }
}
(void)({ const Value t7066 = ({ const Value t7065[] = {q2_12088, Value(al_12089)}; call(css12_11885, undefined, t7065, uint32_t(2)); }); set(c2_11884, NM(27), t7066, SITE(4371)); t7066; });
(void)({ const Value t7067 = c2_11884; invoke(t7067, NM(204), SITE(4372), nullptr, uint32_t(0)); });
return undefined;
}
// function 40929
Value w546(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_12496 = c.fn->held_()[0];  Value p_12530 = c[0]; Value e_12531 = c[1]; 
return ({ const Value t7924 = c2_12496; const Value t7925 = element(t7924, (truthy(e_12531) ? TX(257) : TX(258))); ({ const Value t7926[] = {({ const Value t7927[] = {element(p_12530, 0.0), element(p_12530, 3.0), Value(0.62)}; call(G.mix3_265, undefined, t7927, uint32_t(3)); }), ({ const Value t7928[] = {element(p_12530, 1.0), element(p_12530, 4.0), Value(0.62)}; call(G.mix3_265, undefined, t7928, uint32_t(3)); })}; call(t7925, t7924, t7926, uint32_t(2)); }); });
}
// function 43457
Value w598(const Call& c) { (void)c;      
return Value(0.0);
}
// function 46432
Value w634(const Call& c) { (void)c;     Value v_13241 = c[0]; 
return Value(Jmin(240.0, num(add(v_13241, Value(26.0)))));
}
// up6 48625
Value f671(Value x2_13574, Value Ha_13506, Box* peak3_13513, Box* top3_13514, Value run9_13571) { Globals& G = *now_; 
return add(Ha_13506, Value(({ double t10422 = (num(peak3_13513->v) - num(Ha_13506)); (t10422 * num(({ const Value t10419[] = {Value(({ Value t10421 = ({ double t10420 = (num(x2_13574) - num(top3_13514->v)); add(Value(t10420), element(run9_13571, 0.0)); }); (num(t10421) / num(element(run9_13571, 0.0))); }))}; call(G.clamp4_264, undefined, t10419, uint32_t(1)); }))); })));
}
// turnOf4 48795
double f693(Value i_13690, Value towny_13550, Value c2_13501, Box* journeys9_13442, Box* JOURNEYS_13436, Box* seed2_13432, Box* REG_13435) { 
return (truthy(towny_13550) ? Jmod(num(add(({ const Value t10535 = f746(get(c2_13501, NM(632), SITE(6526)), journeys9_13442, JOURNEYS_13436, seed2_13432); ({ const Value t10536[] = {Value(function(w694, "", 2, {c2_13501, Value(reinterpret_cast<uint64_t>(REG_13435), 0)}, 2)), get(c2_13501, NM(632), SITE(6527))}; invoke(t10535, NM(132), SITE(6528), t10536, uint32_t(2)); }); }), i_13690)), 2.0) : (truthy(({ const Value t10539 = ({ const Value t10538 = ({ const Value t10537 = i_13690; truthy(t10537) ? t10537 : Value((Jmod(num(get(c2_13501, NM(495), SITE(6529))), 2.0) == 0.0)); }); truthy(t10538) ? t10538 : f740(f754(c2_13501, journeys9_13442, JOURNEYS_13436, seed2_13432), TX(492), REG_13435); }); truthy(t10539) ? t10539 : f740(f753(c2_13501, journeys9_13442, JOURNEYS_13436, seed2_13432), TX(492), REG_13435); })) ? 1.0 : 0.0));
}
// function 48958
Value w727(const Call& c) { (void)c;   const Value c2_13501 = c.fn->held_()[0]; const Value put7_13547 = c.fn->held_()[1]; const Value items_13544 = c.fn->held_()[2]; Box* journeys9_13442 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13436 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13432 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value l_13794 = c[0]; Value i_13795 = c[1]; 
if (truthy(({ const Value t10636 = i_13795; truthy(t10636) ? t10636 : Value(({ Value t10635 = get(f754(c2_13501, journeys9_13442, JOURNEYS_13436, seed2_13432), NM(199), SITE(6596)); !equal(t10635, get(c2_13501, NM(199), SITE(6597))); })); }))) {
(void)({ Value t10638 = ({ Value t10637 = get(l_13794, NM(7), SITE(6598)); add(t10637, Value((truthy(i_13795) ? 0.0 : 20.0))); }); f689(TX(642), t10638, made(SHAPE(119), {get(l_13794, NM(296), SITE(6599))}), c2_13501, items_13544); });
}
return undefined;
}
// function 48600
Value w773(const Call& c) { (void)c;   const Value key7_13930 = c.fn->held_()[0];  Value q2_13932 = c[0]; 
return Value(equal(f770(element(q2_13932, 0.0)), key7_13930));
}
// owner 48611
Value f778(Value j_13944, Value key7_13945, Box* owners_13459, Box* seed2_13432, Box* REG_13435, Box* journeys9_13442, Box* JOURNEYS_13436) { 
return ({ Value t10847 = add(j_13944, key7_13945); f741(owners_13459->v, t10847, Value(function(w779, "", 0, {j_13944, key7_13945, Value(reinterpret_cast<uint64_t>(seed2_13432), 0), Value(reinterpret_cast<uint64_t>(REG_13435), 0), Value(reinterpret_cast<uint64_t>(journeys9_13442), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13436), 0)}, 2)), 900.0); });
}
// function 48611
Value w779(const Call& c) { (void)c;   const Value j_13944 = c.fn->held_()[0]; const Value key7_13945 = c.fn->held_()[1]; Box* seed2_13432 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_13435 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_13442 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_13436 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t10852 = ({ Value t10849; t10849 = ({ const Value t10851 = f775(j_13944, key7_13945, listed({f774(Value((num(j_13944) - 1.0)), key7_13945, seed2_13432, REG_13435, journeys9_13442, JOURNEYS_13436), ({ double t10850 = (num(j_13944) - 1.0); f775(Value(t10850), key7_13945, listed({f774(Value((num(j_13944) - 2.0)), key7_13945, seed2_13432, REG_13435, journeys9_13442, JOURNEYS_13436)}), seed2_13432, REG_13435, journeys9_13442, JOURNEYS_13436); })}), seed2_13432, REG_13435, journeys9_13442, JOURNEYS_13436); if (t10851.none()) goto L10848; get(t10851, NM(495), SITE(6775)); }); L10848: t10849; }); !t10852.none() ? t10852 : Value((-1.0)); });
}
// rider 49871
Value f850(Value c2_14395, Value o_14396, Value T6_14397, Value ink2_14398, double w_14399, double m3_14400) { Globals& G = *now_; 
Value key7_14401 = ({ const Value t11604[] = {get(o_14396, NM(152), SITE(7348)), get(o_14396, NM(148), SITE(7349))}; call(G.sort_1564, undefined, t11604, uint32_t(2)); }); Value R6_14402 = element(G.RIDER_1570, key7_14401);
if (!truthy(R6_14402)) {
return undefined;
}
if (truthy(get(o_14396, NM(172), SITE(7350)))) {
{
if (truthy(get(R6_14402, NM(803), SITE(7351)))) {
{
(void)({ const Value t11605 = c2_14395; invoke(t11605, NM(35), SITE(7352), nullptr, uint32_t(0)); });
(void)({ const Value t11606 = c2_14395; ({ const Value t11607[] = {Value(0.01), Value(0.01)}; invoke(t11606, NM(188), SITE(7353), t11607, uint32_t(2)); }); });
(void)({ const Value t11608[] = {c2_14395, R6_14402, Value(((-num(({ const Value t11609 = get(o_14396, NM(374), SITE(7354)); truthy(t11609) ? t11609 : Value(0.0); }))) * 1.1)), T6_14397, Value(w_14399)}; call(G.crank6_1576, undefined, t11608, uint32_t(5)); });
(void)({ const Value t11610 = c2_14395; invoke(t11610, NM(40), SITE(7355), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value W9_14403 = ({ const Value t11611 = get(o_14396, NM(504), SITE(7356)); truthy(t11611) ? t11611 : Value(object()); }); double id_14404 = double(i32(num(get(o_14396, NM(80), SITE(7357)))) | i32(0.0)); double turn8_14405 = ((-num(({ const Value t11612 = get(o_14396, NM(374), SITE(7358)); truthy(t11612) ? t11612 : Value(0.0); }))) * 1.1); Value sk_14406 = ({ const Value t11613[] = {({ const Value t11618 = get(W9_14403, NM(284), SITE(7359)); truthy(t11618) ? t11618 : ({ Value t11617 = G.SKIN3_1542; element(t11617, ({ const Value t11614[] = {({ const Value t11616 = ({ Value t11615 = G.LOOK3_1551; element(t11615, get(o_14396, NM(256), SITE(7360))); }); truthy(t11616) ? t11616 : get(G.LOOK3_1551, NM(799), SITE(7361)); }), Value(id_14404), Value(1.0)}; call(G.of_1541, undefined, t11614, uint32_t(3)); })); }); })}; call(T6_14397, undefined, t11613, uint32_t(1)); }); Value jac_14407 = ({ const Value t11619[] = {(truthy(get(W9_14403, NM(406), SITE(7364))) ? get(W9_14403, NM(406), SITE(7362)) : (truthy(get(R6_14402, NM(294), SITE(7363))) ? ({ const Value t11620[] = {listed({TX(680), TX(681), TX(682), TX(683), TX(684), TX(685)}), Value(id_14404), Value(2.0)}; call(G.of_1541, undefined, t11620, uint32_t(3)); }) : ({ const Value t11621[] = {G.JACKET_1545, Value(id_14404), Value(2.0)}; call(G.of_1541, undefined, t11621, uint32_t(3)); })))}; call(T6_14397, undefined, t11619, uint32_t(1)); }); Value leg3_14408 = ({ const Value t11622[] = {(truthy(get(W9_14403, NM(407), SITE(7367))) ? get(W9_14403, NM(407), SITE(7365)) : (truthy(get(R6_14402, NM(294), SITE(7366))) ? TX(447) : ({ const Value t11623[] = {G.LEGS2_1547, Value(id_14404), Value(3.0)}; call(G.of_1541, undefined, t11623, uint32_t(3)); })))}; call(T6_14397, undefined, t11622, uint32_t(1)); }); bool big4_14409 = (m3_14400 > 8.0); Value S44_14410 = ({ const Value t11624[] = {key7_14401, Value(turn8_14405)}; call(G.seated_1574, undefined, t11624, uint32_t(2)); }); Value q2_14411 = (less(get(o_14396, NM(805), SITE(7370)), Value(0.0), 1) ? made(SHAPE(140), {({ const Value t11625[] = {Value(1.0), Value(num(get(o_14396, NM(805), SITE(7368))))}; call(G.min_1535, undefined, t11625, uint32_t(2)); }), ({ const Value t11626[] = {Value((num(({ const Value t11627 = get(o_14396, NM(502), SITE(7369)); truthy(t11627) ? t11627 : Value(0.0); })) * 9.0))}; call(G.sin_1539, undefined, t11626, uint32_t(1)); }), Value(0.0)}) : null); Value dark5_14412 = ({ const Value t11628[] = {TX(686)}; call(T6_14397, undefined, t11628, uint32_t(1)); }); Value ln_14413 = ({ const Value t11629[] = {Value(0.5), Value((w_14399 * 62.0))}; call(G.max_1536, undefined, t11629, uint32_t(2)); });
Value hat3_14414 = ({ const bool t11633 = less(get(R6_14402, NM(281), SITE(7371)), Value(1.0), 1); t11633 ? Value(t11633) : ({ const bool t11632 = !truthy(get(o_14396, NM(297), SITE(7372))); !t11632 ? Value(t11632) : ({ const Value t11631 = get(R6_14402, NM(281), SITE(7373)); truthy(t11631) ? t11631 : Value(less(({ const Value t11630[] = {Value(id_14404), Value(58.0)}; call(G.hash_268, undefined, t11630, uint32_t(2)); }), Value(0.5), 0)); }); }); }); Value hair_14415 = ({ const Value t11634[] = {({ const Value t11635[] = {get(o_14396, NM(256), SITE(7374)), Value(id_14404)}; call(G.hairOf_1548, undefined, t11635, uint32_t(2)); })}; call(T6_14397, undefined, t11634, uint32_t(1)); }); Value helm_14416 = (truthy(hat3_14414) ? ({ const Value t11636[] = {({ const Value t11638 = get(W9_14403, NM(281), SITE(7375)); truthy(t11638) ? t11638 : ({ const Value t11637[] = {G.HELM3_1546, Value(id_14404), Value(4.0)}; call(G.of_1541, undefined, t11637, uint32_t(3)); }); })}; call(T6_14397, undefined, t11636, uint32_t(1)); }) : null); Value L5_14417 = (truthy(q2_14411) ? ({ const Value t11639[] = {get(S44_14410, NM(800), SITE(7376)), made(SHAPE(141), {get(R6_14402, NM(294), SITE(7377)), Value(1.0), ({ const Value t11640[] = {get(S44_14410, NM(800), SITE(7378)), q2_14411}; call(G.greets_634, undefined, t11640, uint32_t(2)); })})}; call(G.lines_646, undefined, t11639, uint32_t(2)); }) : get(S44_14410, NM(207), SITE(7379)));
(void)({ const Value t11641 = c2_14395; invoke(t11641, NM(35), SITE(7380), nullptr, uint32_t(0)); });
(void)({ const Value t11642 = c2_14395; ({ const Value t11643[] = {Value(0.01), Value(0.01)}; invoke(t11642, NM(188), SITE(7381), t11643, uint32_t(2)); }); });
(void)({ Value t11646 = made(SHAPE(142), {jac_14407, leg3_14408, (truthy(get(R6_14402, NM(294), SITE(7382))) ? ({ const Value t11644[] = {TX(687)}; call(T6_14397, undefined, t11644, uint32_t(1)); }) : ({ const Value t11645[] = {TX(676)}; call(T6_14397, undefined, t11645, uint32_t(1)); })), (less(get(R6_14402, NM(281), SITE(7383)), Value(1.0), 1) ? dark5_14412 : sk_14406), (less(get(R6_14402, NM(281), SITE(7384)), Value(1.0), 1) ? dark5_14412 : sk_14406), sk_14406}); f198(c2_14395, L5_14417, t11646, made(SHAPE(143), {(big4_14409 ? null : jac_14407), ink2_14398, ln_14413, ((m3_14400 > 45.0) ? TX(677) : null), get(R6_14402, NM(294), SITE(7385))})); });
if (truthy(get(R6_14402, NM(803), SITE(7386)))) {
(void)({ const Value t11647[] = {c2_14395, R6_14402, Value(turn8_14405), T6_14397, Value(w_14399)}; call(G.crank6_1576, undefined, t11647, uint32_t(5)); });
}
(void)({ Value t11650 = get(S44_14410, NM(800), SITE(7387)); Value t11651 = made(SHAPE(49), {sk_14406, hair_14415, helm_14416}); f195(c2_14395, t11650, t11651, made(SHAPE(144), {(less(get(R6_14402, NM(281), SITE(7388)), Value(1.0), 1) ? listed({call(G.HAT_701, undefined, nullptr, uint32_t(0)), call(G.VISOR2_702, undefined, nullptr, uint32_t(0))}) : null), ink2_14398, ln_14413, null, TX(678), Value((m3_14400 > 24.0)), ({ const Value t11648 = get(R6_14402, NM(294), SITE(7389)); truthy(t11648) ? t11648 : Value((Jmod(id_14404, 3.0) == 0.0)); }), Value((!truthy(hat3_14414) && less(({ const Value t11649[] = {Value(id_14404), Value(55.0)}; call(G.hash_268, undefined, t11649, uint32_t(2)); }), Value(0.35), 0)))})); });
(void)({ const Value t11652 = c2_14395; invoke(t11652, NM(40), SITE(7390), nullptr, uint32_t(0)); });
return undefined;
}
// rect 57286
Value f963(Value a2_15344, Value b_15345, double W9_15346, double H7_15347, Value col_15348, Value ink2_15349, Value area6_15332) { if (missing(ink2_15349)) ink2_15349 = Value(true); 
return ({ const Value t13836[] = {listed({listed({a2_15344, b_15345}), listed({add(a2_15344, Value(W9_15346)), b_15345}), listed({add(a2_15344, Value(W9_15346)), add(b_15345, Value(H7_15347))}), listed({a2_15344, add(b_15345, Value(H7_15347))})}), col_15348, ink2_15349}; call(area6_15332, undefined, t13836, uint32_t(3)); });
}
// rag 57439
Value w996(const Call& c) { (void)c;   const Value area6_15332 = c.fn->held_()[0]; const Value x_15337 = c.fn->held_()[1]; const Value y_15338 = c.fn->held_()[2]; const Value tint4_15329 = c.fn->held_()[3]; const Value o_15335 = c.fn->held_()[4];   
return ({ const Value t14011[] = {listed({listed({Value((num(x_15337) - 0.02)), add(y_15338, Value(0.06))}), listed({add(x_15337, Value(0.1)), add(y_15338, Value(0.04))}), listed({add(x_15337, Value(0.08)), Value((num(y_15338) - 0.1))}), listed({Value((num(x_15337) - 0.03)), Value((num(y_15338) - 0.08))})}), ({ const Value t14012[] = {({ const Value t14013 = get(o_15335, NM(512), SITE(9118)); truthy(t14013) ? t14013 : TX(830); })}; call(tint4_15329, undefined, t14012, uint32_t(1)); })}; call(area6_15332, undefined, t14011, uint32_t(2)); });
}
// cuffs 57544
Value w1025(const Call& c) { (void)c;   const Value disc2_15333 = c.fn->held_()[0]; const Value x_15337 = c.fn->held_()[1]; const Value y_15338 = c.fn->held_()[2]; const Value tint4_15329 = c.fn->held_()[3];   
(void)({ const Value t14126[] = {add(x_15337, Value(0.05)), y_15338, Value(0.04), ({ const Value t14127[] = {TX(852)}; call(tint4_15329, undefined, t14127, uint32_t(1)); })}; call(disc2_15333, undefined, t14126, uint32_t(4)); });
return undefined;
}
// function 62316
Value w1207(const Call& c) { (void)c;   const Value d_16704 = c.fn->held_()[0];  const Value t18894 = listOf(c[0]); Value V5_16708 = element(t18894, 0.0); Value x_16709 = element(t18894, 1.0); Value y_16710 = element(t18894, 2.0); 
return listed({({ const Value t18895 = V5_16708; ({ const Value t18896[] = {x_16709}; invoke(t18895, NM(477), SITE(11989), t18896, uint32_t(1)); }); }), ({ const Value t18897 = V5_16708; ({ const Value t18898[] = {add(y_16710, d_16704)}; invoke(t18897, NM(560), SITE(11990), t18898, uint32_t(1)); }); })});
}
// function 64205
Value w1392(const Call& c) { (void)c;     Value a2_17477 = c[0]; 
return ({ const Value t21159 = a2_17477; ({ const Value t21160[] = {TX(1179), Value(2.0)}; invoke(t21159, NM(1131), SITE(13375), t21160, uint32_t(2)); }); });
}
// function 64231
Value w1401(const Call& c) { (void)c;     Value b_17492 = c[0]; 
return Value(({ const double t21252 = (-1.0); set(b_17492, NM(370), Value(t21252), SITE(13427)); t21252; }));
}
// function 64837
static Sleeper g1499(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17697 = c[0]; 
bool cold3_17698 = less(get(get(S44_17697, NM(219), SITE(14338)), NM(490), SITE(14339)), Value(14.0), 0); Value a2_17699 = ({ const Value t22532 = S44_17697; ({ const Value t22533[] = {({ const Value t22534 = S44_17697; ({ const Value t22535[] = {TX(1368), TX(1126), TX(1135), TX(1165), TX(1118)}; invoke(t22534, NM(1128), SITE(14340), t22535, uint32_t(5)); }); })}; invoke(t22532, NM(1129), SITE(14341), t22533, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22536 = a2_17699; ({ const Value t22537[] = {get(S44_17697, NM(7), SITE(14342)), get(S44_17697, NM(493), SITE(14343))}; invoke(t22536, NM(1127), SITE(14344), t22537, uint32_t(2)); }); })});
(void)({ const Value t22538 = S44_17697; ({ const Value t22539[] = {TX(1508), Value((-19.0)), a2_17699, Value(0.9)}; invoke(t22538, NM(1113), SITE(14345), t22539, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22540 = a2_17699; ({ const Value t22541[] = {TX(925), Value(1.8)}; invoke(t22540, NM(1131), SITE(14346), t22541, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22542 = a2_17699; ({ const Value t22543[] = {TX(117), Value(1.4)}; invoke(t22542, NM(1131), SITE(14347), t22543, uint32_t(2)); }); })});
if (cold3_17698) {
(void)(co_await Each{({ const Value t22544 = a2_17699; ({ const Value t22545[] = {TX(1375), ({ const Value t22546 = S44_17697; ({ const Value t22547[] = {Value(3.0), Value(5.0)}; invoke(t22546, NM(126), SITE(14348), t22547, uint32_t(2)); }); }), made(SHAPE(181), {TX(1140)})}; invoke(t22544, NM(1131), SITE(14349), t22545, uint32_t(3)); }); })});
}
(void)({ const Value t22548 = S44_17697; ({ const Value t22549[] = {TX(1230), Value((-21.0)), a2_17699}; invoke(t22548, NM(1113), SITE(14350), t22549, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22550 = a2_17699; ({ const Value t22551[] = {TX(1121), ({ const Value t22552 = S44_17697; ({ const Value t22553[] = {Value(8.0), Value(14.0)}; invoke(t22552, NM(126), SITE(14351), t22553, uint32_t(2)); }); }), made(SHAPE(181), {TX(1140)})}; invoke(t22550, NM(1131), SITE(14352), t22551, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22554 = a2_17699; ({ const Value t22555[] = {TX(499), Value(3.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t22554, NM(1131), SITE(14353), t22555, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22556 = a2_17699; ({ const Value t22557[] = {Value(1.0)}; invoke(t22556, NM(143), SITE(14354), t22557, uint32_t(1)); }); })});
co_return undefined;
}
Value w1499(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1499(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64879
Value w1510(const Call& c) { (void)c;   const Value S44_17717 = c.fn->held_()[0];   
return ({ const Value t22688 = S44_17717; ({ const Value t22689[] = {({ const Value t22690 = S44_17717; ({ const Value t22691[] = {TX(1165), made(SHAPE(300), {TX(1447), TX(1509), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t22690, NM(425), SITE(14426), t22691, uint32_t(2)); }); }), TX(13)}; invoke(t22688, NM(1129), SITE(14427), t22689, uint32_t(2)); }); });
}
// function 66539
static Sleeper g1703(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18172 = c[0]; 
Value l_18173 = ({ const Value t26096 = listed({Value((-1.4)), Value(0.0), Value(1.4)}); ({ const Value t26097[] = {Value(function(w1704, "", 2, {S44_18172}, 2))}; invoke(t26096, NM(16), SITE(16704), t26097, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26098 = S44_18172; ({ Arr* t26099 = array(1); spread(t26099, ({ const Value t26100 = l_18173; ({ const Value t26101[] = {Value(function(w1705, "", 1, {S44_18172}, 2))}; invoke(t26100, NM(16), SITE(16705), t26101, uint32_t(1)); }); })); const Value t26099r = invoke(t26098, NM(292), SITE(16706), t26099->a, uint32_t(t26099->n)); keep(t26099); t26099r; }); })});
for (Walk t26102(listed({TX(1178), TX(1494), TX(1507), ({ const Value t26103 = S44_18172; ({ const Value t26104[] = {TX(1429), TX(963)}; invoke(t26103, NM(1128), SITE(16707), t26104, uint32_t(2)); }); }), TX(1178)})); t26102.next();) { Value p_18178 = t26102.now();
(void)(co_await Each{({ const Value t26105 = S44_18172; ({ Arr* t26106 = array(1); spread(t26106, ({ const Value t26107 = l_18173; ({ const Value t26108[] = {Value(function(w1706, "", 2, {p_18178}, 2))}; invoke(t26107, NM(16), SITE(16708), t26108, uint32_t(1)); }); })); const Value t26106r = invoke(t26105, NM(292), SITE(16709), t26106->a, uint32_t(t26106->n)); keep(t26106); t26106r; }); })});
}
(void)({ const Value t26109 = S44_18172; ({ const Value t26110[] = {TX(1488), Value((-23.0)), element(l_18173, 1.0)}; invoke(t26109, NM(1113), SITE(16710), t26110, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26111 = S44_18172; ({ Arr* t26112 = array(1); spread(t26112, ({ const Value t26113 = l_18173; ({ const Value t26114[] = {Value(function(w1707, "", 1, {}, 2))}; invoke(t26113, NM(16), SITE(16711), t26114, uint32_t(1)); }); })); const Value t26112r = invoke(t26111, NM(292), SITE(16712), t26112->a, uint32_t(t26112->n)); keep(t26112); t26112r; }); })});
(void)(co_await Each{({ const Value t26115 = S44_18172; ({ Arr* t26116 = array(1); spread(t26116, ({ const Value t26117 = l_18173; ({ const Value t26118[] = {Value(function(w1708, "", 1, {}, 2))}; invoke(t26117, NM(16), SITE(16713), t26118, uint32_t(1)); }); })); const Value t26116r = invoke(t26115, NM(292), SITE(16714), t26116->a, uint32_t(t26116->n)); keep(t26116); t26116r; }); })});
co_return undefined;
}
Value w1703(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1703(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66645
static Sleeper g1719(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on14_18213 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_18211 = c.fn->held_()[1]; const Value b_18212 = c.fn->held_()[2];  
while (truthy(on14_18213->v)) {
{
(void)({ const Value t26370 = l_18211; ({ const Value t26371[] = {Value(function(w1720, "", 2, {b_18212}, 2))}; invoke(t26370, NM(21), SITE(16877), t26371, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1719(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1719(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67244
Value w1783(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18416 = c.fn->held_()[0]; const Value at19_18422 = c.fn->held_()[1];  Value a2_18423 = c[0]; Value i_18424 = c[1]; 
return ({ const Value t27695[] = {S44_18416, a2_18423, add(at19_18422, Value(((num(i_18424) - 1.0) * 0.9))), ({ const Value t27696 = S44_18416; ({ const Value t27697[] = {Value(0.3), Value(0.6)}; invoke(t27696, NM(126), SITE(17731), t27697, uint32_t(2)); }); })}; call(G.leap_7496, undefined, t27695, uint32_t(4)); });
}
// poo 67442
static Sleeper g1803(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18478 = c[0]; Value d_18479 = c[1]; Value t28023 = c[2]; if (t28023.undef()) t28023 = Value(1.0); Value big4_18480 = t28023; 
(void)({ const bool t28024 = true; set(d_18479, NM(1132), Value(t28024), SITE(17955)); t28024; });
(void)({ const double t28025 = 1.0; set(d_18479, NM(991), Value(t28025), SITE(17956)); t28025; });
(void)(co_await Each{({ const Value t28026 = S44_18478; ({ const Value t28027[] = {({ const Value t28028 = S44_18478; ({ const Value t28029[] = {Value(3.0), Value(5.5)}; invoke(t28028, NM(126), SITE(17957), t28029, uint32_t(2)); }); })}; invoke(t28026, NM(1069), SITE(17958), t28027, uint32_t(1)); }); })});
Value p_18481 = ({ const Value t28030 = S44_18478; ({ const Value t28031[] = {TX(42), Value(({ Value t28032 = get(d_18479, NM(7), SITE(17959)); (num(t28032) - ((num(get(d_18479, NM(370), SITE(17960))) * 0.28) * num(big4_18480))); })), add(get(d_18479, NM(493), SITE(17961)), Value(0.05)), Value(150.0), made(SHAPE(286), {big4_18480})}; invoke(t28030, NM(1140), SITE(17962), t28031, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t28033 = S44_18478; ({ const Value t28034[] = {Value(1.0)}; invoke(t28033, NM(1069), SITE(17963), t28034, uint32_t(1)); }); })});
(void)({ const double t28035 = 0.0; set(d_18479, NM(991), Value(t28035), SITE(17964)); t28035; });
(void)(co_await Each{({ const Value t28036 = d_18479; ({ const Value t28037[] = {({ Value t28038 = get(d_18479, NM(7), SITE(17965)); add(t28038, Value((num(get(d_18479, NM(370), SITE(17966))) * 0.5))); })}; invoke(t28036, NM(1127), SITE(17967), t28037, uint32_t(1)); }); })});
(void)({ const bool t28039 = false; set(d_18479, NM(1132), Value(t28039), SITE(17968)); t28039; });
co_return p_18481;
}
Value w1803(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1803(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68848
Value w1835(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18622 = c[0]; 
return ({ const Value t28819 = a2_18622; ({ const Value t28820[] = {Value(1.0), G.slow3_2163}; invoke(t28819, NM(143), SITE(18467), t28820, uint32_t(2)); }); });
}
// function 68922
static Sleeper g1847(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18638 = c.fn->held_()[0]; const Value c2_18641 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t29004 = S44_18638; ({ const Value t29005[] = {Value(3.0)}; invoke(t29004, NM(1069), SITE(18598), t29005, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29006 = c2_18641; ({ const Value t29007[] = {TX(1396), Value(3.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t29006, NM(1131), SITE(18599), t29007, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29008 = c2_18641; ({ const Value t29009[] = {TX(1414), Value(4.0)}; invoke(t29008, NM(1131), SITE(18600), t29009, uint32_t(2)); }); })});
co_return undefined;
}
Value w1847(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1847(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 72671
Value w1956(const Call& c) { Globals& G = *now_; (void)c;     Value p_19227 = c[0]; 
return ({ const Value t30811[] = {p_19227, Value(71.0)}; call(G.perlin_2258, undefined, t30811, uint32_t(2)); });
}
// soft3 76562
Value f2028(Value c2_20334, Value x_20335, Value y_20336, Value rx_20337, Value ry_20338, Value col_20339, Value a2_20340) { Globals& G = *now_; 
if ((less(a2_20340, Value(0.006), 0) || !G.DOM9_2390)) {
return undefined;
}
Value q2_20341 = listed({Value(double(i32(num(element(col_20339, 0.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_20339, 1.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_20339, 2.0))) >> (u32(3.0) & 31)))}); double id_20342 = ({ double t32645 = ({ double t32644 = double(int32_t(u32(num(element(q2_20341, 0.0))) << (u32(10.0) & 31))); double(i32(t32644) | i32(double(int32_t(u32(num(element(q2_20341, 1.0))) << (u32(5.0) & 31))))); }); double(i32(t32645) | i32(num(element(q2_20341, 2.0)))); });
Value p_20343 = ({ const Value t32646 = G.puffs_2391; ({ const Value t32647[] = {Value(id_20342)}; invoke(t32646, NM(75), SITE(21130), t32647, uint32_t(1)); }); });
if (!truthy(p_20343)) {
{
if (less(get(G.puffs_2391, NM(111), SITE(21131)), Value(40.0), 1)) {
(void)({ const Value t32648 = G.puffs_2391; invoke(t32648, NM(530), SITE(21132), nullptr, uint32_t(0)); });
}
(void)(p_20343 = ({ const Value t32649 = global(NM(5), SITE(21133)); ({ const Value t32650[] = {TX(19)}; invoke(t32649, NM(41), SITE(21134), t32650, uint32_t(1)); }); }));
(void)({ Value t32653 = p_20343; ({ const double t32652 = ({ const double t32651 = 48.0; set(p_20343, NM(42), Value(t32651), SITE(21135)); t32651; }); set(t32653, NM(29), Value(t32652), SITE(21136)); t32652; }); });
Value g_20345 = ({ const Value t32654 = p_20343; ({ const Value t32655[] = {TX(20)}; invoke(t32654, NM(43), SITE(21137), t32655, uint32_t(1)); }); }); Value r4_20346 = ({ const Value t32656 = g_20345; ({ const Value t32657[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; invoke(t32656, NM(44), SITE(21138), t32657, uint32_t(6)); }); }); Value t_20347 = glue({Value(double(i32(double(int32_t(u32(num(element(q2_20341, 0.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_20341, 1.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_20341, 2.0))) << (u32(3.0) & 31)))) | i32(4.0)))});
(void)({ const Value t32658 = r4_20346; ({ const Value t32659[] = {Value(0.0), glue({TX(218), t_20347, TX(1823)})}; invoke(t32658, NM(45), SITE(21139), t32659, uint32_t(2)); }); });
(void)({ const Value t32660 = r4_20346; ({ const Value t32661[] = {Value(0.35), glue({TX(218), t_20347, TX(1824)})}; invoke(t32660, NM(45), SITE(21140), t32661, uint32_t(2)); }); });
(void)({ const Value t32662 = r4_20346; ({ const Value t32663[] = {Value(0.7), glue({TX(218), t_20347, TX(468)})}; invoke(t32662, NM(45), SITE(21141), t32663, uint32_t(2)); }); });
(void)({ const Value t32664 = r4_20346; ({ const Value t32665[] = {Value(1.0), glue({TX(218), t_20347, TX(469)})}; invoke(t32664, NM(45), SITE(21142), t32665, uint32_t(2)); }); });
(void)({ const Value t32666 = r4_20346; set(g_20345, NM(27), t32666, SITE(21143)); t32666; });
(void)({ const Value t32667 = g_20345; ({ const Value t32668[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t32667, NM(46), SITE(21144), t32668, uint32_t(4)); }); });
(void)({ const Value t32669 = G.puffs_2391; ({ const Value t32670[] = {Value(id_20342), p_20343}; invoke(t32669, NM(76), SITE(21145), t32670, uint32_t(2)); }); });
}
}
Value was_20344 = get(c2_20334, NM(30), SITE(21146));
(void)({ const double t32671 = (num(was_20344) * Jmin(1.0, num(a2_20340))); set(c2_20334, NM(30), Value(t32671), SITE(21147)); t32671; });
(void)({ const Value t32672 = c2_20334; ({ const Value t32673[] = {p_20343, Value((num(x_20335) - num(rx_20337))), Value((num(y_20336) - num(ry_20338))), Value((num(rx_20337) * 2.0)), Value((num(ry_20338) * 2.0))}; invoke(t32672, NM(47), SITE(21148), t32673, uint32_t(5)); }); });
(void)({ const Value t32674 = was_20344; set(c2_20334, NM(30), t32674, SITE(21149)); t32674; });
return undefined;
}
Value w2028(const Call& c) { (void)c;  return Value(f2028(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// starSide 78427
Value f2045(Value p_20425, Value s2_20426) { Globals& G = *now_; if (missing(s2_20426)) s2_20426 = Value(object()); 
Value hot3_20427 = ({ const Value t32937 = get(s2_20426, NM(457), SITE(21268)); truthy(t32937) ? t32937 : Value(0.0); });
(void)({ const Value t32938 = p_20425; ({ const Value t32939[] = {Value((-0.62)), Value((-0.3)), Value(0.5), Value(0.6), TX(1882), G.INK5_2470, Value(0.06)}; invoke(t32938, NM(61), SITE(21269), t32939, uint32_t(7)); }); });
(void)({ const Value t32940 = p_20425; ({ const Value t32941[] = {Value((-0.52)), Value((-0.38)), Value(0.22), Value(0.1), TX(1839), G.INK5_2470, Value(0.02)}; invoke(t32940, NM(61), SITE(21270), t32941, uint32_t(7)); }); });
(void)({ const Value t32942 = p_20425; ({ const Value t32943[] = {listed({listed({Value((-0.16)), Value(0.4)}), listed({Value((-0.24)), Value(0.1)}), listed({Value((-0.22)), Value((-0.46))}), listed({Value((-0.6)), Value((-0.62))})}), TX(1873), Value(0.075)}; invoke(t32942, NM(570), SITE(21271), t32943, uint32_t(3)); }); });
for (Walk t32944(listed({Value(0.0), Value(8.0), Value(1.0), Value(7.0)})); t32944.next();) { Value a2_20442 = t32944.now();
if ((less(a2_20442, Value(8.0), 0) || equal(a2_20442, Value(8.0)))) {
(void)f2046(((num(a2_20442) * num(G.TAU30_2469)) / 9.0), p_20425, hot3_20427, s2_20426);
}
}
for (Walk t32945(listed({Value(4.0), Value(3.0)})); t32945.next();) { Value a2_20443 = t32945.now();
(void)f2046(((num(a2_20443) * num(G.TAU30_2469)) / 9.0), p_20425, hot3_20427, s2_20426);
}
for (Walk t32946(listed({Value(2.0)})); t32946.next();) { Value a2_20444 = t32946.now();
(void)f2046(((num(a2_20444) * num(G.TAU30_2469)) / 9.0), p_20425, hot3_20427, s2_20426);
}
(void)({ const Value t32947 = p_20425; ({ const Value t32948[] = {listed({listed({Value(0.1), Value((-0.24))}), listed({Value(0.22), Value((-0.2))}), listed({Value(0.42), Value((-0.13))}), listed({Value(0.46), Value((-0.08))}), listed({Value(0.46), Value(0.08)}), listed({Value(0.42), Value(0.13)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.24)})}), ({ const Value t32949 = p_20425; ({ const Value t32950[] = {Value(0.0), Value((-0.24)), Value(0.0), Value(0.24), listed({Value(0.0), TX(1866)}), listed({Value(0.6), TX(1860)}), listed({Value(1.0), TX(1829)})}; invoke(t32949, NM(127), SITE(21272), t32950, uint32_t(7)); }); })}; invoke(t32947, NM(124), SITE(21273), t32948, uint32_t(2)); }); });
(void)({ const Value t32951 = p_20425; ({ const Value t32952[] = {listed({listed({Value(0.22), Value((-0.2))}), listed({Value(0.22), Value(0.2)})}), G.INK5_2470, Value(0.006)}; invoke(t32951, NM(117), SITE(21274), t32952, uint32_t(3)); }); });
(void)({ const Value t32953 = p_20425; ({ const Value t32954[] = {Value(0.46), Value(0.0), Value(function(w2048, "", 1, {}, 2)), Value((-0.12))}; invoke(t32953, NM(664), SITE(21275), t32954, uint32_t(4)); }); });
if (!equal(get(s2_20426, NM(1391), SITE(21276)), Value(0.0))) {
{
(void)({ const Value t32955 = p_20425; ({ const Value t32956[] = {Value((-0.02)), Value((-0.54)), Value(function(w2049, "", 1, {hot3_20427}, 2))}; invoke(t32955, NM(664), SITE(21277), t32956, uint32_t(3)); }); });
if (less(hot3_20427, Value(0.5), 0)) {
(void)({ const Value t32957 = p_20425; ({ const Value t32958[] = {Value(0.1), Value((-0.4)), Value(function(w2050, "", 1, {}, 2)), Value((-0.75))}; invoke(t32957, NM(664), SITE(21278), t32958, uint32_t(4)); }); });
} else {
(void)({ const Value t32959 = p_20425; ({ const Value t32960[] = {Value(0.1), Value((-0.4)), Value(function(w2051, "", 1, {}, 2)), Value(0.0)}; invoke(t32959, NM(664), SITE(21279), t32960, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2045(const Call& c) { (void)c;  return Value(f2045(c[0], c[1])); }
// h4 78799
Value f2058(Value q2_20509, Value w_20488, double k_20506) { Globals& G = *now_; 
return ({ const Value t33174[] = {get(w_20488, NM(492), SITE(21410)), add(Value(1830.0), q2_20509), Value(k_20506)}; call(G.hash_268, undefined, t33174, uint32_t(3)); });
}
Value w2058(const Call& c) { (void)c; const Value w_20488 = c.fn->held_()[0]; const double k_20506 = num(c.fn->held_()[1]); return Value(f2058(c[0], w_20488, k_20506)); }
// rainbow 82314
Value f2272(Value turn9_22409, Box* sky3_22060, Box* here3_22049, Box* L5_22079, Box* sunEl_22061, Value world_22023, Box* s2_22044, Value st6_22024, Box* f3_22042, Box* c2_22021) { Globals& G = *now_; 
Value el2_22410 = get(get(sky3_22060->v, NM(575), SITE(23979)), NM(605), SITE(23980)); double a2_22411 = ({ double t37423 = ({ double t37419 = ({ double t37417 = ({ double t37415 = ({ double t37413 = (1.3 * num(get(here3_22049->v, NM(754), SITE(23981)))); (t37413 * (1.0 - (0.93 * num(({ const Value t37412[] = {get(L5_22079->v, NM(1246), SITE(23982)), Value(0.08), Value(0.5)}; call(G.ease_267, undefined, t37412, uint32_t(3)); }))))); }); (t37415 * (1.0 - num(({ const Value t37414[] = {get(here3_22049->v, NM(489), SITE(23983)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t37414, uint32_t(3)); })))); }); (t37417 * num(({ const Value t37416[] = {sunEl_22061->v, Value(1.0), Value(5.0)}; call(G.ease_267, undefined, t37416, uint32_t(3)); }))); }); (t37419 * (1.0 - num(({ const Value t37418[] = {sunEl_22061->v, Value(36.0), Value(41.0)}; call(G.ease_267, undefined, t37418, uint32_t(3)); })))); }); (t37423 * num(({ const Value t37420[] = {({ const Value t37421[] = {get(world_22023, NM(492), SITE(23984)), Value(880.0), Value(({ double t37422 = (num(s2_22044->v) / 60000.0); (t37422 + (num(get(st6_22024, NM(174), SITE(23985))) * 0.1)); }))}; call(G.noise_269, undefined, t37421, uint32_t(3)); }), Value((-0.35)), Value(0.05)}; call(G.ease_267, undefined, t37420, uint32_t(3)); }))); });
if ((a2_22411 < 0.03)) {
return undefined;
}
Value az_22412 = add(get(get(sky3_22060->v, NM(575), SITE(23986)), NM(608), SITE(23987)), Value(M_PI)); Value band7_22413 = listed({listed({Value(42.4), TX(1973)}), listed({Value(41.9), TX(1974)}), listed({Value(41.4), TX(1975)}), listed({Value(40.9), TX(1976)}), listed({Value(40.4), TX(1977)}), listed({Value(39.9), TX(1978)})});
double N8_22414 = 24.0;
(void)({ Value t37425 = c2_22021->v; ({ const double t37424 = Jmax(1.0, ((((num(f3_22042->v) * G.RAD8_2618) * 2.5) / N8_22414) * 1.9)); set(t37425, NM(290), Value(t37424), SITE(23988)); t37424; }); });
{ double n3_22421 = 0.0;
for (; (n3_22421 <= N8_22414); (n3_22421 = (n3_22421 + 1.0))) {
{
const Value t37427 = listOf(f2273(n3_22421, N8_22414, band7_22413)); Value r4_22422 = element(t37427, 0.0); Value q2_22423 = element(t37427, 1.0); Value dim15_22424 = element(t37427, 2.0);
(void)({ const Value t37428 = c2_22021->v; invoke(t37428, NM(119), SITE(23989), nullptr, uint32_t(0)); });
bool pen7_22425 = false;
{ double i_22426 = 0.0;
for (; (i_22426 <= 40.0); (i_22426 = (i_22426 + 1.0))) {
{
double t_22427 = ((-1.6) + ((3.2 * i_22426) / 40.0)); double R6_22428 = (num(r4_22422) * G.RAD8_2618); double e_22429 = std::asin(num(({ const Value t37430[] = {Value((((-std::sin(num(el2_22410))) * std::cos(R6_22428)) + ((std::cos(num(el2_22410)) * std::sin(R6_22428)) * std::cos(t_22427)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t37430, uint32_t(3)); }))); double da_22430 = std::atan2((std::sin(R6_22428) * std::sin(t_22427)), ((std::cos(R6_22428) * std::cos(num(el2_22410))) + ((std::sin(R6_22428) * std::sin(num(el2_22410))) * std::cos(t_22427)))); Value p_22431 = ((e_22429 > (-0.01)) ? ({ const Value t37431[] = {add(az_22412, Value(da_22430)), Value(e_22429)}; call(turn9_22409, undefined, t37431, uint32_t(2)); }) : null);
if (!truthy(p_22431)) {
{
(void)(pen7_22425 = false);
continue;
}
}
if (pen7_22425) { (void)({ const Value t37432 = c2_22021->v; ({ const Value t37433[] = {element(p_22431, 0.0), element(p_22431, 1.0)}; invoke(t37432, NM(276), SITE(23990), t37433, uint32_t(2)); }); });
 } else { (void)({ const Value t37434 = c2_22021->v; ({ const Value t37435[] = {element(p_22431, 0.0), element(p_22431, 1.0)}; invoke(t37434, NM(326), SITE(23991), t37435, uint32_t(2)); }); });
 }
(void)(pen7_22425 = true);
}
} }
(void)({ Value t37438 = c2_22021->v; ({ const Value t37437 = ({ const Value t37436[] = {q2_22423, Value(((0.22 * a2_22411) * num(dim15_22424)))}; call(G.css2_2554, undefined, t37436, uint32_t(2)); }); set(t37438, NM(289), t37437, SITE(23992)); t37437; }); });
(void)({ const Value t37439 = c2_22021->v; invoke(t37439, NM(291), SITE(23993), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// tone 84971
Value w2452(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23817 = c.fn->held_()[1]; Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22024 = c.fn->held_()[5]; Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value v2_23828 = c[0]; 
return ({ const Value t41001[] = {({ const Value t41002[] = {f2592(z_23817, ({ const Value t41003 = L5_22079->v; ({ const Value t41004[] = {v2_23828}; invoke(t41003, NM(193), SITE(25995), t41004, uint32_t(1)); }); }), ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049), get(L5_22079->v, NM(104), SITE(25996)), Value((0.35 * num(get(L5_22079->v, NM(65), SITE(25997)))))}; call(G.mixc3_2555, undefined, t41002, uint32_t(3)); })}; call(G.css2_2554, undefined, t41001, uint32_t(1)); });
}
// veh 85997
Value f2528(Value o_24336_p, Value z_24337, Value H7_24338, Value beam2_24339, Box* note2_22127, Box* c2_22021, Box* rests_22025, Box* f3_22042, Box* dz_22034, Value world_22023, Box* tone3_22122, Box* L5_22079, Box* airy2_22120, Box* pale2_22117, Box* time_22036, Box* PX_22057, Box* PY_22058, Box* mo_22028, Box* need3_22087, Box* LIT6_22164, Box* near15_22173, Box* carX_22052, Box* s2_22044, Box* yh_22054, Box* H0_22051, Box* facing_22066, Box* sunX_22063, Box* w_22026, Value st6_22024, Box* keep4_22133, Box* big4_22126, Box* turn8_22038, Box* view10_22059, Box* along4_22253, Box* inTunnel_22139, Value box11_22022, Box* right2_22056, Box* land2_22039, Box* v_22031, Box* vel_22030, Box* k_22041, Box* bot_22055, Box* X0_22157, Box* X1_22158, Box* line10_22118, Box* white2_22073, Box* here3_22049, Box* here__22077, Box* sky3_22060, Box* lamps4_22092, Box* lampK_22089, Box* glare2_22096, Box* thick_22098, Box* win3_22101, Box* hour_22097, Box* dew_22125, Box* doy_22068, Box* sunEl_22061, Box* bare6_22070, Box* autumn2_22069, Box* snow2_22071, Box* ra_22074, Box* rb_22075, Box* rt_22076, Box* RG_22035, Box* now4_22104, Box* own9_22029, Box* len3_22040, Box* water5_22138, Box* seaNow_22147, Box* FARS2_22152, Box* motor_22153, Box* across4_22205, Box* frost_22112, Box* dry6_22113, Box* ground8_22115, Box* rock3_22116, Box* smear_22123, Box* ride6_22290, Box* veh_22292, Box* folk4_22246, Box* lives_22242, Box* herd_22250, Box* animal_22248, Box* stroll2_22247, Box* looks_22245, Box* dust2_22251, Box* blinkOn_22252, Box* headlamp_22294, Box* clearOf_22180, Box* kit__22129) { Globals& G = *now_; Box* o_24336 = box(o_24336_p); 
if (truthy(note2_22127->v)) {
return ({ ({ const Value t42353 = note2_22127->v; ({ const Value t42354[] = {listed({TX(2052), get(o_24336->v, NM(103), SITE(26803)), z_24337, o_24336->v, get(c2_22021->v, NM(30), SITE(26804))})}; invoke(t42353, NM(2), SITE(26805), t42354, uint32_t(1)); }); }); undefined; });
}
if (truthy(({ const Value t42355 = rests_22025->v; !truthy(t42355) ? t42355 : Value(!truthy(get(o_24336->v, NM(296), SITE(26806)))); }))) {
(void)(o_24336->v = ({ Obj* t42356 = object(2); copyInto(t42356, o_24336->v); t42356->put(NM(370), rests_22025->v); Value{t42356}; }));
}
(void)({ const Value t42357[] = {Value(function(w2529, "", 0, {Value(reinterpret_cast<uint64_t>(o_24336), 0), z_24337, H7_24338, beam2_24339, Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), world_22023, Value(reinterpret_cast<uint64_t>(tone3_22122), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), Value(reinterpret_cast<uint64_t>(pale2_22117), 0), Value(reinterpret_cast<uint64_t>(time_22036), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), Value(reinterpret_cast<uint64_t>(mo_22028), 0), Value(reinterpret_cast<uint64_t>(need3_22087), 0), Value(reinterpret_cast<uint64_t>(LIT6_22164), 0), Value(reinterpret_cast<uint64_t>(near15_22173), 0), Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), Value(reinterpret_cast<uint64_t>(facing_22066), 0), Value(reinterpret_cast<uint64_t>(sunX_22063), 0), Value(reinterpret_cast<uint64_t>(w_22026), 0), st6_22024, Value(reinterpret_cast<uint64_t>(keep4_22133), 0), Value(reinterpret_cast<uint64_t>(big4_22126), 0), Value(reinterpret_cast<uint64_t>(turn8_22038), 0), Value(reinterpret_cast<uint64_t>(view10_22059), 0), Value(reinterpret_cast<uint64_t>(along4_22253), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22139), 0), box11_22022, Value(reinterpret_cast<uint64_t>(right2_22056), 0), Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(v_22031), 0), Value(reinterpret_cast<uint64_t>(vel_22030), 0), Value(reinterpret_cast<uint64_t>(k_22041), 0), Value(reinterpret_cast<uint64_t>(bot_22055), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(reinterpret_cast<uint64_t>(X1_22158), 0), Value(reinterpret_cast<uint64_t>(line10_22118), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0), Value(reinterpret_cast<uint64_t>(here__22077), 0), Value(reinterpret_cast<uint64_t>(sky3_22060), 0), Value(reinterpret_cast<uint64_t>(lamps4_22092), 0), Value(reinterpret_cast<uint64_t>(lampK_22089), 0), Value(reinterpret_cast<uint64_t>(glare2_22096), 0), Value(reinterpret_cast<uint64_t>(thick_22098), 0), Value(reinterpret_cast<uint64_t>(win3_22101), 0), Value(reinterpret_cast<uint64_t>(hour_22097), 0), Value(reinterpret_cast<uint64_t>(dew_22125), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0), Value(reinterpret_cast<uint64_t>(sunEl_22061), 0), Value(reinterpret_cast<uint64_t>(bare6_22070), 0), Value(reinterpret_cast<uint64_t>(autumn2_22069), 0), Value(reinterpret_cast<uint64_t>(snow2_22071), 0), Value(reinterpret_cast<uint64_t>(ra_22074), 0), Value(reinterpret_cast<uint64_t>(rb_22075), 0), Value(reinterpret_cast<uint64_t>(rt_22076), 0), Value(reinterpret_cast<uint64_t>(RG_22035), 0), Value(reinterpret_cast<uint64_t>(now4_22104), 0), Value(reinterpret_cast<uint64_t>(own9_22029), 0), Value(reinterpret_cast<uint64_t>(len3_22040), 0), Value(reinterpret_cast<uint64_t>(water5_22138), 0), Value(reinterpret_cast<uint64_t>(seaNow_22147), 0), Value(reinterpret_cast<uint64_t>(FARS2_22152), 0), Value(reinterpret_cast<uint64_t>(motor_22153), 0), Value(reinterpret_cast<uint64_t>(across4_22205), 0), Value(reinterpret_cast<uint64_t>(frost_22112), 0), Value(reinterpret_cast<uint64_t>(dry6_22113), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(rock3_22116), 0), Value(reinterpret_cast<uint64_t>(smear_22123), 0), Value(reinterpret_cast<uint64_t>(ride6_22290), 0), Value(reinterpret_cast<uint64_t>(veh_22292), 0), Value(reinterpret_cast<uint64_t>(folk4_22246), 0), Value(reinterpret_cast<uint64_t>(lives_22242), 0), Value(reinterpret_cast<uint64_t>(herd_22250), 0), Value(reinterpret_cast<uint64_t>(animal_22248), 0), Value(reinterpret_cast<uint64_t>(stroll2_22247), 0), Value(reinterpret_cast<uint64_t>(looks_22245), 0), Value(reinterpret_cast<uint64_t>(dust2_22251), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22252), 0), Value(reinterpret_cast<uint64_t>(headlamp_22294), 0), Value(reinterpret_cast<uint64_t>(clearOf_22180), 0), Value(reinterpret_cast<uint64_t>(kit__22129), 0)}, 2))}; call(G.plain2_1087, undefined, t42357, uint32_t(1)); });
return undefined;
}
Value w2528(const Call& c) { (void)c; Box* note2_22127 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* rests_22025 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22023 = c.fn->held_()[5]; Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* pale2_22117 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* time_22036 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* mo_22028 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* need3_22087 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* LIT6_22164 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* near15_22173 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* facing_22066 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_22063 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* w_22026 = reinterpret_cast<Box*>(c.fn->held_()[23].b); const Value st6_22024 = c.fn->held_()[24]; Box* keep4_22133 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* big4_22126 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* turn8_22038 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* view10_22059 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* along4_22253 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* inTunnel_22139 = reinterpret_cast<Box*>(c.fn->held_()[30].b); const Value box11_22022 = c.fn->held_()[31]; Box* right2_22056 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_22031 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_22030 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* k_22041 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* bot_22055 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X1_22158 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* line10_22118 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__22077 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky3_22060 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps4_22092 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_22089 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* glare2_22096 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* thick_22098 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_22101 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_22097 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_22125 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_22061 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_22070 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_22069 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_22071 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_22074 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_22075 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_22076 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now4_22104 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* own9_22029 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len3_22040 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_22138 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_22147 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_22152 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_22153 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across4_22205 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* frost_22112 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* dry6_22113 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* rock3_22116 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* smear_22123 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ride6_22290 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* veh_22292 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk4_22246 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_22242 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_22250 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_22248 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_22247 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_22245 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_22251 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_22252 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* headlamp_22294 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_22180 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__22129 = reinterpret_cast<Box*>(c.fn->held_()[86].b); return Value(f2528(c[0], c[1], c[2], c[3], note2_22127, c2_22021, rests_22025, f3_22042, dz_22034, world_22023, tone3_22122, L5_22079, airy2_22120, pale2_22117, time_22036, PX_22057, PY_22058, mo_22028, need3_22087, LIT6_22164, near15_22173, carX_22052, s2_22044, yh_22054, H0_22051, facing_22066, sunX_22063, w_22026, st6_22024, keep4_22133, big4_22126, turn8_22038, view10_22059, along4_22253, inTunnel_22139, box11_22022, right2_22056, land2_22039, v_22031, vel_22030, k_22041, bot_22055, X0_22157, X1_22158, line10_22118, white2_22073, here3_22049, here__22077, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, across4_22205, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, clearOf_22180, kit__22129)); }
// beamOf 81935
Value f2582(Value o_24666, Box* L5_22079, Value world_22023, Box* need3_22087) { Globals& G = *now_; 
return (f2581(o_24666) ? Value(0.0) : ({ const Value t43091[] = {L5_22079->v, ({ const Value t43092[] = {get(world_22023, NM(492), SITE(27214)), Value(991.0), Value(double(i32(num(get(o_24666, NM(80), SITE(27215)))) | i32(0.0)))}; call(G.hash_268, undefined, t43092, uint32_t(3)); }), need3_22087->v}; call(G.driver2_2594, undefined, t43091, uint32_t(3)); }));
}
// function 81963
Value w2597(const Call& c) { (void)c;   Box* moves_24689 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_24693 = c.fn->held_()[1];  Value a2_24694 = restArgs(c, 0); 
(void)(moves_24689->v = Value(true));
return ({ Arr* t43126 = array(1); spread(t43126, a2_24694); const Value t43126r = call(q2_24693, undefined, t43126->a, uint32_t(t43126->n)); keep(t43126); t43126r; });
}
// coastOf 82027
Value f2611(double X_24742, Box* s2_22044, Box* coasts_22136) { 
if (less(Value(X_24742), s2_22044->v, 1)) {
{
{ Value i_24743 = lengthOf(get(coasts_22136->v, NM(117), SITE(27258)), SITE(27259));
for (; truthy(({ const double t43181 = num(i_24743); i_24743 = Value((t43181 - 1.0)); t43181; })); ) {
if (less(({ Value t43182 = get(coasts_22136->v, NM(117), SITE(27260)); element(t43182, i_24743); }), Value(X_24742), 0)) {
return (less(({ Value t43184 = get(coasts_22136->v, NM(117), SITE(27262)); element(t43184, i_24743); }), s2_22044->v, 1) ? ({ Value t43183 = get(coasts_22136->v, NM(117), SITE(27261)); element(t43183, i_24743); }) : null);
}
} }
}
} else {
for (Walk t43185(get(coasts_22136->v, NM(117), SITE(27263))); t43185.next();) { Value q2_24744 = t43185.now();
if (less(q2_24744, Value(X_24742), 1)) {
return (less(q2_24744, s2_22044->v, 0) ? q2_24744 : null);
}
}
}
return null;
}
// h4 87814
Value f2731(double n3_25375, Value i_25326, Box* j_25363) { Globals& G = *now_; 
return ({ const Value t44192[] = {get(i_25326, NM(492), SITE(28014)), j_25363->v, Value(n3_25375)}; call(G.hash_268, undefined, t44192, uint32_t(3)); });
}
// roof6 91834
Value f2855(Value q2_26240, Value K2_26221, Value css12_26227, Value mixc18_26228, Value o_26225, Value L5_26229) { 
return (less(get(K2_26221, NM(613), SITE(29081)), Value(0.3), 1) ? f2854(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_26227, mixc18_26228, K2_26221, o_26225, L5_26229) : ({ const Value t45883[] = {({ const Value t45884[] = {({ const Value t45885 = K2_26221; ({ const Value t45886[] = {get(o_26225, NM(493), SITE(29076)), ({ const Value t45887 = L5_26229; ({ const Value t45888[] = {q2_26240}; invoke(t45887, NM(651), SITE(29077), t45888, uint32_t(1)); }); })}; invoke(t45885, NM(372), SITE(29078), t45886, uint32_t(2)); }); }), get(L5_26229, NM(104), SITE(29079)), Value((0.5 * (1.0 - num(get(L5_26229, NM(576), SITE(29080))))))}; call(mixc18_26228, undefined, t45884, uint32_t(3)); })}; call(css12_26227, undefined, t45883, uint32_t(1)); }));
}
// stucco 92242
Value f2894(Value P15_26444, double w_26445, double s2_26446, bool big4_26447) { Globals& G = *now_; 
Value q2_26449 = ({ Value t46390 = G.STUCCO_2932; element(t46390, double(i32((num(f2895(1.0, s2_26446)) * 5.0)) | i32(0.0))); }); Value t_26450 = ({ Value t46391 = G.ROOFS3_2933; element(t46391, double(i32((num(f2895(2.0, s2_26446)) * 4.0)) | i32(0.0))); }); bool two11_26451 = (big4_26447 || less(f2895(3.0, s2_26446), Value(0.5), 0)); double H7_26452 = (two11_26451 ? 6.0 : 3.1); double g_26453 = 5.6;
(void)({ const Value t46392 = P15_26444; ({ const Value t46393[] = {Value(0.0), Value((-0.3)), Value((w_26445 - g_26453)), Value((H7_26452 + 0.3)), q2_26449}; invoke(t46392, NM(476), SITE(29356), t46393, uint32_t(5)); }); });
(void)f2896(0.0, H7_26452, (w_26445 - g_26453), 1.5, 2.0, P15_26444, t_26450);
(void)({ const Value t46394 = P15_26444; ({ const Value t46395[] = {Value((w_26445 - g_26453)), Value((-0.3)), Value(g_26453), Value(3.2), q2_26449}; invoke(t46394, NM(476), SITE(29357), t46395, uint32_t(5)); }); });
(void)f2896(((w_26445 - g_26453) - 0.2), 2.9, (g_26453 + 0.2), 1.2, 1.5, P15_26444, t_26450);
(void)({ const Value t46396 = P15_26444; ({ const Value t46397[] = {Value(((w_26445 - g_26453) + 0.7)), Value(0.0), Value(4.2), Value(2.2), listed({Value(232.0), Value(226.0), Value(214.0)})}; invoke(t46396, NM(476), SITE(29358), t46397, uint32_t(5)); }); });
(void)({ const Value t46398 = P15_26444; ({ const Value t46399[] = {({ const Value t46400 = listed({Value(0.55), Value(1.1), Value(1.65)}); ({ const Value t46401[] = {Value(function(w2899, "", 1, {Value(w_26445), Value(g_26453)}, 2))}; invoke(t46400, NM(16), SITE(29359), t46401, uint32_t(1)); }); }), listed({Value(196.0), Value(186.0), Value(170.0)}), Value(0.8)}; invoke(t46398, NM(210), SITE(29360), t46399, uint32_t(3)); }); });
(void)({ const Value t46402 = P15_26444; ({ const Value t46403[] = {Value((w_26445 - 0.4)), Value(2.4), Value(2.0)}; invoke(t46402, NM(133), SITE(29361), t46403, uint32_t(3)); }); });
double n3_26455 = Jmax(1.0, double(i32((((w_26445 - g_26453) - 2.4) / 3.0)) | i32(0.0)));
{ double f3_26466 = 0.0;
for (; (f3_26466 < (two11_26451 ? 2.0 : 1.0)); (f3_26466 = (f3_26466 + 1.0))) {
(void)({ const Value t46405 = P15_26444; ({ const Value t46406[] = {Value((0.9 + (truthy(f3_26466) ? 0.0 : 2.2))), Value((0.9 + (f3_26466 * 2.9))), Value((truthy(f3_26466) ? (n3_26455 + 1.0) : n3_26455)), Value(1.0), Value(2.8), Value(0.0), Value(1.5), Value(1.4), Value(((s2_26446 * 3.0) + f3_26466)), made(SHAPE(81), {listed({Value(240.0), Value(234.0), Value(222.0)})})}; invoke(t46405, NM(569), SITE(29362), t46406, uint32_t(10)); }); });
} }
(void)({ const Value t46407 = P15_26444; ({ const Value t46408[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.9), Value(1.9)}), listed({Value(1.5), Value(2.3)}), listed({Value(2.1), Value(1.9)}), listed({Value(2.1), Value(0.0)})}), ({ Value t46409 = listed({listed({Value(110.0), Value(66.0), Value(50.0)}), listed({Value(62.0), Value(90.0), Value(92.0)})}); element(t46409, double(i32((num(f2895(5.0, s2_26446)) * 2.0)) | i32(0.0))); })}; invoke(t46407, NM(562), SITE(29363), t46408, uint32_t(2)); }); });
if (less(f2895(6.0, s2_26446), Value(0.4), 0)) {
(void)({ const Value t46410 = P15_26444; ({ const Value t46411[] = {listed({listed({listed({Value(((w_26445 - g_26453) - 1.2)), Value((H7_26452 + 1.4))}), listed({Value(((w_26445 - g_26453) - 1.2)), Value((H7_26452 + 2.0))})})}), get(P15_26444, NM(190), SITE(29364)), Value(1.0)}; invoke(t46410, NM(210), SITE(29365), t46411, uint32_t(3)); }); });
}
return undefined;
}
// function 99389
Value w3010(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_27207 = c.fn->held_()[0]; const Value P15_27229 = c.fn->held_()[1]; const double X_27226 = num(c.fn->held_()[2]); const double z_27218 = num(c.fn->held_()[3]); Box* i_27225 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
(void)({ const Value t48130 = get(K2_27207, NM(186), SITE(30377)); invoke(t48130, NM(35), SITE(30378), nullptr, uint32_t(0)); });
(void)({ const Value t48131 = get(K2_27207, NM(186), SITE(30379)); ({ const Value t48132[] = {Value(0.0), Value(({ Value t48136 = ({ const Value t48133 = P15_27229; ({ const Value t48134[] = {Value(0.0)}; invoke(t48133, NM(560), SITE(30380), t48134, uint32_t(1)); }); }); (num(t48136) - num(({ const Value t48135[] = {K2_27207, Value((X_27226 + 6.0)), Value((z_27218 - 1.0))}; call(G.floor5_3090, undefined, t48135, uint32_t(3)); }))); }))}; invoke(t48131, NM(187), SITE(30381), t48132, uint32_t(2)); }); });
{ double j_27232 = 0.0;
for (; (j_27232 < 3.0); (j_27232 = (j_27232 + 1.0))) {
(void)({ const Value t48138 = K2_27207; ({ const Value t48139[] = {Value(((X_27226 + 4.0) + (j_27232 * 1.7))), Value((z_27218 - 1.0)), ({ Obj* t48140 = object(4); copyInto(t48140, ({ const Value t48141 = K2_27207; ({ const Value t48142[] = {({ Value t48143 = i_27225->v; add(t48143, Value(j_27232)); })}; invoke(t48141, NM(631), SITE(30382), t48142, uint32_t(1)); }); })); t48140->put(NM(361), TX(1320)); t48140->put(NM(801), TX(1384)); t48140->put(NM(370), Value((truthy(j_27232) ? (-1.0) : 1.0))); Value{t48140}; })}; invoke(t48138, NM(505), SITE(30383), t48139, uint32_t(3)); }); });
} }
(void)({ const Value t48144 = get(K2_27207, NM(186), SITE(30384)); invoke(t48144, NM(40), SITE(30385), nullptr, uint32_t(0)); });
return undefined;
}
// over11 99463
Value f3019(Value K2_27295, Value n3_27296, Value z_27297, Value i0_27298, Value N8_27299, Value x02_27300, Value dx_27301, Value SP_27302, Value Y_27303) { Globals& G = *now_; 
if ((equal(z_27297, Value(480.0)) && (less(({ Value t48275; t48275 = ({ const Value t48277 = get(({ Value t48276 = get(K2_27295, NM(646), SITE(30472)); element(t48276, get(K2_27295, NM(647), SITE(30473))); }), NM(701), SITE(30474)); if (t48277.none()) goto L48274; get(t48277, NM(702), SITE(30475)); }); L48274: t48275; }), Value(1.0), 1) || less(({ Value t48279; t48279 = ({ const Value t48281 = get(({ Value t48280 = get(K2_27295, NM(646), SITE(30476)); element(t48280, get(K2_27295, NM(649), SITE(30477))); }), NM(701), SITE(30478)); if (t48281.none()) goto L48278; get(t48281, NM(702), SITE(30479)); }); L48278: t48279; }), Value(1.0), 1)))) {
(void)f3013(K2_27295);
}
Value A3_27304 = ({ Value t48282 = get(K2_27295, NM(646), SITE(30480)); element(t48282, get(K2_27295, NM(647), SITE(30481))); }); Value B14_27305 = ({ Value t48283 = get(K2_27295, NM(646), SITE(30482)); element(t48283, get(K2_27295, NM(649), SITE(30483))); }); const Value t48284 = K2_27295; needObject(t48284); Value c2_27306 = get(t48284, NM(186), SITE(30484)); Value css12_27307 = get(t48284, NM(555), SITE(30485)); Value mixc18_27308 = get(t48284, NM(556), SITE(30486)); Value L5_27309 = get(t48284, NM(207), SITE(30487)); Value sharp_27310 = ({ const Value t48285[] = {({ const Value t48286 = get(A3_27304, NM(1587), SITE(30488)); truthy(t48286) ? t48286 : Value(0.0); }), ({ const Value t48287 = get(B14_27305, NM(1587), SITE(30489)); truthy(t48287) ? t48287 : Value(0.0); }), ({ const Value t48288 = get(K2_27295, NM(1591), SITE(30490)); truthy(t48288) ? t48288 : Value(0.0); })}; call(G.mix3_265, undefined, t48285, uint32_t(3)); }); Value tables_27311 = ({ const Value t48289[] = {({ const Value t48290 = get(A3_27304, NM(1663), SITE(30491)); truthy(t48290) ? t48290 : Value(0.0); }), ({ const Value t48291 = get(B14_27305, NM(1663), SITE(30492)); truthy(t48291) ? t48291 : Value(0.0); }), ({ const Value t48292 = get(K2_27295, NM(1591), SITE(30493)); truthy(t48292) ? t48292 : Value(0.0); })}; call(G.mix3_265, undefined, t48289, uint32_t(3)); }); Value air_27312 = ({ const Value t48293 = K2_27295; ({ const Value t48294[] = {z_27297}; invoke(t48293, NM(589), SITE(30494), t48294, uint32_t(1)); }); }); Value sun_27313 = ({ const Value t48295[] = {Value(0.35), Value(1.0), ({ const Value t48296[] = {get(L5_27309, NM(575), SITE(30495)), Value(0.01), Value(0.12)}; call(G.ease_267, undefined, t48296, uint32_t(3)); })}; call(G.mix3_265, undefined, t48295, uint32_t(3)); });
if ((less(sharp_27310, Value(0.05), 1) && less(z_27297, Value(200.0), 1))) {
{
double M7_27314 = 100.0; Value R6_27315 = ({ Value t48298; t48298 = ({ const Value t48299 = get(get(K2_27295, NM(104), SITE(30496)), NM(855), SITE(30497)); if (t48299.none()) goto L48297; element(t48299, n3_27296); }); L48297: t48298; }); Value lv_27316 = ({ const Value t48307 = ({ const Value t48306 = ({ Value t48301; t48301 = ({ const Value t48302 = get(A3_27304, NM(701), SITE(30498)); if (t48302.none()) goto L48300; get(t48302, NM(702), SITE(30499)); }); L48300: t48301; }); truthy(t48306) ? t48306 : ({ Value t48304; t48304 = ({ const Value t48305 = get(B14_27305, NM(701), SITE(30500)); if (t48305.none()) goto L48303; get(t48305, NM(702), SITE(30501)); }); L48303: t48304; }); }); truthy(t48307) ? t48307 : Value(0.0); }); Value V5_27317 = ({ const Value t48309 = G.over11_7671; Value t48308 = get(t48309, NM(296), SITE(30502)); if (!truthy(t48308)) { t48308 = ({ const Value t48310[] = {Value(1200.0)}; construct(global(NM(205), SITE(30504)), t48310, uint32_t(1)); }); set(t48309, NM(296), t48308, SITE(30503)); } t48308; });
{ double k_27321 = ((-2.0) * M7_27314);
for (; ({ double t48312 = k_27321; less(Value(t48312), add(add(N8_27299, Value(M7_27314)), Value(1.0)), 2); }); (k_27321 = (k_27321 + 1.0))) {
if (((k_27321 >= 0.0) && less(Value(k_27321), N8_27299, 0))) {
(void)({ double t48314 = (k_27321 + (2.0 * M7_27314)); ({ const Value t48313 = element(Y_27303, k_27321); put(V5_27317, Value(t48314), t48313); t48313; }); });
} else {
if (!truthy(R6_27315)) {
(void)({ double t48316 = (k_27321 + (2.0 * M7_27314)); ({ const Value t48315 = element(Y_27303, ((k_27321 < 0.0) ? 0.0 : (num(N8_27299) - 1.0))); put(V5_27317, Value(t48316), t48315); t48315; }); });
} else {
{
Value q2_27322 = ({ const Value t48317 = get(K2_27295, NM(104), SITE(30505)); ({ const Value t48318[] = {n3_27296, get(K2_27295, NM(116), SITE(30506)), add(i0_27298, Value(k_27321))}; invoke(t48317, NM(1494), SITE(30507), t48318, uint32_t(3)); }); });
(void)({ double t48323 = (k_27321 + (2.0 * M7_27314)); ({ const Value t48322 = ({ const Value t48319 = K2_27295; ({ const Value t48320[] = {(truthy(element(get(R6_27315, NM(724), SITE(30511)), q2_27322)) ? Value(({ Value t48321 = element(get(R6_27315, NM(140), SITE(30508)), q2_27322); Jmax(num(t48321), num((less(element(get(R6_27315, NM(724), SITE(30509)), q2_27322), Value(1.0), 1) ? lv_27316 : Value(0.0)))); })) : element(get(R6_27315, NM(140), SITE(30510)), q2_27322)), z_27297}; invoke(t48319, NM(593), SITE(30512), t48320, uint32_t(2)); }); }); put(V5_27317, Value(t48323), t48322); t48322; }); });
}
}
}
} }
double from4_27319 = 0.0;
while (((from4_27319 > (-M7_27314)) && !({ Value t48324 = f3020(from4_27319, V5_27317, M7_27314); less(t48324, Value((num(f3020((from4_27319 - 1.0), V5_27317, M7_27314)) - 0.3)), 0); }))) {
(from4_27319 = (from4_27319 - 1.0));
}
if ((from4_27319 == (-M7_27314))) {
(void)(from4_27319 = ((-Jmod((Jmod(num(i0_27298), 64.0) + 64.0), 64.0)) - 64.0));
}
(void)({ const Value t48325 = c2_27306; invoke(t48325, NM(119), SITE(30513), nullptr, uint32_t(0)); });
{ double i_27323 = from4_27319;
for (; ({ double t48327 = i_27323; less(Value(t48327), add(N8_27299, Value(3.0)), 0); }); (i_27323 = (i_27323 + 1.0))) {
{
if (!(({ Value t48328 = f3020(i_27323, V5_27317, M7_27314); less(t48328, f3020((i_27323 - 1.0), V5_27317, M7_27314), 0); }) && ({ Value t48329 = f3020(i_27323, V5_27317, M7_27314); less(t48329, f3020((i_27323 + 1.0), V5_27317, M7_27314), 2); }))) {
continue;
}
double e_27324 = i_27323; Value top3_27325 = f3020(i_27323, V5_27317, M7_27314);
while ((({ double t48330 = e_27324; less(Value(t48330), add(N8_27299, Value(M7_27314)), 0); }) && ({ Value t48331 = f3020((e_27324 + 1.0), V5_27317, M7_27314); less(t48331, Value((num(f3020(e_27324, V5_27317, M7_27314)) - 0.3)), 3); }))) {
(e_27324 = (e_27324 + 1.0));
}
double fall3_27326 = (num(f3020(e_27324, V5_27317, M7_27314)) - num(top3_27325));
if (((fall3_27326 < 3.0) || (e_27324 < (-1.0)))) {
{
(void)(i_27323 = ({ double t48332 = i_27323; Jmax(t48332, e_27324); }));
continue;
}
}
Value x_27327 = add(x02_27300, Value((i_27323 * num(SP_27302)))); Value xe_27328 = add(x02_27300, Value((e_27324 * num(SP_27302))));
(void)({ const Value t48333 = c2_27306; ({ const Value t48334[] = {x_27327, top3_27325}; invoke(t48333, NM(326), SITE(30514), t48334, uint32_t(2)); }); });
{ double q2_27330 = (i_27323 + 1.0);
for (; ({ double t48336 = q2_27330; (t48336 <= e_27324); }); (q2_27330 = (q2_27330 + 1.0))) {
(void)({ const Value t48337 = c2_27306; ({ const Value t48338[] = {add(x02_27300, Value((q2_27330 * num(SP_27302)))), f3020(q2_27330, V5_27317, M7_27314)}; invoke(t48337, NM(276), SITE(30515), t48338, uint32_t(2)); }); });
} }
double lean6_27329 = (({ double t48340 = (num(({ const Value t48339[] = {get(get(K2_27295, NM(500), SITE(30516)), NM(492), SITE(30517)), add(Value(1801.0), n3_27296), add(i0_27298, Value(i_27323))}; call(G.hash_268, undefined, t48339, uint32_t(3)); })) - 0.35); (t48340 * (num(xe_27328) - num(x_27327))); }) * 0.7);
(void)({ const Value t48341 = c2_27306; ({ const Value t48342[] = {({ const Value t48343[] = {x_27327, xe_27328, Value(0.72)}; call(G.mix3_265, undefined, t48343, uint32_t(3)); }), add(f3020(e_27324, V5_27317, M7_27314), Value((fall3_27326 * 0.16))), add(x_27327, Value(lean6_27329)), add(top3_27325, Value((fall3_27326 * 0.9))), add(x_27327, Value((lean6_27329 * 0.4))), add(top3_27325, Value((fall3_27326 * 0.45)))}; invoke(t48341, NM(338), SITE(30518), t48342, uint32_t(6)); }); });
(void)({ const Value t48344 = c2_27306; ({ const Value t48345[] = {Value((num(x_27327) - ((num(xe_27328) - num(x_27327)) * 0.06))), add(top3_27325, Value((fall3_27326 * 0.2))), x_27327, top3_27325}; invoke(t48344, NM(327), SITE(30519), t48345, uint32_t(4)); }); });
(void)(i_27323 = e_27324);
}
} }
(void)({ const Value t48350 = ({ const Value t48346[] = {({ const Value t48347[] = {({ const Value t48348[] = {get(L5_27309, NM(104), SITE(30520)), listed({Value(96.0), Value(44.0), Value(40.0)}), Value(0.4)}; call(mixc18_27308, undefined, t48348, uint32_t(3)); }), get(L5_27309, NM(579), SITE(30521)), Value((num(air_27312) * 0.7))}; call(mixc18_27308, undefined, t48347, uint32_t(3)); }), Value(({ double t48349 = ((0.42 * num(sharp_27310)) * num(sun_27313)); (t48349 * (0.3 + (0.7 * num(get(L5_27309, NM(576), SITE(30522)))))); }))}; call(css12_27307, undefined, t48346, uint32_t(2)); }); set(c2_27306, NM(27), t48350, SITE(30523)); t48350; });
(void)({ const Value t48351 = c2_27306; invoke(t48351, NM(204), SITE(30524), nullptr, uint32_t(0)); });
if (less(z_27297, Value(2700.0), 0)) {
{
(void)({ const Value t48352 = c2_27306; invoke(t48352, NM(119), SITE(30525), nullptr, uint32_t(0)); });
{ double i_27331 = 1.0;
for (; ({ double t48354 = i_27331; (t48354 < (num(N8_27299) - 1.0)); }); (i_27331 = (i_27331 + 1.0))) {
if ((({ Value t48355 = element(Y_27303, i_27331); less(t48355, element(Y_27303, (i_27331 - 1.0)), 0); }) || ({ Value t48356 = element(Y_27303, i_27331); less(t48356, element(Y_27303, (i_27331 + 1.0)), 0); }))) {
{
(void)({ const Value t48357 = c2_27306; ({ const Value t48358[] = {add(x02_27300, Value(((i_27331 - 0.5) * num(SP_27302)))), Value((num(({ Value t48359 = element(Y_27303, i_27331); add(t48359, element(Y_27303, (i_27331 - 1.0))); })) / 2.0))}; invoke(t48357, NM(326), SITE(30526), t48358, uint32_t(2)); }); });
(void)({ const Value t48360 = c2_27306; ({ const Value t48361[] = {add(x02_27300, Value((i_27331 * num(SP_27302)))), element(Y_27303, i_27331)}; invoke(t48360, NM(276), SITE(30527), t48361, uint32_t(2)); }); });
(void)({ const Value t48362 = c2_27306; ({ const Value t48363[] = {add(x02_27300, Value(((i_27331 + 0.5) * num(SP_27302)))), Value((num(({ Value t48364 = element(Y_27303, i_27331); add(t48364, element(Y_27303, (i_27331 + 1.0))); })) / 2.0))}; invoke(t48362, NM(276), SITE(30528), t48363, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t48369 = ({ const Value t48365[] = {({ const Value t48366[] = {G.WARM13_3086, G.WHITE12_3085, Value(0.4)}; call(mixc18_27308, undefined, t48366, uint32_t(3)); }), Value(({ double t48368 = ({ double t48367 = ((0.25 * num(sharp_27310)) * num(sun_27313)); (t48367 * num(get(L5_27309, NM(576), SITE(30529)))); }); (t48368 * (1.0 - num(air_27312))); }))}; call(css12_27307, undefined, t48365, uint32_t(2)); }); set(c2_27306, NM(289), t48369, SITE(30530)); t48369; });
(void)({ const double t48370 = 1.0; set(c2_27306, NM(290), Value(t48370), SITE(30531)); t48370; });
(void)({ const Value t48371 = c2_27306; invoke(t48371, NM(291), SITE(30532), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(tables_27311, Value(0.05), 1) && less(z_27297, Value(1300.0), 1))) {
{
double m3_27332 = ({ Value t48372 = get(K2_27295, NM(116), SITE(30533)); (num(t48372) / num(add(z_27297, get(K2_27295, NM(587), SITE(30534))))); }); Value base11_27333 = ({ Value t48375 = ({ const Value t48373 = get(K2_27295, NM(500), SITE(30535)); ({ const Value t48374[] = {get(K2_27295, NM(103), SITE(30536))}; invoke(t48373, NM(42), SITE(30537), t48374, uint32_t(1)); }); }); add(t48375, Value((Jmin((num(z_27297) - 45.0), 5000.0) * 0.004))); }); double sheet10_27334 = (less(z_27297, Value(2600.0), 0) ? 120.0 : (less(z_27297, Value(5000.0), 0) ? 190.0 : (less(z_27297, Value(9000.0), 0) ? 330.0 : (less(z_27297, Value(20000.0), 0) ? 560.0 : 900.0)))); Value dark5_27335 = ({ const Value t48376[] = {({ const Value t48377[] = {get(L5_27309, NM(104), SITE(30538)), ({ const Value t48378 = L5_27309; ({ const Value t48379[] = {listed({Value(84.0), Value(62.0), Value(58.0)})}; invoke(t48378, NM(193), SITE(30539), t48379, uint32_t(1)); }); }), Value(0.6)}; call(mixc18_27308, undefined, t48377, uint32_t(3)); }), get(L5_27309, NM(579), SITE(30540)), Value((num(air_27312) * 0.75))}; call(mixc18_27308, undefined, t48376, uint32_t(3)); }); Value F6_27336 = ({ const Value t48380[] = {Value(0.65), Value(0.3), get(L5_27309, NM(607), SITE(30541))}; call(G.mix3_265, undefined, t48380, uint32_t(3)); });
Value T_2_27337 = ({ const Value t48381[] = {N8_27299}; construct(global(NM(205), SITE(30542)), t48381, uint32_t(1)); });
{ double i_27340 = 0.0;
for (; less(Value(i_27340), N8_27299, 0); (i_27340 = (i_27340 + 1.0))) {
(void)({ double t48386 = i_27340; ({ const double t48385 = ((num(({ const Value t48383 = get(K2_27295, NM(104), SITE(30543)); ({ const Value t48384[] = {Value((num(add(i0_27298, Value(i_27340))) * num(dx_27301))), z_27297}; invoke(t48383, NM(81), SITE(30544), t48384, uint32_t(2)); }); })) - num(base11_27333)) / sheet10_27334); put(T_2_27337, Value(t48386), Value(t48385)); t48385; }); });
} }

(void)({ const Value t48387 = c2_27306; invoke(t48387, NM(119), SITE(30545), nullptr, uint32_t(0)); });
Value cr_27339 = Value(array());
{ double i_27342 = 0.0;
for (; less(Value(i_27342), N8_27299, 0); (i_27342 = (i_27342 + 1.0))) {
{
if (less(f3021(i_27342, T_2_27337), Value(0.84), 2)) {
continue;
}
double e_27343 = i_27342;
while ((({ double t48389 = e_27343; (t48389 < (num(N8_27299) - 1.0)); }) && less(f3021((e_27343 + 1.0), T_2_27337), Value(0.84), 1))) {
(e_27343 = (e_27343 + 1.0));
}
double h4_27344 = Jmax(2.0, ((0.34 * sheet10_27334) * m3_27332)); Value u_27347 = ({ double t48390 = i_27342; f3023(t48390, (i_27342 - 1.0), N8_27299, T_2_27337); }); Value v_27348 = ({ double t48391 = e_27343; f3023(t48391, (e_27343 + 1.0), N8_27299, T_2_27337); }); Value P15_27350 = ({ double t48392 = i_27342; f3024(t48392, (i_27342 - 1.0), u_27347, x02_27300, SP_27302, Y_27303, K2_27295, n3_27296, i0_27298); }); Value Q6_27351 = ({ double t48393 = e_27343; f3024(t48393, (e_27343 + 1.0), v_27348, x02_27300, SP_27302, Y_27303, K2_27295, n3_27296, i0_27298); });
(void)({ const Value t48394 = c2_27306; ({ const Value t48395[] = {Value(({ Value t48396 = element(P15_27350, 0.0); (num(t48396) - (0.4 * num(SP_27302))); })), ({ Value t48397 = element(P15_27350, 1.0); add(t48397, Value((h4_27344 * num(element(P15_27350, 2.0))))); })}; invoke(t48394, NM(326), SITE(30546), t48395, uint32_t(2)); }); });
(void)({ const Value t48398 = c2_27306; ({ const Value t48399[] = {element(P15_27350, 0.0), element(P15_27350, 1.0)}; invoke(t48398, NM(276), SITE(30547), t48399, uint32_t(2)); }); });
{ double q2_27358 = i_27342;
for (; ({ double t48401 = q2_27358; (t48401 <= e_27343); }); (q2_27358 = (q2_27358 + 1.0))) {
(void)({ const Value t48402 = c2_27306; ({ const Value t48403[] = {add(x02_27300, Value((q2_27358 * num(SP_27302)))), element(Y_27303, q2_27358)}; invoke(t48402, NM(276), SITE(30548), t48403, uint32_t(2)); }); });
} }
(void)({ const Value t48404 = c2_27306; ({ const Value t48405[] = {element(Q6_27351, 0.0), element(Q6_27351, 1.0)}; invoke(t48404, NM(276), SITE(30549), t48405, uint32_t(2)); }); });
(void)({ const Value t48406 = c2_27306; ({ const Value t48407[] = {({ Value t48408 = element(Q6_27351, 0.0); add(t48408, Value((0.4 * num(SP_27302)))); }), ({ Value t48409 = element(Q6_27351, 1.0); add(t48409, Value((h4_27344 * num(element(Q6_27351, 2.0))))); })}; invoke(t48406, NM(276), SITE(30550), t48407, uint32_t(2)); }); });
{ double q2_27359 = e_27343;
for (; ({ double t48411 = q2_27359; (t48411 >= i_27342); }); (q2_27359 = (q2_27359 - 1.0))) {
(void)({ const Value t48412 = c2_27306; ({ const Value t48413[] = {add(x02_27300, Value((q2_27359 * num(SP_27302)))), ({ Value t48414 = element(Y_27303, q2_27359); add(t48414, Value((h4_27344 * f3022(q2_27359, K2_27295, n3_27296, i0_27298)))); })}; invoke(t48412, NM(276), SITE(30551), t48413, uint32_t(2)); }); });
} }
(void)({ const Value t48415 = c2_27306; invoke(t48415, NM(277), SITE(30552), nullptr, uint32_t(0)); });
{ double q2_27360 = i_27342;
for (; ({ double t48417 = q2_27360; (t48417 <= e_27343); }); (q2_27360 = (q2_27360 + 1.0))) {
if (less(({ const Value t48418[] = {get(get(K2_27295, NM(500), SITE(30553)), NM(492), SITE(30554)), add(Value(1812.0), n3_27296), add(i0_27298, Value(q2_27360))}; call(G.hash_268, undefined, t48418, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t48419 = cr_27339; ({ const Value t48420[] = {listed({add(x02_27300, Value((q2_27360 * num(SP_27302)))), element(Y_27303, q2_27360), Value((h4_27344 * ({ Value t48425 = (truthy(({ const bool t48422 = ({ double t48421 = q2_27360; (t48421 == i_27342); }); !t48422 ? Value(t48422) : Value(i_27342); })) ? u_27347 : Value(1.0)); Jmin(num(t48425), num(((({ double t48423 = q2_27360; (t48423 == e_27343); }) && ({ double t48424 = e_27343; (t48424 < (num(N8_27299) - 1.0)); })) ? v_27348 : Value(1.0)))); })))})}; invoke(t48419, NM(2), SITE(30555), t48420, uint32_t(1)); }); });
}
} }
(void)(i_27342 = e_27343);
}
} }
(void)({ const Value t48427 = ({ const Value t48426[] = {dark5_27335, Value((num(F6_27336) * num(tables_27311)))}; call(css12_27307, undefined, t48426, uint32_t(2)); }); set(c2_27306, NM(27), t48427, SITE(30556)); t48427; });
(void)({ const Value t48428 = c2_27306; invoke(t48428, NM(204), SITE(30557), nullptr, uint32_t(0)); });
if (less(z_27297, Value(9000.0), 0)) {
{
(void)({ const Value t48429 = c2_27306; invoke(t48429, NM(119), SITE(30558), nullptr, uint32_t(0)); });
for (Walk t48430(cr_27339); t48430.next();) { const Value t48431 = listOf(t48430.now()); Value x_27361 = element(t48431, 0.0); Value y_27362 = element(t48431, 1.0); Value h4_27363 = element(t48431, 2.0);
{
(void)({ const Value t48432 = c2_27306; ({ const Value t48433[] = {x_27361, add(y_27362, Value((num(h4_27363) * 0.2)))}; invoke(t48432, NM(326), SITE(30559), t48433, uint32_t(2)); }); });
(void)({ const Value t48434 = c2_27306; ({ const Value t48435[] = {add(x_27361, Value(1.0)), add(y_27362, Value((num(h4_27363) * 0.9)))}; invoke(t48434, NM(276), SITE(30560), t48435, uint32_t(2)); }); });
}
}
(void)({ const Value t48438 = ({ const Value t48436[] = {({ const Value t48437[] = {dark5_27335, G.BLACK10_3087, Value(0.4)}; call(mixc18_27308, undefined, t48437, uint32_t(3)); }), Value((0.5 * num(tables_27311)))}; call(css12_27307, undefined, t48436, uint32_t(2)); }); set(c2_27306, NM(289), t48438, SITE(30561)); t48438; });
(void)({ const double t48439 = 0.8; set(c2_27306, NM(290), Value(t48439), SITE(30562)); t48439; });
(void)({ const Value t48440 = c2_27306; invoke(t48440, NM(291), SITE(30563), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48441 = c2_27306; invoke(t48441, NM(119), SITE(30564), nullptr, uint32_t(0)); });
{ double i_27364 = 1.0;
for (; less(Value(i_27364), N8_27299, 0); (i_27364 = (i_27364 + 1.0))) {
for (Walk t48443(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.22), Value(1.0)})})); t48443.next();) { const Value t48444 = listOf(t48443.now()); Value u_27365 = element(t48444, 0.0); Value t_27366 = element(t48444, 1.0);
{
Value a2_27367 = f3021(i_27364, T_2_27337); Value b_27368 = f3021((i_27364 - 1.0), T_2_27337);
if ((less(a2_27367, add(u_27365, Value(0.05)), 1) && less(b_27368, add(u_27365, Value(0.05)), 1))) {
{
(void)({ const Value t48445 = c2_27306; ({ const Value t48446[] = {add(x02_27300, Value(((i_27364 - 1.0) * num(SP_27302)))), ({ Value t48447 = element(Y_27303, (i_27364 - 1.0)); add(t48447, Value((((num(b_27368) - num(u_27365)) * sheet10_27334) * m3_27332))); })}; invoke(t48445, NM(326), SITE(30565), t48446, uint32_t(2)); }); });
(void)({ const Value t48448 = c2_27306; ({ const Value t48449[] = {add(x02_27300, Value((i_27364 * num(SP_27302)))), ({ Value t48450 = element(Y_27303, i_27364); add(t48450, Value((((num(a2_27367) - num(u_27365)) * sheet10_27334) * m3_27332))); })}; invoke(t48448, NM(276), SITE(30566), t48449, uint32_t(2)); }); });
}
}
(void)({ t_27366; undefined; });
}
}
} }
(void)({ const Value t48453 = ({ const Value t48451[] = {dark5_27335, Value(({ double t48452 = (0.3 * num(tables_27311)); (t48452 * (1.0 - num(air_27312))); }))}; call(css12_27307, undefined, t48451, uint32_t(2)); }); set(c2_27306, NM(289), t48453, SITE(30567)); t48453; });
(void)({ const double t48454 = Jmax(0.8, (5.0 * m3_27332)); set(c2_27306, NM(290), Value(t48454), SITE(30568)); t48454; });
(void)({ const Value t48455 = c2_27306; invoke(t48455, NM(291), SITE(30569), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w3019(const Call& c) { (void)c;  return Value(f3019(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// at19 99520
Value f3024(double a2_27355, double b_27356, Value k_27357, Value x02_27300, Value SP_27302, Value Y_27303, Value K2_27295, Value n3_27296, Value i0_27298) { Globals& G = *now_; 
return (less(k_27357, Value(0.0), 1) ? listed({add(x02_27300, Value((num(({ const Value t48461[] = {Value(a2_27355), Value(b_27356), k_27357}; call(G.mix3_265, undefined, t48461, uint32_t(3)); })) * num(SP_27302)))), ({ const Value t48462[] = {element(Y_27303, a2_27355), element(Y_27303, b_27356), k_27357}; call(G.mix3_265, undefined, t48462, uint32_t(3)); }), ({ const Value t48463[] = {Value(f3022(a2_27355, K2_27295, n3_27296, i0_27298)), Value(f3022(b_27356, K2_27295, n3_27296, i0_27298)), k_27357}; call(G.mix3_265, undefined, t48463, uint32_t(3)); })}) : listed({add(x02_27300, Value((a2_27355 * num(SP_27302)))), element(Y_27303, a2_27355), Value(f3022(a2_27355, K2_27295, n3_27296, i0_27298))}));
}
// tower3 101004
Value f3084(Value K2_27793, Value x_27794, Value y_27795, double w_27796, Value h4_27797, Value o_27798) { Globals& G = *now_; 
const Value t49235 = K2_27793; needObject(t49235); Value c2_27799 = get(t49235, NM(186), SITE(31082)); Value L5_27800 = get(t49235, NM(207), SITE(31083)); Value css12_27801 = get(t49235, NM(555), SITE(31084)); Value mixc18_27802 = get(t49235, NM(556), SITE(31085)); double air_27804 = ({ double t49239 = (num(({ const Value t49236 = K2_27793; ({ const Value t49237[] = {get(o_27798, NM(493), SITE(31086))}; invoke(t49236, NM(589), SITE(31087), t49237, uint32_t(1)); }); })) * 0.82); (t49239 + (0.1 * num(({ const Value t49238[] = {get(o_27798, NM(493), SITE(31088)), Value(1500.0), Value(8000.0)}; call(G.ease_267, undefined, t49238, uint32_t(3)); })))); }); double n3_27806 = (less(h4_27797, Value(26.0), 1) ? 26.0 : 16.0); Value l_27807 = Value(array()); Value sh4_27808 = ({ const Value t49240[] = {Value(2.2), Value(5.0), f3085(1.0, MISSING, o_27798)}; call(G.mix3_265, undefined, t49240, uint32_t(3)); }); double lean6_27809 = ((num(f3085(2.0, MISSING, o_27798)) - 0.5) * 0.3); double step5_27810 = (less(f3085(3.0, MISSING, o_27798), Value(0.5), 0) ? (0.3 + (0.3 * num(f3085(4.0, MISSING, o_27798)))) : 0.0);
{ double i_27818 = 0.0;
for (; (i_27818 <= n3_27806); (i_27818 = (i_27818 + 1.0))) {
{
double a2_27819 = ((-1.0) + ((2.0 * i_27818) / n3_27806));
double v_27820 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(a2_27819), num(sh4_27808)))), 0.62);
if (truthy(({ const double t49242 = step5_27810; !truthy(t49242) ? Value(t49242) : Value(((a2_27819 * (less(f3085(5.0, MISSING, o_27798), Value(0.5), 0) ? 1.0 : (-1.0))) > 0.25)); }))) {
(void)(v_27820 = (v_27820 * (1.0 - step5_27810)));
}
(void)({ const Value t49243 = l_27807; ({ const Value t49244[] = {listed({add(x_27794, Value((((a2_27819 + ((lean6_27809 * v_27820) * 0.5)) * w_27796) / 2.0))), Value(({ double t49246 = (num(y_27795) - ({ double t49245 = (num(h4_27797) * v_27820); (t49245 * (1.0 + (0.07 * (num(f3085(10.0, i_27818, o_27798)) - 0.5)))); })); (t49246 - (truthy(double(i32(i_27818) & i32(1.0))) ? Jmin(1.8, (num(h4_27797) * 0.03)) : 0.0)); }))})}; invoke(t49243, NM(2), SITE(31089), t49244, uint32_t(1)); }); });
}
} }

(void)f3087(c2_27799, l_27807);
Value leaf4_27812 = f3086(listed({Value(74.0), Value(100.0), Value(58.0)}), mixc18_27802, L5_27800, air_27804);
(void)({ const Value t49248 = ({ const Value t49247[] = {leaf4_27812}; call(css12_27801, undefined, t49247, uint32_t(1)); }); set(c2_27799, NM(27), t49248, SITE(31090)); t49248; });
(void)({ const Value t49249 = c2_27799; invoke(t49249, NM(204), SITE(31091), nullptr, uint32_t(0)); });
if (less(h4_27797, Value(7.0), 0)) {
return undefined;
}
(void)({ const Value t49250 = c2_27799; invoke(t49250, NM(35), SITE(31092), nullptr, uint32_t(0)); });
(void)f3087(c2_27799, l_27807);
(void)({ const Value t49251 = c2_27799; invoke(t49251, NM(121), SITE(31093), nullptr, uint32_t(0)); });
(void)({ const Value t49252 = c2_27799; invoke(t49252, NM(119), SITE(31094), nullptr, uint32_t(0)); });
Value m3_27813 = ({ const Value t49253[] = {Value(Jround((w_27796 / 11.0))), Value(2.0), Value(7.0)}; call(G.clamp4_264, undefined, t49253, uint32_t(3)); });
{ double i_27823 = 0.0;
for (; less(Value(i_27823), m3_27813, 0); (i_27823 = (i_27823 + 1.0))) {
{
double a2_27824 = ((-0.86) + ((1.72 * ({ double t49255 = (i_27823 + 0.5); (t49255 + (0.5 * (num(f3085(20.0, i_27823, o_27798)) - 0.5))); })) / num(m3_27813))); double top3_27825 = ((0.8 - ((0.34 * a2_27824) * a2_27824)) - (0.22 * num(f3085(21.0, i_27823, o_27798)))); double bot_27826 = (0.1 + (0.3 * num(f3085(22.0, i_27823, o_27798)))); double b_27827 = (w_27796 * (0.045 + (0.05 * num(f3085(23.0, i_27823, o_27798))))); Value X_27828 = add(x_27794, Value((((a2_27824 + (lean6_27809 * 0.3)) * w_27796) / 2.0)));
if (less(f3085(24.0, i_27823, o_27798), Value(0.2), 0)) {
continue;
}
(void)({ const Value t49256 = c2_27799; ({ const Value t49257[] = {Value((num(X_27828) - (b_27827 * 0.7))), Value((num(y_27795) - (num(h4_27797) * top3_27825)))}; invoke(t49256, NM(326), SITE(31095), t49257, uint32_t(2)); }); });
(void)({ const Value t49258 = c2_27799; ({ const Value t49259[] = {add(X_27828, Value((b_27827 * 0.4))), Value((num(y_27795) - (num(h4_27797) * (top3_27825 + 0.06))))}; invoke(t49258, NM(276), SITE(31096), t49259, uint32_t(2)); }); });
(void)({ const Value t49260 = c2_27799; ({ const Value t49261[] = {add(X_27828, Value(b_27827)), Value((num(y_27795) - (num(h4_27797) * num(({ const Value t49262[] = {Value(top3_27825), Value(bot_27826), Value(0.35)}; call(G.mix3_265, undefined, t49262, uint32_t(3)); })))))}; invoke(t49260, NM(276), SITE(31097), t49261, uint32_t(2)); }); });
(void)({ const Value t49263 = c2_27799; ({ const Value t49264[] = {add(X_27828, Value((b_27827 * 0.7))), Value((num(y_27795) - (num(h4_27797) * num(({ const Value t49265[] = {Value(top3_27825), Value(bot_27826), Value(0.6)}; call(G.mix3_265, undefined, t49265, uint32_t(3)); })))))}; invoke(t49263, NM(276), SITE(31098), t49264, uint32_t(2)); }); });
(void)({ const Value t49266 = c2_27799; ({ const Value t49267[] = {add(X_27828, Value((b_27827 * 0.9))), Value((num(y_27795) - (num(h4_27797) * bot_27826)))}; invoke(t49266, NM(276), SITE(31099), t49267, uint32_t(2)); }); });
(void)({ const Value t49268 = c2_27799; ({ const Value t49269[] = {Value((num(X_27828) - (b_27827 * 0.5))), Value((num(y_27795) - (num(h4_27797) * (bot_27826 - 0.03))))}; invoke(t49268, NM(276), SITE(31100), t49269, uint32_t(2)); }); });
(void)({ const Value t49270 = c2_27799; ({ const Value t49271[] = {Value((num(X_27828) - (b_27827 * 1.1))), Value((num(y_27795) - (num(h4_27797) * num(({ const Value t49272[] = {Value(top3_27825), Value(bot_27826), Value(0.7)}; call(G.mix3_265, undefined, t49272, uint32_t(3)); })))))}; invoke(t49270, NM(276), SITE(31101), t49271, uint32_t(2)); }); });
(void)({ const Value t49273 = c2_27799; ({ const Value t49274[] = {Value((num(X_27828) - (b_27827 * 0.5))), Value((num(y_27795) - (num(h4_27797) * num(({ const Value t49275[] = {Value(top3_27825), Value(bot_27826), Value(0.3)}; call(G.mix3_265, undefined, t49275, uint32_t(3)); })))))}; invoke(t49273, NM(276), SITE(31102), t49274, uint32_t(2)); }); });
(void)({ const Value t49276 = c2_27799; invoke(t49276, NM(277), SITE(31103), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t49278 = ({ const Value t49277[] = {f3086(listed({Value(186.0), Value(176.0), Value(154.0)}), mixc18_27802, L5_27800, air_27804), Value(0.92)}; call(css12_27801, undefined, t49277, uint32_t(2)); }); set(c2_27799, NM(27), t49278, SITE(31104)); t49278; });
(void)({ const Value t49279 = c2_27799; invoke(t49279, NM(204), SITE(31105), nullptr, uint32_t(0)); });
if (less(h4_27797, Value(16.0), 1)) {
{
(void)({ const Value t49281 = ({ const Value t49280[] = {f3086(listed({Value(92.0), Value(88.0), Value(76.0)}), mixc18_27802, L5_27800, air_27804), Value(0.5)}; call(css12_27801, undefined, t49280, uint32_t(2)); }); set(c2_27799, NM(289), t49281, SITE(31106)); t49281; });
(void)({ const double t49282 = 0.7; set(c2_27799, NM(290), Value(t49282), SITE(31107)); t49282; });
(void)({ const Value t49283 = c2_27799; invoke(t49283, NM(291), SITE(31108), nullptr, uint32_t(0)); });
}
}
if (less(h4_27797, Value(16.0), 1)) {
{
(void)({ const Value t49284 = c2_27799; invoke(t49284, NM(119), SITE(31109), nullptr, uint32_t(0)); });
{ double i_27829 = 0.0;
for (; ({ double t49286 = i_27829; (t49286 < (num(m3_27813) * 3.0)); }); (i_27829 = (i_27829 + 1.0))) {
{
Value X_27830 = add(x_27794, Value(((((-0.9) + (1.8 * num(f3085(30.0, i_27829, o_27798)))) * w_27796) / 2.0))); double y02_27831 = (num(y_27795) - (num(h4_27797) * (0.2 + (0.55 * num(f3085(31.0, i_27829, o_27798))))));
(void)({ const Value t49287 = c2_27799; ({ const Value t49288[] = {X_27830, Value(y02_27831)}; invoke(t49287, NM(326), SITE(31110), t49288, uint32_t(2)); }); });
(void)({ const Value t49289 = c2_27799; ({ const Value t49290[] = {add(X_27830, Value(((num(f3085(32.0, i_27829, o_27798)) - 0.5) * 2.0))), Value((y02_27831 + (num(h4_27797) * (0.08 + (0.16 * num(f3085(33.0, i_27829, o_27798)))))))}; invoke(t49289, NM(276), SITE(31111), t49290, uint32_t(2)); }); });
}
} }
(void)({ const Value t49292 = ({ const Value t49291[] = {f3086(listed({Value(56.0), Value(60.0), Value(48.0)}), mixc18_27802, L5_27800, air_27804), Value(0.45)}; call(css12_27801, undefined, t49291, uint32_t(2)); }); set(c2_27799, NM(289), t49292, SITE(31112)); t49292; });
(void)({ const double t49293 = 0.8; set(c2_27799, NM(290), Value(t49293), SITE(31113)); t49293; });
(void)({ const Value t49294 = c2_27799; invoke(t49294, NM(291), SITE(31114), nullptr, uint32_t(0)); });
}
}
double hard_27814 = ({ double t49295 = (0.2 + (0.5 * num(get(L5_27800, NM(575), SITE(31115))))); (t49295 * (0.35 + (0.65 * num(get(L5_27800, NM(576), SITE(31116)))))); });
(void)({ const Value t49296[] = {get(o_27798, NM(575), SITE(31117)), Value(function(w3089, "", 2, {c2_27799, x_27794, Value(w_27796), y_27795, h4_27797, css12_27801, mixc18_27802, L5_27800, Value(hard_27814), Value(air_27804)}, 2))}; call(G.halves_1154, undefined, t49296, uint32_t(2)); });
(void)({ const Value t49297 = c2_27799; invoke(t49297, NM(119), SITE(31118), nullptr, uint32_t(0)); });
{ double i_27834 = 0.0;
for (; (i_27834 <= 12.0); (i_27834 = (i_27834 + 1.0))) {
(void)({ const Value t49299 = c2_27799; ({ const Value t49300[] = {Value(({ double t49301 = (num(x_27794) - (w_27796 * 0.6)); (t49301 + (((w_27796 * 1.2) * i_27834) / 12.0)); })), Value((num(y_27795) - (num(h4_27797) * (0.09 + (0.07 * num(f3085(40.0, i_27834, o_27798)))))))}; invoke(t49299, NM(276), SITE(31119), t49300, uint32_t(2)); }); });
} }
(void)({ const Value t49302 = c2_27799; ({ const Value t49303[] = {add(x_27794, Value(w_27796)), add(y_27795, Value(3.0))}; invoke(t49302, NM(276), SITE(31120), t49303, uint32_t(2)); }); });
(void)({ const Value t49304 = c2_27799; ({ const Value t49305[] = {Value((num(x_27794) - w_27796)), add(y_27795, Value(3.0))}; invoke(t49304, NM(276), SITE(31121), t49305, uint32_t(2)); }); });
(void)({ const Value t49306 = c2_27799; invoke(t49306, NM(277), SITE(31122), nullptr, uint32_t(0)); });
(void)({ const Value t49308 = ({ const Value t49307[] = {f3086((truthy(get(o_27798, NM(724), SITE(31123))) ? listed({Value(58.0), Value(62.0), Value(58.0)}) : listed({Value(58.0), Value(84.0), Value(48.0)})), mixc18_27802, L5_27800, air_27804)}; call(css12_27801, undefined, t49307, uint32_t(1)); }); set(c2_27799, NM(27), t49308, SITE(31124)); t49308; });
(void)({ const Value t49309 = c2_27799; invoke(t49309, NM(204), SITE(31125), nullptr, uint32_t(0)); });
(void)({ const Value t49310 = c2_27799; invoke(t49310, NM(40), SITE(31126), nullptr, uint32_t(0)); });
(void)({ const Value t49311 = c2_27799; invoke(t49311, NM(119), SITE(31127), nullptr, uint32_t(0)); });
(void)({ const Value t49312 = l_27807; ({ const Value t49313[] = {Value(function(w3090, "", 2, {c2_27799}, 2))}; invoke(t49312, NM(21), SITE(31128), t49313, uint32_t(1)); }); });
(void)({ const Value t49316 = ({ const Value t49314[] = {({ const Value t49315[] = {get(K2_27793, NM(49), SITE(31129)), get(L5_27800, NM(579), SITE(31130)), Value(air_27804)}; call(mixc18_27802, undefined, t49315, uint32_t(3)); }), Value(0.6)}; call(css12_27801, undefined, t49314, uint32_t(2)); }); set(c2_27799, NM(289), t49316, SITE(31131)); t49316; });
(void)({ const double t49317 = 0.9; set(c2_27799, NM(290), Value(t49317), SITE(31132)); t49317; });
(void)({ const Value t49318 = c2_27799; invoke(t49318, NM(291), SITE(31133), nullptr, uint32_t(0)); });
return undefined;
}
// r4 101005
Value f3085(double n4_27815, double e_27816, Value o_27798) { Globals& G = *now_; if (missing(e_27816)) e_27816 = 0.0; 
return ({ const Value t49319[] = {get(o_27798, NM(492), SITE(31134)), Value(n4_27815), Value(e_27816)}; call(G.hash_268, undefined, t49319, uint32_t(3)); });
}
// function 101446
Value w3123(const Call& c) { (void)c;   const Value c2_28152 = c.fn->held_()[0];  Value p_28177 = c[0]; Value i_28178 = c[1]; 
return ({ const Value t50061 = c2_28152; const Value t50062 = element(t50061, (truthy(i_28178) ? TX(257) : TX(258))); ({ const Value t50063[] = {element(p_28177, 0.0), element(p_28177, 1.0)}; call(t50062, t50061, t50063, uint32_t(2)); }); });
}
// at19 105169
Value f3216(double j_29026, Value i0_28993, Value dx_28996, Value sd_29004, Box* e_29020, Value z_28992, Value K2_28990, double H7_29021, Value Y_28998, double thick_29022, double m3_29007) { Globals& G = *now_; 
double X_29027 = (num(add(i0_28993, Value(j_29026))) * num(dx_28996)); Value on14_29028 = ({ const Value t51945[] = {({ Value t51948 = ({ const Value t51946[] = {sd_29004, add(Value(2572.0), e_29020->v), Value((X_29027 / (num(z_28992) * 0.06)))}; call(G.noise_269, undefined, t51946, uint32_t(3)); }); add(t51948, Value((0.35 * num(({ const Value t51947[] = {sd_29004, add(Value(2580.0), e_29020->v), Value((X_29027 / (num(z_28992) * 0.015)))}; call(G.noise_269, undefined, t51947, uint32_t(3)); }))))); }), Value((-0.05)), Value(0.3)}; call(G.ease_267, undefined, t51945, uint32_t(3)); }); Value y_29029 = ({ const Value t51949 = K2_28990; ({ const Value t51950[] = {Value((H7_29021 + (26.0 * num(({ const Value t51951[] = {sd_29004, add(Value(2590.0), e_29020->v), Value((X_29027 / (num(z_28992) * 0.05)))}; call(G.noise_269, undefined, t51951, uint32_t(3)); }))))), z_28992}; invoke(t51949, NM(593), SITE(32605), t51950, uint32_t(2)); }); }); double hi_29030 = Jmax(num(element(Y_28998, j_29026)), num(y_29029));
return listed({Value(hi_29030), Value(Jmax(hi_29030, num(add(y_29029, Value(((thick_29022 * num(on14_29028)) * m3_29007))))))});
}
// pools 109599
Value f3278(Value K2_29624, Value n3_29625, Value z_29626, Value i0_29627, Value N8_29628, Value dx_29629) { Globals& G = *now_; 
const Value t53167 = K2_29624; needObject(t53167); Value c2_29630 = get(t53167, NM(186), SITE(33278)); Value css12_29631 = get(t53167, NM(555), SITE(33279)); Value mixc18_29632 = get(t53167, NM(556), SITE(33280)); Value L5_29633 = get(t53167, NM(207), SITE(33281)); Value world_29634 = get(t53167, NM(500), SITE(33282)); Value PX_29635 = get(t53167, NM(592), SITE(33283)); Value PY_29636 = get(t53167, NM(593), SITE(33284)); Value land2_29637 = get(t53167, NM(104), SITE(33285)); Value f3_29638 = get(t53167, NM(116), SITE(33286)); Value dz_29639 = get(t53167, NM(587), SITE(33287)); Value G22_29640 = element(G.POOLS_3449, z_29626); double m3_29641 = (num(f3_29638) / num(add(z_29626, dz_29639))); double a2_29642 = (std::floor(((num(i0_29627) * num(dx_29629)) / num(G22_29640))) - 1.0); double b_29643 = (std::ceil(((num(add(i0_29627, N8_29628)) * num(dx_29629)) / num(G22_29640))) + 1.0); Value water5_29644 = (truthy(get(L5_29633, NM(602), SITE(33291))) ? ({ const Value t53168[] = {get(L5_29633, NM(579), SITE(33288)), get(L5_29633, NM(13), SITE(33289)), Value(0.3)}; call(mixc18_29632, undefined, t53168, uint32_t(3)); }) : get(L5_29633, NM(579), SITE(33290)));
{ Box* i_29645 = box(Value(a2_29642));
for (bool t53169 = false;; t53169 = true) { if (t53169) { i_29645 = box(i_29645->v); (i_29645->v = Value((num(i_29645->v) + 1.0)));
 } if (!less(i_29645->v, Value(b_29643), 2)) break;
{

if (less(f3279(0.0, world_29634, n3_29625, i_29645), Value(0.5), 1)) {
continue;
}
double X_29647 = (num(({ Value t53170 = i_29645->v; add(t53170, f3279(1.0, world_29634, n3_29625, i_29645)); })) * num(G22_29640));
if ((less(({ const Value t53171[] = {K2_29624, Value(X_29647), TX(2237)}; call(G.share5_3445, undefined, t53171, uint32_t(3)); }), Value(0.8), 0) || (({ Value t53176 = ({ const Value t53172 = land2_29637; ({ const Value t53173[] = {Value(X_29647), z_29626}; invoke(t53172, NM(81), SITE(33292), t53173, uint32_t(2)); }); }); Jmin(num(t53176), num(({ const Value t53174 = land2_29637; ({ const Value t53175[] = {Value(X_29647), Value((num(z_29626) * 0.8))}; invoke(t53174, NM(81), SITE(33293), t53175, uint32_t(2)); }); }))); }) < 1.5))) {
continue;
}
Value y_29648 = ({ const Value t53177[] = {({ Value t53180 = get(element(get(land2_29637, NM(855), SITE(33294)), n3_29625), NM(140), SITE(33295)); element(t53180, ({ const Value t53178 = land2_29637; ({ const Value t53179[] = {n3_29625, f3_29638, Value(Jround((X_29647 / num(dx_29629))))}; invoke(t53178, NM(1494), SITE(33296), t53179, uint32_t(3)); }); })); }), z_29626}; call(PY_29636, undefined, t53177, uint32_t(2)); }); double deep4_29649 = ({ Value t53183 = ({ const Value t53181[] = {Value(0.0), Value((num(z_29626) * 0.72))}; call(PY_29636, undefined, t53181, uint32_t(2)); }); (num(t53183) - num(({ const Value t53182[] = {Value(0.0), z_29626}; call(PY_29636, undefined, t53182, uint32_t(2)); }))); }); double w_29650 = ((num(G22_29640) * (0.22 + (0.3 * num(f3279(2.0, world_29634, n3_29625, i_29645))))) * m3_29641); double h4_29651 = Jmin((deep4_29649 * 0.34), (w_29650 * 0.12)); Value x_29652 = ({ const Value t53184[] = {Value(X_29647), z_29626}; call(PX_29635, undefined, t53184, uint32_t(2)); }); Value Y0_29653 = add(y_29648, Value((deep4_29649 * (0.3 + (0.35 * num(f3279(3.0, world_29634, n3_29625, i_29645)))))));
(void)({ const Value t53185 = c2_29630; invoke(t53185, NM(119), SITE(33297), nullptr, uint32_t(0)); });
(void)({ const Value t53186 = c2_29630; ({ const Value t53187[] = {x_29652, Y0_29653, Value(w_29650), Value(h4_29651), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t53186, NM(324), SITE(33298), t53187, uint32_t(7)); }); });
(void)({ const Value t53188 = c2_29630; ({ const Value t53189[] = {add(x_29652, Value((w_29650 * (0.5 - num(f3279(4.0, world_29634, n3_29625, i_29645)))))), add(Y0_29653, Value((h4_29651 * 0.5))), Value((w_29650 * 0.62)), Value((h4_29651 * 0.6)), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t53188, NM(324), SITE(33299), t53189, uint32_t(7)); }); });
(void)({ const Value t53196 = ({ const Value t53190[] = {({ const Value t53191[] = {({ const Value t53192 = K2_29624; ({ const Value t53193[] = {z_29626, ({ const Value t53194 = L5_29633; ({ const Value t53195[] = {listed({Value(92.0), Value(94.0), Value(62.0)})}; invoke(t53194, NM(193), SITE(33300), t53195, uint32_t(1)); }); })}; invoke(t53192, NM(372), SITE(33301), t53193, uint32_t(2)); }); }), water5_29644, Value(0.35)}; call(mixc18_29632, undefined, t53191, uint32_t(3)); })}; call(css12_29631, undefined, t53190, uint32_t(1)); }); set(c2_29630, NM(27), t53196, SITE(33302)); t53196; });
(void)({ const Value t53197 = c2_29630; invoke(t53197, NM(204), SITE(33303), nullptr, uint32_t(0)); });
(void)({ const Value t53198 = c2_29630; invoke(t53198, NM(119), SITE(33304), nullptr, uint32_t(0)); });
(void)({ const Value t53199 = c2_29630; ({ const Value t53200[] = {x_29652, add(Y0_29653, Value((h4_29651 * 0.22))), Value((w_29650 * 0.95)), Value((h4_29651 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t53199, NM(324), SITE(33305), t53200, uint32_t(7)); }); });
(void)({ const Value t53203 = ({ const Value t53201[] = {({ const Value t53202[] = {water5_29644, get(L5_29633, NM(104), SITE(33306)), Value(0.16)}; call(mixc18_29632, undefined, t53202, uint32_t(3)); })}; call(css12_29631, undefined, t53201, uint32_t(1)); }); set(c2_29630, NM(27), t53203, SITE(33307)); t53203; });
(void)({ const Value t53204 = c2_29630; invoke(t53204, NM(204), SITE(33308), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 111997
Value w3341(const Call& c) { (void)c;     Value __30237 = c[0]; Value e_30238 = c[1]; 
return listed({Value((3.0 + (num(e_30238) * 1.4))), Value((4.4 - (0.5 * std::sin((num(e_30238) * 1.6)))))});
}
// function 116621
Value w3402(const Call& c) { (void)c;     Value v_30734 = c[0]; 
return Value((num(v_30734) * 0.7));
}
// person3 117041
Value f3442(Value K2_31049, Value X_31050, Value z_31051, Value o_31052, double up__31053) { Globals& G = *now_; if (missing(up__31053)) up__31053 = 0.0; 
if (truthy(get(K2_31049, NM(1720), SITE(35202)))) {
return undefined;
}
Value x_31054 = ({ const Value t56399 = K2_31049; ({ const Value t56400[] = {X_31050, z_31051}; invoke(t56399, NM(592), SITE(35203), t56400, uint32_t(2)); }); });
if ((less(x_31054, Value((num(get(get(K2_31049, NM(476), SITE(35204)), NM(7), SITE(35205))) - 20.0)), 0) || less(x_31054, add(get(K2_31049, NM(595), SITE(35206)), Value(20.0)), 1))) {
return undefined;
}
double m3_31055 = ({ Value t56401 = get(K2_31049, NM(116), SITE(35207)); (num(t56401) / num(add(z_31051, get(K2_31049, NM(587), SITE(35208))))); }); Value y_31056 = ({ const Value t56402 = K2_31049; ({ const Value t56403[] = {add(({ const Value t56404 = get(K2_31049, NM(500), SITE(35209)); ({ const Value t56405[] = {X_31050}; invoke(t56404, NM(42), SITE(35210), t56405, uint32_t(1)); }); }), Value(up__31053)), z_31051}; invoke(t56402, NM(593), SITE(35211), t56403, uint32_t(2)); }); }); Value n3_31057 = ({ const Value t56406 = get(o_31052, NM(323), SITE(35212)); !t56406.none() ? t56406 : Value((0.74 * num(get(get(K2_31049, NM(207), SITE(35213)), NM(65), SITE(35214))))); }); Value t_31058 = Value(function(w3443, "t", 1, {K2_31049, n3_31057}, 2));
if ((less(get(get(K2_31049, NM(207), SITE(35215)), NM(575), SITE(35216)), Value(0.05), 1) && !truthy(up__31053))) {
{
(void)({ Value t56410 = get(K2_31049, NM(186), SITE(35220)); ({ const Value t56409 = ({ const Value t56407 = K2_31049; ({ const Value t56408[] = {G.BLACK17_3679, Value((0.34 * num(get(get(K2_31049, NM(207), SITE(35217)), NM(575), SITE(35218)))))}; invoke(t56407, NM(555), SITE(35219), t56408, uint32_t(2)); }); }); set(t56410, NM(27), t56409, SITE(35221)); t56409; }); });
(void)({ const Value t56411 = get(K2_31049, NM(186), SITE(35222)); invoke(t56411, NM(119), SITE(35223), nullptr, uint32_t(0)); });
(void)({ const Value t56412 = get(K2_31049, NM(186), SITE(35224)); ({ const Value t56413[] = {x_31054, y_31056, Value((0.4 * m3_31055)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU49_3677)}; invoke(t56412, NM(324), SITE(35225), t56413, uint32_t(7)); }); });
(void)({ const Value t56414 = get(K2_31049, NM(186), SITE(35226)); invoke(t56414, NM(204), SITE(35227), nullptr, uint32_t(0)); });
}
}
(void)({ Value t56424 = get(K2_31049, NM(186), SITE(35228)); f931(t56424, x_31054, y_31056, Value(m3_31055), ({ Obj* t56415 = object(5); copyInto(t56415, o_31052); t56415->put(NM(168), t_31058); t56415->put(NM(49), ({ const Value t56416 = K2_31049; ({ const Value t56417[] = {({ const Value t56418 = K2_31049; ({ const Value t56419[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K2_31049, NM(207), SITE(35229)), NM(65), SITE(35230))}; invoke(t56418, NM(556), SITE(35231), t56419, uint32_t(3)); }); }), Value(0.62)}; invoke(t56416, NM(555), SITE(35232), t56417, uint32_t(2)); }); })); t56415->put(NM(502), ({ Value t56421 = get(K2_31049, NM(502), SITE(35233)); add(t56421, ({ const Value t56420 = get(o_31052, NM(80), SITE(35234)); truthy(t56420) ? t56420 : Value(0.0); })); })); t56415->put(NM(174), ({ Value t56423 = get(K2_31049, NM(502), SITE(35235)); add(t56423, ({ const Value t56422 = get(o_31052, NM(80), SITE(35236)); truthy(t56422) ? t56422 : Value(0.0); })); })); Value{t56415}; })); });
return undefined;
}
// look 117372
Value w3486(const Call& c) { (void)c;     Value id_31252 = c[0]; 
return ({ Obj* t56901 = object(6); copyInto(t56901, f3439(id_31252)); t56901->put(NM(462), ({ Value t56902 = listed({TX(2318), TX(2319), TX(2304)}); element(t56902, Jmod(num(id_31252), 3.0)); })); t56901->put(NM(151), Value(0.0)); t56901->put(NM(508), Value(0.0)); t56901->put(NM(510), Value(0.0)); t56901->put(NM(152), Value(0.97)); Value{t56901}; });
}
// welders 117486
Value f3511(Value K2_31330, Value Q6_31331, Value U2_31332, Value X_31333, Value i_31334) { Globals& G = *now_; 
if (truthy(get(K2_31330, NM(1720), SITE(35622)))) {
return ({ const Value t57094[] = {K2_31330, Q6_31331, TX(2327), G.welders_7804, X_31333, Value(55.0), i_31334, Value(18.0), Value(6.0)}; call(G.still6_3714, undefined, t57094, uint32_t(9)); });
}
const Value t57095 = K2_31330; needObject(t57095); Value time_31335 = get(t57095, NM(502), SITE(35623)); double m3_31336 = ({ Value t57096 = get(K2_31330, NM(116), SITE(35624)); (num(t57096) / num(add(Value(55.0), get(K2_31330, NM(587), SITE(35625))))); }); Value P15_31337 = ({ const Value t57097[] = {K2_31330, ({ const Value t57098 = K2_31330; ({ const Value t57099[] = {X_31333, Value(55.0)}; invoke(t57098, NM(592), SITE(35626), t57099, uint32_t(2)); }); }), ({ const Value t57100 = K2_31330; ({ const Value t57101[] = {add(({ const Value t57102 = Q6_31331; ({ const Value t57103[] = {X_31333}; invoke(t57102, NM(640), SITE(35627), t57103, uint32_t(1)); }); }), Value(0.3)), Value(55.0)}; invoke(t57100, NM(593), SITE(35628), t57101, uint32_t(2)); }); }), Value(m3_31336), ({ const Value t57104 = K2_31330; ({ const Value t57105[] = {get(K2_31330, NM(49), SITE(35629)), Value(0.7)}; invoke(t57104, NM(555), SITE(35630), t57105, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t57097, uint32_t(5)); });
for (Walk t57106(listed({Value((-1.0)), Value(1.0)})); t57106.next();) { Value s2_31340 = t57106.now();
{
double a2_31341 = (1.1 + (0.4 * std::sin(num(add(add(Value((num(time_31335) * 0.8)), i_31334), s2_31340))))); double b_31342 = ((-0.6) + (0.5 * std::sin(num(add(Value(({ double t57107 = (num(time_31335) * 1.3); (t57107 + (num(i_31334) * 2.0)); })), s2_31340))))); Value p_31343 = listed({Value(({ double t57108 = (num(s2_31340) * 4.0); (t57108 - ((num(s2_31340) * std::cos(a2_31341)) * 2.2)); })), Value((1.4 + (std::sin(a2_31341) * 2.2)))}); Value q2_31344 = listed({Value(({ Value t57109 = element(p_31343, 0.0); (num(t57109) - ((num(s2_31340) * std::cos(b_31342)) * 1.9)); })), Value((num(add(element(p_31343, 1.0), Value((std::sin(b_31342) * 1.9)))) - 0.8))});
(void)({ const Value t57110 = P15_31337; ({ const Value t57111[] = {Value(((num(s2_31340) * 4.0) - 0.7)), Value(0.0), Value(1.4), Value(1.2), f3512(listed({Value(92.0), Value(98.0), Value(104.0)}), K2_31330, U2_31332)}; invoke(t57110, NM(476), SITE(35631), t57111, uint32_t(5)); }); });
(void)({ const Value t57112 = P15_31337; ({ const Value t57113[] = {listed({listed({listed({Value((num(s2_31340) * 4.0)), Value(1.3)}), p_31343, q2_31344})}), f3512(listed({Value(226.0), Value(150.0), Value(60.0)}), K2_31330, U2_31332), Value(Jmax(2.0, (0.42 * m3_31336)))}; invoke(t57112, NM(210), SITE(35632), t57113, uint32_t(3)); }); });
(void)({ const Value t57114 = P15_31337; ({ const Value t57115[] = {element(p_31343, 0.0), element(p_31343, 1.0), Value(0.32), f3512(listed({Value(70.0), Value(74.0), Value(80.0)}), K2_31330, U2_31332), Value(true)}; invoke(t57114, NM(349), SITE(35633), t57115, uint32_t(5)); }); });
if ((std::sin(num(add(Value(({ double t57116 = (num(time_31335) * 2.1); (t57116 + (num(i_31334) * 3.0)); })), s2_31340))) > 0.5)) {
{
(void)({ const Value t57117[] = {K2_31330, ({ const Value t57118 = P15_31337; ({ const Value t57119[] = {element(q2_31344, 0.0)}; invoke(t57118, NM(477), SITE(35634), t57119, uint32_t(1)); }); }), ({ const Value t57120 = P15_31337; ({ const Value t57121[] = {element(q2_31344, 1.0)}; invoke(t57120, NM(560), SITE(35635), t57121, uint32_t(1)); }); }), Value((2.6 * m3_31336)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.5 + (0.5 * num(({ const Value t57122[] = {Value(std::floor((num(time_31335) * 24.0))), i_31334}; call(G.hash_268, undefined, t57122, uint32_t(2)); })))))}; call(G.glow3_3175, undefined, t57117, uint32_t(6)); });
(void)({ const Value t57123 = TX(200); set(get(K2_31330, NM(186), SITE(35636)), NM(27), t57123, SITE(35637)); t57123; });
(void)({ const Value t57124 = get(K2_31330, NM(186), SITE(35638)); ({ const Value t57125[] = {Value((num(({ const Value t57126 = P15_31337; ({ const Value t57127[] = {element(q2_31344, 0.0)}; invoke(t57126, NM(477), SITE(35639), t57127, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t57128 = P15_31337; ({ const Value t57129[] = {element(q2_31344, 1.0)}; invoke(t57128, NM(560), SITE(35640), t57129, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t57124, NM(46), SITE(35641), t57125, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t57130 = P15_31337; ({ const Value t57131[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.9), f3512(listed({Value(128.0), Value(132.0), Value(136.0)}), K2_31330, U2_31332)}; invoke(t57130, NM(476), SITE(35642), t57131, uint32_t(5)); }); });
(void)({ const Value t57132 = P15_31337; ({ const Value t57133[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-1.5)), Value(2.1)}), listed({Value(1.4), Value(2.1)}), listed({Value(2.0), Value(0.9)})}), f3512(listed({Value(176.0), Value(184.0), Value(190.0)}), K2_31330, U2_31332)}; invoke(t57132, NM(562), SITE(35643), t57133, uint32_t(2)); }); });
return undefined;
}
Value w3511(const Call& c) { (void)c;  return Value(f3511(c[0], c[1], c[2], c[3], c[4])); }
// clear2 118104
bool f3565(double X_31773, Value t_31756) { 
return !truthy(({ const Value t58302 = get(t_31756, NM(102), SITE(36305)); ({ const Value t58303[] = {Value(function(w3566, "", 1, {Value(X_31773)}, 2))}; invoke(t58302, NM(73), SITE(36306), t58303, uint32_t(1)); }); }));
}
// function 118348
Value w3591(const Call& c) { (void)c;     Value B14_31951 = c[0]; 
(void)({ const Value t58671 = B14_31951; ({ const Value t58672[] = {Value((-0.18)), Value(0.0), Value(0.36), Value(1.0), listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t58671, NM(476), SITE(36585), t58672, uint32_t(5)); }); });
(void)({ const Value t58673 = B14_31951; ({ const Value t58674[] = {Value((-0.18)), Value(0.35), Value(0.36), Value(0.2), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(0.0)}; invoke(t58673, NM(476), SITE(36586), t58674, uint32_t(6)); }); });
return undefined;
}
// at19 118581
Value f3624(double y02_32114, double wide4_32115, double a3_32116, Value col_32117, double streak2_32118, double v_32105, double u_32104, Box* R6_32107, Box* G22_32108, Box* B14_32109) { Globals& G = *now_; 
double q2_32119 = ((v_32105 - y02_32114) / wide4_32115);
double k_32120 = ((a3_32116 * std::exp(((-q2_32119) * q2_32119))) * (1.0 + (streak2_32118 * num(({ const Value t58962[] = {Value(77.0), Value(3.0), Value((q2_32119 * 3.1)), Value((u_32104 * 1.3))}; call(G.noise_269, undefined, t58962, uint32_t(4)); })))));
(void)(R6_32107->v = ({ Value t58963 = R6_32107->v; add(t58963, Value((num(element(col_32117, 0.0)) * k_32120))); }));
(void)(G22_32108->v = ({ Value t58964 = G22_32108->v; add(t58964, Value((num(element(col_32117, 1.0)) * k_32120))); }));
(void)(B14_32109->v = ({ Value t58965 = B14_32109->v; add(t58965, Value((num(element(col_32117, 2.0)) * k_32120))); }));
return undefined;
}
// live 119163
Value f3640(Value K2_32343, Value q2_32344, Value S44_32345, Value i_32346, Value k_32347, Value X_32348, Value x_32349, Value y_32350, double m3_32351, Value p_32352, Value T6_32353) { Globals& G = *now_; 
Value P15_32354 = ({ const Value t59371[] = {K2_32343, x_32349, y_32350, Value(m3_32351), ({ const Value t59372 = K2_32343; ({ const Value t59373[] = {G.BLACK18_3752, Value(0.5)}; invoke(t59372, NM(555), SITE(37032), t59373, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t59371, uint32_t(5)); }); const Value t59374 = K2_32343; needObject(t59374); Value c2_32355 = get(t59374, NM(186), SITE(37033)); Value time_32356 = get(t59374, NM(502), SITE(37034)); Value d_32357 = element(get(S44_32345, NM(550), SITE(37035)), i_32346); bool pump_32358 = (std::fabs(num(d_32357)) > 0.012); double h4_32359 = Jround((1013.0 * num(p_32352)));
(void)({ const double t59375 = 0.8; set(c2_32355, NM(290), Value(t59375), SITE(37036)); t59375; });
if (equal(k_32347, TX(2355))) {
{
bool on14_32360 = ((pump_32358 && (Jmod((num(time_32356) * 2.0), 1.0) < 0.7)) || !pump_32358); Value u_32361 = ({ const Value t59376[] = {q2_32344, i_32346}; call(G.role_3759, undefined, t59376, uint32_t(2)); }); Value t1_32362 = (truthy(get(q2_32344, NM(271), SITE(37037))) ? add(Value(h4_32359), TX(2292)) : TX(2357)); Value t2_32363 = (truthy(get(q2_32344, NM(271), SITE(37039))) ? (pump_32358 ? (less(d_32357, Value(0.0), 1) ? TX(2358) : TX(2359)) : (less(p_32352, Value(0.97), 1) ? TX(2360) : (less(p_32352, Value(0.06), 0) ? TX(2361) : TX(2362)))) : (less(element(get(S44_32345, NM(1717), SITE(37038)), i_32346), Value(0.3), 1) ? TX(2363) : TX(2362)));
(void)({ const Value t59377 = P15_32354; ({ const Value t59378[] = {Value(1.05), Value(1.75), Value(4.2), Value(2.8), ({ const Value t59379 = K2_32343; ({ const Value t59380[] = {listed({Value(10.0), Value(14.0), Value(16.0)}), Value(0.95)}; invoke(t59379, NM(555), SITE(37040), t59380, uint32_t(2)); }); }), Value(true)}; invoke(t59377, NM(476), SITE(37041), t59378, uint32_t(6)); }); });
if (on14_32360) {
(void)({ const Value t59381 = P15_32354; ({ const Value t59382[] = {t2_32363, Value(3.15), Value(2.1), Value(0.56), ({ const Value t59383 = K2_32343; ({ const Value t59384[] = {T6_32353}; invoke(t59383, NM(555), SITE(37042), t59384, uint32_t(1)); }); })}; invoke(t59381, NM(39), SITE(37043), t59382, uint32_t(5)); }); });
}
(void)({ const Value t59385 = P15_32354; ({ const Value t59386[] = {t1_32362, Value(3.15), Value(3.45), Value(0.86), ({ const Value t59387 = K2_32343; ({ const Value t59388[] = {({ const Value t59389 = K2_32343; ({ const Value t59390[] = {T6_32353, G.WHITE21_3751, Value(0.4)}; invoke(t59389, NM(556), SITE(37044), t59390, uint32_t(3)); }); })}; invoke(t59387, NM(555), SITE(37045), t59388, uint32_t(1)); }); })}; invoke(t59385, NM(39), SITE(37046), t59386, uint32_t(5)); }); });
double w_32364 = 3.7;
(void)({ const Value t59391 = P15_32354; ({ const Value t59392[] = {Value(1.3), Value(3.0), Value(w_32364), Value(0.18), ({ const Value t59393 = K2_32343; ({ const Value t59394[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t59393, NM(555), SITE(37047), t59394, uint32_t(1)); }); }), Value(false)}; invoke(t59391, NM(476), SITE(37048), t59392, uint32_t(6)); }); });
(void)({ const Value t59395 = P15_32354; ({ const Value t59396[] = {Value(1.3), Value(3.0), Value((w_32364 * num(({ const Value t59397[] = {p_32352}; call(G.clamp4_264, undefined, t59397, uint32_t(1)); })))), Value(0.18), ({ const Value t59398 = K2_32343; ({ const Value t59399[] = {T6_32353}; invoke(t59398, NM(555), SITE(37049), t59399, uint32_t(1)); }); }), Value(false)}; invoke(t59395, NM(476), SITE(37050), t59396, uint32_t(6)); }); });
(void)({ u_32361; undefined; });
Value dark5_32366 = listed({Value(58.0), Value(66.0), Value(74.0)}); Value far8_32367 = (less(get(q2_32344, NM(271), SITE(37051)), Value(0.0), 0) ? ({ const Value t59400[] = {K2_32343, q2_32344}; call(G.nextAir_3773, undefined, t59400, uint32_t(2)); }) : TX(2));
if (truthy(({ const bool t59402 = less(({ const Value t59401[] = {q2_32344, i_32346}; call(G.role_3759, undefined, t59401, uint32_t(2)); }), Value(2.0), 0); !t59402 ? Value(t59402) : get(q2_32344, NM(271), SITE(37052)); }))) {
(void)f3641((less(get(q2_32344, NM(271), SITE(37055)), Value(0.0), 1) ? ({ const Value t59403 = get(q2_32344, NM(91), SITE(37053)); invoke(t59403, NM(1689), SITE(37054), nullptr, uint32_t(0)); }) : ({ const Value t59404 = far8_32367; truthy(t59404) ? t59404 : TX(2364); })), 0.6, dark5_32366, P15_32354, K2_32343);
} else {
(void)f3641((less(get(q2_32344, NM(271), SITE(37063)), Value(0.0), 0) ? (equal(u_32361, Value(3.0)) ? TX(2365) : TX(2364)) : (truthy(get(q2_32344, NM(271), SITE(37062))) ? add(TX(2366), ({ const Value t59405 = get(q2_32344, NM(91), SITE(37056)); invoke(t59405, NM(1689), SITE(37057), nullptr, uint32_t(0)); })) : (equal(({ Value t59411; t59411 = ({ const Value t59412 = get(q2_32344, NM(1709), SITE(37060)); if (t59412.none()) goto L59410; get(t59412, NM(83), SITE(37061)); }); L59410: t59411; }), TX(1992)) ? TX(2367) : add(TX(2368), ({ Value t59409 = made(SHAPE(588), {TX(2369), TX(2370), TX(2371)}); element(t59409, ({ Value t59407; t59407 = ({ const Value t59408 = get(q2_32344, NM(1709), SITE(37058)); if (t59408.none()) goto L59406; get(t59408, NM(83), SITE(37059)); }); L59406: t59407; })); }))))), 0.54, dark5_32366, P15_32354, K2_32343);
}
}
} else {
if (equal(k_32347, TX(2372))) {
{
double a2_32371 = (M_PI * (1.25 - (1.5 * num(({ const Value t59413[] = {Value((num(p_32352) * 1.013))}; call(G.clamp4_264, undefined, t59413, uint32_t(1)); }))))); double sh4_32372 = (pump_32358 ? (0.012 * std::sin((num(time_32356) * 31.0))) : 0.0);
(void)({ const Value t59414 = P15_32354; ({ const Value t59415[] = {listed({listed({listed({Value(((-1.6) - (0.25 * std::cos(a2_32371)))), Value((3.2 - (0.25 * std::sin(a2_32371))))}), listed({Value(((-1.6) + (1.18 * std::cos((a2_32371 + sh4_32372))))), Value((3.2 + (1.18 * std::sin((a2_32371 + sh4_32372)))))})})}), ({ const Value t59416 = K2_32343; ({ const Value t59417[] = {listed({Value(206.0), Value(52.0), Value(40.0)})}; invoke(t59416, NM(555), SITE(37064), t59417, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * m3_32351)))}; invoke(t59414, NM(210), SITE(37065), t59415, uint32_t(3)); }); });
(void)({ const Value t59418 = P15_32354; ({ const Value t59419[] = {Value((-1.6)), Value(3.2), Value(0.11), ({ const Value t59420 = K2_32343; ({ const Value t59421[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t59420, NM(555), SITE(37066), t59421, uint32_t(1)); }); }), Value(false)}; invoke(t59418, NM(349), SITE(37067), t59419, uint32_t(5)); }); });
for (Walk t59422(listed({listed({Value(0.0), Value(less(p_32352, Value(0.1), 0)), G.RED16_3753}), listed({Value(1.0), Value(pump_32358), G.AMBER_3628}), listed({Value(2.0), Value(less(p_32352, Value(0.95), 1)), G.GREEN6_3754})})); t59422.next();) { const Value t59423 = listOf(t59422.now()); Value e_32373 = element(t59423, 0.0); Value on14_32374 = element(t59423, 1.0); Value q__32375 = element(t59423, 2.0);
{
(void)({ const Value t59424 = P15_32354; ({ const Value t59425[] = {add(Value(2.2), e_32373), Value(3.9), Value(0.22), ({ const Value t59426 = K2_32343; ({ const Value t59427[] = {q__32375, Value((truthy(on14_32374) ? 1.0 : 0.22))}; invoke(t59426, NM(555), SITE(37068), t59427, uint32_t(2)); }); }), Value(false)}; invoke(t59424, NM(349), SITE(37069), t59425, uint32_t(5)); }); });
if (truthy(on14_32374)) {
(void)({ const Value t59428[] = {K2_32343, ({ const Value t59429 = P15_32354; ({ const Value t59430[] = {add(Value(2.2), e_32373)}; invoke(t59429, NM(477), SITE(37070), t59430, uint32_t(1)); }); }), ({ const Value t59431 = P15_32354; ({ const Value t59432[] = {Value(3.9)}; invoke(t59431, NM(560), SITE(37071), t59432, uint32_t(1)); }); }), Value((1.1 * m3_32351)), q__32375, Value(0.5)}; call(G.glow3_3175, undefined, t59428, uint32_t(6)); });
}
}
}
}
} else {
if (equal(k_32347, TX(2373))) {
for (Walk t59433(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t59433.next();) { Value e_32376 = t59433.now();
{
Value a2_32377 = add(Value((num(time_32356) * (pump_32358 ? 16.0 : 1.2))), e_32376);
(void)({ const Value t59434 = P15_32354; ({ const Value t59435[] = {listed({listed({listed({Value((num(e_32376) - (0.5 * std::cos(num(a2_32377))))), Value((2.5 - (0.5 * std::sin(num(a2_32377)))))}), listed({add(e_32376, Value((0.5 * std::cos(num(a2_32377))))), Value((2.5 + (0.5 * std::sin(num(a2_32377)))))})})}), ({ const Value t59436 = K2_32343; ({ const Value t59437[] = {listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t59436, NM(555), SITE(37072), t59437, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_32351)))}; invoke(t59434, NM(210), SITE(37073), t59435, uint32_t(3)); }); });
}
}
} else {
if (equal(k_32347, TX(2374))) {
{
Value id_32378 = add(Value((num(({ const Value t59438[] = {q2_32344}; call(G.sum2_3771, undefined, t59438, uint32_t(1)); })) * 7.0)), i_32346); bool near15_32379 = (std::fabs((num(get(K2_32343, NM(1062), SITE(37074))) - num(X_32348))) < 16.0); Value L5_32380 = f3439(id_32378);
(void)({ const Value t59439 = c2_32355; invoke(t59439, NM(35), SITE(37075), nullptr, uint32_t(0)); });
(void)({ const Value t59440 = c2_32355; invoke(t59440, NM(119), SITE(37076), nullptr, uint32_t(0)); });
(void)({ const Value t59441 = c2_32355; ({ const Value t59442[] = {({ const Value t59443 = P15_32354; ({ const Value t59444[] = {Value((-4.2))}; invoke(t59443, NM(477), SITE(37077), t59444, uint32_t(1)); }); }), ({ const Value t59445 = P15_32354; ({ const Value t59446[] = {Value(4.3)}; invoke(t59445, NM(560), SITE(37078), t59446, uint32_t(1)); }); }), Value((8.4 * m3_32351)), Value((2.86 * m3_32351))}; invoke(t59441, NM(120), SITE(37079), t59442, uint32_t(4)); }); });
(void)({ const Value t59447 = c2_32355; invoke(t59447, NM(121), SITE(37080), nullptr, uint32_t(0)); });
(void)({ Value t59455 = ({ const Value t59448 = P15_32354; ({ const Value t59449[] = {Value((-0.7))}; invoke(t59448, NM(477), SITE(37081), t59449, uint32_t(1)); }); }); Value t59456 = ({ const Value t59450 = P15_32354; ({ const Value t59451[] = {Value(0.62)}; invoke(t59450, NM(560), SITE(37082), t59451, uint32_t(1)); }); }); f931(c2_32355, t59455, t59456, Value(m3_32351), ({ Obj* t59452 = object(9); copyInto(t59452, L5_32380); t59452->put(NM(152), Value(1.0)); t59452->put(NM(370), Value(1.0)); t59452->put(NM(361), (near15_32379 ? TX(1413) : TX(1121))); t59452->put(NM(84), (near15_32379 ? ({ 0.0; undefined; }) : TX(1074))); t59452->put(NM(168), Value(function(w3642, "tint", 1, {K2_32343}, 2))); t59452->put(NM(49), ({ const Value t59453 = K2_32343; ({ const Value t59454[] = {listed({Value(40.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t59453, NM(555), SITE(37083), t59454, uint32_t(2)); }); })); t59452->put(NM(174), add(time_32356, id_32378)); t59452->put(NM(502), add(time_32356, id_32378)); Value{t59452}; })); });
(void)({ const Value t59457 = c2_32355; invoke(t59457, NM(40), SITE(37084), nullptr, uint32_t(0)); });
if (less(({ const Value t59458[] = {id_32378, Value(3.0)}; call(G.hash_268, undefined, t59458, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ Value t59463 = ({ const Value t59459 = P15_32354; ({ const Value t59460[] = {Value(2.9)}; invoke(t59459, NM(477), SITE(37085), t59460, uint32_t(1)); }); }); f3447(K2_32343, t59463, (num(({ const Value t59461 = P15_32354; ({ const Value t59462[] = {Value(1.44)}; invoke(t59461, NM(560), SITE(37086), t59462, uint32_t(1)); }); })) - (0.8 * m3_32351)), m3_32351, id_32378); });
}
}
} else {
if ((equal(k_32347, TX(2375)) && pump_32358)) {
for (Walk t59464(listed({Value((-2.6)), Value(2.4)})); t59464.next();) { Value e_32382 = t59464.now();
(void)({ const Value t59465 = P15_32354; ({ const Value t59466[] = {Value((num(e_32382) - 1.7)), Value(4.24), Value(3.4), Value(0.1), ({ const Value t59467 = K2_32343; ({ const Value t59468[] = {G.AMBER_3628, Value(((Jmod((num(time_32356) * 3.0), 1.0) < 0.5) ? 0.9 : 0.3))}; invoke(t59467, NM(555), SITE(37087), t59468, uint32_t(2)); }); }), Value(false)}; invoke(t59465, NM(476), SITE(37088), t59466, uint32_t(6)); }); });
}
}
}
}
}
}
return undefined;
}
// rubble 121423
Value f3745(Value s2_33111, double flat__33112) { Globals& G = *now_; 
Value l_33113 = Value(array());
{ double i_33114 = 0.0;
for (; (i_33114 <= 7.0); (i_33114 = (i_33114 + 1.0))) {
{
double a2_33115 = (M_PI * (1.0 - (i_33114 / 7.0))); double r4_33116 = (0.74 + (0.36 * num(({ const Value t61071[] = {s2_33111, Value(i_33114), Value(3.0)}; call(G.hash_268, undefined, t61071, uint32_t(3)); }))));
(void)({ const Value t61072 = l_33113; ({ const Value t61073[] = {listed({Value(((std::cos(a2_33115) * r4_33116) * (0.8 + (0.4 * num(({ const Value t61074[] = {s2_33111, Value(20.0)}; call(G.hash_268, undefined, t61074, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_33115), 0.7) * r4_33116) * flat__33112)))})}; invoke(t61072, NM(2), SITE(38041), t61073, uint32_t(1)); }); });
}
} }
return l_33113;
}
// function 122658
Value w3792(const Call& c) { Globals& G = *now_; (void)c;   const Value world_33485 = c.fn->held_()[0]; const double Z7_33480 = num(c.fn->held_()[1]); const Value i_33507 = c.fn->held_()[2];  Value n3_33513 = c[0]; 
return ({ const Value t61857[] = {get(world_33485, NM(492), SITE(38521)), add(add(Value(4000.0), n3_33513), Value(Z7_33480)), i_33507}; call(G.hash_268, undefined, t61857, uint32_t(3)); });
}
// put7 123163
Value f3831(Value K3_33857, Value P16_33858, double x_33847, double g_33819, Box* e_33852, double hh_33849, double SW_33828, Value s2_33810, bool white2_33853, Value q2_33854, Value on14_33824, bool tired2_33855) { Globals& G = *now_; 
return ({ const Value t62721[] = {K3_33857, P16_33858, Value(x_33847), Value(((g_33819 + 0.3) + (num(e_33852->v) * hh_33849))), Value(SW_33828), Value((hh_33849 - 0.14)), ({ const Value t62722[] = {get(G.WORD_3901, NM(226), SITE(38964)), ({ const Value t62723[] = {s2_33810, e_33852->v, Value(63.0)}; call(G.hash_268, undefined, t62723, uint32_t(3)); })}; call(G.pickOf3_3959, undefined, t62722, uint32_t(2)); }), (white2_33853 ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_33854), made(SHAPE(620), {Value(true), Value((num(on14_33824) * (tired2_33855 ? (0.4 + (0.6 * (less(({ const Value t62724[] = {Value(std::floor((num(get(K3_33857, NM(502), SITE(38965))) * 6.0))), s2_33810}; call(G.hash_268, undefined, t62724, uint32_t(2)); }), Value(0.3), 1) ? 1.0 : 0.0))) : 1.0))), (white2_33853 ? q2_33854 : null), Value((white2_33853 ? 0.0 : (truthy(double(i32(num(e_33852->v)) & i32(1.0))) ? 1.4 : 0.0)))})}; call(G.plate5_3910, undefined, t62721, uint32_t(9)); });
}
Value w3831(const Call& c) { (void)c; const double x_33847 = num(c.fn->held_()[0]); const double g_33819 = num(c.fn->held_()[1]); Box* e_33852 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double hh_33849 = num(c.fn->held_()[3]); const double SW_33828 = num(c.fn->held_()[4]); const Value s2_33810 = c.fn->held_()[5]; const bool white2_33853 = truthy(c.fn->held_()[6]); const Value q2_33854 = c.fn->held_()[7]; const Value on14_33824 = c.fn->held_()[8]; const bool tired2_33855 = truthy(c.fn->held_()[9]); return Value(f3831(c[0], c[1], x_33847, g_33819, e_33852, hh_33849, SW_33828, s2_33810, white2_33853, q2_33854, on14_33824, tired2_33855)); }
// frontsCity 123818
Value f3910(Value K2_34343) { Globals& G = *now_; 
Value l_34344 = ({ const Value t63954 = listed({Value((num(get(K2_34343, NM(498), SITE(39551))) - 40.0)), get(K2_34343, NM(103), SITE(39552)), add(get(K2_34343, NM(499), SITE(39553)), Value(40.0))}); ({ const Value t63955[] = {Value(function(w3911, "", 1, {K2_34343}, 2))}; invoke(t63954, NM(16), SITE(39554), t63955, uint32_t(1)); }); });
if (truthy(({ const Value t63956 = l_34344; ({ const Value t63957[] = {TX(2392)}; invoke(t63956, NM(443), SITE(39555), t63957, uint32_t(1)); }); }))) {
(void)({ Value t63958 = listed({TX(2392)}); Value t63959 = get(G.cellOf_3987, NM(763), SITE(39556)); f3787(K2_34343, 62.0, 16.0, t63958, t63959, made(SHAPE(513), {Value(true)})); });
}
return undefined;
}
Value w3910(const Call& c) { (void)c;  return Value(f3910(c[0])); }
// tunnelmouth 124387
Value f3951(Value K2_34633, Value i_34634, Value T6_34635) { Globals& G = *now_; 
Value P15_34636 = ({ const Value t64826[] = {K2_34633, T6_34635}; call(G.at10_4012, undefined, t64826, uint32_t(2)); }); Value f3_34637 = ({ const Value t64827[] = {K2_34633}; call(G.near6_3171, undefined, t64827, uint32_t(1)); }); const Value t64828 = K2_34633; needObject(t64828); Value L5_34638 = get(t64828, NM(207), SITE(39949)); Value n3_34639 = ({ const Value t64829[] = {K2_34633}; call(G.eve3_3904, undefined, t64829, uint32_t(1)); });
(void)({ const Value t64830 = P15_34636; ({ const Value t64831[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.4), ({ const Value t64832 = K2_34633; ({ const Value t64833[] = {({ const Value t64834 = K2_34633; ({ const Value t64835[] = {({ const Value t64836 = K2_34633; ({ const Value t64837[] = {({ const Value t64838 = L5_34638; ({ const Value t64839[] = {listed({Value(150.0), Value(168.0), Value(176.0)})}; invoke(t64838, NM(193), SITE(39950), t64839, uint32_t(1)); }); }), get(L5_34638, NM(579), SITE(39951)), Value(0.3)}; invoke(t64836, NM(556), SITE(39952), t64837, uint32_t(3)); }); }), listed({Value(250.0), Value(250.0), Value(240.0)}), Value((0.5 * num(n3_34639)))}; invoke(t64834, NM(556), SITE(39953), t64835, uint32_t(3)); }); }), Value(0.9)}; invoke(t64832, NM(555), SITE(39954), t64833, uint32_t(2)); }); })}; invoke(t64830, NM(476), SITE(39955), t64831, uint32_t(5)); }); });
(void)({ const Value t64840 = P15_34636; ({ const Value t64841[] = {Value((-3.6)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t64842 = K2_34633; ({ const Value t64843[] = {({ const Value t64844 = K2_34633; ({ const Value t64845[] = {({ const Value t64846 = L5_34638; ({ const Value t64847[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t64846, NM(193), SITE(39956), t64847, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 + (0.5 * num(n3_34639))))}; invoke(t64844, NM(556), SITE(39957), t64845, uint32_t(3)); }); })}; invoke(t64842, NM(555), SITE(39958), t64843, uint32_t(1)); }); })}; invoke(t64840, NM(476), SITE(39959), t64841, uint32_t(5)); }); });
(void)({ const Value t64848 = P15_34636; ({ const Value t64849[] = {({ const Value t64850 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.4)}); ({ const Value t64851[] = {Value(function(w3952, "", 1, {}, 2))}; invoke(t64850, NM(16), SITE(39960), t64851, uint32_t(1)); }); }), ({ const Value t64852[] = {listed({Value(130.0), Value(130.0), Value(128.0)})}; call(f3_34637, undefined, t64852, uint32_t(1)); }), Value(1.0)}; invoke(t64848, NM(210), SITE(39961), t64849, uint32_t(3)); }); });
(void)({ const Value t64853 = P15_34636; ({ const Value t64854[] = {Value((-4.3)), Value(3.3), Value(8.6), Value(0.3), ({ const Value t64855[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(f3_34637, undefined, t64855, uint32_t(1)); })}; invoke(t64853, NM(476), SITE(39962), t64854, uint32_t(5)); }); });
(void)({ const Value t64856[] = {K2_34633, P15_34636, Value(0.2), Value(2.3), Value(3.6), Value(0.9), TX(2488), listed({Value(30.0), Value(92.0), Value(178.0)}), Value(object())}; call(G.plate5_3910, undefined, t64856, uint32_t(9)); });
(void)({ const Value t64857[] = {K2_34633, P15_34636, Value(5.2), Value(3.0), Value(1.3), Value(1.3), TX(2489), listed({Value(30.0), Value(92.0), Value(178.0)})}; call(G.pole2_4018, undefined, t64857, uint32_t(8)); });
Value t_34640 = ({ const Value t64858[] = {K2_34633}; call(G.hourOf_3893, undefined, t64858, uint32_t(1)); });
if ((less(t_34640, Value(5.5), 1) || less(t_34640, Value(0.5), 0))) {
{ double e_34642 = 0.0;
for (; (e_34642 < 3.0); (e_34642 = (e_34642 + 1.0))) {
(void)({ const Value t64860[] = {K2_34633, add(get(i_34634, NM(103), SITE(39963)), Value(3.0)), Value((num(get(i_34634, NM(493), SITE(39964))) - 0.5)), Value(({ double t64861 = (num(get(i_34634, NM(492), SITE(39965))) * 5.0); (t64861 + e_34642); })), Value(26.0), Value(1.2)}; call(G.goes_4016, undefined, t64860, uint32_t(6)); });
} }
}
(void)({ const Value t64862[] = {K2_34633, P15_34636, Value((-8.0)), Value(6.5), TX(2431), ({ const Value t64863[] = {get(i_34634, NM(492), SITE(39966)), Value(6.0)}; call(G.mod2_3958, undefined, t64863, uint32_t(2)); })}; call(G.grow2_3945, undefined, t64862, uint32_t(6)); });
return undefined;
}
Value w3951(const Call& c) { (void)c;  return Value(f3951(c[0], c[1], c[2])); }
// gasholder 124792
Value f3979(Value K2_34937, Value i_34938, Value T6_34939) { Globals& G = *now_; 
Value P15_34940 = ({ const Value t65788[] = {K2_34937, T6_34939}; call(G.at10_4012, undefined, t65788, uint32_t(2)); }); Value q2_34941 = get(T6_34939, NM(559), SITE(40397)); Value side8_34942 = (({ Value t65790 = get(K2_34937, NM(864), SITE(40398)); equal(t65790, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t65789[] = {K2_34937}; call(G.sunSide_1153, undefined, t65789, uint32_t(1)); }));
for (Walk t65791(listed({Value((-24.0)), Value(24.0)})); t65791.next();) { Value a2_34943 = t65791.now();
{
(void)({ const Value t65792 = P15_34940; ({ const Value t65793[] = {Value((num(a2_34943) - 15.0)), Value(0.0), Value(30.0), Value(0.7), ({ const Value t65794[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(q2_34941, undefined, t65794, uint32_t(1)); })}; invoke(t65792, NM(476), SITE(40399), t65793, uint32_t(5)); }); });
(void)({ const Value t65795 = P15_34940; ({ const Value t65796[] = {a2_34943, Value(19.0), Value(16.0), ({ const Value t65797[] = {listed({Value(112.0), Value(158.0), Value(126.0)})}; call(q2_34941, undefined, t65797, uint32_t(1)); })}; invoke(t65795, NM(349), SITE(40400), t65796, uint32_t(4)); }); });
(void)({ const Value t65798 = P15_34940; ({ const Value t65799[] = {({ const Value t65800 = global(NM(122), SITE(40401)); ({ const Value t65801[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w3980, "", 2, {a2_34943}, 2))}; invoke(t65800, NM(123), SITE(40402), t65801, uint32_t(2)); }); }), ({ const Value t65802[] = {listed({Value(168.0), Value(176.0), Value(166.0)})}; call(q2_34941, undefined, t65802, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P15_34940, NM(302), SITE(40403))))))}; invoke(t65798, NM(210), SITE(40404), t65799, uint32_t(3)); }); });
(void)({ const Value t65803 = P15_34940; ({ const Value t65804[] = {({ const Value t65807 = ({ const Value t65805 = listed({Value(1.0), Value(2.0)}); ({ const Value t65806[] = {Value(function(w3981, "", 1, {a2_34943}, 2))}; invoke(t65805, NM(16), SITE(40405), t65806, uint32_t(1)); }); }); ({ const Value t65808[] = {({ const Value t65809 = listed({Value(1.0), Value(2.0)}); ({ const Value t65810[] = {Value(function(w3982, "", 1, {a2_34943}, 2))}; invoke(t65809, NM(16), SITE(40406), t65810, uint32_t(1)); }); })}; invoke(t65807, NM(358), SITE(40407), t65808, uint32_t(1)); }); }), ({ const Value t65811[] = {listed({Value(150.0), Value(160.0), Value(150.0)})}; call(q2_34941, undefined, t65811, uint32_t(1)); }), Value(1.0)}; invoke(t65803, NM(210), SITE(40408), t65804, uint32_t(3)); }); });
(void)({ const Value t65812 = P15_34940; ({ const Value t65813[] = {listed({listed({listed({Value((num(a2_34943) - 15.6)), Value(21.0)}), listed({Value((num(a2_34943) - 19.0)), Value(12.0)}), listed({Value((num(a2_34943) - 17.0)), Value(6.0)}), listed({Value((num(a2_34943) - 19.0)), Value(0.7)})})}), ({ const Value t65814[] = {listed({Value(176.0), Value(180.0), Value(174.0)})}; call(q2_34941, undefined, t65814, uint32_t(1)); }), Value(1.4)}; invoke(t65812, NM(210), SITE(40409), t65813, uint32_t(3)); }); });
for (Walk t65815(listed({listed({Value(19.0), Value(15.9)}), listed({Value(28.0), Value(13.2)}), listed({Value(10.0), Value(13.2)})})); t65815.next();) { const Value t65816 = listOf(t65815.now()); Value y_34948 = element(t65816, 0.0); Value r4_34949 = element(t65816, 1.0);
(void)({ const Value t65817 = P15_34940; ({ const Value t65818[] = {listed({listed({Value((num(a2_34943) - num(r4_34949))), y_34948}), listed({a2_34943, Value((num(y_34948) - 1.6)), add(a2_34943, r4_34949), y_34948})}), null, ({ const Value t65819[] = {listed({Value(84.0), Value(124.0), Value(98.0)})}; call(q2_34941, undefined, t65819, uint32_t(1)); })}; invoke(t65817, NM(747), SITE(40410), t65818, uint32_t(3)); }); });
}
(void)({ const Value t65820 = P15_34940; ({ const Value t65821[] = {listed({listed({add(a2_34943, Value((num(side8_34942) * 13.4))), Value(27.0)}), listed({add(a2_34943, Value((num(side8_34942) * 15.2))), Value(20.0), add(a2_34943, Value((num(side8_34942) * 12.0))), Value(9.0)}), listed({add(a2_34943, Value((num(side8_34942) * 11.4))), Value(19.0), add(a2_34943, Value((num(side8_34942) * 13.4))), Value(27.0)})}), ({ const Value t65822 = K2_34937; ({ const Value t65823[] = {({ const Value t65824 = K2_34937; ({ const Value t65825[] = {get(get(K2_34937, NM(207), SITE(40411)), NM(579), SITE(40412)), G.WHITE25_3884, Value(0.3)}; invoke(t65824, NM(556), SITE(40413), t65825, uint32_t(3)); }); }), Value((0.22 * num(get(get(K2_34937, NM(207), SITE(40414)), NM(576), SITE(40415)))))}; invoke(t65822, NM(555), SITE(40416), t65823, uint32_t(2)); }); }), Value(false)}; invoke(t65820, NM(747), SITE(40417), t65821, uint32_t(3)); }); });
}
}
if (less(({ const Value t65826[] = {K2_34937}; call(G.eve3_3904, undefined, t65826, uint32_t(1)); }), Value(0.2), 1)) {
{
(void)({ const Value t65827 = T6_34939; ({ const Value t65828[] = {({ const Value t65829 = P15_34940; ({ const Value t65830[] = {Value((-24.0))}; invoke(t65829, NM(477), SITE(40418), t65830, uint32_t(1)); }); }), ({ const Value t65831 = P15_34940; ({ const Value t65832[] = {Value(35.0)}; invoke(t65831, NM(560), SITE(40419), t65832, uint32_t(1)); }); }), Value(1.8), G.RED17_3888}; invoke(t65827, NM(66), SITE(40420), t65828, uint32_t(4)); }); });
(void)({ const Value t65833 = T6_34939; ({ const Value t65834[] = {({ const Value t65835 = P15_34940; ({ const Value t65836[] = {Value(24.0)}; invoke(t65835, NM(477), SITE(40421), t65836, uint32_t(1)); }); }), ({ const Value t65837 = P15_34940; ({ const Value t65838[] = {Value(35.0)}; invoke(t65837, NM(560), SITE(40422), t65838, uint32_t(1)); }); }), Value(1.8), G.RED17_3888}; invoke(t65833, NM(66), SITE(40423), t65834, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3979(const Call& c) { (void)c;  return Value(f3979(c[0], c[1], c[2])); }
// rock2 129139
Value f4043(Value sc_35448, Value L5_35449, Value out10_35450, double X_35451, double z_35452, Value side8_35453, double h4_35454, double wide4_35455, Value seed2_35456, bool sea_35457, Value put7_35458) { Globals& G = *now_; 
Value q2_35459 = ({ const Value t66821 = sc_35448; ({ const Value t66822[] = {Value(X_35451), out10_35450}; invoke(t66821, NM(178), SITE(40961), t66822, uint32_t(2)); }); }); double d0_35460 = ((z_35452 - 30.0) - num((less(side8_35453, Value(0.0), 0) ? get(q2_35459, NM(1784), SITE(40962)) : Value((-num(get(q2_35459, NM(1785), SITE(40963)))))))); Value y02_35461 = (sea_35457 ? Value(0.0) : ({ const Value t66823 = sc_35448; ({ const Value t66824[] = {q2_35459, side8_35453, add((less(side8_35453, Value(0.0), 0) ? get(q2_35459, NM(1784), SITE(40964)) : get(q2_35459, NM(1785), SITE(40965))), Value(d0_35460)), Value(X_35451)}; invoke(t66823, NM(1264), SITE(40966), t66824, uint32_t(4)); }); })); double M7_35463 = 9.0; double lean6_35464 = ((num(f4044(Value(2.0), undefined, seed2_35456)) - 0.5) * 0.3); Value R6_35465 = listed({listed({Value(0.0), Value(1.06), Value((-0.06))}), listed({Value(0.16), Value(0.97), Value(0.0)}), listed({Value(0.55), Value(0.9), Value(0.0)}), listed({Value(0.84), Value(0.72), Value(0.0)}), listed({Value(0.97), Value(0.4), Value(0.0)}), listed({Value(1.02), Value(0.0), Value(0.0)})}); Value P15_35466 = ({ const Value t66825 = R6_35465; ({ const Value t66826[] = {Value(function(w4045, "", 2, {Value(M7_35463), Value(wide4_35455), Value(h4_35454), put7_35458, q2_35459, side8_35453, Value(d0_35460), y02_35461, Value(lean6_35464), seed2_35456}, 2))}; invoke(t66825, NM(16), SITE(40967), t66826, uint32_t(1)); }); });
Value green5_35467 = listed({Value(74.0), Value(92.0), Value(60.0)}); Value pale2_35468 = listed({Value(160.0), Value(155.0), Value(139.0)}); Value low9_35469 = (sea_35457 ? listed({Value(70.0), Value(72.0), Value(66.0)}) : listed({Value(62.0), Value(78.0), Value(52.0)}));
{ Box* e_35480 = box(Value(0.0));
for (bool t66827 = false;; t66827 = true) { if (t66827) { e_35480 = box(e_35480->v); (e_35480->v = Value((num(e_35480->v) + 1.0)));
 } if (!({ Value t66828 = e_35480->v; less(t66828, Value((num(lengthOf(R6_35465, SITE(40968))) - 1.0)), 0); })) break;
{ Box* i_35481 = box(Value(0.0));
for (bool t66829 = false;; t66829 = true) { if (t66829) { i_35481 = box(i_35481->v); (i_35481->v = Value((num(i_35481->v) + 1.0)));
 } if (!less(i_35481->v, Value(M7_35463), 0)) break;
{
double k_35482 = Jmod(num(add(i_35481->v, Value(1.0))), M7_35463); double t_35483 = ((num(add(i_35481->v, Value(0.5))) / M7_35463) * 6.2832); Value wall6_35484 = ((equal(e_35480->v, Value(1.0)) || equal(e_35480->v, Value(2.0))) ? ({ const Value t66830[] = {Value(({ double t66834 = ({ double t66833 = ({ double t66831 = (0.54 + (0.34 * std::sin((t_35483 + (6.28 * num(f4044(Value(20.0), undefined, seed2_35456))))))); (t66831 + (0.26 * std::sin(((2.0 * t_35483) + (6.28 * num(f4044(Value(21.0), undefined, seed2_35456))))))); }); (t66833 + (0.16 * (num(({ Value t66832 = add(Value(22.0), e_35480->v); f4044(t66832, i_35481->v, seed2_35456); })) - 0.5))); }); (t66834 - ((num(e_35480->v) - 1.0) * 0.17)); }))}; call(G.clamp4_264, undefined, t66830, uint32_t(1)); }) : Value((equal(e_35480->v, Value(3.0)) ? (0.1 * num(f4044(Value(26.0), i_35481->v, seed2_35456))) : 0.0))); bool bare6_35485 = less(wall6_35484, Value(0.5), 1); double sun_35486 = (0.84 + (0.22 * std::cos((((num(add(i_35481->v, Value(0.5))) / M7_35463) * 6.2832) + 1.9)))); Value c2_35487 = ({ const Value t66837 = (equal(e_35480->v, Value(0.0)) ? low9_35469 : ({ const Value t66835[] = {green5_35467, pale2_35468, ({ const Value t66836[] = {wall6_35484, Value(0.24), Value(0.62)}; call(G.ease_267, undefined, t66836, uint32_t(3)); })}; call(G.mixc6_4162, undefined, t66835, uint32_t(3)); })); ({ const Value t66838[] = {Value(function(w4047, "", 1, {Value(sun_35486), Value(reinterpret_cast<uint64_t>(e_35480), 0), Value(reinterpret_cast<uint64_t>(i_35481), 0), seed2_35456}, 2))}; invoke(t66837, NM(16), SITE(40969), t66838, uint32_t(1)); }); });
(void)({ const Value t66839 = L5_35449; ({ const Value t66840[] = {({ Value t66841 = element(P15_35466, e_35480->v); element(t66841, i_35481->v); }), element(element(P15_35466, e_35480->v), k_35482), element(element(P15_35466, add(e_35480->v, Value(1.0))), k_35482), ({ Value t66842 = element(P15_35466, add(e_35480->v, Value(1.0))); element(t66842, i_35481->v); }), c2_35487, Value((bare6_35485 ? 16.0 : 4.0)), ({ Value t66843 = i_35481->v; f4048(num(t66843), (h4_35454 * num(element(element(R6_35465, e_35480->v), 0.0))), wide4_35455, seed2_35456); }), ({ Value t66844 = add(i_35481->v, Value(1.0)); f4048(num(t66844), (h4_35454 * num(element(element(R6_35465, e_35480->v), 0.0))), wide4_35455, seed2_35456); }), ({ Value t66845 = add(i_35481->v, Value(1.0)); f4048(num(t66845), (h4_35454 * num(element(element(R6_35465, add(e_35480->v, Value(1.0))), 0.0))), wide4_35455, seed2_35456); }), ({ Value t66846 = i_35481->v; f4048(num(t66846), (h4_35454 * num(element(element(R6_35465, add(e_35480->v, Value(1.0))), 0.0))), wide4_35455, seed2_35456); })}; invoke(t66839, NM(1749), SITE(40970), t66840, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// drop 129349
double f4070(Value w_35684, Value land2_35685, Value X_35686, Value z_35687, Value side8_35688) { Globals& G = *now_; 
Value b_35689 = ({ const Value t67145[] = {w_35684, X_35686}; call(G.at12_4188, undefined, t67145, uint32_t(2)); });
if (!truthy(b_35689)) {
return 0.0;
}
double e_35690 = ({ double t67146 = (num(X_35686) - num(get(b_35689, NM(103), SITE(41169)))); Jmin(t67146, (num(get(b_35689, NM(101), SITE(41170))) - num(X_35686))); });
return ({ Value t67156 = ({ const Value t67147 = land2_35685; ({ const Value t67148[] = {X_35686, z_35687, side8_35688}; invoke(t67147, NM(599), SITE(41171), t67148, uint32_t(3)); }); }); Jmax(num(t67156), ((e_35690 < 2.0) ? 0.0 : ({ double t67155 = ({ Value t67153 = get(b_35689, NM(718), SITE(41172)); Jmin(num(t67153), ({ double t67152 = G.HEAD3_4186; (t67152 + (((e_35690 - 2.0) * 0.62) * (1.0 + ({ double t67151 = (0.55 * num(({ const Value t67149[] = {get(w_35684, NM(492), SITE(41173)), Value(2663.0), Value((num(X_35686) / 23.0)), Value(((num(side8_35688) * (num(z_35687) - 33.0)) / 9.0))}; call(G.noise2_270, undefined, t67149, uint32_t(4)); }))); (t67151 * num(({ const Value t67150[] = {Value(e_35690), Value(3.0), Value(10.0)}; call(G.ease_267, undefined, t67150, uint32_t(3)); }))); })))); })); }); (t67155 * (1.0 - num(({ const Value t67154[] = {Value(std::fabs((num(z_35687) - 30.0))), Value(12.0), Value(34.0)}; call(G.ease_267, undefined, t67154, uint32_t(3)); })))); }))); });
}
// F6 129364
Value f4074(Value s2_35716, Value C7_35712, Value sc_35703, Value out10_35707) { 
Value p_35717 = ({ const Value t67227 = C7_35712; ({ const Value t67228[] = {s2_35716}; invoke(t67227, NM(75), SITE(41209), t67228, uint32_t(1)); }); });
if (!truthy(p_35717)) {
(void)({ const Value t67229 = C7_35712; ({ const Value t67230[] = {s2_35716, (p_35717 = ({ const Value t67231 = sc_35703; ({ const Value t67232[] = {s2_35716, out10_35707}; invoke(t67231, NM(178), SITE(41210), t67232, uint32_t(2)); }); }))}; invoke(t67229, NM(76), SITE(41211), t67230, uint32_t(2)); }); });
}
return p_35717;
}
Value w4074(const Call& c) { (void)c; const Value C7_35712 = c.fn->held_()[0]; const Value sc_35703 = c.fn->held_()[1]; const Value out10_35707 = c.fn->held_()[2]; return Value(f4074(c[0], C7_35712, sc_35703, out10_35707)); }
// R6 129368
Value f4075(Value p_35718, Value o_35719, Value y_35720, Value at__35706) { 
return ({ const Value t67233[] = {p_35718, o_35719, add(get(p_35718, NM(542), SITE(41212)), y_35720)}; call(at__35706, undefined, t67233, uint32_t(3)); });
}
Value w4075(const Call& c) { (void)c; const Value at__35706 = c.fn->held_()[0]; return Value(f4075(c[0], c[1], c[2], at__35706)); }
// function 130512
Value w4297(const Call& c) { (void)c;   const Value sd_37136 = c.fn->held_()[0]; const Value P15_37141 = c.fn->held_()[1]; Box* i_37156 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* j_37157 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e_37174 = c[0]; 
return f4290(add(Value(40.0), e_37174), sd_37136, P15_37141, i_37156, j_37157);
}
// wordCard 131153
Value f4338(Value K2_37523, Value i_37524) { Globals& G = *now_; 
Value q2_37525 = ({ const Value t70182[] = {get(K2_37523, NM(500), SITE(43385)), i_37524}; call(G.wordFor_4295, undefined, t70182, uint32_t(2)); }); Value H7_37526 = ({ const Value t70183 = get(K2_37523, NM(500), SITE(43386)); ({ const Value t70184[] = {get(i_37524, NM(103), SITE(43387))}; invoke(t70183, NM(42), SITE(43388), t70184, uint32_t(1)); }); });
if (truthy(q2_37525)) {
(void)f577(K2_37523, ({ const Value t70187 = f1233(K2_37523, i_37524, ({ const Value t70185 = K2_37523; ({ const Value t70186[] = {get(K2_37523, NM(49), SITE(43389)), Value(0.0)}; invoke(t70185, NM(555), SITE(43390), t70186, uint32_t(2)); }); }), H7_37526); ({ const Value t70188[] = {Value(25.0)}; call(t70187, undefined, t70188, uint32_t(1)); }); }), q2_37525);
}
return undefined;
}
// skin3 134561
Value f4447(Value site_38456, Value a2_38457, Value b_38458, Value finish2_38459) { Globals& G = *now_; if (missing(finish2_38459)) finish2_38459 = Value((-999.0)); 
Value out10_38460 = Value(array()); const Value t71682 = listOf(G.EDGE4_4401); Value L5_38461 = element(t71682, 0.0); Value R6_38462 = element(t71682, 1.0); Value q2_38463 = get(site_38456, NM(749), SITE(44135));
if (((equal(q2_38463, TX(46)) || equal(q2_38463, TX(2601))) || equal(q2_38463, TX(2602)))) {
{
double d_38485 = (equal(q2_38463, TX(2602)) ? 10.0 : 5.0);
(void)f4449(d_38485, 0.0, Value(function(w4453, "", 3, {q2_38463, L5_38461, R6_38462, out10_38460, Value(d_38485)}, 2)), a2_38457, b_38458);
(void)f4452(Value((-1.85)), MISSING, MISSING, out10_38460, a2_38457, b_38458);
}
}
if ((equal(q2_38463, TX(53)) || equal(q2_38463, TX(2603)))) {
{
(void)f4449(9.0, 1.0, Value(function(w4454, "", 3, {q2_38463, L5_38461, out10_38460, R6_38462}, 2)), a2_38457, b_38458);
if (equal(q2_38463, TX(53))) {
(void)f4449(17.0, 2.0, Value(function(w4456, "", 3, {out10_38460, L5_38461, R6_38462}, 2)), a2_38457, b_38458);
} else {
(void)f4449(46.0, 3.0, Value(function(w4457, "", 3, {out10_38460}, 2)), a2_38457, b_38458);
}
}
}
if (equal(q2_38463, TX(913))) {
{
Value lime_38514 = listed({Value(212.0), Value(206.0), Value(188.0)}); Value EARTH3_38515 = listed({Value(150.0), Value(122.0), Value(88.0)});

(void)f4449(58.0, 8.0, Value(function(w4465, "", 3, {L5_38461, R6_38462, out10_38460}, 2)), a2_38457, b_38458);
(void)f4449(8.0, 9.0, Value(function(w4466, "", 3, {L5_38461, out10_38460}, 2)), a2_38457, b_38458);
(void)f4449(6.0, 10.0, Value(function(w4468, "", 3, {L5_38461, out10_38460}, 2)), a2_38457, b_38458);

for (Walk t71683(listed({listed({Value(19.5), Value(5.4), Value((-1.45)), Value(3.1)}), listed({Value(92.0), Value(6.4), Value((-6.2)), Value(3.4)}), listed({Value(205.0), Value(4.6), Value((-1.2)), Value(2.8)}), listed({Value(318.0), Value(6.0), Value((-5.4)), Value(3.0)})})); t71683.next();) { const Value t71684 = listOf(t71683.now()); Value X_38584 = element(t71684, 0.0); Value l_38585 = element(t71684, 1.0); Value o_38586 = element(t71684, 2.0); Value w_38587 = element(t71684, 3.0);
if ((({ Value t71685 = add(X_38584, l_38585); less(t71685, Value((num(a2_38457) - 8.0)), 1); }) && less(X_38584, add(b_38458, Value(1.0)), 0))) {
(void)f4469(X_38584, l_38585, o_38586, w_38587, out10_38460);
}
}
(void)f4449(17.0, 11.0, Value(function(w4470, "", 3, {L5_38461, out10_38460}, 2)), a2_38457, b_38458);
if (truthy(({ const Value t71686 = get(site_38456, NM(1851), SITE(44136)); !t71686.none() ? t71686 : Value(1.0); }))) {
{
if (((131.0 >= (num(a2_38457) - 1.0)) && less(Value(131.0), b_38458, 0))) {
{
(void)({ const Value t71687 = out10_38460; ({ const Value t71688[] = {made(SHAPE(680), {listed({listed({Value(128.6), L5_38461}), listed({Value(134.0), L5_38461}), listed({Value(134.6), R6_38462}), listed({Value(129.2), R6_38462})}), listed({Value(0.7), Value(0.69), Value(0.67)}), Value(1.0)})}; invoke(t71687, NM(2), SITE(44137), t71688, uint32_t(1)); }); });
(void)({ const Value t71689 = out10_38460; ({ const Value t71690[] = {made(SHAPE(680), {listed({listed({Value(130.0), L5_38461}), listed({Value(132.4), L5_38461}), listed({Value(132.8), R6_38462}), listed({Value(130.5), R6_38462})}), listed({Value(0.86), Value(0.85), Value(0.83)}), Value(1.0)})}; invoke(t71689, NM(2), SITE(44138), t71690, uint32_t(1)); }); });
}
}
if (((66.0 >= (num(a2_38457) - 1.0)) && less(Value(66.0), b_38458, 0))) {
{
double k_38598 = 0.07; Value c2_38599 = listed({Value(82.0), Value(78.0), Value(73.0)});
for (Walk t71691(listed({listed({Value(65.4), Value(65.75), Value(0.004), Value(k_38598), Value(1.12)}), listed({Value(65.75), Value(66.25), Value(k_38598), Value(k_38598), Value(1.0)}), listed({Value(66.25), Value(66.6), Value(k_38598), Value(0.004), Value(0.74)})})); t71691.next();) { const Value t71692 = listOf(t71691.now()); Value x02_38600 = element(t71692, 0.0); Value x12_38601 = element(t71692, 1.0); Value y02_38602 = element(t71692, 2.0); Value y12_38603 = element(t71692, 3.0); Value g_38604 = element(t71692, 4.0);
(void)({ Value t71694 = listed({listed({x02_38600, L5_38461}), listed({x12_38601, L5_38461}), listed({x12_38601, R6_38462}), listed({x02_38600, R6_38462})}); Value t71695 = ({ const Value t71693[] = {c2_38599, g_38604}; call(G.dim10_4378, undefined, t71693, uint32_t(2)); }); f4459(t71694, t71695, 6.0, listed({y02_38602, y12_38603, y12_38603, y02_38602}), out10_38460); });
}
{ double i_38605 = 0.0;
for (; (i_38605 < 8.0); (i_38605 = (i_38605 + 1.0))) {
if (!(i_38605 == 3.0)) {
{
Value o_38606 = ({ Value t71699 = ({ Value t71697 = add(L5_38461, Value(0.5)); add(t71697, Value((i_38605 * 1.24))); }); add(t71699, Value((0.1 * num(({ const Value t71698[] = {Value(i_38605), Value(651.0)}; call(G.hash_268, undefined, t71698, uint32_t(2)); }))))); }); double w_38607 = (0.4 + (0.16 * num(({ const Value t71700[] = {Value(i_38605), Value(652.0)}; call(G.hash_268, undefined, t71700, uint32_t(2)); }))));
(void)({ Value t71702 = listed({listed({Value(65.45), o_38606}), listed({Value(65.75), add(o_38606, Value(0.05))}), listed({Value(65.75), add(o_38606, Value(w_38607))}), listed({Value(65.45), Value((num(add(o_38606, Value(w_38607))) - 0.06))})}); Value t71703 = ({ const Value t71701[] = {lime_38514, Value(0.8)}; call(G.dim10_4378, undefined, t71701, uint32_t(2)); }); f4459(t71702, t71703, 7.0, listed({Value(0.02), Value((k_38598 + 0.006)), Value((k_38598 + 0.006)), Value(0.02)}), out10_38460); });
(void)({ Value t71705 = listed({listed({Value(65.75), add(o_38606, Value(0.05))}), listed({Value(66.2), add(o_38606, Value(0.1))}), listed({Value(66.2), add(add(o_38606, Value(w_38607)), Value(0.04))}), listed({Value(65.75), add(o_38606, Value(w_38607))})}); Value t71706 = ({ const Value t71704[] = {lime_38514, Value(0.76)}; call(G.dim10_4378, undefined, t71704, uint32_t(2)); }); f4459(t71705, t71706, 7.0, listed({Value((k_38598 + 0.006)), Value((k_38598 + 0.006)), Value((k_38598 + 0.006)), Value((k_38598 + 0.006))}), out10_38460); });
}
}
} }
}
}
}
}
(void)f4449(1.6, 12.0, Value(function(w4471, "", 3, {L5_38461, R6_38462, EARTH3_38515, out10_38460}, 2)), a2_38457, b_38458);
(void)f4449(12.0, 13.0, Value(function(w4473, "", 3, {L5_38461, R6_38462, out10_38460}, 2)), a2_38457, b_38458);
if (less(a2_38457, Value(24.0), 0)) {
{
for (Walk t71707(listed({listed({Value((-0.8)), Value(0.4), Value(9.0), Value(0.5)}), listed({Value(0.76), Value(0.5), Value(6.5), Value(0.56)}), listed({Value((-4.5)), Value(0.3), Value(7.5), Value(0.54)}), listed({Value((-2.95)), Value(0.6), Value(11.0), Value(0.6)}), listed({Value(0.7), Value(9.0), Value(6.0), Value(0.72)})})); t71707.next();) { const Value t71708 = listOf(t71707.now()); Value o_38632 = element(t71708, 0.0); Value x_38633 = element(t71708, 1.0); Value l_38634 = element(t71708, 2.0); Value v_38635 = element(t71708, 3.0);
if ((less(x_38633, a2_38457, 3) && less(x_38633, b_38458, 0))) {
(void)({ const Value t71709 = out10_38460; ({ const Value t71710[] = {made(SHAPE(681), {listed({listed({x_38633, o_38632}), listed({add(x_38633, Value((num(l_38634) * 0.5))), add(o_38632, Value(0.05))}), listed({add(x_38633, l_38634), ({ Value t71711 = add(o_38632, Value(0.02)); add(t71711, Value((0.12 * (num(v_38635) - 0.5)))); })})}), Value(0.19), listed({v_38635, v_38635, v_38635}), Value(2.0)})}; invoke(t71709, NM(2), SITE(44139), t71710, uint32_t(1)); }); });
}
}
}
}
if ((less(a2_38457, Value(1.0), 0) && less(b_38458, Value((-1.0)), 1))) {
{ double i_38636 = 0.0;
for (; (i_38636 < 8.0); (i_38636 = (i_38636 + 1.0))) {
{
Value o0_38637 = ({ Value t71713 = add(L5_38461, Value(0.5)); add(t71713, Value((i_38636 * 1.2))); }); double w_38639 = (0.1 + (0.05 * num(({ const Value t71714[] = {Value(i_38636), Value(659.0)}; call(G.hash_268, undefined, t71714, uint32_t(2)); }))));
(void)({ Value t71716 = listed({listed({Value((f4474(i_38636) - w_38639)), o0_38637}), listed({Value((f4474(i_38636) + w_38639)), o0_38637}), listed({Value((f4474((i_38636 + 1.0)) + w_38639)), add(o0_38637, Value(1.16))}), listed({Value((f4474((i_38636 + 1.0)) - w_38639)), add(o0_38637, Value(1.16))})}); f4459(t71716, ({ const Value t71715[] = {lime_38514, Value((truthy(double(i32(i_38636) & i32(1.0))) ? 0.93 : 1.0))}; call(G.dim10_4378, undefined, t71715, uint32_t(2)); }), 7.0, undefined, out10_38460); });
if ((i_38636 < 5.0)) {
(void)({ Value t71718 = listed({listed({Value((f4474(i_38636) - 0.62)), add(o0_38637, Value(0.1))}), listed({Value((f4474(i_38636) - 0.52)), add(o0_38637, Value(0.1))}), listed({Value((f4474((i_38636 + 1.0)) - 0.5)), add(o0_38637, Value(1.2))}), listed({Value((f4474((i_38636 + 1.0)) - 0.6)), add(o0_38637, Value(1.2))})}); f4459(t71718, ({ const Value t71717[] = {lime_38514, Value(0.8)}; call(G.dim10_4378, undefined, t71717, uint32_t(2)); }), 7.0, undefined, out10_38460); });
}
}
} }
}
{

(void)f4449(1.5, 14.0, Value(function(w4477, "", 3, {lime_38514, out10_38460}, 2)), a2_38457, b_38458);
if ((less(Value(86.0), a2_38457, 3) && less(Value(86.0), b_38458, 0))) {
for (Walk t71719(listed({listed({Value(86.2), Value((-2.75)), Value(0.26)}), listed({Value(86.9), Value((-2.5)), Value(0.11)}), listed({Value(87.3), Value((-2.9)), Value(0.08)}), listed({Value(85.6), Value((-3.1)), Value(0.07)})})); t71719.next();) { const Value t71720 = listOf(t71719.now()); Value x_38650 = element(t71720, 0.0); Value o_38651 = element(t71720, 1.0); Value r4_38652 = element(t71720, 2.0);
(void)f4459(listed({listed({Value((num(x_38650) - num(r4_38652))), Value((num(o_38651) - (num(r4_38652) * 0.5)))}), listed({add(x_38650, Value((num(r4_38652) * 0.4))), Value((num(o_38651) - num(r4_38652)))}), listed({add(x_38650, r4_38652), add(o_38651, Value((num(r4_38652) * 0.6)))}), listed({Value((num(x_38650) - (num(r4_38652) * 0.5))), add(o_38651, r4_38652)})}), lime_38514, 7.0, undefined, out10_38460);
}
}
}
if ((less(finish2_38459, a2_38457, 3) && less(finish2_38459, b_38458, 0))) {
{
{ Box* i_38653 = box(Value(0.0));
for (bool t71721 = false;; t71721 = true) { if (t71721) { i_38653 = box(i_38653->v); (i_38653->v = Value((num(i_38653->v) + 1.0)));
 } if (!less(i_38653->v, Value(11.0), 0)) break;
for (Walk t71722(listed({Value(0.0), Value(1.0)})); t71722.next();) { Value j_38654 = t71722.now();
if (truthy(double(i32(num(add(i_38653->v, j_38654))) & i32(1.0)))) {
{
double w_38655 = (((num(R6_38462) - num(L5_38461)) - 0.8) / 11.0); Value o_38656 = ({ Value t71723 = add(L5_38461, Value(0.4)); add(t71723, Value((num(i_38653->v) * w_38655))); }); Value g_38657 = Value(function(w4479, "g", 0, {Value(reinterpret_cast<uint64_t>(i_38653), 0), j_38654}, 2)); Value x_38658 = add(finish2_38459, Value((num(j_38654) * 0.74)));
(void)({ Value t71737 = listed({listed({add(x_38658, ({ const Value t71724[] = {Value(0.0)}; call(g_38657, undefined, t71724, uint32_t(1)); })), add(o_38656, ({ const Value t71725[] = {Value(1.0)}; call(g_38657, undefined, t71725, uint32_t(1)); }))}), listed({({ Value t71727 = add(x_38658, Value(0.72)); add(t71727, ({ const Value t71726[] = {Value(2.0)}; call(g_38657, undefined, t71726, uint32_t(1)); })); }), add(o_38656, ({ const Value t71728[] = {Value(3.0)}; call(g_38657, undefined, t71728, uint32_t(1)); }))}), listed({({ Value t71730 = add(x_38658, Value(0.74)); add(t71730, ({ const Value t71729[] = {Value(4.0)}; call(g_38657, undefined, t71729, uint32_t(1)); })); }), ({ Value t71732 = add(o_38656, Value(w_38655)); add(t71732, ({ const Value t71731[] = {Value(5.0)}; call(g_38657, undefined, t71731, uint32_t(1)); })); })}), listed({add(x_38658, ({ const Value t71733[] = {Value(6.0)}; call(g_38657, undefined, t71733, uint32_t(1)); })), ({ Value t71735 = add(o_38656, Value(w_38655)); add(t71735, ({ const Value t71734[] = {Value(7.0)}; call(g_38657, undefined, t71734, uint32_t(1)); })); })})}); f4459(t71737, ({ const Value t71736[] = {lime_38514, Value((truthy(double(i32(num(i_38653->v)) & i32(2.0))) ? 0.95 : 1.02))}; call(G.dim10_4378, undefined, t71736, uint32_t(2)); }), 7.0, undefined, out10_38460); });
}
}
}
} }
}
}
(void)({ const Value t71738 = out10_38460; ({ const Value t71739[] = {Value(function(w4480, "", 2, {}, 2))}; invoke(t71738, NM(78), SITE(44140), t71739, uint32_t(1)); }); });
}
}
if (equal(q2_38463, TX(2604))) {
{
(void)f4449(8.0, 11.0, Value(function(w4481, "", 3, {L5_38461, R6_38462, out10_38460}, 2)), a2_38457, b_38458);
(void)f4452(Value((-1.85)), 0.78, 0.03, out10_38460, a2_38457, b_38458);
for (Walk t71740(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t71740.next();) { Value o_38670 = t71740.now();
(void)f4452(o_38670, 0.93, 0.34, out10_38460, a2_38457, b_38458);
}
(void)f4449(11.0, 12.0, Value(function(w4482, "", 3, {L5_38461, R6_38462, out10_38460}, 2)), a2_38457, b_38458);
(void)f4449(24.0, 13.0, Value(function(w4483, "", 2, {out10_38460}, 2)), a2_38457, b_38458);
if (((48.0 >= (num(a2_38457) - 1.0)) && less(Value(48.0), b_38458, 0))) {
{
(void)({ const Value t71741 = out10_38460; ({ const Value t71742[] = {made(SHAPE(682), {listed({listed({Value(47.84), L5_38461}), listed({Value(48.16), L5_38461}), listed({Value(48.16), R6_38462}), listed({Value(47.84), R6_38462})}), listed({Value(122.0), Value(127.0), Value(130.0)})})}; invoke(t71741, NM(2), SITE(44141), t71742, uint32_t(1)); }); });
(void)f4451(Value(48.0), 0.4, 0.05, out10_38460, L5_38461, R6_38462);
{ double i_38688 = 0.0;
for (; (i_38688 < 17.0); (i_38688 = (i_38688 + 1.0))) {
for (Walk t71744(listed({Value(47.88), Value(48.07)})); t71744.next();) { Value x_38689 = t71744.now();
(void)({ const Value t71745 = out10_38460; ({ const Value t71746[] = {made(SHAPE(682), {listed({listed({x_38689, ({ Value t71747 = add(L5_38461, Value(0.3)); add(t71747, Value((i_38688 * 0.6))); })}), listed({add(x_38689, Value(0.06)), ({ Value t71748 = add(L5_38461, Value(0.3)); add(t71748, Value((i_38688 * 0.6))); })}), listed({add(x_38689, Value(0.06)), ({ Value t71749 = add(L5_38461, Value(0.42)); add(t71749, Value((i_38688 * 0.6))); })}), listed({x_38689, ({ Value t71750 = add(L5_38461, Value(0.42)); add(t71750, Value((i_38688 * 0.6))); })})}), listed({Value(58.0), Value(60.0), Value(62.0)})})}; invoke(t71745, NM(2), SITE(44142), t71746, uint32_t(1)); }); });
}
} }
}
}

if ((less(a2_38457, Value(1.0), 0) && less(b_38458, Value((-1.0)), 1))) {
(void)f4484((-0.09), 0.18, 1.0, L5_38461, R6_38462, out10_38460);
}
if ((((100.584 >= (num(a2_38457) - 1.0)) && less(Value(100.584), b_38458, 0)) && equal(get(site_38456, NM(1450), SITE(44143)), Value(5.0)))) {
(void)f4484(100.584, 0.26, 2.0, L5_38461, R6_38462, out10_38460);
}
if (((30.0 >= (num(a2_38457) - 6.0)) && less(Value(30.0), b_38458, 0))) {
{
(void)f4448(Value(27.6), Value(1.7), 3.4, 1.3, listed({Value(0.74), Value(0.76), Value(0.78)}), MISSING, out10_38460);
(void)f4448(Value(28.4), Value(2.0), 1.8, 0.7, listed({Value(0.62), Value(0.65), Value(0.68)}), MISSING, out10_38460);
}
}
}
}
if (equal(q2_38463, TX(1952))) {
{
(void)f4449(13.0, 4.0, Value(function(w4485, "", 3, {L5_38461, R6_38462, out10_38460}, 2)), a2_38457, b_38458);
(void)f4449(31.0, 5.0, Value(function(w4486, "", 3, {out10_38460, L5_38461, R6_38462}, 2)), a2_38457, b_38458);
}
}
if (equal(q2_38463, TX(2605))) {
{
for (Walk t71751(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t71751.next();) { Value o_38710 = t71751.now();
(void)f4452(o_38710, 0.93, 0.5, out10_38460, a2_38457, b_38458);
}
(void)f4449(4.0, 6.0, Value(function(w4487, "", 3, {L5_38461, R6_38462, out10_38460}, 2)), a2_38457, b_38458);
}
}
if (equal(q2_38463, TX(1953))) {
{
for (Walk t71752(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t71752.next();) { Value o_38718 = t71752.now();
(void)f4452(o_38718, 1.1, 0.45, out10_38460, a2_38457, b_38458);
}
(void)f4449(6.0, 7.0, Value(function(w4488, "", 3, {L5_38461, out10_38460}, 2)), a2_38457, b_38458);
}
}
if ((equal(get(site_38456, NM(93), SITE(44144)), Value(1.0)) && less(a2_38457, Value(30.0), 0))) {
for (Walk t71753(listed({Value((-0.8)), Value(0.8), Value((-4.5)), Value((-2.9))})); t71753.next();) { Value o_38723 = t71753.now();
{ double i_38724 = 0.0;
for (; (i_38724 < 5.0); (i_38724 = (i_38724 + 1.0))) {
{
Value X_38725 = ({ double t71756 = ((-3.0) + (i_38724 * 4.2)); add(Value(t71756), ({ const Value t71755[] = {Value(i_38724), Value(660.0), Value((num(o_38723) * 10.0))}; call(G.hash_268, undefined, t71755, uint32_t(3)); })); }); double v_38726 = (equal(q2_38463, TX(2605)) ? 0.8 : 0.78);
if ((less(add(X_38725, Value(5.0)), a2_38457, 1) && less(X_38725, b_38458, 0))) {
(void)({ const Value t71757 = out10_38460; ({ const Value t71758[] = {made(SHAPE(683), {listed({listed({X_38725, Value((num(o_38723) - 0.16))}), listed({add(X_38725, Value(4.5)), Value((num(o_38723) - 0.12))}), listed({add(X_38725, Value(4.5)), add(o_38723, Value(0.12))}), listed({X_38725, add(o_38723, Value(0.16))})}), listed({Value((v_38726 + (i_38724 * 0.04))), Value((v_38726 + (i_38724 * 0.04))), Value((v_38726 + (i_38724 * 0.035)))})})}; invoke(t71757, NM(2), SITE(44145), t71758, uint32_t(1)); }); });
}
}
} }
}
}
return out10_38460;
}
// plate6 134636
Value f4469(Value X_38579, Value l_38580, Value o_38581, Value w_38582, Value out10_38460) { 
Value c2_38583 = listed({Value(156.0), Value(152.0), Value(142.0)});
(void)({ Value t71891 = listed({listed({Value((num(X_38579) - 0.12)), Value((num(o_38581) - 0.1))}), listed({add(add(X_38579, l_38580), Value(0.1)), Value((num(o_38581) - 0.08))}), listed({add(add(X_38579, l_38580), Value(0.08)), add(add(o_38581, w_38582), Value(0.1))}), listed({Value((num(X_38579) - 0.1)), add(add(o_38581, w_38582), Value(0.08))})}); f4459(t71891, listed({Value(86.0), Value(82.0), Value(76.0)}), 3.0, undefined, out10_38460); });
(void)f4459(listed({listed({X_38579, o_38581}), listed({add(X_38579, l_38580), add(o_38581, Value(0.05))}), listed({Value((num(add(X_38579, l_38580)) - 0.05)), add(o_38581, w_38582)}), listed({add(X_38579, Value(0.04)), Value((num(add(o_38581, w_38582)) - 0.04))})}), c2_38583, 4.0, undefined, out10_38460);
(void)({ Value t71892 = listed({add(X_38579, Value((num(l_38580) * 0.48))), o_38581}); Value t71893 = listed({add(X_38579, Value((num(l_38580) * 0.5))), add(o_38581, w_38582)}); f4460(t71892, t71893, 0.05, listed({Value(116.0), Value(112.0), Value(104.0)}), 5.0, MISSING, out10_38460); });
(void)({ Value t71894 = listed({add(X_38579, Value((num(l_38580) * 0.5))), add(o_38581, Value((num(w_38582) * 0.4)))}); Value t71895 = listed({add(X_38579, Value((num(l_38580) * 0.8))), add(o_38581, Value((num(w_38582) * 0.62)))}); f4460(t71894, t71895, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_38460); });
(void)({ Value t71896 = listed({add(X_38579, Value((num(l_38580) * 0.8))), add(o_38581, Value((num(w_38582) * 0.62)))}); Value t71897 = listed({add(X_38579, l_38580), add(o_38581, Value((num(w_38582) * 0.55)))}); f4460(t71896, t71897, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_38460); });
(void)({ Value t71898 = listed({listed({add(X_38579, Value((num(l_38580) * 0.1))), add(o_38581, Value((num(w_38582) * 0.2)))}), listed({add(X_38579, Value((num(l_38580) * 0.34))), add(o_38581, Value((num(w_38582) * 0.16)))}), listed({add(X_38579, Value((num(l_38580) * 0.3))), add(o_38581, Value((num(w_38582) * 0.6)))}), listed({add(X_38579, Value((num(l_38580) * 0.14))), add(o_38581, Value((num(w_38582) * 0.5)))})}); f4459(t71898, listed({Value(142.0), Value(137.0), Value(126.0)}), 5.0, undefined, out10_38460); });
return undefined;
}
// function 134739
Value w4483(const Call& c) { (void)c;   const Value out10_38460 = c.fn->held_()[0];  Value i_38682 = c[0]; Value X_38683 = c[1]; 
if ((less(X_38683, Value(6.0), 0) && less(X_38683, Value((-8.0)), 1))) {
return undefined;
}
for (Walk t71983(listed({listed({Value((-3.7)), Value(1.0)}), listed({Value(0.0), Value(1.0)})})); t71983.next();) { const Value t71984 = listOf(t71983.now()); Value o_38684 = element(t71984, 0.0); Value g_38685 = element(t71984, 1.0);
{
Value c2_38686 = listed({Value(172.0), Value(172.0), Value(160.0)}); Value x_38687 = add(X_38683, Value(9.0));
(void)({ const Value t71985 = out10_38460; ({ const Value t71986[] = {made(SHAPE(682), {listed({listed({x_38687, Value((num(o_38684) - 0.09))}), listed({add(x_38687, Value(1.9)), Value((num(o_38684) - 0.09))}), listed({add(x_38687, Value(1.9)), add(o_38684, Value(0.09))}), listed({x_38687, add(o_38684, Value(0.09))})}), c2_38686})}; invoke(t71985, NM(2), SITE(44175), t71986, uint32_t(1)); }); });
(void)({ const Value t71987 = out10_38460; ({ const Value t71988[] = {made(SHAPE(682), {listed({listed({add(x_38687, Value(1.9)), Value((num(o_38684) - 0.32))}), listed({add(x_38687, Value(3.0)), o_38684}), listed({add(x_38687, Value(3.0)), o_38684}), listed({add(x_38687, Value(1.9)), add(o_38684, Value(0.32))})}), c2_38686})}; invoke(t71987, NM(2), SITE(44176), t71988, uint32_t(1)); }); });
(void)({ g_38685; undefined; });
}
}
return undefined;
}
// function 134774
Value w4486(const Call& c) { (void)c;   const Value out10_38460 = c.fn->held_()[0]; const Value L5_38461 = c.fn->held_()[1]; const Value R6_38462 = c.fn->held_()[2];  Value i_38707 = c[0]; Value X_38708 = c[1]; Value h4_38709 = c[2]; 
if (less(({ const Value t72012[] = {Value(0.0)}; call(h4_38709, undefined, t72012, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t72013 = out10_38460; ({ const Value t72014[] = {made(SHAPE(684), {listed({listed({X_38708, add(L5_38461, Value(0.5))}), listed({add(X_38708, Value(1.0)), Value((-2.0))}), listed({add(X_38708, Value(0.4)), R6_38462})}), Value(0.05), listed({Value(0.62), Value(0.62), Value(0.62)})})}; invoke(t72013, NM(2), SITE(44179), t72014, uint32_t(1)); }); });
}
return undefined;
}
// board6 135180
Value f4539(Value S44_39113, Value L5_39114, Value p_39115, Value at19_39116, double o_39117, Value side8_39118, Value out10_39119, Value big4_39120, Value look7_39121, Value bars7_39122) { if (missing(big4_39120)) big4_39120 = Value(1.0); if (missing(bars7_39122)) bars7_39122 = Value(0.0); 
Value f3_39123 = ({ const Value t72543 = S44_39113; ({ const Value t72544[] = {p_39115, Value(0.05)}; invoke(t72543, NM(158), SITE(44462), t72544, uint32_t(2)); }); }); Value g_39124 = ({ const Value t72545 = S44_39113; ({ const Value t72546[] = {p_39115, Value(0.07)}; invoke(t72545, NM(158), SITE(44463), t72546, uint32_t(2)); }); }); double w_39126 = (0.38 * num(big4_39120)); double y02_39127 = (less(big4_39120, Value(1.0), 1) ? 0.95 : 0.75); double y12_39128 = (y02_39127 + (0.76 * num(big4_39120))); double to2_39129 = (-num(side8_39118));
for (Walk t72547(listed({Value(((-0.22) * num(big4_39120))), Value((0.22 * num(big4_39120)))})); t72547.next();) { Value e_39136 = t72547.now();
(void)({ const Value t72548 = S44_39113; ({ const Value t72549[] = {L5_39114, p_39115, at19_39116, add(Value(o_39117), e_39136), Value(0.06), Value((y12_39128 - 0.1)), Value(0.05), listed({Value(128.0), Value(132.0), Value(132.0)})}; invoke(t72548, NM(1097), SITE(44464), t72549, uint32_t(8)); }); });
}
(void)({ const Value t72550 = L5_39114; ({ const Value t72551[] = {f4540(f3_39123, (o_39117 - w_39126), y02_39127, at19_39116, p_39115), f4540(f3_39123, (o_39117 + w_39126), y02_39127, at19_39116, p_39115), f4540(f3_39123, (o_39117 + w_39126), y12_39128, at19_39116, p_39115), f4540(f3_39123, (o_39117 - w_39126), y12_39128, at19_39116, p_39115), (truthy(look7_39121) ? element(look7_39121, 0.0) : listed({Value(232.0), Value(233.0), Value(229.0)})), Value(19.0)}; invoke(t72550, NM(1749), SITE(44465), t72551, uint32_t(6)); }); });
Value b_39130 = ({ const Value t72552 = S44_39113; ({ const Value t72553[] = {p_39115, Value(0.04)}; invoke(t72552, NM(158), SITE(44466), t72553, uint32_t(2)); }); });
(void)({ const Value t72554 = L5_39114; ({ const Value t72555[] = {f4540(b_39130, (o_39117 + w_39126), y02_39127, at19_39116, p_39115), f4540(b_39130, (o_39117 - w_39126), y02_39127, at19_39116, p_39115), f4540(b_39130, (o_39117 - w_39126), y12_39128, at19_39116, p_39115), f4540(b_39130, (o_39117 + w_39126), y12_39128, at19_39116, p_39115), listed({Value(120.0), Value(124.0), Value(124.0)}), Value(3.0)}; invoke(t72554, NM(1749), SITE(44467), t72555, uint32_t(6)); }); });
double m3_39131 = ((y02_39127 + y12_39128) / 2.0); Value RED22_39132 = (truthy(look7_39121) ? element(look7_39121, 1.0) : listed({Value(204.0), Value(44.0), Value(36.0)}));
if (truthy(bars7_39122)) {
{ double i_39137 = 0.0;
for (; less(Value(i_39137), bars7_39122, 0); (i_39137 = (i_39137 + 1.0))) {
{
double x_39138 = (o_39117 + ((({ double t72557 = i_39137; (t72557 - ((num(bars7_39122) - 1.0) / 2.0)); }) * 0.24) * num(big4_39120))); double t_39139 = (0.07 * num(big4_39120)); double s2_39140 = ((0.1 * num(big4_39120)) * to2_39129); double y_39141 = (0.29 * num(big4_39120));
(void)({ const Value t72558 = L5_39114; ({ const Value t72559[] = {f4540(g_39124, ((x_39138 - t_39139) - s2_39140), (m3_39131 - y_39141), at19_39116, p_39115), f4540(g_39124, ((x_39138 + t_39139) - s2_39140), (m3_39131 - y_39141), at19_39116, p_39115), f4540(g_39124, ((x_39138 + t_39139) + s2_39140), (m3_39131 + y_39141), at19_39116, p_39115), f4540(g_39124, ((x_39138 - t_39139) + s2_39140), (m3_39131 + y_39141), at19_39116, p_39115), RED22_39132, Value(19.0)}; invoke(t72558, NM(1749), SITE(44468), t72559, uint32_t(6)); }); });
}
} }
} else {
for (Walk t72560(listed({Value(((-0.36) * num(big4_39120))), Value(0.0)})); t72560.next();) { Value c2_39142 = t72560.now();
for (Walk t72561(listed({Value((-1.0)), Value(1.0)})); t72561.next();) { Value u_39143 = t72561.now();
{
double x02_39144 = (o_39117 + (to2_39129 * num(c2_39142))); double tip2_39145 = (0.2 * num(big4_39120)); double t_39146 = (0.18 * num(big4_39120)); double e_39147 = ((num(u_39143) * (y12_39128 - y02_39127)) / 2.0); Value q2_39148 = listed({f4540(g_39124, x02_39144, (m3_39131 + e_39147), at19_39116, p_39115), f4540(g_39124, (x02_39144 + (to2_39129 * t_39146)), (m3_39131 + e_39147), at19_39116, p_39115), f4540(g_39124, (x02_39144 + (to2_39129 * (t_39146 + tip2_39145))), m3_39131, at19_39116, p_39115), f4540(g_39124, (x02_39144 + (to2_39129 * tip2_39145)), m3_39131, at19_39116, p_39115)});
if (((to2_39129 * num(u_39143)) > 0.0)) {
(void)({ const Value t72562 = L5_39114; ({ const Value t72563[] = {element(q2_39148, 3.0), element(q2_39148, 2.0), element(q2_39148, 1.0), element(q2_39148, 0.0), RED22_39132, Value(19.0)}; invoke(t72562, NM(1749), SITE(44469), t72563, uint32_t(6)); }); });
} else {
(void)({ const Value t72564 = L5_39114; ({ Arr* t72565 = array(3); spread(t72565, q2_39148); t72565->push(RED22_39132); t72565->push(Value(19.0)); const Value t72565r = invoke(t72564, NM(1749), SITE(44470), t72565->a, uint32_t(t72565->n)); keep(t72565); t72565r; }); });
}
}
}
}
}
(void)({ const Value t72566 = get(out10_39119, NM(1088), SITE(44471)); ({ const Value t72567[] = {made(SHAPE(693), {({ const Value t72568[] = {({ const Value t72569 = S44_39113; ({ const Value t72570[] = {p_39115, Value(0.14)}; invoke(t72569, NM(158), SITE(44472), t72570, uint32_t(2)); }); }), Value(o_39117), add(get(p_39115, NM(542), SITE(44473)), Value(m3_39131))}; call(at19_39116, undefined, t72568, uint32_t(3)); }), side8_39118, listed({Value(1.0), Value(0.72), Value(0.66)})})}; invoke(t72566, NM(2), SITE(44474), t72567, uint32_t(1)); }); });
return undefined;
}
// function 137236
Value w4578(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39487 = c.fn->held_()[0];  Value s3_39505 = c[0]; 
return Value(((((((!truthy(get(s3_39505, NM(136), SITE(45156))) && !truthy(get(s3_39505, NM(565), SITE(45157)))) && less(get(s3_39505, NM(140), SITE(45158)), Value(14.0), 1)) && ({ Value t73446 = get(q2_39487, NM(4), SITE(45159)); less(t73446, Value((0.85 * num(get(s3_39505, NM(4), SITE(45160))))), 0); })) && ({ Value t73448 = ({ const Value t73447[] = {get(q2_39487, NM(321), SITE(45161)), get(q2_39487, NM(322), SITE(45162)), get(s3_39505, NM(321), SITE(45163)), get(s3_39505, NM(322), SITE(45164))}; call(G.cross4_4505, undefined, t73447, uint32_t(4)); }); less(t73448, Value((0.95 * num(get(q2_39487, NM(4), SITE(45165))))), 1); })) && ({ Value t73449 = get(q2_39487, NM(368), SITE(45166)); less(t73449, get(s3_39505, NM(369), SITE(45167)), 1); })) && ({ Value t73450 = get(q2_39487, NM(368), SITE(45168)); less(t73450, add(get(s3_39505, NM(369), SITE(45169)), Value(6.5)), 0); })));
}
// arena 139560
Value f4829(Value sc_40876, Value L5_40877, Value out10_40878) { Globals& G = *now_; 
Value m3_40879 = get(get(sc_40876, NM(4), SITE(47220)), NM(482), SITE(47221)); Value S03_40880 = get(m3_40879, NM(103), SITE(47222)); double a2_40881 = (num(get(out10_40878, NM(103), SITE(47223))) - num(S03_40880)); Value b_40882 = add(Value(a2_40881), get(out10_40878, NM(85), SITE(47224))); Value cache2_40883 = construct(global(NM(679), SITE(47225)), nullptr, uint32_t(0));


Value E2_40892 = get(m3_40879, NM(101), SITE(47226)); Value F6_40893 = get(m3_40879, NM(1852), SITE(47227)); Value S44_40894 = ({ const Value t75857[] = {get(sc_40876, NM(4), SITE(47228))}; call(G.siteOf_4402, undefined, t75857, uint32_t(1)); }); bool home2_40895 = equal(S44_40894, get(G.SITES_4393, NM(715), SITE(47229)));
(void)({ const Value t75859 = out10_40878; Value t75858 = get(t75859, NM(197), SITE(47230)); if (!truthy(t75858)) { t75858 = Value(array()); set(t75859, NM(197), t75858, SITE(47231)); } t75858; });
{ double X_41031 = a2_40881;
for (; less(Value(X_41031), b_40882, 0); (void)(X_41031 = (X_41031 + 10.0))) {
{
if ((less(Value((X_41031 + 5.0)), E2_40892, 1) || ({ double t75861 = (X_41031 + 5.0); (t75861 < (-G.BACK4_4605)); }))) {
{
if (truthy(get(S44_40894, NM(565), SITE(47232)))) {
{
if ((({ double t75862 = X_41031; less(Value(t75862), add(E2_40892, Value(20.0)), 0); }) && ({ double t75863 = X_41031; (t75863 > ((-G.BACK4_4605) - 30.0)); }))) {
(void)({ double t75864 = X_41031; double t75865 = (X_41031 + 10.0); double t75866 = (G.EL2_4600 - 0.01); double t75867 = (G.ER2_4601 + 0.01); f4853(Value(t75864), Value(t75865), t75866, Value(t75867), Value((-0.01)), get(S44_40894, NM(168), SITE(47233)), 0.0, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
}
continue;
}
}
(void)({ double t75875 = X_41031; double t75876 = (X_41031 + 10.0); double t75877 = (G.EL2_4600 - 0.01); double t75878 = (G.ER2_4601 + 0.01); double t75879 = ((less(Value((X_41031 + 5.0)), E2_40892, 1) && ({ double t75868 = X_41031; less(Value(t75868), add(E2_40892, Value(40.0)), 0); })) ? (-0.01) : (-0.02)); f4853(Value(t75875), Value(t75876), t75877, Value(t75878), Value(t75879), f4851(((less(Value((X_41031 + 5.0)), E2_40892, 1) && ({ double t75874 = X_41031; less(Value(t75874), add(E2_40892, Value(40.0)), 0); })) ? listed({Value(176.0), Value(160.0), Value(124.0)}) : ({ const Value t75869 = sc_40876; ({ const Value t75870[] = {get(({ Value t75873 = get(get(sc_40876, NM(104), SITE(47234)), NM(646), SITE(47235)); element(t75873, element(({ const Value t75871 = get(sc_40876, NM(4), SITE(47236)); ({ const Value t75872[] = {add(S03_40880, Value(X_41031))}; invoke(t75871, NM(684), SITE(47237), t75872, uint32_t(1)); }); }), 0.0)); }), NM(640), SITE(47238))}; invoke(t75869, NM(219), SITE(47239), t75870, uint32_t(1)); }); })), sc_40876), 0.0, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
if ((({ double t75880 = (X_41031 + 5.0); less(Value(t75880), add(E2_40892, Value(30.0)), 1); }) || ({ double t75881 = (X_41031 + 5.0); (t75881 < (-G.BACK4_4605)); }))) {
continue;
}
}
}
if (home2_40895) {
for (Walk t75882(listed({Value((-1.0)), Value(1.0)})); t75882.next();) { Value s2_41032 = t75882.now();
{
double o_41033 = (less(s2_41032, Value(0.0), 0) ? (G.EL2_4600 - 0.15) : (G.ER2_4601 + 0.15)); double i_41034 = std::floor((X_41031 / 10.0)); Value p_41035 = ({ const Value t75883[] = {Value(77.0), Value(i_41034), add(s2_41032, Value(2.0))}; call(G.hash_268, undefined, t75883, uint32_t(3)); }); Value paint4_41036 = (((X_41031 < 140.0) || (std::fabs((X_41031 - num(F6_40893))) < 90.0)) ? Value(double(i32(i_41034) & i32(1.0))) : Value((Jmod(i_41034, 5.0) == 0.0))); Value c2_41037 = (truthy(paint4_41036) ? ({ Value t75884 = G.PANEL5_4623; element(t75884, double(i32((num(p_41035) * 5.0)) | i32(0.0))); }) : G.CONC3_4616);
(void)({ double t75885 = X_41031; double t75886 = (X_41031 + 10.0); f4852(Value(t75885), Value(t75886), o_41033, Value(o_41033), 0.0, Value(0.16), f4849(G.CONC3_4616, 0.55), MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
(void)({ double t75887 = X_41031; double t75888 = (X_41031 + 10.0); f4852(Value(t75887), Value(t75888), o_41033, Value(o_41033), 0.16, Value(0.92), f4849(c2_41037, 0.92), MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
(void)({ double t75889 = X_41031; double t75890 = (X_41031 + 10.0); double t75891 = (o_41033 + (num(s2_41032) * 0.32)); f4853(Value(t75889), Value(t75890), o_41033, Value(t75891), Value(0.92), f4851(f4849(G.CONC3_4616, 1.12), sc_40876), MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
(void)({ double t75892 = X_41031; double t75893 = (X_41031 + 10.0); double t75894 = (o_41033 + (num(s2_41032) * 0.32)); double t75895 = (o_41033 + (num(s2_41032) * 0.32)); f4852(Value(t75892), Value(t75893), t75894, Value(t75895), 0.0, Value(0.92), f4849(G.CONC3_4616, 0.6), MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
(void)({ double t75896 = X_41031; double t75897 = (X_41031 + 10.0); double t75898 = (o_41033 + (num(s2_41032) * 0.32)); double t75899 = (o_41033 + (num(s2_41032) * (G.OFF2_4614 + 9.0))); f4853(Value(t75896), Value(t75897), t75898, Value(t75899), Value(0.0), f4851(G.TAR_4619, sc_40876), 0.0, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
}
}
}
}
} }
Value seats3_40896 = Value(array());
(void)f4830(S44_40894, E2_40892, a2_40881, b_40882, L5_40877, F6_40893, home2_40895, m3_40879, sc_40876, S03_40880, seats3_40896, out10_40878, cache2_40883);

if (home2_40895) {
{ Box* n3_41040 = box(Value(std::ceil(((a2_40881 - 4.0) / G.G15_4608))));
for (bool t75900 = false;; t75900 = true) { if (t75900) { n3_41040 = box(n3_41040->v); (n3_41040->v = Value((num(n3_41040->v) + 1.0)));
 } if (!less(Value((({ Value t75901 = n3_41040->v; (num(t75901) * G.G15_4608); }) + 4.0)), b_40882, 0)) break;
for (Walk t75902(listed({Value((-1.0)), Value(1.0)})); t75902.next();) { Value s2_41041 = t75902.now();
{
double X_41042 = (({ Value t75903 = n3_41040->v; (num(t75903) * G.G15_4608); }) + 4.0);
if (((X_41042 < (-40.0)) || less(Value(X_41042), add(F6_40893, Value(70.0)), 1))) {
continue;
}
double o0_41043 = ({ double t75904 = (less(s2_41041, Value(0.0), 0) ? G.EL2_4600 : G.ER2_4601); (t75904 + (num(s2_41041) * G.OFF2_4614)); }); double kind3_41044 = f4855(num(n3_41040->v), s2_41041); double X1_41045 = (X_41042 + G.W5_4609);
if (!truthy(kind3_41044)) {
continue;
}
{ double r4_41049 = 0.0;
for (; ({ double t75906 = r4_41049; (t75906 < G.ROWS8_4610); }); (r4_41049 = (r4_41049 + 1.0))) {
{
double o_41050 = (o0_41043 + ({ double t75907 = (num(s2_41041) * r4_41049); (t75907 * G.DEEP3_4612); })); double y_41051 = ({ double t75909 = G.LOW9_4613; (t75909 + ({ double t75908 = r4_41049; (t75908 * G.RISE4_4611); })); });
(void)({ double t75911 = (truthy(r4_41049) ? (y_41051 - G.RISE4_4611) : 0.0); f4852(Value(X_41042), Value(X1_41045), o_41050, Value(o_41050), t75911, Value(y_41051), ({ Value t75910 = G.SEAT4_4618; f4849(t75910, (truthy(r4_41049) ? 0.78 : 0.62)); }), MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
(void)({ double t75912 = (o_41050 + (num(s2_41041) * G.DEEP3_4612)); f4853(Value(X_41042), Value(X1_41045), o_41050, Value(t75912), Value(y_41051), f4851(f4849(G.SEAT4_4618, 1.06), sc_40876), MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
(void)({ double t75913 = (o_41050 + (num(s2_41041) * G.DEEP3_4612)); f4852(Value(X_41042), Value(X_41042), o_41050, Value(t75913), 0.0, Value(y_41051), f4849(G.CONC3_4616, 0.7), MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
}
} }
double oB_41046 = (o0_41043 + ({ double t75914 = (num(s2_41041) * G.ROWS8_4610); (t75914 * G.DEEP3_4612); })); double top3_41047 = ({ double t75916 = G.LOW9_4613; (t75916 + ({ double t75915 = (G.ROWS8_4610 - 1.0); (t75915 * G.RISE4_4611); })); });
(void)({ double t75917 = (oB_41046 + (num(s2_41041) * 0.12)); f4852(Value(X_41042), Value(X_41042), oB_41046, Value(t75917), 0.0, Value((top3_41047 + 1.1)), f4849(G.CONC3_4616, 0.6), MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
(void)f4852(Value(X_41042), Value(X1_41045), oB_41046, Value(oB_41046), top3_41047, Value((top3_41047 + 1.1)), f4849(({ Value t75919 = G.PANEL5_4623; element(t75919, double(i32((num(({ const Value t75918[] = {Value(8.0), n3_41040->v, add(s2_41041, Value(2.0))}; call(G.hash_268, undefined, t75918, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.62), MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880);
(void)({ double t75920 = (o0_41043 - (num(s2_41041) * 0.1)); double t75921 = (o0_41043 - (num(s2_41041) * 0.1)); double t75922 = (G.LOW9_4613 + 0.5); double t75923 = (G.LOW9_4613 + 0.56); f4852(Value(X_41042), Value(X1_41045), t75920, Value(t75921), t75922, Value(t75923), G.STEEL8_4617, MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
{ double q2_41052 = 0.0;
for (; (q2_41052 <= 5.0); (q2_41052 = (q2_41052 + 1.0))) {
(void)({ double t75927 = (X_41042 + (({ double t75925 = q2_41052; (t75925 * G.W5_4609); }) / 5.0)); double t75928 = ((X_41042 + (({ double t75926 = q2_41052; (t75926 * G.W5_4609); }) / 5.0)) + 0.07); double t75929 = (o0_41043 - (num(s2_41041) * 0.1)); double t75930 = (o0_41043 - (num(s2_41041) * 0.1)); double t75931 = (G.LOW9_4613 + 0.5); f4852(Value(t75927), Value(t75928), t75929, Value(t75930), 0.0, Value(t75931), G.STEEL8_4617, MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
} }
if ((kind3_41044 == 2.0)) {
{
double y_41053 = (top3_41047 + 3.3);
for (Walk t75932(listed({Value(0.0), Value(0.5), Value(1.0)})); t75932.next();) { Value q2_41055 = t75932.now();
(void)({ double t75933 = (X_41042 + (num(q2_41055) * (G.W5_4609 - 0.3))); double t75934 = ((X_41042 + (num(q2_41055) * (G.W5_4609 - 0.3))) + 0.3); double t75935 = (oB_41046 - (num(s2_41041) * 0.3)); f4854(t75933, Value(t75934), t75935, Value(oB_41046), top3_41047, y_41053, f4849(G.STEEL8_4617, 0.8), MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
}
double e_41054 = (o0_41043 + (num(s2_41041) * 0.4));
(void)({ double t75936 = (oB_41046 + (num(s2_41041) * 0.4)); f4853(Value((X_41042 - 0.4)), Value((X1_41045 + 0.4)), e_41054, Value(t75936), Value(y_41053), f4849(G.STEEL8_4617, 0.55), MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
(void)({ const Value t75937 = L5_40877; ({ const Value t75938[] = {f4848(Value((X_41042 - 0.4)), Value(e_41054), Value(y_41053), out10_40878, cache2_40883, sc_40876, S03_40880), f4848(Value((X_41042 - 0.4)), Value((oB_41046 + (num(s2_41041) * 0.4))), Value(y_41053), out10_40878, cache2_40883, sc_40876, S03_40880), f4848(Value((X_41042 - 0.4)), Value((oB_41046 + (num(s2_41041) * 0.4))), Value((y_41053 + 0.3)), out10_40878, cache2_40883, sc_40876, S03_40880), f4848(Value((X_41042 - 0.4)), Value(e_41054), Value((y_41053 + 0.55)), out10_40878, cache2_40883, sc_40876, S03_40880), G.WHITE30_4622}; invoke(t75937, NM(1749), SITE(47240), t75938, uint32_t(5)); }); });
(void)f4852(Value((X_41042 - 0.4)), Value((X1_41045 + 0.4)), e_41054, Value(e_41054), y_41053, Value((y_41053 + 0.55)), f4849(({ Value t75940 = G.PANEL5_4623; element(t75940, double(i32((num(({ const Value t75939[] = {Value(8.0), n3_41040->v, add(s2_41041, Value(2.0))}; call(G.hash_268, undefined, t75939, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.9), MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880);
}
}
double full_41048 = (0.93 - (0.5 * Jpow(num(({ const Value t75941[] = {Value((std::fabs((X_41042 - (num(F6_40893) * 0.15))) / Jmax(250.0, num(F6_40893))))}; call(G.clamp4_264, undefined, t75941, uint32_t(1)); })), 1.5)));
{ Box* r4_41056 = box(Value(0.0));
for (bool t75942 = false;; t75942 = true) { if (t75942) { r4_41056 = box(r4_41056->v); (r4_41056->v = Value((num(r4_41056->v) + 1.0)));
 } if (!({ Value t75943 = r4_41056->v; less(t75943, Value(G.ROWS8_4610), 0); })) break;
{ Box* i_41057 = box(Value(0.0));
for (bool t75944 = false;; t75944 = true) { if (t75944) { i_41057 = box(i_41057->v); (i_41057->v = Value((num(i_41057->v) + 1.0)));
 } if (!less(i_41057->v, Value(40.0), 0)) break;
{

if (less(f4856(1.0, n3_41040, s2_41041, r4_41056, i_41057), Value((full_41048 * 0.86)), 1)) {
continue;
}
Value q2_41059 = ({ double t75950 = ((X_41042 + 0.5) + (({ Value t75946 = ({ Value t75945 = add(i_41057->v, Value(0.25)); add(t75945, Value((0.5 * num(f4856(2.0, n3_41040, s2_41041, r4_41056, i_41057))))); }); (num(t75946) * (G.W5_4609 - 1.0)); }) / 40.0)); double t75951 = (o0_41043 + (num(s2_41041) * (({ Value t75947 = r4_41056->v; (num(t75947) * G.DEEP3_4612); }) + 0.42))); f4848(Value(t75950), Value(t75951), Value(({ double t75949 = G.LOW9_4613; (t75949 + ({ Value t75948 = r4_41056->v; (num(t75948) * G.RISE4_4611); })); })), out10_40878, cache2_40883, sc_40876, S03_40880); });
(void)({ const Value t75952 = seats3_40896; ({ const Value t75953[] = {listed({q2_41059, Value(double(i32(({ Value t75954 = f4856(3.0, n3_41040, s2_41041, r4_41056, i_41057); (num(t75954) * G.FANS_4357); })) | i32(0.0))), f4856(4.0, n3_41040, s2_41041, r4_41056, i_41057), f4856(5.0, n3_41040, s2_41041, r4_41056, i_41057)})}; invoke(t75952, NM(2), SITE(47241), t75953, uint32_t(1)); }); });
}
} }
} }
}
}
} }
}
if (home2_40895) {
{ double n3_41061 = std::ceil(((a2_40881 - 1.5) / G.G15_4608));
for (; less(Value((({ double t75956 = n3_41061; (t75956 * G.G15_4608); }) + 1.5)), b_40882, 0); (n3_41061 = (n3_41061 + 1.0))) {
{
double X_41062 = (({ double t75957 = n3_41061; (t75957 * G.G15_4608); }) + 1.5);
if (((X_41062 < (-40.0)) || less(Value(X_41062), E2_40892, 1))) {
continue;
}
for (Walk t75958(listed({Value((-1.0)), Value(1.0)})); t75958.next();) { Value s2_41063 = t75958.now();
{
double o_41064 = ({ double t75959 = (less(s2_41063, Value(0.0), 0) ? G.EL2_4600 : G.ER2_4601); (t75959 + (num(s2_41063) * 1.5)); });
(void)f4854((X_41062 - 0.11), Value((X_41062 + 0.11)), (o_41064 - 0.11), Value((o_41064 + 0.11)), 0.0, 10.4, G.STEEL8_4617, MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880);
(void)({ double t75960 = (o_41064 - (num(s2_41063) * 0.55)); double t75961 = (o_41064 - (num(s2_41063) * 0.2)); f4854((X_41062 - 0.9), Value((X_41062 + 0.9)), t75960, Value(t75961), 10.2, 10.75, listed({Value(188.0), Value(192.0), Value(192.0)}), MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
(void)({ const Value t75962 = get(out10_40878, NM(197), SITE(47242)); ({ const Value t75963[] = {made(SHAPE(674), {f4848(Value(X_41062), Value((o_41064 - (num(s2_41063) * 0.6))), Value(10.4), out10_40878, cache2_40883, sc_40876, S03_40880), Value(4.6), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.85), add(Value((n3_41061 * 2.0)), s2_41063), f4848(Value(X_41062), Value((o_41064 - (num(s2_41063) * 4.4))), Value(0.05), out10_40878, cache2_40883, sc_40876, S03_40880)})}; invoke(t75962, NM(2), SITE(47243), t75963, uint32_t(1)); }); });
}
}
}
} }
}
if (truthy(({ const bool t75964 = f4850(Value(G.TREE2_4607), a2_40881, b_40882); !t75964 ? Value(t75964) : get(S44_40894, NM(1512), SITE(47244)); }))) {
{
{
Value K2_41067 = ({ const Value t75965[] = {Value(0.0), Value((-1.0)), S44_40894}; construct(G.Kit_4387, t75965, uint32_t(3)); });
(void)({ const double t75966 = 1.0; set(K2_41067, NM(1849), Value(t75966), SITE(47245)); t75966; });
(void)({ const Value t75967 = K2_41067; ({ const Value t75968[] = {Value((G.TREE2_4607 - 0.5)), Value((-5.0)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value((-0.75))}; invoke(t75967, NM(1904), SITE(47246), t75968, uint32_t(4)); }); });
for (Walk t75969(get(K2_41067, NM(116), SITE(47247))); t75969.next();) { Value f3_41068 = t75969.now();
(void)({ const Value t75970 = L5_40877; ({ Arr* t75971 = array(3); spread(t75971, ({ const Value t75972 = get(f3_41068, NM(124), SITE(47248)); ({ const Value t75973[] = {Value(function(w4857, "", 1, {out10_40878, cache2_40883, sc_40876, S03_40880}, 2))}; invoke(t75972, NM(16), SITE(47249), t75973, uint32_t(1)); }); })); t75971->push(get(f3_41068, NM(186), SITE(47250))); t75971->push(get(f3_41068, NM(152), SITE(47251))); const Value t75971r = invoke(t75970, NM(1749), SITE(47252), t75971->a, uint32_t(t75971->n)); keep(t75971); t75971r; }); });
}
}
double o_41065 = G.MID3_4606; Value bam_41066 = listed({Value(176.0), Value(148.0), Value(92.0)});
for (Walk t75974(listed({listed({Value((-0.36)), Value(0.05)}), listed({Value(0.34), Value((-0.03))})})); t75974.next();) { const Value t75975 = listOf(t75974.now()); Value e_41070 = element(t75975, 0.0); Value l_41071 = element(t75975, 1.0);
(void)({ const Value t75976 = L5_40877; ({ const Value t75977[] = {({ double t75978 = (G.TREE2_4607 - 0.05); f4848(Value(t75978), Value((num(add(Value(o_41065), e_41070)) - 0.03)), Value(0.0), out10_40878, cache2_40883, sc_40876, S03_40880); }), ({ double t75979 = (G.TREE2_4607 - 0.05); f4848(Value(t75979), add(add(Value(o_41065), e_41070), Value(0.03)), Value(0.0), out10_40878, cache2_40883, sc_40876, S03_40880); }), ({ double t75980 = (G.TREE2_4607 - 0.05); f4848(Value(t75980), add(add(add(Value(o_41065), e_41070), Value(0.03)), l_41071), Value(3.0), out10_40878, cache2_40883, sc_40876, S03_40880); }), ({ double t75981 = (G.TREE2_4607 - 0.05); f4848(Value(t75981), add(Value((num(add(Value(o_41065), e_41070)) - 0.03)), l_41071), Value(3.0), out10_40878, cache2_40883, sc_40876, S03_40880); }), bam_41066, Value(3.0)}; invoke(t75976, NM(1749), SITE(47253), t75977, uint32_t(6)); }); });
}
(void)({ double t75982 = (G.TREE2_4607 - 0.08); double t75983 = (G.TREE2_4607 + 0.02); f4854(t75982, Value(t75983), (o_41065 - 0.3), Value((o_41065 + 0.3)), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
(void)({ double t75984 = (G.TREE2_4607 - 0.085); double t75985 = (G.TREE2_4607 - 0.085); f4852(Value(t75984), Value(t75985), (o_41065 - 0.24), Value((o_41065 + 0.24)), 0.8, Value(1.12), listed({Value(58.0), Value(88.0), Value(100.0)}), MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
{ double i_41072 = 0.0;
for (; (i_41072 < 7.0); (i_41072 = (i_41072 + 1.0))) {
for (Walk t75987(listed({Value((-0.145)), Value(0.145)})); t75987.next();) { Value e_41073 = t75987.now();
{
(void)({ double t75989 = (G.TREE2_4607 - 0.1); Value t75990 = add(Value(o_41065), e_41073); Value t75991 = ({ const Value t75988[] = {Value(i_41072)}; call(G.ROW6_4602, undefined, t75988, uint32_t(1)); }); double t75992 = ((i_41072 < 2.0) ? 0.1 : 0.125); f4841(t75989, t75990, t75991, t75992, listed({Value(176.0), Value(172.0), Value(160.0)}), L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
(void)({ double t75994 = (G.TREE2_4607 - 0.115); Value t75995 = add(Value(o_41065), e_41073); Value t75996 = ({ const Value t75993[] = {Value(i_41072)}; call(G.ROW6_4602, undefined, t75993, uint32_t(1)); }); double t75997 = ((i_41072 < 2.0) ? 0.08 : 0.1); f4841(t75994, t75995, t75996, t75997, ((i_41072 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_41072 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_41072 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
}
}
} }
for (Walk t75998(listed({Value((-1.0)), Value(1.0)})); t75998.next();) { Value e_41074 = t75998.now();
{ double i_41075 = 0.0;
for (; (i_41075 < 3.0); (i_41075 = (i_41075 + 1.0))) {
(void)({ double t76002 = ({ double t76000 = (G.TREE2_4607 - 0.3); (t76000 + (i_41075 * 0.3)); }); double t76003 = ({ double t76001 = (G.TREE2_4607 - 0.02); (t76001 + (i_41075 * 0.3)); }); double t76004 = ((o_41065 + (num(e_41074) * 0.36)) - 0.12); double t76005 = ((o_41065 + (num(e_41074) * 0.36)) + 0.12); f4854(t76002, Value(t76003), t76004, Value(t76005), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
} }
}
}
} else {
if (f4850(Value(G.TREE2_4607), a2_40881, b_40882)) {
{
double o_41076 = G.MID3_4606;
(void)({ double t76006 = (G.TREE2_4607 - 0.06); double t76007 = (G.TREE2_4607 + 0.06); f4854(t76006, Value(t76007), (o_41076 - 0.06), Value((o_41076 + 0.06)), 0.0, 0.8, G.STEEL8_4617, MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
(void)({ double t76008 = (G.TREE2_4607 - 0.35); double t76009 = (G.TREE2_4607 + 0.35); f4854(t76008, Value(t76009), (o_41076 - 0.3), Value((o_41076 + 0.3)), 0.0, 0.12, f4849(G.CONC3_4616, 0.8), MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
(void)({ double t76010 = (G.TREE2_4607 - 0.1); double t76011 = (G.TREE2_4607 + 0.1); f4854(t76010, Value(t76011), (o_41076 - 0.29), Value((o_41076 + 0.29)), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
{ double i_41077 = 0.0;
for (; (i_41077 < 7.0); (i_41077 = (i_41077 + 1.0))) {
for (Walk t76013(listed({Value((-0.145)), Value(0.145)})); t76013.next();) { Value e_41078 = t76013.now();
(void)({ double t76015 = (G.TREE2_4607 - 0.115); Value t76016 = add(Value(o_41076), e_41078); Value t76017 = ({ const Value t76014[] = {Value(i_41077)}; call(G.ROW6_4602, undefined, t76014, uint32_t(1)); }); double t76018 = ((i_41077 < 2.0) ? 0.085 : 0.105); f4841(t76015, t76016, t76017, t76018, ((i_41077 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_41077 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_41077 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
}
} }
}
}
}
if (f4850(Value(0.0), a2_40881, b_40882)) {
for (Walk t76019(G.BOXES3_4599); t76019.next();) { Value o_41079 = t76019.now();
{
double m4_41080 = (G.FIRST3_4544 / 2.0);
(void)({ double t76020 = (num(o_41079) - 0.13); Value t76021 = add(o_41079, Value(0.13)); f4854((m4_41080 - 0.21), Value((m4_41080 + 0.21)), t76020, t76021, 0.0, 0.022, listed({Value(108.0), Value(114.0), Value(118.0)}), MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
(void)({ double t76022 = (num(o_41079) - 0.07); Value t76023 = add(o_41079, Value(0.07)); f4854((m4_41080 - 0.16), Value((m4_41080 + 0.16)), t76022, t76023, 0.022, 0.05, listed({Value(70.0), Value(75.0), Value(80.0)}), MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
}
}
}
if (f4850(Value(0.0), a2_40881, b_40882)) {
for (Walk t76024(listed({Value(0.0), Value(G.FIRST3_4544)})); t76024.next();) { Value X_41081 = t76024.now();
for (Walk t76025(G.BOXES3_4599); t76025.next();) { Value o_41082 = t76025.now();
{
(void)({ double t76026 = (num(X_41081) - 0.035); Value t76027 = add(X_41081, Value(0.035)); double t76028 = (num(o_41082) - 0.05); Value t76029 = add(o_41082, Value(0.05)); f4854(t76026, t76027, t76028, t76029, 0.05, 0.15, listed({Value(44.0), Value(48.0), Value(52.0)}), MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
(void)({ double t76030 = (num(X_41081) - 0.036); double t76031 = (num(X_41081) - 0.036); double t76032 = (num(o_41082) - 0.05); Value t76033 = add(o_41082, Value(0.05)); f4852(Value(t76030), Value(t76031), t76032, t76033, 0.15, Value(0.17), listed({Value(196.0), Value(64.0), Value(48.0)}), MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
}
}
}
}
if (truthy(({ const bool t76034 = f4850(F6_40893, a2_40881, b_40882); !t76034 ? Value(t76034) : get(S44_40894, NM(565), SITE(47254)); }))) {
{
double n3_41083 = 22.0; double w_41084 = (({ double t76035 = G.ER2_4601; (t76035 - G.EL2_4600); }) / n3_41083);
{ double i_41085 = 0.0;
for (; (i_41085 < n3_41083); (i_41085 = (i_41085 + 1.0))) {
for (Walk t76037(listed({Value(0.0), Value(1.0)})); t76037.next();) { Value j_41086 = t76037.now();
(void)({ double t76042 = (num(F6_40893) - 0.06); double t76043 = (num(F6_40893) - 0.06); double t76044 = ({ double t76038 = G.EL2_4600; (t76038 + (i_41085 * w_41084)); }); double t76045 = ({ double t76039 = G.EL2_4600; (t76039 + ((i_41085 + 1.0) * w_41084)); }); double t76046 = ({ double t76040 = (num(get(S44_40894, NM(565), SITE(47255))) - 0.32); (t76040 + (num(j_41086) * 0.14)); }); double t76047 = ({ double t76041 = (num(get(S44_40894, NM(565), SITE(47256))) - 0.18); (t76041 + (num(j_41086) * 0.14)); }); f4852(Value(t76042), Value(t76043), t76044, Value(t76045), t76046, Value(t76047), (truthy(double(i32(num(add(Value(i_41085), j_41086))) & i32(1.0))) ? G.WHITE30_4622 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
}
} }
}
} else {
if (truthy(({ const bool t76048 = f4850(F6_40893, a2_40881, b_40882); !t76048 ? Value(t76048) : get(S44_40894, NM(1512), SITE(47257)); }))) {
(void)f4843(L5_40877, F6_40893, out10_40878, cache2_40883, sc_40876, S03_40880);
} else {
if (f4850(F6_40893, a2_40881, b_40882)) {
{
for (Walk t76049(listed({Value((G.EL2_4600 - 0.9)), Value((G.ER2_4601 + 0.9))})); t76049.next();) { Value o_41089 = t76049.now();
(void)({ double t76050 = (num(F6_40893) - 0.3); Value t76051 = add(F6_40893, Value(0.3)); double t76052 = (num(o_41089) - 0.3); Value t76053 = add(o_41089, Value(0.3)); f4854(t76050, t76051, t76052, t76053, 0.0, 7.5, f4849(G.STEEL8_4617, 0.9), MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
}
double n3_41087 = 24.0; double w_41088 = ((({ double t76054 = G.ER2_4601; (t76054 - G.EL2_4600); }) + 2.4) / n3_41087);
{ double i_41090 = 0.0;
for (; (i_41090 < n3_41087); (i_41090 = (i_41090 + 1.0))) {
{ double j_41091 = 0.0;
for (; (j_41091 < 3.0); (j_41091 = (j_41091 + 1.0))) {
(void)({ double t76060 = (num(F6_40893) - 0.31); double t76061 = (num(F6_40893) - 0.31); double t76062 = ({ double t76057 = (G.EL2_4600 - 1.2); (t76057 + (i_41090 * w_41088)); }); double t76063 = ({ double t76058 = (G.EL2_4600 - 1.2); (t76058 + ((i_41090 + 1.0) * w_41088)); }); double t76064 = (5.9 + (j_41091 * w_41088)); double t76065 = (5.9 + ((j_41091 + 1.0) * w_41088)); f4852(Value(t76060), Value(t76061), t76062, Value(t76063), t76064, Value(t76065), (truthy(double(i32(({ double t76059 = i_41090; (t76059 + j_41091); })) & i32(1.0))) ? G.WHITE30_4622 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
} }
} }
(void)({ double t76066 = (num(F6_40893) - 0.31); Value t76067 = add(F6_40893, Value(0.31)); double t76068 = (G.EL2_4600 - 1.2); double t76069 = (G.ER2_4601 + 1.2); f4853(Value(t76066), t76067, t76068, Value(t76069), Value(5.9), G.DARK11_4620, MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
{ double i_41092 = 0.0;
for (; (i_41092 < 4.0); (i_41092 = (i_41092 + 1.0))) {
(void)({ const Value t76071 = get(out10_40878, NM(197), SITE(47258)); ({ const Value t76072[] = {made(SHAPE(674), {({ double t76074 = (num(F6_40893) - 0.5); f4848(Value(t76074), Value(({ double t76073 = (G.EL2_4600 + 1.3); (t76073 + (i_41092 * 2.6)); })), Value(5.8), out10_40878, cache2_40883, sc_40876, S03_40880); }), Value(2.4), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.7), Value(3.0), ({ double t76076 = (num(F6_40893) - 1.0); f4848(Value(t76076), Value(({ double t76075 = (G.EL2_4600 + 1.3); (t76075 + (i_41092 * 2.6)); })), Value(0.05), out10_40878, cache2_40883, sc_40876, S03_40880); })})}; invoke(t76071, NM(2), SITE(47259), t76072, uint32_t(1)); }); });
} }
}
}
}
}
if (truthy(lengthOf(seats3_40896, SITE(47260)))) {
{
Value B14_41093 = ({ const Value t76077[] = {Value(((num(lengthOf(seats3_40896, SITE(47261))) * 6.0) * 24.0))}; construct(global(NM(1905), SITE(47262)), t76077, uint32_t(1)); }); Value f3_41094 = ({ const Value t76078[] = {B14_41093}; construct(global(NM(205), SITE(47263)), t76078, uint32_t(1)); }); Value u_41095 = ({ const Value t76079[] = {B14_41093}; construct(global(NM(77), SITE(47264)), t76079, uint32_t(1)); });
double n3_41096 = 0.0;
for (Walk t76080(seats3_40896); t76080.next();) { const Value t76081 = listOf(t76080.now()); Value q2_41097 = element(t76081, 0.0); Value kind3_41098 = element(t76081, 1.0); Value die2_41099 = element(t76081, 2.0); Value h4_41100 = element(t76081, 3.0);
for (Walk t76082(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76082.next();) { const Value t76083 = listOf(t76082.now()); Value x_41101 = element(t76083, 0.0); Value y_41102 = element(t76083, 1.0);
{
double i_41103 = (n3_41096 * 6.0); double j_41104 = ((n3_41096 * 24.0) + 20.0);
(void)({ const Value t76084 = element(q2_41097, 0.0); put(f3_41094, Value(i_41103), t76084); t76084; });
(void)({ const Value t76085 = element(q2_41097, 1.0); put(f3_41094, Value((i_41103 + 1.0)), t76085); t76085; });
(void)({ const Value t76086 = element(q2_41097, 2.0); put(f3_41094, Value((i_41103 + 2.0)), t76086); t76086; });
(void)({ const Value t76087 = x_41101; put(f3_41094, Value((i_41103 + 3.0)), t76087); t76087; });
(void)({ const Value t76088 = y_41102; put(f3_41094, Value((i_41103 + 4.0)), t76088); t76088; });
(void)({ const Value t76089 = kind3_41098; put(u_41095, Value(j_41104), t76089); t76089; });
(void)({ const double t76090 = (num(die2_41099) * 255.0); put(u_41095, Value((j_41104 + 1.0)), Value(t76090)); t76090; });
(void)({ const double t76091 = (num(h4_41100) * 255.0); put(u_41095, Value((j_41104 + 2.0)), Value(t76091)); t76091; });
(void)({ const double t76092 = 255.0; put(u_41095, Value((j_41104 + 3.0)), Value(t76092)); t76092; });
(n3_41096 = (n3_41096 + 1.0));
}
}
}
(void)({ const Value t76096 = ({ const Value t76093 = get(sc_40876, NM(522), SITE(47265)); ({ const Value t76094[] = {TX(27), ({ const Value t76095[] = {B14_41093}; construct(global(NM(77), SITE(47266)), t76095, uint32_t(1)); })}; invoke(t76093, NM(1889), SITE(47267), t76094, uint32_t(2)); }); }); set(out10_40878, NM(54), t76096, SITE(47268)); t76096; });
}
}
return undefined;
}
Value w4829(const Call& c) { (void)c;  return Value(f4829(c[0], c[1], c[2])); }
// hall5 139599
double f4855(double n3_41038, Value s2_41039) { Globals& G = *now_; 
return ((less(s2_41039, Value(0.0), 0) && (n3_41038 == 1.0)) ? 0.0 : ((less(s2_41039, Value(0.0), 0) && (n3_41038 == 0.0)) ? 1.0 : ((less(({ const Value t76292[] = {Value(5.0), Value(n3_41038), add(s2_41039, Value(2.0))}; call(G.hash_268, undefined, t76292, uint32_t(3)); }), Value(0.3), 0) && ((n3_41038 * G.G15_4608) < 330.0)) ? 2.0 : 1.0)));
}
// board7 139813
Value f4858(Value text2_41105, Value warn_41106) { 
Value c2_41107 = ({ const Value t76298 = global(NM(5), SITE(47362)); ({ const Value t76299[] = {TX(19)}; invoke(t76298, NM(41), SITE(47363), t76299, uint32_t(1)); }); });
(void)({ const double t76300 = 256.0; set(c2_41107, NM(29), Value(t76300), SITE(47364)); t76300; });
(void)({ const double t76301 = 128.0; set(c2_41107, NM(42), Value(t76301), SITE(47365)); t76301; });
Value x_41108 = ({ const Value t76302 = c2_41107; ({ const Value t76303[] = {TX(20)}; invoke(t76302, NM(43), SITE(47366), t76303, uint32_t(1)); }); });
(void)({ const Value t76304 = (truthy(warn_41106) ? TX(2681) : TX(2682)); set(x_41108, NM(27), t76304, SITE(47367)); t76304; });
(void)({ const Value t76305 = x_41108; ({ const Value t76306[] = {Value(4.0), Value(4.0), Value(248.0), Value(120.0)}; invoke(t76305, NM(46), SITE(47368), t76306, uint32_t(4)); }); });
(void)({ const Value t76307 = TX(2683); set(x_41108, NM(289), t76307, SITE(47369)); t76307; });
(void)({ const double t76308 = 6.0; set(x_41108, NM(290), Value(t76308), SITE(47370)); t76308; });
(void)({ const Value t76309 = x_41108; ({ const Value t76310[] = {Value(10.0), Value(10.0), Value(236.0), Value(108.0)}; invoke(t76309, NM(637), SITE(47371), t76310, uint32_t(4)); }); });
(void)({ const Value t76311 = TX(2684); set(x_41108, NM(27), t76311, SITE(47372)); t76311; });
(void)({ const Value t76312 = TX(2685); set(x_41108, NM(26), t76312, SITE(47373)); t76312; });
(void)({ const Value t76313 = TX(11); set(x_41108, NM(31), t76313, SITE(47374)); t76313; });
(void)({ const Value t76314 = TX(2625); set(x_41108, NM(1896), t76314, SITE(47375)); t76314; });
(void)({ const Value t76315 = x_41108; ({ const Value t76316[] = {text2_41105, Value(128.0), Value(69.0)}; invoke(t76315, NM(33), SITE(47376), t76316, uint32_t(3)); }); });
return c2_41107;
}
Value w4858(const Call& c) { (void)c;  return Value(f4858(c[0], c[1])); }
// function 140659
Value w4988(const Call& c) { Globals& G = *now_; (void)c;   const Value far8_41958 = c.fn->held_()[0];  Value v_41972 = c[0]; Value e_41973 = c[1]; 
return ({ const Value t77620[] = {v_41972, element(far8_41958, e_41973), Value(0.7)}; call(G.mix3_265, undefined, t77620, uint32_t(3)); });
}
// feet 144986
Value w5249(const Call& c) { (void)c;   const Value feet4_42485 = c.fn->held_()[0]; const Value len3_42474 = c.fn->held_()[1];  Value l_43464 = restArgs(c, 0); 
for (Walk t79830(l_43464); t79830.next();) { const Value t79831 = listOf(t79830.now()); Value x_43465 = element(t79831, 0.0); Value z_43466 = element(t79831, 1.0); Value b_43467 = element(t79831, 2.0);
(void)({ const Value t79832 = feet4_42485; ({ const Value t79833[] = {listed({Value(((num(x_43465) - (num(len3_42474) / 2.0)) / 100.0)), Value((num(z_43466) / 100.0)), Value((num(b_43467) / 100.0))})}; invoke(t79832, NM(2), SITE(49460), t79833, uint32_t(1)); }); });
}
return undefined;
}
// edge7 150854
Value f5350(double e_44194, Value L5_44184, Value P15_44124) { 
return ({ const Value t81290 = L5_44184; ({ const Value t81291[] = {Value(function(w5351, "", 1, {P15_44124, Value(e_44194)}, 2))}; invoke(t81290, NM(16), SITE(50529), t81291, uint32_t(1)); }); });
}
// function 155645
Value w5398(const Call& c) { (void)c;     Value g_44564 = c[0]; 
return lengthOf(get(g_44564, NM(1508), SITE(51000)), SITE(51001));
}
// timeOf 157352
double f5446(Value i_44911, Value course2_44912, Value kg_44913, Value power2_44914, Value slows2_44915, Value g_44916, Value b_44917) { Globals& G = *now_; if (missing(kg_44913)) kg_44913 = Value(0.0); if (missing(power2_44914)) power2_44914 = Value(1.0); if (missing(slows2_44915)) slows2_44915 = null; if (missing(g_44916)) g_44916 = Value(0.98); if (missing(b_44917)) b_44917 = Value(0.9); 
Value q2_44918 = f5444(i_44911);
if (!truthy(q2_44918)) {
return INFINITY;
}
Value m3_44919 = ({ const Value t82645[] = {i_44911, kg_44913}; construct(G.Motor_5251, t82645, uint32_t(2)); });
(void)({ const Value t82646 = power2_44914; set(m3_44919, NM(2060), t82646, SITE(51398)); t82646; });
Value P15_44920 = (truthy(({ const Value t82649 = G.PLAN2_5253; !truthy(t82649) ? t82649 : Value(({ Value t82648 = lengthOf(G.PLAN2_5253, SITE(51401)); less(t82648, get(course2_44912, NM(126), SITE(51402)), 1); })); })) ? G.PLAN2_5253 : (G.PLAN2_5253 = ({ const Value t82647[] = {add(get(course2_44912, NM(126), SITE(51399)), Value(1.0))}; construct(global(NM(205), SITE(51400)), t82647, uint32_t(1)); })));
(void)({ Value t82650 = get(m3_44919, NM(2010), SITE(51403)); f5445(q2_44918, course2_44912, g_44916, b_44917, t82650, get(course2_44912, NM(2019), SITE(51404)), P15_44920); });
double s2_44921 = 0.0; double t_44922 = 0.0;
while ((({ double t82651 = s2_44921; less(Value(t82651), get(course2_44912, NM(85), SITE(51405)), 0); }) && (t_44922 < 3600.0))) {
{
double k_44923 = ({ Value t82654 = get(course2_44912, NM(126), SITE(51406)); Jmin(num(t82654), double(i32(({ double t82653 = ({ double t82652 = s2_44921; (t82652 + (num(get(m3_44919, NM(296), SITE(51407))) * 0.1)); }); (t82653 / num(get(course2_44912, NM(681), SITE(51408)))); })) | i32(0.0))); }); Value lim9_44924 = element(P15_44920, k_44923); double over25_44925 = (num(get(m3_44919, NM(296), SITE(51409))) - num(lim9_44924)); Value v_44926 = get(m3_44919, NM(296), SITE(51410));
(void)({ const Value t82655 = m3_44919; ({ const Value t82656[] = {Value(G.DT_5252), Value(((over25_44925 > (-0.1)) ? 0.0 : 1.0)), ((over25_44925 > 0.2) ? ({ const Value t82657[] = {Value((over25_44925 * 0.6))}; call(G.clamp25_5240, undefined, t82657, uint32_t(1)); }) : Value(0.0)), ({ Value t82660 = get(course2_44912, NM(674), SITE(51411)); element(t82660, ({ Value t82659 = get(course2_44912, NM(126), SITE(51412)); Jmin(num(t82659), double(i32(({ double t82658 = s2_44921; (t82658 / num(get(course2_44912, NM(681), SITE(51413)))); })) | i32(0.0))); })); }), ({ Value t82663 = get(course2_44912, NM(756), SITE(51414)); element(t82663, ({ Value t82662 = get(course2_44912, NM(126), SITE(51415)); Jmin(num(t82662), double(i32(({ double t82661 = s2_44921; (t82661 / num(get(course2_44912, NM(681), SITE(51416)))); })) | i32(0.0))); })); }), Value(0.0), get(course2_44912, NM(2019), SITE(51417))}; invoke(t82655, NM(2008), SITE(51418), t82656, uint32_t(7)); }); });
if (truthy(({ const Value t82664 = slows2_44915; !truthy(t82664) ? t82664 : Value((over25_44925 > 0.2)); }))) {
(void)({ const Value t82665[] = {Value(s2_44921), Value((num(v_44926) - num(get(m3_44919, NM(296), SITE(51419)))))}; call(slows2_44915, undefined, t82665, uint32_t(2)); });
}
(void)(s2_44921 = ({ double t82667 = s2_44921; (t82667 + ({ double t82666 = (num(add(v_44926, get(m3_44919, NM(296), SITE(51420)))) / 2.0); (t82666 * G.DT_5252); })); }));
(void)(t_44922 = ({ double t82668 = t_44922; (t82668 + G.DT_5252); }));
}
}
return ({ double t82671 = t_44922; (t82671 - ({ double t82670 = ({ double t82669 = s2_44921; (t82669 - num(get(course2_44912, NM(85), SITE(51421)))); }); (t82670 / Jmax(1.0, num(get(m3_44919, NM(296), SITE(51422))))); })); });
}
// order3 161784
Value f5455(Value songs_44985, Value rnd5_44987) { Globals& G = *now_; 
Value left_44993 = ({ const Value t82771[] = {songs_44985, rnd5_44987}; call(G.mix14_5381, undefined, t82771, uint32_t(2)); }); Value out10_44994 = Value(array());
while (truthy(lengthOf(left_44993, SITE(51510)))) {
{
Value n3_44995 = Value(object()); Value was_44996 = ({ const Value t82772 = out10_44994; ({ const Value t82773[] = {Value((-1.0))}; invoke(t82772, NM(81), SITE(51511), t82773, uint32_t(1)); }); });
for (Walk t82774(left_44993); t82774.next();) { Value q3_45000 = t82774.now();
(void)({ Value t82777 = get(q3_45000, NM(22), SITE(51513)); ({ const Value t82776 = add(({ const Value t82775 = element(n3_44995, get(q3_45000, NM(22), SITE(51512))); truthy(t82775) ? t82775 : Value(0.0); }), Value(1.0)); put(n3_44995, t82777, t82776); t82776; }); });
}
Value must_44997 = ({ const Value t82778 = left_44993; ({ const Value t82779[] = {Value(function(w5456, "", 1, {n3_44995, left_44993}, 2))}; invoke(t82778, NM(70), SITE(51514), t82779, uint32_t(1)); }); }); Value free4_44998 = ({ const Value t82780 = (truthy(lengthOf(must_44997, SITE(51515))) ? must_44997 : left_44993); ({ const Value t82781[] = {Value(function(w5457, "", 1, {was_44996}, 2))}; invoke(t82780, NM(70), SITE(51516), t82781, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_44998, SITE(51517)))) {
return null;
}
Value q2_44999 = ({ const Value t82784 = ({ const Value t82782 = free4_44998; ({ const Value t82783[] = {Value(function(w5458, "", 1, {was_44996}, 2))}; invoke(t82782, NM(208), SITE(51518), t82783, uint32_t(1)); }); }); !t82784.none() ? t82784 : element(free4_44998, 0.0); });
(void)({ const Value t82785 = out10_44994; ({ const Value t82786[] = {element(({ const Value t82787 = left_44993; ({ const Value t82788[] = {({ const Value t82789 = left_44993; ({ const Value t82790[] = {q2_44999}; invoke(t82789, NM(229), SITE(51519), t82790, uint32_t(1)); }); }), Value(1.0)}; invoke(t82787, NM(526), SITE(51520), t82788, uint32_t(2)); }); }), 0.0)}; invoke(t82785, NM(2), SITE(51521), t82786, uint32_t(1)); }); });
}
}
return ((({ Value t82793 = get(element(out10_44994, 0.0), NM(22), SITE(51522)); equal(t82793, get(({ const Value t82791 = out10_44994; ({ const Value t82792[] = {Value((-1.0))}; invoke(t82791, NM(81), SITE(51523), t82792, uint32_t(1)); }); }), NM(22), SITE(51524))); }) && less(lengthOf(out10_44994, SITE(51525)), Value(1.0), 1)) ? null : out10_44994);
}
// engine 170732
Value w5620(const Call& c) { (void)c;   const Value free4_45516 = c.fn->held_()[0]; Box* own9_45491 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45487 = c.fn->held_()[2]; Box* ready7_45492 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value evening3_45486 = c.fn->held_()[4]; Box* FAULTS2_45480 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* show4_45519 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* note2_45483 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* the2_45502 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* cash3_45485 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pay3_45484 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_45494 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* canHave2_45518 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value hit3_45493 = c.fn->held_()[13]; Box* pick7_45495 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap5_45508 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* money2_45510 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* stamp3_45490 = reinterpret_cast<Box*>(c.fn->held_()[17].b);  Value s2_45777 = c[0]; Value id_45778 = c[1]; Value k_45779 = c[2]; Value from4_45780 = c[3]; 
(void)({ const Value t84338[] = {s2_45777}; call(free4_45516, undefined, t84338, uint32_t(1)); });
Value c2_45781 = ({ const Value t84339[] = {s2_45777, id_45778}; call(own9_45491->v, undefined, t84339, uint32_t(2)); }); Value q2_45782 = f5617(s2_45777, c2_45781, k_45779, need3_45487, stamp3_45490); const Value t84342 = listOf(({ const Value t84340 = Value(toStr(from4_45780)); ({ const Value t84341[] = {TX(115)}; invoke(t84340, NM(20), SITE(53048), t84341, uint32_t(1)); }); })); Value w_45783 = element(t84342, 0.0); Value donor_45784 = element(t84342, 1.0); Value f3_45785 = element(get(q2_45782, NM(123), SITE(53049)), w_45783);
(void)({ const Value t84343[] = {f3_45785, TX(3187)}; call(need3_45487, undefined, t84343, uint32_t(2)); });
(void)({ const Value t84344[] = {Value(less(lengthOf(f5591(s2_45777), SITE(53050)), Value(2.0), 0)), TX(3188)}; call(need3_45487, undefined, t84344, uint32_t(2)); });
Value e_45786 = made(SHAPE(864), {Value(({ const Value t84345 = s2_45777; const double t84347 = num(get(t84345, NM(80), SITE(53051))); const double t84348 = (t84347 + 1.0); set(t84345, NM(80), Value(t84348), SITE(53052)); t84347; })), k_45779, Value(100.0), Value(9999.0), Value(array()), null});
if (equal(w_45783, TX(195))) {
{
Value d_45787 = ({ const Value t84349[] = {s2_45777, donor_45784}; call(own9_45491->v, undefined, t84349, uint32_t(2)); });
(void)({ const Value t84350[] = {({ const Value t84361 = ({ const Value t84356 = ({ const Value t84355 = ({ const Value t84353 = ({ const Value t84351 = f5595(s2_45777, d_45787, stamp3_45490); !truthy(t84351) ? t84351 : Value(!equal(d_45787, c2_45781)); }); !truthy(t84353) ? t84353 : Value(({ Value t84352 = get(d_45787, NM(495), SITE(53053)); equal(t84352, get(q2_45782, NM(2000), SITE(53054))); })); }); !truthy(t84355) ? t84355 : ({ const Value t84354[] = {s2_45777, d_45787}; call(ready7_45492->v, undefined, t84354, uint32_t(2)); }); }); !truthy(t84356) ? t84356 : Value(!truthy(get(d_45787, NM(2174), SITE(53055)))); }); !truthy(t84361) ? t84361 : Value(({ Value t84360 = ({ Value t84358; t84358 = ({ const Value t84359 = get(s2_45777, NM(2175), SITE(53056)); if (t84359.none()) goto L84357; get(t84359, NM(220), SITE(53057)); }); L84357: t84358; }); !equal(t84360, get(d_45787, NM(80), SITE(53058))); })); }), TX(3189)}; call(need3_45487, undefined, t84350, uint32_t(2)); });
(void)({ const Value t84362[] = {s2_45777}; call(evening3_45486, undefined, t84362, uint32_t(1)); });
Value mine7_45788 = Value(function(w5621, "mine7", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45480), 0)}, 2));
(void)({ const Value t84363 = global(NM(50), SITE(53059)); ({ const Value t84364[] = {e_45786, made(SHAPE(865), {Value(Jround(num(get(d_45787, NM(2000), SITE(53060))))), Value(Jround(num(get(d_45787, NM(2139), SITE(53061))))), get(d_45787, NM(1620), SITE(53062)), get(d_45787, NM(2138), SITE(53063)), ({ const Value t84365 = get(d_45787, NM(2132), SITE(53064)); ({ const Value t84366[] = {mine7_45788}; invoke(t84365, NM(70), SITE(53065), t84366, uint32_t(1)); }); }), Value(1.0)})}; invoke(t84363, NM(55), SITE(53066), t84364, uint32_t(2)); }); });
(void)({ const Value t84369 = ({ const Value t84367 = get(d_45787, NM(2132), SITE(53067)); ({ const Value t84368[] = {Value(function(w5622, "", 1, {mine7_45788, Value(reinterpret_cast<uint64_t>(FAULTS2_45480), 0)}, 2))}; invoke(t84367, NM(70), SITE(53068), t84368, uint32_t(1)); }); }); set(d_45787, NM(2132), t84369, SITE(53069)); t84369; });
(void)({ const Value t84370 = global(NM(50), SITE(53070)); ({ const Value t84371[] = {d_45787, made(SHAPE(866), {Value(0.0), Value(0.0), Value(1.0), null, Value(0.0)})}; invoke(t84370, NM(55), SITE(53071), t84371, uint32_t(2)); }); });
(void)({ const Value t84374 = ({ const Value t84372 = get(s2_45777, NM(2151), SITE(53072)); ({ const Value t84373[] = {Value(function(w5623, "", 1, {d_45787}, 2))}; invoke(t84372, NM(70), SITE(53073), t84373, uint32_t(1)); }); }); set(s2_45777, NM(2151), t84374, SITE(53074)); t84374; });
(void)({ const Value t84375[] = {s2_45777, TX(3154), get(d_45787, NM(495), SITE(53075)), TX(3190), listed({TX(1563)}), Value(3.0)}; call(show4_45519->v, undefined, t84375, uint32_t(6)); });
(void)({ const Value t84376[] = {s2_45777, glue({TX(3191), ({ const Value t84377[] = {get(d_45787, NM(495), SITE(53076))}; call(the2_45502->v, undefined, t84377, uint32_t(1)); }), TX(3192)})}; call(note2_45483->v, undefined, t84376, uint32_t(2)); });
}
} else {
{
(void)({ const Value t84378[] = {s2_45777, get(f3_45785, NM(743), SITE(53077))}; call(cash3_45485->v, undefined, t84378, uint32_t(2)); });
(void)({ const Value t84379[] = {s2_45777, Value((-num(get(f3_45785, NM(743), SITE(53078))))), TX(3193)}; call(pay3_45484->v, undefined, t84379, uint32_t(3)); });
const Value t84380 = listOf(get(f3_45785, NM(2135), SITE(53079))); Value l_45792 = element(t84380, 0.0); Value h4_45793 = element(t84380, 1.0);
(void)({ const double t84382 = Jround(num(({ const Value t84381[] = {s2_45777, l_45792, h4_45793}; call(between6_45494->v, undefined, t84381, uint32_t(3)); }))); set(e_45786, NM(2135), Value(t84382), SITE(53080)); t84382; });
if (truthy(get(f3_45785, NM(2189), SITE(53081)))) {
(void)({ const double t84383 = 0.0; set(e_45786, NM(1620), Value(t84383), SITE(53082)); t84383; });
} else {
{
(void)({ const double t84384 = 1.0; set(e_45786, NM(687), Value(t84384), SITE(53083)); t84384; });
(void)({ const double t84386 = Jround(num(({ const Value t84385[] = {s2_45777, Value(35.0), Value(90.0)}; call(between6_45494->v, undefined, t84385, uint32_t(3)); }))); set(e_45786, NM(2136), Value(t84386), SITE(53084)); t84386; });
Value can5_45794 = ({ const Value t84388 = ({ const Value t84387[] = {get(q2_45782, NM(1136), SITE(53085))}; call(canHave2_45518->v, undefined, t84387, uint32_t(1)); }); ({ const Value t84389[] = {Value(function(w5624, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45480), 0)}, 2))}; invoke(t84388, NM(70), SITE(53086), t84389, uint32_t(1)); }); });
if (truthy(({ const Value t84390[] = {s2_45777, Value(0.4)}; call(hit3_45493, undefined, t84390, uint32_t(2)); }))) {
(void)({ const Value t84391 = get(e_45786, NM(2132), SITE(53087)); ({ const Value t84392[] = {made(SHAPE(836), {({ const Value t84393[] = {s2_45777, can5_45794}; call(pick7_45495->v, undefined, t84393, uint32_t(2)); }), Value(false)})}; invoke(t84391, NM(2), SITE(53088), t84392, uint32_t(1)); }); });
}
}
}
(void)({ const Value t84394[] = {s2_45777, (truthy(get(f3_45785, NM(2189), SITE(53093))) ? glue({({ const Value t84395[] = {get(q2_45782, NM(466), SITE(53089))}; call(cap5_45508->v, undefined, t84395, uint32_t(1)); }), TX(3194), ({ const Value t84396[] = {get(f3_45785, NM(743), SITE(53090))}; call(money2_45510->v, undefined, t84396, uint32_t(1)); }), TX(3195)}) : glue({({ const Value t84397[] = {get(q2_45782, NM(466), SITE(53091))}; call(cap5_45508->v, undefined, t84397, uint32_t(1)); }), TX(3196), ({ const Value t84398[] = {get(f3_45785, NM(743), SITE(53092))}; call(money2_45510->v, undefined, t84398, uint32_t(1)); }), TX(3197)}))}; call(note2_45483->v, undefined, t84394, uint32_t(2)); });
}
}
(void)f5593(s2_45777, TX(3016), e_45786);
return undefined;
}
// function 170778
Value w5627(const Call& c) { (void)c;   const Value e_45800 = c.fn->held_()[0];  Value x_45803 = c[0]; 
return Value(!equal(x_45803, e_45800));
}
// function 170781
Value w5628(const Call& c) { (void)c;     Value x_45804 = c[0]; 
return Value(!equal(x_45804, TX(3020)));
}
// rivalFor 172298
Value f5719(Value s2_46098, Value c2_46099, Value q2_46100, Value speedOf_46061, Value RIVALS2_46040, Value stamp3_46041, Value D11_46038, Value CARS7_46039) { Globals& G = *now_; 
if (!truthy(get(q2_46100, NM(482), SITE(53706)))) {
return TX(2);
}
Value v_46101 = f5709(c2_46099, D11_46038); Value l_46102 = ({ const Value t85025 = ({ const Value t85023 = global(NM(50), SITE(53707)); ({ const Value t85024[] = {RIVALS2_46040}; invoke(t85023, NM(112), SITE(53708), t85024, uint32_t(1)); }); }); ({ const Value t85026[] = {Value(function(w5720, "", 1, {s2_46098, stamp3_46041, RIVALS2_46040, c2_46099, v_46101, CARS7_46039}, 2))}; invoke(t85025, NM(70), SITE(53709), t85026, uint32_t(1)); }); });
return (truthy(lengthOf(l_46102, SITE(53713))) ? element(l_46102, std::floor(({ Value t85029 = ({ const Value t85027[] = {({ const Value t85028 = get(s2_46098, NM(492), SITE(53710)); truthy(t85028) ? t85028 : Value(1.0); }), get(q2_46100, NM(4), SITE(53711)), Value(4150.0), Value(3.0)}; call(G.hash_268, undefined, t85027, uint32_t(4)); }); (num(t85029) * num(lengthOf(l_46102, SITE(53712)))); }))) : TX(2));
}
// week 172320
Value w5725(const Call& c) { Globals& G = *now_; (void)c;   const Value stamp3_46041 = c.fn->held_()[0]; const Value may_46064 = c.fn->held_()[1]; const Value D11_46038 = c.fn->held_()[2]; const Value ready7_46051 = c.fn->held_()[3];  Value s2_46114 = c[0]; 
Value now4_46115 = ({ const Value t85073[] = {s2_46114}; call(stamp3_46041, undefined, t85073, uint32_t(1)); }); Value W9_46116 = get(s2_46114, NM(2075), SITE(53744));
if (truthy(W9_46116)) {
(void)({ const Value t85074 = null; set(W9_46116, NM(219), t85074, SITE(53745)); t85074; });
}
if ((!truthy(({ const Value t85075 = get(s2_46114, NM(1508), SITE(53746)); ({ const Value t85076[] = {Value(function(w5726, "", 1, {may_46064, s2_46114, D11_46038, stamp3_46041, ready7_46051}, 2))}; invoke(t85075, NM(73), SITE(53747), t85076, uint32_t(1)); }); })) || (!truthy(W9_46116) && (less(now4_46115, Value(G.FIRST4_5692), 0) || less(get(get(s2_46114, NM(2089), SITE(53748)), NM(293), SITE(53749)), Value(3.0), 0))))) {
return undefined;
}
double gap3_46117 = (truthy(W9_46116) ? (num(now4_46115) - num(get(W9_46116, NM(1286), SITE(53750)))) : 9.0);
if (!((gap3_46117 > 2.0) || less(f5707(s2_46114, 1.0, stamp3_46041), Value(((gap3_46117 > 1.0) ? 0.7 : 0.25)), 0))) {
return undefined;
}
Value all6_46118 = ({ const Value t85078 = ({ const Value t85077 = D11_46038; invoke(t85077, NM(1111), SITE(53751), nullptr, uint32_t(0)); }); ({ const Value t85079[] = {Value(function(w5727, "", 1, {}, 2))}; invoke(t85078, NM(70), SITE(53752), t85079, uint32_t(1)); }); }); Value home2_46119 = (truthy(({ const Value t85081 = all6_46118; ({ const Value t85082[] = {({ const Value t85083 = D11_46038; invoke(t85083, NM(501), SITE(53754), nullptr, uint32_t(0)); })}; invoke(t85081, NM(443), SITE(53755), t85082, uint32_t(1)); }); })) ? ({ const Value t85080 = D11_46038; invoke(t85080, NM(501), SITE(53753), nullptr, uint32_t(0)); }) : element(all6_46118, 0.0));
if (!truthy(home2_46119)) {
return undefined;
}
Value w_46120 = ({ const Value t85085 = s2_46114; Value t85084 = get(t85085, NM(2075), SITE(53756)); if (!truthy(t85084)) { t85084 = made(SHAPE(888), {Value(0.0), Value(0.0), Value(0.0), TX(2), null, Value(array()), Value(object()), Value(object()), Value(object())}); set(t85085, NM(2075), t85084, SITE(53757)); } t85084; });
Value rest5_46121 = ({ const Value t85086 = all6_46118; ({ const Value t85087[] = {Value(function(w5729, "", 1, {home2_46119}, 2))}; invoke(t85086, NM(70), SITE(53758), t85087, uint32_t(1)); }); }); Value land2_46122 = (((!truthy(get(w_46120, NM(81), SITE(53759))) || !truthy(lengthOf(rest5_46121, SITE(53760)))) || less(f5707(s2_46114, 2.0, stamp3_46041), Value(0.5), 0)) ? home2_46119 : f5708(s2_46114, 3.0, rest5_46121, stamp3_46041)); Value x_46123 = f5707(s2_46114, 4.0, stamp3_46041); Value l_46124 = ({ const Value t85088 = G.COURSES_5284; ({ const Value t85089[] = {Value(function(w5730, "", 1, {land2_46122}, 2))}; invoke(t85088, NM(70), SITE(53761), t85089, uint32_t(1)); }); });
double k_46125 = ((less(get(w_46120, NM(126), SITE(53762)), Value(3.0), 0) || less(x_46123, Value(0.45), 0)) ? 0.0 : (less(x_46123, Value(0.8), 0) ? 1.0 : 2.0));
if (({ Value t85090 = get(element(l_46124, k_46125), NM(80), SITE(53763)); equal(t85090, get(w_46120, NM(81), SITE(53764))); })) {
(void)(k_46125 = ({ double t85091 = (k_46125 + 1.0); Jmod(t85091, (less(get(w_46120, NM(126), SITE(53765)), Value(3.0), 0) ? 2.0 : 3.0)); }));
}
(void)({ const Value t85092 = made(SHAPE(889), {now4_46115, get(element(l_46124, k_46125), NM(80), SITE(53766)), land2_46122, Value(((less(get(w_46120, NM(126), SITE(53767)), Value(1.0), 1) && less(f5707(s2_46114, 5.0, stamp3_46041), Value(0.2), 0)) ? 1.0 : 0.0)), Value(((less(get(w_46120, NM(126), SITE(53768)), Value(0.0), 1) && less(f5707(s2_46114, 6.0, stamp3_46041), Value(0.5), 0)) ? 1.0 : 0.0))}); set(w_46120, NM(219), t85092, SITE(53769)); t85092; });
(void)({ const Value t85093 = now4_46115; set(w_46120, NM(1286), t85093, SITE(53770)); t85093; });
(void)({ const Value t85094 = get(element(l_46124, k_46125), NM(80), SITE(53771)); set(w_46120, NM(81), t85094, SITE(53772)); t85094; });
return undefined;
}
// function 172469
Value w5749(const Call& c) { (void)c;   const Value D11_46038 = c.fn->held_()[0]; const Value s2_46194 = c.fn->held_()[1];  Value v_46209 = c[0]; 
return ({ const Value t85384 = D11_46038; ({ const Value t85385[] = {s2_46194, v_46209}; invoke(t85384, NM(2258), SITE(54041), t85385, uint32_t(2)); }); });
}
// newCareer 172733
Value w5764(const Call& c) { Globals& G = *now_; (void)c;     Value t85482 = c[0]; if (t85482.undef()) t85482 = Value(1.0); Value seed2_46244 = t85482; Value t85483 = c[1]; if (t85483.undef()) t85483 = Value(object()); const Value t85484 = t85483; needObject(t85484); Value t85485 = get(t85484, NM(702), SITE(54167)); if (t85485.undef()) t85485 = Value(2.0); Value level2_46245 = t85485; Value t85486 = get(t85484, NM(91), SITE(54168)); if (t85486.undef()) t85486 = TX(2); Value name_46246 = t85486; Value t85487 = get(t85484, NM(1285), SITE(54169)); if (t85487.undef()) t85487 = TX(3343); Value begin4_46247 = t85487; Value t85488 = get(t85484, NM(1139), SITE(54170)); if (t85488.undef()) t85488 = ({ const Value t85489 = element(made(SHAPE(905), {Value(3600.0), Value(8000.0)}), begin4_46247); truthy(t85489) ? t85489 : Value(5000.0); }); Value start3_46248 = t85488; Value t85490 = get(t85484, NM(817), SITE(54171)); if (t85490.undef()) t85490 = Value(5.0); Value fame_46249 = t85490; 
Value s2_46250 = made(SHAPE(906), {Value(G.VERSION_5702), seed2_46244, Value(double(i32((num(seed2_46244) * 2654435761.0)) | i32(0.0))), name_46246, Value(1.0), Value(1.0), Value(4.0), Value(0.0), Value(false), Value(false), start3_46248, fame_46249, Value(25.0), level2_46245, Value(array()), null, Value(1.0), Value(object()), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object()), Value(object()), Value(object()), Value(object()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), null, null, null, null, Value(array()), call(G.tunedNow_5656, undefined, nullptr, uint32_t(0)), Value(object()), Value(array()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), made(SHAPE(907), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object())})});
for (Walk t85491(({ const Value t85493 = global(NM(50), SITE(54172)); ({ const Value t85494[] = {G.RIVALS_5773}; invoke(t85493, NM(71), SITE(54173), t85494, uint32_t(1)); }); })); t85491.next();) { const Value t85492 = listOf(t85491.now()); Value id_46254 = element(t85492, 0.0); Value r4_46255 = element(t85492, 1.0);
(void)({ Value t85496 = get(s2_46250, NM(2166), SITE(54175)); ({ const Value t85495 = made(SHAPE(908), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), get(r4_46255, NM(2233), SITE(54174)), Value(0.0), null, null, Value(0.0), Value(false)}); put(t85496, id_46254, t85495); t85495; }); });
}
Value f3_46251 = ({ const Value t85497[] = {s2_46250, G.FIRST5_5776}; call(G.shuffle_5717, undefined, t85497, uint32_t(2)); }); Value l_46252 = ({ const Value t85498[] = {s2_46250, G.LAST_5777}; call(G.shuffle_5717, undefined, t85498, uint32_t(2)); });
Box* n3_46253 = box(Value(0.0));
for (Walk t85499(({ const Value t85500 = global(NM(50), SITE(54176)); ({ const Value t85501[] = {G.CLASSES_5756}; invoke(t85500, NM(112), SITE(54177), t85501, uint32_t(1)); }); })); t85499.next();) { Value c2_46256 = t85499.now();
(void)({ Value t85505 = get(s2_46250, NM(2160), SITE(54180)); ({ const Value t85504 = ({ const Value t85502 = global(NM(122), SITE(54178)); ({ const Value t85503[] = {made(SHAPE(6), {Value(14.0)}), Value(function(w5765, "", 2, {c2_46256, Value(reinterpret_cast<uint64_t>(n3_46253), 0), f3_46251, l_46252, s2_46250}, 2))}; invoke(t85502, NM(123), SITE(54179), t85503, uint32_t(2)); }); }); put(t85505, c2_46256, t85504); t85504; }); });
}
(void)({ const Value t85508 = ({ const Value t85506 = global(NM(50), SITE(54181)); ({ const Value t85507[] = {G.CLASSES_5756}; invoke(t85506, NM(112), SITE(54182), t85507, uint32_t(1)); }); }); ({ const Value t85509[] = {Value(function(w5766, "", 1, {s2_46250}, 2))}; invoke(t85508, NM(21), SITE(54183), t85509, uint32_t(1)); }); });
(void)({ const Value t85510 = listed({f5817(s2_46250, Value(19.0), undefined), f5817(s2_46250, Value(14.0), undefined), f5817(s2_46250, Value(22.0), Value(0.2)), (equal(begin4_46247, TX(3344)) ? f5819(f5817(s2_46250, Value(9.0), Value(0.6)), 7400.0) : f5817(s2_46250, Value(9.0), Value(0.15))), f5817(s2_46250, Value(61.0), undefined)}); set(s2_46250, NM(1310), t85510, SITE(54184)); t85510; });
if (equal(begin4_46247, TX(3345))) {
{
Value c2_46262 = f5769(s2_46250, Value(19.0), Value(0.75));
(void)({ const Value t85511 = global(NM(50), SITE(54185)); ({ const Value t85512[] = {c2_46262, made(SHAPE(909), {Value(0.0), Value(58.0), Value(52.0), Value(55.0), Value(48.0), Value(340000.0), Value(340000.0), made(SHAPE(910), {TX(619), Value(64.0)}), listed({made(SHAPE(836), {TX(1210), Value(false)})})})}; invoke(t85511, NM(55), SITE(54186), t85512, uint32_t(2)); }); });
(void)({ const Value t85513 = get(s2_46250, NM(1508), SITE(54187)); ({ const Value t85514[] = {c2_46262}; invoke(t85513, NM(2), SITE(54188), t85514, uint32_t(1)); }); });
}
}
if (equal(begin4_46247, TX(3344))) {
(void)({ const Value t85515 = made(SHAPE(911), {Value(3400.0), Value(3000.0)}); set(s2_46250, NM(2175), t85515, SITE(54189)); t85515; });
}
(void)f5826(s2_46250);
(void)({ const Value t85516[] = {s2_46250, (equal(begin4_46247, TX(3345)) ? TX(3346) : (equal(begin4_46247, TX(3344)) ? TX(3347) : ({ const Value t85517[] = {s2_46250, TX(265), listed({TX(3348), TX(3349), TX(3350)})}; call(G.say3_5718, undefined, t85517, uint32_t(3)); })))}; call(G.note_5786, undefined, t85516, uint32_t(2)); });
return s2_46250;
}
// function 173121
Value w5810(const Call& c) { (void)c;     Value x_46433 = c[0]; 
return element(x_46433, 0.0);
}
// function 175000
Value w5917(const Call& c) { (void)c;   const Value car3_46813 = c.fn->held_()[0];  Value x_46830 = c[0]; 
return Value(!equal(x_46830, car3_46813));
}
// function 177198
Value w6104(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47454 = c[0]; 
return ({ const Value t89593 = p2_47454; ({ const Value t89594[] = {get(G.FIRES_2422, NM(2409), SITE(57834)), Value(0.42), Value(0.9), Value(0.045), TX(4220)}; invoke(t89593, NM(174), SITE(57835), t89594, uint32_t(5)); }); });
}
// function 177573
Value w6138(const Call& c) { (void)c;   const Value x_47594 = c.fn->held_()[0]; const Value y_47592 = c.fn->held_()[1]; const bool old3_47591 = truthy(c.fn->held_()[2]); const Value i1_47577 = c.fn->held_()[3]; const Value i2_47578 = c.fn->held_()[4];  Value p_47598 = c[0]; 
(void)({ const Value t89845 = p_47598; ({ const Value t89846[] = {x_47594, Value(0.0), Value(function(w6139, "", 1, {y_47592}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t89845, NM(664), SITE(57976), t89846, uint32_t(6)); }); });
(void)({ const Value t89847 = p_47598; ({ const Value t89848[] = {x_47594, y_47592, Value(function(w6140, "", 1, {Value(old3_47591), i1_47577, i2_47578}, 2))}; invoke(t89847, NM(664), SITE(57977), t89848, uint32_t(3)); }); });
return undefined;
}
// function 177848
Value w6152(const Call& c) { (void)c;   const Value w_47634 = c.fn->held_()[0]; const Value k_47631 = c.fn->held_()[1]; const Value X_47632 = c.fn->held_()[2]; const Value P15_47629 = c.fn->held_()[3];  Value p2_47658 = c[0]; 
double L5_47659 = (num(w_47634) / num(k_47631));
(void)({ const Value t90010 = p2_47658; ({ const Value t90011[] = {Value(0.0), Value(0.0), Value(L5_47659), Value(0.2), TX(4285)}; invoke(t90010, NM(61), SITE(58067), t90011, uint32_t(5)); }); });
(void)({ const Value t90012 = p2_47658; ({ const Value t90013[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(L5_47659), Value(0.02)})}), TX(4286), Value(0.012)}; invoke(t90012, NM(117), SITE(58068), t90013, uint32_t(3)); }); });
{ double a2_47660 = (Jmod((num(({ const Value t90015[] = {get(P15_47629, NM(186), SITE(58069))}; call(X_47632, undefined, t90015, uint32_t(1)); })) / num(k_47631)), 1.5) - 1.5);
for (; (a2_47660 < L5_47659); (void)(a2_47660 = (a2_47660 + 1.5))) {
{
(void)({ const Value t90016 = p2_47658; ({ const Value t90017[] = {Value((a2_47660 + 0.02)), Value((-0.42)), Value(0.14), Value(0.5), TX(4287)}; invoke(t90016, NM(61), SITE(58070), t90017, uint32_t(5)); }); });
(void)({ const Value t90018 = p2_47658; ({ const Value t90019[] = {listed({listed({Value((a2_47660 + 0.16)), Value((-0.4))}), listed({Value((a2_47660 + 0.52)), Value(0.02)})}), TX(4287), Value(0.07)}; invoke(t90018, NM(117), SITE(58071), t90019, uint32_t(3)); }); });
(void)({ const Value t90020 = p2_47658; ({ const Value t90021[] = {listed({listed({Value((a2_47660 + 0.02)), Value((-0.4))}), listed({Value((a2_47660 - 0.34)), Value(0.02)})}), TX(4287), Value(0.07)}; invoke(t90020, NM(117), SITE(58072), t90021, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 177988
Value w6172(const Call& c) { (void)c;   const Value r4_47717 = c.fn->held_()[0];  Value p3_47721 = c[0]; 
return ({ const Value t90193 = p3_47721; ({ const Value t90194[] = {Value((-0.005)), Value((num(r4_47717) - 0.003)), Value(0.01), Value(0.011), TX(4353), Value(0.0)}; invoke(t90193, NM(61), SITE(58154), t90194, uint32_t(6)); }); });
}
// function 178028
Value w6181(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47736 = c[0]; 
return ({ const Value t90237 = p2_47736; ({ const Value t90238[] = {TX(4365), G.SHEET3_6071}; invoke(t90237, NM(550), SITE(58172), t90238, uint32_t(2)); }); });
}
// function 179504
Value w6274(const Call& c) { (void)c;     Value p3_48101 = c[0]; 
(void)({ const Value t91387 = p3_48101; ({ const Value t91388[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.36), TX(1873), Value(1.0), Value(0.03)}; invoke(t91387, NM(61), SITE(58779), t91388, uint32_t(7)); }); });
for (Walk t91389(listed({Value(0.1), Value(0.36)})); t91389.next();) { Value a2_48102 = t91389.now();
(void)({ const Value t91390 = p3_48101; ({ const Value t91391[] = {a2_48102, Value(0.0), Value(0.04), Value(0.36), TX(4531), Value(0.0)}; invoke(t91390, NM(61), SITE(58780), t91391, uint32_t(6)); }); });
}
(void)({ const Value t91392 = p3_48101; ({ const Value t91393[] = {Value(0.25), Value(0.36), Value(0.06), Value(0.0), Value(M_PI), TX(4531), Value(0.02)}; invoke(t91392, NM(275), SITE(58781), t91393, uint32_t(7)); }); });
(void)({ const Value t91394 = p3_48101; ({ const Value t91395[] = {TX(4532), Value(0.25), Value(0.2), Value(0.05), TX(4533)}; invoke(t91394, NM(174), SITE(58782), t91395, uint32_t(5)); }); });
(void)({ const Value t91396 = p3_48101; ({ const Value t91397[] = {TX(4534), Value(0.25), Value(0.13), Value(0.038), TX(4533)}; invoke(t91396, NM(174), SITE(58783), t91397, uint32_t(5)); }); });
return undefined;
}
// function 179674
Value w6305(const Call& c) { (void)c;   const double L5_48152 = num(c.fn->held_()[0]);  Value p3_48155 = c[0]; 
return ({ const Value t91575 = p3_48155; ({ const Value t91576[] = {Value(0.16), Value(function(w6306, "", 0, {p3_48155, Value(L5_48152)}, 2))}; invoke(t91575, NM(1191), SITE(58872), t91576, uint32_t(2)); }); });
}
// function 180004
Value w6336(const Call& c) { (void)c;   const Value t_48202 = c.fn->held_()[0];  Value p2_48221 = c[0]; 
double a2_48222 = (0.16 * std::sin((num(t_48202) * 0.5)));
(void)({ const Value t91771 = p2_48221; ({ const Value t91772[] = {Value(a2_48222), Value(0.0), Value(function(w6337, "", 1, {t_48202}, 2)), Value(0.0), Value(((std::cos((num(t_48202) * 0.5)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t91771, NM(664), SITE(58992), t91772, uint32_t(6)); }); });
return undefined;
}
// function 180782
Value w6373(const Call& c) { (void)c;     Value p2_48335 = c[0]; 
return f2037(p2_48335, undefined);
}
// view 181073
Value w6449(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48564 = c.fn->held_()[0]; const Value end2_48571 = c.fn->held_()[1]; const Value G22_48565 = c.fn->held_()[2];  Value t_48574 = c[0]; 
return listed({({ const Value t92495[] = {Value((num(get(P15_48564, NM(186), SITE(59404))) - 1.7)), Value((num(add(end2_48571, get(G22_48565, NM(166), SITE(59405)))) / 2.0)), ({ const Value t92496[] = {t_48574, Value(3.4), Value(5.4)}; call(G.S37_6195, undefined, t92496, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92495, uint32_t(3)); }), Value(1.2), Value(1.0)});
}
// function 181206
Value w6500(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48714 = c[0]; 
(void)({ const Value t92754 = p2_48714; ({ const Value t92755[] = {Value(0.0), Value(0.0), Value(0.09), Value(0.28), TX(4448), G.INK14_6194, Value(0.03)}; invoke(t92754, NM(61), SITE(59605), t92755, uint32_t(7)); }); });
(void)({ const Value t92756 = p2_48714; ({ const Value t92757[] = {Value(0.015), Value(0.28), Value(0.06), Value(0.05), TX(1864)}; invoke(t92756, NM(61), SITE(59606), t92757, uint32_t(5)); }); });
return undefined;
}
// street8 184478
Value f6716(Value c2_49614, Value d_49615) { Globals& G = *now_; 
const Value t94428 = c2_49614; needObject(t94428); Value P15_49616 = get(t94428, NM(876), SITE(60715)); Value G22_49617 = get(t94428, NM(703), SITE(60716)); Value e_49618 = ({ const Value t94433 = ({ Value t94430; t94430 = ({ const Value t94432 = get(({ Value t94431 = G.ART2_708; element(t94431, get(G22_49617, NM(495), SITE(60717))); }), NM(313), SITE(60718)); if (t94432.none()) goto L94429; element(t94432, 0.0); }); L94429: t94430; }); truthy(t94433) ? t94433 : made(SHAPE(33), {get(G22_49617, NM(394), SITE(60719)), Value(0.3)}); }); Value a2_49619 = ({ const Value t94434[] = {P15_49616, Value(1.9)}; call(G.spot6_6371, undefined, t94434, uint32_t(2)); }); Value b_49620 = ({ const Value t94436 = get(d_49615, NM(1512), SITE(60720)); truthy(t94436) ? t94436 : ({ const Value t94435[] = {get(d_49615, NM(673), SITE(60721))}; call(G.HOST_6326, undefined, t94435, uint32_t(1)); }); }); double cut3_49621 = 1.9; double len3_49622 = 6.4;
return made(SHAPE(1050), {Value(len3_49622), listed({Value(cut3_49621)}), listed({Value(0.62)}), Value((len3_49622 - 0.1)), Value(function(w6717, "view", 1, {Value(cut3_49621), e_49618, G22_49617, a2_49619}, 2)), listed({listed({Value((cut3_49621 + 0.9)), TX(4644), TX(4716)})}), listed({listed({Value((cut3_49621 + 0.3)), TX(4684), Value(2.0), Value(0.1)}), listed({Value(4.1), TX(1419), Value(0.0), Value(0.1)})}), Value(function(w6718, "at", 1, {a2_49619, b_49620, Value(cut3_49621), e_49618}, 0))});
}
// r4 191611
Value f6800(Value e_49971, Box* m3_49981) { Globals& G = *now_; 
return ({ const Value t95184[] = {get(e_49971, NM(492), SITE(61274)), Value(977.0), (m3_49981->v = Value((num(m3_49981->v) + 1.0)))}; call(G.hash_268, undefined, t95184, uint32_t(3)); });
}
Value w6800(const Call& c) { (void)c; const Value e_49971 = c.fn->held_()[0]; Box* m3_49981 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f6800(e_49971, m3_49981)); }
// num 77
Value w6952(const Call& c) { (void)c; Value self = c.self;    Value kind3_50419 = c[0]; Value v_50420 = c[1]; Value t97664 = c[2]; if (t97664.undef()) t97664 = Value(0.0); Value d_50421 = t97664; 
return ({ const Value t97671 = ({ const Value t97667 = ({ const Value t97665 = self; ({ const Value t97666[] = {kind3_50419, v_50420}; invoke(t97665, NM(267), SITE(64043), t97666, uint32_t(2)); }); }); ({ const Value t97668[] = {({ const Value t97669 = self; ({ const Value t97670[] = {kind3_50419, d_50421}; invoke(t97669, NM(2664), SITE(64044), t97670, uint32_t(2)); }); })}; invoke(t97667, NM(437), SITE(64045), t97668, uint32_t(1)); }); }); ({ const Value t97672[] = {regex(TX(5373), ""), TX(2)}; invoke(t97671, NM(1654), SITE(64046), t97672, uint32_t(2)); }); });
}
// chip 362
Value w6977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_50491 = c[0]; 
Value F6_50492 = (truthy(({ const Value t97946 = on14_50491; !truthy(t97946) ? t97946 : get(self, NM(4), SITE(64315)); })) ? call(G.chip_49, undefined, nullptr, uint32_t(0)) : null); Value has10_50493 = (equal(({ Value t97948; t97948 = ({ const Value t97949 = get(G.CHIP_48, NM(586), SITE(64317)); if (t97949.none()) goto L97947; get(t97949, NM(2415), SITE(64318)); }); L97947: t97948; }), self) ? get(G.CHIP_48, NM(586), SITE(64316)) : null);
if (equal(F6_50492, has10_50493)) {
return undefined;
}
if (truthy(has10_50493)) {
{
(void)({ const Value t97950 = get(has10_50493, NM(872), SITE(64319)); ({ const Value t97951[] = {get(self, NM(484), SITE(64320))}; invoke(t97950, NM(2686), SITE(64321), t97951, uint32_t(1)); }); });
(void)({ const Value t97952 = get(self, NM(287), SITE(64322)); ({ const Value t97953[] = {get(has10_50493, NM(872), SITE(64323))}; invoke(t97952, NM(2687), SITE(64324), t97953, uint32_t(1)); }); });
(void)({ const Value t97954 = get(self, NM(484), SITE(64325)); set(self, NM(605), t97954, SITE(64326)); t97954; });
(void)({ const Value t97957 = ({ const Value t97955 = get(self, NM(605), SITE(64327)); ({ const Value t97956[] = {TX(20), get(self, NM(1015), SITE(64328))}; invoke(t97955, NM(43), SITE(64329), t97956, uint32_t(2)); }); }); set(self, NM(7), t97957, SITE(64330)); t97957; });
(void)({ const Value t97958 = null; set(has10_50493, NM(2415), t97958, SITE(64331)); t97958; });
(void)({ Value t97961 = get(has10_50493, NM(872), SITE(64334)); ({ const double t97960 = ({ const double t97959 = 1.0; set(get(has10_50493, NM(872), SITE(64332)), NM(42), Value(t97959), SITE(64333)); t97959; }); set(t97961, NM(29), Value(t97960), SITE(64335)); t97960; }); });
(void)({ const Value t97962 = null; set(self, NM(484), t97962, SITE(64336)); t97962; });
(void)({ const bool t97963 = true; set(self, NM(2569), Value(t97963), SITE(64337)); t97963; });
return undefined;
}
}
if (truthy(get(F6_50492, NM(2415), SITE(64338)))) {
(void)({ const Value t97964 = get(F6_50492, NM(2415), SITE(64339)); ({ const Value t97965[] = {Value(false)}; invoke(t97964, NM(2638), SITE(64340), t97965, uint32_t(1)); }); });
}
Value o_50494 = ({ const Value t97966 = get(self, NM(605), SITE(64341)); set(self, NM(484), t97966, SITE(64342)); t97966; }); Value c2_50495 = get(F6_50492, NM(872), SITE(64343));
for (Walk t97967(({ Arr* t97968 = array(1); spread(t97968, get(c2_50495, NM(2688), SITE(64344))); Value{t97968}; })); t97967.next();) { Value a2_50496 = t97967.now();
if (!truthy(({ const Value t97969 = listed({TX(5385), TX(5386)}); ({ const Value t97970[] = {get(a2_50496, NM(91), SITE(64345))}; invoke(t97969, NM(443), SITE(64346), t97970, uint32_t(1)); }); }))) {
(void)({ const Value t97971 = c2_50495; ({ const Value t97972[] = {get(a2_50496, NM(91), SITE(64347))}; invoke(t97971, NM(2689), SITE(64348), t97972, uint32_t(1)); }); });
}
}
for (Walk t97973(get(o_50494, NM(2688), SITE(64349))); t97973.next();) { Value a2_50497 = t97973.now();
if (!truthy(({ const Value t97974 = listed({TX(5385), TX(5386)}); ({ const Value t97975[] = {get(a2_50497, NM(91), SITE(64350))}; invoke(t97974, NM(443), SITE(64351), t97975, uint32_t(1)); }); }))) {
(void)({ const Value t97976 = c2_50495; ({ const Value t97977[] = {get(a2_50497, NM(91), SITE(64352)), get(a2_50497, NM(114), SITE(64353))}; invoke(t97976, NM(106), SITE(64354), t97977, uint32_t(2)); }); });
}
}
(void)({ const Value t97978 = self; set(F6_50492, NM(2415), t97978, SITE(64355)); t97978; });
(void)({ const Value t97979 = c2_50495; set(self, NM(605), t97979, SITE(64356)); t97979; });
(void)({ const Value t97980 = get(F6_50492, NM(1393), SITE(64357)); set(self, NM(7), t97980, SITE(64358)); t97980; });
(void)({ const Value t97981 = o_50494; ({ const Value t97982[] = {c2_50495}; invoke(t97981, NM(2686), SITE(64359), t97982, uint32_t(1)); }); });
(void)({ const double t97984 = ({ const double t97983 = 1.0; set(o_50494, NM(42), Value(t97983), SITE(64360)); t97983; }); set(o_50494, NM(29), Value(t97984), SITE(64361)); t97984; });
(void)({ const Value t97985 = get(self, NM(287), SITE(64362)); ({ const Value t97986[] = {c2_50495}; invoke(t97985, NM(2685), SITE(64363), t97986, uint32_t(1)); }); });
(void)({ const bool t97987 = true; set(self, NM(2569), Value(t97987), SITE(64364)); t97987; });
return undefined;
}
// flanks 912
Value w7059(const Call& c) { Globals& G = *now_; (void)c;     Value w_50797 = c[0]; 
return (truthy(get(G.HUD_71, NM(551), SITE(64921))) ? listed({Value(0.0), Value(0.0)}) : listed({({ const Value t98628[] = {w_50797}; call(G.flank_109, undefined, t98628, uint32_t(1)); }), (truthy(({ const Value t98630 = get(G.low_68, NM(2568), SITE(64920)); !truthy(t98630) ? t98630 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); })) ? Value(0.0) : ({ const Value t98629[] = {w_50797}; call(G.flank_109, undefined, t98629, uint32_t(1)); }))}));
}
// function 959
Value w7071(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_50813 = c.fn->held_()[0]; const Value all6_50814 = c.fn->held_()[1];  Value k_50821 = c[0]; 
bool na_50822 = (equal(k_50821, TX(2680)) && equal(get(car3_50813, NM(2058), SITE(65007)), TX(1326))); Value c2_50823 = element(all6_50814, (equal(k_50821, TX(2680)) ? (na_50822 ? TX(1663) : TX(5227)) : k_50821));
if (!truthy(c2_50823)) {
return null;
}
Value o_50824 = ({ Arr* t98732 = array(1); spread(t98732, c2_50823); Value{t98732}; });
(void)({ const Value t98733 = (na_50822 ? TX(5402) : element(G.SIDE_116, k_50821)); put(o_50824, Value(1.0), t98733); t98733; });
return o_50824;
}
// Y 1345
Value w7128(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double base11_51111 = num(c.fn->held_()[0]); const double H7_51112 = num(c.fn->held_()[1]);  Value v_51126 = c[0]; 
return Value((base11_51111 - (num(({ const Value t99377[] = {Value((num(v_51126) / num(get(self, NM(13), SITE(65628)))))}; call(G.clamp_34, undefined, t99377, uint32_t(1)); })) * H7_51112)));
}
// function 3351
Value w7310(const Call& c) { (void)c;   const Value p_52330 = c.fn->held_()[0];  const Value t102339 = listOf(c[0]); Value c2_52341 = element(t102339, 0.0); Value on14_52342 = element(t102339, 1.0); Value i_52343 = c[1]; 
return ({ const Value t102340 = p_52330; ({ const Value t102341[] = {Value((-4.6)), Value((6.0 + (num(i_52343) * 14.0))), Value(9.2), Value(9.0), Value(1.6), (truthy(on14_52342) ? c2_52341 : TX(6069))}; invoke(t102340, NM(476), SITE(67411), t102341, uint32_t(6)); }); });
}
// function 4881
Value w7407(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value px3_52983 = c.fn->held_()[0]; const Value py2_52984 = c.fn->held_()[1]; const Value r4_52985 = c.fn->held_()[2]; const Value c2_52986 = c.fn->held_()[3]; const Value on14_52987 = c.fn->held_()[4]; Box* rim4_52988 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t103605 = self; ({ const Value t103606[] = {px3_52983, py2_52984, r4_52985, c2_52986, on14_52987, rim4_52988->v}; invoke(t103605, NM(133), SITE(68230), t103606, uint32_t(6)); }); });
}
// worn 7311
Value w7645(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54161 = c[0]; Value t_54162 = c[1]; 
if (truthy(({ const Value t107186 = call(G.eights_108, undefined, nullptr, uint32_t(0)); truthy(t107186) ? t107186 : get(G.EYE_113, NM(680), SITE(70820)); }))) {
return undefined;
}
double w_54163 = ((num(call(G.slim_77, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double hi_54164 = (truthy(({ const Value t107187 = call(G.roomy_75, undefined, nullptr, uint32_t(0)); !truthy(t107187) ? t107187 : Value(!truthy(get(G.EYE_113, NM(680), SITE(70821)))); })) ? 40.0 : 0.0); double y_54165 = (((truthy(({ const double t107188 = hi_54164; !truthy(t107188) ? Value(t107188) : Value(less(get(G.HUD_71, NM(2699), SITE(70824)), Value(6.0), 1)); })) ? 0.0 : ((num(get(get(self, NM(103), SITE(70822)), NM(140), SITE(70823))) - hi_54164) / 4.0)) - 6.0) + hi_54164); double l0_54166 = (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? ({ Value t107189 = get(get(self, NM(103), SITE(70825)), NM(4), SITE(70826)); (num(t107189) - num(call(G.slim_77, undefined, nullptr, uint32_t(0)))); }) : 0.0); Value at19_54167 = listed({Value(l0_54166), Value(((l0_54166 + w_54163) + 8.0))});
(void)({ const Value t107190 = listed({listed({TX(5454), get(t_54162, NM(2000), SITE(70827))}), listed({TX(5455), get(t_54162, NM(2007), SITE(70828))})}); ({ const Value t107191[] = {Value(function(w7646, "", 2, {x_54161, at19_54167, Value(y_54165), Value(w_54163), self}, 2))}; invoke(t107190, NM(21), SITE(70829), t107191, uint32_t(1)); }); });
return undefined;
}
// S 7520
Value w7680(const Call& c) { (void)c;     Value k_54300 = c[0]; Value x_54301 = c[1]; Value y_54302 = c[2]; Value r4_54303 = c[3]; Value o_54304 = c[4]; 
return ({ Obj* t107436 = object(5); t107436->put(NM(152), k_54300); t107436->put(NM(7), x_54301); t107436->put(NM(8), y_54302); t107436->put(NM(61), r4_54303); copyInto(t107436, o_54304); Value{t107436}; });
}
// trip 8127
Value w7753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_54589 = ({ Value t107957 = get(self, NM(474), SITE(71563)); (num(t107957) * num(get(G.U_21, NM(152), SITE(71564)))); });
return ((w_54589 < 1000.0) ? ({ const Value t107958 = Value(w_54589); ({ const Value t107959[] = {Value(1.0)}; invoke(t107958, NM(437), SITE(71565), t107959, uint32_t(1)); }); }) : Value(toStr(Value(std::floor(w_54589)))));
}
// draw 10459
Value w7958(const Call& c) { (void)c;     Value x_55676 = c[0]; Value w_55677 = c[1]; Value h4_55678 = c[2]; 
Value g_55679 = ({ const Value t110464 = x_55676; ({ const Value t110465[] = {Value(0.0), Value(0.0), w_55677, Value((num(h4_55678) * 0.8))}; invoke(t110464, NM(301), SITE(73687), t110465, uint32_t(4)); }); });
(void)({ const Value t110466 = listed({listed({TX(6849), Value(0.0)}), listed({TX(6850), Value(0.28)}), listed({TX(6851), Value(0.5)}), listed({TX(6852), Value(0.68)}), listed({TX(6853), Value(0.86)}), listed({TX(6854), Value(1.0)})}); ({ const Value t110467[] = {Value(function(w7959, "", 1, {g_55679}, 2))}; invoke(t110466, NM(21), SITE(73688), t110467, uint32_t(1)); }); });
(void)({ const Value t110468 = g_55679; set(x_55676, NM(27), t110468, SITE(73689)); t110468; });
(void)({ const Value t110469 = x_55676; ({ const Value t110470[] = {Value(0.0), Value(0.0), w_55677, h4_55678}; invoke(t110469, NM(46), SITE(73690), t110470, uint32_t(4)); }); });
return undefined;
}
// function 11138
Value w8048(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56045 = c.fn->held_()[0];  Value s2_56054 = c[0]; 
(void)({ const Value t111031[] = {K2_56045, Value((-146.0)), Value(38.0), Value((less(s2_56054, Value(0.0), 1) ? 60.0 : (-66.0))), Value((-40.0)), Value(98.0), Value((less(s2_56054, Value(0.0), 1) ? 66.0 : (-60.0))), TX(120)}; call(G.box2_432, undefined, t111031, uint32_t(8)); });
(void)({ const Value t111032[] = {K2_56045, Value((-145.0)), Value(91.0), Value((less(s2_56054, Value(0.0), 1) ? 66.0 : (-67.0))), Value((-41.0)), Value(96.0), Value((less(s2_56054, Value(0.0), 1) ? 67.0 : (-66.0))), G.GOLD2_421}; call(G.box2_432, undefined, t111032, uint32_t(8)); });
return undefined;
}
// nose 12230
Value w8148(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56340 = c[0]; 
(void)({ const Value t112025 = P15_56340; ({ const Value t112026[] = {({ const Value t112027[] = {Value(100.0), Value(66.0), Value(146.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112027, uint32_t(7)); }), Value(100.0), Value(146.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112025, NM(127), SITE(74192), t112026, uint32_t(4)); }); });
(void)({ const Value t112028[] = {P15_56340, TX(6995), TX(6996)}; call(G.line_468, undefined, t112028, uint32_t(3)); });
(void)f115(P15_56340, listed({Value(150.0), Value(89.0), Value(234.0), Value(80.0), Value(9.0), Value((-1.4)), Value(2.0)}), undefined);
(void)({ const Value t112029[] = {P15_56340, Value(92.0)}; call(G.vanface_498, undefined, t112029, uint32_t(2)); });
Value d_56341 = ({ const Value t112030[] = {Value(74.0), Value(48.0), Value(97.0), Value(54.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112030, uint32_t(7)); });
(void)({ const Value t112031[] = {P15_56340, d_56341, Value(74.0), Value(97.0)}; call(G.hole_470, undefined, t112031, uint32_t(4)); });
(void)({ const Value t112032[] = {P15_56340, Value(76.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(129), Value(0.8), Value(1.6)}; call(G.slats_469, undefined, t112032, uint32_t(9)); });
(void)({ const Value t112033[] = {P15_56340, Value(36.0), Value(70.0), TX(119), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump_7234, undefined, t112033, uint32_t(7)); });
(void)({ const Value t112034[] = {P15_56340, ({ const Value t112035[] = {Value(41.0), Value(46.0), Value(50.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t112035, uint32_t(5)); }), Value(41.0), Value(50.0)}; call(G.hole_470, undefined, t112034, uint32_t(4)); });
(void)({ const Value t112036 = P15_56340; ({ const Value t112037[] = {({ const Value t112038[] = {Value(74.0), Value(50.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t112038, uint32_t(4)); }), TX(70)}; invoke(t112036, NM(129), SITE(74193), t112037, uint32_t(2)); }); });
(void)({ const Value t112039[] = {P15_56340, Value(59.0), TX(121)}; call(G.plate_7235, undefined, t112039, uint32_t(3)); });
return undefined;
}
// first 13629
Value w8251(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56569 = c[0]; 
(void)({ const Value t113611[] = {P15_56569, Value(118.0), Value(122.0)}; call(G.deck_529, undefined, t113611, uint32_t(3)); });
return undefined;
}
// rear 15075
Value w8361(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56868 = c[0]; 
(void)({ const Value t115134[] = {P15_56868, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_557, undefined, t115134, uint32_t(4)); });
(void)({ const Value t115135[] = {P15_56868, Value(42.0), Value(124.0)}; call(G.mirrorglass_558, undefined, t115135, uint32_t(3)); });
(void)({ const Value t115136 = P15_56868; ({ const Value t115137[] = {({ const Value t115138[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan_447, undefined, t115138, uint32_t(5)); }), G.SKY_455, Value(0.45)}; invoke(t115136, NM(116), SITE(75138), t115137, uint32_t(3)); }); });
(void)({ const Value t115139 = P15_56868; ({ const Value t115140[] = {({ const Value t115141[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan_447, undefined, t115141, uint32_t(5)); }), Value(0.7), TX(119), Value(0.7)}; invoke(t115139, NM(117), SITE(75139), t115140, uint32_t(4)); }); });
(void)({ const Value t115142[] = {P15_56868, Value(33.0), Value(18.0)}; call(G.tyre_546, undefined, t115142, uint32_t(3)); });
(void)({ const Value t115143[] = {P15_56868, listed({Value(21.0), Value(137.0)}), listed({Value(36.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_547}; call(G.arm_550, undefined, t115143, uint32_t(5)); });
(void)({ const Value t115144[] = {P15_56868, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(66.0)}), listed({Value(24.0), Value(38.0)}), G.LEA_547}; call(G.leg_549, undefined, t115144, uint32_t(5)); });
(void)({ const Value t115145[] = {P15_56868, Value(86.0), Value(143.0), Value(18.0), Value(24.0), G.LEA_547}; call(G.trunk_551, undefined, t115145, uint32_t(6)); });
Value c2_56869 = ({ const Value t115146[] = {Value(21.0), Value(48.0), Value(48.0), Value(86.0), Value(4.0)}; call(G.bx3_445, undefined, t115146, uint32_t(5)); });
(void)({ const Value t115147 = P15_56868; ({ const Value t115148[] = {c2_56869, TX(120)}; invoke(t115147, NM(129), SITE(75140), t115148, uint32_t(2)); }); });
(void)({ const Value t115149 = P15_56868; ({ const Value t115150[] = {c2_56869, Value(48.0), Value(86.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115149, NM(135), SITE(75141), t115150, uint32_t(4)); }); });
(void)({ const Value t115151 = P15_56868; ({ const Value t115152[] = {c2_56869, Value(0.6), TX(70), Value(0.8)}; invoke(t115151, NM(128), SITE(75142), t115152, uint32_t(4)); }); });
(void)({ const Value t115153 = P15_56868; ({ const Value t115154[] = {TX(7174), Value(0.7), TX(70), Value(0.7)}; invoke(t115153, NM(128), SITE(75143), t115154, uint32_t(4)); }); });
(void)({ const Value t115155 = P15_56868; ({ const Value t115156[] = {({ const Value t115157[] = {Value(30.0), Value(72.0), Value(39.0), Value(80.0), Value(1.0)}; call(G.bx3_445, undefined, t115157, uint32_t(5)); }), TX(119)}; invoke(t115155, NM(129), SITE(75144), t115156, uint32_t(2)); }); });
(void)({ const Value t115158 = P15_56868; ({ const Value t115159[] = {({ const Value t115160[] = {Value(24.0), Value(52.0), Value(45.0), Value(56.0), Value(1.0)}; call(G.bx3_445, undefined, t115160, uint32_t(5)); }), TX(59), Value(0.8)}; invoke(t115158, NM(129), SITE(75145), t115159, uint32_t(3)); }); });
Value t_56870 = ({ const Value t115161[] = {Value((-21.0)), Value(90.0), Value(21.0), Value(120.0), Value(5.0)}; call(G.bx3_445, undefined, t115161, uint32_t(5)); });
(void)({ const Value t115162 = P15_56868; ({ const Value t115163[] = {t_56870, TX(120)}; invoke(t115162, NM(116), SITE(75146), t115163, uint32_t(2)); }); });
(void)({ const Value t115164 = P15_56868; ({ const Value t115165[] = {t_56870, Value(90.0), Value(120.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.32)})})}; invoke(t115164, NM(127), SITE(75147), t115165, uint32_t(4)); }); });
(void)({ const Value t115166 = P15_56868; ({ const Value t115167[] = {t_56870, Value(0.6), TX(70), Value(0.8)}; invoke(t115166, NM(117), SITE(75148), t115167, uint32_t(4)); }); });
(void)({ const Value t115168 = P15_56868; ({ const Value t115169[] = {TX(7175), Value(0.8), TX(70), Value(0.7)}; invoke(t115168, NM(117), SITE(75149), t115169, uint32_t(4)); }); });
(void)({ const Value t115170 = P15_56868; ({ const Value t115171[] = {({ const Value t115172[] = {Value((-4.0)), Value(104.0), Value(4.0), Value(111.0), Value(1.0)}; call(G.bx3_445, undefined, t115172, uint32_t(5)); }), TX(119)}; invoke(t115170, NM(116), SITE(75150), t115171, uint32_t(2)); }); });
(void)({ const Value t115173 = P15_56868; ({ const Value t115174[] = {({ const Value t115175[] = {Value((-17.0)), Value(94.0), Value(17.0), Value(98.0), Value(1.0)}; call(G.bx3_445, undefined, t115175, uint32_t(5)); }), TX(59), Value(0.8)}; invoke(t115173, NM(116), SITE(75151), t115174, uint32_t(3)); }); });
Value s2_56871 = ({ const Value t115176[] = {listed({Value((-10.0)), Value(74.0), Value(3.0)}), listed({Value(10.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(89.0), Value(3.0)}), listed({Value((-14.0)), Value(89.0), Value(3.0)})}; call(G.pp_444, undefined, t115176, uint32_t(4)); });
(void)({ const Value t115177 = P15_56868; ({ const Value t115178[] = {s2_56871, TX(120)}; invoke(t115177, NM(116), SITE(75152), t115178, uint32_t(2)); }); });
(void)({ const Value t115179 = P15_56868; ({ const Value t115180[] = {s2_56871, Value(74.0), Value(89.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(1.0), G.SH_453, Value(0.0)})})}; invoke(t115179, NM(127), SITE(75153), t115180, uint32_t(4)); }); });
(void)({ const Value t115181 = P15_56868; ({ const Value t115182[] = {TX(60), ({ const Value t115183[] = {Value(1.0), Value(77.0), Value(9.0), Value(84.0), Value(1.6)}; call(G.bx3_445, undefined, t115183, uint32_t(5)); })}; invoke(t115181, NM(133), SITE(75154), t115182, uint32_t(2)); }); });
(void)({ const Value t115184 = P15_56868; ({ const Value t115185[] = {TX(143), ({ const Value t115186[] = {Value(17.0), Value(80.0), Value(3.4), Value(2.6)}; call(G.ov3_446, undefined, t115186, uint32_t(4)); })}; invoke(t115184, NM(133), SITE(75155), t115185, uint32_t(2)); }); });
(void)({ const Value t115187 = P15_56868; ({ const Value t115188[] = {({ const Value t115189[] = {listed({Value((-9.0)), Value(46.0), Value(1.0)}), listed({Value(9.0), Value(46.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_444, undefined, t115189, uint32_t(4)); }), TX(119)}; invoke(t115187, NM(116), SITE(75156), t115188, uint32_t(2)); }); });
(void)({ const Value t115190 = P15_56868; ({ const Value t115191[] = {Value(0.0), Value(60.0), Value(20.0), Value(18.0)}; invoke(t115190, NM(136), SITE(75157), t115191, uint32_t(4)); }); });
(void)({ const Value t115192 = P15_56868; ({ const Value t115193[] = {({ const Value t115194[] = {Value((-18.0)), Value(42.0), Value(4.6), Value(5.4)}; call(G.ov3_446, undefined, t115194, uint32_t(4)); }), TX(128)}; invoke(t115192, NM(116), SITE(75158), t115193, uint32_t(2)); }); });
(void)({ const Value t115195 = P15_56868; ({ const Value t115196[] = {({ const Value t115197[] = {Value((-18.0)), Value(42.0), Value(3.0), Value(3.8)}; call(G.ov3_446, undefined, t115197, uint32_t(4)); }), TX(70)}; invoke(t115195, NM(116), SITE(75159), t115196, uint32_t(2)); }); });
(void)({ const Value t115198[] = {P15_56868, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(0.0), TX(120)}; call(G.lid_552, undefined, t115198, uint32_t(5)); });
return undefined;
}
// lid 15552
Value w8384(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56945 = c[0]; 
(void)({ const Value t115759 = P15_56945; ({ const Value t115760[] = {({ const Value t115761[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx3_445, undefined, t115761, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t115759, NM(116), SITE(75386), t115760, uint32_t(3)); }); });
return undefined;
}
// first 15626
Value w8393(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56957 = c[0]; 
(void)({ const Value t115825 = P15_56957; ({ const Value t115826[] = {TX(7224), listed({Value(150.0), Value(206.0), Value(230.0)}), Value(0.85)}; invoke(t115825, NM(116), SITE(75403), t115826, uint32_t(3)); }); });
(void)({ const Value t115827 = P15_56957; ({ const Value t115828[] = {TX(7225), listed({Value(170.0), Value(226.0), Value(255.0)}), Value(0.4)}; invoke(t115827, NM(116), SITE(75404), t115828, uint32_t(3)); }); });
(void)({ const Value t115829 = P15_56957; ({ const Value t115830[] = {({ const Value t115831[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_444, undefined, t115831, uint32_t(5)); }), TX(165)}; invoke(t115829, NM(129), SITE(75405), t115830, uint32_t(2)); }); });
(void)({ const Value t115832 = P15_56957; ({ const Value t115833[] = {({ const Value t115834[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_444, undefined, t115834, uint32_t(5)); }), Value(88.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115832, NM(135), SITE(75406), t115833, uint32_t(4)); }); });
return undefined;
}
// nose 16191
Value w8447(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57071 = c[0]; 
for (Walk t116418(listed({Value(0.0), Value(46.0), Value(92.0)})); t116418.next();) { Value x_57072 = t116418.now();
(void)({ const Value t116419 = P15_57071; ({ const Value t116420[] = {({ const Value t116421[] = {listed({Value((num(x_57072) - (truthy(x_57072) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_57072, Value(5.0)), Value(121.0)}), listed({Value(((num(x_57072) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t116422 = (num(x_57072) * 1.24); (t116422 - (truthy(x_57072) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_444, undefined, t116421, uint32_t(4)); }), TX(281)}; invoke(t116419, NM(129), SITE(75571), t116420, uint32_t(2)); }); });
}
(void)({ const Value t116423 = P15_57071; ({ const Value t116424[] = {({ const Value t116425[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx3_445, undefined, t116425, uint32_t(5)); }), TX(113)}; invoke(t116423, NM(116), SITE(75572), t116424, uint32_t(2)); }); });
(void)({ const Value t116426 = P15_57071; ({ const Value t116427[] = {({ const Value t116428[] = {Value(28.0), Value(64.0), Value(42.0), Value(112.0)}; call(G.bx3_445, undefined, t116428, uint32_t(4)); }), TX(119)}; invoke(t116426, NM(129), SITE(75573), t116427, uint32_t(2)); }); });
return undefined;
}
// rear 16642
Value w8474(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57181 = c[0]; 
Value B14_57182 = ({ const Value t117242[] = {G.S6_585, TX(7441)}; call(G.hull_578, undefined, t117242, uint32_t(2)); });
(void)({ const Value t117243 = P15_57181; ({ const Value t117244[] = {Value(74.4), Value(31.4), Value(24.5)}; invoke(t117243, NM(150), SITE(75855), t117244, uint32_t(3)); }); });
(void)({ const Value t117245 = P15_57181; ({ const Value t117246[] = {({ const Value t117247[] = {TX(7442)}; call(G.m_577, undefined, t117247, uint32_t(1)); }), TX(70)}; invoke(t117245, NM(116), SITE(75856), t117246, uint32_t(2)); }); });
(void)({ const Value t117248 = P15_57181; ({ const Value t117249[] = {B14_57182}; invoke(t117248, NM(116), SITE(75857), t117249, uint32_t(1)); }); });
(void)({ const Value t117250[] = {P15_57181, B14_57182, Value(173.5), Value(131.2), Value(17.0), Value(52.0)}; call(G.round3_581, undefined, t117250, uint32_t(6)); });
if (!truthy(get(get(P15_57181, NM(171), SITE(75858)), NM(1185), SITE(75859)))) {
(void)({ const Value t117251 = P15_57181; ({ const Value t117252[] = {({ const Value t117253[] = {TX(7443)}; call(G.s_576, undefined, t117253, uint32_t(1)); }), Value(90.0), Value(121.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(28.0), Value(34.0), Value(38.0)})})})}; invoke(t117251, NM(135), SITE(75860), t117252, uint32_t(4)); }); });
}
Value G22_57183 = ({ const Value t117254[] = {TX(7444)}; call(G.m_577, undefined, t117254, uint32_t(1)); });
(void)({ const Value t117255 = P15_57181; ({ const Value t117256[] = {G22_57183, TX(70)}; invoke(t117255, NM(116), SITE(75861), t117256, uint32_t(2)); }); });
(void)({ const Value t117257 = P15_57181; ({ const Value t117258[] = {({ const Value t117259[] = {TX(7445)}; call(G.m_577, undefined, t117259, uint32_t(1)); }), Value(96.0), Value(121.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t117257, NM(127), SITE(75862), t117258, uint32_t(4)); }); });
(void)({ const Value t117260 = P15_57181; ({ const Value t117261[] = {G22_57183, Value(0.4), TX(123), Value(0.6)}; invoke(t117260, NM(117), SITE(75863), t117261, uint32_t(4)); }); });
(void)({ const Value t117262 = P15_57181; ({ const Value t117263[] = {({ const Value t117264[] = {TX(7446)}; call(G.s_576, undefined, t117264, uint32_t(1)); }), Value(0.8), TX(113), Value(0.55)}; invoke(t117262, NM(117), SITE(75864), t117263, uint32_t(4)); }); });
(void)({ const Value t117265 = P15_57181; ({ const Value t117266[] = {({ const Value t117267[] = {TX(7447)}; call(G.s_576, undefined, t117267, uint32_t(1)); }), Value(66.0), Value(121.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.35), TX(113), Value(0.22)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t117265, NM(135), SITE(75865), t117266, uint32_t(4)); }); });
(void)({ const Value t117268 = P15_57181; ({ const Value t117269[] = {({ const Value t117270[] = {TX(7448)}; call(G.s_576, undefined, t117270, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t117268, NM(128), SITE(75866), t117269, uint32_t(4)); }); });
(void)({ const Value t117271 = P15_57181; ({ const Value t117272[] = {({ const Value t117273[] = {TX(7449)}; call(G.m_577, undefined, t117273, uint32_t(1)); }), Value(64.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.28)}), listed({Value(0.4), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t117271, NM(127), SITE(75867), t117272, uint32_t(4)); }); });
(void)({ const Value t117274 = P15_57181; ({ const Value t117275[] = {({ const Value t117276[] = {TX(7450)}; call(G.m_577, undefined, t117276, uint32_t(1)); }), TX(281), Value(0.22)}; invoke(t117274, NM(116), SITE(75868), t117275, uint32_t(3)); }); });
(void)({ const Value t117277 = P15_57181; ({ const Value t117278[] = {({ const Value t117279[] = {TX(7450)}; call(G.m_577, undefined, t117279, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t117277, NM(117), SITE(75869), t117278, uint32_t(4)); }); });
(void)({ const Value t117280 = P15_57181; ({ const Value t117281[] = {({ const Value t117282[] = {TX(7451)}; call(G.m_577, undefined, t117282, uint32_t(1)); }), TX(70)}; invoke(t117280, NM(116), SITE(75870), t117281, uint32_t(2)); }); });
{ double i_57185 = 0.0;
for (; (i_57185 < 8.0); (i_57185 = (i_57185 + 1.0))) {
(void)({ const Value t117284 = P15_57181; ({ const Value t117285[] = {({ const Value t117286[] = {glue({TX(7452), Value((77.6 + (i_57185 * 1.34))), TX(160), Value((78.8 + (i_57185 * 1.4))), TX(7453), Value((77.6 + (i_57185 * 1.34)))})}; call(G.s_576, undefined, t117286, uint32_t(1)); }), Value(0.42), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t117284, NM(117), SITE(75871), t117285, uint32_t(4)); }); });
} }
(void)({ const Value t117287 = P15_57181; ({ const Value t117288[] = {TX(287), ({ const Value t117289[] = {TX(7454)}; call(G.m_577, undefined, t117289, uint32_t(1)); }), TX(6947)}; invoke(t117287, NM(133), SITE(75872), t117288, uint32_t(3)); }); });
Value L5_57184 = ({ const Value t117290[] = {TX(7455)}; call(G.m_577, undefined, t117290, uint32_t(1)); });
(void)({ const Value t117291 = P15_57181; ({ const Value t117292[] = {L5_57184, listed({Value(58.0), Value(12.0), Value(14.0)})}; invoke(t117291, NM(116), SITE(75873), t117292, uint32_t(2)); }); });
(void)({ const Value t117293 = P15_57181; ({ const Value t117294[] = {TX(143), ({ const Value t117295[] = {TX(7456)}; call(G.s_576, undefined, t117295, uint32_t(1)); }), listed({Value(255.0), Value(74.0), Value(58.0)})}; invoke(t117293, NM(133), SITE(75874), t117294, uint32_t(3)); }); });
(void)({ const Value t117296 = P15_57181; ({ const Value t117297[] = {TX(60), ({ const Value t117298[] = {TX(7457)}; call(G.s_576, undefined, t117298, uint32_t(1)); }), listed({Value(255.0), Value(48.0), Value(50.0)})}; invoke(t117296, NM(133), SITE(75875), t117297, uint32_t(3)); }); });
(void)({ const Value t117299 = P15_57181; ({ const Value t117300[] = {TX(279), ({ const Value t117301[] = {TX(7458)}; call(G.s_576, undefined, t117301, uint32_t(1)); }), listed({Value(236.0), Value(40.0), Value(44.0)})}; invoke(t117299, NM(133), SITE(75876), t117300, uint32_t(3)); }); });
(void)({ const Value t117302 = P15_57181; ({ const Value t117303[] = {TX(279), ({ const Value t117304[] = {TX(7459)}; call(G.s_576, undefined, t117304, uint32_t(1)); }), listed({Value(236.0), Value(40.0), Value(44.0)})}; invoke(t117302, NM(133), SITE(75877), t117303, uint32_t(3)); }); });
(void)({ const Value t117305 = P15_57181; ({ const Value t117306[] = {({ const Value t117307[] = {Value(38.6), Value(59.2), Value(9.4), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t117307, uint32_t(5)); }), listed({Value(92.0), Value(14.0), Value(16.0)})}; invoke(t117305, NM(129), SITE(75878), t117306, uint32_t(2)); }); });
(void)({ const Value t117308 = P15_57181; ({ const Value t117309[] = {TX(144), ({ const Value t117310[] = {Value(38.6), Value(59.2), Value(8.2), Value(3.8), Value(0.4)}; call(G.box3_580, undefined, t117310, uint32_t(5)); }), listed({Value(168.0), Value(150.0), Value(148.0)})}; invoke(t117308, NM(133), SITE(75879), t117309, uint32_t(3)); }); });
(void)({ const Value t117311 = P15_57181; ({ const Value t117312[] = {L5_57184, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t117311, NM(127), SITE(75880), t117312, uint32_t(4)); }); });
{ double y_57186 = 55.4;
for (; (y_57186 < 63.0); (void)(y_57186 = (y_57186 + 1.9))) {
(void)({ const Value t117314 = P15_57181; ({ const Value t117315[] = {glue({TX(7460), Value(y_57186), TX(7461)}), Value(0.16), TX(70), Value(0.22)}; invoke(t117314, NM(117), SITE(75881), t117315, uint32_t(4)); }); });
} }
(void)({ const Value t117316 = P15_57181; ({ const Value t117317[] = {TX(7462), Value(0.5), TX(70), Value(0.7)}; invoke(t117316, NM(128), SITE(75882), t117317, uint32_t(4)); }); });
(void)({ const Value t117318 = P15_57181; ({ const Value t117319[] = {L5_57184, Value(0.4), TX(123), Value(0.7)}; invoke(t117318, NM(117), SITE(75883), t117319, uint32_t(4)); }); });
(void)({ const Value t117320 = P15_57181; ({ const Value t117321[] = {({ const Value t117322[] = {TX(7463)}; call(G.s_576, undefined, t117322, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t117320, NM(128), SITE(75884), t117321, uint32_t(4)); }); });
(void)({ const Value t117323[] = {P15_57181, B14_57182, Value(45.0), Value(55.0), TX(113), Value(0.42)}; call(G.band2_582, undefined, t117323, uint32_t(6)); });
(void)({ const Value t117324 = P15_57181; ({ const Value t117325[] = {({ const Value t117326[] = {TX(7464)}; call(G.m_577, undefined, t117326, uint32_t(1)); }), Value(30.0), Value(43.6), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t117324, NM(127), SITE(75885), t117325, uint32_t(4)); }); });
(void)({ const Value t117327 = P15_57181; ({ const Value t117328[] = {Value(0.0), Value(37.0), Value(52.0), Value(11.0)}; invoke(t117327, NM(136), SITE(75886), t117328, uint32_t(4)); }); });
(void)({ const Value t117329 = P15_57181; ({ const Value t117330[] = {TX(7465), Value(0.35), TX(123), Value(0.45)}; invoke(t117329, NM(117), SITE(75887), t117330, uint32_t(4)); }); });
(void)({ const Value t117331 = P15_57181; ({ const Value t117332[] = {({ const Value t117333[] = {TX(7466)}; call(G.s_576, undefined, t117333, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t117331, NM(128), SITE(75888), t117332, uint32_t(4)); }); });
(void)({ const Value t117334 = P15_57181; ({ const Value t117335[] = {({ const Value t117336[] = {TX(7467)}; call(G.m_577, undefined, t117336, uint32_t(1)); }), Value(19.0), Value(30.4), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.3)})})}; invoke(t117334, NM(127), SITE(75889), t117335, uint32_t(4)); }); });
(void)({ const Value t117337 = P15_57181; ({ const Value t117338[] = {({ const Value t117339[] = {TX(7468)}; call(G.s_576, undefined, t117339, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t117337, NM(129), SITE(75890), t117338, uint32_t(2)); }); });
(void)({ const Value t117340 = P15_57181; ({ const Value t117341[] = {Value(52.4), Value(24.4), Value(6.4), Value(3.6)}; invoke(t117340, NM(153), SITE(75891), t117341, uint32_t(4)); }); });
(void)({ const Value t117342 = P15_57181; ({ const Value t117343[] = {({ const Value t117344[] = {Value(52.4), Value(24.4), Value(6.0), Value(3.2)}; call(G.ring_579, undefined, t117344, uint32_t(4)); }), Value(0.7), TX(116), Value(0.9)}; invoke(t117342, NM(128), SITE(75892), t117343, uint32_t(4)); }); });
return undefined;
}
// list 25404
Value w8696(const Call& c) { (void)c;     Value s2_58123 = c[0]; 
return ({ const Value t121885 = ({ const Value t121883 = ({ const Value t121882 = s2_58123; invoke(t121882, NM(328), SITE(77701), nullptr, uint32_t(0)); }); ({ const Value t121884[] = {regex(TX(244), "")}; invoke(t121883, NM(20), SITE(77702), t121884, uint32_t(1)); }); }); ({ const Value t121886[] = {Value(function(w8697, "", 1, {}, 2))}; invoke(t121885, NM(16), SITE(77703), t121886, uint32_t(1)); }); });
}
// redTurn 25493
Value w8724(const Call& c) { (void)c;     Value P15_58249 = c[0]; Value d_58250 = c[1]; 
Value t_58251 = (equal(get(get(P15_58249, NM(171), SITE(77749)), NM(66), SITE(77750)), TX(8183)) ? Value(1.0) : ({ const Value t122065 = ({ Value t122063; t122063 = ({ const Value t122064 = get(get(P15_58249, NM(171), SITE(77746)), NM(66), SITE(77747)); if (t122064.none()) goto L122062; get(t122064, NM(639), SITE(77748)); }); L122062: t122063; }); truthy(t122065) ? t122065 : Value(0.0); }));
if (less(t_58251, Value(0.01), 1)) {
(void)({ const Value t122066 = P15_58249; ({ const Value t122067[] = {d_58250, listed({Value(255.0), Value(72.0), Value(56.0)}), t_58251}; invoke(t122066, NM(129), SITE(77751), t122067, uint32_t(3)); }); });
}
return undefined;
}
// rear 26626
Value w8760(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58448 = c[0]; 
(void)({ const Value t124435 = P15_58448; ({ const Value t124436[] = {({ const Value t124437[] = {Value((-60.0)), Value(18.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t124437, uint32_t(4)); }), TX(70)}; invoke(t124435, NM(116), SITE(78527), t124436, uint32_t(2)); }); });
(void)({ const Value t124438 = P15_58448; ({ const Value t124439[] = {Value(73.2), Value(31.3), Value(20.6)}; invoke(t124438, NM(150), SITE(78528), t124439, uint32_t(3)); }); });
(void)({ const Value t124440 = P15_58448; ({ const Value t124441[] = {({ const Value t124442[] = {Value((-62.0)), Value(20.6), Value(40.0), Value(9.0), Value(3.0)}; call(G.box4_742, undefined, t124442, uint32_t(5)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), listed({Value(46.0), Value(48.0), Value(50.0)})}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)})})})}; invoke(t124440, NM(127), SITE(78529), t124441, uint32_t(4)); }); });
(void)({ const Value t124443 = P15_58448; ({ const Value t124444[] = {({ const Value t124445[] = {G.E60r_770}; call(G.half_737, undefined, t124445, uint32_t(1)); })}; invoke(t124443, NM(116), SITE(78530), t124444, uint32_t(1)); }); });
(void)({ const Value t124446 = P15_58448; ({ const Value t124447[] = {({ const Value t124448[] = {G.E60r_770}; call(G.half_737, undefined, t124448, uint32_t(1)); }), Value(27.0), Value(50.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(1.0), TX(1971), Value(0.1)})})}; invoke(t124446, NM(127), SITE(78531), t124447, uint32_t(4)); }); });
(void)({ const Value t124449[] = {P15_58448, get(get(P15_58448, NM(171), SITE(78532)), NM(328), SITE(78533)), Value(function(w8761, "", 0, {P15_58448}, 2))}; call(G.dress2_747, undefined, t124449, uint32_t(3)); });
(void)({ const Value t124450 = P15_58448; ({ const Value t124451[] = {({ const Value t124452[] = {TX(8652)}; call(G.half_737, undefined, t124452, uint32_t(1)); }), Value(46.0), Value(49.6), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t124450, NM(127), SITE(78534), t124451, uint32_t(4)); }); });
(void)({ const Value t124453 = P15_58448; ({ const Value t124454[] = {({ const Value t124455[] = {TX(8653)}; call(G.arch_738, undefined, t124455, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t124453, NM(117), SITE(78535), t124454, uint32_t(4)); }); });
(void)({ const Value t124456 = P15_58448; ({ const Value t124457[] = {({ const Value t124458[] = {TX(8654)}; call(G.half_737, undefined, t124458, uint32_t(1)); }), TX(70), Value(0.6)}; invoke(t124456, NM(116), SITE(78536), t124457, uint32_t(3)); }); });
(void)({ const Value t124459 = P15_58448; ({ const Value t124460[] = {Value(0.0), Value(41.8), Value(33.0), Value(16.4)}; invoke(t124459, NM(136), SITE(78537), t124460, uint32_t(4)); }); });
(void)({ const Value t124461 = P15_58448; ({ const Value t124462[] = {({ const Value t124463[] = {TX(8655)}; call(G.shut_739, undefined, t124463, uint32_t(1)); }), TX(70)}; invoke(t124461, NM(116), SITE(78538), t124462, uint32_t(2)); }); });
(void)({ const Value t124464 = P15_58448; ({ const Value t124465[] = {Value((-58.0)), Value(30.0), Value(3.4), Value(3.0), Value(false)}; invoke(t124464, NM(153), SITE(78539), t124465, uint32_t(5)); }); });
(void)({ const Value t124466 = P15_58448; ({ const Value t124467[] = {({ const Value t124468[] = {TX(8656)}; call(G.shut_739, undefined, t124468, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t124466, NM(129), SITE(78540), t124467, uint32_t(2)); }); });
(void)({ const Value t124469 = P15_58448; ({ const Value t124470[] = {({ const Value t124471[] = {TX(8657)}; call(G.run2_740, undefined, t124471, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124469, NM(128), SITE(78541), t124470, uint32_t(4)); }); });
return undefined;
}
// draw 26746
Value w8767(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58463 = c[0]; 
Value c2_58464 = listed({Value(58.0), Value(62.0), Value(66.0)});
(void)({ const Value t124718[] = {P15_58463, Value(5.0), Value(25.0)}; call(G.stalks_751, undefined, t124718, uint32_t(3)); });
Value h4_58465 = ({ const Value t124719[] = {TX(8714)}; call(G.half_737, undefined, t124719, uint32_t(1)); });
(void)({ const Value t124720 = P15_58463; ({ const Value t124721[] = {h4_58465, Value((-17.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(0.6), c2_58464}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t124720, NM(127), SITE(78623), t124721, uint32_t(4)); }); });
(void)({ const Value t124722 = P15_58463; ({ const Value t124723[] = {({ const Value t124724[] = {TX(8715)}; call(G.run2_740, undefined, t124724, uint32_t(1)); }), Value(0.4), TX(70), Value(0.5)}; invoke(t124722, NM(128), SITE(78624), t124723, uint32_t(4)); }); });
(void)({ const Value t124725 = P15_58463; ({ const Value t124726[] = {({ const Value t124727[] = {TX(8716)}; call(G.arch_738, undefined, t124727, uint32_t(1)); }), Value(0.3), TX(70), Value(0.4)}; invoke(t124725, NM(117), SITE(78625), t124726, uint32_t(4)); }); });
(void)({ const Value t124728[] = {P15_58463, Value(18.8), Value(3.2), c2_58464}; call(G.rim_748, undefined, t124728, uint32_t(4)); });
(void)({ const Value t124729 = P15_58463; ({ const Value t124730[] = {({ const Value t124731[] = {Value(0.0), Value((-0.4)), Value(4.8)}; call(G.ov4_741, undefined, t124731, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t124729, NM(117), SITE(78626), t124730, uint32_t(4)); }); });
(void)({ const Value t124732 = P15_58463; ({ const Value t124733[] = {({ const Value t124734[] = {Value(0.0), Value((-0.4)), Value(4.6)}; call(G.ov4_741, undefined, t124734, uint32_t(3)); }), Value((-5.0)), Value(4.4), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t124732, NM(127), SITE(78627), t124733, uint32_t(4)); }); });
return undefined;
}
// dim15 29569
Value f8903(Value d_59107, double y02_59108, double y12_59109, Value s2_59110, Value P15_59101) { 
return ({ const Value t128873 = P15_59101; ({ const Value t128874[] = {d_59107, Value(y02_59108), Value(y12_59109), ({ const Value t128875 = s2_59110; ({ const Value t128876[] = {Value(function(w8904, "", 1, {}, 2))}; invoke(t128875, NM(16), SITE(80214), t128876, uint32_t(1)); }); })}; invoke(t128873, NM(127), SITE(80215), t128874, uint32_t(4)); }); });
}
// dash 32170
Value w9025(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59841 = c[0]; 
Value T6_59842 = TX(10344);
(void)({ const Value t133213 = P15_59841; ({ const Value t133214[] = {T6_59842, listed({Value(27.0), Value(28.0), Value(28.0)})}; invoke(t133213, NM(116), SITE(81901), t133214, uint32_t(2)); }); });
(void)({ const Value t133215 = P15_59841; ({ const Value t133216[] = {TX(10345), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), listed({Value(70.0), Value(73.0), Value(73.0)}), Value(0.45)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(130.0)}), Value(0.75)})})}; invoke(t133215, NM(127), SITE(81902), t133216, uint32_t(4)); }); });
(void)({ const Value t133217 = P15_59841; ({ const Value t133218[] = {TX(10346), Value(0.35), TX(70), Value(0.8)}; invoke(t133217, NM(117), SITE(81903), t133218, uint32_t(4)); }); });
(void)({ const Value t133219 = P15_59841; ({ const Value t133220[] = {TX(10347), TX(152)}; invoke(t133219, NM(116), SITE(81904), t133220, uint32_t(2)); }); });
for (Walk t133221(listed({Value((-1.0)), Value(1.0)})); t133221.next();) { Value s2_59845 = t133221.now();
(void)({ const Value t133222 = P15_59841; ({ const Value t133223[] = {glue({TX(89), Value((num(s2_59845) * 2.2)), TX(10348), Value((num(s2_59845) * 5.4)), TX(10349), Value((num(s2_59845) * 2.2)), TX(10350)}), listed({Value(38.0), Value(82.0), Value(60.0)})}; invoke(t133222, NM(116), SITE(81905), t133223, uint32_t(2)); }); });
}
for (Walk t133224(listed({listed({Value((-21.4)), Value((-30.6)), listed({Value(70.0), Value(74.0), Value(76.0)})}), listed({Value((-17.4)), Value((-33.6)), listed({Value(140.0), Value(26.0), Value(26.0)})})})); t133224.next();) { const Value t133225 = listOf(t133224.now()); Value x_59846 = element(t133225, 0.0); Value y_59847 = element(t133225, 1.0); Value c2_59848 = element(t133225, 2.0);
{
(void)({ const Value t133226 = P15_59841; ({ const Value t133227[] = {({ const Value t133228[] = {x_59846, y_59847, Value(1.9)}; call(G.ell_805, undefined, t133228, uint32_t(3)); }), TX(70)}; invoke(t133226, NM(116), SITE(81906), t133227, uint32_t(2)); }); });
(void)({ const Value t133229 = P15_59841; ({ const Value t133230[] = {({ const Value t133231[] = {x_59846, y_59847, Value(1.6)}; call(G.ell_805, undefined, t133231, uint32_t(3)); }), Value(0.5), TX(152), Value(0.9)}; invoke(t133229, NM(117), SITE(81907), t133230, uint32_t(4)); }); });
(void)({ const Value t133232 = P15_59841; ({ const Value t133233[] = {({ const Value t133234[] = {x_59846, y_59847, Value(1.0)}; call(G.ell_805, undefined, t133234, uint32_t(3)); }), c2_59848}; invoke(t133232, NM(116), SITE(81908), t133233, uint32_t(2)); }); });
}
}
Value A3_59843 = TX(10351);
(void)({ const Value t133235 = P15_59841; ({ const Value t133236[] = {A3_59843, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(142.0), Value(146.0), Value(146.0)})}), listed({Value(0.5), listed({Value(186.0), Value(190.0), Value(189.0)})}), listed({Value(1.0), listed({Value(164.0), Value(168.0), Value(168.0)})})})}; invoke(t133235, NM(127), SITE(81909), t133236, uint32_t(4)); }); });
{
Value c2_59849 = get(P15_59841, NM(186), SITE(81910));
(void)({ const Value t133237 = c2_59849; invoke(t133237, NM(35), SITE(81911), nullptr, uint32_t(0)); });
(void)({ const Value t133238 = c2_59849; ({ const Value t133239[] = {({ const Value t133240[] = {A3_59843}; construct(global(NM(274), SITE(81912)), t133240, uint32_t(1)); })}; invoke(t133238, NM(121), SITE(81913), t133239, uint32_t(1)); }); });
{ double y_59850 = (-36.6); double i_59851 = 0.0;
for (; (y_59850 < (-21.0)); (void)(y_59850 = (y_59850 + 0.8)), (i_59851 = (i_59851 + 1.0))) {
(void)({ const Value t133242 = P15_59841; ({ const Value t133243[] = {glue({TX(10352), Value(y_59850), TX(10353), Value(y_59850)}), Value(0.22), (truthy(Jmod(i_59851, 2.0)) ? TX(92) : listed({Value(96.0), Value(100.0), Value(102.0)})), Value(0.26)}; invoke(t133242, NM(117), SITE(81914), t133243, uint32_t(4)); }); });
} }
{ double x_59852 = 18.6;
for (; (x_59852 < 53.0); (void)(x_59852 = (x_59852 + 0.8))) {
(void)({ const Value t133245 = P15_59841; ({ const Value t133246[] = {glue({TX(89), Value(x_59852), TX(10354), Value(x_59852), TX(10355)}), Value(0.16), listed({Value(96.0), Value(100.0), Value(102.0)}), Value(0.3)}; invoke(t133245, NM(117), SITE(81915), t133246, uint32_t(4)); }); });
} }
(void)({ const Value t133247 = c2_59849; invoke(t133247, NM(40), SITE(81916), nullptr, uint32_t(0)); });
}
(void)({ const Value t133248 = P15_59841; ({ const Value t133249[] = {A3_59843, Value(0.4), TX(70), Value(0.8)}; invoke(t133248, NM(117), SITE(81917), t133249, uint32_t(4)); }); });
(void)({ const Value t133250 = P15_59841; ({ const Value t133251[] = {({ const Value t133252[] = {Value(35.4), Value((-26.0)), Value(2.6)}; call(G.ell_805, undefined, t133252, uint32_t(3)); }), TX(70)}; invoke(t133250, NM(116), SITE(81918), t133251, uint32_t(2)); }); });
(void)({ const Value t133253 = P15_59841; ({ const Value t133254[] = {({ const Value t133255[] = {Value(35.4), Value((-26.0)), Value(2.4)}; call(G.ell_805, undefined, t133255, uint32_t(3)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t133253, NM(117), SITE(81919), t133254, uint32_t(4)); }); });
(void)({ const Value t133256 = P15_59841; ({ const Value t133257[] = {({ const Value t133258[] = {Value(35.4), Value((-26.0)), Value(1.0)}; call(G.ell_805, undefined, t133258, uint32_t(3)); }), TX(152)}; invoke(t133256, NM(116), SITE(81920), t133257, uint32_t(2)); }); });
(void)({ const Value t133259 = P15_59841; ({ const Value t133260[] = {TX(10356), Value(0.9), TX(152), Value(1.0)}; invoke(t133259, NM(117), SITE(81921), t133260, uint32_t(4)); }); });
(void)({ const Value t133261 = P15_59841; ({ const Value t133262[] = {TX(10357), Value(0.25), TX(92), Value(0.8)}; invoke(t133261, NM(117), SITE(81922), t133262, uint32_t(4)); }); });
for (Walk t133263(listed({Value(21.6), Value(25.0), Value(28.4), Value(42.4), Value(45.8), Value(49.2)})); t133263.next();) { Value x_59853 = t133263.now();
{
(void)({ const Value t133264 = P15_59841; ({ const Value t133265[] = {({ const Value t133266[] = {x_59853, Value((-32.2)), Value(1.05)}; call(G.ell_805, undefined, t133266, uint32_t(3)); }), TX(152)}; invoke(t133264, NM(116), SITE(81923), t133265, uint32_t(2)); }); });
(void)({ const Value t133267 = P15_59841; ({ const Value t133268[] = {({ const Value t133269[] = {x_59853, Value((-32.2)), Value(1.05)}; call(G.ell_805, undefined, t133269, uint32_t(3)); }), Value(0.25), TX(123), Value(0.8)}; invoke(t133267, NM(117), SITE(81924), t133268, uint32_t(4)); }); });
(void)({ const Value t133270 = P15_59841; ({ const Value t133271[] = {glue({TX(89), Value((num(x_59853) - 0.5)), TX(10358), add(x_59853, Value(0.5)), TX(10358), add(x_59853, Value(0.9)), TX(10359), Value((num(x_59853) - 0.9)), TX(10360)}), TX(70)}; invoke(t133270, NM(116), SITE(81925), t133271, uint32_t(2)); }); });
(void)({ const Value t133272 = P15_59841; ({ const Value t133273[] = {glue({TX(89), Value((num(x_59853) - 0.3)), TX(10361), Value((num(x_59853) - 0.5)), TX(10362)}), Value(0.2), TX(129), Value(0.8)}; invoke(t133272, NM(117), SITE(81926), t133273, uint32_t(4)); }); });
}
}
(void)({ const Value t133274 = P15_59841; ({ const Value t133275[] = {({ const Value t133276[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_805, undefined, t133276, uint32_t(3)); }), TX(70)}; invoke(t133274, NM(116), SITE(81927), t133275, uint32_t(2)); }); });
(void)({ const Value t133277 = P15_59841; ({ const Value t133278[] = {({ const Value t133279[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_805, undefined, t133279, uint32_t(3)); }), Value(0.25), TX(152), Value(0.9)}; invoke(t133277, NM(117), SITE(81928), t133278, uint32_t(4)); }); });
(void)({ const Value t133280 = P15_59841; ({ const Value t133281[] = {({ const Value t133282[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_805, undefined, t133282, uint32_t(3)); }), TX(70)}; invoke(t133280, NM(116), SITE(81929), t133281, uint32_t(2)); }); });
(void)({ const Value t133283 = P15_59841; ({ const Value t133284[] = {({ const Value t133285[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_805, undefined, t133285, uint32_t(3)); }), Value(0.3), TX(152), Value(0.9)}; invoke(t133283, NM(117), SITE(81930), t133284, uint32_t(4)); }); });
(void)({ const Value t133286 = P15_59841; ({ const Value t133287[] = {({ const Value t133288[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_805, undefined, t133288, uint32_t(3)); }), TX(152)}; invoke(t133286, NM(116), SITE(81931), t133287, uint32_t(2)); }); });
(void)({ const Value t133289 = P15_59841; ({ const Value t133290[] = {({ const Value t133291[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_805, undefined, t133291, uint32_t(3)); }), Value(0.25), TX(123), Value(0.8)}; invoke(t133289, NM(117), SITE(81932), t133290, uint32_t(4)); }); });
(void)({ const Value t133292 = P15_59841; ({ const Value t133293[] = {TX(10363), Value(0.35), TX(70), Value(0.9)}; invoke(t133292, NM(117), SITE(81933), t133293, uint32_t(4)); }); });
(void)({ const Value t133294 = P15_59841; ({ const Value t133295[] = {TX(10364), TX(70)}; invoke(t133294, NM(116), SITE(81934), t133295, uint32_t(2)); }); });
(void)({ const Value t133296 = P15_59841; ({ const Value t133297[] = {({ const Value t133298[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box5_806, undefined, t133298, uint32_t(5)); }), TX(152)}; invoke(t133296, NM(116), SITE(81935), t133297, uint32_t(2)); }); });
(void)({ const Value t133299 = P15_59841; ({ const Value t133300[] = {({ const Value t133301[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box5_806, undefined, t133301, uint32_t(5)); }), Value(0.3), TX(123), Value(0.8)}; invoke(t133299, NM(117), SITE(81936), t133300, uint32_t(4)); }); });
(void)({ const Value t133302 = P15_59841; ({ const Value t133303[] = {({ const Value t133304[] = {Value(55.4), Value((-28.4)), Value(0.9), Value(8.0), Value(0.3)}; call(G.box5_806, undefined, t133304, uint32_t(5)); }), TX(70)}; invoke(t133302, NM(116), SITE(81937), t133303, uint32_t(2)); }); });
(void)({ const Value t133305 = P15_59841; ({ const Value t133306[] = {({ const Value t133307[] = {Value(55.4), Value((-30.0)), Value(2.2), Value(1.6), Value(0.4)}; call(G.box5_806, undefined, t133307, uint32_t(5)); }), TX(116)}; invoke(t133305, NM(116), SITE(81938), t133306, uint32_t(2)); }); });
(void)({ const Value t133308 = P15_59841; ({ const Value t133309[] = {({ const Value t133310[] = {Value(55.4), Value((-21.9)), Value(0.8)}; call(G.ell_805, undefined, t133310, uint32_t(3)); }), listed({Value(150.0), Value(28.0), Value(26.0)})}; invoke(t133308, NM(116), SITE(81939), t133309, uint32_t(2)); }); });
Value G22_59844 = TX(10365);
(void)({ const Value t133311 = P15_59841; ({ const Value t133312[] = {G22_59844, Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(40.0)})}), listed({Value(0.7), listed({Value(12.0), Value(13.0), Value(13.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t133311, NM(127), SITE(81940), t133312, uint32_t(4)); }); });
(void)({ const Value t133313 = P15_59841; ({ const Value t133314[] = {G22_59844, Value(0.7), listed({Value(74.0), Value(77.0), Value(77.0)}), Value(0.8)}; invoke(t133313, NM(117), SITE(81941), t133314, uint32_t(4)); }); });
(void)({ const Value t133315 = P15_59841; ({ const Value t133316[] = {TX(10366), listed({Value(150.0), Value(154.0), Value(154.0)})}; invoke(t133315, NM(116), SITE(81942), t133316, uint32_t(2)); }); });
(void)({ const Value t133317 = P15_59841; ({ const Value t133318[] = {TX(10366), Value((-62.0)), Value((-39.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t133317, NM(127), SITE(81943), t133318, uint32_t(4)); }); });
(void)({ const Value t133319 = P15_59841; ({ const Value t133320[] = {({ const Value t133321[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box5_806, undefined, t133321, uint32_t(5)); }), TX(116)}; invoke(t133319, NM(116), SITE(81944), t133320, uint32_t(2)); }); });
(void)({ const Value t133322 = P15_59841; ({ const Value t133323[] = {({ const Value t133324[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box5_806, undefined, t133324, uint32_t(5)); }), Value(0.3), TX(123), Value(0.8)}; invoke(t133322, NM(117), SITE(81945), t133323, uint32_t(4)); }); });
(void)({ const Value t133325 = P15_59841; ({ const Value t133326[] = {({ const Value t133327[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box5_806, undefined, t133327, uint32_t(5)); }), TX(70)}; invoke(t133325, NM(116), SITE(81946), t133326, uint32_t(2)); }); });
(void)({ const Value t133328 = P15_59841; ({ const Value t133329[] = {({ const Value t133330[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box5_806, undefined, t133330, uint32_t(5)); }), Value(0.4), TX(152), Value(0.9)}; invoke(t133328, NM(117), SITE(81947), t133329, uint32_t(4)); }); });
(void)({ const Value t133331 = P15_59841; ({ const Value t133332[] = {({ const Value t133333[] = {Value(35.4), Value((-48.0)), Value(9.0), Value(1.8), Value(0.2)}; call(G.box5_806, undefined, t133333, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(54.0)})}; invoke(t133331, NM(116), SITE(81948), t133332, uint32_t(2)); }); });
for (Walk t133334(listed({Value(28.6), Value(42.2)})); t133334.next();) { Value x_59854 = t133334.now();
(void)({ const Value t133335 = P15_59841; ({ const Value t133336[] = {({ const Value t133337[] = {x_59854, Value((-48.8)), Value(1.3)}; call(G.ell_805, undefined, t133337, uint32_t(3)); }), TX(152)}; invoke(t133335, NM(116), SITE(81949), t133336, uint32_t(2)); }); });
}
(void)({ const Value t133338[] = {P15_59841, Value(48.0), Value(17.6), Value(19.0), Value(6.0)}; call(G.mirror_811, undefined, t133338, uint32_t(5)); });
return undefined;
}
// draw 35326
Value w9168(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60791 = c[0]; Value L5_60792 = c[1]; Value X_60793 = c[2]; 
const Value t139075 = listOf(({ const Value t139074[] = {P15_60791, L5_60792, X_60793, made(SHAPE(1477), {Value(0.86), Value(0.7), Value(6.0), Value(10.0), Value(3.0)})}; call(G.gap_926, undefined, t139074, uint32_t(4)); })); Value x_60794 = element(t139075, 0.0); Value y_60795 = element(t139075, 1.0);
for (Walk t139076(listed({Value(0.0), Value(0.22), Value(0.44), Value(0.66)})); t139076.next();) { Value e_60796 = t139076.now();
{
Value d_60797 = ({ const Value t139077[] = {Value(((num(x_60794) * num(add(e_60796, Value(0.1)))) * 1.12)), Value(6.0), Value(((num(x_60794) * num(add(e_60796, Value(0.08)))) * 0.92)), Value((num(y_60795) - 5.0))}; call(G.two3_935, undefined, t139077, uint32_t(4)); });
if (truthy(get(get(P15_60791, NM(171), SITE(83958)), NM(655), SITE(83959)))) {
{
if (truthy(e_60796)) {
(void)({ const Value t139078[] = {P15_60791, Value(((num(x_60794) * num(e_60796)) * 1.12)), Value(((num(x_60794) * num(e_60796)) * 0.92)), Value(6.0), Value((num(y_60795) - 5.0)), Value(1.5), Value((num(x_60794) * 0.085)), made(SHAPE(1489), {Value(10.0)})}; call(G.wing2_924, undefined, t139078, uint32_t(8)); });
} else {
(void)({ const Value t139079[] = {P15_60791, Value(0.0), Value(0.0), Value(6.0), Value((num(y_60795) - 5.0)), Value(1.5), Value((num(x_60794) * 0.085)), made(SHAPE(1489), {Value(10.0)})}; call(G.wing2_924, undefined, t139079, uint32_t(8)); });
}
continue;
}
}
(void)({ const Value t139080 = P15_60791; ({ const Value t139081[] = {d_60797, Value(1.5), TX(92), Value(0.24)}; invoke(t139080, NM(128), SITE(83960), t139081, uint32_t(4)); }); });
(void)({ const Value t139082[] = {P15_60791, ({ const Value t139083[] = {Value(((num(x_60794) * num(add(e_60796, Value(0.19)))) * 1.12)), Value(6.0), Value(((num(x_60794) * num(add(e_60796, Value(0.16)))) * 0.92)), Value((num(y_60795) - 5.0))}; call(G.two3_935, undefined, t139083, uint32_t(4)); }), Value(1.5), Value(0.22)}; call(G.dim2_925, undefined, t139082, uint32_t(4)); });
}
}
return undefined;
}
// roll 35727
Value w9238(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_61136 = c[0]; Value t139744 = c[1]; if (t139744.undef()) t139744 = Value(4.0); Value h4_61137 = t139744; Value t139745 = c[2]; if (t139745.undef()) t139745 = Value(0.75); Value a2_61138 = t139745; 
(void)({ const Value t139746 = self; ({ const Value t139747[] = {({ const Value t139748 = self; ({ const Value t139749[] = {Value(0.0), h4_61137}; invoke(t139748, NM(1266), SITE(84112), t139749, uint32_t(2)); }); }), listed({listed({Value(0.0), col_61136, Value(0.0)}), listed({Value(0.55), col_61136, Value((num(a2_61138) * 0.35))}), listed({Value(1.0), col_61136, a2_61138})})}; invoke(t139746, NM(127), SITE(84113), t139747, uint32_t(2)); }); });
return undefined;
}
// function 36751
Value w9319(const Call& c) { (void)c;     const Value t141156 = listOf(c[0]); Value u_61449 = element(t141156, 0.0); Value v_61450 = element(t141156, 1.0); 
return listed({u_61449, Value((num(v_61450) - 0.9))});
}
// door 36981
Value w9330(const Call& c) { (void)c;     Value D11_61480 = c[0]; 
(void)({ const Value t141407 = D11_61480; ({ const Value t141408[] = {TX(11535), Value(0.4), TX(70), Value(0.5)}; invoke(t141407, NM(117), SITE(84942), t141408, uint32_t(4)); }); });
Value I2_61481 = TX(11539);
(void)({ const Value t141409 = D11_61480; ({ const Value t141410[] = {I2_61481, listed({Value(86.0), Value(89.0), Value(90.0)})}; invoke(t141409, NM(116), SITE(84943), t141410, uint32_t(2)); }); });
(void)({ const Value t141411 = D11_61480; ({ const Value t141412[] = {I2_61481, listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t141411, NM(127), SITE(84944), t141412, uint32_t(2)); }); });
(void)({ const Value t141413 = D11_61480; ({ const Value t141414[] = {I2_61481, Value(0.4), TX(70), Value(0.6)}; invoke(t141413, NM(48), SITE(84945), t141414, uint32_t(4)); }); });
(void)({ const Value t141415 = D11_61480; ({ const Value t141416[] = {({ const Value t141417 = D11_61480; ({ const Value t141418[] = {Value(2.0), Value(10.6), Value(10.6), Value(15.6), Value(0.8)}; invoke(t141417, NM(476), SITE(84946), t141418, uint32_t(5)); }); }), TX(70)}; invoke(t141415, NM(116), SITE(84947), t141416, uint32_t(2)); }); });
(void)({ const Value t141419 = D11_61480; ({ const Value t141420[] = {({ const Value t141421 = D11_61480; ({ const Value t141422[] = {Value(3.2), Value(11.8), Value(9.6), Value(14.2), Value(0.5)}; invoke(t141421, NM(476), SITE(84948), t141422, uint32_t(5)); }); }), TX(129), Value(1.0), Value(1.4)}; invoke(t141419, NM(116), SITE(84949), t141420, uint32_t(4)); }); });
(void)({ const Value t141423 = D11_61480; ({ const Value t141424[] = {TX(11540), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0), Value(6.0)}; invoke(t141423, NM(116), SITE(84950), t141424, uint32_t(4)); }); });
(void)({ const Value t141425 = D11_61480; ({ const Value t141426[] = {TX(11541), Value(0.6), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.6), Value(6.0)}; invoke(t141425, NM(117), SITE(84951), t141426, uint32_t(5)); }); });
for (Walk t141427(listed({listed({Value(13.0), Value(24.2)}), listed({Value(17.6), Value(24.1)}), listed({Value(13.0), Value(26.8)}), listed({Value(17.6), Value(26.7)})})); t141427.next();) { const Value t141428 = listOf(t141427.now()); Value x_61482 = element(t141428, 0.0); Value y_61483 = element(t141428, 1.0);
(void)({ const Value t141429 = D11_61480; ({ const Value t141430[] = {({ const Value t141431 = D11_61480; ({ const Value t141432[] = {x_61482, y_61483, add(x_61482, Value(3.6)), add(y_61483, Value(2.0)), Value(0.4)}; invoke(t141431, NM(476), SITE(84952), t141432, uint32_t(5)); }); }), TX(70), Value(0.9), Value(6.3)}; invoke(t141429, NM(116), SITE(84953), t141430, uint32_t(4)); }); });
}
(void)({ const Value t141433 = D11_61480; ({ const Value t141434[] = {TX(11542), TX(70), Value(0.8), Value(6.3)}; invoke(t141433, NM(116), SITE(84954), t141434, uint32_t(4)); }); });
(void)({ const Value t141435 = D11_61480; ({ const Value t141436[] = {TX(11543), listed({Value(44.0), Value(47.0), Value(49.0)}), Value(1.0), Value(3.0)}; invoke(t141435, NM(116), SITE(84955), t141436, uint32_t(4)); }); });
(void)({ const Value t141437 = D11_61480; ({ const Value t141438[] = {TX(11543), Value(0.4), TX(70), Value(0.6), Value(3.0)}; invoke(t141437, NM(48), SITE(84956), t141438, uint32_t(5)); }); });
(void)({ const Value t141439 = D11_61480; ({ const Value t141440[] = {({ const Value t141441 = D11_61480; ({ const Value t141442[] = {Value(10.0), Value(40.0), Value(5.0)}; invoke(t141441, NM(15), SITE(84957), t141442, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(3.4)}; invoke(t141439, NM(116), SITE(84958), t141440, uint32_t(4)); }); });
return undefined;
}
// sightOf 39093
Value w9523(const Call& c) { Globals& G = *now_; (void)c;     Value land2_62264 = c[0]; Value what_62265 = c[1]; 
return ({ const Value t142996 = ({ Value t142994; t142994 = ({ const Value t142995 = element(G.OWN2_1117, land2_62264); if (t142995.none()) goto L142993; element(t142995, what_62265); }); L142993: t142994; }); truthy(t142996) ? t142996 : element(G.SIGHTS_1119, what_62265); });
}
// over2 40800
Value w9617(const Call& c) { (void)c;     Value terrace4_62757 = c[0]; 
return Value(function(w9618, "", 9, {terrace4_62757}, 2));
}
// over3 41636
Value w9688(const Call& c) { (void)c;     Value first4_63139 = c[0]; 
return Value(function(w9689, "", 9, {first4_63139}, 2));
}
// at19 41831
Value f9715(Value x_63315, double y_63316, Value u_63317) { 
return listed({Value((num(x_63315) * (1.0 - num(u_63317)))), Value((3.1 + ((y_63316 - 3.1) * (1.0 - num(u_63317)))))});
}
// h 42057
Value w9724(const Call& c) { (void)c;     Value o_63394 = c[0]; 
return Value((4.0 + ((16.8 - num(o_63394)) * 0.05)));
}
// marmots 43582
Value w9910(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64223 = c[0]; Value q2_64224 = c[1]; Value T6_64225 = c[2]; 
const Value t147815 = K2_64223; needObject(t147815); Value c2_64226 = get(t147815, NM(186), SITE(89202)); bool shy_64227 = ((std::fabs(({ Value t147816 = get(q2_64224, NM(103), SITE(89203)); (num(t147816) - num(get(K2_64223, NM(103), SITE(89204)))); })) < 46.0) && less(get(K2_64223, NM(296), SITE(89205)), Value(2.0), 1)); Value col_64228 = TX(489);
(void)({ const Value t147817 = T6_64225; ({ const Value t147818[] = {get(T6_64225, NM(7), SITE(89206)), get(T6_64225, NM(8), SITE(89207)), Value(1.0)}; invoke(t147817, NM(239), SITE(89208), t147818, uint32_t(3)); }); });
(void)({ const Value t147821 = ({ const Value t147819 = T6_64225; ({ const Value t147820[] = {listed({Value(112.0), Value(92.0), Value(66.0)})}; invoke(t147819, NM(204), SITE(89209), t147820, uint32_t(1)); }); }); set(c2_64226, NM(27), t147821, SITE(89210)); t147821; });
(void)({ const Value t147822 = c2_64226; invoke(t147822, NM(119), SITE(89211), nullptr, uint32_t(0)); });
(void)({ const Value t147823 = c2_64226; ({ const Value t147824[] = {get(T6_64225, NM(7), SITE(89212)), get(T6_64225, NM(8), SITE(89213)), Value((1.2 * num(get(T6_64225, NM(302), SITE(89214))))), Value((0.32 * num(get(T6_64225, NM(302), SITE(89215))))), Value(0.0), Value(M_PI), Value(0.0)}; invoke(t147823, NM(324), SITE(89216), t147824, uint32_t(7)); }); });
(void)({ const Value t147825 = c2_64226; invoke(t147825, NM(204), SITE(89217), nullptr, uint32_t(0)); });
Value u_64229 = ({ const Value t147826[] = {Value(((46.0 - std::fabs(({ Value t147827 = get(q2_64224, NM(103), SITE(89218)); (num(t147827) - num(get(K2_64223, NM(103), SITE(89219)))); }))) / 26.0))}; call(G.clamp4_264, undefined, t147826, uint32_t(1)); });
{ double j_64230 = 0.0;
for (; (j_64230 < 4.0); (j_64230 = (j_64230 + 1.0))) {
{
double a2_64231 = ({ double t147831 = ((num(({ const Value t147829 = T6_64225; ({ const Value t147830[] = {Value((1.0 + j_64230))}; invoke(t147829, NM(61), SITE(89220), t147830, uint32_t(1)); }); })) - 0.5) * 9.0); (t147831 + ((j_64230 - 1.5) * 1.6)); }); double x_64232 = (shy_64227 ? (a2_64231 * (1.0 - num(u_64229))) : (a2_64231 + (truthy(j_64230) ? 0.0 : 0.0)));
if ((shy_64227 && less(u_64229, Value(0.94), 1))) {
continue;
}
bool run9_64233 = (shy_64227 && less(u_64229, Value(0.03), 1));
(void)({ const Value t147832 = K2_64223; ({ const Value t147833[] = {((!run9_64233 && ((j_64230 == 0.0) || less(({ const Value t147834[] = {get(q2_64224, NM(495), SITE(89221)), Value(j_64230), Value(double(i32((num(get(K2_64223, NM(502), SITE(89222))) / 5.0)) | i32(0.0)))}; call(G.hash_268, undefined, t147834, uint32_t(3)); }), Value(0.3), 0))) ? TX(11695) : TX(1189)), add(get(q2_64224, NM(103), SITE(89223)), Value(x_64232)), get(q2_64224, NM(493), SITE(89224)), made(SHAPE(1545), {Value((shy_64227 ? (-Jsign(a2_64231)) : (less(({ const Value t147835[] = {get(q2_64224, NM(495), SITE(89225)), Value(j_64230)}; call(G.hash_268, undefined, t147835, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)))), col_64228, (run9_64233 ? Value(({ double t147836 = (num(get(K2_64223, NM(103), SITE(89226))) * 3.0); (t147836 + j_64230); })) : ({ 0.0; undefined; }))})}; invoke(t147832, NM(1152), SITE(89227), t147833, uint32_t(4)); }); });
}
} }
return undefined;
}
// pil 45330
Value f10002(double a2_65040, double w_65041, double h4_65042, double s2_65043, Value P15_65037, Value rock3_65038, Value K2_65034) { Globals& G = *now_; 
Value l_65044 = listed({listed({Value((a2_65040 - (w_65041 * 0.55))), Value((-10.0))})}); double n3_65045 = 7.0;
{ double e_65047 = 0.0;
for (; (e_65047 <= n3_65045); (e_65047 = (e_65047 + 1.0))) {
(void)({ const Value t150516 = l_65044; ({ const Value t150517[] = {listed({Value((a2_65040 - (w_65041 * (0.42 + (0.1 * num(({ const Value t150518[] = {Value(s2_65043), Value(e_65047)}; call(G.hash_268, undefined, t150518, uint32_t(2)); }))))))), Value(((h4_65042 * e_65047) / n3_65045))})}; invoke(t150516, NM(2), SITE(91079), t150517, uint32_t(1)); }); });
} }
(void)({ const Value t150519 = l_65044; ({ const Value t150520[] = {listed({Value((a2_65040 - (w_65041 * 0.28))), Value((h4_65042 + 2.0))}), listed({Value((a2_65040 + (w_65041 * 0.2))), Value((h4_65042 + 3.0))})}; invoke(t150519, NM(2), SITE(91080), t150520, uint32_t(2)); }); });
{ double e_65048 = n3_65045;
for (; (e_65048 >= 0.0); (e_65048 = (e_65048 - 1.0))) {
(void)({ const Value t150522 = l_65044; ({ const Value t150523[] = {listed({Value((a2_65040 + (w_65041 * (0.4 + (0.12 * num(({ const Value t150524[] = {Value(s2_65043), Value(e_65048), Value(1.0)}; call(G.hash_268, undefined, t150524, uint32_t(3)); }))))))), Value(((h4_65042 * e_65048) / n3_65045))})}; invoke(t150522, NM(2), SITE(91081), t150523, uint32_t(1)); }); });
} }
(void)({ const Value t150525 = l_65044; ({ const Value t150526[] = {listed({Value((a2_65040 + (w_65041 * 0.6))), Value((-10.0))})}; invoke(t150525, NM(2), SITE(91082), t150526, uint32_t(1)); }); });
(void)({ const Value t150527 = P15_65037; ({ const Value t150528[] = {l_65044, rock3_65038}; invoke(t150527, NM(562), SITE(91083), t150528, uint32_t(2)); }); });
Value q2_65046 = Value(array());
{ double e_65049 = 1.0;
for (; (e_65049 < 6.0); (e_65049 = (e_65049 + 1.0))) {
(void)({ const Value t150530 = q2_65046; ({ const Value t150531[] = {listed({listed({Value((a2_65040 - (w_65041 * 0.42))), Value(((h4_65042 * e_65049) / 6.0))}), listed({Value((a2_65040 + (w_65041 * (0.1 + (0.3 * num(({ const Value t150532[] = {Value(s2_65043), Value(e_65049), Value(2.0)}; call(G.hash_268, undefined, t150532, uint32_t(3)); }))))))), Value((((h4_65042 * e_65049) / 6.0) + 0.6))})})}; invoke(t150530, NM(2), SITE(91084), t150531, uint32_t(1)); }); });
} }
for (Walk t150533(listed({Value((-0.12)), Value(0.16)})); t150533.next();) { Value u_65050 = t150533.now();
(void)({ const Value t150534 = q2_65046; ({ const Value t150535[] = {listed({listed({Value((a2_65040 + (w_65041 * num(u_65050)))), Value((h4_65042 * 0.96))}), listed({Value((a2_65040 + ((w_65041 * num(u_65050)) * 1.2))), Value((h4_65042 * 0.2))})})}; invoke(t150534, NM(2), SITE(91085), t150535, uint32_t(1)); }); });
}
(void)({ const Value t150536 = P15_65037; ({ const Value t150537[] = {q2_65046, ({ const Value t150538 = K2_65034; ({ const Value t150539[] = {G.BLACK3_1158, Value(0.3)}; invoke(t150538, NM(555), SITE(91086), t150539, uint32_t(2)); }); }), Value(0.8)}; invoke(t150536, NM(210), SITE(91087), t150537, uint32_t(3)); }); });
(void)({ const Value t150540 = P15_65037; ({ const Value t150541[] = {listed({listed({Value((a2_65040 + (w_65041 * 0.16))), Value((h4_65042 + 2.0))}), listed({Value((a2_65040 + (w_65041 * 0.4))), Value(h4_65042)}), listed({Value((a2_65040 + (w_65041 * 0.5))), Value(0.0)}), listed({Value((a2_65040 + (w_65041 * 0.2))), Value(0.0)})}), Value(0.16)}; invoke(t150540, NM(215), SITE(91088), t150541, uint32_t(2)); }); });
(void)({ const Value t150542 = P15_65037; ({ const Value t150543[] = {Value((a2_65040 - (w_65041 * 0.1))), Value((h4_65042 + 1.0)), Value(7.0), TX(537), Value(double(i32(s2_65043) & i32(3.0)))}; invoke(t150542, NM(574), SITE(91089), t150543, uint32_t(5)); }); });
return undefined;
}
// function 46420
Value w10100(const Call& c) { (void)c;   const Value own9_65728 = c.fn->held_()[0];  Value q2_65731 = c[0]; 
return Value(!truthy(({ const Value t152311 = own9_65728; ({ const Value t152312[] = {q2_65731}; invoke(t152311, NM(443), SITE(92141), t152312, uint32_t(1)); }); })));
}
// function 46573
Value w10103(const Call& c) { Globals& G = *now_; (void)c;     Value __65739 = c[0]; Value e_65740 = c[1]; 
return ({ Value t152314 = G.TRADES_1417; element(t152314, Jmod((num(e_65740) * 7.0), 15.0)); });
}
// lookout 47795
Value w10202(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66190 = c[0]; Value q2_66191 = c[1]; Value T6_66192 = c[2]; 
Value P15_66193 = f477(K2_66190, T6_66192, undefined);
(void)({ const Value t153412 = P15_66193; ({ const Value t153413[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})})}), listed({Value(150.0), Value(84.0), Value(58.0)}), Value(1.8)}; invoke(t153412, NM(210), SITE(92872), t153413, uint32_t(3)); }); });
(void)({ const Value t153414 = P15_66193; ({ const Value t153415[] = {Value((-3.4)), Value(2.6), Value(6.8), Value(0.3), listed({Value(160.0), Value(92.0), Value(62.0)})}; invoke(t153414, NM(476), SITE(92873), t153415, uint32_t(5)); }); });
(void)({ const Value t153416 = P15_66193; ({ const Value t153417[] = {({ Arr* t153418 = array(2); t153418->push(listed({listed({Value((-3.4)), Value(3.9)}), listed({Value(3.4), Value(3.9)})})); spread(t153418, ({ const Value t153419 = listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)}); ({ const Value t153420[] = {Value(function(w10203, "", 1, {}, 2))}; invoke(t153419, NM(16), SITE(92874), t153420, uint32_t(1)); }); })); Value{t153418}; }), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.1)}; invoke(t153416, NM(210), SITE(92875), t153417, uint32_t(3)); }); });
(void)({ const Value t153421 = P15_66193; ({ const Value t153422[] = {listed({listed({listed({Value(3.4), Value(2.7)}), listed({Value(6.4), Value(0.0)})}), listed({listed({Value(3.4), Value(3.7)}), listed({Value(6.4), Value(1.0)})})}), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.2)}; invoke(t153421, NM(210), SITE(92876), t153422, uint32_t(3)); }); });
if (truthy(({ const Value t153423[] = {K2_66190}; call(G.out_1443, undefined, t153423, uint32_t(1)); }))) {
{ double e_66195 = 0.0;
for (; (e_66195 < 3.0); (e_66195 = (e_66195 + 1.0))) {
{
const Value t153428 = listOf(({ const Value t153425 = T6_66192; ({ const Value t153426[] = {Value(({ double t153427 = (num(get(q2_66191, NM(103), SITE(92877))) - 2.0); (t153427 + (e_66195 * 1.7)); }))}; invoke(t153425, NM(81), SITE(92878), t153426, uint32_t(1)); }); })); Value x_66196 = element(t153428, 0.0); Value y_66197 = element(t153428, 1.0);
(void)({ const Value t153429 = K2_66190; ({ const Value t153430[] = {get(P15_66193, NM(186), SITE(92879)), x_66196, Value((num(y_66197) - (2.9 * num(get(T6_66192, NM(302), SITE(92880)))))), get(T6_66192, NM(302), SITE(92881)), ({ Obj* t153431 = object(8); copyInto(t153431, ({ const Value t153432 = K2_66190; ({ const Value t153433[] = {({ Value t153434 = get(q2_66191, NM(495), SITE(92882)); add(t153434, Value(e_66195)); })}; invoke(t153432, NM(631), SITE(92883), t153433, uint32_t(1)); }); })); t153431->put(NM(460), ({ const Value t153435 = T6_66192; ({ const Value t153436[] = {({ Value t153437 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t153437, e_66195); })}; invoke(t153435, NM(204), SITE(92884), t153436, uint32_t(1)); }); })); t153431->put(NM(258), ({ const Value t153438 = T6_66192; ({ const Value t153439[] = {listed({Value(50.0), Value(54.0), Value(62.0)})}; invoke(t153438, NM(204), SITE(92885), t153439, uint32_t(1)); }); })); t153431->put(NM(284), ({ const Value t153440 = T6_66192; ({ const Value t153441[] = {listed({Value(186.0), Value(144.0), Value(120.0)})}; invoke(t153440, NM(204), SITE(92886), t153441, uint32_t(1)); }); })); t153431->put(NM(84), ((e_66195 == 1.0) ? TX(1075) : ({ 0.0; undefined; }))); t153431->put(NM(370), Value((truthy(double(i32(e_66195) & i32(1.0))) ? 1.0 : (-1.0)))); t153431->put(NM(49), get(T6_66192, NM(190), SITE(92887))); t153431->put(NM(502), get(K2_66190, NM(502), SITE(92888))); Value{t153431}; })}; invoke(t153429, NM(1606), SITE(92889), t153430, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t153442 = P15_66193; ({ const Value t153443[] = {Value((-6.4)), Value(0.8), Value(1.6), Value(1.2), listed({Value(58.0), Value(96.0), Value(78.0)})}; invoke(t153442, NM(476), SITE(92890), t153443, uint32_t(5)); }); });
(void)({ const Value t153444 = P15_66193; ({ const Value t153445[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)})}), listed({listed({Value((-5.2)), Value(0.0)}), listed({Value((-5.2)), Value(0.8)})})}), get(P15_66193, NM(190), SITE(92891)), Value(1.0)}; invoke(t153444, NM(210), SITE(92892), t153445, uint32_t(3)); }); });
return undefined;
}
// sort 49776
Value w10296(const Call& c) { Globals& G = *now_; (void)c;     Value k_66557 = c[0]; Value rear2_66558 = c[1]; 
return (truthy(({ const Value t154150 = rear2_66558; !truthy(t154150) ? t154150 : ({ Value t154149 = G.RIDER_1570; element(t154149, add(k_66557, rear2_66558)); }); })) ? add(k_66557, rear2_66558) : k_66557);
}
// PANES2 49937
Value w10323(const Call& c) { (void)c;     Value a2_66614 = c[0]; Value b_66615 = c[1]; Value n3_66616 = c[2]; 
return ({ const Value t154282 = ({ const Value t154280 = global(NM(122), SITE(93322)); ({ const Value t154281[] = {made(SHAPE(6), {add(n3_66616, Value(1.0))}), Value(function(w10324, "", 2, {a2_66614, b_66615, n3_66616}, 2))}; invoke(t154280, NM(123), SITE(93323), t154281, uint32_t(2)); }); }); ({ const Value t154283[] = {TX(2)}; invoke(t154282, NM(17), SITE(93324), t154283, uint32_t(1)); }); });
}
// function 49937
Value w10324(const Call& c) { (void)c;   const Value a2_66614 = c.fn->held_()[0]; const Value b_66615 = c.fn->held_()[1]; const Value n3_66616 = c.fn->held_()[2];  Value __66617 = c[0]; Value i_66618 = c[1]; 
return glue({TX(89), ({ const Value t154284 = add(a2_66614, Value((((num(b_66615) - num(a2_66614)) * num(i_66618)) / num(n3_66616)))); ({ const Value t154285[] = {Value(2.0)}; invoke(t154284, NM(437), SITE(93325), t154285, uint32_t(1)); }); }), TX(11806)});
}
// rnd 51665
Value w10441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t155472 = get(self, NM(790), SITE(94481)); invoke(t155472, NM(1383), SITE(94482), nullptr, uint32_t(0)); });
}
// function 51821
Value w10455(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_67140 = c.fn->held_()[0]; const Value v_67141 = c.fn->held_()[1];  Value o2_67155 = c[0]; 
return Value((((less(get(o2_67155, NM(370), SITE(94781)), Value(0.0), 0) && !truthy(get(o2_67155, NM(780), SITE(94782)))) && less(get(o2_67155, NM(103), SITE(94783)), s2_67140, 1)) && ({ double t155717 = (num(get(o2_67155, NM(103), SITE(94784))) - num(s2_67140)); (t155717 < ({ double t155716 = G.FAR_1677; (t155716 + (num(v_67141) * 0.3)); })); })));
}
// ground 52692
Value w10540(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67597 = c[0]; Value v_67598 = c[1]; 
Value T6_67599 = get(self, NM(790), SITE(95804)); double l_67600 = (num(get(T6_67599, NM(85), SITE(95805))) / 2.0); double far8_67601 = ((l_67600 + 6.0) + (std::fabs(num(v_67598)) * 6.5)); double a2_67602 = (less(v_67598, Value(0.0), 0) ? (num(s2_67597) - far8_67601) : (num(s2_67597) - l_67600)); Value b_67603 = (less(v_67598, Value(0.0), 0) ? add(s2_67597, Value(l_67600)) : add(s2_67597, Value(far8_67601)));
double y_67604 = 9.0;
{ double i_67605 = std::floor((a2_67602 / 9.0)); double e_67606 = std::floor((num(b_67603) / 9.0));
for (; (i_67605 <= e_67606); (i_67605 = (i_67605 + 1.0))) {
(void)(y_67604 = ({ double t156753 = y_67604; Jmin(t156753, num(({ const Value t156751 = self; ({ const Value t156752[] = {Value(i_67605)}; invoke(t156751, NM(1405), SITE(95806), t156752, uint32_t(1)); }); }))); }));
} }
return Value(({ double t156756 = ({ double t156755 = y_67604; (t156755 - num(({ const Value t156754[] = {T6_67599}; call(G.halfOf_1700, undefined, t156754, uint32_t(1)); }))); }); (t156756 / G.LANE_288); }));
}
// end 52804
Value w10548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67668 = c[0]; Value far8_67669 = c[1]; Value t156881 = c[2]; if (t156881.undef()) t156881 = get(get(self, NM(790), SITE(95921)), NM(143), SITE(95922)); Value out10_67670 = t156881; 
Value T6_67671 = get(self, NM(790), SITE(95923)); Value q2_67672 = get(T6_67671, NM(732), SITE(95924));
if ((!truthy(q2_67672) || !less(out10_67670, Value((num(({ Value t156882 = get(q2_67672, NM(126), SITE(95925)); add(t156882, get(q2_67672, NM(302), SITE(95926))); })) - 0.9)), 1))) {
return null;
}
Value nose2_67673 = add(s2_67668, Value((num(get(T6_67671, NM(85), SITE(95927))) / 2.0))); Value w_67674 = ({ const Value t156883[] = {T6_67671}; call(G.halfOf_1700, undefined, t156883, uint32_t(1)); });
{ double X_67675 = std::floor(num(nose2_67673)); Value e_67676 = add(nose2_67673, far8_67669);
for (; less(Value(X_67675), e_67676, 2); (X_67675 = (X_67675 + 1.0))) {
{
Value B14_67677 = ({ const Value t156885 = self; ({ const Value t156886[] = {Value(X_67675)}; invoke(t156885, NM(1850), SITE(95928), t156886, uint32_t(1)); }); });
if (!truthy(B14_67677)) {
continue;
}
double deep4_67678 = ({ Value t156891 = add(({ double t156890 = G.OURS_289; add(Value(t156890), ({ const Value t156887[] = {({ const Value t156888 = get(T6_67671, NM(4), SITE(95929)); ({ const Value t156889[] = {Value(X_67675)}; invoke(t156888, NM(497), SITE(95930), t156889, uint32_t(1)); }); }), out10_67670}; call(G.oursAt_297, undefined, t156887, uint32_t(2)); })); }), w_67674); (num(t156891) - num(get(B14_67677, NM(493), SITE(95931)))); });
if ((deep4_67678 > 0.05)) {
return (({ double t156892 = X_67675; (t156892 < (num(nose2_67673) - 1.2)); }) ? null : made(SHAPE(1651), {Value(Jmax(0.0, (X_67675 - num(nose2_67673)))), get(B14_67677, NM(478), SITE(95932)), Value(deep4_67678)}));
}
}
} }
return null;
}
// push 54240
Value w10649(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_68290 = c[0]; Value sure3_68291 = c[1]; 
if (({ Value t158857 = lengthOf(get(self, NM(1449), SITE(98001)), SITE(98002)); less(t158857, Value((truthy(sure3_68291) ? 32.0 : 16.0)), 0); })) {
(void)({ const Value t158858 = get(self, NM(1449), SITE(98003)); ({ const Value t158859[] = {q2_68290}; invoke(t158858, NM(2), SITE(98004), t158859, uint32_t(1)); }); });
}
return undefined;
}
// room 54295
Value w10662(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68321 = c[0]; 
Value E2_68322 = get(self, NM(588), SITE(98108));
if (!truthy(E2_68322)) {
return Value((-9.0));
}
bool me_68323 = equal(o_68321, self); Value X_68324 = (me_68323 ? get(self, NM(103), SITE(98109)) : get(o_68321, NM(103), SITE(98110))); Value dir_68325 = (me_68323 ? Value(1.0) : get(o_68321, NM(370), SITE(98111))); double v_68326 = ((num(({ const Value t158956 = get(o_68321, NM(296), SITE(98112)); truthy(t158956) ? t158956 : Value(0.0); })) * num(dir_68325)) * 0.6);
double free4_68327 = 9.0;
{ double k_68329 = 0.0;
for (; (k_68329 < (me_68323 ? 4.0 : 6.0)); (k_68329 = (k_68329 + 1.0))) {
(void)(free4_68327 = ({ double t158960 = free4_68327; Jmin(t158960, num(({ const Value t158958 = E2_68322; ({ const Value t158959[] = {add(X_68324, Value(((k_68329 * v_68326) * (me_68323 ? 1.0 : 0.8)))), dir_68325}; invoke(t158958, NM(1407), SITE(98113), t158959, uint32_t(2)); }); }))); }));
} }
{
double l_68330 = (num(({ const Value t158961 = get(o_68321, NM(85), SITE(98114)); truthy(t158961) ? t158961 : Value(4.6); })) / 2.0);
(void)(free4_68327 = ({ double t158966 = free4_68327; Value t158967 = ({ const Value t158962 = E2_68322; ({ const Value t158963[] = {Value((num(X_68324) - l_68330)), dir_68325}; invoke(t158962, NM(1407), SITE(98115), t158963, uint32_t(2)); }); }); Jmin(Jmin(t158966, num(t158967)), num(({ const Value t158964 = E2_68322; ({ const Value t158965[] = {add(X_68324, Value(l_68330)), dir_68325}; invoke(t158964, NM(1407), SITE(98116), t158965, uint32_t(2)); }); }))); }));
}
Value q2_68328 = ({ const Value t158968 = get(self, NM(4), SITE(98117)); ({ const Value t158969[] = {X_68324}; invoke(t158968, NM(497), SITE(98118), t158969, uint32_t(1)); }); });
return Value(((-Jmax(0.0, ({ Value t158971 = ({ Value t158970 = add(Value(1.9), (less(dir_68325, Value(0.0), 1) ? get(q2_68328, NM(203), SITE(98119)) : get(q2_68328, NM(57), SITE(98120)))); add(t158970, Value(free4_68327)); }); (num(t158971) - (equal(get(o_68321, NM(152), SITE(98122)), TX(2164)) ? 0.3 : (truthy(get(o_68321, NM(834), SITE(98121))) ? 1.27 : 0.95))); }))) / (me_68323 ? 2.4 : 3.7)));
}
// look 54372
Value w10669(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68376 = c[0]; Value at19_68377 = c[1]; Value r4_68378 = c[2]; 
(void)({ const double t159142 = ({ const double t159141 = G.FAR2_1758; set(r4_68378, NM(158), Value(t159141), SITE(98270)); t159141; }); set(r4_68378, NM(149), Value(t159142), SITE(98271)); t159142; });
(void)({ const double t159144 = ({ const double t159143 = 0.0; set(r4_68378, NM(3075), Value(t159143), SITE(98272)); t159143; }); set(r4_68378, NM(3069), Value(t159144), SITE(98273)); t159144; });
(void)({ const double t159145 = G.FAR2_1758; set(r4_68378, NM(1062), Value(t159145), SITE(98274)); t159145; });
(void)({ const Value t159146 = null; set(r4_68378, NM(425), t159146, SITE(98275)); t159146; });
for (Walk t159147(get(self, NM(117), SITE(98276))); t159147.next();) { Value q2_68379 = t159147.now();
{
if (truthy(({ const Value t159160 = ({ const Value t159151 = ({ const bool t159149 = (equal(q2_68379, o_68376) || ({ Value t159148 = get(q2_68379, NM(370), SITE(98277)); !equal(t159148, get(o_68376, NM(370), SITE(98278))); })); t159149 ? Value(t159149) : get(q2_68379, NM(780), SITE(98279)); }); truthy(t159151) ? t159151 : ({ const Value t159150 = get(o_68376, NM(15), SITE(98280)); !truthy(t159150) ? t159150 : Value(equal(get(q2_68379, NM(152), SITE(98281)), TX(2164))); }); }); truthy(t159160) ? t159160 : Value(((({ double t159158 = std::fabs((num(((less(get(q2_68379, NM(370), SITE(98283)), Value(0.0), 1) && less(get(q2_68379, NM(81), SITE(98284)), Value(0.0), 0)) ? Value(0.0) : get(q2_68379, NM(81), SITE(98282)))) - num(at19_68377))); (t159158 > (truthy(get(o_68376, NM(999), SITE(98286))) ? 0.5 : Jmin(0.86, Jmax(0.64, num(({ double t159157 = (num(add(({ Value t159154 = ({ const Value t159152[] = {o_68376}; call(G.halfOf_1700, undefined, t159152, uint32_t(1)); }); add(t159154, ({ const Value t159153[] = {q2_68379}; call(G.halfOf_1700, undefined, t159153, uint32_t(1)); })); }), Value(0.2))) / 3.7); add(Value(t159157), ({ const Value t159155 = self; ({ const Value t159156[] = {q2_68379}; invoke(t159155, NM(2436), SITE(98285), t159156, uint32_t(1)); }); })); })))))); }) && (std::fabs((num(((less(get(q2_68379, NM(370), SITE(98288)), Value(0.0), 1) && less(get(q2_68379, NM(428), SITE(98289)), Value(0.0), 0)) ? Value(0.0) : get(q2_68379, NM(428), SITE(98287)))) - num(at19_68377))) > 0.3)) && !(((less(at19_68377, Value((-0.6)), 0) && ({ Value t159159 = get(o_68376, NM(2987), SITE(98290)); !equal(t159159, ({ 0.0; undefined; })); })) && less(get(q2_68379, NM(370), SITE(98291)), Value(0.0), 1)) && (std::fabs((num(get(q2_68379, NM(81), SITE(98292))) - num(at19_68377))) < 0.55)))); }))) {
continue;
}
double d_68380 = ({ double t159162 = ({ Value t159161 = get(q2_68379, NM(103), SITE(98293)); (num(t159161) - num(get(o_68376, NM(103), SITE(98294)))); }); (t159162 * num(get(o_68376, NM(370), SITE(98295)))); }); double g_68381 = (std::fabs(d_68380) - (num(({ Value t159163 = get(q2_68379, NM(85), SITE(98296)); add(t159163, get(o_68376, NM(85), SITE(98297))); })) / 2.0));
if (((d_68380 > 0.0) || ((d_68380 == 0.0) && ({ Value t159164 = get(q2_68379, NM(80), SITE(98298)); less(t159164, get(o_68376, NM(80), SITE(98299)), 1); })))) {
{
if (less(Value(g_68381), get(r4_68378, NM(149), SITE(98300)), 0)) {
{
(void)({ const double t159165 = g_68381; set(r4_68378, NM(149), Value(t159165), SITE(98301)); t159165; });
(void)({ const Value t159166 = get(q2_68379, NM(296), SITE(98302)); set(r4_68378, NM(3069), t159166, SITE(98303)); t159166; });
(void)({ const Value t159167 = q2_68379; set(r4_68378, NM(425), t159167, SITE(98304)); t159167; });
}
}
}
} else {
if (less(Value(g_68381), get(r4_68378, NM(158), SITE(98305)), 0)) {
{
(void)({ const double t159168 = g_68381; set(r4_68378, NM(158), Value(t159168), SITE(98306)); t159168; });
(void)({ const Value t159169 = get(q2_68379, NM(296), SITE(98307)); set(r4_68378, NM(3075), t159169, SITE(98308)); t159169; });
}
}
}
}
}
if ((less(get(o_68376, NM(370), SITE(98309)), Value(0.0), 1) && (!equal(get(self, NM(3024), SITE(98310)), null) || less(get(get(self, NM(3015), SITE(98311)), NM(12), SITE(98312)), Value((-50.0)), 1)))) {
{
double d_68382 = ({ Value t159170 = get(self, NM(103), SITE(98313)); (num(t159170) - num(get(o_68376, NM(103), SITE(98314)))); }); double g_68383 = (std::fabs(d_68382) - (num(({ Value t159171 = get(self, NM(85), SITE(98315)); add(t159171, get(o_68376, NM(85), SITE(98316))); })) / 2.0));
if (truthy(({ const bool t159173 = (d_68382 > 0.0); !t159173 ? Value(t159173) : ({ const Value t159172 = get(get(self, NM(3015), SITE(98317)), NM(1154), SITE(98318)); truthy(t159172) ? t159172 : get(o_68376, NM(2986), SITE(98319)); }); }))) {
{
if ((((((g_68383 > (-1.0)) || (std::fabs((num(at19_68377) - num(get(o_68376, NM(81), SITE(98320))))) > 0.5)) && less(get(get(self, NM(3015), SITE(98321)), NM(12), SITE(98322)), Value((-50.0)), 1)) && (!truthy(({ const Value t159174 = get(self, NM(3015), SITE(98323)); ({ const Value t159175[] = {o_68376, at19_68377, Value(g_68383)}; invoke(t159174, NM(530), SITE(98324), t159175, uint32_t(3)); }); })) || ((less(get(self, NM(143), SITE(98325)), Value(0.3), 1) && less(get(self, NM(792), SITE(98326)), Value((-0.1)), 1)) && (std::fabs((num(({ const Value t159176 = self; ({ const Value t159177[] = {get(self, NM(792), SITE(98327))}; invoke(t159176, NM(159), SITE(98328), t159177, uint32_t(1)); }); })) - num(at19_68377))) < 0.3)))) && less(Value(g_68383), get(r4_68378, NM(149), SITE(98329)), 0))) {
{
(void)({ const double t159178 = g_68383; set(r4_68378, NM(149), Value(t159178), SITE(98330)); t159178; });
(void)({ const double t159179 = Jmax(0.0, num(get(self, NM(296), SITE(98331)))); set(r4_68378, NM(3069), Value(t159179), SITE(98332)); t159179; });
(void)({ const Value t159180 = self; set(r4_68378, NM(425), t159180, SITE(98333)); t159180; });
}
}
return r4_68378;
}
}
if (equal(get(self, NM(3024), SITE(98334)), null)) {
return r4_68378;
}
if (truthy(({ const Value t159183 = get(self, NM(1713), SITE(98335)); !truthy(t159183) ? t159183 : Value(((g_68383 < 3.0) || (((d_68382 > 0.0) && ({ Value t159181 = get(o_68376, NM(296), SITE(98336)); less(t159181, get(self, NM(296), SITE(98337)), 1); })) && ((g_68383 / ({ Value t159182 = get(o_68376, NM(296), SITE(98338)); (num(t159182) - num(get(self, NM(296), SITE(98339)))); })) < 3.0)))); }))) {
return r4_68378;
}
double me_68384 = Jmax(0.0, num(({ const Value t159184 = self; ({ const Value t159185[] = {get(self, NM(143), SITE(98340))}; invoke(t159184, NM(159), SITE(98341), t159185, uint32_t(1)); }); })));
bool here3_68385 = (({ double t159189 = std::fabs((me_68384 - num(at19_68377))); less(Value(t159189), ((less(get(self, NM(296), SITE(98344)), Value((-0.3)), 0) && ({ Value t159188 = get(o_68376, NM(2987), SITE(98345)); !equal(t159188, ({ 0.0; undefined; })); })) ? ({ const Value t159186 = self; ({ const Value t159187[] = {o_68376}; invoke(t159186, NM(1439), SITE(98342), t159187, uint32_t(1)); }); }) : Value((truthy(get(o_68376, NM(999), SITE(98343))) ? 0.5 : 0.66))), 0); }) || (std::fabs((num(({ const Value t159190 = self; ({ const Value t159191[] = {get(self, NM(792), SITE(98346))}; invoke(t159190, NM(159), SITE(98347), t159191, uint32_t(1)); }); })) - num(at19_68377))) < 0.3));
if ((((!here3_68385 && less(at19_68377, Value(0.5), 1)) && less(get(self, NM(1314), SITE(98348)), Value(9.0), 0)) && (d_68382 > 0.0))) {
{
double t_68386 = (({ Value t159195 = get(o_68376, NM(296), SITE(98353)); less(t159195, add(get(self, NM(296), SITE(98354)), Value(0.3)), 1); }) ? ({ double t159194 = ((d_68382 + (num(({ Value t159192 = get(self, NM(85), SITE(98349)); add(t159192, get(o_68376, NM(85), SITE(98350))); })) / 2.0)) + 6.0); (t159194 / ({ Value t159193 = get(o_68376, NM(296), SITE(98351)); (num(t159193) - num(get(self, NM(296), SITE(98352)))); })); }) : 99.0);
(void)(here3_68385 = (t_68386 > (num(get(self, NM(1314), SITE(98355))) - 0.8)));
}
}
if (here3_68385) {
{
if ((d_68382 > 0.0)) {
{
if (less(Value(g_68383), get(r4_68378, NM(149), SITE(98356)), 0)) {
{
(void)({ const double t159196 = g_68383; set(r4_68378, NM(149), Value(t159196), SITE(98357)); t159196; });
(void)({ const double t159197 = Jmax(0.0, num(get(self, NM(296), SITE(98358)))); set(r4_68378, NM(3069), Value(t159197), SITE(98359)); t159197; });
(void)({ const Value t159198 = self; set(r4_68378, NM(425), t159198, SITE(98360)); t159198; });
}
}
}
} else {
{
(void)({ const double t159199 = g_68383; set(r4_68378, NM(1062), Value(t159199), SITE(98361)); t159199; });
if (less(Value(g_68383), get(r4_68378, NM(158), SITE(98362)), 0)) {
{
(void)({ const double t159200 = g_68383; set(r4_68378, NM(158), Value(t159200), SITE(98363)); t159200; });
(void)({ const double t159201 = Jmax(0.0, num(get(self, NM(296), SITE(98364)))); set(r4_68378, NM(3075), Value(t159201), SITE(98365)); t159201; });
}
}
}
}
}
}
}
}
return r4_68378;
}
// function 55909
Value w10735(const Call& c) { (void)c;     Value v_68876 = c[0]; 
return Value(Jround((num(v_68876) * 4.0)));
}
// lights4 56193
Value f10793(Value a2_69071, Value b_69072, double m3_69073, Value N8_69026) { 
return ({ const Value t161354 = get(N8_69026, NM(98), SITE(100846)); ({ const Value t161355[] = {Value(function(w10794, "", 1, {a2_69071, Value(m3_69073), b_69072}, 2))}; invoke(t161354, NM(73), SITE(100847), t161355, uint32_t(1)); }); });
}
// function 56520
Value w10856(const Call& c) { (void)c;     Value m3_69438 = c[0]; 
return element(element(get(m3_69438, NM(124), SITE(101025)), 0.0), 0.0);
}
// skate 56741
Value w10971(const Call& c) { Globals& G = *now_; (void)c;     Value t_69593 = c[0]; 
return made(SHAPE(1731), {Value(0.74), Value(0.14), listed({Value(0.36), Value(((-0.1) + (0.05 * num(({ const Value t162216[] = {Value((num(t_69593) * 2.0))}; call(G.sin3_1842, undefined, t162216, uint32_t(1)); })))))}), listed({Value((-0.34)), Value((-0.06))}), listed({listed({Value(0.26), Value(0.1)}), listed({Value((-0.24)), Value(0.1)})})});
}
// grow 59695
Value w11022(const Call& c) { (void)c;     Value l_69794 = c[0]; Value k_69795 = c[1]; Value x_69796 = c[2]; Value y_69797 = c[3]; 
return ({ const Value t162527 = l_69794; ({ const Value t162528[] = {Value(function(w11023, "", 1, {x_69796, k_69795, y_69797}, 2))}; invoke(t162527, NM(16), SITE(101151), t162528, uint32_t(1)); }); });
}
// function 60414
Value w11043(const Call& c) { (void)c;   const double X_69853 = num(c.fn->held_()[0]); const double Y_69854 = num(c.fn->held_()[1]);  Value p_69858 = c[0]; 
return Value(({ double t162653 = (num(element(p_69858, 0.0)) - X_69853); Jhypot(t162653, (num(element(p_69858, 1.0)) - Y_69854)); }));
}
// paved 60786
Value w11055(const Call& c) { (void)c;     Value q2_69906 = c[0]; Value side8_69907 = c[1]; 
return (less(side8_69907, Value(0.0), 0) ? get(q2_69906, NM(57), SITE(101273)) : get(q2_69906, NM(203), SITE(101274)));
}
// on 60904
Value w11076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_69989 = c[0]; Value side8_69990 = c[1]; 
double m3_69991 = ({ double t162872 = G.CELL7_1971; (t162872 / G.STEP4_1972); }); double n3_69992 = std::floor((num(i_69989) / m3_69991));
return ({ Value t162875 = ({ const Value t162873 = self; ({ const Value t162874[] = {Value(n3_69992), side8_69990}; invoke(t162873, NM(1726), SITE(101384), t162874, uint32_t(2)); }); }); element(t162875, (num(i_69989) - (n3_69992 * m3_69991))); });
}
// hx2 61343
Value w11142(const Call& c) { (void)c;     Value v_70240 = c[0]; 
return (equal(Value(kindOf(v_70240)), TX(523)) ? ({ const Value t163436 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t163437[] = {Value(function(w11143, "", 1, {v_70240}, 2))}; invoke(t163436, NM(16), SITE(101796), t163437, uint32_t(1)); }); }) : v_70240);
}
// drum 62149
Value w11202(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70507 = c[0]; Value i_70508 = c[1]; Value B14_70509 = c[2]; Value T6_70510 = c[3]; 
Value P15_70511 = get(T6_70510, NM(876), SITE(102413)); bool burma_70512 = equal(({ const Value t164368[] = {get(K2_70507, NM(500), SITE(102414)), get(i_70508, NM(103), SITE(102415)), TX(4112)}; call(G.wordAt_998, undefined, t164368, uint32_t(3)); }), TX(11904)); Value wood5_70513 = (burma_70512 ? listed({Value(104.0), Value(78.0), Value(60.0)}) : listed({Value(142.0), Value(116.0), Value(86.0)})); Value leaf4_70514 = listed({Value(166.0), Value(140.0), Value(98.0)});
(void)({ const Value t164369 = B14_70509; ({ const Value t164370[] = {Value((-6.9)), Value(0.0), Value(11.8), Value(2.9), ({ const Value t164371[] = {wood5_70513}; call(P15_70511, undefined, t164371, uint32_t(1)); })}; invoke(t164369, NM(120), SITE(102416), t164370, uint32_t(5)); }); });
if (less(get(B14_70509, NM(302), SITE(102417)), Value(6.0), 1)) {
(void)({ const Value t164372 = B14_70509; ({ const Value t164373[] = {({ const Value t164374[] = {Value(0.0), Value(2.9), Value((-6.6)), Value(4.8), Value(0.5)}; call(G.cols_2068, undefined, t164374, uint32_t(5)); }), Value(0.5), Value(0.3)}; invoke(t164372, NM(210), SITE(102418), t164373, uint32_t(3)); }); });
}
(void)({ const Value t164375 = B14_70509; ({ const Value t164376[] = {listed({listed({Value((-8.2)), Value(2.4)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(4.0), Value(5.4)}), listed({Value(6.2), Value(2.4)})}), ({ const Value t164377[] = {leaf4_70514}; call(P15_70511, undefined, t164377, uint32_t(1)); })}; invoke(t164375, NM(581), SITE(102419), t164376, uint32_t(2)); }); });
if (less(get(B14_70509, NM(302), SITE(102420)), Value(5.0), 1)) {
(void)({ const Value t164378 = B14_70509; ({ const Value t164379[] = {({ Arr* t164380 = array(4); t164380->push(listed({listed({Value((-7.6)), Value(3.2)}), listed({Value(5.6), Value(3.2)})})); t164380->push(listed({listed({Value((-7.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})})); t164380->push(listed({listed({Value((-6.5)), Value(4.7)}), listed({Value(4.5), Value(4.7)})})); spread(t164380, ({ const Value t164381 = global(NM(122), SITE(102421)); ({ const Value t164382[] = {made(SHAPE(6), {Value(26.0)}), Value(function(w11203, "", 2, {}, 2))}; invoke(t164381, NM(123), SITE(102422), t164382, uint32_t(2)); }); })); Value{t164380}; }), Value(0.7), Value(0.32)}; invoke(t164378, NM(210), SITE(102423), t164379, uint32_t(3)); }); });
}
(void)({ const Value t164383 = B14_70509; ({ const Value t164384[] = {listed({listed({Value((-2.6)), Value(3.0)}), listed({Value((-2.4)), Value(4.3)}), listed({Value(0.4), Value(4.3)}), listed({Value(0.5), Value(3.0)})}), ({ const Value t164385[] = {listed({Value(150.0), Value(110.0), Value(86.0)})}; call(P15_70511, undefined, t164385, uint32_t(1)); }), Value(false)}; invoke(t164383, NM(581), SITE(102424), t164384, uint32_t(3)); }); });
(void)({ const Value t164386 = B14_70509; ({ const Value t164387[] = {Value((-6.3)), Value(5.3), Value(10.6), Value(0.3), ({ const Value t164388[] = {listed({Value(128.0), Value(104.0), Value(72.0)})}; call(P15_70511, undefined, t164388, uint32_t(1)); })}; invoke(t164386, NM(120), SITE(102425), t164387, uint32_t(5)); }); });
(void)({ const Value t164389 = T6_70510; ({ const Value t164390[] = {B14_70509}; invoke(t164389, NM(673), SITE(102426), t164390, uint32_t(1)); }); });
(void)({ const Value t164391 = B14_70509; ({ const Value t164392[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(0.8), ({ const Value t164393[] = {({ const Value t164394 = wood5_70513; ({ const Value t164395[] = {Value(function(w11204, "", 1, {}, 2))}; invoke(t164394, NM(16), SITE(102427), t164395, uint32_t(1)); }); })}; call(P15_70511, undefined, t164393, uint32_t(1)); })}; invoke(t164391, NM(120), SITE(102428), t164392, uint32_t(5)); }); });
(void)({ const Value t164396 = B14_70509; ({ const Value t164397[] = {Value(0.6), Value(0.0), Value(3.8), Value(0.8), ({ const Value t164398[] = {({ const Value t164399 = wood5_70513; ({ const Value t164400[] = {Value(function(w11205, "", 1, {}, 2))}; invoke(t164399, NM(16), SITE(102429), t164400, uint32_t(1)); }); })}; call(P15_70511, undefined, t164398, uint32_t(1)); })}; invoke(t164396, NM(120), SITE(102430), t164397, uint32_t(5)); }); });
(void)({ const Value t164401 = listed({listed({Value(196.0), Value(62.0), Value(50.0)}), listed({Value(226.0), Value(174.0), Value(60.0)}), listed({Value(96.0), Value(140.0), Value(84.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})}); ({ const Value t164402[] = {Value(function(w11206, "", 2, {B14_70509, P15_70511}, 2))}; invoke(t164401, NM(21), SITE(102431), t164402, uint32_t(1)); }); });
{ double e_70524 = 0.0;
for (; (e_70524 < 4.0); (e_70524 = (e_70524 + 1.0))) {
(void)({ const Value t164404 = B14_70509; ({ const Value t164405[] = {listed({listed({Value((5.1 + (e_70524 * 0.5))), Value(0.0)}), listed({Value((5.0 + (e_70524 * 0.5))), Value(0.5)}), listed({Value((5.2 + (e_70524 * 0.5))), Value(0.62)}), listed({Value((5.5 + (e_70524 * 0.5))), Value(0.5)}), listed({Value((5.52 + (e_70524 * 0.5))), Value(0.0)})}), ({ const Value t164406[] = {(truthy(double(i32(e_70524) & i32(1.0))) ? listed({Value(214.0), Value(202.0), Value(172.0)}) : listed({Value(196.0), Value(180.0), Value(146.0)}))}; call(P15_70511, undefined, t164406, uint32_t(1)); })}; invoke(t164404, NM(581), SITE(102432), t164405, uint32_t(2)); }); });
} }
(void)({ const Value t164407 = B14_70509; ({ const Value t164408[] = {listed({listed({listed({Value((-6.7)), Value(2.4)}), listed({Value((-6.7)), Value(0.0)})}), listed({listed({Value(4.7), Value(2.4)}), listed({Value(4.7), Value(0.0)})})}), Value(Jmax(1.5, (0.16 * num(get(B14_70509, NM(302), SITE(102433)))))), Value(1.0), listed({Value(104.0), Value(78.0), Value(58.0)})}; invoke(t164407, NM(210), SITE(102434), t164408, uint32_t(4)); }); });
if (!truthy(get(T6_70510, NM(682), SITE(102435)))) {
{
double s2_70525 = (0.16 * std::sin((num(get(K2_70507, NM(502), SITE(102436))) * 0.9)));
(void)({ const Value t164409 = B14_70509; ({ const Value t164410[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(7.6), Value(2.3)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(2.2)})})}), Value(Jmax(1.6, (0.16 * num(get(B14_70509, NM(302), SITE(102437)))))), Value(1.0), listed({Value(104.0), Value(78.0), Value(58.0)})}; invoke(t164409, NM(210), SITE(102438), t164410, uint32_t(4)); }); });
(void)({ const Value t164411 = B14_70509; ({ const Value t164412[] = {listed({listed({Value(7.6), Value(1.8)}), listed({Value(8.4), Value((0.8 + (s2_70525 * 0.3)))}), listed({Value(9.3), Value(0.56)}), listed({Value(10.2), Value((0.8 - (s2_70525 * 0.3)))}), listed({Value(11.0), Value(1.8)}), listed({Value(10.2), Value(0.98)}), listed({Value(9.3), Value(0.76)}), listed({Value(8.4), Value(0.98)})}), ({ const Value t164413[] = {listed({Value(86.0), Value(122.0), Value(130.0)})}; call(P15_70511, undefined, t164413, uint32_t(1)); })}; invoke(t164411, NM(581), SITE(102439), t164412, uint32_t(2)); }); });
(void)({ const Value t164414 = B14_70509; ({ const Value t164415[] = {listed({listed({Value(8.5), Value(0.82)}), listed({Value(8.9), Value(0.98)}), listed({Value(9.8), Value(0.96)}), listed({Value(10.1), Value(0.82)}), listed({Value(9.3), Value(0.62)})}), ({ const Value t164416[] = {listed({Value(196.0), Value(172.0), Value(122.0)})}; call(P15_70511, undefined, t164416, uint32_t(1)); })}; invoke(t164414, NM(581), SITE(102440), t164415, uint32_t(2)); }); });
(void)({ const Value t164417 = B14_70509; ({ const Value t164418[] = {Value(8.5), Value(1.02), Value(0.16), ({ const Value t164419[] = {listed({Value(150.0), Value(108.0), Value(80.0)})}; call(P15_70511, undefined, t164419, uint32_t(1)); })}; invoke(t164417, NM(349), SITE(102441), t164418, uint32_t(4)); }); });
for (Walk t164420(listed({listed({Value(12.6), Value(4.2)}), listed({Value((-9.6)), Value(3.6)})})); t164420.next();) { const Value t164421 = listOf(t164420.now()); Value x_70526 = element(t164421, 0.0); Value h4_70527 = element(t164421, 1.0);
{
(void)({ const Value t164422 = B14_70509; ({ const Value t164423[] = {Value((num(x_70526) - 0.12)), Value(0.0), Value(0.24), Value((num(h4_70527) * 0.5)), ({ const Value t164424[] = {listed({Value(128.0), Value(136.0), Value(88.0)})}; call(P15_70511, undefined, t164424, uint32_t(1)); })}; invoke(t164422, NM(120), SITE(102442), t164423, uint32_t(5)); }); });
{ double e_70528 = 0.0;
for (; (e_70528 < 7.0); (e_70528 = (e_70528 + 1.0))) {
{
double a2_70529 = ({ double t164427 = ((-1.25) + (e_70528 * 0.42)); (t164427 + (0.03 * std::sin(num(({ Value t164426 = get(K2_70507, NM(502), SITE(102443)); add(t164426, Value(e_70528)); }))))); }); double l_70530 = (num(h4_70527) * 0.58);
(void)({ const Value t164428 = B14_70509; ({ const Value t164429[] = {listed({listed({x_70526, Value((num(h4_70527) * 0.48))}), listed({Value((num(add(x_70526, Value(((std::sin(a2_70529) * l_70530) * 0.5)))) - (0.26 * std::cos(a2_70529)))), Value(((num(h4_70527) * 0.48) + ((std::cos(a2_70529) * l_70530) * 0.5)))}), listed({add(x_70526, Value((std::sin(a2_70529) * l_70530))), Value(((num(h4_70527) * 0.48) + ((std::cos(a2_70529) * l_70530) * 0.74)))}), listed({add(add(x_70526, Value(((std::sin(a2_70529) * l_70530) * 0.5))), Value((0.26 * std::cos(a2_70529)))), Value(((num(h4_70527) * 0.48) + ((std::cos(a2_70529) * l_70530) * 0.5)))})}), ({ const Value t164430[] = {(truthy(double(i32(e_70528) & i32(1.0))) ? listed({Value(108.0), Value(142.0), Value(76.0)}) : listed({Value(92.0), Value(126.0), Value(68.0)}))}; call(P15_70511, undefined, t164430, uint32_t(1)); })}; invoke(t164428, NM(581), SITE(102444), t164429, uint32_t(2)); }); });
}
} }
}
}
}
}
return undefined;
}
// function 68514
static Sleeper g11438(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71338 = c[0]; 
Value a2_71339 = ({ const Value t168196 = S44_71338; ({ const Value t168197[] = {TX(1131)}; invoke(t168196, NM(1129), SITE(105312), t168197, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168198 = a2_71339; ({ const Value t168199[] = {get(S44_71338, NM(7), SITE(105313)), get(S44_71338, NM(493), SITE(105314))}; invoke(t168198, NM(1127), SITE(105315), t168199, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168200 = a2_71339; ({ const Value t168201[] = {TX(1154), ({ const Value t168202 = S44_71338; ({ const Value t168203[] = {Value(5.0), Value(10.0)}; invoke(t168202, NM(126), SITE(105316), t168203, uint32_t(2)); }); })}; invoke(t168200, NM(1131), SITE(105317), t168201, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168204 = a2_71339; ({ const Value t168205[] = {TX(1121), Value(8.0), made(SHAPE(181), {TX(1074)})}; invoke(t168204, NM(1131), SITE(105318), t168205, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168206 = a2_71339; ({ const Value t168207[] = {TX(1404), Value(2.0)}; invoke(t168206, NM(1131), SITE(105319), t168207, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168208 = a2_71339; invoke(t168208, NM(143), SITE(105320), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11438(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11438(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stories 70176
Value w11559(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t169796 = lengthOf(({ const Value t169792 = get(self, NM(3147), SITE(106678)); ({ const Value t169793[] = {Value(function(w11560, "", 1, {}, 2))}; invoke(t169792, NM(70), SITE(106679), t169793, uint32_t(1)); }); }), SITE(106680)); add(t169796, lengthOf(({ const Value t169794 = get(get(self, NM(1516), SITE(106681)), NM(117), SITE(106682)); ({ const Value t169795[] = {Value(function(w11561, "", 1, {}, 2))}; invoke(t169794, NM(70), SITE(106683), t169795, uint32_t(1)); }); }), SITE(106684))); });
}
// come 71055
Value w11713(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_72554 = c[0]; Value seen4_72555 = c[1]; 
Value R6_72556 = ({ Value t171281 = get(get(get(self, NM(4), SITE(107725)), NM(104), SITE(107726)), NM(675), SITE(107727)); element(t171281, element(({ const Value t171279 = get(self, NM(4), SITE(107728)); ({ const Value t171280[] = {get(st6_72554, NM(103), SITE(107729))}; invoke(t171279, NM(684), SITE(107730), t171280, uint32_t(1)); }); }), 0.0)); }); Value list5_72557 = ({ const Value t171284 = ({ const Value t171283 = ({ const Value t171282 = get(R6_72556, NM(756), SITE(107731)); truthy(t171282) ? t171282 : get(get(get(self, NM(4), SITE(107732)), NM(104), SITE(107733)), NM(756), SITE(107734)); }); truthy(t171283) ? t171283 : listed({listed({TX(11643), Value(1.0)})}); }); ({ const Value t171285[] = {Value(function(w11714, "", 1, {st6_72554, self}, 2))}; invoke(t171284, NM(70), SITE(107735), t171285, uint32_t(1)); }); });
if ((!truthy(lengthOf(list5_72557, SITE(107736))) || less(lengthOf(get(self, NM(117), SITE(107737)), SITE(107738)), Value(3.0), 1))) {
return undefined;
}
double a2_72558 = ({ Value t171289 = ({ const Value t171286 = self; invoke(t171286, NM(1383), SITE(107739), nullptr, uint32_t(0)); }); (num(t171289) * num(({ const Value t171287 = list5_72557; ({ const Value t171288[] = {Value(function(w11715, "", 2, {}, 2)), Value(0.0)}; invoke(t171287, NM(132), SITE(107740), t171288, uint32_t(2)); }); }))); }); Value k_72559 = element(element(list5_72557, 0.0), 0.0);
for (Walk t171290(list5_72557); t171290.next();) { Value r4_72574 = t171290.now();
if (((a2_72558 = ({ double t171291 = a2_72558; (t171291 - num(element(r4_72574, 1.0))); })) <= 0.0)) {
{
(void)(k_72559 = element(r4_72574, 0.0));
break;
}
}
}
(void)({ const Value t171292 = get(self, NM(1286), SITE(107741)); ({ const Value t171293[] = {k_72559}; invoke(t171292, NM(2), SITE(107742), t171293, uint32_t(1)); }); });
if (({ Value t171296 = lengthOf(get(self, NM(1286), SITE(107743)), SITE(107744)); less(t171296, Value(Jmin(3.0, (num(lengthOf(({ const Value t171295 = ({ const Value t171294 = get(R6_72556, NM(756), SITE(107745)); truthy(t171294) ? t171294 : get(get(get(self, NM(4), SITE(107746)), NM(104), SITE(107747)), NM(756), SITE(107748)); }); truthy(t171295) ? t171295 : Value(array()); }), SITE(107749))) - 1.0))), 1); })) {
(void)({ const Value t171297 = get(self, NM(1286), SITE(107750)); invoke(t171297, NM(224), SITE(107751), nullptr, uint32_t(0)); });
}
Value K2_72560 = ({ Value t171298 = G.KIND8_2216; element(t171298, k_72559); }); Value z_72561 = ({ Arr* t171299 = array(2); spread(t171299, get(K2_72560, NM(493), SITE(107752))); t171299->push(({ const Value t171300 = self; invoke(t171300, NM(1383), SITE(107753), nullptr, uint32_t(0)); })); const Value t171299r = call(G.mix3_265, undefined, t171299->a, uint32_t(t171299->n)); keep(t171299); t171299r; }); Value v_72562 = ({ Arr* t171301 = array(2); spread(t171301, get(K2_72560, NM(296), SITE(107754))); t171301->push(({ const Value t171302 = self; invoke(t171302, NM(1383), SITE(107755), nullptr, uint32_t(0)); })); const Value t171301r = call(G.mix3_265, undefined, t171301->a, uint32_t(t171301->n)); keep(t171301); t171301r; }); double n3_72563 = Jround(num(({ Arr* t171303 = array(2); spread(t171303, get(K2_72560, NM(126), SITE(107756))); t171303->push(Value(Jpow(num(({ const Value t171304 = self; invoke(t171304, NM(1383), SITE(107757), nullptr, uint32_t(0)); })), 1.5))); const Value t171303r = call(G.mix3_265, undefined, t171303->a, uint32_t(t171303->n)); keep(t171303); t171303r; }))); Value pad3_72564 = add(({ Value t171307 = ({ const Value t171305 = get(K2_72560, NM(722), SITE(107758)); truthy(t171305) ? t171305 : Value(6.0); }); add(t171307, Value((truthy(({ const Value t171306 = get(K2_72560, NM(1040), SITE(107759)); truthy(t171306) ? t171306 : get(K2_72560, NM(49), SITE(107760)); })) ? (n3_72563 * 2.4) : 0.0))); }), Value(8.0)); double dir_72565 = (less(({ const Value t171308 = self; invoke(t171308, NM(1383), SITE(107761), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double rel_72566 = ({ double t171311 = ({ double t171310 = (num(v_72562) * dir_72565); (t171310 - (num(({ const Value t171309 = get(st6_72554, NM(578), SITE(107762)); truthy(t171309) ? t171309 : Value(0.0); })) / 0.72)); }); (t171311 - num(get(st6_72554, NM(296), SITE(107763)))); }); double side8_72567 = ((std::fabs(rel_72566) < 2.0) ? (less(get(st6_72554, NM(296), SITE(107764)), Value(0.0), 3) ? 1.0 : (-1.0)) : ((rel_72566 < 0.0) ? 1.0 : (-1.0)));
Value g_72568 = made(SHAPE(1811), {k_72559, K2_72560, z_72561, v_72562, Value(n3_72563), pad3_72564, Value(dir_72565), (truthy(seen4_72555) ? ({ Value t171314 = get(st6_72554, NM(103), SITE(107765)); add(t171314, Value((num(({ const Value t171312[] = {Value((-num(get(st6_72554, NM(12), SITE(107766))))), get(st6_72554, NM(595), SITE(107767)), Value((0.15 + (0.75 * num(({ const Value t171313 = self; invoke(t171313, NM(1383), SITE(107768), nullptr, uint32_t(0)); })))))}; call(G.mix3_265, undefined, t171312, uint32_t(3)); })) * num(z_72561)))); }) : ({ Value t171315 = get(st6_72554, NM(103), SITE(107769)); add(t171315, ((side8_72567 > 0.0) ? add(Value((num(get(st6_72554, NM(595), SITE(107770))) * num(z_72561))), pad3_72564) : Value((((-num(get(st6_72554, NM(12), SITE(107771)))) * num(z_72561)) - num(pad3_72564))))); })), ({ Value t171318 = get(st6_72554, NM(857), SITE(107772)); add(t171318, Value((num(z_72561) * num(({ Arr* t171316 = array(2); spread(t171316, get(K2_72560, NM(145), SITE(107773))); t171316->push(({ const Value t171317 = self; invoke(t171317, NM(1383), SITE(107774), nullptr, uint32_t(0)); })); const Value t171316r = call(G.mix3_265, undefined, t171316->a, uint32_t(t171316->n)); keep(t171316); t171316r; }))))); }), Value(0.0), Value(0.0), Value((num(({ const Value t171319 = self; invoke(t171319, NM(1383), SITE(107775), nullptr, uint32_t(0)); })) * 6.0)), Value(({ double t171323 = (16.0 * num(({ const Value t171320 = get(K2_72560, NM(1198), SITE(107776)); truthy(t171320) ? t171320 : Value(1.0); }))); (t171323 * num(({ const Value t171321[] = {Value(0.8), Value(1.3), ({ const Value t171322 = self; invoke(t171322, NM(1383), SITE(107777), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t171321, uint32_t(3)); }))); })), Value((less(({ const Value t171324 = self; invoke(t171324, NM(1383), SITE(107778), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value((num(({ const Value t171325 = self; invoke(t171325, NM(1383), SITE(107779), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(126), SITE(107780)), Value(((num(({ const Value t171326 = self; invoke(t171326, NM(1383), SITE(107781), nullptr, uint32_t(0)); })) - 0.4) * 0.3))});
double reach9_72569 = ((num(({ Value t171327 = get(st6_72554, NM(12), SITE(107782)); add(t171327, get(st6_72554, NM(595), SITE(107783))); })) * num(z_72561)) / Jmax(4.0, std::fabs(rel_72566)));
(void)({ const double t171330 = (reach9_72569 * num(({ const Value t171328[] = {Value(0.12), Value(0.4), ({ const Value t171329 = self; invoke(t171329, NM(1383), SITE(107784), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t171328, uint32_t(3)); }))); set(g_72568, NM(664), Value(t171330), SITE(107785)); t171330; });
(void)({ const Value t171334 = ({ Value t171333 = get(g_72568, NM(664), SITE(107786)); add(t171333, ({ const Value t171331[] = {Value(14.0), Value(55.0), ({ const Value t171332 = self; invoke(t171332, NM(1383), SITE(107787), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t171331, uint32_t(3)); })); }); set(g_72568, NM(143), t171334, SITE(107788)); t171334; });
(void)({ const Value t171335 = get(self, NM(117), SITE(107789)); ({ const Value t171336[] = {g_72568}; invoke(t171335, NM(2), SITE(107790), t171336, uint32_t(1)); }); });
if (truthy(get(K2_72560, NM(2345), SITE(107791)))) {
(void)({ const Value t171337 = get(self, NM(1449), SITE(107792)); ({ const Value t171338[] = {made(SHAPE(422), {get(K2_72560, NM(2345), SITE(107793)), z_72561, Value((side8_72567 * 0.8))})}; invoke(t171337, NM(2), SITE(107794), t171338, uint32_t(1)); }); });
}
return undefined;
}
// function 71445
Value w11732(const Call& c) { (void)c;     const Value t171820 = listOf(c[0]); Value x_72671 = element(t171820, 0.0); Value y_72672 = element(t171820, 1.0); Value a2_72673 = element(t171820, 2.0); Value b_72674 = element(t171820, 3.0); Value t171821 = element(t171820, 4.0); if (t171821.undef()) t171821 = Value(0.0); Value k_72675 = t171821; 
return glue({TX(89), x_72671, TX(67), y_72672, TX(393), add(Value((num(add(x_72671, a2_72673)) / 2.0)), k_72675), TX(67), Value((num(add(y_72672, b_72674)) / 2.0)), TX(67), a2_72673, TX(67), b_72674});
}
// as 73235
Value w11891(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73351 = c[0]; Value ph_73352 = c[1]; Value r4_73353 = c[2]; 
Value a2_73354 = ({ const Value t172869[] = {Value((-0.5)), Value(0.5)}; call(r4_73353, undefined, t172869, uint32_t(2)); }); double ca_73355 = std::cos(num(a2_73354)); double sa_73356 = std::sin(num(a2_73354)); Value s0_73357 = ({ const Value t172870[] = {s2_73351, Value(7.0)}; call(G.hash_268, undefined, t172870, uint32_t(2)); }); Value s1_73358 = ({ const Value t172871[] = {s2_73351, Value(8.0)}; call(G.hash_268, undefined, t172871, uint32_t(2)); });
return Value(function(w11892, "", 3, {Value(ca_73355), Value(sa_73356), s0_73357, s1_73358, ph_73352}, 2));
}
// great_ 74025
Value w11933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73598 = c[0]; Value kind3_73599 = c[1]; Value want_73600 = c[2]; Value in__73601 = c[3]; Value swift_73602 = c[4]; Value may_73603 = c[5]; Value t173298 = c[6]; if (t173298.undef()) t173298 = Value(false); Value kin5_73604 = t173298; 
Value T6_73605 = element(({ Value t173299 = G.PACE2_2328; element(t173299, (truthy(swift_73602) ? TX(752) : TX(5063))); }), kind3_73599); bool yes_73606 = less(want_73600, Value(((less(get(q2_73598, NM(296), SITE(108795)), Value(0.0), 1) && !truthy(get(q2_73598, NM(1298), SITE(108796)))) ? 0.08 : 0.2)), 1);
if (truthy(({ const Value t173304 = ({ const Value t173302 = get(self, NM(485), SITE(108797)); truthy(t173302) ? t173302 : Value((!truthy(in__73601) && !truthy(({ const Value t173301 = ({ const Value t173300 = kin5_73604; !truthy(t173300) ? t173300 : Value(less(get(q2_73598, NM(296), SITE(108798)), Value(0.0), 1)); }); !truthy(t173301) ? t173301 : Value(!yes_73606); })))); }); truthy(t173304) ? t173304 : ({ const bool t173303 = less(get(q2_73598, NM(296), SITE(108799)), Value(0.0), 0); !t173303 ? Value(t173303) : get(self, NM(3165), SITE(108800)); }); }))) {
{
(void)({ const double t173305 = (yes_73606 ? 1.0 : 0.0); set(q2_73598, NM(296), Value(t173305), SITE(108801)); t173305; });
(void)({ const double t173306 = 1.0; set(q2_73598, NM(116), Value(t173306), SITE(108802)); t173306; });
(void)({ const bool t173307 = false; set(q2_73598, NM(1298), Value(t173307), SITE(108803)); t173307; });
if (!yes_73606) {
(void)({ const double t173308 = 0.0; set(q2_73598, NM(442), Value(t173308), SITE(108804)); t173308; });
}
return Value(false);
}
}
if (less(get(q2_73598, NM(296), SITE(108805)), Value(0.0), 0)) {
(void)({ const double t173309 = 0.0; set(q2_73598, NM(296), Value(t173309), SITE(108806)); t173309; });
}
if (equal(get(q2_73598, NM(296), SITE(108807)), Value(0.0))) {
{
if (!yes_73606) {
return Value(false);
}
if (!truthy(may_73603)) {
return Value(true);
}
(void)({ const double t173310 = 0.0001; set(q2_73598, NM(296), Value(t173310), SITE(108808)); t173310; });
(void)({ const double t173311 = 1.0; set(q2_73598, NM(116), Value(t173311), SITE(108809)); t173311; });
(void)({ const bool t173312 = false; set(q2_73598, NM(1298), Value(t173312), SITE(108810)); t173312; });
}
}
if (!yes_73606) {
(void)({ const bool t173313 = true; set(q2_73598, NM(1298), Value(t173313), SITE(108811)); t173313; });
} else {
if (truthy(({ const Value t173314 = get(q2_73598, NM(1298), SITE(108812)); !truthy(t173314) ? t173314 : Value(less(get(q2_73598, NM(116), SITE(108813)), Value(0.85), 1)); }))) {
(void)({ const bool t173315 = false; set(q2_73598, NM(1298), Value(t173315), SITE(108814)); t173315; });
}
}
if (truthy(get(q2_73598, NM(1298), SITE(108815)))) {
{
(void)({ const Value t173316 = q2_73598; const Value t173318 = get(t173316, NM(116), SITE(108816)); const double t173319 = (num(t173318) - ({ Value t173320 = get(self, NM(1307), SITE(108817)); (num(t173320) / num(element(T6_73605, 1.0))); })); set(t173316, NM(116), Value(t173319), SITE(108818)); t173319; });
if (less(get(q2_73598, NM(116), SITE(108819)), Value(0.0), 2)) {
{
(void)({ const double t173321 = 0.0; set(q2_73598, NM(296), Value(t173321), SITE(108820)); t173321; });
(void)({ const double t173322 = 1.0; set(q2_73598, NM(116), Value(t173322), SITE(108821)); t173322; });
(void)({ const bool t173323 = false; set(q2_73598, NM(1298), Value(t173323), SITE(108822)); t173323; });
(void)({ const double t173324 = 0.0; set(q2_73598, NM(442), Value(t173324), SITE(108823)); t173324; });
}
}
}
} else {
{
(void)({ const double t173327 = Jmin(1.0, num(({ Value t173326 = get(q2_73598, NM(296), SITE(108824)); add(t173326, Value(({ Value t173325 = get(self, NM(1307), SITE(108825)); (num(t173325) / num(element(T6_73605, 0.0))); }))); }))); set(q2_73598, NM(296), Value(t173327), SITE(108826)); t173327; });
(void)({ const double t173330 = Jmin(1.0, num(({ Value t173329 = get(q2_73598, NM(116), SITE(108827)); add(t173329, Value(({ Value t173328 = get(self, NM(1307), SITE(108828)); (num(t173328) / num(element(T6_73605, 1.0))); }))); }))); set(q2_73598, NM(116), Value(t173330), SITE(108829)); t173330; });
}
}
return Value(false);
}
// mmh 74782
Value w11951(const Call& c) { Globals& G = *now_; (void)c;     Value r4_73721 = c[0]; 
return Value((60.0 * Jpow(num(({ const Value t173753[] = {r4_73721}; call(G.clamp4_264, undefined, t173753, uint32_t(1)); })), 2.6)));
}
// bin 75813
Value w12035(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74119 = c[0]; Value e_74120 = c[1]; Value c2_74121 = c[2]; Value P15_74122 = c[3]; Value t_74123 = c[4]; 
(void)({ const Value t175171 = c2_74121; ({ const Value t175172[] = {Value(0.0), Value(0.45)}; invoke(t175171, NM(187), SITE(110574), t175172, uint32_t(2)); }); });
(void)({ const Value t175173 = c2_74121; ({ const Value t175174[] = {Value(({ double t175175 = ((-num(t_74123)) * 3.4); (t175175 * Jsign(num(get(e_74120, NM(3210), SITE(110575))))); }))}; invoke(t175173, NM(279), SITE(110576), t175174, uint32_t(1)); }); });
(void)({ const Value t175176 = self; ({ const Value t175177[] = {c2_74121, ({ const Value t175178[] = {({ Value t175179 = listed({listed({Value(58.0), Value(66.0), Value(70.0)}), listed({Value(52.0), Value(88.0), Value(60.0)}), listed({Value(64.0), Value(88.0), Value(122.0)}), listed({Value(168.0), Value(142.0), Value(50.0)})}); element(t175179, double(i32((num(get(e_74120, NM(1197), SITE(110577))) * 4.0)) | i32(0.0))); })}; call(P15_74122, undefined, t175178, uint32_t(1)); }), Value((-0.5)), Value((0.5 + (0.5 * std::sin((num(t_74123) * 8.0)))))}; invoke(t175176, NM(3215), SITE(110578), t175177, uint32_t(4)); }); });
return undefined;
}
// held 76247
Value w12065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74248 = c[0]; Value x_74249 = c[1]; Value y_74250 = c[2]; Value m3_74251 = c[3]; Value o_74252 = c[4]; 
const Value t175814 = K2_74248; needObject(t175814); Value c2_74253 = get(t175814, NM(186), SITE(111014)); Value here3_74254 = get(t175814, NM(501), SITE(111015)); Value time_74255 = get(t175814, NM(502), SITE(111016)); Value d_74256 = ({ const Value t175815 = get(o_74252, NM(370), SITE(111017)); truthy(t175815) ? t175815 : Value(1.0); }); Value k_74257 = ({ const Value t175816 = get(o_74252, NM(152), SITE(111018)); truthy(t175816) ? t175816 : Value(1.0); });
if (truthy(get(o_74252, NM(511), SITE(111019)))) {
{
Value w_74258 = ({ const Value t175817[] = {Value(((-num(get(here3_74254, NM(578), SITE(111020)))) * 0.03)), Value((-0.55)), Value(0.55)}; call(G.clamp4_264, undefined, t175817, uint32_t(3)); }); double sh4_74259 = (equal(get(o_74252, NM(511), SITE(111021)), Value(2.0)) ? (0.12 * std::sin(({ double t175818 = (num(time_74255) * 17.0); (t175818 + (num(x_74249) * 0.01)); }))) : 0.0);
(void)({ const Value t175819 = c2_74253; invoke(t175819, NM(35), SITE(111022), nullptr, uint32_t(0)); });
(void)({ const Value t175820 = c2_74253; ({ const Value t175821[] = {add(x_74249, Value((((num(d_74256) * 0.2) * num(m3_74251)) * num(k_74257)))), Value((num(y_74250) - (((equal(get(o_74252, NM(361), SITE(111023)), TX(1320)) ? 0.98 : 1.32) * num(m3_74251)) * num(k_74257))))}; invoke(t175820, NM(187), SITE(111024), t175821, uint32_t(2)); }); });
(void)({ const Value t175822 = c2_74253; ({ const Value t175823[] = {Value((((-num(w_74258)) * 0.6) + sh4_74259))}; invoke(t175822, NM(279), SITE(111025), t175823, uint32_t(1)); }); });
(void)({ const Value t175824 = c2_74253; ({ const Value t175825[] = {Value(({ double t175828 = (num(m3_74251) * num(k_74257)); (t175828 * num(({ const Value t175826[] = {Value(0.12), Value(1.0), ({ const Value t175827 = get(o_74252, NM(137), SITE(111026)); !t175827.none() ? t175827 : Value(1.0); })}; call(G.mix3_265, undefined, t175826, uint32_t(3)); }))); })), Value(((-num(m3_74251)) * num(k_74257)))}; invoke(t175824, NM(188), SITE(111027), t175825, uint32_t(2)); }); });
(void)({ const Value t175829 = c2_74253; const Value t175831 = get(t175829, NM(30), SITE(111028)); const double t175832 = (num(t175831) * num(({ const Value t175833[] = {({ const Value t175834 = get(o_74252, NM(137), SITE(111029)); !t175834.none() ? t175834 : Value(1.0); }), Value(0.0), Value(0.2)}; call(G.ease_267, undefined, t175833, uint32_t(3)); }))); set(t175829, NM(30), Value(t175832), SITE(111030)); t175832; });
(void)({ const Value t175836 = ({ const Value t175835 = TX(225); set(c2_74253, NM(325), t175835, SITE(111031)); t175835; }); set(c2_74253, NM(303), t175836, SITE(111032)); t175836; });
(void)({ const double t175837 = (1.0 / num(m3_74251)); set(c2_74253, NM(290), Value(t175837), SITE(111033)); t175837; });
(void)({ const Value t175838 = get(K2_74248, NM(190), SITE(111034)); set(c2_74253, NM(289), t175838, SITE(111035)); t175838; });
Value col_74260 = ({ const Value t175839 = K2_74248; ({ const Value t175840[] = {({ const Value t175841 = K2_74248; ({ const Value t175842[] = {({ const Value t175843 = get(K2_74248, NM(207), SITE(111036)); ({ const Value t175844[] = {({ const Value t175845 = K2_74248; ({ const Value t175846[] = {get(o_74252, NM(463), SITE(111037))}; invoke(t175845, NM(1594), SITE(111038), t175846, uint32_t(1)); }); })}; invoke(t175843, NM(193), SITE(111039), t175844, uint32_t(1)); }); }), get(get(K2_74248, NM(207), SITE(111040)), NM(104), SITE(111041)), Value((0.3 * num(get(get(K2_74248, NM(207), SITE(111042)), NM(65), SITE(111043)))))}; invoke(t175841, NM(556), SITE(111044), t175842, uint32_t(3)); }); })}; invoke(t175839, NM(555), SITE(111045), t175840, uint32_t(1)); }); });
(void)({ const Value t175847 = c2_74253; invoke(t175847, NM(119), SITE(111046), nullptr, uint32_t(0)); });
(void)({ const Value t175848 = c2_74253; ({ const Value t175849[] = {Value(0.0), Value((-0.12))}; invoke(t175848, NM(326), SITE(111047), t175849, uint32_t(2)); }); });
(void)({ const Value t175850 = c2_74253; ({ const Value t175851[] = {Value(0.0), Value(0.85)}; invoke(t175850, NM(276), SITE(111048), t175851, uint32_t(2)); }); });
(void)({ const Value t175852 = c2_74253; invoke(t175852, NM(291), SITE(111049), nullptr, uint32_t(0)); });
if (equal(get(o_74252, NM(511), SITE(111050)), Value(2.0))) {
{
(void)({ const Value t175853 = c2_74253; ({ const Value t175854[] = {Value(0.0), Value(0.85)}; invoke(t175853, NM(187), SITE(111051), t175854, uint32_t(2)); }); });
(void)({ const Value t175855 = self; ({ const Value t175856[] = {c2_74253, col_74260, Value(0.0)}; invoke(t175855, NM(730), SITE(111052), t175856, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t175857 = c2_74253; ({ const Value t175858[] = {Value(0.0), Value(0.62)}; invoke(t175857, NM(187), SITE(111053), t175858, uint32_t(2)); }); });
(void)({ const Value t175859[] = {c2_74253, Value(0.56), Value(0.28)}; call(G.awning_2384, undefined, t175859, uint32_t(3)); });
(void)({ const Value t175860 = col_74260; set(c2_74253, NM(27), t175860, SITE(111054)); t175860; });
(void)({ const Value t175861 = c2_74253; invoke(t175861, NM(204), SITE(111055), nullptr, uint32_t(0)); });
(void)({ const Value t175862 = c2_74253; invoke(t175862, NM(291), SITE(111056), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t175863 = c2_74253; invoke(t175863, NM(40), SITE(111057), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_74254, NM(490), SITE(111058)), Value(3.0), 0)) {
(void)({ const Value t175864 = self; ({ const Value t175865[] = {K2_74248, add(x_74249, Value((((num(d_74256) * 0.22) * num(m3_74251)) * num(k_74257)))), Value((num(y_74250) - ((1.55 * num(m3_74251)) * num(k_74257)))), m3_74251, d_74256, Value((num(x_74249) * 0.13))}; invoke(t175864, NM(3218), SITE(111059), t175865, uint32_t(6)); }); });
}
return undefined;
}
// rainAt 76674
Value w12103(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74500 = c[0]; Value t_74501 = c[1]; 
Value W9_74502 = get(self, NM(997), SITE(111543)); double n3_74503 = Jround((num(X_74500) / 400.0)); Value m3_74504 = ({ const Value t176417 = self; Value t176416 = get(t176417, NM(57), SITE(111544)); if (!truthy(t176416)) { t176416 = construct(global(NM(679), SITE(111546)), nullptr, uint32_t(0)); set(t176417, NM(57), t176416, SITE(111545)); } t176416; }); Value v_74505 = ({ const Value t176418 = m3_74504; ({ const Value t176419[] = {Value(n3_74503)}; invoke(t176418, NM(75), SITE(111547), t176419, uint32_t(1)); }); });
if (truthy(({ const Value t176421 = v_74505; !truthy(t176421) ? t176421 : Value((({ Value t176420 = get(self, NM(502), SITE(111548)); (num(t176420) - num(element(v_74505, 2.0))); }) < 3.0)); }))) {
return v_74505;
}
Value o_74506 = ({ const Value t176422 = get(self, NM(4), SITE(111549)); ({ const Value t176423[] = {Value((n3_74503 * 400.0)), t_74501}; invoke(t176422, NM(81), SITE(111550), t176423, uint32_t(2)); }); });
if (less(get(m3_74504, NM(111), SITE(111551)), Value(160.0), 1)) {
(void)({ const Value t176424 = m3_74504; invoke(t176424, NM(530), SITE(111552), nullptr, uint32_t(0)); });
}
Value r4_74507 = listed({(((({ Value t176425 = get(o_74506, NM(757), SITE(111555)); !equal(t176425, ({ 0.0; undefined; })); }) && equal(get(W9_74502, NM(219), SITE(111556)), TX(3548))) && less(get(W9_74502, NM(125), SITE(111557)), Value(1.0), 3)) ? get(o_74506, NM(757), SITE(111553)) : get(o_74506, NM(489), SITE(111554))), get(o_74506, NM(533), SITE(111558)), get(self, NM(502), SITE(111559))});
(void)({ const Value t176426 = m3_74504; ({ const Value t176427[] = {Value(n3_74503), r4_74507}; invoke(t176426, NM(76), SITE(111560), t176427, uint32_t(2)); }); });
return r4_74507;
}
// track3 76833
Value f12117(Value z_74654, double w_74655, Value c2_74634, Value R6_74633) { 
(void)({ const Value t176768 = c2_74634; invoke(t176768, NM(119), SITE(111884), nullptr, uint32_t(0)); });
(void)({ const Value t176769 = R6_74633; ({ const Value t176770[] = {({ const Value t176771 = z_74654; ({ const Value t176772[] = {Value(function(w12118, "", 1, {Value(w_74655)}, 2))}; invoke(t176771, NM(16), SITE(111885), t176772, uint32_t(1)); }); })}; invoke(t176769, NM(452), SITE(111886), t176770, uint32_t(1)); }); });
(void)({ const Value t176773 = R6_74633; ({ const Value t176774[] = {({ const Value t176775 = z_74654; ({ const Value t176776[] = {Value(function(w12119, "", 1, {Value(w_74655)}, 2))}; invoke(t176775, NM(16), SITE(111887), t176776, uint32_t(1)); }); })}; invoke(t176773, NM(158), SITE(111888), t176774, uint32_t(1)); }); });
(void)({ const Value t176777 = c2_74634; invoke(t176777, NM(277), SITE(111889), nullptr, uint32_t(0)); });
return undefined;
}
// r 77579
Value w12168(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75364 = c[0]; Value b_75365 = c[1]; Value w_75366 = c[2]; Value h4_75367 = c[3]; Value f3_75368 = c[4]; Value t177883 = c[5]; if (t177883.undef()) t177883 = Value(1.0); Value s2_75369 = t177883; Value t177884 = c[6]; if (t177884.undef()) t177884 = Value(0.0); Value r4_75370 = t177884; Value lw_75371 = c[7]; 
Value x_75372 = get(self, NM(7), SITE(112806));
(void)({ const Value t177885 = x_75372; invoke(t177885, NM(119), SITE(112807), nullptr, uint32_t(0)); });
if (truthy(r4_75370)) {
(void)({ const Value t177886 = x_75372; ({ const Value t177887[] = {a2_75364, b_75365, w_75366, h4_75367, r4_75370}; invoke(t177886, NM(1626), SITE(112808), t177887, uint32_t(5)); }); });
} else {
(void)({ const Value t177888 = x_75372; ({ const Value t177889[] = {a2_75364, b_75365, w_75366, h4_75367}; invoke(t177888, NM(120), SITE(112809), t177889, uint32_t(4)); }); });
}
if (truthy(f3_75368)) {
{
(void)({ const Value t177890 = f3_75368; set(x_75372, NM(27), t177890, SITE(112810)); t177890; });
(void)({ const Value t177891 = x_75372; invoke(t177891, NM(204), SITE(112811), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t177892 = self; ({ const Value t177893[] = {s2_75369, lw_75371}; invoke(t177892, NM(190), SITE(112812), t177893, uint32_t(2)); }); });
return undefined;
}
// creeper 77785
Value w12197(const Call& c) { (void)c;     Value p_75499 = c[0]; 
for (Walk t178128(listed({Value(0.1), Value(0.5), Value(0.92)})); t178128.next();) { Value a2_75500 = t178128.now();
(void)({ const Value t178129 = p_75499; ({ const Value t178130[] = {a2_75500, Value(0.028), Value(0.028), TX(652)}; invoke(t178129, NM(171), SITE(112967), t178130, uint32_t(4)); }); });
}
(void)({ const Value t178131 = p_75499; ({ const Value t178132[] = {Value(0.0), Value(0.055), Value(1.02), Value(0.035), TX(12093), Value(1.0), Value(0.015)}; invoke(t178131, NM(61), SITE(112968), t178132, uint32_t(7)); }); });
(void)({ const Value t178133 = p_75499; ({ const Value t178134[] = {Value(0.02), Value(0.09), Value(0.22), Value(0.045), TX(4429), Value(1.0), Value(0.02)}; invoke(t178133, NM(61), SITE(112969), t178134, uint32_t(7)); }); });
return undefined;
}
// state 78670
Value w12310(const Call& c) { (void)c;      
return made(SHAPE(1873), {Value(0.0)});
}
// cutNow 78829
Value w12328(const Call& c) { Globals& G = *now_; (void)c;     Value P15_75893 = c[0]; Value doy_75894 = c[1]; 
return Value((equal(get(P15_75893, NM(83), SITE(113565)), TX(2561)) && ({ Value t179248 = ({ const Value t179243 = P15_75893; ({ const Value t179244[] = {Value(3.0)}; invoke(t179243, NM(140), SITE(113566), t179244, uint32_t(1)); }); }); less(t179248, Value((0.03 + (0.33 * ({ double t179247 = (1.0 - num(({ const Value t179245[] = {doy_75894, Value(95.0), Value(112.0)}; call(G.ease_267, undefined, t179245, uint32_t(3)); }))); Jmax(t179247, num(({ const Value t179246[] = {doy_75894, Value(285.0), Value(300.0)}; call(G.ease_267, undefined, t179246, uint32_t(3)); }))); })))), 0); })));
}
// clamp10 79330
Value w12352(const Call& c) { (void)c;     Value x_75987 = c[0]; Value t179349 = c[1]; if (t179349.undef()) t179349 = Value(0.0); Value a2_75988 = t179349; Value t179350 = c[2]; if (t179350.undef()) t179350 = Value(1.0); Value b_75989 = t179350; 
return (less(x_75987, a2_75988, 0) ? a2_75988 : (less(x_75987, b_75989, 1) ? b_75989 : x_75987));
}
// constructor 80851
Value w12430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t180233 = Value(array()); set(self, NM(221), t180233, SITE(114157)); t180233; });
(void)({ const Value t180234 = null; set(self, NM(207), t180234, SITE(114158)); t180234; });
(void)({ const double t180235 = 0.0; set(self, NM(126), Value(t180235), SITE(114159)); t180235; });
(void)({ const Value t180238 = ({ const Value t180236[] = {Value((({ double t180237 = G.TX_2585; (t180237 * G.TY_2586); }) * 4.0))}; construct(global(NM(205), SITE(114160)), t180236, uint32_t(1)); }); set(self, NM(1434), t180238, SITE(114161)); t180238; });
return self;
}
// r 87708
Value w12615(const Call& c) { Globals& G = *now_; (void)c;   const Value i_77663 = c.fn->held_()[0]; const Value e_77689 = c.fn->held_()[1];  Value n3_77695 = c[0]; 
return ({ const Value t183214[] = {get(i_77663, NM(492), SITE(116027)), e_77689, n3_77695}; call(G.hash_268, undefined, t183214, uint32_t(3)); });
}
// H7 87896
Value f12632(double u_77757, Value K2_77745, Value i_77746, double d_77748) { 
return add(add(({ const Value t183495 = get(K2_77745, NM(104), SITE(116194)); ({ const Value t183496[] = {f12631(u_77757, i_77746, d_77748), Value(f12630(u_77757))}; invoke(t183495, NM(81), SITE(116195), t183496, uint32_t(2)); }); }), Value(1.2)), Value((2.6 * Jmax(0.0, std::sin((u_77757 * 21.0))))));
}
// dolomites 88072
Value w12656(const Call& c) { Globals& G = *now_; (void)c;     Value X_77867 = c[0]; Value z_77868 = c[1]; Value base11_77869 = c[2]; Value k_77870 = c[3]; Value sd_77871 = c[4]; 
double off3_77872 = Jmax(0.0, (num(z_77868) - 36.0)); Value R6_77873 = ({ const Value t183679[] = {sd_77871, add(Value(1430.0), k_77870), Value((num(X_77867) / ((num(z_77868) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t183679, uint32_t(3)); }); Value q2_77874 = ({ const Value t183680[] = {sd_77871, add(Value(1440.0), k_77870), Value((num(X_77867) / ((num(z_77868) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t183680, uint32_t(3)); });
if (less(z_77868, Value(620.0), 0)) {
return Value(({ Value t183683 = add(base11_77869, Value((off3_77872 * ({ double t183681 = (0.018 + (0.034 * num(R6_77873))); (t183681 + (0.012 * num(q2_77874))); })))); (num(t183683) - (2.4 * num(({ const Value t183682[] = {Value(off3_77872), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t183682, uint32_t(3)); })))); }));
}
Value M7_77875 = ({ const Value t183684[] = {sd_77871, X_77867, z_77868}; call(G.crag_2749, undefined, t183684, uint32_t(3)); }); Value jag_77876 = ({ const Value t183685[] = {sd_77871, k_77870, X_77867, z_77868}; call(G.jags_2748, undefined, t183685, uint32_t(4)); });
return ({ Value t183688 = add(base11_77869, Value((less(z_77868, Value(1200.0), 0) ? ({ double t183686 = (16.0 + (26.0 * num(R6_77873))); (t183686 + (num(M7_77875) * (40.0 + (46.0 * num(jag_77876))))); }) : ({ double t183687 = (34.0 + (44.0 * num(R6_77873))); (t183687 + (num(M7_77875) * (84.0 + (116.0 * num(jag_77876))))); })))); add(t183688, Value((5.0 * num(q2_77874)))); });
}
// function 89589
Value w12813(const Call& c) { (void)c;   const Value h4_78509 = c.fn->held_()[0];  Value i_78510 = c[0]; 
return ({ const Value t184985[] = {({ const Value t184986 = h4_78509; ({ const Value t184987[] = {i_78510, add(i_78510, Value(2.0))}; invoke(t184986, NM(74), SITE(117121), t184987, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(117120)), undefined, t184985, uint32_t(2)); });
}
// function 89829
Value w12851(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78722 = c[0]; 
return ({ const Value t185291[] = {({ const Value t185292[] = {s2_78722}; call(G.sagebush_2844, undefined, t185292, uint32_t(1)); }), ({ const Value t185293[] = {s2_78722}; call(G.cushion_2842, undefined, t185293, uint32_t(1)); })}; call(G.plain3_2841, undefined, t185291, uint32_t(2)); });
}
// saguaro 89829
Value w12854(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185298[] = {Value(8.0), G.saguaro_2835}; call(G.set4_2830, undefined, t185298, uint32_t(2)); });
}
// patrol 91063
Value w12956(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79305 = c[0]; Value q2_79306 = c[1]; Value T6_79307 = c[2]; 
Value fast_79308 = ({ const Value t187254 = ({ const Value t187252 = get(get(K2_79305, NM(501), SITE(118513)), NM(733), SITE(118514)); !truthy(t187252) ? t187252 : Value(({ double t187251 = (num(get(K2_79305, NM(296), SITE(118515))) * 3.6); (t187251 > (num(get(get(K2_79305, NM(501), SITE(118516)), NM(733), SITE(118517))) * 1.12)); })); }); !truthy(t187254) ? t187254 : Value((std::fabs(({ Value t187253 = get(K2_79305, NM(103), SITE(118518)); (num(t187253) - num(get(q2_79306, NM(103), SITE(118519)))); })) < 130.0)); });
(void)({ const Value t187255 = K2_79305; ({ const Value t187256[] = {made(SHAPE(1933), {(truthy(get(G.CARS_1592, NM(2874), SITE(118520))) ? TX(12593) : TX(755)), get(q2_79306, NM(103), SITE(118521)), Value(1.0), Value(0.0), Value(4.7), TX(717), TX(715), TX(741), Value(true), Value(0.0), fast_79308, Value(1.0)}), get(q2_79306, NM(493), SITE(118522)), get(get(K2_79305, NM(500), SITE(118523)), NM(42), SITE(118524))}; invoke(t187255, NM(1596), SITE(118525), t187256, uint32_t(3)); }); });
const Value t187257 = K2_79305; needObject(t187257); Value c2_79309 = get(t187257, NM(186), SITE(118526)); Value P15_79310 = ({ const Value t187258[] = {K2_79305, q2_79306, T6_79307}; call(G.straight2_2864, undefined, t187258, uint32_t(3)); });
if (!truthy(get(G.CARS_1592, NM(2874), SITE(118527)))) {
(void)({ const Value t187259 = P15_79310; ({ const Value t187260[] = {Value((-0.75)), Value(0.5), Value(0.95), Value(0.5), ({ const Value t187261 = T6_79307; ({ const Value t187262[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t187261, NM(204), SITE(118528), t187262, uint32_t(1)); }); }), Value(false)}; invoke(t187259, NM(476), SITE(118529), t187260, uint32_t(6)); }); });
}
if (truthy(fast_79308)) {
(void)({ const Value t187263[] = {K2_79305, ({ const Value t187264 = P15_79310; ({ const Value t187265[] = {Value((-0.4))}; invoke(t187264, NM(477), SITE(118530), t187265, uint32_t(1)); }); }), ({ const Value t187266 = P15_79310; ({ const Value t187267[] = {Value(1.5)}; invoke(t187266, NM(560), SITE(118531), t187267, uint32_t(1)); }); }), Value((5.0 * num(get(T6_79307, NM(302), SITE(118532))))), ((Jmod((num(get(K2_79305, NM(502), SITE(118533))) * 5.0), 1.0) < 0.5) ? listed({Value(255.0), Value(74.0), Value(61.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)})), Value(0.34)}; call(G.glow2_2826, undefined, t187263, uint32_t(6)); });
}
(void)({ c2_79309; undefined; });
(void)({ const Value t187268 = K2_79305; ({ const Value t187269[] = {Value((num(get(q2_79306, NM(103), SITE(118534))) - 3.4)), get(q2_79306, NM(493), SITE(118535)), made(SHAPE(1934), {TX(12594), TX(12595), TX(12596), Value(2.0), TX(749), TX(498), Value((-1.0))})}; invoke(t187268, NM(505), SITE(118536), t187269, uint32_t(3)); }); });
return undefined;
}
// function 92019
Value w13034(const Call& c) { (void)c;     Value a2_79690 = c[0]; Value b_79691 = c[1]; 
return Value(({ Value t188011 = element(a2_79690, 0.0); (num(t188011) - num(element(b_79691, 0.0))); }));
}
// stripmall 93935
Value w13173(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80303 = c[0]; Value i_80304 = c[1]; Value T6_80305 = c[2]; 
Value P15_80306 = ({ const Value t189306[] = {K2_80303, T6_80305}; call(G.kit3_2978, undefined, t189306, uint32_t(2)); }); Value Q6_80307 = ({ const Value t189307[] = {K2_80303, get(T6_80305, NM(477), SITE(119697)), get(T6_80305, NM(8), SITE(119698)), get(T6_80305, NM(302), SITE(119699)), get(T6_80305, NM(49), SITE(119700))}; call(G.pen4_2825, undefined, t189307, uint32_t(5)); }); Value W9_80308 = listed({Value(214.0), Value(188.0), Value(154.0)}); Value n3_80309 = listed({TX(12845), TX(12846), TX(12847), TX(2153), TX(12848), TX(12849), TX(12132), TX(12850), TX(12851), TX(12852)});
(void)({ const Value t189308 = P15_80306; ({ const Value t189309[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(5.0), W9_80308}; invoke(t189308, NM(476), SITE(119701), t189309, uint32_t(5)); }); });
(void)({ const Value t189310 = P15_80306; ({ const Value t189311[] = {listed({listed({Value((-24.6)), Value(5.0)}), listed({Value((-24.6)), Value(6.2)}), listed({Value(24.6), Value(6.2)}), listed({Value(24.6), Value(5.0)})}), listed({Value(168.0), Value(104.0), Value(80.0)})}; invoke(t189310, NM(562), SITE(119702), t189311, uint32_t(2)); }); });
(void)({ const Value t189312 = P15_80306; ({ const Value t189313[] = {listed({listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.0)), Value(7.4)}), listed({Value(0.0), Value(9.0)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.0), Value(5.0)})}), W9_80308}; invoke(t189312, NM(562), SITE(119703), t189313, uint32_t(2)); }); });
{ double e_80310 = 0.0;
for (; (e_80310 < 6.0); (e_80310 = (e_80310 + 1.0))) {
{
double a2_80311 = ((-23.4) + (e_80310 * 8.0)); Value w_80312 = element(n3_80309, Jmod(num(({ Value t189315 = get(i_80304, NM(492), SITE(119704)); add(t189315, Value((e_80310 * 3.0))); })), 10.0));
(void)({ const Value t189316 = P15_80306; ({ const Value t189317[] = {Value(a2_80311), Value(0.4), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(3.1), Value(2.4), ({ Value t189318 = get(i_80304, NM(492), SITE(119705)); add(t189318, Value(e_80310)); }), made(SHAPE(518), {Value(0.85)})}; invoke(t189316, NM(569), SITE(119706), t189317, uint32_t(10)); }); });
(void)({ const Value t189319 = P15_80306; ({ const Value t189320[] = {Value((a2_80311 - 0.1)), Value(3.1), Value(7.0), Value(1.4), listed({Value(72.0), Value(66.0), Value(68.0)})}; invoke(t189319, NM(476), SITE(119707), t189320, uint32_t(5)); }); });
(void)({ const Value t189321[] = {K2_80303, Q6_80307, w_80312, Value((a2_80311 + 3.4)), Value(3.42), Value(Jmin(1.0, (6.6 / num(lengthOf(w_80312, SITE(119708)))))), ({ Value t189323 = listed({get(G.NEON2_2822, NM(24), SITE(119709)), get(G.NEON2_2822, NM(1655), SITE(119710)), get(G.NEON2_2822, NM(1107), SITE(119711)), get(G.NEON2_2822, NM(1027), SITE(119712)), get(G.NEON2_2822, NM(97), SITE(119713)), get(G.NEON2_2822, NM(613), SITE(119714))}); element(t189323, Jmod(num(({ double t189322 = e_80310; add(Value(t189322), get(i_80304, NM(492), SITE(119715))); })), 6.0)); })}; call(G.neonText_2828, undefined, t189321, uint32_t(7)); });
}
} }
(void)({ const Value t189324[] = {P15_80306, Value((-27.0)), Value(0.0), Value(8.0), Value(3.0)}; call(G.palm2_2703, undefined, t189324, uint32_t(5)); });
(void)({ const Value t189325[] = {P15_80306, Value(27.0), Value(0.0), Value(9.0), Value(5.0)}; call(G.palm2_2703, undefined, t189325, uint32_t(5)); });
(void)({ const Value t189326[] = {K2_80303, i_80304, Value((num(get(i_80304, NM(493), SITE(119716))) - 1.0)), listed({listed({Value((-20.0)), TX(186), ({ Value t189327 = G.PAINT_2988; element(t189327, Jmod(num(get(i_80304, NM(492), SITE(119717))), 7.0)); })}), listed({Value((-13.0)), TX(139), ({ Value t189328 = G.PAINT_2988; element(t189328, Jmod(num(add(get(i_80304, NM(492), SITE(119718)), Value(2.0))), 7.0)); }), Value((-1.0))}), listed({Value((-3.0)), TX(1735), ({ Value t189329 = G.PAINT_2988; element(t189329, Jmod(num(add(get(i_80304, NM(492), SITE(119719)), Value(3.0))), 7.0)); })}), listed({Value(6.0), TX(138), ({ Value t189330 = G.PAINT_2988; element(t189330, Jmod(num(add(get(i_80304, NM(492), SITE(119720)), Value(5.0))), 7.0)); }), Value((-1.0))}), listed({Value(15.0), TX(768), TX(12853)})})}; call(G.cars2_2985, undefined, t189326, uint32_t(4)); });
(void)({ const Value t189331[] = {K2_80303, i_80304, Value((num(get(i_80304, NM(493), SITE(119721))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(298), {TX(1074), Value(1.0)})}), listed({Value(10.0), made(SHAPE(276), {Value((-1.0)), TX(780)})})})}; call(G.people3_2984, undefined, t189331, uint32_t(4)); });
return undefined;
}
// mudspires 94620
Value w13234(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80691 = c[0]; Value i_80692 = c[1]; Value T6_80693 = c[2]; 
Value P15_80694 = ({ const Value t190477[] = {K2_80691, T6_80693}; call(G.kit3_2978, undefined, t190477, uint32_t(2)); }); Value s2_80695 = get(i_80692, NM(492), SITE(120413));
for (Walk t190478(listed({listed({Value((-46.0)), Value(8.0), Value(24.0), Value(4.0)}), listed({Value(36.0), Value(10.0), Value(26.0), Value(3.0)}), listed({Value((-27.0)), Value(14.0), Value(24.0), Value(0.0)}), listed({Value(18.0), Value(13.0), Value(22.0), Value(1.0)}), listed({Value((-5.0)), Value(20.0), Value(28.0), Value(2.0)}), listed({Value(56.0), Value(6.0), Value(20.0), Value(5.0)})})); t190478.next();) { const Value t190479 = listOf(t190478.now()); Value a2_80696 = element(t190479, 0.0); Value h4_80697 = element(t190479, 1.0); Value w_80698 = element(t190479, 2.0); Value e_80699 = element(t190479, 3.0);
{
Value l_80700 = listed({listed({Value((num(a2_80696) - (num(w_80698) * 0.72))), Value((-2.0))})}); Value c2_80701 = get(K2_80691, NM(186), SITE(120414)); double n3_80702 = 7.0; double q0_80703 = (((num(({ const Value t190480[] = {s2_80695, e_80699}; call(G.hash_268, undefined, t190480, uint32_t(2)); })) - 0.5) * 0.2) * num(w_80698));
{ double q2_80705 = 0.0;
for (; (q2_80705 <= n3_80702); (q2_80705 = (q2_80705 + 1.0))) {
(void)({ const Value t190482 = l_80700; ({ const Value t190483[] = {listed({Value(({ Value t190486 = add(a2_80696, Value(((q0_80703 * q2_80705) / n3_80702))); (num(t190486) - ({ double t190485 = (num(w_80698) * (0.62 - (0.55 * Jpow((q2_80705 / n3_80702), 1.25)))); (t190485 * (0.93 + (0.16 * num(({ const Value t190484[] = {s2_80695, e_80699, Value(q2_80705)}; call(G.hash_268, undefined, t190484, uint32_t(3)); }))))); })); })), Value((num(h4_80697) * (q2_80705 / n3_80702)))})}; invoke(t190482, NM(2), SITE(120415), t190483, uint32_t(1)); }); });
} }
{ double q2_80706 = n3_80702;
for (; (q2_80706 >= 0.0); (q2_80706 = (q2_80706 - 1.0))) {
(void)({ const Value t190488 = l_80700; ({ const Value t190489[] = {listed({({ Value t190492 = add(a2_80696, Value(((q0_80703 * q2_80706) / n3_80702))); add(t190492, Value(({ double t190491 = (num(w_80698) * (0.62 - (0.55 * Jpow((q2_80706 / n3_80702), 1.25)))); (t190491 * (0.93 + (0.16 * num(({ const Value t190490[] = {s2_80695, e_80699, Value((q2_80706 + 20.0))}; call(G.hash_268, undefined, t190490, uint32_t(3)); }))))); }))); }), Value(({ double t190494 = (num(h4_80697) * (q2_80706 / n3_80702)); (t190494 * (0.97 + (0.05 * num(({ const Value t190493[] = {s2_80695, Value(q2_80706)}; call(G.hash_268, undefined, t190493, uint32_t(2)); }))))); }))})}; invoke(t190488, NM(2), SITE(120416), t190489, uint32_t(1)); }); });
} }
(void)({ const Value t190495 = l_80700; ({ const Value t190496[] = {listed({add(a2_80696, Value((num(w_80698) * 0.72))), Value((-2.0))})}; invoke(t190495, NM(2), SITE(120417), t190496, uint32_t(1)); }); });
(void)({ const Value t190497 = P15_80694; ({ const Value t190498[] = {l_80700, ({ const Value t190499 = K2_80691; ({ const Value t190500[] = {listed({Value(196.0), Value(178.0), Value(164.0)}), Value(0.5)}; invoke(t190499, NM(584), SITE(120418), t190500, uint32_t(2)); }); })}; invoke(t190497, NM(562), SITE(120419), t190498, uint32_t(2)); }); });
(void)({ const Value t190501 = c2_80701; invoke(t190501, NM(35), SITE(120420), nullptr, uint32_t(0)); });
(void)({ const Value t190502 = P15_80694; ({ const Value t190503[] = {l_80700}; invoke(t190502, NM(314), SITE(120421), t190503, uint32_t(1)); }); });
(void)({ const Value t190504 = c2_80701; invoke(t190504, NM(121), SITE(120422), nullptr, uint32_t(0)); });
{ double q2_80707 = 0.0;
for (; (q2_80707 < 5.0); (q2_80707 = (q2_80707 + 1.0))) {
{
double y_80708 = (num(h4_80697) * ({ double t190507 = (q2_80707 * 0.19); (t190507 + (0.07 * num(({ const Value t190506[] = {s2_80695, Value(q2_80707)}; call(G.hash_268, undefined, t190506, uint32_t(2)); })))); })); double y2_80709 = (y_80708 + (num(h4_80697) * (0.04 + (0.07 * num(({ const Value t190508[] = {s2_80695, e_80699, Value((q2_80707 + 40.0))}; call(G.hash_268, undefined, t190508, uint32_t(3)); }))))));
(void)({ const Value t190509 = P15_80694; ({ const Value t190510[] = {listed({listed({Value((num(a2_80696) - num(w_80698))), Value(y_80708)}), listed({Value((num(a2_80696) - (num(w_80698) * 0.2))), Value((y_80708 + 0.3))}), listed({add(a2_80696, Value((num(w_80698) * 0.3))), Value((y_80708 - 0.2))}), listed({add(a2_80696, w_80698), Value((y_80708 + 0.2))}), listed({add(a2_80696, w_80698), Value(y2_80709)}), listed({a2_80696, Value((y2_80709 + 0.4))}), listed({Value((num(a2_80696) - num(w_80698))), Value(y2_80709)})}), ({ const Value t190511 = K2_80691; ({ const Value t190512[] = {({ const Value t190513 = get(K2_80691, NM(207), SITE(120423)); ({ const Value t190514[] = {({ Value t190515 = listed({listed({Value(170.0), Value(112.0), Value(100.0)}), listed({Value(150.0), Value(130.0), Value(138.0)}), listed({Value(212.0), Value(200.0), Value(188.0)}), listed({Value(176.0), Value(116.0), Value(96.0)})}); element(t190515, double(i32(num(add(Value(q2_80707), e_80699))) & i32(3.0))); })}; invoke(t190513, NM(193), SITE(120424), t190514, uint32_t(1)); }); }), Value((0.5 * (0.35 + (0.65 * num(get(get(K2_80691, NM(207), SITE(120425)), NM(576), SITE(120426)))))))}; invoke(t190511, NM(555), SITE(120427), t190512, uint32_t(2)); }); }), Value(false)}; invoke(t190509, NM(562), SITE(120428), t190510, uint32_t(3)); }); });
}
} }
(void)({ const Value t190516 = P15_80694; ({ const Value t190517[] = {listed({listed({add(add(a2_80696, Value((num(w_80698) * 0.06))), Value(q0_80703)), Value((num(h4_80697) * 1.1))}), listed({add(a2_80696, w_80698), Value((num(h4_80697) * 1.1))}), listed({add(a2_80696, w_80698), Value((-2.0))}), listed({add(a2_80696, Value((num(w_80698) * 0.16))), Value((-2.0))}), listed({add(a2_80696, Value((num(w_80698) * 0.22))), Value((num(h4_80697) * 0.3))})}), Value(0.15)}; invoke(t190516, NM(215), SITE(120429), t190517, uint32_t(2)); }); });
(void)({ const Value t190518 = c2_80701; invoke(t190518, NM(40), SITE(120430), nullptr, uint32_t(0)); });
Value p_80704 = Value(array());
{ double q2_80710 = 0.0;
for (; (q2_80710 < 6.0); (q2_80710 = (q2_80710 + 1.0))) {
{
double u_80711 = ({ double t190521 = ((q2_80710 - 2.5) / 3.0); (t190521 + (0.2 * (num(({ const Value t190520[] = {s2_80695, e_80699, Value((q2_80710 + 60.0))}; call(G.hash_268, undefined, t190520, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t190522 = p_80704; ({ const Value t190523[] = {listed({listed({({ Value t190524 = add(a2_80696, Value(q0_80703)); add(t190524, Value(((u_80711 * num(w_80698)) * 0.06))); }), Value((num(h4_80697) * 0.88))}), listed({({ Value t190525 = add(a2_80696, Value((q0_80703 * 0.5))); add(t190525, Value(((u_80711 * num(w_80698)) * 0.32))); }), Value((num(h4_80697) * 0.44))}), listed({add(a2_80696, Value(((u_80711 * num(w_80698)) * 0.55))), Value(0.0)})})}; invoke(t190522, NM(2), SITE(120431), t190523, uint32_t(1)); }); });
}
} }
(void)({ const Value t190526 = P15_80694; ({ const Value t190527[] = {p_80704, ({ const Value t190528 = K2_80691; ({ const Value t190529[] = {get(get(K2_80691, NM(207), SITE(120432)), NM(104), SITE(120433)), Value(0.24)}; invoke(t190528, NM(555), SITE(120434), t190529, uint32_t(2)); }); }), Value(0.8)}; invoke(t190526, NM(210), SITE(120435), t190527, uint32_t(3)); }); });
if ((equal(e_80699, Value(2.0)) || equal(e_80699, Value(1.0)))) {
(void)({ const Value t190530[] = {K2_80691, P15_80694, add(a2_80696, Value(q0_80703)), Value((num(h4_80697) - 0.5)), Value((num(w_80698) * 0.16)), Value((num(h4_80697) * 0.1)), add(s2_80695, e_80699), listed({Value(160.0), Value(118.0), Value(100.0)})}; call(G.block3_2989, undefined, t190530, uint32_t(8)); });
}
}
}
return undefined;
}
// tint 94900
Value w13268(const Call& c) { (void)c;   const Value K2_80865 = c.fn->held_()[0]; const Value z_80866 = c.fn->held_()[1];  Value q2_80872 = c[0]; 
return (equal(element(q2_80872, 0.0), TX(1788)) ? ({ const Value t190997 = K2_80865; ({ const Value t190998[] = {({ const Value t190999 = K2_80865; ({ const Value t191000[] = {({ const Value t191001 = K2_80865; ({ const Value t191002[] = {z_80866, ({ const Value t191003 = get(K2_80865, NM(207), SITE(120745)); ({ const Value t191004[] = {({ const Value t191005 = K2_80865; ({ const Value t191006[] = {q2_80872}; invoke(t191005, NM(1594), SITE(120746), t191006, uint32_t(1)); }); })}; invoke(t191003, NM(193), SITE(120747), t191004, uint32_t(1)); }); })}; invoke(t191001, NM(372), SITE(120748), t191002, uint32_t(2)); }); }), get(get(K2_80865, NM(207), SITE(120749)), NM(104), SITE(120750)), Value((0.3 * num(get(get(K2_80865, NM(207), SITE(120751)), NM(65), SITE(120752)))))}; invoke(t190999, NM(556), SITE(120753), t191000, uint32_t(3)); }); })}; invoke(t190997, NM(555), SITE(120754), t190998, uint32_t(1)); }); }) : q2_80872);
}
// crowd 95257
Value w13314(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81135 = c[0]; Value q2_81136 = c[1]; Value T6_81137 = c[2]; 
double n3_81138 = (less(get(get(K2_81135, NM(207), SITE(121118)), NM(65), SITE(121119)), Value(0.3), 1) ? 5.0 : 4.0);
if (less(get(get(K2_81135, NM(501), SITE(121120)), NM(489), SITE(121121)), Value(0.5), 1)) {
return ({ const Value t191552[] = {K2_81135, q2_81136, Value(1.0), Value(6.0)}; call(G.walkers_3018, undefined, t191552, uint32_t(4)); });
}
(void)({ const Value t191553[] = {K2_81135, q2_81136, Value(n3_81138), Value(5.0)}; call(G.walkers_3018, undefined, t191553, uint32_t(4)); });
return undefined;
}
// beachchairs 95630
Value w13354(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81353 = c[0]; Value q2_81354 = c[1]; Value T6_81355 = c[2]; 
if (!truthy(({ const Value t192128[] = {K2_81353, q2_81354}; call(G.byWater_2999, undefined, t192128, uint32_t(2)); }))) {
return undefined;
}
if ((!truthy(({ const Value t192129[] = {K2_81353}; call(G.day7_3003, undefined, t192129, uint32_t(1)); })) || less(get(get(K2_81353, NM(501), SITE(121473)), NM(489), SITE(121474)), Value(0.3), 1))) {
return undefined;
}
Value P15_81356 = f477(K2_81353, T6_81355, undefined);
{ double e_81357 = 0.0;
for (; (e_81357 < 4.0); (e_81357 = (e_81357 + 1.0))) {
{
double a2_81358 = ((-4.0) + (e_81357 * 2.2));
(void)({ const Value t192131 = P15_81356; ({ const Value t192132[] = {listed({listed({listed({Value((a2_81358 - 0.44)), Value(0.42)}), listed({Value((a2_81358 + 0.26)), Value(0.34)}), listed({Value((a2_81358 + 0.56)), Value(1.15)})}), listed({listed({Value((a2_81358 - 0.4)), Value(0.0)}), listed({Value((a2_81358 - 0.4)), Value(0.42)})}), listed({listed({Value((a2_81358 + 0.3)), Value(0.0)}), listed({Value((a2_81358 + 0.24)), Value(0.36)})}), listed({listed({Value((a2_81358 - 0.44)), Value(0.66)}), listed({Value((a2_81358 + 0.38)), Value(0.62)})})}), ({ Value t192133 = listed({listed({Value(200.0), Value(100.0), Value(70.0)}), listed({Value(110.0), Value(140.0), Value(120.0)})}); element(t192133, double(i32(e_81357) & i32(1.0))); }), Value(Jmax(1.4, (0.07 * num(get(T6_81355, NM(302), SITE(121475))))))}; invoke(t192131, NM(210), SITE(121476), t192132, uint32_t(3)); }); });
if (!(e_81357 == 2.0)) {
(void)({ const Value t192134[] = {K2_81353, q2_81354, Value((a2_81358 + 0.06)), made(SHAPE(1996), {({ Value t192135 = listed({TX(1465), TX(1320), TX(1320), TX(1463)}); element(t192135, e_81357); }), ((e_81357 == 3.0) ? TX(1259) : ({ 0.0; undefined; })), Value((-1.0)), Value((truthy(double(i32(e_81357) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_81357)}; call(G.doer_3006, undefined, t192134, uint32_t(5)); });
}
}
} }
return undefined;
}
// chipmunk 95672
Value w13359(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81376 = c[0]; Value q2_81377 = c[1]; Value T6_81378 = c[2]; 
double u_81379 = Jmod((num(get(K2_81376, NM(502), SITE(121492))) * 0.3), 1.0); double a2_81380 = ((-2.0) + (4.0 * num(({ const Value t192174[] = {Value(u_81379), Value(0.3), Value(0.55)}; call(G.ease_267, undefined, t192174, uint32_t(3)); }))));
Value P15_81381 = f477(K2_81376, T6_81378, undefined); double h4_81382 = (((u_81379 > 0.3) && (u_81379 < 0.55)) ? (0.04 * std::fabs(std::sin((num(get(K2_81376, NM(502), SITE(121493))) * 20.0)))) : 0.0); double up6_81383 = ((u_81379 > 0.55) ? 0.05 : 0.0);
(void)({ const Value t192175 = T6_81378; ({ const Value t192176[] = {({ Value t192177 = get(T6_81378, NM(7), SITE(121494)); add(t192177, Value((a2_81380 * num(get(T6_81378, NM(302), SITE(121495)))))); }), get(T6_81378, NM(8), SITE(121496)), Value(0.16)}; invoke(t192175, NM(239), SITE(121497), t192176, uint32_t(3)); }); });
(void)({ const Value t192178 = P15_81381; ({ const Value t192179[] = {Value(a2_81380), Value(function(w13360, "", 0, {P15_81381, Value(h4_81382), T6_81378, Value(up6_81383)}, 2))}; invoke(t192178, NM(224), SITE(121498), t192179, uint32_t(2)); }); });
return undefined;
}
// day9 97015
Value w13476(const Call& c) { (void)c;     Value e_82103 = c[0]; 
return Value(less(get(e_82103, NM(65), SITE(122701)), Value(0.6), 0));
}
// h4 97512
Value f13510(double n4_82261, Value s2_82256) { Globals& G = *now_; 
return ({ const Value t194288[] = {s2_82256, Value(n4_82261)}; call(G.hash_268, undefined, t194288, uint32_t(2)); });
}
// sackOf 97964
Value w13579(const Call& c) { (void)c;     Value P15_82525 = c[0]; Value col_82526 = c[1]; Value up6_82527 = c[2]; 
return ({ const Value t194628 = P15_82525; ({ const Value t194629[] = {listed({listed({Value((-0.3)), up6_82527}), listed({Value((-0.34)), add(up6_82527, Value(0.16))}), listed({Value((-0.24)), add(up6_82527, Value(0.3))}), listed({Value(0.24), add(up6_82527, Value(0.3))}), listed({Value(0.34), add(up6_82527, Value(0.16))}), listed({Value(0.3), up6_82527})}), col_82526}; invoke(t194628, NM(562), SITE(122861), t194629, uint32_t(2)); }); });
}
// function 98699
Value w13697(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_83112 = c.fn->held_()[0]; const Value T6_83105 = c.fn->held_()[1]; const Value i_83104 = c.fn->held_()[2];   
(void)({ const Value t196123 = W9_83112; ({ const Value t196124[] = {listed({listed({listed({Value((-2.0)), Value(1.5)}), listed({Value(2.0), Value(1.5)})})}), get(T6_83105, NM(49), SITE(123806)), Value(0.7)}; invoke(t196123, NM(210), SITE(123807), t196124, uint32_t(3)); }); });
{ double e_83121 = 0.0;
for (; (e_83121 < 5.0); (e_83121 = (e_83121 + 1.0))) {
(void)({ const Value t196126 = W9_83112; ({ const Value t196127[] = {Value(((-1.8) + (e_83121 * 0.72))), Value(0.85), Value(0.5), Value(0.65), ({ const Value t196128 = T6_83105; ({ const Value t196129[] = {({ Value t196131 = G.STRONG_3088; element(t196131, Jmod(num(({ Value t196130 = get(i_83104, NM(492), SITE(123808)); add(t196130, Value((e_83121 * 3.0))); })), 9.0)); })}; invoke(t196128, NM(559), SITE(123809), t196129, uint32_t(1)); }); }), Value(false)}; invoke(t196126, NM(476), SITE(123810), t196127, uint32_t(6)); }); });
} }
return undefined;
}
// function 98781
Value w13711(const Call& c) { Globals& G = *now_; (void)c;   const Value i_83163 = c.fn->held_()[0]; Box* e_83166 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_83169 = c[0]; 
return ({ const Value t196326[] = {({ Value t196327 = get(i_83163, NM(492), SITE(123951)); add(t196327, Value((num(e_83166->v) * 11.0))); }), n3_83169}; call(G.hash_268, undefined, t196326, uint32_t(2)); });
}
// function 100906
Value w13953(const Call& c) { (void)c;     const Value t199243 = listOf(c[0]); Value x_84240 = element(t199243, 0.0); Value y_84241 = element(t199243, 1.0); 
return glue({TX(89), Value((num(x_84240) - 0.17)), TX(67), Value((num(y_84241) - 0.62)), TX(1826), Value((num(y_84241) - 0.24)), TX(393), x_84240, TX(67), Value((num(y_84241) - 0.1)), TX(67), add(x_84240, Value(0.17)), TX(67), Value((num(y_84241) - 0.24)), TX(1826), Value((num(y_84241) - 0.62)), TX(13114), add(x_84240, Value(0.12)), TX(67), y_84241, TX(13115), add(x_84240, Value(0.12)), TX(67), add(y_84241, Value(0.01)), TX(4007)});
}
// fishdry 102806
Value w14056(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85218 = c[0]; Value q2_85219 = c[1]; Value T6_85220 = c[2]; 
Value P15_85221 = ({ const Value t202077[] = {K2_85218, get(T6_85220, NM(7), SITE(127625)), get(T6_85220, NM(8), SITE(127626)), get(T6_85220, NM(302), SITE(127627)), get(T6_85220, NM(190), SITE(127628))}; call(G.pen5_3174, undefined, t202077, uint32_t(5)); }); Value f3_85222 = get(T6_85220, NM(204), SITE(127629));
(void)({ const double t202078 = 0.9; set(get(K2_85218, NM(186), SITE(127630)), NM(290), Value(t202078), SITE(127631)); t202078; });
{ double j_85223 = 0.0;
for (; (j_85223 < 3.0); (j_85223 = (j_85223 + 1.0))) {
{
double a2_85224 = ((-4.0) + (j_85223 * 2.8)); Value l_85225 = Value(array());
(void)({ const Value t202080 = P15_85221; ({ const Value t202081[] = {listed({listed({Value(a2_85224), Value(0.7)}), listed({Value((a2_85224 + 0.3)), Value(1.05)}), listed({Value((a2_85224 + 2.5)), Value(1.05)}), listed({Value((a2_85224 + 2.3)), Value(0.7)})}), ({ const Value t202082[] = {listed({Value(176.0), Value(146.0), Value(104.0)})}; call(f3_85222, undefined, t202082, uint32_t(1)); })}; invoke(t202080, NM(562), SITE(127632), t202081, uint32_t(2)); }); });
(void)({ const Value t202083 = P15_85221; ({ const Value t202084[] = {listed({listed({listed({Value((a2_85224 + 0.1)), Value(0.0)}), listed({Value((a2_85224 + 0.1)), Value(0.7)})}), listed({listed({Value((a2_85224 + 2.2)), Value(0.0)}), listed({Value((a2_85224 + 2.2)), Value(0.7)})})})}; invoke(t202083, NM(210), SITE(127633), t202084, uint32_t(1)); }); });
{ double e_85226 = 0.0;
for (; (e_85226 < 8.0); (e_85226 = (e_85226 + 1.0))) {
(void)({ const Value t202086 = l_85225; ({ const Value t202087[] = {listed({listed({Value(((a2_85224 + 0.3) + (e_85226 * 0.26))), Value(0.78)}), listed({Value(((a2_85224 + 0.42) + (e_85226 * 0.26))), Value(0.96)})})}; invoke(t202086, NM(2), SITE(127634), t202087, uint32_t(1)); }); });
} }
(void)({ const Value t202088 = P15_85221; ({ const Value t202089[] = {l_85225, ({ const Value t202090[] = {listed({Value(212.0), Value(208.0), Value(196.0)})}; call(f3_85222, undefined, t202090, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_85220, NM(302), SITE(127635))))))}; invoke(t202088, NM(210), SITE(127636), t202089, uint32_t(3)); }); });
}
} }
(void)({ const Value t202091[] = {K2_85218, add(get(q2_85219, NM(103), SITE(127637)), Value(5.0)), get(q2_85219, NM(493), SITE(127638)), get(q2_85219, NM(495), SITE(127639)), made(SHAPE(56), {TX(1076), Value((-1.0))})}; call(G.farmer_3227, undefined, t202091, uint32_t(5)); });
return undefined;
}
// function 104273
Value w14129(const Call& c) { (void)c;     Value e_85699 = c[0]; 
return listed({listed({Value(((-2.6) + (num(e_85699) * 3.0))), Value(0.7)}), listed({Value(((-2.6) + (num(e_85699) * 3.0))), Value(3.5)})});
}
// cape 105061
Value w14204(const Call& c) { Globals& G = *now_; (void)c;     Value X_86267 = c[0]; Value z_86268 = c[1]; Value base11_86269 = c[2]; Value k_86270 = c[3]; Value sd_86271 = c[4]; Value w_86272 = c[5]; Value land2_86273 = c[6]; 
Value n3_86274 = ({ const Value t205096[] = {sd_86271, k_86270, X_86267, z_86268}; call(G.roll2_3297, undefined, t205096, uint32_t(4)); }); double off3_86275 = Jmax(0.0, (num(z_86268) - 45.0)); Value side8_86276 = ({ const Value t205097[] = {sd_86271, Value(616.0), Value((num(X_86267) / 5200.0))}; call(G.noise_269, undefined, t205097, uint32_t(3)); }); Value low9_86277 = ({ Value t205099 = add(base11_86269, Value(((num(({ const Value t205098[] = {Value(off3_86275), Value(10.0), Value(220.0)}; call(G.ease_267, undefined, t205098, uint32_t(3)); })) * 3.0) * num(n3_86274)))); add(t205099, Value(((Jmin(off3_86275, 2600.0) * 0.035) * (1.0 + (0.8 * num(n3_86274)))))); });
if (less(z_86268, Value(2400.0), 0)) {
return low9_86277;
}
Value a2_86278 = ({ const Value t205100[] = {sd_86271, k_86270, Value((num(X_86267) / ((num(z_86268) * 0.2) + 700.0)))}; call(G.ridge4_3298, undefined, t205100, uint32_t(3)); }); Value b_86279 = ({ const Value t205101[] = {sd_86271, add(k_86270, Value(40.0)), Value((num(X_86267) / ((num(z_86268) * 0.06) + 190.0)))}; call(G.ridge4_3298, undefined, t205101, uint32_t(3)); }); double high4_86280 = (less(z_86268, Value(20000.0), 1) ? 2100.0 : (1420.0 + (300.0 * num(side8_86276))));
double top3_86281 = high4_86280; double most2_86282 = 9999.0;
if (less(z_86268, Value(20000.0), 0)) {
{
for (Walk t205102(({ const Value t205103 = get(land2_86273, NM(615), SITE(129476)); ({ const Value t205104[] = {Value((num(X_86267) - 6000.0)), add(X_86267, Value(6000.0))}; invoke(t205103, NM(100), SITE(129477), t205104, uint32_t(2)); }); })); t205102.next();) { Value q2_86283 = t205102.now();
if (equal(get(q2_86283, NM(83), SITE(129478)), TX(2273))) {
{
double a3_86284 = ({ double t205105 = std::fabs((num(X_86267) - num(get(q2_86283, NM(103), SITE(129479))))); (t205105 / num(get(q2_86283, NM(295), SITE(129480)))); });
if (less(z_86268, get(q2_86283, NM(58), SITE(129481)), 0)) {
(void)(most2_86282 = ({ double t205110 = most2_86282; Jmin(t205110, num(({ Value t205109 = ({ Value t205107 = ({ Value t205106 = add(get(q2_86283, NM(207), SITE(129482)), Value(0.6)); add(t205106, Value(((num(get(q2_86283, NM(58), SITE(129483))) - num(z_86268)) * 0.07))); }); add(t205107, Value(((Jmax(0.0, (a3_86284 - 1.0)) * num(get(q2_86283, NM(295), SITE(129484)))) * 0.22))); }); add(t205109, Value((1800.0 * num(({ const Value t205108[] = {Value(a3_86284), Value(1.6), Value(3.2)}; call(G.ease_267, undefined, t205108, uint32_t(3)); }))))); }))); }));
} else {
(void)(top3_86281 = ({ double t205112 = top3_86281; (t205112 * num(({ const Value t205111[] = {Value(a3_86284), Value(0.85), Value(1.55)}; call(G.ease_267, undefined, t205111, uint32_t(3)); }))); }));
}
}
}
}
}
}
return Value(({ double t205117 = most2_86282; Jmin(t205117, num(add(low9_86277, Value(({ double t205116 = ({ double t205114 = top3_86281; (t205114 * num(({ const Value t205113[] = {Value(std::log(num(z_86268))), Value(std::log(2300.0)), Value(std::log(6400.0))}; call(G.ease_267, undefined, t205113, uint32_t(3)); }))); }); (t205116 * ({ double t205115 = (0.34 + (0.56 * Jpow(num(a2_86278), 1.6))); (t205115 + (((0.22 * num(b_86279)) * num(b_86279)) * num(a2_86278))); })); }))))); }));
}
// whales 105632
Value w14226(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86425 = c[0]; Value i_86426 = c[1]; Value T6_86427 = c[2]; 
const Value t205428 = K2_86425; needObject(t205428); Value c2_86428 = get(t205428, NM(186), SITE(129627)); Value L5_86429 = get(t205428, NM(207), SITE(129628)); const Value t205429 = T6_86427; needObject(t205429); Value r4_86430 = get(t205429, NM(61), SITE(129629));
{ double j_86431 = 0.0;
for (; (j_86431 < 2.0); (j_86431 = (j_86431 + 1.0))) {
{
double u_86432 = Jmod(num(({ Value t205433 = ({ double t205432 = (num(get(K2_86425, NM(502), SITE(129630))) / 17.0); add(Value(t205432), ({ const Value t205431[] = {Value(j_86431)}; call(r4_86430, undefined, t205431, uint32_t(1)); })); }); add(t205433, Value((j_86431 * 0.4))); })), 1.0); Value x_86433 = ({ const Value t205434 = K2_86425; ({ const Value t205435[] = {Value((num(({ Value t205436 = get(i_86426, NM(103), SITE(129631)); add(t205436, Value((j_86431 * 60.0))); })) - 30.0)), get(i_86426, NM(493), SITE(129632))}; invoke(t205434, NM(592), SITE(129633), t205435, uint32_t(2)); }); }); Value y_86434 = ({ const Value t205437 = K2_86425; ({ const Value t205438[] = {Value(0.0), get(i_86426, NM(493), SITE(129634))}; invoke(t205437, NM(593), SITE(129635), t205438, uint32_t(2)); }); }); Value m3_86435 = get(T6_86427, NM(302), SITE(129636)); double a2_86436 = std::sin((Jmin(1.0, (u_86432 * 1.6)) * M_PI));
if ((a2_86436 <= 0.02)) {
continue;
}
Value P15_86437 = ({ const Value t205439[] = {K2_86425, x_86433, y_86434, m3_86435, get(T6_86427, NM(49), SITE(129637)), Value((truthy(j_86431) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t205439, uint32_t(6)); }); Value q2_86438 = ({ const Value t205440 = T6_86427; ({ const Value t205441[] = {listed({Value(54.0), Value(60.0), Value(68.0)})}; invoke(t205440, NM(559), SITE(129638), t205441, uint32_t(1)); }); });
(void)({ const Value t205442 = c2_86428; invoke(t205442, NM(35), SITE(129639), nullptr, uint32_t(0)); });
(void)({ const Value t205443 = c2_86428; invoke(t205443, NM(119), SITE(129640), nullptr, uint32_t(0)); });
(void)({ const Value t205444 = c2_86428; ({ const Value t205445[] = {Value((num(x_86433) - (14.0 * num(m3_86435)))), Value((num(y_86434) - (20.0 * num(m3_86435)))), Value((28.0 * num(m3_86435))), Value((20.0 * num(m3_86435)))}; invoke(t205444, NM(120), SITE(129641), t205445, uint32_t(4)); }); });
(void)({ const Value t205446 = c2_86428; invoke(t205446, NM(121), SITE(129642), nullptr, uint32_t(0)); });
if ((u_86432 < 0.36)) {
(void)({ const Value t205447 = P15_86437; ({ const Value t205448[] = {listed({listed({Value((-7.0)), Value((-0.4))}), listed({Value((-5.0)), Value((2.2 * a2_86436)), Value(0.0), Value((2.4 * a2_86436))}), listed({Value(5.0), Value((2.2 * a2_86436)), Value(7.0), Value((-0.4))})}), q2_86438}; invoke(t205447, NM(747), SITE(129643), t205448, uint32_t(2)); }); });
} else {
{
(void)({ const Value t205449 = P15_86437; ({ const Value t205450[] = {listed({listed({Value((-0.7)), Value((-0.4))}), listed({Value((-0.5)), Value((2.0 * a2_86436)), Value((-0.3)), Value((3.2 * a2_86436))}), listed({Value((-2.0)), Value((4.0 * a2_86436)), Value((-3.2)), Value((4.6 * a2_86436))}), listed({Value((-1.4)), Value((5.0 * a2_86436)), Value(0.0), Value((3.9 * a2_86436))}), listed({Value(1.4), Value((5.0 * a2_86436)), Value(3.2), Value((4.6 * a2_86436))}), listed({Value(2.0), Value((4.0 * a2_86436)), Value(0.3), Value((3.2 * a2_86436))}), listed({Value(0.5), Value((2.0 * a2_86436)), Value(0.7), Value((-0.4))})}), q2_86438}; invoke(t205449, NM(747), SITE(129644), t205450, uint32_t(2)); }); });
}
}
(void)({ const Value t205451 = c2_86428; invoke(t205451, NM(40), SITE(129645), nullptr, uint32_t(0)); });
if ((u_86432 < 0.3)) {
{ double e_86439 = 0.0;
for (; (e_86439 < 5.0); (e_86439 = (e_86439 + 1.0))) {
(void)({ Value t205455 = add(x_86433, Value((((e_86439 - 2.0) * 0.5) * num(m3_86435)))); double t205456 = (num(y_86434) - ((2.4 + (((5.4 * u_86432) / 0.3) * (0.6 + (0.1 * e_86439)))) * num(m3_86435))); double t205457 = ((0.7 + (3.0 * u_86432)) * num(m3_86435)); Value t205458 = ({ const Value t205453 = K2_86425; ({ const Value t205454[] = {get(L5_86429, NM(579), SITE(129646)), G.WHITE16_3285, Value(0.6)}; invoke(t205453, NM(556), SITE(129647), t205454, uint32_t(3)); }); }); f425(c2_86428, t205455, Value(t205456), t205457, t205458, Value((0.6 * (1.0 - (u_86432 / 0.3)))), Value(e_86439)); });
} }
}
(void)({ const Value t205459 = P15_86437; ({ const Value t205460[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.0)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(9.0), Value(0.0)})})}), ({ const Value t205461 = K2_86425; ({ const Value t205462[] = {G.WHITE16_3285, Value(((0.5 * num(get(L5_86429, NM(576), SITE(129648)))) + 0.1))}; invoke(t205461, NM(555), SITE(129649), t205462, uint32_t(2)); }); }), Value(1.0)}; invoke(t205459, NM(210), SITE(129650), t205460, uint32_t(3)); }); });
}
} }
return undefined;
}
// night4 106501
Value w14323(const Call& c) { (void)c;     Value e_87083 = c[0]; 
return Value(less(get(e_87083, NM(65), SITE(130849)), Value(0.75), 1));
}
// species 106780
Value w14352(const Call& c) { (void)c;     Value r4_87200 = c[0]; 
return (less(r4_87200, Value(0.8), 0) ? listed({TX(13211), Value(0.4), Value(1.0)}) : (less(r4_87200, Value(0.9), 0) ? listed({TX(85), Value(0.4), Value(0.9)}) : (less(r4_87200, Value(0.94), 0) ? listed({TX(13073), Value(1.2), Value(2.6)}) : (less(r4_87200, Value(0.98), 0) ? listed({TX(2228), Value(1.8), Value(3.6)}) : listed({TX(13098), Value(3.0), Value(5.5)})))));
}
// dry 106859
Value w14354(const Call& c) { Globals& G = *now_; (void)c;     Value d_87202 = c[0]; 
return Value(((0.3 * num(({ const Value t207547[] = {d_87202}; call(G.green3_3324, undefined, t207547, uint32_t(1)); }))) - 0.12));
}
// r4 108256
Value f14451(double n3_87484, Value sd_87473, Box* f3_87479, Box* e_87480) { Globals& G = *now_; 
return ({ const Value t208353[] = {sd_87473, ({ double t208354 = (num(f3_87479->v) * 20.0); add(Value(t208354), e_87480->v); }), Value(n3_87484)}; call(G.hash_268, undefined, t208353, uint32_t(3)); });
}
// r4 110337
Value f14604(double e_88234, Value i_88221, Box* j_88227) { Globals& G = *now_; 
return ({ const Value t210334[] = {get(i_88221, NM(492), SITE(132470)), j_88227->v, Value(e_88234)}; call(G.hash_268, undefined, t210334, uint32_t(3)); });
}
// function 111392
Value w14694(const Call& c) { (void)c;     const Value t212254 = listOf(c[0]); Value k_88889 = element(t212254, 0.0); Value g_88890 = element(t212254, 1.0); 
return listed({k_88889, Value(function(w14695, "", 0, {g_88890}, 2))});
}
// dunewalk 112614
Value w14772(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89360 = c[0]; Value i_89361 = c[1]; Value T6_89362 = c[2]; 
Value P15_89363 = ({ const Value t213553[] = {K2_89360, T6_89362}; call(G.P04_3484, undefined, t213553, uint32_t(2)); }); const Value t213554 = T6_89362; needObject(t213554); Value mat5_89364 = get(t213554, NM(559), SITE(134415)); Value r4_89365 = get(t213554, NM(61), SITE(134416)); Value w_89366 = ({ const Value t213555[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; call(mat5_89364, undefined, t213555, uint32_t(1)); }); Value w2_89367 = ({ const Value t213556[] = {listed({Value(176.0), Value(162.0), Value(138.0)})}; call(mat5_89364, undefined, t213556, uint32_t(1)); });
(void)({ const Value t213557 = P15_89363; ({ const Value t213558[] = {({ const Value t213559[] = {P15_89363, Value((-26.0)), Value(26.0), Value(14.0), Value(0.0), Value(2.4)}; call(G.rows__3524, undefined, t213559, uint32_t(6)); }), w2_89367, Value(Jmax(1.3, (0.2 * num(get(P15_89363, NM(302), SITE(134417))))))}; invoke(t213557, NM(210), SITE(134418), t213558, uint32_t(3)); }); });
(void)({ const Value t213560 = P15_89363; ({ const Value t213561[] = {Value((-26.0)), Value(1.5), Value(52.0), Value(0.25), w_89366}; invoke(t213560, NM(476), SITE(134419), t213561, uint32_t(5)); }); });
(void)({ const Value t213562 = P15_89363; ({ const Value t213563[] = {listed({listed({listed({Value((-26.0)), Value(2.5)}), listed({Value(26.0), Value(2.5)})}), listed({listed({Value((-26.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)})})}), w_89366, Value(1.2)}; invoke(t213562, NM(210), SITE(134420), t213563, uint32_t(3)); }); });
(void)({ const Value t213564 = P15_89363; ({ const Value t213565[] = {listed({listed({listed({Value((-26.0)), Value(1.6)}), listed({Value((-30.0)), Value(0.1)})}), listed({listed({Value((-26.0)), Value(2.5)}), listed({Value((-30.0)), Value(1.0)})}), listed({listed({Value(26.0), Value(1.6)}), listed({Value(30.0), Value(0.1)})}), listed({listed({Value(26.0), Value(2.5)}), listed({Value(30.0), Value(1.0)})})}), w_89366, Value(1.3)}; invoke(t213564, NM(210), SITE(134421), t213565, uint32_t(3)); }); });
(void)({ const Value t213566 = P15_89363; ({ const Value t213567[] = {({ const Value t213568 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t213569[] = {Value(function(w14773, "", 1, {}, 2))}; invoke(t213568, NM(16), SITE(134422), t213569, uint32_t(1)); }); }), w_89366, Value(Jmax(1.5, (0.26 * num(get(P15_89363, NM(302), SITE(134423))))))}; invoke(t213566, NM(210), SITE(134424), t213567, uint32_t(3)); }); });
(void)({ const Value t213570 = P15_89363; ({ const Value t213571[] = {listed({listed({Value((-6.6)), Value(4.4)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(1.0), Value(7.0)}), listed({Value(6.6), Value(4.4)})}), ({ const Value t213572[] = {({ Value t213573 = listed({listed({Value(120.0), Value(160.0), Value(170.0)}), listed({Value(206.0), Value(212.0), Value(212.0)}), listed({Value(196.0), Value(104.0), Value(84.0)})}); element(t213573, Jmod(num(get(i_89361, NM(492), SITE(134425))), 3.0)); })}; call(mat5_89364, undefined, t213572, uint32_t(1)); })}; invoke(t213570, NM(562), SITE(134426), t213571, uint32_t(2)); }); });
(void)({ const Value t213574 = P15_89363; ({ const Value t213575[] = {Value((-3.6)), Value(1.75), Value(2.6), Value(0.5), w2_89367}; invoke(t213574, NM(476), SITE(134427), t213575, uint32_t(5)); }); });
if (truthy(({ const Value t213576[] = {K2_89360}; call(G.day13_3489, undefined, t213576, uint32_t(1)); }))) {
{

(void)({ const Value t213577[] = {K2_89360, P15_89363, Value((-2.8)), Value(2.2), f14774(({ Value t213578 = G.SHADE_3417; element(t213578, Jmod(num(get(i_89361, NM(492), SITE(134428))), 6.0)); }), mat5_89364), f14774(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_89364)}; call(G.body_3494, undefined, t213577, uint32_t(6)); });
(void)({ const Value t213579[] = {K2_89360, P15_89363, Value((-1.6)), Value(2.2), f14774(({ Value t213580 = G.SHADE_3417; element(t213580, Jmod(num(add(get(i_89361, NM(492), SITE(134429)), Value(2.0))), 6.0)); }), mat5_89364), f14774(listed({Value(150.0), Value(108.0), Value(84.0)}), mat5_89364)}; call(G.body_3494, undefined, t213579, uint32_t(6)); });
const Value t213584 = listOf(({ const Value t213581[] = {({ Value t213583 = get(K2_89360, NM(502), SITE(134430)); add(t213583, Value((num(({ const Value t213582[] = {Value(1.0)}; call(r4_89365, undefined, t213582, uint32_t(1)); })) * 40.0))); }), Value(0.9), Value(21.0)}; call(G.turn_3453, undefined, t213581, uint32_t(3)); })); Value a2_89370 = element(t213584, 0.0);
(void)({ const Value t213585 = P15_89363; ({ const Value t213586[] = {Value((num(a2_89370) - 0.2)), Value(2.3), Value(0.4), Value(0.9), f14774(({ Value t213587 = G.SHADE_3417; element(t213587, Jmod(num(add(get(i_89361, NM(492), SITE(134431)), Value(3.0))), 6.0)); }), mat5_89364), Value(false)}; invoke(t213585, NM(476), SITE(134432), t213586, uint32_t(6)); }); });
(void)({ const Value t213588 = P15_89363; ({ const Value t213589[] = {a2_89370, Value(3.4), Value(0.15), f14774(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_89364), Value(false)}; invoke(t213588, NM(349), SITE(134433), t213589, uint32_t(5)); }); });
(void)({ const Value t213590 = P15_89363; ({ const Value t213591[] = {listed({listed({listed({Value((num(a2_89370) - 0.08)), Value(1.75)}), listed({a2_89370, Value(2.35)})}), listed({listed({add(a2_89370, Value(0.12)), Value(1.75)}), listed({a2_89370, Value(2.35)})})}), f14774(listed({Value(200.0), Value(186.0), Value(156.0)}), mat5_89364), Value(1.6)}; invoke(t213590, NM(210), SITE(134434), t213591, uint32_t(3)); }); });
(void)({ const Value t213592 = P15_89363; ({ const Value t213593[] = {listed({listed({Value((num(a2_89370) - 0.9)), Value(2.7)}), listed({a2_89370, Value(3.0), add(a2_89370, Value(1.2)), Value(2.8)}), listed({a2_89370, Value(2.56), Value((num(a2_89370) - 0.9)), Value(2.7)})}), f14774(listed({Value(240.0), Value(214.0), Value(104.0)}), mat5_89364)}; invoke(t213592, NM(747), SITE(134435), t213593, uint32_t(2)); }); });
}
}
(void)({ const Value t213594 = P15_89363; ({ const Value t213595[] = {Value(9.4), Value(2.5), Value(1.7), Value(1.3), ({ const Value t213596[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_89364, undefined, t213596, uint32_t(1)); })}; invoke(t213594, NM(476), SITE(134436), t213595, uint32_t(5)); }); });
(void)({ const Value t213597 = P15_89363; ({ const Value t213598[] = {TX(13465), Value(10.25), Value(3.3), Value(0.3), ({ const Value t213599 = K2_89360; ({ const Value t213600[] = {G.WHITE18_3476, Value(0.95)}; invoke(t213599, NM(555), SITE(134437), t213600, uint32_t(2)); }); })}; invoke(t213597, NM(39), SITE(134438), t213598, uint32_t(5)); }); });
(void)({ const Value t213601 = P15_89363; ({ const Value t213602[] = {TX(13339), Value(10.25), Value(2.86), Value(0.3), ({ const Value t213603 = K2_89360; ({ const Value t213604[] = {G.WHITE18_3476, Value(0.95)}; invoke(t213603, NM(555), SITE(134439), t213604, uint32_t(2)); }); })}; invoke(t213601, NM(39), SITE(134440), t213602, uint32_t(5)); }); });
return undefined;
}
// function 112912
Value w14806(const Call& c) { (void)c;   const double x02_89572 = num(c.fn->held_()[0]);  Value __89594 = c[0]; Value e_89595 = c[1]; 
return Value((num(add(Value(std::ceil((x02_89572 / 45.0))), e_89595)) * 45.0));
}
// canefire 113028
Value w14814(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89672 = c[0]; Value i_89673 = c[1]; Value T6_89674 = c[2]; 
Value P15_89675 = ({ const Value t214564[] = {K2_89672, T6_89674}; call(G.P04_3484, undefined, t214564, uint32_t(2)); }); const Value t214565 = T6_89674; needObject(t214565); Value m3_89676 = get(t214565, NM(302), SITE(134954)); Value r4_89677 = get(t214565, NM(61), SITE(134955)); double on14_89678 = ({ Value t214567 = ({ const Value t214566[] = {K2_89672}; call(G.season2_3488, undefined, t214566, uint32_t(1)); }); (num(t214567) * (less(get(get(K2_89672, NM(501), SITE(134956)), NM(489), SITE(134957)), Value(0.2), 0) ? 1.0 : 0.0)); });
(void)({ const Value t214568 = P15_89675; ({ const Value t214569[] = {listed({listed({Value((-130.0)), Value(0.0)}), listed({Value((-120.0)), Value(1.8)}), listed({Value(120.0), Value(1.8)}), listed({Value(130.0), Value(0.0)})}), ({ const Value t214570 = T6_89674; ({ const Value t214571[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t214570, NM(559), SITE(134958), t214571, uint32_t(1)); }); }), Value(false)}; invoke(t214568, NM(562), SITE(134959), t214569, uint32_t(3)); }); });
if ((on14_89678 < 0.1)) {
return undefined;
}
double n3_89679 = 26.0;
{ double e_89681 = 0.0;
for (; (e_89681 < n3_89679); (e_89681 = (e_89681 + 1.0))) {
{
double x_89682 = ({ double t214574 = ((-100.0) + (e_89681 * 8.0)); (t214574 + ((num(({ const Value t214573[] = {Value((e_89681 + 80.0))}; call(r4_89677, undefined, t214573, uint32_t(1)); })) - 0.5) * 18.0)); }); double g_89683 = (0.5 + (1.5 * num(({ const Value t214575[] = {Value((e_89681 + 120.0))}; call(r4_89677, undefined, t214575, uint32_t(1)); })))); double lean6_89684 = (0.6 * std::sin(({ double t214576 = (num(get(K2_89672, NM(502), SITE(134960))) * 2.1); (t214576 + (e_89681 * 2.3)); }))); double h4_89685 = ((({ double t214581 = (3.0 + (4.0 * num(({ const Value t214577[] = {Value(e_89681)}; call(r4_89677, undefined, t214577, uint32_t(1)); })))); (t214581 + (2.4 * std::sin(({ double t214580 = ({ Value t214579 = get(K2_89672, NM(502), SITE(134961)); (num(t214579) * (2.4 + (1.6 * num(({ const Value t214578[] = {Value((e_89681 + 60.0))}; call(r4_89677, undefined, t214578, uint32_t(1)); }))))); }); (t214580 + (e_89681 * 1.7)); })))); }) * g_89683) * on14_89678);
(void)({ const Value t214582 = P15_89675; ({ const Value t214583[] = {listed({listed({Value((x_89682 - (3.4 * g_89683))), Value(1.0)}), listed({Value((x_89682 - (1.8 * g_89683))), Value(((h4_89685 * 0.45) + 1.0))}), listed({Value(((x_89682 + lean6_89684) - 0.8)), Value(((h4_89685 * 0.7) + 1.0))}), listed({Value((x_89682 + lean6_89684)), Value((h4_89685 + 1.0))}), listed({Value((x_89682 + (0.9 * g_89683))), Value(((h4_89685 * 0.55) + 1.0))}), listed({Value((x_89682 + (1.9 * g_89683))), Value(((h4_89685 * 0.72) + 1.0))}), listed({Value((x_89682 + (3.4 * g_89683))), Value(1.0)})}), ({ const Value t214584 = K2_89672; ({ const Value t214585[] = {listed({Value(255.0), Value((150.0 + (60.0 * num(({ const Value t214586[] = {Value((e_89681 + 40.0))}; call(r4_89677, undefined, t214586, uint32_t(1)); }))))), Value(60.0)}), Value(0.85)}; invoke(t214584, NM(555), SITE(134962), t214585, uint32_t(2)); }); }), Value(false)}; invoke(t214582, NM(562), SITE(134963), t214583, uint32_t(3)); }); });
}
} }
(void)({ const Value t214587[] = {K2_89672, ({ const Value t214588 = P15_89675; ({ const Value t214589[] = {Value(0.0)}; invoke(t214588, NM(477), SITE(134964), t214589, uint32_t(1)); }); }), ({ const Value t214590 = P15_89675; ({ const Value t214591[] = {Value(4.0)}; invoke(t214590, NM(560), SITE(134965), t214591, uint32_t(1)); }); }), Value((90.0 * num(m3_89676))), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(((0.2 + (0.5 * num(get(get(K2_89672, NM(207), SITE(134966)), NM(65), SITE(134967))))) * on14_89678))}; call(G.glow3_3175, undefined, t214587, uint32_t(6)); });
Value far8_89680 = ({ const Value t214594 = ({ const Value t214592[] = {Value(((-num(({ const Value t214593 = get(get(K2_89672, NM(501), SITE(134968)), NM(578), SITE(134969)); truthy(t214593) ? t214593 : Value(0.0); }))) * 22.0)), Value((-260.0)), Value(260.0)}; call(G.clamp4_264, undefined, t214592, uint32_t(3)); }); truthy(t214594) ? t214594 : Value(90.0); });
{ double e_89686 = 0.0;
for (; (e_89686 < 60.0); (e_89686 = (e_89686 + 1.0))) {
{
const Value t214598 = listOf(({ Value t214596 = get(K2_89672, NM(502), SITE(134970)); double t214597 = e_89686; f418(t214596, Value(0.012), Value(t214597), get(i_89673, NM(492), SITE(134971))); })); Value u_89687 = element(t214598, 0.0); Value f3_89688 = element(t214598, 1.0); double x_89689 = ({ double t214601 = ({ double t214600 = (num(({ const Value t214599[] = {Value(1.0)}; call(f3_89688, undefined, t214599, uint32_t(1)); })) - 0.5); (t214600 * (150.0 - (60.0 * num(u_89687)))); }); (t214601 + ((num(u_89687) * num(u_89687)) * num(far8_89680))); }); double y_89690 = (3.0 + (Jpow(num(u_89687), 0.85) * 230.0));
(void)({ Value t214613 = get(K2_89672, NM(186), SITE(134972)); Value t214614 = ({ const Value t214602 = P15_89675; ({ const Value t214603[] = {Value(x_89689)}; invoke(t214602, NM(477), SITE(134973), t214603, uint32_t(1)); }); }); Value t214615 = ({ const Value t214604 = P15_89675; ({ const Value t214605[] = {Value(y_89690)}; invoke(t214604, NM(560), SITE(134974), t214605, uint32_t(1)); }); }); double t214616 = (({ double t214607 = (14.0 + (6.0 * num(({ const Value t214606[] = {Value(2.0)}; call(f3_89688, undefined, t214606, uint32_t(1)); })))); (t214607 + (44.0 * num(u_89687))); }) * num(m3_89676)); Value t214617 = ({ const Value t214608 = K2_89672; ({ const Value t214609[] = {({ const Value t214610 = get(K2_89672, NM(207), SITE(134975)); ({ const Value t214611[] = {listed({Value(112.0), Value(102.0), Value(96.0)})}; invoke(t214610, NM(193), SITE(134976), t214611, uint32_t(1)); }); }), get(get(K2_89672, NM(207), SITE(134977)), NM(579), SITE(134978)), Value((0.25 + (0.55 * num(u_89687))))}; invoke(t214608, NM(556), SITE(134979), t214609, uint32_t(3)); }); }); double t214618 = ({ double t214612 = ((0.34 * on14_89678) * Jpow((1.0 - num(u_89687)), 1.2)); (t214612 * Jmin(1.0, (num(u_89687) * 14.0))); }); f425(t214613, t214614, t214615, t214616, t214617, Value(t214618), Value(e_89686)); });
}
} }
return undefined;
}
// x 113431
double f14857(double u_89961, double a2_89955, double d_89958) { 
return (a2_89955 + (u_89961 * d_89958));
}
// coffeewindow 113504
Value w14866(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90024 = c[0]; Value q2_90025 = c[1]; Value T6_90026 = c[2]; 
Value P15_90027 = ({ const Value t215667[] = {K2_90024, T6_90026}; call(G.S02_3526, undefined, t215667, uint32_t(2)); }); Value f3_90028 = get(T6_90026, NM(204), SITE(135554));
(void)({ const Value t215668 = P15_90027; ({ const Value t215669[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.7), ({ const Value t215670[] = {listed({Value(232.0), Value(208.0), Value(168.0)})}; call(f3_90028, undefined, t215670, uint32_t(1)); })}; invoke(t215668, NM(476), SITE(135555), t215669, uint32_t(5)); }); });
(void)({ const Value t215671 = P15_90027; ({ const Value t215672[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t215673 = K2_90024; ({ const Value t215674[] = {({ const Value t215675 = K2_90024; ({ const Value t215676[] = {({ const Value t215677 = get(K2_90024, NM(207), SITE(135556)); ({ const Value t215678[] = {listed({Value(92.0), Value(84.0), Value(76.0)})}; invoke(t215677, NM(193), SITE(135557), t215678, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(150.0)}), Value((0.85 * num(get(get(K2_90024, NM(207), SITE(135558)), NM(65), SITE(135559)))))}; invoke(t215675, NM(556), SITE(135560), t215676, uint32_t(3)); }); })}; invoke(t215673, NM(555), SITE(135561), t215674, uint32_t(1)); }); })}; invoke(t215671, NM(476), SITE(135562), t215672, uint32_t(5)); }); });
(void)({ const Value t215679 = P15_90027; ({ const Value t215680[] = {Value((-2.3)), Value(1.0), Value(4.6), Value(0.14), ({ const Value t215681[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(f3_90028, undefined, t215681, uint32_t(1)); })}; invoke(t215679, NM(476), SITE(135563), t215680, uint32_t(5)); }); });
(void)({ const Value t215682 = P15_90027; ({ const Value t215683[] = {listed({listed({Value((-2.7)), Value(2.9)}), listed({Value((-3.0)), Value(2.4)}), listed({Value(3.0), Value(2.4)}), listed({Value(2.7), Value(2.9)})}), ({ const Value t215684[] = {listed({Value(196.0), Value(72.0), Value(62.0)})}; call(f3_90028, undefined, t215684, uint32_t(1)); })}; invoke(t215682, NM(562), SITE(135564), t215683, uint32_t(2)); }); });
(void)({ const Value t215685 = P15_90027; ({ const Value t215686[] = {listed({listed({listed({Value((-1.1)), Value(2.8)}), listed({Value((-1.1)), Value(3.0)})}), listed({listed({Value(1.1), Value(2.8)}), listed({Value(1.1), Value(3.0)})})}), ({ const Value t215687[] = {listed({Value(112.0), Value(100.0), Value(88.0)})}; call(f3_90028, undefined, t215687, uint32_t(1)); }), Value(1.2)}; invoke(t215685, NM(210), SITE(135565), t215686, uint32_t(3)); }); });
(void)({ const Value t215688 = P15_90027; ({ const Value t215689[] = {Value((-1.5)), Value(2.98), Value(3.0), Value(0.58), ({ const Value t215690[] = {listed({Value(240.0), Value(230.0), Value(206.0)})}; call(f3_90028, undefined, t215690, uint32_t(1)); })}; invoke(t215688, NM(476), SITE(135566), t215689, uint32_t(5)); }); });
(void)({ const Value t215691 = P15_90027; ({ const Value t215692[] = {TX(13484), Value(0.0), Value(3.12), Value(0.42), ({ const Value t215693[] = {listed({Value(112.0), Value(52.0), Value(42.0)})}; call(f3_90028, undefined, t215693, uint32_t(1)); })}; invoke(t215691, NM(39), SITE(135567), t215692, uint32_t(5)); }); });
(void)({ const Value t215694[] = {K2_90024, P15_90027, Value(0.4), Value(1.1), ({ const Value t215695[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_90028, undefined, t215695, uint32_t(1)); }), ({ const Value t215696[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_90028, undefined, t215696, uint32_t(1)); })}; call(G.body_3494, undefined, t215694, uint32_t(6)); });
{ double e_90029 = 0.0;
for (; (e_90029 < 3.0); (e_90029 = (e_90029 + 1.0))) {
(void)({ const Value t215698 = P15_90027; ({ const Value t215699[] = {Value(((-1.4) + (e_90029 * 0.5))), Value(1.14), Value(0.14), Value(0.16), ({ const Value t215700[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(f3_90028, undefined, t215700, uint32_t(1)); }), Value(false)}; invoke(t215698, NM(476), SITE(135568), t215699, uint32_t(6)); }); });
} }
{ double e_90030 = 0.0;
for (; (e_90030 < 4.0); (e_90030 = (e_90030 + 1.0))) {
(void)({ const Value t215702 = K2_90024; ({ const Value t215703[] = {({ Value t215705 = get(q2_90025, NM(103), SITE(135569)); add(t215705, ({ Value t215704 = listed({Value((-1.6)), Value((-0.7)), Value(1.4), Value(3.4)}); element(t215704, e_90030); })); }), Value((num(get(q2_90025, NM(493), SITE(135570))) - 0.4)), ({ Obj* t215706 = object(6); copyInto(t215706, ({ const Value t215707 = K2_90024; ({ const Value t215708[] = {({ Value t215709 = get(q2_90025, NM(495), SITE(135571)); add(t215709, Value(e_90030)); })}; invoke(t215707, NM(631), SITE(135572), t215708, uint32_t(1)); }); })); t215706->put(NM(370), ({ Value t215710 = listed({Value(1.0), Value((-1.0)), Value((-1.0)), Value(1.0)}); element(t215710, e_90030); })); t215706->put(NM(361), ((e_90030 == 1.0) ? TX(1413) : TX(500))); t215706->put(NM(84), ((e_90030 == 2.0) ? TX(1074) : ({ 0.0; undefined; }))); t215706->put(NM(297), Value(double(i32(e_90030) & i32(1.0)))); t215706->put(NM(469), TX(13485)); Value{t215706}; })}; invoke(t215702, NM(505), SITE(135573), t215703, uint32_t(3)); }); });
} }
if (less(({ const Value t215711 = T6_90026; ({ const Value t215712[] = {Value(5.0)}; invoke(t215711, NM(61), SITE(135574), t215712, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t215713 = K2_90024; ({ const Value t215714[] = {add(get(q2_90025, NM(103), SITE(135575)), Value(5.0)), get(q2_90025, NM(493), SITE(135576)), ({ Obj* t215715 = object(4); copyInto(t215715, ({ const Value t215716 = K2_90024; ({ const Value t215717[] = {add(get(q2_90025, NM(495), SITE(135577)), Value(7.0))}; invoke(t215716, NM(631), SITE(135578), t215717, uint32_t(1)); }); })); t215715->put(NM(361), TX(1320)); t215715->put(NM(801), TX(1384)); t215715->put(NM(370), Value((-1.0))); Value{t215715}; })}; invoke(t215713, NM(505), SITE(135579), t215714, uint32_t(3)); }); });
for (Walk t215718(listed({Value(4.3), Value(4.62)})); t215718.next();) { Value a2_90031 = t215718.now();
(void)({ const Value t215719 = P15_90027; ({ const Value t215720[] = {listed({listed({a2_90031, Value(0.3)}), listed({Value((num(a2_90031) - 0.03)), Value(0.72)}), listed({add(a2_90031, Value(0.29)), Value(0.72)}), listed({add(a2_90031, Value(0.26)), Value(0.3)})}), ({ const Value t215721[] = {listed({Value(176.0), Value(92.0), Value(60.0)})}; call(f3_90028, undefined, t215721, uint32_t(1)); })}; invoke(t215719, NM(562), SITE(135580), t215720, uint32_t(2)); }); });
}
}
}
return undefined;
}
// field 113857
Value w14904(const Call& c) { (void)c;   const Value K2_90200 = c.fn->held_()[0]; const Value z_90203 = c.fn->held_()[1];  Value Q6_90212 = c[0]; 
return ({ const Value t216185 = get(K2_90200, NM(104), SITE(135846)); ({ const Value t216186[] = {Q6_90212, z_90203}; invoke(t216185, NM(81), SITE(135847), t216186, uint32_t(2)); }); });
}
// function 113988
Value w14915(const Call& c) { (void)c;   const double a2_90262 = num(c.fn->held_()[0]);  Value __90268 = c[0]; Value e_90269 = c[1]; 
return listed({listed({Value(((a2_90262 + 6.5) + (num(e_90269) * 6.5))), Value(4.0)}), listed({Value(((a2_90262 + 6.5) + (num(e_90269) * 6.5))), Value(31.0)})});
}
// pipes 115804
Value w15073(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90800 = c[0]; Value w_90801 = c[1]; Value h4_90802 = c[2]; Value sd_90803 = c[3]; 
{ double i_90804 = 0.0;
for (; (i_90804 < 5.0); (i_90804 = (i_90804 + 1.0))) {
{
double y_90805 = (num(h4_90802) * (0.15 + (0.16 * i_90804))); Value q2_90806 = ({ Value t217201 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(176.0), Value(120.0), Value(84.0)}), listed({Value(110.0), Value(128.0), Value(140.0)})}); element(t217201, Jmod(num(add(sd_90803, Value(i_90804))), 3.0)); });
(void)({ const Value t217202 = B14_90800; ({ const Value t217203[] = {listed({listed({Value(((-num(w_90801)) / 2.0)), Value(y_90805)}), listed({Value((num(w_90801) / 2.0)), Value(y_90805)})}), q2_90806, Value((num(h4_90802) * 0.07))}; invoke(t217202, NM(49), SITE(136482), t217203, uint32_t(3)); }); });
(void)({ const Value t217204 = B14_90800; ({ const Value t217205[] = {listed({listed({Value(((-num(w_90801)) / 2.0)), Value((y_90805 + (num(h4_90802) * 0.02)))}), listed({Value((num(w_90801) / 2.0)), Value((y_90805 + (num(h4_90802) * 0.02)))})}), listed({Value(214.0), Value(218.0), Value(218.0)}), Value((num(h4_90802) * 0.012)), Value(0.6)}; invoke(t217204, NM(49), SITE(136483), t217205, uint32_t(4)); }); });
}
} }
{ double x_90807 = (((-num(w_90801)) / 2.0) + 3.0);
for (; ({ double t217208 = x_90807; (t217208 < (num(w_90801) / 2.0)); }); (void)(x_90807 = ({ double t217206 = x_90807; (t217206 + (num(w_90801) / 5.0)); }))) {
{
(void)({ const Value t217209 = B14_90800; ({ const Value t217210[] = {listed({listed({Value(x_90807), Value(0.0)}), listed({Value(x_90807), h4_90802})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(1.1)}; invoke(t217209, NM(49), SITE(136484), t217210, uint32_t(3)); }); });
(void)({ const Value t217211 = B14_90800; ({ const Value t217212[] = {listed({listed({Value(x_90807), Value((num(h4_90802) * 0.9))}), listed({Value(({ double t217213 = x_90807; (t217213 + (num(w_90801) / 5.0)); })), Value((num(h4_90802) * 0.1))})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t217211, NM(49), SITE(136485), t217212, uint32_t(3)); }); });
}
} }
(void)({ const Value t217214 = B14_90800; ({ const Value t217215[] = {Value(((-num(w_90801)) * 0.14)), Value((num(h4_90802) * 0.9)), Value((num(w_90801) * 0.3)), Value((num(h4_90802) * 0.16)), element(G.STONE3_3631, 3.0)}; invoke(t217214, NM(476), SITE(136486), t217215, uint32_t(5)); }); });
(void)({ const Value t217216 = B14_90800; ({ const Value t217217[] = {Value(((-num(w_90801)) * 0.12)), Value((num(h4_90802) * 0.93)), Value((num(w_90801) * 0.26)), Value((num(h4_90802) * 0.08)), ({ const Value t217218 = B14_90800; ({ const Value t217219[] = {G.WARM21_3624, Value(0.9), Value(0.3)}; invoke(t217218, NM(220), SITE(136487), t217219, uint32_t(3)); }); }), Value(0.0)}; invoke(t217216, NM(476), SITE(136488), t217217, uint32_t(6)); }); });
return undefined;
}
// crystal 115829
Value w15075(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90820 = c[0]; Value w_90821 = c[1]; Value h4_90822 = c[2]; Value sd_90823 = c[3]; 
Value col_90824 = ({ Value t217233 = listed({listed({Value(150.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(166.0), Value(250.0)}), listed({Value(250.0), Value(196.0), Value(130.0)}), listed({Value(150.0), Value(240.0), Value(196.0)})}); element(t217233, Jmod(num(sd_90823), 4.0)); }); double n3_90825 = (5.0 + Jmod(num(sd_90823), 4.0));
if (truthy(get(B14_90820, NM(126), SITE(136491)))) {
(void)({ const Value t217234 = B14_90820; ({ const Value t217235[] = {Value(0.0), Value((num(h4_90822) * 0.25)), Value((num(w_90821) * 0.75)), col_90824, Value(0.4)}; invoke(t217234, NM(524), SITE(136492), t217235, uint32_t(5)); }); });
}
{ Box* i_90826 = box(Value(0.0));
for (bool t217236 = false;; t217236 = true) { if (t217236) { i_90826 = box(i_90826->v); (i_90826->v = Value((num(i_90826->v) + 1.0)));
 } if (!less(i_90826->v, Value(n3_90825), 0)) break;
{
double a2_90828 = ((num(f15076(1.0, sd_90823, i_90826)) - 0.5) * 1.5); double H7_90829 = ((num(h4_90822) * (0.4 + (0.6 * num(f15076(2.0, sd_90823, i_90826))))) * (1.0 - (0.3 * std::fabs(a2_90828)))); double W9_90830 = (H7_90829 * (0.07 + (0.05 * num(f15076(3.0, sd_90823, i_90826))))); double x_90831 = (((num(f15076(4.0, sd_90823, i_90826)) - 0.5) * num(w_90821)) * 0.5); Value t_90832 = listed({Value((x_90831 + (std::sin(a2_90828) * H7_90829))), Value((std::cos(a2_90828) * H7_90829))}); Value u_90833 = listed({Value(((std::cos(a2_90828) * W9_90830) / 2.0)), Value((((-std::sin(a2_90828)) * W9_90830) / 2.0))}); Value up6_90834 = listed({Value(((std::sin(a2_90828) * W9_90830) * 0.9)), Value(((std::cos(a2_90828) * W9_90830) * 0.9))});
Value p_90835 = listed({listed({Value((x_90831 - num(element(u_90833, 0.0)))), Value((-0.6))}), listed({Value(({ Value t217237 = element(t_90832, 0.0); (num(t217237) - num(element(u_90833, 0.0))); })), Value(({ Value t217238 = element(t_90832, 1.0); (num(t217238) - num(element(u_90833, 1.0))); }))}), listed({({ Value t217239 = element(t_90832, 0.0); add(t217239, element(up6_90834, 0.0)); }), ({ Value t217240 = element(t_90832, 1.0); add(t217240, element(up6_90834, 1.0)); })}), listed({({ Value t217241 = element(t_90832, 0.0); add(t217241, element(u_90833, 0.0)); }), ({ Value t217242 = element(t_90832, 1.0); add(t217242, element(u_90833, 1.0)); })}), listed({add(Value(x_90831), element(u_90833, 0.0)), Value((-0.6))})}); Value g_90836 = ({ const Value t217243 = get(B14_90820, NM(186), SITE(136493)); ({ const Value t217244[] = {Value(x_90831), Value(0.0), element(t_90832, 0.0), element(t_90832, 1.0)}; invoke(t217243, NM(301), SITE(136494), t217244, uint32_t(4)); }); });
Value c0_90837 = (truthy(get(B14_90820, NM(126), SITE(136495))) ? ({ const Value t217245[] = {col_90824, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.3)}; call(G.mixc4_3623, undefined, t217245, uint32_t(3)); }) : ({ const Value t217246[] = {col_90824, listed({Value(240.0), Value(246.0), Value(248.0)}), Value(0.5)}; call(G.mixc4_3623, undefined, t217246, uint32_t(3)); })); Value c1_90838 = (truthy(get(B14_90820, NM(126), SITE(136496))) ? ({ const Value t217247[] = {col_90824, listed({Value(20.0), Value(26.0), Value(40.0)}), Value(0.62)}; call(G.mixc4_3623, undefined, t217247, uint32_t(3)); }) : ({ const Value t217248[] = {col_90824, listed({Value(150.0), Value(170.0), Value(180.0)}), Value(0.4)}; call(G.mixc4_3623, undefined, t217248, uint32_t(3)); }));
(void)({ const Value t217249 = g_90836; ({ const Value t217250[] = {Value(0.0), ({ const Value t217251[] = {c0_90837, Value(0.95)}; call(G.css3_3622, undefined, t217251, uint32_t(2)); })}; invoke(t217249, NM(45), SITE(136497), t217250, uint32_t(2)); }); });
(void)({ const Value t217252 = g_90836; ({ const Value t217253[] = {Value(0.5), ({ const Value t217254[] = {({ const Value t217255[] = {c0_90837, c1_90838, Value(0.6)}; call(G.mixc4_3623, undefined, t217255, uint32_t(3)); }), Value(0.92)}; call(G.css3_3622, undefined, t217254, uint32_t(2)); })}; invoke(t217252, NM(45), SITE(136498), t217253, uint32_t(2)); }); });
(void)({ const Value t217256 = g_90836; ({ const Value t217257[] = {Value(1.0), ({ const Value t217258[] = {({ const Value t217259[] = {c1_90838, c0_90837, Value(0.35)}; call(G.mixc4_3623, undefined, t217259, uint32_t(3)); }), Value(0.95)}; call(G.css3_3622, undefined, t217258, uint32_t(2)); })}; invoke(t217256, NM(45), SITE(136499), t217257, uint32_t(2)); }); });
(void)({ const Value t217260 = B14_90820; ({ const Value t217261[] = {p_90835, g_90836, Value(0.0)}; invoke(t217260, NM(562), SITE(136500), t217261, uint32_t(3)); }); });
(void)({ const Value t217262 = B14_90820; ({ const Value t217263[] = {listed({listed({Value(x_90831), Value((-0.6))}), listed({element(t_90832, 0.0), element(t_90832, 1.0)}), listed({({ Value t217264 = element(t_90832, 0.0); add(t217264, element(up6_90834, 0.0)); }), ({ Value t217265 = element(t_90832, 1.0); add(t217265, element(up6_90834, 1.0)); })}), listed({({ Value t217266 = element(t_90832, 0.0); add(t217266, element(u_90833, 0.0)); }), ({ Value t217267 = element(t_90832, 1.0); add(t217267, element(u_90833, 1.0)); })}), listed({add(Value(x_90831), element(u_90833, 0.0)), Value((-0.6))})}), ({ const Value t217268[] = {(truthy(get(B14_90820, NM(126), SITE(136501))) ? listed({Value(10.0), Value(16.0), Value(30.0)}) : listed({Value(90.0), Value(120.0), Value(140.0)})), Value(0.3)}; call(G.css3_3622, undefined, t217268, uint32_t(2)); }), Value(0.0)}; invoke(t217262, NM(562), SITE(136502), t217263, uint32_t(3)); }); });
(void)({ const Value t217269 = B14_90820; ({ const Value t217270[] = {listed({element(p_90835, 0.0), element(p_90835, 1.0), element(p_90835, 2.0), element(p_90835, 3.0), element(p_90835, 4.0)}), ({ const Value t217271[] = {({ const Value t217272[] = {col_90824, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc4_3623, undefined, t217272, uint32_t(3)); }), Value(0.75)}; call(G.css3_3622, undefined, t217271, uint32_t(2)); })}; invoke(t217269, NM(49), SITE(136503), t217270, uint32_t(2)); }); });
(void)({ const Value t217273 = B14_90820; ({ const Value t217274[] = {listed({listed({Value(x_90831), Value(0.0)}), listed({element(t_90832, 0.0), element(t_90832, 1.0)}), element(p_90835, 2.0)}), ({ const Value t217275[] = {({ const Value t217276[] = {col_90824, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc4_3623, undefined, t217276, uint32_t(3)); }), Value(0.5)}; call(G.css3_3622, undefined, t217275, uint32_t(2)); })}; invoke(t217273, NM(49), SITE(136504), t217274, uint32_t(2)); }); });
}
} }
return undefined;
}
// sport 116067
Value w15102(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91007 = c[0]; Value w_91008 = c[1]; Value h4_91009 = c[2]; Value sd_91010 = c[3]; Value n3_91011 = c[4]; 
double t_91012 = Jmod((Jmod(num(n3_91011), 5.0) + 5.0), 5.0); double H7_91013 = Jmin(num(h4_91009), 10.0); Value st6_91014 = ({ Value t217612 = G.STONE3_3631; element(t217612, Jmod(num(sd_91010), 5.0)); }); double u_91015 = Jmod((Jmod(std::floor((num(n3_91011) / 5.0)), 3.0) + 3.0), 3.0); Value col_91016 = element(listed({listed({Value(62.0), Value(128.0), Value(160.0)}), listed({Value(198.0), Value(96.0), Value(62.0)}), listed({Value(96.0), Value(142.0), Value(84.0)}), listed({Value(206.0), Value(160.0), Value(70.0)}), listed({Value(130.0), Value(96.0), Value(150.0)})}), Jmod((t_91012 + (u_91015 * (truthy(t_91012) ? 2.0 : 0.0))), 5.0));
(void)({ const Value t217613 = B14_91007; ({ const Value t217614[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H7_91013), st6_91014}; invoke(t217613, NM(476), SITE(136638), t217614, uint32_t(5)); }); });
(void)({ const Value t217615 = B14_91007; ({ const Value t217616[] = {listed({listed({Value((-7.2)), Value(H7_91013)}), listed({Value((-7.2)), Value((H7_91013 + 0.8))}), listed({Value(0.0), Value((H7_91013 + 2.0)), Value(7.2), Value((H7_91013 + 0.8))}), listed({Value(7.2), Value(H7_91013)})}), col_91016}; invoke(t217615, NM(562), SITE(136639), t217616, uint32_t(2)); }); });
(void)({ const Value t217617 = B14_91007; ({ const Value t217618[] = {Value((-6.6)), Value(0.8), Value(13.2), Value((H7_91013 - 2.2)), ({ const Value t217619 = B14_91007; ({ const Value t217620[] = {listed({Value(214.0), Value(236.0), Value(240.0)}), Value(0.95), Value(0.6)}; invoke(t217619, NM(220), SITE(136640), t217620, uint32_t(3)); }); }), Value(0.7)}; invoke(t217617, NM(476), SITE(136641), t217618, uint32_t(6)); }); });
Value F6_91017 = (truthy(get(B14_91007, NM(126), SITE(136642))) ? ({ const Value t217621[] = {listed({Value(70.0), Value(60.0), Value(56.0)})}; call(G.css4_3649, undefined, t217621, uint32_t(1)); }) : listed({Value(92.0), Value(84.0), Value(78.0)}));
if ((t_91012 == 0.0)) {
{
(void)({ const Value t217622 = B14_91007; ({ const Value t217623[] = {Value((-6.6)), Value(0.8), Value(13.2), Value(1.1), ({ const Value t217624[] = {B14_91007, listed({Value(80.0), Value(176.0), Value(204.0)}), Value(0.8)}; call(G.dim3_3650, undefined, t217624, uint32_t(3)); }), Value(0.4)}; invoke(t217622, NM(476), SITE(136643), t217623, uint32_t(6)); }); });
for (Walk t217625(listed({Value((-5.0)), Value((-1.4)), Value(2.6)})); t217625.next();) { Value x_91022 = t217625.now();
{
(void)({ const Value t217626 = B14_91007; ({ const Value t217627[] = {x_91022, Value(2.0), Value(0.15), F6_91017}; invoke(t217626, NM(349), SITE(136644), t217627, uint32_t(4)); }); });
(void)({ const Value t217628 = B14_91007; ({ const Value t217629[] = {listed({listed({Value((num(x_91022) - 0.2)), Value(1.95)}), listed({Value((num(x_91022) - 0.7)), Value(2.3)})}), F6_91017, Value(0.1)}; invoke(t217628, NM(49), SITE(136645), t217629, uint32_t(3)); }); });
}
}
(void)({ const Value t217630 = B14_91007; ({ const Value t217631[] = {listed({listed({Value(5.4), Value(0.8)}), listed({Value(5.4), Value(4.6)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.14)}; invoke(t217630, NM(49), SITE(136646), t217631, uint32_t(3)); }); });
(void)({ const Value t217632 = B14_91007; ({ const Value t217633[] = {Value(3.9), Value(4.6), Value(1.8), Value(0.14), G.WHITE19_3644}; invoke(t217632, NM(476), SITE(136647), t217633, uint32_t(5)); }); });
(void)f15103(Value(4.4), Value(4.75), 1.0, B14_91007, F6_91017);
}
} else {
if ((t_91012 == 1.0)) {
{
{ double i_91023 = 0.0;
for (; (i_91023 < 40.0); (i_91023 = (i_91023 + 1.0))) {
(void)({ const Value t217635 = B14_91007; ({ const Value t217636[] = {Value(((-6.2) + (12.4 * num(({ const Value t217637[] = {sd_91010, Value(i_91023)}; call(G.hash_268, undefined, t217637, uint32_t(2)); }))))), Value((1.0 + ((H7_91013 - 3.0) * num(({ const Value t217638[] = {sd_91010, Value(i_91023), Value(2.0)}; call(G.hash_268, undefined, t217638, uint32_t(3)); }))))), Value(0.12), ({ Value t217639 = listed({listed({Value(224.0), Value(92.0), Value(70.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(110.0)}), listed({Value(90.0), Value(130.0), Value(190.0)})}); element(t217639, double(i32(i_91023) & i32(3.0))); })}; invoke(t217635, NM(349), SITE(136648), t217636, uint32_t(4)); }); });
} }
for (Walk t217640(listed({listed({Value((-4.0)), Value(3.0)}), listed({Value(0.5), Value(1.4)}), listed({Value(3.6), Value(4.6)})})); t217640.next();) { const Value t217641 = listOf(t217640.now()); Value x_91024 = element(t217641, 0.0); Value y_91025 = element(t217641, 1.0);
{
(void)f15103(x_91024, y_91025, 1.0, B14_91007, F6_91017);
(void)({ const Value t217642 = B14_91007; ({ const Value t217643[] = {listed({listed({x_91024, add(y_91025, Value(1.2))}), listed({add(x_91024, Value(0.1)), Value((H7_91013 - 1.5))})}), listed({Value(230.0), Value(220.0), Value(90.0)}), Value(0.04)}; invoke(t217642, NM(49), SITE(136649), t217643, uint32_t(3)); }); });
}
}
}
} else {
if ((t_91012 == 2.0)) {
{
for (Walk t217644(listed({Value((-5.6)), Value(4.0)})); t217644.next();) { Value x_91026 = t217644.now();
{
(void)({ const Value t217645 = B14_91007; ({ const Value t217646[] = {listed({listed({x_91026, Value(0.8)}), listed({x_91026, Value(4.4)})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.1)}; invoke(t217645, NM(49), SITE(136650), t217646, uint32_t(3)); }); });
(void)({ const Value t217647 = B14_91007; ({ const Value t217648[] = {add(x_91026, Value(0.2)), Value(4.0), Value(1.1), Value(0.8), G.WHITE19_3644, Value(0.5)}; invoke(t217647, NM(476), SITE(136651), t217648, uint32_t(6)); }); });
}
}
(void)f15103(Value((-2.8)), Value(2.6), 1.0, B14_91007, F6_91017);
(void)f15103(Value((-0.4)), Value(0.8), MISSING, B14_91007, F6_91017);
(void)f15103(Value(2.0), Value(1.4), 1.0, B14_91007, F6_91017);
(void)({ const Value t217649 = B14_91007; ({ const Value t217650[] = {Value((-2.0)), Value(5.0), Value(0.15), listed({Value(224.0), Value(122.0), Value(52.0)})}; invoke(t217649, NM(349), SITE(136652), t217650, uint32_t(4)); }); });
}
} else {
if ((t_91012 == 3.0)) {
{
for (Walk t217651(listed({Value((-5.0)), Value((-2.4)), Value(0.4), Value(3.0)})); t217651.next();) { Value x_91027 = t217651.now();
{
(void)f15103(x_91027, Value(0.8), 1.0, B14_91007, F6_91017);
(void)({ const Value t217652 = B14_91007; ({ const Value t217653[] = {listed({listed({Value((num(x_91027) - 0.5)), Value(0.85)}), listed({add(x_91027, Value(0.9)), Value(1.0)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.16)}; invoke(t217652, NM(49), SITE(136653), t217653, uint32_t(3)); }); });
(void)({ const Value t217654 = B14_91007; ({ const Value t217655[] = {listed({listed({add(x_91027, Value(0.9)), Value(1.0)}), listed({add(x_91027, Value(0.8)), Value(2.2)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.08)}; invoke(t217654, NM(49), SITE(136654), t217655, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t217656 = B14_91007; ({ const Value t217657[] = {listed({listed({Value((-6.4)), Value(2.6)}), listed({Value(6.4), Value(2.6)})}), listed({Value(230.0), Value(230.0), Value(226.0)}), Value(0.06)}; invoke(t217656, NM(49), SITE(136655), t217657, uint32_t(3)); }); });
for (Walk t217658(listed({Value((-3.0)), Value(3.2)})); t217658.next();) { Value x_91028 = t217658.now();
(void)f15103(x_91028, Value(0.8), 1.0, B14_91007, F6_91017);
}
(void)({ const Value t217659 = B14_91007; ({ const Value t217660[] = {listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(1.9)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.1)}; invoke(t217659, NM(49), SITE(136656), t217660, uint32_t(3)); }); });
}
}
}
}
}
{ double x_91029 = (-6.6);
for (; (x_91029 < 6.8); (void)(x_91029 = (x_91029 + 2.2))) {
(void)({ const Value t217662 = B14_91007; ({ const Value t217663[] = {listed({listed({Value(x_91029), Value(0.8)}), listed({Value(x_91029), Value((H7_91013 - 1.4))})}), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.1)}; invoke(t217662, NM(49), SITE(136657), t217663, uint32_t(3)); }); });
} }
(void)({ const Value t217664 = B14_91007; ({ const Value t217665[] = {Value((-3.4)), Value((H7_91013 - 1.25)), Value(6.8), Value(1.0), (truthy(get(B14_91007, NM(126), SITE(136659))) ? ({ const Value t217666[] = {({ const Value t217667 = col_91016; ({ const Value t217668[] = {Value(function(w15104, "", 1, {}, 2))}; invoke(t217667, NM(16), SITE(136658), t217668, uint32_t(1)); }); })}; call(G.css4_3649, undefined, t217666, uint32_t(1)); }) : col_91016), Value(0.4)}; invoke(t217664, NM(476), SITE(136660), t217665, uint32_t(6)); }); });
(void)({ const Value t217669 = B14_91007; ({ const Value t217670[] = {element(element(G.HALLS2_3660, u_91015), t_91012), Value(0.0), Value((H7_91013 - 1.05)), Value(0.66), G.WHITE19_3644}; invoke(t217669, NM(39), SITE(136661), t217670, uint32_t(5)); }); });
(void)({ const Value t217671[] = {B14_91007, Value(5.3), Value(1.3), Value(2.3), col_91016}; call(G.door2_3652, undefined, t217671, uint32_t(5)); });
return undefined;
}
// lamp5 116287
Value w15133(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91119 = c[0]; Value x_91120 = c[1]; Value y_91121 = c[2]; Value t217920 = c[3]; if (t217920.undef()) t217920 = Value(2.2); Value r4_91122 = t217920; Value t217921 = c[4]; if (t217921.undef()) t217921 = Value(0.5); Value a2_91123 = t217921; 
if (less(get(get(get(E2_91119, NM(1195), SITE(136761)), NM(207), SITE(136762)), NM(65), SITE(136763)), Value(0.03), 1)) {
(void)({ const Value t217922[] = {get(E2_91119, NM(1195), SITE(136764)), ({ const Value t217923 = get(E2_91119, NM(876), SITE(136765)); ({ const Value t217924[] = {x_91120}; invoke(t217923, NM(477), SITE(136766), t217924, uint32_t(1)); }); }), ({ const Value t217925 = get(E2_91119, NM(876), SITE(136767)); ({ const Value t217926[] = {y_91121}; invoke(t217925, NM(560), SITE(136768), t217926, uint32_t(1)); }); }), Value((num(r4_91122) * num(get(E2_91119, NM(302), SITE(136769))))), G.WARM21_3624, Value((num(a2_91123) * num(get(get(get(E2_91119, NM(1195), SITE(136770)), NM(207), SITE(136771)), NM(65), SITE(136772)))))}; call(G.glow3_3175, undefined, t217922, uint32_t(6)); });
}
return undefined;
}
// racks 119009
Value w15277(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91584 = c[0]; Value w_91585 = c[1]; Value h4_91586 = c[2]; Value sd_91587 = c[3]; 
(void)({ const Value t218916[] = {B14_91584, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3763, undefined, t218916, uint32_t(3)); });
(void)({ const Value t218917 = B14_91584; ({ const Value t218918[] = {Value((-5.2)), Value(1.0), Value(10.4), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t218917, NM(476), SITE(137448), t218918, uint32_t(5)); }); });
(void)({ const Value t218919 = B14_91584; ({ const Value t218920[] = {Value((-5.2)), Value(0.5), Value(10.4), Value(0.1), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t218919, NM(476), SITE(137449), t218920, uint32_t(5)); }); });
(void)({ const Value t218921 = B14_91584; ({ const Value t218922[] = {listed({listed({Value((-5.2)), Value(3.5)}), listed({Value(5.2), Value(3.5)})}), listed({Value(110.0), Value(116.0), Value(122.0)}), Value(0.09)}; invoke(t218921, NM(49), SITE(137450), t218922, uint32_t(3)); }); });
Value C7_91588 = listed({listed({Value(184.0), Value(88.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(148.0)}), listed({Value(200.0), Value(154.0), Value(62.0)}), listed({Value(111.0), Value(140.0), Value(98.0)}), listed({Value(160.0), Value(96.0), Value(108.0)}), listed({Value(201.0), Value(189.0), Value(164.0)}), listed({Value(90.0), Value(111.0), Value(156.0)})});
{ double i_91589 = 0.0;
for (; (i_91589 < 9.0); (i_91589 = (i_91589 + 1.0))) {
{
if (less(({ const Value t218924[] = {sd_91587, Value(7.0), Value(i_91589)}; call(G.hash_268, undefined, t218924, uint32_t(3)); }), Value(0.2), 0)) {
continue;
}
double x_91590 = ((-4.7) + (i_91589 * 1.16)); Value q2_91591 = element(C7_91588, Jmod(num(add(sd_91587, Value((i_91589 * 3.0)))), 7.0)); double k_91592 = (less(({ const Value t218925[] = {sd_91587, Value(9.0), Value(i_91589)}; call(G.hash_268, undefined, t218925, uint32_t(3)); }), Value(0.2), 0) ? 0.7 : 1.0);
(void)({ const Value t218926 = B14_91584; ({ const Value t218927[] = {listed({listed({Value(x_91590), Value(3.5)}), listed({Value(x_91590), Value(3.4)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.05)}; invoke(t218926, NM(49), SITE(137451), t218927, uint32_t(3)); }); });
(void)({ const Value t218928 = B14_91584; ({ const Value t218929[] = {listed({listed({Value((x_91590 - (0.3 * k_91592))), Value(3.3)}), listed({Value((x_91590 - (0.4 * k_91592))), Value((3.3 - (0.8 * k_91592)))}), listed({Value((x_91590 - (0.24 * k_91592))), Value((3.3 - (0.8 * k_91592)))}), listed({Value((x_91590 - (0.2 * k_91592))), Value((3.3 - (0.7 * k_91592)))}), listed({Value((x_91590 - (0.2 * k_91592))), Value((3.3 - (1.9 * k_91592)))}), listed({Value((x_91590 - 0.02)), Value((3.3 - (1.9 * k_91592)))}), listed({Value(x_91590), Value((3.3 - (1.1 * k_91592)))}), listed({Value((x_91590 + 0.02)), Value((3.3 - (1.9 * k_91592)))}), listed({Value((x_91590 + (0.2 * k_91592))), Value((3.3 - (1.9 * k_91592)))}), listed({Value((x_91590 + (0.2 * k_91592))), Value((3.3 - (0.7 * k_91592)))}), listed({Value((x_91590 + (0.24 * k_91592))), Value((3.3 - (0.8 * k_91592)))}), listed({Value((x_91590 + (0.4 * k_91592))), Value((3.3 - (0.8 * k_91592)))}), listed({Value((x_91590 + (0.3 * k_91592))), Value(3.3)})}), q2_91591, Value(0.3)}; invoke(t218928, NM(562), SITE(137452), t218929, uint32_t(3)); }); });
(void)({ const Value t218930 = B14_91584; ({ const Value t218931[] = {Value(x_91590), Value(1.3), Value(0.19), (truthy(get(B14_91584, NM(126), SITE(137453))) ? listed({Value(150.0), Value(170.0), Value(180.0)}) : listed({Value(206.0), Value(226.0), Value(234.0)})), Value(0.5)}; invoke(t218930, NM(349), SITE(137454), t218931, uint32_t(5)); }); });
(void)({ const Value t218932 = B14_91584; ({ const Value t218933[] = {Value((x_91590 - 0.16)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t218932, NM(476), SITE(137455), t218933, uint32_t(5)); }); });
(void)({ const Value t218934 = B14_91584; ({ const Value t218935[] = {Value((x_91590 + 0.04)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t218934, NM(476), SITE(137456), t218935, uint32_t(5)); }); });
}
} }
(void)({ const Value t218936 = B14_91584; ({ const Value t218937[] = {(less(sd_91587, Value(15.0), 1) ? TX(13631) : (less(sd_91587, Value(7.0), 1) ? TX(13632) : TX(13633))), Value(0.0), Value(4.1), Value(0.62), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t218936, NM(39), SITE(137457), t218937, uint32_t(5)); }); });
(void)({ const Value t218938 = B14_91584; ({ const Value t218939[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), sd_91587, Value(0.8)}; invoke(t218938, NM(97), SITE(137458), t218939, uint32_t(6)); }); });
(void)({ const Value t218940[] = {B14_91584, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3762, undefined, t218940, uint32_t(2)); });
return undefined;
}
// function 120226
Value w15353(const Call& c) { (void)c;   const double y_92049 = num(c.fn->held_()[0]);  Value __92052 = c[0]; Value e_92053 = c[1]; 
return listed({listed({Value(((-14.0) + (num(e_92053) * 2.0))), Value((y_92049 + (truthy(double(i32(num(e_92053)) & i32(1.0))) ? 0.5 : 0.0)))}), listed({Value(((-12.0) + (num(e_92053) * 2.0))), Value((y_92049 + (truthy(double(i32(num(e_92053)) & i32(1.0))) ? 0.0 : 0.5)))})});
}
// H7 120925
double f15401(double x_92265, double W9_92261) { Globals& G = *now_; 
return (8.0 + (74.0 * Jpow(num(({ const Value t220848[] = {Value(x_92265), Value(((-W9_92261) * 0.2)), Value(W9_92261)}; call(G.ease_267, undefined, t220848, uint32_t(3)); })), 1.6)));
}
// habitat 120989
Value w15406(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92299 = c[0]; Value i_92300 = c[1]; Value T6_92301 = c[2]; 
Value P15_92302 = ({ const Value t220945[] = {K2_92299, i_92300, T6_92301}; call(G.begin2_3838, undefined, t220945, uint32_t(3)); }); Value mat5_92303 = ({ const Value t220946[] = {K2_92299, T6_92301}; call(G.matOf_3855, undefined, t220946, uint32_t(2)); }); const Value t220947 = K2_92299; needObject(t220947); Value L5_92304 = get(t220947, NM(207), SITE(138631)); bool red_92305 = false; Value wall6_92306 = ({ const Value t220948[] = {({ Value t220949 = G.HULL4_3835; element(t220949, Jmod(num(get(i_92300, NM(492), SITE(138632))), 3.0)); })}; call(mat5_92303, undefined, t220948, uint32_t(1)); }); double n3_92307 = (2.0 + Jmod(num(get(i_92300, NM(492), SITE(138633))), 2.0));
{ double e_92309 = 0.0;
for (; (e_92309 < n3_92307); (e_92309 = (e_92309 + 1.0))) {
{
double x2_92310 = ((-15.0) + (e_92309 * 12.0));
(void)({ const Value t220951 = P15_92302; ({ const Value t220952[] = {listed({listed({Value((x2_92310 - 5.4)), Value(1.2)}), listed({Value((x2_92310 - 5.4)), Value(4.6)}), listed({Value((x2_92310 - 5.0)), Value(6.4), Value(x2_92310), Value(6.4)}), listed({Value((x2_92310 + 5.0)), Value(6.4), Value((x2_92310 + 5.4)), Value(4.6)}), listed({Value((x2_92310 + 5.4)), Value(1.2)})}), wall6_92306}; invoke(t220951, NM(747), SITE(138634), t220952, uint32_t(2)); }); });
(void)({ const Value t220953 = P15_92302; ({ const Value t220954[] = {listed({listed({listed({Value((x2_92310 - 5.4)), Value(3.6)}), listed({Value((x2_92310 + 5.4)), Value(3.6)})}), listed({listed({Value((x2_92310 - 2.6)), Value(1.2)}), listed({Value((x2_92310 - 2.6)), Value(6.1)})}), listed({listed({Value((x2_92310 + 2.6)), Value(1.2)}), listed({Value((x2_92310 + 2.6)), Value(6.1)})})}), null, Value(0.7)}; invoke(t220953, NM(210), SITE(138635), t220954, uint32_t(3)); }); });
(void)({ const Value t220955 = P15_92302; ({ const Value t220956[] = {Value(x2_92310), Value(4.6), Value(0.8), ({ const Value t220957[] = {K2_92299, ({ const Value t220958[] = {get(i_92300, NM(492), SITE(138636)), Value(e_92309)}; call(G.hash_268, undefined, t220958, uint32_t(2)); })}; call(G.pane7_3173, undefined, t220957, uint32_t(2)); }), Value(true)}; invoke(t220955, NM(349), SITE(138637), t220956, uint32_t(5)); }); });
if (truthy(e_92309)) {
(void)({ const Value t220959 = P15_92302; ({ const Value t220960[] = {Value((x2_92310 - 7.0)), Value(2.0), Value(2.0), Value(2.4), ({ const Value t220961[] = {listed({Value(140.0), Value(144.0), Value(148.0)})}; call(mat5_92303, undefined, t220961, uint32_t(1)); })}; invoke(t220959, NM(476), SITE(138638), t220960, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t220962 = P15_92302; ({ const Value t220963[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.4), Value((-12.0)), Value(2.6)}), listed({Value((-2.0)), Value(3.4), Value(8.0), Value(2.4)}), listed({Value(16.0), Value(2.8), Value(20.0), Value(0.0)})}), ({ const Value t220964[] = {(red_92305 ? listed({Value(168.0), Value(98.0), Value(64.0)}) : listed({Value(142.0), Value(141.0), Value(137.0)}))}; call(mat5_92303, undefined, t220964, uint32_t(1)); })}; invoke(t220962, NM(747), SITE(138639), t220963, uint32_t(2)); }); });
double x_92308 = (((-15.0) + (n3_92307 * 12.0)) - 3.0);
(void)({ const Value t220965 = P15_92302; ({ const Value t220966[] = {Value(x_92308), Value(0.0), Value(4.4), Value(3.6), ({ const Value t220967[] = {listed({Value(180.0), Value(182.0), Value(182.0)})}; call(mat5_92303, undefined, t220967, uint32_t(1)); })}; invoke(t220965, NM(476), SITE(138640), t220966, uint32_t(5)); }); });
(void)({ const Value t220968 = P15_92302; ({ const Value t220969[] = {Value((x_92308 + 1.2)), Value(0.0), Value(2.0), Value(2.6), ({ const Value t220970 = K2_92299; ({ const Value t220971[] = {({ const Value t220972 = K2_92299; ({ const Value t220973[] = {({ const Value t220974 = mat5_92303; ({ const Value t220975[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t220974, NM(1750), SITE(138641), t220975, uint32_t(1)); }); }), G.WARM24_3827, Value((0.8 * num(get(L5_92304, NM(65), SITE(138642)))))}; invoke(t220972, NM(556), SITE(138643), t220973, uint32_t(3)); }); })}; invoke(t220970, NM(555), SITE(138644), t220971, uint32_t(1)); }); })}; invoke(t220968, NM(476), SITE(138645), t220969, uint32_t(5)); }); });
if (less(get(L5_92304, NM(65), SITE(138646)), Value(0.02), 1)) {
(void)({ const Value t220976[] = {K2_92299, ({ const Value t220977 = P15_92302; ({ const Value t220978[] = {Value((x_92308 + 2.2))}; invoke(t220977, NM(477), SITE(138647), t220978, uint32_t(1)); }); }), ({ const Value t220979 = P15_92302; ({ const Value t220980[] = {Value(2.0)}; invoke(t220979, NM(560), SITE(138648), t220980, uint32_t(1)); }); }), Value((3.4 * num(get(P15_92302, NM(302), SITE(138649))))), G.WARM24_3827, Value((0.6 * num(get(L5_92304, NM(65), SITE(138650)))))}; call(G.glow3_3175, undefined, t220976, uint32_t(6)); });
}
(void)({ Value t220983 = ({ const Value t220981[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_92303, undefined, t220981, uint32_t(1)); }); f3722(K2_92299, P15_92302, (-24.0), Value(6.0), Value(2.2), Value(0.7), t220983, ({ const Value t220982[] = {listed({Value(130.0), Value(132.0), Value(134.0)})}; call(mat5_92303, undefined, t220982, uint32_t(1)); })); });
(void)({ const Value t220984 = P15_92302; ({ const Value t220985[] = {listed({listed({listed({Value((x_92308 + 7.0)), Value(0.0)}), listed({Value((x_92308 + 7.0)), Value(9.0)})})}), null, Value(1.0)}; invoke(t220984, NM(210), SITE(138651), t220985, uint32_t(3)); }); });
(void)({ const Value t220986[] = {K2_92299, P15_92302, Value((x_92308 + 7.0)), Value(9.2)}; call(G.blinker_3856, undefined, t220986, uint32_t(4)); });
(void)({ const Value t220987[] = {K2_92299, add(add(get(i_92300, NM(103), SITE(138652)), Value(x_92308)), Value(9.0)), Value((num(get(i_92300, NM(493), SITE(138653))) - 2.0)), ({ Obj* t220988 = object(2); t220988->put(NM(370), Value((-1.0))); copyInto(t220988, ({ const Value t220989[] = {K2_92299, get(i_92300, NM(103), SITE(138654)), Value(Jmod(num(get(i_92300, NM(492), SITE(138655))), 5.0))}; call(G.leap2_3849, undefined, t220989, uint32_t(3)); })); Value{t220988}; })}; call(G.who_3848, undefined, t220987, uint32_t(4)); });
return undefined;
}
// function 121971
Value w15513(const Call& c) { Globals& G = *now_; (void)c;   const Value o_92874 = c.fn->held_()[0];  Value K3_92875 = c[0]; Value P16_92876 = c[1]; 
return ({ Arr* t222145 = array(3); t222145->push(K3_92875); t222145->push(P16_92876); spread(t222145, o_92874); const Value t222145r = call(G.curtain_3919, undefined, t222145->a, uint32_t(t222145->n)); keep(t222145); t222145r; });
}
// X 121992
double f15518(double u_92905, double b_92899, Value s2_92898) { 
return ((b_92899 * std::sin((u_92905 * 2.6))) + (0.08 * std::sin(num(add(Value((u_92905 * 7.0)), s2_92898)))));
}
// way 122636
Value w15552(const Call& c) { Globals& G = *now_; (void)c;     Value time_93111 = c[0]; Value v_93112 = c[1]; Value len3_93113 = c[2]; Value t222577 = c[3]; if (t222577.undef()) t222577 = Value(0.0); Value off3_93114 = t222577; Value t222578 = c[4]; if (t222578.undef()) t222578 = Value(6.0); Value r4_93115 = t222578; 
double u_93116 = Jmod(num(add(Value(Jmod(num(add(Value((num(time_93111) * num(v_93112))), off3_93114)), num(len3_93113))), len3_93113)), num(len3_93113));
return listed({Value((u_93116 - (num(len3_93113) / 2.0))), ({ const Value t222579[] = {Value(u_93116), Value(0.0), len3_93113, r4_93115}; call(G.fadeAt_3954, undefined, t222579, uint32_t(4)); })});
}
// pickOf3 122645
Value w15555(const Call& c) { (void)c;     Value l_93121 = c[0]; Value h4_93122 = c[1]; 
return element(l_93121, ({ double t222581 = (num(lengthOf(l_93121, SITE(139471))) - 1.0); Jmin(t222581, double(i32((num(h4_93122) * num(lengthOf(l_93121, SITE(139472))))) | i32(0.0))); }));
}
// function 127006
Value w15848(const Call& c) { (void)c;     Value __95012 = c[0]; Value e_95013 = c[1]; 
return listed({add(Value((-6.0)), e_95013), Value((3.3 - (0.5 * std::sin(((num(e_95013) / 12.0) * M_PI)))))});
}
// lake3 127560
Value w15906(const Call& c) { Globals& G = *now_; (void)c;     Value X_95271 = c[0]; Value z_95272 = c[1]; Value base11_95273 = c[2]; Value k_95274 = c[3]; Value sd_95275 = c[4]; 
Value n3_95276 = ({ const Value t228024[] = {sd_95275, k_95274, X_95271, Value(((num(z_95272) * 0.42) + 230.0)), Value(((num(z_95272) * 0.15) + 70.0)), Value(((num(z_95272) * 0.05) + 22.0))}; call(G.N35_4101, undefined, t228024, uint32_t(6)); }); double S44_95277 = (84.0 + (16.0 * num(({ const Value t228025[] = {sd_95275, Value(620.0), Value((num(X_95271) / 700.0))}; call(G.noise_269, undefined, t228025, uint32_t(3)); }))));
if (less(z_95272, Value(S44_95277), 0)) {
return ({ Value t228028 = ({ const Value t228026[] = {Value((num(base11_95273) - 0.6)), Value(0.7), ({ const Value t228027[] = {z_95272, Value(66.0), Value((S44_95277 + 4.0))}; call(G.ease_267, undefined, t228027, uint32_t(3)); })}; call(G.mix3_265, undefined, t228026, uint32_t(3)); }); add(t228028, Value((0.2 * num(n3_95276)))); });
}
if (less(z_95272, Value(1500.0), 0)) {
{
double cape2_95278 = (less(z_95272, Value(400.0), 1) ? (num(({ const Value t228029[] = {sd_95275, add(k_95274, Value(200.0)), Value((num(X_95271) / ((num(z_95272) * 0.5) + 420.0)))}; call(G.noise_269, undefined, t228029, uint32_t(3)); })) - 0.34) : (-1.0));
return Value(((cape2_95278 > 0.0) ? (((1.0 - std::exp(((-cape2_95278) * 5.0))) * 70.0) * (0.7 + (0.5 * num(n3_95276)))) : (-8.0)));
}
}
return Value(({ double t228032 = (14.0 + ({ double t228031 = (less(z_95272, Value(3000.0), 1) ? 150.0 : 90.0); (t228031 * num(({ const Value t228030[] = {sd_95275, add(k_95274, Value(100.0)), X_95271, Value(((num(z_95272) * 0.3) + 300.0))}; call(G.ribs2_4103, undefined, t228030, uint32_t(4)); }))); })); (t228032 + (less(z_95272, Value(7000.0), 1) ? 130.0 : 0.0)); }));
}
// species 127844
Value w15921(const Call& c) { (void)c;     Value r4_95323 = c[0]; 
return (less(r4_95323, Value(0.36), 0) ? listed({TX(2387), Value(10.0), Value(18.0)}) : (less(r4_95323, Value(0.56), 0) ? listed({TX(2576), Value(8.0), Value(13.0)}) : (less(r4_95323, Value(0.74), 0) ? listed({TX(1820), Value(5.0), Value(8.0)}) : (less(r4_95323, Value(0.88), 0) ? listed({TX(2538), Value(3.0), Value(5.0)}) : listed({TX(2388), Value(6.0), Value(11.0)})))));
}
// near_ 128504
Value w15959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_95476 = c[0]; Value z_95477 = c[1]; Value s2_95478 = c[2]; 
double l_95479 = 0.0;
{ double e_95480 = 0.0;
for (; (e_95480 < 16.0); (e_95480 = (e_95480 + 1.0))) {
{
Value p_95481 = ({ const Value t228513 = self; ({ const Value t228514[] = {s2_95478, G.P11_4144}; invoke(t228513, NM(81), SITE(142673), t228514, uint32_t(2)); }); }); Value px3_95482 = get(p_95481, NM(7), SITE(142674)); Value pz_95483 = get(p_95481, NM(493), SITE(142675)); Value pa2_95484 = get(p_95481, NM(60), SITE(142676));
(void)(l_95479 = ({ double t228515 = ((num(x_95476) - num(px3_95482)) * std::cos(num(pa2_95484))); (t228515 + ((num(z_95477) - num(pz_95483)) * std::sin(num(pa2_95484)))); }));
double c2_95485 = 0.0; double n3_95486 = 0.0;
{ double i_95489 = 0.0;
for (; (i_95489 < 3.0); (i_95489 = (i_95489 + 1.0))) {
{
double d2_95490 = std::fabs(l_95479); Value a2_95491 = ((d2_95490 > G.PLAIN4_4138) ? ({ const Value t228517 = self; ({ const Value t228518[] = {s2_95478, Value(d2_95490)}; invoke(t228517, NM(169), SITE(142677), t228518, uint32_t(2)); }); }) : pa2_95484); Value t_95492 = ((d2_95490 > G.PLAIN4_4138) ? ({ const Value t228519 = self; ({ const Value t228520[] = {s2_95478, Value(d2_95490), a2_95491}; invoke(t228519, NM(1175), SITE(142678), t228520, uint32_t(3)); }); }) : Value(0.0));
(void)(c2_95485 = std::cos(num(a2_95491)));
(void)(n3_95486 = std::sin(num(a2_95491)));
(void)(l_95479 = ({ double t228525 = ({ double t228522 = ({ double t228521 = (num(x_95476) - num(px3_95482)); (t228521 - (n3_95486 * num(t_95492))); }); (t228522 * c2_95485); }); (t228525 + ({ double t228524 = ({ double t228523 = (num(z_95477) - num(pz_95483)); (t228523 + (c2_95485 * num(t_95492))); }); (t228524 * n3_95486); })); }));
}
} }
Value v_95487 = (({ double t228528 = std::fabs(l_95479); (t228528 > G.PLAIN4_4138); }) ? ({ const Value t228526 = self; ({ const Value t228527[] = {s2_95478, Value(l_95479)}; invoke(t228526, NM(3377), SITE(142679), t228527, uint32_t(2)); }); }) : listed({Value((std::cos(num(pa2_95484)) * l_95479)), Value((std::sin(num(pa2_95484)) * l_95479))})); double d_95488 = ({ double t228533 = ({ double t228530 = ({ double t228529 = (num(x_95476) - num(px3_95482)); (t228529 - num(element(v_95487, 0.0))); }); (t228530 * n3_95486); }); (t228533 - ({ double t228532 = ({ double t228531 = (num(z_95477) - num(pz_95483)); (t228531 - num(element(v_95487, 1.0))); }); (t228532 * c2_95485); })); });
if ((std::fabs(d_95488) < 0.01)) {
break;
}
(void)(s2_95478 = ({ Value t228537 = s2_95478; add(t228537, ({ const Value t228534[] = {Value((d_95488 / Jmax(0.25, num(({ const Value t228535 = self; ({ const Value t228536[] = {s2_95478, Value(l_95479)}; invoke(t228535, NM(1857), SITE(142680), t228536, uint32_t(2)); }); }))))), Value((-60.0)), Value(60.0)}; call(G.clamp4_264, undefined, t228534, uint32_t(3)); })); }));
}
} }
return listed({s2_95478, Value(l_95479)});
}
// draw5 128651
Value w15981(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value at19_95564 = c.fn->held_()[0]; const Value draw__95577 = c.fn->held_()[1];  Value K2_95608 = c[0]; 
if (truthy(({ const Value t228686 = get(at19_95564, NM(3382), SITE(142809)); !truthy(t228686) ? t228686 : Value((less(get(get(K2_95608, NM(207), SITE(142810)), NM(65), SITE(142811)), Value(0.01), 1) || equal(get(get(get(self, NM(4), SITE(142812)), NM(104), SITE(142813)), NM(80), SITE(142814)), TX(191)))); }))) {
(void)({ Value t228687 = get(K2_95608, NM(186), SITE(142815)); f444(t228687, Value(function(w15982, "", 0, {draw__95577, K2_95608}, 2))); });
} else {
(void)({ const Value t228688[] = {K2_95608}; call(draw__95577, undefined, t228688, uint32_t(1)); });
}
return undefined;
}
// run9 128655
Value w15983(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_95564 = c.fn->held_()[0]; Box* run__95579 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* plumes_95576 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_95609 = restArgs(c, 0); 
if (!truthy(get(at19_95564, NM(589), SITE(142816)))) {
return ({ Arr* t228690 = array(1); spread(t228690, a2_95609); const Value t228690r = call(run__95579->v, undefined, t228690->a, uint32_t(t228690->n)); keep(t228690); t228690r; });
}
Value l_95610 = Value(array()); Value was_95611 = ({ const Value t228691[] = {l_95610}; call(G.vent5_1113, undefined, t228691, uint32_t(1)); }); const Value t228692 = listOf(a2_95609); Value m4_95612 = element(t228692, 3.0); Value ox2_95613 = element(t228692, 4.0); Value oy2_95614 = element(t228692, 5.0); Value k2_95615 = element(t228692, 6.0); Value t228693 = element(t228692, 7.0); if (t228693.undef()) t228693 = k2_95615; Value k22_95616 = t228693;
{ Finally fin_228694([&] {
(void)({ const Value t228695[] = {was_95611}; call(G.vent5_1113, undefined, t228695, uint32_t(1)); });
});
{
(void)({ Arr* t228696 = array(1); spread(t228696, a2_95609); const Value t228696r = call(run__95579->v, undefined, t228696->a, uint32_t(t228696->n)); keep(t228696); t228696r; });
}
}
(void)(plumes_95576->v = ({ const Value t228699 = ({ const Value t228697 = l_95610; ({ const Value t228698[] = {Value(function(w15984, "", 1, {k2_95615, ox2_95613, m4_95612, oy2_95614, k22_95616}, 2))}; invoke(t228697, NM(16), SITE(142817), t228698, uint32_t(1)); }); }); ({ const Value t228700[] = {Value(function(w15985, "", 1, {}, 2))}; invoke(t228699, NM(70), SITE(142818), t228700, uint32_t(1)); }); }));
return undefined;
}
// pick 128765
Value w15998(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value out10_95593 = c.fn->held_()[0]; const double TW_95588 = num(c.fn->held_()[1]); const double TH2_95589 = num(c.fn->held_()[2]); const double X0_95604 = num(c.fn->held_()[3]); const double sx_95606 = num(c.fn->held_()[4]); const double Y1_95605 = num(c.fn->held_()[5]); const double sy_95607 = num(c.fn->held_()[6]); Box* tone3_95573 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value x_95666 = c[0]; Value y_95667 = c[1]; 
Value d_95668 = get(({ const Value t228784 = self; Value t228783 = get(t228784, NM(1041), SITE(142900)); if (!truthy(t228783)) { t228783 = ({ const Value t228785 = out10_95593; ({ const Value t228786[] = {Value(0.0), Value(0.0), Value(TW_95588), Value(TH2_95589)}; invoke(t228785, NM(242), SITE(142902), t228786, uint32_t(4)); }); }); set(t228784, NM(1041), t228783, SITE(142901)); } t228783; }), NM(235), SITE(142903)); Value x02_95669 = ({ const Value t228787[] = {Value((Jround(((num(x_95666) - X0_95604) * sx_95606)) - 1.0)), Value(0.0), Value((TW_95588 - 3.0))}; call(G.clamp4_264, undefined, t228787, uint32_t(3)); }); Value y02_95670 = ({ const Value t228788[] = {Value((Jround(((Y1_95605 - num(y_95667)) * sy_95607)) - 1.0)), Value(0.0), Value((TH2_95589 - 3.0))}; call(G.clamp4_264, undefined, t228788, uint32_t(3)); });
Value a2_95671 = Value(0.0); double r4_95672 = 0.0; double g_95673 = 0.0; double b_95674 = 0.0;
{ double e_95675 = 0.0;
for (; (e_95675 < 9.0); (e_95675 = (e_95675 + 1.0))) {
{
double i_95676 = (num(({ Value t228790 = add(Value((num(add(y02_95670, Value(double(i32((e_95675 / 3.0)) | i32(0.0))))) * TW_95588)), x02_95669); add(t228790, Value(Jmod(e_95675, 3.0))); })) * 4.0); Value k2_95677 = element(d_95668, (i_95676 + 3.0));
(void)(a2_95671 = add(a2_95671, k2_95677));
(void)(r4_95672 = ({ double t228791 = r4_95672; (t228791 + (num(element(d_95668, i_95676)) * num(k2_95677))); }));
(void)(g_95673 = ({ double t228792 = g_95673; (t228792 + (num(element(d_95668, (i_95676 + 1.0))) * num(k2_95677))); }));
(void)(b_95674 = ({ double t228793 = b_95674; (t228793 + (num(element(d_95668, (i_95676 + 2.0))) * num(k2_95677))); }));
}
} }
return (truthy(a2_95671) ? listed({Value(({ double t228794 = r4_95672; (t228794 / num(a2_95671)); })), Value(({ double t228795 = g_95673; (t228795 / num(a2_95671)); })), Value(({ double t228796 = b_95674; (t228796 / num(a2_95671)); }))}) : get(tone3_95573->v, NM(1104), SITE(142904)));
}
// function 129035
Value w16026(const Call& c) { (void)c; Value self = c.self;    Value a2_95774 = c[0]; Value b_95775 = c[1]; Value side8_95776 = c[2]; 
Box* out10_95777 = box(Value(array()));
(void)({ const Value t228994 = self; ({ const Value t228995[] = {Value((num(add(a2_95774, b_95775)) / 2.0)), Value(function(w16027, "", 1, {a2_95774, b_95775, side8_95776, Value(reinterpret_cast<uint64_t>(out10_95777), 0)}, 2)), Value(1100.0), Value(4.0)}; invoke(t228994, NM(1936), SITE(143093), t228995, uint32_t(4)); }); });
return out10_95777->v;
}
// cross3 129056
Value w16032(const Call& c) { Globals& G = *now_; (void)c;     Value w_95787 = c[0]; Value i_95788 = c[1]; Value W9_95789 = c[2]; Value n3_95790 = c[3]; Value asia2_95791 = c[4]; Value k_95792 = c[5]; 
return Value((num(add(i_95788, Value(({ double t229010 = (truthy(asia2_95791) ? 0.22 : 0.1); (t229010 * num(({ const Value t229009[] = {get(w_95787, NM(492), SITE(143103)), Value((truthy(asia2_95791) ? 1409.0 : 3409.0)), add(i_95788, k_95792), n3_95790}; call(G.hash_268, undefined, t229009, uint32_t(4)); }))); })))) * num(W9_95789)));
}
// H_2 129704
Value w16060(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95877 = c[0]; Value K2_95878 = c[1]; 
return (truthy(({ const bool t229147 = less(get(K2_95878, NM(334), SITE(143233)), Value(0.01), 1); !t229147 ? Value(t229147) : get(K2_95878, NM(1067), SITE(143234)); })) ? ({ const Value t229140[] = {({ const Value t229141[] = {sc_95877, K2_95878}; call(G.S_2_4211, undefined, t229141, uint32_t(2)); }), ({ const Value t229142[] = {({ const Value t229143 = sc_95877; ({ const Value t229144[] = {get(K2_95878, NM(1067), SITE(143229)), Value(0.5)}; invoke(t229143, NM(584), SITE(143230), t229144, uint32_t(2)); }); }), get(K2_95878, NM(259), SITE(143231))}; call(G.dim5_4191, undefined, t229142, uint32_t(2)); }), ({ const Value t229145[] = {get(K2_95878, NM(334), SITE(143232)), Value(0.12), Value(0.78)}; call(G.ease_267, undefined, t229145, uint32_t(3)); })}; call(G.mixc7_4190, undefined, t229140, uint32_t(3)); }) : ({ const Value t229146[] = {sc_95877, K2_95878}; call(G.S_2_4211, undefined, t229146, uint32_t(2)); }));
}
// lerp32 129900
Value w16063(const Call& c) { (void)c;     Value a2_95888 = c[0]; Value b_95889 = c[1]; Value t_95890 = c[2]; 
return listed({({ Value t229160 = element(a2_95888, 0.0); add(t229160, Value((({ Value t229159 = element(b_95889, 0.0); (num(t229159) - num(element(a2_95888, 0.0))); }) * num(t_95890)))); }), ({ Value t229162 = element(a2_95888, 1.0); add(t229162, Value((({ Value t229161 = element(b_95889, 1.0); (num(t229161) - num(element(a2_95888, 1.0))); }) * num(t_95890)))); }), ({ Value t229164 = element(a2_95888, 2.0); add(t229164, Value((({ Value t229163 = element(b_95889, 2.0); (num(t229163) - num(element(a2_95888, 2.0))); }) * num(t_95890)))); })});
}
// place9 131626
Value f16189(double X_96634, Value h4_96625, Value l_96624, double end2_96630, Value T6_96619, Value o_96629, Value E2_96620) { Globals& G = *now_; 
double k_96635 = std::floor((X_96634 / 100.0)); Value H7_96636 = ({ const Value t230222 = h4_96625; ({ const Value t230223[] = {Value(k_96635)}; invoke(t230222, NM(75), SITE(143845), t230223, uint32_t(1)); }); });
if ((!truthy(H7_96636) || (std::fabs((X_96634 - num(get(l_96624, NM(103), SITE(143846))))) > end2_96630))) {
return null;
}
double u_96637 = ((X_96634 - (k_96635 * 100.0)) / G.PACE3_4326); double i_96638 = Jmin((num(lengthOf(H7_96636, SITE(143847))) - 2.0), std::floor(u_96637)); Value p_96639 = ({ const Value t230224 = T6_96619; ({ const Value t230225[] = {Value(X_96634), Value(object())}; invoke(t230224, NM(81), SITE(143848), t230225, uint32_t(2)); }); }); Value b_96640 = ({ const Value t230226 = T6_96619; ({ const Value t230227[] = {p_96639, Value(X_96634), o_96629}; invoke(t230226, NM(2454), SITE(143849), t230227, uint32_t(3)); }); });
return listed({Value(({ Value t230229 = ({ Value t230228 = get(p_96639, NM(7), SITE(143850)); add(t230228, element(b_96640, 0.0)); }); (num(t230229) - num(element(E2_96620, 0.0))); })), Value(({ Value t230231 = add(({ const Value t230230[] = {element(H7_96636, i_96638), element(H7_96636, (i_96638 + 1.0)), Value((u_96637 - i_96638))}; call(G.mix3_265, undefined, t230230, uint32_t(3)); }), Value(0.16)); (num(t230231) - num(element(E2_96620, 1.0))); })), Value(({ Value t230233 = ({ Value t230232 = get(p_96639, NM(493), SITE(143851)); add(t230232, element(b_96640, 1.0)); }); (num(t230233) - num(element(E2_96620, 2.0))); }))});
}
// chair 132884
Value w16253(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97033 = c[0]; Value d_97034 = c[1]; 
(void)({ const Value t230785 = self; ({ const Value t230786[] = {Value((num(X_97033) - 0.22)), d_97034, Value(0.0), Value(0.45), Value(0.04), get(G.C2_4379, NM(1847), SITE(144147))}; invoke(t230785, NM(725), SITE(144148), t230786, uint32_t(6)); }); });
(void)({ const Value t230787 = self; ({ const Value t230788[] = {add(X_97033, Value(0.22)), d_97034, Value(0.0), Value(0.45), Value(0.04), get(G.C2_4379, NM(1847), SITE(144149))}; invoke(t230787, NM(725), SITE(144150), t230788, uint32_t(6)); }); });
(void)({ const Value t230789 = self; ({ const Value t230790[] = {Value((num(X_97033) - 0.25)), add(X_97033, Value(0.25)), Value(0.4), Value(0.47), d_97034, get(G.C2_4379, NM(1656), SITE(144151))}; invoke(t230789, NM(621), SITE(144152), t230790, uint32_t(6)); }); });
(void)({ const Value t230791 = self; ({ const Value t230792[] = {X_97033, add(d_97034, Value(0.1)), Value(0.42), Value(1.0)}; invoke(t230791, NM(1778), SITE(144153), t230792, uint32_t(4)); }); });
return undefined;
}
// function 134126
Value w16365(const Call& c) { (void)c;   const Value K2_97754 = c.fn->held_()[0]; const Value PAINTS2_97764 = c.fn->held_()[1];  Value a2_97807 = c[0]; 
return ({ const Value t232815 = K2_97754; ({ const Value t232816[] = {a2_97807, add(Value(3.6), ({ const Value t232817 = K2_97754; invoke(t232817, NM(61), SITE(145095), nullptr, uint32_t(0)); })), ({ const Value t232818 = K2_97754; ({ const Value t232819[] = {PAINTS2_97764}; invoke(t232818, NM(1128), SITE(145096), t232819, uint32_t(1)); }); }), Value(7.0)}; invoke(t232815, NM(3411), SITE(145097), t232816, uint32_t(4)); }); });
}
// function 134128
Value w16367(const Call& c) { (void)c;   const Value K2_97754 = c.fn->held_()[0];  Value a2_97809 = c[0]; 
return ({ const Value t232822 = K2_97754; ({ const Value t232823[] = {a2_97809, Value(5.0), Value(3.0), Value(2.0)}; invoke(t232822, NM(3414), SITE(145099), t232823, uint32_t(4)); }); });
}
// function 135631
Value w16436(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98076 = c[0]; Value p_98077 = c[1]; 
{ double i_98078 = 0.0;
for (; (i_98078 < 9.0); (i_98078 = (i_98078 + 1.0))) {
{
double x_98079 = ((num(({ const Value t233415[] = {p_98077, Value(i_98078), Value(21.0)}; call(G.hash_268, undefined, t233415, uint32_t(3)); })) - 0.5) * 1.1); double y_98080 = (0.45 + (0.5 * num(({ const Value t233416[] = {p_98077, Value(i_98078), Value(22.0)}; call(G.hash_268, undefined, t233416, uint32_t(3)); })))); double r4_98081 = (0.035 + (0.03 * num(({ const Value t233417[] = {p_98077, Value(i_98078), Value(23.0)}; call(G.hash_268, undefined, t233417, uint32_t(3)); }))));
(void)({ const Value t233418 = c2_98076; invoke(t233418, NM(119), SITE(145478), nullptr, uint32_t(0)); });
(void)({ const Value t233419 = c2_98076; ({ const Value t233420[] = {Value(x_98079), Value(y_98080), Value((r4_98081 * 1.15)), Value((r4_98081 * 0.8)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t233419, NM(324), SITE(145479), t233420, uint32_t(7)); }); });
(void)({ const Value t233421 = (truthy(Jmod(i_98078, 2.0)) ? TX(200) : TX(13873)); set(c2_98076, NM(27), t233421, SITE(145480)); t233421; });
(void)({ const Value t233422 = c2_98076; invoke(t233422, NM(204), SITE(145481), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// fogAt 135849
Value w16464(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_98254 = c[0]; Value day17_98255 = c[1]; 
return ({ const Value t233775[] = {({ const Value t233776[] = {element(G.FOG_4479, kind3_98254), listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(G.mixc11_4475, undefined, t233776, uint32_t(3)); }), element(G.FOG_4479, kind3_98254), day17_98255}; call(G.mixc11_4475, undefined, t233775, uint32_t(3)); });
}
// function 136447
Value w16603(const Call& c) { (void)c;   const Value side8_98986 = c.fn->held_()[0]; const Value stopNear_98981 = c.fn->held_()[1]; const Value q2_98998 = c.fn->held_()[2];  Value a2_98999 = c[0]; Value b_99000 = c[1]; 
return (truthy(({ const Value t234870 = ({ const bool t234869 = less(side8_98986, Value(0.0), 1); !t234869 ? Value(t234869) : ({ const Value t234868 = ({ const Value t234866[] = {get(a2_98999, NM(103), SITE(146338))}; call(stopNear_98981, undefined, t234866, uint32_t(1)); }); truthy(t234868) ? t234868 : ({ const Value t234867[] = {get(b_99000, NM(103), SITE(146339))}; call(stopNear_98981, undefined, t234867, uint32_t(1)); }); }); }); !truthy(t234870) ? t234870 : Value(false); })) ? null : q2_98998);
}
// put 136940
Value w16710(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_99490 = c[0]; 
const Value t235593 = get(self, NM(1416), SITE(146977)); needObject(t235593); Value c2_99491 = get(t235593, NM(186), SITE(146978)); Value c22_99492 = get(t235593, NM(1801), SITE(146979)); Value gl_99493 = get(t235593, NM(522), SITE(146980));
Value n3_99495 = (equal(get(d_99490, NM(575), SITE(146982)), Value(false)) ? Value(0.0) : get(self, NM(126), SITE(146981)));
if (less(n3_99495, Value(0.99), 1)) {
(void)f16711(c2_99491, 1.0, d_99490);
} else {
{
(void)f16711(c2_99491, 0.0, d_99490);
if (less(n3_99495, Value(0.01), 1)) {
{
(void)f16711(c22_99492, 1.0, d_99490);
(void)({ const Value t235594 = c2_99491; ({ const Value t235595[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t235594, NM(118), SITE(146983), t235595, uint32_t(6)); }); });
(void)({ const Value t235596 = n3_99495; set(c2_99491, NM(30), t235596, SITE(146984)); t235596; });
(void)({ const Value t235597 = c2_99491; ({ const Value t235598[] = {get(c22_99492, NM(1618), SITE(146985)), Value(0.0), Value(0.0)}; invoke(t235597, NM(47), SITE(146986), t235598, uint32_t(3)); }); });
(void)({ const double t235599 = 1.0; set(c2_99491, NM(30), Value(t235599), SITE(146987)); t235599; });
}
}
}
}
if (truthy(({ const Value t235600 = G.GLOWS_4488; ({ const Value t235601[] = {get(d_99490, NM(221), SITE(146988))}; invoke(t235600, NM(72), SITE(146989), t235601, uint32_t(1)); }); }))) {
{
double e_99498 = ({ double t235602 = (4.0 * num(get(d_99490, NM(806), SITE(146990)))); Jmin(t235602, (num(get(d_99490, NM(997), SITE(146991))) * 0.2)); }); double f3_99499 = ({ double t235603 = (4.0 * num(get(d_99490, NM(806), SITE(146992)))); Jmin(t235603, (num(get(d_99490, NM(542), SITE(146993))) * 0.3)); });
(void)({ const Value t235604 = c2_99491; ({ const Value t235605[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t235604, NM(118), SITE(146994), t235605, uint32_t(6)); }); });
(void)({ const Value t235606 = TX(2068); set(c2_99491, NM(517), t235606, SITE(146995)); t235606; });
Value g_99500 = ({ const Value t235607 = c2_99491; ({ const Value t235608[] = {Value(0.0), Value(0.0), get(d_99490, NM(997), SITE(146996)), Value(0.0)}; invoke(t235607, NM(301), SITE(146997), t235608, uint32_t(4)); }); });
for (Walk t235609(listed({listed({Value(0.0), Value(0.0)}), listed({Value((e_99498 / num(get(d_99490, NM(997), SITE(146998))))), Value(1.0)}), listed({Value((1.0 - (e_99498 / num(get(d_99490, NM(997), SITE(146999)))))), Value(1.0)}), listed({Value(1.0), Value(0.0)})})); t235609.next();) { const Value t235610 = listOf(t235609.now()); Value u_99502 = element(t235610, 0.0); Value v_99503 = element(t235610, 1.0);
(void)({ const Value t235611 = g_99500; ({ const Value t235612[] = {u_99502, glue({TX(5463), v_99503, TX(22)})}; invoke(t235611, NM(45), SITE(147000), t235612, uint32_t(2)); }); });
}
(void)({ const Value t235613 = g_99500; set(c2_99491, NM(27), t235613, SITE(147001)); t235613; });
(void)({ const Value t235614 = c2_99491; ({ const Value t235615[] = {Value(0.0), Value(0.0), get(d_99490, NM(997), SITE(147002)), get(d_99490, NM(542), SITE(147003))}; invoke(t235614, NM(46), SITE(147004), t235615, uint32_t(4)); }); });
bool up6_99501 = !equal(get(d_99490, NM(83), SITE(147005)), TX(2334));
(void)(g_99500 = ({ const Value t235616 = c2_99491; ({ const Value t235617[] = {Value(0.0), (up6_99501 ? Value(0.0) : get(d_99490, NM(542), SITE(147006))), Value(0.0), (up6_99501 ? get(d_99490, NM(542), SITE(147007)) : Value(0.0))}; invoke(t235616, NM(301), SITE(147008), t235617, uint32_t(4)); }); }));
for (Walk t235618(listed({listed({Value(0.0), Value(0.0)}), listed({Value((f3_99499 / num(get(d_99490, NM(542), SITE(147009))))), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t235618.next();) { const Value t235619 = listOf(t235618.now()); Value u_99504 = element(t235619, 0.0); Value v_99505 = element(t235619, 1.0);
(void)({ const Value t235620 = g_99500; ({ const Value t235621[] = {u_99504, glue({TX(5463), v_99505, TX(22)})}; invoke(t235620, NM(45), SITE(147010), t235621, uint32_t(2)); }); });
}
(void)({ const Value t235622 = g_99500; set(c2_99491, NM(27), t235622, SITE(147011)); t235622; });
(void)({ const Value t235623 = c2_99491; ({ const Value t235624[] = {Value(0.0), Value(0.0), get(d_99490, NM(997), SITE(147012)), get(d_99490, NM(542), SITE(147013))}; invoke(t235623, NM(46), SITE(147014), t235624, uint32_t(4)); }); });
}
}
(void)({ const Value t235625 = gl_99493; ({ const Value t235626[] = {get(self, NM(174), SITE(147015)), get(c2_99491, NM(1618), SITE(147016)), get(d_99490, NM(7), SITE(147017)), get(d_99490, NM(8), SITE(147018)), Value(false)}; invoke(t235625, NM(204), SITE(147019), t235626, uint32_t(5)); }); });
return undefined;
}
// function 137038
Value w16734(const Call& c) { (void)c;      
return Value((-8.2));
}
// taper2 137318
Value w16753(const Call& c) { Globals& G = *now_; (void)c;     Value r4_99716 = c[0]; 
Value g_99717 = ({ const Value t235875[] = {get(r4_99716, NM(124), SITE(147235)), ({ Value t235876 = get(r4_99716, NM(368), SITE(147236)); add(t235876, Value((0.3 * num(get(r4_99716, NM(140), SITE(147237)))))); })}; call(G.span5_4498, undefined, t235875, uint32_t(2)); });
return ({ const Value t235879 = g_99717; !truthy(t235879) ? t235879 : Value(({ double t235878 = ({ Value t235877 = element(g_99717, 1.0); (num(t235877) - num(element(g_99717, 0.0))); }); (t235878 < (0.96 * num(get(r4_99716, NM(4), SITE(147238))))); })); });
}
// call 138651
Value w16815(const Call& c) { Globals& G = *now_; (void)c;     Value pos_99850 = c[0]; Value phase2_99851 = c[1]; 
return (less(phase2_99851, Value(1.0), 3) ? TX(2646) : (less(pos_99850, Value(G.WIDE10_4545), 3) ? TX(272) : (less(pos_99850, Value((-G.EARLY_4546)), 3) ? TX(2645) : (less(pos_99850, Value((-1.5)), 1) ? TX(1125) : TX(1794)))));
}
// mix10 138791
Value w16824(const Call& c) { (void)c;     Value a2_99876 = c[0]; Value b_99877 = c[1]; Value f3_99878 = c[2]; 
return add(a2_99876, Value(((num(b_99877) - num(a2_99876)) * num(f3_99878))));
}
// where 139365
Value w16850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100023 = c[0]; 
Value f3_100024 = get(get(self, NM(2190), SITE(147727)), NM(123), SITE(147728)); double a2_100025 = (less(f3_100024, Value(0.0), 1) ? ({ double t236622 = G.ER_4587; (t236622 + G.OUT4_4589); }) : ({ double t236623 = G.EL_4586; (t236623 - G.OUT4_4589); }));
return Value((a2_100025 - (num(f3_100024) * num(({ const Value t236624 = self; ({ const Value t236625[] = {q2_100023}; invoke(t236624, NM(159), SITE(147729), t236625, uint32_t(1)); }); })))));
}
// quad 140343
Value w16866(const Call& c) { (void)c;     Value V5_100071 = c[0]; Value a2_100072 = c[1]; Value b_100073 = c[2]; Value c2_100074 = c[3]; Value d_100075 = c[4]; Value u0_100076 = c[5]; Value v0_100077 = c[6]; Value u1_100078 = c[7]; Value v1_100079 = c[8]; 
return ({ const Value t236752 = V5_100071; ({ Arr* t236753 = array(18); spread(t236753, a2_100072); t236753->push(u0_100076); t236753->push(v1_100079); spread(t236753, b_100073); t236753->push(u1_100078); t236753->push(v1_100079); spread(t236753, c2_100074); t236753->push(u1_100078); t236753->push(v0_100077); spread(t236753, a2_100072); t236753->push(u0_100076); t236753->push(v1_100079); spread(t236753, c2_100074); t236753->push(u1_100078); t236753->push(v0_100077); spread(t236753, d_100075); t236753->push(u0_100076); t236753->push(v0_100077); const Value t236753r = invoke(t236752, NM(2), SITE(147839), t236753->a, uint32_t(t236753->n)); keep(t236753); t236753r; }); });
}
// stopAt 141518
Value f16996(Value s2_100760, Value stops2_100734) { 
return ({ const Value t238480 = stops2_100734; ({ const Value t238481[] = {Value(function(w16997, "", 1, {s2_100760}, 2))}; invoke(t238480, NM(208), SITE(149256), t238481, uint32_t(1)); }); });
}
// function 141764
Value w17033(const Call& c) { (void)c;     Value v_100956 = c[0]; Value i2_100957 = c[1]; 
return add(v_100956, Value((num(i2_100957) * 7.0)));
}
// dim15 142140
Value f17110(Value c2_101282, double k_101283) { 
return ({ const Value t239373 = c2_101282; ({ const Value t239374[] = {Value(function(w17111, "", 1, {Value(k_101283)}, 2))}; invoke(t239373, NM(16), SITE(150028), t239374, uint32_t(1)); }); });
}
// function 142601
Value w17189(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_101712 = c.fn->held_()[0]; const Value H8_101760 = c.fn->held_()[1];  Value x_101766 = c[0]; 
return Value((num(({ const Value t240479 = get(self, NM(3390), SITE(151256)); ({ const Value t240480[] = {add(get(i_101712, NM(1937), SITE(151257)), x_101766), get(i_101712, NM(493), SITE(151258))}; invoke(t240479, NM(81), SITE(151259), t240480, uint32_t(2)); }); })) - num(H8_101760)));
}
// at19 142826
Value w17204(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_101873 = c.fn->held_()[0]; const Value c2_101871 = c.fn->held_()[1]; const Value i_101868 = c.fn->held_()[2]; const Value out10_101869 = c.fn->held_()[3]; const Value q2_101872 = c.fn->held_()[4]; const Value ground8_101870 = c.fn->held_()[5];  Value e_101877 = c[0]; 
double u_101878 = (num(e_101877) / num(n3_101873)); Value x_101879 = ({ const Value t240599[] = {get(c2_101871, NM(321), SITE(151436)), get(c2_101871, NM(322), SITE(151437)), Value(u_101878)}; call(G.mix3_265, undefined, t240599, uint32_t(3)); }); double X_101880 = ({ Value t240600 = get(i_101868, NM(477), SITE(151438)); (num(t240600) - (num(get(i_101868, NM(271), SITE(151439))) * num(x_101879))); }); Value p_101881 = ({ const Value t240601 = self; ({ const Value t240602[] = {Value(X_101880), out10_101869}; invoke(t240601, NM(178), SITE(151440), t240602, uint32_t(2)); }); }); double lat2_101882 = ({ Value t240604 = get(i_101868, NM(271), SITE(151441)); (num(t240604) * ({ double t240603 = std::fabs(num(get(i_101868, NM(677), SITE(151442)))); Jmax(t240603, num(add((less(get(i_101868, NM(271), SITE(151445)), Value(0.0), 0) ? get(p_101881, NM(1784), SITE(151443)) : get(p_101881, NM(1785), SITE(151444))), Value(12.0)))); })); }); Value o_101883 = ({ const Value t240605[] = {p_101881, Value(lat2_101882)}; call(G.lay3_4147, undefined, t240605, uint32_t(2)); }); Value s2_101884 = add(get(q2_101872, NM(103), SITE(151446)), x_101879);
return listed({({ Value t240606 = get(p_101881, NM(7), SITE(151447)); add(t240606, element(o_101883, 0.0)); }), add(Value(({ double t240614 = ({ Value t240609 = ({ const Value t240607 = self; ({ const Value t240608[] = {p_101881, get(i_101868, NM(271), SITE(151448)), Value(std::fabs(lat2_101882)), Value(X_101880)}; invoke(t240607, NM(1264), SITE(151449), t240608, uint32_t(4)); }); }); (num(t240609) - num(get(out10_101869, NM(8), SITE(151450)))); }); (t240614 - num((truthy(get(i_101868, NM(212), SITE(151458))) ? add(ground8_101870, Value((equal(get(i_101868, NM(83), SITE(151451)), TX(4497)) ? 0.25 : 0.15))) : (less(get(q2_101872, NM(493), SITE(151457)), Value(53.0), 0) ? ({ const Value t240610 = get(self, NM(4), SITE(151452)); ({ const Value t240611[] = {s2_101884}; invoke(t240610, NM(42), SITE(151453), t240611, uint32_t(1)); }); }) : ({ const Value t240612 = get(self, NM(3390), SITE(151454)); ({ const Value t240613[] = {s2_101884, get(q2_101872, NM(493), SITE(151455))}; invoke(t240612, NM(81), SITE(151456), t240613, uint32_t(2)); }); }))))); })), ground8_101870), ({ Value t240615 = get(p_101881, NM(493), SITE(151459)); add(t240615, element(o_101883, 1.0)); }), Value(u_101878)});
}
// function 142943
Value w17224(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_102037 = c.fn->held_()[0]; const Value i_102019 = c.fn->held_()[1]; const Value sg_102026 = c.fn->held_()[2]; const double lat2_102027 = num(c.fn->held_()[3]);  Value m3_102065 = c[0]; Value b_102066 = c[1]; 
Value q2_102067 = ({ const Value t240852[] = {({ const Value t240853[] = {Value(({ Value t240855 = ({ Value t240854 = get(i_102019, NM(477), SITE(151674)); add(t240854, Value((num(get(i_102019, NM(997), SITE(151675))) / 2.0))); }); (num(t240855) - (num(sg_102026) * num(m3_102065))); })), get(i_102019, NM(477), SITE(151676)), ({ Value t240856 = get(i_102019, NM(477), SITE(151677)); add(t240856, get(i_102019, NM(997), SITE(151678))); })}; call(G.clamp4_264, undefined, t240853, uint32_t(3)); }), Value((lat2_102027 + (num(sg_102026) * num(b_102066))))}; call(at19_102037, undefined, t240852, uint32_t(2)); });
return listed({element(q2_102067, 0.0), element(q2_102067, 2.0), element(q2_102067, 1.0)});
}
// draw 143546
Value w17274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_102398 = c[0]; const Value t241805 = c[1]; needObject(t241805); Value yaw_102399 = get(t241805, NM(847), SITE(152688)); Value f3_102400 = get(t241805, NM(116), SITE(152689)); Value w_102401 = get(t241805, NM(4), SITE(152690)); Value h4_102402 = get(t241805, NM(140), SITE(152691)); Value yh_102403 = get(t241805, NM(856), SITE(152692)); Value t241806 = get(t241805, NM(374), SITE(152693)); if (t241806.undef()) t241806 = Value(0.0); Value roll5_102404 = t241806; Value t241807 = get(t241805, NM(58), SITE(152694)); if (t241807.undef()) t241807 = Value(0.0); Value mid6_102405 = t241807; Value hor_102406 = get(t241805, NM(579), SITE(152695)); Value t241808 = get(t241805, NM(1442), SITE(152696)); if (t241808.undef()) t241808 = Value(0.0); Value mist5_102407 = t241808; Value t241809 = get(t241805, NM(502), SITE(152697)); if (t241809.undef()) t241809 = Value(0.0); Value time_102408 = t241809; Value t241810 = get(t241805, NM(65), SITE(152698)); if (t241810.undef()) t241810 = Value(0.0); Value dark5_102409 = t241810; Value t241811 = get(t241805, NM(530), SITE(152699)); if (t241811.undef()) t241811 = Value(1.0); Value clear2_102410 = t241811; 
(void)({ const double t241812 = std::atan(((num(w_102401) / 2.0) / num(f3_102400))); set(self, NM(295), Value(t241812), SITE(152700)); t241812; });
const Value t241813 = listOf(get(self, NM(152), SITE(152701))); Value p_102411 = element(t241813, 0.0); Value q2_102412 = element(t241813, 1.0);
Value A3_102415 = ({ Value t241815; t241815 = ({ const Value t241816 = p_102411; if (t241816.none()) goto L241814; get(t241816, NM(174), SITE(152702)); }); L241814: t241815; }); Value B14_102416 = ({ Value t241818; t241818 = ({ const Value t241819 = q2_102412; if (t241819.none()) goto L241817; get(t241819, NM(174), SITE(152703)); }); L241817: t241818; });
if (!truthy(A3_102415)) {
return Value(false);
}
Value g_102417 = get(gl_102398, NM(127), SITE(152704)); Value lean6_102418 = listed({Value(std::sin(num(roll5_102404))), Value(std::cos(num(roll5_102404))), Value((num(w_102401) / num(h4_102402))), mid6_102405});
(void)({ const Value t241820 = g_102417; ({ const Value t241821[] = {get(g_102417, NM(3532), SITE(152705))}; invoke(t241820, NM(1983), SITE(152706), t241821, uint32_t(1)); }); });
(void)({ const Value t241822 = g_102417; ({ const Value t241823[] = {get(g_102417, NM(1825), SITE(152707))}; invoke(t241822, NM(1983), SITE(152708), t241823, uint32_t(1)); }); });
(void)({ const Value t241824 = gl_102398; ({ const Value t241825[] = {A3_102415, Value(0.0)}; invoke(t241824, NM(1128), SITE(152709), t241825, uint32_t(2)); }); });
(void)({ const Value t241826 = gl_102398; ({ const Value t241827[] = {({ const Value t241828 = B14_102416; truthy(t241828) ? t241828 : A3_102415; }), Value(1.0)}; invoke(t241826, NM(1128), SITE(152710), t241827, uint32_t(2)); }); });
(void)({ const Value t241829 = gl_102398; ({ const Value t241830[] = {TX(1718), made(SHAPE(2360), {Value(0.0), Value(1.0), (truthy(B14_102416) ? get(self, NM(174), SITE(152711)) : Value(0.0)), f17275(p_102411, yaw_102399), f17275((truthy(B14_102416) ? q2_102412 : p_102411), yaw_102399), listed({Value(f17276(p_102411)), Value(f17276((truthy(B14_102416) ? q2_102412 : p_102411)))}), listed({Value(((num(w_102401) / 2.0) / num(f3_102400))), Value(((num(h4_102402) / 2.0) / num(f3_102400))), Value((1.0 - ((2.0 * num(yh_102403)) / num(h4_102402))))}), hor_102406, listed({Value((1.0 - ((2.0 * num(yh_102403)) / num(h4_102402)))), mist5_102407}), lean6_102418})}; invoke(t241829, NM(839), SITE(152712), t241830, uint32_t(2)); }); });
(void)({ const Value t241831 = g_102417; ({ const Value t241832[] = {get(get(gl_102398, NM(1749), SITE(152713)), NM(296), SITE(152714))}; invoke(t241831, NM(3533), SITE(152715), t241832, uint32_t(1)); }); });
(void)({ const Value t241833 = g_102417; ({ const Value t241834[] = {get(g_102417, NM(3534), SITE(152716)), Value(0.0), Value(4.0)}; invoke(t241833, NM(3535), SITE(152717), t241834, uint32_t(3)); }); });
(void)({ const Value t241835 = g_102417; ({ const Value t241836[] = {get(g_102417, NM(1825), SITE(152718))}; invoke(t241835, NM(1826), SITE(152719), t241836, uint32_t(1)); }); });
(void)({ const Value t241837 = g_102417; ({ const Value t241838[] = {get(g_102417, NM(3544), SITE(152720)), get(g_102417, NM(3545), SITE(152721)), get(g_102417, NM(3546), SITE(152722)), get(g_102417, NM(3544), SITE(152723))}; invoke(t241837, NM(3547), SITE(152724), t241838, uint32_t(4)); }); });
Value see3_102419 = made(SHAPE(2361), {listed({Value(((num(w_102401) / 2.0) / num(f3_102400))), Value(((num(h4_102402) / 2.0) / num(f3_102400))), Value((1.0 - ((2.0 * num(yh_102403)) / num(h4_102402))))}), hor_102406, listed({Value((1.0 - ((2.0 * num(yh_102403)) / num(h4_102402)))), mist5_102407}), lean6_102418});
if (truthy(({ Value t241840; t241840 = ({ const Value t241841 = get(self, NM(3525), SITE(152725)); if (t241841.none()) goto L241839; get(t241841, NM(111), SITE(152726)); }); L241839: t241840; }))) {
{
Value net5_102422 = ({ const Value t241843 = self; Value t241842 = get(t241843, NM(1392), SITE(152727)); if (!truthy(t241842)) { t241842 = ({ const Value t241844 = Value(function(w17277, "", 0, {gl_102398}, 2)); call(t241844, undefined, nullptr, uint32_t(0)); }); set(t241843, NM(1392), t241842, SITE(152728)); } t241842; });
(void)({ const Value t241845 = gl_102398; ({ const Value t241846[] = {TX(12056), ({ Obj* t241847 = object(3); copyInto(t241847, see3_102419); t241847->put(NM(60), Value(0.0)); t241847->put(NM(129), Value(1.0)); Value{t241847}; })}; invoke(t241845, NM(839), SITE(152729), t241846, uint32_t(2)); }); });
for (Walk t241848(({ const Value t241851 = ({ Arr* t241849 = array(1); spread(t241849, ({ const Value t241850 = get(self, NM(3525), SITE(152730)); invoke(t241850, NM(1411), SITE(152731), nullptr, uint32_t(0)); })); Value{t241849}; }); ({ const Value t241852[] = {Value(function(w17278, "", 2, {}, 2))}; invoke(t241851, NM(78), SITE(152732), t241852, uint32_t(1)); }); })); t241848.next();) { Value e_102428 = t241848.now();
{
Value d_102429 = ({ const Value t241853[] = {Value((num(get(e_102428, NM(1502), SITE(152733))) - num(yaw_102399)))}; call(G.wrap_4723, undefined, t241853, uint32_t(1)); }); double g1_102430 = (0.8 + (0.2 * num(get(e_102428, NM(1083), SITE(152734))))); double wide4_102431 = (({ Value t241854 = get(e_102428, NM(4), SITE(152735)); (num(t241854) / num(get(e_102428, NM(493), SITE(152736)))); }) * g1_102430); double o_102432 = (({ Value t241855 = get(e_102428, NM(171), SITE(152737)); (num(t241855) * num(get(e_102428, NM(1083), SITE(152738)))); }) * num(clear2_102410));
if (((o_102432 < 0.004) || less(Value((std::fabs(num(d_102429)) - (wide4_102431 / 2.0))), add(get(self, NM(295), SITE(152739)), Value(0.06)), 1))) {
continue;
}
(void)({ const Value t241856 = gl_102398; ({ const Value t241857[] = {get(e_102428, NM(174), SITE(152740)), Value(0.0)}; invoke(t241856, NM(1128), SITE(152741), t241857, uint32_t(2)); }); });
(void)({ const Value t241858 = gl_102398; ({ const Value t241859[] = {({ const Value t241860 = get(e_102428, NM(2063), SITE(152742)); truthy(t241860) ? t241860 : get(e_102428, NM(174), SITE(152743)); }), Value(1.0)}; invoke(t241858, NM(1128), SITE(152744), t241859, uint32_t(2)); }); });
(void)({ const Value t241861 = gl_102398; ({ const Value t241862[] = {TX(12056), made(SHAPE(2362), {listed({d_102429, Value(({ Value t241863 = get(e_102428, NM(1297), SITE(152745)); (num(t241863) / num(get(e_102428, NM(493), SITE(152746)))); })), Value(wide4_102431), Value((({ Value t241864 = get(e_102428, NM(140), SITE(152747)); (num(t241864) / num(get(e_102428, NM(493), SITE(152748)))); }) * g1_102430))}), get(e_102428, NM(302), SITE(152749)), Value(o_102432), (truthy(get(e_102428, NM(1272), SITE(152751))) ? ({ const Value t241865 = self; ({ const Value t241866[] = {e_102428, time_102408, dark5_102409}; invoke(t241865, NM(3451), SITE(152750), t241866, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t241861, NM(839), SITE(152752), t241862, uint32_t(2)); }); });
(void)({ const Value t241867 = gl_102398; ({ const Value t241868[] = {net5_102422}; invoke(t241867, NM(451), SITE(152753), t241868, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t241869 = get(p_102411, NM(140), SITE(152754)); !truthy(t241869) ? t241869 : Value(less(clear2_102410, Value(0.01), 1)); }))) {
{
Value q22_102435 = (truthy(({ Value t241871; t241871 = ({ const Value t241872 = q2_102412; if (t241872.none()) goto L241870; get(t241872, NM(140), SITE(152755)); }); L241870: t241871; })) ? q2_102412 : p_102411);
(void)({ const Value t241873 = gl_102398; ({ const Value t241874[] = {get(p_102411, NM(140), SITE(152756)), Value(0.0)}; invoke(t241873, NM(1128), SITE(152757), t241874, uint32_t(2)); }); });
(void)({ const Value t241875 = gl_102398; ({ const Value t241876[] = {get(q22_102435, NM(140), SITE(152758)), Value(1.0)}; invoke(t241875, NM(1128), SITE(152759), t241876, uint32_t(2)); }); });
(void)({ const Value t241877 = gl_102398; ({ const Value t241878[] = {TX(13074), ({ Obj* t241879 = object(8); copyInto(t241879, see3_102419); t241879->put(NM(60), Value(0.0)); t241879->put(NM(129), Value(1.0)); t241879->put(NM(174), (truthy(q2_102412) ? get(self, NM(174), SITE(152760)) : Value(0.0))); t241879->put(NM(2543), f17279(p_102411, yaw_102399)); t241879->put(NM(3542), f17279(q22_102435, yaw_102399)); t241879->put(NM(3543), listed({Value(f17280(p_102411)), Value(f17280(q22_102435))})); t241879->put(NM(530), clear2_102410); Value{t241879}; })}; invoke(t241877, NM(839), SITE(152761), t241878, uint32_t(2)); }); });
(void)({ const Value t241880 = g_102417; ({ const Value t241881[] = {get(get(gl_102398, NM(1749), SITE(152762)), NM(296), SITE(152763))}; invoke(t241880, NM(3533), SITE(152764), t241881, uint32_t(1)); }); });
(void)({ const Value t241882 = g_102417; ({ const Value t241883[] = {get(g_102417, NM(3534), SITE(152765)), Value(0.0), Value(4.0)}; invoke(t241882, NM(3535), SITE(152766), t241883, uint32_t(3)); }); });
}
}
return Value(true);
}
// function 145066
Value w17337(const Call& c) { (void)c;   const Value b_102649 = c.fn->held_()[0]; const Value k_102650 = c.fn->held_()[1];  Value v_102651 = c[0]; Value i_102652 = c[1]; 
return add(v_102651, Value((num(element(b_102649, i_102652)) * num(k_102650))));
}
// unit3 145070
Value w17342(const Call& c) { (void)c;     Value v_102661 = c[0]; 
double g_102662 = num(({ const Value t242280 = ({ const Value t242278 = global(NM(14), SITE(153034)); ({ Arr* t242279 = array(1); spread(t242279, v_102661); const Value t242279r = invoke(t242278, NM(1881), SITE(153035), t242279->a, uint32_t(t242279->n)); keep(t242279); t242279r; }); }); truthy(t242280) ? t242280 : Value(1.0); }));
return ({ const Value t242281 = v_102661; ({ const Value t242282[] = {Value(function(w17343, "", 1, {Value(g_102662)}, 2))}; invoke(t242281, NM(16), SITE(153036), t242282, uint32_t(1)); }); });
}
// function 145107
Value w17349(const Call& c) { (void)c;     Value v_102685 = c[0]; 
return Value(Jround((num(v_102685) * 20.0)));
}
// from3 145350
Value w17401(const Call& c) { Globals& G = *now_; (void)c;     Value n3_102897 = c[0]; 
(void)(G.ids_4774 = n3_102897);
return undefined;
}
// function 145927
Value w17463(const Call& c) { (void)c;     Value q2_103083 = c[0]; 
return Value(less(element(q2_103083, 3.0), Value(0.0), 3));
}
// function 146324
Value w17519(const Call& c) { (void)c;     Value e_103367 = c[0]; 
return Value(equal(({ Value t243860; t243860 = ({ const Value t243862 = ({ const Value t243861 = e_103367; if (t243861.none()) goto L243859; get(t243861, NM(302), SITE(154434)); }); if (t243862.none()) goto L243859; get(t243862, NM(83), SITE(154435)); }); L243859: t243860; }), TX(13615)));
}
// function 147823
Value w17602(const Call& c) { (void)c;     Value q2_103978 = c[0]; 
return Value((equal(get(q2_103978, NM(83), SITE(155965)), TX(54)) || equal(get(q2_103978, NM(83), SITE(155966)), TX(55))));
}
// behind_ 148677
Value w17670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104347 = c[0]; Value L5_104348 = c[1]; Value s2_104349 = c[2]; Value tar5_104350 = c[3]; Value visible_104351 = c[4]; 
if (truthy(({ const Value t246447 = get(get(K2_104347, NM(501), SITE(156637)), NM(565), SITE(156638)); truthy(t246447) ? t246447 : ({ Value t246445; t246445 = ({ const Value t246446 = get(get(self, NM(4), SITE(156639)), NM(1902), SITE(156640)); if (t246446.none()) goto L246444; get(t246446, NM(565), SITE(156641)); }); L246444: t246445; }); }))) {
return made(SHAPE(1752), {Value(1.0)});
}
Value F6_104352 = get(get(get(self, NM(522), SITE(156642)), NM(3577), SITE(156643)), NM(3625), SITE(156644)); Value snow2_104353 = listed({Value((num(element(F6_104352, 0.0)) * 255.0)), Value((num(element(F6_104352, 1.0)) * 255.0)), Value((num(element(F6_104352, 2.0)) * 255.0))}); double mist5_104354 = (0.75 * (1.0 - num(({ const Value t246448[] = {visible_104351, Value(80.0), Value(1500.0)}; call(G.ease_267, undefined, t246448, uint32_t(3)); })))); Value mixc18_104356 = get(K2_104347, NM(556), SITE(156645)); Value g_104357 = ({ const Value t246449 = self; ({ const Value t246450[] = {K2_104347, s2_104349}; invoke(t246449, NM(3626), SITE(156646), t246450, uint32_t(2)); }); });
return made(SHAPE(2412), {({ const Value t246451[] = {({ const Value t246452 = L5_104348; ({ const Value t246453[] = {Value(0.0), Value(16.0)}; invoke(t246452, NM(602), SITE(156647), t246453, uint32_t(2)); }); }), get(L5_104348, NM(579), SITE(156648)), Value((mist5_104354 * 0.6))}; call(mixc18_104356, undefined, t246451, uint32_t(3)); }), ({ const Value t246454 = get(L5_104348, NM(579), SITE(156649)); invoke(t246454, NM(74), SITE(156650), nullptr, uint32_t(0)); }), f17671(({ const Value t246455[] = {({ const Value t246456 = L5_104348; ({ const Value t246457[] = {g_104357}; invoke(t246456, NM(193), SITE(156651), t246457, uint32_t(1)); }); }), snow2_104353, Value((0.94 * num(element(F6_104352, 3.0))))}; call(mixc18_104356, undefined, t246455, uint32_t(3)); }), (0.08 + (mist5_104354 * 0.8)), K2_104347, L5_104348), f17671(({ const Value t246458[] = {({ const Value t246459 = L5_104348; ({ const Value t246460[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t246459, NM(193), SITE(156652), t246460, uint32_t(1)); }); }), snow2_104353, Value(({ double t246461 = (0.8 * num(tar5_104350)); (t246461 * (less(element(F6_104352, 3.0), Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(mixc18_104356, undefined, t246458, uint32_t(3)); }), (0.05 + (mist5_104354 * 0.7)), K2_104347, L5_104348)});
}
// function 148691
Value w17676(const Call& c) { (void)c;   const Value L5_104370 = c.fn->held_()[0];  Value v_104376 = c[0]; Value i_104377 = c[1]; 
return Value(({ double t246495 = (0.6 * num(v_104376)); (t246495 + (0.4 * num(element(get(L5_104370, NM(524), SITE(156681)), i_104377)))); }));
}
// part3 149078
Value f17714(Value q2_104611, Value f4_104612, Value g_104484, Value s2_104482, Value gl_104483, Value O2_104538, Value ex_104506, Value ez_104508, Value ey_104507) { 
(void)({ const Value t247519 = g_104484; ({ const Value t247520[] = {Value(true), Value(true), Value(true), Value(((num(get(q2_104611, NM(103), SITE(157604))) - num(s2_104482)) < 160.0))}; invoke(t247519, NM(3656), SITE(157605), t247520, uint32_t(4)); }); });
(void)({ const Value t247521 = gl_104483; ({ const Value t247522[] = {TX(759), f17694(q2_104611, ex_104506, ey_104507, ez_104508)}; invoke(t247521, NM(76), SITE(157606), t247522, uint32_t(2)); }); });
Value few2_104613 = ({ const Value t247523 = get(q2_104611, NM(802), SITE(157607)); truthy(t247523) ? t247523 : Value(0.0); });
if (truthy(({ const Value t247525 = few2_104613; !truthy(t247525) ? t247525 : Value((({ double t247524 = (num(get(q2_104611, NM(7), SITE(157608))) - num(ex_104506)); Jhypot(t247524, (num(get(q2_104611, NM(493), SITE(157609))) - num(ez_104508))); }) > 880.0)); }))) {
(void)({ const Value t247526[] = {q2_104611, Value(0.0), few2_104613}; call(f4_104612, undefined, t247526, uint32_t(3)); });
} else {
(void)({ const Value t247527[] = {q2_104611, few2_104613, Value((num(get(get(q2_104611, NM(552), SITE(157610)), NM(126), SITE(157611))) - num(few2_104613)))}; call(f4_104612, undefined, t247527, uint32_t(3)); });
}
return undefined;
}
// function 149165
Value w17727(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v2_104641 = c[0]; Value i_104642 = c[1]; 
return add(v2_104641, element(get(self, NM(287), SITE(157649)), i_104642));
}
// function 149667
Value w17775(const Call& c) { (void)c;   const Value po_105002 = c.fn->held_()[0]; const double k_105014 = num(c.fn->held_()[1]); const Value c2_105011 = c.fn->held_()[2];  const Value t248471 = listOf(c[0]); Value l_105042 = element(t248471, 1.0); Value w_105043 = element(t248471, 2.0); Value e_105044 = element(t248471, 3.0); Value i_105045 = c[1]; 
(void)({ const Value t248472 = po_105002; ({ const Value t248473[] = {listed({element(l_105042, 0.0), element(l_105042, 1.0), element(l_105042, 2.0), Value((num(w_105043) * k_105014))}), Value((4.0 + (num(i_105045) * 4.0)))}; invoke(t248472, NM(76), SITE(158435), t248473, uint32_t(2)); }); });
(void)({ double t248474 = (num(e_105044) * k_105014); f17774(t248474, element(l_105042, 4.0), c2_105011); });
return undefined;
}
// sit 151473
Value w17933(const Call& c) { Globals& G = *now_; (void)c;     Value o_105962 = c[0]; Value u_105963 = c[1]; 
(void)({ const Value t250477[] = {o_105962, Value(0.16), Value((-14.0)), Value((8.0 + ({ double t250478 = (9.0 * std::sin((num(u_105963) * 3.4))); (t250478 * ((less(u_105963, Value(0.5), 1) && less(u_105963, Value(1.8), 0)) ? 1.0 : 0.0)); }))), TX(14030), TX(14030)}; call(G.pose3_5050, undefined, t250477, uint32_t(6)); });
(void)({ const double t250479 = 0.62; put(o_105962, Value(3.0), Value(t250479)); t250479; });
(void)({ const double t250480 = G.AN_5030; put(o_105962, Value(4.0), Value(t250480)); t250480; });
(void)({ const double t250481 = (34.0 * G.D6_5011); put(o_105962, Value(5.0), Value(t250481)); t250481; });
(void)({ const double t250482 = 0.44; put(o_105962, Value(6.0), Value(t250482)); t250482; });
(void)({ const double t250483 = G.AN_5030; put(o_105962, Value(7.0), Value(t250483)); t250483; });
(void)({ const double t250484 = (6.0 * G.D6_5011); put(o_105962, Value(8.0), Value(t250484)); t250484; });
return undefined;
}
// fetchCap 152446
Value w17999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_106280 = c[0]; 
Value i_106281 = (truthy(get(self, NM(2195), SITE(160907))) ? get(get(self, NM(2195), SITE(160905)), NM(440), SITE(160906)) : Value((-1.0))); Value x_106282 = (less(i_106281, Value(0.0), 3) ? element(get(self, NM(365), SITE(160908)), i_106281) : Value(NAN)); Value more8_106283 = ((std::fabs((num(x_106282) - num(get(s2_106280, NM(7), SITE(160910))))) < 14.0) ? listed({({ const Value t251598[] = {add(x_106282, Value((less(x_106282, get(s2_106280, NM(7), SITE(160909)), 1) ? (-0.3) : 0.3)))}; call(G.walk3_5065, undefined, t251598, uint32_t(1)); }), ({ const Value t251599[] = {TX(1735), Value(1.2)}; call(G.act_5069, undefined, t251599, uint32_t(2)); }), ({ const Value t251600[] = {Value(function(w18000, "", 1, {i_106281, self}, 2))}; call(G.call2_5070, undefined, t251600, uint32_t(1)); }), ({ const Value t251601[] = {Value(90.0), Value(0.4)}; call(G.turn5_5068, undefined, t251601, uint32_t(2)); }), ({ const Value t251602[] = {TX(625), Value(1.2)}; call(G.act_5069, undefined, t251602, uint32_t(2)); }), ({ const Value t251603[] = {Value(180.0), Value(0.4)}; call(G.turn5_5068, undefined, t251603, uint32_t(2)); })}) : listed({({ const Value t251604[] = {Value(90.0), Value(0.4)}; call(G.turn5_5068, undefined, t251604, uint32_t(2)); }), ({ const Value t251605[] = {TX(1237), Value(1.4)}; call(G.act_5069, undefined, t251605, uint32_t(2)); }), ({ const Value t251606[] = {Value(180.0), Value(0.4)}; call(G.turn5_5068, undefined, t251606, uint32_t(2)); })}));
(void)({ const Value t251607 = get(s2_106280, NM(806), SITE(160911)); ({ Arr* t251608 = array(3); t251608->push(add(get(s2_106280, NM(152), SITE(160912)), Value(1.0))); t251608->push(Value(0.0)); spread(t251608, more8_106283); const Value t251608r = invoke(t251607, NM(526), SITE(160913), t251608->a, uint32_t(t251608->n)); keep(t251608); t251608r; }); });
return undefined;
}
// strip6 154180
Value w18096(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  Box* j_107161 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_107157 = c.fn->held_()[1]; const Value A3_107152 = c.fn->held_()[2]; const Value q2_107153 = c.fn->held_()[3]; const Value e_107158 = c.fn->held_()[4];  Value x02_107166 = c[0]; Value z0_107167 = c[1]; Value x12_107168 = c[2]; Value z1_107169 = c[3]; Value w_107170 = c[4]; Value c2_107171 = c[5]; Value a2_107172 = c[6]; 
if (({ Value t254321 = add(j_107161->v, Value(54.0)); less(t254321, lengthOf(l_107157, SITE(163418)), 1); })) {
return undefined;
}
double n3_107173 = ({ const double t254323 = ({ double t254322 = (num(x12_107168) - num(x02_107166)); Jhypot(t254322, (num(z1_107169) - num(z0_107167))); }); truthy(t254323) ? t254323 : 1.0; }); double ox_107174 = (((-(num(z1_107169) - num(z0_107167))) / n3_107173) * num(w_107170)); double oz_107175 = (((num(x12_107168) - num(x02_107166)) / n3_107173) * num(w_107170)); Value p_107176 = listed({({ const Value t254324 = self; ({ const Value t254325[] = {A3_107152, q2_107153, Value((num(x02_107166) - ox_107174)), Value((num(z0_107167) - oz_107175)), Value(0.022)}; invoke(t254324, NM(81), SITE(163419), t254325, uint32_t(5)); }); }), ({ const Value t254326 = self; ({ const Value t254327[] = {A3_107152, q2_107153, Value((num(x12_107168) - ox_107174)), Value((num(z1_107169) - oz_107175)), Value(0.022)}; invoke(t254326, NM(81), SITE(163420), t254327, uint32_t(5)); }); }), ({ const Value t254328 = self; ({ const Value t254329[] = {A3_107152, q2_107153, add(x12_107168, Value(ox_107174)), add(z1_107169, Value(oz_107175)), Value(0.022)}; invoke(t254328, NM(81), SITE(163421), t254329, uint32_t(5)); }); }), ({ const Value t254330 = self; ({ const Value t254331[] = {A3_107152, q2_107153, add(x02_107166, Value(ox_107174)), add(z0_107167, Value(oz_107175)), Value(0.022)}; invoke(t254330, NM(81), SITE(163422), t254331, uint32_t(5)); }); })});
for (Walk t254332(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(3.0), Value(1.0)})})); t254332.next();) { const Value t254333 = listOf(t254332.now()); Value i_107177 = element(t254333, 0.0); Value v_107178 = element(t254333, 1.0);
{
(void)({ double t254337 = ({ const double t254335 = num(j_107161->v); j_107161->v = Value((t254335 + 1.0)); t254335; }); ({ const double t254336 = ({ Value t254334 = element(element(p_107176, i_107177), 0.0); (num(t254334) - num(element(e_107158, 0.0))); }); put(l_107157, Value(t254337), Value(t254336)); t254336; }); });
(void)({ double t254341 = ({ const double t254339 = num(j_107161->v); j_107161->v = Value((t254339 + 1.0)); t254339; }); ({ const double t254340 = ({ Value t254338 = element(element(p_107176, i_107177), 1.0); (num(t254338) - num(element(e_107158, 1.0))); }); put(l_107157, Value(t254341), Value(t254340)); t254340; }); });
(void)({ double t254345 = ({ const double t254343 = num(j_107161->v); j_107161->v = Value((t254343 + 1.0)); t254343; }); ({ const double t254344 = ({ Value t254342 = element(element(p_107176, i_107177), 2.0); (num(t254342) - num(element(e_107158, 2.0))); }); put(l_107157, Value(t254345), Value(t254344)); t254344; }); });
(void)({ const double t254347 = 0.0; put(l_107157, Value(({ const double t254346 = num(j_107161->v); j_107161->v = Value((t254346 + 1.0)); t254346; })), Value(t254347)); t254347; });
(void)({ const Value t254349 = v_107178; put(l_107157, Value(({ const double t254348 = num(j_107161->v); j_107161->v = Value((t254348 + 1.0)); t254348; })), t254349); t254349; });
(void)({ double t254352 = ({ const double t254350 = num(j_107161->v); j_107161->v = Value((t254350 + 1.0)); t254350; }); ({ const Value t254351 = element(c2_107171, 0.0); put(l_107157, Value(t254352), t254351); t254351; }); });
(void)({ double t254355 = ({ const double t254353 = num(j_107161->v); j_107161->v = Value((t254353 + 1.0)); t254353; }); ({ const Value t254354 = element(c2_107171, 1.0); put(l_107157, Value(t254355), t254354); t254354; }); });
(void)({ double t254358 = ({ const double t254356 = num(j_107161->v); j_107161->v = Value((t254356 + 1.0)); t254356; }); ({ const Value t254357 = element(c2_107171, 2.0); put(l_107157, Value(t254358), t254357); t254357; }); });
(void)({ const Value t254360 = a2_107172; put(l_107157, Value(({ const double t254359 = num(j_107161->v); j_107161->v = Value((t254359 + 1.0)); t254359; })), t254360); t254360; });
}
}
return undefined;
}
// function 154374
Value w18110(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_107368 = c.fn->held_()[0]; const double turn8_107373 = num(c.fn->held_()[1]); const double W9_107370 = num(c.fn->held_()[2]); const double H7_107371 = num(c.fn->held_()[3]); const double m3_107369 = num(c.fn->held_()[4]);  Value c2_107374 = c[0]; 
Value f3_107375 = get(a2_107368, NM(169), SITE(163699)); Value L5_107376 = get(a2_107368, NM(256), SITE(163700)); Value hm_107377 = get(a2_107368, NM(310), SITE(163701));
(void)({ const Value t254684 = add(f3_107375, Value(turn8_107373)); set(a2_107368, NM(169), t254684, SITE(163702)); t254684; });
(void)({ const Value t254685 = get(a2_107368, NM(481), SITE(163703)); set(a2_107368, NM(256), t254685, SITE(163704)); t254685; });
(void)({ const Value t254686 = G.people7_5073; ({ const Value t254687[] = {c2_107374, Value((W9_107370 / 2.0)), Value((H7_107371 - 10.0)), Value(m3_107369), a2_107368}; invoke(t254686, NM(1606), SITE(163705), t254687, uint32_t(5)); }); });
(void)({ const Value t254688 = f3_107375; set(a2_107368, NM(169), t254688, SITE(163706)); t254688; });
(void)({ const Value t254689 = L5_107376; set(a2_107368, NM(256), t254689, SITE(163707)); t254689; });
(void)({ const Value t254690 = hm_107377; set(a2_107368, NM(310), t254690, SITE(163708)); t254690; });
return undefined;
}
// dyno 155852
Value w18258(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107959 = c[0]; Value t_107960 = c[1]; 
const Value t256714 = get(self, NM(3851), SITE(165770)); needObject(t256714); Value cars6_107961 = get(t256714, NM(1508), SITE(165771)); Value store5_107962 = get(t256714, NM(1637), SITE(165772)); Value s2_107963 = get(element(cars6_107961, i_107959), NM(1266), SITE(165773)); Value key7_107964 = glue({get(t_107960, NM(2054), SITE(165774)), TX(254), get(t_107960, NM(2006), SITE(165775))});
if ((equal(get(t_107960, NM(2054), SITE(165776)), Value(1.0)) && equal(get(t_107960, NM(2006), SITE(165777)), Value(1.0)))) {
{
if (truthy(get(get(get(get(self, NM(3851), SITE(165778)), NM(3871), SITE(165779)), NM(2537), SITE(165780)), NM(2346), SITE(165781)))) {
(void)({ const Value t256715 = store5_107962; ({ const Value t256716[] = {add(TX(14145), i_107959), null}; invoke(t256715, NM(76), SITE(165782), t256716, uint32_t(2)); }); });
}
(void)({ const Value t256717 = self; invoke(t256717, NM(3872), SITE(165783), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(({ Value t256719; t256719 = ({ const Value t256722 = ({ const Value t256720 = store5_107962; ({ const Value t256721[] = {add(TX(14145), i_107959), null}; invoke(t256720, NM(75), SITE(165784), t256721, uint32_t(2)); }); }); if (t256722.none()) goto L256718; get(t256722, NM(221), SITE(165785)); }); L256718: t256719; }), key7_107964)) {
return undefined;
}
if (!truthy(get(self, NM(4), SITE(165786)))) {
{
(void)({ const Value t256725 = ({ const Value t256723[] = {({ const Value t256724[] = {TX(14146), TX(13947)}; construct(global(NM(3561), SITE(165787)), t256724, uint32_t(2)); }), made(SHAPE(2380), {TX(13948)})}; construct(global(NM(3562), SITE(165788)), t256723, uint32_t(2)); }); set(self, NM(4), t256725, SITE(165789)); t256725; });
(void)({ Value t256727 = get(self, NM(4), SITE(165790)); ({ const Value t256726 = Value(function(w18259, "", 1, {store5_107962, cars6_107961, self}, 2)); set(t256727, NM(3563), t256726, SITE(165791)); t256726; }); });
}
}
(void)({ const Value t256728 = key7_107964; set(self, NM(221), t256728, SITE(165792)); t256728; });
(void)({ const Value t256729 = get(self, NM(4), SITE(165793)); ({ const Value t256730[] = {made(SHAPE(2522), {i_107959, key7_107964, t_107960, get(s2_107963, NM(2024), SITE(165794)), get(s2_107963, NM(2005), SITE(165795))})}; invoke(t256729, NM(2805), SITE(165796), t256730, uint32_t(1)); }); });
return undefined;
}
// revs 157492
Value w18406(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108472 = c[0]; Value H7_108473 = c[1]; 
Value q2_108474 = get(self, NM(806), SITE(167276)); Value D11_108475 = get(self, NM(425), SITE(167277)); Value W9_108476 = get(H7_108473, NM(219), SITE(167278)); Value t_108477 = ({ const Value t258313 = self; const Value t258315 = get(t258313, NM(1290), SITE(167279)); const Value t258316 = add(t258315, dt_108472); set(t258313, NM(1290), t258316, SITE(167280)); t258316; }); Value k_108478 = add(Value(1.0), get(self, NM(245), SITE(167281))); bool late3_108479 = ({ Value t258317 = get(H7_108473, NM(2212), SITE(167282)); less(t258317, Value((1.3 + (num(get(self, NM(3034), SITE(167283))) * 2.0))), 1); }); double want_108480 = (truthy(get(W9_108476, NM(1567), SITE(167292))) ? 0.0 : (truthy(({ const Value t258323 = get(H7_108473, NM(1127), SITE(167290)); truthy(t258323) ? t258323 : Value((equal(get(W9_108476, NM(1912), SITE(167291)), TX(644)) && late3_108479)); })) ? ({ double t258319 = ({ double t258318 = (0.26 + (0.2 * num(get(D11_108475, NM(2976), SITE(167284))))); (t258318 + (0.05 * num(get(self, NM(245), SITE(167285))))); }); (t258319 + (0.015 * std::sin((num(t_108477) * (5.0 + (3.0 * num(k_108478))))))); }) : (({ double t258322 = std::sin(num(({ double t258321 = ((num(t_108477) * num(add(Value(1.9), get(D11_108475, NM(2976), SITE(167287))))) * num(k_108478)); add(Value(t258321), ({ const Value t258320 = self; invoke(t258320, NM(3927), SITE(167288), nullptr, uint32_t(0)); })); }))); (t258322 > (0.8 - (0.25 * num(get(D11_108475, NM(2976), SITE(167289)))))); }) ? (0.2 + (0.3 * num(get(D11_108475, NM(2976), SITE(167286))))) : 0.0)));
Value to2_108481 = ({ Value t258325 = get(q2_108474, NM(2024), SITE(167293)); add(t258325, Value((want_108480 * ({ Value t258324 = get(q2_108474, NM(24), SITE(167294)); (num(t258324) - num(get(q2_108474, NM(2024), SITE(167295)))); })))); }); bool up6_108482 = less(to2_108481, get(self, NM(1153), SITE(167296)), 1);
(void)({ const double t258329 = ({ Value t258328 = get(q2_108474, NM(2024), SITE(167297)); Jmax(num(t258328), num(({ Value t258327 = get(self, NM(1153), SITE(167298)); add(t258327, Value(({ double t258326 = (num(to2_108481) - num(get(self, NM(1153), SITE(167299)))); (t258326 * Jmin(1.0, (num(dt_108472) * (up6_108482 ? 8.0 : 3.0)))); }))); }))); }); set(self, NM(1153), Value(t258329), SITE(167300)); t258329; });
(void)({ const double t258331 = (!truthy(want_108480) ? 0.0 : ((up6_108482 && ({ double t258330 = (num(to2_108481) - num(get(self, NM(1153), SITE(167301)))); (t258330 > (0.03 * num(get(q2_108474, NM(24), SITE(167302))))); })) ? 0.7 : 0.15)); set(self, NM(2026), Value(t258331), SITE(167303)); t258331; });
return undefined;
}
// function 158073
Value w18453(const Call& c) { (void)c;     Value q2_108788 = c[0]; 
return get(q2_108788, NM(1062), SITE(168087));
}
// chatter 159081
Value w18540(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109043 = c[0]; 
Value n3_109044 = get(self, NM(219), SITE(169392)); Value W9_109045 = get(self, NM(110), SITE(169393)); Value S44_109046 = get(self, NM(3981), SITE(169394));
if (truthy(({ const Value t260286 = ({ const Value t260285 = ({ const Value t260284 = ({ const bool t260283 = less(get(t_109043, NM(2503), SITE(169395)), Value(0.0), 1); t260283 ? Value(t260283) : lengthOf(get(self, NM(1474), SITE(169396)), SITE(169397)); }); truthy(t260284) ? t260284 : lengthOf(get(self, NM(142), SITE(169398)), SITE(169399)); }); truthy(t260285) ? t260285 : Value(less(get(self, NM(3985), SITE(169400)), Value(0.2), 1)); }); truthy(t260286) ? t260286 : get(self, NM(2366), SITE(169401)); }))) {
{
(void)({ const Value t260287 = add(get(self, NM(174), SITE(169402)), Value(2.0)); set(self, NM(3991), t260287, SITE(169403)); t260287; });
return undefined;
}
}
double step5_109047 = ({ double t260290 = ({ double t260289 = (9.0 + (16.0 * num(({ const Value t260288 = self; invoke(t260288, NM(1383), SITE(169404), nullptr, uint32_t(0)); })))); (t260289 / num(add(Value(0.35), get(self, NM(3980), SITE(169405))))); }); (t260290 * (1.0 + (num(get(n3_109044, NM(3992), SITE(169406))) * 0.55))); });
(void)({ const Value t260291 = add(get(self, NM(174), SITE(169407)), Value(step5_109047)); set(self, NM(3991), t260291, SITE(169408)); t260291; });
if (({ Value t260292 = get(n3_109044, NM(3992), SITE(169409)); less(t260292, Value((2.0 + (5.0 * num(get(self, NM(3980), SITE(169410)))))), 1); })) {
return undefined;
}
if (((((less(W9_109045, Value(0.5), 3) && (({ Value t260293 = get(self, NM(174), SITE(169411)); (num(t260293) - num(get(n3_109044, NM(3993), SITE(169412)))); }) > 55.0)) && !truthy(get(get(n3_109044, NM(2236), SITE(169413)), NM(1154), SITE(169414)))) && (({ Value t260294 = get(self, NM(617), SITE(169415)); (num(t260294) - num(get(get(self, NM(3015), SITE(169416)), NM(3990), SITE(169417)))); }) > 3.0)) && less(S44_109046, Value(1.0), 1))) {
{
(void)({ const double t260295 = 1.0; set(get(n3_109044, NM(2236), SITE(169418)), NM(1154), Value(t260295), SITE(169419)); t260295; });
(void)({ Value t260297 = get(self, NM(3015), SITE(169421)); ({ const Value t260296 = get(self, NM(617), SITE(169420)); set(t260297, NM(3990), t260296, SITE(169422)); t260296; }); });
({ const Value t260298 = n3_109044; const Value t260300 = get(t260298, NM(3992), SITE(169423)); const double t260301 = (num(t260300) + 1.0); set(t260298, NM(3992), Value(t260301), SITE(169424)); t260301; });
return ({ const Value t260302 = self; ({ const Value t260303[] = {Value(0.0), TX(14418), made(SHAPE(2561), {Value(0.3)})}; invoke(t260302, NM(1103), SITE(169425), t260303, uint32_t(3)); }); });
}
}
Value bag2_109048 = listed({TX(14411), TX(14411), TX(1179), TX(1179), TX(14425), TX(1399), TX(966), TX(1428)});
if (less(W9_109045, Value(0.3), 1)) {
(void)({ const Value t260304 = bag2_109048; ({ const Value t260305[] = {TX(1672), TX(14408), TX(1236)}; invoke(t260304, NM(2), SITE(169426), t260305, uint32_t(3)); }); });
}
if (less(W9_109045, Value(0.6), 1)) {
(void)({ const Value t260306 = bag2_109048; ({ const Value t260307[] = {TX(774), TX(14420), TX(1672)}; invoke(t260306, NM(2), SITE(169427), t260307, uint32_t(3)); }); });
}
({ const Value t260308 = n3_109044; const Value t260310 = get(t260308, NM(3992), SITE(169428)); const double t260311 = (num(t260310) + 1.0); set(t260308, NM(3992), Value(t260311), SITE(169429)); t260311; });
(void)({ const Value t260312 = self; ({ const Value t260313[] = {Value(0.0), element(bag2_109048, double(i32(({ Value t260315 = ({ const Value t260314 = self; invoke(t260314, NM(1383), SITE(169430), nullptr, uint32_t(0)); }); (num(t260315) * num(lengthOf(bag2_109048, SITE(169431)))); })) | i32(0.0))), made(SHAPE(2571), {Value(0.0), Value(true)})}; invoke(t260312, NM(1103), SITE(169432), t260313, uint32_t(3)); }); });
return undefined;
}
// function 159734
Value w18782(const Call& c) { Globals& G = *now_; (void)c;     Value e_109450 = c[0]; 
return Value(({ double t262411 = ({ Value t262408 = ({ const Value t262405 = e_109450; ({ const Value t262406[] = {TX(628), TX(3653)}; invoke(t262405, NM(81), SITE(170814), t262406, uint32_t(2)); }); }); (num(t262408) * num(({ const Value t262407[] = {e_109450, Value(18.6), Value(21.0)}; call(G.hours_5327, undefined, t262407, uint32_t(3)); }))); }); (t262411 * num(({ const Value t262409 = e_109450; ({ const Value t262410[] = {Value(186.0), Value(236.0)}; invoke(t262409, NM(678), SITE(170815), t262410, uint32_t(2)); }); }))); }));
}
// function 159850
Value w18839(const Call& c) { (void)c;     Value e_109515 = c[0]; 
return Value((({ double t262601 = ({ Value t262598 = ({ const Value t262594 = e_109515; ({ const Value t262595[] = {TX(2054), TX(179), TX(492), TX(14434)}; invoke(t262594, NM(81), SITE(170906), t262595, uint32_t(4)); }); }); (num(t262598) * num(({ const Value t262596 = e_109515; ({ const Value t262597[] = {Value((-3.0)), Value(2.0)}; invoke(t262596, NM(651), SITE(170907), t262597, uint32_t(2)); }); }))); }); (t262601 * num(({ const Value t262599 = e_109515; ({ const Value t262600[] = {Value(55.0), Value(250.0)}; invoke(t262599, NM(678), SITE(170908), t262600, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159974
Value w18957(const Call& c) { (void)c;     Value e_109633 = c[0]; 
return Value((({ double t263437 = ({ double t263436 = ({ Value t263433 = ({ const Value t263429 = e_109633; ({ const Value t263430[] = {Value(145.0), Value(268.0), Value(10.0)}; invoke(t263429, NM(678), SITE(171363), t263430, uint32_t(3)); }); }); (num(t263433) * num(add(({ const Value t263431 = e_109633; ({ const Value t263432[] = {Value((-5.0)), Value(1.0)}; invoke(t263431, NM(651), SITE(171364), t263432, uint32_t(2)); }); }), Value(0.1)))); }); (t263436 * num(({ const Value t263434 = e_109633; ({ const Value t263435[] = {TX(14439)}; invoke(t263434, NM(81), SITE(171365), t263435, uint32_t(1)); }); }))); }); (t263437 * double((less(get(e_109633, NM(140), SITE(171366)), Value(2300.0), 0) && less(get(e_109633, NM(140), SITE(171367)), Value(900.0), 1)))); }) * 0.9));
}
// function 159974
Value w18958(const Call& c) { (void)c;     Value e_109634 = c[0]; 
return Value(({ double t263446 = ({ double t263445 = ({ Value t263442 = ({ const Value t263438 = e_109634; ({ const Value t263439[] = {Value(90.0), Value(195.0)}; invoke(t263438, NM(678), SITE(171368), t263439, uint32_t(2)); }); }); (num(t263442) * num(({ const Value t263440 = e_109634; ({ const Value t263441[] = {Value((-3.0)), Value(3.0)}; invoke(t263440, NM(651), SITE(171369), t263441, uint32_t(2)); }); }))); }); (t263445 * num(({ const Value t263443 = e_109634; ({ const Value t263444[] = {TX(2054)}; invoke(t263443, NM(81), SITE(171370), t263444, uint32_t(1)); }); }))); }); (t263446 * double(less(get(e_109634, NM(140), SITE(171371)), Value(1700.0), 0))); }));
}
// function 160091
Value w18995(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r4_109697 = c.fn->held_()[0];  Value i_109698 = c[0]; 
return Value(less(Value(({ double t263778 = ({ Value t263777 = get(i_109698, NM(103), SITE(171599)); (num(t263777) - num(get(self, NM(1911), SITE(171600)))); }); Jhypot(t263778, num(get(i_109698, NM(493), SITE(171601)))); })), r4_109697, 0));
}
// far8 160198
Value w19003(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r4_109740 = c[0]; 
return Value(({ double t263991 = std::fabs(({ Value t263990 = get(r4_109740, NM(7), SITE(171809)); (num(t263990) - num(get(self, NM(1911), SITE(171810)))); })); (t263991 > Jmax(420.0, (num(element(element(get(r4_109740, NM(789), SITE(171811)), 2.0), 1.0)) * 2.2))); }));
}
// landOf2 160625
Value w19060(const Call& c) { Globals& G = *now_; (void)c;     Value l_109982 = c[0]; 
return (truthy(({ const Value t264804 = G.LANDS5_5363; ({ const Value t264805[] = {l_109982}; invoke(t264804, NM(443), SITE(172607), t264805, uint32_t(1)); }); })) ? l_109982 : ({ const Value t264803 = element(G.ALSO_5364, l_109982); truthy(t264803) ? t264803 : TX(49); }));
}
// call 160814
Value w19082(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_110049 = c[0]; 
if ((less(get(self, NM(500), SITE(172852)), Value(0.004), 0) || !truthy(({ Value t265089 = get(self, NM(3979), SITE(172853)); element(t265089, get(q2_110049, NM(152), SITE(172854))); })))) {
return null;
}
double from4_110050 = ({ double t265092 = ({ Value t265090 = get(q2_110049, NM(7), SITE(172855)); (num(t265090) - num(get(get(self, NM(4106), SITE(172856)), NM(1911), SITE(172857)))); }); Value t265093 = get(q2_110049, NM(493), SITE(172858)); Jhypot({t265092, num(t265093), num(({ const Value t265091 = get(q2_110049, NM(140), SITE(172859)); truthy(t265091) ? t265091 : Value(0.0); }))}); });
return ({ const Value t265094 = self; ({ const Value t265095[] = {made(SHAPE(2620), {get(q2_110049, NM(152), SITE(172860)), get(q2_110049, NM(296), SITE(172861)), made(SHAPE(661), {get(q2_110049, NM(7), SITE(172862)), get(q2_110049, NM(493), SITE(172863)), ({ const Value t265096 = get(q2_110049, NM(140), SITE(172864)); truthy(t265096) ? t265096 : Value(0.0); })}), ({ const Value t265097 = get(q2_110049, NM(2863), SITE(172865)); truthy(t265097) ? t265097 : Value(0.0); }), get(q2_110049, NM(4088), SITE(172866)), Value(Jmax(5.0, from4_110050)), Value(((-18.0) + (0.7 * (({ Value t265098 = get(q2_110049, NM(4088), SITE(172867)); Jmin(num(t265098), (46.0 + (0.5 * (num(get(q2_110049, NM(4088), SITE(172868))) - 46.0)))); }) - 45.0)))), Value(0.0), Value(0.0), ({ const Value t265099 = get(q2_110049, NM(1715), SITE(172869)); truthy(t265099) ? t265099 : Value(1.0); }), TX(1968), ({ const Value t265100 = get(q2_110049, NM(4010), SITE(172870)); truthy(t265100) ? t265100 : Value(1.0); }), ({ const Value t265101 = get(q2_110049, NM(732), SITE(172871)); truthy(t265101) ? t265101 : Value(0.0); }), Value((num(({ const Value t265102 = self; invoke(t265102, NM(1383), SITE(172872), nullptr, uint32_t(0)); })) * 99.0)), get(q2_110049, NM(123), SITE(172873))})}; invoke(t265094, NM(1139), SITE(172874), t265095, uint32_t(1)); }); });
}
// function 161117
Value w19113(const Call& c) { (void)c;   const Value g_110168 = c.fn->held_()[0]; const Value s2_110167 = c.fn->held_()[1];   
{ try {
(void)({ const Value t265559 = g_110168; invoke(t265559, NM(3883), SITE(173296), nullptr, uint32_t(0)); });
(void)({ const Value t265560 = s2_110167; invoke(t265560, NM(3883), SITE(173297), nullptr, uint32_t(0)); });
}
 catch (Thrown& t265558) { (void)t265558; 
} }
return undefined;
}
// function 161610
Value w19158(const Call& c) { (void)c;   const Value g_110353 = c.fn->held_()[0]; const Value f3_110354 = c.fn->held_()[1]; const Value f22_110355 = c.fn->held_()[2]; const Value n3_110359 = c.fn->held_()[3]; Box* h4_110360 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
for (Walk t266284(listed({g_110353, f3_110354, f22_110355, n3_110359, h4_110360->v})); t266284.next();) { Value q2_110367 = t266284.now();
{ try {
(void)({ Value t266287; t266287 = ({ const Value t266288 = q2_110367; if (t266288.none()) goto L266286; invoke(t266288, NM(3883), SITE(174035), nullptr, uint32_t(0)); }); L266286: t266287; });
}
 catch (Thrown& t266285) { (void)t266285; 
} }
}
return undefined;
}
// level2 161702
Value w19172(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const double ear_110443 = num(c.fn->held_()[0]);  Value spl_110451 = c[0]; 
return Value(({ Value t266542 = ({ const Value t266541[] = {Value(((((-18.0) + (0.7 * (num(spl_110451) - 45.0))) + 8.0) + ear_110443))}; call(G.db2_5359, undefined, t266541, uint32_t(1)); }); (num(t266542) * num(get(self, NM(1063), SITE(174273)))); }));
}
// stop 161886
Value w19191(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_110502 = get(self, NM(219), SITE(174399));
(void)({ const Value t266668 = null; set(self, NM(219), t266668, SITE(174400)); t266668; });
if (!truthy(n3_110502)) {
return undefined;
}
(void)({ const bool t266669 = true; set(n3_110502, NM(2360), Value(t266669), SITE(174401)); t266669; });
{ try {
(void)({ Value t266672; t266672 = ({ const Value t266673 = get(n3_110502, NM(1061), SITE(174402)); if (t266673.none()) goto L266671; invoke(t266673, NM(1150), SITE(174403), nullptr, uint32_t(0)); }); L266671: t266672; });
(void)({ Value t266675; t266675 = ({ const Value t266676 = get(n3_110502, NM(1061), SITE(174404)); if (t266676.none()) goto L266674; invoke(t266676, NM(3883), SITE(174405), nullptr, uint32_t(0)); }); L266674: t266675; });
}
 catch (Thrown& t266670) { (void)t266670; 
} }
return undefined;
}
// function 162973
Value w19347(const Call& c) { (void)c;   const Value X_110973 = c.fn->held_()[0];  Value a2_111055 = c[0]; 
return ({ const Value t268348[] = {get(a2_111055, NM(7), SITE(175784))}; call(X_110973, undefined, t268348, uint32_t(1)); });
}
// roofed 163723
Value w19395(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t269359; t269359 = ({ const Value t269360 = get(self, NM(3087), SITE(176612)); if (t269360.none()) goto L269358; get(t269360, NM(565), SITE(176613)); }); L269358: t269359; })));
}
// text 164481
Value w19507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111997 = c[0]; Value s2_111998 = c[1]; Value px3_111999 = c[2]; Value py2_112000 = c[3]; Value col_112001 = c[4]; 
if (truthy(({ const Value t270690 = get(self, NM(1195), SITE(177723)); !truthy(t270690) ? t270690 : Value(less(get(get(get(self, NM(1195), SITE(177724)), NM(207), SITE(177725)), NM(576), SITE(177726)), Value(0.12), 1)); }))) {
{
(void)({ const double t270691 = 3.0; set(x_111997, NM(290), Value(t270691), SITE(177727)); t270691; });
(void)({ const Value t270692 = TX(225); set(x_111997, NM(303), t270692, SITE(177728)); t270692; });
(void)({ const Value t270693 = TX(2623); set(x_111997, NM(289), t270693, SITE(177729)); t270693; });
(void)({ const Value t270694 = x_111997; ({ const Value t270695[] = {s2_111998, px3_111999, py2_112000}; invoke(t270694, NM(1895), SITE(177730), t270695, uint32_t(3)); }); });
}
}
(void)({ const Value t270696 = col_112001; set(x_111997, NM(27), t270696, SITE(177731)); t270696; });
(void)({ const Value t270697 = x_111997; ({ const Value t270698[] = {s2_111998, px3_111999, py2_112000}; invoke(t270697, NM(33), SITE(177732), t270698, uint32_t(3)); }); });
return undefined;
}
// function 165110
Value w19563(const Call& c) { (void)c;     Value p_112199 = c[0]; Value q2_112200 = c[1]; 
return Value(({ Value t271214 = get(p_112199, NM(103), SITE(178314)); (num(t271214) - num(get(q2_112200, NM(103), SITE(178315)))); }));
}
// function 165110
Value w19564(const Call& c) { (void)c;   const Value s2_112169 = c.fn->held_()[0];  Value q2_112201 = c[0]; 
return Value(less(get(q2_112201, NM(103), SITE(178316)), s2_112169, 2));
}
// edge 165257
Value w19572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_112239 = c[0]; Value d_112240 = c[1]; 
double z_112241 = (30.0 - num(get(self, NM(442), SITE(178369)))); double D11_112242 = std::fabs(num(d_112240)); double hi_112243 = (((D11_112242 > 74.0) && less(Value(D11_112242), get(G.STOP_1480, NM(123), SITE(178371)), 0)) ? (31.75 - ({ Value t271270 = ({ const Value t271269[] = {d_112240}; call(G.slip_1485, undefined, t271269, uint32_t(1)); }); (num(t271270) * num(get(G.YARD_2000, NM(794), SITE(178370)))); })) : 40.0); Value near15_112244 = ({ const Value t271271[] = {({ const Value t271272 = get(self, NM(4), SITE(178372)); ({ const Value t271273[] = {s2_112239}; invoke(t271272, NM(497), SITE(178373), t271273, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t271271, uint32_t(1)); }); double out10_112245 = (less(get(self, NM(442), SITE(178374)), Value(0.5), 0) ? 0.0 : ({ double t271275 = Jmin(((z_112241 + 0.85) - hi_112243), ((num(near15_112244) - z_112241) + 0.85)); Jmax(t271275, ((num(({ const Value t271274[] = {d_112240}; call(G.tarmac_2010, undefined, t271274, uint32_t(1)); })) - z_112241) + 0.85)); }));
(void)({ const Value t271277 = ({ const Value t271276[] = {Value((out10_112245 / 0.9)), Value(0.0), Value(1.0)}; call(G.clamp28_5461, undefined, t271276, uint32_t(3)); }); set(self, NM(1405), t271277, SITE(178375)); t271277; });
return undefined;
}
// function 166253
Value w19646(const Call& c) { (void)c;   const Value here3_112621 = c.fn->held_()[0];  const Value t272806 = listOf(c[0]); Value k_112645 = element(t272806, 0.0); 
return ({ const Value t272807 = here3_112621; ({ const Value t272808[] = {k_112645}; invoke(t272807, NM(443), SITE(179854), t272808, uint32_t(1)); }); });
}
// function 167283
Value w19734(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_112954 = c[0]; 
return ({ const Value t274162 = get(get(self, NM(3851), SITE(181347)), NM(1637), SITE(181348)); ({ const Value t274163[] = {TX(14530), h4_112954}; invoke(t274162, NM(76), SITE(181349), t274163, uint32_t(2)); }); });
}
// function 167778
Value w19784(const Call& c) { (void)c;     Value q2_113284 = c[0]; Value i2_113285 = c[1]; 
return Value((less(i2_113285, Value(0.0), 1) && !truthy(element(q2_113284, 0.0))));
}
// move3 168493
Value w19866(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* f3_113583 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_113579 = c.fn->held_()[1];  Value e_113601 = c[0]; 
if ((!truthy(f3_113583->v) || ({ Value t276037 = get(e_113601, NM(2564), SITE(183444)); !equal(t276037, get(f3_113583->v, NM(80), SITE(183445))); }))) {
return undefined;
}
double dx_113602 = ({ Value t276038 = get(e_113601, NM(2559), SITE(183446)); (num(t276038) - num(get(f3_113583->v, NM(7), SITE(183447)))); }); double dy_113603 = ({ Value t276039 = get(e_113601, NM(2560), SITE(183448)); (num(t276039) - num(get(f3_113583->v, NM(8), SITE(183449)))); });
if (!truthy(get(f3_113583->v, NM(220), SITE(183450)))) {
{
if (((std::fabs(dx_113602) < 9.0) || (std::fabs(dx_113602) < (1.2 * std::fabs(dy_113603))))) {
return undefined;
}
(void)({ const bool t276040 = true; set(f3_113583->v, NM(220), Value(t276040), SITE(183451)); t276040; });
(void)({ const bool t276041 = true; set(self, NM(4016), Value(t276041), SITE(183452)); t276041; });
(void)({ Value t276043 = f3_113583->v; ({ const Value t276042 = get(e_113601, NM(2559), SITE(183453)); set(t276043, NM(7), t276042, SITE(183454)); t276042; }); });
}
}
Value n3_113604 = ({ const Value t276044 = global(NM(218), SITE(183455)); invoke(t276044, NM(219), SITE(183456), nullptr, uint32_t(0)); }); Value W9_113605 = ({ const Value t276045 = get(el2_113579, NM(3841), SITE(183457)); truthy(t276045) ? t276045 : Value(1.0); });
(void)({ Value t276050 = f3_113583->v; ({ const Value t276049 = ({ const Value t276046[] = {get(f3_113583->v, NM(296), SITE(183458)), Value(({ double t276048 = ({ Value t276047 = get(e_113601, NM(2559), SITE(183459)); (num(t276047) - num(get(f3_113583->v, NM(1305), SITE(183460)))); }); (t276048 / Jmax(4.0, (num(n3_113604) - num(get(f3_113583->v, NM(174), SITE(183461)))))); })), Value(0.5)}; call(G.mix15_5570, undefined, t276046, uint32_t(3)); }); set(t276050, NM(296), t276049, SITE(183462)); t276049; }); });
(void)({ Value t276052 = f3_113583->v; ({ const Value t276051 = get(e_113601, NM(2559), SITE(183463)); set(t276052, NM(1305), t276051, SITE(183464)); t276051; }); });
(void)({ const Value t276053 = n3_113604; set(f3_113583->v, NM(174), t276053, SITE(183465)); t276053; });
double a2_113606 = ({ Value t276055 = get(f3_113583->v, NM(81), SITE(183466)); (num(t276055) - (({ Value t276054 = get(e_113601, NM(2559), SITE(183467)); (num(t276054) - num(get(f3_113583->v, NM(7), SITE(183468)))); }) / num(W9_113605))); });
if ((a2_113606 < 0.0)) {
(void)(a2_113606 = (a2_113606 * 0.25));
}
if (({ double t276056 = a2_113606; (t276056 > (G.PAGES_5572 - 1.0)); })) {
(void)(a2_113606 = ({ double t276058 = (G.PAGES_5572 - 1.0); (t276058 + ((({ double t276057 = a2_113606; (t276057 - G.PAGES_5572); }) + 1.0) * 0.25)); }));
}
(void)({ const Value t276060 = ({ const Value t276059[] = {Value(a2_113606), Value((num(get(f3_113583->v, NM(81), SITE(183469))) - 1.0)), add(get(f3_113583->v, NM(81), SITE(183470)), Value(1.0))}; call(G.clamp36_5568, undefined, t276059, uint32_t(3)); }); set(self, NM(1567), t276060, SITE(183471)); t276060; });
return undefined;
}
// axis 169081
Value w19926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_113854 = c[0]; Value name_113855 = c[1]; Value dt_113856 = c[2]; 
Value v_113857 = ({ const Value t276706 = self; ({ const Value t276707[] = {p_113854, element(get(self, NM(16), SITE(184051)), name_113855)}; invoke(t276706, NM(1750), SITE(184052), t276707, uint32_t(2)); }); });
if ((less(v_113857, Value(0.02), 1) && less(v_113857, Value(0.98), 0))) {
(void)({ const bool t276708 = false; put(get(self, NM(4268), SITE(184053)), name_113855, Value(t276708)); t276708; });
}
(void)(v_113857 = ({ const Value t276709[] = {Value(({ double t276711 = ({ Value t276710 = v_113857; (num(t276710) - num(get(self, NM(2360), SITE(184054)))); }); (t276711 / (1.0 - (num(get(self, NM(2360), SITE(184055))) * 1.6))); }))}; call(G.clamp37_5598, undefined, t276709, uint32_t(1)); }));
if (truthy(element(get(self, NM(4268), SITE(184056)), name_113855))) {
{
Value old3_113858 = ({ const Value t276712 = element(get(self, NM(296), SITE(184057)), name_113855); truthy(t276712) ? t276712 : Value(0.0); }); double on14_113859 = (less(v_113857, Value(0.3), 1) ? 1.0 : 0.0);
(void)(v_113857 = Value((less(Value(on14_113859), old3_113858, 1) ? Jmin(1.0, num(add(old3_113858, Value((num(dt_113856) / 0.16))))) : Jmax(on14_113859, (num(old3_113858) - (num(dt_113856) / 0.09))))));
return v_113857;
}
}
return ({ const Value t276715 = ({ Value t276714 = listed({Value(std::sqrt(num(v_113857))), v_113857, Value(({ Value t276713 = v_113857; (num(t276713) * num(v_113857)); }))}); element(t276714, get(self, NM(747), SITE(184058))); }); !t276715.none() ? t276715 : v_113857; });
}
// ask 171444
Value w20141(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14994), TX(15322), TX(15323)}), listed({TX(1320), TX(15324), TX(15325)})})});
}
// none 171465
Value w20151(const Call& c) { (void)c;      
return TX(15360);
}
// tease 171604
Value w20200(const Call& c) { (void)c;      
return TX(15493);
}
// lines 171745
Value w20234(const Call& c) { (void)c;     Value x_114548 = c[0]; 
return listed({listed({TX(2), TX(15641)}), listed({TX(2), TX(15642)}), listed({TX(2651), TX(15643), TX(15644)}), listed({TX(248), TX(15645)}), listed({TX(3051), TX(15646), TX(15647)}), listed({TX(2), TX(15648)}), listed({TX(248), TX(15649), TX(3437)}), listed({TX(2), TX(15650)}), listed({TX(248), TX(15651)}), listed({TX(2), TX(15652)}), listed({TX(248), TX(2350)}), listed({TX(2), TX(15653)}), listed({TX(3492), TX(15654), TX(15655)}), listed({TX(2), TX(15656)}), listed({TX(248), TX(15657)}), listed({TX(2), TX(15658)}), listed({TX(2651), TX(15659), TX(14974)}), listed({TX(2651), TX(15660), TX(14974)}), listed({TX(248), TX(14837)}), listed({TX(3051), TX(15661), TX(15512)}), listed({TX(3492), TX(15662), TX(3305)}), listed({TX(3051), TX(15663), TX(15664)})});
}
// lines 171845
Value w20258(const Call& c) { Globals& G = *now_; (void)c;     Value x_114580 = c[0]; 
Value e_114581 = get(get(get(x_114580, NM(103), SITE(186252)), NM(2197), SITE(186253)), NM(101), SITE(186254));
return ({ Arr* t278652 = array(10); t278652->push(listed({TX(248), TX(15744)})); t278652->push(listed({TX(2), TX(15745)})); t278652->push(listed({TX(2649), TX(15746), TX(14954)})); t278652->push(listed({TX(2), TX(15747)})); t278652->push(listed({TX(248), TX(15748)})); spread(t278652, (equal(e_114581, TX(3237)) ? listed({listed({TX(2), TX(15749)}), listed({TX(2), TX(15750)}), listed({TX(2650), TX(15751), TX(15752)})}) : (equal(e_114581, TX(2593)) ? listed({listed({TX(2), TX(15753)}), listed({TX(2650), TX(15754), TX(14922)})}) : (equal(e_114581, TX(3238)) ? listed({listed({TX(2), TX(15755)}), listed({TX(2), TX(15756)}), listed({TX(2650), TX(15757), TX(15758)})}) : listed({listed({TX(2), TX(15759)}), listed({TX(2), TX(15760)}), listed({TX(2650), TX(15761), TX(6779)}), listed({TX(14929), TX(15762), TX(14045)})}))))); spread(t278652, (equal(get(get(x_114580, NM(116), SITE(186255)), NM(2195), SITE(186256)), TX(3233)) ? listed({listed({TX(2), TX(15763)})}) : (truthy(({ const Value t278653[] = {x_114580}; call(G.told2_5666, undefined, t278653, uint32_t(1)); })) ? listed({listed({TX(3234), TX(15764), TX(15765)})}) : Value(array())))); spread(t278652, (equal(get(get(x_114580, NM(550), SITE(186259)), NM(478), SITE(186260)), TX(52)) ? listed({listed({TX(14952), TX(15766), TX(15767)})}) : (equal(get(get(x_114580, NM(550), SITE(186257)), NM(478), SITE(186258)), TX(13598)) ? listed({listed({TX(14952), TX(15768), TX(15767)})}) : Value(array())))); t278652->push(listed({TX(248), TX(15769)})); t278652->push(listed({TX(2650), TX(15770), TX(113)})); Value{t278652}; });
}
// set 171886
Value w20268(const Call& c) { (void)c;     Value x_114590 = c[0]; 
return (truthy(({ const Value t278658 = listed({TX(3237), TX(2593)}); ({ const Value t278659[] = {get(get(get(x_114590, NM(103), SITE(186273)), NM(2197), SITE(186274)), NM(101), SITE(186275))}; invoke(t278658, NM(443), SITE(186276), t278659, uint32_t(1)); }); })) ? TX(15803) : TX(14030));
}
// with 171918
Value w20282(const Call& c) { (void)c;      
return made(SHAPE(2804), {TX(15854)});
}
// lines 172264
Value w20334(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15898)}), listed({TX(3247), TX(15899)}), listed({TX(3247), TX(15900)})});
}
// stamp2 172900
Value w20436(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114851 = c[0]; 
return ({ double t279018 = ({ double t279017 = (num(get(s2_114851, NM(678), SITE(186594))) - 1.0); (t279017 * G.WEEKS_5703); }); add(Value(t279018), get(s2_114851, NM(2121), SITE(186595))); });
}
// person5 172944
Value w20442(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114861 = c[0]; Value id_114862 = c[1]; 
return ({ const Value t279040 = ({ const Value t279034 = element(G.RIVALS_5773, id_114862); truthy(t279034) ? t279034 : ({ Value t279031; t279031 = ({ const Value t279033 = ({ const Value t279032 = get(s2_114861, NM(2240), SITE(186605)); if (t279032.none()) goto L279030; get(t279032, NM(1516), SITE(186606)); }); if (t279033.none()) goto L279030; element(t279033, id_114862); }); L279030: t279031; }); }); truthy(t279040) ? t279040 : ({ const Value t279038 = ({ const Value t279037 = ({ const Value t279035 = global(NM(50), SITE(186607)); ({ const Value t279036[] = {get(s2_114861, NM(2160), SITE(186608))}; invoke(t279035, NM(1411), SITE(186609), t279036, uint32_t(1)); }); }); invoke(t279037, NM(212), SITE(186610), nullptr, uint32_t(0)); }); ({ const Value t279039[] = {Value(function(w20443, "", 1, {id_114862}, 2))}; invoke(t279038, NM(208), SITE(186611), t279039, uint32_t(1)); }); }); });
}
// total 172963
Value w20447(const Call& c) { Globals& G = *now_; (void)c;     Value l_114875 = c[0]; 
return ({ const Value t279052[] = {({ const Value t279058 = ({ const Value t279056 = ({ const Value t279054 = ({ Arr* t279053 = array(1); spread(t279053, l_114875); Value{t279053}; }); ({ const Value t279055[] = {Value(function(w20448, "", 1, {}, 2))}; invoke(t279054, NM(70), SITE(186617), t279055, uint32_t(1)); }); }); ({ const Value t279057[] = {Value(function(w20449, "", 2, {}, 2))}; invoke(t279056, NM(78), SITE(186618), t279057, uint32_t(1)); }); }); ({ const Value t279059[] = {Value(0.0), Value(8.0)}; invoke(t279058, NM(74), SITE(186619), t279059, uint32_t(2)); }); })}; call(G.sum3_5708, undefined, t279052, uint32_t(1)); });
}
// function 173268
Value w20491(const Call& c) { (void)c;     Value q2_114941 = c[0]; 
return Value(equal(get(q2_114941, NM(152), SITE(186717)), TX(3355)));
}
// week 173591
Value w20608(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115054 = c[0]; 
(void)({ const Value t279402[] = {s2_115054}; call(G.free2_5897, undefined, t279402, uint32_t(1)); });
Value l_115055 = f5848(s2_115054);
for (Walk t279403(get(l_115055, NM(2325), SITE(186886))); t279403.next();) { Value id_115056 = t279403.now();
(void)({ const Value t279404 = G.A2_5900; ({ const Value t279405[] = {s2_115054, id_115056}; invoke(t279404, NM(2191), SITE(186887), t279405, uint32_t(2)); }); });
}
{ double k_115057 = 0.0;
for (; ({ double t279407 = k_115057; less(Value(t279407), get(l_115055, NM(2268), SITE(186888)), 0); }); (k_115057 = (k_115057 + 1.0))) {
(void)({ const Value t279408 = G.A2_5900; ({ const Value t279409[] = {s2_115054}; invoke(t279408, NM(224), SITE(186889), t279409, uint32_t(1)); }); });
} }
(void)f5938(s2_115054);
return undefined;
}
// function 173699
Value w20633(const Call& c) { (void)c;   const Value id_115115 = c.fn->held_()[0];  Value x_115119 = c[0]; 
return Value(({ Value t279624 = get(x_115119, NM(80), SITE(187059)); equal(t279624, Value(num(id_115115))); }));
}
// dyno 173819
Value w20644(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115159 = c[0]; Value id_115160 = c[1]; 
(void)({ const Value t279806[] = {s2_115159}; call(G.free2_5897, undefined, t279806, uint32_t(1)); });
Value c2_115161 = ({ const Value t279807[] = {s2_115159, id_115160}; call(G.own8_5824, undefined, t279807, uint32_t(2)); });
(void)({ const Value t279808[] = {({ const Value t279810 = c2_115161; !truthy(t279810) ? t279810 : ({ const Value t279809[] = {s2_115159, c2_115161}; call(G.ready6_5821, undefined, t279809, uint32_t(2)); }); }), TX(3421)}; call(G.need2_5896, undefined, t279808, uint32_t(2)); });
(void)({ const Value t279811[] = {s2_115159, Value(200.0)}; call(G.cash_5899, undefined, t279811, uint32_t(2)); });
(void)({ const Value t279812[] = {s2_115159}; call(G.evening_5898, undefined, t279812, uint32_t(1)); });
(void)f5767(s2_115159, Value((-200.0)), TX(3205));
(void)({ const Value t279813[] = {s2_115159, TX(3010), get(c2_115161, NM(495), SITE(187187)), TX(3176), listed({TX(16063), TX(1127)}), Value(6.0), Value(false)}; call(G.show3_5893, undefined, t279813, uint32_t(7)); });
if (truthy(get(c2_115161, NM(2146), SITE(187188)))) {
{
(void)({ const Value t279814 = G.W8_5975; ({ const Value t279815[] = {s2_115159, c2_115161, TX(3010)}; invoke(t279814, NM(2124), SITE(187189), t279815, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t279816 = G.W8_5975; ({ const Value t279817[] = {s2_115159, c2_115161}; invoke(t279816, NM(446), SITE(187190), t279817, uint32_t(2)); }); });
for (Walk t279818(get(c2_115161, NM(2132), SITE(187191))); t279818.next();) { Value x_115163 = t279818.now();
if (truthy(({ const Value t279819 = listed({TX(3027), TX(3028), TX(3182)}); ({ const Value t279820[] = {get(({ Value t279821 = G.FAULTS_5742; element(t279821, get(x_115163, NM(116), SITE(187192))); }), NM(1945), SITE(187193))}; invoke(t279819, NM(443), SITE(187194), t279820, uint32_t(1)); }); }))) {
(void)({ const bool t279823 = ({ const bool t279822 = true; set(x_115163, NM(2116), Value(t279822), SITE(187195)); t279822; }); set(x_115163, NM(817), Value(t279823), SITE(187196)); t279823; });
}
}
(void)({ const Value t279825 = ({ const Value t279824[] = {s2_115159}; call(G.stamp2_5823, undefined, t279824, uint32_t(1)); }); set(c2_115161, NM(2050), t279825, SITE(187197)); t279825; });
if (truthy(get(c2_115161, NM(829), SITE(187198)))) {
(void)({ const bool t279826 = true; set(get(c2_115161, NM(829), SITE(187199)), NM(1328), Value(t279826), SITE(187200)); t279826; });
}
Value k_115162 = ({ Value t279827 = G.CARS6_5720; element(t279827, get(c2_115161, NM(495), SITE(187201))); });
(void)({ const Value t279828[] = {s2_115159, glue({TX(16064), ({ const Value t279829[] = {get(c2_115161, NM(495), SITE(187202))}; call(G.the_5730, undefined, t279829, uint32_t(1)); }), TX(3038), ((less(get(k_115162, NM(870), SITE(187206)), Value(0.02), 1) && ({ Value t279833 = get(c2_115161, NM(2140), SITE(187207)); !equal(t279833, get(k_115162, NM(2140), SITE(187208))); })) ? glue({TX(16065), ({ const Value t279830[] = {({ const Value t279831[] = {get(c2_115161, NM(495), SITE(187203)), get(k_115162, NM(2140), SITE(187204))}; call(G.finalName_5905, undefined, t279831, uint32_t(2)); })}; call(G.low6_5784, undefined, t279830, uint32_t(1)); }), TX(16066), ({ const Value t279832[] = {get(k_115162, NM(870), SITE(187205))}; call(G.sec5_5711, undefined, t279832, uint32_t(1)); }), TX(16067)}) : TX(16068))})}; call(G.note_5786, undefined, t279828, uint32_t(2)); });
return undefined;
}
// function 174170
Value w20678(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115246 = c.fn->held_()[0];  Value c3_115271 = c[0]; 
return ({ const Value t280402 = ({ const Value t280401 = ({ const Value t280399[] = {s2_115246, c3_115271}; call(G.fit2_5888, undefined, t280399, uint32_t(2)); }); !truthy(t280401) ? t280401 : Value(equal(get(({ Value t280400 = G.CARS6_5720; element(t280400, get(c3_115271, NM(495), SITE(187606))); }), NM(83), SITE(187607)), TX(2743))); }); !truthy(t280402) ? t280402 : Value(less(get(get(c3_115271, NM(1844), SITE(187608)), NM(12), SITE(187609)), Value(20.0), 1)); });
}
// fits3 175549
Value f20791(Value x_115514, Value refs_115510, Value s2_115506) { 
return ({ const Value t281034 = get(get(x_115514, NM(806), SITE(188234)), NM(1119), SITE(188235)); truthy(t281034) ? t281034 : ({ const Value t281032 = refs_115510; ({ const Value t281033[] = {Value(function(w20792, "", 1, {s2_115506, x_115514}, 2))}; invoke(t281032, NM(73), SITE(188236), t281033, uint32_t(1)); }); }); });
}
Value w20791(const Call& c) { (void)c; const Value refs_115510 = c.fn->held_()[0]; const Value s2_115506 = c.fn->held_()[1]; return Value(f20791(c[0], refs_115510, s2_115506)); }
// function 175724
Value w20905(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115730 = c.fn->held_()[0];  Value f3_115740 = c[0]; 
return get(({ const Value t282157[] = {f3_115740, get(c2_115730, NM(495), SITE(189388))}; call(G.faultOf_5752, undefined, t282157, uint32_t(2)); }), NM(186), SITE(189389));
}
// planks 176216
Value w21021(const Call& c) { Globals& G = *now_; (void)c;      
return G.planks_8322;
}
// dying 176725
Value w21030(const Call& c) { (void)c;     Value t_116014 = c[0]; 
double q2_116015 = Jmod(num(t_116014), 11.0);
return Value(((q2_116015 < 1.6) ? (((std::sin((q2_116015 * 41.0)) * std::sin((q2_116015 * 23.7))) > 0.05) ? 1.0 : 0.12) : ((q2_116015 < 7.5) ? 1.0 : ((q2_116015 < 8.1) ? (0.3 + (0.7 * std::fabs(std::sin((q2_116015 * 60.0))))) : 1.0))));
}
// stove 177453
Value w21176(const Call& c) { Globals& G = *now_; (void)c;      
return G.stove_6078;
}
// function 178094
Value w21227(const Call& c) { Globals& G = *now_; (void)c;   const Value near15_116472 = c.fn->held_()[0]; const Value R6_116477 = c.fn->held_()[1]; const double deck4_116475 = num(c.fn->held_()[2]);  Value p2_116479 = c[0]; 
if (!truthy(near15_116472)) {
{
(void)({ const Value t284135 = p2_116479; ({ const Value t284136[] = {Value(0.04), Value(0.14), Value(function(w21228, "", 1, {R6_116477, Value(deck4_116475)}, 2))}; invoke(t284135, NM(664), SITE(191388), t284136, uint32_t(3)); }); });
(void)({ const Value t284137 = p2_116479; ({ const Value t284138[] = {Value((-num(R6_116477))), Value(((deck4_116475 - G.DECK3_6065) + 0.03)), Value((2.0 * num(R6_116477))), Value((G.DECK3_6065 - 0.03)), TX(16894)}; invoke(t284137, NM(61), SITE(191389), t284138, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t284139[] = {p2_116479, R6_116477, Value(deck4_116475), Value(1.0)}; call(G.posts2_6093, undefined, t284139, uint32_t(4)); });
for (Walk t284140(listed({Value((-1.0)), Value(1.0)})); t284140.next();) { Value d_116481 = t284140.now();
(void)({ const Value t284141 = p2_116479; ({ const Value t284142[] = {Value(((num(d_116481) * (num(R6_116477) - 0.02)) - 0.07)), Value(((deck4_116475 - G.DECK3_6065) - 0.02)), Value(0.14), Value(0.13), TX(16886)}; invoke(t284141, NM(61), SITE(191390), t284142, uint32_t(5)); }); });
}
(void)({ const Value t284143 = p2_116479; ({ const Value t284144[] = {Value((-num(R6_116477))), Value((deck4_116475 - G.DECK3_6065)), Value((2.0 * num(R6_116477))), Value(G.DECK3_6065), ({ const Value t284145 = p2_116479; ({ const Value t284146[] = {Value(0.0), Value((deck4_116475 - G.DECK3_6065)), Value(0.0), Value(deck4_116475), listed({Value(0.0), TX(16895)}), listed({Value(0.75), TX(16896)}), listed({Value(1.0), TX(16897)})}; invoke(t284145, NM(127), SITE(191391), t284146, uint32_t(7)); }); })}; invoke(t284143, NM(61), SITE(191392), t284144, uint32_t(5)); }); });
(void)({ const Value t284147 = p2_116479; ({ const Value t284148[] = {listed({listed({Value(((-num(R6_116477)) + 0.02)), Value((deck4_116475 - 0.012))}), listed({Value((num(R6_116477) - 0.02)), Value((deck4_116475 - 0.012))})}), TX(16898), Value(0.008)}; invoke(t284147, NM(117), SITE(191393), t284148, uint32_t(3)); }); });
{ double n3_116482 = 0.0;
for (; (n3_116482 < 5.0); (n3_116482 = (n3_116482 + 1.0))) {
(void)({ const Value t284150 = p2_116479; ({ const Value t284151[] = {Value((({ double t284153 = ((-num(R6_116477)) + 0.5); (t284153 + (({ double t284152 = n3_116482; (t284152 * ((2.0 * num(R6_116477)) - 1.0)); }) / 4.0)); }) - 0.02)), Value((deck4_116475 - 0.1)), Value(0.04), Value(0.03), TX(16899), Value(0.0)}; invoke(t284150, NM(61), SITE(191394), t284151, uint32_t(6)); }); });
} }
(void)({ const Value t284154 = p2_116479; ({ const Value t284155[] = {Value(((-num(R6_116477)) - 0.02)), Value((deck4_116475 - 0.02)), Value(0.05), Value(0.09), TX(4289)}; invoke(t284154, NM(61), SITE(191395), t284155, uint32_t(5)); }); });
(void)({ const Value t284156 = p2_116479; ({ const Value t284157[] = {Value((num(R6_116477) - 0.03)), Value((deck4_116475 - 0.02)), Value(0.05), Value(0.13), TX(4289)}; invoke(t284156, NM(61), SITE(191396), t284157, uint32_t(5)); }); });
return undefined;
}
// function 178638
Value w21346(const Call& c) { (void)c;      
return Value(1.0);
}
// function 179342
Value w21448(const Call& c) { (void)c;   const Value p_116933 = c.fn->held_()[0];  const Value t285328 = listOf(c[0]); Value a2_116935 = element(t285328, 0.0); Value c2_116936 = element(t285328, 1.0); Value q2_116937 = element(t285328, 2.0); Value n3_116938 = c[1]; 
(void)({ const Value t285329 = p_116933; ({ const Value t285330[] = {a2_116935, Value(0.0), Value(0.18), Value(0.19), TX(5891), Value(1.0), Value(0.01)}; invoke(t285329, NM(61), SITE(192338), t285330, uint32_t(7)); }); });
(void)({ const Value t285331 = p_116933; ({ const Value t285332[] = {a2_116935, Value(0.05), Value(0.18), Value(0.09), c2_116936, Value(0.0)}; invoke(t285331, NM(61), SITE(192339), t285332, uint32_t(6)); }); });
(void)({ const Value t285333 = p_116933; ({ const Value t285334[] = {q2_116937, add(a2_116935, Value(0.09)), Value(0.075), Value(0.036), (equal(n3_116938, Value(1.0)) ? TX(2720) : TX(4484))}; invoke(t285333, NM(174), SITE(192340), t285334, uint32_t(5)); }); });
(void)({ const Value t285335 = p_116933; ({ const Value t285336[] = {listed({listed({add(a2_116935, Value(0.02)), Value(0.19)}), listed({add(a2_116935, Value(0.03)), Value(0.15)})}), c2_116936, Value(0.012)}; invoke(t285335, NM(117), SITE(192341), t285336, uint32_t(3)); }); });
return undefined;
}
// answer2 179920
Value w21509(const Call& c) { (void)c;     Value shop2_117091 = c[0]; Value id_117092 = c[1]; Value n3_117093 = c[2]; Value S44_117094 = c[3]; 
if (equal(id_117092, TX(4491))) {
{
(void)({ const Value t285800[] = {TX(1438), Value((-6.0))}; call(S44_117094, undefined, t285800, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_117092, TX(77))) {
{
(void)({ const Value t285801[] = {TX(1386)}; call(S44_117094, undefined, t285801, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_117092, TX(1781))) {
{
(void)({ const Value t285802[] = {TX(742)}; call(S44_117094, undefined, t285802, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_117092, TX(4091))) {
{
(void)({ const Value t285803[] = {TX(1520)}; call(S44_117094, undefined, t285803, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_117092, TX(1734))) {
{
(void)({ const Value t285804[] = {TX(4246), Value((-8.0))}; call(S44_117094, undefined, t285804, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_117092, TX(4493))) {
{
(void)({ const Value t285805[] = {TX(1585), Value((-6.0))}; call(S44_117094, undefined, t285805, uint32_t(2)); });
return Value(true);
}
}
return Value(false);
}
// function 180514
Value w21612(const Call& c) { (void)c;   const double L5_117337 = num(c.fn->held_()[0]); const Value R6_117335 = c.fn->held_()[1];  Value p2_117339 = c[0]; 
{ double a2_117340 = (-0.2);
for (; (a2_117340 < L5_117337); (void)(a2_117340 = (a2_117340 + 0.5))) {
(void)({ const Value t286577 = p2_117339; ({ const Value t286578[] = {Value(a2_117340), Value((0.7 + (num(call(R6_117335, undefined, nullptr, uint32_t(0))) * 0.5))), Value(0.55), glue({TX(470), Value(double(i32((70.0 + (num(call(R6_117335, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((100.0 + (num(call(R6_117335, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((66.0 + (num(call(R6_117335, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t286577, NM(171), SITE(193173), t286578, uint32_t(5)); }); });
} }
(void)({ const Value t286579 = p2_117339; ({ const Value t286580[] = {Value(0.0), Value(0.0), Value(L5_117337), Value(0.8), TX(17174), Value(0.0)}; invoke(t286579, NM(61), SITE(193174), t286580, uint32_t(6)); }); });
(void)({ const Value t286581 = p2_117339; ({ const Value t286582[] = {Value(0.0), Value(0.2), Value(L5_117337), Value(0.3), TX(1931), Value(0.0)}; invoke(t286581, NM(61), SITE(193175), t286582, uint32_t(6)); }); });
(void)({ const Value t286583 = p2_117339; ({ const Value t286584[] = {Value(0.0), Value(0.26), Value(L5_117337), Value(0.05), TX(4446), Value(0.0)}; invoke(t286583, NM(61), SITE(193176), t286584, uint32_t(6)); }); });
{ double a2_117341 = 0.1;
for (; (a2_117341 < L5_117337); (void)(a2_117341 = (a2_117341 + 1.5))) {
(void)({ const Value t286586 = p2_117339; ({ const Value t286587[] = {Value(a2_117341), Value(0.0), Value(0.06), Value(2.1), TX(1840), Value(0.0)}; invoke(t286586, NM(61), SITE(193177), t286587, uint32_t(6)); }); });
} }
{ double y_117342 = 0.55;
for (; (y_117342 < 2.1); (void)(y_117342 = (y_117342 + 0.13))) {
(void)({ const Value t286589 = p2_117339; ({ const Value t286590[] = {listed({listed({Value(0.0), Value(y_117342)}), listed({Value(L5_117337), Value(y_117342)})}), TX(17175), Value(0.007)}; invoke(t286589, NM(117), SITE(193178), t286590, uint32_t(3)); }); });
} }
{ double a2_117343 = 0.0;
for (; (a2_117343 < L5_117337); (void)(a2_117343 = (a2_117343 + 0.13))) {
(void)({ const Value t286592 = p2_117339; ({ const Value t286593[] = {listed({listed({Value(a2_117343), Value(0.5)}), listed({Value(a2_117343), Value(2.1)})}), TX(17176), Value(0.006)}; invoke(t286592, NM(117), SITE(193179), t286593, uint32_t(3)); }); });
} }
(void)({ const Value t286594 = p2_117339; ({ const Value t286595[] = {Value((L5_117337 * 0.3)), Value(1.45), Value(1.7), Value(0.56), TX(4473)}; invoke(t286594, NM(61), SITE(193180), t286595, uint32_t(5)); }); });
(void)({ const Value t286596 = p2_117339; ({ const Value t286597[] = {TX(17177), Value(((L5_117337 * 0.3) + 0.85)), Value(1.72), Value(0.17), TX(12300), TX(11), Value(600.0)}; invoke(t286596, NM(174), SITE(193181), t286597, uint32_t(7)); }); });
(void)({ const Value t286598 = p2_117339; ({ const Value t286599[] = {TX(17178), Value(((L5_117337 * 0.3) + 0.85)), Value(1.53), Value(0.1), TX(1840)}; invoke(t286598, NM(174), SITE(193182), t286599, uint32_t(5)); }); });
return undefined;
}
// what 180659
Value w21629(const Call& c) { (void)c;     Value p2_117417 = c[0]; 
return f6346(p2_117417, Value(object()));
}
// S39 181498
Value w21705(const Call& c) { Globals& G = *now_; (void)c;     Value t_117614 = c[0]; Value a2_117615 = c[1]; Value b_117616 = c[2]; 
return ({ const Value t287156[] = {Value(({ double t287157 = (num(t_117614) - num(a2_117615)); (t287157 / (num(b_117616) - num(a2_117615))); }))}; call(G.ease22_6251, undefined, t287156, uint32_t(1)); });
}
// on9 181499
Value w21706(const Call& c) { (void)c;     Value t_117617 = c[0]; Value a2_117618 = c[1]; Value b_117619 = c[2]; 
return Value((less(t_117617, a2_117618, 3) && less(t_117617, b_117619, 0)));
}
// at 181878
Value w21724(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_117659 = c.fn->held_()[0];  Value t_117673 = c[0]; 
return ({ const Value t287217 = a2_117659; ({ const Value t287218[] = {Value(({ double t287219 = G.HALF9_6268; Jmax(t287219, num(add(t_117673, Value(G.HALF9_6268)))); }))}; invoke(t287217, NM(81), SITE(193548), t287218, uint32_t(1)); }); });
}
// at 182540
Value w21835(const Call& c) { (void)c;   const Value w_117970 = c.fn->held_()[0];  Value t_117971 = c[0]; 
return made(SHAPE(2937), {({ const Value t287943 = w_117970; ({ const Value t287944[] = {t_117971}; invoke(t287943, NM(81), SITE(194127), t287944, uint32_t(1)); }); })});
}
// constructor 182998
Value w21899(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value station5_118110 = c[0]; Value t288328 = c[1]; if (t288328.undef()) t288328 = TX(17278); Value folder_118111 = t288328; 
(void)({ const Value t288329 = station5_118110; set(self, NM(268), t288329, SITE(194466)); t288329; });
(void)({ const Value t288330 = folder_118111; set(self, NM(4398), t288330, SITE(194467)); t288330; });
(void)({ const Value t288331 = null; set(self, NM(4399), t288331, SITE(194468)); t288331; });
(void)({ const Value t288332 = construct(global(NM(679), SITE(194469)), nullptr, uint32_t(0)); set(self, NM(4400), t288332, SITE(194470)); t288332; });
(void)({ const Value t288333 = construct(global(NM(306), SITE(194471)), nullptr, uint32_t(0)); set(self, NM(1474), t288333, SITE(194472)); t288333; });
(void)({ const Value t288334 = Value(object()); set(self, NM(1567), t288334, SITE(194473)); t288334; });
(void)({ const Value t288335 = TX(3158); set(self, NM(673), t288335, SITE(194474)); t288335; });
(void)({ const Value t288336 = Value(object()); set(self, NM(1286), t288336, SITE(194475)); t288336; });
(void)({ const Value t288337 = construct(global(NM(306), SITE(194476)), nullptr, uint32_t(0)); set(self, NM(280), t288337, SITE(194477)); t288337; });
(void)({ const Value t288338 = Value(array()); set(self, NM(2268), t288338, SITE(194478)); t288338; });
(void)({ const double t288339 = 0.0; set(self, NM(1134), Value(t288339), SITE(194479)); t288339; });
(void)({ const double t288340 = 0.0; set(self, NM(1683), Value(t288340), SITE(194480)); t288340; });
(void)({ const Value t288341 = get(global(NM(14), SITE(194481)), NM(1384), SITE(194482)); set(self, NM(1383), t288341, SITE(194483)); t288341; });
(void)({ Value t288343; t288343 = ({ const Value t288344 = get(global(NM(421), SITE(194484)), NM(5), SITE(194485)); if (t288344.none()) goto L288342; const Value t288345 = get(t288344, NM(2561), SITE(194486)); if (t288345.none()) goto L288342; ({ const Value t288346[] = {TX(6806), Value(function(w21900, "", 0, {self}, 2))}; call(t288345, t288344, t288346, uint32_t(2)); }); }); L288342: t288343; });
return self;
}
// function 183076
Value w21916(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_118122 = c.fn->held_()[0];  Value k_118149 = c[0]; 
return Value(!truthy(lengthOf(({ const Value t288460[] = {I2_118122, k_118149}; call(G.takes_6316, undefined, t288460, uint32_t(2)); }), SITE(194586))));
}
// function 183080
Value w21918(const Call& c) { (void)c;      
return null;
}
// function 183404
Value w21952(const Call& c) { (void)c;     Value l_118271 = c[0]; 
return element(l_118271, 2.0);
}
// bonnet 183872
Value w22030(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_118516 = c[0]; Value V5_118517 = c[1]; Value G22_118518 = c[2]; Value rudy_118519 = c[3]; Value R6_118520 = c[4]; 
Value L5_118521 = get(get(get(self, NM(1137), SITE(196039)), NM(1245), SITE(196040)), NM(1067), SITE(196041)); Value q2_118522 = ({ const Value t289900 = L5_118521; !truthy(t289900) ? t289900 : (truthy(get(G22_118518, NM(148), SITE(196044))) ? get(L5_118521, NM(408), SITE(196042)) : get(L5_118521, NM(164), SITE(196043))); });
if ((!truthy(q2_118522) || less(lengthOf(q2_118522, SITE(196045)), Value(3.0), 0))) {
return undefined;
}
double w_118523 = ({ Value t289903 = element(({ const Value t289901 = q2_118522; ({ const Value t289902[] = {Value((-1.0))}; invoke(t289901, NM(81), SITE(196046), t289902, uint32_t(1)); }); }), 0.0); (num(t289903) - num(element(element(q2_118522, 0.0), 0.0))); }); Value m3_118524 = (truthy(R6_118520) ? get(get(self, NM(142), SITE(196047)), NM(160), SITE(196048)) : (truthy(rudy_118519) ? Value((num(get(get(get(get(self, NM(142), SITE(196049)), NM(81), SITE(196050)), NM(1612), SITE(196051)), NM(7), SITE(196052))) - 0.02)) : add(get(get(get(get(self, NM(142), SITE(196053)), NM(81), SITE(196054)), NM(875), SITE(196055)), NM(7), SITE(196056)), Value(0.1))));
(void)({ const Value t289904 = p_118516; ({ const Value t289905[] = {({ const Value t289906 = V5_118517; ({ const Value t289907[] = {m3_118524}; invoke(t289906, NM(477), SITE(196057), t289907, uint32_t(1)); }); }), ({ Value t289908 = get(V5_118517, NM(481), SITE(196058)); add(t289908, Value((0.05 * num(get(V5_118517, NM(152), SITE(196059)))))); }), Value(function(w22031, "", 1, {Value(w_118523), self}, 2))}; invoke(t289904, NM(81), SITE(196060), t289905, uint32_t(3)); }); });
return undefined;
}
// smoke 183881
Value w22033(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_118527 = c[0]; Value V5_118528 = c[1]; Value q2_118529 = c[2]; 
Value k_118530 = get(V5_118528, NM(152), SITE(196067)); Value G22_118531 = get(self, NM(703), SITE(196068)); Value all6_118532 = ({ const Value t289917[] = {get(get(self, NM(806), SITE(196069)), NM(495), SITE(196070))}; call(G.pipesOf2_2498, undefined, t289917, uint32_t(1)); }); Value up6_118533 = ({ const Value t289918[] = {get(get(self, NM(806), SITE(196071)), NM(495), SITE(196072))}; call(G.stubs_2499, undefined, t289918, uint32_t(1)); });
{ double n3_118534 = 0.0;
for (; ({ double t289920 = n3_118534; (t289920 < (truthy(up6_118533) ? 18.0 : 9.0)); }); (n3_118534 = (n3_118534 + 1.0))) {
{
Value E2_118535 = (truthy(up6_118533) ? element(all6_118532, ({ double t289921 = n3_118534; Jmod(t289921, num(lengthOf(all6_118532, SITE(196073)))); })) : ({ Value t289923; t289923 = ({ const Value t289924 = all6_118532; if (t289924.none()) goto L289922; element(t289924, 0.0); }); L289922: t289923; })); Value ex_118536 = (truthy(E2_118535) ? get(E2_118535, NM(7), SITE(196074)) : get(G22_118531, NM(394), SITE(196075))); Value ey_118537 = (truthy(E2_118535) ? get(E2_118535, NM(8), SITE(196076)) : Value(0.3));
double f3_118538 = ({ double t289925 = (num(get(q2_118529, NM(174), SITE(196077))) * 0.55); (t289925 - ((truthy(up6_118533) ? double(i32(n3_118534) >> (u32(1.0) & 31)) : n3_118534) * 0.09)); });
if (((f3_118538 < 0.0) || (f3_118538 > 1.4))) {
continue;
}
(void)({ double t289930 = ({ Value t289928 = ({ const Value t289926 = V5_118528; ({ const Value t289927[] = {ex_118536}; invoke(t289926, NM(477), SITE(196078), t289927, uint32_t(1)); }); }); (num(t289928) - ((0.15 + (f3_118538 * 1.1)) * num(k_118530))); }); double t289931 = ({ Value t289929 = get(V5_118528, NM(8), SITE(196079)); (num(t289929) - (num(add(ey_118537, Value((f3_118538 * 0.55)))) * num(k_118530))); }); double t289932 = ((0.1 + (f3_118538 * 0.42)) * num(k_118530)); Value t289933 = listed({Value(190.0), Value(192.0), Value(190.0)}); f425(x_118527, Value(t289930), Value(t289931), t289932, t289933, Value((0.5 * (1.0 - (f3_118538 / 1.4)))), Value(n3_118534)); });
}
} }
return undefined;
}
// low9 184150
double f22097(double n3_118675, Value car3_118670) { Globals& G = *now_; 
return (Jround((num(({ const Value t290375[] = {Value(((n3_118675 - num(get(car3_118670, NM(6), SITE(196503)))) / n3_118675))}; call(G.clamp54_6335, undefined, t290375, uint32_t(1)); })) * 10.0)) / 10.0);
}
// function 184352
Value w22136(const Call& c) { (void)c;     Value p2_118785 = c[0]; 
{ double n3_118786 = 0.0;
for (; (n3_118786 < 3.0); (n3_118786 = (n3_118786 + 1.0))) {
(void)({ const Value t290546 = p2_118785; ({ const Value t290547[] = {Value(0.0), Value((n3_118786 * 0.012)), Value(function(w22137, "", 1, {}, 2)), Value((0.1 * (n3_118786 - 1.0)))}; invoke(t290546, NM(664), SITE(196645), t290547, uint32_t(4)); }); });
} }
(void)({ const Value t290548 = p2_118785; ({ const Value t290549[] = {Value(0.0), Value(0.05), Value(0.016), TX(17366), Value(0.0)}; invoke(t290548, NM(171), SITE(196646), t290549, uint32_t(5)); }); });
return undefined;
}
// function 185138
Value w22243(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119127 = c[0]; 
return ({ const Value t291414[] = {p2_119127, listed({listed({Value(0.0), Value(0.13), Value(0.19), TX(4377), TX(4163)}), listed({Value(0.17), Value(0.11), Value(0.15), TX(1834)}), listed({Value(0.32), Value(0.15), Value(0.22), TX(17487), TX(17488)}), listed({Value(0.52), Value(0.1), Value(0.13), TX(12099)})})}; call(G.tins_2452, undefined, t291414, uint32_t(2)); });
}
// notes 186425
Value w22395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on14_119832 = equal(get(self, NM(220), SITE(198769)), TX(3343)); Value t_119833 = (on14_119832 ? get(self, NM(174), SITE(198770)) : Value(0.0)); double FLY2_119836 = 0.36; Value L5_119837 = get(self, NM(207), SITE(198771));
double out10_119838 = 0.0; double down5_119839 = 0.0;
if (on14_119832) {
{ double i_119854 = 0.0;
for (; (i_119854 < 50.0); (i_119854 = (i_119854 + 1.0))) {
{
if (less(t_119833, Value((num(f22397(i_119854)) - FLY2_119836)), 1)) {
(out10_119838 = (out10_119838 + 1.0));
}
if (less(t_119833, f22397(i_119854), 1)) {
(down5_119839 = (down5_119839 + 1.0));
}
}
} }
}
double full_119840 = (1.0 - ((out10_119838 / 50.0) * 0.86));
Value heap5_119842 = Value(function(w22399, "heap5", 2, {L5_119837, self}, 2));
{ double s2_119866 = 0.0;
for (; (s2_119866 < 5.0); (s2_119866 = (s2_119866 + 1.0))) {
{
Value m3_119867 = ({ const Value t293357[] = {Value(({ double t293358 = down5_119839; (t293358 - (s2_119866 * 10.0)); })), Value(0.0), Value(10.0)}; call(G.clamp58_6448, undefined, t293357, uint32_t(3)); });
if (truthy(m3_119867)) {
(void)({ const Value t293359[] = {Value(s2_119866), m3_119867}; call(heap5_119842, undefined, t293359, uint32_t(2)); });
}
}
} }
double th2_119843 = (0.003 + (0.021 * full_119840)); double w_119844 = 0.162; double h4_119845 = 0.108; double rot_119846 = 0.05;
(void)({ const Value t293360 = self; ({ const Value t293361[] = {Value(1.0), Value(0.0), Value((-0.004)), Value(0.105), Value(0.08), Value(0.62)}; invoke(t293360, NM(4440), SITE(198772), t293361, uint32_t(6)); }); });
Value face7_119847 = Value(function(w22402, "face7", 2, {Value(w_119844), Value(h4_119845), Value(rot_119846), self}, 2));
{ double z_119873 = 0.0;
for (; (z_119873 < th2_119843); (void)(z_119873 = (z_119873 + 0.0022))) {
(void)({ const Value t293363[] = {Value(z_119873), ((z_119873 < 0.001) ? TX(17688) : TX(17689)), ((z_119873 < 0.001) ? Value(1.0) : TX(17690))}; call(face7_119847, undefined, t293363, uint32_t(3)); });
} }
double mouth2_119848 = (num(({ const Value t293364[] = {t_119833, Value(0.25), Value(0.5)}; call(G.st4_6451, undefined, t293364, uint32_t(3)); })) * (on14_119832 ? 1.0 : 0.0));
if (((mouth2_119848 > 0.01) && (out10_119838 < 50.0))) {
(void)({ const Value t293365 = self; ({ const Value t293366[] = {Value(1.0), Value((th2_119843 * 0.6)), Value(function(w22405, "", 1, {Value(h4_119845), Value(mouth2_119848), Value(rot_119846), self}, 2))}; invoke(t293365, NM(1301), SITE(198773), t293366, uint32_t(3)); }); });
}
(void)({ const Value t293367[] = {Value(th2_119843), TX(17691)}; call(face7_119847, undefined, t293367, uint32_t(2)); });
(void)({ const Value t293368 = self; ({ const Value t293369[] = {Value(1.0), Value(th2_119843), Value(function(w22408, "", 1, {Value(w_119844), Value(h4_119845), Value(mouth2_119848), Value(rot_119846)}, 2))}; invoke(t293368, NM(1301), SITE(198774), t293369, uint32_t(3)); }); });
Value b_119849 = (on14_119832 ? ({ const Value t293370[] = {t_119833, Value(0.06), Value(0.3)}; call(G.st4_6451, undefined, t293370, uint32_t(3)); }) : Value(0.0));
if (less(b_119849, Value(1.0), 0)) {
{ Box* z_119879 = box(Value(0.0));
for (bool t293371 = false;; t293371 = true) { if (t293371) { z_119879 = box(z_119879->v); (void)(z_119879->v = add(z_119879->v, Value(0.004)));
 } if (!less(z_119879->v, Value((th2_119843 + 0.001)), 2)) break;
(void)({ const Value t293372 = self; ({ const Value t293373[] = {Value(1.0), z_119879->v, Value(function(w22410, "", 1, {b_119849, Value(h4_119845), Value(reinterpret_cast<uint64_t>(z_119879), 0), Value(th2_119843), Value(rot_119846)}, 2))}; invoke(t293372, NM(1301), SITE(198775), t293373, uint32_t(3)); }); });
} }
} else {
(void)({ const Value t293374 = self; ({ const Value t293375[] = {Value(1.0), Value(0.001), Value(function(w22412, "", 1, {Value(w_119844)}, 2))}; invoke(t293374, NM(1301), SITE(198776), t293375, uint32_t(3)); }); });
}
if (on14_119832) {
{ Box* i_119884 = box(Value(0.0));
for (bool t293376 = false;; t293376 = true) { if (t293376) { i_119884 = box(i_119884->v); (i_119884->v = Value((num(i_119884->v) + 1.0)));
 } if (!less(i_119884->v, Value(50.0), 0)) break;
{
double u_119885 = (((num(t_119833) - num(f22397(num(i_119884->v)))) + FLY2_119836) / FLY2_119836);
if (((u_119885 <= 0.0) || (u_119885 >= 1.0))) {
continue;
}
double s2_119886 = double(i32((num(i_119884->v) / 10.0)) | i32(0.0)); const Value t293379 = listOf(({ const Value t293377 = self; ({ const Value t293378[] = {Value(s2_119886)}; invoke(t293377, NM(1803), SITE(198777), t293378, uint32_t(1)); }); })); Value X_119887 = element(t293379, 0.0); Value Y_119888 = element(t293379, 1.0); const Value t293380 = listOf(f22398(num(i_119884->v))); Value r4_119889 = element(t293380, 0.0); Value uu_119890 = element(t293380, 1.0); Value vv_119891 = element(t293380, 2.0); const Value t293383 = listOf(({ const Value t293381 = self; ({ const Value t293382[] = {Value(1.0), Value(0.0), Value(((h4_119845 / 2.0) + 0.02)), Value(0.0)}; invoke(t293381, NM(1044), SITE(198778), t293382, uint32_t(4)); }); })); Value X0_119892 = element(t293383, 0.0); Value Y0_119893 = element(t293383, 1.0); Value e_119894 = ({ const Value t293384[] = {Value(u_119885)}; call(G.ease28_6450, undefined, t293384, uint32_t(1)); }); double z_119895 = (((0.02 * (1.0 - u_119885)) + ((0.3 * u_119885) * (1.0 - u_119885))) + (Jmod(num(i_119884->v), 10.0) * 0.0011));
(void)({ const Value t293385 = self; ({ const Value t293386[] = {listed({({ const Value t293387[] = {X0_119892, X_119887, e_119894}; call(G.mix34_6449, undefined, t293387, uint32_t(3)); }), ({ const Value t293388[] = {Y0_119893, Y_119888, e_119894}; call(G.mix34_6449, undefined, t293388, uint32_t(3)); })}), Value(z_119895), Value(function(w22413, "", 1, {uu_119890, Value(u_119885), vv_119891, r4_119889, Value(reinterpret_cast<uint64_t>(i_119884), 0), self}, 2))}; invoke(t293385, NM(1301), SITE(198779), t293386, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 186442
Value w22401(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* i_119860 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value m3_119857 = c.fn->held_()[1];  Value p2_119865 = c[0]; 
return ({ const Value t293412 = self; ({ const Value t293413[] = {p2_119865, Value((({ Value t293414 = i_119860->v; equal(t293414, Value((num(m3_119857) - 1.0))); }) || ({ Value t293415 = i_119860->v; equal(t293415, Value((num(m3_119857) - 2.0))); })))}; invoke(t293412, NM(742), SITE(198786), t293413, uint32_t(2)); }); });
}
// function 186493
Value w22419(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double w_119902 = num(c.fn->held_()[0]); const double h4_119903 = num(c.fn->held_()[1]); const Value u_119900 = c.fn->held_()[2];  Value p_119937 = c[0]; 
(void)({ const Value t293497 = p_119937; ({ const Value t293498[] = {TX(17708), Value((((-w_119902) / 2.0) + 0.012)), Value(((h4_119903 / 2.0) - 0.036)), Value(0.036), TX(17709), TX(13)}; invoke(t293497, NM(174), SITE(198828), t293498, uint32_t(6)); }); });
(void)({ const Value t293499 = p_119937; ({ const Value t293500[] = {listed({listed({Value((((-w_119902) / 2.0) + 0.012)), Value(((h4_119903 / 2.0) - 0.043))}), listed({Value(((w_119902 / 2.0) - 0.012)), Value(((h4_119903 / 2.0) - 0.043))})}), TX(17514), Value(0.003)}; invoke(t293499, NM(117), SITE(198829), t293500, uint32_t(3)); }); });
(void)({ const Value t293501 = p_119937; ({ const Value t293502[] = {TX(17710), Value((((-w_119902) / 2.0) + 0.012)), Value(((h4_119903 / 2.0) - 0.065)), Value(0.0168), TX(17711), TX(13), Value(600.0)}; invoke(t293501, NM(174), SITE(198830), t293502, uint32_t(7)); }); });
{ double i_119938 = 0.0;
for (; (i_119938 < 6.0); (i_119938 = (i_119938 + 1.0))) {
(void)({ const Value t293504 = p_119937; ({ const Value t293505[] = {listed({listed({Value((((-w_119902) / 2.0) + 0.012)), Value((((h4_119903 / 2.0) - 0.078) - (i_119938 * 0.0105)))}), listed({Value((((w_119902 / 2.0) - 0.014) - (0.03 * num(({ const Value t293506[] = {Value(3.0), Value(i_119938)}; call(G.hash_268, undefined, t293506, uint32_t(2)); }))))), Value((((h4_119903 / 2.0) - 0.078) - (i_119938 * 0.0105)))})}), TX(17712), Value(0.0024)}; invoke(t293504, NM(117), SITE(198831), t293505, uint32_t(3)); }); });
} }
(void)({ const Value t293507 = p_119937; ({ const Value t293508[] = {listed({listed({Value((((-w_119902) / 2.0) + 0.02)), Value((((-h4_119903) / 2.0) + 0.024))}), listed({Value(((w_119902 / 2.0) - 0.02)), Value((((-h4_119903) / 2.0) + 0.024))})}), TX(17711), Value(0.0016)}; invoke(t293507, NM(117), SITE(198832), t293508, uint32_t(3)); }); });
(void)({ const Value t293509 = p_119937; ({ const Value t293510[] = {listed({listed({Value((((-w_119902) / 2.0) + 0.01)), Value((((-h4_119903) / 2.0) + 0.024))}), listed({Value((((-w_119902) / 2.0) + 0.016)), Value((((-h4_119903) / 2.0) + 0.034))})}), TX(17514), Value(0.002)}; invoke(t293509, NM(117), SITE(198833), t293510, uint32_t(3)); }); });
(void)({ const Value t293511 = p_119937; ({ const Value t293512[] = {listed({listed({Value((((-w_119902) / 2.0) + 0.016)), Value((((-h4_119903) / 2.0) + 0.024))}), listed({Value((((-w_119902) / 2.0) + 0.01)), Value((((-h4_119903) / 2.0) + 0.034))})}), TX(17514), Value(0.002)}; invoke(t293511, NM(117), SITE(198834), t293512, uint32_t(3)); }); });
(void)({ const Value t293513 = p_119937; ({ const Value t293514[] = {Value(0.004), Value((((-h4_119903) / 2.0) + 0.03)), Value(function(w22420, "", 1, {u_119900, self}, 2))}; invoke(t293513, NM(664), SITE(198835), t293514, uint32_t(3)); }); });
return undefined;
}
// M7 186505
Value f22421(Value a3_119940, Value b2_119941, Value up6_119913) { 
return ({ const Value t293517 = a3_119940; ({ const Value t293518[] = {Value(function(w22422, "", 2, {b2_119941, up6_119913}, 2))}; invoke(t293517, NM(16), SITE(198837), t293518, uint32_t(1)); }); });
}
// text 186762
Value w22454(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120018 = c[0]; Value s2_120019 = c[1]; Value a2_120020 = c[2]; Value b_120021 = c[3]; Value size2_120022 = c[4]; Value w_120023 = c[5]; Value col_120024 = c[6]; Value t293709 = c[7]; if (t293709.undef()) t293709 = Value(600.0); Value bold_120025 = t293709; 
Value x_120026 = get(p_120018, NM(7), SITE(199004));
(void)({ const Value t293710 = glue({bold_120025, TX(12070)}); set(x_120026, NM(26), t293710, SITE(199005)); t293710; });
double wide4_120027 = ((num(get(({ const Value t293711 = x_120026; ({ const Value t293712[] = {s2_120019}; invoke(t293711, NM(28), SITE(199006), t293712, uint32_t(1)); }); }), NM(29), SITE(199007))) / 20.0) * num(size2_120022));
(void)({ const Value t293713 = p_120018; ({ const Value t293714[] = {s2_120019, a2_120020, b_120021, (less(Value(wide4_120027), w_120023, 1) ? Value(((num(size2_120022) * num(w_120023)) / wide4_120027)) : size2_120022), col_120024, TX(11), bold_120025}; invoke(t293713, NM(174), SITE(199008), t293714, uint32_t(7)); }); });
return undefined;
}
// function 186955
Value w22484(const Call& c) { (void)c;   const Value tip2_120130 = c.fn->held_()[0];  Value p2_120135 = c[0]; 
return ({ const Value t294060 = p2_120135; ({ const Value t294061[] = {Value((num(tip2_120130) * 0.1)), Value((0.11 + (0.03 * num(tip2_120130)))), Value(0.5), Value(0.009)}; invoke(t294060, NM(239), SITE(199255), t294061, uint32_t(4)); }); });
}
// function 188230
Value w22666(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120810 = c[0]; 
(void)({ const Value t295702 = p2_120810; ({ const Value t295703[] = {Value(0.03), Value(0.07), Value(0.4), Value(0.012)}; invoke(t295702, NM(239), SITE(200074), t295703, uint32_t(4)); }); });
(void)({ const Value t295704 = p2_120810; ({ const Value t295705[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.016), TX(17103), G.INK21_6520, Value(0.003), Value(0.003)}; invoke(t295704, NM(61), SITE(200075), t295705, uint32_t(8)); }); });
(void)({ const Value t295706 = p2_120810; ({ const Value t295707[] = {Value(0.05), Value(0.0), Value(0.055), Value(0.016), TX(4425), G.INK21_6520, Value(0.003), Value(0.003)}; invoke(t295706, NM(61), SITE(200076), t295707, uint32_t(8)); }); });
(void)({ const Value t295708 = p2_120810; ({ const Value t295709[] = {Value(0.104), Value(0.001), Value(0.012), Value(0.014), TX(17959), Value(0.0)}; invoke(t295708, NM(61), SITE(200077), t295709, uint32_t(6)); }); });
{ double i_120811 = 0.0;
for (; (i_120811 < 5.0); (i_120811 = (i_120811 + 1.0))) {
(void)({ const Value t295711 = p2_120810; ({ const Value t295712[] = {Value((0.12 + (0.05 * num(({ const Value t295713[] = {Value(1.0), Value(i_120811)}; call(G.hash_268, undefined, t295713, uint32_t(2)); }))))), Value(((-0.01) + (0.02 * num(({ const Value t295714[] = {Value(2.0), Value(i_120811)}; call(G.hash_268, undefined, t295714, uint32_t(2)); }))))), Value(0.012), Value(0.005), TX(4421), Value(0.0)}; invoke(t295711, NM(61), SITE(200078), t295712, uint32_t(6)); }); });
} }
return undefined;
}
// back 188340
Value w22688(const Call& c) { Globals& G = *now_; (void)c;     Value p_120849 = c[0]; Value w_120850 = c[1]; Value h4_120851 = c[2]; 
(void)({ const Value t295851[] = {p_120849, w_120850, h4_120851, TX(17983), TX(17984)}; call(G.night10_6539, undefined, t295851, uint32_t(5)); });
{ double i_120852 = 0.0;
for (; (i_120852 < 9.0); (i_120852 = (i_120852 + 1.0))) {
(void)({ const Value t295853 = p_120849; ({ const Value t295854[] = {listed({listed({Value(((i_120852 * 1.5) - 0.9)), Value(0.3)}), listed({Value(((i_120852 * 1.5) + 0.1)), Value((1.0 + (0.5 * num(({ const Value t295855[] = {Value(i_120852), Value(3.0)}; call(G.hash_268, undefined, t295855, uint32_t(2)); })))))}), listed({Value(((i_120852 * 1.5) + 1.2)), Value(0.3)})}), (truthy(Jmod(i_120852, 2.0)) ? TX(17985) : TX(17986)), Value(0.0)}; invoke(t295853, NM(124), SITE(200127), t295854, uint32_t(3)); }); });
} }
(void)({ const Value t295856 = p_120849; ({ const Value t295857[] = {Value((-0.1)), Value(0.3), add(w_120850, Value(0.2)), Value(0.16), TX(17987), Value(0.0)}; invoke(t295856, NM(61), SITE(200128), t295857, uint32_t(6)); }); });
(void)({ const Value t295858[] = {p_120849, w_120850, TX(17988), Value(0.3)}; call(G.tarmac2_6541, undefined, t295858, uint32_t(4)); });
{ double a2_120853 = 0.2;
for (; less(Value(a2_120853), w_120850, 0); (void)(a2_120853 = (a2_120853 + 1.6))) {
(void)({ const Value t295860 = p_120849; ({ const Value t295861[] = {Value(a2_120853), Value(0.1), Value(0.8), Value(0.035), TX(17989), Value(0.0)}; invoke(t295860, NM(61), SITE(200129), t295861, uint32_t(6)); }); });
} }
for (Walk t295862(listed({Value(0.55), Value((-0.55))})); t295862.next();) { Value r4_120854 = t295862.now();
(void)({ const Value t295863 = p_120849; ({ const Value t295864[] = {Value(5.9), Value((-0.1)), Value(function(w22689, "", 1, {}, 2)), Value((num(r4_120854) * 0.5)), Value(1.2), Value(0.9)}; invoke(t295863, NM(664), SITE(200130), t295864, uint32_t(6)); }); });
}
return undefined;
}
// function 189491
Value w22850(const Call& c) { Globals& G = *now_; (void)c;     Value p_121389 = c[0]; Value w_121390 = c[1]; Value h4_121391 = c[2]; 
(void)({ const Value t297161[] = {p_121389, w_121390, add(h4_121391, Value(0.1)), Value((-0.05))}; call(G.board9_6552, undefined, t297161, uint32_t(4)); });
(void)({ const Value t297162 = p_121389; ({ const Value t297163[] = {Value(0.2), Value(0.02), Value(function(w22851, "", 1, {}, 2)), Value(0.05)}; invoke(t297162, NM(664), SITE(200787), t297163, uint32_t(4)); }); });
(void)({ const Value t297164 = p_121389; ({ const Value t297165[] = {Value(0.1), Value(0.2), Value(function(w22852, "", 1, {}, 2))}; invoke(t297164, NM(664), SITE(200788), t297165, uint32_t(3)); }); });
(void)({ const Value t297166 = p_121389; ({ const Value t297167[] = {Value(0.075), Value(0.06), Value(function(w22853, "", 1, {}, 2)), Value(0.3)}; invoke(t297166, NM(664), SITE(200789), t297167, uint32_t(4)); }); });
return undefined;
}
// function 189525
Value w22856(const Call& c) { (void)c;     Value p_121400 = c[0]; Value w_121401 = c[1]; Value h4_121402 = c[2]; Value q2_121403 = c[3]; 
(void)({ const Value t297208 = p_121400; ({ const Value t297209[] = {Value((-0.1)), Value((-0.2)), add(w_121401, Value(0.2)), add(h4_121402, Value(0.3)), ({ const Value t297210 = p_121400; ({ const Value t297211[] = {Value(0.0), Value(0.0), w_121401, h4_121402, listed({Value(0.0), TX(18207)}), listed({Value(0.5), TX(18144)}), listed({Value(1.0), TX(18208)})}; invoke(t297210, NM(127), SITE(200807), t297211, uint32_t(7)); }); }), Value(0.0)}; invoke(t297208, NM(61), SITE(200808), t297209, uint32_t(6)); }); });
(void)({ const Value t297212 = p_121400; ({ const Value t297213[] = {Value((-0.1)), Value((num(h4_121402) * 0.86)), add(w_121401, Value(0.2)), Value(0.006), TX(4078), Value(0.0)}; invoke(t297212, NM(61), SITE(200809), t297213, uint32_t(6)); }); });
Value post2_121404 = ({ const Value t297214 = q2_121403; ({ const Value t297215[] = {TX(77), TX(1780)}; invoke(t297214, NM(4446), SITE(200810), t297215, uint32_t(2)); }); }); Value f3_121405 = ({ const Value t297219 = ({ Value t297217; t297217 = ({ const Value t297218 = get(q2_121403, NM(267), SITE(200811)); if (t297218.none()) goto L297216; get(t297218, NM(116), SITE(200812)); }); L297216: t297217; }); truthy(t297219) ? t297219 : Value(object()); }); Value d_121406 = ({ const Value t297223 = ({ Value t297221; t297221 = ({ const Value t297222 = get(q2_121403, NM(267), SITE(200813)); if (t297222.none()) goto L297220; get(t297222, NM(550), SITE(200814)); }); L297220: t297221; }); truthy(t297223) ? t297223 : Value(object()); });
(void)({ const Value t297224 = p_121400; ({ const Value t297225[] = {Value(0.1), Value(0.03), Value(function(w22857, "", 1, {post2_121404, q2_121403, d_121406}, 2)), Value((-0.03))}; invoke(t297224, NM(664), SITE(200815), t297225, uint32_t(4)); }); });
if (truthy(post2_121404)) {
{
(void)({ const Value t297226 = p_121400; ({ const Value t297227[] = {Value(0.42), Value(0.2), Value(function(w22858, "", 1, {}, 2)), Value(0.03)}; invoke(t297226, NM(664), SITE(200816), t297227, uint32_t(4)); }); });
(void)({ const Value t297228 = p_121400; ({ const Value t297229[] = {Value(0.4), Value(0.03), Value(function(w22859, "", 1, {}, 2)), Value((-0.02))}; invoke(t297228, NM(664), SITE(200817), t297229, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t297230 = p_121400; ({ const Value t297231[] = {Value(0.44), Value(0.06), Value(function(w22860, "", 1, {q2_121403}, 2)), Value(0.04)}; invoke(t297230, NM(664), SITE(200818), t297231, uint32_t(4)); }); });
(void)({ const Value t297232 = p_121400; ({ const Value t297233[] = {Value(0.5), Value(0.33), Value(function(w22862, "", 1, {}, 2)), Value((-0.05))}; invoke(t297232, NM(664), SITE(200819), t297233, uint32_t(4)); }); });
}
}
return undefined;
}
// back 190112
Value w22961(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121634 = c.fn->held_()[0];  Value p_121635 = c[0]; Value w_121636 = c[1]; Value h4_121637 = c[2]; 
(void)({ const Value t298028[] = {p_121635, w_121636, h4_121637, made(SHAPE(3144), {listed({TX(18272), TX(18360)}), Value(1.0), Value(5.7), Value(0.34)})}; call(G.strip3_6612, undefined, t298028, uint32_t(4)); });
(void)({ const Value t298029[] = {p_121635, Value((-0.1)), Value(3.5), Value(0.42), made(SHAPE(1193), {Value(!truthy(({ Value t298031; t298031 = ({ const Value t298033 = ({ const Value t298032 = get(q2_121634, NM(267), SITE(201140)); if (t298032.none()) goto L298030; get(t298032, NM(116), SITE(201141)); }); if (t298033.none()) goto L298030; get(t298033, NM(100), SITE(201142)); }); L298030: t298031; })))})}; call(G.rail2_6588, undefined, t298029, uint32_t(5)); });
(void)({ const Value t298034[] = {p_121635, Value(3.9), Value(0.02), Value(0.4)}; call(G.flagline_6590, undefined, t298034, uint32_t(4)); });
(void)({ const Value t298035[] = {p_121635, Value(3.98), Value(0.42)}; call(G.eye4_6589, undefined, t298035, uint32_t(3)); });
return undefined;
}
// live 190750
Value w23077(const Call& c) { Globals& G = *now_; (void)c;     Value p_122010 = c[0]; Value t_122011 = c[1]; Value q3_122012 = c[2]; 
double y_122013 = (num(get(q3_122012, NM(542), SITE(201572))) / 2.0); double j_122014 = ({ double t298973 = (0.003 * num(({ const Value t298972[] = {Value((num(t_122011) * 17.0))}; call(G.sin12_6578, undefined, t298972, uint32_t(1)); }))); (t298973 * (truthy(get(q3_122012, NM(780), SITE(201573))) ? 0.0 : 1.0)); });
(void)f6779(p_122010, TX(265), Value((0.42 + j_122014)), Value((y_122013 - 0.03)), Value((-0.22)), 1.15, get(G.CUFF_6628, NM(2208), SITE(201574)));
(void)({ const Value t298974 = p_122010; ({ const Value t298975[] = {listed({listed({Value(0.42), Value((y_122013 - 0.07))}), listed({Value(0.52), Value((y_122013 - 0.1))}), listed({Value(0.53), Value((y_122013 - 0.02))}), listed({Value(0.43), Value((y_122013 + 0.02))})}), TX(18515), Value(0.0)}; invoke(t298974, NM(124), SITE(201575), t298975, uint32_t(3)); }); });
(void)f6779(p_122010, TX(4984), Value((0.5 + j_122014)), Value((y_122013 + 0.12)), Value((-2.0)), 1.1, ({ Obj* t298976 = object(1); copyInto(t298976, get(G.CUFF_6628, NM(2208), SITE(201576))); Value{t298976}; }));
return undefined;
}
// live 190821
Value w23093(const Call& c) { Globals& G = *now_; (void)c;     Value p_122057 = c[0]; Value t_122058 = c[1]; Value q3_122059 = c[2]; 
double y_122060 = (num(get(q3_122059, NM(542), SITE(201637))) * 0.22); bool fence_122061 = (equal(get(q3_122059, NM(1128), SITE(201638)), TX(14030)) && less(({ const Value t299084[] = {q3_122059, t_122058}; call(G.now3_6625, undefined, t299084, uint32_t(2)); }), Value(0.4), 1)); Value what_122062 = (equal(get(q3_122059, NM(1128), SITE(201639)), TX(13892)) ? ({ const Value t299085[] = {({ const Value t299086[] = {q3_122059, t_122058}; call(G.now3_6625, undefined, t299086, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st5_6477, undefined, t299085, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t299087[] = {p_122057, Value(1.24), Value((y_122060 - 0.1)), Value((-0.12)), Value(function(w23094, "", 1, {}, 2))}; call(G.slipOf_6635, undefined, t299087, uint32_t(5)); });
(void)({ double t299093 = (num(({ const Value t299088[] = {q3_122059, Value(1.25)}; call(G.pit2_6623, undefined, t299088, uint32_t(2)); })) - 0.04); f6771(p_122057, TX(2649), 0.56, Value(t299093), 1.25, made(SHAPE(3198), {t_122058, TX(1375), (fence_122061 ? listed({Value(0.1), Value((-0.5))}) : listed({Value(0.24), Value((-0.34))})), TX(4984), (fence_122061 ? Value(0.0) : Value(function(w23095, "", 2, {}, 2))), ({ const Value t299089 = q3_122059; ({ const Value t299090[] = {TX(2649), t_122058}; invoke(t299089, NM(2503), SITE(201640), t299090, uint32_t(2)); }); }), (fence_122061 ? TX(2) : (truthy(({ const Value t299091 = q3_122059; ({ const Value t299092[] = {TX(2649), t_122058}; invoke(t299091, NM(2503), SITE(201641), t299092, uint32_t(2)); }); })) ? TX(2) : TX(3002))), Value((truthy(what_122062) ? 1.0 : (-0.2))), (truthy(what_122062) ? TX(4957) : TX(4956)), Value((fence_122061 ? (-0.06) : 0.05))})); });
if (truthy(what_122062)) {
(void)({ const Value t299094 = p_122057; ({ const Value t299095[] = {Value(1.52), Value(((y_122060 - 0.02) + (0.3 * (1.0 - num(what_122062))))), Value(function(w23097, "", 1, {}, 2))}; invoke(t299094, NM(664), SITE(201642), t299095, uint32_t(3)); }); });
}
(void)({ const Value t299096[] = {p_122057, t_122058, Value(0.98), Value((num(get(q3_122059, NM(542), SITE(201643))) - 0.12)), Value(0.12), Value(1.4)}; call(G.moth_6572, undefined, t299096, uint32_t(6)); });
return undefined;
}
// live 191026
Value w23133(const Call& c) { Globals& G = *now_; (void)c;     Value p_122184 = c[0]; Value t_122185 = c[1]; Value q3_122186 = c[2]; 
double y_122187 = ((num(get(q3_122186, NM(542), SITE(201785))) / 2.0) - 0.15); Value u_122188 = ({ const Value t299401[] = {q3_122186, t_122185, Value(0.6), Value(0.5)}; call(G.since_6624, undefined, t299401, uint32_t(4)); }); Value v_122189 = ({ const Value t299402[] = {q3_122186, t_122185, Value(1.4), Value(1.2)}; call(G.since_6624, undefined, t299402, uint32_t(4)); });
(void)({ const Value t299403 = p_122184; ({ const Value t299404[] = {Value(0.13), Value(y_122187), Value(function(w23134, "", 1, {u_122188, v_122189}, 2)), Value(0.03)}; invoke(t299403, NM(664), SITE(201786), t299404, uint32_t(4)); }); });
(void)f6779(p_122184, TX(5016), Value(0.02), Value((y_122187 + 0.08)), Value(0.15), 0.8, get(G.CUFF_6628, NM(85), SITE(201787)));
(void)({ double t299407 = ((y_122187 + 0.16) + (0.004 * num(({ const Value t299405[] = {t_122185}; call(G.sin12_6578, undefined, t299405, uint32_t(1)); })))); f6779(p_122184, TX(5016), Value(0.53), Value(t299407), Value(0.1), 0.75, ({ Obj* t299406 = object(2); copyInto(t299406, get(G.CUFF_6628, NM(3726), SITE(201788))); t299406->put(NM(370), Value((-1.0))); Value{t299406}; })); });
return undefined;
}
// pays 191700
Value w23257(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_122529 = c[0]; Value duel_122530 = c[1]; 
return glue({TX(18664), (truthy(duel_122530) ? TX(763) : TX(2)), TX(5097), ({ const Value t300422 = ({ const Value t300420 = l_122529; ({ const Value t300421[] = {Value(function(w23258, "", 2, {duel_122530}, 2))}; invoke(t300420, NM(16), SITE(202670), t300421, uint32_t(1)); }); }); ({ const Value t300423[] = {TX(2)}; invoke(t300422, NM(17), SITE(202671), t300423, uint32_t(1)); }); }), TX(2848)});
}
// steeple 191828
Value w23283(const Call& c) { (void)c;     Value p_122656 = c[0]; Value a2_122657 = c[1]; Value y_122658 = c[2]; Value s2_122659 = c[3]; Value t300695 = c[4]; if (t300695.undef()) t300695 = Value(object()); Value o_122660 = t300695; 
(void)({ const Value t300696 = p_122656; ({ const Value t300697[] = {Value((num(a2_122657) - (0.17 * num(s2_122659)))), y_122658, Value((0.34 * num(s2_122659))), Value((1.0 * num(s2_122659))), ({ const Value t300698 = get(o_122660, NM(621), SITE(202925)); truthy(t300698) ? t300698 : TX(16975); }), TX(18738), Value(0.01)}; invoke(t300696, NM(61), SITE(202926), t300697, uint32_t(7)); }); });
(void)({ const Value t300699 = p_122656; ({ const Value t300700[] = {listed({listed({Value((num(a2_122657) - (0.22 * num(s2_122659)))), add(y_122658, Value((1.0 * num(s2_122659))))}), listed({add(a2_122657, Value((0.22 * num(s2_122659)))), add(y_122658, Value((1.0 * num(s2_122659))))}), listed({a2_122657, add(y_122658, Value((1.75 * num(s2_122659))))})}), ({ const Value t300701 = get(o_122660, NM(565), SITE(202927)); truthy(t300701) ? t300701 : TX(18744); }), TX(18745), Value(0.01)}; invoke(t300699, NM(124), SITE(202928), t300700, uint32_t(4)); }); });
(void)({ const Value t300702 = p_122656; ({ const Value t300703[] = {Value((num(a2_122657) - (0.07 * num(s2_122659)))), add(y_122658, Value((0.68 * num(s2_122659)))), Value((0.14 * num(s2_122659))), Value((0.2 * num(s2_122659))), TX(18746), Value(0.0)}; invoke(t300702, NM(61), SITE(202929), t300703, uint32_t(6)); }); });
(void)({ const Value t300704 = p_122656; ({ const Value t300705[] = {listed({listed({a2_122657, add(y_122658, Value((1.75 * num(s2_122659))))}), listed({a2_122657, add(y_122658, Value((1.95 * num(s2_122659))))})}), TX(4161), Value((0.02 * num(s2_122659)))}; invoke(t300704, NM(117), SITE(202930), t300705, uint32_t(3)); }); });
(void)({ const Value t300706 = p_122656; ({ const Value t300707[] = {listed({listed({Value((num(a2_122657) - (0.05 * num(s2_122659)))), add(y_122658, Value((1.87 * num(s2_122659))))}), listed({add(a2_122657, Value((0.05 * num(s2_122659)))), add(y_122658, Value((1.87 * num(s2_122659))))})}), TX(4161), Value((0.02 * num(s2_122659)))}; invoke(t300706, NM(117), SITE(202931), t300707, uint32_t(3)); }); });
return undefined;
}
// function 193028
Value w23516(const Call& c) { (void)c;   const Value i_123235 = c.fn->held_()[0];  Value c2_123236 = c[0]; 
return Value(equal(get(c2_123236, NM(495), SITE(204338)), i_123235));
}
// home 193030
Value w23517(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123237 = c[0]; 
Value s2_123238 = get(self, NM(103), SITE(204339)); Value now4_123239 = f5963(s2_123238); Value car3_123240 = get(now4_123239, NM(1137), SITE(204340)); Value q2_123241 = get(self, NM(4466), SITE(204341)); Value out10_123242 = listed({(truthy(({ const Value t302475 = q2_123241; !truthy(t302475) ? t302475 : Value(({ Value t302474 = get(q2_123241, NM(2121), SITE(204345)); equal(t302474, get(s2_123238, NM(2121), SITE(204346))); })); })) ? ({ const Value t302472 = self; ({ const Value t302473[] = {get(q2_123241, NM(221), SITE(204342)), get(q2_123241, NM(2239), SITE(204343)), listed({TX(3353)})}; invoke(t302472, NM(1080), SITE(204344), t302473, uint32_t(3)); }); }) : TX(2)), ({ const Value t302476 = self; invoke(t302476, NM(2308), SITE(204347), nullptr, uint32_t(0)); })});
Value fresh5_123243 = ({ const Value t302477 = get(now4_123239, NM(2385), SITE(204348)); !truthy(t302477) ? t302477 : Value(!truthy(get(get(now4_123239, NM(2385), SITE(204349)), NM(2162), SITE(204350)))); });
for (Walk t302478(get(now4_123239, NM(2386), SITE(204351))); t302478.next();) { Value g_123245 = t302478.now();
if ((equal(get(g_123245, NM(83), SITE(204352)), TX(1320)) && !truthy(fresh5_123243))) {
(void)({ const Value t302479 = out10_123242; ({ const Value t302480[] = {Value((less(lengthOf(get(g_123245, NM(39), SITE(204353)), SITE(204354)), Value(230.0), 1) ? 1.0 : 2.0)), Value(0.0), glue({TX(18963), ({ const Value t302481 = self; ({ const Value t302482[] = {g_123245}; invoke(t302481, NM(4476), SITE(204355), t302482, uint32_t(1)); }); }), TX(18942), ({ const Value t302483[] = {get(g_123245, NM(107), SITE(204356))}; call(G.h3_6722, undefined, t302483, uint32_t(1)); }), TX(18964), ({ const Value t302484[] = {get(g_123245, NM(39), SITE(204357))}; call(G.h3_6722, undefined, t302484, uint32_t(1)); }), TX(18965), ({ const Value t302487 = ({ const Value t302485 = get(g_123245, NM(2168), SITE(204358)); ({ const Value t302486[] = {Value(function(w23518, "", 1, {self}, 2))}; invoke(t302485, NM(16), SITE(204359), t302486, uint32_t(1)); }); }); ({ const Value t302488[] = {TX(2)}; invoke(t302487, NM(17), SITE(204360), t302488, uint32_t(1)); }); }), TX(18908)})}; invoke(t302479, NM(526), SITE(204361), t302480, uint32_t(3)); }); });
}
}
if (truthy(get(now4_123239, NM(2385), SITE(204362)))) {
if (truthy(fresh5_123243)) { (void)({ const Value t302489 = out10_123242; ({ Arr* t302490 = array(4); t302490->push(Value(1.0)); t302490->push(Value(0.0)); t302490->push(({ const Value t302491 = get(self, NM(2236), SITE(204363)); ({ const Value t302492[] = {get(now4_123239, NM(2385), SITE(204364))}; invoke(t302491, NM(1820), SITE(204365), t302492, uint32_t(1)); }); })); spread(t302490, ({ const Value t302495 = ({ const Value t302493 = get(now4_123239, NM(2386), SITE(204366)); ({ const Value t302494[] = {Value(function(w23519, "", 1, {}, 2))}; invoke(t302493, NM(70), SITE(204367), t302494, uint32_t(1)); }); }); ({ const Value t302496[] = {Value(function(w23520, "", 1, {now4_123239}, 2))}; invoke(t302495, NM(16), SITE(204368), t302496, uint32_t(1)); }); })); const Value t302490r = invoke(t302489, NM(526), SITE(204369), t302490->a, uint32_t(t302490->n)); keep(t302490); t302490r; }); });
 } else { (void)({ const Value t302497 = out10_123242; ({ const Value t302498[] = {({ const Value t302499 = get(self, NM(2236), SITE(204370)); ({ const Value t302500[] = {get(now4_123239, NM(2385), SITE(204371))}; invoke(t302499, NM(1820), SITE(204372), t302500, uint32_t(1)); }); })}; invoke(t302497, NM(2), SITE(204373), t302498, uint32_t(1)); }); });
 }
}
if (truthy(get(now4_123239, NM(474), SITE(204374)))) {
(void)({ const Value t302501 = out10_123242; ({ const Value t302502[] = {({ const Value t302503 = get(self, NM(695), SITE(204375)); ({ const Value t302504[] = {get(now4_123239, NM(474), SITE(204376))}; invoke(t302503, NM(1820), SITE(204377), t302504, uint32_t(1)); }); })}; invoke(t302501, NM(2), SITE(204378), t302502, uint32_t(1)); }); });
}
if (truthy(car3_123240)) {
(void)({ const Value t302505 = out10_123242; ({ const Value t302506[] = {glue({TX(18966), (truthy(get(car3_123240, NM(2167), SITE(204380))) ? TX(18967) : glue({TX(18968), get(car3_123240, NM(80), SITE(204379)), TX(18969)})), TX(18970), ({ const Value t302507[] = {(truthy(get(car3_123240, NM(2167), SITE(204383))) ? ({ const Value t302508[] = {get(car3_123240, NM(495), SITE(204381))}; call(G.carName_5726, undefined, t302508, uint32_t(1)); }) : ({ const Value t302509[] = {get(car3_123240, NM(495), SITE(204382))}; call(G.ours2_5729, undefined, t302509, uint32_t(1)); }))}; call(G.h3_6722, undefined, t302507, uint32_t(1)); }), TX(6835), ({ const Value t302510[] = {made(SHAPE(1199), {get(car3_123240, NM(495), SITE(204384)), ({ const Value t302511[] = {car3_123240}; call(G.coatOf2_5799, undefined, t302511, uint32_t(1)); })})}; call(G.pic3_6715, undefined, t302510, uint32_t(1)); }), TX(17600), ({ const Value t302512[] = {get(now4_123239, NM(777), SITE(204385))}; call(G.h3_6722, undefined, t302512, uint32_t(1)); }), (truthy(({ const Value t302518 = ({ const Value t302516 = get(car3_123240, NM(2167), SITE(204387)); truthy(t302516) ? t302516 : Value(looseEqual(get(car3_123240, NM(2186), SITE(204388)), null)); }); truthy(t302518) ? t302518 : Value(!truthy(({ const Value t302517[] = {get(car3_123240, NM(495), SITE(204389))}; call(G.roadable_5796, undefined, t302517, uint32_t(1)); }))); })) ? TX(2) : glue({TX(67), ({ const Value t302513[] = {get(({ Value t302515 = G.FEEL3_5840; element(t302515, ({ const Value t302514[] = {car3_123240}; call(G.feelAt_5841, undefined, t302514, uint32_t(1)); })); }), NM(91), SITE(204386))}; call(G.h3_6722, undefined, t302513, uint32_t(1)); }), TX(2883)})), TX(66), ({ const Value t302519[] = {({ const Value t302520[] = {s2_123238, car3_123240}; call(G.asLeft_5972, undefined, t302520, uint32_t(2)); })}; call(G.bars6_6728, undefined, t302519, uint32_t(1)); }), TX(5149)})}; invoke(t302505, NM(2), SITE(204390), t302506, uint32_t(1)); }); });
} else {
(void)({ const Value t302521 = out10_123242; ({ const Value t302522[] = {({ const Value t302523 = self; ({ const Value t302524[] = {TX(305), Value(object())}; invoke(t302523, NM(4455), SITE(204391), t302524, uint32_t(2)); }); }), glue({TX(18971), (truthy(lengthOf(get(s2_123238, NM(1508), SITE(204392)), SITE(204393))) ? TX(18972) : TX(18973)), TX(18974)})}; invoke(t302521, NM(2), SITE(204394), t302522, uint32_t(2)); }); });
}
if (less(lengthOf(get(s2_123238, NM(1508), SITE(204395)), SITE(204396)), Value(1.0), 1)) {
(void)({ const Value t302525 = out10_123242; ({ const Value t302526[] = {glue({TX(18975), ({ const Value t302531 = ({ const Value t302529 = ({ const Value t302527 = get(s2_123238, NM(1508), SITE(204397)); ({ const Value t302528[] = {Value(function(w23521, "", 1, {car3_123240}, 2))}; invoke(t302527, NM(70), SITE(204398), t302528, uint32_t(1)); }); }); ({ const Value t302530[] = {Value(function(w23522, "", 1, {}, 2))}; invoke(t302529, NM(16), SITE(204399), t302530, uint32_t(1)); }); }); ({ const Value t302532[] = {TX(2)}; invoke(t302531, NM(17), SITE(204400), t302532, uint32_t(1)); }); }), TX(2848)})}; invoke(t302525, NM(2), SITE(204401), t302526, uint32_t(1)); }); });
}
for (Walk t302533(get(now4_123239, NM(2386), SITE(204402))); t302533.next();) { Value g_123251 = t302533.now();
if (!equal(get(g_123251, NM(83), SITE(204403)), TX(1320))) {
(void)({ const Value t302534 = out10_123242; ({ const Value t302535[] = {({ const Value t302536 = self; ({ const Value t302537[] = {TX(4243), get(g_123251, NM(107), SITE(204404)), TX(2), TX(16286), Value(function(w23523, "", 0, {g_123251, self}, 2))}; invoke(t302536, NM(4477), SITE(204405), t302537, uint32_t(5)); }); })}; invoke(t302534, NM(2), SITE(204406), t302535, uint32_t(1)); }); });
}
}
for (Walk t302538(get(now4_123239, NM(2387), SITE(204407))); t302538.next();) { Value d_123253 = t302538.now();
{
Value x_123254 = get(d_123253, NM(2071), SITE(204408));
if (truthy(get(d_123253, NM(1072), SITE(204409)))) {
continue;
}
Value rows6_123255 = (truthy(x_123254) ? listed({({ Obj* t302539 = object(2); copyInto(t302539, x_123254); t302539->put(NM(2169), glue({get(d_123253, NM(91), SITE(204410)), TX(2953), get(x_123254, NM(2169), SITE(204411))})); Value{t302539}; })}) : Value(array()));
(void)({ const Value t302540 = out10_123242; ({ const Value t302541[] = {glue({TX(18668), ({ const Value t302544 = ({ const Value t302542 = rows6_123255; ({ const Value t302543[] = {Value(function(w23525, "", 1, {self}, 2))}; invoke(t302542, NM(16), SITE(204412), t302543, uint32_t(1)); }); }); ({ const Value t302545[] = {TX(2)}; invoke(t302544, NM(17), SITE(204413), t302545, uint32_t(1)); }); }), (truthy(lengthOf(get(d_123253, NM(147), SITE(204431)), SITE(204432))) ? ({ Value t302553 = (truthy(({ Value t302550 = get(self, NM(1990), SITE(204417)); element(t302550, get(d_123253, NM(91), SITE(204418))); })) ? ({ const Value t302548 = ({ const Value t302546 = get(d_123253, NM(147), SITE(204414)); ({ const Value t302547[] = {Value(function(w23526, "", 1, {self}, 2))}; invoke(t302546, NM(16), SITE(204415), t302547, uint32_t(1)); }); }); ({ const Value t302549[] = {TX(2)}; invoke(t302548, NM(17), SITE(204416), t302549, uint32_t(1)); }); }) : TX(2)); add(t302553, glue({TX(18955), get(d_123253, NM(91), SITE(204419)), TX(18976), (truthy(x_123254) ? (truthy(({ Value t302551 = get(self, NM(1990), SITE(204423)); element(t302551, get(d_123253, NM(91), SITE(204424))); })) ? TX(18977) : glue({lengthOf(get(d_123253, NM(147), SITE(204420)), SITE(204421)), TX(18978), get(d_123253, NM(91), SITE(204422))})) : glue({get(d_123253, NM(91), SITE(204425)), TX(2953), get(d_123253, NM(2292), SITE(204426))})), TX(18979), (truthy(({ Value t302552 = get(self, NM(1990), SITE(204427)); element(t302552, get(d_123253, NM(91), SITE(204428))); })) ? TX(5095) : TX(2973)), TX(18980)})); }) : (truthy(x_123254) ? TX(2) : glue({TX(18981), get(d_123253, NM(91), SITE(204429)), TX(2953), ({ const Value t302554[] = {get(d_123253, NM(2292), SITE(204430))}; call(G.h3_6722, undefined, t302554, uint32_t(1)); }), TX(2803)}))), TX(2848)})}; invoke(t302540, NM(2), SITE(204433), t302541, uint32_t(1)); }); });
}
}
if (truthy(lengthOf(get(now4_123239, NM(1288), SITE(204434)), SITE(204435)))) {
(void)({ const Value t302555 = out10_123242; ({ const Value t302556[] = {glue({TX(18668), ({ const Value t302559 = ({ const Value t302557 = get(now4_123239, NM(1288), SITE(204436)); ({ const Value t302558[] = {Value(function(w23527, "", 1, {self}, 2))}; invoke(t302557, NM(16), SITE(204437), t302558, uint32_t(1)); }); }); ({ const Value t302560[] = {TX(2)}; invoke(t302559, NM(17), SITE(204438), t302560, uint32_t(1)); }); }), TX(2848)})}; invoke(t302555, NM(2), SITE(204439), t302556, uint32_t(1)); }); });
}
for (Walk t302561(get(now4_123239, NM(2388), SITE(204440))); t302561.next();) { Value p_123259 = t302561.now();
(void)({ const Value t302562 = out10_123242; ({ const Value t302563[] = {glue({TX(18982), ({ const Value t302564[] = {get(p_123259, NM(1625), SITE(204441))}; call(G.h3_6722, undefined, t302564, uint32_t(1)); }), TX(18929), ({ const Value t302565[] = {get(p_123259, NM(39), SITE(204442))}; call(G.h3_6722, undefined, t302565, uint32_t(1)); }), TX(3038), get(p_123259, NM(219), SITE(204443)), TX(2937), get(p_123259, NM(1320), SITE(204444)), TX(16302), get(p_123259, NM(1081), SITE(204445)), TX(16746)})}; invoke(t302562, NM(2), SITE(204446), t302563, uint32_t(1)); }); });
}
if (truthy(get(now4_123239, NM(2324), SITE(204447)))) {
(void)({ const Value t302566 = out10_123242; ({ const Value t302567[] = {glue({TX(18673), ({ const Value t302568[] = {get(now4_123239, NM(2324), SITE(204448))}; call(G.h3_6722, undefined, t302568, uint32_t(1)); }), TX(2803)})}; invoke(t302566, NM(2), SITE(204449), t302567, uint32_t(1)); }); });
}
Value tiles3_123244 = glue({TX(18983), ({ const Value t302571 = ({ const Value t302569 = get(now4_123239, NM(2390), SITE(204450)); ({ const Value t302570[] = {Value(function(w23528, "", 1, {}, 2))}; invoke(t302569, NM(16), SITE(204451), t302570, uint32_t(1)); }); }); ({ const Value t302572[] = {TX(2)}; invoke(t302571, NM(17), SITE(204452), t302572, uint32_t(1)); }); }), TX(2848)});
(void)({ const Value t302573 = out10_123242; ({ const Value t302574[] = {tiles3_123244}; invoke(t302573, NM(2), SITE(204453), t302574, uint32_t(1)); }); });
if (truthy(get(now4_123239, NM(2116), SITE(204454)))) {
(void)({ const Value t302575 = out10_123242; ({ const Value t302576[] = {({ const Value t302577 = get(self, NM(2236), SITE(204455)); ({ const Value t302578[] = {get(now4_123239, NM(2116), SITE(204456))}; invoke(t302577, NM(2116), SITE(204457), t302578, uint32_t(1)); }); })}; invoke(t302575, NM(2), SITE(204458), t302576, uint32_t(1)); }); });
}
if (truthy(({ const bool t302580 = !truthy(({ const Value t302579[] = {s2_123238, TX(3166)}; call(G.hint_8310, undefined, t302579, uint32_t(2)); })); !t302580 ? Value(t302580) : lengthOf(get(s2_123238, NM(2278), SITE(204459)), SITE(204460)); }))) {
(void)({ const Value t302581 = out10_123242; ({ const Value t302582[] = {glue({TX(18673), ({ const Value t302583[] = {get(({ const Value t302584 = get(s2_123238, NM(2278), SITE(204461)); ({ const Value t302585[] = {Value((-1.0))}; invoke(t302584, NM(81), SITE(204462), t302585, uint32_t(1)); }); }), NM(174), SITE(204463))}; call(G.h3_6722, undefined, t302583, uint32_t(1)); }), TX(2803)})}; invoke(t302581, NM(2), SITE(204464), t302582, uint32_t(1)); }); });
}
return made(SHAPE(3223), {glue({TX(18984), get(s2_123238, NM(2121), SITE(204465)), TX(2937), Value(G.WEEKS_5703)}), glue({TX(3911), get(s2_123238, NM(678), SITE(204466))}), ({ const Value t302586 = out10_123242; ({ const Value t302587[] = {TX(2)}; invoke(t302586, NM(17), SITE(204467), t302587, uint32_t(1)); }); }), ({ Value t302599 = add(tiles3_123244, ({ const Value t302588 = self; ({ const Value t302589[] = {get(now4_123239, NM(2176), SITE(204468)), get(get(now4_123239, NM(2176), SITE(204469)), NM(461), SITE(204470))}; invoke(t302588, NM(2176), SITE(204471), t302589, uint32_t(2)); }); })); add(t302599, (truthy(get(now4_123239, NM(2389), SITE(204484))) ? glue({TX(18985), Value((num(({ const Value t302590 = get(self, NM(100), SITE(204472)); ({ const Value t302591[] = {get(now4_123239, NM(2389), SITE(204473))}; invoke(t302590, NM(2), SITE(204474), t302591, uint32_t(1)); }); })) - 1.0)), TX(5097), ({ const Value t302592[] = {get(get(now4_123239, NM(2389), SITE(204475)), NM(2169), SITE(204476))}; call(G.h3_6722, undefined, t302592, uint32_t(1)); }), (truthy(get(get(now4_123239, NM(2389), SITE(204482)), NM(461), SITE(204483))) ? glue({TX(2963), ({ const Value t302597 = ({ const Value t302595 = ({ const Value t302593 = get(get(now4_123239, NM(2389), SITE(204477)), NM(461), SITE(204478)); ({ const Value t302594[] = {TX(2063)}; invoke(t302593, NM(20), SITE(204479), t302594, uint32_t(1)); }); }); ({ const Value t302596[] = {Value(function(w23529, "", 1, {}, 2))}; invoke(t302595, NM(16), SITE(204480), t302596, uint32_t(1)); }); }); ({ const Value t302598[] = {TX(2)}; invoke(t302597, NM(17), SITE(204481), t302598, uint32_t(1)); }); }), TX(2964)}) : TX(2)), TX(5149)}) : TX(2))); })});
}
// function 193082
Value w23546(const Call& c) { (void)c;   const Value m3_123295 = c.fn->held_()[0];  Value c2_123298 = c[0]; 
return Value(!equal(c2_123298, m3_123295));
}
// function 193177
Value w23592(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_123409 = c[0]; 
return ({ const Value t303036 = self; ({ const Value t303037[] = {add(TX(19108), get(g_123409, NM(107), SITE(204920))), get(g_123409, NM(107), SITE(204921)), Value(toStr(lengthOf(get(g_123409, NM(100), SITE(204922)), SITE(204923)))), TX(2), Value(function(w23593, "", 0, {g_123409}, 2))}; invoke(t303036, NM(4477), SITE(204924), t303037, uint32_t(5)); }); });
}
// function 193468
Value w23657(const Call& c) { (void)c;   const Value c2_123527 = c.fn->held_()[0];  Value b_123528 = c[0]; 
return Value(({ Value t303478 = get(b_123528, NM(495), SITE(205338)); equal(t303478, get(c2_123527, NM(495), SITE(205339))); }));
}
// ask 193566
static Sleeper g23663(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(({ const Value t303492 = get(global(NM(5), SITE(205363)), NM(1158), SITE(205364)); truthy(t303492) ? t303492 : get(self, NM(2967), SITE(205365)); }))) {
co_return undefined;
}
{ bool t303495 = false; Value t303494; try {
Value r4_123530 = (co_await Wait{({ const Value t303496[] = {TX(6812), made(SHAPE(3273), {TX(6823)})}; call(global(NM(1321), SITE(205366)), undefined, t303496, uint32_t(2)); })});
if (!truthy(get(r4_123530, NM(1328), SITE(205367)))) {
co_return undefined;
}
const Value t303498 = (co_await Wait{({ const Value t303497 = r4_123530; invoke(t303497, NM(1329), SITE(205368), nullptr, uint32_t(0)); })}); needObject(t303498); Value v_123531 = get(t303498, NM(296), SITE(205369));
if (!truthy(v_123531)) {
co_return undefined;
}
if (equal(get(self, NM(296), SITE(205370)), null)) {
(void)({ const Value t303499 = v_123531; set(self, NM(296), t303499, SITE(205371)); t303499; });
} else {
if (!equal(v_123531, get(self, NM(296), SITE(205372)))) {
(void)({ const bool t303500 = true; set(self, NM(2967), Value(t303500), SITE(205373)); t303500; });
}
}
}
 catch (Thrown& t303493) { t303495 = true; t303494 = t303493.v; } if (t303495) { 
} }
co_return undefined;
}
Value w23663(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g23663(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// mutedHere 193646
Value w23677(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S43_6763, NM(603), SITE(205431)), TX(637)) && !truthy(get(G.S43_6763, NM(2546), SITE(205432)))));
}
// off2 194728
Value w23778(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!less(get(get(G.host4_6744, NM(219), SITE(206201)), NM(2532), SITE(206202)), Value(0.0), 1) && !less(get(get(G.host4_6744, NM(219), SITE(206203)), NM(2000), SITE(206204)), Value(0.0), 2)));
}
// function 194843
Value w23808(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t304497 = G.tour_7080; ({ const Value t304498[] = {TX(1968), Value(({ Value t304499 = add(get(get(G.tour_7080, NM(76), SITE(206311)), NM(104), SITE(206312)), Value(1.0)); Jmod(num(t304499), num(lengthOf(G.LANDS6_5546, SITE(206313)))); }))}; invoke(t304497, NM(716), SITE(206314), t304498, uint32_t(2)); }); });
(void)({ const Value t304500 = G.tour_7080; invoke(t304500, NM(137), SITE(206315), nullptr, uint32_t(0)); });
(void)call(G.homeland_6944, undefined, nullptr, uint32_t(0));
(void)({ const Value t304501[] = {({ Value t304504 = add(({ Value t304502 = G.LANDS6_5546; element(t304502, get(get(G.tour_7080, NM(76), SITE(206316)), NM(104), SITE(206317))); }), TX(3038)); add(t304504, ({ Value t304503 = G.LINES7_5547; element(t304503, get(get(G.tour_7080, NM(76), SITE(206318)), NM(104), SITE(206319))); })); }), TX(2), Value(4000.0)}; call(G.say4_8458, undefined, t304501, uint32_t(3)); });
if (equal(G.sheet9_6988, TX(3062))) {
(void)f6862(TX(3062), Value(true));
}
return undefined;
}
// driver 195360
Value w23906(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(19383), ({ const Value t305004 = ({ const Value t305002 = ({ const Value t305001 = G.drivers_5148; invoke(t305001, NM(100), SITE(206761), nullptr, uint32_t(0)); }); ({ const Value t305003[] = {Value(function(w23907, "", 1, {}, 2))}; invoke(t305002, NM(16), SITE(206762), t305003, uint32_t(1)); }); }); ({ const Value t305005[] = {TX(2)}; invoke(t305004, NM(17), SITE(206763), t305005, uint32_t(1)); }); }), TX(19384), (truthy(({ const Value t305008 = regex(TX(14339), ""); ({ const Value t305009[] = {get(get(G.drivers_5148, NM(219), SITE(206768)), NM(91), SITE(206769))}; invoke(t305008, NM(72), SITE(206770), t305009, uint32_t(1)); }); })) ? glue({TX(19385), ({ const Value t305006[] = {get(get(G.drivers_5148, NM(219), SITE(206764)), NM(91), SITE(206765))}; call(G.esc3_7022, undefined, t305006, uint32_t(1)); }), TX(18863)}) : glue({TX(19386), ({ const Value t305007[] = {get(get(G.drivers_5148, NM(219), SITE(206766)), NM(91), SITE(206767))}; call(G.esc3_7022, undefined, t305007, uint32_t(1)); }), TX(18863)})), TX(19387), (less(lengthOf(({ const Value t305010 = G.drivers_5148; invoke(t305010, NM(100), SITE(206771), nullptr, uint32_t(0)); }), SITE(206772)), Value(1.0), 1) ? glue({TX(19388), (truthy(G.sureD_7064) ? TX(19389) : TX(19390)), TX(5149)}) : TX(2)), TX(19391), (truthy(get(G.S43_6763, NM(680), SITE(206773))) ? TX(2) : glue({TX(19392), (truthy(G.sure2_7063) ? TX(19393) : TX(19394)), TX(19395)}))});
}
// sky 195390
Value w23921(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_123868 = get(G.tour_7080, NM(76), SITE(206873));
return glue({(truthy(({ Value t305110; t305110 = get(({ const Value t305111 = get(G.tour_7080, NM(500), SITE(206874)); if (t305111.none()) goto L305109; get(t305111, NM(104), SITE(206875)); }), NM(1064), SITE(206876)); L305109: t305110; })) ? TX(19433) : TX(2)), (({ Value t305118 = get(q2_123868, NM(693), SITE(206882)); equal(t305118, Value(G.MINE_2340)); }) ? ({ const Value t305112[] = {TX(19434), ({ const Value t305113[] = {TX(19435), TX(19436), get(q2_123868, NM(1063), SITE(206877)), Value(1.0)}; call(G.slide3_7023, undefined, t305113, uint32_t(4)); }), ({ const Value t305114[] = {TX(19437), TX(12042), get(q2_123868, NM(489), SITE(206878)), Value(1.0), TX(19438)}; call(G.slide3_7023, undefined, t305114, uint32_t(5)); }), ({ const Value t305115[] = {TX(19439), TX(19440), get(q2_123868, NM(1246), SITE(206879)), Value(1.0)}; call(G.slide3_7023, undefined, t305115, uint32_t(4)); }), ({ const Value t305116[] = {TX(19441), TX(19442), get(q2_123868, NM(578), SITE(206880)), Value(1.0)}; call(G.slide3_7023, undefined, t305116, uint32_t(4)); }), ({ const Value t305117[] = {TX(19443), TX(14671), get(q2_123868, NM(1278), SITE(206881)), Value(1.0)}; call(G.slide3_7023, undefined, t305117, uint32_t(4)); })}; call(G.group7_7013, undefined, t305112, uint32_t(6)); }) : TX(2)), ({ const Value t305119[] = {TX(19444), ({ const Value t305120[] = {TX(19445), TX(19446), ({ const Value t305121 = G.KINDS__2342; ({ const Value t305122[] = {Value(function(w23922, "", 1, {}, 2))}; invoke(t305121, NM(16), SITE(206883), t305122, uint32_t(1)); }); }), get(q2_123868, NM(602), SITE(206884)), TX(19447)}; call(G.ask_7010, undefined, t305120, uint32_t(5)); }), ({ const Value t305123[] = {TX(19448), TX(19449), G.SEASONS_5552, get(q2_123868, NM(1460), SITE(206885)), TX(19450)}; call(G.ask_7010, undefined, t305123, uint32_t(5)); })}; call(G.group7_7013, undefined, t305119, uint32_t(3)); }), ({ const Value t305124[] = {TX(19451), (looseEqual(get(G.tour_7080, NM(488), SITE(206888)), null) ? TX(2) : ({ const Value t305125[] = {TX(19452), TX(19453), Value(num(({ const Value t305126 = Value(Jmod(num(get(G.tour_7080, NM(488), SITE(206886))), 24.0)); ({ const Value t305127[] = {Value(1.0)}; invoke(t305126, NM(437), SITE(206887), t305127, uint32_t(1)); }); }))), Value(23.9)}; call(G.slide3_7023, undefined, t305125, uint32_t(4)); })), ({ const Value t305128[] = {TX(19454), TX(19455), G.PACES_5550, get(q2_123868, NM(746), SITE(206889))}; call(G.ask_7010, undefined, t305128, uint32_t(4)); })}; call(G.group7_7013, undefined, t305124, uint32_t(3)); })});
}
// shutNow 195568
Value w24002(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.asking_7026 = (G.chosen_7027 = null));
(void)({ const Value t305553 = null; set(G.pad2_7151, NM(1069), t305553, SITE(207240)); t305553; });
(void)f6862(G.sheet9_6988, undefined);
return undefined;
}
// function 195723
Value w24016(const Call& c) { (void)c;   const Value code_123982 = c.fn->held_()[0];  Value c2_123986 = c[0]; 
return Value(!equal(c2_123986, code_123982));
}
// function 195939
Value w24030(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t305940 = TX(5140); set(G.pick6_7090, NM(478), t305940, SITE(207544)); t305940; });
(void)call(G.keepPick_7091, undefined, nullptr, uint32_t(0));
(void)f6862(TX(3026), undefined);
return undefined;
}
// function 196688
Value w24184(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t306532 = true; set(G.S43_6763, NM(1877), Value(t306532), SITE(208026)); t306532; });
(void)({ const Value t306533 = G.host4_6744; ({ const Value t306534[] = {TX(5200), made(SHAPE(119), {Value(0.0)})}; invoke(t306533, NM(2528), SITE(208027), t306534, uint32_t(2)); }); });
return undefined;
}
void endOf49() {}
extern const Place PLACES49[] = {{(const void*)f5, "draw.js:81 cell3"},
{(const void*)w98, "traffic.js:34 bump"},
{(const void*)w155, "carlines.js:78 function"},
{(const void*)f175, "bodylight.js:22 build"},
{(const void*)w292, "carart.js:1461 function"},
{(const void*)f315, "carart.js:1524 lay5"},
{(const void*)f506, "germanykit.js:35 put7"},
{(const void*)w546, "germanyview.js:108 function"},
{(const void*)w598, "alpsview.js:116 function"},
{(const void*)w634, "germanyland.js:114 function"},
{(const void*)f671, "road.js:63 up6"},
{(const void*)f693, "road.js:128 turnOf4"},
{(const void*)w727, "road.js:163 function"},
{(const void*)w773, "road.js:49 function"},
{(const void*)f778, "road.js:51 owner"},
{(const void*)w779, "road.js:51 function"},
{(const void*)f850, "roadfine.js:79 rider"},
{(const void*)f963, "figure.js:200 rect"},
{(const void*)w996, "figure.js:210 rag"},
{(const void*)w1025, "figure.js:212 cuffs"},
{(const void*)w1207, "stationkinds.js:138 function"},
{(const void*)w1392, "stationlocal.js:92 function"},
{(const void*)w1401, "stationlocal.js:95 function"},
{(const void*)g1499, "stationlocal.js:159 function"}, {(const void*)w1499, "stationlocal.js:159 function"},
{(const void*)w1510, "stationlocal.js:163 function"},
{(const void*)g1703, "stationrest.js:58 function"}, {(const void*)w1703, "stationrest.js:58 function"},
{(const void*)g1719, "stationrest.js:63 function"}, {(const void*)w1719, "stationrest.js:63 function"},
{(const void*)w1783, "stationmoonrest.js:38 function"},
{(const void*)g1803, "stationplays.js:25 poo"}, {(const void*)w1803, "stationplays.js:25 poo"},
{(const void*)w1835, "stationmoon.js:17 function"},
{(const void*)g1847, "stationmoon.js:21 function"}, {(const void*)w1847, "stationmoon.js:21 function"},
{(const void*)w1956, "cloudpaint.js:13 function"},
{(const void*)f2028, "weatherview.js:14 soft3"}, {(const void*)w2028, "weatherview.js:14 soft3"},
{(const void*)f2045, "shopwrecks.js:34 starSide"}, {(const void*)w2045, "shopwrecks.js:34 starSide"},
{(const void*)f2058, "crops.js:20 h4"}, {(const void*)w2058, "crops.js:20 h4"},
{(const void*)f2272, "roadview.js:271 rainbow"},
{(const void*)w2452, "roadview.js:656 tone"},
{(const void*)f2528, "roadview.js:825 veh"}, {(const void*)w2528, "roadview.js:825 veh"},
{(const void*)f2582, "roadview.js:204 beamOf"},
{(const void*)w2597, "roadview.js:218 function"},
{(const void*)f2611, "roadview.js:226 coastOf"},
{(const void*)f2731, "alpsvillage.js:42 h4"},
{(const void*)f2855, "nevadaland.js:89 roof6"},
{(const void*)f2894, "nevadaland.js:167 stucco"},
{(const void*)w3010, "africaview.js:97 function"},
{(const void*)f3019, "africaview.js:115 over11"}, {(const void*)w3019, "africaview.js:115 over11"},
{(const void*)f3024, "africaview.js:126 at19"},
{(const void*)f3084, "asiaview.js:113 tower3"},
{(const void*)f3085, "asiaview.js:114 r4"},
{(const void*)w3123, "asiaview.js:190 function"},
{(const void*)f3216, "africaplaces.js:45 at19"},
{(const void*)f3278, "floridaview.js:105 pools"},
{(const void*)w3341, "floridaplaces.js:98 function"},
{(const void*)w3402, "moontown.js:139 function"},
{(const void*)f3442, "mooncity.js:63 person3"},
{(const void*)w3486, "mooncity.js:111 look"},
{(const void*)f3511, "mooncity.js:131 welders"}, {(const void*)w3511, "mooncity.js:131 welders"},
{(const void*)f3565, "mooncity.js:199 clear2"},
{(const void*)w3591, "mooncity.js:231 function"},
{(const void*)f3624, "moonsky.js:48 at19"},
{(const void*)f3640, "moonlockview.js:51 live"},
{(const void*)f3745, "dreamview.js:190 rubble"},
{(const void*)w3792, "japantokyo.js:15 function"},
{(const void*)f3831, "japantokyo.js:128 put7"}, {(const void*)w3831, "japantokyo.js:128 put7"},
{(const void*)f3910, "japantokyo.js:234 frontsCity"}, {(const void*)w3910, "japantokyo.js:234 frontsCity"},
{(const void*)f3951, "japansights.js:44 tunnelmouth"}, {(const void*)w3951, "japansights.js:44 tunnelmouth"},
{(const void*)f3979, "japansights.js:90 gasholder"}, {(const void*)w3979, "japansights.js:90 gasholder"},
{(const void*)f4043, "coarse.js:52 rock2"},
{(const void*)f4070, "bridges.js:9 drop"},
{(const void*)f4074, "bridges.js:12 F6"}, {(const void*)w4074, "bridges.js:12 F6"},
{(const void*)f4075, "bridges.js:12 R6"}, {(const void*)w4075, "bridges.js:12 R6"},
{(const void*)w4297, "sown.js:51 function"},
{(const void*)f4338, "roofs.js:149 wordCard"},
{(const void*)f4447, "sites.js:311 skin3"},
{(const void*)f4469, "sites.js:323 plate6"},
{(const void*)w4483, "sites.js:342 function"},
{(const void*)w4486, "sites.js:348 function"},
{(const void*)f4539, "stakes.js:20 board6"},
{(const void*)w4578, "form3.js:35 function"},
{(const void*)f4829, "meet.js:16 arena"}, {(const void*)w4829, "meet.js:16 arena"},
{(const void*)f4855, "meet.js:27 hall5"},
{(const void*)f4858, "meet.js:77 board7"}, {(const void*)w4858, "meet.js:77 board7"},
{(const void*)w4988, "wetland.js:14 function"},
{(const void*)w5249, "solid.js:152 feet"},
{(const void*)f5350, "fork.js:28 edge7"},
{(const void*)w5398, "order.js:11 function"},
{(const void*)f5446, "pace.js:50 timeOf"},
{(const void*)f5455, "radio.js:22 order3"},
{(const void*)w5620, "builder.js:40 engine"},
{(const void*)w5627, "builder.js:46 function"},
{(const void*)w5628, "builder.js:46 function"},
{(const void*)f5719, "careerroad.js:24 rivalFor"},
{(const void*)w5725, "careerroad.js:30 week"},
{(const void*)w5749, "careerroad.js:67 function"},
{(const void*)w5764, "career.js:177 newCareer"},
{(const void*)w5810, "career.js:371 function"},
{(const void*)w5917, "career.js:805 function"},
{(const void*)w6104, "shopmarta.js:23 function"},
{(const void*)w6138, "shopunder.js:47 function"},
{(const void*)w6152, "shopollie.js:56 function"},
{(const void*)w6172, "shopollie.js:69 function"},
{(const void*)w6181, "shopollie.js:73 function"},
{(const void*)w6274, "shophome.js:48 function"},
{(const void*)w6305, "shophome.js:64 function"},
{(const void*)w6336, "shophome.js:116 function"},
{(const void*)w6373, "shopshed.js:138 function"},
{(const void*)w6449, "shopshed.js:238 view"},
{(const void*)w6500, "shopshed.js:280 function"},
{(const void*)f6716, "shopbig.js:13 street8"},
{(const void*)f6800, "careerfield.js:12 r4"}, {(const void*)w6800, "careerfield.js:12 r4"},
{(const void*)w6952, "units.js:22 num"},
{(const void*)w6977, "draw.js:59 chip"},
{(const void*)w7059, "draw.js:239 flanks"},
{(const void*)w7071, "draw.js:254 function"},
{(const void*)w7128, "draw.js:342 Y"},
{(const void*)w7310, "dials2.js:389 function"},
{(const void*)w7407, "dials.js:122 function"},
{(const void*)w7645, "dials.js:578 worn"},
{(const void*)w7680, "clocks.js:27 S"},
{(const void*)w7753, "clocks.js:242 trip"},
{(const void*)w7958, "paint.js:80 draw"},
{(const void*)w8048, "threewheel.js:38 function"},
{(const void*)w8148, "traffic.js:178 nose"},
{(const void*)w8251, "traffic.js:362 first"},
{(const void*)w8361, "traffic.js:555 rear"},
{(const void*)w8384, "traffic.js:606 lid"},
{(const void*)w8393, "traffic.js:615 first"},
{(const void*)w8447, "traffic.js:672 nose"},
{(const void*)w8474, "eight.js:168 rear"},
{(const void*)w8696, "young.js:6 list"},
{(const void*)w8724, "young.js:32 redTurn"},
{(const void*)w8760, "young.js:445 rear"},
{(const void*)w8767, "young.js:492 draw"},
{(const void*)f8903, "street.js:485 dim15"},
{(const void*)w9025, "cars3.js:200 dash"},
{(const void*)w9168, "hoods.js:70 draw"},
{(const void*)w9238, "room.js:41 roll"},
{(const void*)w9319, "icons.js:40 function"},
{(const void*)w9330, "cars3.js:32 door"},
{(const void*)w9523, "sightnames.js:46 sightOf"},
{(const void*)w9617, "germanyview.js:88 over2"},
{(const void*)w9688, "germanydom.js:43 over3"},
{(const void*)f9715, "germanydom.js:81 at19"},
{(const void*)w9724, "slabs.js:8 h"},
{(const void*)w9910, "alpsview.js:132 marmots"},
{(const void*)f10002, "germanysights.js:102 pil"},
{(const void*)w10100, "germanyland.js:109 function"},
{(const void*)w10103, "germanyland.js:135 function"},
{(const void*)w10202, "germanylittles.js:94 lookout"},
{(const void*)w10296, "roadfine.js:46 sort"},
{(const void*)w10323, "roadcars.js:23 PANES2"},
{(const void*)w10324, "roadcars.js:23 function"},
{(const void*)w10441, "roadclose.js:11 rnd"},
{(const void*)w10455, "roadclose.js:49 function"},
{(const void*)w10540, "roadhand.js:17 ground"},
{(const void*)w10548, "roadhand.js:38 end"},
{(const void*)w10649, "traffic.js:21 push"},
{(const void*)w10662, "traffic.js:37 room"},
{(const void*)w10669, "traffic.js:55 look"},
{(const void*)w10735, "townlight.js:17 function"},
{(const void*)f10793, "roadage.js:90 lights4"},
{(const void*)w10856, "roadage.js:174 function"},
{(const void*)w10971, "figure.js:119 skate"},
{(const void*)w11022, "wildkin.js:25 grow"},
{(const void*)w11043, "roadbeasts.js:31 function"},
{(const void*)w11055, "roadside.js:14 paved"},
{(const void*)w11076, "roadside.js:55 on"},
{(const void*)w11142, "moonsuit.js:18 hx2"},
{(const void*)w11202, "stationkinds.js:87 drum"},
{(const void*)g11438, "stationplays.js:117 function"}, {(const void*)w11438, "stationplays.js:117 function"},
{(const void*)w11559, "stationlife.js:151 stories"},
{(const void*)w11713, "roadsky.js:40 come"},
{(const void*)w11732, "africabeasts.js:10 function"},
{(const void*)w11891, "cloudpaint.js:186 as"},
{(const void*)w11933, "clouds.js:150 great_"},
{(const void*)w11951, "weather.js:45 mmh"},
{(const void*)w12035, "wild.js:66 bin"},
{(const void*)w12065, "wild.js:107 held"},
{(const void*)w12103, "weatherview.js:48 rainAt"},
{(const void*)f12117, "weatherview.js:83 track3"},
{(const void*)w12168, "shopthings.js:25 r"},
{(const void*)w12197, "shopthings.js:60 creeper"},
{(const void*)w12310, "shopwrecks.js:107 state"},
{(const void*)w12328, "crops.js:34 cutNow"},
{(const void*)w12352, "roaddust.js:6 clamp10"},
{(const void*)w12430, "light.js:186 constructor"},
{(const void*)w12615, "alpsvillage.js:24 r"},
{(const void*)f12632, "alpsvillage.js:67 H7"},
{(const void*)w12656, "alpsland.js:19 dolomites"},
{(const void*)w12813, "tow.js:17 function"},
{(const void*)w12851, "nevadaview.js:46 function"},
{(const void*)w12854, "nevadaview.js:46 saguaro"},
{(const void*)w12956, "nevadaview.js:294 patrol"},
{(const void*)w13034, "nevadaland.js:124 function"},
{(const void*)w13173, "nevadasights.js:73 stripmall"},
{(const void*)w13234, "nevadasights.js:144 mudspires"},
{(const void*)w13268, "nevadalittles.js:14 tint"},
{(const void*)w13314, "nevadalittles.js:77 crowd"},
{(const void*)w13354, "nevadalittles.js:125 beachchairs"},
{(const void*)w13359, "nevadalittles.js:129 chipmunk"},
{(const void*)w13476, "nevada.js:4 day9"},
{(const void*)f13510, "africaplants.js:17 h4"},
{(const void*)w13579, "africalittles.js:18 sackOf"},
{(const void*)w13697, "africaview.js:27 function"},
{(const void*)w13711, "africaview.js:34 function"},
{(const void*)w13953, "asiaview.js:80 function"},
{(const void*)w14056, "asiaview.js:403 fishdry"},
{(const void*)w14129, "asiaplaces.js:183 function"},
{(const void*)w14204, "africaplaces.js:19 cape"},
{(const void*)w14226, "africaplaces.js:130 whales"},
{(const void*)w14323, "africa.js:9 night4"},
{(const void*)w14352, "africa.js:65 species"},
{(const void*)w14354, "africa.js:72 dry"},
{(const void*)f14451, "asiabazaar.js:76 r4"},
{(const void*)f14604, "floridaview.js:198 r4"},
{(const void*)w14694, "floridaview.js:349 function"},
{(const void*)w14772, "floridaplaces.js:181 dunewalk"},
{(const void*)w14806, "floridaplaces.js:209 function"},
{(const void*)w14814, "floridaplaces.js:220 canefire"},
{(const void*)f14857, "floridaplaces.js:262 x"},
{(const void*)w14866, "floridaplaces.js:274 coffeewindow"},
{(const void*)w14904, "floridacity.js:25 field"},
{(const void*)w14915, "floridacity.js:52 function"},
{(const void*)w15073, "moonstamp.js:75 pipes"},
{(const void*)w15075, "moonstamp.js:78 crystal"},
{(const void*)w15102, "moontown.js:43 sport"},
{(const void*)w15133, "moontown.js:73 lamp5"},
{(const void*)w15277, "moonlockview.js:27 racks"},
{(const void*)w15353, "moonstation.js:64 function"},
{(const void*)f15401, "dreamview.js:111 H7"},
{(const void*)w15406, "dreamview.js:116 habitat"},
{(const void*)w15513, "japankit.js:84 function"},
{(const void*)f15518, "japankit.js:91 X"},
{(const void*)w15552, "japankit.js:189 way"},
{(const void*)w15555, "japantokyo.js:7 pickOf3"},
{(const void*)w15848, "japanlittles.js:144 function"},
{(const void*)w15906, "japan.js:23 lake3"},
{(const void*)w15921, "japan.js:69 species"},
{(const void*)w15959, "track.js:56 near_"},
{(const void*)w15981, "stamps.js:22 draw5"},
{(const void*)w15983, "stamps.js:22 run9"},
{(const void*)w15998, "stamps.js:34 pick"},
{(const void*)w16026, "stamps.js:79 function"},
{(const void*)w16032, "coarse.js:10 cross3"},
{(const void*)w16060, "earth.js:52 H_2"},
{(const void*)w16063, "earth.js:112 lerp32"},
{(const void*)f16189, "rails.js:62 place9"},
{(const void*)w16253, "sites.js:58 chair"},
{(const void*)w16365, "sites.js:229 function"},
{(const void*)w16367, "sites.js:229 function"},
{(const void*)w16436, "close.js:16 function"},
{(const void*)w16464, "moon.js:8 fogAt"},
{(const void*)w16603, "moon.js:139 function"},
{(const void*)w16710, "moon.js:216 put"},
{(const void*)w16734, "moon.js:240 function"},
{(const void*)w16753, "form3.js:48 taper2"},
{(const void*)w16815, "lineup.js:25 call"},
{(const void*)w16824, "loose.js:4 mix10"},
{(const void*)w16850, "cast.js:31 where"},
{(const void*)w16866, "lines.js:15 quad"},
{(const void*)f16996, "scene.js:191 stopAt"},
{(const void*)w17033, "scene.js:217 function"},
{(const void*)f17110, "scene.js:292 dim15"},
{(const void*)w17189, "scene.js:379 function"},
{(const void*)w17204, "scene.js:404 at19"},
{(const void*)w17224, "scene.js:436 function"},
{(const void*)w17274, "sky.js:68 draw"},
{(const void*)w17337, "out.js:6 function"},
{(const void*)w17342, "out.js:6 unit3"},
{(const void*)w17349, "out.js:17 function"},
{(const void*)w17401, "maker.js:4 from3"},
{(const void*)w17463, "rules.js:51 function"},
{(const void*)w17519, "moonview.js:61 function"},
{(const void*)w17602, "others.js:47 function"},
{(const void*)w17670, "view.js:13 behind_"},
{(const void*)w17676, "view.js:20 function"},
{(const void*)f17714, "view.js:77 part3"},
{(const void*)w17727, "view.js:86 function"},
{(const void*)w17775, "view.js:189 function"},
{(const void*)w17933, "scene.js:153 sit"},
{(const void*)w17999, "scene.js:405 fetchCap"},
{(const void*)w18096, "crash.js:87 strip6"},
{(const void*)w18110, "crash.js:122 function"},
{(const void*)w18258, "garage.js:23 dyno"},
{(const void*)w18406, "rivals.js:69 revs"},
{(const void*)w18453, "eveningroad.js:41 function"},
{(const void*)w18540, "crowd.js:195 chatter"},
{(const void*)w18782, "surroundlife.js:188 function"},
{(const void*)w18839, "surround.js:38 function"},
{(const void*)w18957, "surround.js:161 function"},
{(const void*)w18958, "surround.js:161 function"},
{(const void*)w18995, "surround.js:190 function"},
{(const void*)w19003, "surround.js:216 far8"},
{(const void*)w19060, "station.js:13 landOf2"},
{(const void*)w19082, "station.js:70 call"},
{(const void*)w19113, "station.js:133 function"},
{(const void*)w19158, "station.js:213 function"},
{(const void*)w19172, "station.js:233 level2"},
{(const void*)w19191, "radio.js:46 stop"},
{(const void*)w19347, "stage.js:107 function"},
{(const void*)w19395, "venue.js:36 roofed"},
{(const void*)w19507, "venue.js:182 text"},
{(const void*)w19563, "roaddock.js:33 function"},
{(const void*)w19564, "roaddock.js:33 function"},
{(const void*)w19572, "roaddock.js:64 edge"},
{(const void*)w19646, "reins.js:42 function"},
{(const void*)w19734, "tour.js:131 function"},
{(const void*)w19784, "tour.js:256 function"},
{(const void*)w19866, "hello.js:33 move3"},
{(const void*)w19926, "pad.js:40 axis"},
{(const void*)w20141, "story.js:208 ask"},
{(const void*)w20151, "story.js:223 none"},
{(const void*)w20200, "story.js:300 tease"},
{(const void*)w20234, "story.js:354 lines"},
{(const void*)w20258, "story.js:392 lines"},
{(const void*)w20268, "story.js:418 set"},
{(const void*)w20282, "story.js:435 with"},
{(const void*)w20334, "roadwords.js:31 lines"},
{(const void*)w20436, "career.js:251 stamp2"},
{(const void*)w20442, "career.js:276 person5"},
{(const void*)w20447, "career.js:289 total"},
{(const void*)w20491, "career.js:408 function"},
{(const void*)w20608, "career.js:552 week"},
{(const void*)w20633, "career.js:563 function"},
{(const void*)w20644, "career.js:573 dyno"},
{(const void*)w20678, "career.js:613 function"},
{(const void*)f20791, "career.js:970 fits3"}, {(const void*)w20791, "career.js:970 fits3"},
{(const void*)w20905, "career.js:1052 function"},
{(const void*)w21021, "shoprudy.js:1 planks"},
{(const void*)w21030, "shoprudy.js:58 dying"},
{(const void*)w21176, "shopollie.js:1 stove"},
{(const void*)w21227, "shopollie.js:84 function"},
{(const void*)w21346, "shopollie.js:192 function"},
{(const void*)w21448, "shophome.js:29 function"},
{(const void*)w21509, "shophome.js:105 answer2"},
{(const void*)w21612, "shopshed.js:69 function"},
{(const void*)w21629, "shopshed.js:94 what"},
{(const void*)w21705, "shopacts.js:8 S39"},
{(const void*)w21706, "shopacts.js:8 on9"},
{(const void*)w21724, "shopacts.js:169 at"},
{(const void*)w21835, "shoplife.js:47 at"},
{(const void*)w21899, "shopsound.js:20 constructor"},
{(const void*)w21916, "shopsound.js:33 function"},
{(const void*)w21918, "shopsound.js:33 function"},
{(const void*)w21952, "shop.js:30 function"},
{(const void*)w22030, "shop.js:107 bonnet"},
{(const void*)w22033, "shop.js:108 smoke"},
{(const void*)f22097, "shopdeal.js:16 low9"},
{(const void*)w22136, "shopdeal.js:83 function"},
{(const void*)w22243, "firstplaces.js:68 function"},
{(const void*)w22395, "firstevening.js:174 notes"},
{(const void*)w22401, "firstevening.js:176 function"},
{(const void*)w22419, "firstevening.js:186 function"},
{(const void*)f22421, "firstevening.js:189 M7"},
{(const void*)w22454, "tin.js:59 text"},
{(const void*)w22484, "tin.js:109 function"},
{(const void*)w22666, "weekcard.js:143 function"},
{(const void*)w22688, "weekcard.js:156 back"},
{(const void*)w22850, "storyart.js:91 function"},
{(const void*)w22856, "storyart.js:92 function"},
{(const void*)w22961, "storyart.js:139 back"},
{(const void*)w23077, "storyart.js:197 live"},
{(const void*)w23093, "storyart.js:205 live"},
{(const void*)w23133, "storyart.js:217 live"},
{(const void*)w23257, "roadpages.js:36 pays"},
{(const void*)w23283, "roadcards.js:29 steeple"},
{(const void*)w23516, "careerview.js:182 function"},
{(const void*)w23517, "careerview.js:184 home"},
{(const void*)w23546, "careerview.js:211 function"},
{(const void*)w23592, "careerview.js:264 function"},
{(const void*)w23657, "main.js:57 function"},
{(const void*)g23663, "main.js:86 ask"}, {(const void*)w23663, "main.js:86 ask"},
{(const void*)w23677, "main.js:99 mutedHere"},
{(const void*)w23778, "main.js:300 off2"},
{(const void*)w23808, "main.js:314 function"},
{(const void*)w23906, "main.js:416 driver"},
{(const void*)w23921, "main.js:427 sky"},
{(const void*)w24002, "main.js:479 shutNow"},
{(const void*)w24016, "main.js:496 function"},
{(const void*)w24030, "main.js:518 function"},
{(const void*)w24184, "main.js:633 function"},
{(const void*)endOf49, nullptr}};
extern const size_t PLACED49 = sizeof PLACES49 / sizeof(Place);
