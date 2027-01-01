#include "game.hpp"
// ground 654
Value f7(Value x_8588, double l_8589, double t_8590, Value r4_8591, Value b_8592, double a2_8593) { Globals& G = *now_; if (missing(a2_8593)) a2_8593 = 0.6; 
double R6_8594 = 14.0; double q2_8595 = 2.0; double s2_8596 = (((R6_8594 * 2.0) * q2_8595) + 2.0);
if ((((num(r4_8591) - l_8589) < (2.0 * R6_8594)) || ((num(b_8592) - t_8590) < (2.0 * R6_8594)))) {
return undefined;
}
if (!truthy(G.pad_66)) {
{
(void)(G.pad_66 = ({ const Value t82 = global(NM(5), SITE(69)); ({ const Value t83[] = {TX(19)}; invoke(t82, NM(41), SITE(70), t83, uint32_t(1)); }); }));
(void)({ Value t86 = G.pad_66; ({ const double t85 = ({ const double t84 = s2_8596; set(G.pad_66, NM(42), Value(t84), SITE(71)); t84; }); set(t86, NM(29), Value(t85), SITE(72)); t85; }); });
Value c2_8599 = ({ const Value t87 = G.pad_66; ({ const Value t88[] = {TX(20)}; invoke(t87, NM(43), SITE(73), t88, uint32_t(1)); }); }); double m3_8600 = (R6_8594 * q2_8595);
for (Walk t89(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t89.next();) { const Value t90 = listOf(t89.now()); Value X2_8601 = element(t90, 0.0); Value Y2_8602 = element(t90, 1.0);
{
Value g_8603 = ({ const Value t91 = c2_8599; ({ const Value t92[] = {Value((m3_8600 + (num(X2_8601) * 2.0))), Value((m3_8600 + (num(Y2_8602) * 2.0))), Value(0.0), Value((m3_8600 + (num(X2_8601) * 2.0))), Value((m3_8600 + (num(Y2_8602) * 2.0))), Value(m3_8600)}; invoke(t91, NM(44), SITE(74), t92, uint32_t(6)); }); });
for (Walk t93(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.93)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.75), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t93.next();) { const Value t94 = listOf(t93.now()); Value f3_8604 = element(t94, 0.0); Value v_8605 = element(t94, 1.0);
(void)({ const Value t95 = g_8603; ({ const Value t96[] = {f3_8604, glue({TX(21), v_8605, TX(22)})}; invoke(t95, NM(45), SITE(75), t96, uint32_t(2)); }); });
}
(void)({ const Value t97 = g_8603; set(c2_8599, NM(27), t97, SITE(76)); t97; });
(void)({ const Value t98 = c2_8599; ({ const Value t99[] = {Value((num(X2_8601) * (m3_8600 + 1.0))), Value((num(Y2_8602) * (m3_8600 + 1.0))), Value((m3_8600 + 1.0)), Value((m3_8600 + 1.0))}; invoke(t98, NM(46), SITE(77), t99, uint32_t(4)); }); });
}
}
}
}
Value X_8597 = listed({listed({Value(0.0), Value((R6_8594 * q2_8595)), Value(l_8589), Value(R6_8594)}), listed({Value((R6_8594 * q2_8595)), Value(2.0), Value((l_8589 + R6_8594)), Value(((num(r4_8591) - l_8589) - (2.0 * R6_8594)))}), listed({Value(((R6_8594 * q2_8595) + 2.0)), Value((R6_8594 * q2_8595)), Value((num(r4_8591) - R6_8594)), Value(R6_8594)})}); Value Y_8598 = listed({listed({Value(0.0), Value((R6_8594 * q2_8595)), Value(t_8590), Value(R6_8594)}), listed({Value((R6_8594 * q2_8595)), Value(2.0), Value((t_8590 + R6_8594)), Value(((num(b_8592) - t_8590) - (2.0 * R6_8594)))}), listed({Value(((R6_8594 * q2_8595) + 2.0)), Value((R6_8594 * q2_8595)), Value((num(b_8592) - R6_8594)), Value(R6_8594)})});
(void)({ const Value t100 = x_8588; invoke(t100, NM(35), SITE(78), nullptr, uint32_t(0)); });
(void)({ const Value t101 = x_8588; const Value t103 = get(t101, NM(30), SITE(79)); const double t104 = (num(t103) * a2_8593); set(t101, NM(30), Value(t104), SITE(80)); t104; });
for (Walk t105(Y_8598); t105.next();) { const Value t106 = listOf(t105.now()); Value sy_8606 = element(t106, 0.0); Value sh4_8607 = element(t106, 1.0); Value dy_8608 = element(t106, 2.0); Value dh_8609 = element(t106, 3.0);
for (Walk t107(X_8597); t107.next();) { const Value t108 = listOf(t107.now()); Value sx_8610 = element(t108, 0.0); Value sw_8611 = element(t108, 1.0); Value dx_8612 = element(t108, 2.0); Value dw_8613 = element(t108, 3.0);
(void)({ const Value t109 = x_8588; ({ const Value t110[] = {G.pad_66, sx_8610, sy_8606, sw_8611, sh4_8607, dx_8612, dy_8608, dw_8613, dh_8609}; invoke(t109, NM(47), SITE(81), t110, uint32_t(9)); }); });
}
}
(void)({ const Value t111 = x_8588; invoke(t111, NM(40), SITE(82), nullptr, uint32_t(0)); });
return undefined;
}
// sh4 10873
Value f79(Value d_9268, double a2_9269, double b_9270, Value P15_9256) { 
return ({ const Value t926 = P15_9256; ({ const Value t927[] = {d_9268, Value(a2_9269), Value(b_9270), listed({listed({Value(0.0), TX(70), Value(0.36)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t926, NM(127), SITE(437), t927, uint32_t(4)); }); });
}
// run9 16240
Value f152(double i_9614, Value side8_9615, Value shut3_9605, Value p_9604, Value n3_9606) { 
Value a2_9616 = f150((i_9614 - 1.0), shut3_9605, p_9604, n3_9606); Value b_9617 = f150(i_9614, shut3_9605, p_9604, n3_9606); Value c2_9618 = f150((i_9614 + 1.0), shut3_9605, p_9604, n3_9606);
if (truthy(({ const Value t2045 = ({ const Value t2044 = get(b_9617, NM(203), SITE(927)); truthy(t2044) ? t2044 : Value(!truthy(a2_9616)); }); truthy(t2045) ? t2045 : Value(!truthy(c2_9618)); }))) {
return null;
}
double u_9619 = f151(a2_9616, b_9617); double v_9620 = f151(b_9617, c2_9618); double x_9621 = (({ Value t2046 = get(c2_9618, NM(7), SITE(928)); (num(t2046) - num(get(a2_9616, NM(7), SITE(929)))); }) / (u_9619 + v_9620)); double y_9622 = (({ Value t2047 = get(c2_9618, NM(8), SITE(930)); (num(t2047) - num(get(a2_9616, NM(8), SITE(931)))); }) / (u_9619 + v_9620));
return listed({Value(x_9621), Value(y_9622)});
}
// build 19418
Value f175(Value d_9815, Value p_9816, Value foot8_9817, double s2_9818, Value gloss_9819) { Globals& G = *now_; 
double x02_9820 = (num(element(get(d_9815, NM(225), SITE(1082)), 0.0)) - 4.0); Value high4_9821 = add(({ const Value t2317 = get(d_9815, NM(226), SITE(1083)); truthy(t2317) ? t2317 : get(d_9815, NM(227), SITE(1084)); }), Value(4.0)); double W9_9822 = std::ceil((((num(element(get(d_9815, NM(225), SITE(1085)), 1.0)) - x02_9820) + 4.0) * s2_9818)); double H7_9823 = std::ceil((num(high4_9821) * s2_9818)); double cm_9824 = (1.0 / s2_9818);
Value M7_9826 = f176(get(p_9816, NM(143), SITE(1086)), W9_9822, H7_9823, s2_9818, x02_9820, high4_9821); Value G23_9827 = f176(get(p_9816, NM(228), SITE(1087)), W9_9822, H7_9823, s2_9818, x02_9820, high4_9821);
Value top3_9829 = ({ const Value t2318[] = {Value(W9_9822)}; construct(global(NM(205), SITE(1088)), t2318, uint32_t(1)); }); Value sill3_9830 = ({ const Value t2319[] = {Value(W9_9822)}; construct(global(NM(205), SITE(1089)), t2319, uint32_t(1)); }); Value S44_9831 = ({ const Value t2320[] = {Value(W9_9822)}; construct(global(NM(205), SITE(1090)), t2320, uint32_t(1)); }); Value ledge_9832 = ({ const Value t2321[] = {Value(W9_9822)}; construct(global(NM(205), SITE(1091)), t2321, uint32_t(1)); });
bool any2_9833 = false; double a0_9834 = W9_9822; double a1_9835 = 0.0;
{ double x_9868 = 0.0;
for (; (x_9868 < W9_9822); (x_9868 = (x_9868 + 1.0))) {
{
double t_9869 = (-1.0); double g_9870 = (-1.0); double any__9871 = 0.0;
{ double y_9872 = 0.0;
for (; (y_9872 < H7_9823); (y_9872 = (y_9872 + 1.0))) {
{
double n3_9873 = ((({ double t2324 = (y_9872 * W9_9822); (t2324 + x_9868); }) * 4.0) + 3.0);
if (less(element(M7_9826, n3_9873), Value(128.0), 1)) {
{
if ((t_9869 < 0.0)) {
(void)(t_9869 = y_9872);
}
}
}
if (less(element(G23_9827, n3_9873), Value(128.0), 1)) {
{
(void)(g_9870 = y_9872);
(any__9871 = (any__9871 + 1.0));
}
}
}
} }
(void)({ double t2326 = x_9868; ({ const Value t2325 = ((t_9869 < 0.0) ? foot8_9817 : Value(f177(t_9869, high4_9821, cm_9824))); put(top3_9829, Value(t2326), t2325); t2325; }); });
if ((t_9869 >= 0.0)) {
{
(void)(any2_9833 = true);
(void)(a0_9834 = ({ double t2327 = a0_9834; Jmin(t2327, x_9868); }));
(void)(a1_9835 = x_9868);
}
}
(void)({ double t2330 = x_9868; ({ const double t2329 = (((g_9870 >= 0.0) && (any__9871 > (3.0 * s2_9818))) ? ({ Value t2328 = element(top3_9829, x_9868); Jmin(num(t2328), (f177(g_9870, high4_9821, cm_9824) - 2.5)); }) : (-1.0)); put(S44_9831, Value(t2330), Value(t2329)); t2329; }); });
(void)({ double t2332 = x_9868; ({ const double t2331 = (less(element(S44_9831, x_9868), Value(0.0), 3) ? 1.0 : 0.0); put(ledge_9832, Value(t2332), Value(t2331)); t2331; }); });
}
} }
if (!any2_9833) {
return null;
}
{ double x_9874 = 0.0;
for (; ({ double t2334 = x_9874; (t2334 < a0_9834); }); (x_9874 = (x_9874 + 1.0))) {
(void)({ double t2336 = x_9874; ({ const Value t2335 = element(top3_9829, a0_9834); put(top3_9829, Value(t2336), t2335); t2335; }); });
} }
{ double x_9875 = (a1_9835 + 1.0);
for (; (x_9875 < W9_9822); (x_9875 = (x_9875 + 1.0))) {
(void)({ double t2339 = x_9875; ({ const Value t2338 = element(top3_9829, a1_9835); put(top3_9829, Value(t2339), t2338); t2338; }); });
} }
{
Value R6_9876 = Value(array());
{ double x_9877 = 0.0;
for (; (x_9877 < W9_9822); (x_9877 = (x_9877 + 1.0))) {
if (truthy(element(ledge_9832, x_9877))) {
{
double b_9878 = x_9877;
while (truthy(({ const bool t2341 = (b_9878 < W9_9822); !t2341 ? Value(t2341) : element(ledge_9832, b_9878); }))) {
(b_9878 = (b_9878 + 1.0));
}
if (truthy(({ const Value t2345 = lengthOf(R6_9876, SITE(1092)); !truthy(t2345) ? t2345 : Value((({ double t2344 = x_9877; (t2344 - num(element(({ const Value t2342 = R6_9876; ({ const Value t2343[] = {Value((-1.0))}; invoke(t2342, NM(81), SITE(1093), t2343, uint32_t(1)); }); }), 1.0))); }) < (16.0 * s2_9818))); }))) {
(void)({ Value t2349 = ({ const Value t2346 = R6_9876; ({ const Value t2347[] = {Value((-1.0))}; invoke(t2346, NM(81), SITE(1094), t2347, uint32_t(1)); }); }); ({ const double t2348 = b_9878; put(t2349, Value(1.0), Value(t2348)); t2348; }); });
} else {
(void)({ const Value t2350 = R6_9876; ({ const Value t2351[] = {listed({Value(x_9877), Value(b_9878)})}; invoke(t2350, NM(2), SITE(1095), t2351, uint32_t(1)); }); });
}
(void)(x_9877 = b_9878);
}
}
} }
if (less(lengthOf(R6_9876, SITE(1096)), Value(1.0), 1)) {
{
Value main_9879 = ({ const Value t2352 = R6_9876; ({ const Value t2353[] = {Value(function(w178, "", 2, {}, 2))}; invoke(t2352, NM(132), SITE(1097), t2353, uint32_t(1)); }); });
for (Walk t2354(R6_9876); t2354.next();) { Value r4_9882 = t2354.now();
if (!equal(r4_9882, main_9879)) {
{ Value x_9883 = element(r4_9882, 0.0);
for (; ({ Value t2356 = x_9883; less(t2356, element(r4_9882, 1.0), 0); }); (x_9883 = Value((num(x_9883) + 1.0)))) {
{
(void)({ const double t2357 = 0.0; put(ledge_9832, x_9883, Value(t2357)); t2357; });
(void)({ const double t2358 = (-1.0); put(S44_9831, x_9883, Value(t2358)); t2358; });
}
} }
}
}
}
}
}
Value g0_9836 = ({ const Value t2359 = ledge_9832; ({ const Value t2360[] = {Value(1.0)}; invoke(t2359, NM(229), SITE(1098), t2360, uint32_t(1)); }); }); Value g1_9837 = ({ const Value t2361 = ledge_9832; ({ const Value t2362[] = {Value(1.0)}; invoke(t2361, NM(230), SITE(1099), t2362, uint32_t(1)); }); });
if (less(g0_9836, Value(0.0), 3)) {
{
{ Value x_9884 = g0_9836;
for (; less(x_9884, g1_9837, 2); (x_9884 = Value((num(x_9884) + 1.0)))) {
if (!truthy(element(ledge_9832, x_9884))) {
{
Value b_9885 = x_9884;
while (!truthy(element(ledge_9832, b_9885))) {
(b_9885 = Value((num(b_9885) + 1.0)));
}
{ Value e_9886 = x_9884;
for (; ({ Value t2365 = e_9886; less(t2365, b_9885, 0); }); (e_9886 = Value((num(e_9886) + 1.0)))) {
{
(void)({ Value t2373 = e_9886; ({ const Value t2372 = ({ Value t2371 = element(S44_9831, (num(x_9884) - 1.0)); add(t2371, Value(({ double t2370 = ({ double t2368 = ({ Value t2366 = element(S44_9831, b_9885); (num(t2366) - num(element(S44_9831, (num(x_9884) - 1.0)))); }); (t2368 * (({ Value t2367 = e_9886; (num(t2367) - num(x_9884)); }) + 1.0)); }); (t2370 / (({ Value t2369 = b_9885; (num(t2369) - num(x_9884)); }) + 1.0)); }))); }); put(S44_9831, t2373, t2372); t2372; }); });
(void)({ const double t2374 = 1.0; put(ledge_9832, e_9886, Value(t2374)); t2374; });
}
} }
}
}
} }
}
}
Value waist_9838 = ({ const Value t2375 = get(d_9815, NM(231), SITE(1100)); truthy(t2375) ? t2375 : Value((num(get(d_9815, NM(227), SITE(1101))) * 0.62)); });
{ double x_9887 = 0.0;
for (; (x_9887 < W9_9822); (x_9887 = (x_9887 + 1.0))) {
if (less(element(S44_9831, x_9887), Value(0.0), 0)) {
{
Value g_9888 = (less(g0_9836, Value(0.0), 3) ? element(S44_9831, (less(Value(x_9887), g0_9836, 0) ? g0_9836 : g1_9837)) : waist_9838);
(void)({ double t2380 = x_9887; ({ const double t2379 = ({ Value t2378 = element(top3_9829, x_9887); Jmin(num(t2378), num((({ Value t2377 = element(top3_9829, x_9887); less(t2377, add(g_9888, Value(14.0)), 1); }) ? g_9888 : Value(Jmax(num(waist_9838), num(g_9888)))))); }); put(S44_9831, Value(t2380), Value(t2379)); t2379; }); });
}
}
} }
(void)({ const Value t2381[] = {S44_9831, Value(W9_9822), Value(Jround(((truthy(gloss_9819) ? 24.0 : 12.0) * s2_9818)))}; call(G.blur_616, undefined, t2381, uint32_t(3)); });
(void)({ const Value t2382[] = {ledge_9832, Value(W9_9822), Value(Jround(((truthy(gloss_9819) ? 14.0 : 8.0) * s2_9818)))}; call(G.blur_616, undefined, t2382, uint32_t(3)); });
Value roof6_9839 = ({ const Value t2383[] = {({ const Value t2384 = global(NM(205), SITE(1102)); ({ const Value t2385[] = {top3_9829}; invoke(t2384, NM(123), SITE(1103), t2385, uint32_t(1)); }); }), Value(W9_9822), Value(Jround((2.0 * s2_9818)))}; call(G.blur_616, undefined, t2383, uint32_t(3)); }); Value lean6_9840 = ({ const Value t2386[] = {Value(W9_9822)}; construct(global(NM(205), SITE(1104)), t2386, uint32_t(1)); });
{ double x_9889 = 0.0;
for (; (x_9889 < W9_9822); (x_9889 = (x_9889 + 1.0))) {
{
double e_9890 = Jround((3.0 * s2_9818)); double a2_9891 = Jmax(0.0, (x_9889 - e_9890)); double b_9892 = Jmin((W9_9822 - 1.0), (x_9889 + e_9890));
(void)({ double t2390 = x_9889; ({ const double t2389 = (({ Value t2388 = element(roof6_9839, b_9892); (num(t2388) - num(element(roof6_9839, a2_9891))); }) / ((b_9892 - a2_9891) * cm_9824)); put(lean6_9840, Value(t2390), Value(t2389)); t2389; }); });
(void)({ double t2393 = x_9889; ({ const double t2392 = ({ Value t2391 = element(S44_9831, x_9889); Jmin(num(t2391), num(element(top3_9829, x_9889))); }); put(S44_9831, Value(t2393), Value(t2392)); t2392; }); });
}
} }
Value row9_9841 = ({ const Value t2394[] = {Value(W9_9822)}; construct(global(NM(205), SITE(1105)), t2394, uint32_t(1)); }); Value light5_9842 = ({ const Value t2395[] = {Value(W9_9822), Value(H7_9823)}; construct(global(NM(232), SITE(1106)), t2395, uint32_t(2)); }); Value gleam_9843 = (truthy(({ const Value t2402 = gloss_9819; !truthy(t2402) ? t2402 : ({ Value t2398; t2398 = ({ const Value t2400 = ({ const Value t2399 = get(p_9816, NM(233), SITE(1108)); if (t2399.none()) goto L2397; get(t2399, NM(234), SITE(1109)); }); if (t2400.none()) goto L2397; ({ const Value t2401[] = {Value(function(w179, "", 1, {}, 2))}; invoke(t2400, NM(73), SITE(1110), t2401, uint32_t(1)); }); }); L2397: t2398; }); })) ? ({ const Value t2396[] = {Value(W9_9822), Value(H7_9823)}; construct(global(NM(232), SITE(1107)), t2396, uint32_t(2)); }) : null); Value shade10_9844 = ({ const Value t2403[] = {Value(W9_9822), Value(H7_9823)}; construct(global(NM(232), SITE(1111)), t2403, uint32_t(2)); }); Value L5_9845 = get(light5_9842, NM(235), SITE(1112)); Value D11_9846 = get(shade10_9844, NM(235), SITE(1113)); double norm3_9847 = std::sin((48.0 * G.RAD_609)); Value wheels2_9848 = ({ const Value t2404 = get(d_9815, NM(236), SITE(1114)); ({ const Value t2405[] = {Value(function(w180, "", 1, {}, 2))}; invoke(t2404, NM(16), SITE(1115), t2405, uint32_t(1)); }); }); Value e0_9849 = element(get(d_9815, NM(225), SITE(1116)), 0.0); Value e1_9850 = element(get(d_9815, NM(225), SITE(1117)), 1.0);
Value F6_9851 = ({ const Value t2406[] = {Value((W9_9822 * H7_9823))}; construct(global(NM(205), SITE(1118)), t2406, uint32_t(1)); }); Value Q6_9852 = ({ const Value t2407[] = {Value((W9_9822 * H7_9823))}; construct(global(NM(205), SITE(1119)), t2407, uint32_t(1)); });
Value COS2_9853 = ({ const Value t2408[] = {Value(W9_9822)}; construct(global(NM(213), SITE(1120)), t2408, uint32_t(1)); }); Value BACK8_9854 = ({ const Value t2409[] = {Value(W9_9822)}; construct(global(NM(213), SITE(1121)), t2409, uint32_t(1)); }); Value PIL_9855 = ({ const Value t2410[] = {Value(W9_9822)}; construct(global(NM(213), SITE(1122)), t2410, uint32_t(1)); }); Value TURN5_9856 = ({ const Value t2411[] = {Value(W9_9822)}; construct(global(NM(213), SITE(1123)), t2411, uint32_t(1)); }); Value FLAT4_9857 = ({ const Value t2412[] = {Value(W9_9822)}; construct(global(NM(213), SITE(1124)), t2412, uint32_t(1)); }); Value NEAR8_9858 = ({ const Value t2413 = wheels2_9848; ({ const Value t2414[] = {Value(function(w181, "", 1, {Value(x02_9820), Value(cm_9824), Value(W9_9822)}, 2))}; invoke(t2413, NM(16), SITE(1125), t2414, uint32_t(1)); }); });
{ double x_9897 = 0.0;
for (; (x_9897 < W9_9822); (x_9897 = (x_9897 + 1.0))) {
{
double xc_9898 = (x02_9820 + (x_9897 * cm_9824));
(void)({ double t2418 = x_9897; ({ const double t2417 = (1.0 / std::sqrt((1.0 + ({ Value t2416 = element(lean6_9840, x_9897); (num(t2416) * num(element(lean6_9840, x_9897))); })))); put(COS2_9853, Value(t2418), Value(t2417)); t2417; }); });
(void)({ double t2420 = x_9897; ({ const double t2419 = Jmax(12.0, (num(element(S44_9831, x_9897)) - num(foot8_9817))); put(BACK8_9854, Value(t2420), Value(t2419)); t2419; }); });
(void)({ double t2426 = x_9897; ({ const double t2425 = ({ double t2424 = ({ Value t2421 = element(ledge_9832, x_9897); (num(t2421) * (1.0 - num(element(ledge_9832, x_9897)))); }); (t2424 * num(({ const Value t2422[] = {Value(4.0), Value(14.0), Value(({ Value t2423 = element(top3_9829, x_9897); (num(t2423) - num(element(S44_9831, x_9897))); }))}; call(G.soft2_611, undefined, t2422, uint32_t(3)); }))); }); put(PIL_9855, Value(t2426), Value(t2425)); t2425; }); });
(void)({ double t2432 = x_9897; ({ const double t2431 = (less(g0_9836, Value(0.0), 3) ? ({ double t2430 = (1.0 - num(({ const Value t2427[] = {Value(0.1), Value(0.9), element(ledge_9832, x_9897)}; call(G.soft2_611, undefined, t2427, uint32_t(3)); }))); (t2430 * num(({ const Value t2428[] = {Value(10.0), Value(30.0), Value(({ Value t2429 = element(top3_9829, x_9897); (num(t2429) - num(element(S44_9831, x_9897))); }))}; call(G.soft2_611, undefined, t2428, uint32_t(3)); }))); }) : 0.0); put(FLAT4_9857, Value(t2432), Value(t2431)); t2431; }); });
(void)({ double t2437 = x_9897; ({ const double t2436 = (58.0 * ({ double t2435 = (1.0 - num(({ const Value t2433[] = {Value(0.0), Value(42.0), Value((num(e1_9850) - xc_9898))}; call(G.soft2_611, undefined, t2433, uint32_t(3)); }))); (t2435 - (1.0 - num(({ const Value t2434[] = {Value(0.0), Value(34.0), Value((xc_9898 - num(e0_9849)))}; call(G.soft2_611, undefined, t2434, uint32_t(3)); })))); })); put(TURN5_9856, Value(t2437), Value(t2436)); t2436; }); });
}
} }
{ double y_9899 = 0.0;
for (; (y_9899 < H7_9823); (y_9899 = (y_9899 + 1.0))) {
{ double x_9900 = 0.0;
for (; (x_9900 < W9_9822); (x_9900 = (x_9900 + 1.0))) {
{
double yc_9901 = f177(y_9899, high4_9821, cm_9824); Value T6_9902 = element(top3_9829, x_9900); Value sh4_9903 = element(S44_9831, x_9900); Value c2_9904 = element(COS2_9853, x_9900);
Value f3_9905 = undefined;
if (less(Value(yc_9901), sh4_9903, 2)) {
{
Value u_9908 = ({ const Value t2440[] = {Value(({ double t2441 = (num(sh4_9903) - yc_9901); (t2441 / num(element(BACK8_9854, x_9900))); }))}; call(G.clamp5_610, undefined, t2440, uint32_t(1)); });
(void)(f3_9905 = (less(u_9908, Value(0.07), 0) ? Value((30.0 - ((6.0 * num(u_9908)) / 0.07))) : ({ const Value t2442[] = {u_9908}; call(G.side_614, undefined, t2442, uint32_t(1)); })));
}
} else {
(void)(f3_9905 = Value(({ double t2446 = (30.0 - (12.0 * num(({ const Value t2443[] = {Value(0.0), Value(7.0), Value((yc_9901 - num(sh4_9903)))}; call(G.soft2_611, undefined, t2443, uint32_t(3)); })))); (t2446 + (6.0 * num(({ const Value t2444[] = {Value(({ double t2445 = (yc_9901 - num(sh4_9903)); (t2445 / Jmax(10.0, (num(T6_9902) - num(sh4_9903)))); }))}; call(G.clamp5_610, undefined, t2444, uint32_t(1)); })))); })));
}
if (truthy(element(FLAT4_9857, x_9900))) {
{
double u_9909 = ({ double t2447 = (num(sh4_9903) - yc_9901); (t2447 / num(element(BACK8_9854, x_9900))); }); Value v_9910 = ((u_9909 > 0.17) ? ({ const Value t2448[] = {({ const Value t2449[] = {Value(u_9909)}; call(G.clamp5_610, undefined, t2449, uint32_t(1)); })}; call(G.side_614, undefined, t2448, uint32_t(1)); }) : Value(({ double t2453 = (12.0 + (5.0 * num(({ const Value t2450[] = {Value(0.0), Value(0.17), Value((0.17 - u_9909))}; call(G.soft2_611, undefined, t2450, uint32_t(3)); })))); (t2453 + (5.0 * num(({ const Value t2451[] = {Value(({ double t2452 = (yc_9901 - num(sh4_9903)); (t2452 / Jmax(10.0, (num(T6_9902) - num(sh4_9903)))); }))}; call(G.clamp5_610, undefined, t2451, uint32_t(1)); })))); })));
(void)(f3_9905 = ({ Value t2455 = f3_9905; add(t2455, Value(({ double t2454 = (num(v_9910) - num(f3_9905)); (t2454 * num(element(FLAT4_9857, x_9900))); }))); }));
}
}
if (truthy(element(PIL_9855, x_9900))) {
(void)(f3_9905 = Value(({ Value t2458 = f3_9905; (num(t2458) - ({ double t2457 = (({ double t2456 = (truthy(gloss_9819) ? 3.0 : 13.0); (t2456 * std::exp((-Jpow(((yc_9901 - num(sh4_9903)) / 9.0), 2.0)))); }) * 4.0); (t2457 * num(element(PIL_9855, x_9900))); })); })));
}
double deep4_9906 = (((num(T6_9902) - yc_9901) * num(c2_9904)) - 0.5);
if ((deep4_9906 < 130.0)) {
{
double near14_9911 = ((deep4_9906 > 0.0) ? std::exp(((-deep4_9906) / 3.4)) : 1.0);
(void)(f3_9905 = ({ Value t2460 = f3_9905; add(t2460, Value(((({ double t2459 = (74.0 * num(c2_9904)); (t2459 - num(f3_9905)); }) * near14_9911) * 0.85))); }));
}
}
Value turn8_9907 = element(TURN5_9856, x_9900);
{ double i_9912 = 0.0;
for (; ({ double t2462 = i_9912; less(Value(t2462), lengthOf(wheels2_9848, SITE(1126)), 0); }); (i_9912 = (i_9912 + 1.0))) {
{
Value at19_9913 = element(NEAR8_9858, i_9912);
if ((({ double t2463 = x_9900; less(Value(t2463), element(at19_9913, 0.0), 0); }) || ({ double t2464 = x_9900; less(Value(t2464), element(at19_9913, 1.0), 3); }))) {
continue;
}
Value w_9914 = element(wheels2_9848, i_9912); Value wx_9915 = element(w_9914, 0.0); Value wy_9916 = element(w_9914, 1.0); Value r4_9917 = element(w_9914, 2.0); double dx_9918 = ((x02_9820 + (x_9900 * cm_9824)) - num(wx_9915)); double dy_9919 = (yc_9901 - num(wy_9916)); double q2_9920 = (Jhypot(dx_9918, dy_9919) - num(r4_9917));
if (((q2_9920 > 44.0) || (q2_9920 < (-6.0)))) {
continue;
}
double b_9921 = (6.0 * std::exp((-Jpow(((q2_9920 - 14.0) / 11.0), 2.0)))); Value l_9922 = ({ const Value t2465 = add(Value(q2_9920), r4_9917); truthy(t2465) ? t2465 : Value(1.0); });
(void)(f3_9905 = ({ Value t2466 = f3_9905; add(t2466, Value(((b_9921 * dy_9919) / num(l_9922)))); }));
(void)(turn8_9907 = ({ Value t2467 = turn8_9907; add(t2467, Value((((0.8 * b_9921) * dx_9918) / num(l_9922)))); }));
}
} }
(void)({ double t2471 = ({ double t2469 = (y_9899 * W9_9822); (t2469 + x_9900); }); ({ const Value t2470 = ({ const Value t2468[] = {f3_9905, Value((-78.0)), Value(82.0)}; call(G.clamp5_610, undefined, t2468, uint32_t(3)); }); put(F6_9851, Value(t2471), t2470); t2470; }); });
(void)({ double t2474 = ({ double t2472 = (y_9899 * W9_9822); (t2472 + x_9900); }); ({ const Value t2473 = turn8_9907; put(Q6_9852, Value(t2474), t2473); t2473; }); });
}
} }
} }
{ double y_9923 = 0.0;
for (; (y_9923 < H7_9823); (y_9923 = (y_9923 + 1.0))) {
for (Walk t2476(listed({F6_9851, Q6_9852})); t2476.next();) { Value f3_9924 = t2476.now();
{
Value q2_9925 = ({ const Value t2477 = f3_9924; ({ const Value t2478[] = {Value((y_9923 * W9_9822)), Value(((y_9923 * W9_9822) + W9_9822))}; invoke(t2477, NM(237), SITE(1127), t2478, uint32_t(2)); }); });
(void)({ const Value t2479 = row9_9841; ({ const Value t2480[] = {q2_9925}; invoke(t2479, NM(76), SITE(1128), t2480, uint32_t(1)); }); });
(void)({ const Value t2481[] = {row9_9841, Value(W9_9822), Value(Jround(((truthy(gloss_9819) ? 6.0 : 2.0) * s2_9818)))}; call(G.blur_616, undefined, t2481, uint32_t(3)); });
(void)({ const Value t2482 = q2_9925; ({ const Value t2483[] = {row9_9841}; invoke(t2482, NM(76), SITE(1129), t2483, uint32_t(1)); }); });
}
}
} }
if (truthy(({ const Value t2487 = gloss_9819; !truthy(t2487) ? t2487 : ({ Value t2485; t2485 = lengthOf(({ const Value t2486 = get(p_9816, NM(233), SITE(1130)); if (t2486.none()) goto L2484; get(t2486, NM(238), SITE(1131)); }), SITE(1132)); L2484: t2485; }); }))) {
{
Value E2_9926 = ({ Value t2488 = get(get(p_9816, NM(233), SITE(1133)), NM(238), SITE(1134)); f154(t2488, get(d_9815, NM(236), SITE(1135)), W9_9822, H7_9823, s2_9818, x02_9820, high4_9821); });
{ double n3_9927 = 0.0;
for (; ({ double t2490 = n3_9927; less(Value(t2490), lengthOf(F6_9851, SITE(1136)), 0); }); (n3_9927 = (n3_9927 + 1.0))) {
(void)({ double t2494 = n3_9927; ({ const Value t2493 = ({ const Value t2491[] = {({ Value t2492 = element(F6_9851, n3_9927); add(t2492, element(E2_9926, n3_9927)); }), Value((-78.0)), Value(82.0)}; call(G.clamp5_610, undefined, t2491, uint32_t(3)); }); put(F6_9851, Value(t2494), t2493); t2493; }); });
} }
}
}
const Value t2500 = listOf((truthy(({ const Value t2499 = gloss_9819; !truthy(t2499) ? t2499 : ({ Value t2496; t2496 = ({ const Value t2498 = ({ const Value t2497 = get(p_9816, NM(233), SITE(1139)); if (t2497.none()) goto L2495; get(t2497, NM(234), SITE(1140)); }); if (t2498.none()) goto L2495; lengthOf(t2498, SITE(1141)); }); L2495: t2496; }); })) ? f168(get(get(p_9816, NM(233), SITE(1137)), NM(234), SITE(1138)), W9_9822, H7_9823, s2_9818, x02_9820, high4_9821) : Value(array()))); Value CD_9859 = element(t2500, 0.0); Value CL_9860 = element(t2500, 1.0); Value CG2_9861 = element(t2500, 2.0); Value OWN11_9862 = element(t2500, 3.0);
{ double y_9928 = 0.0;
for (; (y_9928 < H7_9823); (y_9928 = (y_9928 + 1.0))) {
{ double x_9929 = 0.0;
for (; (x_9929 < W9_9822); (x_9929 = (x_9929 + 1.0))) {
{
double n3_9930 = (({ double t2503 = (y_9928 * W9_9822); (t2503 + x_9929); }) * 4.0); Value a2_9931 = element(M7_9826, (n3_9930 + 3.0));
if (!truthy(a2_9931)) {
continue;
}
Value f3_9932 = element(F6_9851, ({ double t2504 = (y_9928 * W9_9822); (t2504 + x_9929); })); Value turn8_9933 = element(Q6_9852, ({ double t2505 = (y_9928 * W9_9822); (t2505 + x_9929); })); double yc_9934 = f177(y_9928, high4_9821, cm_9824);
double up6_9935 = ({ double t2508 = (std::sin(({ Value t2507 = ({ const Value t2506[] = {add(f3_9932, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp5_610, undefined, t2506, uint32_t(3)); }); (num(t2507) * G.RAD_609); })) / norm3_9847); (t2508 * (0.72 + (0.28 * std::cos((num(turn8_9933) * G.RAD_609))))); });
Value dark5_9936 = Value(((up6_9935 < 1.0) ? (1.0 - up6_9935) : 0.0)); double bright3_9937 = ({ double t2510 = (0.19 * num(({ const Value t2509[] = {Value(4.0), Value(62.0), f3_9932}; call(G.soft2_611, undefined, t2509, uint32_t(3)); }))); (t2510 * (0.55 + (0.45 * std::cos((num(turn8_9933) * G.RAD_609))))); });
if (truthy(gloss_9819)) {
{
double coat3_9938 = ({ double t2514 = ({ double t2513 = (0.055 + (0.17 * num(({ const Value t2511[] = {Value(5.0), Value(14.0), f3_9932}; call(G.soft2_611, undefined, t2511, uint32_t(3)); })))); (t2513 + (0.34 * Jpow(std::sin(({ double t2512 = Jmax(0.0, (num(f3_9932) - 3.0)); (t2512 * G.RAD_609); })), 2.0))); }); (t2514 + (0.1 * Jpow(std::sin((num(turn8_9933) * G.RAD_609)), 2.0))); }); Value seen4_9939 = ({ const Value t2515[] = {Value((2.0 * num(f3_9932)))}; call(G.round4_615, undefined, t2515, uint32_t(1)); });
(void)(bright3_9937 = ({ double t2517 = (coat3_9938 * num(seen4_9939)); (t2517 + (0.1 * num(({ const Value t2516[] = {Value(20.0), Value(70.0), f3_9932}; call(G.soft2_611, undefined, t2516, uint32_t(3)); })))); }));
(void)(dark5_9936 = Value(({ double t2521 = (num(dark5_9936) * 1.06); (t2521 + ({ double t2520 = (0.12 * (1.0 - num(({ const Value t2518[] = {Value(0.03), Value(0.3), seen4_9939}; call(G.soft2_611, undefined, t2518, uint32_t(3)); })))); (t2520 * num(({ const Value t2519[] = {Value((-24.0)), Value((-4.0)), f3_9932}; call(G.soft2_611, undefined, t2519, uint32_t(3)); }))); })); })));
}
}
(void)(dark5_9936 = ({ const Value t2522[] = {Value(({ double t2523 = (num(dark5_9936) * 0.98); (t2523 + (0.4 * std::exp(((-Jmax(0.0, (yc_9934 - num(foot8_9817)))) / 3.5)))); })), Value(0.0), Value(0.93)}; call(G.clamp5_610, undefined, t2522, uint32_t(3)); }));
if (truthy(OWN11_9862)) {
{
(void)(dark5_9936 = Value(({ Value t2524 = dark5_9936; (num(t2524) * num(element(OWN11_9862, 0.0))); })));
(void)(bright3_9937 = ({ double t2525 = bright3_9937; (t2525 * num(element(OWN11_9862, 1.0))); }));
}
}
if (truthy(CD_9859)) {
{
Value h4_9940 = element(CD_9859, ({ double t2526 = (y_9928 * W9_9822); (t2526 + x_9929); })); Value l_9941 = element(CL_9860, ({ double t2527 = (y_9928 * W9_9822); (t2527 + x_9929); }));
(void)(bright3_9937 = ({ double t2529 = ({ double t2528 = bright3_9937; (t2528 * (1.0 - num(h4_9940))); }); (t2529 + (((1.0 - bright3_9937) * num(l_9941)) * 0.5)); }));
(void)(dark5_9936 = Value(({ Value t2531 = ({ Value t2530 = dark5_9936; add(t2530, Value(((1.0 - num(dark5_9936)) * num(h4_9940)))); }); (num(t2531) * (1.0 - Jmin(1.0, (num(l_9941) * 1.7)))); })));
(void)(dark5_9936 = Value(Jmin(num(dark5_9936), 0.95)));
}
}
(void)({ const double t2534 = ({ const double t2533 = ({ const double t2532 = 255.0; put(L5_9845, Value((n3_9930 + 2.0)), Value(t2532)); t2532; }); put(L5_9845, Value((n3_9930 + 1.0)), Value(t2533)); t2533; }); put(L5_9845, Value(n3_9930), Value(t2534)); t2534; });
(void)({ const double t2536 = (num(a2_9931) * num(({ const Value t2535[] = {Value(bright3_9937), Value(0.0), Value(0.75)}; call(G.clamp5_610, undefined, t2535, uint32_t(3)); }))); put(L5_9845, Value((n3_9930 + 3.0)), Value(t2536)); t2536; });
(void)({ const double t2537 = 3.0; put(D11_9846, Value(n3_9930), Value(t2537)); t2537; });
(void)({ const double t2538 = 5.0; put(D11_9846, Value((n3_9930 + 1.0)), Value(t2538)); t2538; });
(void)({ const double t2539 = 8.0; put(D11_9846, Value((n3_9930 + 2.0)), Value(t2539)); t2539; });
(void)({ const double t2540 = (num(a2_9931) * num(dark5_9936)); put(D11_9846, Value((n3_9930 + 3.0)), Value(t2540)); t2540; });
if (truthy(CG2_9861)) {
{
Value G24_9942 = get(gleam_9843, NM(235), SITE(1142));
(void)({ const double t2541 = 255.0; put(G24_9942, Value(n3_9930), Value(t2541)); t2541; });
(void)({ const double t2543 = ({ const double t2542 = 238.0; put(G24_9942, Value((n3_9930 + 2.0)), Value(t2542)); t2542; }); put(G24_9942, Value((n3_9930 + 1.0)), Value(t2543)); t2543; });
(void)({ const double t2545 = (num(a2_9931) * num(element(CG2_9861, ({ double t2544 = (y_9928 * W9_9822); (t2544 + x_9929); })))); put(G24_9942, Value((n3_9930 + 3.0)), Value(t2545)); t2545; });
}
}
}
} }
} }

(G.made_621 = (G.made_621 + 1.0));
return made(SHAPE(15), {f182(light5_9842, W9_9822, H7_9823), f182(shade10_9844, W9_9822, H7_9823), ({ const Value t2546 = gleam_9843; !truthy(t2546) ? t2546 : f182(gleam_9843, W9_9822, H7_9823); }), Value(x02_9820), high4_9821, Value((W9_9822 * cm_9824)), Value((H7_9823 * cm_9824))});
}
// through 24769
Value f338(Value sp_11039, double r4_11040, Value blur3_11041, double turn8_11042, Value ctx_10757, Value tone3_10775, double u_10783, Value base11_10785, Value lv_10770, double fin2_10772, Value P15_10774) { Globals& G = *now_; 
Value m3_11043 = get(sp_11039, NM(346), SITE(3097)); Value line10_11047 = TX(397); bool fine2_11048 = ((r4_11040 * u_10783) > G.NEAR_677);

if (truthy(blur3_11041)) {
{
(void)({ const Value t5223 = ctx_10757; invoke(t5223, NM(119), SITE(3098), nullptr, uint32_t(0)); });
(void)({ const Value t5224 = ctx_10757; ({ const Value t5225[] = {Value(0.0), Value(0.0), Value((r4_11040 - num(get(m3_11043, NM(68), SITE(3099))))), Value(0.0), Value(G.TAU6_678)}; invoke(t5224, NM(275), SITE(3100), t5225, uint32_t(5)); }); });
(void)({ const Value t5227 = ({ const Value t5226[] = {(truthy(get(m3_11043, NM(347), SITE(3101))) ? TX(418) : f350(P15_10774))}; call(tone3_10775, undefined, t5226, uint32_t(1)); }); set(ctx_10757, NM(27), t5227, SITE(3102)); t5227; });
(void)({ const double t5228 = ((num(base11_10785) * (truthy(get(m3_11043, NM(347), SITE(3103))) ? 0.16 : 0.42)) * num(blur3_11041)); set(ctx_10757, NM(30), Value(t5228), SITE(3104)); t5228; });
(void)({ const Value t5229 = ctx_10757; invoke(t5229, NM(204), SITE(3105), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5230 = get(m3_11043, NM(349), SITE(3106)); !truthy(t5230) ? t5230 : Value(!truthy(element(get(m3_11043, NM(349), SITE(3107)), 2.0))); }))) {
(void)f343(m3_11043, fine2_11048, base11_10785, ctx_10757, line10_11047, lv_10770, tone3_10775, fin2_10772, blur3_11041, turn8_11042, u_10783);
}
if (truthy(get(m3_11043, NM(347), SITE(3108)))) {
{
(void)({ const Value t5231 = ctx_10757; invoke(t5231, NM(35), SITE(3109), nullptr, uint32_t(0)); });
(void)({ const Value t5232 = ctx_10757; ({ const Value t5233[] = {Value(r4_11040), Value(r4_11040)}; invoke(t5232, NM(188), SITE(3110), t5233, uint32_t(2)); }); });
(void)({ const Value t5235 = ({ const Value t5234[] = {TX(419)}; call(tone3_10775, undefined, t5234, uint32_t(1)); }); set(ctx_10757, NM(289), t5235, SITE(3111)); t5235; });
(void)({ const double t5237 = ({ double t5236 = (num(base11_10785) * (fine2_11048 ? 0.95 : 0.7)); (t5236 * (1.0 - (num(blur3_11041) * 0.9))); }); set(ctx_10757, NM(30), Value(t5237), SITE(3112)); t5237; });
if (equal(lv_10770, Value(2.0))) {
{
(void)({ const Value t5239 = ({ const Value t5238[] = {TX(420)}; call(tone3_10775, undefined, t5238, uint32_t(1)); }); set(ctx_10757, NM(289), t5239, SITE(3113)); t5239; });
(void)({ const double t5240 = (Jmax(0.62, (1.1 / u_10783)) / r4_11040); set(ctx_10757, NM(290), Value(t5240), SITE(3114)); t5240; });
(void)({ const Value t5241 = ctx_10757; ({ const Value t5242[] = {element(sp_11039, 0.0)}; invoke(t5241, NM(291), SITE(3115), t5242, uint32_t(1)); }); });
(void)({ const Value t5244 = ({ const Value t5243[] = {TX(419)}; call(tone3_10775, undefined, t5243, uint32_t(1)); }); set(ctx_10757, NM(289), t5244, SITE(3116)); t5244; });
}
}
(void)({ const double t5245 = (Jmax(0.3, (0.55 / u_10783)) / r4_11040); set(ctx_10757, NM(290), Value(t5245), SITE(3117)); t5245; });
(void)({ const Value t5246 = ctx_10757; ({ const Value t5247[] = {element(sp_11039, (fine2_11048 ? 0.0 : 1.0))}; invoke(t5246, NM(291), SITE(3118), t5247, uint32_t(1)); }); });
(void)({ const Value t5248 = ctx_10757; invoke(t5248, NM(40), SITE(3119), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t5249 = ctx_10757; invoke(t5249, NM(35), SITE(3120), nullptr, uint32_t(0)); });
(void)({ const Value t5250 = ctx_10757; ({ const Value t5251[] = {Value(r4_11040), Value(r4_11040)}; invoke(t5250, NM(188), SITE(3121), t5251, uint32_t(2)); }); });
(void)({ const Value t5254 = f341(listed({({ const Value t5252[] = {f350(P15_10774), TX(309), Value(0.3)}; call(G.mix4_712, undefined, t5252, uint32_t(3)); }), f350(P15_10774), ({ const Value t5253[] = {f350(P15_10774), TX(365), Value(0.35)}; call(G.mix4_712, undefined, t5253, uint32_t(3)); })}), Value(1.0), ctx_10757, tone3_10775); set(ctx_10757, NM(27), t5254, SITE(3122)); t5254; });
(void)({ const double t5255 = (num(base11_10785) * (1.0 - (num(blur3_11041) * 0.85))); set(ctx_10757, NM(30), Value(t5255), SITE(3123)); t5255; });
(void)({ const Value t5256 = ctx_10757; ({ const Value t5257[] = {get(m3_11043, NM(136), SITE(3124)), TX(194)}; invoke(t5256, NM(204), SITE(3125), t5257, uint32_t(2)); }); });
(void)({ const Value t5260 = (less(({ const Value t5259[] = {f350(P15_10774)}; call(G.lumOf_722, undefined, t5259, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t5258[] = {TX(421)}; call(tone3_10775, undefined, t5258, uint32_t(1)); }) : line10_11047); set(ctx_10757, NM(289), t5260, SITE(3126)); t5260; });
(void)({ const double t5261 = ((equal(lv_10770, Value(2.0)) ? 0.8 : 0.6) / (u_10783 * r4_11040)); set(ctx_10757, NM(290), Value(t5261), SITE(3127)); t5261; });
(void)({ const double t5263 = ({ double t5262 = (num(base11_10785) * 0.8); (t5262 * (1.0 - num(blur3_11041))); }); set(ctx_10757, NM(30), Value(t5263), SITE(3128)); t5263; });
(void)({ const Value t5264 = ctx_10757; ({ const Value t5265[] = {get(m3_11043, NM(136), SITE(3129))}; invoke(t5264, NM(291), SITE(3130), t5265, uint32_t(1)); }); });
(void)({ const Value t5266 = ctx_10757; invoke(t5266, NM(40), SITE(3131), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5267 = get(m3_11043, NM(349), SITE(3132)); !truthy(t5267) ? t5267 : element(get(m3_11043, NM(349), SITE(3133)), 2.0); }))) {
(void)f343(m3_11043, fine2_11048, base11_10785, ctx_10757, line10_11047, lv_10770, tone3_10775, fin2_10772, blur3_11041, turn8_11042, u_10783);
}
(void)f339(Value(function(w345, "", 0, {m3_11043, Value(r4_11040), base11_10785, ctx_10757, lv_10770, tone3_10775, line10_11047, Value(fine2_11048), P15_10774, Value(u_10783)}, 2)), ctx_10757, turn8_11042);
return undefined;
}
// onto2 38821
Value f464(Value x_11857, Value f3_11858) { Globals& G = *now_; 
if (!truthy(G.c_1045)) {
return call(f3_11858, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const bool t6776 = equal(get(G.c_1045, NM(537), SITE(4097)), Value(true)); !t6776 ? Value(t6776) : get(x_11857, NM(537), SITE(4098)); }))) {
{
Value was2_11862 = G.c_1045;
(void)(G.c_1045 = x_11857);
(void)({ const Value t6777 = global(NM(539), SITE(4099)); ({ const Value t6778[] = {x_11857}; invoke(t6777, NM(453), SITE(4100), t6778, uint32_t(1)); }); });
{ Finally fin_6779([&] {
(void)({ const Value t6780 = global(NM(539), SITE(4101)); ({ const Value t6781[] = {x_11857}; invoke(t6780, NM(101), SITE(4102), t6781, uint32_t(1)); }); });
(void)(G.c_1045 = was2_11862);
});
{
return call(f3_11858, undefined, nullptr, uint32_t(0));
}
}
}
}
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
(void)(G.has2_1058 = false);
Value was_11859 = G.c_1045; Value q2_11860 = listed({G.x0_1046, G.y0_1047, G.x1_1048, G.y1_1049, G.kx_1053, G.ky_1054}); Value l_11861 = ({ const Value t6782 = G.stack2_1055; ({ const Value t6783[] = {Value(0.0)}; invoke(t6782, NM(540), SITE(4103), t6783, uint32_t(1)); }); });
for (Walk t6784(G.NAMES2_1044); t6784.next();) { Value k_11863 = t6784.now();
(void)({ const Value t6785 = element(G.OWN_1075, k_11863); put(x_11857, k_11863, t6785); t6785; });
}
(void)(G.c_1045 = x_11857);
(void)(G.x0_1046 = (G.y0_1047 = Value(1000000000.0)));
(void)(G.x1_1048 = (G.y1_1049 = Value((-1000000000.0))));
(void)(G.kx_1053 = (G.ky_1054 = Value(1.0)));
{ Finally fin_6786([&] {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
(void)(G.has2_1058 = false);
for (Walk t6787(G.NAMES2_1044); t6787.next();) { Value k_11864 = t6787.now();
(void)eraseAt(x_11857, k_11864);
}
(void)(G.c_1045 = was_11859);
(void)({ const Value t6788 = q2_11860; const Value t6789 = listOf(t6788); G.x0_1046 = element(t6789, 0.0); G.y0_1047 = element(t6789, 1.0); G.x1_1048 = element(t6789, 2.0); G.y1_1049 = element(t6789, 3.0); G.kx_1053 = element(t6789, 4.0); G.ky_1054 = element(t6789, 5.0); t6788; });
(void)({ const double t6790 = 0.0; set(G.stack2_1055, NM(82), Value(t6790), SITE(4104)); t6790; });
(void)({ const Value t6791 = G.stack2_1055; ({ Arr* t6792 = array(1); spread(t6792, l_11861); const Value t6792r = invoke(t6791, NM(2), SITE(4105), t6792->a, uint32_t(t6792->n)); keep(t6792); t6792r; }); });
});
{
return call(f3_11858, undefined, nullptr, uint32_t(0));
}
}
}
// at19 39803
Value f499(double e_12233, double d_12234, bool cut3_12229, Box* a2_12221, bool on14_12230, Box* i_12226, Value x02_12210, Value SP_12212, Value Y_12213, Value N8_12209, Value world_12216, Value i0_12208) { Globals& G = *now_; 
double w_12235 = Jpow(({ double t7435 = (cut3_12229 ? 1.0 : ((e_12233 - num(a2_12221->v)) / 8.0)); Jmin(Jmin(1.0, t7435), (on14_12230 ? 1.0 : ((num(i_12226->v) - e_12233) / 8.0))); }), 0.6);
return listed({add(x02_12210, Value((e_12233 * num(SP_12212)))), ({ Value t7437 = element(Y_12213, Jmin(e_12233, (num(N8_12209) - 1.0))); add(t7437, Value(((d_12234 * w_12235) * (1.0 + (0.3 * num(({ const Value t7436[] = {get(world_12216, NM(516), SITE(4540)), Value(1510.0), Value((num(add(i0_12208, Value(e_12233))) / 9.0))}; call(G.noise_269, undefined, t7436, uint32_t(3)); }))))))); })});
}
// function 45703
Value w603(const Call& c) { Globals& G = *now_; (void)c;   const double here3_13065 = num(c.fn->held_()[0]); const double w_13060 = num(c.fn->held_()[1]);  Value q2_13069 = c[0]; 
return ({ const Value t9392 = ({ const bool t9389 = equal(get(q2_13069, NM(83), SITE(5740)), TX(587)); !t9389 ? Value(t9389) : ({ Value t9388 = G.ROOM4_1175; element(t9388, get(q2_13069, NM(603), SITE(5741))); }); }); !truthy(t9392) ? t9392 : Value(({ double t9391 = std::fabs(((here3_13065 + (w_13060 / 2.0)) - num(get(q2_13069, NM(103), SITE(5742))))); less(Value(t9391), add(({ Value t9390 = G.ROOM4_1175; element(t9390, get(q2_13069, NM(603), SITE(5743))); }), Value((w_13060 / 2.0))), 0); })); });
}
// function 48003
Value w681(const Call& c) { (void)c;     Value a2_13496 = c[0]; Value b_13497 = c[1]; 
return Value(({ Value t10200 = get(a2_13496, NM(7), SITE(6230)); (num(t10200) - num(get(b_13497, NM(7), SITE(6231)))); }));
}
// near14 47614
Value f705(Value id_13587, Box* N8_13150, Box* journeys9_13142, Box* JOURNEYS_13136, Box* seed2_13132) { 
double j_13588 = std::floor((num(id_13587) / num(N8_13150->v))); double i_13589 = (num(id_13587) - (j_13588 * num(N8_13150->v))); Value l_13590 = f699(Value(j_13588), journeys9_13142, JOURNEYS_13136, seed2_13132);
return (((i_13589 < 0.0) || less(Value(i_13589), lengthOf(l_13590, SITE(6342)), 3)) ? null : element(l_13590, i_13589));
}
// function 47630
Value w716(const Call& c) { Globals& G = *now_; (void)c;   const Value j_13611 = c.fn->held_()[0]; Box* wished_13156 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* REG_13135 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13142 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13136 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13132 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value l_13612 = f699(j_13611, journeys9_13142, JOURNEYS_13136, seed2_13132); Value H7_13613 = ({ Arr* t10356 = array(2); spread(t10356, ({ const Value t10357 = l_13612; ({ const Value t10358[] = {wished_13156->v}; invoke(t10357, NM(16), SITE(6375), t10358, uint32_t(1)); }); })); t10356->push(f709(element(f699(add(j_13611, Value(1.0)), journeys9_13142, JOURNEYS_13136, seed2_13132), 0.0), seed2_13132, REG_13135, journeys9_13142, JOURNEYS_13136)); Value{t10356}; }); Value n3_13614 = lengthOf(l_13612, SITE(6376)); Value first4_13616 = ({ const Value t10359 = l_13612; ({ const Value t10360[] = {Value(function(w718, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13135), 0)}, 2))}; invoke(t10359, NM(686), SITE(6377), t10360, uint32_t(1)); }); }); double last4_13617 = (less(first4_13616, Value(0.0), 0) ? (-1.0) : ({ double t10365 = (num(lengthOf(l_13612, SITE(6378))) - 1.0); (t10365 - num(({ const Value t10363 = ({ const Value t10362 = ({ Arr* t10361 = array(1); spread(t10361, l_13612); Value{t10361}; }); invoke(t10362, NM(59), SITE(6379), nullptr, uint32_t(0)); }); ({ const Value t10364[] = {Value(function(w719, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13135), 0)}, 2))}; invoke(t10363, NM(686), SITE(6380), t10364, uint32_t(1)); }); }))); }));
{ double i_13622 = (num(n3_13614) - 1.0);
for (; (i_13622 > Jmax(0.0, last4_13617)); (i_13622 = (i_13622 - 1.0))) {
(void)({ double t10371 = i_13622; ({ const Value t10370 = ({ const Value t10367[] = {element(H7_13613, i_13622), Value(({ Value t10368 = element(H7_13613, (i_13622 + 1.0)); (num(t10368) - f717(element(l_13612, i_13622), REG_13135)); })), ({ Value t10369 = element(H7_13613, (i_13622 + 1.0)); add(t10369, Value(f717(element(l_13612, i_13622), REG_13135))); })}; call(G.clamp4_264, undefined, t10367, uint32_t(3)); }); put(H7_13613, Value(t10371), t10370); t10370; }); });
} }
{ double i_13623 = 1.0;
for (; ({ double t10373 = i_13623; (t10373 <= ((last4_13617 < 0.0) ? (num(n3_13614) - 1.0) : last4_13617)); }); (i_13623 = (i_13623 + 1.0))) {
(void)({ double t10378 = i_13623; ({ const Value t10377 = ({ const Value t10374[] = {element(H7_13613, i_13623), Value(({ Value t10375 = element(H7_13613, (i_13623 - 1.0)); (num(t10375) - f717(element(l_13612, (i_13623 - 1.0)), REG_13135)); })), ({ Value t10376 = element(H7_13613, (i_13623 - 1.0)); add(t10376, Value(f717(element(l_13612, (i_13623 - 1.0)), REG_13135))); })}; call(G.clamp4_264, undefined, t10374, uint32_t(3)); }); put(H7_13613, Value(t10378), t10377); t10377; }); });
} }
return H7_13613;
}
// plan 50266
Value f867(Value o_14460, double d_14461, Value acc_14462, double top3_14463, Value kind3_14464) { Globals& G = *now_; 
Value c2_14465 = ({ const Value t11465[] = {o_14460}; call(G.share_1616, undefined, t11465, uint32_t(1)); }); double fast_14466 = (num(element(G.FAST_1610, kind3_14464)) * num(c2_14465)); double most2_14467 = ({ double t11467 = (num(acc_14462) * G.LANE2_1608); Jmin(t11467, ({ double t11466 = G.G3_1607; (t11466 * std::tan((num(element(G.MOST4_1611, kind3_14464)) * num(c2_14465)))); })); }); double v_14468 = ({ Value t11469 = ({ const Value t11468 = get(o_14460, NM(803), SITE(7244)); truthy(t11468) ? t11468 : Value(0.0); }); (num(t11469) * G.LANE2_1608); }); double a2_14469 = ({ double t11470 = G.G3_1607; (t11470 * std::tan(num(get(o_14460, NM(804), SITE(7245))))); }); double j_14470 = ({ double t11473 = ({ Value t11471 = get(o_14460, NM(278), SITE(7246)); (num(t11471) * G.G3_1607); }); (t11473 * (1.0 + ({ double t11472 = ((a2_14469 * a2_14469) / G.G3_1607); (t11472 / G.G3_1607); }))); }); double V5_14471 = (Jmax((top3_14463 * G.LANE2_1608), std::fabs(v_14468)) * 1.05); double A3_14472 = (Jmax(most2_14467, std::fabs(a2_14469)) * 1.03); double F6_14473 = (Jmax(fast_14466, std::fabs(num(get(o_14460, NM(278), SITE(7247))))) * 1.03);
Value best2_14474 = null; double least_14475 = 1000000000.0; double T6_14476 = Jmax(0.35, (num(({ const Value t11474[] = {Value(std::fabs(d_14461)), Value(most2_14467), Value((top3_14463 * G.LANE2_1608)), Value(fast_14466)}; call(G.secs_1617, undefined, t11474, uint32_t(4)); })) * (((d_14461 * v_14468) > 0.0) ? 0.5 : 1.0)));
double lo_14477 = Jmin(0.0, d_14461); double hi_14478 = Jmax(0.0, d_14461); double u_14479 = Jsign(v_14468); double tr_14480 = (0.3 + ((Jmax(0.0, (a2_14469 * u_14479)) / G.G3_1607) / fast_14466)); double vp_14481 = (std::fabs(v_14468) + ((Jmax(0.0, (a2_14469 * u_14479)) * tr_14480) / 2.0)); double more8_14482 = ((0.15 + (vp_14481 * tr_14480)) + (((vp_14481 * vp_14481) / 2.0) / most2_14467));
{ double n3_14483 = 0.0;
for (; (n3_14483 < 26.0); (n3_14483 = (n3_14483 + 1.0)), (void)(T6_14476 = (T6_14476 * 1.09))) {
{
Value C7_14484 = ({ const Value t11476[] = {Value(d_14461), Value(v_14468), Value(a2_14469), Value(j_14470), Value(T6_14476)}; call(G.curve3_1618, undefined, t11476, uint32_t(5)); });
double bad_14485 = (({ double t11479 = (std::fabs(num(({ const Value t11477[] = {Value(a2_14469), Value(({ double t11478 = (24.0 * num(element(get(C7_14484, NM(186), SITE(7248)), 0.0))); (t11478 / Jpow(T6_14476, 4.0)); }))}; call(G.tipOf_1620, undefined, t11477, uint32_t(2)); }))) / fast_14466); (t11479 / G.SOFT2_1612); }) / 1.6);
{ double i_14486 = 1.0;
for (; ((i_14486 < 14.0) && ({ double t11481 = bad_14485; (t11481 < least_14475); })); (i_14486 = (i_14486 + 1.0))) {
{
const Value t11483 = listOf(({ const Value t11482[] = {C7_14484, Value((i_14486 / 14.0))}; call(G.at4_1619, undefined, t11482, uint32_t(2)); })); Value x_14487 = element(t11483, 0.0); Value q2_14488 = element(t11483, 1.0); Value r4_14489 = element(t11483, 2.0); Value s2_14490 = element(t11483, 3.0);
(void)(bad_14485 = ({ double t11486 = bad_14485; double t11487 = (std::fabs(num(({ const Value t11484[] = {r4_14489, s2_14490}; call(G.tipOf_1620, undefined, t11484, uint32_t(2)); }))) / F6_14473); Jmax(Jmax(Jmax(Jmax(t11486, (std::fabs(num(q2_14488)) / V5_14471)), (std::fabs(num(r4_14489)) / A3_14472)), t11487), ((({ double t11485 = (lo_14477 - num(x_14487)); Jmax(t11485, (num(x_14487) - hi_14478)); }) - (((d_14461 * v_14468) < 0.0) ? more8_14482 : 0.0)) / 0.25)); }));
}
} }
if (({ double t11488 = bad_14485; (t11488 < least_14475); })) {
{
(void)(least_14475 = bad_14485);
(void)(best2_14474 = C7_14484);
}
}
if ((bad_14485 <= 1.0)) {
break;
}
}
} }
return best2_14474;
}
// bodies2 52791
Value f917(Value T6_14961, Value o_14962, Value out10_14963) { Globals& G = *now_; if (missing(out10_14963)) out10_14963 = Value(array()); 
(void)({ const double t12740 = 0.0; set(out10_14963, NM(82), Value(t12740), SITE(8269)); t12740; });
Value g_14964 = get(o_14962, NM(639), SITE(8270)); Value p_14965 = ({ const Value t12741[] = {o_14962}; call(G.partsOf_1745, undefined, t12741, uint32_t(1)); }); double y_14966 = (-(num(({ const Value t12742 = get(T6_14961, NM(4), SITE(8271)); ({ const Value t12743[] = {get(o_14962, NM(103), SITE(8272)), get(o_14962, NM(81), SITE(8273)), get(o_14962, NM(370), SITE(8274))}; invoke(t12742, NM(522), SITE(8275), t12743, uint32_t(3)); }); })) - 30.0)); Value w_14967 = ({ const Value t12744[] = {o_14962}; call(G.halfOf_1757, undefined, t12744, uint32_t(1)); });
if (!truthy(p_14965)) {
{
(void)({ const Value t12745 = out10_14963; ({ const Value t12746[] = {made(SHAPE(155), {get(o_14962, NM(103), SITE(8276)), Value(y_14966), (truthy(g_14964) ? get(g_14964, NM(858), SITE(8277)) : Value(0.0)), Value((num(get(o_14962, NM(85), SITE(8278))) / 2.0)), w_14967})}; invoke(t12745, NM(2), SITE(8279), t12746, uint32_t(1)); }); });
return out10_14963;
}
}
Value mid6_14968 = (less(lengthOf(p_14965, SITE(8285)), Value(1.0), 1) ? Value((({ Value t12749 = ({ Value t12748 = ({ Value t12747 = get(element(p_14965, 0.0), NM(81), SITE(8280)); add(t12747, Value((num(get(element(p_14965, 0.0), NM(85), SITE(8281))) / 2.0))); }); add(t12748, get(element(p_14965, 1.0), NM(81), SITE(8282))); }); (num(t12749) - (num(get(element(p_14965, 1.0), NM(85), SITE(8283))) / 2.0)); }) / 2.0)) : get(element(p_14965, 0.0), NM(81), SITE(8284)));
(void)({ const Value t12750 = p_14965; ({ const Value t12751[] = {Value(function(w918, "", 2, {out10_14963, o_14962, mid6_14968, Value(y_14966), g_14964, w_14967}, 2))}; invoke(t12750, NM(21), SITE(8286), t12751, uint32_t(1)); }); });
return out10_14963;
}
// function 58972
Value w1101(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_15577 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double bob_15622 = num(c.fn->held_()[1]); const Value other2_15602 = c.fn->held_()[2]; const Value R6_15632 = c.fn->held_()[3]; const bool young2_15588 = truthy(c.fn->held_()[4]); const Value crest3_15646 = c.fn->held_()[5]; const Value C7_15639 = c.fn->held_()[6]; const bool fine2_15592 = truthy(c.fn->held_()[7]); const double drop4_15624 = num(c.fn->held_()[8]); const bool near14_15593 = truthy(c.fn->held_()[9]); const Value N8_15644 = c.fn->held_()[10]; const Value ha_15645 = c.fn->held_()[11]; const double hs_15642 = num(c.fn->held_()[12]);   
(void)({ const Value t15357 = c2_15577->v; ({ const Value t15358[] = {Value(0.0), Value((-bob_15622))}; invoke(t15357, NM(187), SITE(9766), t15358, uint32_t(2)); }); });
(void)({ const Value t15359 = other2_15602; set(c2_15577->v, NM(27), t15359, SITE(9767)); t15359; });
Value chin_15827 = f1097(0.27, (-0.09), N8_15644, ha_15645, hs_15642); Value thr_15828 = f1097(0.06, (-0.15), N8_15644, ha_15645, hs_15642); Value top3_15829 = f1097((-0.08), 0.14, N8_15644, ha_15645, hs_15642); Value S45_15830 = ({ const Value t15360 = listed({listed({Value(0.47), Value(1.13)}), listed({Value(0.37), Value(0.98)}), listed({Value(0.31), Value(0.8)}), listed({Value(0.28), Value(0.6)}), listed({Value(0.33), Value(0.44)})}); ({ const Value t15361[] = {Value(function(w1102, "", 1, {R6_15632}, 2))}; invoke(t15360, NM(16), SITE(9768), t15361, uint32_t(1)); }); }); Value low9_15831 = ({ const Value t15362[] = {Value(0.05), Value((num(element(chin_15827, 1.0)) - 0.17))}; call(G.max4_1912, undefined, t15362, uint32_t(2)); }); double len3_15832 = (young2_15588 ? 0.05 : 0.085);
(void)({ const Value t15363 = c2_15577->v; invoke(t15363, NM(119), SITE(9769), nullptr, uint32_t(0)); });
(void)({ const Value t15364 = c2_15577->v; ({ const Value t15365[] = {Value(({ double t15366 = (num(element(crest3_15646, 2.0)) * 0.5); (t15366 + (num(element(top3_15829, 0.0)) * 0.5)); })), Value((({ double t15367 = (num(element(crest3_15646, 3.0)) * 0.5); (t15367 + (num(element(top3_15829, 1.0)) * 0.5)); }) - 0.02))}; invoke(t15364, NM(326), SITE(9770), t15365, uint32_t(2)); }); });
(void)({ const Value t15368 = c2_15577->v; ({ const Value t15369[] = {element(top3_15829, 0.0), element(top3_15829, 1.0)}; invoke(t15368, NM(276), SITE(9771), t15369, uint32_t(2)); }); });
(void)({ const Value t15370 = c2_15577->v; ({ const Value t15371[] = {element(chin_15827, 0.0), element(chin_15827, 1.0)}; invoke(t15370, NM(276), SITE(9772), t15371, uint32_t(2)); }); });
(void)f1098(listed({listed({element(chin_15827, 0.0), element(chin_15827, 1.0)}), listed({Value((num(element(chin_15827, 0.0)) - 0.035)), ({ const Value t15372[] = {element(chin_15827, 1.0), low9_15831, Value(0.6)}; call(G.mix3_265, undefined, t15372, uint32_t(3)); })}), listed({Value((num(element(chin_15827, 0.0)) - 0.085)), low9_15831}), listed({Value((num(({ const Value t15373[] = {element(chin_15827, 0.0), element(thr_15828, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t15373, uint32_t(3)); })) - 0.04)), add(low9_15831, Value(0.03))})}), len3_15832, 0.05, c2_15577);
Value p_15833 = listed({Value((num(({ const Value t15374[] = {element(chin_15827, 0.0), element(thr_15828, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t15374, uint32_t(3)); })) - 0.04)), add(low9_15831, Value(0.03))});
(void)f1098(listed({p_15833, listed({Value((num(element(C7_15639, 0.0)) - 0.05)), ({ const Value t15375[] = {Value(0.14), Value((num(element(C7_15639, 1.0)) - 0.07))}; call(G.max4_1912, undefined, t15375, uint32_t(2)); })}), element(S45_15830, 4.0)}), len3_15832, 0.065, c2_15577);
(void)f1098(listed({element(S45_15830, 4.0), element(S45_15830, 3.0), element(S45_15830, 2.0), element(S45_15830, 1.0), element(S45_15830, 0.0)}), 0.055, 0.075, c2_15577);
(void)({ const Value t15376 = c2_15577->v; invoke(t15376, NM(277), SITE(9773), nullptr, uint32_t(0)); });
(void)({ const Value t15377 = c2_15577->v; invoke(t15377, NM(204), SITE(9774), nullptr, uint32_t(0)); });
if (!fine2_15592) {
return ({ ({ const Value t15378 = c2_15577->v; ({ const Value t15379[] = {Value(0.0), Value(bob_15622)}; invoke(t15378, NM(187), SITE(9775), t15379, uint32_t(2)); }); }); undefined; });
}
Value g2_15834 = ({ const Value t15380 = c2_15577->v; ({ const Value t15381[] = {Value(0.0), Value((1.1 - drop4_15624)), Value(0.0), Value(0.2)}; invoke(t15380, NM(301), SITE(9776), t15381, uint32_t(4)); }); });
(void)({ const Value t15382 = g2_15834; ({ const Value t15383[] = {Value(0.0), TX(946)}; invoke(t15382, NM(45), SITE(9777), t15383, uint32_t(2)); }); });
(void)({ const Value t15384 = g2_15834; ({ const Value t15385[] = {Value(0.5), TX(947)}; invoke(t15384, NM(45), SITE(9778), t15385, uint32_t(2)); }); });
(void)({ const Value t15386 = g2_15834; ({ const Value t15387[] = {Value(1.0), TX(948)}; invoke(t15386, NM(45), SITE(9779), t15387, uint32_t(2)); }); });
(void)({ const Value t15388 = g2_15834; set(c2_15577->v, NM(27), t15388, SITE(9780)); t15388; });
(void)({ const Value t15389 = c2_15577->v; invoke(t15389, NM(204), SITE(9781), nullptr, uint32_t(0)); });
if (near14_15593) {
{
(void)({ const Value t15390 = c2_15577->v; invoke(t15390, NM(119), SITE(9782), nullptr, uint32_t(0)); });
{ double i_15836 = 0.0;
for (; (i_15836 < 22.0); (i_15836 = (i_15836 + 1.0))) {
{
Value u_15837 = ({ const Value t15392[] = {Value(i_15836), Value(91.0)}; call(G.hash_268, undefined, t15392, uint32_t(2)); }); Value v_15838 = ({ const Value t15393[] = {Value(i_15836), Value(92.0)}; call(G.hash_268, undefined, t15393, uint32_t(2)); }); Value X_15839 = ({ const Value t15394[] = {add(element(element(S45_15830, 2.0), 0.0), Value(0.06)), add(element(thr_15828, 0.0), Value(0.02)), u_15837}; call(G.mix3_265, undefined, t15394, uint32_t(3)); }); Value Y_15840 = ({ const Value t15395[] = {Value(({ double t15396 = (num(element(element(S45_15830, 1.0), 1.0)) - 0.02); (t15396 - (0.16 * num(u_15837))); })), ({ const Value t15397[] = {Value(0.2), Value((num(element(C7_15639, 1.0)) - 0.02))}; call(G.max4_1912, undefined, t15397, uint32_t(2)); }), v_15838}; call(G.mix3_265, undefined, t15395, uint32_t(3)); });
(void)({ const Value t15398 = c2_15577->v; ({ const Value t15399[] = {X_15839, Y_15840}; invoke(t15398, NM(326), SITE(9783), t15399, uint32_t(2)); }); });
(void)({ const Value t15400 = c2_15577->v; ({ const Value t15401[] = {Value((num(X_15839) - 0.014)), Value((num(Y_15840) - 0.03)), add(X_15839, Value(0.004)), Value((num(Y_15840) - 0.062))}; invoke(t15400, NM(327), SITE(9784), t15401, uint32_t(4)); }); });
}
} }
(void)({ const Value t15402 = TX(949); set(c2_15577->v, NM(289), t15402, SITE(9785)); t15402; });
(void)({ const double t15403 = 0.012; set(c2_15577->v, NM(290), Value(t15403), SITE(9786)); t15403; });
(void)({ const Value t15404 = c2_15577->v; invoke(t15404, NM(291), SITE(9787), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t15405 = c2_15577->v; ({ const Value t15406[] = {Value(0.0), Value(bob_15622)}; invoke(t15405, NM(187), SITE(9788), t15406, uint32_t(2)); }); });
return undefined;
}
// function 59013
Value w1103(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_15577 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_15841 = c.fn->held_()[1]; const Value Y_15842 = c.fn->held_()[2]; const Value a2_15843 = c.fn->held_()[3]; const Value b_15844 = c.fn->held_()[4]; const Value pale2_15605 = c.fn->held_()[5]; const bool near14_15593 = truthy(c.fn->held_()[6]);   
(void)({ const Value t15408 = c2_15577->v; invoke(t15408, NM(119), SITE(9789), nullptr, uint32_t(0)); });
(void)({ const Value t15409 = c2_15577->v; ({ const Value t15410[] = {X_15841, Y_15842, a2_15843, b_15844, Value(0.0), Value(0.0), Value(G.TAU17_1908)}; invoke(t15409, NM(324), SITE(9790), t15410, uint32_t(7)); }); });
(void)({ Value t15413 = c2_15577->v; ({ const Value t15412 = ({ const Value t15411[] = {pale2_15605, TX(950), Value(0.6)}; call(G.blend3_1923, undefined, t15411, uint32_t(3)); }); set(t15413, NM(27), t15412, SITE(9791)); t15412; }); });
(void)({ const Value t15414 = c2_15577->v; invoke(t15414, NM(204), SITE(9792), nullptr, uint32_t(0)); });
if (near14_15593) {
{
(void)({ const Value t15415 = c2_15577->v; invoke(t15415, NM(119), SITE(9793), nullptr, uint32_t(0)); });
(void)({ const Value t15416 = c2_15577->v; ({ const Value t15417[] = {Value((num(X_15841) - 0.03)), Value((num(Y_15842) - (num(b_15844) * 0.8)))}; invoke(t15416, NM(326), SITE(9794), t15417, uint32_t(2)); }); });
(void)({ const Value t15418 = c2_15577->v; ({ const Value t15419[] = {Value((num(X_15841) - 0.03)), Value((num(Y_15842) - (num(b_15844) * 1.35)))}; invoke(t15418, NM(276), SITE(9795), t15419, uint32_t(2)); }); });
(void)({ const Value t15420 = c2_15577->v; ({ const Value t15421[] = {add(X_15841, Value(0.05)), Value((num(Y_15842) - (num(b_15844) * 0.8)))}; invoke(t15420, NM(326), SITE(9796), t15421, uint32_t(2)); }); });
(void)({ const Value t15422 = c2_15577->v; ({ const Value t15423[] = {add(X_15841, Value(0.055)), Value((num(Y_15842) - (num(b_15844) * 1.3)))}; invoke(t15422, NM(276), SITE(9797), t15423, uint32_t(2)); }); });
(void)({ Value t15425 = c2_15577->v; ({ const Value t15424 = get(c2_15577->v, NM(27), SITE(9798)); set(t15425, NM(289), t15424, SITE(9799)); t15424; }); });
(void)({ const double t15426 = 0.028; set(c2_15577->v, NM(290), Value(t15426), SITE(9800)); t15426; });
(void)({ const Value t15427 = c2_15577->v; invoke(t15427, NM(291), SITE(9801), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 59225
Value w1115(const Call& c) { (void)c;   Box* c2_15577 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_15582 = c.fn->held_()[1]; const Value line10_15596 = c.fn->held_()[2]; const double lw_15595 = num(c.fn->held_()[3]);   
(void)({ const Value t15545 = c2_15577->v; invoke(t15545, NM(119), SITE(9906), nullptr, uint32_t(0)); });
(void)({ const Value t15546 = c2_15577->v; ({ const Value t15547[] = {Value((-0.22)), Value(0.99)}; invoke(t15546, NM(326), SITE(9907), t15547, uint32_t(2)); }); });
(void)({ const Value t15548 = c2_15577->v; ({ const Value t15549[] = {Value((-0.24)), Value(1.12), Value((-0.16)), Value(1.13)}; invoke(t15548, NM(327), SITE(9908), t15549, uint32_t(4)); }); });
(void)({ const Value t15550 = c2_15577->v; ({ const Value t15551[] = {Value(0.0), Value(1.0), Value(0.12), Value(1.03)}; invoke(t15550, NM(327), SITE(9909), t15551, uint32_t(4)); }); });
(void)({ const Value t15552 = c2_15577->v; ({ const Value t15553[] = {Value(0.19), Value(1.16)}; invoke(t15552, NM(276), SITE(9910), t15553, uint32_t(2)); }); });
(void)({ const Value t15554 = c2_15577->v; ({ const Value t15555[] = {Value(0.22), Value(1.02)}; invoke(t15554, NM(276), SITE(9911), t15555, uint32_t(2)); }); });
(void)({ const Value t15556 = c2_15577->v; ({ const Value t15557[] = {Value(0.14), Value(0.74)}; invoke(t15556, NM(276), SITE(9912), t15557, uint32_t(2)); }); });
(void)({ const Value t15558 = c2_15577->v; ({ const Value t15559[] = {Value((-0.14)), Value(0.74)}; invoke(t15558, NM(276), SITE(9913), t15559, uint32_t(2)); }); });
(void)({ const Value t15560 = c2_15577->v; invoke(t15560, NM(277), SITE(9914), nullptr, uint32_t(0)); });
(void)({ Value t15564 = c2_15577->v; ({ const Value t15563 = (truthy(get(o_15582, NM(168), SITE(9916))) ? ({ const Value t15561 = o_15582; ({ const Value t15562[] = {TX(959)}; invoke(t15561, NM(168), SITE(9915), t15562, uint32_t(1)); }); }) : TX(959)); set(t15564, NM(27), t15563, SITE(9917)); t15563; }); });
(void)({ const Value t15565 = c2_15577->v; invoke(t15565, NM(204), SITE(9918), nullptr, uint32_t(0)); });
(void)({ const Value t15566 = line10_15596; set(c2_15577->v, NM(289), t15566, SITE(9919)); t15566; });
(void)({ const double t15567 = lw_15595; set(c2_15577->v, NM(290), Value(t15567), SITE(9920)); t15567; });
(void)({ const Value t15568 = c2_15577->v; invoke(t15568, NM(291), SITE(9921), nullptr, uint32_t(0)); });
(void)({ const Value t15569 = c2_15577->v; invoke(t15569, NM(119), SITE(9922), nullptr, uint32_t(0)); });
(void)({ const Value t15570 = c2_15577->v; ({ const Value t15571[] = {Value(0.0), Value(0.76)}; invoke(t15570, NM(326), SITE(9923), t15571, uint32_t(2)); }); });
(void)({ const Value t15572 = c2_15577->v; ({ const Value t15573[] = {Value(0.02), Value(0.5)}; invoke(t15572, NM(276), SITE(9924), t15573, uint32_t(2)); }); });
(void)({ const double t15574 = 0.02; set(c2_15577->v, NM(290), Value(t15574), SITE(9925)); t15574; });
(void)({ Value t15578 = c2_15577->v; ({ const Value t15577 = (truthy(get(o_15582, NM(168), SITE(9927))) ? ({ const Value t15575 = o_15582; ({ const Value t15576[] = {TX(960)}; invoke(t15575, NM(168), SITE(9926), t15576, uint32_t(1)); }); }) : TX(960)); set(t15578, NM(289), t15577, SITE(9928)); t15577; }); });
(void)({ const Value t15579 = c2_15577->v; invoke(t15579, NM(291), SITE(9929), nullptr, uint32_t(0)); });
return undefined;
}
// function 61396
Value w1177(const Call& c) { (void)c;     Value q2_16517 = c[0]; Value i_16518 = c[1]; 
return (equal(i_16518, Value(2.0)) ? f1171(q2_16517, false) : q2_16517);
}
// side8 61691
Value f1188(double s3_16621, Value R6_16601, Value D11_16605) { Globals& G = *now_; 
Value e_16622 = Value(0.0);
for (Walk t18369(get(R6_16601, NM(154), SITE(11659))); t18369.next();) { const Value t18370 = listOf(t18369.now()); Value x2_16623 = element(t18370, 0.0); Value w_16624 = element(t18370, 2.0);
if (((s3_16621 < 0.0) ? less(x2_16623, D11_16605, 0) : less(add(x2_16623, w_16624), D11_16605, 1))) {
(void)(e_16622 = ({ const Value t18371[] = {e_16622, Value(((s3_16621 < 0.0) ? (num(D11_16605) - num(x2_16623)) : (num(add(x2_16623, w_16624)) - num(D11_16605))))}; call(G.max7_2070, undefined, t18371, uint32_t(2)); }));
}
}
return e_16622;
}
// function 62022
Value w1210(const Call& c) { Globals& G = *now_; (void)c;   const double light5_16728 = num(c.fn->held_()[0]);  Value v_16732 = c[0]; 
return ({ const Value t18856[] = {Value(255.0), Value((num(v_16732) * light5_16728))}; call(G.min7_2069, undefined, t18856, uint32_t(2)); });
}
// function 62078
Value w1212(const Call& c) { (void)c;     Value v_16761 = c[0]; 
return Value((num(v_16761) * 0.8));
}
// function 63663
Value w1303(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_17246 = c.fn->held_()[0]; const Value P15_17247 = c.fn->held_()[1]; const Value warm16_17252 = c.fn->held_()[2]; const Value i_17235 = c.fn->held_()[3];  Value K3_17274 = c[0]; Value B14_17275 = c[1]; 
return ({ const Value t19857 = ({ const Value t19856 = get(look7_17246, NM(688), SITE(12649)); truthy(t19856) ? t19856 : G.house_7516; }); ({ const Value t19858[] = {K3_17274, B14_17275, look7_17246, P15_17247, warm16_17252, i_17235, G.WC_2129}; call(t19857, undefined, t19858, uint32_t(7)); }); });
}
// function 63712
Value w1320(const Call& c) { (void)c;   const Value name_17308 = c.fn->held_()[0]; const Value X_17312 = c.fn->held_()[1]; const Value h4_17311 = c.fn->held_()[2]; const Value q2_17307 = c.fn->held_()[3]; const Value i_17235 = c.fn->held_()[4];  Value K3_17315 = c[0]; Value B14_17316 = c[1]; 
return f1323(K3_17315, B14_17316, name_17308, X_17312, h4_17311, add(q2_17307, ({ const Value t19960 = get(i_17235, NM(516), SITE(12690)); truthy(t19960) ? t19960 : Value(0.0); })));
}
// tree 63737
Value f1323(Value K2_17330, Value B14_17331, Value name_17332, Value x_17333, Value h4_17334, Value n3_17335) { Globals& G = *now_; 
const Value t19978 = K2_17330; needObject(t19978); Value c2_17336 = get(t19978, NM(186), SITE(12706)); Value css12_17337 = get(t19978, NM(479), SITE(12707)); Value mixc18_17338 = get(t19978, NM(480), SITE(12708)); Value L5_17339 = get(t19978, NM(207), SITE(12709)); Value land2_17340 = get(t19978, NM(104), SITE(12710)); double T6_17341 = (num(h4_17334) * num(get(B14_17331, NM(302), SITE(12711)))); Value l_17342 = ({ const Value t19981 = ({ const bool t19980 = (T6_17341 > 40.0); !t19980 ? Value(t19980) : ({ Value t19979 = get(K2_17330, NM(508), SITE(12712)); element(t19979, add(name_17332, TX(498))); }); }); truthy(t19981) ? t19981 : element(get(K2_17330, NM(508), SITE(12713)), name_17332); }); Value g_17343 = element(l_17342, Jmod(num(n3_17335), num(lengthOf(l_17342, SITE(12714))))); Value X_17344 = ({ const Value t19982 = B14_17331; ({ const Value t19983[] = {x_17333}; invoke(t19982, NM(481), SITE(12715), t19983, uint32_t(1)); }); }); Value Y_17345 = ({ const Value t19984 = B14_17331; ({ const Value t19985[] = {Value(0.0), x_17333}; invoke(t19984, NM(485), SITE(12716), t19985, uint32_t(2)); }); }); Value gold2_17346 = ({ Value t19987; t19987 = ({ const Value t19988 = get(land2_17340, NM(1116), SITE(12717)); if (t19988.none()) goto L19986; element(t19988, name_17332); }); L19986: t19987; }); Value stem2_17349 = ({ const Value t19996 = ({ const Value t19995 = ({ Value t19990; t19990 = ({ const Value t19991 = get(get(get(K2_17330, NM(515), SITE(12718)), NM(104), SITE(12719)), NM(1117), SITE(12720)); if (t19991.none()) goto L19989; element(t19991, name_17332); }); L19989: t19990; }); truthy(t19995) ? t19995 : ({ Value t19993; t19993 = ({ const Value t19994 = get(get(get(K2_17330, NM(515), SITE(12721)), NM(104), SITE(12722)), NM(1118), SITE(12723)); if (t19994.none()) goto L19992; element(t19994, name_17332); }); L19992: t19993; }); }); truthy(t19996) ? t19996 : listed({Value(92.0), Value(76.0), Value(62.0)}); });
if (truthy(({ const Value t19997 = gold2_17346; !truthy(t19997) ? t19997 : Value(less(get(K2_17330, NM(294), SITE(12724)), Value(0.5), 1)); }))) {
{
Value wood5_17360 = f1325(listed({Value(84.0), Value(74.0), Value(66.0)}), css12_17337, L5_17339, mixc18_17338); Value q2_17361 = ({ Value t19998 = get(get(K2_17330, NM(508), SITE(12725)), NM(294), SITE(12726)); element(t19998, Jmod(num(n3_17335), num(lengthOf(get(get(K2_17330, NM(508), SITE(12727)), NM(294), SITE(12728)), SITE(12729))))); });
for (Walk t19999(listed({Value(0.0), Value(1.0)})); t19999.next();) { Value pass2_17362 = t19999.now();
{
(void)({ const Value t20000 = c2_17336; invoke(t20000, NM(119), SITE(12730), nullptr, uint32_t(0)); });
for (Walk t20001(q2_17361); t20001.next();) { const Value t20002 = listOf(t20001.now()); Value a2_17363 = element(t20002, 0.0); Value b_17364 = element(t20002, 1.0); Value e_17365 = element(t20002, 2.0); Value f3_17366 = element(t20002, 3.0); Value deep4_17367 = element(t20002, 4.0);
{
if (!equal(Value((less(deep4_17367, Value(2.0), 1) ? 0.0 : 1.0)), pass2_17362)) {
continue;
}
(void)({ const Value t20003 = c2_17336; ({ const Value t20004[] = {add(X_17344, Value((num(a2_17363) * T6_17341))), Value((num(Y_17345) - (num(b_17364) * T6_17341)))}; invoke(t20003, NM(326), SITE(12731), t20004, uint32_t(2)); }); });
(void)({ const Value t20005 = c2_17336; ({ const Value t20006[] = {add(X_17344, Value((num(e_17365) * T6_17341))), Value((num(Y_17345) - (num(f3_17366) * T6_17341)))}; invoke(t20005, NM(276), SITE(12732), t20006, uint32_t(2)); }); });
}
}
(void)({ const Value t20007 = TX(225); set(c2_17336, NM(325), t20007, SITE(12733)); t20007; });
(void)({ const Value t20008 = wood5_17360; set(c2_17336, NM(289), t20008, SITE(12734)); t20008; });
(void)({ const Value t20011 = (truthy(pass2_17362) ? ({ const Value t20009[] = {Value((T6_17341 * 0.011)), Value(0.6), Value(1.6)}; call(G.clamp4_264, undefined, t20009, uint32_t(3)); }) : ({ const Value t20010[] = {Value((T6_17341 * 0.024)), Value(1.0), Value(5.0)}; call(G.clamp4_264, undefined, t20010, uint32_t(3)); })); set(c2_17336, NM(290), t20011, SITE(12735)); t20011; });
(void)({ const Value t20012 = c2_17336; invoke(t20012, NM(291), SITE(12736), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t20013 = c2_17336; invoke(t20013, NM(119), SITE(12737), nullptr, uint32_t(0)); });
(void)({ const Value t20014 = q2_17361; ({ const Value t20015[] = {Value(function(w1326, "", 2, {c2_17336, X_17344, Value(T6_17341), Y_17345}, 2))}; invoke(t20014, NM(21), SITE(12738), t20015, uint32_t(1)); }); });
(void)({ const Value t20017 = ({ const Value t20016[] = {Value((T6_17341 * 0.005)), Value(0.5), Value(1.1)}; call(G.clamp4_264, undefined, t20016, uint32_t(3)); }); set(c2_17336, NM(290), t20017, SITE(12739)); t20017; });
(void)({ const Value t20018 = c2_17336; invoke(t20018, NM(291), SITE(12740), nullptr, uint32_t(0)); });
(void)({ const Value t20019 = TX(241); set(c2_17336, NM(325), t20019, SITE(12741)); t20019; });
return undefined;
}
}
Value leaf4_17350 = ({ const Value t20021 = ({ const Value t20020 = element(get(land2_17340, NM(1077), SITE(12742)), name_17332); truthy(t20020) ? t20020 : get(get(land2_17340, NM(1077), SITE(12743)), NM(15), SITE(12744)); }); truthy(t20021) ? t20021 : listed({Value(96.0), Value(118.0), Value(72.0)}); });
if (truthy(gold2_17346)) {
(void)(leaf4_17350 = ({ const Value t20022[] = {leaf4_17350, gold2_17346, Value((0.5 * num(get(K2_17330, NM(511), SITE(12745)))))}; call(mixc18_17338, undefined, t20022, uint32_t(3)); }));
}
Value paint4_17351 = f1324(({ const Value t20023 = K2_17330; ({ const Value t20024[] = {({ const Value t20025 = L5_17339; ({ const Value t20026[] = {leaf4_17350}; invoke(t20025, NM(193), SITE(12746), t20026, uint32_t(1)); }); }), Value(0.45)}; invoke(t20023, NM(512), SITE(12747), t20024, uint32_t(2)); }); }), mixc18_17338, L5_17339);
(void)f1327(listed({g_17343}), paint4_17351, MISSING, c2_17336, K2_17330, X_17344, Y_17345, T6_17341, css12_17337);
if (truthy(({ const bool t20027 = less(get(K2_17330, NM(559), SITE(12748)), Value(0.2), 1); !t20027 ? Value(t20027) : get(g_17343, NM(486), SITE(12749)); }))) {
(void)({ Value t20030 = get(g_17343, NM(486), SITE(12750)); Value t20031 = ({ const Value t20028[] = {get(L5_17339, NM(104), SITE(12751)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t20029 = (0.2 + (0.16 * num(get(L5_17339, NM(548), SITE(12752))))); (t20029 + (0.64 * num(get(L5_17339, NM(502), SITE(12753))))); }))}; call(mixc18_17338, undefined, t20028, uint32_t(3)); }); f1327(t20030, t20031, (0.85 * num(get(K2_17330, NM(559), SITE(12754)))), c2_17336, K2_17330, X_17344, Y_17345, T6_17341, css12_17337); });
}
(void)({ Value t20038 = ({ const Value t20035 = get(g_17343, NM(53), SITE(12755)); truthy(t20035) ? t20035 : (truthy(get(g_17343, NM(52), SITE(12757))) ? listed({get(g_17343, NM(52), SITE(12756))}) : (less(({ const Value t20034[] = {g_17343}; call(G.low2_2142, undefined, t20034, uint32_t(1)); }), Value(0.12), 1) ? listed({listed({listed({Value((-0.013)), Value((-0.004))}), listed({Value((-0.012)), add(({ const Value t20032[] = {g_17343}; call(G.low2_2142, undefined, t20032, uint32_t(1)); }), Value(0.02))}), listed({Value(0.012), add(({ const Value t20033[] = {g_17343}; call(G.low2_2142, undefined, t20033, uint32_t(1)); }), Value(0.02))}), listed({Value(0.013), Value((-0.004))})})}) : Value(array()))); }); f1327(t20038, f1324(({ const Value t20036 = L5_17339; ({ const Value t20037[] = {stem2_17349}; invoke(t20036, NM(193), SITE(12758), t20037, uint32_t(1)); }); }), mixc18_17338, L5_17339), MISSING, c2_17336, K2_17330, X_17344, Y_17345, T6_17341, css12_17337); });
(void)({ const Value t20039 = c2_17336; invoke(t20039, NM(119), SITE(12759), nullptr, uint32_t(0)); });
(void)({ const Value t20040 = K2_17330; ({ const Value t20041[] = {c2_17336, g_17343, X_17344, Y_17345, Value(T6_17341)}; invoke(t20040, NM(509), SITE(12760), t20041, uint32_t(5)); }); });
(void)({ const Value t20042 = get(K2_17330, NM(190), SITE(12761)); set(c2_17336, NM(289), t20042, SITE(12762)); t20042; });
(void)({ const double t20043 = 0.7; set(c2_17336, NM(290), Value(t20043), SITE(12763)); t20043; });
(void)({ const Value t20044 = c2_17336; invoke(t20044, NM(35), SITE(12764), nullptr, uint32_t(0)); });
(void)({ const Value t20045 = c2_17336; const Value t20047 = get(t20045, NM(30), SITE(12765)); const double t20048 = (num(t20047) * 0.35); set(t20045, NM(30), Value(t20048), SITE(12766)); t20048; });
(void)({ const Value t20049 = c2_17336; invoke(t20049, NM(291), SITE(12767), nullptr, uint32_t(0)); });
(void)({ const Value t20050 = c2_17336; invoke(t20050, NM(40), SITE(12768), nullptr, uint32_t(0)); });
Value w_17353 = ({ const Value t20051[] = {name_17332, g_17343}; call(G.workOf_284, undefined, t20051, uint32_t(2)); });
if (!truthy(w_17353)) {
return undefined;
}
double day17_17354 = (0.28 + (0.72 * num(get(L5_17339, NM(502), SITE(12769))))); Value sun_17355 = ({ const Value t20052[] = {Value((0.45 + (0.55 * ({ Value t20054 = get(L5_17339, NM(501), SITE(12770)); Jmax(num(t20054), ({ const double t20053 = (0.7 * num(get(L5_17339, NM(513), SITE(12771)))); truthy(t20053) ? t20053 : 0.0; })); }))))}; call(G.clamp4_264, undefined, t20052, uint32_t(1)); }); Value BLACK23_17356 = listed({Value(8.0), Value(10.0), Value(12.0)}); Value light5_17357 = ({ const Value t20055[] = {paint4_17351, ({ const Value t20056[] = {({ const Value t20057 = L5_17339; ({ const Value t20058[] = {leaf4_17350}; invoke(t20057, NM(66), SITE(12772), t20058, uint32_t(1)); }); }), get(L5_17339, NM(349), SITE(12773)), Value(0.22)}; call(mixc18_17338, undefined, t20056, uint32_t(3)); }), Value(0.62)}; call(mixc18_17338, undefined, t20055, uint32_t(3)); });
(void)f1327(get(w_17353, NM(68), SITE(12774)), paint4_17351, MISSING, c2_17336, K2_17330, X_17344, Y_17345, T6_17341, css12_17337);
(void)({ Value t20060 = get(w_17353, NM(65), SITE(12775)); f1327(t20060, ({ const Value t20059[] = {paint4_17351, BLACK23_17356, Value(0.36)}; call(mixc18_17338, undefined, t20059, uint32_t(3)); }), (0.6 * day17_17354), c2_17336, K2_17330, X_17344, Y_17345, T6_17341, css12_17337); });
(void)({ const Value t20061[] = {({ const Value t20062[] = {({ const Value t20063 = get(L5_17339, NM(271), SITE(12776)); truthy(t20063) ? t20063 : Value(0.0); })}; call(G.sunLean_1026, undefined, t20062, uint32_t(1)); }), Value(function(w1328, "", 2, {w_17353, light5_17357, Value(day17_17354), sun_17355, c2_17336, K2_17330, X_17344, Y_17345, Value(T6_17341), css12_17337}, 2))}; call(G.halves_1028, undefined, t20061, uint32_t(2)); });
(void)({ Value t20065 = get(w_17353, NM(69), SITE(12777)); f1327(t20065, ({ const Value t20064[] = {paint4_17351, BLACK23_17356, Value(0.72)}; call(mixc18_17338, undefined, t20064, uint32_t(3)); }), (0.6 * day17_17354), c2_17336, K2_17330, X_17344, Y_17345, T6_17341, css12_17337); });
return undefined;
}
// hop 63946
static Sleeper g1340(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17443 = c[0]; Value a2_17444 = c[1]; Value x_17445 = c[2]; Value t20237 = c[3]; if (t20237.undef()) t20237 = Value(0.0); Value up6_17446 = t20237; Value t20238 = c[4]; if (t20238.undef()) t20238 = Value(0.3); Value h4_17447 = t20238; 
Value x02_17448 = get(a2_17444, NM(7), SITE(12876)); Value u0_17449 = ({ const Value t20239 = get(a2_17444, NM(145), SITE(12877)); truthy(t20239) ? t20239 : Value(0.0); }); double T6_17450 = ((0.3 + (0.28 * std::sqrt(num(h4_17447)))) + (0.09 * std::fabs((num(x_17445) - num(x02_17448)))));
if ((std::fabs((num(x_17445) - num(x02_17448))) > 0.05)) {
(void)({ const double t20240 = (less(x_17445, x02_17448, 0) ? (-1.0) : 1.0); set(a2_17444, NM(370), Value(t20240), SITE(12878)); t20240; });
}
(void)({ const Value t20241 = a2_17444; invoke(t20241, NM(757), SITE(12879), nullptr, uint32_t(0)); });
(void)({ const double t20242 = 0.0; set(a2_17444, NM(1001), Value(t20242), SITE(12880)); t20242; });
double t_17451 = 0.0;
while ((t_17451 < T6_17450)) {
{
(void)(t_17451 = Jmin(T6_17450, num(({ double t20243 = t_17451; add(Value(t20243), (co_await Rest{undefined})); }))));
double u_17452 = (t_17451 / T6_17450); double v_17453 = ({ double t20245 = ({ double t20244 = (num(up6_17446) - num(u0_17449)); (t20244 + ((4.0 * num(h4_17447)) * (1.0 - (2.0 * u_17452)))); }); (t20245 / Jmax(0.5, (std::fabs((num(x_17445) - num(x02_17448))) + 0.3))); });
(void)({ const Value t20246 = add(x02_17448, Value(((num(x_17445) - num(x02_17448)) * u_17452))); set(a2_17444, NM(7), t20246, SITE(12881)); t20246; });
(void)({ const double t20248 = Jmax(0.0, num(({ Value t20247 = add(u0_17449, Value(((num(up6_17446) - num(u0_17449)) * u_17452))); add(t20247, Value((((4.0 * num(h4_17447)) * u_17452) * (1.0 - u_17452)))); }))); set(a2_17444, NM(145), Value(t20248), SITE(12882)); t20248; });
(void)({ const double t20249 = Jmax(0.01, u_17452); set(a2_17444, NM(732), Value(t20249), SITE(12883)); t20249; });
(void)({ const double t20250 = (Jmax((-0.6), Jmin(0.6, (std::atan(v_17453) * 0.6))) * num(get(a2_17444, NM(370), SITE(12884)))); set(a2_17444, NM(380), Value(t20250), SITE(12885)); t20250; });
}
}
(void)({ const Value t20251 = up6_17446; set(a2_17444, NM(145), t20251, SITE(12886)); t20251; });
(void)({ const Value t20252 = ({ 0.0; undefined; }); set(a2_17444, NM(732), t20252, SITE(12887)); t20252; });
(void)({ const double t20253 = 0.0; set(a2_17444, NM(380), Value(t20253), SITE(12888)); t20253; });
co_return undefined;
}
Value w1340(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1340(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64236
static Sleeper g1353(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17496 = c[0]; 
Value v_17497 = (co_await Each{({ const Value t20659 = S44_17496; ({ const Value t20660[] = {made(SHAPE(279), {TX(1390), TX(765), Value((num(({ const Value t20661 = get(get(S44_17496, NM(1145), SITE(13036)), NM(1083), SITE(13037)); !t20661.none() ? t20661 : Value(0.0); })) - 5.0))})}; invoke(t20659, NM(1146), SITE(13038), t20660, uint32_t(1)); }); })});
if (!truthy(v_17497)) {
co_return undefined;
}
Value a2_17498 = ({ const Value t20662 = v_17497; ({ const Value t20663[] = {TX(1122)}; invoke(t20662, NM(143), SITE(13039), t20663, uint32_t(1)); }); }); Value b_17499 = ({ const Value t20664 = v_17497; ({ const Value t20665[] = {TX(1345), Value(0.8)}; invoke(t20664, NM(143), SITE(13040), t20665, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20666 = S44_17496; ({ const Value t20667[] = {({ const Value t20668 = a2_17498; ({ const Value t20669[] = {Value((num(get(v_17497, NM(158), SITE(13041))) - 0.7)), get(v_17497, NM(271), SITE(13042))}; invoke(t20668, NM(1136), SITE(13043), t20669, uint32_t(2)); }); }), ({ const Value t20670 = b_17499; ({ const Value t20671[] = {add(get(v_17497, NM(149), SITE(13044)), Value(0.8)), get(v_17497, NM(271), SITE(13045))}; invoke(t20670, NM(1136), SITE(13046), t20671, uint32_t(2)); }); })}; invoke(t20666, NM(292), SITE(13047), t20667, uint32_t(2)); }); })});
(void)({ const double t20672 = 1.0; set(a2_17498, NM(370), Value(t20672), SITE(13048)); t20672; });
(void)({ const double t20673 = (-1.0); set(b_17499, NM(370), Value(t20673), SITE(13049)); t20673; });
(void)(co_await Each{({ const Value t20674 = S44_17496; ({ const Value t20675[] = {({ const Value t20676 = a2_17498; ({ const Value t20677[] = {TX(1238), Value(6.0)}; invoke(t20676, NM(1140), SITE(13050), t20677, uint32_t(2)); }); }), ({ const Value t20678 = b_17499; ({ const Value t20679[] = {TX(1141), Value(6.0), made(SHAPE(182), {TX(1230)})}; invoke(t20678, NM(1140), SITE(13051), t20679, uint32_t(3)); }); })}; invoke(t20674, NM(292), SITE(13052), t20675, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20680 = S44_17496; ({ const Value t20681[] = {({ const Value t20682 = a2_17498; ({ const Value t20683[] = {TX(1212), Value(3.0)}; invoke(t20682, NM(1140), SITE(13053), t20683, uint32_t(2)); }); }), ({ const Value t20684 = b_17499; ({ const Value t20685[] = {TX(928), Value(3.0)}; invoke(t20684, NM(1140), SITE(13054), t20685, uint32_t(2)); }); })}; invoke(t20680, NM(292), SITE(13055), t20681, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20686 = a2_17498; ({ const Value t20687[] = {TX(117), Value(4.0)}; invoke(t20686, NM(1140), SITE(13056), t20687, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20688[] = {S44_17496, a2_17498, b_17499, Value(8.0)}; call(G.chat_7542, undefined, t20688, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20689 = S44_17496; ({ const Value t20690[] = {({ const Value t20691 = v_17497; ({ const Value t20692[] = {a2_17498}; invoke(t20691, NM(1147), SITE(13057), t20692, uint32_t(1)); }); }), ({ const Value t20693 = v_17497; ({ const Value t20694[] = {b_17499, Value(0.6)}; invoke(t20693, NM(1147), SITE(13058), t20694, uint32_t(2)); }); })}; invoke(t20689, NM(292), SITE(13059), t20690, uint32_t(2)); }); })});
(void)({ const Value t20695 = v_17497; invoke(t20695, NM(1148), SITE(13060), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t20696 = S44_17496; ({ const Value t20697[] = {Value(1.5)}; invoke(t20696, NM(1079), SITE(13061), t20697, uint32_t(1)); }); })});
(void)({ const Value t20698 = v_17497; invoke(t20698, NM(1149), SITE(13062), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1353(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1353(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 64641
Value w1428(const Call& c) { (void)c;     Value S44_17646 = c[0]; 
return ({ const Value t21567 = S44_17646; ({ const Value t21568[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t21567, NM(1137), SITE(13643), t21568, uint32_t(3)); }); });
}
// function 65678
Value w1586(const Call& c) { (void)c;   const Value S44_17986 = c.fn->held_()[0];  Value a2_17995 = c[0]; 
return ({ const Value t23883 = a2_17995; ({ const Value t23884[] = {Value((-1.0)), made(SHAPE(282), {({ const Value t23885 = S44_17986; ({ const Value t23886[] = {Value(0.5)}; invoke(t23885, NM(124), SITE(15198), t23886, uint32_t(1)); }); })})}; invoke(t23883, NM(143), SITE(15199), t23884, uint32_t(2)); }); });
}
// function 65743
Value w1596(const Call& c) { (void)c;     Value r4_18017 = c[0]; 
return Value(({ const double t24033 = 0.0; set(r4_18017, NM(1001), Value(t24033), SITE(15315)); t24033; }));
}
// function 66301
static Sleeper g1654(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18138 = c[0]; 
Value a2_18139 = ({ const Value t25166 = S44_18138; ({ const Value t25167[] = {({ Obj* t25168 = object(5); copyInto(t25168, ({ const Value t25169 = S44_18138; ({ const Value t25170[] = {TX(1122)}; invoke(t25169, NM(425), SITE(16116), t25170, uint32_t(1)); }); })); t25168->put(NM(590), Value(1.0)); t25168->put(NM(294), Value(1.0)); t25168->put(NM(786), Value(1.0)); t25168->put(NM(286), Value(1.0)); Value{t25168}; }), TX(13)}; invoke(t25166, NM(1138), SITE(16117), t25167, uint32_t(2)); }); }); Value g_18140 = ({ const Value t25171 = S44_18138; ({ const Value t25172[] = {TX(1453), a2_18139, made(SHAPE(230), {Value(0.55)})}; invoke(t25171, NM(1139), SITE(16118), t25172, uint32_t(3)); }); });
(void)({ const Value t25173 = TX(1143); set(a2_18139, NM(84), t25173, SITE(16119)); t25173; });
(void)(co_await Each{({ const Value t25174 = a2_18139; ({ const Value t25175[] = {get(S44_18138, NM(7), SITE(16120)), get(S44_18138, NM(522), SITE(16121)), made(SHAPE(271), {Value(0.9)})}; invoke(t25174, NM(1136), SITE(16122), t25175, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25176 = a2_18139; ({ const Value t25177[] = {TX(1124), Value(4.0), made(SHAPE(182), {TX(1143)})}; invoke(t25176, NM(1140), SITE(16123), t25177, uint32_t(3)); }); })});
(void)({ const Value t25178 = S44_18138; ({ const Value t25179[] = {TX(1394), Value((-10.0)), a2_18139}; invoke(t25178, NM(1122), SITE(16124), t25179, uint32_t(3)); }); });
Value b_18141 = ({ const Value t25180 = S44_18138; ({ const Value t25181[] = {TX(1134), TX(9)}; invoke(t25180, NM(1138), SITE(16125), t25181, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25182 = b_18141; ({ const Value t25183[] = {add(get(S44_18138, NM(7), SITE(16126)), Value(2.4)), get(S44_18138, NM(522), SITE(16127))}; invoke(t25182, NM(1136), SITE(16128), t25183, uint32_t(2)); }); })});
(void)({ const Value t25184 = S44_18138; ({ const Value t25185[] = {TX(1443), Value((-12.0)), b_18141}; invoke(t25184, NM(1122), SITE(16129), t25185, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25186 = S44_18138; ({ const Value t25187[] = {({ const Value t25188 = b_18141; ({ const Value t25189[] = {TX(1385), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t25188, NM(1140), SITE(16130), t25189, uint32_t(3)); }); }), ({ const Value t25190 = a2_18139; ({ const Value t25191[] = {TX(1416), Value(2.0)}; invoke(t25190, NM(1140), SITE(16131), t25191, uint32_t(2)); }); })}; invoke(t25186, NM(292), SITE(16132), t25187, uint32_t(2)); }); })});
(void)({ const bool t25192 = true; set(g_18140, NM(1141), Value(t25192), SITE(16133)); t25192; });
(void)(co_await Each{({ const Value t25193 = g_18140; ({ const Value t25194[] = {add(get(S44_18138, NM(7), SITE(16134)), Value(1.5)), Value((num(get(S44_18138, NM(522), SITE(16135))) - 0.1)), made(SHAPE(271), {Value(1.6)})}; invoke(t25193, NM(1136), SITE(16136), t25194, uint32_t(3)); }); })});
(void)({ const Value t25195 = S44_18138; ({ const Value t25196[] = {({ const Value t25197 = b_18141; ({ const Value t25198[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t25197, NM(143), SITE(16137), t25198, uint32_t(2)); }); })}; invoke(t25195, NM(453), SITE(16138), t25196, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25199 = a2_18139; ({ const Value t25200[] = {TX(1182), Value(2.4)}; invoke(t25199, NM(1140), SITE(16139), t25200, uint32_t(2)); }); })});
(void)({ const Value t25201 = S44_18138; ({ const Value t25202[] = {TX(1183), Value((-12.0)), a2_18139}; invoke(t25201, NM(1122), SITE(16140), t25202, uint32_t(3)); }); });
(void)({ const bool t25203 = false; set(g_18140, NM(1141), Value(t25203), SITE(16141)); t25203; });
if (({ Value t25204 = get(get(S44_18138, NM(1145), SITE(16142)), NM(1083), SITE(16143)); !equal(t25204, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t25205 = S44_18138; ({ const Value t25206[] = {({ const Value t25207 = Value(function(w1655, "", 0, {S44_18138}, 0)); call(t25207, undefined, nullptr, uint32_t(0)); })}; invoke(t25205, NM(453), SITE(16144), t25206, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25208 = a2_18139; ({ const Value t25209[] = {Value(14.0), made(SHAPE(329), {Value(false)})}; invoke(t25208, NM(606), SITE(16145), t25209, uint32_t(2)); }); })});
(void)({ const Value t25210 = TX(1143); set(a2_18139, NM(84), t25210, SITE(16146)); t25210; });
}
}
(void)(co_await Each{({ const Value t25211 = a2_18139; ({ const Value t25212[] = {Value(1.0), made(SHAPE(271), {Value(1.0)})}; invoke(t25211, NM(143), SITE(16147), t25212, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25213 = S44_18138; ({ const Value t25214[] = {Value(12.0)}; invoke(t25213, NM(1079), SITE(16148), t25214, uint32_t(1)); }); })});
co_return undefined;
}
Value w1654(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1654(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66365
Value w1661(const Call& c) { (void)c;     Value a2_18157 = c[0]; 
return ({ const Value t25343 = a2_18157; ({ const Value t25344[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t25343, NM(143), SITE(16252), t25344, uint32_t(2)); }); });
}
// function 69437
static Sleeper g1899(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18862 = c[0]; 
Value a2_18863 = ({ const Value t29615 = S44_18862; ({ const Value t29616[] = {TX(1402), TX(13)}; invoke(t29615, NM(1138), SITE(19001), t29616, uint32_t(2)); }); }); Value b_18864 = ({ const Value t29617 = S44_18862; ({ const Value t29618[] = {TX(1121), TX(13)}; invoke(t29617, NM(1138), SITE(19002), t29618, uint32_t(2)); }); }); Value c2_18865 = ({ const Value t29619 = S44_18862; ({ const Value t29620[] = {TX(1369), null, made(SHAPE(288), {add(element(get(S44_18862, NM(545), SITE(19003)), 1.0), Value(1.0)), get(S44_18862, NM(522), SITE(19004))})}; invoke(t29619, NM(1139), SITE(19005), t29620, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29621 = S44_18862; ({ const Value t29622[] = {({ const Value t29623 = a2_18863; ({ const Value t29624[] = {Value((num(get(S44_18862, NM(7), SITE(19006))) - 0.8)), get(S44_18862, NM(522), SITE(19007))}; invoke(t29623, NM(1136), SITE(19008), t29624, uint32_t(2)); }); }), ({ const Value t29625 = b_18864; ({ const Value t29626[] = {Value((num(get(S44_18862, NM(7), SITE(19009))) - 1.9)), get(S44_18862, NM(522), SITE(19010))}; invoke(t29625, NM(1136), SITE(19011), t29626, uint32_t(2)); }); })}; invoke(t29621, NM(292), SITE(19012), t29622, uint32_t(2)); }); })});
(void)({ const double t29628 = ({ const double t29627 = 1.0; set(b_18864, NM(370), Value(t29627), SITE(19013)); t29627; }); set(a2_18863, NM(370), Value(t29628), SITE(19014)); t29628; });
(void)({ const double t29629 = (-1.0); set(c2_18865, NM(370), Value(t29629), SITE(19015)); t29629; });
(void)(co_await Each{({ const Value t29630 = c2_18865; ({ const Value t29631[] = {add(get(S44_18862, NM(7), SITE(19016)), Value(1.6)), get(S44_18862, NM(522), SITE(19017)), made(SHAPE(271), {Value(1.0)})}; invoke(t29630, NM(1136), SITE(19018), t29631, uint32_t(3)); }); })});
double t_18866 = 0.0;
Value x02_18867 = get(c2_18865, NM(7), SITE(19019));
while ((t_18866 < 1.0)) {
{
(void)(t_18866 = Jmin(1.0, ({ double t29632 = t_18866; (t29632 + (num((co_await Rest{undefined})) / 2.6)); })));
(void)({ const double t29633 = (num(x02_18867) - (1.7 * t_18866)); set(c2_18865, NM(7), Value(t29633), SITE(19020)); t29633; });
(void)({ const double t29635 = ({ double t29634 = ((4.0 * 1.35) * t_18866); (t29634 * (1.0 - t_18866)); }); set(c2_18865, NM(145), Value(t29635), SITE(19021)); t29635; });
}
}
(void)({ const double t29636 = 0.0; set(c2_18865, NM(145), Value(t29636), SITE(19022)); t29636; });
(void)({ const Value t29637 = S44_18862; ({ const Value t29638[] = {TX(1443), Value((-22.0)), b_18864}; invoke(t29637, NM(1122), SITE(19023), t29638, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29639 = S44_18862; ({ const Value t29640[] = {({ const Value t29641 = a2_18863; ({ const Value t29642[] = {TX(1431), Value(2.0)}; invoke(t29641, NM(1140), SITE(19024), t29642, uint32_t(2)); }); }), ({ const Value t29643 = b_18864; ({ const Value t29644[] = {TX(1385), Value(2.0)}; invoke(t29643, NM(1140), SITE(19025), t29644, uint32_t(2)); }); })}; invoke(t29639, NM(292), SITE(19026), t29640, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29645 = a2_18863; ({ const Value t29646[] = {TX(1238), Value(4.0)}; invoke(t29645, NM(1140), SITE(19027), t29646, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29647 = S44_18862; ({ const Value t29648[] = {({ const Value t29649 = c2_18865; ({ const Value t29650[] = {Value((num(element(get(S44_18862, NM(545), SITE(19028)), 0.0)) - 2.0)), get(S44_18862, NM(522), SITE(19029)), made(SHAPE(271), {Value(2.0)})}; invoke(t29649, NM(1136), SITE(19030), t29650, uint32_t(3)); }); }), ({ const Value t29651 = Value(function(w1900, "", 0, {S44_18862, a2_18863}, 0)); call(t29651, undefined, nullptr, uint32_t(0)); }), ({ const Value t29652 = Value(function(w1901, "", 0, {S44_18862, b_18864}, 0)); call(t29652, undefined, nullptr, uint32_t(0)); })}; invoke(t29647, NM(292), SITE(19031), t29648, uint32_t(3)); }); })});
(void)({ const bool t29653 = true; set(c2_18865, NM(1144), Value(t29653), SITE(19032)); t29653; });
co_return undefined;
}
Value w1899(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1899(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 72996
Value w1974(const Call& c) { Globals& G = *now_; (void)c;     Value p_19364 = c[0]; 
return ({ const Value t30967[] = {p_19364, Value(71.0)}; call(G.perlin_2280, undefined, t30967, uint32_t(2)); });
}
// f3 73666
Value w1986(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_19629 = c.fn->held_()[0]; const Value t1_19630 = c.fn->held_()[1]; const double W9_19613 = num(c.fn->held_()[2]); const Value size2_19632 = c.fn->held_()[3]; const Value q2_19628 = c.fn->held_()[4]; const Value wide4_19631 = c.fn->held_()[5]; const Value seed2_19609 = c.fn->held_()[6]; const Value ends4_19633 = c.fn->held_()[7]; const Value p_19611 = c.fn->held_()[8];  Value x_19634 = c[0]; Value y_19635 = c[1]; 
double t_19636 = Jmax(0.02, num(({ const Value t31354[] = {t0_19629, t1_19630, y_19635}; call(G.mix3_265, undefined, t31354, uint32_t(3)); }))); double Z7_19637 = (1.0 / t_19636); double u_19638 = (((num(x_19634) / W9_19613) * 2.0) - 1.0); Value lod_19639 = ({ const Value t31355[] = {Value((t_19636 * num(size2_19632))), Value(0.05), Value(0.2)}; call(G.ease_267, undefined, t31355, uint32_t(3)); });
(void)({ const Value t31356[] = {Value((((u_19638 * num(wide4_19631)) * Z7_19637) * num(size2_19632))), Value((Z7_19637 * num(size2_19632))), lod_19639}; call(q2_19628, undefined, t31356, uint32_t(3)); });
double U2_19640 = std::fabs(u_19638); double e_19641 = ({ double t31370 = ({ double t31367 = (1.0 - num(({ const Value t31357[] = {Value(({ double t31364 = (U2_19640 + (0.22 * num(({ const Value t31358[] = {Value(({ double t31359 = (num(x_19634) * 0.16); (t31359 + (num(seed2_19609) * 0.137)); })), Value(((num(y_19635) * 0.22) + 0.5))}; call(G.fb_2286, undefined, t31358, uint32_t(2)); })))); (t31364 + ((U2_19640 > 0.3) ? ({ double t31363 = (0.34 * num(({ const Value t31360[] = {Value(U2_19640), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t31360, uint32_t(3)); }))); (t31363 * num(({ const Value t31361[] = {Value(({ double t31362 = (num(x_19634) * 0.5); (t31362 + (num(seed2_19609) * 0.071)); })), Value(((num(y_19635) * 2.6) + (0.4 * u_19638)))}; call(G.fb_2286, undefined, t31361, uint32_t(2)); }))); }) : 0.0)); })), Value((1.0 - (num(ends4_19633) * 3.0))), Value(0.97)}; call(G.ease_267, undefined, t31357, uint32_t(3)); }))); (t31367 * num(({ const Value t31365[] = {y_19635, Value((-0.02)), ({ const Value t31366 = get(p_19611, NM(433), SITE(20259)); !t31366.none() ? t31366 : Value(0.22); })}; call(G.ease_267, undefined, t31365, uint32_t(3)); }))); }); (t31370 * (1.0 - num(({ const Value t31368[] = {y_19635, ({ const Value t31369 = get(p_19611, NM(227), SITE(20260)); !t31369.none() ? t31369 : Value(0.86); }), Value(1.02)}; call(G.ease_267, undefined, t31368, uint32_t(3)); })))); });
(void)(G.A_2288 = Value((num(({ const Value t31371[] = {Value(({ double t31372 = (num(G.A_2288) * ((1.25 * e_19641) - (0.25 * (1.0 - e_19641)))); (t31372 - ((0.35 * (1.0 - e_19641)) * (1.0 - num(G.A_2288)))); }))}; call(G.clamp4_264, undefined, t31371, uint32_t(1)); })) * Jmin(1.0, (e_19641 * 4.0)))));
return undefined;
}
// function 80211
Value w2164(const Call& c) { (void)c;   const Value z_21266 = c.fn->held_()[0];  Value X_21268 = c[0]; 
return add(z_21266, Value(0.16));
}
// on14 80447
bool f2225(Value i_21493, Value R6_21486) { 
return (less(get(element(get(R6_21486, NM(1262), SITE(22342)), i_21493), NM(452), SITE(22343)), Value(0.5), 2) && less(get(element(get(R6_21486, NM(1262), SITE(22344)), i_21493), NM(203), SITE(22345)), Value(0.4), 1));
}
Value w2225(const Call& c) { (void)c; const Value R6_21486 = c.fn->held_()[0]; return Value(f2225(c[0], R6_21486)); }
// function 81006
Value w2255(const Call& c) { (void)c;   const Value M1_21734 = c.fn->held_()[0]; const double grey2_21712 = num(c.fn->held_()[1]); const Value land2_21736 = c.fn->held_()[2]; const Value dusty2_21714 = c.fn->held_()[3]; const Value share__21721 = c.fn->held_()[4];  Value o_21872 = c[0]; 
return f2253(o_21872, M1_21734, grey2_21712, land2_21736, dusty2_21714, share__21721);
}
// function 83238
Value w2310(const Call& c) { (void)c;   const double lit8_22665 = num(c.fn->held_()[0]);  Value v2_22698 = c[0]; 
return Value((num(v2_22698) * lit8_22665));
}
// function 84417
Value w2418(const Call& c) { (void)c;   Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39823 = c2_22158->v; invoke(t39823, NM(204), SITE(25312), nullptr, uint32_t(0)); });
}
// function 86380
Value w2556(const Call& c) { (void)c;     Value v2_24520 = c[0]; 
return Value(double(i32(num(v2_24520)) | i32(0.0)));
}
// function 82871
Value w2653(const Call& c) { (void)c;   Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* eye5_22187 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_24992 = c[0]; 
return ({ const Value t43550 = land2_22176->v; ({ const Value t43551[] = {i_24992, eye5_22187->v}; invoke(t43550, NM(1621), SITE(27527), t43551, uint32_t(2)); }); });
}
// function 86019
Value w2697(const Call& c) { (void)c;   const Value X_25223 = c.fn->held_()[0];  Value i_25224 = c[0]; 
return Value(((equal(get(i_25224, NM(83), SITE(27601)), TX(486)) && less(X_25223, get(i_25224, NM(103), SITE(27602)), 1)) && less(X_25223, get(i_25224, NM(101), SITE(27603)), 0)));
}
// edge8 86934
Value f2723(Value p_25397, Value x_25341, Value w_25343) { Globals& G = *now_; 
return ({ const Value t44115[] = {Value((({ double t44116 = (num(p_25397) - num(x_25341)); Jmin(t44116, (num(add(x_25341, w_25343)) - num(p_25397))); }) / 18.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t44115, uint32_t(3)); });
}
// function 90365
Value w2798(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_25768 = c.fn->held_()[0]; const Value S44_25781 = c.fn->held_()[1]; const Value x02_25765 = c.fn->held_()[2]; const Value SP_25766 = c.fn->held_()[3]; const Value Y_25767 = c.fn->held_()[4]; const Value i0_25763 = c.fn->held_()[5]; const Value sd_25772 = c.fn->held_()[6]; const Value n3_25761 = c.fn->held_()[7]; const Value N8_25764 = c.fn->held_()[8]; const Value css12_25769 = c.fn->held_()[9]; const Value dark5_25780 = c.fn->held_()[10]; const double hard_25775 = num(c.fn->held_()[11]); const Value G23_25782 = c.fn->held_()[12]; const Value feet4_25777 = c.fn->held_()[13]; const Value Rw_25776 = c.fn->held_()[14]; const Value K2_25760 = c.fn->held_()[15]; const Value z_25762 = c.fn->held_()[16];  Value side8_25792 = c[0]; Value share9_25793 = c[1]; 
(void)({ const Value t44902 = c2_25768; invoke(t44902, NM(119), SITE(28497), nullptr, uint32_t(0)); });
for (Walk t44903(S44_25781); t44903.next();) { Value i_25794 = t44903.now();
{
Value x_25795 = add(x02_25765, Value((num(i_25794) * num(SP_25766)))); Value foot8_25796 = f2797(i_25794, i0_25763, feet4_25777, Rw_25776, K2_25760, n3_25761, z_25762); double len3_25797 = (num(foot8_25796) - num(element(Y_25767, i_25794))); Value j_25798 = add(i0_25763, i_25794); double lean6_25799 = ({ double t44905 = (num(side8_25792) * len3_25797); (t44905 * (0.1 + (0.3 * num(({ const Value t44904[] = {sd_25772, add(Value(1741.0), n3_25761), j_25798}; call(G.hash_268, undefined, t44904, uint32_t(3)); }))))); });
Value e_25800 = i_25794;
(void)({ const Value t44906 = c2_25768; ({ const Value t44907[] = {x_25795, element(Y_25767, i_25794)}; invoke(t44906, NM(326), SITE(28498), t44907, uint32_t(2)); }); });
while ((((less(add(e_25800, side8_25792), Value(0.0), 1) && ({ Value t44908 = add(e_25800, side8_25792); less(t44908, Value((num(N8_25764) - 1.0)), 0); })) && (std::fabs((num(e_25800) - num(i_25794))) < 14.0)) && ({ Value t44909 = element(Y_25767, add(e_25800, side8_25792)); less(t44909, Value((num(element(Y_25767, e_25800)) - 1.0)), 3); }))) {
{
(void)(e_25800 = add(e_25800, side8_25792));
(void)({ const Value t44910 = c2_25768; ({ const Value t44911[] = {add(x02_25765, Value((num(e_25800) * num(SP_25766)))), element(Y_25767, e_25800)}; invoke(t44910, NM(276), SITE(28499), t44911, uint32_t(2)); }); });
}
}
Value xe_25801 = add(x02_25765, Value((num(e_25800) * num(SP_25766))));
(void)({ const Value t44912 = c2_25768; ({ const Value t44913[] = {add(xe_25801, Value((num(side8_25792) * 3.0))), ({ const Value t44914[] = {element(Y_25767, e_25800), foot8_25796, Value(0.55)}; call(G.mix3_265, undefined, t44914, uint32_t(3)); })}; invoke(t44912, NM(276), SITE(28500), t44913, uint32_t(2)); }); });
{ double q2_25802 = 1.0;
for (; (q2_25802 < 6.0); (q2_25802 = (q2_25802 + 1.0))) {
(void)({ const Value t44916 = c2_25768; ({ const Value t44917[] = {({ const Value t44918[] = {xe_25801, add(x_25795, Value(lean6_25799)), Value((q2_25802 / 6.0))}; call(G.mix3_265, undefined, t44918, uint32_t(3)); }), Value((num(foot8_25796) - (len3_25797 * (truthy(double(i32(q2_25802) & i32(1.0))) ? (0.02 + (0.1 * num(({ const Value t44919[] = {sd_25772, Value((1743.0 + q2_25802)), j_25798}; call(G.hash_268, undefined, t44919, uint32_t(3)); })))) : (0.2 + (0.16 * num(({ const Value t44920[] = {sd_25772, Value((1743.0 + q2_25802)), j_25798}; call(G.hash_268, undefined, t44920, uint32_t(3)); }))))))))}; invoke(t44916, NM(276), SITE(28501), t44917, uint32_t(2)); }); });
} }
{ double q2_25803 = 5.0;
for (; (q2_25803 > 0.0); (q2_25803 = (q2_25803 - 1.0))) {
{
double u_25804 = (q2_25803 / 5.0);
(void)({ const Value t44922 = c2_25768; ({ const Value t44923[] = {({ Value t44924 = add(x_25795, Value((lean6_25799 * u_25804))); add(t44924, Value(((num(side8_25792) * (truthy(double(i32(q2_25803) & i32(1.0))) ? 0.07 : (-0.05))) * len3_25797))); }), ({ Value t44926 = element(Y_25767, i_25794); add(t44926, Value(((len3_25797 * u_25804) * (0.86 + (0.1 * num(({ const Value t44925[] = {sd_25772, Value((1742.0 + q2_25803)), j_25798}; call(G.hash_268, undefined, t44925, uint32_t(3)); }))))))); })}; invoke(t44922, NM(276), SITE(28502), t44923, uint32_t(2)); }); });
}
} }
(void)({ const Value t44927 = c2_25768; invoke(t44927, NM(277), SITE(28503), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44929 = ({ const Value t44928[] = {dark5_25780, Value(((0.56 * hard_25775) * num(share9_25793)))}; call(css12_25769, undefined, t44928, uint32_t(2)); }); set(c2_25768, NM(27), t44929, SITE(28504)); t44929; });
(void)({ const Value t44930 = c2_25768; invoke(t44930, NM(204), SITE(28505), nullptr, uint32_t(0)); });
(void)({ const Value t44931 = c2_25768; invoke(t44931, NM(119), SITE(28506), nullptr, uint32_t(0)); });
for (Walk t44932(G23_25782); t44932.next();) { Value i_25805 = t44932.now();
{
Value x_25806 = add(add(x02_25765, Value((num(i_25805) * num(SP_25766)))), Value(2.0)); Value foot8_25807 = f2797(i_25805, i0_25763, feet4_25777, Rw_25776, K2_25760, n3_25761, z_25762); Value j_25808 = add(i0_25763, i_25805); double len3_25809 = ({ double t44934 = (num(foot8_25807) - num(element(Y_25767, i_25805))); (t44934 * (0.14 + (0.62 * Jpow(num(({ const Value t44933[] = {sd_25772, add(Value(1751.0), n3_25761), j_25808}; call(G.hash_268, undefined, t44933, uint32_t(3)); })), 1.6)))); }); double w_25810 = (1.0 + (len3_25809 * (0.05 + (0.1 * num(({ const Value t44935[] = {sd_25772, add(Value(1755.0), n3_25761), j_25808}; call(G.hash_268, undefined, t44935, uint32_t(3)); })))))); double d_25811 = (((num(({ const Value t44936[] = {sd_25772, add(Value(1752.0), n3_25761), j_25808}; call(G.hash_268, undefined, t44936, uint32_t(3)); })) - 0.5) * len3_25809) * 0.4); double y_25812 = (({ Value t44937 = element(Y_25767, i_25805); Jmax(num(t44937), num(element(Y_25767, add(i_25805, Value(1.0))))); }) + 0.5);
(void)({ const Value t44938 = c2_25768; ({ const Value t44939[] = {x_25806, Value(y_25812)}; invoke(t44938, NM(326), SITE(28507), t44939, uint32_t(2)); }); });
(void)({ const Value t44940 = c2_25768; ({ const Value t44941[] = {({ Value t44942 = add(x_25806, Value((d_25811 * 0.5))); add(t44942, Value((w_25810 * num(side8_25792)))); }), Value((y_25812 + (len3_25809 * 0.5)))}; invoke(t44940, NM(276), SITE(28508), t44941, uint32_t(2)); }); });
(void)({ const Value t44943 = c2_25768; ({ const Value t44944[] = {({ Value t44945 = add(x_25806, Value(d_25811)); add(t44945, Value(((w_25810 * num(side8_25792)) * 0.6))); }), Value((y_25812 + len3_25809))}; invoke(t44943, NM(276), SITE(28509), t44944, uint32_t(2)); }); });
(void)({ const Value t44946 = c2_25768; ({ const Value t44947[] = {add(x_25806, Value((d_25811 * 0.5))), Value((y_25812 + (len3_25809 * 0.55)))}; invoke(t44946, NM(276), SITE(28510), t44947, uint32_t(2)); }); });
(void)({ const Value t44948 = c2_25768; invoke(t44948, NM(277), SITE(28511), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44950 = ({ const Value t44949[] = {dark5_25780, Value(((0.38 * hard_25775) * num(share9_25793)))}; call(css12_25769, undefined, t44949, uint32_t(2)); }); set(c2_25768, NM(27), t44950, SITE(28512)); t44950; });
(void)({ const Value t44951 = c2_25768; invoke(t44951, NM(204), SITE(28513), nullptr, uint32_t(0)); });
return undefined;
}
// whitering 91952
Value f2847(Value K2_26128) { Globals& G = *now_; 
const Value t45634 = K2_26128; needObject(t45634); Value c2_26129 = get(t45634, NM(186), SITE(28919)); Value css12_26130 = get(t45634, NM(479), SITE(28920)); Value PX_26131 = get(t45634, NM(523), SITE(28921)); Value PY_26132 = get(t45634, NM(524), SITE(28922)); Value W9_26133 = get(K2_26128, NM(515), SITE(28923)); Value top3_26134 = get(G.LEVEL5_2904, NM(1650), SITE(28924)); double st6_26135 = 6.0; Value up6_26136 = Value(array()); Value low9_26137 = Value(array()); Value mid6_26138 = Value(array());

{ Box* x_26148 = box(Value((num(get(get(K2_26128, NM(488), SITE(28925)), NM(7), SITE(28926))) - 20.0)));
for (bool t45635 = false;; t45635 = true) { if (t45635) { x_26148 = box(x_26148->v); (void)(x_26148->v = add(x_26148->v, Value(st6_26135)));
 } if (!({ Value t45636 = x_26148->v; less(t45636, add(get(K2_26128, NM(526), SITE(28927)), Value(20.0)), 2); })) break;
{
Value z_26149 = Value(300.0);

{ double e_26155 = 0.0;
for (; (e_26155 < 3.0); (e_26155 = (e_26155 + 1.0))) {
(void)(z_26149 = ({ const Value t45638[] = {W9_26133, f2851(z_26149, K2_26128, x_26148, PX_26131)}; call(G.far3_1114, undefined, t45638, uint32_t(2)); }));
} }
Value X_26151 = f2851(z_26149, K2_26128, x_26148, PX_26131); Value on14_26152 = ({ const Value t45639 = W9_26133; ({ const Value t45640[] = {X_26151, Value(function(w2852, "", 1, {}, 2))}; invoke(t45639, NM(267), SITE(28928), t45640, uint32_t(2)); }); }); double h4_26153 = ({ double t45653 = ({ double t45649 = ({ double t45647 = ({ double t45645 = (num(({ const Value t45641 = get(K2_26128, NM(104), SITE(28929)); ({ const Value t45642[] = {X_26151, add(z_26149, Value(90.0))}; invoke(t45641, NM(81), SITE(28930), t45642, uint32_t(2)); }); })) - num(top3_26134)); Jmin(Jmin(10.0, t45645), ((num(({ const Value t45643 = get(K2_26128, NM(104), SITE(28931)); ({ const Value t45644[] = {X_26151, add(z_26149, Value(200.0))}; invoke(t45643, NM(81), SITE(28932), t45644, uint32_t(2)); }); })) - num(top3_26134)) + 3.0)); }); (t45647 * num(({ const Value t45646[] = {on14_26152, Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t45646, uint32_t(3)); }))); }); (t45649 * num(({ const Value t45648[] = {z_26149, Value(90.0), Value(160.0)}; call(G.ease_267, undefined, t45648, uint32_t(3)); }))); }); (t45653 * ({ double t45652 = (0.8 + (0.25 * num(({ const Value t45650[] = {get(W9_26133, NM(516), SITE(28933)), Value(1782.0), Value((num(X_26151) / 60.0))}; call(G.noise_269, undefined, t45650, uint32_t(3)); })))); (t45652 + (0.14 * num(({ const Value t45651[] = {get(W9_26133, NM(516), SITE(28934)), Value(1783.0), Value((num(X_26151) / 17.0))}; call(G.noise_269, undefined, t45651, uint32_t(3)); })))); })); });
if ((h4_26153 < 0.4)) {
{
(void)f2848(up6_26136, c2_26129, low9_26137, css12_26130, K2_26128, mid6_26138);
continue;
}
}
(void)({ const Value t45654 = up6_26136; ({ const Value t45655[] = {listed({x_26148->v, ({ const Value t45656[] = {add(top3_26134, Value(h4_26153)), z_26149}; call(PY_26132, undefined, t45656, uint32_t(2)); })})}; invoke(t45654, NM(2), SITE(28935), t45655, uint32_t(1)); }); });
(void)({ const Value t45657 = mid6_26138; ({ const Value t45658[] = {listed({x_26148->v, ({ const Value t45659[] = {add(top3_26134, Value((h4_26153 * 0.5))), z_26149}; call(PY_26132, undefined, t45659, uint32_t(2)); })})}; invoke(t45657, NM(2), SITE(28936), t45658, uint32_t(1)); }); });
(void)({ const Value t45660 = low9_26137; ({ const Value t45661[] = {listed({x_26148->v, ({ const Value t45662[] = {Value((num(top3_26134) - 2.0)), z_26149}; call(PY_26132, undefined, t45662, uint32_t(2)); })})}; invoke(t45660, NM(2), SITE(28937), t45661, uint32_t(1)); }); });
}
} }
(void)f2848(up6_26136, c2_26129, low9_26137, css12_26130, K2_26128, mid6_26138);
return undefined;
}
// fronts5 92459
Value f2903(Value K2_26534) { Globals& G = *now_; 
Value kinds4_26535 = ({ const Value t46350[] = {({ const Value t46353 = ({ const Value t46351 = get(K2_26534, NM(450), SITE(29374)); ({ const Value t46352[] = {Value(function(w2904, "", 1, {}, 2))}; invoke(t46351, NM(70), SITE(29375), t46352, uint32_t(1)); }); }); ({ const Value t46354[] = {Value(function(w2905, "", 1, {K2_26534}, 2))}; invoke(t46353, NM(16), SITE(29376), t46354, uint32_t(1)); }); })}; construct(global(NM(306), SITE(29377)), t46350, uint32_t(1)); });
if (truthy(({ const Value t46355 = kinds4_26535; ({ const Value t46356[] = {TX(52)}; invoke(t46355, NM(84), SITE(29378), t46356, uint32_t(1)); }); }))) {
(void)f2906(K2_26534);
}
if (truthy(({ const Value t46357 = kinds4_26535; ({ const Value t46358[] = {TX(2121)}; invoke(t46357, NM(84), SITE(29379), t46358, uint32_t(1)); }); }))) {
(void)({ const Value t46359 = get(get(K2_26534, NM(515), SITE(29380)), NM(104), SITE(29381)); ({ const Value t46360[] = {K2_26534, G.cells2_2946}; invoke(t46359, NM(1661), SITE(29382), t46360, uint32_t(2)); }); });
}
if (truthy(({ const Value t46361 = kinds4_26535; ({ const Value t46362[] = {TX(2105)}; invoke(t46361, NM(84), SITE(29383), t46362, uint32_t(1)); }); }))) {
(void)f2921(K2_26534);
}
if (truthy(({ const Value t46363 = kinds4_26535; ({ const Value t46364[] = {TX(486)}; invoke(t46363, NM(84), SITE(29384), t46364, uint32_t(1)); }); }))) {
(void)({ const Value t46365 = G.view3_2903; ({ const Value t46366[] = {K2_26534}; invoke(t46365, NM(1491), SITE(29385), t46366, uint32_t(1)); }); });
}
return undefined;
}
Value w2903(const Call& c) { (void)c;  return Value(f2903(c[0])); }
// function 92551
Value w2910(const Call& c) { Globals& G = *now_; (void)c;   const Value i_26543 = c.fn->held_()[0]; const Value L5_26539 = c.fn->held_()[1]; const Value d_26540 = c.fn->held_()[2];  Value K4_26571 = c[0]; Value P16_26572 = c[1]; 
{ double e_26573 = 0.0;
for (; (e_26573 < 5.0); (e_26573 = (e_26573 + 1.0))) {
{
Value lamp8_26574 = ({ const Value t46545[] = {K4_26571, Value(double(i32(num(add(i_26543, Value(e_26573)))) & i32(15.0))), Value(12.0)}; call(G.hue2_2934, undefined, t46545, uint32_t(3)); }); double a2_26575 = (3.0 + (e_26573 * 4.0)); double h4_26576 = ({ double t46547 = (2.6 + (1.1 * std::sin(({ double t46546 = (num(get(K4_26571, NM(507), SITE(29460))) * 0.9); (t46546 + (e_26573 * 1.3)); })))); (t46547 * (0.6 + (0.4 * Jmod(e_26573, 2.0)))); }); double g_26577 = 5.0; Value w_26578 = Value(array());
{ double q2_26579 = 0.0;
for (; (q2_26579 <= g_26577); (q2_26579 = (q2_26579 + 1.0))) {
{
double u_26580 = (((q2_26579 / g_26577) * 2.0) - 1.0);
(void)({ const Value t46549 = w_26578; ({ const Value t46550[] = {listed({Value((a2_26575 + (u_26580 * 0.7))), Value((0.9 + (h4_26576 * (1.0 - (u_26580 * u_26580)))))})}; invoke(t46549, NM(2), SITE(29461), t46550, uint32_t(1)); }); });
}
} }
(void)({ const Value t46551 = P16_26572; ({ const Value t46552[] = {listed({w_26578, ({ const Value t46553 = w_26578; ({ const Value t46554[] = {Value(function(w2911, "", 1, {Value(a2_26575)}, 2))}; invoke(t46553, NM(16), SITE(29462), t46554, uint32_t(1)); }); })}), ({ const Value t46555 = K4_26571; ({ const Value t46556[] = {({ const Value t46557 = K4_26571; ({ const Value t46558[] = {({ const Value t46559 = K4_26571; ({ const Value t46560[] = {get(L5_26539, NM(104), SITE(29463)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.35 + (0.5 * num(get(L5_26539, NM(502), SITE(29464))))))}; invoke(t46559, NM(480), SITE(29465), t46560, uint32_t(3)); }); }), ({ const Value t46561 = K4_26571; ({ const Value t46562[] = {lamp8_26574, G.WHITE3_1030, Value(0.16)}; invoke(t46561, NM(480), SITE(29466), t46562, uint32_t(3)); }); }), Value((0.86 * num(d_26540)))}; invoke(t46557, NM(480), SITE(29467), t46558, uint32_t(3)); }); }), Value((0.34 + (0.12 * num(d_26540))))}; invoke(t46555, NM(479), SITE(29468), t46556, uint32_t(2)); }); }), Value(Jmax(1.6, (0.3 * num(get(P16_26572, NM(302), SITE(29469))))))}; invoke(t46551, NM(210), SITE(29470), t46552, uint32_t(3)); }); });
if (less(d_26540, Value(0.02), 1)) {
(void)({ const Value t46563 = P16_26572; ({ const Value t46564[] = {Value(a2_26575), Value(1.2), Value(3.4), lamp8_26574, Value(0.3)}; invoke(t46563, NM(498), SITE(29471), t46564, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// has 92587
Value w2914(const Call& c) { (void)c;     Value R6_26590 = c[0]; 
return get(R6_26590, NM(837), SITE(29479));
}
// rocks 93238
Value f2928(Value K2_26647, Value n3_26648, Value z_26649, Value i0_26650, Value N8_26651, Value x02_26652, Value dx_26653, Value SP_26654, Value Y_26655) { Globals& G = *now_; 
Value deep4_26656 = ({ const Value t46707 = get(({ Value t46705 = get(K2_26647, NM(619), SITE(29559)); element(t46705, get(K2_26647, NM(620), SITE(29560))); }), NM(1641), SITE(29561)); truthy(t46707) ? t46707 : get(({ Value t46706 = get(K2_26647, NM(619), SITE(29562)); element(t46706, get(K2_26647, NM(622), SITE(29563))); }), NM(1641), SITE(29564)); });
if (((!truthy(deep4_26656) || less(z_26649, Value(150.0), 0)) || less(z_26649, Value(20000.0), 1))) {
return undefined;
}
const Value t46708 = K2_26647; needObject(t46708); Value c2_26657 = get(t46708, NM(186), SITE(29565)); Value css12_26658 = get(t46708, NM(479), SITE(29566)); Value mixc18_26659 = get(t46708, NM(480), SITE(29567)); Value L5_26660 = get(t46708, NM(207), SITE(29568)); Value world_26661 = get(t46708, NM(515), SITE(29569)); Value tone3_26662 = get(t46708, NM(372), SITE(29570)); Value sd_26663 = get(world_26661, NM(516), SITE(29571)); double m3_26664 = ({ Value t46709 = get(K2_26647, NM(116), SITE(29572)); (num(t46709) / num(add(z_26649, get(K2_26647, NM(517), SITE(29573))))); }); Value on14_26665 = ({ const Value t46710[] = {K2_26647, TX(1974)}; call(G.share4_2981, undefined, t46710, uint32_t(2)); }); double st6_26666 = Jmax(1.0, Jround((3.0 / num(SP_26654)))); bool rim4_26667 = equal(deep4_26656, TX(2139)); Value D11_26668 = ({ const Value t46711[] = {z_26649}; call(G.dip_2977, undefined, t46711, uint32_t(1)); }); double sh4_26669 = (rim4_26667 ? 0.0 : 0.0);

double a2_26671 = (-1.0);
{ double i_26808 = 0.0;
for (; less(Value(i_26808), N8_26651, 2); (i_26808 = (i_26808 + 1.0))) {
{
bool q2_26809 = (less(Value(i_26808), N8_26651, 0) && f2942(i_26808, i0_26650, dx_26653, Y_26655, K2_26647, on14_26665, rim4_26667, z_26649, sd_26663));
if ((q2_26809 && (a2_26671 < 0.0))) {
(void)(a2_26671 = i_26808);
}
if ((q2_26809 || (a2_26671 < 0.0))) {
continue;
}
double b_26810 = (i_26808 - 1.0);
if (((b_26810 - a2_26671) > 2.0)) {
(void)f2929(a2_26671, b_26810, K2_26647, D11_26668, sh4_26669, z_26649, m3_26664, sd_26663, i0_26650, dx_26653, on14_26665, css12_26658, c2_26657, x02_26652, SP_26654, Y_26655, st6_26666, tone3_26662, L5_26660, n3_26648, mixc18_26659);
}
(void)(a2_26671 = (-1.0));
}
} }
return undefined;
}
// part3 99869
Value f3044(double a2_27500, double b_27501, Value N8_27446, Value T_2_27484) { Globals& G = *now_; 
return (((b_27501 < 0.0) || less(Value(b_27501), N8_27446, 3)) ? Value(0.0) : ({ const Value t48642[] = {Value(({ double t48645 = (num(f3042(a2_27500, T_2_27484)) - 0.84); (t48645 / ({ const double t48644 = ({ Value t48643 = f3042(a2_27500, T_2_27484); (num(t48643) - num(f3042(b_27501, T_2_27484))); }); truthy(t48644) ? t48644 : 1.0; })); }))}; call(G.clamp4_264, undefined, t48642, uint32_t(1)); }));
}
// function 103761
Value w3184(const Call& c) { (void)c;     Value q2_28684 = c[0]; 
return ({ const Value t51044 = get(q2_28684, NM(1699), SITE(32143)); truthy(t51044) ? t51044 : Value(0.0); });
}
// mat5 105680
Value f3250(Value q2_29317, Value K2_29304, Value z_29312) { 
return ({ const Value t52340 = K2_29304; ({ const Value t52341[] = {({ const Value t52342 = K2_29304; ({ const Value t52343[] = {({ const Value t52344 = K2_29304; ({ const Value t52345[] = {z_29312, ({ const Value t52346 = get(K2_29304, NM(207), SITE(32838)); ({ const Value t52347[] = {q2_29317}; invoke(t52346, NM(193), SITE(32839), t52347, uint32_t(1)); }); })}; invoke(t52344, NM(372), SITE(32840), t52345, uint32_t(2)); }); }), get(get(K2_29304, NM(207), SITE(32841)), NM(104), SITE(32842)), Value((0.15 + (0.4 * (1.0 - num(get(get(K2_29304, NM(207), SITE(32843)), NM(502), SITE(32844)))))))}; invoke(t52342, NM(480), SITE(32845), t52343, uint32_t(3)); }); })}; invoke(t52340, NM(479), SITE(32846), t52341, uint32_t(1)); }); });
}
Value w3250(const Call& c) { (void)c; const Value K2_29304 = c.fn->held_()[0]; const Value z_29312 = c.fn->held_()[1]; return Value(f3250(c[0], K2_29304, z_29312)); }
// id 116968
double f3421(Value k_30878, Value Q6_30865, Value i_30871) { Globals& G = *now_; 
return std::floor((1000000.0 * num(({ const Value t55904[] = {get(Q6_30865, NM(516), SITE(34869)), add(Value(7950.0), k_30878), i_30871}; call(G.hash_268, undefined, t55904, uint32_t(3)); }))));
}
// belt 117936
Value f3538(Value K2_31562, Value Q6_31563, Value U2_31564, double z_31565) { Globals& G = *now_; 
if (truthy(get(K2_31562, NM(1728), SITE(35851)))) {
{
(void)({ const Value t57520 = K2_31562; ({ const Value t57521[] = {TX(965), made(SHAPE(565), {Value(z_31565), Value(5.2)})}; invoke(t57520, NM(1728), SITE(35852), t57521, uint32_t(2)); }); });
return undefined;
}
}
const Value t57522 = K2_31562; needObject(t57522); Value c2_31566 = get(t57522, NM(186), SITE(35853)); Value time_31567 = get(t57522, NM(507), SITE(35854)); const Value t57524 = listOf(({ const Value t57523[] = {K2_31562, Value(z_31565), Value(6.0)}; call(G.span3_3703, undefined, t57523, uint32_t(3)); })); Value x02_31568 = element(t57524, 0.0); Value x12_31569 = element(t57524, 1.0); double a2_31570 = Jmax(num(x02_31568), num(add(({ const Value t57525 = Q6_31563; ({ const Value t57526[] = {Value(z_31565)}; invoke(t57525, NM(60), SITE(35855), t57526, uint32_t(1)); }); }), Value(14.0)))); double b_31571 = Jmin(num(x12_31569), (num(({ const Value t57527 = Q6_31563; ({ const Value t57528[] = {Value(z_31565)}; invoke(t57527, NM(129), SITE(35856), t57528, uint32_t(1)); }); })) - 14.0)); double m3_31572 = ({ Value t57529 = get(K2_31562, NM(116), SITE(35857)); (num(t57529) / num(add(Value(z_31565), get(K2_31562, NM(517), SITE(35858))))); }); double H7_31573 = 5.2;
if ((b_31571 <= a2_31570)) {
return undefined;
}

(void)({ const Value t57530 = c2_31566; invoke(t57530, NM(119), SITE(35859), nullptr, uint32_t(0)); });
{ double X_31579 = (std::ceil((a2_31570 / 9.0)) * 9.0);
for (; (X_31579 < b_31571); (void)(X_31579 = (X_31579 + 9.0))) {
{
(void)({ const Value t57532 = c2_31566; ({ const Value t57533[] = {({ const Value t57534 = K2_31562; ({ const Value t57535[] = {Value((X_31579 - 0.7)), Value(z_31565)}; invoke(t57534, NM(523), SITE(35860), t57535, uint32_t(2)); }); }), f3539(X_31579, 0.0, K2_31562, Q6_31563, z_31565)}; invoke(t57532, NM(326), SITE(35861), t57533, uint32_t(2)); }); });
(void)({ const Value t57536 = c2_31566; ({ const Value t57537[] = {({ const Value t57538 = K2_31562; ({ const Value t57539[] = {Value(X_31579), Value(z_31565)}; invoke(t57538, NM(523), SITE(35862), t57539, uint32_t(2)); }); }), f3539(X_31579, H7_31573, K2_31562, Q6_31563, z_31565)}; invoke(t57536, NM(276), SITE(35863), t57537, uint32_t(2)); }); });
(void)({ const Value t57540 = c2_31566; ({ const Value t57541[] = {({ const Value t57542 = K2_31562; ({ const Value t57543[] = {Value((X_31579 + 0.7)), Value(z_31565)}; invoke(t57542, NM(523), SITE(35864), t57543, uint32_t(2)); }); }), f3539(X_31579, 0.0, K2_31562, Q6_31563, z_31565)}; invoke(t57540, NM(276), SITE(35865), t57541, uint32_t(2)); }); });
}
} }
(void)({ const Value t57544 = f3540(listed({Value(112.0), Value(118.0), Value(124.0)}), K2_31562, U2_31564); set(c2_31566, NM(289), t57544, SITE(35866)); t57544; });
(void)({ const double t57545 = Jmax(1.2, (0.16 * m3_31572)); set(c2_31566, NM(290), Value(t57545), SITE(35867)); t57545; });
(void)({ const Value t57546 = c2_31566; invoke(t57546, NM(291), SITE(35868), nullptr, uint32_t(0)); });
{ double i_31580 = std::floor(((a2_31570 - (num(time_31567) * 1.9)) / 1.3));
for (; ({ double t57548 = i_31580; (t57548 < ((b_31571 - (num(time_31567) * 1.9)) / 1.3)); }); (i_31580 = (i_31580 + 1.0))) {
{
Value r4_31581 = ({ const Value t57549[] = {Value(77.0), Value(i_31580)}; call(G.hash_268, undefined, t57549, uint32_t(2)); });
if (less(r4_31581, Value(0.8), 1)) {
continue;
}
double X_31582 = ({ double t57550 = (i_31580 * 1.3); (t57550 + (num(time_31567) * 1.9)); });
if (((X_31582 < a2_31570) || (X_31582 > b_31571))) {
continue;
}
(void)({ const Value t57551 = f3540((less(r4_31581, Value(0.08), 0) ? listed({Value(110.0), Value(170.0), Value(190.0)}) : listed({Value(140.0), Value(128.0), Value(120.0)})), K2_31562, U2_31564); set(c2_31566, NM(27), t57551, SITE(35869)); t57551; });
(void)({ const Value t57552 = c2_31566; invoke(t57552, NM(119), SITE(35870), nullptr, uint32_t(0)); });
{ double e_31583 = 0.0;
for (; (e_31583 < 6.0); (e_31583 = (e_31583 + 1.0))) {
{
double a3_31584 = ({ double t57556 = (({ double t57555 = e_31583; (t57555 + (0.5 * num(({ const Value t57554[] = {Value(i_31580), Value(78.0), Value(e_31583)}; call(G.hash_268, undefined, t57554, uint32_t(3)); })))); }) / 6.0); (t57556 * G.TAU49_3699); }); double R6_31585 = (({ double t57558 = (0.26 + (0.3 * num(r4_31581))); (t57558 * (0.8 + (0.4 * num(({ const Value t57557[] = {Value(i_31580), Value(79.0), Value(e_31583)}; call(G.hash_268, undefined, t57557, uint32_t(3)); }))))); }) * m3_31572);
(void)({ const Value t57559 = c2_31566; ({ const Value t57560[] = {add(({ const Value t57561 = K2_31562; ({ const Value t57562[] = {Value(X_31582), Value(z_31565)}; invoke(t57561, NM(523), SITE(35871), t57562, uint32_t(2)); }); }), Value(((std::cos(a3_31584) * R6_31585) * 1.15))), add(f3539(X_31582, ((H7_31573 + 0.45) + (0.28 * num(r4_31581))), K2_31562, Q6_31563, z_31565), Value(((std::sin(a3_31584) * R6_31585) * 0.9)))}; invoke(t57559, NM(276), SITE(35872), t57560, uint32_t(2)); }); });
}
} }
(void)({ const Value t57563 = c2_31566; invoke(t57563, NM(277), SITE(35873), nullptr, uint32_t(0)); });
(void)({ const Value t57564 = c2_31566; invoke(t57564, NM(204), SITE(35874), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t57565 = c2_31566; invoke(t57565, NM(119), SITE(35875), nullptr, uint32_t(0)); });
(void)({ const Value t57566 = c2_31566; ({ const Value t57567[] = {({ const Value t57568 = K2_31562; ({ const Value t57569[] = {Value(a2_31570), Value(z_31565)}; invoke(t57568, NM(523), SITE(35876), t57569, uint32_t(2)); }); }), f3539(a2_31570, H7_31573, K2_31562, Q6_31563, z_31565)}; invoke(t57566, NM(326), SITE(35877), t57567, uint32_t(2)); }); });
(void)({ const Value t57570 = c2_31566; ({ const Value t57571[] = {({ const Value t57572 = K2_31562; ({ const Value t57573[] = {Value(b_31571), Value(z_31565)}; invoke(t57572, NM(523), SITE(35878), t57573, uint32_t(2)); }); }), f3539(b_31571, H7_31573, K2_31562, Q6_31563, z_31565)}; invoke(t57570, NM(276), SITE(35879), t57571, uint32_t(2)); }); });
(void)({ const Value t57574 = f3540(listed({Value(62.0), Value(66.0), Value(72.0)}), K2_31562, U2_31564); set(c2_31566, NM(289), t57574, SITE(35880)); t57574; });
(void)({ const double t57575 = Jmax(2.4, (0.5 * m3_31572)); set(c2_31566, NM(290), Value(t57575), SITE(35881)); t57575; });
(void)({ const Value t57576 = c2_31566; invoke(t57576, NM(291), SITE(35882), nullptr, uint32_t(0)); });
(void)({ const Value t57577 = c2_31566; invoke(t57577, NM(119), SITE(35883), nullptr, uint32_t(0)); });
(void)({ const Value t57578 = c2_31566; ({ const Value t57579[] = {({ const Value t57580 = K2_31562; ({ const Value t57581[] = {Value(a2_31570), Value(z_31565)}; invoke(t57580, NM(523), SITE(35884), t57581, uint32_t(2)); }); }), f3539(a2_31570, (H7_31573 + 0.3), K2_31562, Q6_31563, z_31565)}; invoke(t57578, NM(326), SITE(35885), t57579, uint32_t(2)); }); });
(void)({ const Value t57582 = c2_31566; ({ const Value t57583[] = {({ const Value t57584 = K2_31562; ({ const Value t57585[] = {Value(b_31571), Value(z_31565)}; invoke(t57584, NM(523), SITE(35886), t57585, uint32_t(2)); }); }), f3539(b_31571, (H7_31573 + 0.3), K2_31562, Q6_31563, z_31565)}; invoke(t57582, NM(276), SITE(35887), t57583, uint32_t(2)); }); });
(void)({ const Value t57586 = f3540(listed({Value(214.0), Value(164.0), Value(62.0)}), K2_31562, U2_31564); set(c2_31566, NM(289), t57586, SITE(35888)); t57586; });
(void)({ const double t57587 = 1.0; set(c2_31566, NM(290), Value(t57587), SITE(35889)); t57587; });
(void)({ const Value t57588 = c2_31566; invoke(t57588, NM(291), SITE(35890), nullptr, uint32_t(0)); });
return undefined;
}
// basalt 118091
Value f3551(double z_31650, double hi_31651, Value K2_31606, Value Q6_31607) { 
return f3438(K2_31606, Q6_31607, Value(z_31650), made(SHAPE(574), {TX(2336), Value(33.0), Value(1.0), listed({Value((hi_31651 * 0.4)), Value(hi_31651)}), Value(7.0)}));
}
// function 118571
Value w3593(const Call& c) { Globals& G = *now_; (void)c;   const Value d_31973 = c.fn->held_()[0];   
Value l_31992 = Value(array());
{ double i_31993 = 0.0;
for (; ({ double t58733 = i_31993; (t58733 <= G.NU_3743); }); (i_31993 = (i_31993 + 1.0))) {
{
double u_31994 = ({ double t58735 = ({ double t58734 = i_31993; (t58734 / G.NU_3743); }); (t58735 * G.TAU49_3699); }); Value row9_31995 = Value(array());
{ double j_31996 = 0.0;
for (; ({ double t58737 = j_31996; (t58737 <= G.NV2_3744); }); (j_31996 = (j_31996 + 1.0))) {
{
double e_31997 = ((Jpow(({ double t58738 = j_31996; (t58738 / G.NV2_3744); }), 0.86) * M_PI) / 2.0); double r4_31998 = std::cos(e_31997);
(void)({ const Value t58739 = row9_31995; ({ const Value t58740[] = {listed({({ Value t58741 = get(d_31973, NM(331), SITE(36604)); add(t58741, Value(((num(get(d_31973, NM(329), SITE(36605))) * r4_31998) * std::cos(u_31994)))); }), ({ Value t58742 = get(d_31973, NM(1753), SITE(36606)); add(t58742, Value(((num(get(d_31973, NM(329), SITE(36607))) * r4_31998) * std::sin(u_31994)))); }), Value((num(get(d_31973, NM(227), SITE(36608))) * std::sin(e_31997))), Value(((r4_31998 * std::cos(u_31994)) / num(get(d_31973, NM(329), SITE(36609))))), Value(((r4_31998 * std::sin(u_31994)) / num(get(d_31973, NM(329), SITE(36610))))), Value((std::sin(e_31997) / num(get(d_31973, NM(227), SITE(36611)))))})}; invoke(t58739, NM(2), SITE(36612), t58740, uint32_t(1)); }); });
}
} }
(void)({ const Value t58743 = l_31992; ({ const Value t58744[] = {row9_31995}; invoke(t58743, NM(2), SITE(36613), t58744, uint32_t(1)); }); });
}
} }
return l_31992;
}
// bent 118765
Value f3628(double v_32150, double d_32151, double g_32152) { Globals& G = *now_; if (missing(g_32152)) g_32152 = 0.0; 
Value sun_32153 = ({ const Value t58912[] = {Value((-5.2)), ({ const Value t58913[] = {Value(2.4), Value(17.0), Value(g_32152)}; call(G.mix3_265, undefined, t58913, uint32_t(3)); }), Value(d_32151)}; call(G.mix3_265, undefined, t58912, uint32_t(3)); });
return made(SHAPE(582), {Value(function(w3629, "before", 1, {sun_32153, Value(v_32150)}, 2)), Value(function(w3630, "after", 2, {Value(v_32150), Value(d_32151)}, 0))});
}
// glassdome 121125
Value f3739(Value K2_33096, Value P15_33097, Value x_33098, Value R6_33099, Value o_33100) { Globals& G = *now_; if (missing(o_33100)) o_33100 = Value(object()); 
const Value t60933 = K2_33096; needObject(t60933); Value c2_33101 = get(t60933, NM(186), SITE(37989)); Value L5_33102 = get(t60933, NM(207), SITE(37990)); Value mat5_33103 = get(o_33100, NM(484), SITE(37991)); Value seed2_33104 = ({ const Value t60934 = get(o_33100, NM(516), SITE(37992)); truthy(t60934) ? t60934 : Value(1.0); }); Value h4_33105 = ({ const Value t60935 = get(o_33100, NM(140), SITE(37993)); truthy(t60935) ? t60935 : Value(0.62); }); Value n3_33106 = get(L5_33102, NM(65), SITE(37994)); Value inside13_33107 = ({ const Value t60936 = K2_33096; ({ const Value t60937[] = {({ const Value t60938 = K2_33096; ({ const Value t60939[] = {({ const Value t60940 = mat5_33103; ({ const Value t60941[] = {({ const Value t60942 = get(o_33100, NM(638), SITE(37995)); truthy(t60942) ? t60942 : listed({Value(120.0), Value(156.0), Value(132.0)}); })}; invoke(t60940, NM(1757), SITE(37996), t60941, uint32_t(1)); }); }), ({ const Value t60943 = get(o_33100, NM(470), SITE(37997)); truthy(t60943) ? t60943 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.55 * num(n3_33106)))}; invoke(t60938, NM(480), SITE(37998), t60939, uint32_t(3)); }); })}; invoke(t60936, NM(479), SITE(37999), t60937, uint32_t(1)); }); });
if (less(n3_33106, Value(0.02), 1)) {
(void)({ const Value t60944[] = {K2_33096, ({ const Value t60945 = P15_33097; ({ const Value t60946[] = {x_33098}; invoke(t60945, NM(481), SITE(38000), t60946, uint32_t(1)); }); }), ({ const Value t60947 = P15_33097; ({ const Value t60948[] = {Value((num(R6_33099) * 0.2))}; invoke(t60947, NM(485), SITE(38001), t60948, uint32_t(1)); }); }), Value(((num(R6_33099) * num(get(P15_33097, NM(302), SITE(38002)))) * 1.7)), ({ const Value t60949 = get(o_33100, NM(470), SITE(38003)); truthy(t60949) ? t60949 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.26 * num(n3_33106)))}; call(G.glow3_3197, undefined, t60944, uint32_t(6)); });
}
Value line10_33109 = ({ const Value t60950 = global(NM(122), SITE(38004)); ({ const Value t60951[] = {made(SHAPE(6), {Value(25.0)}), Value(function(w3741, "", 2, {x_33098, R6_33099, h4_33105}, 2))}; invoke(t60950, NM(123), SITE(38005), t60951, uint32_t(2)); }); });
(void)({ const Value t60952 = P15_33097; ({ const Value t60953[] = {line10_33109, inside13_33107, Value(false)}; invoke(t60952, NM(487), SITE(38006), t60953, uint32_t(3)); }); });
if (((num(get(P15_33097, NM(302), SITE(38007))) * num(R6_33099)) > 12.0)) {
{
(void)({ const Value t60961 = ({ const Value t60954 = K2_33096; ({ const Value t60955[] = {({ const Value t60956 = K2_33096; ({ const Value t60957[] = {({ const Value t60958 = mat5_33103; ({ const Value t60959[] = {({ const Value t60960 = get(o_33100, NM(1077), SITE(38008)); truthy(t60960) ? t60960 : listed({Value(76.0), Value(118.0), Value(66.0)}); })}; invoke(t60958, NM(1757), SITE(38009), t60959, uint32_t(1)); }); }), listed({Value(120.0), Value(190.0), Value(110.0)}), Value((0.3 * num(n3_33106)))}; invoke(t60956, NM(480), SITE(38010), t60957, uint32_t(3)); }); })}; invoke(t60954, NM(479), SITE(38011), t60955, uint32_t(1)); }); }); set(c2_33101, NM(27), t60961, SITE(38012)); t60961; });
(void)({ const Value t60962 = c2_33101; invoke(t60962, NM(119), SITE(38013), nullptr, uint32_t(0)); });
{ double i_33115 = 0.0;
for (; (i_33115 < 13.0); (i_33115 = (i_33115 + 1.0))) {
{
double u_33116 = ((((i_33115 + 0.5) / 13.0) * 1.8) - 0.9); double r4_33117 = (num(R6_33099) * (0.07 + (0.1 * num(({ const Value t60964[] = {seed2_33104, Value(i_33115)}; call(G.hash_268, undefined, t60964, uint32_t(2)); }))))); double y_33118 = ({ double t60966 = (f3740(u_33116, R6_33099, h4_33105) - r4_33117); Jmin(t60966, Jmax(r4_33117, (num(R6_33099) * (0.06 + (0.22 * num(({ const Value t60965[] = {seed2_33104, Value(i_33115), Value(2.0)}; call(G.hash_268, undefined, t60965, uint32_t(3)); }))))))); });
if ((y_33118 < (r4_33117 * 0.9))) {
continue;
}
(void)({ const Value t60967 = c2_33101; ({ const Value t60968[] = {({ const Value t60969 = P15_33097; ({ const Value t60970[] = {add(add(x_33098, Value((u_33116 * num(R6_33099)))), Value(r4_33117))}; invoke(t60969, NM(481), SITE(38014), t60970, uint32_t(1)); }); }), ({ const Value t60971 = P15_33097; ({ const Value t60972[] = {Value(y_33118)}; invoke(t60971, NM(485), SITE(38015), t60972, uint32_t(1)); }); })}; invoke(t60967, NM(326), SITE(38016), t60968, uint32_t(2)); }); });
(void)({ const Value t60973 = c2_33101; ({ const Value t60974[] = {({ const Value t60975 = P15_33097; ({ const Value t60976[] = {add(x_33098, Value((u_33116 * num(R6_33099))))}; invoke(t60975, NM(481), SITE(38017), t60976, uint32_t(1)); }); }), ({ const Value t60977 = P15_33097; ({ const Value t60978[] = {Value(y_33118)}; invoke(t60977, NM(485), SITE(38018), t60978, uint32_t(1)); }); }), Value((r4_33117 * num(get(P15_33097, NM(302), SITE(38019))))), Value(0.0), Value(G.TAU53_3848)}; invoke(t60973, NM(275), SITE(38020), t60974, uint32_t(5)); }); });
(void)({ const Value t60979 = c2_33101; ({ const Value t60980[] = {Value((num(({ const Value t60981 = P15_33097; ({ const Value t60982[] = {add(x_33098, Value((u_33116 * num(R6_33099))))}; invoke(t60981, NM(481), SITE(38021), t60982, uint32_t(1)); }); })) - 0.5)), ({ const Value t60983 = P15_33097; ({ const Value t60984[] = {Value(y_33118)}; invoke(t60983, NM(485), SITE(38022), t60984, uint32_t(1)); }); }), Value(1.0), Value((y_33118 * num(get(P15_33097, NM(302), SITE(38023)))))}; invoke(t60979, NM(120), SITE(38024), t60980, uint32_t(4)); }); });
}
} }
(void)({ const Value t60985 = c2_33101; invoke(t60985, NM(204), SITE(38025), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t60986 = P15_33097; ({ const Value t60987[] = {listed({line10_33109}), null, Value(1.1)}; invoke(t60986, NM(210), SITE(38026), t60987, uint32_t(3)); }); });
Value ribs3_33110 = Value(array());
for (Walk t60988(listed({Value((-0.72)), Value((-0.36)), Value(0.0), Value(0.36), Value(0.72)})); t60988.next();) { Value u_33119 = t60988.now();
(void)({ const Value t60989 = ribs3_33110; ({ const Value t60990[] = {({ const Value t60991 = global(NM(122), SITE(38027)); ({ const Value t60992[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3742, "", 2, {x_33098, u_33119, R6_33099, h4_33105}, 2))}; invoke(t60991, NM(123), SITE(38028), t60992, uint32_t(2)); }); })}; invoke(t60989, NM(2), SITE(38029), t60990, uint32_t(1)); }); });
}
for (Walk t60993(listed({Value(0.36), Value(0.7)})); t60993.next();) { Value v_33123 = t60993.now();
(void)({ const Value t60994 = ribs3_33110; ({ const Value t60995[] = {listed({listed({Value((num(x_33098) - (num(R6_33099) * std::cos((num(v_33123) * 1.2))))), Value(({ double t60996 = (num(R6_33099) * num(h4_33105)); (t60996 * std::sin((num(v_33123) * 1.2))); }))}), listed({add(x_33098, Value((num(R6_33099) * std::cos((num(v_33123) * 1.2))))), Value(({ double t60997 = (num(R6_33099) * num(h4_33105)); (t60997 * std::sin((num(v_33123) * 1.2))); }))})})}; invoke(t60994, NM(2), SITE(38030), t60995, uint32_t(1)); }); });
}
(void)({ const Value t60998 = c2_33101; const Value t61000 = get(t60998, NM(30), SITE(38031)); const double t61001 = (num(t61000) * 0.6); set(t60998, NM(30), Value(t61001), SITE(38032)); t61001; });
(void)({ const Value t61002 = P15_33097; ({ const Value t61003[] = {ribs3_33110, null, Value(0.7)}; invoke(t61002, NM(210), SITE(38033), t61003, uint32_t(3)); }); });
(void)({ const Value t61004 = c2_33101; const Value t61006 = get(t61004, NM(30), SITE(38034)); const double t61007 = (num(t61006) / 0.6); set(t61004, NM(30), Value(t61007), SITE(38035)); t61007; });
(void)({ const Value t61008 = P15_33097; ({ const Value t61009[] = {Value((num(x_33098) - (num(R6_33099) * 1.04))), Value((-0.3)), Value((num(R6_33099) * 2.08)), Value(Jmax(0.6, (num(R6_33099) * 0.06))), ({ const Value t61010[] = {({ const Value t61011 = get(o_33100, NM(191), SITE(38036)); truthy(t61011) ? t61011 : listed({Value(150.0), Value(150.0), Value(146.0)}); })}; call(mat5_33103, undefined, t61010, uint32_t(1)); })}; invoke(t61008, NM(488), SITE(38037), t61009, uint32_t(5)); }); });
return undefined;
}
// function 123749
Value w3883(const Call& c) { (void)c;   const Value K2_34132 = c.fn->held_()[0];  Value q2_34151 = c[0]; 
return ({ const Value t63336 = get(K2_34132, NM(515), SITE(39256)); ({ const Value t63337[] = {q2_34151}; invoke(t63336, NM(42), SITE(39257), t63337, uint32_t(1)); }); });
}
// r4 124025
Value f3912(double n3_34375, Value world_34357, Box* i_34369) { Globals& G = *now_; 
return ({ const Value t63914[] = {get(world_34357, NM(516), SITE(39517)), Value((4700.0 + n3_34375)), i_34369->v}; call(G.hash_268, undefined, t63914, uint32_t(3)); });
}
// function 124374
Value w3949(const Call& c) { (void)c;   const double a2_34582 = num(c.fn->held_()[0]); const double w_34583 = num(c.fn->held_()[1]); const double y12_34591 = num(c.fn->held_()[2]);  Value __34602 = c[0]; Value e_34603 = c[1]; 
return listed({listed({Value((a2_34582 + (w_34583 * (0.1 + (0.1 * num(e_34603)))))), Value((y12_34591 + 0.8))}), listed({Value((a2_34582 + (w_34583 * (0.1 + (0.1 * num(e_34603)))))), Value((y12_34591 + 1.15))})});
}
// function 126329
Value w4030(const Call& c) { (void)c;   const double n3_35290 = num(c.fn->held_()[0]); const Value t_35291 = c.fn->held_()[1]; const Value PX_35285 = c.fn->held_()[2]; const double len3_35293 = num(c.fn->held_()[3]); const Value K2_35281 = c.fn->held_()[4]; const Value PY_35286 = c.fn->held_()[5]; const Value c2_35282 = c.fn->held_()[6]; const Value css12_35284 = c.fn->held_()[7]; const Value f3_35288 = c.fn->held_()[8]; const Value dz_35289 = c.fn->held_()[9]; const Value world_35287 = c.fn->held_()[10];  const Value t66495 = listOf(c[0]); Value X_35308 = element(t66495, 0.0); Value q2_35309 = element(t66495, 1.0); Value k_35310 = element(t66495, 2.0); Value e_35311 = c[1]; 
(void)({ double t66496 = (3.3 + (Jmod(num(e_35311), 3.0) * 1.6)); f4029(X_35308, 60.0, t66496, 0.34, q2_35309, (((0.34 * n3_35290) * num(k_35310)) * num(t_35291)), PX_35285, len3_35293, K2_35281, PY_35286, c2_35282, css12_35284, f3_35288, dz_35289, world_35287); });
(void)f4029(X_35308, 40.2, 0.06, 0.3, q2_35309, (((0.3 * n3_35290) * num(k_35310)) * num(t_35291)), PX_35285, len3_35293, K2_35281, PY_35286, c2_35282, css12_35284, f3_35288, dz_35289, world_35287);
return undefined;
}
// function 129495
Value w4068(const Call& c) { (void)c;   const double sun_35633 = num(c.fn->held_()[0]); Box* e_35627 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_35628 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value seed2_35603 = c.fn->held_()[3];  Value v_35636 = c[0]; 
return Value(({ double t67042 = (num(v_35636) * sun_35633); (t67042 * (0.96 + (0.08 * num(({ Value t67041 = add(Value(30.0), e_35627->v); f4065(t67041, i_35628->v, seed2_35603); }))))); }));
}
// W9 129495
Value f4069(double a2_35637, double y_35638, double wide4_35602, Value seed2_35603) { 
return listed({Value((((a2_35637 * wide4_35602) * 0.33) + Jmod(num(seed2_35603), 97.0))), Value((y_35638 * 1.6))});
}
// farms 129599
Value f4081(Value sc_35735, Value L5_35736, Value out10_35737, double S03_35738, Value len3_35739, Value free4_35740) { Globals& G = *now_; 
Value w_35741 = get(sc_35735, NM(4), SITE(41239)); Value F6_35742 = ({ Value t67204 = G.FORM3_4197; element(t67204, get(get(w_35741, NM(104), SITE(41240)), NM(80), SITE(41241))); }); Value sd_35743 = get(w_35741, NM(516), SITE(41242));
if (truthy(({ const bool t67205 = !truthy(F6_35742); t67205 ? Value(t67205) : get(w_35741, NM(457), SITE(41243)); }))) {
return undefined;
}
Value snow2_35746 = (less(get(sc_35735, NM(559), SITE(41244)), Value(0.3), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : null);
for (Walk t67206(listed({Value((-1.0)), Value(1.0)})); t67206.next();) { Value side8_35751 = t67206.now();
{ double n3_35752 = 5.0;
for (; (n3_35752 <= 7.0); (n3_35752 = (n3_35752 + 1.0))) {
{
Value z_35753 = ({ Value t67208 = G.Z4_4182; element(t67208, n3_35752); }); Value G23_35754 = ({ const Value t67209[] = {z_35753, Value(1.0)}; call(G.HOME4_4196, undefined, t67209, uint32_t(2)); });
{ double i_35755 = std::ceil((S03_35738 / num(G23_35754)));
for (; ({ double t67211 = (i_35755 * num(G23_35754)); less(Value(t67211), add(Value(S03_35738), len3_35739), 0); }); (i_35755 = (i_35755 + 1.0))) {
{
double X_35756 = (i_35755 * num(G23_35754)); double k_35757 = ({ double t67212 = i_35755; (t67212 + (less(side8_35751, Value(0.0), 1) ? G.OTHER2_4183 : 0.0)); }); Value r4_35758 = ({ const Value t67213[] = {sd_35743, Value((760.0 + n3_35752)), Value(k_35757)}; call(G.hash_268, undefined, t67213, uint32_t(3)); }); double p_35759 = (num(({ const Value t67214 = w_35741; ({ const Value t67215[] = {Value(X_35756), Value(function(w4084, "", 1, {}, 2))}; invoke(t67214, NM(267), SITE(41245), t67215, uint32_t(2)); }); })) * 0.8);
if (((((less(r4_35758, Value(0.85), 1) || less(r4_35758, Value(p_35759), 1)) || ({ Value t67216 = f814(w_35741, Value(X_35756), side8_35751); less(t67216, Value((num(z_35753) - 20.0)), 0); })) || !truthy(({ const Value t67217[] = {Value(X_35756), Value(30.0)}; call(free4_35740, undefined, t67217, uint32_t(2)); }))) || !truthy(({ const Value t67218 = get(sc_35735, NM(104), SITE(41246)); ({ const Value t67219[] = {Value(X_35756), z_35753, side8_35751}; invoke(t67218, NM(1544), SITE(41247), t67219, uint32_t(3)); }); })))) {
continue;
}
Value q0_35760 = ({ const Value t67220 = sc_35735; ({ const Value t67221[] = {Value(X_35756), out10_35737}; invoke(t67220, NM(178), SITE(41248), t67221, uint32_t(2)); }); }); double o_35761 = (num(side8_35751) * (less(side8_35751, Value(0.0), 0) ? (num(z_35753) - 30.0) : (num(add(get(q0_35760, NM(774), SITE(41249)), z_35753)) - 47.5))); Value q2_35762 = ({ const Value t67222[] = {q0_35760, Value(o_35761)}; call(G.square_4171, undefined, t67222, uint32_t(2)); });
if ((less(side8_35751, Value(0.0), 0) && !equal(({ const Value t67223 = sc_35735; ({ const Value t67224[] = {Value(X_35756), z_35753, ({ const Value t67225 = sc_35735; ({ const Value t67226[] = {q2_35762, side8_35751, Value(std::fabs(o_35761)), Value(X_35756)}; invoke(t67225, NM(775), SITE(41250), t67226, uint32_t(4)); }); })}; invoke(t67223, NM(777), SITE(41251), t67224, uint32_t(3)); }); }), null))) {
continue;
}
const Value t67227 = listOf(F6_35742); Value walls2_35764 = element(t67227, 0.0); Value roofs_35765 = element(t67227, 1.0); Value H7_35766 = element(t67227, 2.0); Value R6_35767 = element(t67227, 3.0); Value w0_35768 = element(t67227, 4.0); Value w1_35769 = element(t67227, 5.0); Value eaves_35770 = element(t67227, 6.0); Value wood5_35771 = element(t67227, 7.0); bool big4_35772 = less(r4_35758, Value((p_35759 * 0.5)), 0);
Value v_35773 = ({ const Value t67228[] = {q2_35762, Value(o_35761)}; call(G.bow2_4173, undefined, t67228, uint32_t(2)); });
Box* y02_35775 = box(Value(0.0));
{
double lo_35789 = 1000000000.0; double hi_35790 = (-1000000000.0);
for (Walk t67229(listed({Value((-8.0)), add(w0_35768, Value(6.0)), Value(((2.0 * num(w0_35768)) + 12.0))})); t67229.next();) { Value a2_35791 = t67229.now();
for (Walk t67230(listed({Value((-10.0)), Value(4.0), Value(20.0)})); t67230.next();) { Value b_35792 = t67230.now();
{
Value g_35793 = f4086(a2_35791, b_35792, sc_35735, out10_35737, q2_35762, v_35773, side8_35751, X_35756);
(void)(lo_35789 = Jmin(lo_35789, num(g_35793)));
(void)(hi_35790 = Jmax(hi_35790, num(g_35793)));
}
}
}
if (({ double t67232 = ({ double t67231 = hi_35790; (t67231 - lo_35789); }); (t67232 > (equal(get(get(w_35741, NM(104), SITE(41252)), NM(80), SITE(41253)), TX(56)) ? 13.0 : 7.5)); })) {
continue;
}
}

Value W9_35779 = add(w0_35768, Value((num(w1_35769) * num(f4085(0.0, sd_35743, k_35757))))); Value u_35780 = f4085(1.0, sd_35743, k_35757); Value wall6_35781 = f4082(walls2_35764, u_35780); Value roof6_35782 = f4082(roofs_35765, f4085(2.0, sd_35743, k_35757)); double deep4_35783 = (truthy(eaves_35770) ? 8.0 : 11.0);
(void)f4089(Value(0.0), W9_35779, 0.0, deep4_35783, H7_35766, R6_35767, wall6_35781, roof6_35782, eaves_35770, snow2_35746, y02_35775, out10_35737, L5_35736, wood5_35771, sc_35735, q2_35762, v_35773, side8_35751, X_35756);
Value lamp8_35784 = f4087(Value((num(W9_35779) * 0.3)), (-0.3), Value(1.7), q2_35762, v_35773, side8_35751, y02_35775, out10_35737);
if ((big4_35772 && !equal(get(get(w_35741, NM(104), SITE(41254)), NM(80), SITE(41255)), TX(487)))) {
(void)({ Value t67234 = add(W9_35779, Value(3.0)); Value t67235 = ({ Value t67233 = add(W9_35779, Value(3.0)); add(t67233, Value((num(W9_35779) * 1.1))); }); double t67236 = (num(H7_35766) * 0.8); f4089(t67234, t67235, 2.0, 11.0, Value(t67236), Value(2.2), ((equal(get(get(w_35741, NM(104), SITE(41256)), NM(80), SITE(41257)), TX(49)) && less(u_35780, Value(0.5), 0)) ? listed({Value(156.0), Value(98.0), Value(78.0)}) : f4083(wall6_35781, 0.86)), roof6_35782, Value(1.0), snow2_35746, y02_35775, out10_35737, L5_35736, wood5_35771, sc_35735, q2_35762, v_35773, side8_35751, X_35756); });
} else {
if (big4_35772) {
(void)({ Value t67237 = add(W9_35779, Value(3.0)); Value t67238 = add(W9_35779, Value(7.5)); f4089(t67237, t67238, 1.0, 6.0, Value(2.5), Value(2.0), f4083(wall6_35781, 0.96), roof6_35782, eaves_35770, snow2_35746, y02_35775, out10_35737, L5_35736, wood5_35771, sc_35735, q2_35762, v_35773, side8_35751, X_35756); });
}
}
if (less(({ const Value t67239[] = {sd_35743, Value(761.0), Value(k_35757), Value(n3_35752)}; call(G.hash_268, undefined, t67239, uint32_t(4)); }), Value(0.55), 0)) {
(void)({ const Value t67240 = get(out10_35737, NM(197), SITE(41258)); ({ const Value t67241[] = {made(SHAPE(660), {lamp8_35784, Value(0.55), listed({Value(1.0), Value(0.77), Value(0.48)}), Value(0.55)})}; invoke(t67240, NM(2), SITE(41259), t67241, uint32_t(1)); }); });
}
}
} }
}
} }
}
return undefined;
}
// function 130032
Value w4138(const Call& c) { (void)c;     Value l_36204 = c[0]; 
return ({ const Value t68015 = l_36204; ({ const Value t68016[] = {Value(function(w4139, "", 1, {}, 2))}; invoke(t68015, NM(16), SITE(41758), t68016, uint32_t(1)); }); });
}
// to2 130275
double f4214(Value p_36498, double bx4_36439, double bz_36440) { 
return ({ double t68479 = (num(element(p_36498, 0.0)) * bx4_36439); (t68479 + (num(element(p_36498, 2.0)) * bz_36440)); });
}
// function 130523
Value w4241(const Call& c) { (void)c;   const double X_36777 = num(c.fn->held_()[0]);  Value b_36797 = c[0]; 
return Value((((!truthy(get(b_36797, NM(137), SITE(42556))) && less(get(b_36797, NM(693), SITE(42557)), Value(7.0), 3)) && (X_36777 > (num(get(b_36797, NM(103), SITE(42558))) - 150.0))) && less(Value(X_36777), add(get(b_36797, NM(101), SITE(42559)), Value(150.0)), 0)));
}
// function 130861
Value w4318(const Call& c) { (void)c;   const Value sd_37283 = c.fn->held_()[0]; const Value P15_37288 = c.fn->held_()[1]; Box* i_37303 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* j_37304 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e_37321 = c[0]; 
return f4311(add(Value(40.0), e_37321), sd_37283, P15_37288, i_37303, j_37304);
}
// p 130881
Value w4324(const Call& c) { (void)c;   const Value p_37342 = c.fn->held_()[0]; const Value v_37345 = c.fn->held_()[1]; const Value out10_37324 = c.fn->held_()[2];  Value y_37347 = c[0]; 
return listed({({ Value t69966 = get(p_37342, NM(7), SITE(43265)); add(t69966, element(v_37345, 0.0)); }), Value((num(y_37347) - num(get(out10_37324, NM(8), SITE(43266))))), ({ Value t69967 = get(p_37342, NM(522), SITE(43267)); add(t69967, element(v_37345, 1.0)); })});
}
// pool4 132289
double f4395(Value s2_38020, Value t_37973) { Globals& G = *now_; 
return (0.74 + (0.3 * std::cos(((({ double t71359 = (num(s2_38020) - num(get(t_37973, NM(103), SITE(43985)))); (t71359 / G.LAMPS2_1538); }) * 2.0) * M_PI))));
}
// function 134979
Value w4486(const Call& c) { (void)c;   const Value L5_38528 = c.fn->held_()[0]; const Value R6_38529 = c.fn->held_()[1]; const Value out10_38527 = c.fn->held_()[2];  Value i_38730 = c[0]; Value X_38731 = c[1]; Value h4_38732 = c[2]; 
(void)f4456(X_38731, 0.74, 0.035, out10_38527, L5_38528, R6_38529);
for (Walk t72032(({ const Value t72035 = listed({listed({L5_38528, Value((-1.85))}), listed({Value((-1.85)), R6_38529})}); invoke(t72035, NM(71), SITE(44243), nullptr, uint32_t(0)); })); t72032.next();) { const Value t72033 = listOf(t72032.now()); Value j_38733 = element(t72033, 0.0); const Value t72034 = listOf(element(t72033, 1.0)); Value o0_38734 = element(t72034, 0.0); Value o1_38735 = element(t72034, 1.0);
{
double v_38736 = (0.965 + (0.07 * num(({ const Value t72036[] = {j_38733}; call(h4_38732, undefined, t72036, uint32_t(1)); }))));
(void)({ const Value t72037 = out10_38527; ({ const Value t72038[] = {made(SHAPE(683), {listed({listed({X_38731, o0_38734}), listed({add(X_38731, Value(8.0)), o0_38734}), listed({add(X_38731, Value(8.0)), o1_38735}), listed({X_38731, o1_38735})}), listed({Value(v_38736), Value(v_38736), Value(v_38736)})})}; invoke(t72037, NM(2), SITE(44244), t72038, uint32_t(1)); }); });
if (less(({ const Value t72039[] = {j_38733, Value(1.0)}; call(h4_38732, undefined, t72039, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t72044 = add(X_38731, Value((6.0 * num(({ const Value t72040[] = {j_38733, Value(2.0)}; call(h4_38732, undefined, t72040, uint32_t(2)); }))))); Value t72045 = add(o0_38734, Value((3.6 * num(({ const Value t72041[] = {j_38733, Value(3.0)}; call(h4_38732, undefined, t72041, uint32_t(2)); }))))); double t72046 = (0.5 + (1.4 * num(({ const Value t72042[] = {j_38733, Value(4.0)}; call(h4_38732, undefined, t72042, uint32_t(2)); })))); double t72047 = (0.3 + (0.8 * num(({ const Value t72043[] = {j_38733, Value(5.0)}; call(h4_38732, undefined, t72043, uint32_t(2)); })))); f4453(t72044, t72045, t72046, t72047, listed({Value(0.86), Value(0.86), Value(0.87)}), MISSING, out10_38527); });
}
}
}
return undefined;
}
// canopy4 135609
Value f4553(Value s2_39310, Value o_39311, Value g_39312, Value R6_39299, Value W9_39300, Value box11_39297, double IN3_39305, Value L5_39290, Value a2_39294, Value roof6_39303, Value sc_39291, Value flat12_39296, Value top3_39304) { Globals& G = *now_; 
Value y_39313 = add(g_39312, Value(2.4)); Value pole3_39314 = (truthy(get(R6_39299, NM(1115), SITE(44657))) ? listed({Value(170.0), Value(176.0), Value(178.0)}) : f4555(W9_39300, 0.8));
for (Walk t72872(listed({Value((-1.5)), Value(1.5)})); t72872.next();) { Value x2_39322 = t72872.now();
for (Walk t72873(listed({Value((-1.02)), Value(1.02)})); t72873.next();) { Value z2_39323 = t72873.now();
(void)({ const Value t72874[] = {Value((num(add(s2_39310, x2_39322)) - 0.05)), add(add(s2_39310, x2_39322), Value(0.05)), Value((num(add(o_39311, z2_39323)) - 0.05)), add(add(o_39311, z2_39323), Value(0.05)), Value((num(g_39312) - IN3_39305)), y_39313, pole3_39314}; call(box11_39297, undefined, t72874, uint32_t(7)); });
}
}
if (truthy(get(R6_39299, NM(1115), SITE(44658)))) {
{
double N8_39324 = 6.0; Value c2_39326 = listed({Value(146.0), Value(144.0), Value(138.0)});
{ double e2_39328 = 0.0;
for (; (e2_39328 < N8_39324); (e2_39328 = (e2_39328 + 1.0))) {
{
double u_39329 = (((e2_39328 / N8_39324) * 2.0) - 1.0); double v_39330 = ((((e2_39328 + 1.0) / N8_39324) * 2.0) - 1.0); Value s0_39331 = add(s2_39310, Value((u_39329 * 1.95))); Value s1_39332 = add(s2_39310, Value((v_39330 * 1.95))); Value q0_39333 = f4554(u_39329, g_39312); Value q1_39334 = f4554(v_39330, g_39312); double k_39335 = (0.9 + (0.1 * double(i32(e2_39328) & i32(1.0))));
(void)({ const Value t72876 = L5_39290; ({ const Value t72877[] = {({ const Value t72878[] = {s0_39331, Value((num(o_39311) - 1.25)), add(q0_39333, Value(0.36))}; call(a2_39294, undefined, t72878, uint32_t(3)); }), ({ const Value t72879[] = {s0_39331, add(o_39311, Value(1.25)), add(q0_39333, Value(0.36))}; call(a2_39294, undefined, t72879, uint32_t(3)); }), ({ const Value t72880[] = {s1_39332, add(o_39311, Value(1.25)), add(q1_39334, Value(0.36))}; call(a2_39294, undefined, t72880, uint32_t(3)); }), ({ const Value t72881[] = {s1_39332, Value((num(o_39311) - 1.25)), add(q1_39334, Value(0.36))}; call(a2_39294, undefined, t72881, uint32_t(3)); }), f4555(c2_39326, (k_39335 * 1.08)), Value(3.0)}; invoke(t72876, NM(767), SITE(44659), t72877, uint32_t(6)); }); });
(void)({ const Value t72882 = L5_39290; ({ const Value t72883[] = {({ const Value t72884[] = {s1_39332, Value((num(o_39311) - 1.25)), q1_39334}; call(a2_39294, undefined, t72884, uint32_t(3)); }), ({ const Value t72885[] = {s1_39332, add(o_39311, Value(1.25)), q1_39334}; call(a2_39294, undefined, t72885, uint32_t(3)); }), ({ const Value t72886[] = {s0_39331, add(o_39311, Value(1.25)), q0_39333}; call(a2_39294, undefined, t72886, uint32_t(3)); }), ({ const Value t72887[] = {s0_39331, Value((num(o_39311) - 1.25)), q0_39333}; call(a2_39294, undefined, t72887, uint32_t(3)); }), f4555(c2_39326, 0.9), Value(G.CEIL_4297)}; invoke(t72882, NM(767), SITE(44660), t72883, uint32_t(6)); }); });
for (Walk t72888(listed({Value((-1.25)), Value(1.25)})); t72888.next();) { Value z2_39336 = t72888.now();
(void)({ const Value t72889 = L5_39290; ({ const Value t72890[] = {({ const Value t72891[] = {s1_39332, add(o_39311, z2_39336), q1_39334}; call(a2_39294, undefined, t72891, uint32_t(3)); }), ({ const Value t72892[] = {s0_39331, add(o_39311, z2_39336), q0_39333}; call(a2_39294, undefined, t72892, uint32_t(3)); }), ({ const Value t72893[] = {s0_39331, add(o_39311, z2_39336), add(q0_39333, Value(0.36))}; call(a2_39294, undefined, t72893, uint32_t(3)); }), ({ const Value t72894[] = {s1_39332, add(o_39311, z2_39336), add(q1_39334, Value(0.36))}; call(a2_39294, undefined, t72894, uint32_t(3)); }), f4555(c2_39326, (k_39335 * 0.86)), Value(3.0)}; invoke(t72889, NM(767), SITE(44661), t72890, uint32_t(6)); }); });
}
}
} }
for (Walk t72895(listed({Value((-1.95)), Value(1.95)})); t72895.next();) { Value x2_39337 = t72895.now();
(void)({ const Value t72896 = L5_39290; ({ const Value t72897[] = {({ const Value t72898[] = {add(s2_39310, x2_39337), Value((num(o_39311) - 1.25)), f4554(1.0, g_39312)}; call(a2_39294, undefined, t72898, uint32_t(3)); }), ({ const Value t72899[] = {add(s2_39310, x2_39337), add(o_39311, Value(1.25)), f4554(1.0, g_39312)}; call(a2_39294, undefined, t72899, uint32_t(3)); }), ({ const Value t72900[] = {add(s2_39310, x2_39337), add(o_39311, Value(1.25)), add(f4554(1.0, g_39312), Value(0.36))}; call(a2_39294, undefined, t72900, uint32_t(3)); }), ({ const Value t72901[] = {add(s2_39310, x2_39337), Value((num(o_39311) - 1.25)), add(f4554(1.0, g_39312), Value(0.36))}; call(a2_39294, undefined, t72901, uint32_t(3)); }), f4555(c2_39326, 0.8), Value(3.0)}; invoke(t72896, NM(767), SITE(44662), t72897, uint32_t(6)); }); });
}
return undefined;
}
}
if (equal(get(R6_39299, NM(239), SITE(44663)), TX(577))) {
{
(void)({ const Value t72902[] = {Value((num(s2_39310) - 2.15)), add(s2_39310, Value(2.15)), Value((num(o_39311) - 1.3)), add(o_39311, Value(1.3)), y_39313, add(y_39313, Value(0.2)), roof6_39303}; call(box11_39297, undefined, t72902, uint32_t(7)); });
if (less(get(sc_39291, NM(559), SITE(44664)), Value(0.2), 1)) {
(void)({ const Value t72903[] = {Value((num(s2_39310) - 2.15)), add(s2_39310, Value(2.15)), Value((num(o_39311) - 1.3)), add(o_39311, Value(1.3)), top3_39304, add(y_39313, Value(0.22))}; call(flat12_39296, undefined, t72903, uint32_t(6)); });
}
return undefined;
}
}
double x_39315 = 2.3; double z_39316 = 1.4; double th2_39317 = (equal(get(R6_39299, NM(239), SITE(44665)), TX(1115)) ? 0.16 : 0.08); double h4_39318 = (equal(get(R6_39299, NM(239), SITE(44666)), TX(1115)) ? 1.05 : 0.72); double r4_39319 = (equal(get(R6_39299, NM(239), SITE(44667)), TX(1115)) ? 0.7 : 1.6); Value e_39320 = add(y_39313, Value(th2_39317)); Value t_39321 = add(e_39320, Value(h4_39318));
(void)({ const Value t72904[] = {Value((num(s2_39310) - x_39315)), add(s2_39310, Value(x_39315)), Value((num(o_39311) - z_39316)), add(o_39311, Value(z_39316)), y_39313, e_39320, f4555(roof6_39303, 0.62)}; call(box11_39297, undefined, t72904, uint32_t(7)); });
(void)({ const Value t72905 = L5_39290; ({ const Value t72906[] = {({ const Value t72907[] = {add(s2_39310, Value(x_39315)), Value((num(o_39311) - z_39316)), e_39320}; call(a2_39294, undefined, t72907, uint32_t(3)); }), ({ const Value t72908[] = {Value((num(s2_39310) - x_39315)), Value((num(o_39311) - z_39316)), e_39320}; call(a2_39294, undefined, t72908, uint32_t(3)); }), ({ const Value t72909[] = {Value((num(s2_39310) - r4_39319)), o_39311, t_39321}; call(a2_39294, undefined, t72909, uint32_t(3)); }), ({ const Value t72910[] = {add(s2_39310, Value(r4_39319)), o_39311, t_39321}; call(a2_39294, undefined, t72910, uint32_t(3)); }), top3_39304, Value(3.0)}; invoke(t72905, NM(767), SITE(44668), t72906, uint32_t(6)); }); });
(void)({ const Value t72911 = L5_39290; ({ const Value t72912[] = {({ const Value t72913[] = {Value((num(s2_39310) - x_39315)), add(o_39311, Value(z_39316)), e_39320}; call(a2_39294, undefined, t72913, uint32_t(3)); }), ({ const Value t72914[] = {add(s2_39310, Value(x_39315)), add(o_39311, Value(z_39316)), e_39320}; call(a2_39294, undefined, t72914, uint32_t(3)); }), ({ const Value t72915[] = {add(s2_39310, Value(r4_39319)), o_39311, t_39321}; call(a2_39294, undefined, t72915, uint32_t(3)); }), ({ const Value t72916[] = {Value((num(s2_39310) - r4_39319)), o_39311, t_39321}; call(a2_39294, undefined, t72916, uint32_t(3)); }), f4555(top3_39304, 0.82), Value(3.0)}; invoke(t72911, NM(767), SITE(44669), t72912, uint32_t(6)); }); });
for (Walk t72917(listed({Value((-1.0)), Value(1.0)})); t72917.next();) { Value k_39338 = t72917.now();
(void)({ const Value t72918 = L5_39290; ({ const Value t72919[] = {({ const Value t72920[] = {add(s2_39310, Value((num(k_39338) * x_39315))), Value((num(o_39311) - z_39316)), e_39320}; call(a2_39294, undefined, t72920, uint32_t(3)); }), ({ const Value t72921[] = {add(s2_39310, Value((num(k_39338) * x_39315))), add(o_39311, Value(z_39316)), e_39320}; call(a2_39294, undefined, t72921, uint32_t(3)); }), ({ const Value t72922[] = {add(s2_39310, Value((num(k_39338) * r4_39319))), o_39311, t_39321}; call(a2_39294, undefined, t72922, uint32_t(3)); }), ({ const Value t72923[] = {add(s2_39310, Value((num(k_39338) * r4_39319))), o_39311, t_39321}; call(a2_39294, undefined, t72923, uint32_t(3)); }), f4555(top3_39304, 0.9), Value(3.0)}; invoke(t72918, NM(767), SITE(44670), t72919, uint32_t(6)); }); });
}
if (equal(get(R6_39299, NM(239), SITE(44671)), TX(588))) {
(void)({ const Value t72924[] = {Value(((num(s2_39310) - r4_39319) - 0.15)), add(add(s2_39310, Value(r4_39319)), Value(0.15)), Value((num(o_39311) - 0.09)), add(o_39311, Value(0.09)), Value((num(t_39321) - 0.05)), add(t_39321, Value(0.1)), listed({Value(120.0), Value(56.0), Value(40.0)})}; call(box11_39297, undefined, t72924, uint32_t(7)); });
}
return undefined;
}
// bb 137934
double f4629(Value y_39785, Box* B14_39756, Box* D11_39757, Value o_39771, Value r5_39765, Value rise_39772, Value rear2_39774) { Globals& G = *now_; 
return ({ Value t74134 = add(add(B14_39756->v, D11_39757->v), o_39771); (num(t74134) - (num(({ const Value t74133[] = {Value(((num(y_39785) - num(get(r5_39765, NM(368), SITE(45861)))) / num(rise_39772)))}; call(G.clamp4_264, undefined, t74133, uint32_t(1)); })) * num(rear2_39774))); });
}
Value w4629(const Call& c) { (void)c; Box* B14_39756 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39757 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value o_39771 = c.fn->held_()[2]; const Value r5_39765 = c.fn->held_()[3]; const Value rise_39772 = c.fn->held_()[4]; const Value rear2_39774 = c.fn->held_()[5]; return Value(f4629(c[0], B14_39756, D11_39757, o_39771, r5_39765, rise_39772, rear2_39774)); }
// sheet 138630
Value w4755(const Call& c) { (void)c;   const Value at19_40448 = c.fn->held_()[0]; const Value out10_40438 = c.fn->held_()[1]; const Value off3_40440 = c.fn->held_()[2]; const Value sg_40444 = c.fn->held_()[3]; const Value cols3_40446 = c.fn->held_()[4]; const Value sc_40436 = c.fn->held_()[5]; const Value M7_40445 = c.fn->held_()[6]; const Value lots_40450 = c.fn->held_()[7]; const Value drawn2_40442 = c.fn->held_()[8]; const Value ground8_40441 = c.fn->held_()[9];  Value x_40489 = c[0]; Value b_40490 = c[1]; 
Value q2_40491 = f4748(x_40489, b_40490, off3_40440, sg_40444, cols3_40446, sc_40436, M7_40445, out10_40438);
return listed({element(q2_40491, 0.0), Value(({ Value t74980 = element(f4750(x_40489, lots_40450, drawn2_40442, ground8_40441, off3_40440, sg_40444, M7_40445, cols3_40446, sc_40436, out10_40438), 0.0); (num(t74980) - num(get(out10_40438, NM(8), SITE(46542)))); })), element(q2_40491, 1.0)});
}
// function 139158
Value w4793(const Call& c) { (void)c;     Value a2_40752 = c[0]; Value b_40753 = c[1]; 
return Value(({ Value t75516 = element(b_40753, 0.0); (num(t75516) - num(element(a2_40752, 0.0))); }));
}
// sc 139517
double f4810(Value d_40861) { 
return (34.0 / (34.0 + Jmax(0.0, (num(d_40861) - 0.7))));
}
// arena 139837
Value f4834(Value sc_40943, Value L5_40944, Value out10_40945) { Globals& G = *now_; 
Value m3_40946 = get(get(sc_40943, NM(4), SITE(47292)), NM(457), SITE(47293)); Value S03_40947 = get(m3_40946, NM(103), SITE(47294)); double a2_40948 = (num(get(out10_40945, NM(103), SITE(47295))) - num(S03_40947)); Value b_40949 = add(Value(a2_40948), get(out10_40945, NM(85), SITE(47296))); Value cache2_40950 = construct(global(NM(653), SITE(47297)), nullptr, uint32_t(0));


Value E2_40959 = get(m3_40946, NM(101), SITE(47298)); Value F6_40960 = get(m3_40946, NM(1853), SITE(47299)); Value S44_40961 = ({ const Value t75933[] = {get(sc_40943, NM(4), SITE(47300))}; call(G.siteOf_4413, undefined, t75933, uint32_t(1)); }); bool home2_40962 = equal(S44_40961, get(G.SITES_4404, NM(690), SITE(47301)));
(void)({ const Value t75935 = out10_40945; Value t75934 = get(t75935, NM(197), SITE(47302)); if (!truthy(t75934)) { t75934 = Value(array()); set(t75935, NM(197), t75934, SITE(47303)); } t75934; });
{ double X_41098 = a2_40948;
for (; less(Value(X_41098), b_40949, 0); (void)(X_41098 = (X_41098 + 10.0))) {
{
if ((less(Value((X_41098 + 5.0)), E2_40959, 1) || ({ double t75937 = (X_41098 + 5.0); (t75937 < (-G.BACK4_4616)); }))) {
{
if (truthy(get(S44_40961, NM(491), SITE(47304)))) {
{
if ((({ double t75938 = X_41098; less(Value(t75938), add(E2_40959, Value(20.0)), 0); }) && ({ double t75939 = X_41098; (t75939 > ((-G.BACK4_4616) - 30.0)); }))) {
(void)({ double t75940 = X_41098; double t75941 = (X_41098 + 10.0); double t75942 = (G.EL2_4611 - 0.01); double t75943 = (G.ER2_4612 + 0.01); f4858(Value(t75940), Value(t75941), t75942, Value(t75943), Value((-0.01)), get(S44_40961, NM(168), SITE(47305)), 0.0, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
}
continue;
}
}
(void)({ double t75951 = X_41098; double t75952 = (X_41098 + 10.0); double t75953 = (G.EL2_4611 - 0.01); double t75954 = (G.ER2_4612 + 0.01); double t75955 = ((less(Value((X_41098 + 5.0)), E2_40959, 1) && ({ double t75944 = X_41098; less(Value(t75944), add(E2_40959, Value(40.0)), 0); })) ? (-0.01) : (-0.02)); f4858(Value(t75951), Value(t75952), t75953, Value(t75954), Value(t75955), f4856(((less(Value((X_41098 + 5.0)), E2_40959, 1) && ({ double t75950 = X_41098; less(Value(t75950), add(E2_40959, Value(40.0)), 0); })) ? listed({Value(176.0), Value(160.0), Value(124.0)}) : ({ const Value t75945 = sc_40943; ({ const Value t75946[] = {get(({ Value t75949 = get(get(sc_40943, NM(104), SITE(47306)), NM(619), SITE(47307)); element(t75949, element(({ const Value t75947 = get(sc_40943, NM(4), SITE(47308)); ({ const Value t75948[] = {add(S03_40947, Value(X_41098))}; invoke(t75947, NM(658), SITE(47309), t75948, uint32_t(1)); }); }), 0.0)); }), NM(611), SITE(47310))}; invoke(t75945, NM(219), SITE(47311), t75946, uint32_t(1)); }); })), sc_40943), 0.0, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
if ((({ double t75956 = (X_41098 + 5.0); less(Value(t75956), add(E2_40959, Value(30.0)), 1); }) || ({ double t75957 = (X_41098 + 5.0); (t75957 < (-G.BACK4_4616)); }))) {
continue;
}
}
}
if (home2_40962) {
for (Walk t75958(listed({Value((-1.0)), Value(1.0)})); t75958.next();) { Value s2_41099 = t75958.now();
{
double o_41100 = (less(s2_41099, Value(0.0), 0) ? (G.EL2_4611 - 0.15) : (G.ER2_4612 + 0.15)); double i_41101 = std::floor((X_41098 / 10.0)); Value p_41102 = ({ const Value t75959[] = {Value(77.0), Value(i_41101), add(s2_41099, Value(2.0))}; call(G.hash_268, undefined, t75959, uint32_t(3)); }); Value paint4_41103 = (((X_41098 < 140.0) || (std::fabs((X_41098 - num(F6_40960))) < 90.0)) ? Value(double(i32(i_41101) & i32(1.0))) : Value((Jmod(i_41101, 5.0) == 0.0))); Value c2_41104 = (truthy(paint4_41103) ? ({ Value t75960 = G.PANEL5_4634; element(t75960, double(i32((num(p_41102) * 5.0)) | i32(0.0))); }) : G.CONC3_4627);
(void)({ double t75961 = X_41098; double t75962 = (X_41098 + 10.0); f4857(Value(t75961), Value(t75962), o_41100, Value(o_41100), 0.0, Value(0.16), f4854(G.CONC3_4627, 0.55), MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
(void)({ double t75963 = X_41098; double t75964 = (X_41098 + 10.0); f4857(Value(t75963), Value(t75964), o_41100, Value(o_41100), 0.16, Value(0.92), f4854(c2_41104, 0.92), MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
(void)({ double t75965 = X_41098; double t75966 = (X_41098 + 10.0); double t75967 = (o_41100 + (num(s2_41099) * 0.32)); f4858(Value(t75965), Value(t75966), o_41100, Value(t75967), Value(0.92), f4856(f4854(G.CONC3_4627, 1.12), sc_40943), MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
(void)({ double t75968 = X_41098; double t75969 = (X_41098 + 10.0); double t75970 = (o_41100 + (num(s2_41099) * 0.32)); double t75971 = (o_41100 + (num(s2_41099) * 0.32)); f4857(Value(t75968), Value(t75969), t75970, Value(t75971), 0.0, Value(0.92), f4854(G.CONC3_4627, 0.6), MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
(void)({ double t75972 = X_41098; double t75973 = (X_41098 + 10.0); double t75974 = (o_41100 + (num(s2_41099) * 0.32)); double t75975 = (o_41100 + (num(s2_41099) * (G.OFF2_4625 + 9.0))); f4858(Value(t75972), Value(t75973), t75974, Value(t75975), Value(0.0), f4856(G.TAR_4630, sc_40943), 0.0, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
}
}
}
}
} }
Value seats3_40963 = Value(array());
(void)f4835(S44_40961, E2_40959, a2_40948, b_40949, L5_40944, F6_40960, home2_40962, m3_40946, sc_40943, S03_40947, seats3_40963, out10_40945, cache2_40950);

if (home2_40962) {
{ Box* n3_41107 = box(Value(std::ceil(((a2_40948 - 4.0) / G.G15_4619))));
for (bool t75976 = false;; t75976 = true) { if (t75976) { n3_41107 = box(n3_41107->v); (n3_41107->v = Value((num(n3_41107->v) + 1.0)));
 } if (!less(Value((({ Value t75977 = n3_41107->v; (num(t75977) * G.G15_4619); }) + 4.0)), b_40949, 0)) break;
for (Walk t75978(listed({Value((-1.0)), Value(1.0)})); t75978.next();) { Value s2_41108 = t75978.now();
{
double X_41109 = (({ Value t75979 = n3_41107->v; (num(t75979) * G.G15_4619); }) + 4.0);
if (((X_41109 < (-40.0)) || less(Value(X_41109), add(F6_40960, Value(70.0)), 1))) {
continue;
}
double o0_41110 = ({ double t75980 = (less(s2_41108, Value(0.0), 0) ? G.EL2_4611 : G.ER2_4612); (t75980 + (num(s2_41108) * G.OFF2_4625)); }); double kind3_41111 = f4860(num(n3_41107->v), s2_41108); double X1_41112 = (X_41109 + G.W5_4620);
if (!truthy(kind3_41111)) {
continue;
}
{ double r4_41116 = 0.0;
for (; ({ double t75982 = r4_41116; (t75982 < G.ROWS9_4621); }); (r4_41116 = (r4_41116 + 1.0))) {
{
double o_41117 = (o0_41110 + ({ double t75983 = (num(s2_41108) * r4_41116); (t75983 * G.DEEP3_4623); })); double y_41118 = ({ double t75985 = G.LOW9_4624; (t75985 + ({ double t75984 = r4_41116; (t75984 * G.RISE4_4622); })); });
(void)({ double t75987 = (truthy(r4_41116) ? (y_41118 - G.RISE4_4622) : 0.0); f4857(Value(X_41109), Value(X1_41112), o_41117, Value(o_41117), t75987, Value(y_41118), ({ Value t75986 = G.SEAT4_4629; f4854(t75986, (truthy(r4_41116) ? 0.78 : 0.62)); }), MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
(void)({ double t75988 = (o_41117 + (num(s2_41108) * G.DEEP3_4623)); f4858(Value(X_41109), Value(X1_41112), o_41117, Value(t75988), Value(y_41118), f4856(f4854(G.SEAT4_4629, 1.06), sc_40943), MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
(void)({ double t75989 = (o_41117 + (num(s2_41108) * G.DEEP3_4623)); f4857(Value(X_41109), Value(X_41109), o_41117, Value(t75989), 0.0, Value(y_41118), f4854(G.CONC3_4627, 0.7), MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
}
} }
double oB_41113 = (o0_41110 + ({ double t75990 = (num(s2_41108) * G.ROWS9_4621); (t75990 * G.DEEP3_4623); })); double top3_41114 = ({ double t75992 = G.LOW9_4624; (t75992 + ({ double t75991 = (G.ROWS9_4621 - 1.0); (t75991 * G.RISE4_4622); })); });
(void)({ double t75993 = (oB_41113 + (num(s2_41108) * 0.12)); f4857(Value(X_41109), Value(X_41109), oB_41113, Value(t75993), 0.0, Value((top3_41114 + 1.1)), f4854(G.CONC3_4627, 0.6), MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
(void)f4857(Value(X_41109), Value(X1_41112), oB_41113, Value(oB_41113), top3_41114, Value((top3_41114 + 1.1)), f4854(({ Value t75995 = G.PANEL5_4634; element(t75995, double(i32((num(({ const Value t75994[] = {Value(8.0), n3_41107->v, add(s2_41108, Value(2.0))}; call(G.hash_268, undefined, t75994, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.62), MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947);
(void)({ double t75996 = (o0_41110 - (num(s2_41108) * 0.1)); double t75997 = (o0_41110 - (num(s2_41108) * 0.1)); double t75998 = (G.LOW9_4624 + 0.5); double t75999 = (G.LOW9_4624 + 0.56); f4857(Value(X_41109), Value(X1_41112), t75996, Value(t75997), t75998, Value(t75999), G.STEEL8_4628, MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
{ double q2_41119 = 0.0;
for (; (q2_41119 <= 5.0); (q2_41119 = (q2_41119 + 1.0))) {
(void)({ double t76003 = (X_41109 + (({ double t76001 = q2_41119; (t76001 * G.W5_4620); }) / 5.0)); double t76004 = ((X_41109 + (({ double t76002 = q2_41119; (t76002 * G.W5_4620); }) / 5.0)) + 0.07); double t76005 = (o0_41110 - (num(s2_41108) * 0.1)); double t76006 = (o0_41110 - (num(s2_41108) * 0.1)); double t76007 = (G.LOW9_4624 + 0.5); f4857(Value(t76003), Value(t76004), t76005, Value(t76006), 0.0, Value(t76007), G.STEEL8_4628, MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
} }
if ((kind3_41111 == 2.0)) {
{
double y_41120 = (top3_41114 + 3.3);
for (Walk t76008(listed({Value(0.0), Value(0.5), Value(1.0)})); t76008.next();) { Value q2_41122 = t76008.now();
(void)({ double t76009 = (X_41109 + (num(q2_41122) * (G.W5_4620 - 0.3))); double t76010 = ((X_41109 + (num(q2_41122) * (G.W5_4620 - 0.3))) + 0.3); double t76011 = (oB_41113 - (num(s2_41108) * 0.3)); f4859(t76009, Value(t76010), t76011, Value(oB_41113), top3_41114, y_41120, f4854(G.STEEL8_4628, 0.8), MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
}
double e_41121 = (o0_41110 + (num(s2_41108) * 0.4));
(void)({ double t76012 = (oB_41113 + (num(s2_41108) * 0.4)); f4858(Value((X_41109 - 0.4)), Value((X1_41112 + 0.4)), e_41121, Value(t76012), Value(y_41120), f4854(G.STEEL8_4628, 0.55), MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
(void)({ const Value t76013 = L5_40944; ({ const Value t76014[] = {f4853(Value((X_41109 - 0.4)), Value(e_41121), Value(y_41120), out10_40945, cache2_40950, sc_40943, S03_40947), f4853(Value((X_41109 - 0.4)), Value((oB_41113 + (num(s2_41108) * 0.4))), Value(y_41120), out10_40945, cache2_40950, sc_40943, S03_40947), f4853(Value((X_41109 - 0.4)), Value((oB_41113 + (num(s2_41108) * 0.4))), Value((y_41120 + 0.3)), out10_40945, cache2_40950, sc_40943, S03_40947), f4853(Value((X_41109 - 0.4)), Value(e_41121), Value((y_41120 + 0.55)), out10_40945, cache2_40950, sc_40943, S03_40947), G.WHITE30_4633}; invoke(t76013, NM(767), SITE(47312), t76014, uint32_t(5)); }); });
(void)f4857(Value((X_41109 - 0.4)), Value((X1_41112 + 0.4)), e_41121, Value(e_41121), y_41120, Value((y_41120 + 0.55)), f4854(({ Value t76016 = G.PANEL5_4634; element(t76016, double(i32((num(({ const Value t76015[] = {Value(8.0), n3_41107->v, add(s2_41108, Value(2.0))}; call(G.hash_268, undefined, t76015, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.9), MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947);
}
}
double full_41115 = (0.93 - (0.5 * Jpow(num(({ const Value t76017[] = {Value((std::fabs((X_41109 - (num(F6_40960) * 0.15))) / Jmax(250.0, num(F6_40960))))}; call(G.clamp4_264, undefined, t76017, uint32_t(1)); })), 1.5)));
{ Box* r4_41123 = box(Value(0.0));
for (bool t76018 = false;; t76018 = true) { if (t76018) { r4_41123 = box(r4_41123->v); (r4_41123->v = Value((num(r4_41123->v) + 1.0)));
 } if (!({ Value t76019 = r4_41123->v; less(t76019, Value(G.ROWS9_4621), 0); })) break;
{ Box* i_41124 = box(Value(0.0));
for (bool t76020 = false;; t76020 = true) { if (t76020) { i_41124 = box(i_41124->v); (i_41124->v = Value((num(i_41124->v) + 1.0)));
 } if (!less(i_41124->v, Value(40.0), 0)) break;
{

if (less(f4861(1.0, n3_41107, s2_41108, r4_41123, i_41124), Value((full_41115 * 0.86)), 1)) {
continue;
}
Value q2_41126 = ({ double t76026 = ((X_41109 + 0.5) + (({ Value t76022 = ({ Value t76021 = add(i_41124->v, Value(0.25)); add(t76021, Value((0.5 * num(f4861(2.0, n3_41107, s2_41108, r4_41123, i_41124))))); }); (num(t76022) * (G.W5_4620 - 1.0)); }) / 40.0)); double t76027 = (o0_41110 + (num(s2_41108) * (({ Value t76023 = r4_41123->v; (num(t76023) * G.DEEP3_4623); }) + 0.42))); f4853(Value(t76026), Value(t76027), Value(({ double t76025 = G.LOW9_4624; (t76025 + ({ Value t76024 = r4_41123->v; (num(t76024) * G.RISE4_4622); })); })), out10_40945, cache2_40950, sc_40943, S03_40947); });
(void)({ const Value t76028 = seats3_40963; ({ const Value t76029[] = {listed({q2_41126, Value(double(i32(({ Value t76030 = f4861(3.0, n3_41107, s2_41108, r4_41123, i_41124); (num(t76030) * G.FANS_4368); })) | i32(0.0))), f4861(4.0, n3_41107, s2_41108, r4_41123, i_41124), f4861(5.0, n3_41107, s2_41108, r4_41123, i_41124)})}; invoke(t76028, NM(2), SITE(47313), t76029, uint32_t(1)); }); });
}
} }
} }
}
}
} }
}
if (home2_40962) {
{ double n3_41128 = std::ceil(((a2_40948 - 1.5) / G.G15_4619));
for (; less(Value((({ double t76032 = n3_41128; (t76032 * G.G15_4619); }) + 1.5)), b_40949, 0); (n3_41128 = (n3_41128 + 1.0))) {
{
double X_41129 = (({ double t76033 = n3_41128; (t76033 * G.G15_4619); }) + 1.5);
if (((X_41129 < (-40.0)) || less(Value(X_41129), E2_40959, 1))) {
continue;
}
for (Walk t76034(listed({Value((-1.0)), Value(1.0)})); t76034.next();) { Value s2_41130 = t76034.now();
{
double o_41131 = ({ double t76035 = (less(s2_41130, Value(0.0), 0) ? G.EL2_4611 : G.ER2_4612); (t76035 + (num(s2_41130) * 1.5)); });
(void)f4859((X_41129 - 0.11), Value((X_41129 + 0.11)), (o_41131 - 0.11), Value((o_41131 + 0.11)), 0.0, 10.4, G.STEEL8_4628, MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947);
(void)({ double t76036 = (o_41131 - (num(s2_41130) * 0.55)); double t76037 = (o_41131 - (num(s2_41130) * 0.2)); f4859((X_41129 - 0.9), Value((X_41129 + 0.9)), t76036, Value(t76037), 10.2, 10.75, listed({Value(188.0), Value(192.0), Value(192.0)}), MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
(void)({ const Value t76038 = get(out10_40945, NM(197), SITE(47314)); ({ const Value t76039[] = {made(SHAPE(675), {f4853(Value(X_41129), Value((o_41131 - (num(s2_41130) * 0.6))), Value(10.4), out10_40945, cache2_40950, sc_40943, S03_40947), Value(4.6), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.85), add(Value((n3_41128 * 2.0)), s2_41130), f4853(Value(X_41129), Value((o_41131 - (num(s2_41130) * 4.4))), Value(0.05), out10_40945, cache2_40950, sc_40943, S03_40947)})}; invoke(t76038, NM(2), SITE(47315), t76039, uint32_t(1)); }); });
}
}
}
} }
}
if (truthy(({ const bool t76040 = f4855(Value(G.TREE2_4618), a2_40948, b_40949); !t76040 ? Value(t76040) : get(S44_40961, NM(1520), SITE(47316)); }))) {
{
{
Value K2_41134 = ({ const Value t76041[] = {Value(0.0), Value((-1.0)), S44_40961}; construct(G.Kit_4398, t76041, uint32_t(3)); });
(void)({ const double t76042 = 1.0; set(K2_41134, NM(1850), Value(t76042), SITE(47317)); t76042; });
(void)({ const Value t76043 = K2_41134; ({ const Value t76044[] = {Value((G.TREE2_4618 - 0.5)), Value((-5.0)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value((-0.75))}; invoke(t76043, NM(1905), SITE(47318), t76044, uint32_t(4)); }); });
for (Walk t76045(get(K2_41134, NM(116), SITE(47319))); t76045.next();) { Value f3_41135 = t76045.now();
(void)({ const Value t76046 = L5_40944; ({ Arr* t76047 = array(3); spread(t76047, ({ const Value t76048 = get(f3_41135, NM(124), SITE(47320)); ({ const Value t76049[] = {Value(function(w4862, "", 1, {out10_40945, cache2_40950, sc_40943, S03_40947}, 2))}; invoke(t76048, NM(16), SITE(47321), t76049, uint32_t(1)); }); })); t76047->push(get(f3_41135, NM(186), SITE(47322))); t76047->push(get(f3_41135, NM(152), SITE(47323))); const Value t76047r = invoke(t76046, NM(767), SITE(47324), t76047->a, uint32_t(t76047->n)); keep(t76047); t76047r; }); });
}
}
double o_41132 = G.MID3_4617; Value bam_41133 = listed({Value(176.0), Value(148.0), Value(92.0)});
for (Walk t76050(listed({listed({Value((-0.36)), Value(0.05)}), listed({Value(0.34), Value((-0.03))})})); t76050.next();) { const Value t76051 = listOf(t76050.now()); Value e_41137 = element(t76051, 0.0); Value l_41138 = element(t76051, 1.0);
(void)({ const Value t76052 = L5_40944; ({ const Value t76053[] = {({ double t76054 = (G.TREE2_4618 - 0.05); f4853(Value(t76054), Value((num(add(Value(o_41132), e_41137)) - 0.03)), Value(0.0), out10_40945, cache2_40950, sc_40943, S03_40947); }), ({ double t76055 = (G.TREE2_4618 - 0.05); f4853(Value(t76055), add(add(Value(o_41132), e_41137), Value(0.03)), Value(0.0), out10_40945, cache2_40950, sc_40943, S03_40947); }), ({ double t76056 = (G.TREE2_4618 - 0.05); f4853(Value(t76056), add(add(add(Value(o_41132), e_41137), Value(0.03)), l_41138), Value(3.0), out10_40945, cache2_40950, sc_40943, S03_40947); }), ({ double t76057 = (G.TREE2_4618 - 0.05); f4853(Value(t76057), add(Value((num(add(Value(o_41132), e_41137)) - 0.03)), l_41138), Value(3.0), out10_40945, cache2_40950, sc_40943, S03_40947); }), bam_41133, Value(3.0)}; invoke(t76052, NM(767), SITE(47325), t76053, uint32_t(6)); }); });
}
(void)({ double t76058 = (G.TREE2_4618 - 0.08); double t76059 = (G.TREE2_4618 + 0.02); f4859(t76058, Value(t76059), (o_41132 - 0.3), Value((o_41132 + 0.3)), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
(void)({ double t76060 = (G.TREE2_4618 - 0.085); double t76061 = (G.TREE2_4618 - 0.085); f4857(Value(t76060), Value(t76061), (o_41132 - 0.24), Value((o_41132 + 0.24)), 0.8, Value(1.12), listed({Value(58.0), Value(88.0), Value(100.0)}), MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
{ double i_41139 = 0.0;
for (; (i_41139 < 7.0); (i_41139 = (i_41139 + 1.0))) {
for (Walk t76063(listed({Value((-0.145)), Value(0.145)})); t76063.next();) { Value e_41140 = t76063.now();
{
(void)({ double t76065 = (G.TREE2_4618 - 0.1); Value t76066 = add(Value(o_41132), e_41140); Value t76067 = ({ const Value t76064[] = {Value(i_41139)}; call(G.ROW6_4613, undefined, t76064, uint32_t(1)); }); double t76068 = ((i_41139 < 2.0) ? 0.1 : 0.125); f4846(t76065, t76066, t76067, t76068, listed({Value(176.0), Value(172.0), Value(160.0)}), L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
(void)({ double t76070 = (G.TREE2_4618 - 0.115); Value t76071 = add(Value(o_41132), e_41140); Value t76072 = ({ const Value t76069[] = {Value(i_41139)}; call(G.ROW6_4613, undefined, t76069, uint32_t(1)); }); double t76073 = ((i_41139 < 2.0) ? 0.08 : 0.1); f4846(t76070, t76071, t76072, t76073, ((i_41139 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_41139 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_41139 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
}
}
} }
for (Walk t76074(listed({Value((-1.0)), Value(1.0)})); t76074.next();) { Value e_41141 = t76074.now();
{ double i_41142 = 0.0;
for (; (i_41142 < 3.0); (i_41142 = (i_41142 + 1.0))) {
(void)({ double t76078 = ({ double t76076 = (G.TREE2_4618 - 0.3); (t76076 + (i_41142 * 0.3)); }); double t76079 = ({ double t76077 = (G.TREE2_4618 - 0.02); (t76077 + (i_41142 * 0.3)); }); double t76080 = ((o_41132 + (num(e_41141) * 0.36)) - 0.12); double t76081 = ((o_41132 + (num(e_41141) * 0.36)) + 0.12); f4859(t76078, Value(t76079), t76080, Value(t76081), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
} }
}
}
} else {
if (f4855(Value(G.TREE2_4618), a2_40948, b_40949)) {
{
double o_41143 = G.MID3_4617;
(void)({ double t76082 = (G.TREE2_4618 - 0.06); double t76083 = (G.TREE2_4618 + 0.06); f4859(t76082, Value(t76083), (o_41143 - 0.06), Value((o_41143 + 0.06)), 0.0, 0.8, G.STEEL8_4628, MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
(void)({ double t76084 = (G.TREE2_4618 - 0.35); double t76085 = (G.TREE2_4618 + 0.35); f4859(t76084, Value(t76085), (o_41143 - 0.3), Value((o_41143 + 0.3)), 0.0, 0.12, f4854(G.CONC3_4627, 0.8), MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
(void)({ double t76086 = (G.TREE2_4618 - 0.1); double t76087 = (G.TREE2_4618 + 0.1); f4859(t76086, Value(t76087), (o_41143 - 0.29), Value((o_41143 + 0.29)), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
{ double i_41144 = 0.0;
for (; (i_41144 < 7.0); (i_41144 = (i_41144 + 1.0))) {
for (Walk t76089(listed({Value((-0.145)), Value(0.145)})); t76089.next();) { Value e_41145 = t76089.now();
(void)({ double t76091 = (G.TREE2_4618 - 0.115); Value t76092 = add(Value(o_41143), e_41145); Value t76093 = ({ const Value t76090[] = {Value(i_41144)}; call(G.ROW6_4613, undefined, t76090, uint32_t(1)); }); double t76094 = ((i_41144 < 2.0) ? 0.085 : 0.105); f4846(t76091, t76092, t76093, t76094, ((i_41144 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_41144 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_41144 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
}
} }
}
}
}
if (f4855(Value(0.0), a2_40948, b_40949)) {
for (Walk t76095(G.BOXES3_4610); t76095.next();) { Value o_41146 = t76095.now();
{
double m4_41147 = (G.FIRST3_4555 / 2.0);
(void)({ double t76096 = (num(o_41146) - 0.13); Value t76097 = add(o_41146, Value(0.13)); f4859((m4_41147 - 0.21), Value((m4_41147 + 0.21)), t76096, t76097, 0.0, 0.022, listed({Value(108.0), Value(114.0), Value(118.0)}), MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
(void)({ double t76098 = (num(o_41146) - 0.07); Value t76099 = add(o_41146, Value(0.07)); f4859((m4_41147 - 0.16), Value((m4_41147 + 0.16)), t76098, t76099, 0.022, 0.05, listed({Value(70.0), Value(75.0), Value(80.0)}), MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
}
}
}
if (f4855(Value(0.0), a2_40948, b_40949)) {
for (Walk t76100(listed({Value(0.0), Value(G.FIRST3_4555)})); t76100.next();) { Value X_41148 = t76100.now();
for (Walk t76101(G.BOXES3_4610); t76101.next();) { Value o_41149 = t76101.now();
{
(void)({ double t76102 = (num(X_41148) - 0.035); Value t76103 = add(X_41148, Value(0.035)); double t76104 = (num(o_41149) - 0.05); Value t76105 = add(o_41149, Value(0.05)); f4859(t76102, t76103, t76104, t76105, 0.05, 0.15, listed({Value(44.0), Value(48.0), Value(52.0)}), MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
(void)({ double t76106 = (num(X_41148) - 0.036); double t76107 = (num(X_41148) - 0.036); double t76108 = (num(o_41149) - 0.05); Value t76109 = add(o_41149, Value(0.05)); f4857(Value(t76106), Value(t76107), t76108, t76109, 0.15, Value(0.17), listed({Value(196.0), Value(64.0), Value(48.0)}), MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
}
}
}
}
if (truthy(({ const bool t76110 = f4855(F6_40960, a2_40948, b_40949); !t76110 ? Value(t76110) : get(S44_40961, NM(491), SITE(47326)); }))) {
{
double n3_41150 = 22.0; double w_41151 = (({ double t76111 = G.ER2_4612; (t76111 - G.EL2_4611); }) / n3_41150);
{ double i_41152 = 0.0;
for (; (i_41152 < n3_41150); (i_41152 = (i_41152 + 1.0))) {
for (Walk t76113(listed({Value(0.0), Value(1.0)})); t76113.next();) { Value j_41153 = t76113.now();
(void)({ double t76118 = (num(F6_40960) - 0.06); double t76119 = (num(F6_40960) - 0.06); double t76120 = ({ double t76114 = G.EL2_4611; (t76114 + (i_41152 * w_41151)); }); double t76121 = ({ double t76115 = G.EL2_4611; (t76115 + ((i_41152 + 1.0) * w_41151)); }); double t76122 = ({ double t76116 = (num(get(S44_40961, NM(491), SITE(47327))) - 0.32); (t76116 + (num(j_41153) * 0.14)); }); double t76123 = ({ double t76117 = (num(get(S44_40961, NM(491), SITE(47328))) - 0.18); (t76117 + (num(j_41153) * 0.14)); }); f4857(Value(t76118), Value(t76119), t76120, Value(t76121), t76122, Value(t76123), (truthy(double(i32(num(add(Value(i_41152), j_41153))) & i32(1.0))) ? G.WHITE30_4633 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
}
} }
}
} else {
if (truthy(({ const bool t76124 = f4855(F6_40960, a2_40948, b_40949); !t76124 ? Value(t76124) : get(S44_40961, NM(1520), SITE(47329)); }))) {
(void)f4848(L5_40944, F6_40960, out10_40945, cache2_40950, sc_40943, S03_40947);
} else {
if (f4855(F6_40960, a2_40948, b_40949)) {
{
for (Walk t76125(listed({Value((G.EL2_4611 - 0.9)), Value((G.ER2_4612 + 0.9))})); t76125.next();) { Value o_41156 = t76125.now();
(void)({ double t76126 = (num(F6_40960) - 0.3); Value t76127 = add(F6_40960, Value(0.3)); double t76128 = (num(o_41156) - 0.3); Value t76129 = add(o_41156, Value(0.3)); f4859(t76126, t76127, t76128, t76129, 0.0, 7.5, f4854(G.STEEL8_4628, 0.9), MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
}
double n3_41154 = 24.0; double w_41155 = ((({ double t76130 = G.ER2_4612; (t76130 - G.EL2_4611); }) + 2.4) / n3_41154);
{ double i_41157 = 0.0;
for (; (i_41157 < n3_41154); (i_41157 = (i_41157 + 1.0))) {
{ double j_41158 = 0.0;
for (; (j_41158 < 3.0); (j_41158 = (j_41158 + 1.0))) {
(void)({ double t76136 = (num(F6_40960) - 0.31); double t76137 = (num(F6_40960) - 0.31); double t76138 = ({ double t76133 = (G.EL2_4611 - 1.2); (t76133 + (i_41157 * w_41155)); }); double t76139 = ({ double t76134 = (G.EL2_4611 - 1.2); (t76134 + ((i_41157 + 1.0) * w_41155)); }); double t76140 = (5.9 + (j_41158 * w_41155)); double t76141 = (5.9 + ((j_41158 + 1.0) * w_41155)); f4857(Value(t76136), Value(t76137), t76138, Value(t76139), t76140, Value(t76141), (truthy(double(i32(({ double t76135 = i_41157; (t76135 + j_41158); })) & i32(1.0))) ? G.WHITE30_4633 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
} }
} }
(void)({ double t76142 = (num(F6_40960) - 0.31); Value t76143 = add(F6_40960, Value(0.31)); double t76144 = (G.EL2_4611 - 1.2); double t76145 = (G.ER2_4612 + 1.2); f4858(Value(t76142), t76143, t76144, Value(t76145), Value(5.9), G.DARK11_4631, MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
{ double i_41159 = 0.0;
for (; (i_41159 < 4.0); (i_41159 = (i_41159 + 1.0))) {
(void)({ const Value t76147 = get(out10_40945, NM(197), SITE(47330)); ({ const Value t76148[] = {made(SHAPE(675), {({ double t76150 = (num(F6_40960) - 0.5); f4853(Value(t76150), Value(({ double t76149 = (G.EL2_4611 + 1.3); (t76149 + (i_41159 * 2.6)); })), Value(5.8), out10_40945, cache2_40950, sc_40943, S03_40947); }), Value(2.4), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.7), Value(3.0), ({ double t76152 = (num(F6_40960) - 1.0); f4853(Value(t76152), Value(({ double t76151 = (G.EL2_4611 + 1.3); (t76151 + (i_41159 * 2.6)); })), Value(0.05), out10_40945, cache2_40950, sc_40943, S03_40947); })})}; invoke(t76147, NM(2), SITE(47331), t76148, uint32_t(1)); }); });
} }
}
}
}
}
if (truthy(lengthOf(seats3_40963, SITE(47332)))) {
{
Value B14_41160 = ({ const Value t76153[] = {Value(((num(lengthOf(seats3_40963, SITE(47333))) * 6.0) * 24.0))}; construct(global(NM(1906), SITE(47334)), t76153, uint32_t(1)); }); Value f3_41161 = ({ const Value t76154[] = {B14_41160}; construct(global(NM(205), SITE(47335)), t76154, uint32_t(1)); }); Value u_41162 = ({ const Value t76155[] = {B14_41160}; construct(global(NM(77), SITE(47336)), t76155, uint32_t(1)); });
double n3_41163 = 0.0;
for (Walk t76156(seats3_40963); t76156.next();) { const Value t76157 = listOf(t76156.now()); Value q2_41164 = element(t76157, 0.0); Value kind3_41165 = element(t76157, 1.0); Value die2_41166 = element(t76157, 2.0); Value h4_41167 = element(t76157, 3.0);
for (Walk t76158(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76158.next();) { const Value t76159 = listOf(t76158.now()); Value x_41168 = element(t76159, 0.0); Value y_41169 = element(t76159, 1.0);
{
double i_41170 = (n3_41163 * 6.0); double j_41171 = ((n3_41163 * 24.0) + 20.0);
(void)({ const Value t76160 = element(q2_41164, 0.0); put(f3_41161, Value(i_41170), t76160); t76160; });
(void)({ const Value t76161 = element(q2_41164, 1.0); put(f3_41161, Value((i_41170 + 1.0)), t76161); t76161; });
(void)({ const Value t76162 = element(q2_41164, 2.0); put(f3_41161, Value((i_41170 + 2.0)), t76162); t76162; });
(void)({ const Value t76163 = x_41168; put(f3_41161, Value((i_41170 + 3.0)), t76163); t76163; });
(void)({ const Value t76164 = y_41169; put(f3_41161, Value((i_41170 + 4.0)), t76164); t76164; });
(void)({ const Value t76165 = kind3_41165; put(u_41162, Value(j_41171), t76165); t76165; });
(void)({ const double t76166 = (num(die2_41166) * 255.0); put(u_41162, Value((j_41171 + 1.0)), Value(t76166)); t76166; });
(void)({ const double t76167 = (num(h4_41167) * 255.0); put(u_41162, Value((j_41171 + 2.0)), Value(t76167)); t76167; });
(void)({ const double t76168 = 255.0; put(u_41162, Value((j_41171 + 3.0)), Value(t76168)); t76168; });
(n3_41163 = (n3_41163 + 1.0));
}
}
}
(void)({ const Value t76172 = ({ const Value t76169 = get(sc_40943, NM(537), SITE(47337)); ({ const Value t76170[] = {TX(27), ({ const Value t76171[] = {B14_41160}; construct(global(NM(77), SITE(47338)), t76171, uint32_t(1)); })}; invoke(t76169, NM(1890), SITE(47339), t76170, uint32_t(2)); }); }); set(out10_40945, NM(54), t76172, SITE(47340)); t76172; });
}
}
return undefined;
}
Value w4834(const Call& c) { (void)c;  return Value(f4834(c[0], c[1], c[2])); }
// indoors 139949
Value f4836(Value S44_40961, Value E2_40959, double a2_40948, Value b_40949, Value L5_40944, Value out10_40945, Value cache2_40950, Value sc_40943, Value S03_40947) { Globals& G = *now_; 
Value R6_40971 = get(S44_40961, NM(491), SITE(47383)); Value y12_40972 = add(E2_40959, Value(12.0)); double y02_40973 = ((-G.BACK4_4616) - 8.0);
{ double X_40974 = a2_40948;
for (; less(Value(X_40974), b_40949, 0); (void)(X_40974 = (X_40974 + 10.0))) {
if ((less(Value(X_40974), y12_40972, 0) && (X_40974 > (y02_40973 - 10.0)))) {
(void)({ double t76230 = X_40974; double t76231 = (X_40974 + 10.0); double t76232 = (G.EL2_4611 - 0.15); double t76233 = (G.ER2_4612 + 0.15); f4858(Value(t76230), Value(t76231), t76232, Value(t76233), R6_40971, f4854(get(S44_40961, NM(902), SITE(47384)), 0.62), MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
}
} }
{ double X_40975 = (std::ceil(((a2_40948 / 8.0) - 0.000001)) * 8.0);
for (; ({ double t76235 = X_40975; (t76235 < (num(b_40949) - 0.000001)); }); (void)(X_40975 = (X_40975 + 8.0))) {
{
if ((less(Value(X_40975), y12_40972, 1) || (X_40975 < y02_40973))) {
continue;
}
(void)({ double t76236 = (X_40975 - 0.2); double t76237 = (X_40975 + 0.2); double t76238 = (G.EL2_4611 - 0.15); double t76239 = (G.ER2_4612 + 0.15); double t76240 = (num(R6_40971) - 0.3); f4858(Value(t76236), Value(t76237), t76238, Value(t76239), Value(t76240), f4854(get(S44_40961, NM(902), SITE(47385)), 0.55), MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
(void)({ double t76241 = (X_40975 - 0.2); double t76242 = (X_40975 - 0.2); double t76243 = (G.EL2_4611 - 0.15); double t76244 = (G.ER2_4612 + 0.15); double t76245 = (num(R6_40971) - 0.3); f4857(Value(t76241), Value(t76242), t76243, Value(t76244), t76245, R6_40971, f4854(get(S44_40961, NM(902), SITE(47386)), 0.82), MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
for (Walk t76246(listed({Value((-3.7)), Value(0.0)})); t76246.next();) { Value o_40976 = t76246.now();
for (Walk t76247(listed({Value(2.0), Value(6.0)})); t76247.next();) { Value e_40977 = t76247.now();
{
if ((equal(e_40977, Value(6.0)) && less(({ const Value t76248[] = {Value(91.0), Value(X_40975), o_40976}; call(G.hash_268, undefined, t76248, uint32_t(3)); }), Value(0.06), 0))) {
continue;
}
(void)({ double t76249 = (num(add(Value(X_40975), e_40977)) - 0.12); Value t76250 = add(add(Value(X_40975), e_40977), Value(0.12)); double t76251 = (num(o_40976) - 1.15); Value t76252 = add(o_40976, Value(1.15)); double t76253 = (num(R6_40971) - 0.2); double t76254 = (num(R6_40971) - 0.1); f4859(t76249, t76250, t76251, t76252, t76253, t76254, listed({Value(150.0), Value(154.0), Value(152.0)}), MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
(void)({ double t76255 = (num(add(Value(X_40975), e_40977)) - 0.11); Value t76256 = add(add(Value(X_40975), e_40977), Value(0.11)); double t76257 = (num(o_40976) - 1.13); Value t76258 = add(o_40976, Value(1.13)); double t76259 = (num(R6_40971) - 0.21); f4858(Value(t76255), t76256, t76257, t76258, Value(t76259), listed({Value(240.0), Value(248.0), Value(242.0)}), 2.0, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
(void)({ double t76260 = (num(add(Value(X_40975), e_40977)) - 0.125); double t76261 = (num(add(Value(X_40975), e_40977)) - 0.125); double t76262 = (num(o_40976) - 1.13); Value t76263 = add(o_40976, Value(1.13)); double t76264 = (num(R6_40971) - 0.19); double t76265 = (num(R6_40971) - 0.11); f4857(Value(t76260), Value(t76261), t76262, t76263, t76264, Value(t76265), listed({Value(226.0), Value(238.0), Value(230.0)}), 2.0, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
}
}
}
}
} }
for (Walk t76266(listed({listed({Value(y02_40973), Value(1.0)}), listed({y12_40972, Value(1.0)})})); t76266.next();) { const Value t76267 = listOf(t76266.now()); Value X_40978 = element(t76267, 0.0); Value k_40979 = element(t76267, 1.0);
if (f4855(X_40978, a2_40948, b_40949)) {
{
double L__40980 = (G.EL2_4611 - 17.2); double R_2_40981 = (G.ER2_4612 + 17.2);
(void)f4857(X_40978, X_40978, L__40980, Value(R_2_40981), 0.0, R6_40971, f4854(get(S44_40961, NM(902), SITE(47387)), 1.02), MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947);
(void)({ double t76268 = (num(X_40978) - (0.02 * num(k_40979))); double t76269 = (num(X_40978) - (0.02 * num(k_40979))); f4857(Value(t76268), Value(t76269), L__40980, Value(R_2_40981), 1.0, Value(1.5), listed({Value(176.0), Value(142.0), Value(52.0)}), MISSING, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
{ double i_40982 = 0.0;
for (; (i_40982 < 14.0); (i_40982 = (i_40982 + 1.0))) {
(void)({ const Value t76271 = L5_40944; ({ const Value t76272[] = {({ double t76273 = (num(X_40978) - 0.03); f4853(Value(t76273), Value((L__40980 + (i_40982 * 2.2))), Value(1.0), out10_40945, cache2_40950, sc_40943, S03_40947); }), ({ double t76274 = (num(X_40978) - 0.03); f4853(Value(t76274), Value(((L__40980 + (i_40982 * 2.2)) + 0.8)), Value(1.0), out10_40945, cache2_40950, sc_40943, S03_40947); }), ({ double t76275 = (num(X_40978) - 0.03); f4853(Value(t76275), Value(((L__40980 + (i_40982 * 2.2)) + 1.3)), Value(1.5), out10_40945, cache2_40950, sc_40943, S03_40947); }), ({ double t76276 = (num(X_40978) - 0.03); f4853(Value(t76276), Value(((L__40980 + (i_40982 * 2.2)) + 0.5)), Value(1.5), out10_40945, cache2_40950, sc_40943, S03_40947); }), G.DARK11_4631, Value(3.0)}; invoke(t76271, NM(767), SITE(47388), t76272, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// function 139974
Value w4845(const Call& c) { (void)c;   const double h4_41017 = num(c.fn->held_()[0]); const Value q2_41016 = c.fn->held_()[1]; const Value out10_40945 = c.fn->held_()[2]; const Value cache2_40950 = c.fn->held_()[3]; const Value sc_40943 = c.fn->held_()[4]; const Value S03_40947 = c.fn->held_()[5];  const Value t76306 = listOf(c[0]); Value X_41018 = element(t76306, 0.0); Value o_41019 = element(t76306, 1.0); Value i_41020 = c[1]; 
return f4853(X_41018, o_41019, add(Value(h4_41017), ({ const Value t76310 = ({ Value t76308; t76308 = ({ const Value t76309 = get(q2_41016, NM(8), SITE(47414)); if (t76309.none()) goto L76307; element(t76309, i_41020); }); L76307: t76308; }); truthy(t76310) ? t76310 : Value(0.0); })), out10_40945, cache2_40950, sc_40943, S03_40947);
}
// helper 140275
Value f4888(Value A3_41349, Value st6_41350, Value lit8_41351) { Globals& G = *now_; 
Value q2_41352 = get(st6_41350, NM(457), SITE(47703)); Value H7_41353 = ({ Value t76707; t76707 = ({ const Value t76708 = q2_41352; if (t76708.none()) goto L76706; get(t76708, NM(1924), SITE(47704)); }); L76706: t76707; });
if (!truthy(H7_41353)) {
return undefined;
}
Value gl_41354 = get(A3_41349, NM(537), SITE(47705)); Value g_41355 = get(gl_41354, NM(127), SITE(47706)); Value T6_41356 = ({ const Value t76710 = A3_41349; Value t76709 = get(t76710, NM(1925), SITE(47707)); if (!truthy(t76709)) { t76709 = ({ const Value t76711 = gl_41354; ({ const Value t76712[] = {Value(G.CW_4636), Value(G.CH_4637)}; invoke(t76711, NM(1442), SITE(47709), t76712, uint32_t(2)); }); }); set(t76710, NM(1925), t76709, SITE(47708)); } t76709; }); Value c2_41357 = ({ const Value t76714 = A3_41349; Value t76713 = get(t76714, NM(1926), SITE(47710)); if (!truthy(t76713)) { t76713 = ({ const Value t76719 = ({ const Value t76715 = global(NM(50), SITE(47712)); ({ const Value t76716[] = {({ const Value t76717 = global(NM(5), SITE(47713)); ({ const Value t76718[] = {TX(19)}; invoke(t76717, NM(41), SITE(47714), t76718, uint32_t(1)); }); }), made(SHAPE(726), {Value(G.CW_4636), Value(G.CH_4637)})}; invoke(t76715, NM(55), SITE(47715), t76716, uint32_t(2)); }); }); ({ const Value t76720[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t76719, NM(43), SITE(47716), t76720, uint32_t(2)); }); }); set(t76714, NM(1926), t76713, SITE(47711)); } t76713; }); double m3_41358 = ({ double t76721 = G.CH_4637; (t76721 / G.TALL9_4638); });
if ((!truthy(get(A3_41349, NM(1927), SITE(47717))) || (Jmod(({ const Value t76722 = A3_41349; const double t76724 = num(get(t76722, NM(1927), SITE(47718))); const double t76725 = (t76724 + 1.0); set(t76722, NM(1927), Value(t76725), SITE(47719)); t76724; }), 2.0) == 0.0))) {
{
(void)({ const Value t76727 = A3_41349; Value t76726 = get(t76727, NM(1927), SITE(47720)); if (!truthy(t76726)) { t76726 = Value(1.0); set(t76727, NM(1927), t76726, SITE(47721)); } t76726; });
(void)({ const Value t76728 = c2_41357; ({ const Value t76729[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t76728, NM(118), SITE(47722), t76729, uint32_t(6)); }); });
(void)({ const Value t76730 = c2_41357; ({ const Value t76731[] = {Value(0.0), Value(0.0), Value(G.CW_4636), Value(G.CH_4637)}; invoke(t76730, NM(1928), SITE(47723), t76731, uint32_t(4)); }); });
(void)({ const Value t76732 = c2_41357; ({ const Value t76733[] = {Value((G.CW_4636 / 2.0)), Value((G.CH_4637 - 6.0))}; invoke(t76732, NM(187), SITE(47724), t76733, uint32_t(2)); }); });
(void)f4786(c2_41357, m3_41358, H7_41353, undefined);
(void)({ const Value t76734 = gl_41354; ({ const Value t76735[] = {T6_41356, get(c2_41357, NM(1626), SITE(47725))}; invoke(t76734, NM(204), SITE(47726), t76735, uint32_t(2)); }); });
}
}
Value p_41359 = ({ const Value t76736 = get(A3_41349, NM(1565), SITE(47727)); ({ const Value t76737[] = {({ Value t76738 = get(get(get(A3_41349, NM(4), SITE(47728)), NM(457), SITE(47729)), NM(103), SITE(47730)); add(t76738, get(H7_41353, NM(103), SITE(47731))); }), get(H7_41353, NM(171), SITE(47732)), Value(0.0)}; invoke(t76736, NM(1054), SITE(47733), t76737, uint32_t(3)); }); }); Value e_41360 = get(A3_41349, NM(287), SITE(47734)); Value X_41361 = get(A3_41349, NM(1600), SITE(47735)); double w_41362 = (({ double t76740 = ({ double t76739 = G.TALL9_4638; (t76739 * G.CW_4636); }); (t76740 / G.CH_4637); }) / 2.0); Value d_41364 = Value(array());
for (Walk t76741(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76741.next();) { const Value t76742 = listOf(t76741.now()); Value u_41370 = element(t76742, 0.0); Value v_41371 = element(t76742, 1.0);
(void)({ const Value t76743 = d_41364; ({ Arr* t76744 = array(1); spread(t76744, f4889(u_41370, v_41371, p_41359, e_41360, X_41361, w_41362, m3_41358)); const Value t76744r = invoke(t76743, NM(2), SITE(47736), t76744->a, uint32_t(t76744->n)); keep(t76744); t76744r; }); });
}
Value S44_41365 = ({ const Value t76746 = A3_41349; Value t76745 = get(t76746, NM(1929), SITE(47737)); if (!truthy(t76745)) { t76745 = ({ const Value t76747[] = {Value(54.0)}; construct(global(NM(205), SITE(47739)), t76747, uint32_t(1)); }); set(t76746, NM(1929), t76745, SITE(47738)); } t76745; }); Value k_41366 = listed({Value(({ Value t76748 = element(p_41359, 0.0); (num(t76748) - num(element(e_41360, 0.0))); })), Value((({ Value t76749 = element(p_41359, 1.0); (num(t76749) - num(element(e_41360, 1.0))); }) + 0.03)), Value(({ Value t76750 = element(p_41359, 2.0); (num(t76750) - num(element(e_41360, 2.0))); }))});
double j_41367 = 0.0;
for (Walk t76751(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76751.next();) { const Value t76752 = listOf(t76751.now()); Value u_41372 = element(t76752, 0.0); Value v_41373 = element(t76752, 1.0);
{
(void)({ double t76756 = ({ const double t76754 = j_41367; j_41367 = (t76754 + 1.0); t76754; }); ({ const Value t76755 = ({ Value t76753 = element(k_41366, 0.0); add(t76753, Value((num(u_41372) * 0.34))); }); put(S44_41365, Value(t76756), t76755); t76755; }); });
(void)({ double t76759 = ({ const double t76757 = j_41367; j_41367 = (t76757 + 1.0); t76757; }); ({ const Value t76758 = element(k_41366, 1.0); put(S44_41365, Value(t76759), t76758); t76758; }); });
(void)({ double t76763 = ({ const double t76761 = j_41367; j_41367 = (t76761 + 1.0); t76761; }); ({ const Value t76762 = ({ Value t76760 = element(k_41366, 2.0); add(t76760, Value((num(v_41373) * 0.34))); }); put(S44_41365, Value(t76763), t76762); t76762; }); });
(void)({ const Value t76765 = u_41372; put(S44_41365, Value(({ const double t76764 = j_41367; j_41367 = (t76764 + 1.0); t76764; })), t76765); t76765; });
(void)({ const Value t76767 = v_41373; put(S44_41365, Value(({ const double t76766 = j_41367; j_41367 = (t76766 + 1.0); t76766; })), t76767); t76767; });
(void)({ const double t76769 = 0.02; put(S44_41365, Value(({ const double t76768 = j_41367; j_41367 = (t76768 + 1.0); t76768; })), Value(t76769)); t76769; });
(void)({ const double t76771 = 0.02; put(S44_41365, Value(({ const double t76770 = j_41367; j_41367 = (t76770 + 1.0); t76770; })), Value(t76771)); t76771; });
(void)({ const double t76773 = 0.025; put(S44_41365, Value(({ const double t76772 = j_41367; j_41367 = (t76772 + 1.0); t76772; })), Value(t76773)); t76773; });
(void)({ const double t76775 = 0.5; put(S44_41365, Value(({ const double t76774 = j_41367; j_41367 = (t76774 + 1.0); t76774; })), Value(t76775)); t76775; });
}
}
(void)({ const Value t76776 = g_41355; ({ const Value t76777[] = {get(g_41355, NM(1826), SITE(47740))}; invoke(t76776, NM(1827), SITE(47741), t76777, uint32_t(1)); }); });
(void)({ const Value t76778 = g_41355; ({ const Value t76779[] = {Value(false)}; invoke(t76778, NM(1828), SITE(47742), t76779, uint32_t(1)); }); });
(void)({ const Value t76780 = gl_41354; ({ const Value t76781[] = {TX(2576)}; invoke(t76780, NM(855), SITE(47743), t76781, uint32_t(1)); }); });
(void)({ const Value t76782 = g_41355; ({ const Value t76783[] = {element(get(get(get(get(gl_41354, NM(124), SITE(47744)), NM(211), SITE(47745)), NM(125), SITE(47746)), NM(81), SITE(47747)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76782, NM(1829), SITE(47748), t76783, uint32_t(4)); }); });
(void)({ const Value t76784 = gl_41354; ({ const Value t76785[] = {TX(2576), S44_41365, Value(54.0)}; invoke(t76784, NM(779), SITE(47749), t76785, uint32_t(3)); }); });
(void)({ const Value t76786 = g_41355; ({ const Value t76787[] = {Value(true)}; invoke(t76786, NM(1828), SITE(47750), t76787, uint32_t(1)); }); });
(void)({ const Value t76788 = gl_41354; ({ const Value t76789[] = {TX(2618), made(SHAPE(727), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t76790 = lit8_41351; ({ const Value t76791[] = {Value(function(w4890, "", 1, {A3_41349}, 2))}; invoke(t76790, NM(16), SITE(47751), t76791, uint32_t(1)); }); })})}; invoke(t76788, NM(855), SITE(47752), t76789, uint32_t(2)); }); });
(void)({ const Value t76792 = gl_41354; ({ const Value t76793[] = {T6_41356}; invoke(t76792, NM(1137), SITE(47753), t76793, uint32_t(1)); }); });
(void)({ const Value t76794 = g_41355; ({ const Value t76795[] = {element(get(get(get(get(gl_41354, NM(124), SITE(47754)), NM(778), SITE(47755)), NM(125), SITE(47756)), NM(81), SITE(47757)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76794, NM(1829), SITE(47758), t76795, uint32_t(4)); }); });
(void)({ const Value t76796 = gl_41354; ({ const Value t76797[] = {TX(2618), ({ const Value t76798[] = {d_41364}; construct(global(NM(205), SITE(47759)), t76798, uint32_t(1)); }), Value(30.0)}; invoke(t76796, NM(779), SITE(47760), t76797, uint32_t(3)); }); });
return undefined;
}
Value w4888(const Call& c) { (void)c;  return Value(f4888(c[0], c[1], c[2])); }
// function 141051
Value w5004(const Call& c) { (void)c;   const Value v_42111 = c.fn->held_()[0]; const double i_42112 = num(c.fn->held_()[1]);  Value k_42121 = c[0]; 
return Value(({ Value t77741 = element(v_42111, add(Value((i_42112 + 5.0)), k_42121)); (num(t77741) - num(element(v_42111, add(Value(i_42112), k_42121)))); }));
}
// f3 144819
Value w5147(const Call& c) { (void)c;   const double tw_42545 = num(c.fn->held_()[0]); const double kE_42547 = num(c.fn->held_()[1]); const double S44_42535 = num(c.fn->held_()[2]); const double sideY_42544 = num(c.fn->held_()[3]); const double th2_42546 = num(c.fn->held_()[4]); const double TT_42537 = num(c.fn->held_()[5]);  Value p_42911 = c[0]; 
return ({ Value t79539 = element(p_42911, 0.0); f5116(t79539, element(p_42911, 1.0), Value(0.0), tw_42545, kE_42547, S44_42535, sideY_42544, th2_42546, TT_42537); });
}
// sheetOf2 157764
Value f5451(Value i_45038) { Globals& G = *now_; 
Value q2_45039 = ({ const Value t82931 = G.KNOWN3_5273; ({ const Value t82932[] = {i_45038}; invoke(t82931, NM(75), SITE(51626), t82932, uint32_t(1)); }); });
if (truthy(q2_45039)) {
return q2_45039;
}
Value c2_45040 = ({ const Value t82933[] = {i_45038}; call(G.carOf_5271, undefined, t82933, uint32_t(1)); }); Value p_45041 = element(G.PACE5_5236, i_45038);
if ((!truthy(c2_45040) || !truthy(p_45041))) {
return null;
}
Value f3_45042 = get(c2_45040, NM(710), SITE(51627)); Value rpm_45043 = get(get(c2_45040, NM(2066), SITE(51628)), NM(0), SITE(51629)); Value nm_45044 = get(get(c2_45040, NM(2066), SITE(51630)), NM(1), SITE(51631)); Value tq_45045 = ({ const Value t82934[] = {Value((G.GRID2_5268 + 1.0))}; construct(global(NM(205), SITE(51632)), t82934, uint32_t(1)); }); Value n3_45046 = lengthOf(rpm_45043, SITE(51633));
{ double k_45047 = 0.0; double j_45048 = 0.0;
for (; ({ double t82936 = k_45047; (t82936 <= G.GRID2_5268); }); (k_45047 = (k_45047 + 1.0))) {
{
double r4_45049 = ({ double t82938 = ({ double t82937 = (num(get(f3_45042, NM(2006), SITE(51634))) * 1.05); (t82937 * k_45047); }); (t82938 / G.GRID2_5268); });
while ((({ double t82939 = j_45048; (t82939 < (num(n3_45046) - 2.0)); }) && less(element(rpm_45043, (j_45048 + 1.0)), Value(r4_45049), 0))) {
(j_45048 = (j_45048 + 1.0));
}
double x_45050 = ({ double t82941 = (r4_45049 - num(element(rpm_45043, j_45048))); (t82941 / ({ Value t82940 = element(rpm_45043, (j_45048 + 1.0)); (num(t82940) - num(element(rpm_45043, j_45048))); })); });
(void)({ double t82948 = k_45047; ({ const double t82947 = Jmax(0.0, num((less(Value(r4_45049), element(rpm_45043, 0.0), 0) ? Value(({ Value t82942 = element(nm_45044, 0.0); (num(t82942) * (0.45 + ((0.55 * r4_45049) / num(element(rpm_45043, 0.0))))); })) : (less(Value(r4_45049), element(rpm_45043, (num(n3_45046) - 1.0)), 1) ? element(nm_45044, (num(n3_45046) - 1.0)) : ({ Value t82946 = element(nm_45044, j_45048); add(t82946, Value(({ double t82945 = ({ Value t82943 = element(nm_45044, (j_45048 + 1.0)); (num(t82943) - num(element(nm_45044, j_45048))); }); (t82945 * num(({ const Value t82944[] = {Value(x_45050)}; call(G.clamp27_5267, undefined, t82944, uint32_t(1)); }))); }))); }))))); put(tq_45045, Value(t82948), Value(t82947)); t82947; }); });
}
} }
(void)(q2_45039 = made(SHAPE(805), {i_45038, get(f3_45042, NM(91), SITE(51635)), tq_45045, Value(({ double t82949 = (num(get(f3_45042, NM(2006), SITE(51636))) * 1.05); (t82949 / G.GRID2_5268); })), get(f3_45042, NM(2006), SITE(51637)), get(f3_45042, NM(2025), SITE(51638)), get(f3_45042, NM(2026), SITE(51639)), lengthOf(get(f3_45042, NM(2026), SITE(51640)), SITE(51641)), get(c2_45040, NM(2069), SITE(51642)), (equal(get(f3_45042, NM(2073), SITE(51644)), TX(2876)) ? get(f3_45042, NM(2070), SITE(51643)) : Value(0.0)), element(p_45041, 0.0), Value((0.602 * num(element(p_45041, 1.0)))), element(p_45041, 2.0), element(p_45041, 3.0), element(p_45041, 4.0), Value((0.6 * num(element(p_45041, 5.0)))), element(p_45041, 6.0), element(p_45041, 7.0), element(p_45041, 8.0), element(p_45041, 9.0), Value(({ Value t82950 = element(p_45041, 10.0); (num(t82950) * num(get(f3_45042, NM(183), SITE(51645)))); })), element(p_45041, 11.0), element(p_45041, 12.0), element(p_45041, 13.0)}));
(void)({ const Value t82951 = G.KNOWN3_5273; ({ const Value t82952[] = {i_45038, q2_45039}; invoke(t82951, NM(76), SITE(51646), t82952, uint32_t(2)); }); });
return q2_45039;
}
// function 162332
Value w5469(const Call& c) { (void)c;   const double far8_45150 = num(c.fn->held_()[0]); const Value near14_45169 = c.fn->held_()[1];  Value k_45174 = c[0]; 
return Value((!truthy(far8_45150) || !truthy(({ const Value t83133 = near14_45169; ({ const Value t83134[] = {k_45174}; invoke(t83133, NM(443), SITE(51791), t83134, uint32_t(1)); }); }))));
}
// function 173018
Value w5691(const Call& c) { (void)c;   const Value l_46126 = c.fn->held_()[0];  Value k2_46139 = c[0]; 
return element(element(l_46126, k2_46139), 1.0);
}
// function 173124
Value w5727(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46257 = c.fn->held_()[0]; const Value stamp3_46200 = c.fn->held_()[1]; const Value RIVALS2_46199 = c.fn->held_()[2]; const Value c2_46258 = c.fn->held_()[3]; const Value v_46260 = c.fn->held_()[4]; const Value CARS7_46198 = c.fn->held_()[5];  Value id_46262 = c[0]; 
return ({ const Value t85374 = ({ const Value t85372 = ({ const Value t85369 = ({ const Value t85367 = ({ const Value t85360 = element(G.MEET_5716, id_46262); !truthy(t85360) ? t85360 : Value(({ Value t85359 = get(element(get(s2_46257, NM(2181), SITE(53971)), id_46262), NM(143), SITE(53972)); less(t85359, ({ const Value t85358[] = {s2_46257}; call(stamp3_46200, undefined, t85358, uint32_t(1)); }), 2); })); }); !truthy(t85367) ? t85367 : Value(!truthy(({ const Value t85366 = ({ const bool t85365 = equal(id_46262, TX(3235)); !t85365 ? Value(t85365) : ({ Value t85362; t85362 = ({ const Value t85364 = ({ const Value t85363 = get(s2_46257, NM(2212), SITE(53973)); if (t85363.none()) goto L85361; get(t85363, NM(116), SITE(53974)); }); if (t85364.none()) goto L85361; get(t85364, NM(2210), SITE(53975)); }); L85361: t85362; }); }); !truthy(t85366) ? t85366 : Value(!equal(get(get(get(s2_46257, NM(2212), SITE(53976)), NM(116), SITE(53977)), NM(2210), SITE(53978)), TX(3233))); }))); }); !truthy(t85369) ? t85369 : Value(({ bool t85368 = f5719(get(element(RIVALS2_46199, id_46262), NM(532), SITE(53979)), CARS7_46198); (t85368 == f5719(get(c2_46258, NM(532), SITE(53980)), CARS7_46198)); })); }); !truthy(t85372) ? t85372 : Value(({ bool t85371 = equal(get(element(RIVALS2_46199, id_46262), NM(532), SITE(53981)), Value(15.0)); (t85371 == equal(({ const Value t85370[] = {get(c2_46258, NM(532), SITE(53982))}; call(G.bodyOf_127, undefined, t85370, uint32_t(1)); }), Value(15.0))); })); }); !truthy(t85374) ? t85374 : Value((std::fabs(((num(({ Value t85373 = G.SPEED3_5718; element(t85373, get(element(RIVALS2_46199, id_46262), NM(532), SITE(53983))); })) / num(v_46260)) - 1.0)) < 0.09)); });
}
// rnd4 173330
double f5762(Value s2_46381) { 
(void)({ const double t85742 = double(i32(num(add(get(s2_46381, NM(61), SITE(54351)), Value(1831565813.0)))) | i32(0.0)); set(s2_46381, NM(61), Value(t85742), SITE(54352)); t85742; });
double t_46382 = ({ double t85744 = ({ Value t85743 = get(s2_46381, NM(61), SITE(54353)); double(i32(num(t85743)) ^ i32(double(u32(num(get(s2_46381, NM(61), SITE(54354)))) >> (u32(15.0) & 31)))); }); Jimul(t85744, double(i32(1.0) | i32(num(get(s2_46381, NM(61), SITE(54355)))))); });
(void)(t_46382 = ({ double t85748 = ({ double t85747 = t_46382; (t85747 + ({ double t85746 = ({ double t85745 = t_46382; double(i32(t85745) ^ i32(double(u32(t_46382) >> (u32(7.0) & 31)))); }); Jimul(t85746, double(i32(61.0) | i32(t_46382))); })); }); double(i32(t85748) ^ i32(t_46382)); }));
return (double(u32(({ double t85749 = t_46382; double(i32(t85749) ^ i32(double(u32(t_46382) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0);
}
// function 173893
Value w5798(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46528 = c.fn->held_()[0];  Value c2_46535 = c[0]; 
return ({ const Value t86212 = ({ const Value t86210[] = {get(c2_46535, NM(532), SITE(54699))}; call(G.roadable_5825, undefined, t86210, uint32_t(1)); }); !truthy(t86212) ? t86212 : ({ const Value t86211[] = {s2_46528, c2_46535}; call(G.ready6_5850, undefined, t86211, uint32_t(2)); }); });
}
// situation 174292
Value f5856(Value s2_46716) { Globals& G = *now_; 
Value seen4_46717 = ({ const Value t86847 = get(s2_46716, NM(2158), SITE(55281)); Value t86846 = get(t86847, NM(363), SITE(55279)); if (!truthy(t86846)) { t86846 = Value(array()); set(t86847, NM(363), t86846, SITE(55280)); } t86846; }); Value free__46718 = ({ const Value t86850 = ({ const Value t86848 = global(NM(50), SITE(55282)); ({ const Value t86849[] = {G.SITS4_5918}; invoke(t86848, NM(112), SITE(55283), t86849, uint32_t(1)); }); }); ({ const Value t86851[] = {Value(function(w5857, "", 1, {seen4_46717, s2_46716}, 2))}; invoke(t86850, NM(70), SITE(55284), t86851, uint32_t(1)); }); });
if (less(lengthOf(seen4_46717, SITE(55285)), Value(13.0), 1)) {
(void)({ const Value t86852 = seen4_46717; ({ const Value t86853[] = {Value(0.0), Value(8.0)}; invoke(t86852, NM(540), SITE(55286), t86853, uint32_t(2)); }); });
}
Value k_46719 = ({ const Value t86854[] = {s2_46716, free__46718}; call(G.pick4_5743, undefined, t86854, uint32_t(2)); });
if (!truthy(k_46719)) {
return null;
}
(void)({ const Value t86855 = seen4_46717; ({ const Value t86856[] = {k_46719}; invoke(t86855, NM(2), SITE(55287), t86856, uint32_t(1)); }); });
Value q2_46720 = element(G.SITS4_5918, k_46719); Value id_46721 = ({ const Value t86862 = get(q2_46720, NM(80), SITE(55288)); truthy(t86862) ? t86862 : (truthy(get(q2_46720, NM(425), SITE(55292))) ? ({ const Value t86857[] = {s2_46716, ({ const Value t86860 = ({ const Value t86858 = global(NM(50), SITE(55289)); ({ const Value t86859[] = {G.RIVALS_5802}; invoke(t86858, NM(112), SITE(55290), t86859, uint32_t(1)); }); }); ({ const Value t86861[] = {Value(function(w5858, "", 1, {s2_46716}, 2))}; invoke(t86860, NM(70), SITE(55291), t86861, uint32_t(1)); }); })}; call(G.pick4_5743, undefined, t86857, uint32_t(2)); }) : null); }); Value r4_46722 = ({ const Value t86863 = element(G.RIVALS_5802, id_46721); truthy(t86863) ? t86863 : s2_46716; });
return made(SHAPE(941), {k_46719, id_46721, ({ const Value t86864 = q2_46720; ({ const Value t86865[] = {r4_46722}; invoke(t86864, NM(107), SITE(55293), t86865, uint32_t(1)); }); }), ({ const Value t86866 = q2_46720; ({ const Value t86867[] = {r4_46722}; invoke(t86866, NM(39), SITE(55294), t86867, uint32_t(1)); }); }), get(q2_46720, NM(60), SITE(55295)), (equal(Value(kindOf(get(q2_46720, NM(129), SITE(55298)))), TX(505)) ? ({ const Value t86868 = q2_46720; ({ const Value t86869[] = {r4_46722}; invoke(t86868, NM(129), SITE(55296), t86869, uint32_t(1)); }); }) : get(q2_46720, NM(129), SITE(55297)))});
}
// function 175474
Value w5898(const Call& c) { Globals& G = *now_; (void)c;   const Value e_46853 = c.fn->held_()[0];  Value x_46859 = c[0]; Value y_46860 = c[1]; 
return Value(({ Value t87435 = ({ const Value t87433[] = {element(get(e_46853, NM(2348), SITE(55835)), x_46859)}; call(G.isRival_5856, undefined, t87433, uint32_t(1)); }); (num(t87435) - num(({ const Value t87434[] = {element(get(e_46853, NM(2348), SITE(55836)), y_46860)}; call(G.isRival_5856, undefined, t87434, uint32_t(1)); }))); }));
}
// pairOff 175528
Value f5905(Value s2_46886, Value e_46887, Value x_46888, Value y_46889) { Globals& G = *now_; 

return (truthy(get(({ const Value t87492[] = {f5906(x_46888, e_46887, s2_46886), f5906(y_46889, e_46887, s2_46886), made(SHAPE(953), {get(e_46887, NM(2305), SITE(55901)), get(e_46887, NM(211), SITE(55902))})}; call(G.decide_8289, undefined, t87492, uint32_t(3)); }), NM(154), SITE(55903))) ? x_46888 : y_46889);
}
// function 175824
Value w5924(const Call& c) { (void)c;   const Value car3_46972 = c.fn->held_()[0];  Value x_46989 = c[0]; 
return Value(!equal(x_46989, car3_46972));
}
// function 176311
Value w5996(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_47141 = c.fn->held_()[0];  Value d_47192 = c[0]; 
return lengthOf(({ const Value t88941[] = {car3_47141, d_47192}; call(G.lastRuns_5845, undefined, t88941, uint32_t(2)); }), SITE(57416));
}
// function 177120
Value w6022(const Call& c) { (void)c;     Value __47280 = c[0]; Value k_47281 = c[1]; 
return k_47281;
}
// function 177540
Value w6089(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47512 = c[0]; 
return ({ const Value t89723[] = {p3_47512, listed({listed({Value(0.0), Value(0.09), Value(0.12), TX(1834), TX(2)}), listed({Value(0.13), Value(0.11), Value(0.09), TX(4165), TX(2)})})}; call(G.tins_2474, undefined, t89723, uint32_t(2)); });
}
// function 177910
Value w6092(const Call& c) { (void)c;     Value q2_47542 = c[0]; 
return Value((num(element(({ const Value t89782 = q2_47542; ({ const Value t89783[] = {TX(1)}; invoke(t89782, NM(20), SITE(57979), t89783, uint32_t(1)); }); }), 0.0)) / 100.0));
}
// pipe3 178373
Value f6136(Value c2_47712) { Globals& G = *now_; 
const Value t90102 = c2_47712; needObject(t90102); Value G23_47713 = get(t90102, NM(678), SITE(58198)); Value up6_47714 = ({ const Value t90103[] = {G23_47713}; call(G.heightFor_6076, undefined, t90103, uint32_t(1)); }); double X_47715 = ({ Value t90105 = add(get(G23_47713, NM(394), SITE(58199)), Value(0.5)); Jmax(num(t90105), (({ Value t90104 = get(get(G23_47713, NM(158), SITE(58200)), NM(7), SITE(58201)); (num(t90104) - num(get(get(G23_47713, NM(158), SITE(58202)), NM(61), SITE(58203)))); }) - 0.02)); }); double y02_47716 = (num(add(up6_47714, get(G23_47713, NM(813), SITE(58204)))) - 0.08); double d_47717 = 1.0; double x_47718 = (X_47715 + 0.86); double fl_47719 = (num(get(G23_47713, NM(394), SITE(58205))) - 0.5); Value HITS_47720 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(1005), {TX(4241), listed({Value((X_47715 + 0.1)), Value(0.72), Value(1.8)}), Value(4.8), listed({Value(0.8), Value(3.6)}), listed({listed({Value(1.2), ({ const Value t90106 = get(c2_47712, NM(1481), SITE(58206)); truthy(t90106) ? t90106 : get(c2_47712, NM(425), SITE(58207)); }), TX(4241)})}), ({ Arr* t90107 = array(3); spread(t90107, ({ const Value t90108[] = {HITS_47720, TX(4246)}; call(G.cue_6064, undefined, t90108, uint32_t(2)); })); t90107->push(listed({Value(1.08), TX(4247)})); spread(t90107, ({ const Value t90109[] = {({ const Value t90110[] = {Value(2.95), Value(4.8)}; call(G.backs2_6060, undefined, t90110, uint32_t(2)); }), TX(4242)}; call(G.cue_6064, undefined, t90109, uint32_t(2)); })); Value{t90107}; }), Value(function(w6137, "at", 1, {c2_47712, Value(x_47718), Value(d_47717), Value(y02_47716), Value(X_47715), HITS_47720, up6_47714, Value(fl_47719)}, 0))});
}
// wall6 179602
Value f6240(Value f3_48110, Value p_48072, Value X_48067, Value a0_48085, Value B14_48071) { 
return ({ const Value t91034 = p_48072; ({ const Value t91035[] = {({ const Value t91036[] = {a0_48085}; call(X_48067, undefined, t91036, uint32_t(1)); }), B14_48071, f3_48110}; invoke(t91034, NM(81), SITE(58700), t91035, uint32_t(3)); }); });
}
// at 181693
Value w6402(const Call& c) { Globals& G = *now_; (void)c;   const Value y_48542 = c.fn->held_()[0]; const Value t0_48545 = c.fn->held_()[1]; const Value w_48541 = c.fn->held_()[2]; const Value c3_48548 = c.fn->held_()[3]; const bool v_48543 = truthy(c.fn->held_()[4]); const Value d_48538 = c.fn->held_()[5]; const Value G23_48540 = c.fn->held_()[6]; const double hx7_48551 = num(c.fn->held_()[7]); const double hy2_48552 = num(c.fn->held_()[8]); const Value l_48550 = c.fn->held_()[9]; const Value c22_48547 = c.fn->held_()[10];  Value t_48554 = c[0]; 
Value m3_48555 = ({ const Value t92592 = y_48542; ({ const Value t92593[] = {t_48554}; invoke(t92592, NM(81), SITE(59499), t92593, uint32_t(1)); }); });
if ((({ Value t92594 = get(m3_48555, NM(784), SITE(59500)); equal(t92594, ({ 0.0; undefined; })); }) && less(t_48554, t0_48545, 1))) {
{
(void)({ const double t92595 = 0.0; set(m3_48555, NM(522), Value(t92595), SITE(59501)); t92595; });
if (less(t_48554, add(t0_48545, Value(0.9)), 0)) {
(void)({ Value t92596 = add(element(w_48541, 0.0), Value(0.04)); f6116(m3_48555, t92596, add(element(w_48541, 1.0), Value(0.04)), undefined); });
}
if (less(t_48554, c3_48548, 1)) {
{
(void)({ const Value t92597 = (v_48543 ? TX(1445) : TX(1385)); set(m3_48555, NM(361), t92597, SITE(59502)); t92597; });
}
}
}
}
return made(SHAPE(1051), {({ const Value t92598[] = {d_48538}; call(G.low7_6246, undefined, t92598, uint32_t(1)); }), listed({m3_48555}), listed({({ const Value t92599[] = {d_48538, G23_48540, get(({ const Value t92600[] = {d_48538}; call(G.low7_6246, undefined, t92600, uint32_t(1)); }), NM(380), SITE(59503))}; call(G.ghost_6249, undefined, t92599, uint32_t(3)); })}), listed({Value(function(w6403, "", 1, {t_48554, t0_48545, G23_48540, c3_48548, Value(hx7_48551), Value(hy2_48552), l_48550, c22_48547, d_48538}, 2))})});
}
// function 181961
Value w6480(const Call& c) { (void)c;   const bool second4_48795 = truthy(c.fn->held_()[0]); const Value lx2_48799 = c.fn->held_()[1]; const Value t_48793 = c.fn->held_()[2]; const Value up6_48797 = c.fn->held_()[3]; const bool off3_48798 = truthy(c.fn->held_()[4]); const Value P15_48784 = c.fn->held_()[5];  Value p_48804 = c[0]; 
if (second4_48795) {
{
(void)({ const Value t92960 = p_48804; ({ const Value t92961[] = {lx2_48799, Value(0.0), Value(function(w6481, "", 1, {t_48793, up6_48797, Value(off3_48798)}, 2))}; invoke(t92960, NM(638), SITE(59776), t92961, uint32_t(3)); }); });
(void)({ const Value t92962 = p_48804; ({ const Value t92963[] = {Value((num(get(P15_48784, NM(186), SITE(59777))) - 1.55)), Value(0.0), Value(function(w6484, "", 1, {}, 2))}; invoke(t92962, NM(638), SITE(59778), t92963, uint32_t(3)); }); });
(void)({ const Value t92964 = p_48804; ({ const Value t92965[] = {Value((num(get(P15_48784, NM(186), SITE(59779))) - 2.35)), Value(0.0), Value(function(w6485, "", 1, {}, 2))}; invoke(t92964, NM(638), SITE(59780), t92965, uint32_t(3)); }); });
}
}
return undefined;
}
// fx 181967
Value w6486(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48793 = c.fn->held_()[0]; const double hit3_48787 = num(c.fn->held_()[1]); const Value X_48786 = c.fn->held_()[2];  Value x__48810 = c[0]; Value V5_48811 = c[1]; 
if (less(t_48793, Value((hit3_48787 + 1.4)), 0)) {
{ double n3_48812 = 0.0;
for (; (n3_48812 < 12.0); (n3_48812 = (n3_48812 + 1.0))) {
{
double q2_48813 = ((n3_48812 / 12.0) * hit3_48787); double u_48814 = ((num(t_48793) - q2_48813) / 1.5);
if (((u_48814 > 0.0) && (u_48814 < 1.0))) {
{
(void)({ Value t92975 = ({ const Value t92972 = V5_48811; ({ const Value t92973[] = {Value((num(add(X_48786, Value(f6474(Value(q2_48813), hit3_48787)))) - 0.6))}; invoke(t92972, NM(481), SITE(59782), t92973, uint32_t(1)); }); }); double t92976 = ({ Value t92974 = get(V5_48811, NM(8), SITE(59783)); (num(t92974) - ((0.1 + (u_48814 * 0.8)) * num(get(V5_48811, NM(152), SITE(59784))))); }); double t92977 = ((0.2 + (u_48814 * 0.6)) * num(get(V5_48811, NM(152), SITE(59785)))); Value t92978 = listed({Value(150.0), Value(120.0), Value(86.0)}); f417(x__48810, t92975, Value(t92976), t92977, t92978, Value((0.6 * (1.0 - u_48814))), Value(n3_48812)); });
if (truthy(Jmod(n3_48812, 2.0))) {
{
(void)({ const Value t92979 = G.SPUD__6261; set(x__48810, NM(27), t92979, SITE(59786)); t92979; });
(void)({ const Value t92980 = x__48810; invoke(t92980, NM(119), SITE(59787), nullptr, uint32_t(0)); });
(void)({ const Value t92981 = x__48810; ({ const Value t92982[] = {({ const Value t92983 = V5_48811; ({ const Value t92984[] = {({ Value t92985 = add(add(X_48786, Value(f6474(Value(q2_48813), hit3_48787))), Value((0.3 * u_48814))); add(t92985, Value((0.1 * Jmod(n3_48812, 3.0)))); })}; invoke(t92983, NM(481), SITE(59788), t92984, uint32_t(1)); }); }), Value(({ Value t92987 = get(V5_48811, NM(8), SITE(59789)); (num(t92987) - ({ double t92986 = ((((2.2 * u_48814) - ((2.3 * u_48814) * u_48814)) + 0.1) * (0.7 + (Jmod(n3_48812, 4.0) * 0.2))); (t92986 * num(get(V5_48811, NM(152), SITE(59790)))); })); })), Value((0.05 * num(get(V5_48811, NM(152), SITE(59791))))), Value(0.0), G.TAU76_6222}; invoke(t92981, NM(275), SITE(59792), t92982, uint32_t(5)); }); });
(void)({ const Value t92988 = x__48810; invoke(t92988, NM(204), SITE(59793), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
}
return undefined;
}
// lamp7 182242
Value f6547(Value p_49046, Value X_49047, double y_49048, Value hot3_49049, Value G23_49050) { 
(void)({ const Value t93385 = p_49046; ({ const Value t93386[] = {X_49047, Value(0.0), Value(function(w6548, "", 1, {}, 2))}; invoke(t93385, NM(638), SITE(60082), t93386, uint32_t(3)); }); });
(void)({ const Value t93387 = p_49046; ({ const Value t93388[] = {listed({listed({Value((num(X_49047) - 0.42)), Value(0.075)}), listed({add(X_49047, Value(0.34)), Value(0.075)})}), TX(4206), Value(0.05)}; invoke(t93387, NM(496), SITE(60083), t93388, uint32_t(3)); }); });
for (Walk t93389(listed({Value((-0.42)), Value(0.0), Value(0.34)})); t93389.next();) { Value q2_49052 = t93389.now();
(void)({ const Value t93390 = p_49046; ({ const Value t93391[] = {add(X_49047, q2_49052), Value(0.035), Value(0.035), TX(828)}; invoke(t93390, NM(171), SITE(60084), t93391, uint32_t(4)); }); });
}
(void)({ const Value t93392 = p_49046; ({ const Value t93393[] = {listed({listed({X_49047, Value(0.08)}), listed({X_49047, Value((y_49048 + 0.34))})}), TX(4724), Value(0.055)}; invoke(t93392, NM(496), SITE(60085), t93393, uint32_t(3)); }); });
(void)({ const Value t93394 = p_49046; ({ const Value t93395[] = {Value((num(X_49047) - 0.07)), Value(0.82), Value(0.16), Value(0.24), TX(1835), Value(1.0), Value(0.015)}; invoke(t93394, NM(61), SITE(60086), t93395, uint32_t(7)); }); });
(void)({ const Value t93396 = p_49046; ({ const Value t93397[] = {add(X_49047, Value(0.01)), Value(0.98), Value(0.03), (less(hot3_49049, Value(0.5), 1) ? TX(4782) : TX(436)), Value(0.5)}; invoke(t93396, NM(171), SITE(60087), t93397, uint32_t(5)); }); });
(void)({ const Value t93398 = p_49046; ({ const Value t93399[] = {listed({listed({add(X_49047, Value(0.16)), Value((y_49048 + 0.26))}), listed({X_49047, Value((y_49048 + 0.3))}), listed({Value((num(X_49047) - 0.95)), Value((y_49048 + 0.18))})}), TX(4206), Value(0.04)}; invoke(t93398, NM(496), SITE(60088), t93399, uint32_t(3)); }); });
(void)({ const Value t93400 = p_49046; ({ const Value t93401[] = {listed({listed({X_49047, Value((y_49048 - 0.12))}), listed({Value((num(X_49047) - 0.42)), Value((y_49048 + 0.2))})}), TX(435), Value(0.022)}; invoke(t93400, NM(496), SITE(60089), t93401, uint32_t(3)); }); });
(void)({ const Value t93402 = p_49046; ({ const Value t93403[] = {listed({listed({Value((num(X_49047) - 1.05)), Value((y_49048 + 0.19))}), listed({Value((num(X_49047) - 1.05)), Value((y_49048 + 0.06))})}), TX(1842), Value(0.035)}; invoke(t93402, NM(496), SITE(60090), t93403, uint32_t(3)); }); });
(void)({ const Value t93404 = p_49046; ({ const Value t93405[] = {listed({listed({Value((num(X_49047) - 1.6)), Value((y_49048 + 0.09))}), listed({Value((num(X_49047) - 0.5)), Value((y_49048 + 0.09))}), listed({Value((num(X_49047) - 0.44)), Value((y_49048 - 0.03))}), listed({Value((num(X_49047) - 1.66)), Value((y_49048 - 0.03))})}), TX(4783)}; invoke(t93404, NM(124), SITE(60091), t93405, uint32_t(2)); }); });
(void)({ const Value t93406 = p_49046; ({ const Value t93407[] = {Value((num(X_49047) - 1.62)), Value((y_49048 - 0.055)), Value(1.14), Value(0.035), (less(hot3_49049, Value(0.05), 1) ? glue({TX(4784), Value(double(i32((120.0 + (90.0 * num(hot3_49049)))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (60.0 * num(hot3_49049)))) | i32(0.0))), TX(22)}) : TX(4785)), Value(0.6)}; invoke(t93406, NM(61), SITE(60092), t93407, uint32_t(6)); }); });
{ double n3_49053 = 0.0;
for (; (n3_49053 < 6.0); (n3_49053 = (n3_49053 + 1.0))) {
(void)({ const Value t93409 = p_49046; ({ const Value t93410[] = {listed({listed({Value(({ double t93411 = (num(X_49047) - 1.52); (t93411 + (n3_49053 * 0.19)); })), Value((y_49048 - 0.06))}), listed({Value(({ double t93412 = (num(X_49047) - 1.52); (t93412 + (n3_49053 * 0.19)); })), Value((y_49048 - 0.02))})}), TX(4786), Value(0.01)}; invoke(t93409, NM(117), SITE(60093), t93410, uint32_t(3)); }); });
} }
return undefined;
}
// function 182544
Value w6614(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49306 = c[0]; 
return ({ const Value t93889[] = {p2_49306, made(SHAPE(1008), {Value(1.0)})}; call(G.silencer_2451, undefined, t93889, uint32_t(2)); });
}
// back 191120
Value w6792(const Call& c) { Globals& G = *now_; (void)c;   const double held6_50098 = num(c.fn->held_()[0]);  Value p_50099 = c[0]; Value w_50100 = c[1]; Value h4_50101 = c[2]; 
(void)({ const Value t95379[] = {p_50099, w_50100, h4_50101, ({ Obj* t95380 = object(4); copyInto(t95380, G.NIGHTFIELD_6646); t95380->put(NM(2525), Value(1.0)); t95380->put(NM(2526), Value(0.8)); t95380->put(NM(2527), Value(0.22)); Value{t95380}; })}; call(G.strip3_6641, undefined, t95379, uint32_t(4)); });
if (truthy(held6_50098)) {
{
(void)({ const Value t95381[] = {p_50099, Value((-0.1)), Value(2.0), Value(0.3)}; call(G.rail2_6617, undefined, t95381, uint32_t(4)); });
(void)({ const Value t95382[] = {p_50099, Value(3.5), Value(6.0), Value(0.3)}; call(G.rail2_6617, undefined, t95382, uint32_t(4)); });
(void)({ const Value t95383 = p_50099; ({ const Value t95384[] = {TX(5023), ({ const Value t95385 = p_50099; ({ const Value t95386[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.94), listed({Value(0.0), TX(5024)}), listed({Value(0.45), TX(5025)}), listed({Value(1.0), TX(1831)})}; invoke(t95385, NM(127), SITE(61462), t95386, uint32_t(7)); }); })}; invoke(t95383, NM(473), SITE(61463), t95384, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t95387[] = {p_50099, Value((-0.1)), Value(1.7), Value(0.3), made(SHAPE(1195), {Value(1.0)})}; call(G.rail2_6617, undefined, t95387, uint32_t(5)); });
(void)({ const Value t95388[] = {p_50099, Value(4.1), Value(6.0), Value(0.3), made(SHAPE(1195), {Value(1.0)})}; call(G.rail2_6617, undefined, t95388, uint32_t(5)); });
(void)({ const Value t95389 = p_50099; ({ const Value t95390[] = {Value(1.7), Value(0.62), Value(function(w6793, "", 1, {}, 2)), Value((-0.55))}; invoke(t95389, NM(638), SITE(61464), t95390, uint32_t(4)); }); });
(void)({ const Value t95391 = p_50099; ({ const Value t95392[] = {Value(4.1), Value(0.62), Value(function(w6794, "", 1, {}, 2)), Value(0.5)}; invoke(t95391, NM(638), SITE(61465), t95392, uint32_t(4)); }); });
}
}
(void)({ const Value t95393[] = {p_50099, w_50100, Value(0.08), TX(5026), TX(5027), Value(80.0)}; call(G.grass2_6612, undefined, t95393, uint32_t(6)); });
return undefined;
}
// describe 194281
Value f6820(Value i_50167, Value mode_50168) { Globals& G = *now_; 
Value c2_50169 = element(G.cars5_6770, i_50167); Value v_50170 = element(c2_50169, (equal(mode_50168, TX(52)) ? TX(52) : TX(5045))); Value t_50171 = ({ const Value t95557[] = {i_50167}; call(G.tuneOf_6800, undefined, t95557, uint32_t(1)); }); Value tuned_50172 = ({ const Value t95558[] = {i_50167}; call(G.curveOf_6801, undefined, t95558, uint32_t(1)); }); Value d_50173 = ({ const Value t95559 = tuned_50172; truthy(t95559) ? t95559 : get(c2_50169, NM(2066), SITE(61570)); }); double grow3_50174 = ({ Value t95560 = (equal(get(v_50170, NM(2073), SITE(61572)), TX(1329)) ? Value(1.0) : get(t_50171, NM(2070), SITE(61571))); (num(t95560) * num(add(Value(1.0), get(t_50171, NM(2304), SITE(61573))))); });
Value ratio_50175 = ({ const Value t95561 = get(v_50170, NM(2026), SITE(61574)); ({ const Value t95562[] = {Value(function(w6821, "", 2, {t_50171}, 2))}; invoke(t95561, NM(16), SITE(61575), t95562, uint32_t(1)); }); }); double kw_50176 = num(({ const Value t95563 = global(NM(14), SITE(61576)); ({ Arr* t95564 = array(1); spread(t95564, ({ const Value t95565 = get(d_50173, NM(0), SITE(61577)); ({ const Value t95566[] = {Value(function(w6822, "", 2, {d_50173}, 2))}; invoke(t95565, NM(16), SITE(61578), t95566, uint32_t(1)); }); })); const Value t95564r = invoke(t95563, NM(130), SITE(61579), t95564->a, uint32_t(t95564->n)); keep(t95564); t95564r; }); })); double nm_50177 = num(({ const Value t95567 = global(NM(14), SITE(61580)); ({ Arr* t95568 = array(1); spread(t95568, get(d_50173, NM(1), SITE(61581))); const Value t95568r = invoke(t95567, NM(130), SITE(61582), t95568->a, uint32_t(t95568->n)); keep(t95568); t95568r; }); }));
return ({ Obj* t95569 = object(15); t95569->put(NM(532), i_50167); copyInto(t95569, v_50170); t95569->put(NM(91), (truthy(get(G.S43_6792, NM(654), SITE(61587))) ? ({ const Value t95570 = get(get(get(G.S43_6792, NM(654), SITE(61583)), NM(1146), SITE(61584)), NM(91), SITE(61585)); truthy(t95570) ? t95570 : get(v_50170, NM(91), SITE(61586)); }) : ({ const Value t95571[] = {c2_50169}; call(G.called_5165, undefined, t95571, uint32_t(1)); }))); t95569->put(NM(1574), Value(equal(mode_50168, TX(2386)))); t95569->put(NM(2359), t_50171); t95569->put(NM(2026), ratio_50175); t95569->put(NM(2069), ({ Value t95572 = get(v_50170, NM(2006), SITE(61588)); f1(d_50173, ratio_50175, t95572, get(t_50171, NM(2007), SITE(61589))); })); t95569->put(NM(2532), Value((({ double t95573 = (kw_50176 * num(add(Value(1.0), get(t_50171, NM(2304), SITE(61590))))); Jmax(t95573, num(get(c2_50169, NM(2003), SITE(61591)))); }) * 1.2))); t95569->put(NM(2533), Value((({ double t95574 = (nm_50177 * num(add(Value(1.0), get(t_50171, NM(2304), SITE(61592))))); Jmax(t95574, num(get(c2_50169, NM(1), SITE(61593)))); }) * 1.2))); t95569->put(NM(2534), Value(((num(({ const Value t95575 = global(NM(14), SITE(61594)); ({ Arr* t95576 = array(1); spread(t95576, get(get(c2_50169, NM(2066), SITE(61595)), NM(2535), SITE(61596))); const Value t95576r = invoke(t95575, NM(130), SITE(61597), t95576->a, uint32_t(t95576->n)); keep(t95576); t95576r; }); })) * 1.5) * grow3_50174))); t95569->put(NM(2536), Value((equal(mode_50168, TX(52)) ? (num(get(({ Value t95577 = get(c2_50169, NM(1458), SITE(61598)); element(t95577, get(G.S43_6792, NM(1458), SITE(61599))); }), NM(2023), SITE(61600))) * 1.25) : ({ double t95580 = (num(get(v_50170, NM(2012), SITE(61601))) * 1.05); Jmax(Jmax(60.0, t95580), num((less(i_50167, Value((-10.0)), 0) ? get(({ const Value t95578 = get(c2_50169, NM(1458), SITE(61602)); ({ const Value t95579[] = {Value((-1.0))}; invoke(t95578, NM(81), SITE(61603), t95579, uint32_t(1)); }); }), NM(2023), SITE(61604)) : Value(0.0)))); })))); t95569->put(NM(2066), get(c2_50169, NM(2066), SITE(61605))); t95569->put(NM(2102), tuned_50172); t95569->put(NM(752), ({ const Value t95581[] = {v_50170}; call(G.tankOf_27, undefined, t95581, uint32_t(1)); })); t95569->put(NM(1565), ({ const Value t95582[] = {i_50167}; call(G.track2_6797, undefined, t95582, uint32_t(1)); })); Value{t95569}; });
}
Value w6820(const Call& c) { (void)c;  return Value(f6820(c[0], c[1])); }
// pedal 195012
Value f6852(Value el2_50295, Value key7_50296) { 
Box* id_50297 = box(null);
Value set8_50298 = Value(function(w6853, "set8", 1, {key7_50296, el2_50295}, 2));

(void)({ const Value t96079 = el2_50295; ({ const Value t96080[] = {TX(5109), Value(function(w6855, "", 1, {Value(reinterpret_cast<uint64_t>(id_50297), 0), el2_50295, set8_50298, key7_50296}, 2))}; invoke(t96079, NM(2572), SITE(62187), t96080, uint32_t(2)); }); });
(void)({ const Value t96081 = el2_50295; ({ const Value t96082[] = {TX(5110), Value(function(w6856, "", 1, {Value(reinterpret_cast<uint64_t>(id_50297), 0), el2_50295, set8_50298, key7_50296}, 2))}; invoke(t96081, NM(2572), SITE(62188), t96082, uint32_t(2)); }); });
for (Walk t96083(listed({TX(5111), TX(5112), TX(5113)})); t96083.next();) { Value n3_50310 = t96083.now();
(void)({ const Value t96084 = el2_50295; ({ const Value t96085[] = {n3_50310, Value(function(w6857, "", 1, {Value(reinterpret_cast<uint64_t>(id_50297), 0), set8_50298, key7_50296, el2_50295}, 2))}; invoke(t96084, NM(2572), SITE(62189), t96085, uint32_t(2)); }); });
}
return set8_50298;
}
// sitIn 196976
Value f6883() { Globals& G = *now_; 
if (!G.shut2_6807) {
return undefined;
}
(void)({ const Value t96571 = G.tour_7109; invoke(t96571, NM(460), SITE(62684), nullptr, uint32_t(0)); });
(void)(G.shut2_6807 = truthy((G.inD_7113 = Value(false))));
(void)({ const Value t96572 = get(G.body2_6766, NM(18), SITE(62685)); ({ const Value t96573[] = {TX(637)}; invoke(t96572, NM(2593), SITE(62686), t96573, uint32_t(1)); }); });
return undefined;
}
// clock7 197819
Value f6908(Value t_50452) { Globals& G = *now_; 
Value time_50453 = ({ const Value t96984 = ({ const Value t96983 = get(get(G.S43_6792, NM(563), SITE(63146)), NM(2105), SITE(63147)); !t96983.none() ? t96983 : get(t_50452, NM(2625), SITE(63148)); }); ({ const Value t96985[] = {Value((truthy(get(get(G.S43_6792, NM(563), SITE(63149)), NM(2105), SITE(63150))) ? 3.0 : 2.0))}; invoke(t96984, NM(437), SITE(63151), t96985, uint32_t(1)); }); }); Value r4_50454 = call(G.rivalData_6825, undefined, nullptr, uint32_t(0)); Value R6_50455 = get(G.HUD_71, NM(563), SITE(63152)); Value up__50456 = call(G.band_82, undefined, nullptr, uint32_t(0));
Value s2_50457 = TX(2);
(void)({ const Value t96986[] = {r4_50454}; call(G.beside7_7195, undefined, t96986, uint32_t(1)); });
if (truthy(({ const Value t96990 = ({ const Value t96988 = ({ const Value t96987 = r4_50454; !truthy(t96987) ? t96987 : Value(less(get(t_50452, NM(1913), SITE(63153)), Value(2.0), 3)); }); !truthy(t96988) ? t96988 : Value(less(get(t_50452, NM(1912), SITE(63154)), Value(1.0), 1)); }); !truthy(t96990) ? t96990 : Value(!truthy(({ const Value t96989 = get(r4_50454, NM(779), SITE(63155)); !truthy(t96989) ? t96989 : Value(less(lengthOf(get(r4_50454, NM(1912), SITE(63156)), SITE(63157)), Value(2.0), 0)); }))); }))) {
{
Value g_50458 = get(r4_50454, NM(1912), SITE(63158)); Value FIN_50459 = get(get(get(G.S43_6792, NM(1146), SITE(63159)), NM(1565), SITE(63160)), NM(1853), SITE(63161)); double p_50460 = Jmin(num(get(t_50452, NM(1912), SITE(63162))), num(FIN_50459));
if ((looseEqual(get(get(G.S43_6792, NM(563), SITE(63163)), NM(359), SITE(63164)), null) || less(get(t_50452, NM(1912), SITE(63165)), FIN_50459, 0))) {
{
double k_50462 = 1.0;
while ((({ double t96991 = k_50462; (t96991 < (num(lengthOf(g_50458, SITE(63166))) - 1.0)); }) && less(element(g_50458, k_50462), Value(p_50460), 0))) {
(k_50462 = (k_50462 + 1.0));
}
(void)({ Value t96999 = get(G.S43_6792, NM(563), SITE(63169)); ({ const double t96998 = ({ double t96997 = ({ Value t96993 = get(t_50452, NM(97), SITE(63167)); (num(t96993) - num(({ const Value t96992 = get(r4_50454, NM(1079), SITE(63168)); truthy(t96992) ? t96992 : Value(0.0); }))); }); (t96997 - (({ double t96996 = (k_50462 - 1.0); (t96996 + ({ double t96995 = (p_50460 - num(element(g_50458, (k_50462 - 1.0)))); (t96995 / Jmax(0.01, ({ Value t96994 = element(g_50458, k_50462); (num(t96994) - num(element(g_50458, (k_50462 - 1.0)))); }))); })); }) / 10.0)); }); set(t96999, NM(359), Value(t96998), SITE(63170)); t96998; }); });
}
}
Value d_50461 = get(get(G.S43_6792, NM(563), SITE(63171)), NM(359), SITE(63172));
(void)(s2_50457 = glue({(truthy(({ const Value t97002 = get(r4_50454, NM(779), SITE(63174)); !truthy(t97002) ? t97002 : Value(less(d_50461, Value((-9.99)), 0)); })) ? TX(5247) : glue({({ const Value t97000 = Value(std::fabs(num(d_50461))); ({ const Value t97001[] = {Value(2.0)}; invoke(t97000, NM(437), SITE(63173), t97001, uint32_t(1)); }); }), TX(5076), (less(d_50461, Value(0.0), 0) ? TX(5248) : TX(2907))})), TX(67), ({ const Value t97004 = get(G.S43_6792, NM(563), SITE(63177)); Value t97003 = get(t97004, NM(425), SITE(63175)); if (!truthy(t97003)) { t97003 = (equal(get(r4_50454, NM(91), SITE(63181)), TX(5056)) ? TX(5249) : (truthy(({ const Value t97005 = get(G.S43_6792, NM(654), SITE(63179)); truthy(t97005) ? t97005 : get(r4_50454, NM(779), SITE(63180)); })) ? get(r4_50454, NM(91), SITE(63178)) : TX(5250))); set(t97004, NM(425), t97003, SITE(63176)); } t97003; })}));
}
}
(void)({ Value t97007 = G.ck_7193; ({ const Value t97006 = (equal(get(t_50452, NM(1913), SITE(63182)), Value(1.0)) ? TX(5251) : (truthy(up__50456) ? TX(2) : time_50453)); set(t97007, NM(109), t97006, SITE(63183)); t97006; }); });
(void)({ Value t97009 = G.cs_7194; ({ const Value t97008 = (truthy(up__50456) ? TX(2) : s2_50457); set(t97009, NM(109), t97008, SITE(63184)); t97008; }); });
(void)({ const Value t97010 = get(G.cs_7194, NM(18), SITE(63185)); ({ const Value t97011[] = {TX(272), Value((!equal(s2_50457, TX(2)) && less(get(get(G.S43_6792, NM(563), SITE(63186)), NM(359), SITE(63187)), Value(0.0), 3)))}; invoke(t97010, NM(19), SITE(63188), t97011, uint32_t(2)); }); });
(void)({ const Value t97012 = time_50453; set(R6_50455, NM(507), t97012, SITE(63189)); t97012; });
(void)({ const Value t97015 = (truthy(s2_50457) ? ({ const Value t97013 = Value(std::fabs(num(get(get(G.S43_6792, NM(563), SITE(63190)), NM(359), SITE(63191))))); ({ const Value t97014[] = {Value(2.0)}; invoke(t97013, NM(437), SITE(63192), t97014, uint32_t(1)); }); }) : TX(2)); set(R6_50455, NM(359), t97015, SITE(63193)); t97015; });
(void)({ const bool t97016 = (!equal(s2_50457, TX(2)) && less(get(get(G.S43_6792, NM(563), SITE(63194)), NM(359), SITE(63195)), Value(0.0), 3)); set(R6_50455, NM(1507), Value(t97016), SITE(63196)); t97016; });
return undefined;
}
// slim 714
Value w7025(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t98619[] = {Value((num(global(NM(9), SITE(64926))) * 0.065)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t98619, uint32_t(3)); });
}
// shows 721
Value w7028(const Call& c) { Globals& G = *now_; (void)c;     Value k_50804 = c[0]; 
return Value((!(((equal(k_50804, TX(5439)) && !truthy(get(G.EYE_113, NM(654), SITE(64940)))) && equal(get(G.HUD_71, NM(474), SITE(64941)), Value(1.0))) && !truthy(get(G.HUD_71, NM(147), SITE(64942)))) && ({ Value t98631 = ({ const Value t98629 = element(({ Value t98628 = G.SHOWN_80; element(t98628, (truthy(get(G.EYE_113, NM(654), SITE(64943))) ? TX(3356) : TX(3063))); }), k_50804); !t98629.none() ? t98629 : Value((-1.0)); }); less(t98631, (truthy(({ const Value t98630 = get(G.HUD_71, NM(147), SITE(64945)); !truthy(t98630) ? t98630 : Value(less(global(NM(10), SITE(64946)), Value(680.0), 1)); })) ? Value(0.0) : get(G.HUD_71, NM(474), SITE(64944))), 3); })));
}
// flanks 908
Value w7067(const Call& c) { Globals& G = *now_; (void)c;     Value w_50959 = c[0]; 
return (truthy(get(G.HUD_71, NM(474), SITE(65158))) ? listed({Value(0.0), Value(0.0)}) : listed({({ const Value t98942[] = {w_50959}; call(G.flank_109, undefined, t98942, uint32_t(1)); }), (truthy(({ const Value t98944 = get(G.low_68, NM(2579), SITE(65157)); !truthy(t98944) ? t98944 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); })) ? Value(0.0) : ({ const Value t98943[] = {w_50959}; call(G.flank_109, undefined, t98943, uint32_t(1)); }))}));
}
// function 1103
Value w7104(const Call& c) { (void)c;     Value c2_51105 = c[0]; 
return element(c2_51105, 0.0);
}
// function 1540
Value w7171(const Call& c) { (void)c;   const Value l2_51467 = c.fn->held_()[0]; const double H7_51450 = num(c.fn->held_()[1]); const Value clk2_51378 = c.fn->held_()[2]; const Value mix40_51379 = c.fn->held_()[3]; const Value a0_51434 = c.fn->held_()[4]; const Value a1_51435 = c.fn->held_()[5]; const double n3_51449 = num(c.fn->held_()[6]); const Value x_51430 = c.fn->held_()[7]; const Value r4_51432 = c.fn->held_()[8]; const Value q2_51440 = c.fn->held_()[9]; const Value y_51431 = c.fn->held_()[10]; const Value st6_51439 = c.fn->held_()[11]; const Value fit5_51444 = c.fn->held_()[12];  Value i_51468 = c[0]; Value k_51469 = c[1]; 
if (!truthy(k_51469)) {
return Value(true);
}
const Value t99930 = listOf(f7168(i_51468, clk2_51378, mix40_51379, a0_51434, a1_51435, n3_51449, x_51430, r4_51432, q2_51440, y_51431)); Value a2_51470 = element(t99930, 0.0); Value b_51471 = element(t99930, 1.0); const Value t99931 = listOf(f7168(element(l2_51467, (num(k_51469) - 1.0)), clk2_51378, mix40_51379, a0_51434, a1_51435, n3_51449, x_51430, r4_51432, q2_51440, y_51431)); Value c2_51472 = element(t99931, 0.0); Value d_51473 = element(t99931, 1.0);
return Value((({ double t99933 = std::fabs((num(a2_51470) - num(c2_51472))); (t99933 > ((({ double t99932 = f7167(Value(toStr(Value((num(i_51468) * 10.0)))), st6_51439, r4_51432, fit5_51444, H7_51450); (t99932 + f7167(Value(toStr(Value((num(element(l2_51467, (num(k_51469) - 1.0))) * 10.0)))), st6_51439, r4_51432, fit5_51444, H7_51450)); }) / 2.0) + (0.22 * H7_51450))); }) || (std::fabs((num(b_51471) - num(d_51473))) > (1.16 * H7_51450))));
}
// live 1737
Value w7188(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_51382 = c.fn->held_()[0]; const Value water5_51383 = c.fn->held_()[1]; const Value fuel2_51384 = c.fn->held_()[2]; const Value oilP2_51381 = c.fn->held_()[3]; const Value volt2_51386 = c.fn->held_()[4]; const Value ITAL_51395 = c.fn->held_()[5];  Value p_51568 = c[0]; Value S44_51569 = c[1]; Value D11_51570 = c[2]; Value v_51571 = c[3]; 
Value t_51572 = get(v_51571, NM(174), SITE(66237));
(void)({ const Value t100218 = listed({({ const Value t100213[] = {t_51572}; call(oilT2_51382, undefined, t100213, uint32_t(1)); }), ({ const Value t100214[] = {t_51572}; call(water5_51383, undefined, t100214, uint32_t(1)); }), ({ const Value t100215[] = {t_51572, D11_51570}; call(fuel2_51384, undefined, t100215, uint32_t(2)); }), ({ const Value t100216[] = {t_51572}; call(oilP2_51381, undefined, t100216, uint32_t(1)); }), ({ const Value t100217[] = {t_51572}; call(volt2_51386, undefined, t100217, uint32_t(1)); })}); ({ const Value t100219[] = {Value(function(w7189, "", 2, {p_51568, self}, 2))}; invoke(t100218, NM(21), SITE(66238), t100219, uint32_t(1)); }); });
(void)({ const Value t100220 = p_51568; ({ const Value t100221[] = {get(v_51571, NM(38), SITE(66239)), Value((-61.0)), Value(58.0), Value(19.0), ({ const Value t100222 = v_51571; ({ const Value t100223[] = {TX(5599), TX(5612)}; invoke(t100222, NM(190), SITE(66240), t100223, uint32_t(2)); }); }), ({ Obj* t100224 = object(2); copyInto(t100224, ITAL_51395); t100224->put(NM(1961), Value(17.0)); Value{t100224}; })}; invoke(t100220, NM(2747), SITE(66241), t100221, uint32_t(6)); }); });
(void)({ const Value t100225 = p_51568; ({ const Value t100226[] = {get(v_51571, NM(1119), SITE(66242)), Value((-28.0)), Value(54.0), Value(14.5), TX(5599), ({ Obj* t100227 = object(2); copyInto(t100227, ITAL_51395); t100227->put(NM(1961), Value(36.0)); Value{t100227}; })}; invoke(t100225, NM(2747), SITE(66243), t100226, uint32_t(6)); }); });
(void)({ const Value t100228 = p_51568; ({ const Value t100229[] = {get(v_51571, NM(2755), SITE(66244)), Value((-28.0)), Value(66.6), Value(6.8), TX(5600), made(SHAPE(1303), {Value(1.0), Value(36.0)})}; invoke(t100228, NM(39), SITE(66245), t100229, uint32_t(6)); }); });
(void)({ const Value t100230 = p_51568; ({ const Value t100231[] = {Value((-40.0)), Value(0.0), ({ const Value t100232 = p_51568; ({ const Value t100233[] = {S44_51569, get(v_51571, NM(0), SITE(66246))}; invoke(t100232, NM(1510), SITE(66247), t100233, uint32_t(2)); }); }), TX(5613), Value(82.0), Value(5.4), TX(5599), Value(18.0)}; invoke(t100230, NM(1520), SITE(66248), t100231, uint32_t(8)); }); });
(void)({ const Value t100234 = p_51568; ({ const Value t100235[] = {Value((-40.0)), Value(0.0), Value(9.0), TX(5614)}; invoke(t100234, NM(349), SITE(66249), t100235, uint32_t(4)); }); });
(void)({ const Value t100236 = p_51568; ({ const Value t100237[] = {Value((-40.0)), Value(0.0), Value(9.0), Value(1.2), TX(5615)}; invoke(t100236, NM(48), SITE(66250), t100237, uint32_t(5)); }); });
return undefined;
}
// back 1930
Value w7202(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_51392 = c.fn->held_()[0]; const Value U2_51389 = c.fn->held_()[1]; const Value clk2_51378 = c.fn->held_()[2]; const Value TOP17_51400 = c.fn->held_()[3]; const Value bodyOf3_51390 = c.fn->held_()[4]; const Value figured_51408 = c.fn->held_()[5]; const Value LEAN0_51398 = c.fn->held_()[6];  Value p_51651 = c[0]; Value S44_51652 = c[1]; Value D11_51653 = c[2]; 
Value W9_51654 = TX(5695); Value dim15_51655 = TX(5696);
(void)({ const Value t100506 = p_51651; ({ const Value t100507[] = {row({-160.0, -72.0, -146.0, -97.0, 146.0, -97.0, 160.0, -72.0, 160.0, 26.0, -160.0, 26.0}), listed({Value(12.0), Value(18.0), Value(18.0), Value(12.0), Value(8.0), Value(8.0)}), TX(5697), TX(5698), Value(1.4)}; invoke(t100506, NM(509), SITE(66404), t100507, uint32_t(5)); }); });
(void)({ const Value t100508 = p_51651; ({ const Value t100509[] = {Value((-150.0)), Value((-93.0)), Value(300.0), Value(113.0), Value(12.0), TX(5699), TX(5700)}; invoke(t100508, NM(488), SITE(66405), t100509, uint32_t(7)); }); });
for (Walk t100510(listed({listed({Value((-108.0)), Value(41.0)}), listed({Value((-11.0)), Value(52.0)}), listed({Value(97.0), Value(54.0)})})); t100510.next();) { const Value t100511 = listOf(t100510.now()); Value x_51657 = element(t100511, 0.0); Value r4_51658 = element(t100511, 1.0);
{
(void)({ const Value t100512 = p_51651; ({ const Value t100513[] = {x_51657, Value((-38.0)), r4_51658, TX(5701)}; invoke(t100512, NM(349), SITE(66406), t100513, uint32_t(4)); }); });
(void)({ const Value t100514 = p_51651; ({ const Value t100515[] = {x_51657, Value((-38.0)), Value((num(r4_51658) - 1.4)), TX(5702), TX(5703)}; invoke(t100514, NM(925), SITE(66407), t100515, uint32_t(5)); }); });
}
}
(void)({ const Value t100516 = p_51651; ({ const Value t100517[] = {S44_51652, Value(51.0), made(SHAPE(1297), {listed({Value(9.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W9_51654, W9_51654, W9_51654}), TX(5704)})}; invoke(t100516, NM(2748), SITE(66408), t100517, uint32_t(3)); }); });
(void)({ const Value t100518 = p_51651; ({ const Value t100519[] = {S44_51652, get(S44_51652, NM(24), SITE(66409)), get(S44_51652, NM(130), SITE(66410)), Value(49.0), Value(4.6), TX(5705)}; invoke(t100518, NM(1121), SITE(66411), t100519, uint32_t(6)); }); });
(void)({ const Value t100520 = p_51651; ({ const Value t100521[] = {S44_51652, Value(35.0), Value(12.0), W9_51654, made(SHAPE(1313), {SANS3_51392})}; invoke(t100520, NM(2749), SITE(66412), t100521, uint32_t(5)); }); });
(void)({ const Value t100522 = p_51651; ({ const Value t100523[] = {add(TX(5534), get(S44_51652, NM(2750), SITE(66413))), Value(97.0), Value((-55.0)), Value(7.0), dim15_51655, made(SHAPE(1311), {Value(5.4), Value(26.0)})}; invoke(t100522, NM(440), SITE(66414), t100523, uint32_t(6)); }); });
(void)({ Value t100524 = f7161(D11_51653, TOP17_51400, bodyOf3_51390); f7172(p_51651, (-11.0), (-38.0), 54.0, t100524, made(SHAPE(1309), {Value(20.0), W9_51654, Value((-124.0)), Value(124.0)}), figured_51408, LEAN0_51398, U2_51389); });
(void)({ const Value t100525 = p_51651; ({ const Value t100526[] = {get(U2_51389, NM(126), SITE(66415)), Value((-11.0)), Value((-56.0)), Value(8.0), dim15_51655}; invoke(t100525, NM(440), SITE(66416), t100526, uint32_t(5)); }); });

(void)f7203((-90.0), TX(5494), 4.0, clk2_51378, p_51651, W9_51654, dim15_51655);
(void)f7203(0.0, TX(5491), 0.0, clk2_51378, p_51651, W9_51654, dim15_51655);
(void)f7203(90.0, TX(4147), 4.0, clk2_51378, p_51651, W9_51654, dim15_51655);
(void)({ const Value t100527 = p_51651; ({ const Value t100528[] = {Value((-104.0)), Value(32.0), Value(208.0), Value(66.0), Value(8.0), TX(5597), TX(4418), Value(1.3)}; invoke(t100527, NM(488), SITE(66417), t100528, uint32_t(8)); }); });
for (Walk t100529(get(self, NM(1204), SITE(66418))); t100529.next();) { const Value t100530 = listOf(t100529.now()); Value x_51667 = element(t100530, 0.0); Value n3_51668 = element(t100530, 1.0);
{
(void)({ const Value t100531 = p_51651; ({ const Value t100532[] = {x_51667, Value(65.0), Value(29.0), TX(5517)}; invoke(t100531, NM(349), SITE(66419), t100532, uint32_t(4)); }); });
(void)({ const Value t100533 = p_51651; ({ const Value t100534[] = {x_51667, Value(65.0), Value(28.0), Value(1.6), TX(5706)}; invoke(t100533, NM(48), SITE(66420), t100534, uint32_t(5)); }); });
(void)({ const Value t100535 = p_51651; ({ const Value t100536[] = {x_51667, Value(65.0), Value(26.0), Value((truthy(x_51667) ? (-120.0) : 0.0)), Value((truthy(x_51667) ? 120.0 : 360.0)), made(SHAPE(1299), {Value((truthy(x_51667) ? 6.0 : 12.0)), n3_51668, TX(5707), Value(1.2), W9_51654, Value(6.8), Value(0.5), (less(x_51667, Value(0.0), 0) ? TX(5704) : null)})}; invoke(t100535, NM(589), SITE(66421), t100536, uint32_t(6)); }); });
}
}
for (Walk t100537(listed({Value((-132.0)), Value(132.0)})); t100537.next();) { Value x_51669 = t100537.now();
(void)({ const Value t100538 = p_51651; ({ const Value t100539[] = {Value((num(x_51669) - 21.0)), Value(40.0), Value(42.0), Value(50.0), Value(5.0), TX(5597), TX(5686), Value(1.0)}; invoke(t100538, NM(488), SITE(66422), t100539, uint32_t(8)); }); });
}
return undefined;
}
// max 1993
Value w7206(const Call& c) { (void)c;      
return Value(14000.0);
}
// function 2378
Value w7233(const Call& c) { (void)c;   const Value p_51873 = c.fn->held_()[0];  const Value t101149 = listOf(c[0]); Value c2_51884 = element(t101149, 0.0); Value on14_51885 = element(t101149, 1.0); Value i_51886 = c[1]; 
return ({ const Value t101150 = p_51873; ({ const Value t101151[] = {Value(((-64.0) + (num(i_51886) * 17.0))), Value(79.0), Value(12.0), Value(6.0), Value(1.4), (truthy(on14_51885) ? c2_51884 : TX(5835))}; invoke(t101150, NM(488), SITE(66781), t101151, uint32_t(6)); }); });
}
// disc 4977
Value w7438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_53253 = c[0]; Value py2_53254 = c[1]; Value r4_53255 = c[2]; Value c2_53256 = c[3]; 
if (truthy(({ const Value t104071 = c2_53256; !truthy(t104071) ? t104071 : Value(equal(get(self, NM(942), SITE(68557)), c2_53256)); }))) {
{
(void)({ const Value t104072 = self; ({ const Value t104073[] = {px3_53253, py2_53254, r4_53255, TX(5765), TX(5766)}; invoke(t104072, NM(925), SITE(68558), t104073, uint32_t(5)); }); });
return undefined;
}
}
if (truthy(({ const Value t104081 = ({ const Value t104077 = get(self, NM(2773), SITE(68559)); truthy(t104077) ? t104077 : ({ const Value t104076 = get(self, NM(36), SITE(68560)); !truthy(t104076) ? t104076 : ({ const Value t104074 = self; ({ const Value t104075[] = {px3_53253, py2_53254}; invoke(t104074, NM(159), SITE(68561), t104075, uint32_t(2)); }); }); }); }); truthy(t104081) ? t104081 : Value(((equal(Value(kindOf(c2_53256)), TX(495)) && less(r4_53255, Value(4.0), 0)) && (less(get(({ const Value t104078[] = {c2_53256}; call(G.hue_149, undefined, t104078, uint32_t(1)); }), NM(117), SITE(68562)), Value(0.88), 1) || (less(get(({ const Value t104079[] = {c2_53256}; call(G.hue_149, undefined, t104079, uint32_t(1)); }), NM(103), SITE(68563)), Value(0.5), 1) && less(get(({ const Value t104080[] = {c2_53256}; call(G.hue_149, undefined, t104080, uint32_t(1)); }), NM(117), SITE(68564)), Value(0.3), 1))))); }))) {
(void)({ const Value t104082[] = {px3_53253, py2_53254, r4_53255, (equal(Value(kindOf(c2_53256)), TX(495)) ? ({ const Value t104083 = self; ({ const Value t104084[] = {c2_53256}; invoke(t104083, NM(186), SITE(68565), t104084, uint32_t(1)); }); }) : c2_53256)}; call(superGet(HOMECLASS, NM(349), false, self), self, t104082, uint32_t(4)); });
}
return undefined;
}
// live 5409
Value w7481(const Call& c) { Globals& G = *now_; (void)c;     Value p_53436 = c[0]; Value S44_53437 = c[1]; Value D11_53438 = c[2]; Value v_53439 = c[3]; 
Value t_53440 = get(v_53439, NM(174), SITE(68975));
for (Walk t104715(listed({listed({Value((-101.0)), Value((-48.0)), ({ const Value t104717[] = {t_53440}; call(G.oilP_154, undefined, t104717, uint32_t(1)); })}), listed({Value((-101.0)), Value(24.0), ({ const Value t104718[] = {t_53440}; call(G.oilT_155, undefined, t104718, uint32_t(1)); })}), listed({Value(101.0), Value((-48.0)), ({ const Value t104719[] = {t_53440, D11_53438}; call(G.press_158, undefined, t104719, uint32_t(2)); })}), listed({Value(101.0), Value(24.0), ({ const Value t104720[] = {t_53440}; call(G.water_156, undefined, t104720, uint32_t(1)); })})})); t104715.next();) { const Value t104716 = listOf(t104715.now()); Value px3_53441 = element(t104716, 0.0); Value py2_53442 = element(t104716, 1.0); Value f3_53443 = element(t104716, 2.0);
{
(void)({ const Value t104721 = p_53436; ({ const Value t104722[] = {px3_53441, py2_53442, ({ const Value t104723[] = {Value(((-116.0) + (232.0 * num(({ const Value t104724[] = {f3_53443}; call(G.clamp2_136, undefined, t104724, uint32_t(1)); })))))}; call(G.clk_137, undefined, t104723, uint32_t(1)); }), TX(5566), Value(18.5), Value(3.2), TX(6269), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t104721, NM(1520), SITE(68976), t104722, uint32_t(9)); }); });
(void)({ const Value t104725 = p_53436; ({ const Value t104726[] = {px3_53441, py2_53442, Value(5.0), TX(5832)}; invoke(t104725, NM(349), SITE(68977), t104726, uint32_t(4)); }); });
}
}
(void)({ const Value t104727 = p_53436; ({ const Value t104728[] = {get(v_53439, NM(38), SITE(68978)), Value((-27.0)), Value(84.5), Value(15.0), ({ const Value t104729 = v_53439; ({ const Value t104730[] = {TX(6300), TX(6301)}; invoke(t104729, NM(190), SITE(68979), t104730, uint32_t(2)); }); }), ({ Obj* t104731 = object(2); copyInto(t104731, G.BOLD_170); t104731->put(NM(1961), Value(20.0)); Value{t104731}; })}; invoke(t104727, NM(2747), SITE(68980), t104728, uint32_t(6)); }); });
(void)({ const Value t104732 = p_53436; ({ const Value t104733[] = {get(v_53439, NM(1119), SITE(68981)), Value(3.0), Value(84.5), Value(13.0), TX(6300), ({ Obj* t104734 = object(2); copyInto(t104734, G.SANS_166); t104734->put(NM(1961), Value(26.0)); Value{t104734}; })}; invoke(t104732, NM(2747), SITE(68982), t104733, uint32_t(6)); }); });
(void)({ const Value t104735 = p_53436; ({ const Value t104736[] = {get(v_53439, NM(2755), SITE(68983)), Value(30.0), Value(85.0), Value(7.0), TX(6300), made(SHAPE(1353), {Value(22.0), Value(700.0)})}; invoke(t104735, NM(39), SITE(68984), t104736, uint32_t(6)); }); });
(void)({ const Value t104737 = p_53436; ({ const Value t104738[] = {Value(0.0), Value((-8.0)), ({ const Value t104739 = p_53436; ({ const Value t104740[] = {S44_53437, get(v_53439, NM(0), SITE(68985))}; invoke(t104739, NM(1510), SITE(68986), t104740, uint32_t(2)); }); }), TX(5537), Value(74.0), Value(5.6), TX(6302), Value(0.0)}; invoke(t104737, NM(1520), SITE(68987), t104738, uint32_t(8)); }); });
(void)({ const Value t104741 = p_53436; ({ const Value t104742[] = {Value(0.0), Value((-8.0)), Value(17.0), TX(1915)}; invoke(t104741, NM(349), SITE(68988), t104742, uint32_t(4)); }); });
(void)({ const Value t104743 = p_53436; ({ const Value t104744[] = {Value(0.0), Value((-8.0)), Value(17.0), Value(1.0), TX(6303)}; invoke(t104743, NM(48), SITE(68989), t104744, uint32_t(5)); }); });
return undefined;
}
// cell 6232
Value w7543(const Call& c) { (void)c; Value self = c.self;    Value p_53785 = c[0]; Value f3_53786 = c[1]; Value c2_53787 = c[2]; 
Value x_53788 = ({ const Value t105956 = self; ({ const Value t105957[] = {f3_53786}; invoke(t105956, NM(481), SITE(69752), t105957, uint32_t(1)); }); }); Value y_53789 = ({ const Value t105958 = self; ({ const Value t105959[] = {f3_53786}; invoke(t105958, NM(485), SITE(69753), t105959, uint32_t(1)); }); });
(void)({ const Value t105960 = p_53785; ({ const Value t105961[] = {listed({Value(((num(x_53788) - 2.6) + 4.0)), Value((num(y_53789) - 22.0)), add(add(x_53788, Value(2.4)), Value(4.0)), Value((num(y_53789) - 24.5)), Value((num(add(x_53788, Value(2.4))) - 4.0)), y_53789, Value(((num(x_53788) - 2.6) - 4.0)), add(y_53789, Value(2.5))})}; invoke(t105960, NM(314), SITE(69754), t105961, uint32_t(1)); }); });
(void)({ const Value t105962 = c2_53787; set(get(p_53785, NM(7), SITE(69755)), NM(27), t105962, SITE(69756)); t105962; });
(void)({ const Value t105963 = get(p_53785, NM(7), SITE(69757)); invoke(t105963, NM(204), SITE(69758), nullptr, uint32_t(0)); });
return undefined;
}
// live 6376
Value w7558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53851 = c[0]; Value S44_53852 = c[1]; Value D11_53853 = c[2]; Value v_53854 = c[3]; 
(void)({ const Value t106154 = p_53851; ({ const Value t106155[] = {get(v_53854, NM(1119), SITE(69879)), Value(78.0), Value(30.5), Value(13.0), TX(6556), ({ Obj* t106156 = object(2); copyInto(t106156, G.SANS_166); t106156->put(NM(1961), Value(37.0)); Value{t106156}; })}; invoke(t106154, NM(2747), SITE(69880), t106155, uint32_t(6)); }); });
(void)({ const Value t106157 = p_53851; ({ const Value t106158[] = {get(v_53854, NM(2755), SITE(69881)), Value(78.0), Value(48.0), Value(7.6), TX(6558), made(SHAPE(1301), {Value(30.0)})}; invoke(t106157, NM(39), SITE(69882), t106158, uint32_t(6)); }); });
(void)({ const Value t106159 = p_53851; ({ const Value t106160[] = {get(v_53854, NM(38), SITE(69883)), Value(0.0), Value(45.0), Value(22.0), ({ const Value t106161 = v_53854; ({ const Value t106162[] = {TX(6556), TX(6560)}; invoke(t106161, NM(190), SITE(69884), t106162, uint32_t(2)); }); }), ({ Obj* t106163 = object(2); copyInto(t106163, G.SANS_166); t106163->put(NM(1961), Value(24.0)); Value{t106163}; })}; invoke(t106159, NM(2747), SITE(69885), t106160, uint32_t(6)); }); });
(void)({ const Value t106164 = p_53851; ({ const Value t106165[] = {Value(78.0), Value(0.0), ({ const Value t106166 = p_53851; ({ const Value t106167[] = {get(self, NM(806), SITE(69886)), Value(({ Value t106168 = get(v_53854, NM(1992), SITE(69887)); (num(t106168) * num(get(G.U_21, NM(152), SITE(69888)))); }))}; invoke(t106166, NM(1510), SITE(69889), t106167, uint32_t(2)); }); }), TX(5537), Value(61.0), Value(5.0), TX(5562), Value(10.0)}; invoke(t106164, NM(1520), SITE(69890), t106165, uint32_t(8)); }); });
(void)({ const Value t106169 = p_53851; ({ const Value t106170[] = {Value(78.0), Value(0.0), Value(11.0), TX(5578)}; invoke(t106169, NM(349), SITE(69891), t106170, uint32_t(4)); }); });
(void)({ const Value t106171 = p_53851; ({ const Value t106172[] = {Value((-78.0)), Value(0.0), ({ const Value t106173 = p_53851; ({ const Value t106174[] = {S44_53852, get(v_53854, NM(0), SITE(69892))}; invoke(t106173, NM(1510), SITE(69893), t106174, uint32_t(2)); }); }), TX(5537), Value(61.0), Value(5.0), TX(5562), Value(10.0)}; invoke(t106171, NM(1520), SITE(69894), t106172, uint32_t(8)); }); });
(void)({ const Value t106175 = p_53851; ({ const Value t106176[] = {Value((-78.0)), Value(0.0), Value(11.0), TX(5578)}; invoke(t106175, NM(349), SITE(69895), t106176, uint32_t(4)); }); });
return undefined;
}
// scale 8371
Value w7788(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54920 = c[0]; Value c2_54921 = c[1]; Value ink2_54922 = c[2]; 
const Value t108687 = c2_54921; needObject(t108687); Value r4_54923 = get(t108687, NM(61), SITE(72165)); Value n3_54924 = get(t108687, NM(815), SITE(72166)); const Value t108688 = listOf(get(c2_54921, NM(103), SITE(72167))); Value lo_54925 = element(t108688, 0.0); Value hi_54926 = element(t108688, 1.0); Value kc_54927 = get(p_54920, NM(2789), SITE(72168)); Value X_54928 = ({ Value t108689 = get(c2_54921, NM(7), SITE(72169)); add(t108689, element(get(c2_54921, NM(442), SITE(72170)), 0.0)); }); Value Y_54929 = ({ Value t108690 = get(c2_54921, NM(485), SITE(72171)); add(t108690, element(get(c2_54921, NM(442), SITE(72172)), 1.0)); }); double ro_54930 = (num(r4_54923) * ((less(get(c2_54921, NM(2804), SITE(72176)), Value(0.9), 1) && !truthy(get(c2_54921, NM(488), SITE(72177)))) ? 0.92 : (truthy(({ const Value t108691 = element(get(c2_54921, NM(442), SITE(72174)), 0.0); truthy(t108691) ? t108691 : element(get(c2_54921, NM(442), SITE(72175)), 1.0); })) ? (truthy(get(c2_54921, NM(488), SITE(72173))) ? 1.0 : 0.8) : 0.9))); Value I2_54931 = get(c2_54921, NM(1302), SITE(72178));
(void)({ const Value t108692 = lo_54925; set(c2_54921, NM(319), t108692, SITE(72179)); t108692; });
(void)({ const Value t108693 = hi_54926; set(c2_54921, NM(320), t108693, SITE(72180)); t108693; });
if (truthy(get(c2_54921, NM(775), SITE(72181)))) {
{
}
}
if (truthy(get(c2_54921, NM(585), SITE(72182)))) {
{
Value a2_54935 = ({ const Value t108694 = self; ({ const Value t108695[] = {c2_54921, element(get(c2_54921, NM(585), SITE(72183)), 0.0)}; invoke(t108694, NM(2664), SITE(72184), t108695, uint32_t(2)); }); }); Value b_54936 = ({ const Value t108696 = self; ({ const Value t108697[] = {c2_54921, element(get(c2_54921, NM(585), SITE(72185)), 1.0)}; invoke(t108696, NM(2664), SITE(72186), t108697, uint32_t(2)); }); });
(void)({ const Value t108698 = p_54920; ({ const Value t108699[] = {X_54928, Y_54929, Value((ro_54930 - (num(r4_54923) * 0.06))), Value(({ double t108700 = (num(r4_54923) * 0.1); Jmax(t108700, (1.0 / num(kc_54927))); })), ({ const Value t108701[] = {TX(6789), TX(6790)}; call(ink2_54922, undefined, t108701, uint32_t(2)); }), Value(Jmin(num(a2_54935), num(b_54936))), Value(Jmax(num(a2_54935), num(b_54936)))}; invoke(t108698, NM(48), SITE(72187), t108699, uint32_t(7)); }); });
}
}
double many4_54933 = ((({ double t108703 = ((((std::fabs(({ Value t108702 = element(get(c2_54921, NM(60), SITE(72188)), 1.0); (num(t108702) - num(element(get(c2_54921, NM(60), SITE(72189)), 0.0))); })) * M_PI) / 180.0) * ro_54930) * num(kc_54927)); (t108703 / (num(n3_54924) * 2.0)); }) > 3.4) ? 2.0 : 1.0);
{ double i_54937 = 0.0;
for (; ({ double t108705 = i_54937; (t108705 <= (num(n3_54924) * many4_54933)); }); (i_54937 = (i_54937 + 1.0))) {
{
Value a2_54938 = ({ const Value t108706 = self; ({ const Value t108707[] = {c2_54921, ({ const Value t108708[] = {lo_54925, hi_54926, Value(((i_54937 / num(n3_54924)) / many4_54933))}; call(G.mix2_189, undefined, t108708, uint32_t(3)); })}; invoke(t108706, NM(2664), SITE(72190), t108707, uint32_t(2)); }); }); double C7_54939 = std::cos(num(a2_54938)); double s2_54940 = std::sin(num(a2_54938)); double l_54941 = (num(r4_54923) * (truthy(Jmod(i_54937, many4_54933)) ? 0.09 : 0.16));
(void)({ const Value t108709 = p_54920; ({ const Value t108710[] = {I2_54931, Value(f7789((truthy(Jmod(i_54937, many4_54933)) ? 0.025 : 0.045), r4_54923, kc_54927)), add(X_54928, Value((C7_54939 * ro_54930))), add(Y_54929, Value((s2_54940 * ro_54930))), add(X_54928, Value((C7_54939 * (ro_54930 - l_54941)))), add(Y_54929, Value((s2_54940 * (ro_54930 - l_54941))))}; invoke(t108709, NM(49), SITE(72191), t108710, uint32_t(6)); }); });
}
} }
(void)({ const double t108711 = ro_54930; set(c2_54921, NM(2805), Value(t108711), SITE(72192)); t108711; });
return undefined;
}
// mark 8717
Value w7831(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55091 = c[0]; 
if (!truthy(get(self, NM(220), SITE(72720)))) {
return undefined;
}
Value t_55092 = call(G.now_242, undefined, nullptr, uint32_t(0)); double d_55093 = (num(t_55092) - num(get(self, NM(2837), SITE(72721))));
(void)({ const Value t109231 = t_55092; set(self, NM(2837), t109231, SITE(72722)); t109231; });
(void)({ Value t109234 = get(self, NM(124), SITE(72724)); ({ const Value t109233 = add(({ const Value t109232 = element(get(self, NM(124), SITE(72723)), k_55091); truthy(t109232) ? t109232 : Value(0.0); }), Value(d_55093)); put(t109234, k_55091, t109233); t109233; }); });
return undefined;
}
// span2 9094
Value w7887(const Call& c) { (void)c;     Value L5_55292 = c[0]; Value v_55293 = c[1]; Value way4_55294 = c[2]; 
double a2_55295 = 9.0; double b_55296 = (-9.0);
for (Walk t109743(L5_55292); t109743.next();) { Value l_55297 = t109743.now();
{ double i_55298 = 0.0; double j_55299 = (num(lengthOf(l_55297, SITE(73121))) - 1.0);
for (; ({ double t109746 = i_55298; less(Value(t109746), lengthOf(l_55297, SITE(73122)), 0); }); (void)(j_55299 = ({ const double t109744 = i_55298; i_55298 = (t109744 + 1.0); t109744; }))) {
{
Value p_55300 = element(l_55297, j_55299); Value q2_55301 = element(l_55297, i_55298);
if (({ bool t109747 = less(element(p_55300, way4_55294), v_55293, 1); !(t109747 == less(element(q2_55301, way4_55294), v_55293, 1)); })) {
{
Value x_55302 = ({ Value t109752 = element(p_55300, (1.0 - num(way4_55294))); add(t109752, Value(({ double t109751 = ({ double t109749 = ({ Value t109748 = element(q2_55301, (1.0 - num(way4_55294))); (num(t109748) - num(element(p_55300, (1.0 - num(way4_55294))))); }); (t109749 * (num(v_55293) - num(element(p_55300, way4_55294)))); }); (t109751 / ({ Value t109750 = element(q2_55301, way4_55294); (num(t109750) - num(element(p_55300, way4_55294))); })); }))); });
(void)(a2_55295 = Jmin(a2_55295, num(x_55302)));
(void)(b_55296 = Jmax(b_55296, num(x_55302)));
}
}
}
} }
}
return (({ double t109753 = b_55296; (t109753 > a2_55295); }) ? listed({Value(a2_55295), Value(b_55296)}) : null);
}
// idOf 10598
Value w7987(const Call& c) { (void)c;     Value name_55930 = c[0]; 
double h4_55931 = 7.0;
for (Walk t110959(Value(toStr(name_55930))); t110959.next();) { Value c2_55932 = t110959.now();
(void)(h4_55931 = Jmod(num(({ double t110962 = (h4_55931 * 31.0); add(Value(t110962), ({ const Value t110960 = c2_55932; ({ const Value t110961[] = {Value(0.0)}; invoke(t110960, NM(738), SITE(74012), t110961, uint32_t(1)); }); })); })), 9973.0));
}
return Value(h4_55931);
}
// rod 11038
Value w8037(const Call& c) { (void)c;     Value K2_56136 = c[0]; Value a2_56137 = c[1]; Value b_56138 = c[2]; Value r4_56139 = c[3]; Value k_56140 = c[4]; Value t111196 = c[5]; if (t111196.undef()) t111196 = Value(6.0); Value n3_56141 = t111196; 
return ({ const Value t111197 = K2_56136; ({ const Value t111198[] = {listed({listed({element(a2_56137, 0.0), element(a2_56137, 1.0), element(a2_56137, 2.0), r4_56139, r4_56139}), listed({element(b_56138, 0.0), element(b_56138, 1.0), element(b_56138, 2.0), r4_56139, r4_56139})}), k_56140, n3_56141, Value(1.0), Value(0.2)}; invoke(t111197, NM(496), SITE(74097), t111198, uint32_t(5)); }); });
}
// nose 11835
Value w8123(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56412 = c[0]; 
(void)({ const Value t111973 = P15_56412; ({ const Value t111974[] = {TX(6971), Value(2.6), TX(70), Value(1.0)}; invoke(t111973, NM(128), SITE(74309), t111974, uint32_t(4)); }); });
(void)f97(P15_56412, TX(6972), Value(50.0), Value(68.0), Value(65.0), Value(59.0), 6.0, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t111975 = P15_56412; ({ const Value t111976[] = {TX(143), ({ const Value t111977[] = {Value(70.0), Value(45.4), Value(6.4), Value(2.4)}; call(G.ov3_446, undefined, t111977, uint32_t(4)); })}; invoke(t111975, NM(133), SITE(74310), t111976, uint32_t(2)); }); });
(void)({ const Value t111978[] = {P15_56412, ({ const Value t111979[] = {Value(24.0), Value(28.0), Value(42.0), Value(34.0), Value(9.0)}; call(G.pan_447, undefined, t111979, uint32_t(5)); }), Value(24.0), Value(42.0)}; call(G.hole_470, undefined, t111978, uint32_t(4)); });
(void)({ const Value t111980 = P15_56412; ({ const Value t111981[] = {({ const Value t111982[] = {Value(62.0), Value(32.0), Value(5.6), Value(4.4)}; call(G.ov3_446, undefined, t111982, uint32_t(4)); }), TX(70)}; invoke(t111980, NM(129), SITE(74311), t111981, uint32_t(2)); }); });
(void)f107(P15_56412, 62.0, 32.0, 3.4);
return undefined;
}
// function 13341
Value w8238(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56676 = c.fn->held_()[0];   
(void)({ const Value t113706 = P15_56676; ({ const Value t113707[] = {({ const Value t113708[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(104.0)}; call(G.bx3_445, undefined, t113708, uint32_t(4)); }), Value(97.0), Value(104.0), listed({listed({Value(0.0), TX(70), Value(0.65)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t113706, NM(127), SITE(74807), t113707, uint32_t(4)); }); });
return undefined;
}
// nose 14865
Value w8353(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56964 = c[0]; 
(void)({ const Value t115199 = P15_56964; ({ const Value t115200[] = {({ const Value t115201[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx3_445, undefined, t115201, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t115199, NM(116), SITE(75268), t115200, uint32_t(2)); }); });
(void)({ const Value t115202 = P15_56964; ({ const Value t115203[] = {({ const Value t115204[] = {listed({Value((-3.0)), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(2.0), Value(178.0)}), listed({Value((-2.0)), Value(178.0)})}; call(G.pp_444, undefined, t115204, uint32_t(4)); }), TX(113), Value(0.9)}; invoke(t115202, NM(116), SITE(75269), t115203, uint32_t(3)); }); });
(void)({ const Value t115205 = P15_56964; ({ const Value t115206[] = {({ const Value t115207[] = {listed({Value(2.0), Value(52.0)}), listed({Value(60.0), Value(84.0)}), listed({Value(116.0), Value(140.0)}), listed({Value(118.0), Value(174.0)}), listed({Value(2.0), Value(176.0)})}; call(G.pp_444, undefined, t115207, uint32_t(5)); }), Value(52.0), Value(176.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t115205, NM(135), SITE(75270), t115206, uint32_t(4)); }); });
(void)({ const Value t115208 = P15_56964; ({ const Value t115209[] = {({ const Value t115210[] = {Value((-5.0)), Value(38.0), Value(5.0), Value(128.0), Value(2.0)}; call(G.bx3_445, undefined, t115210, uint32_t(5)); }), TX(152)}; invoke(t115208, NM(116), SITE(75271), t115209, uint32_t(2)); }); });
(void)({ const Value t115211 = P15_56964; ({ const Value t115212[] = {({ const Value t115213[] = {Value((-8.0)), Value(118.0), Value(8.0), Value(130.0), Value(3.0)}; call(G.bx3_445, undefined, t115213, uint32_t(5)); }), TX(119)}; invoke(t115211, NM(116), SITE(75272), t115212, uint32_t(2)); }); });
(void)({ const Value t115214 = P15_56964; ({ const Value t115215[] = {TX(7158), Value(2.2), TX(152), Value(1.0)}; invoke(t115214, NM(117), SITE(75273), t115215, uint32_t(4)); }); });
(void)({ const Value t115216 = P15_56964; ({ const Value t115217[] = {({ const Value t115218[] = {Value(100.0), Value(82.0), Value(108.0), Value(85.0), Value(1.0)}; call(G.bx3_445, undefined, t115218, uint32_t(5)); }), TX(149)}; invoke(t115216, NM(129), SITE(75274), t115217, uint32_t(2)); }); });
(void)({ const Value t115219[] = {P15_56964, Value(46.0), Value(40.0)}; call(G.drawbar_541, undefined, t115219, uint32_t(3)); });
return undefined;
}
// front 17081
Value w8495(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57443 = c[0]; 
Value B14_57444 = ({ const Value t118498[] = {G.S46_591, TX(7669)}; call(G.hull_578, undefined, t118498, uint32_t(2)); });
(void)({ const Value t118499 = P15_57443; ({ const Value t118500[] = {Value(80.6), Value(34.4), Value(23.5)}; invoke(t118499, NM(150), SITE(76415), t118500, uint32_t(3)); }); });
(void)({ const Value t118501 = P15_57443; ({ const Value t118502[] = {({ const Value t118503[] = {TX(7670)}; call(G.m_577, undefined, t118503, uint32_t(1)); }), TX(70)}; invoke(t118501, NM(116), SITE(76416), t118502, uint32_t(2)); }); });
(void)({ const Value t118504 = P15_57443; ({ const Value t118505[] = {B14_57444}; invoke(t118504, NM(116), SITE(76417), t118505, uint32_t(1)); }); });
(void)({ const Value t118506[] = {P15_57443, B14_57444, Value(190.4), Value(125.2), Value(14.0), Value(58.0)}; call(G.round3_581, undefined, t118506, uint32_t(6)); });
(void)({ const Value t118507[] = {P15_57443, B14_57444, Value(115.0), Value(126.0), TX(113), Value(0.16)}; call(G.band2_582, undefined, t118507, uint32_t(6)); });
(void)({ const Value t118508 = P15_57443; ({ const Value t118509[] = {({ const Value t118510[] = {TX(7671)}; call(G.m_577, undefined, t118510, uint32_t(1)); }), TX(70)}; invoke(t118508, NM(116), SITE(76418), t118509, uint32_t(2)); }); });
(void)({ const Value t118511 = P15_57443; ({ const Value t118512[] = {({ const Value t118513[] = {TX(7672)}; call(G.m_577, undefined, t118513, uint32_t(1)); }), Value(85.0), Value(120.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t118511, NM(127), SITE(76419), t118512, uint32_t(4)); }); });
(void)({ const Value t118514 = P15_57443; ({ const Value t118515[] = {({ const Value t118516[] = {TX(7673)}; call(G.s_576, undefined, t118516, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t118514, NM(128), SITE(76420), t118515, uint32_t(4)); }); });
(void)({ const Value t118517 = P15_57443; ({ const Value t118518[] = {({ const Value t118519[] = {TX(7674)}; call(G.s_576, undefined, t118519, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t118517, NM(117), SITE(76421), t118518, uint32_t(4)); }); });
(void)({ const Value t118520 = P15_57443; ({ const Value t118521[] = {({ const Value t118522[] = {TX(7675)}; call(G.s_576, undefined, t118522, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t118520, NM(117), SITE(76422), t118521, uint32_t(4)); }); });
Value K2_57445 = ({ const Value t118523[] = {TX(7676)}; call(G.m_577, undefined, t118523, uint32_t(1)); });
(void)({ const Value t118524 = P15_57443; ({ const Value t118525[] = {K2_57445, Value(57.0), Value(85.0), listed({listed({Value(0.0), TX(281), Value(0.08)}), listed({Value(0.35), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t118524, NM(127), SITE(76423), t118525, uint32_t(4)); }); });
(void)({ const Value t118526 = P15_57443; ({ const Value t118527[] = {({ const Value t118528[] = {TX(7677)}; call(G.s_576, undefined, t118528, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t118526, NM(117), SITE(76424), t118527, uint32_t(4)); }); });
(void)({ const Value t118529 = P15_57443; ({ const Value t118530[] = {({ const Value t118531[] = {TX(7678)}; call(G.s_576, undefined, t118531, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t118529, NM(117), SITE(76425), t118530, uint32_t(4)); }); });
(void)({ const Value t118532 = P15_57443; ({ const Value t118533[] = {({ const Value t118534[] = {TX(7679)}; call(G.s_576, undefined, t118534, uint32_t(1)); }), Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(281), Value(0.32)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t118532, NM(135), SITE(76426), t118533, uint32_t(4)); }); });
(void)({ const Value t118535 = P15_57443; ({ const Value t118536[] = {({ const Value t118537[] = {TX(7680)}; call(G.s_576, undefined, t118537, uint32_t(1)); }), Value(0.5), TX(113), Value(0.45)}; invoke(t118535, NM(128), SITE(76427), t118536, uint32_t(4)); }); });
(void)({ const Value t118538 = P15_57443; ({ const Value t118539[] = {({ const Value t118540[] = {TX(7681)}; call(G.s_576, undefined, t118540, uint32_t(1)); }), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118538, NM(135), SITE(76428), t118539, uint32_t(4)); }); });
Value L5_57446 = TX(7682);
(void)({ const Value t118541 = P15_57443; ({ const Value t118542[] = {({ const Value t118543[] = {L5_57446}; call(G.s_576, undefined, t118543, uint32_t(1)); }), TX(70)}; invoke(t118541, NM(129), SITE(76429), t118542, uint32_t(2)); }); });
(void)({ const Value t118544 = P15_57443; ({ const Value t118545[] = {({ const Value t118546[] = {TX(7683)}; call(G.s_576, undefined, t118546, uint32_t(1)); }), listed({Value(134.0), Value(142.0), Value(147.0)})}; invoke(t118544, NM(129), SITE(76430), t118545, uint32_t(2)); }); });
(void)({ const Value t118547 = P15_57443; ({ const Value t118548[] = {({ const Value t118549[] = {TX(7683)}; call(G.s_576, undefined, t118549, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}), listed({Value(0.5), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t118547, NM(135), SITE(76431), t118548, uint32_t(4)); }); });
(void)({ const Value t118550 = P15_57443; ({ const Value t118551[] = {({ const Value t118552[] = {Value(79.6), Value(56.0), Value(5.0), Value(4.0)}; call(G.ring_579, undefined, t118552, uint32_t(4)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t118550, NM(129), SITE(76432), t118551, uint32_t(2)); }); });
(void)({ const Value t118553 = P15_57443; ({ const Value t118554[] = {({ const Value t118555[] = {Value(79.6), Value(56.0), Value(4.7), Value(3.7)}; call(G.ring_579, undefined, t118555, uint32_t(4)); }), Value(0.5), listed({Value(146.0), Value(154.0), Value(159.0)}), Value(0.85)}; invoke(t118553, NM(128), SITE(76433), t118554, uint32_t(4)); }); });
(void)({ const Value t118556 = P15_57443; ({ const Value t118557[] = {TX(117), ({ const Value t118558[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring_579, undefined, t118558, uint32_t(4)); }), listed({Value(130.0), Value(141.0), Value(149.0)})}; invoke(t118556, NM(133), SITE(76434), t118557, uint32_t(3)); }); });
(void)({ const Value t118559 = P15_57443; ({ const Value t118560[] = {({ const Value t118561[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring_579, undefined, t118561, uint32_t(4)); }), Value(53.0), Value(59.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t118559, NM(135), SITE(76435), t118560, uint32_t(4)); }); });
for (Walk t118562(listed({listed({Value(69.8), Value(54.2), Value(3.5)}), listed({Value(62.8), Value(52.4), Value(2.8)})})); t118562.next();) { const Value t118563 = listOf(t118562.now()); Value x_57451 = element(t118563, 0.0); Value y_57452 = element(t118563, 1.0); Value r4_57453 = element(t118563, 2.0);
{
(void)({ const Value t118564 = P15_57443; ({ const Value t118565[] = {({ const Value t118566[] = {glue({Value((num(x_57451) - num(r4_57453))), TX(1), Value((num(y_57452) - 2.6)), TX(7305), add(x_57451, r4_57453), TX(1), Value((num(y_57452) - 2.0)), TX(7305), Value((num(add(x_57451, r4_57453)) - 0.3)), TX(1), add(y_57452, Value(1.6)), TX(67), x_57451, TX(1), Value((num(add(y_57452, r4_57453)) - 0.4)), TX(67), Value(((num(x_57451) - num(r4_57453)) + 0.4)), TX(1), add(y_57452, Value(0.8)), TX(7611)})}; call(G.s_576, undefined, t118566, uint32_t(1)); }), listed({Value(116.0), Value(124.0), Value(130.0)})}; invoke(t118564, NM(129), SITE(76436), t118565, uint32_t(2)); }); });
(void)({ const Value t118567 = P15_57443; ({ const Value t118568[] = {TX(117), ({ const Value t118569[] = {glue({Value(((num(x_57451) - num(r4_57453)) + 1.2)), TX(1), Value((num(y_57452) - 1.8)), TX(7305), Value((num(add(x_57451, r4_57453)) - 1.2)), TX(1), Value((num(y_57452) - 1.4)), TX(7305), Value((num(add(x_57451, r4_57453)) - 1.4)), TX(1), add(y_57452, Value(1.0)), TX(67), x_57451, TX(1), Value((num(add(y_57452, r4_57453)) - 1.5)), TX(67), Value(((num(x_57451) - num(r4_57453)) + 1.5)), TX(1), add(y_57452, Value(0.4)), TX(7611)})}; call(G.s_576, undefined, t118569, uint32_t(1)); }), listed({Value(176.0), Value(184.0), Value(189.0)})}; invoke(t118567, NM(133), SITE(76437), t118568, uint32_t(3)); }); });
(void)({ const Value t118570 = P15_57443; ({ const Value t118571[] = {glue({TX(89), x_57451, TX(1), Value((num(y_57452) - 2.0)), TX(7684), add(y_57452, Value(1.6))}), Value(0.3), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t118570, NM(128), SITE(76438), t118571, uint32_t(4)); }); });
}
}
(void)({ const Value t118572 = P15_57443; ({ const Value t118573[] = {TX(143), ({ const Value t118574[] = {TX(7685)}; call(G.s_576, undefined, t118574, uint32_t(1)); }), listed({Value(196.0), Value(172.0), Value(146.0)})}; invoke(t118572, NM(133), SITE(76439), t118573, uint32_t(3)); }); });
(void)({ const Value t118575 = P15_57443; ({ const Value t118576[] = {TX(7020), ({ const Value t118577[] = {TX(7686)}; call(G.s_576, undefined, t118577, uint32_t(1)); }), listed({Value(232.0), Value(237.0), Value(239.0)})}; invoke(t118575, NM(133), SITE(76440), t118576, uint32_t(3)); }); });
(void)({ const Value t118578 = P15_57443; ({ const Value t118579[] = {({ const Value t118580[] = {L5_57446}; call(G.s_576, undefined, t118580, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t118578, NM(128), SITE(76441), t118579, uint32_t(4)); }); });
Value M7_57447 = TX(7687);
(void)({ const Value t118581 = P15_57443; ({ const Value t118582[] = {({ const Value t118583[] = {M7_57447}; call(G.s_576, undefined, t118583, uint32_t(1)); }), TX(70)}; invoke(t118581, NM(129), SITE(76442), t118582, uint32_t(2)); }); });
(void)({ const Value t118584 = P15_57443; ({ const Value t118585[] = {({ const Value t118586[] = {M7_57447}; call(G.s_576, undefined, t118586, uint32_t(1)); }), Value(23.0), Value(52.0), listed({listed({Value(0.0), listed({Value(36.0), Value(40.0), Value(43.0)}), Value(0.8)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.6)})})}; invoke(t118584, NM(135), SITE(76443), t118585, uint32_t(4)); }); });
(void)({ const Value t118587 = P15_57443; ({ const Value t118588[] = {({ const Value t118589[] = {M7_57447}; call(G.s_576, undefined, t118589, uint32_t(1)); }), Value(0.5), TX(113), Value(0.4)}; invoke(t118587, NM(128), SITE(76444), t118588, uint32_t(4)); }); });
(void)({ const Value t118590 = P15_57443; ({ const Value t118591[] = {({ const Value t118592[] = {TX(7688)}; call(G.s_576, undefined, t118592, uint32_t(1)); }), Value(1.1), TX(281), Value(0.8)}; invoke(t118590, NM(128), SITE(76445), t118591, uint32_t(4)); }); });
{ double y_57454 = 26.0;
for (; (y_57454 < 46.0); (void)(y_57454 = (y_57454 + 2.0))) {
(void)({ const Value t118594 = P15_57443; ({ const Value t118595[] = {glue({TX(89), ({ const Value t118596[] = {Value((46.0 + ((y_57454 - 26.0) * 0.36)))}; call(G.n2_574, undefined, t118596, uint32_t(1)); }), TX(1), Value(y_57454), TX(69), ({ const Value t118597[] = {Value((80.0 + Jmin(7.0, ((y_57454 - 26.0) * 0.5))))}; call(G.n2_574, undefined, t118597, uint32_t(1)); }), TX(1), ({ const Value t118598[] = {Value((y_57454 + 2.2))}; call(G.n2_574, undefined, t118598, uint32_t(1)); })}), Value(0.25), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.45)}; invoke(t118594, NM(128), SITE(76446), t118595, uint32_t(4)); }); });
} }
{ double x_57455 = 48.0;
for (; (x_57455 < 84.0); (void)(x_57455 = (x_57455 + 2.6))) {
(void)({ const Value t118600 = P15_57443; ({ const Value t118601[] = {glue({TX(89), Value(x_57455), TX(1), ({ const Value t118602[] = {Value((26.0 + (Jmax(0.0, (52.0 - x_57455)) * 0.9)))}; call(G.n2_574, undefined, t118602, uint32_t(1)); }), TX(69), ({ const Value t118603[] = {Value((x_57455 + 1.0))}; call(G.n2_574, undefined, t118603, uint32_t(1)); }), TX(1), ({ const Value t118604[] = {Value((46.0 - (Jmax(0.0, (53.0 - x_57455)) * 2.0)))}; call(G.n2_574, undefined, t118604, uint32_t(1)); })}), Value(0.2), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.35)}; invoke(t118600, NM(128), SITE(76447), t118601, uint32_t(4)); }); });
} }
for (Walk t118605(listed({listed({Value(48.8), Value(39.4), Value(88.0), Value(46.4)}), listed({Value(45.6), Value(32.8), Value(87.0), Value(39.2)}), listed({Value(43.2), Value(26.4), Value(84.0), Value(31.8)})})); t118605.next();) { const Value t118606 = listOf(t118605.now()); Value a2_57456 = element(t118606, 0.0); Value b_57457 = element(t118606, 1.0); Value c2_57458 = element(t118606, 2.0); Value d_57459 = element(t118606, 3.0);
{
(void)({ const Value t118607 = P15_57443; ({ const Value t118608[] = {({ const Value t118609[] = {glue({a2_57456, TX(1), b_57457, TX(7305), Value((num(add(a2_57456, c2_57458)) / 2.0)), TX(1), Value((({ double t118610 = (num(b_57457) * 0.25); (t118610 + (num(d_57459) * 0.75)); }) - 0.2)), TX(67), c2_57458, TX(1), d_57459, TX(7305), Value((num(c2_57458) - 0.3)), TX(1), Value((num(d_57459) - 2.4)), TX(7305), Value((num(add(a2_57456, c2_57458)) / 2.0)), TX(1), Value((({ double t118611 = (num(b_57457) * 0.25); (t118611 + (num(d_57459) * 0.75)); }) - 2.6)), TX(67), Value((num(a2_57456) - 0.9)), TX(1), Value((num(b_57457) - 2.2)), TX(7306)})}; call(G.s_576, undefined, t118609, uint32_t(1)); }), listed({Value(27.0), Value(30.0), Value(32.0)})}; invoke(t118607, NM(129), SITE(76448), t118608, uint32_t(2)); }); });
(void)({ const Value t118612 = P15_57443; ({ const Value t118613[] = {({ const Value t118614[] = {glue({a2_57456, TX(1), b_57457, TX(7305), Value((num(add(a2_57456, c2_57458)) / 2.0)), TX(1), Value((({ double t118615 = (num(b_57457) * 0.25); (t118615 + (num(d_57459) * 0.75)); }) - 0.2)), TX(67), c2_57458, TX(1), d_57459, TX(253)})}; call(G.s_576, undefined, t118614, uint32_t(1)); }), Value(0.55), TX(116), Value(0.85)}; invoke(t118612, NM(128), SITE(76449), t118613, uint32_t(4)); }); });
}
}
Value F6_57448 = ({ const Value t118616[] = {TX(7689)}; call(G.m_577, undefined, t118616, uint32_t(1)); }); Value I2_57449 = ({ const Value t118617[] = {TX(7690)}; call(G.m_577, undefined, t118617, uint32_t(1)); });
(void)({ const Value t118618 = P15_57443; ({ const Value t118619[] = {F6_57448, TX(116)}; invoke(t118618, NM(116), SITE(76450), t118619, uint32_t(2)); }); });
(void)({ const Value t118620 = P15_57443; ({ const Value t118621[] = {F6_57448, Value(20.0), Value(57.0), listed({listed({Value(0.0), listed({Value(110.0), Value(119.0), Value(125.0)}), Value(0.9)}), listed({Value(0.4), listed({Value(180.0), Value(188.0), Value(193.0)}), Value(0.3)}), listed({Value(0.9), TX(92), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(105.0), Value(111.0)}), Value(0.7)})})}; invoke(t118620, NM(127), SITE(76451), t118621, uint32_t(4)); }); });
(void)({ const Value t118622 = P15_57443; ({ const Value t118623[] = {F6_57448, Value(0.4), TX(123), Value(0.8)}; invoke(t118622, NM(117), SITE(76452), t118623, uint32_t(4)); }); });
(void)({ const Value t118624 = P15_57443; ({ const Value t118625[] = {I2_57449, TX(70)}; invoke(t118624, NM(116), SITE(76453), t118625, uint32_t(2)); }); });
(void)({ const Value t118626 = P15_57443; ({ const Value t118627[] = {I2_57449, Value(21.0), Value(56.0), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.8), TX(70)}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t118626, NM(127), SITE(76454), t118627, uint32_t(4)); }); });
for (Walk t118628(row({22.4, 24.0, 25.6, 28.6, 30.2, 31.6, 34.4, 35.8, 51.8, 53.2, 54.8})); t118628.next();) { Value y_57460 = t118628.now();
(void)({ const Value t118629 = P15_57443; ({ const Value t118630[] = {glue({TX(89), ({ const Value t118631[] = {Value((-(38.0 + ((num(y_57460) - 22.0) * 0.23))))}; call(G.n2_574, undefined, t118631, uint32_t(1)); }), TX(1), y_57460, TX(7341), ({ const Value t118632[] = {Value((38.0 + ((num(y_57460) - 22.0) * 0.23)))}; call(G.n2_574, undefined, t118632, uint32_t(1)); })}), Value(0.25), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.7)}; invoke(t118629, NM(117), SITE(76455), t118630, uint32_t(4)); }); });
}
(void)({ const Value t118633 = P15_57443; ({ const Value t118634[] = {({ const Value t118635[] = {TX(7691)}; call(G.m_577, undefined, t118635, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t118633, NM(116), SITE(76456), t118634, uint32_t(2)); }); });
(void)({ const Value t118636 = P15_57443; ({ const Value t118637[] = {({ const Value t118638[] = {TX(7691)}; call(G.m_577, undefined, t118638, uint32_t(1)); }), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.35)})})}; invoke(t118636, NM(127), SITE(76457), t118637, uint32_t(4)); }); });
for (Walk t118639(listed({listed({Value(50.2), Value(45.4)}), listed({Value(37.6), Value(42.6)}), listed({Value(32.7), Value(41.4)}), listed({Value(27.1), Value(40.2)})})); t118639.next();) { const Value t118640 = listOf(t118639.now()); Value y_57461 = element(t118640, 0.0); Value w_57462 = element(t118640, 1.0);
{
(void)({ const Value t118641 = P15_57443; ({ const Value t118642[] = {glue({TX(89), Value((-num(w_57462))), TX(1), y_57461, TX(7341), w_57462}), Value(0.9), TX(116), Value(1.0)}; invoke(t118641, NM(117), SITE(76458), t118642, uint32_t(4)); }); });
(void)({ const Value t118643 = P15_57443; ({ const Value t118644[] = {glue({TX(89), Value((-num(w_57462))), TX(1), Value((num(y_57461) - 0.55)), TX(7341), w_57462}), Value(0.35), TX(70), Value(0.7)}; invoke(t118643, NM(117), SITE(76459), t118644, uint32_t(4)); }); });
}
}
for (Walk t118645(listed({listed({Value(21.4), Value(37.4)}), listed({Value(50.2), Value(55.8)})})); t118645.next();) { const Value t118646 = listOf(t118645.now()); Value a2_57463 = element(t118646, 0.0); Value b_57464 = element(t118646, 1.0);
for (Walk t118647(listed({Value(7.2), Value(21.8), Value(36.2)})); t118647.next();) { Value x_57465 = t118647.now();
{

(void)({ const Value t118648 = P15_57443; ({ const Value t118649[] = {glue({TX(89), f8496(a2_57463, x_57465), TX(1), a2_57463, TX(69), f8496(b_57464, x_57465), TX(1), b_57464}), Value(0.75), TX(116), Value(0.95)}; invoke(t118648, NM(128), SITE(76460), t118649, uint32_t(4)); }); });
(void)({ const Value t118650 = P15_57443; ({ const Value t118651[] = {glue({TX(89), add(f8496(a2_57463, x_57465), Value(0.5)), TX(1), a2_57463, TX(69), add(f8496(b_57464, x_57465), Value(0.5)), TX(1), b_57464}), Value(0.3), TX(70), Value(0.7)}; invoke(t118650, NM(128), SITE(76461), t118651, uint32_t(4)); }); });
}
}
}
(void)({ const Value t118652 = P15_57443; ({ const Value t118653[] = {Value(0.0), Value(43.9), Value(52.0), Value(11.0)}; invoke(t118652, NM(136), SITE(76462), t118653, uint32_t(4)); }); });
(void)({ const Value t118654[] = {P15_57443, B14_57444, Value(12.0), Value(24.0), TX(113), Value(0.16)}; call(G.band2_582, undefined, t118654, uint32_t(6)); });
Value U2_57450 = ({ const Value t118655[] = {TX(7692)}; call(G.m_577, undefined, t118655, uint32_t(1)); });
(void)({ const Value t118656 = P15_57443; ({ const Value t118657[] = {U2_57450, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t118656, NM(116), SITE(76463), t118657, uint32_t(2)); }); });
(void)({ const Value t118658 = P15_57443; ({ const Value t118659[] = {U2_57450, Value(9.4), Value(17.6), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.7)})})}; invoke(t118658, NM(127), SITE(76464), t118659, uint32_t(4)); }); });
(void)({ const Value t118660 = P15_57443; ({ const Value t118661[] = {({ const Value t118662[] = {TX(7693)}; call(G.s_576, undefined, t118662, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t118660, NM(117), SITE(76465), t118661, uint32_t(4)); }); });
for (Walk t118663(listed({listed({Value(37.0), Value(17.8)}), listed({Value(80.6), Value(21.6)})})); t118663.next();) { const Value t118664 = listOf(t118663.now()); Value x_57468 = element(t118664, 0.0); Value y_57469 = element(t118664, 1.0);
(void)({ const Value t118665 = P15_57443; ({ const Value t118666[] = {({ const Value t118667[] = {x_57468, y_57469, Value(0.9)}; call(G.ring_579, undefined, t118667, uint32_t(3)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t118665, NM(128), SITE(76466), t118666, uint32_t(4)); }); });
}
return undefined;
}
// rear 18152
Value w8527(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57722 = c[0]; 
Value B14_57723 = ({ const Value t120652[] = {G.S4_593, TX(8047)}; call(G.hull_578, undefined, t120652, uint32_t(2)); });
(void)({ const Value t120653 = P15_57722; ({ const Value t120654[] = {Value(81.6), Value(37.6), Value(31.5)}; invoke(t120653, NM(150), SITE(77177), t120654, uint32_t(3)); }); });
(void)({ const Value t120655 = P15_57722; ({ const Value t120656[] = {({ const Value t120657[] = {TX(8048)}; call(G.m_577, undefined, t120657, uint32_t(1)); }), TX(70)}; invoke(t120655, NM(116), SITE(77178), t120656, uint32_t(2)); }); });
(void)({ const Value t120658 = P15_57722; ({ const Value t120659[] = {B14_57723}; invoke(t120658, NM(116), SITE(77179), t120659, uint32_t(1)); }); });
(void)({ const Value t120660[] = {P15_57722, B14_57723, Value(197.0), Value(127.6), Value(30.0), Value(66.0)}; call(G.round3_581, undefined, t120660, uint32_t(6)); });
(void)({ const Value t120661 = P15_57722; ({ const Value t120662[] = {({ const Value t120663[] = {TX(8049)}; call(G.s_576, undefined, t120663, uint32_t(1)); }), Value(97.0), Value(124.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t120661, NM(135), SITE(77180), t120662, uint32_t(4)); }); });
Value G23_57724 = ({ const Value t120664[] = {TX(8050)}; call(G.m_577, undefined, t120664, uint32_t(1)); });
(void)({ const Value t120665 = P15_57722; ({ const Value t120666[] = {G23_57724, TX(70)}; invoke(t120665, NM(116), SITE(77181), t120666, uint32_t(2)); }); });
(void)({ const Value t120667 = P15_57722; ({ const Value t120668[] = {({ const Value t120669[] = {TX(8051)}; call(G.m_577, undefined, t120669, uint32_t(1)); }), Value(99.0), Value(123.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t120667, NM(127), SITE(77182), t120668, uint32_t(4)); }); });
(void)({ const Value t120670 = P15_57722; ({ const Value t120671[] = {TX(287), ({ const Value t120672[] = {TX(8052)}; call(G.m_577, undefined, t120672, uint32_t(1)); }), TX(6947)}; invoke(t120670, NM(133), SITE(77183), t120671, uint32_t(3)); }); });
(void)({ const Value t120673 = P15_57722; ({ const Value t120674[] = {({ const Value t120675[] = {TX(8053)}; call(G.s_576, undefined, t120675, uint32_t(1)); }), Value(68.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t120673, NM(135), SITE(77184), t120674, uint32_t(4)); }); });
Value H7_57725 = ({ const Value t120676[] = {TX(8054)}; call(G.s_576, undefined, t120676, uint32_t(1)); });
(void)({ const Value t120677 = P15_57722; ({ const Value t120678[] = {H7_57725}; invoke(t120677, NM(129), SITE(77185), t120678, uint32_t(1)); }); });
(void)({ const Value t120679 = P15_57722; ({ const Value t120680[] = {H7_57725, Value(73.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.4), TX(281), Value(0.5)}), listed({Value(1.0), TX(1973), Value(0.95)})})}; invoke(t120679, NM(135), SITE(77186), t120680, uint32_t(4)); }); });
(void)({ const Value t120681 = P15_57722; ({ const Value t120682[] = {H7_57725, Value(0.35), TX(123), Value(0.4)}; invoke(t120681, NM(128), SITE(77187), t120682, uint32_t(4)); }); });
Value L5_57726 = ({ const Value t120683[] = {TX(8055)}; call(G.m_577, undefined, t120683, uint32_t(1)); });
(void)({ const Value t120684 = P15_57722; ({ const Value t120685[] = {L5_57726}; invoke(t120684, NM(116), SITE(77188), t120685, uint32_t(1)); }); });
(void)({ const Value t120686 = P15_57722; ({ const Value t120687[] = {L5_57726, Value(84.0), Value(98.8), listed({listed({Value(0.0), TX(1973), Value(0.85)}), listed({Value(0.45), TX(281), Value(0.55)}), listed({Value(0.72), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t120686, NM(127), SITE(77189), t120687, uint32_t(4)); }); });
(void)({ const Value t120688 = P15_57722; ({ const Value t120689[] = {({ const Value t120690[] = {TX(8056)}; call(G.s_576, undefined, t120690, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t120688, NM(117), SITE(77190), t120689, uint32_t(4)); }); });
(void)({ const Value t120691 = P15_57722; ({ const Value t120692[] = {TX(8057), Value(0.4), TX(123), Value(0.8)}; invoke(t120691, NM(128), SITE(77191), t120692, uint32_t(4)); }); });
(void)({ const Value t120693 = P15_57722; ({ const Value t120694[] = {({ const Value t120695[] = {TX(8058)}; call(G.s_576, undefined, t120695, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t120693, NM(117), SITE(77192), t120694, uint32_t(4)); }); });
for (Walk t120696(listed({listed({Value(73.6), Value(80.6), TX(143)}), listed({Value(58.4), Value(81.8), TX(144)})})); t120696.next();) { const Value t120697 = listOf(t120696.now()); Value x_57733 = element(t120697, 0.0); Value y_57734 = element(t120697, 1.0); Value k_57735 = element(t120697, 2.0);
{
(void)({ const Value t120698 = P15_57722; ({ const Value t120699[] = {({ const Value t120700[] = {x_57733, y_57734, Value(7.0)}; call(G.ring_579, undefined, t120700, uint32_t(3)); }), TX(70)}; invoke(t120698, NM(129), SITE(77193), t120699, uint32_t(2)); }); });
(void)({ const Value t120701 = P15_57722; ({ const Value t120702[] = {TX(60), ({ const Value t120703[] = {x_57733, y_57734, Value(6.3)}; call(G.ring_579, undefined, t120703, uint32_t(3)); }), listed({Value(112.0), Value(18.0), Value(20.0)})}; invoke(t120701, NM(133), SITE(77194), t120702, uint32_t(3)); }); });
(void)({ const Value t120704 = P15_57722; ({ const Value t120705[] = {({ const Value t120706[] = {x_57733, y_57734, Value(3.7)}; call(G.ring_579, undefined, t120706, uint32_t(3)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t120704, NM(129), SITE(77195), t120705, uint32_t(2)); }); });
(void)({ const Value t120707 = P15_57722; ({ const Value t120708[] = {k_57735, ({ const Value t120709[] = {x_57733, y_57734, Value(2.6)}; call(G.ring_579, undefined, t120709, uint32_t(3)); }), listed({Value(98.0), Value(106.0), Value(112.0)})}; invoke(t120707, NM(133), SITE(77196), t120708, uint32_t(3)); }); });
(void)({ const Value t120710 = P15_57722; ({ const Value t120711[] = {({ const Value t120712[] = {x_57733, y_57734, Value(3.5)}; call(G.ring_579, undefined, t120712, uint32_t(3)); }), Value((num(y_57734) - 3.5)), add(y_57734, Value(3.5)), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t120710, NM(135), SITE(77197), t120711, uint32_t(4)); }); });
(void)({ const Value t120713 = P15_57722; ({ const Value t120714[] = {({ const Value t120715[] = {x_57733, y_57734, Value(2.6)}; call(G.ring_579, undefined, t120715, uint32_t(3)); }), Value(0.35), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.8)}; invoke(t120713, NM(128), SITE(77198), t120714, uint32_t(4)); }); });
}
}
(void)({ const Value t120716 = P15_57722; ({ const Value t120717[] = {({ const Value t120718[] = {TX(8059)}; call(G.m_577, undefined, t120718, uint32_t(1)); }), Value(73.0), Value(88.6), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.45), TX(281), Value(0.02)}), listed({Value(1.0), TX(1973), Value(0.5)})})}; invoke(t120716, NM(127), SITE(77199), t120717, uint32_t(4)); }); });
Value U2_57727 = ({ const Value t120719[] = {TX(8060)}; call(G.m_577, undefined, t120719, uint32_t(1)); });
(void)({ const Value t120720 = P15_57722; ({ const Value t120721[] = {U2_57727, Value(45.0), Value(73.2), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.55), TX(281), Value(0.16)}), listed({Value(0.86), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t120720, NM(127), SITE(77200), t120721, uint32_t(4)); }); });
(void)({ const Value t120722 = P15_57722; ({ const Value t120723[] = {({ const Value t120724[] = {TX(8061)}; call(G.s_576, undefined, t120724, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120722, NM(128), SITE(77201), t120723, uint32_t(4)); }); });
(void)({ const Value t120725 = P15_57722; ({ const Value t120726[] = {({ const Value t120727[] = {TX(8062)}; call(G.s_576, undefined, t120727, uint32_t(1)); }), Value(0.45), TX(123), Value(0.75)}; invoke(t120725, NM(128), SITE(77202), t120726, uint32_t(4)); }); });
Value K2_57728 = ({ const Value t120728[] = {TX(8063)}; call(G.s_576, undefined, t120728, uint32_t(1)); });
(void)({ const Value t120729 = P15_57722; ({ const Value t120730[] = {K2_57728, Value(53.0), Value(71.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.7), TX(281), Value(0.34)}), listed({Value(1.0), TX(1973), Value(0.7)})})}; invoke(t120729, NM(135), SITE(77203), t120730, uint32_t(4)); }); });
(void)({ const Value t120731 = P15_57722; ({ const Value t120732[] = {({ const Value t120733[] = {TX(8064)}; call(G.s_576, undefined, t120733, uint32_t(1)); }), Value(0.3), TX(123), Value(0.4)}; invoke(t120731, NM(117), SITE(77204), t120732, uint32_t(4)); }); });
(void)({ const Value t120734 = P15_57722; ({ const Value t120735[] = {({ const Value t120736[] = {TX(8065)}; call(G.s_576, undefined, t120736, uint32_t(1)); }), Value(0.3), TX(123), Value(0.3)}; invoke(t120734, NM(128), SITE(77205), t120735, uint32_t(4)); }); });
(void)({ const Value t120737 = P15_57722; ({ const Value t120738[] = {({ const Value t120739[] = {Value(13.0), Value(70.0), Value(2.4), Value(0.8), Value(0.2)}; call(G.box3_580, undefined, t120739, uint32_t(5)); }), TX(118), Value(0.7)}; invoke(t120737, NM(129), SITE(77206), t120738, uint32_t(3)); }); });
(void)({ const Value t120740 = P15_57722; ({ const Value t120741[] = {({ const Value t120742[] = {Value(0.0), Value(70.0), Value(1.6)}; call(G.ring_579, undefined, t120742, uint32_t(3)); }), TX(70)}; invoke(t120740, NM(116), SITE(77207), t120741, uint32_t(2)); }); });
(void)({ const Value t120743 = P15_57722; ({ const Value t120744[] = {Value(0.0), Value(61.6), Value(52.0), Value(11.0)}; invoke(t120743, NM(136), SITE(77208), t120744, uint32_t(4)); }); });
for (Walk t120745(listed({Value(43.0), Value(70.0)})); t120745.next();) { Value x_57736 = t120745.now();
(void)({ const Value t120746 = P15_57722; ({ const Value t120747[] = {({ const Value t120748[] = {x_57736, Value((less(x_57736, Value(50.0), 0) ? 60.0 : 57.6)), Value(0.9)}; call(G.ring_579, undefined, t120748, uint32_t(3)); }), Value(0.25), TX(123), Value(0.7)}; invoke(t120746, NM(128), SITE(77209), t120747, uint32_t(4)); }); });
}
(void)({ const Value t120749 = P15_57722; ({ const Value t120750[] = {({ const Value t120751[] = {TX(8066)}; call(G.m_577, undefined, t120751, uint32_t(1)); }), TX(70)}; invoke(t120749, NM(116), SITE(77210), t120750, uint32_t(2)); }); });
Value D11_57729 = ({ const Value t120752[] = {TX(8067)}; call(G.m_577, undefined, t120752, uint32_t(1)); });
(void)({ const Value t120753 = P15_57722; ({ const Value t120754[] = {D11_57729, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t120753, NM(116), SITE(77211), t120754, uint32_t(2)); }); });
(void)({ const Value t120755 = P15_57722; ({ const Value t120756[] = {D11_57729, Value(20.0), Value(44.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.8), TX(70), Value(0.25)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.45)})})}; invoke(t120755, NM(127), SITE(77212), t120756, uint32_t(4)); }); });
Value J4_57730 = ({ const Value t120757[] = {TX(8068)}; call(G.m_577, undefined, t120757, uint32_t(1)); });
(void)({ const Value t120758 = P15_57722; ({ const Value t120759[] = {J4_57730}; invoke(t120758, NM(116), SITE(77213), t120759, uint32_t(1)); }); });
(void)({ const Value t120760 = P15_57722; ({ const Value t120761[] = {J4_57730, Value(33.0), Value(43.6), listed({listed({Value(0.0), TX(1973), Value(0.8)}), listed({Value(0.7), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t120760, NM(127), SITE(77214), t120761, uint32_t(4)); }); });
(void)({ const Value t120762 = P15_57722; ({ const Value t120763[] = {J4_57730, Value(0.3), TX(123), Value(0.6)}; invoke(t120762, NM(117), SITE(77215), t120763, uint32_t(4)); }); });
(void)({ const Value t120764 = P15_57722; ({ const Value t120765[] = {({ const Value t120766[] = {TX(8069)}; call(G.s_576, undefined, t120766, uint32_t(1)); })}; invoke(t120764, NM(129), SITE(77216), t120765, uint32_t(1)); }); });
(void)({ const Value t120767 = P15_57722; ({ const Value t120768[] = {({ const Value t120769[] = {TX(8069)}; call(G.s_576, undefined, t120769, uint32_t(1)); }), Value(21.0), Value(41.0), listed({listed({Value(0.0), TX(1973), Value(0.8)}), listed({Value(1.0), TX(281), Value(0.35)})})}; invoke(t120767, NM(135), SITE(77217), t120768, uint32_t(4)); }); });
(void)({ const Value t120770 = P15_57722; ({ const Value t120771[] = {({ const Value t120772[] = {TX(8069)}; call(G.s_576, undefined, t120772, uint32_t(1)); }), Value(0.25), TX(123), Value(0.6)}; invoke(t120770, NM(128), SITE(77218), t120771, uint32_t(4)); }); });
(void)({ const Value t120773 = P15_57722; ({ const Value t120774[] = {({ const Value t120775[] = {TX(8070)}; call(G.s_576, undefined, t120775, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t120773, NM(129), SITE(77219), t120774, uint32_t(2)); }); });
Value E2_57731 = ({ const Value t120776[] = {TX(8071)}; call(G.s_576, undefined, t120776, uint32_t(1)); });
(void)({ const Value t120777 = P15_57722; ({ const Value t120778[] = {E2_57731, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t120777, NM(129), SITE(77220), t120778, uint32_t(2)); }); });
(void)({ const Value t120779 = P15_57722; ({ const Value t120780[] = {E2_57731, Value(21.0), Value(51.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(0.86), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.3)})})}; invoke(t120779, NM(135), SITE(77221), t120780, uint32_t(4)); }); });
(void)({ const Value t120781 = P15_57722; ({ const Value t120782[] = {E2_57731, Value(0.4), TX(70), Value(0.7)}; invoke(t120781, NM(128), SITE(77222), t120782, uint32_t(4)); }); });
(void)({ const Value t120783 = P15_57722; ({ const Value t120784[] = {({ const Value t120785[] = {TX(8072)}; call(G.s_576, undefined, t120785, uint32_t(1)); }), listed({Value(142.0), Value(24.0), Value(26.0)})}; invoke(t120783, NM(129), SITE(77223), t120784, uint32_t(2)); }); });
Value O2_57732 = ({ const Value t120786[] = {TX(8073)}; call(G.s_576, undefined, t120786, uint32_t(1)); });
(void)({ const Value t120787 = P15_57722; ({ const Value t120788[] = {O2_57732, TX(70)}; invoke(t120787, NM(129), SITE(77224), t120788, uint32_t(2)); }); });
{ double y_57737 = 29.2; double q2_57738 = 0.0;
for (; (y_57737 < 41.6); (void)(y_57737 = (y_57737 + 0.95)), (q2_57738 = (q2_57738 + 1.0))) {
{ double x_57739 = (54.6 + (Jmod(q2_57738, 2.0) * 0.6));
for (; (x_57739 < 80.0); (void)(x_57739 = (x_57739 + 1.2))) {
if ((({ double t120791 = x_57739; (t120791 > (54.0 + (Jmax(0.0, (35.0 - y_57737)) * 0.85))); }) && ({ double t120792 = x_57739; (t120792 < (79.6 - (Jmax(0.0, (34.0 - y_57737)) * 1.1))); }))) {
(void)({ const Value t120793 = P15_57722; ({ const Value t120794[] = {({ const Value t120795[] = {Value(x_57739), Value(y_57737), Value(0.3)}; call(G.ring_579, undefined, t120795, uint32_t(3)); }), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t120793, NM(129), SITE(77225), t120794, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t120796 = P15_57722; ({ const Value t120797[] = {O2_57732, Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t120796, NM(128), SITE(77226), t120797, uint32_t(4)); }); });
for (Walk t120798(listed({Value(73.8), Value(61.8)})); t120798.next();) { Value x_57740 = t120798.now();
{
(void)({ const Value t120799 = P15_57722; ({ const Value t120800[] = {x_57740, Value(35.4), Value(5.3)}; invoke(t120799, NM(153), SITE(77227), t120800, uint32_t(3)); }); });
(void)({ const Value t120801 = P15_57722; ({ const Value t120802[] = {({ const Value t120803[] = {x_57740, Value(35.4), Value(5.0)}; call(G.ring_579, undefined, t120803, uint32_t(3)); }), Value(0.4), TX(116), Value(0.9)}; invoke(t120801, NM(128), SITE(77228), t120802, uint32_t(4)); }); });
(void)({ const Value t120804 = P15_57722; ({ const Value t120805[] = {({ const Value t120806[] = {x_57740, Value(35.4), Value(4.2)}; call(G.ring_579, undefined, t120806, uint32_t(3)); }), Value(31.0), Value(39.6), listed({listed({Value(0.0), listed({Value(92.0), Value(90.0), Value(86.0)}), Value(0.7)}), listed({Value(0.5), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t120804, NM(135), SITE(77229), t120805, uint32_t(4)); }); });
}
}
(void)({ const Value t120807 = P15_57722; ({ const Value t120808[] = {({ const Value t120809[] = {TX(8074)}; call(G.s_576, undefined, t120809, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120807, NM(128), SITE(77230), t120808, uint32_t(4)); }); });
return undefined;
}
// blur 19347
Value w8553(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57858 = c[0]; Value n3_57859 = c[1]; Value r4_57860 = c[2]; 
if (less(r4_57860, Value(1.0), 0)) {
return a2_57858;
}
Value b_57861 = ({ const Value t121298[] = {n3_57859}; construct(global(NM(205), SITE(77413)), t121298, uint32_t(1)); }); double w_57862 = ((2.0 * num(r4_57860)) + 1.0);
{ double p_57863 = 0.0;
for (; (p_57863 < 3.0); (p_57863 = (p_57863 + 1.0))) {
{
Value s2_57864 = Value(0.0);
{ double i_57865 = (-num(r4_57860));
for (; less(Value(i_57865), r4_57860, 2); (i_57865 = (i_57865 + 1.0))) {
(void)(s2_57864 = ({ Value t121302 = s2_57864; add(t121302, element(a2_57858, ({ const Value t121301[] = {Value(i_57865), Value(0.0), Value((num(n3_57859) - 1.0))}; call(G.clamp5_610, undefined, t121301, uint32_t(3)); }))); }));
} }
{ double i_57866 = 0.0;
for (; less(Value(i_57866), n3_57859, 0); (i_57866 = (i_57866 + 1.0))) {
{
(void)({ double t121305 = i_57866; ({ const double t121304 = (num(s2_57864) / w_57862); put(b_57861, Value(t121305), Value(t121304)); t121304; }); });
(void)(s2_57864 = ({ Value t121308 = s2_57864; add(t121308, Value(({ Value t121307 = element(a2_57858, ({ double t121306 = (num(n3_57859) - 1.0); Jmin(t121306, num(add(add(Value(i_57866), r4_57860), Value(1.0)))); })); (num(t121307) - num(element(a2_57858, Jmax(0.0, (i_57866 - num(r4_57860)))))); }))); }));
}
} }
(void)({ const Value t121309 = a2_57858; ({ const Value t121310[] = {b_57861}; invoke(t121309, NM(76), SITE(77414), t121310, uint32_t(1)); }); });
}
} }
return a2_57858;
}
// function 23376
Value w8637(const Call& c) { (void)c;   const Value q2_58094 = c.fn->held_()[0];  Value b_58101 = c[0]; Value i_58102 = c[1]; 
return Value(({ const double t121839 = Jpow(({ double t121838 = ({ Value t121836 = get(b_58101, NM(7), SITE(77718)); (num(t121836) - num(get(element(q2_58094, i_58102), NM(7), SITE(77719)))); }); Jhypot(t121838, ({ Value t121837 = get(b_58101, NM(8), SITE(77720)); (num(t121837) - num(get(element(q2_58094, i_58102), NM(8), SITE(77721)))); })); }), 0.7); truthy(t121839) ? t121839 : 0.000001; }));
}
// lineTo 23777
Value w8644(const Call& c) { (void)c;   Box* ox_58134 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_58135 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_58130 = c.fn->held_()[2]; const Value B14_58132 = c.fn->held_()[3]; const Value P15_58133 = c.fn->held_()[4];  Value x_58153 = c[0]; Value y_58154 = c[1]; 
(void)({ Value t121887 = add(x_58153, ox_58134->v); f8642(t121887, add(y_58154, oy_58135->v), B14_58132, P15_58133); });
(void)({ const Value t121888 = p_58130; ({ const Value t121889[] = {add(x_58153, ox_58134->v), add(y_58154, oy_58135->v)}; invoke(t121888, NM(276), SITE(77742), t121889, uint32_t(2)); }); });
return undefined;
}
// dash 27138
Value w8789(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58696 = c[0]; 
(void)({ const Value t125807 = P15_58696; ({ const Value t125808[] = {({ const Value t125809[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box4_742, undefined, t125809, uint32_t(5)); }), TX(116)}; invoke(t125807, NM(129), SITE(79120), t125808, uint32_t(2)); }); });
(void)({ const Value t125810 = P15_58696; ({ const Value t125811[] = {({ const Value t125812[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box4_742, undefined, t125812, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)})}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t125810, NM(135), SITE(79121), t125811, uint32_t(4)); }); });
Value t_58697 = ({ const Value t125813[] = {TX(8836)}; call(G.half_737, undefined, t125813, uint32_t(1)); });
(void)({ const Value t125814 = P15_58696; ({ const Value t125815[] = {t_58697}; invoke(t125814, NM(116), SITE(79122), t125815, uint32_t(1)); }); });
(void)({ const Value t125816 = P15_58696; ({ const Value t125817[] = {t_58697, Value((-66.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1973), Value(0.8)}), listed({Value(0.5), TX(1973), Value(0.1)}), listed({Value(0.85), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t125816, NM(127), SITE(79123), t125817, uint32_t(4)); }); });
(void)({ const Value t125818 = P15_58696; ({ const Value t125819[] = {t_58697, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), TX(1973), Value(0.9)}), listed({Value(0.24), TX(1973), Value(0.0)}), listed({Value(0.33), TX(113), Value(0.35)}), listed({Value(0.42), TX(1973), Value(0.0)}), listed({Value(0.58), TX(1973), Value(0.0)}), listed({Value(0.67), TX(113), Value(0.35)}), listed({Value(0.76), TX(1973), Value(0.0)}), listed({Value(1.0), TX(1973), Value(0.9)})})}; invoke(t125818, NM(131), SITE(79124), t125819, uint32_t(4)); }); });
(void)({ const Value t125820 = P15_58696; ({ const Value t125821[] = {t_58697, Value(0.5), TX(123), Value(0.8)}; invoke(t125820, NM(117), SITE(79125), t125821, uint32_t(4)); }); });
Value c2_58698 = ({ const Value t125822[] = {TX(8837)}; call(G.half_737, undefined, t125822, uint32_t(1)); });
(void)({ const Value t125823 = P15_58696; ({ const Value t125824[] = {c2_58698, TX(116)}; invoke(t125823, NM(116), SITE(79126), t125824, uint32_t(2)); }); });
(void)({ const Value t125825 = P15_58696; ({ const Value t125826[] = {c2_58698, Value((-66.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(80.0), Value(88.0), Value(93.0)})}), listed({Value(0.4), TX(116)}), listed({Value(0.55), listed({Value(96.0), Value(106.0), Value(112.0)})}), listed({Value(0.8), TX(116)}), listed({Value(1.0), TX(92)})})}; invoke(t125825, NM(127), SITE(79127), t125826, uint32_t(4)); }); });
(void)({ const Value t125827 = P15_58696; ({ const Value t125828[] = {c2_58698, Value(0.45), TX(70), Value(0.6)}; invoke(t125827, NM(117), SITE(79128), t125828, uint32_t(4)); }); });
Value in__58699 = ({ const Value t125829[] = {TX(8838)}; call(G.half_737, undefined, t125829, uint32_t(1)); });
(void)({ const Value t125830 = P15_58696; ({ const Value t125831[] = {in__58699, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t125830, NM(116), SITE(79129), t125831, uint32_t(2)); }); });
(void)({ const Value t125832 = P15_58696; ({ const Value t125833[] = {in__58699, Value((-70.0)), Value((-46.8)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t125832, NM(127), SITE(79130), t125833, uint32_t(4)); }); });
(void)({ const Value t125834 = P15_58696; ({ const Value t125835[] = {in__58699, Value(0.35), TX(70), Value(0.7)}; invoke(t125834, NM(117), SITE(79131), t125835, uint32_t(4)); }); });
(void)({ const Value t125836 = P15_58696; ({ const Value t125837[] = {TX(8839), Value(0.5), TX(70), Value(0.8)}; invoke(t125836, NM(128), SITE(79132), t125837, uint32_t(4)); }); });
(void)({ const Value t125838 = P15_58696; ({ const Value t125839[] = {({ const Value t125840[] = {Value(18.0), Value((-37.4)), Value(4.2), Value(3.0)}; call(G.ov4_741, undefined, t125840, uint32_t(4)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t125838, NM(116), SITE(79133), t125839, uint32_t(2)); }); });
(void)({ const Value t125841 = P15_58696; ({ const Value t125842[] = {({ const Value t125843[] = {Value(18.0), Value((-37.4)), Value(4.2), Value(3.0)}; call(G.ov4_741, undefined, t125843, uint32_t(4)); }), Value((-40.4)), Value((-34.4)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(92), Value(0.05)}), listed({Value(0.6), TX(92), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125841, NM(127), SITE(79134), t125842, uint32_t(4)); }); });
(void)({ const Value t125844 = P15_58696; ({ const Value t125845[] = {({ const Value t125846[] = {Value(18.0), Value((-37.4)), Value(4.2), Value(3.0)}; call(G.ov4_741, undefined, t125846, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t125844, NM(117), SITE(79135), t125845, uint32_t(4)); }); });
(void)({ const Value t125847 = P15_58696; ({ const Value t125848[] = {({ const Value t125849[] = {Value(0.0), Value((-35.2)), Value(9.5)}; call(G.ov4_741, undefined, t125849, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t125847, NM(116), SITE(79136), t125848, uint32_t(2)); }); });
(void)({ const Value t125850 = P15_58696; ({ const Value t125851[] = {({ const Value t125852[] = {Value(0.0), Value((-35.2)), Value(8.9)}; call(G.ov4_741, undefined, t125852, uint32_t(3)); }), TX(70)}; invoke(t125850, NM(116), SITE(79137), t125851, uint32_t(2)); }); });
for (Walk t125853(listed({listed({Value((-8.9)), Value((-28.8)), TX(59)}), listed({Value(8.9), Value((-28.8)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(10.5), Value((-39.0)), TX(149)})})); t125853.next();) { const Value t125854 = listOf(t125853.now()); Value x_58700 = element(t125854, 0.0); Value y_58701 = element(t125854, 1.0); Value q2_58702 = element(t125854, 2.0);
(void)({ const Value t125855 = P15_58696; ({ const Value t125856[] = {({ const Value t125857[] = {x_58700, y_58701, Value(0.9)}; call(G.ov4_741, undefined, t125857, uint32_t(3)); }), q2_58702}; invoke(t125855, NM(116), SITE(79138), t125856, uint32_t(2)); }); });
}
return undefined;
}
// dash 28407
Value w8868(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59035 = c[0]; 
(void)({ const Value t127159 = P15_59035; ({ const Value t127160[] = {TX(9029), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t127159, NM(116), SITE(79626), t127160, uint32_t(2)); }); });
(void)({ const Value t127161 = P15_59035; ({ const Value t127162[] = {TX(9030), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.75)})})}; invoke(t127161, NM(127), SITE(79627), t127162, uint32_t(4)); }); });
(void)({ const Value t127163 = P15_59035; ({ const Value t127164[] = {TX(9031), TX(70)}; invoke(t127163, NM(116), SITE(79628), t127164, uint32_t(2)); }); });
(void)({ const Value t127165 = P15_59035; ({ const Value t127166[] = {TX(9032), Value(0.6), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t127165, NM(117), SITE(79629), t127166, uint32_t(4)); }); });

(void)f8869(30.0, (-24.0), 9.0, 8.0, P15_59035);
(void)({ const Value t127167 = P15_59035; ({ const Value t127168[] = {TX(9033), Value((-60.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(167.0)})})})}; invoke(t127167, NM(127), SITE(79630), t127168, uint32_t(4)); }); });
(void)({ const Value t127169 = P15_59035; ({ const Value t127170[] = {TX(9034), Value(0.5), TX(70), Value(0.6)}; invoke(t127169, NM(117), SITE(79631), t127170, uint32_t(4)); }); });
(void)f8869((-47.0), (-22.0), 12.4, 5.0, P15_59035);
(void)f8869((-33.6), (-22.0), 12.4, 5.0, P15_59035);
(void)f8869((-73.0), (-22.6), 9.4, 5.6, P15_59035);
for (Walk t127171(listed({Value((-48.0)), Value((-40.4)), Value((-32.8))})); t127171.next();) { Value x_59042 = t127171.now();
{
(void)({ const Value t127172 = P15_59035; ({ const Value t127173[] = {({ const Value t127174[] = {x_59042, Value((-29.4)), Value(3.0)}; call(G.ell_805, undefined, t127174, uint32_t(3)); }), TX(70)}; invoke(t127172, NM(116), SITE(79632), t127173, uint32_t(2)); }); });
(void)({ const Value t127175 = P15_59035; ({ const Value t127176[] = {({ const Value t127177[] = {x_59042, Value((-29.4)), Value(2.1)}; call(G.ell_805, undefined, t127177, uint32_t(3)); }), TX(119)}; invoke(t127175, NM(116), SITE(79633), t127176, uint32_t(2)); }); });
(void)({ const Value t127178 = P15_59035; ({ const Value t127179[] = {glue({TX(89), x_59042, TX(9035), add(x_59042, Value(0.9)), TX(9036)}), Value(0.4), TX(152), Value(0.9)}; invoke(t127178, NM(117), SITE(79634), t127179, uint32_t(4)); }); });
}
}
(void)({ const Value t127180 = P15_59035; ({ const Value t127181[] = {({ const Value t127182[] = {Value((-40.4)), Value((-36.4)), Value(21.0), Value(5.0), Value(0.8)}; call(G.box5_806, undefined, t127182, uint32_t(5)); }), TX(70)}; invoke(t127180, NM(116), SITE(79635), t127181, uint32_t(2)); }); });
(void)({ const Value t127183 = P15_59035; ({ const Value t127184[] = {({ const Value t127185[] = {Value((-40.4)), Value((-42.4)), Value(21.0), Value(5.2), Value(0.8)}; call(G.box5_806, undefined, t127185, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t127183, NM(116), SITE(79636), t127184, uint32_t(2)); }); });
(void)({ const Value t127186 = P15_59035; ({ const Value t127187[] = {({ const Value t127188[] = {Value((-40.4)), Value((-41.4)), Value(9.0), Value(1.8), Value(0.3)}; call(G.box5_806, undefined, t127188, uint32_t(5)); }), TX(70)}; invoke(t127186, NM(116), SITE(79637), t127187, uint32_t(2)); }); });
(void)({ const Value t127189 = P15_59035; ({ const Value t127190[] = {({ const Value t127191[] = {Value((-47.6)), Value((-48.0)), Value(1.8)}; call(G.ell_805, undefined, t127191, uint32_t(3)); }), TX(59)}; invoke(t127189, NM(116), SITE(79638), t127190, uint32_t(2)); }); });
(void)({ const Value t127192 = P15_59035; ({ const Value t127193[] = {({ const Value t127194[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_805, undefined, t127194, uint32_t(3)); }), TX(70)}; invoke(t127192, NM(116), SITE(79639), t127193, uint32_t(2)); }); });
(void)({ const Value t127195 = P15_59035; ({ const Value t127196[] = {({ const Value t127197[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_805, undefined, t127197, uint32_t(3)); }), Value(0.7), TX(152), Value(0.9)}; invoke(t127195, NM(117), SITE(79640), t127196, uint32_t(4)); }); });
(void)({ const Value t127198 = P15_59035; ({ const Value t127199[] = {TX(9037), Value(1.4), TX(128), Value(1.0)}; invoke(t127198, NM(117), SITE(79641), t127199, uint32_t(4)); }); });
(void)({ const Value t127200 = P15_59035; ({ const Value t127201[] = {({ const Value t127202[] = {Value((-39.6)), Value((-44.0)), Value(2.1), Value(3.0)}; call(G.ell_805, undefined, t127202, uint32_t(4)); }), Value((-47.0)), Value((-41.0)), listed({listed({Value(0.0), TX(129)}), listed({Value(1.0), TX(116)})})}; invoke(t127200, NM(127), SITE(79642), t127201, uint32_t(4)); }); });
(void)({ const Value t127203 = P15_59035; ({ const Value t127204[] = {TX(9038), Value(0.5), TX(70), Value(0.7)}; invoke(t127203, NM(117), SITE(79643), t127204, uint32_t(4)); }); });
(void)({ const Value t127205[] = {P15_59035, Value((-52.0)), Value(20.0)}; call(G.mirror_811, undefined, t127205, uint32_t(3)); });
return undefined;
}
// dash 29072
Value w8891(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59159 = c[0]; 
(void)({ const Value t128266 = P15_59159; ({ const Value t128267[] = {TX(9288), listed({Value(34.0), Value(35.0), Value(37.0)})}; invoke(t128266, NM(116), SITE(80074), t128267, uint32_t(2)); }); });
(void)({ const Value t128268 = P15_59159; ({ const Value t128269[] = {TX(9289), Value((-24.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.7)})})}; invoke(t128268, NM(127), SITE(80075), t128269, uint32_t(4)); }); });
Value A3_59160 = TX(9290); Value M7_59161 = listed({listed({Value(0.0), listed({Value(112.0), Value(116.0), Value(119.0)})}), listed({Value(0.5), listed({Value(146.0), Value(150.0), Value(152.0)})}), listed({Value(1.0), listed({Value(122.0), Value(126.0), Value(129.0)})})});
(void)({ const Value t128270 = P15_59159; ({ const Value t128271[] = {A3_59160, Value((-36.0)), Value((-18.0)), M7_59161}; invoke(t128270, NM(127), SITE(80076), t128271, uint32_t(4)); }); });
(void)({ const Value t128272 = P15_59159; ({ const Value t128273[] = {A3_59160, Value(0.6), TX(152), Value(0.8)}; invoke(t128272, NM(117), SITE(80077), t128273, uint32_t(4)); }); });
(void)({ const Value t128274[] = {P15_59159, Value(41.0), Value((-26.0)), Value(22.0), Value(5.6), Value(4.0), TX(152)}; call(G.slats2_832, undefined, t128274, uint32_t(7)); });
(void)({ const Value t128275 = P15_59159; ({ const Value t128276[] = {TX(9291), Value((-35.0)), Value((-20.0)), M7_59161}; invoke(t128275, NM(127), SITE(80078), t128276, uint32_t(4)); }); });
(void)({ const Value t128277 = P15_59159; ({ const Value t128278[] = {TX(9292), Value(0.6), TX(152), Value(0.7)}; invoke(t128277, NM(117), SITE(80079), t128278, uint32_t(4)); }); });
(void)({ const Value t128279 = P15_59159; ({ const Value t128280[] = {TX(9293), listed({Value(26.0), Value(27.0), Value(29.0)})}; invoke(t128279, NM(116), SITE(80080), t128280, uint32_t(2)); }); });
(void)({ const Value t128281 = P15_59159; ({ const Value t128282[] = {TX(9294), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t128281, NM(116), SITE(80081), t128282, uint32_t(2)); }); });
(void)({ const Value t128283 = P15_59159; ({ const Value t128284[] = {TX(9295), Value(0.7), TX(152), Value(0.7)}; invoke(t128283, NM(117), SITE(80082), t128284, uint32_t(4)); }); });
(void)({ const Value t128285 = P15_59159; ({ const Value t128286[] = {({ const Value t128287[] = {Value(41.0), Value((-35.6)), Value(18.0), Value(5.0), Value(0.6)}; call(G.box5_806, undefined, t128287, uint32_t(5)); }), TX(70)}; invoke(t128285, NM(116), SITE(80083), t128286, uint32_t(2)); }); });
(void)({ const Value t128288 = P15_59159; ({ const Value t128289[] = {({ const Value t128290[] = {Value(41.0), Value((-35.2)), Value(9.6), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t128290, uint32_t(5)); }), listed({Value(116.0), Value(128.0), Value(120.0)})}; invoke(t128288, NM(116), SITE(80084), t128289, uint32_t(2)); }); });
for (Walk t128291(listed({Value(33.6), Value(48.4)})); t128291.next();) { Value x_59162 = t128291.now();
{
(void)({ const Value t128292 = P15_59159; ({ const Value t128293[] = {({ const Value t128294[] = {x_59162, Value((-35.6)), Value(1.7)}; call(G.ell_805, undefined, t128294, uint32_t(3)); }), TX(152)}; invoke(t128292, NM(116), SITE(80085), t128293, uint32_t(2)); }); });
(void)({ const Value t128295 = P15_59159; ({ const Value t128296[] = {({ const Value t128297[] = {x_59162, Value((-35.6)), Value(0.8)}; call(G.ell_805, undefined, t128297, uint32_t(3)); }), TX(129)}; invoke(t128295, NM(116), SITE(80086), t128296, uint32_t(2)); }); });
}
}
(void)({ const Value t128298 = P15_59159; ({ const Value t128299[] = {({ const Value t128300[] = {Value(41.0), Value((-47.0)), Value(16.0), Value(13.0), Value(0.6)}; call(G.box5_806, undefined, t128300, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t128298, NM(116), SITE(80087), t128299, uint32_t(3)); }); });
{ double x_59163 = 34.6;
for (; (x_59163 < 48.0); (void)(x_59163 = (x_59163 + 1.6))) {
(void)({ const Value t128302 = P15_59159; ({ const Value t128303[] = {glue({TX(89), Value(x_59163), TX(9296)}), Value(0.4), TX(129), Value(0.6)}; invoke(t128302, NM(117), SITE(80088), t128303, uint32_t(4)); }); });
} }
(void)({ const Value t128304[] = {P15_59159, Value(51.0), Value(18.6), Value(27.0), Value(7.0)}; call(G.mirror_811, undefined, t128304, uint32_t(5)); });
return undefined;
}
// bonnet 30077
Value w8950(const Call& c) { (void)c;     Value P15_59477 = c[0]; 
Value d_59478 = TX(9638);
(void)({ const Value t130003 = P15_59477; ({ const Value t130004[] = {d_59478, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130003, NM(127), SITE(80762), t130004, uint32_t(4)); }); });
(void)({ const Value t130005 = P15_59477; ({ const Value t130006[] = {TX(9639), Value(0.4), TX(123), Value(0.4)}; invoke(t130005, NM(117), SITE(80763), t130006, uint32_t(4)); }); });
(void)({ const Value t130007 = P15_59477; ({ const Value t130008[] = {TX(9640), Value(0.4), TX(123), Value(0.4)}; invoke(t130007, NM(117), SITE(80764), t130008, uint32_t(4)); }); });
return undefined;
}
// bulb 34426
Value w9108(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60539 = c[0]; Value x_60540 = c[1]; Value y_60541 = c[2]; Value r4_60542 = c[3]; Value c2_60543 = c[4]; 
(void)({ const Value t137774 = P15_60539; ({ const Value t137775[] = {({ const Value t137776[] = {x_60540, y_60541, add(r4_60542, Value(0.7))}; call(G.ov4_741, undefined, t137776, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t137774, NM(116), SITE(83672), t137775, uint32_t(2)); }); });
(void)({ const Value t137777 = P15_60539; ({ const Value t137778[] = {({ const Value t137779[] = {x_60540, y_60541, add(r4_60542, Value(0.5))}; call(G.ov4_741, undefined, t137779, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t137777, NM(117), SITE(83673), t137778, uint32_t(4)); }); });
(void)({ const Value t137780 = P15_60539; ({ const Value t137781[] = {({ const Value t137782[] = {x_60540, y_60541, r4_60542}; call(G.ov4_741, undefined, t137782, uint32_t(3)); }), Value((num(y_60541) - num(r4_60542))), add(y_60541, r4_60542), listed({listed({Value(0.0), ({ const Value t137783 = c2_60543; ({ const Value t137784[] = {Value(function(w9109, "", 1, {}, 2))}; invoke(t137783, NM(16), SITE(83674), t137784, uint32_t(1)); }); })}), listed({Value(0.7), c2_60543}), listed({Value(1.0), ({ const Value t137785 = c2_60543; ({ const Value t137786[] = {Value(function(w9110, "", 1, {}, 2))}; invoke(t137785, NM(16), SITE(83675), t137786, uint32_t(1)); }); })})})}; invoke(t137780, NM(127), SITE(83676), t137781, uint32_t(4)); }); });
(void)({ const Value t137787 = P15_60539; ({ const Value t137788[] = {({ const Value t137789[] = {Value((num(x_60540) - (num(r4_60542) * 0.3))), add(y_60541, Value((num(r4_60542) * 0.4))), Value((num(r4_60542) * 0.28))}; call(G.ov4_741, undefined, t137789, uint32_t(3)); }), TX(92), Value(0.5)}; invoke(t137787, NM(116), SITE(83677), t137788, uint32_t(3)); }); });
return undefined;
}
// draw 35143
Value w9154(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60839 = c[0]; Value L5_60840 = c[1]; Value X_60841 = c[2]; 
const Value t139097 = listOf(({ const Value t139096[] = {P15_60839, L5_60840, X_60841, made(SHAPE(1478), {Value(0.86), Value(0.84), Value(7.0), Value(5.0), Value(10.0)})}; call(G.gap_926, undefined, t139096, uint32_t(4)); })); Value x_60842 = element(t139097, 0.0); Value y_60843 = element(t139097, 1.0);
(void)({ const Value t139098[] = {P15_60839, ({ const Value t139099[] = {Value((num(x_60842) * 0.52)), Value(0.0), Value((num(x_60842) * 0.36)), Value((num(y_60843) - 1.0))}; call(G.between_937, undefined, t139099, uint32_t(4)); }), Value(0.0), y_60843, Value(0.15)}; call(G.raise_929, undefined, t139098, uint32_t(5)); });
(void)({ const Value t139100[] = {P15_60839, Value((num(x_60842) * 0.52)), Value((num(x_60842) * 0.36)), Value(0.0), Value((num(y_60843) - 1.0)), Value(1.6), Value(8.0)}; call(G.swell_923, undefined, t139100, uint32_t(7)); });
(void)({ const Value t139101[] = {P15_60839, ({ const Value t139102[] = {Value((num(x_60842) * 0.52)), Value(0.0), Value((num(x_60842) * 0.36)), Value((num(y_60843) - 1.0))}; call(G.two3_935, undefined, t139102, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_928, undefined, t139101, uint32_t(4)); });
(void)({ const Value t139103[] = {P15_60839, ({ const Value t139104[] = {Value((num(x_60842) * 0.58)), Value(0.0), Value((num(x_60842) * 0.42)), Value((num(y_60843) - 1.0))}; call(G.two3_935, undefined, t139104, uint32_t(4)); }), Value(1.6), Value(0.22)}; call(G.dim2_925, undefined, t139103, uint32_t(4)); });
(void)({ const Value t139105[] = {P15_60839, ({ const Value t139106[] = {Value((num(x_60842) * 0.86)), Value(0.0), Value((num(x_60842) * 0.8)), Value((num(y_60843) - 10.0)), Value(2.0)}; call(G.two3_935, undefined, t139106, uint32_t(5)); }), Value(0.22)}; call(G.fold_928, undefined, t139105, uint32_t(3)); });
return undefined;
}
// high 35667
Value w9232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61225 = c[0]; Value o_61226 = c[1]; 
Value y_61227 = ({ const Value t139952 = (equal(Value(kindOf(t_61225)), TX(495)) ? ({ const Value t139951[] = {t_61225}; call(G.list2_948, undefined, t139951, uint32_t(1)); }) : t_61225); ({ const Value t139953[] = {Value(function(w9233, "", 1, {o_61226, self}, 2))}; invoke(t139952, NM(16), SITE(84298), t139953, uint32_t(1)); }); });
return listed({({ const Value t139954 = global(NM(14), SITE(84299)); ({ Arr* t139955 = array(1); spread(t139955, y_61227); const Value t139955r = invoke(t139954, NM(134), SITE(84300), t139955->a, uint32_t(t139955->n)); keep(t139955); t139955r; }); }), ({ const Value t139956 = global(NM(14), SITE(84301)); ({ Arr* t139957 = array(1); spread(t139957, y_61227); const Value t139957r = invoke(t139956, NM(130), SITE(84302), t139957->a, uint32_t(t139957->n)); keep(t139957); t139957r; }); })});
}
// door 36199
Value w9289(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61491 = c[0]; 
Value L5_61492 = TX(11396);
(void)({ const Value t140751 = D11_61491; ({ const Value t140752[] = {L5_61492, listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t140751, NM(116), SITE(84721), t140752, uint32_t(2)); }); });
(void)({ const Value t140753 = D11_61491; ({ const Value t140754[] = {L5_61492, listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.6), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t140753, NM(127), SITE(84722), t140754, uint32_t(2)); }); });
(void)({ const Value t140755 = D11_61491; ({ const Value t140756[] = {TX(11397), Value(0.5), TX(70), Value(0.8)}; invoke(t140755, NM(117), SITE(84723), t140756, uint32_t(4)); }); });
(void)({ const Value t140757 = D11_61491; ({ const Value t140758[] = {TX(11398), Value(0.45), TX(70), Value(0.7)}; invoke(t140757, NM(117), SITE(84724), t140758, uint32_t(4)); }); });
Value I2_61493 = TX(11399);
(void)({ const Value t140759 = D11_61491; ({ const Value t140760[] = {I2_61493, listed({Value(74.0), Value(78.0), Value(84.0)})}; invoke(t140759, NM(116), SITE(84725), t140760, uint32_t(2)); }); });
(void)({ const Value t140761 = D11_61491; ({ const Value t140762[] = {I2_61493, listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t140761, NM(127), SITE(84726), t140762, uint32_t(2)); }); });
(void)({ const Value t140763 = D11_61491; ({ const Value t140764[] = {I2_61493, Value(0.4), TX(70), Value(0.7)}; invoke(t140763, NM(48), SITE(84727), t140764, uint32_t(4)); }); });
(void)({ const Value t140765[] = {D11_61491, Value(5.0), Value(8.6), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.opener_957, undefined, t140765, uint32_t(4)); });
(void)({ const Value t140766 = D11_61491; ({ const Value t140767[] = {({ const Value t140768 = D11_61491; ({ const Value t140769[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t140768, NM(15), SITE(84728), t140769, uint32_t(3)); }); }), TX(70)}; invoke(t140766, NM(116), SITE(84729), t140767, uint32_t(2)); }); });
(void)({ const Value t140770 = D11_61491; ({ const Value t140771[] = {({ const Value t140772 = D11_61491; ({ const Value t140773[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t140772, NM(15), SITE(84730), t140773, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8)}; invoke(t140770, NM(48), SITE(84731), t140771, uint32_t(4)); }); });
(void)({ const Value t140774 = D11_61491; ({ const Value t140775[] = {TX(11400), listed({Value(30.0), Value(33.0), Value(38.0)}), Value(1.0), Value(5.0)}; invoke(t140774, NM(116), SITE(84732), t140775, uint32_t(4)); }); });
(void)({ const Value t140776 = D11_61491; ({ const Value t140777[] = {TX(11401), Value(0.6), listed({Value(104.0), Value(112.0), Value(124.0)}), Value(0.6), Value(5.0)}; invoke(t140776, NM(117), SITE(84733), t140777, uint32_t(5)); }); });
(void)({ const Value t140778[] = {D11_61491, Value(8.0), Value(34.0), Value(6.6), listed({Value(48.0), Value(48.0), Value(46.0)})}; call(G.speaker2_956, undefined, t140778, uint32_t(5)); });
return undefined;
}
// one3 37400
Value w9356(const Call& c) { (void)c;     Value d_61707 = c[0]; Value t142148 = c[1]; if (t142148.undef()) t142148 = Value(object()); Value more8_61708 = t142148; 
return ({ Obj* t142149 = object(3); t142149->put(NM(126), Value(1.0)); t142149->put(NM(473), d_61707); copyInto(t142149, more8_61708); Value{t142149}; });
}
// see 38498
Value w9412(const Call& c) { Globals& G = *now_; (void)c;     Value x_61970 = c[0]; Value y_61971 = c[1]; 
if (less(x_61970, G.x0_1046, 0)) {
(void)(G.x0_1046 = x_61970);
}
if (less(x_61970, G.x1_1048, 1)) {
(void)(G.x1_1048 = x_61970);
}
if (less(y_61971, G.y0_1047, 0)) {
(void)(G.y0_1047 = y_61971);
}
if (less(y_61971, G.y1_1049, 1)) {
(void)(G.y1_1049 = y_61971);
}
return undefined;
}
// fillRect 38747
Value w9439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_62029 = c[0]; Value y_62030 = c[1]; Value w_62031 = c[2]; Value h4_62032 = c[3]; 
(void)({ const Value t142658 = get(G.P2_1043, NM(46), SITE(85773)); ({ const Value t142659[] = {self, x_62029, y_62030, w_62031, h4_62032}; invoke(t142658, NM(467), SITE(85774), t142659, uint32_t(5)); }); });
if (truthy(({ const double t142660 = G.off_1051; truthy(t142660) ? Value(t142660) : Value((((num(h4_62032) * num(G.ky_1054)) < 6.0) && ((num(h4_62032) * num(G.ky_1054)) > (-6.0)))); }))) {
return undefined;
}
Value a2_62033 = G.x0_1046; Value b_62034 = G.y0_1047; Value d_62035 = G.x1_1048; Value e_62036 = G.y1_1049;
(void)(G.x0_1046 = Value(Jmin(num(x_62029), num(add(x_62029, w_62031)))));
(void)(G.y0_1047 = Value(Jmin(num(y_62030), num(add(y_62030, h4_62032)))));
(void)(G.x1_1048 = add(G.x0_1046, Value(std::fabs(num(w_62031)))));
(void)(G.y1_1049 = add(G.y0_1047, Value(std::fabs(num(h4_62032)))));
(void)f460(true);
(void)(G.x0_1046 = a2_62033);
(void)(G.y0_1047 = b_62034);
(void)(G.x1_1048 = d_62035);
(void)(G.y1_1049 = e_62036);
return undefined;
}
// r 39649
Value w9509(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_62434 = c.fn->held_()[0]; Box* i_62470 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_62474 = c[0]; 
return ({ const Value t143803[] = {get(get(K2_62434, NM(515), SITE(86617)), NM(516), SITE(86618)), add(Value(1480.0), e_62474), i_62470->v}; call(G.hash_268, undefined, t143803, uint32_t(3)); });
}
// windowsLit 40261
Value w9562(const Call& c) { (void)c;     Value K2_62755 = c[0]; 
return ({ const Value t144448 = K2_62755; ({ const Value t144449[] = {({ const Value t144450 = K2_62755; ({ const Value t144451[] = {({ const Value t144452 = get(K2_62755, NM(207), SITE(86959)); ({ const Value t144453[] = {listed({Value(52.0), Value(58.0), Value(68.0)})}; invoke(t144452, NM(193), SITE(86960), t144453, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.16 * num(({ const Value t144454 = get(K2_62755, NM(207), SITE(86961)); ({ const Value t144455[] = {Value(0.35), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t144454, NM(220), SITE(86962), t144455, uint32_t(4)); }); }))))}; invoke(t144450, NM(480), SITE(86963), t144451, uint32_t(3)); }); })}; invoke(t144448, NM(479), SITE(86964), t144449, uint32_t(1)); }); });
}
// function 40336
Value w9568(const Call& c) { (void)c;   const Value k_62777 = c.fn->held_()[0];  Value v_62779 = c[0]; 
return Value((num(v_62779) * num(k_62777)));
}
// function 41443
Value w9723(const Call& c) { (void)c;     Value __63402 = c[0]; Value e_63403 = c[1]; 
return listed({listed({Value(((-4.2) + (num(e_63403) * 0.6))), Value(3.05)}), listed({Value(((-4.2) + (num(e_63403) * 0.6))), Value(3.9)})});
}
// hut 41927
Value w9764(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63563 = c[0]; Value x_63564 = c[1]; Value y_63565 = c[2]; Value m3_63566 = c[3]; Value seed2_63567 = c[4]; Value mat5_63568 = c[5]; Value stone3_63569 = c[6]; 
const Value t146443 = K2_63563; needObject(t146443); Value c2_63570 = get(t146443, NM(186), SITE(88222)); double w_63571 = (6.0 + (3.0 * num(({ const Value t146444[] = {seed2_63567, Value(1.0)}; call(G.hash_268, undefined, t146444, uint32_t(2)); }))));
(void)({ const Value t146445 = get(K2_63563, NM(190), SITE(88223)); set(c2_63570, NM(289), t146445, SITE(88224)); t146445; });
(void)({ const double t146446 = (less(m3_63566, Value(3.0), 1) ? 1.0 : 0.7); set(c2_63570, NM(290), Value(t146446), SITE(88225)); t146446; });

(void)({ Value t146448 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(2.4)}), listed({Value(w_63571), Value(2.4)}), listed({Value(w_63571), Value((-0.3))})}); f9767(t146448, ({ const Value t146447[] = {(truthy(stone3_63569) ? listed({Value(134.0), Value(130.0), Value(122.0)}) : listed({Value(104.0), Value(78.0), Value(56.0)}))}; call(mat5_63568, undefined, t146447, uint32_t(1)); }), c2_63570, x_63564, m3_63566, y_63565); });
(void)({ Value t146451 = listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(0.2), Value(4.3)}), listed({Value((w_63571 - 0.2)), Value(4.3)}), listed({Value((w_63571 + 0.8)), Value(2.2)})}); f9767(t146451, (less(get(K2_63563, NM(559), SITE(88226)), Value(0.3), 1) ? ({ const Value t146449[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_63568, undefined, t146449, uint32_t(1)); }) : ({ const Value t146450[] = {(truthy(stone3_63569) ? listed({Value(110.0), Value(108.0), Value(104.0)}) : listed({Value(92.0), Value(76.0), Value(64.0)}))}; call(mat5_63568, undefined, t146450, uint32_t(1)); })), c2_63570, x_63564, m3_63566, y_63565); });
if (less(m3_63566, Value(1.0), 1)) {
{
(void)({ const Value t146459 = ({ const Value t146452 = K2_63563; ({ const Value t146453[] = {({ const Value t146454[] = {K2_63563, listed({Value(52.0), Value(44.0), Value(38.0)}), Value((0.8 * num(({ const Value t146455 = get(K2_63563, NM(207), SITE(88227)); ({ const Value t146456[] = {({ const Value t146457[] = {seed2_63567, Value(2.0)}; call(G.hash_268, undefined, t146457, uint32_t(2)); }), ({ const Value t146458[] = {seed2_63567, Value(3.0)}; call(G.hash_268, undefined, t146458, uint32_t(2)); })}; invoke(t146455, NM(154), SITE(88228), t146456, uint32_t(2)); }); }))))}; call(G.lamp2_1290, undefined, t146454, uint32_t(3)); })}; invoke(t146452, NM(479), SITE(88229), t146453, uint32_t(1)); }); }); set(c2_63570, NM(27), t146459, SITE(88230)); t146459; });
(void)({ const Value t146460 = c2_63570; ({ const Value t146461[] = {f9765(Value((w_63571 * 0.22)), x_63564, m3_63566), Value(f9766(Value(1.7), y_63565, m3_63566)), Value((0.9 * num(m3_63566))), Value((0.8 * num(m3_63566)))}; invoke(t146460, NM(46), SITE(88231), t146461, uint32_t(4)); }); });
(void)({ const Value t146462 = c2_63570; ({ const Value t146463[] = {f9765(Value((w_63571 * 0.6)), x_63564, m3_63566), Value(f9766(Value(1.8), y_63565, m3_63566)), Value((1.0 * num(m3_63566))), Value((1.8 * num(m3_63566)))}; invoke(t146462, NM(46), SITE(88232), t146463, uint32_t(4)); }); });
if ((!truthy(stone3_63569) && less(m3_63566, Value(3.0), 1))) {
{
(void)({ const Value t146464 = c2_63570; invoke(t146464, NM(119), SITE(88233), nullptr, uint32_t(0)); });
{ double b_63582 = 0.4;
for (; (b_63582 < 2.3); (void)(b_63582 = (b_63582 + 0.4))) {
{
(void)({ const Value t146466 = c2_63570; ({ const Value t146467[] = {f9765(Value(0.0), x_63564, m3_63566), Value(f9766(Value(b_63582), y_63565, m3_63566))}; invoke(t146466, NM(326), SITE(88234), t146467, uint32_t(2)); }); });
(void)({ const Value t146468 = c2_63570; ({ const Value t146469[] = {f9765(Value(w_63571), x_63564, m3_63566), Value(f9766(Value(b_63582), y_63565, m3_63566))}; invoke(t146468, NM(276), SITE(88235), t146469, uint32_t(2)); }); });
}
} }
(void)({ const double t146470 = 0.5; set(c2_63570, NM(290), Value(t146470), SITE(88236)); t146470; });
(void)({ const Value t146471 = c2_63570; invoke(t146471, NM(291), SITE(88237), nullptr, uint32_t(0)); });
}
}
}
}
return Value(w_63571);
}
// H7 42068
Value f9783(Value X_63683, Value i_63666, Value K2_63665, Value z_63673, Value deck4_63679) { Globals& G = *now_; 
double q2_63684 = Jmax(0.0, (1.0 - (Jmax(0.0, (std::fabs((num(X_63683) - num(get(i_63666, NM(103), SITE(88513))))) - 75.0)) / 150.0)));
return ({ const Value t146825[] = {add(({ const Value t146826 = get(K2_63665, NM(104), SITE(88514)); ({ const Value t146827[] = {X_63683, z_63673}; invoke(t146826, NM(81), SITE(88515), t146827, uint32_t(2)); }); }), Value(1.0)), deck4_63679, Value(((q2_63684 * q2_63684) * (3.0 - (2.0 * q2_63684))))}; call(G.mix3_265, undefined, t146825, uint32_t(3)); });
}
// crest3 42148
double f9788(Value a3_63734, double peak3_63715, double W9_63714, double h4_63713, Value i_63710, Value K2_63709, Value P15_63712) { Globals& G = *now_; 
double u2_63735 = ((num(a3_63734) - peak3_63715) / W9_63714);
return ((std::fabs(u2_63735) >= 1.0) ? f9787(a3_63734, K2_63709, i_63710, P15_63712) : ({ double t146940 = f9787(a3_63734, K2_63709, i_63710, P15_63712); Jmax(t146940, (((h4_63713 * Jpow((1.0 - std::fabs(u2_63735)), 1.25)) + (((34.0 * num(({ const Value t146939[] = {get(i_63710, NM(516), SITE(88584)), Value(4.0), Value((num(a3_63734) / 38.0))}; call(G.noise_269, undefined, t146939, uint32_t(3)); }))) * Jmin(1.0, (4.0 * (1.0 - std::fabs(u2_63735))))) * Jmin(1.0, (std::fabs(u2_63735) * 6.0)))) - 4.0)); }));
}
// abbey 44142
Value w9911(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64640 = c[0]; Value i_64641 = c[1]; Value T6_64642 = c[2]; 
Value P15_64643 = f419(K2_64640, T6_64642, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t149691 = T6_64642; ({ const Value t149692[] = {Value(1.0)}; invoke(t149691, NM(61), SITE(90534), t149692, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_64644 = element(listed({(less(({ const Value t149693 = T6_64642; ({ const Value t149694[] = {Value(2.0)}; invoke(t149693, NM(61), SITE(90535), t149694, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(226.0), Value(204.0), Value(150.0)}) : listed({Value(224.0), Value(214.0), Value(196.0)}))}), 0.0); Value cap5_64645 = (less(({ const Value t149695 = T6_64642; ({ const Value t149696[] = {Value(3.0)}; invoke(t149695, NM(61), SITE(90536), t149696, uint32_t(1)); }); }), Value(0.5), 0) ? G.COPPER2_1319 : listed({Value(122.0), Value(66.0), Value(54.0)}));
(void)({ const Value t149697 = P15_64643; ({ const Value t149698[] = {Value((-86.0)), Value(0.0), Value(74.0), Value(15.0), Value(8.0), wall6_64644, G.TILE_1035, Value(3.0)}; invoke(t149697, NM(282), SITE(90537), t149698, uint32_t(8)); }); });
(void)({ const Value t149699 = P15_64643; ({ const Value t149700[] = {Value((-83.0)), Value(2.0), Value(17.0), Value(3.0), Value(4.2), Value(4.4), Value(1.7), Value(2.7), get(i_64641, NM(516), SITE(90538))}; invoke(t149699, NM(495), SITE(90539), t149700, uint32_t(9)); }); });
(void)({ const Value t149701 = P15_64643; ({ const Value t149702[] = {Value(22.0), Value(0.0), Value(60.0), Value(15.0), Value(8.0), wall6_64644, G.TILE_1035, Value(3.0)}; invoke(t149701, NM(282), SITE(90540), t149702, uint32_t(8)); }); });
(void)({ const Value t149703 = P15_64643; ({ const Value t149704[] = {Value(29.0), Value(2.0), Value(13.0), Value(3.0), Value(4.1), Value(4.4), Value(1.7), Value(2.7), add(get(i_64641, NM(516), SITE(90541)), Value(1.0))}; invoke(t149703, NM(495), SITE(90542), t149704, uint32_t(9)); }); });
(void)({ const Value t149705 = P15_64643; ({ const Value t149706[] = {Value((-6.0)), Value(0.0), Value(30.0), Value(20.0), Value(9.0), wall6_64644, G.TILE_1035, Value(0.0)}; invoke(t149705, NM(282), SITE(90543), t149706, uint32_t(8)); }); });
for (Walk t149707(listed({Value((-13.0)), Value(14.0)})); t149707.next();) { Value a2_64646 = t149707.now();
{
(void)({ const Value t149708 = P15_64643; ({ const Value t149709[] = {a2_64646, Value(0.0), Value(9.0), Value(38.0), wall6_64644}; invoke(t149708, NM(488), SITE(90544), t149709, uint32_t(5)); }); });
(void)({ const Value t149710 = P15_64643; ({ const Value t149711[] = {listed({listed({listed({Value((num(a2_64646) - 0.4)), Value(21.0)}), listed({add(a2_64646, Value(9.4)), Value(21.0)})}), listed({listed({Value((num(a2_64646) - 0.4)), Value(31.0)}), listed({add(a2_64646, Value(9.4)), Value(31.0)})})}), listed({Value(240.0), Value(234.0), Value(216.0)}), Value(Jmax(1.0, (0.8 * num(get(T6_64642, NM(302), SITE(90545))))))}; invoke(t149710, NM(210), SITE(90546), t149711, uint32_t(3)); }); });
(void)({ const Value t149712 = P15_64643; ({ const Value t149713[] = {listed({listed({Value((num(a2_64646) - 0.6)), Value(38.0)}), listed({Value((num(a2_64646) - 0.8)), Value(41.0)}), listed({add(a2_64646, Value(1.4)), Value(46.0)}), listed({add(a2_64646, Value(3.0)), Value(47.6)}), listed({add(a2_64646, Value(3.0)), Value(50.0)}), listed({add(a2_64646, Value(4.5)), Value(56.0)}), listed({add(a2_64646, Value(6.0)), Value(50.0)}), listed({add(a2_64646, Value(6.0)), Value(47.6)}), listed({add(a2_64646, Value(7.6)), Value(46.0)}), listed({add(a2_64646, Value(9.8)), Value(41.0)}), listed({add(a2_64646, Value(9.6)), Value(38.0)})}), cap5_64645}; invoke(t149712, NM(487), SITE(90547), t149713, uint32_t(2)); }); });
(void)({ const Value t149714 = P15_64643; ({ const Value t149715[] = {add(a2_64646, Value(3.4)), Value(24.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(2.2), Value(4.0), add(get(i_64641, NM(516), SITE(90548)), a2_64646), made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t149714, NM(495), SITE(90549), t149715, uint32_t(10)); }); });
(void)({ const Value t149716 = P15_64643; ({ const Value t149717[] = {add(a2_64646, Value(4.5)), Value(29.0), Value(1.5), listed({Value(236.0), Value(230.0), Value(208.0)}), Value(false)}; invoke(t149716, NM(349), SITE(90550), t149717, uint32_t(5)); }); });
}
}
(void)({ const Value t149718 = P15_64643; ({ const Value t149719[] = {listed({listed({Value((-4.0)), Value(20.0)}), listed({Value((-4.0)), Value(26.0)}), listed({Value(5.0), Value(33.0)}), listed({Value(14.0), Value(26.0)}), listed({Value(14.0), Value(20.0)})}), wall6_64644}; invoke(t149718, NM(487), SITE(90551), t149719, uint32_t(2)); }); });
(void)({ const Value t149720 = P15_64643; ({ const Value t149721[] = {Value(3.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(96.0), Value(70.0), Value(54.0)})}; invoke(t149720, NM(488), SITE(90552), t149721, uint32_t(5)); }); });
(void)({ const Value t149722 = P15_64643; ({ const Value t149723[] = {Value(1.6), Value(11.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(6.8), Value(6.0), get(i_64641, NM(516), SITE(90553)), made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t149722, NM(495), SITE(90554), t149723, uint32_t(10)); }); });
(void)({ const Value t149724 = P15_64643; ({ const Value t149725[] = {listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(38.0)}), listed({Value(23.0), Value(38.0)}), listed({Value(23.0), Value(0.0)})}), Value(0.42), Value(0.2)}; invoke(t149724, NM(493), SITE(90555), t149725, uint32_t(3)); }); });
(void)({ const Value t149726 = P15_64643; ({ const Value t149727[] = {listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(15.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value((-12.0)), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t149726, NM(493), SITE(90556), t149727, uint32_t(3)); }); });
(void)({ const Value t149728 = P15_64643; ({ const Value t149729[] = {listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(15.0)}), listed({Value(82.0), Value(15.0)}), listed({Value(82.0), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t149728, NM(493), SITE(90557), t149729, uint32_t(3)); }); });
return undefined;
}
// panes2 45334
Value w10022(const Call& c) { (void)c;     Value c2_65440 = c[0]; Value walls2_65441 = c[1]; Value X_65442 = c[2]; Value Y_65443 = c[3]; Value m3_65444 = c[4]; Value dim15_65445 = c[5]; Value t151914 = c[6]; if (t151914.undef()) t151914 = Value(true); Value barns_65446 = t151914; 
Value pane10_65447 = Value(array()); Value gate3_65448 = Value(array());
(void)({ const Value t151915 = walls2_65441; ({ const Value t151916[] = {Value(function(w10023, "", 2, {barns_65446, gate3_65448, pane10_65447}, 2))}; invoke(t151915, NM(21), SITE(91849), t151916, uint32_t(1)); }); });
for (Walk t151917(listed({listed({pane10_65447, listed({Value(70.0), Value(82.0), Value(92.0)})}), listed({gate3_65448, listed({Value(92.0), Value(72.0), Value(58.0)})})})); t151917.next();) { const Value t151918 = listOf(t151917.now()); Value l_65460 = element(t151918, 0.0); Value q2_65461 = element(t151918, 1.0);
{
(void)({ const Value t151919 = c2_65440; invoke(t151919, NM(119), SITE(91850), nullptr, uint32_t(0)); });
for (Walk t151920(l_65460); t151920.next();) { const Value t151921 = listOf(t151920.now()); Value a2_65462 = element(t151921, 0.0); Value b_65463 = element(t151921, 1.0); Value w_65464 = element(t151921, 2.0); Value H7_65465 = element(t151921, 3.0);
(void)({ const Value t151922 = c2_65440; ({ const Value t151923[] = {({ const Value t151924[] = {a2_65462}; call(X_65442, undefined, t151924, uint32_t(1)); }), ({ const Value t151925[] = {add(b_65463, H7_65465)}; call(Y_65443, undefined, t151925, uint32_t(1)); }), Value((num(w_65464) * num(m3_65444))), Value((num(H7_65465) * num(m3_65444)))}; invoke(t151922, NM(120), SITE(91851), t151923, uint32_t(4)); }); });
}
(void)({ const Value t151927 = ({ const Value t151926[] = {q2_65461}; call(dim15_65445, undefined, t151926, uint32_t(1)); }); set(c2_65440, NM(27), t151927, SITE(91852)); t151927; });
(void)({ const Value t151928 = c2_65440; invoke(t151928, NM(204), SITE(91853), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 47125
Value w10155(const Call& c) { (void)c;   const Value h4_66101 = c.fn->held_()[0];  Value s2_66102 = c[0]; 
Value l_66103 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.01)), Value(0.2)})}); double n3_66104 = 17.0; Value L5_66105 = Value(array()); Value R6_66106 = Value(array());
{ double i_66107 = 0.0;
for (; (i_66107 <= n3_66104); (i_66107 = (i_66107 + 1.0))) {
{
double y_66108 = (0.2 + ((0.8 * i_66107) / n3_66104)); double w_66109 = (0.21 * Jpow(std::sin((M_PI * (0.12 + ((0.88 * i_66107) / n3_66104)))), 0.8));
(void)({ const Value t153575 = L5_66105; ({ const Value t153576[] = {listed({Value(((-w_66109) * (0.8 + (0.3 * num(({ const Value t153577[] = {s2_66102, Value(i_66107)}; call(h4_66101, undefined, t153577, uint32_t(2)); })))))), Value((y_66108 - (0.02 * num(({ const Value t153578[] = {s2_66102, Value(i_66107), Value(5.0)}; call(h4_66101, undefined, t153578, uint32_t(3)); })))))})}; invoke(t153575, NM(2), SITE(92902), t153576, uint32_t(1)); }); });
(void)({ const Value t153579 = R6_66106; ({ const Value t153580[] = {listed({Value((w_66109 * (0.8 + (0.3 * num(({ const Value t153581[] = {s2_66102, Value(i_66107), Value(2.0)}; call(h4_66101, undefined, t153581, uint32_t(3)); })))))), Value((y_66108 - (0.03 * num(({ const Value t153582[] = {s2_66102, Value(i_66107), Value(6.0)}; call(h4_66101, undefined, t153582, uint32_t(3)); })))))})}; invoke(t153579, NM(1190), SITE(92903), t153580, uint32_t(1)); }); });
}
} }
return ({ Arr* t153583 = array(5); spread(t153583, l_66103); spread(t153583, L5_66105); spread(t153583, R6_66106); t153583->push(listed({Value(0.01), Value(0.2)})); t153583->push(listed({Value(0.012), Value(0.0)})); Value{t153583}; });
}
// high 49696
Value w10320(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66787 = c[0]; 
return add(({ const Value t154820 = self; ({ const Value t154821[] = {get(get(self, NM(81), SITE(93730)), NM(887), SITE(93731)), X_66787}; invoke(t154820, NM(2953), SITE(93732), t154821, uint32_t(2)); }); }), Value(0.12));
}
// function 49883
Value w10353(const Call& c) { (void)c;   const Value zb_66954 = c.fn->held_()[0]; const Value edge8_66970 = c.fn->held_()[1]; const Value o_66952 = c.fn->held_()[2]; const bool hedge_66975 = truthy(c.fn->held_()[3]); const Value seed2_66972 = c.fn->held_()[4]; const double st6_66981 = num(c.fn->held_()[5]); const Value q2_66957 = c.fn->held_()[6]; const Value c2_66959 = c.fn->held_()[7]; const Value PX_66964 = c.fn->held_()[8]; const Value PY_66965 = c.fn->held_()[9]; const Value high4_66971 = c.fn->held_()[10];  Value X_67001 = c[0]; Value n3_67002 = c[1]; 
return ({ double t155158 = f10347(X_67001, zb_66954, edge8_66970, o_66952); f10349(X_67001, t155158, f10348(X_67001, 0.0, o_66952, hedge_66975, seed2_66972, st6_66981, q2_66957), n3_67002, c2_66959, PX_66964, PY_66965, high4_66971); });
}
// function 50597
Value w10401(const Call& c) { Globals& G = *now_; (void)c;     const Value t155362 = listOf(c[0]); Value x_67159 = element(t155362, 0.0); Value z_67160 = element(t155362, 1.0); Value n3_67161 = element(t155362, 2.0); 
return listed({({ const Value t155363[] = {get(({ const Value t155364[] = {Value(0.0), Value(double(i32(num(n3_67161)) & i32(1.0)))}; call(G.sits_1645, undefined, t155364, uint32_t(2)); }), NM(817), SITE(94103)), x_67159, Value(1.6)}; call(G.placed2_1646, undefined, t155363, uint32_t(3)); }), z_67160, n3_67161});
}
// posed 50662
Value w10406(const Call& c) { Globals& G = *now_; (void)c;     Value k_67170 = c[0]; Value t155373 = c[1]; if (t155373.undef()) t155373 = Value(0.0); Value turn8_67171 = t155373; 
Value R6_67172 = element(G.RIDER_1658, k_67170); double n3_67173 = (truthy(get(R6_67172, NM(820), SITE(94107))) ? ({ double t155377 = ({ double t155376 = ({ double t155375 = Jround(({ double t155374 = (num(turn8_67171) / G.TAU13_1622); (t155374 * G.STEPS2_1660); })); Jmod(t155375, G.STEPS2_1660); }); (t155376 + G.STEPS2_1660); }); Jmod(t155377, G.STEPS2_1660); }) : 0.0);
return ({ const Value t155379 = G.RODE_1659; const Value t155380 = add(k_67170, Value(n3_67173)); Value t155378 = element(t155379, t155380); if (t155378.none()) { t155378 = ({ const Value t155381 = Value(function(w10407, "", 0, {Value(n3_67173), R6_67172}, 2)); call(t155381, undefined, nullptr, uint32_t(0)); }); put(t155379, t155380, t155378); } t155378; });
}
// function 52135
Value w10509(const Call& c) { (void)c;   const Value s2_67518 = c.fn->held_()[0];  Value o_67541 = c[0]; 
return Value(({ Value t156385 = get(o_67541, NM(103), SITE(95064)); less(t156385, add(s2_67518, Value(620.0)), 1); }));
}
// function 52207
Value w10522(const Call& c) { (void)c;     Value q2_67591 = c[0]; 
return Value(!truthy(get(q2_67591, NM(838), SITE(95200))));
}
// function 52687
Value w10570(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_67828 = c.fn->held_()[0]; Box* far8_67829 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_67830 = c[0]; Value i_67831 = c[1]; 
if (({ double t157142 = std::fabs((num(get(q2_67830, NM(103), SITE(95888))) - num(s2_67828))); (t157142 > std::fabs((num(get(({ Value t157141 = get(self, NM(117), SITE(95889)); element(t157141, far8_67829->v); }), NM(103), SITE(95890))) - num(s2_67828)))); })) {
(void)(far8_67829->v = i_67831);
}
return undefined;
}
// tailOf 52809
Value w10576(const Call& c) { Globals& G = *now_; (void)c;     Value o_67859 = c[0]; 
Value p_67860 = ({ const Value t157231[] = {o_67859}; call(G.partsOf_1745, undefined, t157231, uint32_t(1)); }); double way4_67861 = (truthy(({ Value t157234; t157234 = ({ const Value t157235 = p_67860; if (t157235.none()) goto L157233; element(t157235, 1.0); }); L157233: t157234; })) ? (num(get(element(p_67860, 1.0), NM(85), SITE(95974))) * 0.75) : (less(({ const Value t157232 = get(o_67859, NM(85), SITE(95976)); truthy(t157232) ? t157232 : Value(4.5); }), Value(6.0), 1) ? (num(get(o_67859, NM(85), SITE(95975))) * 0.4) : 0.0));
return Value((truthy(way4_67861) ? Jmin(1.6, ((1.45 * way4_67861) / Jmax(5.0, num(({ const Value t157236 = get(o_67859, NM(296), SITE(95977)); truthy(t157236) ? t157236 : Value(0.0); }))))) : 0.0));
}
// constructor 53037
Value w10593(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67971 = c[0]; 
(void)({ const Value t157505 = T6_67971; set(self, NM(807), t157505, SITE(96285)); t157505; });
(void)({ const double t157506 = 1.0; set(self, NM(183), Value(t157506), SITE(96286)); t157506; });
(void)({ const double t157507 = 0.95; set(self, NM(1892), Value(t157507), SITE(96287)); t157507; });
(void)({ const double t157508 = 0.0; set(self, NM(1000), Value(t157508), SITE(96288)); t157508; });
return self;
}
// room 54723
Value w10730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68841 = c[0]; 
return ({ double t159965 = (0.8 + (3.0 * Jmax(0.0, (-num(get(get(self, NM(807), SITE(98772)), NM(296), SITE(98773))))))); add(Value(t159965), ({ const Value t159959 = self; ({ const Value t159960[] = {o_68841, ({ const Value t159961[] = {Value(({ Value t159964 = ({ const Value t159962 = self; ({ const Value t159963[] = {o_68841}; invoke(t159962, NM(1328), SITE(98774), t159963, uint32_t(1)); }); }); (num(t159964) - num(get(o_68841, NM(81), SITE(98775)))); })), Value(0.0), Value(0.8)}; call(G.clamp4_264, undefined, t159961, uint32_t(3)); })}; invoke(t159959, NM(563), SITE(98776), t159960, uint32_t(2)); }); })); });
}
// swing 55064
Value w10763(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68962 = c[0]; 
return Value(Jmin(0.2, (({ double t160399 = std::fabs(num(({ const Value t160398 = ({ Value t160396; t160396 = ({ const Value t160397 = get(o_68962, NM(639), SITE(99200)); if (t160397.none()) goto L160395; get(t160397, NM(858), SITE(99201)); }); L160395: t160396; }); truthy(t160398) ? t160398 : Value(0.0); }))); (t160399 * num(get(o_68962, NM(85), SITE(99202)))); }) * 0.1)));
}
// broad 55109
Value w10769(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68993 = c[0]; 
return Value((num(({ Value t160456 = add(({ const Value t160450[] = {o_68993}; call(G.halfOf_1757, undefined, t160450, uint32_t(1)); }), Value(0.05)); add(t160456, Value(({ double t160455 = (num(get(o_68993, NM(85), SITE(99248))) / 2.0); (t160455 * std::fabs(std::sin(num(({ const Value t160454 = ({ Value t160452; t160452 = ({ const Value t160453 = get(o_68993, NM(639), SITE(99249)); if (t160453.none()) goto L160451; get(t160453, NM(858), SITE(99250)); }); L160451: t160452; }); truthy(t160454) ? t160454 : Value(0.0); }))))); }))); })) / 3.7));
}
// lost 56669
Value w10835(const Call& c) { Globals& G = *now_; (void)c;     Value paint4_69476 = c[0]; 
return ({ const Value t162151[] = {Value(((0.72 - num(paint4_69476)) * 0.62)), Value(0.0), Value(0.34)}; call(G.clamp4_264, undefined, t162151, uint32_t(3)); });
}
// function 56705
Value w10846(const Call& c) { (void)c;     Value i_69498 = c[0]; 
return Value(equal(get(i_69498, NM(83), SITE(101470)), TX(592)));
}
// cough 57205
Value w10969(const Call& c) { Globals& G = *now_; (void)c;     Value t_70057 = c[0]; 
double j_70058 = ({ Value t163217 = ({ const Value t163215[] = {Value(0.0), ({ const Value t163216[] = {Value((num(t_70057) * 11.0))}; call(G.sin3_1887, undefined, t163216, uint32_t(1)); })}; call(G.max3_1890, undefined, t163215, uint32_t(2)); }); (num(t163217) * ((Jmod(num(t_70057), 2.6) < 1.2) ? 1.0 : 0.0)); });
return made(SHAPE(1702), {Value((0.12 + (0.16 * j_70058))), listed({Value(0.13), Value(0.1)}), listed({Value(0.04), Value((-0.32))}), Value((0.3 * j_70058))});
}
// function 62479
Value w11241(const Call& c) { (void)c;     Value __70861 = c[0]; Value e_70862 = c[1]; 
double x_70863 = ((-7.6) + (num(e_70862) * 0.53)); double y_70864 = (2.5 + (Jmod((num(e_70862) * 7.0), 5.0) * 0.55));
return listed({listed({Value(x_70863), Value(y_70864)}), listed({Value((x_70863 + 0.1)), Value((y_70864 + 0.45))})});
}
// function 63928
static Sleeper g11348(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_71316 = c.fn->held_()[0]; const Value c2_71332 = c.fn->held_()[1]; const Value v_71322 = c.fn->held_()[2];  
(void)({ const double t166683 = (truthy(({ const Value t166681 = S44_71316; ({ const Value t166682[] = {Value(0.6)}; invoke(t166681, NM(124), SITE(104208), t166682, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_71332, NM(1001), Value(t166683), SITE(104209)); t166683; });
(void)(co_await Each{({ const Value t166684 = S44_71316; ({ const Value t166685[] = {({ const Value t166686 = S44_71316; ({ const Value t166687[] = {Value(2.0), Value(5.0)}; invoke(t166686, NM(126), SITE(104210), t166687, uint32_t(2)); }); })}; invoke(t166684, NM(1079), SITE(104211), t166685, uint32_t(1)); }); })});
(void)({ const double t166688 = 0.0; set(c2_71332, NM(1001), Value(t166688), SITE(104212)); t166688; });
if (truthy(({ const Value t166689 = S44_71316; ({ const Value t166690[] = {Value(0.5)}; invoke(t166689, NM(124), SITE(104213), t166690, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166691 = c2_71332; ({ const Value t166692[] = {({ Value t166695 = get(c2_71332, NM(7), SITE(104214)); add(t166695, ({ const Value t166693 = S44_71316; ({ const Value t166694[] = {Value((-0.8)), Value(0.8)}; invoke(t166693, NM(126), SITE(104215), t166694, uint32_t(2)); }); })); }), get(c2_71332, NM(522), SITE(104216)), made(SHAPE(271), {Value((num(v_71322) * 0.6))})}; invoke(t166691, NM(1136), SITE(104217), t166692, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w11348(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11348(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// flight 67279
Value w11399(const Call& c) { (void)c;     Value u0_71460 = c[0]; Value up1_71461 = c[1]; Value high4_71462 = c[2]; 
return Value(({ double t167310 = std::sqrt(((2.0 * num(high4_71462)) / 1.62)); (t167310 + std::sqrt(((2.0 * (num(add(high4_71462, u0_71460)) - num(up1_71461))) / 1.62))); }));
}
// table 70471
Value w11590(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_72068 = c[0]; Value t170466 = c[1]; if (t170466.undef()) t170466 = Value(0.0); Value x_72069 = t170466; 
Value F6_72070 = ({ const Value t170468 = ({ const Value t170467 = get(self, NM(1671), SITE(107122)); truthy(t170467) ? t170467 : Value(array()); }); ({ const Value t170469[] = {Value(function(w11591, "", 1, {}, 2))}; invoke(t170468, NM(70), SITE(107123), t170469, uint32_t(1)); }); });
if ((!truthy(lengthOf(F6_72070, SITE(107124))) || ((!truthy(get(get(S44_72068, NM(1112), SITE(107125)), NM(459), SITE(107126))) && less(lengthOf(F6_72070, SITE(107127)), Value(2.0), 0)) && !truthy(get(self, NM(1892), SITE(107128)))))) {
return null;
}
Value t_72071 = element(({ const Value t170470 = F6_72070; ({ const Value t170471[] = {Value(function(w11592, "", 2, {x_72069}, 2))}; invoke(t170470, NM(78), SITE(107129), t170471, uint32_t(1)); }); }), 0.0);
(void)({ const Value t170472 = S44_72068; set(t_72071, NM(1633), t170472, SITE(107130)); t170472; });
return t_72071;
}
// function 70598
Value w11618(const Call& c) { (void)c;   const Value H7_72130 = c.fn->held_()[0];  Value p_72142 = c[0]; 
return element(H7_72130, get(p_72142, NM(80), SITE(107365)));
}
// covered 70657
Value w11635(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72189 = c[0]; Value z_72190 = c[1]; Value half6_72191 = c[2]; 
Value E2_72192 = get(self, NM(287), SITE(107477));
if ((!truthy(E2_72192) || equal(get(get(self, NM(1145), SITE(107478)), NM(83), SITE(107479)), TX(55)))) {
return Value((truthy(({ const Value t170815 = ({ const Value t170814 = get(self, NM(1072), SITE(107487)); !truthy(t170814) ? t170814 : E2_72192; }); !truthy(t170815) ? t170815 : Value(less(z_72190, get(get(self, NM(1072), SITE(107488)), NM(522), SITE(107489)), 1)); })) ? (num(({ const Value t170812 = self; ({ const Value t170813[] = {x_72189, z_72190, half6_72191, get(get(self, NM(1072), SITE(107480)), NM(7), SITE(107481)), get(get(self, NM(1072), SITE(107482)), NM(522), SITE(107483)), Value((num(get(get(self, NM(1072), SITE(107484)), NM(85), SITE(107485))) / 2.0))}; invoke(t170812, NM(1507), SITE(107486), t170813, uint32_t(6)); }); })) * 0.6) : 0.0));
}
Value c2_72193 = Value(0.0);
if (less(z_72190, Value(18.2), 1)) {
{ double q2_72194 = (-2.0);
for (; (q2_72194 < 3.0); (q2_72194 = (q2_72194 + 1.0))) {
(void)(c2_72193 = ({ const Value t170817[] = {c2_72193, ({ const Value t170818 = self; ({ const Value t170819[] = {x_72189, z_72190, half6_72191, Value((q2_72194 * 6.6)), Value(18.2), Value(0.5)}; invoke(t170818, NM(1507), SITE(107490), t170819, uint32_t(6)); }); })}; call(G.max9_2211, undefined, t170817, uint32_t(2)); }));
} }
}
if (truthy(({ const Value t170820 = get(self, NM(1072), SITE(107491)); !truthy(t170820) ? t170820 : Value(less(z_72190, get(get(self, NM(1072), SITE(107492)), NM(522), SITE(107493)), 1)); }))) {
(void)(c2_72193 = ({ const Value t170821[] = {c2_72193, Value((0.6 * num(({ const Value t170822 = self; ({ const Value t170823[] = {x_72189, z_72190, half6_72191, get(get(self, NM(1072), SITE(107494)), NM(7), SITE(107495)), get(get(self, NM(1072), SITE(107496)), NM(522), SITE(107497)), Value(((num(get(get(self, NM(1072), SITE(107498)), NM(85), SITE(107499))) / 2.0) - 0.3))}; invoke(t170822, NM(1507), SITE(107500), t170823, uint32_t(6)); }); }))))}; call(G.max9_2211, undefined, t170821, uint32_t(2)); }));
}
return c2_72193;
}
// rnd 71343
Value w11749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t171905[] = {get(get(self, NM(4), SITE(108130)), NM(516), SITE(108131)), Value(830.0), Value(({ const Value t171906 = self; const Value t171908 = get(t171906, NM(126), SITE(108132)); const double t171909 = (num(t171908) + 1.0); set(t171906, NM(126), Value(t171909), SITE(108133)); t171909; }))}; call(G.hash_268, undefined, t171905, uint32_t(3)); });
}
// h4 72498
Value f11779(double e_73055, double i_73056, Value w_73052, Value n3_73050) { Globals& G = *now_; if (missing(i_73056)) i_73056 = 0.0; 
return ({ const Value t172609[] = {get(w_73052, NM(516), SITE(108686)), Value((1900.0 + e_73055)), n3_73050, Value(i_73056)}; call(G.hash_268, undefined, t172609, uint32_t(4)); });
}
// hung 72877
Value w11806(const Call& c) { Globals& G = *now_; (void)c;      
return G.hung_2503;
}
// function 73510
Value w11920(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_73616 = c.fn->held_()[0]; const Value a2_73620 = c.fn->held_()[1]; const Value s2_73622 = c.fn->held_()[2]; const Value w_73621 = c.fn->held_()[3]; const Value ph_73618 = c.fn->held_()[4]; const Value old3_73623 = c.fn->held_()[5];  Value x_73624 = c[0]; Value y_73625 = c[1]; 
double u_73626 = (num(x_73624) / num(W9_73616)); double c2_73627 = ({ double t173505 = (0.5 + (((num(a2_73620) * (num(x_73624) - (num(W9_73616) / 2.0))) / num(W9_73616)) * 4.0)); (t173505 + (0.02 * num(({ const Value t173504[] = {add(Value((num(x_73624) * 0.1)), s2_73622), Value(0.3)}; call(G.fb_2286, undefined, t173504, uint32_t(2)); })))); }); double k_73628 = (num(w_73621) * num(({ const Value t173506[] = {Value(0.45), Value(1.2), Value(u_73626)}; call(G.mix3_265, undefined, t173506, uint32_t(3)); }))); double v_73629 = ((num(y_73625) - c2_73627) / k_73628); Value t_73630 = ({ const Value t173507[] = {add(Value((num(x_73624) * 0.9)), s2_73622), Value(({ double t173508 = (num(y_73625) * 1.2); (t173508 + (num(ph_73618) * 0.01)); }))}; call(G.fb_2286, undefined, t173507, uint32_t(2)); }); double b_73631 = std::exp((((-v_73629) * v_73629) * ((v_73629 < 0.0) ? 0.7 : 1.6)));
(void)(G.A_2288 = ({ const Value t173509[] = {Value(({ double t173517 = ({ double t173513 = ({ double t173511 = (b_73631 * (1.0 + ((1.1 * num(old3_73623)) * num(t_73630)))); (t173511 * num(({ const Value t173510[] = {Value(u_73626), Value(0.0), Value(0.12)}; call(G.ease_267, undefined, t173510, uint32_t(3)); }))); }); (t173513 * (1.0 - num(({ const Value t173512[] = {Value(u_73626), Value(0.6), Value(1.0)}; call(G.ease_267, undefined, t173512, uint32_t(3)); })))); }); (t173517 * (1.0 - ({ double t173516 = (0.7 * num(old3_73623)); (t173516 * num(({ const Value t173514[] = {({ const Value t173515[] = {add(Value((num(x_73624) * 0.16)), s2_73622), Value(0.7)}; call(G.fb_2286, undefined, t173515, uint32_t(2)); }), Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t173514, uint32_t(3)); }))); }))); }))}; call(G.clamp4_264, undefined, t173509, uint32_t(1)); }));
(void)(G.H3_2289 = Value(0.0));
(void)(G.O_2290 = Value((0.15 * (1.0 - b_73631))));
return undefined;
}
// seeing 75114
Value w11991(const Call& c) { Globals& G = *now_; (void)c;     Value base11_74069 = c[0]; Value rain2_74070 = c[1]; Value snowy7_74071 = c[2]; Value fog_74072 = c[3]; Value sand3_74073 = c[4]; 
Value i_74074 = ({ const Value t174468[] = {rain2_74070}; call(G.mmh_2376, undefined, t174468, uint32_t(1)); });
double k_74075 = ({ double t174470 = ({ double t174469 = (3.912 / num(base11_74069)); (t174469 + (((1.0 - num(snowy7_74071)) * 0.00036) * Jpow(num(i_74074), 0.63))); }); (t174470 + ((num(snowy7_74071) * 0.009) * Jpow(num(rain2_74070), 1.5))); });
if (less(fog_74072, Value(0.0), 1)) {
(void)(k_74075 = ({ double t174474 = k_74075; (t174474 + ({ double t174473 = (num(({ const Value t174471[] = {fog_74072, Value(0.0), Value(0.12)}; call(G.ease_267, undefined, t174471, uint32_t(3)); })) * 3.912); (t174473 / std::exp(num(({ const Value t174472[] = {Value(std::log(30000.0)), Value(std::log(62.0)), Value(Jpow(num(fog_74072), 0.55))}; call(G.mix3_265, undefined, t174472, uint32_t(3)); })))); })); }));
}
if (less(sand3_74073, Value(0.0), 1)) {
(void)(k_74075 = ({ double t174478 = k_74075; (t174478 + ({ double t174477 = (num(({ const Value t174475[] = {sand3_74073, Value(0.0), Value(0.12)}; call(G.ease_267, undefined, t174475, uint32_t(3)); })) * 3.912); (t174477 / std::exp(num(({ const Value t174476[] = {Value(std::log(20000.0)), Value(std::log(110.0)), Value(Jpow(num(sand3_74073), 0.6))}; call(G.mix3_265, undefined, t174476, uint32_t(3)); })))); })); }));
}
return Value((3.912 / k_74075));
}
// when 75898
Value w12042(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74345 = c[0]; 
return ({ const Value t175520[] = {get(q2_74345, NM(268), SITE(110765)), Value(0.7), Value(0.95)}; call(G.ease_267, undefined, t175520, uint32_t(3)); });
}
// washing 76084
Value w12070(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74442 = c[0]; Value e_74443 = c[1]; Value c2_74444 = c[2]; Value P15_74445 = c[3]; Value t_74446 = c[4]; 
double f3_74447 = std::sin(num(({ double t175810 = (num(t_74446) * 9.0); add(Value(t175810), get(e_74443, NM(80), SITE(111027))); }))); double g_74448 = std::sin((num(t_74446) * 6.3));
(void)({ const Value t175811 = c2_74444; ({ const Value t175812[] = {Value(({ double t175813 = (0.5 * std::sin((num(t_74446) * 2.1))); (t175813 + ((num(t_74446) * num(get(e_74443, NM(412), SITE(111028)))) * 0.25)); }))}; invoke(t175811, NM(279), SITE(111029), t175812, uint32_t(1)); }); });
(void)({ const Value t175814 = self; ({ const Value t175815[] = {c2_74444, P15_74445, Value(double(i32((num(get(e_74443, NM(1206), SITE(111030))) * 5.0)) | i32(0.0))), Value(f3_74447), Value(g_74448)}; invoke(t175814, NM(3230), SITE(111031), t175815, uint32_t(5)); }); });
return undefined;
}
// blade 76983
Value w12139(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74830 = c[0]; Value i_74831 = c[1]; 
Value W9_74832 = get(self, NM(1008), SITE(112013));
if ((!truthy(get(W9_74832, NM(3214), SITE(112014))) || !truthy(get(self, NM(2056), SITE(112015))))) {
return Value(0.0);
}
double u_74833 = ({ Value t177111 = get(W9_74832, NM(1394), SITE(112016)); (num(t177111) * (1.0 + ({ Value t177110 = get(W9_74832, NM(1920), SITE(112017)); (num(t177110) * num(({ const Value t177107 = W9_74832; ({ const Value t177108[] = {Value(({ double t177109 = (num(X_74830) - num(get(W9_74832, NM(103), SITE(112018)))); (t177109 * num(get(self, NM(1004), SITE(112019)))); }))}; invoke(t177107, NM(3214), SITE(112020), t177108, uint32_t(1)); }); }))); }))); }); double l_74834 = (((0.0022 * u_74833) * u_74833) / (1.0 + ((0.0026 * u_74833) * u_74833)));
return Value(((l_74834 < 0.01) ? 0.0 : ({ double t177115 = (l_74834 * num(get(self, NM(2953), SITE(112021)))); (t177115 * (1.0 + (0.4 * std::sin(({ double t177114 = ({ Value t177113 = get(self, NM(507), SITE(112022)); (num(t177113) * (4.4 + (0.8 * num(({ const Value t177112[] = {Value((num(i_74831) * 0.37))}; call(G.frac2_2409, undefined, t177112, uint32_t(1)); }))))); }); (t177114 + (num(i_74831) * 1.7)); }))))); })));
}
// veilOver 77038
Value w12143(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74880 = c[0]; Value z_74881 = c[1]; 
const Value t177201 = K2_74880; needObject(t177201); Value c2_74882 = get(t177201, NM(186), SITE(112105)); Value box11_74883 = get(t177201, NM(488), SITE(112106)); Value right2_74884 = get(t177201, NM(526), SITE(112107)); Value css12_74885 = get(t177201, NM(479), SITE(112108)); Value L5_74886 = get(t177201, NM(207), SITE(112109)); Value yh_74887 = get(t177201, NM(867), SITE(112110)); Value bot_74888 = get(t177201, NM(521), SITE(112111)); Value here3_74889 = get(t177201, NM(504), SITE(112112)); double a2_74890 = (1.0 - std::exp(({ double t177202 = ((-2.1) * num(z_74881)); (t177202 / num(get(here3_74889, NM(730), SITE(112113)))); })));
if ((a2_74890 < 0.03)) {
return undefined;
}
Value g_74891 = ({ const Value t177203 = c2_74882; ({ const Value t177204[] = {Value(0.0), get(box11_74883, NM(8), SITE(112114)), Value(0.0), add(yh_74887, Value(2.0))}; invoke(t177203, NM(301), SITE(112115), t177204, uint32_t(4)); }); });
(void)({ const Value t177205 = g_74891; ({ const Value t177206[] = {Value(0.0), ({ const Value t177207[] = {get(L5_74886, NM(13), SITE(112116)), Value(a2_74890)}; call(css12_74885, undefined, t177207, uint32_t(2)); })}; invoke(t177205, NM(45), SITE(112117), t177206, uint32_t(2)); }); });
(void)({ const Value t177208 = g_74891; ({ const Value t177209[] = {Value(1.0), ({ const Value t177210[] = {get(L5_74886, NM(506), SITE(112118)), Value(a2_74890)}; call(css12_74885, undefined, t177210, uint32_t(2)); })}; invoke(t177208, NM(45), SITE(112119), t177209, uint32_t(2)); }); });
(void)({ const Value t177211 = g_74891; set(c2_74882, NM(27), t177211, SITE(112120)); t177211; });
(void)({ const Value t177212 = c2_74882; ({ const Value t177213[] = {get(box11_74883, NM(7), SITE(112121)), get(box11_74883, NM(8), SITE(112122)), Value((num(right2_74884) - num(get(box11_74883, NM(7), SITE(112123))))), Value((num(bot_74888) - num(get(box11_74883, NM(8), SITE(112124)))))}; invoke(t177212, NM(46), SITE(112125), t177213, uint32_t(4)); }); });
return undefined;
}
// function 77219
Value w12162(const Call& c) { (void)c;   const Value R6_74979 = c.fn->held_()[0];  Value i_75032 = c[0]; 
return Value((num(element(get(R6_74979, NM(1510), SITE(112405)), i_75032)) - 0.1));
}
// mix7 77810
Value w12197(const Call& c) { (void)c;     Value a2_75683 = c[0]; Value b_75684 = c[1]; Value u_75685 = c[2]; 
return add(a2_75683, Value(((num(b_75684) - num(a2_75683)) * num(u_75685))));
}
// ease5 77811
Value w12198(const Call& c) { Globals& G = *now_; (void)c;     Value u_75686 = c[0]; 
(void)(u_75686 = ({ const Value t178539[] = {u_75686}; call(G.clamp9_2420, undefined, t178539, uint32_t(1)); }));
return Value(({ double t178541 = ({ Value t178540 = u_75686; (num(t178540) * num(u_75686)); }); (t178541 * (3.0 - (2.0 * num(u_75686)))); }));
}
// gears 78651
Value w12297(const Call& c) { Globals& G = *now_; (void)c;     Value p_76058 = c[0]; 
(void)({ const Value t179576 = p_76058; ({ const Value t179577[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.0)})}), G.STEEL4_2428, Value(0.02)}; invoke(t179576, NM(496), SITE(113856), t179577, uint32_t(3)); }); });
(void)({ const Value t179578 = listed({listed({Value((-0.09)), Value(0.035)}), listed({Value((-0.05)), Value(0.05)}), listed({Value((-0.01)), Value(0.06)}), listed({Value(0.03), Value(0.045)}), listed({Value(0.07), Value(0.055)})}); ({ const Value t179579[] = {Value(function(w12298, "", 1, {p_76058}, 2))}; invoke(t179578, NM(21), SITE(113857), t179579, uint32_t(1)); }); });
return undefined;
}
// function 79649
Value w12389(const Call& c) { (void)c;   Box* seed2_76332 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(seed2_76332->v = Value(({ Value t180060 = seed2_76332->v; double(i32(num(t180060)) ^ i32(double(int32_t(u32(num(seed2_76332->v)) << (u32(13.0) & 31))))); })));
(void)(seed2_76332->v = Value(({ Value t180061 = seed2_76332->v; double(i32(num(t180061)) ^ i32(double(u32(num(seed2_76332->v)) >> (u32(17.0) & 31)))); })));
(void)(seed2_76332->v = Value(({ Value t180062 = seed2_76332->v; double(i32(num(t180062)) ^ i32(double(int32_t(u32(num(seed2_76332->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(seed2_76332->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// shore 81714
Value w12501(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77005 = c[0]; Value z_77006 = c[1]; Value h4_77007 = c[2]; 
Value w_77008 = get(self, NM(4), SITE(114983));
if ((({ Value t181420 = get(self, NM(1249), SITE(114984)); equal(t181420, ({ 0.0; undefined; })); }) || (std::fabs((num(X_77005) - num(get(self, NM(1249), SITE(114985))))) > 2000.0))) {
{
(void)({ const Value t181421 = X_77005; set(self, NM(1249), t181421, SITE(114986)); t181421; });
Value l_77009 = ({ const Value t181422 = w_77008; ({ const Value t181423[] = {Value((num(X_77005) - 5200.0)), add(X_77005, Value(5200.0)), TX(587)}; invoke(t181422, NM(100), SITE(114987), t181423, uint32_t(3)); }); });
(void)({ const Value t181426 = ({ const Value t181424 = l_77009; ({ const Value t181425[] = {Value(function(w12502, "", 1, {}, 2))}; invoke(t181424, NM(70), SITE(114988), t181425, uint32_t(1)); }); }); set(self, NM(1708), t181426, SITE(114989)); t181426; });
(void)({ const Value t181429 = ({ const Value t181427 = l_77009; ({ const Value t181428[] = {Value(function(w12503, "", 1, {}, 2))}; invoke(t181427, NM(70), SITE(114990), t181428, uint32_t(1)); }); }); set(self, NM(478), t181429, SITE(114991)); t181429; });
}
}
if (truthy(({ const bool t181430 = less(z_77006, Value(620.0), 0); !t181430 ? Value(t181430) : get(get(w_77008, NM(104), SITE(114992)), NM(1074), SITE(114993)); }))) {
for (Walk t181431(get(self, NM(1708), SITE(114994))); t181431.next();) { Value i_77012 = t181431.now();
{
double q2_77013 = (1.0 - num(({ const Value t181432[] = {Value(std::fabs((num(X_77005) - num(get(i_77012, NM(103), SITE(114995)))))), Value(330.0), Value(760.0)}; call(G.ease_267, undefined, t181432, uint32_t(3)); })));
if ((q2_77013 > 0.0)) {
(void)(h4_77007 = ({ const Value t181433[] = {h4_77007, Value(({ Value t181437 = h4_77007; Jmin(num(t181437), ({ double t181436 = (num(({ const Value t181434 = w_77008; ({ const Value t181435[] = {get(i_77012, NM(103), SITE(114996))}; invoke(t181434, NM(42), SITE(114997), t181435, uint32_t(1)); }); })) - 2.2); (t181436 - (num(z_77006) * 0.0155)); })); })), Value(q2_77013)}; call(G.mix3_265, undefined, t181433, uint32_t(3)); }));
}
}
}
}
return h4_77007;
}
// crown 81912
Value w12520(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77139 = c[0]; Value w_77140 = c[1]; Value lo_77141 = c[2]; 
Value l_77142 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_77141, Value(0.08))})}); Value cy_77143 = add(lo_77141, Value(((1.0 - num(lo_77141)) * 0.46))); double ry_77144 = ((1.0 - num(lo_77141)) * 0.54); double nb_77145 = (6.0 + Jmod(num(s2_77139), 3.0)); Value B14_77146 = Value(array());
{ double i_77147 = 0.0;
for (; (i_77147 < nb_77145); (i_77147 = (i_77147 + 1.0))) {
{
double a2_77148 = (({ double t181756 = G.TAU35_2639; (t181756 * ({ double t181755 = i_77147; (t181755 + (0.6 * num(({ const Value t181754[] = {s2_77139, Value(i_77147)}; call(G.hash_268, undefined, t181754, uint32_t(2)); })))); })); }) / nb_77145); double d_77149 = (0.42 + (0.16 * num(({ const Value t181757[] = {s2_77139, Value(i_77147), Value(2.0)}; call(G.hash_268, undefined, t181757, uint32_t(3)); }))));
(void)({ const Value t181758 = B14_77146; ({ const Value t181759[] = {listed({Value((std::cos(a2_77148) * d_77149)), Value(((std::sin(a2_77148) * d_77149) * 0.95)), Value((0.4 + (0.16 * num(({ const Value t181760[] = {s2_77139, Value(i_77147), Value(3.0)}; call(G.hash_268, undefined, t181760, uint32_t(3)); })))))})}; invoke(t181758, NM(2), SITE(115249), t181759, uint32_t(1)); }); });
}
} }
{ double i_77150 = 0.0;
for (; (i_77150 <= 30.0); (i_77150 = (i_77150 + 1.0))) {
{
double a2_77151 = ((((-M_PI) / 2.0) - 0.16) - (({ double t181762 = (G.TAU35_2639 - 0.32); (t181762 * i_77150); }) / 30.0)); double u_77152 = std::cos(a2_77151); double v_77153 = std::sin(a2_77151);
double r4_77154 = 0.5;
for (Walk t181763(B14_77146); t181763.next();) { const Value t181764 = listOf(t181763.now()); Value x_77155 = element(t181764, 0.0); Value y_77156 = element(t181764, 1.0); Value q2_77157 = element(t181764, 2.0);
{
double p_77158 = ({ double t181765 = (num(x_77155) * u_77152); (t181765 + (num(y_77156) * v_77153)); }); double e_77159 = ({ double t181767 = (num(q2_77157) * num(q2_77157)); (t181767 - (({ double t181766 = (num(x_77155) * num(x_77155)); (t181766 + (num(y_77156) * num(y_77156))); }) - (p_77158 * p_77158))); });
if ((e_77159 > 0.0)) {
(void)(r4_77154 = Jmax(r4_77154, (p_77158 + std::sqrt(e_77159))));
}
}
}
(void)({ const Value t181768 = l_77142; ({ const Value t181769[] = {listed({Value((({ double t181770 = (u_77152 * num(w_77140)); (t181770 * r4_77154); }) * 1.05)), add(cy_77143, Value((((v_77153 * ry_77144) * r4_77154) * ((v_77153 < 0.0) ? 0.86 : 1.0))))})}; invoke(t181768, NM(2), SITE(115250), t181769, uint32_t(1)); }); });
}
} }
(void)({ const Value t181771 = l_77142; ({ const Value t181772[] = {listed({Value(0.02), add(lo_77141, Value(0.08))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}; invoke(t181771, NM(2), SITE(115251), t181772, uint32_t(3)); }); });
(void)({ const Value t181773 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_77141, Value(0.05))}), listed({Value(0.02), add(lo_77141, Value(0.05))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}); set(l_77142, NM(52), t181773, SITE(115252)); t181773; });
return l_77142;
}
// function 82102
Value w12547(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77303 = c[0]; 
return ({ const Value t181965[] = {s2_77303, Value((0.29 + (0.09 * num(({ const Value t181966[] = {s2_77303, Value(9.0)}; call(G.hash_268, undefined, t181966, uint32_t(2)); }))))), Value(0.17)}; call(G.crown_2664, undefined, t181965, uint32_t(3)); });
}
// function 87815
Value w12618(const Call& c) { (void)c;   const double N8_77844 = num(c.fn->held_()[0]); const Value i_77835 = c.fn->held_()[1]; const double z1_77842 = num(c.fn->held_()[2]); const Value K2_77834 = c.fn->held_()[3]; const Value s0_77841 = c.fn->held_()[4]; const double dir_77837 = num(c.fn->held_()[5]);  Value __77853 = c[0]; Value e_77854 = c[1]; 
return f12617((num(e_77854) / N8_77844), i_77835, z1_77842, K2_77834, s0_77841, dir_77837);
}
// h4 88190
Value f12662(double n3_78069, Value sd_78066) { Globals& G = *now_; 
return ({ const Value t184137[] = {sd_78066, Value(n3_78069)}; call(G.hash_268, undefined, t184137, uint32_t(2)); });
}
// iceposts 89328
Value w12798(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78650 = c[0]; Value q2_78651 = c[1]; Value T6_78652 = c[2]; 
Value P15_78653 = f419(K2_78650, T6_78652, undefined);
(void)({ const Value t185217 = listed({listed({TX(12477), Value((-8.0))}), listed({TX(12478), Value(0.0)}), listed({TX(12479), Value(8.0)})}); ({ const Value t185218[] = {Value(function(w12799, "", 1, {P15_78653}, 2))}; invoke(t185217, NM(21), SITE(117319), t185218, uint32_t(1)); }); });
if (truthy(({ const Value t185219[] = {K2_78650}; call(G.out4_2811, undefined, t185219, uint32_t(1)); }))) {
{
(void)({ const Value t185220[] = {K2_78650, q2_78651, Value(2.0), made(SHAPE(277), {Value((-1.0)), TX(510)})}; call(G.one6_2814, undefined, t185220, uint32_t(4)); });
(void)({ const Value t185221[] = {K2_78650, q2_78651, Value(3.0), made(SHAPE(277), {Value((-1.0)), TX(1078)}), Value(1.0)}; call(G.one6_2814, undefined, t185221, uint32_t(5)); });
}
}
return undefined;
}
// set4 90038
Value w12869(const Call& c) { (void)c;     Value n3_78938 = c[0]; Value f3_78939 = c[1]; 
return ({ const Value t185867 = global(NM(122), SITE(117722)); ({ const Value t185868[] = {made(SHAPE(6), {n3_78938}), Value(function(w12870, "", 2, {f3_78939}, 2))}; invoke(t185867, NM(123), SITE(117723), t185868, uint32_t(2)); }); });
}
// pinyon 90178
Value w12898(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t186030[] = {Value(6.0), G.pinyon_2868}; call(G.set4_2852, undefined, t186030, uint32_t(2)); });
}
// dusk2 90322
Value w12903(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79089 = c[0]; 
double e_79090 = (num(get(get(get(K2_79089, NM(544), SITE(117760)), NM(501), SITE(117761)), NM(547), SITE(117762))) / 0.01745);
return Value(({ double t186057 = ({ Value t186056 = ({ const Value t186054[] = {Value(e_79090), Value((-2.5)), Value(1.0)}; call(G.ease_267, undefined, t186054, uint32_t(3)); }); (num(t186056) * (1.0 - num(({ const Value t186055[] = {Value(e_79090), Value(5.0), Value(13.0)}; call(G.ease_267, undefined, t186055, uint32_t(3)); })))); }); (t186057 * (1.0 - (num(get(get(K2_79089, NM(504), SITE(117763)), NM(551), SITE(117764))) * 0.8))); }));
}
// people2 90603
Value w12908(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79108 = c[0]; Value i_79109 = c[1]; Value x_79110 = c[2]; Value z_79111 = c[3]; Value seed2_79112 = c[4]; Value t186071 = c[5]; if (t186071.undef()) t186071 = Value(object()); Value o_79113 = t186071; 
return ({ const Value t186072 = K2_79108; ({ const Value t186073[] = {add(get(i_79109, NM(103), SITE(117777)), x_79110), z_79111, ({ Obj* t186074 = object(4); copyInto(t186074, ({ const Value t186075 = K2_79108; ({ const Value t186076[] = {seed2_79112}; invoke(t186075, NM(578), SITE(117778), t186076, uint32_t(1)); }); })); t186074->put(NM(297), Value((less(({ const Value t186077[] = {seed2_79112, Value(4.0)}; call(G.hash_268, undefined, t186077, uint32_t(2)); }), Value(0.6), 0) ? 2.0 : 0.0))); t186074->put(NM(597), ({ Value t186078 = listed({TX(12502), TX(12503), TX(12504)}); element(t186078, Jmod(num(seed2_79112), 3.0)); })); copyInto(t186074, o_79113); Value{t186074}; })}; invoke(t186072, NM(579), SITE(117779), t186073, uint32_t(3)); }); });
}
// function 91267
Value w12971(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79527 = c.fn->held_()[0]; const Value q2_79528 = c.fn->held_()[1]; const Value T6_79529 = c.fn->held_()[2];   
return ({ const Value t187636 = G.littles3_2894; ({ const Value t187637[] = {K2_79527, q2_79528, T6_79529}; invoke(t187636, NM(3299), SITE(118778), t187637, uint32_t(3)); }); });
}
// dogs 91326
Value w12981(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79585 = c[0]; Value q2_79586 = c[1]; Value T6_79587 = c[2]; 
Value P15_79588 = ({ const Value t187761[] = {K2_79585, q2_79586, T6_79587}; call(G.straight2_2886, undefined, t187761, uint32_t(3)); });
Value lies3_79589 = (less(({ const Value t187765 = T6_79587; ({ const Value t187766[] = {Value(1.0)}; invoke(t187765, NM(61), SITE(118882), t187766, uint32_t(1)); }); }), Value(0.55), 0) ? Value(1.0) : ({ const Value t187762[] = {K2_79585, ({ const Value t187763 = T6_79587; ({ const Value t187764[] = {Value(5.0)}; invoke(t187763, NM(61), SITE(118881), t187764, uint32_t(1)); }); }), Value((-1.0)), Value((-6.0))}; call(G.night__2881, undefined, t187762, uint32_t(4)); }));
(void)({ const Value t187767[] = {K2_79585, lies3_79589, Value(function(w12982, "", 0, {K2_79585, P15_79588, q2_79586, T6_79587}, 2))}; call(G.shown_2882, undefined, t187767, uint32_t(3)); });
if (less(lies3_79589, Value(0.985), 0)) {
{
double u_79590 = Jmod(num(({ double t187770 = (num(get(K2_79585, NM(507), SITE(118883))) / 30.0); add(Value(t187770), ({ const Value t187768 = T6_79587; ({ const Value t187769[] = {Value(3.0)}; invoke(t187768, NM(61), SITE(118884), t187769, uint32_t(1)); }); })); })), 2.0); double go4_79591 = (((u_79590 < 1.0) ? u_79590 : (2.0 - u_79590)) * 34.0); double dir_79592 = ((u_79590 < 1.0) ? 1.0 : (-1.0));
(void)({ const Value t187771[] = {K2_79585, Value((1.0 - num(lies3_79589))), Value(function(w12983, "", 0, {K2_79585, q2_79586, Value(go4_79591), Value(dir_79592)}, 2))}; call(G.shown_2882, undefined, t187771, uint32_t(3)); });
}
}
return undefined;
}
// photo 91407
Value w12993(const Call& c) { (void)c;     Value K2_79648 = c[0]; Value q2_79649 = c[1]; Value T6_79650 = c[2]; 
double len3_79651 = 5.0;
(void)({ const Value t187956 = K2_79648; ({ const Value t187957[] = {made(SHAPE(521), {({ Value t187960 = listed({TX(186), TX(765), TX(265), TX(11707)}); element(t187960, double(i32((num(({ const Value t187958 = T6_79650; ({ const Value t187959[] = {Value(1.0)}; invoke(t187958, NM(61), SITE(118998), t187959, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_79649, NM(103), SITE(118999))) - 6.0)), Value(1.0), Value(0.0), Value(len3_79651), ({ Value t187963 = listed({TX(12588), TX(12589), TX(12590), TX(12591)}); element(t187963, double(i32((num(({ const Value t187961 = T6_79650; ({ const Value t187962[] = {Value(2.0)}; invoke(t187961, NM(61), SITE(119000), t187962, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_79649, NM(522), SITE(119001)), get(get(K2_79648, NM(515), SITE(119002)), NM(42), SITE(119003))}; invoke(t187956, NM(1604), SITE(119004), t187957, uint32_t(3)); }); });
{ double j_79652 = 0.0;
for (; ({ double t187967 = j_79652; (t187967 < (2.0 + double(i32((num(({ const Value t187965 = T6_79650; ({ const Value t187966[] = {Value(3.0)}; invoke(t187965, NM(61), SITE(119005), t187966, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_79652 = (j_79652 + 1.0))) {
(void)({ const Value t187968 = K2_79648; ({ const Value t187969[] = {({ Value t187970 = get(q2_79649, NM(103), SITE(119006)); add(t187970, Value((j_79652 * 1.5))); }), ({ Value t187971 = get(q2_79649, NM(522), SITE(119007)); add(t187971, Value((0.3 * j_79652))); }), ({ Obj* t187972 = object(6); copyInto(t187972, ({ const Value t187973 = K2_79648; ({ const Value t187974[] = {({ Value t187975 = get(q2_79649, NM(532), SITE(119008)); add(t187975, Value(j_79652)); })}; invoke(t187973, NM(578), SITE(119009), t187974, uint32_t(1)); }); })); t187972->put(NM(297), Value((less(({ const Value t187976 = T6_79650; ({ const Value t187977[] = {Value((6.0 + j_79652))}; invoke(t187976, NM(61), SITE(119010), t187977, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t187972->put(NM(597), TX(12592)); t187972->put(NM(361), ((j_79652 == 1.0) ? TX(1416) : TX(509))); t187972->put(NM(84), ((j_79652 == 0.0) ? TX(1078) : ({ 0.0; undefined; }))); t187972->put(NM(370), Value((truthy(j_79652) ? (-1.0) : 1.0))); Value{t187972}; })}; invoke(t187968, NM(579), SITE(119011), t187969, uint32_t(3)); }); });
} }
return undefined;
}
// cone3 91792
Value w13027(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79821 = c[0]; Value k_79822 = c[1]; Value X_79823 = c[2]; Value w_79824 = c[3]; 
double u_79825 = (num(X_79823) / num(w_79824)); double i_79826 = std::floor(u_79825);
double h4_79827 = 0.0;
{ double e_79828 = (i_79826 - 1.0);
for (; (e_79828 <= (i_79826 + 1.0)); (e_79828 = (e_79828 + 1.0))) {
{
double c2_79829 = ({ double t188464 = (e_79828 + 0.5); (t188464 + (0.5 * (num(({ const Value t188463[] = {sd_79821, k_79822, Value(e_79828)}; call(G.hash_268, undefined, t188463, uint32_t(3)); })) - 0.5))); }); double r4_79830 = (0.55 + (0.4 * num(({ const Value t188465[] = {sd_79821, add(k_79822, Value(1.0)), Value(e_79828)}; call(G.hash_268, undefined, t188465, uint32_t(3)); })))); double d_79831 = (std::fabs((u_79825 - c2_79829)) / r4_79830);
if ((d_79831 < 1.0)) {
(void)(h4_79827 = ({ double t188467 = h4_79827; Jmax(t188467, ((0.35 + (0.65 * num(({ const Value t188466[] = {sd_79821, add(k_79822, Value(2.0)), Value(e_79828)}; call(G.hash_268, undefined, t188466, uint32_t(3)); })))) * Jpow((1.0 - d_79831), 0.82))); }));
}
}
} }
return Value(h4_79827);
}
// typeOf 92457
Value w13081(const Call& c) { (void)c;     Value K2_80060 = c[0]; Value t_80061 = c[1]; 
return get(({ const Value t188774 = get(K2_80060, NM(515), SITE(119472)); ({ const Value t188775[] = {Value((num(({ Value t188776 = get(t_80061, NM(103), SITE(119473)); add(t188776, get(t_80061, NM(101), SITE(119474))); })) / 2.0))}; invoke(t188774, NM(455), SITE(119475), t188775, uint32_t(1)); }); }), NM(199), SITE(119476));
}
// edge5 93195
Value w13124(const Call& c) { Globals& G = *now_; (void)c;     Value sd_80150 = c[0]; Value X_80151 = c[1]; 
Value q2_80152 = ({ Value t188897 = ({ const Value t188895[] = {sd_80150, Value(1961.0), Value((num(X_80151) / 760.0))}; call(G.noise_269, undefined, t188895, uint32_t(3)); }); add(t188897, Value((0.35 * num(({ const Value t188896[] = {sd_80150, Value(1962.0), Value((num(X_80151) / 190.0))}; call(G.noise_269, undefined, t188896, uint32_t(3)); }))))); });
return Value((less(q2_80152, Value((-0.34)), 1) ? 56.0 : ({ double t188900 = (56.0 + (290.0 * num(({ const Value t188898[] = {Value(((-0.34) - num(q2_80152))), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t188898, uint32_t(3)); })))); (t188900 + (14.0 * num(({ const Value t188899[] = {sd_80150, Value(1963.0), Value((num(X_80151) / 60.0))}; call(G.noise_269, undefined, t188899, uint32_t(3)); })))); })));
}
// species 93541
Value w13137(const Call& c) { (void)c;     Value r4_80199 = c[0]; 
return (less(r4_80199, Value(0.55), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_80199, Value(0.8), 0) ? listed({TX(12811), Value(7.0), Value(12.0)}) : listed({TX(12633), Value(0.8), Value(1.8)})));
}
// stripmall 94284
Value w13211(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80651 = c[0]; Value i_80652 = c[1]; Value T6_80653 = c[2]; 
Value P15_80654 = ({ const Value t190033[] = {K2_80651, T6_80653}; call(G.kit3_3000, undefined, t190033, uint32_t(2)); }); Value Q6_80655 = ({ const Value t190034[] = {K2_80651, get(T6_80653, NM(481), SITE(120196)), get(T6_80653, NM(8), SITE(120197)), get(T6_80653, NM(302), SITE(120198)), get(T6_80653, NM(49), SITE(120199))}; call(G.pen4_2847, undefined, t190034, uint32_t(5)); }); Value W9_80656 = listed({Value(214.0), Value(188.0), Value(154.0)}); Value n3_80657 = listed({TX(12845), TX(12846), TX(12847), TX(2155), TX(12848), TX(12849), TX(12133), TX(12850), TX(12851), TX(12852)});
(void)({ const Value t190035 = P15_80654; ({ const Value t190036[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(5.0), W9_80656}; invoke(t190035, NM(488), SITE(120200), t190036, uint32_t(5)); }); });
(void)({ const Value t190037 = P15_80654; ({ const Value t190038[] = {listed({listed({Value((-24.6)), Value(5.0)}), listed({Value((-24.6)), Value(6.2)}), listed({Value(24.6), Value(6.2)}), listed({Value(24.6), Value(5.0)})}), listed({Value(168.0), Value(104.0), Value(80.0)})}; invoke(t190037, NM(487), SITE(120201), t190038, uint32_t(2)); }); });
(void)({ const Value t190039 = P15_80654; ({ const Value t190040[] = {listed({listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.0)), Value(7.4)}), listed({Value(0.0), Value(9.0)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.0), Value(5.0)})}), W9_80656}; invoke(t190039, NM(487), SITE(120202), t190040, uint32_t(2)); }); });
{ double e_80658 = 0.0;
for (; (e_80658 < 6.0); (e_80658 = (e_80658 + 1.0))) {
{
double a2_80659 = ((-23.4) + (e_80658 * 8.0)); Value w_80660 = element(n3_80657, Jmod(num(({ Value t190042 = get(i_80652, NM(516), SITE(120203)); add(t190042, Value((e_80658 * 3.0))); })), 10.0));
(void)({ const Value t190043 = P15_80654; ({ const Value t190044[] = {Value(a2_80659), Value(0.4), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(3.1), Value(2.4), ({ Value t190045 = get(i_80652, NM(516), SITE(120204)); add(t190045, Value(e_80658)); }), made(SHAPE(519), {Value(0.85)})}; invoke(t190043, NM(495), SITE(120205), t190044, uint32_t(10)); }); });
(void)({ const Value t190046 = P15_80654; ({ const Value t190047[] = {Value((a2_80659 - 0.1)), Value(3.1), Value(7.0), Value(1.4), listed({Value(72.0), Value(66.0), Value(68.0)})}; invoke(t190046, NM(488), SITE(120206), t190047, uint32_t(5)); }); });
(void)({ const Value t190048[] = {K2_80651, Q6_80655, w_80660, Value((a2_80659 + 3.4)), Value(3.42), Value(Jmin(1.0, (6.6 / num(lengthOf(w_80660, SITE(120207)))))), ({ Value t190050 = listed({get(G.NEON2_2844, NM(24), SITE(120208)), get(G.NEON2_2844, NM(1663), SITE(120209)), get(G.NEON2_2844, NM(1116), SITE(120210)), get(G.NEON2_2844, NM(1037), SITE(120211)), get(G.NEON2_2844, NM(97), SITE(120212)), get(G.NEON2_2844, NM(559), SITE(120213))}); element(t190050, Jmod(num(({ double t190049 = e_80658; add(Value(t190049), get(i_80652, NM(516), SITE(120214))); })), 6.0)); })}; call(G.neonText_2850, undefined, t190048, uint32_t(7)); });
}
} }
(void)({ const Value t190051[] = {P15_80654, Value((-27.0)), Value(0.0), Value(8.0), Value(3.0)}; call(G.palm2_2725, undefined, t190051, uint32_t(5)); });
(void)({ const Value t190052[] = {P15_80654, Value(27.0), Value(0.0), Value(9.0), Value(5.0)}; call(G.palm2_2725, undefined, t190052, uint32_t(5)); });
(void)({ const Value t190053[] = {K2_80651, i_80652, Value((num(get(i_80652, NM(522), SITE(120215))) - 1.0)), listed({listed({Value((-20.0)), TX(186), ({ Value t190054 = G.PAINT_3010; element(t190054, Jmod(num(get(i_80652, NM(516), SITE(120216))), 7.0)); })}), listed({Value((-13.0)), TX(139), ({ Value t190055 = G.PAINT_3010; element(t190055, Jmod(num(add(get(i_80652, NM(516), SITE(120217)), Value(2.0))), 7.0)); }), Value((-1.0))}), listed({Value((-3.0)), TX(1737), ({ Value t190056 = G.PAINT_3010; element(t190056, Jmod(num(add(get(i_80652, NM(516), SITE(120218)), Value(3.0))), 7.0)); })}), listed({Value(6.0), TX(138), ({ Value t190057 = G.PAINT_3010; element(t190057, Jmod(num(add(get(i_80652, NM(516), SITE(120219)), Value(5.0))), 7.0)); }), Value((-1.0))}), listed({Value(15.0), TX(771), TX(12853)})})}; call(G.cars2_3007, undefined, t190053, uint32_t(4)); });
(void)({ const Value t190058[] = {K2_80651, i_80652, Value((num(get(i_80652, NM(522), SITE(120220))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(299), {TX(1077), Value(1.0)})}), listed({Value(10.0), made(SHAPE(277), {Value((-1.0)), TX(783)})})})}; call(G.people3_3006, undefined, t190058, uint32_t(4)); });
return undefined;
}
// function 94350
Value w13216(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80681 = c.fn->held_()[0]; const Value T6_80683 = c.fn->held_()[1]; const Value i_80682 = c.fn->held_()[2];   
Value P15_80684 = ({ const Value t190135[] = {K2_80681, T6_80683}; call(G.kit3_3000, undefined, t190135, uint32_t(2)); }); Value Q6_80685 = ({ const Value t190136[] = {K2_80681, get(T6_80683, NM(481), SITE(120271)), get(T6_80683, NM(8), SITE(120272)), get(T6_80683, NM(302), SITE(120273)), get(T6_80683, NM(49), SITE(120274))}; call(G.pen4_2847, undefined, t190136, uint32_t(5)); }); Value C7_80686 = ({ Value t190138 = G.NEON2_2844; element(t190138, ({ Value t190137 = listed({TX(2256), TX(2181), TX(2254)}); element(t190137, Jmod(num(get(i_80682, NM(516), SITE(120275))), 3.0)); })); }); Value q2_80687 = ({ Value t190139 = listed({listed({Value(206.0), Value(166.0), Value(124.0)}), listed({Value(186.0), Value(128.0), Value(104.0)}), listed({Value(196.0), Value(184.0), Value(166.0)})}); element(t190139, Jmod(num(get(i_80682, NM(516), SITE(120276))), 3.0)); });
(void)({ const Value t190140 = P15_80684; ({ const Value t190141[] = {Value((-34.0)), Value((-4.0)), Value(68.0), Value(14.0), q2_80687}; invoke(t190140, NM(488), SITE(120277), t190141, uint32_t(5)); }); });
(void)({ const Value t190142 = P15_80684; ({ const Value t190143[] = {Value((-34.6)), Value(9.0), Value(69.2), Value(2.2), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t190142, NM(488), SITE(120278), t190143, uint32_t(5)); }); });
(void)({ const Value t190144 = P15_80684; ({ const Value t190145[] = {Value((-14.0)), Value(10.0), Value(30.0), Value(32.0), q2_80687}; invoke(t190144, NM(488), SITE(120279), t190145, uint32_t(5)); }); });
(void)({ const Value t190146 = P15_80684; ({ const Value t190147[] = {Value(8.0), Value(10.0), Value(8.0), Value(32.0), Value(0.16)}; invoke(t190146, NM(492), SITE(120280), t190147, uint32_t(5)); }); });
(void)({ const Value t190148 = P15_80684; ({ const Value t190149[] = {Value((-12.0)), Value(13.0), Value(7.0), Value(6.0), Value(4.0), Value(3.5), Value(2.2), Value(1.9), get(i_80682, NM(516), SITE(120281))}; invoke(t190148, NM(495), SITE(120282), t190149, uint32_t(9)); }); });
(void)({ const Value t190150 = P15_80684; ({ const Value t190151[] = {Value((-15.0)), Value(41.0), Value(32.0), Value(2.4), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t190150, NM(488), SITE(120283), t190151, uint32_t(5)); }); });
(void)({ const Value t190152 = P15_80684; ({ const Value t190153[] = {Value((-12.4)), Value(34.4), Value(26.8), Value(5.2), listed({Value(62.0), Value(52.0), Value(60.0)})}; invoke(t190152, NM(488), SITE(120284), t190153, uint32_t(5)); }); });
(void)({ const Value t190154[] = {K2_80681, Q6_80685, ({ Value t190155 = listed({TX(12861), TX(12862), TX(12863)}); element(t190155, Jmod(num(get(i_80682, NM(516), SITE(120285))), 3.0)); }), Value(1.0), Value(35.7), Value(3.4), C7_80686, Value(1.0)}; call(G.neonText_2850, undefined, t190154, uint32_t(8)); });
(void)({ const Value t190156 = P15_80684; ({ const Value t190157[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(5.0), ({ const Value t190158 = K2_80681; ({ const Value t190159[] = {({ const Value t190160 = K2_80681; ({ const Value t190161[] = {({ const Value t190162 = get(K2_80681, NM(207), SITE(120286)); ({ const Value t190163[] = {listed({Value(84.0), Value(76.0), Value(70.0)})}; invoke(t190162, NM(193), SITE(120287), t190163, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(({ const Value t190164 = get(K2_80681, NM(207), SITE(120288)); ({ const Value t190165[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t190164, NM(220), SITE(120289), t190165, uint32_t(4)); }); }))))}; invoke(t190160, NM(480), SITE(120290), t190161, uint32_t(3)); }); })}; invoke(t190158, NM(479), SITE(120291), t190159, uint32_t(1)); }); })}; invoke(t190156, NM(488), SITE(120292), t190157, uint32_t(5)); }); });
{ double e_80688 = 0.0;
for (; (e_80688 < 12.0); (e_80688 = (e_80688 + 1.0))) {
(void)({ const Value t190167 = P15_80684; ({ const Value t190168[] = {Value(((-9.4) + (e_80688 * 1.7))), Value(5.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.5 + (0.4 * std::sin(({ double t190169 = (num(get(K2_80681, NM(507), SITE(120293))) * 2.0); (t190169 - e_80688); })))))}; invoke(t190167, NM(133), SITE(120294), t190168, uint32_t(5)); }); });
} }
for (Walk t190170(listed({Value((-40.0)), Value((-20.0)), Value(20.0), Value(40.0)})); t190170.next();) { Value a2_80689 = t190170.now();
(void)({ const Value t190171[] = {P15_80684, a2_80689, Value((-1.0)), Value(9.0), Value(double(i32(num(a2_80689)) & i32(15.0)))}; call(G.palm2_2725, undefined, t190171, uint32_t(5)); });
}
(void)({ const Value t190172 = P15_80684; ({ const Value t190173[] = {Value(44.0), Value(0.0), Value(1.3), Value(12.0), get(P15_80684, NM(190), SITE(120295))}; invoke(t190172, NM(488), SITE(120296), t190173, uint32_t(5)); }); });
(void)({ const Value t190174 = P15_80684; ({ const Value t190175[] = {Value(49.0), Value(0.0), Value(1.3), Value(12.0), get(P15_80684, NM(190), SITE(120297))}; invoke(t190174, NM(488), SITE(120298), t190175, uint32_t(5)); }); });
(void)({ const Value t190176 = P15_80684; ({ const Value t190177[] = {Value(41.0), Value(12.0), Value(12.4), Value(11.0), listed({Value(52.0), Value(48.0), Value(64.0)})}; invoke(t190176, NM(488), SITE(120299), t190177, uint32_t(5)); }); });
(void)({ const Value t190178[] = {K2_80681, Q6_80685, TX(12864), Value(47.2), Value(18.6), Value(1.9), get(G.NEON2_2844, NM(1116), SITE(120300))}; call(G.neonText_2850, undefined, t190178, uint32_t(7)); });
(void)({ const Value t190179[] = {K2_80681, Q6_80685, TX(12865), Value(47.2), Value(14.6), Value(2.4), C7_80686, ({ const Value t190180[] = {K2_80681, get(i_80682, NM(516), SITE(120301))}; call(G.flick2_2851, undefined, t190180, uint32_t(2)); })}; call(G.neonText_2850, undefined, t190179, uint32_t(8)); });
return undefined;
}
// function 94369
Value w13217(const Call& c) { Globals& G = *now_; (void)c;   const Value i_80682 = c.fn->held_()[0];  Value __80690 = c[0]; Value e_80691 = c[1]; 
return listed({Value(((-32.0) + (num(e_80691) * 8.6))), ({ Value t190181 = listed({TX(139), TX(1737), TX(186), TX(138)}); element(t190181, double(i32(num(add(e_80691, get(i_80682, NM(516), SITE(120302))))) & i32(3.0))); }), ({ Value t190183 = G.PAINT_3010; element(t190183, Jmod(num(({ double t190182 = (num(e_80691) * 3.0); add(Value(t190182), get(i_80682, NM(516), SITE(120303))); })), 7.0)); }), Value((truthy(double(i32(num(e_80691)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// archdam 94388
Value w13222(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80700 = c[0]; Value i_80701 = c[1]; Value T6_80702 = c[2]; 
Value o_80703 = ({ const Value t190219[] = {K2_80700, i_80701, T6_80702, Value(40.0)}; call(G.across_2721, undefined, t190219, uint32_t(4)); });
if (!truthy(o_80703)) {
return undefined;
}
Value up6_80704 = (truthy(get(i_80701, NM(1754), SITE(120328))) ? Value(0.0) : ({ const Value t190220[] = {K2_80700, get(i_80701, NM(103), SITE(120324)), get(o_80703, NM(522), SITE(120325)), get(get(o_80703, NM(329), SITE(120326)), NM(677), SITE(120327))}; call(G.hidden_3008, undefined, t190220, uint32_t(4)); }));
if (less(up6_80704, Value(60.0), 1)) {
return undefined;
}
Value P15_80705 = ({ const Value t190221[] = {K2_80700, ({ Obj* t190222 = object(2); copyInto(t190222, get(o_80703, NM(807), SITE(120329))); t190222->put(NM(8), Value(({ Value t190223 = get(get(o_80703, NM(807), SITE(120330)), NM(8), SITE(120331)); (num(t190223) - (num(up6_80704) * num(get(get(o_80703, NM(807), SITE(120332)), NM(302), SITE(120333))))); }))); Value{t190222}; }), made(SHAPE(1560), {Value(Jmax(1.0, (0.95 / num(get(get(o_80703, NM(807), SITE(120334)), NM(302), SITE(120335)))))), Value((less(({ const Value t190224 = T6_80702; ({ const Value t190225[] = {Value(1.0)}; invoke(t190224, NM(61), SITE(120336), t190225, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3000, undefined, t190221, uint32_t(3)); }); Value rock3_80706 = listed({Value(138.0), Value(94.0), Value(76.0)}); Value W9_80707 = listed({Value(216.0), Value(206.0), Value(184.0)});
(void)({ const Value t190226 = P15_80705; ({ const Value t190227[] = {listed({listed({listed({Value((-122.0)), Value(78.0)}), listed({Value(122.0), Value(78.0)})})}), listed({Value(156.0), Value(152.0), Value(146.0)}), Value(Jmax(1.4, (2.4 * num(get(P15_80705, NM(302), SITE(120337))))))}; invoke(t190226, NM(210), SITE(120338), t190227, uint32_t(3)); }); });
Value arch4_80708 = Value(array()); Value st6_80709 = Value(array());
{ double e_80710 = 0.0;
for (; (e_80710 <= 20.0); (e_80710 = (e_80710 + 1.0))) {
{
double u_80711 = (((e_80710 / 20.0) * 2.0) - 1.0); double y_80712 = (14.0 + (58.0 * (1.0 - (u_80711 * u_80711))));
(void)({ const Value t190229 = arch4_80708; ({ const Value t190230[] = {listed({Value((u_80711 * 118.0)), Value(y_80712)})}; invoke(t190229, NM(2), SITE(120339), t190230, uint32_t(1)); }); });
if ((Jmod(e_80710, 2.0) == 0.0)) {
(void)({ const Value t190231 = st6_80709; ({ const Value t190232[] = {listed({listed({Value((u_80711 * 118.0)), Value(y_80712)}), listed({Value((u_80711 * 118.0)), Value(78.0)})})}; invoke(t190231, NM(2), SITE(120340), t190232, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t190233 = P15_80705; ({ const Value t190234[] = {listed({arch4_80708}), listed({Value(164.0), Value(158.0), Value(150.0)}), Value(Jmax(1.6, (4.0 * num(get(P15_80705, NM(302), SITE(120341))))))}; invoke(t190233, NM(210), SITE(120342), t190234, uint32_t(3)); }); });
(void)({ const Value t190235 = P15_80705; ({ const Value t190236[] = {st6_80709, listed({Value(160.0), Value(154.0), Value(146.0)}), Value(1.0)}; invoke(t190235, NM(210), SITE(120343), t190236, uint32_t(3)); }); });
for (Walk t190237(listed({Value((-1.0)), Value(1.0)})); t190237.next();) { Value d_80713 = t190237.now();
{
Value l_80714 = listed({listed({Value((num(d_80713) * 260.0)), Value((-20.0))})});
{ double e_80715 = 0.0;
for (; (e_80715 <= 10.0); (e_80715 = (e_80715 + 1.0))) {
(void)({ const Value t190239 = l_80714; ({ const Value t190240[] = {listed({Value((num(d_80713) * (250.0 - (e_80715 * 17.0)))), Value(({ double t190242 = (96.0 * std::sin((M_PI * Jmin(0.62, (((e_80715 / 10.0) * 0.62) + 0.02))))); (t190242 * (0.8 + (0.3 * num(({ const Value t190241[] = {get(i_80701, NM(516), SITE(120344)), Value(e_80715), add(d_80713, Value(1.0))}; call(G.hash_268, undefined, t190241, uint32_t(3)); }))))); }))})}; invoke(t190239, NM(2), SITE(120345), t190240, uint32_t(1)); }); });
} }
(void)({ const Value t190243 = l_80714; ({ const Value t190244[] = {listed({Value((num(d_80713) * 72.0)), Value(40.0)}), listed({Value((num(d_80713) * 66.0)), Value(18.0)}), listed({Value((num(d_80713) * 62.0)), Value((-20.0))})}; invoke(t190243, NM(2), SITE(120346), t190244, uint32_t(3)); }); });
(void)({ const Value t190245[] = {K2_80700, P15_80705, l_80714, rock3_80706, Value(9.0), Value(0.13)}; call(G.beds_3012, undefined, t190245, uint32_t(6)); });
(void)({ const Value t190246 = P15_80705; ({ const Value t190247[] = {listed({listed({Value((num(d_80713) * 66.0)), Value((-2.0))}), listed({Value((num(d_80713) * 66.0)), Value(9.0)}), listed({Value((num(d_80713) * 250.0)), Value(9.0)}), listed({Value((num(d_80713) * 262.0)), Value((-2.0))})}), listed({Value(214.0), Value(200.0), Value(182.0)}), Value(false)}; invoke(t190246, NM(487), SITE(120347), t190247, uint32_t(3)); }); });
}
}
(void)({ const Value t190248 = P15_80705; ({ const Value t190249[] = {listed({listed({Value((-70.0)), Value((-3.0))}), listed({Value((-70.0)), Value(15.0)}), listed({Value((-35.0)), Value(13.4)}), listed({Value(0.0), Value(13.0)}), listed({Value(35.0), Value(13.4)}), listed({Value(70.0), Value(15.0)}), listed({Value(70.0), Value((-3.0))})}), W9_80707}; invoke(t190248, NM(487), SITE(120348), t190249, uint32_t(2)); }); });
(void)({ const Value t190250 = P15_80705; ({ const Value t190251[] = {Value((-70.0)), Value(13.0), Value(140.0), Value(1.4), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t190250, NM(488), SITE(120349), t190251, uint32_t(5)); }); });
for (Walk t190252(listed({Value((-52.0)), Value((-26.0)), Value(26.0), Value(52.0)})); t190252.next();) { Value a2_80716 = t190252.now();
{
(void)({ const Value t190253 = P15_80705; ({ const Value t190254[] = {Value((num(a2_80716) - 4.6)), Value((-3.0)), Value(9.2), Value(26.0), W9_80707, Value(7.6)}; invoke(t190253, NM(496), SITE(120350), t190254, uint32_t(6)); }); });
(void)({ const Value t190255 = P15_80705; ({ const Value t190256[] = {Value((num(a2_80716) - 4.4)), Value(23.0), Value(8.8), Value(2.0), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t190255, NM(488), SITE(120351), t190256, uint32_t(5)); }); });
(void)({ const Value t190257 = P15_80705; ({ const Value t190258[] = {listed({listed({Value((num(a2_80716) - 3.0)), Value(25.0)}), listed({Value((num(a2_80716) - 1.4)), Value(28.6)}), listed({add(a2_80716, Value(1.4)), Value(28.6)}), listed({add(a2_80716, Value(3.0)), Value(25.0)})}), listed({Value(170.0), Value(140.0), Value(90.0)})}; invoke(t190257, NM(487), SITE(120352), t190258, uint32_t(2)); }); });
(void)({ const Value t190259 = P15_80705; ({ const Value t190260[] = {Value((num(a2_80716) - 2.4)), Value(16.0), Value(2.0), Value(1.0), Value(3.0), Value(0.0), Value(1.6), Value(4.0), add(get(i_80701, NM(516), SITE(120353)), a2_80716), made(SHAPE(514), {Value(1.0)})}; invoke(t190259, NM(495), SITE(120354), t190260, uint32_t(10)); }); });
(void)({ const Value t190261 = P15_80705; ({ const Value t190262[] = {listed({listed({Value((num(a2_80716) - 4.0)), Value(0.0)}), listed({Value((num(a2_80716) - 4.0)), Value(24.0)}), listed({add(a2_80716, Value(4.0)), Value(24.0)}), listed({add(a2_80716, Value(4.0)), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t190261, NM(493), SITE(120355), t190262, uint32_t(3)); }); });
}
}
{ double e_80717 = 0.0;
for (; (e_80717 < 9.0); (e_80717 = (e_80717 + 1.0))) {
(void)({ const Value t190264 = P15_80705; ({ const Value t190265[] = {Value(((-64.0) + (e_80717 * 16.0))), Value(16.6), Value(1.6), listed({Value(255.0), Value(226.0), Value(170.0)})}; invoke(t190264, NM(133), SITE(120356), t190265, uint32_t(4)); }); });
} }
(void)({ const Value t190266[] = {K2_80700, P15_80705, Value((-70.0)), Value(70.0), Value(9.0), Value((-3.0))}; call(G.mirror3_1042, undefined, t190266, uint32_t(6)); });
return undefined;
}
// fossilhall 94996
Value w13273(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81060 = c[0]; Value i_81061 = c[1]; Value T6_81062 = c[2]; 
Value P15_81063 = ({ const Value t191258[] = {K2_81060, T6_81062}; call(G.kit3_3000, undefined, t191258, uint32_t(2)); }); Value q2_81064 = listed({Value(206.0), Value(172.0), Value(140.0)});
(void)({ const Value t191259 = P15_81063; ({ const Value t191260[] = {Value((-22.0)), Value((-0.5)), Value(42.0), Value(4.2), q2_81064}; invoke(t191259, NM(488), SITE(120935), t191260, uint32_t(5)); }); });
(void)({ const Value t191261 = P15_81063; ({ const Value t191262[] = {Value((-24.0)), Value(3.7), Value(46.0), Value(1.0), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t191261, NM(488), SITE(120936), t191262, uint32_t(5)); }); });
(void)({ const Value t191263 = P15_81063; ({ const Value t191264[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value(10.0), Value(7.0)}), listed({Value(10.0), Value(0.0)})}), ({ const Value t191265 = K2_81060; ({ const Value t191266[] = {({ const Value t191267 = K2_81060; ({ const Value t191268[] = {({ const Value t191269 = get(K2_81060, NM(207), SITE(120937)); ({ const Value t191270[] = {listed({Value(110.0), Value(134.0), Value(140.0)})}; invoke(t191269, NM(193), SITE(120938), t191270, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.75 * num(({ const Value t191271 = get(K2_81060, NM(207), SITE(120939)); ({ const Value t191272[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t191271, NM(220), SITE(120940), t191272, uint32_t(4)); }); }))))}; invoke(t191267, NM(480), SITE(120941), t191268, uint32_t(3)); }); })}; invoke(t191265, NM(479), SITE(120942), t191266, uint32_t(1)); }); })}; invoke(t191263, NM(487), SITE(120943), t191264, uint32_t(2)); }); });
(void)({ const Value t191273 = P15_81063; ({ const Value t191274[] = {Value((-6.6)), Value(7.0), Value(17.2), Value(0.8), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t191273, NM(488), SITE(120944), t191274, uint32_t(5)); }); });
Value b_81065 = listed({Value(226.0), Value(214.0), Value(190.0)});
(void)({ const Value t191275 = P15_81063; ({ const Value t191276[] = {({ Arr* t191277 = array(4); t191277->push(listed({listed({Value((-4.6)), Value(3.6)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(1.0), Value(4.2)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.0), Value(4.9)}), listed({Value(7.6), Value(5.6)})})); t191277->push(listed({listed({Value(1.0), Value(4.2)}), listed({Value(0.6), Value(0.3)})})); t191277->push(listed({listed({Value(3.6), Value(4.0)}), listed({Value(4.0), Value(0.3)})})); spread(t191277, ({ const Value t191278 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t191279[] = {Value(function(w13274, "", 1, {}, 2))}; invoke(t191278, NM(16), SITE(120945), t191279, uint32_t(1)); }); })); Value{t191277}; }), b_81065, Value(Jmax(1.4, (0.3 * num(get(P15_81063, NM(302), SITE(120946))))))}; invoke(t191275, NM(210), SITE(120947), t191276, uint32_t(3)); }); });
(void)({ const Value t191280 = P15_81063; ({ const Value t191281[] = {listed({listed({Value(7.2), Value(5.2)}), listed({Value(7.6), Value(6.1)}), listed({Value(9.2), Value(5.7)}), listed({Value(9.2), Value(5.2)})}), b_81065, Value(false)}; invoke(t191280, NM(487), SITE(120948), t191281, uint32_t(3)); }); });
(void)({ const Value t191282 = P15_81063; ({ const Value t191283[] = {({ const Value t191284 = listed({Value((-2.0)), Value(2.0), Value(6.0)}); ({ const Value t191285[] = {Value(function(w13275, "", 1, {}, 2))}; invoke(t191284, NM(16), SITE(120949), t191285, uint32_t(1)); }); }), listed({Value(150.0), Value(100.0), Value(80.0)}), Value(1.0)}; invoke(t191282, NM(210), SITE(120950), t191283, uint32_t(3)); }); });
(void)({ const Value t191286 = P15_81063; ({ const Value t191287[] = {Value((-20.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.6), Value(0.0), Value(2.2), Value(1.5), get(i_81061, NM(516), SITE(120951))}; invoke(t191286, NM(495), SITE(120952), t191287, uint32_t(9)); }); });
(void)({ const Value t191288 = P15_81063; ({ const Value t191289[] = {Value((-18.0)), Value(4.7), Value(8.0), Value(1.7), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t191288, NM(488), SITE(120953), t191289, uint32_t(5)); }); });
(void)({ const Value t191290 = P15_81063; ({ const Value t191291[] = {TX(12870), Value((-14.0)), Value(4.95), Value(1.3), listed({Value(240.0), Value(226.0), Value(200.0)})}; invoke(t191290, NM(39), SITE(120954), t191291, uint32_t(5)); }); });
(void)({ const Value t191292 = P15_81063; ({ const Value t191293[] = {listed({listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.0), Value(9.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.0)}; invoke(t191292, NM(210), SITE(120955), t191293, uint32_t(3)); }); });
(void)({ const Value t191294 = P15_81063; ({ const Value t191295[] = {listed({listed({Value(25.0), Value(9.0)}), listed({Value(28.0), Value(8.8)}), listed({Value(28.0), Value(7.2)}), listed({Value(25.0), Value(7.2)})}), listed({Value(80.0), Value(110.0), Value(140.0)})}; invoke(t191294, NM(487), SITE(120956), t191295, uint32_t(2)); }); });
(void)({ const Value t191296 = K2_81060; ({ const Value t191297[] = {made(SHAPE(521), {TX(12856), Value((num(get(i_81061, NM(103), SITE(120957))) - 15.0)), Value(1.0), Value(0.0), Value(10.6), TX(12857), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_81061, NM(522), SITE(120958))) - 1.0)), Value(function(w13276, "", 1, {K2_81060, i_81061}, 2))}; invoke(t191296, NM(1604), SITE(120959), t191297, uint32_t(3)); }); });
(void)({ const Value t191298[] = {K2_81060, i_81061, Value((num(get(i_81061, NM(522), SITE(120960))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(1959), {Value(0.72), Value(1.0)})}), listed({Value((-3.8)), made(SHAPE(1959), {Value(0.7), Value(1.0)})}), listed({Value((-2.6)), made(SHAPE(1959), {Value(0.74), Value(1.0)})}), listed({Value((-1.0)), made(SHAPE(1904), {Value((-1.0)), Value(2.0), TX(757)})})})}; call(G.people3_3006, undefined, t191298, uint32_t(4)); });
return undefined;
}
// streamliner 95349
Value w13325(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81330 = c[0]; Value q2_81331 = c[1]; Value T6_81332 = c[2]; 
Value P15_81333 = f419(K2_81330, T6_81332, undefined); Value c2_81334 = ({ Value t191924 = listed({listed({Value(206.0), Value(60.0), Value(44.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(160.0)})}); element(t191924, Jmod(std::fabs(num(get(q2_81331, NM(532), SITE(121388)))), 3.0)); });
(void)({ const Value t191925 = T6_81332; ({ const Value t191926[] = {get(T6_81332, NM(7), SITE(121389)), get(T6_81332, NM(8), SITE(121390)), Value(4.0)}; invoke(t191925, NM(239), SITE(121391), t191926, uint32_t(3)); }); });
(void)({ const Value t191927 = P15_81333; ({ const Value t191928[] = {listed({listed({Value((-4.6)), Value(0.3)}), listed({Value((-4.8)), Value(0.75)}), listed({Value((-3.0)), Value(1.02)}), listed({Value((-0.8)), Value(1.3)}), listed({Value(0.4), Value(1.25)}), listed({Value(4.8), Value(0.42)}), listed({Value(4.8), Value(0.26)})}), c2_81334}; invoke(t191927, NM(487), SITE(121392), t191928, uint32_t(2)); }); });
(void)({ const Value t191929 = P15_81333; ({ const Value t191930[] = {listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-0.7)), Value(1.42)}), listed({Value(0.1), Value(1.4)}), listed({Value(0.6), Value(1.14)})}), listed({Value(76.0), Value(92.0), Value(102.0)})}; invoke(t191929, NM(487), SITE(121393), t191930, uint32_t(2)); }); });
(void)({ const Value t191931 = P15_81333; ({ const Value t191932[] = {listed({listed({Value((-4.6)), Value(0.8)}), listed({Value((-5.1)), Value(2.0)}), listed({Value((-4.1)), Value(2.0)}), listed({Value((-3.4)), Value(1.0)})}), listed({Value(230.0), Value(226.0), Value(216.0)})}; invoke(t191931, NM(487), SITE(121394), t191932, uint32_t(2)); }); });
(void)({ const Value t191933 = P15_81333; ({ const Value t191934[] = {Value(toStr(Value((17.0 + Jmod(std::fabs(num(get(q2_81331, NM(532), SITE(121395)))), 80.0))))), Value((-1.8)), Value(0.6), Value(0.5), listed({Value(240.0), Value(236.0), Value(224.0)})}; invoke(t191933, NM(39), SITE(121396), t191934, uint32_t(5)); }); });
for (Walk t191935(listed({Value((-3.2)), Value(2.6)})); t191935.next();) { Value a2_81335 = t191935.now();
(void)({ const Value t191936 = P15_81333; ({ const Value t191937[] = {a2_81335, Value(0.3), Value(0.3), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t191936, NM(349), SITE(121397), t191937, uint32_t(4)); }); });
}
if (!truthy(({ const Value t191938[] = {K2_81330}; call(G.out5_3023, undefined, t191938, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t191939[] = {K2_81330, q2_81331, Value((-6.0)), made(SHAPE(124), {TX(1079), Value(1.0)})}; call(G.one7_3026, undefined, t191939, uint32_t(4)); });
(void)({ const Value t191940[] = {K2_81330, q2_81331, Value(1.6), made(SHAPE(1949), {TX(1079), Value((-1.0)), Value(1.0)}), Value(1.0)}; call(G.one7_3026, undefined, t191940, uint32_t(5)); });
(void)({ const Value t191941[] = {K2_81330, q2_81331, Value(6.6), made(SHAPE(1963), {Value((-1.0)), TX(1077), TX(11993)}), Value(2.0)}; call(G.one7_3026, undefined, t191941, uint32_t(5)); });
return undefined;
}
// balewagon 96249
Value w13424(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81867 = c[0]; Value q2_81868 = c[1]; Value T6_81869 = c[2]; 
Value g_81870 = ({ const Value t193241[] = {K2_81867, Value(120.0), Value(2.4), Value((num(({ const Value t193242 = T6_81869; ({ const Value t193243[] = {Value(1.0)}; invoke(t193242, NM(61), SITE(122204), t193243, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t193241, uint32_t(4)); }); Value d_81871 = ({ const Value t193244 = get(g_81870, NM(370), SITE(122205)); truthy(t193244) ? t193244 : Value(1.0); }); Value X_81872 = ({ Value t193245 = get(q2_81868, NM(103), SITE(122206)); add(t193245, get(g_81870, NM(7), SITE(122207))); }); const Value t193248 = listOf(({ const Value t193246 = T6_81869; ({ const Value t193247[] = {Value((num(X_81872) - (6.6 * num(d_81871))))}; invoke(t193246, NM(81), SITE(122208), t193247, uint32_t(1)); }); })); Value x_81873 = element(t193248, 0.0); Value y_81874 = element(t193248, 1.0); Value P15_81875 = ({ Value t193250 = ({ Obj* t193249 = object(3); copyInto(t193249, T6_81869); t193249->put(NM(7), x_81873); t193249->put(NM(8), y_81874); Value{t193249}; }); f419(K2_81867, t193250, made(SHAPE(273), {d_81871})); });
(void)({ const Value t193251 = K2_81867; ({ const Value t193252[] = {made(SHAPE(477), {TX(180), X_81872, d_81871, Value(2.4), Value(5.0), TX(2008), get(g_81870, NM(7), SITE(122209))}), get(q2_81868, NM(522), SITE(122210)), Value(function(w13425, "", 1, {K2_81867, q2_81868}, 2))}; invoke(t193251, NM(1604), SITE(122211), t193252, uint32_t(3)); }); });
(void)({ const Value t193253 = P15_81875; ({ const Value t193254[] = {Value((-3.4)), Value(0.8), Value(6.8), Value(0.2), listed({Value(120.0), Value(96.0), Value(72.0)})}; invoke(t193253, NM(488), SITE(122212), t193254, uint32_t(5)); }); });
(void)({ const Value t193255 = P15_81875; ({ const Value t193256[] = {listed({listed({listed({Value(3.4), Value(0.7)}), listed({Value(4.6), Value(0.7)})})}), get(P15_81875, NM(190), SITE(122213)), Value(1.4)}; invoke(t193255, NM(210), SITE(122214), t193256, uint32_t(3)); }); });
for (Walk t193257(listed({Value((-2.2)), Value(1.8)})); t193257.next();) { Value a2_81877 = t193257.now();
(void)({ const Value t193258 = P15_81875; ({ const Value t193259[] = {a2_81877, Value(0.5), Value(0.5), listed({Value(50.0), Value(48.0), Value(46.0)})}; invoke(t193258, NM(349), SITE(122215), t193259, uint32_t(4)); }); });
}
{ double r4_81878 = 0.0;
for (; (r4_81878 < 3.0); (r4_81878 = (r4_81878 + 1.0))) {
{ double e_81879 = 0.0;
for (; (e_81879 < 5.0); (e_81879 = (e_81879 + 1.0))) {
(void)({ const Value t193262 = P15_81875; ({ const Value t193263[] = {Value(((-3.2) + (e_81879 * 1.28))), Value((1.0 + (r4_81878 * 0.7))), Value(1.24), Value(0.68), (truthy(double(i32(({ double t193264 = r4_81878; (t193264 + e_81879); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(184.0), Value(166.0), Value(94.0)}))}; invoke(t193262, NM(488), SITE(122216), t193263, uint32_t(5)); }); });
} }
} }
return undefined;
}
// function 96531
Value w13465(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_82082 = c.fn->held_()[0]; const double H7_82083 = num(c.fn->held_()[1]); const double W9_82084 = num(c.fn->held_()[2]); const Value K2_82079 = c.fn->held_()[3]; const Value L5_82087 = c.fn->held_()[4]; const Value c2_82085 = c.fn->held_()[5];  Value d2_82094 = c[0]; Value share9_82095 = c[1]; 
(void)({ const Value t193804 = P15_82082; ({ const Value t193805[] = {listed({listed({Value(0.0), Value(H7_82083)}), listed({Value(((-num(d2_82094)) * W9_82084)), Value(0.0)}), listed({Value((((-num(d2_82094)) * W9_82084) * 0.2)), Value(0.0)})}), Value((0.12 * num(share9_82095)))}; invoke(t193804, NM(215), SITE(122568), t193805, uint32_t(2)); }); });
(void)({ const Value t193806 = P15_82082; ({ const Value t193807[] = {listed({listed({Value(0.0), Value(H7_82083)}), listed({Value((num(d2_82094) * W9_82084)), Value(0.0)}), listed({Value(((num(d2_82094) * W9_82084) * 0.72)), Value(0.0)})})}; invoke(t193806, NM(314), SITE(122569), t193807, uint32_t(1)); }); });
(void)({ const Value t193812 = ({ const Value t193808 = K2_82079; ({ const Value t193809[] = {({ const Value t193810 = K2_82079; ({ const Value t193811[] = {get(L5_82087, NM(506), SITE(122570)), G.WHITE3_1030, Value(0.5)}; invoke(t193810, NM(480), SITE(122571), t193811, uint32_t(3)); }); }), Value(((0.16 * num(get(L5_82087, NM(502), SITE(122572)))) * num(share9_82095)))}; invoke(t193808, NM(479), SITE(122573), t193809, uint32_t(2)); }); }); set(c2_82085, NM(27), t193812, SITE(122574)); t193812; });
(void)({ const Value t193813 = c2_82085; invoke(t193813, NM(204), SITE(122575), nullptr, uint32_t(0)); });
return undefined;
}
// mopane 97931
Value w13559(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82692 = c[0]; 
Value L5_82694 = Value(array()); Value W9_82695 = Value(array());
{ double i_82697 = 0.0;
for (; (i_82697 < 5.0); (i_82697 = (i_82697 + 1.0))) {
{
double a2_82698 = ((-0.7) + ((1.4 * i_82697) / 4.0)); double x_82699 = (std::sin(a2_82698) * 0.6); double y_82700 = (0.5 + ((0.34 * std::cos(a2_82698)) * num(f13560((3.0 + i_82697), s2_82692))));
(void)({ const Value t195095 = W9_82695; ({ const Value t195096[] = {({ const Value t195097[] = {Value(0.0), Value(0.0), Value((x_82699 * 0.8)), Value(y_82700), Value(0.016), Value(0.008)}; call(G.stick2_3077, undefined, t195097, uint32_t(6)); })}; invoke(t195095, NM(2), SITE(123267), t195096, uint32_t(1)); }); });
(void)({ const Value t195098 = L5_82694; ({ const Value t195099[] = {({ const Value t195100[] = {Value(({ double t195101 = (num(s2_82692) * 5.0); (t195101 + i_82697); })), Value(x_82699), Value((y_82700 + 0.1)), Value(0.24), Value((0.22 + (0.05 * num(f13560((9.0 + i_82697), s2_82692))))), Value(12.0), Value(0.2)}; call(G.lobe_3078, undefined, t195100, uint32_t(7)); })}; invoke(t195098, NM(2), SITE(123268), t195099, uint32_t(1)); }); });
}
} }
return ({ const Value t195102[] = {({ const Value t195103[] = {L5_82694, W9_82695}; call(G.many2_3076, undefined, t195103, uint32_t(2)); }), G.ball2_3082}; call(G.far4_3080, undefined, t195102, uint32_t(2)); });
}
// function 98740
Value w13700(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_83252 = c.fn->held_()[0]; Box* e_83255 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_83258 = c[0]; 
return ({ const Value t196312[] = {({ const Value t196315 = ({ Value t196314 = G.CLOTH4_3121; element(t196314, Jmod(num(({ Value t196313 = get(q2_83252, NM(532), SITE(123963)); add(t196313, e_83255->v); })), 8.0)); }); ({ const Value t196316[] = {n3_83258, add(n3_83258, Value(2.0))}; invoke(t196315, NM(74), SITE(123964), t196316, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(123962)), undefined, t196312, uint32_t(2)); });
}
// function 99240
Value w13761(const Call& c) { (void)c;     Value __83582 = c[0]; Value e_83583 = c[1]; 
return listed({listed({Value(((-10.5) + (num(e_83583) * 1.07))), Value((truthy(double(i32(num(e_83583)) & i32(1.0))) ? 0.5 : 0.0))}), listed({Value(((-10.5) + (num(e_83583) * 1.07))), Value((truthy(double(i32(num(e_83583)) & i32(1.0))) ? 0.95 : 0.5))})});
}
// waterfall 99441
Value w13780(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83706 = c[0]; Value i_83707 = c[1]; Value T6_83708 = c[2]; 
if (!truthy(({ const Value t197718[] = {K2_83706, i_83707, Value((-130.0)), Value(130.0)}; call(G.wide2_3140, undefined, t197718, uint32_t(4)); }))) {
return undefined;
}
const Value t197719 = K2_83706; needObject(t197719); Value c2_83709 = get(t197719, NM(186), SITE(124956)); Value L5_83710 = get(t197719, NM(207), SITE(124957)); Value css12_83711 = get(t197719, NM(479), SITE(124958)); const Value t197720 = T6_83708; needObject(t197720); Value m3_83712 = get(t197720, NM(302), SITE(124959)); Value X_83713 = get(t197720, NM(481), SITE(124960)); Value r4_83714 = get(t197720, NM(61), SITE(124961)); double y_83715 = ({ Value t197724 = get(T6_83708, NM(8), SITE(124962)); Jmin(num(t197724), num(({ const Value t197721 = K2_83706; ({ const Value t197722[] = {Value(({ Value t197723 = get(K2_83706, NM(868), SITE(124963)); (num(t197723) - (0.11 * num(get(i_83707, NM(522), SITE(124964))))); })), get(i_83707, NM(522), SITE(124965))}; invoke(t197721, NM(524), SITE(124966), t197722, uint32_t(2)); }); }))); }); double h4_83716 = (70.0 + (70.0 * num(({ const Value t197725[] = {Value(1.0)}; call(r4_83714, undefined, t197725, uint32_t(1)); })))); double w_83717 = (90.0 + (50.0 * num(({ const Value t197726[] = {Value(2.0)}; call(r4_83714, undefined, t197726, uint32_t(1)); })))); double full_83718 = (0.4 + (0.6 * num(({ const Value t197727[] = {K2_83706}; call(G.green2_3149, undefined, t197727, uint32_t(1)); })))); double n3_83720 = 18.0;
(void)({ const Value t197728 = c2_83709; invoke(t197728, NM(119), SITE(124967), nullptr, uint32_t(0)); });
{ double e_83725 = 0.0;
for (; (e_83725 <= n3_83720); (e_83725 = (e_83725 + 1.0))) {
{
double a2_83726 = (((e_83725 / n3_83720) * 2.0) - 1.0);
(void)({ const Value t197730 = c2_83709; ({ const Value t197731[] = {add(X_83713, Value((((a2_83726 * w_83717) * ((std::fabs(a2_83726) > 0.98) ? 1.22 : 1.0)) * num(m3_83712)))), Value((y_83715 - (((std::fabs(a2_83726) > 0.98) ? 0.0 : f13781(a2_83726, h4_83716, i_83707)) * num(m3_83712))))}; invoke(t197730, NM(276), SITE(124968), t197731, uint32_t(2)); }); });
}
} }
(void)({ const Value t197732 = c2_83709; ({ const Value t197733[] = {add(X_83713, Value(((w_83717 * 1.5) * num(m3_83712)))), Value((y_83715 + (40.0 * num(m3_83712))))}; invoke(t197732, NM(276), SITE(124969), t197733, uint32_t(2)); }); });
(void)({ const Value t197734 = c2_83709; ({ const Value t197735[] = {Value((num(X_83713) - ((w_83717 * 1.5) * num(m3_83712)))), Value((y_83715 + (40.0 * num(m3_83712))))}; invoke(t197734, NM(276), SITE(124970), t197735, uint32_t(2)); }); });
(void)({ const Value t197736 = c2_83709; invoke(t197736, NM(277), SITE(124971), nullptr, uint32_t(0)); });
(void)({ const Value t197742 = ({ const Value t197737 = T6_83708; ({ const Value t197738[] = {({ const Value t197739 = K2_83706; ({ const Value t197740[] = {listed({Value(140.0), Value(112.0), Value(90.0)}), listed({Value(116.0), Value(124.0), Value(90.0)}), Value((0.7 * num(({ const Value t197741[] = {K2_83706}; call(G.green2_3149, undefined, t197741, uint32_t(1)); }))))}; invoke(t197739, NM(480), SITE(124972), t197740, uint32_t(3)); }); })}; invoke(t197737, NM(484), SITE(124973), t197738, uint32_t(1)); }); }); set(c2_83709, NM(27), t197742, SITE(124974)); t197742; });
(void)({ const Value t197743 = c2_83709; invoke(t197743, NM(204), SITE(124975), nullptr, uint32_t(0)); });
(void)({ const Value t197744 = c2_83709; invoke(t197744, NM(35), SITE(124976), nullptr, uint32_t(0)); });
(void)({ const Value t197745 = c2_83709; invoke(t197745, NM(121), SITE(124977), nullptr, uint32_t(0)); });
{ double q2_83727 = 0.0;
for (; (q2_83727 < 5.0); (q2_83727 = (q2_83727 + 1.0))) {
{
(void)({ const Value t197747 = c2_83709; invoke(t197747, NM(119), SITE(124978), nullptr, uint32_t(0)); });
double b_83728 = (0.16 + (q2_83727 * 0.2));
{ double e_83729 = 0.0;
for (; (e_83729 <= n3_83720); (e_83729 = (e_83729 + 1.0))) {
{
double a2_83730 = (((e_83729 / n3_83720) * 2.0) - 1.0);
(void)({ const Value t197749 = c2_83709; const Value t197750 = element(t197749, (truthy(e_83729) ? TX(257) : TX(258))); ({ const Value t197751[] = {add(X_83713, Value((((a2_83730 * w_83717) * 1.3) * num(m3_83712)))), Value((y_83715 - (({ double t197754 = (f13781(a2_83730, h4_83716, i_83707) * b_83728); (t197754 + (2.0 * num(({ const Value t197752[] = {({ Value t197753 = get(i_83707, NM(516), SITE(124979)); add(t197753, Value(q2_83727)); }), Value(9.0), Value((a2_83730 * 8.0))}; call(G.noise_269, undefined, t197752, uint32_t(3)); })))); }) * num(m3_83712))))}; call(t197750, t197749, t197751, uint32_t(2)); }); });
}
} }
(void)({ const Value t197756 = ({ const Value t197755[] = {G.BLACK10_3109, Value(0.16)}; call(css12_83711, undefined, t197755, uint32_t(2)); }); set(c2_83709, NM(289), t197756, SITE(124980)); t197756; });
(void)({ const double t197757 = (((truthy(double(i32(q2_83727) & i32(1.0))) ? 3.0 : 7.0) * num(m3_83712)) + 0.5); set(c2_83709, NM(290), Value(t197757), SITE(124981)); t197757; });
(void)({ const Value t197758 = c2_83709; invoke(t197758, NM(291), SITE(124982), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t197759 = c2_83709; invoke(t197759, NM(40), SITE(124983), nullptr, uint32_t(0)); });
(void)({ const Value t197760 = c2_83709; invoke(t197760, NM(119), SITE(124984), nullptr, uint32_t(0)); });
{ double e_83731 = 0.0;
for (; (e_83731 <= 26.0); (e_83731 = (e_83731 + 1.0))) {
{
double a2_83732 = (((e_83731 / 26.0) * 2.0) - 1.0);
(void)({ const Value t197762 = c2_83709; ({ const Value t197763[] = {add(X_83713, Value((((a2_83732 * w_83717) * 1.5) * num(m3_83712)))), Value((y_83715 - (((18.0 + (9.0 * num(({ const Value t197764[] = {get(i_83707, NM(516), SITE(124985)), Value(e_83731)}; call(G.hash_268, undefined, t197764, uint32_t(2)); })))) * (1.0 - (a2_83732 * a2_83732))) * num(m3_83712))))}; invoke(t197762, NM(276), SITE(124986), t197763, uint32_t(2)); }); });
}
} }
(void)({ const Value t197765 = c2_83709; ({ const Value t197766[] = {add(X_83713, Value(((w_83717 * 3.4) * num(m3_83712)))), Value((y_83715 + (40.0 * num(m3_83712))))}; invoke(t197765, NM(276), SITE(124987), t197766, uint32_t(2)); }); });
(void)({ const Value t197767 = c2_83709; ({ const Value t197768[] = {add(X_83713, Value(((w_83717 * 5.0) * num(m3_83712)))), Value((y_83715 + (90.0 * num(m3_83712))))}; invoke(t197767, NM(276), SITE(124988), t197768, uint32_t(2)); }); });
(void)({ const Value t197769 = c2_83709; ({ const Value t197770[] = {Value((num(X_83713) - ((w_83717 * 5.0) * num(m3_83712)))), Value((y_83715 + (90.0 * num(m3_83712))))}; invoke(t197769, NM(276), SITE(124989), t197770, uint32_t(2)); }); });
(void)({ const Value t197771 = c2_83709; ({ const Value t197772[] = {Value((num(X_83713) - ((w_83717 * 3.4) * num(m3_83712)))), Value((y_83715 + (40.0 * num(m3_83712))))}; invoke(t197771, NM(276), SITE(124990), t197772, uint32_t(2)); }); });
(void)({ const Value t197773 = c2_83709; invoke(t197773, NM(277), SITE(124991), nullptr, uint32_t(0)); });
(void)({ const Value t197779 = ({ const Value t197774 = T6_83708; ({ const Value t197775[] = {({ const Value t197776 = K2_83706; ({ const Value t197777[] = {listed({Value(136.0), Value(124.0), Value(78.0)}), listed({Value(99.0), Value(115.0), Value(74.0)}), Value((0.15 + (0.85 * num(({ const Value t197778[] = {K2_83706}; call(G.green2_3149, undefined, t197778, uint32_t(1)); })))))}; invoke(t197776, NM(480), SITE(124992), t197777, uint32_t(3)); }); })}; invoke(t197774, NM(484), SITE(124993), t197775, uint32_t(1)); }); }); set(c2_83709, NM(27), t197779, SITE(124994)); t197779; });
(void)({ const Value t197780 = c2_83709; invoke(t197780, NM(204), SITE(124995), nullptr, uint32_t(0)); });
double H7_83721 = f13781(0.0, h4_83716, i_83707); Value white2_83722 = ({ const Value t197781[] = {({ const Value t197782 = K2_83706; ({ const Value t197783[] = {({ const Value t197784 = K2_83706; ({ const Value t197785[] = {get(L5_83710, NM(506), SITE(124996)), get(L5_83710, NM(104), SITE(124997)), Value(0.4)}; invoke(t197784, NM(480), SITE(124998), t197785, uint32_t(3)); }); }), G.WHITE12_3107, Value((0.06 + (0.81 * num(get(L5_83710, NM(502), SITE(124999))))))}; invoke(t197782, NM(480), SITE(125000), t197783, uint32_t(3)); }); }), Value(0.92)}; call(css12_83711, undefined, t197781, uint32_t(2)); }); double W9_83723 = Jmax(1.3, ((4.0 * num(m3_83712)) * full_83718));
(void)({ const Value t197786 = TX(225); set(c2_83709, NM(325), t197786, SITE(125001)); t197786; });
(void)({ const Value t197787 = white2_83722; set(c2_83709, NM(289), t197787, SITE(125002)); t197787; });
(void)({ const double t197788 = W9_83723; set(c2_83709, NM(290), Value(t197788), SITE(125003)); t197788; });
(void)({ const Value t197789 = c2_83709; invoke(t197789, NM(119), SITE(125004), nullptr, uint32_t(0)); });
(void)({ const Value t197790 = c2_83709; ({ const Value t197791[] = {X_83713, Value((y_83715 - (H7_83721 * num(m3_83712))))}; invoke(t197790, NM(326), SITE(125005), t197791, uint32_t(2)); }); });
{
double q2_83733 = (((less(({ const Value t197792[] = {Value(7.0)}; call(r4_83714, undefined, t197792, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0) * 2.6) * num(m3_83712)); double yb_83734 = (y_83715 - ((H7_83721 * 0.55) * num(m3_83712)));
(void)({ const Value t197793 = c2_83709; ({ const Value t197794[] = {X_83713, Value((yb_83734 - ((H7_83721 * 0.2) * num(m3_83712)))), add(X_83713, Value((q2_83733 * 0.5))), Value(yb_83734)}; invoke(t197793, NM(327), SITE(125006), t197794, uint32_t(4)); }); });
(void)({ const Value t197795 = c2_83709; ({ const Value t197796[] = {add(X_83713, Value(q2_83733)), Value((yb_83734 + ((H7_83721 * 0.2) * num(m3_83712)))), add(X_83713, Value((0.8 * num(m3_83712)))), Value((y_83715 - (14.0 * num(m3_83712))))}; invoke(t197795, NM(327), SITE(125007), t197796, uint32_t(4)); }); });
}
(void)({ const Value t197797 = c2_83709; invoke(t197797, NM(291), SITE(125008), nullptr, uint32_t(0)); });
(void)({ const double t197798 = (W9_83723 * 0.45); set(c2_83709, NM(290), Value(t197798), SITE(125009)); t197798; });
(void)({ const Value t197802 = ({ const Value t197799[] = {({ const Value t197800 = K2_83706; ({ const Value t197801[] = {get(L5_83710, NM(506), SITE(125010)), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.6)}; invoke(t197800, NM(480), SITE(125011), t197801, uint32_t(3)); }); }), Value(0.7)}; call(css12_83711, undefined, t197799, uint32_t(2)); }); set(c2_83709, NM(289), t197802, SITE(125012)); t197802; });
(void)({ const Value t197803 = c2_83709; ({ const Value t197804[] = {listed({Value(4.0), Value(6.0)})}; invoke(t197803, NM(445), SITE(125013), t197804, uint32_t(1)); }); });
(void)({ const double t197805 = ((-num(get(K2_83706, NM(507), SITE(125014)))) * 22.0); set(c2_83709, NM(3328), Value(t197805), SITE(125015)); t197805; });
(void)({ const Value t197806 = c2_83709; invoke(t197806, NM(119), SITE(125016), nullptr, uint32_t(0)); });
(void)({ const Value t197807 = c2_83709; ({ const Value t197808[] = {X_83713, Value((y_83715 - (H7_83721 * num(m3_83712))))}; invoke(t197807, NM(326), SITE(125017), t197808, uint32_t(2)); }); });
(void)({ const Value t197809 = c2_83709; ({ const Value t197810[] = {add(X_83713, Value((0.8 * num(m3_83712)))), Value((y_83715 - (14.0 * num(m3_83712))))}; invoke(t197809, NM(276), SITE(125018), t197810, uint32_t(2)); }); });
(void)({ const Value t197811 = c2_83709; invoke(t197811, NM(291), SITE(125019), nullptr, uint32_t(0)); });
(void)({ const Value t197812 = c2_83709; ({ const Value t197813[] = {Value(array())}; invoke(t197812, NM(445), SITE(125020), t197813, uint32_t(1)); }); });
(void)({ const Value t197814 = TX(241); set(c2_83709, NM(325), t197814, SITE(125021)); t197814; });
{ double e_83735 = 0.0;
for (; (e_83735 < 7.0); (e_83735 = (e_83735 + 1.0))) {
{
Value u_83736 = ({ Value t197816 = get(K2_83706, NM(507), SITE(125022)); f379(t197816, 0.12, e_83735, Value(7.0), undefined); });
(void)({ const Value t197820 = ({ const Value t197817[] = {({ const Value t197818 = K2_83706; ({ const Value t197819[] = {get(L5_83710, NM(506), SITE(125023)), G.WHITE12_3107, Value((0.06 + (0.54 * num(get(L5_83710, NM(502), SITE(125024))))))}; invoke(t197818, NM(480), SITE(125025), t197819, uint32_t(3)); }); }), Value(((0.22 * full_83718) * (1.0 - num(u_83736))))}; call(css12_83711, undefined, t197817, uint32_t(2)); }); set(c2_83709, NM(27), t197820, SITE(125026)); t197820; });
(void)({ const Value t197821 = c2_83709; invoke(t197821, NM(119), SITE(125027), nullptr, uint32_t(0)); });
(void)({ const Value t197822 = c2_83709; ({ const Value t197823[] = {add(X_83713, Value((((e_83735 - 3.0) * 4.0) * num(m3_83712)))), Value((y_83715 - ((12.0 + (num(u_83736) * 24.0)) * num(m3_83712)))), Value(((5.0 + (8.0 * num(u_83736))) * num(m3_83712))), Value(0.0), Value(G.TAU39_3106)}; invoke(t197822, NM(275), SITE(125028), t197823, uint32_t(5)); }); });
(void)({ const Value t197824 = c2_83709; invoke(t197824, NM(204), SITE(125029), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 100350
Value w13846(const Call& c) { (void)c;   const Value S44_84032 = c.fn->held_()[0]; const Value x_84033 = c.fn->held_()[1]; const Value e_84034 = c.fn->held_()[2];   
const Value t198689 = S44_84032; needObject(t198689); Value K2_84035 = get(t198689, NM(1204), SITE(125559)); Value r4_84036 = get(t198689, NM(61), SITE(125560));
if (less(({ const Value t198690[] = {Value(70.0)}; call(r4_84036, undefined, t198690, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ Value t198693 = add(get(S44_84032, NM(481), SITE(125561)), x_84033); Value t198694 = add(get(S44_84032, NM(522), SITE(125562)), Value(0.4)); Value t198695 = add(get(S44_84032, NM(532), SITE(125563)), e_84034); f3005(K2_84035, t198693, t198694, t198695, made(SHAPE(124), {(less(({ const Value t198691[] = {Value(71.0)}; call(r4_84036, undefined, t198691, uint32_t(1)); }), Value(0.3), 0) ? TX(1079) : TX(509)), Value((less(({ const Value t198692[] = {Value(72.0)}; call(r4_84036, undefined, t198692, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
} else {
(void)({ const Value t198696 = S44_84032; ({ const Value t198697[] = {x_84033, made(SHAPE(2068), {Value((-0.4)), Value((less(({ const Value t198698[] = {Value(72.0)}; call(r4_84036, undefined, t198698, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t198699[] = {Value(71.0)}; call(r4_84036, undefined, t198699, uint32_t(1)); }), Value(0.4), 0) ? TX(1079) : TX(509))}), e_84034}; invoke(t198696, NM(579), SITE(125564), t198697, uint32_t(3)); }); });
}
return undefined;
}
// function 100806
Value w13909(const Call& c) { (void)c;   const Value K2_84220 = c.fn->held_()[0]; const Value i_84221 = c.fn->held_()[1]; const Value z_84224 = c.fn->held_()[2]; const Value P15_84226 = c.fn->held_()[3]; const Value mat5_84225 = c.fn->held_()[4];   
{ Box* e_84232 = box(Value(0.0));
for (bool t199339 = false;; t199339 = true) { if (t199339) { e_84232 = box(e_84232->v); (e_84232->v = Value((num(e_84232->v) + 1.0)));
 } if (!less(e_84232->v, Value(4.0), 0)) break;
(void)({ const Value t199340 = K2_84220; ({ const Value t199341[] = {made(SHAPE(1892), {Value(({ double t199342 = (num(get(i_84221, NM(103), SITE(125937))) - 17.0); (t199342 + (num(e_84232->v) * 11.0)); })), Value(({ double t199343 = (num(z_84224) - 1.2); (t199343 - (0.5 * double(i32(num(e_84232->v)) & i32(1.0)))); })), Value(double(i32(num(({ Value t199344 = get(i_84221, NM(516), SITE(125938)); add(t199344, Value((num(e_84232->v) * 13.0))); }))) & i32(4095.0))), Value(function(w13910, "r", 1, {i_84221, Value(reinterpret_cast<uint64_t>(e_84232), 0)}, 2))}), (equal(e_84232->v, Value(2.0)) ? TX(1687) : TX(1145)), made(SHAPE(1539), {Value(5.0), Value(9.0)})}; invoke(t199340, NM(1579), SITE(125939), t199341, uint32_t(3)); }); });
} }
{ double e_84234 = 0.0;
for (; (e_84234 < 13.0); (e_84234 = (e_84234 + 1.0))) {
{
bool w_84235 = (Jmod(e_84234, 4.0) == 0.0); double u_84236 = ({ double t199346 = (num(get(K2_84220, NM(507), SITE(125940))) * 0.12); (t199346 + (e_84234 * 1.7)); });
(void)({ const Value t199347 = K2_84220; ({ const Value t199348[] = {Value((({ double t199349 = (num(get(i_84221, NM(103), SITE(125941))) - 22.0); (t199349 + (e_84234 * 3.6)); }) + (w_84235 ? (1.5 * std::sin(u_84236)) : 0.0))), Value(({ double t199350 = (num(z_84224) - 2.4); (t199350 - (0.4 * Jmod(e_84234, 3.0))); })), ({ Obj* t199351 = object(7); copyInto(t199351, ({ const Value t199352 = K2_84220; ({ const Value t199353[] = {Value(double(i32(num(({ Value t199354 = get(i_84221, NM(516), SITE(125942)); add(t199354, Value(e_84234)); }))) & i32(1023.0)))}; invoke(t199352, NM(578), SITE(125943), t199353, uint32_t(1)); }); })); t199351->put(NM(370), Value(((std::cos(u_84236) > 0.0) ? 1.0 : (-1.0)))); t199351->put(NM(784), (w_84235 ? Value(((1.5 * std::sin(u_84236)) / 0.23)) : ({ 0.0; undefined; }))); t199351->put(NM(84), ((Jmod(e_84234, 3.0) == 1.0) ? TX(1392) : ({ 0.0; undefined; }))); t199351->put(NM(297), Value((truthy(Jmod(e_84234, 3.0)) ? 2.0 : 0.0))); t199351->put(NM(597), ({ Value t199355 = listed({TX(2173), TX(875), TX(13112)}); element(t199355, Jmod(e_84234, 3.0)); })); t199351->put(NM(361), ((Jmod(e_84234, 5.0) == 2.0) ? TX(635) : TX(509))); Value{t199351}; })}; invoke(t199347, NM(579), SITE(125944), t199348, uint32_t(3)); }); });
}
} }
(void)({ const Value t199356 = P15_84226; ({ const Value t199357[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.2)), Value(0.4)}), listed({Value((-2.4)), Value(0.4)}), listed({Value((-2.6)), Value(0.0)})}), ({ const Value t199358[] = {listed({Value(128.0), Value(138.0), Value(142.0)})}; call(mat5_84225, undefined, t199358, uint32_t(1)); })}; invoke(t199356, NM(487), SITE(125945), t199357, uint32_t(2)); }); });
(void)({ const Value t199359 = P15_84226; ({ const Value t199360[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.4), Value(0.8)}), listed({Value(11.0), Value(0.9)}), listed({Value(11.6), Value(0.0)})}), ({ const Value t199361[] = {listed({Value(126.0), Value(145.0), Value(92.0)})}; call(mat5_84225, undefined, t199361, uint32_t(1)); })}; invoke(t199359, NM(487), SITE(125946), t199360, uint32_t(2)); }); });
return undefined;
}
// dayOf 100867
Value w13918(const Call& c) { (void)c;     Value K2_84255 = c[0]; 
return Value(Jmod(num(({ Value t199426 = get(get(K2_84255, NM(515), SITE(125993)), NM(576), SITE(125994)); add(t199426, Value((num(get(get(K2_84255, NM(268), SITE(125995)), NM(174), SITE(125996))) / 24.0))); })), 365.0));
}
// function 102713
Value w14060(const Call& c) { (void)c;   const Value K2_85219 = c.fn->held_()[0]; const Value z_85221 = c.fn->held_()[1];  Value x_85224 = c[0]; 
return ({ const Value t201845 = get(K2_85219, NM(104), SITE(127406)); ({ const Value t201846[] = {x_85224, z_85221}; invoke(t201845, NM(81), SITE(127407), t201846, uint32_t(2)); }); });
}
// noodles 102731
Value w14062(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85238 = c[0]; Value q2_85239 = c[1]; Value T6_85240 = c[2]; 
const Value t201887 = T6_85240; needObject(t201887); Value r4_85241 = get(t201887, NM(61), SITE(127440)); Value m3_85242 = get(t201887, NM(302), SITE(127441)); Value P15_85243 = ({ const Value t201888[] = {K2_85238, get(T6_85240, NM(7), SITE(127442)), get(T6_85240, NM(8), SITE(127443)), m3_85242, get(T6_85240, NM(190), SITE(127444))}; call(G.pen5_3196, undefined, t201888, uint32_t(5)); }); Value f3_85244 = get(T6_85240, NM(204), SITE(127445)); const Value t201889 = K2_85238; needObject(t201889); Value c2_85245 = get(t201889, NM(186), SITE(127446)); Value L5_85246 = get(t201889, NM(207), SITE(127447)); Value time_85247 = get(t201889, NM(507), SITE(127448)); bool red_85248 = less(({ const Value t201890[] = {Value(1.0)}; call(r4_85241, undefined, t201890, uint32_t(1)); }), Value(0.5), 0); Value st6_85249 = ({ const Value t201891[] = {(red_85248 ? listed({Value(186.0), Value(58.0), Value(48.0)}) : listed({Value(66.0), Value(116.0), Value(168.0)}))}; call(f3_85244, undefined, t201891, uint32_t(1)); });
(void)({ const Value t201892 = T6_85240; ({ const Value t201893[] = {get(T6_85240, NM(7), SITE(127449)), get(T6_85240, NM(8), SITE(127450)), Value(3.0)}; invoke(t201892, NM(239), SITE(127451), t201893, uint32_t(3)); }); });
(void)({ const double t201894 = 0.9; set(c2_85245, NM(290), Value(t201894), SITE(127452)); t201894; });
(void)({ const Value t201895 = P15_85243; ({ const Value t201896[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.5)})})}), ({ const Value t201897[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; call(f3_85244, undefined, t201897, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_85242))))}; invoke(t201895, NM(210), SITE(127453), t201896, uint32_t(3)); }); });
(void)({ const Value t201898[] = {K2_85238, P15_85243, Value((-2.8)), Value(3.0), Value(2.35), ({ const Value t201899[] = {({ Value t201901 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(214.0), Value(170.0), Value(80.0)}), listed({Value(98.0), Value(126.0), Value(91.0)})}); element(t201901, double(i32((num(({ const Value t201900[] = {Value(2.0)}; call(r4_85241, undefined, t201900, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(f3_85244, undefined, t201899, uint32_t(1)); })}; call(G.tarp2_3260, undefined, t201898, uint32_t(6)); });
(void)({ const Value t201902 = P15_85243; ({ const Value t201903[] = {Value((-2.3)), Value(0.0), Value(2.0), Value(0.85), ({ const Value t201904[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_85244, undefined, t201904, uint32_t(1)); })}; invoke(t201902, NM(488), SITE(127454), t201903, uint32_t(5)); }); });
(void)({ const Value t201905 = P15_85243; ({ const Value t201906[] = {Value((-2.3)), Value(0.85), Value(2.0), Value(0.55), ({ const Value t201907 = K2_85238; ({ const Value t201908[] = {({ const Value t201909 = K2_85238; ({ const Value t201910[] = {({ const Value t201911 = L5_85246; ({ const Value t201912[] = {listed({Value(150.0), Value(170.0), Value(176.0)})}; invoke(t201911, NM(193), SITE(127455), t201912, uint32_t(1)); }); }), G.WARM15_3187, Value((0.6 * num(get(L5_85246, NM(65), SITE(127456)))))}; invoke(t201909, NM(480), SITE(127457), t201910, uint32_t(3)); }); }), Value(0.6)}; invoke(t201907, NM(479), SITE(127458), t201908, uint32_t(2)); }); })}; invoke(t201905, NM(488), SITE(127459), t201906, uint32_t(5)); }); });
Value sells_85250 = ({ const Value t201914 = ({ const Value t201913[] = {get(K2_85238, NM(515), SITE(127460)), get(q2_85239, NM(103), SITE(127461)), TX(1275)}; call(G.wordAt_1196, undefined, t201913, uint32_t(3)); }); truthy(t201914) ? t201914 : TX(13127); });
(void)({ const Value t201915 = P15_85243; ({ const Value t201916[] = {sells_85250, Value((-1.3)), Value(0.3), ({ const Value t201917[] = {sells_85250, Value(1.8), Value(0.38)}; call(G.fitOf_1205, undefined, t201917, uint32_t(3)); }), ({ const Value t201918 = K2_85238; ({ const Value t201919[] = {({ const Value t201920 = L5_85246; ({ const Value t201921[] = {listed({Value(176.0), Value(50.0), Value(40.0)})}; invoke(t201920, NM(193), SITE(127462), t201921, uint32_t(1)); }); })}; invoke(t201918, NM(479), SITE(127463), t201919, uint32_t(1)); }); })}; invoke(t201915, NM(39), SITE(127464), t201916, uint32_t(5)); }); });
(void)({ const Value t201922 = P15_85243; ({ const Value t201923[] = {listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.3)}), listed({Value((-1.3)), Value(1.3)}), listed({Value((-1.3)), Value(0.9)})}), ({ const Value t201924[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(f3_85244, undefined, t201924, uint32_t(1)); })}; invoke(t201922, NM(722), SITE(127465), t201923, uint32_t(2)); }); });
{ double e_85253 = 0.0;
for (; (e_85253 < 5.0); (e_85253 = (e_85253 + 1.0))) {
{
Value u_85254 = f379(time_85247, 0.22, e_85253, Value(5.0), undefined);
(void)({ Value t201933 = ({ const Value t201926 = P15_85243; ({ const Value t201927[] = {Value(((-1.65) + (0.3 * std::sin(({ double t201928 = (num(u_85254) * 5.0); (t201928 + e_85253); })))))}; invoke(t201926, NM(481), SITE(127466), t201927, uint32_t(1)); }); }); Value t201934 = ({ const Value t201929 = P15_85243; ({ const Value t201930[] = {Value((1.4 + (num(u_85254) * 1.7)))}; invoke(t201929, NM(485), SITE(127467), t201930, uint32_t(1)); }); }); double t201935 = ((0.14 + (num(u_85254) * 0.5)) * num(m3_85242)); Value t201936 = ({ const Value t201931 = K2_85238; ({ const Value t201932[] = {get(L5_85246, NM(506), SITE(127468)), G.WHITE14_3186, Value(0.35)}; invoke(t201931, NM(480), SITE(127469), t201932, uint32_t(3)); }); }); double t201937 = (0.34 * (1.0 - num(u_85254))); f417(c2_85245, t201933, t201934, t201935, t201936, Value(t201937), Value(e_85253)); });
}
} }
(void)({ const Value t201938 = K2_85238; ({ const Value t201939[] = {Value((num(get(q2_85239, NM(103), SITE(127470))) - 0.75)), add(get(q2_85239, NM(522), SITE(127471)), Value(0.3)), ({ Obj* t201940 = object(3); copyInto(t201940, ({ const Value t201941 = K2_85238; ({ const Value t201942[] = {get(q2_85239, NM(532), SITE(127472))}; invoke(t201941, NM(578), SITE(127473), t201942, uint32_t(1)); }); })); t201940->put(NM(361), TX(1079)); t201940->put(NM(370), Value((-1.0))); Value{t201940}; })}; invoke(t201938, NM(579), SITE(127474), t201939, uint32_t(3)); }); });
double h4_85251 = Jmod((Jmod(num(get(get(K2_85238, NM(268), SITE(127475)), NM(174), SITE(127476))), 24.0) + 24.0), 24.0); bool eats_85252 = ((h4_85251 > 5.2) && (h4_85251 < 23.5));
for (Walk t201943(listed({Value(1.1), Value(3.1)})); t201943.next();) { Value a2_85255 = t201943.now();
{
(void)({ const Value t201944 = P15_85243; ({ const Value t201945[] = {Value((num(a2_85255) - 0.4)), Value(0.42), Value(0.8), Value(0.06), st6_85249}; invoke(t201944, NM(488), SITE(127477), t201945, uint32_t(5)); }); });
(void)({ const Value t201946 = P15_85243; ({ const Value t201947[] = {listed({listed({listed({Value((num(a2_85255) - 0.33)), Value(0.0)}), listed({Value((num(a2_85255) - 0.33)), Value(0.42)})}), listed({listed({add(a2_85255, Value(0.33)), Value(0.0)}), listed({add(a2_85255, Value(0.33)), Value(0.42)})})}), st6_85249, Value(Jmax(1.0, (0.06 * num(m3_85242))))}; invoke(t201946, NM(210), SITE(127478), t201947, uint32_t(3)); }); });
(void)({ const Value t201948 = P15_85243; ({ const Value t201949[] = {Value((num(a2_85255) - 0.1)), Value(0.52), Value(0.08), ({ const Value t201950[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_85244, undefined, t201950, uint32_t(1)); }), Value(false)}; invoke(t201948, NM(349), SITE(127479), t201949, uint32_t(5)); }); });
for (Walk t201951(listed({Value((-0.72)), Value(0.72)})); t201951.next();) { Value d_85256 = t201951.now();
{
(void)({ const Value t201952[] = {P15_85243, add(a2_85255, d_85256), st6_85249}; call(G.stool_3261, undefined, t201952, uint32_t(3)); });
if ((eats_85252 && less(({ const Value t201953[] = {get(q2_85239, NM(532), SITE(127480)), Value(double(i32((num(a2_85255) * 9.0)) | i32(0.0))), Value((less(d_85256, Value(0.0), 1) ? 1.0 : 0.0))}; call(G.hash_268, undefined, t201953, uint32_t(3)); }), Value(0.72), 0))) {
(void)({ const Value t201954 = K2_85238; ({ const Value t201955[] = {({ Value t201956 = add(get(q2_85239, NM(103), SITE(127481)), a2_85255); add(t201956, Value((num(d_85256) * 1.08))); }), Value((num(get(q2_85239, NM(522), SITE(127482))) - 0.1)), ({ Obj* t201957 = object(4); copyInto(t201957, ({ const Value t201958 = K2_85238; ({ const Value t201959[] = {Value(double(i32(num(({ Value t201961 = ({ Value t201960 = get(q2_85239, NM(532), SITE(127483)); add(t201960, Value((num(a2_85255) * 5.0))); }); add(t201961, Value((num(d_85256) * 3.0))); }))) | i32(0.0)))}; invoke(t201958, NM(578), SITE(127484), t201959, uint32_t(1)); }); })); t201957->put(NM(361), TX(1323)); t201957->put(NM(370), Value((less(d_85256, Value(0.0), 0) ? 1.0 : (-1.0)))); t201957->put(NM(152), Value(0.86)); Value{t201957}; })}; invoke(t201954, NM(579), SITE(127485), t201955, uint32_t(3)); }); });
}
}
}
}
}
if (less(get(L5_85246, NM(65), SITE(127486)), Value(0.01), 1)) {
{
(void)({ const Value t201962[] = {K2_85238, P15_85243, listed({listed({Value((-1.3)), Value(2.15)}), listed({Value(1.9), Value(2.5)})}), G.WARM15_3187, Value(1.0), Value(2.6)}; call(G.lampRow_3256, undefined, t201962, uint32_t(6)); });
(void)({ const Value t201963 = P15_85243; ({ const Value t201964[] = {listed({listed({listed({Value((-0.2)), Value(2.5)}), listed({Value(4.4), Value(2.6)})})}), get(T6_85240, NM(190), SITE(127487)), Value(0.7)}; invoke(t201963, NM(210), SITE(127488), t201964, uint32_t(3)); }); });
}
}
return undefined;
}
// basketwomen 103108
Value w14091(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85528 = c[0]; Value q2_85529 = c[1]; Value T6_85530 = c[2]; 
bool java_85531 = equal(({ const Value t202698[] = {get(K2_85528, NM(515), SITE(128044)), get(q2_85529, NM(103), SITE(128045))}; call(G.peopleAt_1189, undefined, t202698, uint32_t(2)); }), TX(1297)); double n3_85532 = (2.0 + double(i32((num(({ const Value t202699 = T6_85530; ({ const Value t202700[] = {Value(1.0)}; invoke(t202699, NM(61), SITE(128046), t202700, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_85533 = (less(({ const Value t202701 = T6_85530; ({ const Value t202702[] = {Value(2.0)}; invoke(t202701, NM(61), SITE(128047), t202702, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85534 = (Jmod(num(({ Value t202705 = get(K2_85528, NM(507), SITE(128048)); add(t202705, Value((num(({ const Value t202703 = T6_85530; ({ const Value t202704[] = {Value(3.0)}; invoke(t202703, NM(61), SITE(128049), t202704, uint32_t(1)); }); })) * 60.0))); })), 60.0) - 28.0);
{ double j_85535 = 0.0;
for (; (j_85535 < n3_85532); (j_85535 = (j_85535 + 1.0))) {
{
Value X_85536 = ({ Value t202707 = get(q2_85529, NM(103), SITE(128050)); add(t202707, Value((dir_85533 * (u_85534 - (j_85535 * 1.7))))); }); double k_85537 = ((j_85535 == 2.0) ? 0.72 : 0.95);
(void)({ const Value t202708 = K2_85528; ({ const Value t202709[] = {X_85536, get(q2_85529, NM(522), SITE(128051)), ({ Obj* t202710 = object(6); copyInto(t202710, ({ const Value t202711 = K2_85528; ({ const Value t202712[] = {({ Value t202713 = get(q2_85529, NM(532), SITE(128052)); add(t202713, Value(j_85535)); })}; invoke(t202711, NM(578), SITE(128053), t202712, uint32_t(1)); }); })); t202710->put(NM(588), ({ Value t202714 = (java_85531 ? listed({TX(13160), TX(13161), TX(13162)}) : listed({TX(13163), TX(13164), TX(13165)})); element(t202714, Jmod(j_85535, 3.0)); })); t202710->put(NM(258), TX(13166)); t202710->put(NM(784), Value(((u_85534 * 4.0) + j_85535))); t202710->put(NM(370), Value(dir_85533)); t202710->put(NM(152), Value(k_85537)); Value{t202710}; })}; invoke(t202708, NM(579), SITE(128054), t202709, uint32_t(3)); }); });
const Value t202716 = listOf(({ const Value t202715[] = {K2_85528, X_85536, get(q2_85529, NM(522), SITE(128055))}; call(G.foot4_3247, undefined, t202715, uint32_t(3)); })); Value x_85538 = element(t202716, 0.0); Value y_85539 = element(t202716, 1.0); Value m3_85540 = element(t202716, 2.0); Value P15_85541 = ({ const Value t202717[] = {K2_85528, x_85538, y_85539, Value((num(m3_85540) * k_85537)), get(T6_85530, NM(190), SITE(128056)), Value(dir_85533)}; call(G.pen5_3196, undefined, t202717, uint32_t(6)); }); Value f3_85542 = get(T6_85530, NM(204), SITE(128057));
if (less(m3_85540, Value(3.0), 0)) {
continue;
}
(void)({ const Value t202718 = P15_85541; ({ const Value t202719[] = {listed({listed({Value((-0.2)), Value(0.42)}), listed({Value((-0.14)), Value(0.95)}), listed({Value(0.14), Value(0.95)}), listed({Value(0.24), Value(0.42)})}), ({ const Value t202720[] = {(java_85531 ? listed({Value(104.0), Value(70.0), Value(46.0)}) : listed({Value(44.0), Value(54.0), Value(88.0)}))}; call(f3_85542, undefined, t202720, uint32_t(1)); })}; invoke(t202718, NM(487), SITE(128058), t202719, uint32_t(2)); }); });
if (!java_85531) {
(void)({ const Value t202721 = P15_85541; ({ const Value t202722[] = {listed({listed({listed({Value((-0.2)), Value(0.5)}), listed({Value(0.23), Value(0.5)})})}), ({ const Value t202723[] = {listed({Value(214.0), Value(72.0), Value(92.0)})}; call(f3_85542, undefined, t202723, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(m3_85540))))}; invoke(t202721, NM(210), SITE(128059), t202722, uint32_t(3)); }); });
}
(void)({ const Value t202724 = P15_85541; ({ const Value t202725[] = {listed({listed({Value((-0.56)), Value(0.72)}), listed({Value((-0.62)), Value(1.34)}), listed({Value((-0.2)), Value(1.34)}), listed({Value((-0.24)), Value(0.72)})}), ({ const Value t202726[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_85542, undefined, t202726, uint32_t(1)); })}; invoke(t202724, NM(487), SITE(128060), t202725, uint32_t(2)); }); });
(void)({ const Value t202727 = P15_85541; ({ const Value t202728[] = {({ const Value t202729[] = {({ Value t202730 = get(q2_85529, NM(532), SITE(128061)); add(t202730, Value(j_85535)); }), Value((-0.41)), Value(1.42), Value(0.28), Value(0.18), Value(9.0), Value(0.3)}; call(G.blob2_3209, undefined, t202729, uint32_t(7)); }), ({ const Value t202731[] = {(truthy(double(i32(j_85535) & i32(1.0))) ? listed({Value(123.0), Value(145.0), Value(89.0)}) : listed({Value(206.0), Value(176.0), Value(96.0)}))}; call(f3_85542, undefined, t202731, uint32_t(1)); })}; invoke(t202727, NM(487), SITE(128062), t202728, uint32_t(2)); }); });
(void)({ const Value t202732 = P15_85541; ({ const Value t202733[] = {(java_85531 ? listed({listed({Value((-0.17)), Value(1.4)}), listed({Value((-0.17)), Value(1.76)}), listed({Value((-0.06)), Value(1.88)}), listed({Value(0.1), Value(1.86)}), listed({Value(0.15), Value(1.74)}), listed({Value(0.02), Value(1.72)}), listed({Value(0.02), Value(1.42)})}) : listed({listed({Value((-0.13)), Value(1.7)}), listed({Value((-0.1)), Value(1.86)}), listed({Value(0.12), Value(1.84)}), listed({Value(0.15), Value(1.7)})})), ({ const Value t202734[] = {(java_85531 ? ({ Value t202735 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(150.0), Value(92.0), Value(88.0)}), listed({Value(112.0), Value(132.0), Value(140.0)})}); element(t202735, Jmod(j_85535, 3.0)); }) : listed({Value(190.0), Value(66.0), Value(78.0)}))}; call(f3_85542, undefined, t202734, uint32_t(1)); })}; invoke(t202732, NM(487), SITE(128063), t202733, uint32_t(2)); }); });
}
} }
return undefined;
}
// top3 103171
double f14096(double a2_85581) { 
double u_85582 = ((a2_85581 + 1.6) / 3.4);
return (0.1 + ((2.0 * u_85582) * (1.0 - u_85582)));
}
// shade8 105399
Value w14232(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86595 = c[0]; Value a2_86596 = c[1]; 
return ({ const Value t205797 = K2_86595; ({ const Value t205798[] = {G.BLACK14_3309, a2_86596}; invoke(t205797, NM(479), SITE(129966), t205798, uint32_t(2)); }); });
}
// cape 105410
Value w14242(const Call& c) { Globals& G = *now_; (void)c;     Value X_86615 = c[0]; Value z_86616 = c[1]; Value base11_86617 = c[2]; Value k_86618 = c[3]; Value sd_86619 = c[4]; Value w_86620 = c[5]; Value land2_86621 = c[6]; 
Value n3_86622 = ({ const Value t205823[] = {sd_86619, k_86618, X_86615, z_86616}; call(G.roll2_3319, undefined, t205823, uint32_t(4)); }); double off3_86623 = Jmax(0.0, (num(z_86616) - 45.0)); Value side8_86624 = ({ const Value t205824[] = {sd_86619, Value(616.0), Value((num(X_86615) / 5200.0))}; call(G.noise_269, undefined, t205824, uint32_t(3)); }); Value low9_86625 = ({ Value t205826 = add(base11_86617, Value(((num(({ const Value t205825[] = {Value(off3_86623), Value(10.0), Value(220.0)}; call(G.ease_267, undefined, t205825, uint32_t(3)); })) * 3.0) * num(n3_86622)))); add(t205826, Value(((Jmin(off3_86623, 2600.0) * 0.035) * (1.0 + (0.8 * num(n3_86622)))))); });
if (less(z_86616, Value(2400.0), 0)) {
return low9_86625;
}
Value a2_86626 = ({ const Value t205827[] = {sd_86619, k_86618, Value((num(X_86615) / ((num(z_86616) * 0.2) + 700.0)))}; call(G.ridge4_3320, undefined, t205827, uint32_t(3)); }); Value b_86627 = ({ const Value t205828[] = {sd_86619, add(k_86618, Value(40.0)), Value((num(X_86615) / ((num(z_86616) * 0.06) + 190.0)))}; call(G.ridge4_3320, undefined, t205828, uint32_t(3)); }); double high4_86628 = (less(z_86616, Value(20000.0), 1) ? 2100.0 : (1420.0 + (300.0 * num(side8_86624))));
double top3_86629 = high4_86628; double most2_86630 = 9999.0;
if (less(z_86616, Value(20000.0), 0)) {
{
for (Walk t205829(({ const Value t205830 = get(land2_86621, NM(561), SITE(129975)); ({ const Value t205831[] = {Value((num(X_86615) - 6000.0)), add(X_86615, Value(6000.0))}; invoke(t205830, NM(100), SITE(129976), t205831, uint32_t(2)); }); })); t205829.next();) { Value q2_86631 = t205829.now();
if (equal(get(q2_86631, NM(83), SITE(129977)), TX(2274))) {
{
double a3_86632 = ({ double t205832 = std::fabs((num(X_86615) - num(get(q2_86631, NM(103), SITE(129978))))); (t205832 / num(get(q2_86631, NM(295), SITE(129979)))); });
if (less(z_86616, get(q2_86631, NM(58), SITE(129980)), 0)) {
(void)(most2_86630 = ({ double t205837 = most2_86630; Jmin(t205837, num(({ Value t205836 = ({ Value t205834 = ({ Value t205833 = add(get(q2_86631, NM(207), SITE(129981)), Value(0.6)); add(t205833, Value(((num(get(q2_86631, NM(58), SITE(129982))) - num(z_86616)) * 0.07))); }); add(t205834, Value(((Jmax(0.0, (a3_86632 - 1.0)) * num(get(q2_86631, NM(295), SITE(129983)))) * 0.22))); }); add(t205836, Value((1800.0 * num(({ const Value t205835[] = {Value(a3_86632), Value(1.6), Value(3.2)}; call(G.ease_267, undefined, t205835, uint32_t(3)); }))))); }))); }));
} else {
(void)(top3_86629 = ({ double t205839 = top3_86629; (t205839 * num(({ const Value t205838[] = {Value(a3_86632), Value(0.85), Value(1.55)}; call(G.ease_267, undefined, t205838, uint32_t(3)); }))); }));
}
}
}
}
}
}
return Value(({ double t205844 = most2_86630; Jmin(t205844, num(add(low9_86625, Value(({ double t205843 = ({ double t205841 = top3_86629; (t205841 * num(({ const Value t205840[] = {Value(std::log(num(z_86616))), Value(std::log(2300.0)), Value(std::log(6400.0))}; call(G.ease_267, undefined, t205840, uint32_t(3)); }))); }); (t205843 * ({ double t205842 = (0.34 + (0.56 * Jpow(num(a2_86626), 1.6))); (t205842 + (((0.22 * num(b_86627)) * num(b_86627)) * num(a2_86626))); })); }))))); }));
}
// rift 105435
Value w14248(const Call& c) { Globals& G = *now_; (void)c;     Value X_86649 = c[0]; Value z_86650 = c[1]; Value base11_86651 = c[2]; Value k_86652 = c[3]; Value sd_86653 = c[4]; 
Value n3_86654 = ({ const Value t205865[] = {sd_86653, k_86652, X_86649, z_86650}; call(G.roll2_3319, undefined, t205865, uint32_t(4)); }); double h4_86655 = ({ double t205870 = (num(base11_86651) - ({ double t205867 = G.LAKE_3323; (t205867 * num(({ const Value t205866[] = {z_86650, Value(90.0), Value(900.0)}; call(G.ease_267, undefined, t205866, uint32_t(3)); }))); })); (t205870 + (less(z_86650, Value(700.0), 0) ? ({ double t205869 = (2.6 * num(n3_86654)); (t205869 * num(({ const Value t205868[] = {z_86650, Value(45.0), Value(160.0)}; call(G.ease_267, undefined, t205868, uint32_t(3)); }))); }) : (3.0 * num(n3_86654)))); });
if (less(z_86650, Value(3400.0), 0)) {
return Value(h4_86655);
}
Value w_86656 = ({ const Value t205871[] = {sd_86653, add(k_86652, Value(300.0)), Value((num(X_86649) / ((num(z_86650) * 0.3) + 900.0)))}; call(G.noise_269, undefined, t205871, uint32_t(3)); }); Value cut3_86657 = ({ const Value t205872[] = {sd_86653, add(k_86652, Value(320.0)), Value((num(X_86649) / ((num(z_86650) * 0.06) + 260.0)))}; call(G.noise_269, undefined, t205872, uint32_t(3)); }); Value step5_86658 = ({ const Value t205873[] = {({ const Value t205874[] = {sd_86653, add(k_86652, Value(330.0)), Value((num(X_86649) / 5200.0))}; call(G.noise_269, undefined, t205874, uint32_t(3)); }), Value((-0.45)), Value((-0.1))}; call(G.ease_267, undefined, t205873, uint32_t(3)); }); double wall6_86659 = (less(z_86650, Value(6500.0), 0) ? 0.0 : (less(z_86650, Value(12000.0), 0) ? (num(step5_86658) * ({ double t205877 = (470.0 + (60.0 * num(({ const Value t205875[] = {cut3_86657, Value((-0.1)), Value(0.2)}; call(G.ease_267, undefined, t205875, uint32_t(3)); })))); (t205877 - (210.0 * num(({ const Value t205876[] = {Value((-num(cut3_86657))), Value(0.3), Value(0.5)}; call(G.ease_267, undefined, t205876, uint32_t(3)); })))); })) : ({ double t205880 = (1120.0 - (160.0 * num(({ const Value t205878[] = {Value((-num(cut3_86657))), Value(0.25), Value(0.5)}; call(G.ease_267, undefined, t205878, uint32_t(3)); })))); (t205880 + (70.0 * num(({ const Value t205879[] = {cut3_86657, Value(0.1), Value(0.2)}; call(G.ease_267, undefined, t205879, uint32_t(3)); })))); }))); double cone6_86660 = ((less(z_86650, Value(6000.0), 1) && less(z_86650, Value(9000.0), 0)) ? (520.0 * Jpow(Jmax(0.0, (1.0 - ((std::fabs((Jmod((Jmod(((num(X_86649) / 15000.0) + 0.3), 1.0) + 1.0), 1.0) - 0.5)) * 15000.0) / 2100.0))), 1.25)) : 0.0);
return Value(({ double t205882 = (h4_86655 + Jmax((wall6_86659 * ({ double t205881 = (0.92 + (0.16 * num(w_86656))); (t205881 + (0.06 * num(n3_86654))); })), cone6_86660)); (t205882 + (less(z_86650, Value(6500.0), 0) ? (30.0 * Jmax(0.0, num(n3_86654))) : 0.0)); }));
}
// folk4 106474
Value f14316(Value X_87157, Value z_87158, Value q2_87159, Value c2_87152, Value P15_87150, Value K2_87147) { 
(void)({ const Value t207442 = c2_87152; invoke(t207442, NM(35), SITE(130860), nullptr, uint32_t(0)); });
(void)({ const Value t207443 = c2_87152; ({ const Value t207444[] = {Value(0.0), Value(({ double t207451 = (num(({ const Value t207445 = P15_87150; ({ const Value t207446[] = {Value(0.0)}; invoke(t207445, NM(485), SITE(130861), t207446, uint32_t(1)); }); })) - 1.0); (t207451 - num(({ const Value t207447 = K2_87147; ({ const Value t207448[] = {({ const Value t207449 = get(K2_87147, NM(104), SITE(130862)); ({ const Value t207450[] = {X_87157, z_87158}; invoke(t207449, NM(81), SITE(130863), t207450, uint32_t(2)); }); }), z_87158}; invoke(t207447, NM(524), SITE(130864), t207448, uint32_t(2)); }); }))); }))}; invoke(t207443, NM(187), SITE(130865), t207444, uint32_t(2)); }); });
(void)({ const Value t207452 = K2_87147; ({ const Value t207453[] = {X_87157, z_87158, q2_87159}; invoke(t207452, NM(579), SITE(130866), t207453, uint32_t(3)); }); });
(void)({ const Value t207454 = c2_87152; invoke(t207454, NM(40), SITE(130867), nullptr, uint32_t(0)); });
return undefined;
}
// harvest 106910
Value w14382(const Call& c) { Globals& G = *now_; (void)c;     Value e_87539 = c[0]; 
return ({ const Value t208270 = ({ const Value t208268[] = {e_87539}; call(G.dryDay2_3351, undefined, t208268, uint32_t(1)); }); !truthy(t208270) ? t208270 : Value((({ Value t208269 = get(e_87539, NM(560), SITE(131367)); equal(t208269, ({ 0.0; undefined; })); }) || (less(get(e_87539, NM(560), SITE(131368)), Value(22.0), 1) && less(get(e_87539, NM(560), SITE(131369)), Value(105.0), 0)))); });
}
// sit 108165
Value w14423(const Call& c) { (void)c;     Value S44_87590 = c[0]; Value x_87591 = c[1]; Value e_87592 = c[2]; Value t208299 = c[3]; if (t208299.undef()) t208299 = Value(object()); Value q2_87593 = t208299; 
return ({ const Value t208300 = get(S44_87590, NM(1204), SITE(131380)); ({ const Value t208301[] = {add(get(S44_87590, NM(481), SITE(131381)), x_87591), Value(({ Value t208303 = get(S44_87590, NM(522), SITE(131382)); (num(t208303) - num(({ const Value t208302 = get(q2_87593, NM(450), SITE(131383)); truthy(t208302) ? t208302 : Value(0.3); }))); })), ({ Obj* t208304 = object(4); copyInto(t208304, ({ const Value t208305 = get(S44_87590, NM(1204), SITE(131384)); ({ const Value t208306[] = {Value(double(i32(num(add(Value((num(get(S44_87590, NM(532), SITE(131385))) * 7.0)), e_87592))) & i32(4095.0)))}; invoke(t208305, NM(578), SITE(131386), t208306, uint32_t(1)); }); })); t208304->put(NM(361), TX(1323)); t208304->put(NM(818), TX(1500)); copyInto(t208304, q2_87593); Value{t208304}; })}; invoke(t208300, NM(579), SITE(131387), t208301, uint32_t(3)); }); });
}
// function 108339
Value w14452(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87669 = c.fn->held_()[0]; const Value P15_87670 = c.fn->held_()[1]; const Value mat5_87671 = c.fn->held_()[2]; const Value r4_87672 = c.fn->held_()[3];   
{ double e_87673 = 0.0;
for (; (e_87673 < 7.0); (e_87673 = (e_87673 + 1.0))) {
{
double x_87674 = ((-1.8) + (e_87673 * 0.6)); double h4_87675 = (0.34 + (0.3 * double(i32(e_87673) & i32(1.0)))); Value q2_87676 = ({ Value t208611 = listed({listed({Value(230.0), Value(170.0), Value(52.0)}), listed({Value(222.0), Value(118.0), Value(156.0)}), listed({Value(240.0), Value(234.0), Value(214.0)}), listed({Value(196.0), Value(62.0), Value(74.0)}), listed({Value(206.0), Value(140.0), Value(200.0)})}); element(t208611, Jmod(double(i32(num(({ double t208610 = e_87673; add(Value(t208610), get(S44_87669, NM(532), SITE(131558))); }))) & i32(31.0)), 5.0)); });
(void)({ const Value t208612 = P15_87670; ({ const Value t208613[] = {listed({listed({Value((x_87674 - 0.17)), Value((h4_87675 - 0.34))}), listed({Value((x_87674 - 0.22)), Value(h4_87675)}), listed({Value((x_87674 + 0.22)), Value(h4_87675)}), listed({Value((x_87674 + 0.17)), Value((h4_87675 - 0.34))})}), ({ const Value t208614[] = {({ Value t208616 = G.PLASTIC_3159; element(t208616, Jmod(double(i32(num(({ double t208615 = e_87673; add(Value(t208615), get(S44_87669, NM(532), SITE(131559))); }))) & i32(31.0)), 6.0)); })}; call(mat5_87671, undefined, t208614, uint32_t(1)); })}; invoke(t208612, NM(487), SITE(131560), t208613, uint32_t(2)); }); });
(void)({ const Value t208617 = P15_87670; ({ const Value t208618[] = {({ const Value t208619[] = {Value(({ double t208620 = (e_87673 * 3.0); (t208620 + double(i32(num(get(S44_87669, NM(532), SITE(131561)))) & i32(255.0))); })), Value(x_87674), Value((h4_87675 + 0.22)), Value(0.27), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_3209, undefined, t208619, uint32_t(7)); }), ({ const Value t208621[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(mat5_87671, undefined, t208621, uint32_t(1)); }), Value(false)}; invoke(t208617, NM(487), SITE(131562), t208618, uint32_t(3)); }); });
{ double k_87677 = 0.0;
for (; (k_87677 < 6.0); (k_87677 = (k_87677 + 1.0))) {
(void)({ const Value t208623 = P15_87670; ({ const Value t208624[] = {Value(((x_87674 - 0.2) + (0.4 * num(({ const Value t208625[] = {Value(({ double t208626 = (20.0 + (e_87673 * 6.0)); (t208626 + k_87677); }))}; call(r4_87672, undefined, t208625, uint32_t(1)); }))))), Value(((h4_87675 + 0.18) + (0.28 * num(({ const Value t208627[] = {Value(({ double t208628 = (21.0 + (e_87673 * 5.0)); (t208628 + k_87677); }))}; call(r4_87672, undefined, t208627, uint32_t(1)); }))))), Value(0.085), ({ const Value t208629[] = {q2_87676}; call(mat5_87671, undefined, t208629, uint32_t(1)); }), Value(false)}; invoke(t208623, NM(349), SITE(131563), t208624, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// function 108637
Value w14494(const Call& c) { (void)c;     Value e_87847 = c[0]; 
return Value(less(get(e_87847, NM(65), SITE(131823)), Value(0.4), 0));
}
// waterslides 110853
Value w14653(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88696 = c[0]; Value i_88697 = c[1]; Value T6_88698 = c[2]; 
Value P15_88699 = ({ const Value t211436[] = {K2_88696, i_88697, T6_88698}; call(G.begin_3443, undefined, t211436, uint32_t(3)); }); const Value t211437 = K2_88696; needObject(t211437); Value time_88700 = get(t211437, NM(507), SITE(133168)); Value col_88701 = listed({listed({Value(86.0), Value(176.0), Value(190.0)}), listed({Value(232.0), Value(176.0), Value(84.0)}), listed({Value(214.0), Value(100.0), Value(110.0)})});
(void)({ const Value t211438 = P15_88699; ({ const Value t211439[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(21.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(21.0)})}), listed({listed({Value((-3.0)), Value(6.0)}), listed({Value(3.0), Value(12.0)})}), listed({listed({Value(3.0), Value(6.0)}), listed({Value((-3.0)), Value(12.0)})}), listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(19.0)})})}), ({ const Value t211440 = T6_88698; ({ const Value t211441[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t211440, NM(484), SITE(133169), t211441, uint32_t(1)); }); }), Value(1.2)}; invoke(t211438, NM(210), SITE(133170), t211439, uint32_t(3)); }); });
(void)({ const Value t211442 = P15_88699; ({ const Value t211443[] = {Value((-4.4)), Value(20.6), Value(8.8), Value(0.7), ({ const Value t211444 = T6_88698; ({ const Value t211445[] = {listed({Value(228.0), Value(226.0), Value(218.0)})}; invoke(t211444, NM(484), SITE(133171), t211445, uint32_t(1)); }); })}; invoke(t211442, NM(488), SITE(133172), t211443, uint32_t(5)); }); });
(void)({ const Value t211446 = P15_88699; ({ const Value t211447[] = {listed({listed({Value((-4.6)), Value(24.6)}), listed({Value(0.0), Value(27.6)}), listed({Value(4.6), Value(24.6)})}), ({ const Value t211448 = T6_88698; ({ const Value t211449[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; invoke(t211448, NM(484), SITE(133173), t211449, uint32_t(1)); }); })}; invoke(t211446, NM(487), SITE(133174), t211447, uint32_t(2)); }); });
(void)({ const Value t211450 = P15_88699; ({ const Value t211451[] = {listed({listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-4.0)), Value(24.6)})}), listed({listed({Value(4.0), Value(21.0)}), listed({Value(4.0), Value(24.6)})})})}; invoke(t211450, NM(210), SITE(133175), t211451, uint32_t(1)); }); });
{ double j_88702 = 0.0;
for (; (j_88702 < 3.0); (j_88702 = (j_88702 + 1.0))) {
{
double d_88703 = ((j_88702 == 1.0) ? (-1.0) : 1.0); Value l_88704 = Value(array());
{ double e_88705 = 0.0;
for (; (e_88705 <= 24.0); (e_88705 = (e_88705 + 1.0))) {
{
double u_88706 = (e_88705 / 24.0);
(void)({ const Value t211454 = l_88704; ({ const Value t211455[] = {listed({Value((d_88703 * ({ double t211456 = (4.0 + ((20.0 + (6.0 * j_88702)) * u_88706)); (t211456 + (4.0 * std::sin(((u_88706 * 9.0) + j_88702)))); }))), Value((({ double t211457 = (20.6 * Jpow((1.0 - u_88706), (1.1 + (0.3 * j_88702)))); (t211457 + ((1.4 * std::sin(((u_88706 * 12.0) + j_88702))) * (1.0 - u_88706))); }) + 0.6))})}; invoke(t211454, NM(2), SITE(133176), t211455, uint32_t(1)); }); });
}
} }
(void)({ const Value t211458 = P15_88699; ({ const Value t211459[] = {listed({l_88704}), ({ const Value t211460 = T6_88698; ({ const Value t211461[] = {element(col_88701, j_88702)}; invoke(t211460, NM(484), SITE(133177), t211461, uint32_t(1)); }); }), Value(Jmax(2.0, (1.4 * num(get(P15_88699, NM(302), SITE(133178))))))}; invoke(t211458, NM(210), SITE(133179), t211459, uint32_t(3)); }); });
if ((less(get(get(K2_88696, NM(207), SITE(133180)), NM(65), SITE(133181)), Value(0.5), 0) && less(get(get(K2_88696, NM(504), SITE(133182)), NM(608), SITE(133183)), Value(18.0), 1))) {
{
double u_88707 = Jmod(({ double t211462 = (num(time_88700) * 0.14); (t211462 + (j_88702 * 0.37)); }), 1.0); Value p_88708 = element(l_88704, double(i32((u_88707 * 24.0)) | i32(0.0)));
(void)({ const Value t211463 = P15_88699; ({ const Value t211464[] = {element(p_88708, 0.0), add(element(p_88708, 1.0), Value(0.8)), Value(0.6), ({ const Value t211465 = T6_88698; ({ const Value t211466[] = {listed({Value(200.0), Value(150.0), Value(120.0)})}; invoke(t211465, NM(484), SITE(133184), t211466, uint32_t(1)); }); }), Value(false)}; invoke(t211463, NM(349), SITE(133185), t211464, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t211467 = P15_88699; ({ const Value t211468[] = {Value((-26.0)), Value(0.0), Value(58.0), Value(0.9), ({ const Value t211469 = T6_88698; ({ const Value t211470[] = {listed({Value(110.0), Value(186.0), Value(196.0)})}; invoke(t211469, NM(484), SITE(133186), t211470, uint32_t(1)); }); })}; invoke(t211467, NM(488), SITE(133187), t211468, uint32_t(5)); }); });
for (Walk t211471(listed({listed({Value((-30.0)), Value(10.0)}), listed({Value((-15.0)), Value(8.0)}), listed({Value(36.0), Value(11.0)})})); t211471.next();) { const Value t211472 = listOf(t211471.now()); Value x_88709 = element(t211472, 0.0); Value h4_88710 = element(t211472, 1.0);
(void)({ double t211475 = double(i32(num(add(get(i_88697, NM(516), SITE(133188)), x_88709))) | i32(0.0)); f3305(K2_88696, P15_88699, x_88709, h4_88710, Value(t211475), ({ const Value t211473 = T6_88698; ({ const Value t211474[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; invoke(t211473, NM(484), SITE(133189), t211474, uint32_t(1)); }); }), undefined); });
}
return undefined;
}
// function 110879
Value w14655(const Call& c) { (void)c;     Value x_88719 = c[0]; 
return listed({listed({x_88719, Value(0.4)}), listed({x_88719, Value(6.9)})});
}
// function 111176
Value w14685(const Call& c) { (void)c;   const Value K2_88939 = c.fn->held_()[0]; const Value q2_88940 = c.fn->held_()[1];  Value X_88943 = c[0]; 
return ({ const Value t212076 = get(K2_88939, NM(104), SITE(133590)); ({ const Value t212077[] = {X_88943, get(q2_88940, NM(522), SITE(133591))}; invoke(t212076, NM(81), SITE(133592), t212077, uint32_t(2)); }); });
}
// function 112650
Value w14782(const Call& c) { (void)c;     Value __89511 = c[0]; Value e_89512 = c[1]; 
return listed({Value(((-176.0) + (num(e_89512) * 44.0))), Value(20.0)});
}
// faded2 113712
Value w14886(const Call& c) { (void)c;     Value K2_90247 = c[0]; Value a2_90248 = c[1]; Value f3_90249 = c[2]; 
Value g_90250 = get(get(K2_90247, NM(186), SITE(135880)), NM(30), SITE(135881));
(void)({ Value t216106 = get(K2_90247, NM(186), SITE(135882)); ({ const double t216105 = (num(g_90250) * num(a2_90248)); set(t216106, NM(30), Value(t216105), SITE(135883)); t216105; }); });
(void)call(f3_90249, undefined, nullptr, uint32_t(0));
(void)({ const Value t216107 = g_90250; set(get(K2_90247, NM(186), SITE(135884)), NM(30), t216107, SITE(135885)); t216107; });
return undefined;
}
// night6 114404
Value w14960(const Call& c) { (void)c;     Value e_90627 = c[0]; 
return Value(less(get(e_90627, NM(65), SITE(136468)), Value(0.7), 1));
}
// function 114816
Value w14992(const Call& c) { (void)c;     Value e_90694 = c[0]; 
return Value(less(get(get(e_90694, NM(504), SITE(136500)), NM(542), SITE(136501)), Value(0.3), 0));
}
// fresh2 115392
Value w15034(const Call& c) { (void)c;     Value q2_90779 = c[0]; 
return made(SHAPE(2139), {q2_90779, ({ const Value t217269 = get(q2_90779, NM(1718), SITE(136597)); ({ const Value t217270[] = {Value(function(w15035, "", 0, {}, 2))}; invoke(t217269, NM(16), SITE(136598), t217270, uint32_t(1)); }); }), ({ const Value t217271 = get(q2_90779, NM(1718), SITE(136599)); ({ const Value t217272[] = {Value(function(w15036, "", 0, {}, 2))}; invoke(t217271, NM(16), SITE(136600), t217272, uint32_t(1)); }); }), ({ const Value t217273 = global(NM(122), SITE(136601)); ({ const Value t217274[] = {made(SHAPE(6), {get(q2_90779, NM(1719), SITE(136602))}), Value(function(w15037, "", 2, {q2_90779}, 2))}; invoke(t217273, NM(123), SITE(136603), t217274, uint32_t(2)); }); }), ({ const Value t217275[] = {get(q2_90779, NM(1719), SITE(136604))}; construct(global(NM(205), SITE(136605)), t217275, uint32_t(1)); }), ({ const Value t217276[] = {get(q2_90779, NM(1719), SITE(136606))}; construct(global(NM(217), SITE(136607)), t217276, uint32_t(1)); }), ({ const Value t217277 = get(q2_90779, NM(1718), SITE(136608)); ({ const Value t217278[] = {Value(function(w15038, "", 0, {}, 2))}; invoke(t217277, NM(16), SITE(136609), t217278, uint32_t(1)); }); }), construct(global(NM(653), SITE(136610)), nullptr, uint32_t(0)), ({ const Value t217279[] = {lengthOf(get(q2_90779, NM(1718), SITE(136611)), SITE(136612))}; construct(global(NM(77), SITE(136613)), t217279, uint32_t(1)); }), ({ const Value t217280[] = {lengthOf(get(q2_90779, NM(1718), SITE(136614)), SITE(136615))}; construct(global(NM(77), SITE(136616)), t217280, uint32_t(1)); }), Value(array()), Value(0.0), Value(0.0), Value(0.0), ({ const Value t217281[] = {get(q2_90779, NM(1719), SITE(136617))}; construct(global(NM(205), SITE(136618)), t217281, uint32_t(1)); }), Value(0.0)});
}
// function 115392
Value w15037(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90779 = c.fn->held_()[0];  Value __90780 = c[0]; Value i_90781 = c[1]; 
return ({ const Value t217282[] = {q2_90779, i_90781}; call(G.rest_3613, undefined, t217282, uint32_t(2)); });
}
// r4 115959
Value f15086(double i_91005, Value sd_91003) { Globals& G = *now_; 
return ({ const Value t217659[] = {sd_91003, Value(61.0), Value(i_91005)}; call(G.hash_268, undefined, t217659, uint32_t(3)); });
}
// function 117864
Value w15269(const Call& c) { (void)c;   const Value K2_91780 = c.fn->held_()[0]; const Value U2_91782 = c.fn->held_()[1];  Value q2_91786 = c[0]; 
return ({ const Value t219329 = K2_91780; ({ const Value t219330[] = {({ const Value t219331 = U2_91782; ({ const Value t219332[] = {q2_91786}; invoke(t219331, NM(887), SITE(137774), t219332, uint32_t(1)); }); })}; invoke(t219329, NM(479), SITE(137775), t219330, uint32_t(1)); }); });
}
// open5 118444
Value w15272(const Call& c) { (void)c;     Value K2_91802 = c[0]; Value t_91803 = c[1]; 
return ({ const bool t219362 = !!truthy(get(t_91803, NM(102), SITE(137791))); !t219362 ? Value(t219362) : ({ const Value t219360 = get(t_91803, NM(102), SITE(137792)); ({ const Value t219361[] = {Value(function(w15273, "", 1, {K2_91802}, 2))}; invoke(t219360, NM(73), SITE(137793), t219361, uint32_t(1)); }); }); });
}
// JF 122086
Value w15501(const Call& c) { (void)c;     Value px3_92985 = c[0]; Value t222450 = c[1]; if (t222450.undef()) t222450 = Value(700.0); Value w_92986 = t222450; 
return glue({w_92986, TX(67), Value(Jmax(1.0, (Jround((num(px3_92985) * 2.0)) / 2.0))), TX(13658)});
}
// soft6 122168
Value w15532(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93059 = c[0]; Value r4_93060 = c[1]; Value q2_93061 = c[2]; Value a2_93062 = c[3]; 
Value key7_93063 = ({ const Value t222557 = ({ const Value t222555 = q2_93061; ({ const Value t222556[] = {Value(function(w15533, "", 1, {}, 2))}; invoke(t222555, NM(16), SITE(139645), t222556, uint32_t(1)); }); }); invoke(t222557, NM(17), SITE(139646), nullptr, uint32_t(0)); });
Value t_93064 = ({ const Value t222558 = G.SOFT4_3929; ({ const Value t222559[] = {key7_93063}; invoke(t222558, NM(75), SITE(139647), t222559, uint32_t(1)); }); });
if (({ Value t222560 = t_93064; equal(t222560, ({ 0.0; undefined; })); })) {
{
(void)(t_93064 = null);
Value o_93068 = (equal(Value(kindOf(globalOr(NM(5)))), TX(0)) ? null : ({ const Value t222561 = global(NM(5), SITE(139648)); ({ const Value t222562[] = {TX(19)}; invoke(t222561, NM(41), SITE(139649), t222562, uint32_t(1)); }); }));
if (truthy(o_93068)) {
{
(void)({ const double t222564 = ({ const double t222563 = 48.0; set(o_93068, NM(42), Value(t222563), SITE(139650)); t222563; }); set(o_93068, NM(29), Value(t222564), SITE(139651)); t222564; });
Value g2_93069 = ({ Value t222566; t222566 = ({ const Value t222567 = o_93068; const Value t222568 = get(t222567, NM(43), SITE(139652)); if (t222568.none()) goto L222565; ({ const Value t222569[] = {TX(20)}; call(t222568, t222567, t222569, uint32_t(1)); }); }); L222565: t222566; }); Value l_93070 = ({ Value t222571; t222571 = ({ const Value t222572 = g2_93069; if (t222572.none()) goto L222570; const Value t222573 = get(t222572, NM(44), SITE(139653)); if (t222573.none()) goto L222570; ({ const Value t222574[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; call(t222573, t222572, t222574, uint32_t(6)); }); }); L222570: t222571; });
if (truthy(({ const Value t222578 = ({ Value t222576; t222576 = ({ const Value t222577 = l_93070; if (t222577.none()) goto L222575; get(t222577, NM(45), SITE(139654)); }); L222575: t222576; }); !truthy(t222578) ? t222578 : get(get(K2_93059, NM(186), SITE(139655)), NM(3262), SITE(139656)); }))) {
{
for (Walk t222579(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.62)}), listed({Value(0.5), Value(0.3)}), listed({Value(0.75), Value(0.09)}), listed({Value(1.0), Value(0.0)})})); t222579.next();) { const Value t222580 = listOf(t222579.now()); Value u_93071 = element(t222580, 0.0); Value v_93072 = element(t222580, 1.0);
(void)({ const Value t222581 = l_93070; ({ const Value t222582[] = {u_93071, ({ const Value t222583 = K2_93059; ({ const Value t222584[] = {q2_93061, v_93072}; invoke(t222583, NM(479), SITE(139657), t222584, uint32_t(2)); }); })}; invoke(t222581, NM(45), SITE(139658), t222582, uint32_t(2)); }); });
}
(void)({ const Value t222585 = l_93070; set(g2_93069, NM(27), t222585, SITE(139659)); t222585; });
(void)({ const Value t222586 = g2_93069; ({ const Value t222587[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t222586, NM(46), SITE(139660), t222587, uint32_t(4)); }); });
(void)(t_93064 = o_93068);
(void)({ const double t222588 = 1.0; set(t_93064, NM(189), Value(t222588), SITE(139661)); t222588; });
}
}
}
}
if (less(get(G.SOFT4_3929, NM(111), SITE(139662)), Value(60.0), 1)) {
(void)({ const Value t222589 = G.SOFT4_3929; invoke(t222589, NM(478), SITE(139663), nullptr, uint32_t(0)); });
}
(void)({ const Value t222590 = G.SOFT4_3929; ({ const Value t222591[] = {key7_93063, t_93064}; invoke(t222590, NM(76), SITE(139664), t222591, uint32_t(2)); }); });
}
}
if (!truthy(t_93064)) {
return ({ const Value t222592[] = {K2_93059, Value(0.0), Value(0.0), r4_93060, q2_93061, a2_93062}; call(G.glow3_3197, undefined, t222592, uint32_t(6)); });
}
const Value t222593 = K2_93059; needObject(t222593); Value c2_93065 = get(t222593, NM(186), SITE(139665)); Value g_93066 = get(c2_93065, NM(30), SITE(139666));
(void)({ const double t222594 = (num(g_93066) * Jmin(1.0, num(a2_93062))); set(c2_93065, NM(30), Value(t222594), SITE(139667)); t222594; });
(void)({ const Value t222595 = c2_93065; ({ const Value t222596[] = {t_93064, Value((-num(r4_93060))), Value((-num(r4_93060))), Value((2.0 * num(r4_93060))), Value((2.0 * num(r4_93060)))}; invoke(t222595, NM(47), SITE(139668), t222596, uint32_t(5)); }); });
(void)({ const Value t222597 = g_93066; set(c2_93065, NM(30), t222597, SITE(139669)); t222597; });
return undefined;
}
// function 122232
Value w15539(const Call& c) { (void)c;   const Value c2_93112 = c.fn->held_()[0];   
return ({ const Value t222686 = c2_93112; invoke(t222686, NM(204), SITE(139718), nullptr, uint32_t(0)); });
}
// function 123671
Value w15626(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93629 = c.fn->held_()[0]; const Value P15_93630 = c.fn->held_()[1]; const Value G23_93633 = c.fn->held_()[2]; const double n3_93635 = num(c.fn->held_()[3]); const Value X_93634 = c.fn->held_()[4]; const Value r4_93631 = c.fn->held_()[5];   
return ({ const Value t223515[] = {K2_93629, P15_93630, Value((num(G23_93633) * 0.48)), Value((num(G23_93633) * 0.52)), Value((n3_93635 + 2.0)), X_93634, made(SHAPE(2209), {Value((7.0 + double(i32((num(({ const Value t223516[] = {Value(4.0)}; call(r4_93631, undefined, t223516, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_4004, undefined, t223515, uint32_t(7)); });
}
// noon2 129091
Value w16035(const Call& c) { (void)c; const Value self = c.fn->held_()[12];  const Value go4_95946 = c.fn->held_()[0]; const Value at19_95912 = c.fn->held_()[1]; Box* notes_95920 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value out10_95941 = c.fn->held_()[3]; Box* m3_95917 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double ox_95942 = num(c.fn->held_()[5]); const double TW_95936 = num(c.fn->held_()[6]); const double kx2_95938 = num(c.fn->held_()[7]); const double oy_95943 = num(c.fn->held_()[8]); const double TH2_95937 = num(c.fn->held_()[9]); const double ky2_95939 = num(c.fn->held_()[10]); Box* form2_95947 = reinterpret_cast<Box*>(c.fn->held_()[11].b);   
Value h5_96013 = get(self, NM(633), SITE(143395));
(void)({ const double t229505 = 12.5; set(self, NM(633), Value(t229505), SITE(143396)); t229505; });
{ Finally fin_229506([&] {
(void)({ const Value t229507 = h5_96013; set(self, NM(633), t229507, SITE(143397)); t229507; });
});
{
(void)call(go4_95946, undefined, nullptr, uint32_t(0));
(void)(form2_95947->v = ({ const Value t229508 = at19_95912; ({ const Value t229509[] = {made(SHAPE(2241), {notes_95920->v, out10_95941, m3_95917->v, Value(((-ox_95942) / num(m3_95917->v))), Value((((TW_95936 / kx2_95938) - ox_95942) / num(m3_95917->v))), Value((oy_95943 / num(m3_95917->v))), Value(((oy_95943 - (TH2_95937 / ky2_95939)) / num(m3_95917->v)))})}; invoke(t229508, NM(1398), SITE(143398), t229509, uint32_t(1)); }); }));
}
}
return undefined;
}
// function 129252
Value w16055(const Call& c) { (void)c;     Value o_96099 = c[0]; 
return o_96099;
}
// quad2 131792
Value f16211(Value o0_96880, Value h0_96881, Value k0_96882, Value o1_96883, Value h1_96884, Value k1_96885, Value col_96886, double k_96887, Value L5_96847, Value at19_96849, Value a2_96867, Value b_96868, Value o_96857) { if (missing(k_96887)) k_96887 = 3.0; 
return ({ const Value t230873 = L5_96847; ({ const Value t230874[] = {({ const Value t230875[] = {a2_96867, o0_96880, h0_96881}; call(at19_96849, undefined, t230875, uint32_t(3)); }), ({ const Value t230876[] = {b_96868, o1_96883, h1_96884}; call(at19_96849, undefined, t230876, uint32_t(3)); }), ({ const Value t230877[] = {b_96868, element(k1_96885, 0.0), element(k1_96885, 1.0)}; call(at19_96849, undefined, t230877, uint32_t(3)); }), ({ const Value t230878[] = {a2_96867, element(k0_96882, 0.0), element(k0_96882, 1.0)}; call(at19_96849, undefined, t230878, uint32_t(3)); }), col_96886, Value(k_96887), f16210(a2_96867, o_96857), f16210(b_96868, o_96857), f16210(b_96868, o_96857), f16210(a2_96867, o_96857)}; invoke(t230873, NM(767), SITE(144253), t230874, uint32_t(10)); }); });
}
// car 133023
Value w16276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97286 = c[0]; Value d_97287 = c[1]; Value c2_97288 = c[2]; Value t231254 = c[3]; if (t231254.undef()) t231254 = Value(0.0); Value kind3_97289 = t231254; 
(void)({ const Value t231255 = self; ({ const Value t231256[] = {X_97286, d_97287}; invoke(t231255, NM(81), SITE(144506), t231256, uint32_t(2)); }); });
Value D11_97290 = add(d_97287, Value(1.75)); double L5_97291 = 4.3; double y_97292 = 0.88; double h4_97293 = 1.42; double a2_97294 = (truthy(kind3_97289) ? 0.15 : 0.75); double b_97295 = (truthy(kind3_97289) ? 2.9 : 3.15);
(void)({ const Value t231257 = self; ({ const Value t231258[] = {X_97286, add(X_97286, Value(L5_97291)), d_97287, D11_97290, Value(0.3), Value(y_97292), c2_97288}; invoke(t231257, NM(488), SITE(144507), t231258, uint32_t(7)); }); });
(void)({ const Value t231259 = self; ({ const Value t231260[] = {listed({listed({add(X_97286, Value(a2_97294)), Value(y_97292), add(d_97287, Value(0.08))}), listed({add(X_97286, Value(b_97295)), Value(y_97292), add(d_97287, Value(0.08))}), listed({Value((num(add(X_97286, Value(b_97295))) - 0.75)), Value(h4_97293), add(d_97287, Value(0.2))}), listed({add(add(X_97286, Value(a2_97294)), Value(0.45)), Value(h4_97293), add(d_97287, Value(0.2))})}), get(G.C2_4390, NM(228), SITE(144508))}; invoke(t231259, NM(169), SITE(144509), t231260, uint32_t(2)); }); });
(void)({ const Value t231261 = self; ({ const Value t231262[] = {add(add(X_97286, Value(a2_97294)), Value(0.45)), Value((num(add(X_97286, Value(b_97295))) - 0.75)), add(d_97287, Value(0.2)), Value((num(D11_97290) - 0.2)), Value(h4_97293), Value(h4_97293), c2_97288}; invoke(t231261, NM(675), SITE(144510), t231262, uint32_t(7)); }); });
(void)({ const Value t231263 = self; ({ const Value t231264[] = {listed({listed({add(X_97286, Value(b_97295)), Value(y_97292), add(d_97287, Value(0.08))}), listed({add(X_97286, Value(b_97295)), Value(y_97292), Value((num(D11_97290) - 0.08))}), listed({Value((num(add(X_97286, Value(b_97295))) - 0.75)), Value(h4_97293), Value((num(D11_97290) - 0.2))}), listed({Value((num(add(X_97286, Value(b_97295))) - 0.75)), Value(h4_97293), add(d_97287, Value(0.2))})}), get(G.C2_4390, NM(228), SITE(144511))}; invoke(t231263, NM(169), SITE(144512), t231264, uint32_t(2)); }); });
(void)({ const Value t231265 = self; ({ const Value t231266[] = {listed({listed({add(X_97286, Value(a2_97294)), Value(y_97292), add(d_97287, Value(0.08))}), listed({add(X_97286, Value(a2_97294)), Value(y_97292), Value((num(D11_97290) - 0.08))}), listed({add(add(X_97286, Value(a2_97294)), Value(0.45)), Value(h4_97293), Value((num(D11_97290) - 0.2))}), listed({add(add(X_97286, Value(a2_97294)), Value(0.45)), Value(h4_97293), add(d_97287, Value(0.2))})}), get(G.C2_4390, NM(228), SITE(144513))}; invoke(t231265, NM(169), SITE(144514), t231266, uint32_t(2)); }); });
(void)({ const Value t231267 = self; ({ const Value t231268[] = {listed({add(X_97286, Value(0.85)), Value((num(add(X_97286, Value(L5_97291))) - 0.85))}), Value((num(d_97287) - 0.03)), Value(0.32)}; invoke(t231267, NM(1564), SITE(144515), t231268, uint32_t(3)); }); });
return undefined;
}
// tree 133275
Value w16306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97499 = c[0]; Value d_97500 = c[1]; Value h4_97501 = c[2]; Value t231679 = c[3]; if (t231679.undef()) t231679 = listed({Value(74.0), Value(92.0), Value(52.0)}); Value c2_97502 = t231679; 
(void)({ const Value t231680 = self; ({ const Value t231681[] = {X_97499, d_97500}; invoke(t231680, NM(81), SITE(144719), t231681, uint32_t(2)); }); });
(void)({ const Value t231682 = self; ({ const Value t231683[] = {Value((num(X_97499) - 0.22)), add(X_97499, Value(0.22)), Value((num(d_97500) - 0.2)), add(d_97500, Value(0.2)), Value(0.0), Value((num(h4_97501) * 0.5)), get(G.C2_4390, NM(52), SITE(144720))}; invoke(t231682, NM(488), SITE(144721), t231683, uint32_t(7)); }); });
{ double i_97503 = 0.0;
for (; (i_97503 < 6.0); (i_97503 = (i_97503 + 1.0))) {
{
Value a2_97504 = ({ double t231686 = (((i_97503 / 6.0) * M_PI) * 2.0); add(Value(t231686), ({ const Value t231685 = self; invoke(t231685, NM(61), SITE(144722), nullptr, uint32_t(0)); })); }); double q2_97505 = ((i_97503 == 5.0) ? 0.0 : (0.22 * num(h4_97501))); Value x_97506 = add(X_97499, Value((std::cos(num(a2_97504)) * q2_97505))); double r4_97507 = (num(h4_97501) * (0.21 + (0.07 * num(({ const Value t231687 = self; invoke(t231687, NM(61), SITE(144723), nullptr, uint32_t(0)); })))));
(void)({ const Value t231688 = self; ({ const Value t231689[] = {x_97506, Value(({ double t231691 = (num(h4_97501) * (0.62 + (0.16 * num(({ const Value t231690 = self; invoke(t231690, NM(61), SITE(144724), nullptr, uint32_t(0)); }))))); (t231691 + ((i_97503 == 5.0) ? (num(h4_97501) * 0.1) : 0.0)); })), add(d_97500, Value(((std::sin(num(a2_97504)) * q2_97505) * 0.7))), Value(r4_97507), ({ const Value t231692[] = {c2_97502, Value((0.78 + (0.3 * num(({ const Value t231693 = self; invoke(t231693, NM(61), SITE(144725), nullptr, uint32_t(0)); })))))}; call(G.dim10_4389, undefined, t231692, uint32_t(2)); })}; invoke(t231688, NM(261), SITE(144726), t231689, uint32_t(5)); }); });
}
} }
return undefined;
}
// blk 133714
Value f16344(Value X0_97819, Value X1_97820, double d0_97821, double d1_97822, double y02_97823, double y12_97824, Value c2_97825, Value top3_97826, Value K2_97800) { Globals& G = *now_; 
(void)({ const Value t232381 = K2_97800; ({ const Value t232382[] = {X0_97819, X1_97820, Value(y02_97823), Value(y12_97824), Value(d0_97821), ({ const Value t232383[] = {c2_97825, Value(0.92)}; call(G.dim10_4389, undefined, t232383, uint32_t(2)); })}; invoke(t232381, NM(568), SITE(145028), t232382, uint32_t(6)); }); });
(void)({ const Value t232384 = K2_97800; ({ const Value t232385[] = {X0_97819, Value(d0_97821), Value(d1_97822), Value(y02_97823), Value(y12_97824), ({ const Value t232386[] = {c2_97825, Value(0.74)}; call(G.dim10_4389, undefined, t232386, uint32_t(2)); })}; invoke(t232384, NM(271), SITE(145029), t232385, uint32_t(6)); }); });
if (truthy(top3_97826)) {
(void)({ const Value t232387 = K2_97800; ({ const Value t232388[] = {X0_97819, X1_97820, Value(d0_97821), Value(d1_97822), Value(y12_97824), Value(y12_97824), ({ const Value t232389[] = {c2_97825, Value(1.06)}; call(G.dim10_4389, undefined, t232389, uint32_t(2)); })}; invoke(t232387, NM(675), SITE(145030), t232388, uint32_t(7)); }); });
}
return undefined;
}
// build 133949
Value w16376(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98009 = c[0]; Value X_98010 = c[1]; Value near14_98011 = c[2]; Value s2_98012 = c[3]; 
Value n3_98013 = get(K2_98009, NM(126), SITE(145170));
if (equal(n3_98013, Value((less(s2_98012, Value(0.0), 0) ? 1.0 : (-1.0))))) {
{
(void)({ const Value t232725 = K2_98009; ({ const Value t232726[] = {add(X_98010, Value(8.0)), Value(7.0)}; invoke(t232725, NM(81), SITE(145171), t232726, uint32_t(2)); }); });
(void)({ const Value t232727 = K2_98009; ({ const Value t232728[] = {add(X_98010, Value(2.0)), add(X_98010, Value(15.0)), Value(7.0), Value(14.0), Value(0.0), Value(3.0), Value(2.9), get(G.C2_4390, NM(53), SITE(145172)), listed({Value(92.0), Value(84.0), Value(78.0)}), Value(1.0)}; invoke(t232727, NM(494), SITE(145173), t232728, uint32_t(10)); }); });
(void)({ const Value t232729 = K2_98009; ({ const Value t232730[] = {add(X_98010, Value(2.0)), add(X_98010, Value(15.0)), Value(0.0), Value(0.8), Value(6.96), ({ const Value t232731[] = {get(G.C2_4390, NM(3409), SITE(145174)), Value(0.84)}; call(G.dim10_4389, undefined, t232731, uint32_t(2)); })}; invoke(t232729, NM(568), SITE(145175), t232730, uint32_t(6)); }); });
{ double i_98014 = 0.0;
for (; (i_98014 < 3.0); (i_98014 = (i_98014 + 1.0))) {
{
(void)({ const Value t232733 = K2_98009; ({ const Value t232734[] = {({ Value t232735 = add(X_98010, Value(3.0)); add(t232735, Value((i_98014 * 4.0))); }), ({ Value t232736 = add(X_98010, Value(4.3)); add(t232736, Value((i_98014 * 4.0))); }), Value(1.3), Value(2.4), Value(6.95), get(G.C2_4390, NM(228), SITE(145176))}; invoke(t232733, NM(568), SITE(145177), t232734, uint32_t(6)); }); });
(void)({ const Value t232737 = K2_98009; ({ const Value t232738[] = {({ Value t232739 = add(X_98010, Value(2.9)); add(t232739, Value((i_98014 * 4.0))); }), ({ Value t232740 = add(X_98010, Value(4.4)); add(t232740, Value((i_98014 * 4.0))); }), Value(1.1), Value(1.3), Value(6.8), listed({Value(142.0), Value(62.0), Value(50.0)})}; invoke(t232737, NM(568), SITE(145178), t232738, uint32_t(6)); }); });
for (Walk t232741(listed({Value((-0.5)), Value(1.35)})); t232741.next();) { Value e_98015 = t232741.now();
(void)({ const Value t232742 = K2_98009; ({ const Value t232743[] = {add(({ Value t232744 = add(X_98010, Value(3.0)); add(t232744, Value((i_98014 * 4.0))); }), e_98015), add(({ Value t232745 = add(X_98010, Value(3.45)); add(t232745, Value((i_98014 * 4.0))); }), e_98015), Value(1.25), Value(2.45), Value(6.93), listed({Value(84.0), Value(98.0), Value(74.0)})}; invoke(t232742, NM(568), SITE(145179), t232743, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t232746 = K2_98009; ({ const Value t232747[] = {add(X_98010, Value(5.2)), add(X_98010, Value(6.3)), Value(0.0), Value(2.2), Value(6.94), ({ const Value t232748[] = {get(G.C2_4390, NM(53), SITE(145180)), Value(0.6)}; call(G.dim10_4389, undefined, t232748, uint32_t(2)); })}; invoke(t232746, NM(568), SITE(145181), t232747, uint32_t(6)); }); });
(void)({ const Value t232749 = K2_98009; ({ const Value t232750[] = {add(X_98010, Value(2.2)), add(X_98010, Value(14.8)), Value(2.72), Value(2.78), Value(6.2), get(G.C2_4390, NM(133), SITE(145182)), Value(2.0)}; invoke(t232749, NM(568), SITE(145183), t232750, uint32_t(7)); }); });
(void)({ const Value t232751 = get(K2_98009, NM(197), SITE(145184)); ({ const Value t232752[] = {made(SHAPE(2253), {add(X_98010, Value(8.0)), Value(6.4), Value(2.7), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.4), Value(1.0)})}; invoke(t232751, NM(2), SITE(145185), t232752, uint32_t(1)); }); });
{ double i_98016 = 0.0;
for (; (i_98016 < 3.0); (i_98016 = (i_98016 + 1.0))) {
{
(void)({ const Value t232754 = K2_98009; ({ const Value t232755[] = {({ Value t232756 = add(X_98010, Value(4.0)); add(t232756, Value((i_98016 * 4.0))); }), Value(4.4)}; invoke(t232754, NM(81), SITE(145186), t232755, uint32_t(2)); }); });
(void)({ const Value t232757 = K2_98009; ({ const Value t232758[] = {({ Value t232759 = add(X_98010, Value(3.0)); add(t232759, Value((i_98016 * 4.0))); }), ({ Value t232760 = add(X_98010, Value(5.2)); add(t232760, Value((i_98016 * 4.0))); }), Value(4.2), Value(5.0), Value(0.68), Value(0.76), get(G.C2_4390, NM(53), SITE(145187))}; invoke(t232757, NM(488), SITE(145188), t232758, uint32_t(7)); }); });
(void)({ const Value t232761 = K2_98009; ({ const Value t232762[] = {({ Value t232763 = add(X_98010, Value(3.3)); add(t232763, Value((i_98016 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_4390, NM(53), SITE(145189))}; invoke(t232761, NM(700), SITE(145190), t232762, uint32_t(6)); }); });
(void)({ const Value t232764 = K2_98009; ({ const Value t232765[] = {({ Value t232766 = add(X_98010, Value(4.9)); add(t232766, Value((i_98016 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_4390, NM(53), SITE(145191))}; invoke(t232764, NM(700), SITE(145192), t232765, uint32_t(6)); }); });
(void)({ const Value t232767 = K2_98009; ({ const Value t232768[] = {({ Value t232769 = add(X_98010, Value(3.5)); add(t232769, Value((i_98016 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t232767, NM(1785), SITE(145193), t232768, uint32_t(4)); }); });
(void)({ const Value t232770 = K2_98009; ({ const Value t232771[] = {({ Value t232772 = add(X_98010, Value(4.5)); add(t232772, Value((i_98016 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t232770, NM(1785), SITE(145194), t232771, uint32_t(4)); }); });
}
} }
(void)({ const Value t232773 = K2_98009; ({ const Value t232774[] = {X_98010, add(X_98010, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t232773, NM(1838), SITE(145195), t232774, uint32_t(4)); }); });
}
} else {
if (equal(n3_98013, Value((less(s2_98012, Value(0.0), 0) ? 3.0 : 5.0)))) {
{
(void)({ const Value t232775 = K2_98009; ({ const Value t232776[] = {add(X_98010, Value(10.0)), Value(16.0)}; invoke(t232775, NM(81), SITE(145196), t232776, uint32_t(2)); }); });
(void)({ const Value t232777 = K2_98009; ({ const Value t232778[] = {X_98010, add(X_98010, Value(20.0)), Value(16.0), Value(30.0), Value(0.0), Value(4.6), Value(2.6), listed({Value(150.0), Value(146.0), Value(134.0)}), listed({Value(120.0), Value(78.0), Value(62.0)}), Value(0.6)}; invoke(t232777, NM(494), SITE(145197), t232778, uint32_t(10)); }); });
(void)({ const Value t232779 = K2_98009; ({ const Value t232780[] = {add(X_98010, Value(2.0)), add(X_98010, Value(18.0)), Value(0.0), Value(4.0), Value(15.95), listed({Value(66.0), Value(68.0), Value(68.0)})}; invoke(t232779, NM(568), SITE(145198), t232780, uint32_t(6)); }); });
{ double i_98017 = 0.0;
for (; (i_98017 < 4.0); (i_98017 = (i_98017 + 1.0))) {
(void)({ const Value t232782 = K2_98009; ({ const Value t232783[] = {({ Value t232784 = add(X_98010, Value(2.0)); add(t232784, Value((i_98017 * 1.4))); }), ({ Value t232785 = add(X_98010, Value(3.3)); add(t232785, Value((i_98017 * 1.4))); }), Value(0.0), Value(4.0), Value(15.92), listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t232782, NM(568), SITE(145199), t232783, uint32_t(6)); }); });
} }
(void)f4447(K2_98009, add(X_98010, Value(1.0)), 9.0);
(void)({ const Value t232786 = K2_98009; ({ const Value t232787[] = {X_98010, add(X_98010, Value(25.0)), Value(0.8), Value(0.9)}; invoke(t232786, NM(1838), SITE(145200), t232787, uint32_t(4)); }); });
}
} else {
(void)({ const Value t232788[] = {K2_98009, X_98010, near14_98011, s2_98012, made(SHAPE(2259), {Value(1.0), Value(1.0)})}; call(G.fields_8086, undefined, t232788, uint32_t(5)); });
}
}
if (((Jmod(num(n3_98013), 4.0) == 2.0) && less(near14_98011, Value(0.6), 0))) {
(void)f4447(K2_98009, add(X_98010, Value(6.0)), 9.0);
}
if ((Jmod(num(n3_98013), 2.0) == 0.0)) {
(void)({ const Value t232789 = K2_98009; ({ const Value t232790[] = {Value((num(X_98010) - 2.6)), Value(3.0)}; invoke(t232789, NM(3414), SITE(145201), t232790, uint32_t(2)); }); });
}
if ((Jmod(num(n3_98013), 3.0) == 0.0)) {
(void)({ const Value t232791 = K2_98009; ({ const Value t232792[] = {add(X_98010, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t232793 = K2_98009; ({ const Value t232794[] = {listed({get(G.C2_4390, NM(24), SITE(145202)), get(G.C2_4390, NM(559), SITE(145203)), get(G.C2_4390, NM(1664), SITE(145204))})}; invoke(t232793, NM(1137), SITE(145205), t232794, uint32_t(1)); }); }), get(G.C2_4390, NM(559), SITE(145206))}; invoke(t232791, NM(3415), SITE(145207), t232792, uint32_t(5)); }); });
}
return undefined;
}
// asia 135822
Value w16455(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98385 = c[0]; 
return ({ Arr* t234039 = array(3); spread(t234039, (equal(get(R6_98385, NM(256), SITE(145905)), TX(2179)) ? listed({listed({Value(95.0), Value(84.0), Value(102.4), Value(40.0)})}) : Value(array()))); spread(t234039, (truthy(get(R6_98385, NM(1702), SITE(145906))) ? listed({listed({Value(150.0), Value(124.0), Value(100.0), Value(24.0)})}) : Value(array()))); spread(t234039, (truthy(get(R6_98385, NM(1703), SITE(145907))) ? G.FARS_4470 : Value(array()))); Value{t234039}; });
}
// mixc11 136118
Value w16495(const Call& c) { Globals& G = *now_; (void)c;     Value a2_98597 = c[0]; Value b_98598 = c[1]; Value t_98599 = c[2]; 
return listed({({ const Value t234498[] = {element(a2_98597, 0.0), element(b_98598, 0.0), t_98599}; call(G.mix3_265, undefined, t234498, uint32_t(3)); }), ({ const Value t234499[] = {element(a2_98597, 1.0), element(b_98598, 1.0), t_98599}; call(G.mix3_265, undefined, t234499, uint32_t(3)); }), ({ const Value t234500[] = {element(a2_98597, 2.0), element(b_98598, 2.0), t_98599}; call(G.mix3_265, undefined, t234500, uint32_t(3)); })});
}
// function 136542
Value w16587(const Call& c) { (void)c;   const Value hits2_99072 = c.fn->held_()[0];  Value what_99073 = c[0]; Value e_99074 = c[1]; 
if ((!equal(what_99073, TX(2297)) && !equal(what_99073, TX(597)))) {
(void)({ const Value t235265 = hits2_99072; ({ const Value t235266[] = {listed({what_99073, e_99074})}; invoke(t235265, NM(2), SITE(146671), t235266, uint32_t(1)); }); });
}
return undefined;
}
// function 136556
Value w16593(const Call& c) { (void)c;     Value f3_99104 = c[0]; 
return add(get(f3_99104, NM(770), SITE(146710)), Value(0.5));
}
// function 136794
Value w16650(const Call& c) { (void)c;   const Value o_99412 = c.fn->held_()[0]; const Value e_99421 = c.fn->held_()[1];  Value f3_99425 = c[0]; 
return add(({ const Value t235741[] = {f3_99425}; call(o_99412, undefined, t235741, uint32_t(1)); }), e_99421);
}
// o 136924
Value w16707(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99655 = c.fn->held_()[0]; const Value z_99657 = c.fn->held_()[1];  Value f3_99672 = c[0]; 
return ({ const Value t236010 = self; ({ const Value t236011[] = {get(Q6_99655, NM(271), SITE(147136)), f3_99672, z_99657}; invoke(t236010, NM(651), SITE(147137), t236011, uint32_t(3)); }); });
}
// without3 137830
Value w16793(const Call& c) { Globals& G = *now_; (void)c;     Value l_100092 = c[0]; Value q2_100093 = c[1]; 
Value left_100094 = Value(array()); Value gone2_100095 = Value(array());
for (Walk t236660(l_100092); t236660.next();) { Value p_100096 = t236660.now();
{
{ double i_100097 = 0.0;
for (; truthy(({ const bool t236663 = ({ double t236662 = i_100097; less(Value(t236662), lengthOf(q2_100093, SITE(147770)), 0); }); !t236663 ? Value(t236663) : p_100096; })); (i_100097 = (i_100097 + 1.0))) {
{
Value a2_100098 = element(q2_100093, i_100097); Value b_100099 = element(q2_100093, ({ double t236664 = (i_100097 + 1.0); Jmod(t236664, num(lengthOf(q2_100093, SITE(147771)))); })); Value o_100100 = ({ const Value t236665[] = {p_100096, a2_100098, b_100099, Value((-1.0))}; call(G.half2_4525, undefined, t236665, uint32_t(4)); });
if (truthy(o_100100)) {
(void)({ const Value t236666 = left_100094; ({ const Value t236667[] = {o_100100}; invoke(t236666, NM(2), SITE(147772), t236667, uint32_t(1)); }); });
}
(void)(p_100096 = ({ const Value t236668[] = {p_100096, a2_100098, b_100099, Value(1.0)}; call(G.half2_4525, undefined, t236668, uint32_t(4)); }));
}
} }
if (truthy(p_100096)) {
(void)({ const Value t236669 = gone2_100095; ({ const Value t236670[] = {p_100096}; invoke(t236669, NM(2), SITE(147773), t236670, uint32_t(1)); }); });
}
}
}
return listed({left_100094, gone2_100095});
}
// function 137907
Value w16802(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100134 = c[0]; Value b_100135 = c[1]; 
return Value(({ Value t236750 = ({ const Value t236748[] = {a2_100134}; call(G.lum_4512, undefined, t236748, uint32_t(1)); }); (num(t236750) - num(({ const Value t236749[] = {b_100135}; call(G.lum_4512, undefined, t236749, uint32_t(1)); }))); }));
}
// doors 138784
Value w16834(const Call& c) { Globals& G = *now_; (void)c;      
return G.doors3_8152;
}
// word3 138808
Value w16847(const Call& c) { Globals& G = *now_; (void)c;     Value pos_100193 = c[0]; Value help_100194 = c[1]; Value bike3_100195 = c[2]; Value foot8_100196 = c[3]; 
Value b_100197 = ({ const Value t236838[] = {pos_100193}; call(G.beams2_4559, undefined, t236838, uint32_t(1)); });
if (less(pos_100193, Value(G.ASTRAY_4558), 1)) {
return listed({TX(13897), TX(5299)});
}
if (truthy(get(b_100197, NM(159), SITE(147920)))) {
return listed({glue({(equal(help_100194, Value(2.0)) ? glue({({ const Value t236839 = G.U_21; ({ const Value t236840[] = {TX(2639), pos_100193, Value(1.0)}; invoke(t236839, NM(103), SITE(147921), t236840, uint32_t(3)); }); }), TX(2640)}) : TX(13898)), TX(13899), (truthy(bike3_100195) ? TX(13900) : (truthy(foot8_100196) ? TX(13901) : TX(11825)))}), TX(5299)});
}
if (truthy(get(b_100197, NM(1621), SITE(147922)))) {
return null;
}
if (truthy(get(b_100197, NM(1894), SITE(147923)))) {
return listed({TX(13902), TX(2)});
}
return listed({(equal(help_100194, Value(2.0)) ? glue({TX(13903), ({ const Value t236841 = G.U_21; ({ const Value t236842[] = {TX(2639), Value((-num(pos_100193))), Value(1.0)}; invoke(t236841, NM(103), SITE(147924), t236842, uint32_t(3)); }); })}) : (equal(help_100194, Value(1.0)) ? TX(13904) : TX(13905))), TX(2)});
}
// fold 141463
Value w16981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100755 = c[0]; Value k_100756 = c[1]; 
double a2_100757 = (num(k_100756) * G.PIECE_4690);
return Value(({ double t238188 = (truthy(({ const Value t238183 = self; ({ const Value t238184[] = {Value((num(k_100756) - 1.0))}; invoke(t238183, NM(1796), SITE(148901), t238184, uint32_t(1)); }); })) ? 0.0 : (1.0 - num(({ const Value t238182[] = {Value((num(s2_100755) - a2_100757)), Value(0.0), Value(60.0)}; call(G.ease_267, undefined, t238182, uint32_t(3)); })))); Jmax(t238188, (truthy(({ const Value t238186 = self; ({ const Value t238187[] = {add(k_100756, Value(1.0))}; invoke(t238186, NM(1796), SITE(148902), t238187, uint32_t(1)); }); })) ? 0.0 : (1.0 - num(({ const Value t238185[] = {Value(((a2_100757 + G.PIECE_4690) - num(s2_100755))), Value(0.0), Value(60.0)}; call(G.ease_267, undefined, t238185, uint32_t(3)); }))))); }));
}
// wetAt 141594
Value w16995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100861 = c[0]; Value side8_100862 = c[1]; Value j_100863 = c[2]; 
double n3_100864 = (less(side8_100862, Value(0.0), 0) ? 0.0 : 1.0);
Value v_100865 = element(element(get(q2_100861, NM(4), SITE(149074)), n3_100864), j_100863);
if (({ Value t238391 = v_100865; !equal(t238391, ({ 0.0; undefined; })); })) {
return v_100865;
}
Value y_100866 = ({ const Value t238392 = self; ({ const Value t238393[] = {q2_100861, side8_100862, j_100863}; invoke(t238392, NM(3491), SITE(149075), t238393, uint32_t(3)); }); }); Value p_100867 = ({ const Value t238395 = q2_100861; Value t238394 = get(t238395, NM(124), SITE(149076)); if (!truthy(t238394)) { t238394 = ({ const Value t238396 = self; ({ const Value t238397[] = {get(q2_100861, NM(103), SITE(149078)), get(q2_100861, NM(143), SITE(149079))}; invoke(t238396, NM(178), SITE(149080), t238397, uint32_t(2)); }); }); set(t238395, NM(124), t238394, SITE(149077)); } t238394; }); Value z_100868 = ({ const Value t238398 = self; ({ const Value t238399[] = {p_100867, Value((num(side8_100862) * num(({ Value t238400 = (less(side8_100862, Value(0.0), 0) ? get(p_100867, NM(768), SITE(149081)) : get(p_100867, NM(774), SITE(149082))); add(t238400, element(get(q2_100861, NM(1084), SITE(149083)), j_100863)); }))))}; invoke(t238398, NM(776), SITE(149084), t238399, uint32_t(2)); }); });
(void)(v_100865 = (truthy(({ const Value t238406 = ({ const Value t238403 = get(p_100867, NM(1797), SITE(149087)); !truthy(t238403) ? t238403 : Value(less(element(get(q2_100861, NM(1084), SITE(149088)), j_100863), Value(60.0), 0)); }); truthy(t238406) ? t238406 : Value((less(side8_100862, Value(0.0), 1) && !less(({ const Value t238404 = get(self, NM(104), SITE(149089)); ({ const Value t238405[] = {get(p_100867, NM(103), SITE(149090)), z_100868, Value(1.0)}; invoke(t238404, NM(531), SITE(149091), t238405, uint32_t(3)); }); }), Value(1.0), 1))); })) ? null : ({ const Value t238401 = self; ({ const Value t238402[] = {get(p_100867, NM(103), SITE(149085)), z_100868, y_100866, Value(true)}; invoke(t238401, NM(777), SITE(149086), t238402, uint32_t(4)); }); })));
if (truthy(({ const bool t238408 = ((!equal(v_100865, null) && less(side8_100862, Value(0.0), 0)) && less(z_100868, Value(90.0), 0)); !t238408 ? Value(t238408) : ({ const Value t238407[] = {get(self, NM(4), SITE(149092)), get(p_100867, NM(103), SITE(149093))}; call(G.ditch_4688, undefined, t238407, uint32_t(2)); }); }))) {
(void)(v_100865 = null);
}
return ({ Value t238410 = element(get(q2_100861, NM(4), SITE(149094)), n3_100864); ({ const Value t238409 = v_100865; put(t238410, j_100863, t238409); t238409; }); });
}
// span7 141819
Value w17038(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value M7_101077 = c.fn->held_()[0]; const Value w_101064 = c.fn->held_()[1]; const Value fine2_101062 = c.fn->held_()[2]; const Value D11_101061 = c.fn->held_()[3]; const Value side8_101130 = c.fn->held_()[4]; const Value lines7_101092 = c.fn->held_()[5]; const Value at19_101091 = c.fn->held_()[6]; const Value k_101058 = c.fn->held_()[7]; const Value seen4_101093 = c.fn->held_()[8]; const Value oy_101069 = c.fn->held_()[9];  Value p_101138 = c[0]; 
Value l_101139 = Value(array()); Value cut3_101140 = (truthy(M7_101077) ? null : ({ const Value t239238[] = {w_101064, get(p_101138, NM(103), SITE(149783))}; call(G.front5_4355, undefined, t239238, uint32_t(2)); })); Value dale_101141 = ({ const Value t239239[] = {w_101064, get(p_101138, NM(103), SITE(149784))}; call(G.at12_4210, undefined, t239239, uint32_t(2)); }); Value Q6_101142 = (truthy(fine2_101062) ? ({ const Value t239240 = self; ({ const Value t239241[] = {get(p_101138, NM(103), SITE(149785)), D11_101061}; invoke(t239240, NM(3507), SITE(149786), t239241, uint32_t(2)); }); }) : null);
double j__101143 = 0.0;
for (Walk t239242(D11_101061); t239242.next();) { Value d0_101145 = t239242.now();
{
Value d_101146 = ((equal(d0_101145, Value(1.7)) && !equal(cut3_101140, null)) ? ({ const Value t239243[] = {cut3_101140}; call(G.wing3_4354, undefined, t239243, uint32_t(1)); }) : d0_101145);
Value e_101147 = (less(side8_101130, Value(0.0), 0) ? get(p_101138, NM(768), SITE(149787)) : get(p_101138, NM(774), SITE(149788))); Value z_101148 = ({ const Value t239244 = self; ({ const Value t239245[] = {p_101138, Value((num(side8_101130) * num(add(e_101147, d_101146))))}; invoke(t239244, NM(776), SITE(149789), t239245, uint32_t(2)); }); });
Value h4_101149 = (truthy(({ const bool t239249 = (less(d_101146, Value(0.6), 0) && !truthy(dale_101141)); !t239249 ? Value(t239249) : ({ const Value t239248 = M7_101077; truthy(t239248) ? t239248 : Value(!truthy(get(p_101138, NM(1797), SITE(149792)))); }); })) ? Value((num(get(p_101138, NM(552), SITE(149790))) - 0.02)) : ({ const Value t239246 = self; ({ const Value t239247[] = {Q6_101142, side8_101130, Value(j__101143), p_101138, add(e_101147, d_101146), z_101148}; invoke(t239246, NM(423), SITE(149791), t239247, uint32_t(6)); }); })); Value wet7_101150 = null;
(j__101143 = (j__101143 + 1.0));
if (({ Value t239250 = h4_101149; less(t239250, Value((num(get(p_101138, NM(552), SITE(149793))) - 890.0)), 0); })) {
(void)(h4_101149 = Value((num(get(p_101138, NM(552), SITE(149794))) - 890.0)));
}
if (less(side8_101130, Value(0.0), 0)) {
{
(void)(wet7_101150 = ({ const Value t239251 = self; ({ const Value t239252[] = {get(p_101138, NM(103), SITE(149795)), z_101148, h4_101149, Value(true)}; invoke(t239251, NM(777), SITE(149796), t239252, uint32_t(4)); }); }));
if (truthy(({ const bool t239254 = (!equal(wet7_101150, null) && less(z_101148, Value(90.0), 0)); !t239254 ? Value(t239254) : ({ const Value t239253[] = {w_101064, get(p_101138, NM(103), SITE(149797))}; call(G.ditch_4688, undefined, t239253, uint32_t(2)); }); }))) {
(void)(wet7_101150 = null);
}
if (!equal(wet7_101150, null)) {
(void)(h4_101149 = wet7_101150);
}
}
} else {
if ((!truthy(M7_101077) && less(({ const Value t239255 = get(self, NM(104), SITE(149798)); ({ const Value t239256[] = {get(p_101138, NM(103), SITE(149799)), z_101148, Value(1.0)}; invoke(t239255, NM(531), SITE(149800), t239256, uint32_t(3)); }); }), Value(1.0), 1))) {
{
(void)(wet7_101150 = ({ const Value t239257 = self; ({ const Value t239258[] = {get(p_101138, NM(103), SITE(149801)), z_101148, h4_101149, Value(true)}; invoke(t239257, NM(777), SITE(149802), t239258, uint32_t(4)); }); }));
if (!equal(wet7_101150, null)) {
(void)(h4_101149 = wet7_101150);
}
}
}
}
if (truthy(({ const Value t239259 = get(p_101138, NM(1797), SITE(149803)); !truthy(t239259) ? t239259 : M7_101077; }))) {
{
(void)(h4_101149 = ({ const Value t239260 = get(self, NM(548), SITE(149804)); ({ const Value t239261[] = {M7_101077, p_101138, z_101148, d_101146, h4_101149}; invoke(t239260, NM(1469), SITE(149805), t239261, uint32_t(5)); }); }));
(void)(wet7_101150 = null);
}
} else {
if (truthy(({ const Value t239262 = get(p_101138, NM(1797), SITE(149806)); !truthy(t239262) ? t239262 : Value(less(d_101146, Value(60.0), 0)); }))) {
(void)(wet7_101150 = null);
} else {
if (truthy(({ const Value t239263 = M7_101077; !truthy(t239263) ? t239263 : Value(less(d_101146, Value(0.4), 1)); }))) {
{
(void)(h4_101149 = ({ const Value t239264 = get(self, NM(548), SITE(149807)); ({ const Value t239265[] = {M7_101077, p_101138, d_101146, h4_101149}; invoke(t239264, NM(627), SITE(149808), t239265, uint32_t(4)); }); }));
for (Walk t239266(get(M7_101077, NM(3438), SITE(149809))); t239266.next();) { Value q2_101154 = t239266.now();
if (({ double t239270 = ({ double t239269 = ({ Value t239267 = get(p_101138, NM(103), SITE(149810)); (num(t239267) - num(get(q2_101154, NM(331), SITE(149811)))); }); Jhypot(t239269, ({ Value t239268 = (less(side8_101130, Value(0.0), 0) ? z_101148 : Value((63.7 - num(z_101148)))); (num(t239268) - num(get(q2_101154, NM(1753), SITE(149812)))); })); }); (t239270 < (num(get(q2_101154, NM(329), SITE(149813))) - 5.0)); })) {
(void)(h4_101149 = Value((({ Value t239271 = h4_101149; Jmin(num(t239271), num(get(p_101138, NM(552), SITE(149814)))); }) - 1.7)));
}
}
}
}
}
}
double wo2_101151 = ((((equal(wet7_101150, null) && !truthy(get(w_101064, NM(457), SITE(149822)))) && less(z_101148, Value(78.0), 1)) && !(less(side8_101130, Value(0.0), 0) && !equal(({ const Value t239278 = self; ({ const Value t239279[] = {get(p_101138, NM(103), SITE(149823)), z_101148, h4_101149}; invoke(t239278, NM(777), SITE(149824), t239279, uint32_t(3)); }); }), null))) ? ({ Value t239277 = ({ const Value t239272 = self; ({ const Value t239273[] = {get(p_101138, NM(103), SITE(149815)), z_101148, h4_101149, side8_101130}; invoke(t239272, NM(1118), SITE(149816), t239273, uint32_t(4)); }); }); (num(t239277) * (less(side8_101130, Value(0.0), 0) ? ({ double t239276 = f17037(get(p_101138, NM(103), SITE(149817)), z_101148, seen4_101093); (t239276 * num((truthy(lengthOf(lines7_101092, SITE(149821))) ? ({ const Value t239274 = get(self, NM(342), SITE(149818)); ({ const Value t239275[] = {lines7_101092, get(p_101138, NM(103), SITE(149819)), z_101148}; invoke(t239274, NM(294), SITE(149820), t239275, uint32_t(3)); }); }) : Value(1.0)))); }) : 1.0)); }) : 0.0);
if (((wo2_101151 > 0.0) && !truthy(M7_101077))) {
(void)(wo2_101151 = ({ double t239286 = wo2_101151; (t239286 * (1.0 - num(({ const Value t239280[] = {Value(({ Value t239285 = ({ const Value t239281 = get(self, NM(104), SITE(149825)); ({ const Value t239282[] = {Value((num(get(p_101138, NM(103), SITE(149826))) - 9.0)), z_101148, side8_101130}; invoke(t239281, NM(531), SITE(149827), t239282, uint32_t(3)); }); }); Jmax(num(t239285), num(({ const Value t239283 = get(self, NM(104), SITE(149828)); ({ const Value t239284[] = {add(get(p_101138, NM(103), SITE(149829)), Value(9.0)), z_101148, side8_101130}; invoke(t239283, NM(531), SITE(149830), t239284, uint32_t(3)); }); }))); })), Value(0.5), Value(4.0)}; call(G.ease_267, undefined, t239280, uint32_t(3)); })))); }));
}
if ((wo2_101151 > 0.0)) {
(void)(h4_101149 = ({ Value t239289 = h4_101149; add(t239289, Value(({ double t239288 = wo2_101151; (t239288 * (6.5 + (7.0 * num(({ const Value t239287[] = {get(w_101064, NM(516), SITE(149831)), Value(78.0), Value(Jround(num(get(p_101138, NM(103), SITE(149832))))), Value(double(i32(num(z_101148)) | i32(0.0)))}; call(G.hash_268, undefined, t239287, uint32_t(4)); }))))); }))); }));
}
Value G23_101152 = ((equal(D11_101061, G.DALED_4707) && less(d_101146, Value(420.0), 0)) ? ({ const Value t239290 = self; ({ const Value t239291[] = {Q6_101142, side8_101130, Value((j__101143 - 1.0)), get(p_101138, NM(103), SITE(149833)), z_101148, d_101146}; invoke(t239290, NM(1068), SITE(149834), t239291, uint32_t(6)); }); }) : null); Value v_101153 = (truthy(G23_101152) ? element(G23_101152, 0.0) : (equal(D11_101061, G.DALED_4707) ? ({ const Value t239292 = get(self, NM(104), SITE(149835)); ({ const Value t239293[] = {get(p_101138, NM(103), SITE(149836)), z_101148, side8_101130}; invoke(t239292, NM(531), SITE(149837), t239293, uint32_t(3)); }); }) : Value(0.0)));
(void)({ const Value t239294 = l_101139; ({ const Value t239295[] = {made(SHAPE(2322), {({ double t239296 = (num(side8_101130) * num(add(e_101147, d_101146))); f17033(p_101138, Value(t239296), h4_101149, oy_101069); }), h4_101149, wet7_101150, z_101148, d_101146, get(p_101138, NM(103), SITE(149838)), Value(wo2_101151), v_101153, (truthy(G23_101152) ? element(G23_101152, 5.0) : Value(0.0)), G23_101152})}; invoke(t239294, NM(2), SITE(149839), t239295, uint32_t(1)); }); });
if ((equal(d0_101145, Value(1.7)) && !equal(cut3_101140, null))) {
{
Value q2_101155 = element(l_101139, (num(lengthOf(l_101139, SITE(149840))) - 1.0));
(void)({ const Value t239299 = ({ Obj* t239297 = object(3); copyInto(t239297, q2_101155); t239297->put(NM(140), Value((num(get(p_101138, NM(552), SITE(149841))) - 0.04))); t239297->put(NM(124), ({ double t239298 = (num(side8_101130) * num(add(e_101147, d_101146))); f17033(p_101138, Value(t239298), Value((num(get(p_101138, NM(552), SITE(149842))) - 0.04)), oy_101069); })); Value{t239297}; }); set(q2_101155, NM(433), t239299, SITE(149843)); t239299; });
}
}
}
}
Value m__101144 = (equal(D11_101061, G.DALED_4707) ? ({ const Value t239300 = self; ({ const Value t239301[] = {get(p_101138, NM(103), SITE(149844)), k_101058}; invoke(t239300, NM(1991), SITE(149845), t239301, uint32_t(2)); }); }) : Value(0.0));
if (less(m__101144, Value(0.0), 1)) {
{
{ double j_101156 = 0.0;
for (; ({ double t239303 = j_101156; less(Value(t239303), lengthOf(D11_101061, SITE(149846)), 0); }); (j_101156 = (j_101156 + 1.0))) {
if (truthy(({ Value t239304 = G.MORE_4708; element(t239304, j_101156); }))) {
{
const Value t239306 = listOf(({ Value t239305 = G.MORE_4708; element(t239305, j_101156); })); Value i0_101157 = element(t239306, 0.0); Value i1_101158 = element(t239306, 1.0); Value u_101159 = element(t239306, 2.0); Value a2_101160 = element(l_101139, i0_101157); Value b_101161 = element(l_101139, i1_101158); Value q2_101162 = element(l_101139, j_101156);
if ((less(m__101144, Value(1.0), 0) && ((!equal(get(q2_101162, NM(729), SITE(149847)), null) || !equal(get(a2_101160, NM(729), SITE(149848)), null)) || !equal(get(b_101161, NM(729), SITE(149849)), null)))) {
continue;
}
(void)({ const Value t239309 = ({ const Value t239307[] = {get(q2_101162, NM(140), SITE(149850)), ({ const Value t239308[] = {get(a2_101160, NM(140), SITE(149851)), get(b_101161, NM(140), SITE(149852)), u_101159}; call(G.mix3_265, undefined, t239308, uint32_t(3)); }), m__101144}; call(G.mix3_265, undefined, t239307, uint32_t(3)); }); set(q2_101162, NM(140), t239309, SITE(149853)); t239309; });
(void)({ const Value t239312 = ({ const Value t239310 = get(q2_101162, NM(124), SITE(149854)); ({ const Value t239311[] = {Value(function(w17039, "", 2, {a2_101160, b_101161, u_101159, m__101144}, 2))}; invoke(t239310, NM(16), SITE(149855), t239311, uint32_t(1)); }); }); set(q2_101162, NM(124), t239312, SITE(149856)); t239312; });
(void)({ const Value t239315 = ({ const Value t239313[] = {get(q2_101162, NM(334), SITE(149857)), ({ const Value t239314[] = {get(a2_101160, NM(334), SITE(149858)), get(b_101161, NM(334), SITE(149859)), u_101159}; call(G.mix3_265, undefined, t239314, uint32_t(3)); }), m__101144}; call(G.mix3_265, undefined, t239313, uint32_t(3)); }); set(q2_101162, NM(334), t239315, SITE(149860)); t239315; });
if (equal(m__101144, Value(1.0))) {
(void)({ const Value t239316 = ((equal(get(a2_101160, NM(729), SITE(149862)), null) || equal(get(b_101161, NM(729), SITE(149863)), null)) ? null : get(a2_101160, NM(729), SITE(149861))); set(q2_101162, NM(729), t239316, SITE(149864)); t239316; });
}
}
}
} }
}
}
(void)({ Value t239318 = (less(side8_101130, Value(0.0), 0) ? TX(11875) : TX(13916)); ({ const Value t239317 = get(element(l_101139, 0.0), NM(140), SITE(149865)); put(p_101138, t239318, t239317); t239317; }); });
(void)({ Value t239320 = (less(side8_101130, Value(0.0), 0) ? TX(13917) : TX(13918)); ({ const bool t239319 = !equal(get(element(l_101139, 0.0), NM(729), SITE(149866)), null); put(p_101138, t239320, Value(t239319)); t239319; }); });
return l_101139;
}
// function 141920
Value w17052(const Call& c) { (void)c;     Value q2_101214 = c[0]; 
return get(q2_101214, NM(140), SITE(149940));
}
// W9 142005
Value f17063(Value e_101283, Value ctx_101137, Value side8_101130) { 
return listed({({ const Value t239399 = ctx_101137; ({ const Value t239400[] = {e_101283}; invoke(t239399, NM(7), SITE(149958), t239400, uint32_t(1)); }); }), Value((num(side8_101130) * num(get(e_101283, NM(522), SITE(149959)))))});
}
// function 142065
Value w17070(const Call& c) { Globals& G = *now_; (void)c;   const Value bore2_101314 = c.fn->held_()[0]; const Value a2_101310 = c.fn->held_()[1]; const Value b_101311 = c.fn->held_()[2]; const double ds_101312 = num(c.fn->held_()[3]);  Value v_101324 = c[0]; 
return Value((num(v_101324) * num((truthy(bore2_101314) ? ({ const Value t239403[] = {Value((1.0 + ((({ Value t239404 = get(a2_101310, NM(1007), SITE(149964)); (num(t239404) - num(get(b_101311, NM(1007), SITE(149965)))); }) / Jmax(0.1, ds_101312)) * 0.22))), Value(0.74), Value(1.2)}; call(G.clamp4_264, undefined, t239403, uint32_t(3)); }) : Value(0.62)))));
}
// function 142696
Value w17195(const Call& c) { (void)c;   const double X_101989 = num(c.fn->held_()[0]);  Value q2_101990 = c[0]; 
return Value((less(Value(X_101989), get(q2_101990, NM(103), SITE(151080)), 1) && less(Value(X_101989), get(q2_101990, NM(101), SITE(151081)), 0)));
}
// function 142797
Value w17207(const Call& c) { (void)c;     Value p_102059 = c[0]; Value q2_102060 = c[1]; 
return Value(({ Value t240779 = element(p_102059, 0.0); (num(t240779) - num(element(q2_102060, 0.0))); }));
}
// rise 143200
Value w17254(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value hs_102385 = c.fn->held_()[0]; const Value out10_102377 = c.fn->held_()[1]; const double lat2_102384 = num(c.fn->held_()[2]); const Value sg_102383 = c.fn->held_()[3]; const Value i_102376 = c.fn->held_()[4];  Value X_102396 = c[0]; 
(void)(X_102396 = Value(Jround(num(X_102396))));
Value v_102397 = ({ const Value t241568 = hs_102385; ({ const Value t241569[] = {X_102396}; invoke(t241568, NM(75), SITE(152170), t241569, uint32_t(1)); }); });
if (({ Value t241570 = v_102397; equal(t241570, ({ 0.0; undefined; })); })) {
{
Value p_102398 = ({ const Value t241571 = self; ({ const Value t241572[] = {X_102396, out10_102377}; invoke(t241571, NM(178), SITE(152171), t241572, uint32_t(2)); }); }); double o_102399 = std::fabs(lat2_102384);
(void)(v_102397 = Value(({ Value t241584 = ({ const Value t241573 = self; ({ const Value t241574[] = {({ Obj* t241575 = object(2); copyInto(t241575, p_102398); t241575->put(NM(103), X_102396); Value{t241575}; }), sg_102383, Value(o_102399), ({ const Value t241576 = self; ({ const Value t241577[] = {p_102398, Value(lat2_102384)}; invoke(t241576, NM(776), SITE(152172), t241577, uint32_t(2)); }); })}; invoke(t241573, NM(1000), SITE(152173), t241574, uint32_t(4)); }); }); (num(t241584) - num(({ const Value t241578 = get(self, NM(3403), SITE(152174)); ({ const Value t241579[] = {({ Value t241583 = get(i_102376, NM(1938), SITE(152175)); add(t241583, Value(({ double t241582 = ({ double t241581 = ({ Value t241580 = X_102396; (num(t241580) - num(get(i_102376, NM(481), SITE(152176)))); }); (t241581 - (num(get(i_102376, NM(1008), SITE(152177))) / 2.0)); }); (t241582 * (-num(sg_102383))); }))); }), get(i_102376, NM(522), SITE(152178))}; invoke(t241578, NM(81), SITE(152179), t241579, uint32_t(2)); }); }))); })));
(void)({ const Value t241585 = hs_102385; ({ const Value t241586[] = {X_102396, v_102397}; invoke(t241585, NM(76), SITE(152180), t241586, uint32_t(2)); }); });
}
}
return v_102397;
}
// function 143373
Value w17278(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102601 = c[0]; 
return ({ const Value t241861 = self; ({ const Value t241862[] = {k_102601}; invoke(t241861, NM(2493), SITE(152419), t241862, uint32_t(1)); }); });
}
// led 143671
Value w17301(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value goal_102707 = c[0]; 
return (truthy(element(get(self, NM(152), SITE(152904)), 1.0)) ? (equal(get(element(get(self, NM(152), SITE(152900)), 1.0), NM(809), SITE(152901)), goal_102707) ? get(self, NM(174), SITE(152899)) : Value(0.0)) : Value((equal(({ Value t242263; t242263 = ({ const Value t242264 = element(get(self, NM(152), SITE(152902)), 0.0); if (t242264.none()) goto L242262; get(t242264, NM(809), SITE(152903)); }); L242262: t242263; }), goal_102707) ? 1.0 : 0.0)));
}
// draw 143834
Value w17309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_102755 = c[0]; const Value t242554 = c[1]; needObject(t242554); Value yaw_102756 = get(t242554, NM(858), SITE(153208)); Value f3_102757 = get(t242554, NM(116), SITE(153209)); Value w_102758 = get(t242554, NM(4), SITE(153210)); Value h4_102759 = get(t242554, NM(140), SITE(153211)); Value yh_102760 = get(t242554, NM(867), SITE(153212)); Value t242555 = get(t242554, NM(374), SITE(153213)); if (t242555.undef()) t242555 = Value(0.0); Value roll6_102761 = t242555; Value t242556 = get(t242554, NM(58), SITE(153214)); if (t242556.undef()) t242556 = Value(0.0); Value mid6_102762 = t242556; Value hor_102763 = get(t242554, NM(506), SITE(153215)); Value t242557 = get(t242554, NM(1450), SITE(153216)); if (t242557.undef()) t242557 = Value(0.0); Value mist5_102764 = t242557; Value t242558 = get(t242554, NM(507), SITE(153217)); if (t242558.undef()) t242558 = Value(0.0); Value time_102765 = t242558; Value t242559 = get(t242554, NM(65), SITE(153218)); if (t242559.undef()) t242559 = Value(0.0); Value dark5_102766 = t242559; Value t242560 = get(t242554, NM(478), SITE(153219)); if (t242560.undef()) t242560 = Value(1.0); Value clear2_102767 = t242560; 
(void)({ const double t242561 = std::atan(((num(w_102758) / 2.0) / num(f3_102757))); set(self, NM(295), Value(t242561), SITE(153220)); t242561; });
const Value t242562 = listOf(get(self, NM(152), SITE(153221))); Value p_102768 = element(t242562, 0.0); Value q2_102769 = element(t242562, 1.0);
Value A3_102772 = ({ Value t242564; t242564 = ({ const Value t242565 = p_102768; if (t242565.none()) goto L242563; get(t242565, NM(174), SITE(153222)); }); L242563: t242564; }); Value B14_102773 = ({ Value t242567; t242567 = ({ const Value t242568 = q2_102769; if (t242568.none()) goto L242566; get(t242568, NM(174), SITE(153223)); }); L242566: t242567; });
if (!truthy(A3_102772)) {
return Value(false);
}
Value g_102774 = get(gl_102755, NM(127), SITE(153224)); Value lean6_102775 = listed({Value(std::sin(num(roll6_102761))), Value(std::cos(num(roll6_102761))), Value((num(w_102758) / num(h4_102759))), mid6_102762});
(void)({ const Value t242569 = g_102774; ({ const Value t242570[] = {get(g_102774, NM(3546), SITE(153225))}; invoke(t242569, NM(1984), SITE(153226), t242570, uint32_t(1)); }); });
(void)({ const Value t242571 = g_102774; ({ const Value t242572[] = {get(g_102774, NM(1826), SITE(153227))}; invoke(t242571, NM(1984), SITE(153228), t242572, uint32_t(1)); }); });
(void)({ const Value t242573 = gl_102755; ({ const Value t242574[] = {A3_102772, Value(0.0)}; invoke(t242573, NM(1137), SITE(153229), t242574, uint32_t(2)); }); });
(void)({ const Value t242575 = gl_102755; ({ const Value t242576[] = {({ const Value t242577 = B14_102773; truthy(t242577) ? t242577 : A3_102772; }), Value(1.0)}; invoke(t242575, NM(1137), SITE(153230), t242576, uint32_t(2)); }); });
(void)({ const Value t242578 = gl_102755; ({ const Value t242579[] = {TX(1720), made(SHAPE(2362), {Value(0.0), Value(1.0), (truthy(B14_102773) ? get(self, NM(174), SITE(153231)) : Value(0.0)), f17310(p_102768, yaw_102756), f17310((truthy(B14_102773) ? q2_102769 : p_102768), yaw_102756), listed({Value(f17311(p_102768)), Value(f17311((truthy(B14_102773) ? q2_102769 : p_102768)))}), listed({Value(((num(w_102758) / 2.0) / num(f3_102757))), Value(((num(h4_102759) / 2.0) / num(f3_102757))), Value((1.0 - ((2.0 * num(yh_102760)) / num(h4_102759))))}), hor_102763, listed({Value((1.0 - ((2.0 * num(yh_102760)) / num(h4_102759)))), mist5_102764}), lean6_102775})}; invoke(t242578, NM(855), SITE(153232), t242579, uint32_t(2)); }); });
(void)({ const Value t242580 = g_102774; ({ const Value t242581[] = {get(get(gl_102755, NM(767), SITE(153233)), NM(296), SITE(153234))}; invoke(t242580, NM(3547), SITE(153235), t242581, uint32_t(1)); }); });
(void)({ const Value t242582 = g_102774; ({ const Value t242583[] = {get(g_102774, NM(3548), SITE(153236)), Value(0.0), Value(4.0)}; invoke(t242582, NM(3549), SITE(153237), t242583, uint32_t(3)); }); });
(void)({ const Value t242584 = g_102774; ({ const Value t242585[] = {get(g_102774, NM(1826), SITE(153238))}; invoke(t242584, NM(1827), SITE(153239), t242585, uint32_t(1)); }); });
(void)({ const Value t242586 = g_102774; ({ const Value t242587[] = {get(g_102774, NM(3558), SITE(153240)), get(g_102774, NM(3559), SITE(153241)), get(g_102774, NM(3560), SITE(153242)), get(g_102774, NM(3558), SITE(153243))}; invoke(t242586, NM(3561), SITE(153244), t242587, uint32_t(4)); }); });
Value see3_102776 = made(SHAPE(2363), {listed({Value(((num(w_102758) / 2.0) / num(f3_102757))), Value(((num(h4_102759) / 2.0) / num(f3_102757))), Value((1.0 - ((2.0 * num(yh_102760)) / num(h4_102759))))}), hor_102763, listed({Value((1.0 - ((2.0 * num(yh_102760)) / num(h4_102759)))), mist5_102764}), lean6_102775});
if (truthy(({ Value t242589; t242589 = ({ const Value t242590 = get(self, NM(3539), SITE(153245)); if (t242590.none()) goto L242588; get(t242590, NM(111), SITE(153246)); }); L242588: t242589; }))) {
{
Value net5_102779 = ({ const Value t242592 = self; Value t242591 = get(t242592, NM(1400), SITE(153247)); if (!truthy(t242591)) { t242591 = ({ const Value t242593 = Value(function(w17312, "", 0, {gl_102755}, 2)); call(t242593, undefined, nullptr, uint32_t(0)); }); set(t242592, NM(1400), t242591, SITE(153248)); } t242591; });
(void)({ const Value t242594 = gl_102755; ({ const Value t242595[] = {TX(12057), ({ Obj* t242596 = object(3); copyInto(t242596, see3_102776); t242596->put(NM(60), Value(0.0)); t242596->put(NM(129), Value(1.0)); Value{t242596}; })}; invoke(t242594, NM(855), SITE(153249), t242595, uint32_t(2)); }); });
for (Walk t242597(({ const Value t242600 = ({ Arr* t242598 = array(1); spread(t242598, ({ const Value t242599 = get(self, NM(3539), SITE(153250)); invoke(t242599, NM(1419), SITE(153251), nullptr, uint32_t(0)); })); Value{t242598}; }); ({ const Value t242601[] = {Value(function(w17313, "", 2, {}, 2))}; invoke(t242600, NM(78), SITE(153252), t242601, uint32_t(1)); }); })); t242597.next();) { Value e_102785 = t242597.now();
{
Value d_102786 = ({ const Value t242602[] = {Value((num(get(e_102785, NM(1510), SITE(153253))) - num(yaw_102756)))}; call(G.wrap_4734, undefined, t242602, uint32_t(1)); }); double g1_102787 = (0.8 + (0.2 * num(get(e_102785, NM(1093), SITE(153254))))); double wide4_102788 = (({ Value t242603 = get(e_102785, NM(4), SITE(153255)); (num(t242603) / num(get(e_102785, NM(522), SITE(153256)))); }) * g1_102787); double o_102789 = (({ Value t242604 = get(e_102785, NM(171), SITE(153257)); (num(t242604) * num(get(e_102785, NM(1093), SITE(153258)))); }) * num(clear2_102767));
if (((o_102789 < 0.004) || less(Value((std::fabs(num(d_102786)) - (wide4_102788 / 2.0))), add(get(self, NM(295), SITE(153259)), Value(0.06)), 1))) {
continue;
}
(void)({ const Value t242605 = gl_102755; ({ const Value t242606[] = {get(e_102785, NM(174), SITE(153260)), Value(0.0)}; invoke(t242605, NM(1137), SITE(153261), t242606, uint32_t(2)); }); });
(void)({ const Value t242607 = gl_102755; ({ const Value t242608[] = {({ const Value t242609 = get(e_102785, NM(2078), SITE(153262)); truthy(t242609) ? t242609 : get(e_102785, NM(174), SITE(153263)); }), Value(1.0)}; invoke(t242607, NM(1137), SITE(153264), t242608, uint32_t(2)); }); });
(void)({ const Value t242610 = gl_102755; ({ const Value t242611[] = {TX(12057), made(SHAPE(2364), {listed({d_102786, Value(({ Value t242612 = get(e_102785, NM(1305), SITE(153265)); (num(t242612) / num(get(e_102785, NM(522), SITE(153266)))); })), Value(wide4_102788), Value((({ Value t242613 = get(e_102785, NM(140), SITE(153267)); (num(t242613) / num(get(e_102785, NM(522), SITE(153268)))); }) * g1_102787))}), get(e_102785, NM(302), SITE(153269)), Value(o_102789), (truthy(get(e_102785, NM(1280), SITE(153271))) ? ({ const Value t242614 = self; ({ const Value t242615[] = {e_102785, time_102765, dark5_102766}; invoke(t242614, NM(3465), SITE(153270), t242615, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t242610, NM(855), SITE(153272), t242611, uint32_t(2)); }); });
(void)({ const Value t242616 = gl_102755; ({ const Value t242617[] = {net5_102779}; invoke(t242616, NM(451), SITE(153273), t242617, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t242618 = get(p_102768, NM(140), SITE(153274)); !truthy(t242618) ? t242618 : Value(less(clear2_102767, Value(0.01), 1)); }))) {
{
Value q22_102792 = (truthy(({ Value t242620; t242620 = ({ const Value t242621 = q2_102769; if (t242621.none()) goto L242619; get(t242621, NM(140), SITE(153275)); }); L242619: t242620; })) ? q2_102769 : p_102768);
(void)({ const Value t242622 = gl_102755; ({ const Value t242623[] = {get(p_102768, NM(140), SITE(153276)), Value(0.0)}; invoke(t242622, NM(1137), SITE(153277), t242623, uint32_t(2)); }); });
(void)({ const Value t242624 = gl_102755; ({ const Value t242625[] = {get(q22_102792, NM(140), SITE(153278)), Value(1.0)}; invoke(t242624, NM(1137), SITE(153279), t242625, uint32_t(2)); }); });
(void)({ const Value t242626 = gl_102755; ({ const Value t242627[] = {TX(13074), ({ Obj* t242628 = object(8); copyInto(t242628, see3_102776); t242628->put(NM(60), Value(0.0)); t242628->put(NM(129), Value(1.0)); t242628->put(NM(174), (truthy(q2_102769) ? get(self, NM(174), SITE(153280)) : Value(0.0))); t242628->put(NM(2554), f17314(p_102768, yaw_102756)); t242628->put(NM(3556), f17314(q22_102792, yaw_102756)); t242628->put(NM(3557), listed({Value(f17315(p_102768)), Value(f17315(q22_102792))})); t242628->put(NM(478), clear2_102767); Value{t242628}; })}; invoke(t242626, NM(855), SITE(153281), t242627, uint32_t(2)); }); });
(void)({ const Value t242629 = g_102774; ({ const Value t242630[] = {get(get(gl_102755, NM(767), SITE(153282)), NM(296), SITE(153283))}; invoke(t242629, NM(3547), SITE(153284), t242630, uint32_t(1)); }); });
(void)({ const Value t242631 = g_102774; ({ const Value t242632[] = {get(g_102774, NM(3548), SITE(153285)), Value(0.0), Value(4.0)}; invoke(t242631, NM(3549), SITE(153286), t242632, uint32_t(3)); }); });
}
}
return Value(true);
}
// skyJob 145851
Value w17459(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103335 = c[0]; 
(void)({ const Value t243656 = made(SHAPE(2381), {get(q2_103335, NM(126), SITE(154099)), ({ const Value t243654 = get(self, NM(544), SITE(154100)); ({ const Value t243655[] = {q2_103335}; invoke(t243654, NM(3533), SITE(154101), t243655, uint32_t(1)); }); })}); set(self, NM(2148), t243656, SITE(154102)); t243656; });
return undefined;
}
// hear 145866
Value w17462(const Call& c) { (void)c;     Value k_103337 = c[0]; Value n3_103338 = c[1]; Value q2_103339 = c[2]; Value up6_103340 = c[3]; 
Box* on14_103341 = box(Value(false));
(void)({ const Value t243664 = Value(function(w17463, "", 1, {n3_103338, Value(reinterpret_cast<uint64_t>(on14_103341), 0), up6_103340, q2_103339}, 2)); set(k_103337, NM(3577), t243664, SITE(154111)); t243664; });
return undefined;
}
// function 146403
Value w17522(const Call& c) { (void)c;   const Value y_103544 = c.fn->held_()[0]; const Value PY_103548 = c.fn->held_()[1]; const double r4_103545 = num(c.fn->held_()[2]);  Value h4_103551 = c[0]; Value z__103552 = c[1]; 
return add(y_103544, Value(((num(({ const Value t244355[] = {h4_103551, z__103552}; call(PY_103548, undefined, t244355, uint32_t(2)); })) - num(y_103544)) * r4_103545)));
}
// quad2 146653
Value f17559(Value a2_103748, Value b_103749, Value c2_103750, Value d_103751, double u0_103752, double v0_103753, double u1_103754, double v1_103755, double k_103756, Box* n3_103743, Value v_103742) { 
if (({ Value t244781 = add(n3_103743->v, Value(42.0)); less(t244781, lengthOf(v_103742, SITE(155103)), 1); })) {
return undefined;
}
for (Walk t244782(listed({listed({a2_103748, Value(u0_103752), Value(v0_103753)}), listed({b_103749, Value(u1_103754), Value(v0_103753)}), listed({c2_103750, Value(u1_103754), Value(v1_103755)}), listed({a2_103748, Value(u0_103752), Value(v0_103753)}), listed({c2_103750, Value(u1_103754), Value(v1_103755)}), listed({d_103751, Value(u0_103752), Value(v1_103755)})})); t244782.next();) { const Value t244783 = listOf(t244782.now()); Value p_103757 = element(t244783, 0.0); Value x_103758 = element(t244783, 1.0); Value y_103759 = element(t244783, 2.0);
{
(void)({ double t244786 = ({ const double t244784 = num(n3_103743->v); n3_103743->v = Value((t244784 + 1.0)); t244784; }); ({ const Value t244785 = element(p_103757, 0.0); put(v_103742, Value(t244786), t244785); t244785; }); });
(void)({ double t244789 = ({ const double t244787 = num(n3_103743->v); n3_103743->v = Value((t244787 + 1.0)); t244787; }); ({ const Value t244788 = element(p_103757, 1.0); put(v_103742, Value(t244789), t244788); t244788; }); });
(void)({ double t244792 = ({ const double t244790 = num(n3_103743->v); n3_103743->v = Value((t244790 + 1.0)); t244790; }); ({ const Value t244791 = element(p_103757, 2.0); put(v_103742, Value(t244792), t244791); t244791; }); });
(void)({ const Value t244794 = x_103758; put(v_103742, Value(({ const double t244793 = num(n3_103743->v); n3_103743->v = Value((t244793 + 1.0)); t244793; })), t244794); t244794; });
(void)({ const Value t244796 = y_103759; put(v_103742, Value(({ const double t244795 = num(n3_103743->v); n3_103743->v = Value((t244795 + 1.0)); t244795; })), t244796); t244796; });
(void)({ const double t244798 = 0.0; put(v_103742, Value(({ const double t244797 = num(n3_103743->v); n3_103743->v = Value((t244797 + 1.0)); t244797; })), Value(t244798)); t244798; });
(void)({ const double t244800 = k_103756; put(v_103742, Value(({ const double t244799 = num(n3_103743->v); n3_103743->v = Value((t244799 + 1.0)); t244799; })), Value(t244800)); t244800; });
}
}
return undefined;
}
// left 147687
Value w17615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_104219 = c[0]; 
return Value((1.0 - num(({ const Value t245920[] = {Value(((({ Value t245922 = get(self, NM(507), SITE(156024)); (num(t245922) - num(({ Value t245921 = get(self, NM(887), SITE(156025)); element(t245921, ((num(i_104219) * G.RP_4866) + 7.0)); }))); }) - 90.0) / 210.0))}; call(G.clamp15_4868, undefined, t245920, uint32_t(1)); }))));
}
// share8 147711
Value w17618(const Call& c) { Globals& G = *now_; (void)c;     Value b_104229 = c[0]; Value wet7_104230 = c[1]; 
return ({ const Value t245938[] = {Value((1.0 - ({ double t245939 = (G.DARK14_4877 * Jmin(1.0, num(b_104229))); (t245939 * (1.0 - (0.5 * num(wet7_104230)))); })))}; call(G.one10_4872, undefined, t245938, uint32_t(1)); });
}
// unlit 147966
Value w17621(const Call& c) { (void)c;     Value o_104245 = c[0]; 
return Value((equal(get(o_104245, NM(442), SITE(156043)), Value(1.0)) || equal(get(o_104245, NM(442), SITE(156044)), Value(true))));
}
// function 149263
Value w17734(const Call& c) { (void)c;     Value a2_104950 = c[0]; Value b_104951 = c[1]; 
return Value(({ Value t248266 = get(b_104951, NM(103), SITE(158134)); (num(t248266) - num(get(a2_104950, NM(103), SITE(158135)))); }));
}
// keep 150290
Value w17851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value to2_105599 = c[0]; Value a2_105600 = c[1]; Value b_105601 = c[2]; Value under13_105602 = c[3]; 
(void)({ const Value t249631 = get(a2_105600, NM(29), SITE(159305)); set(to2_105599, NM(29), t249631, SITE(159306)); t249631; });
(void)({ const Value t249632 = get(a2_105600, NM(42), SITE(159307)); set(to2_105599, NM(42), t249632, SITE(159308)); t249632; });
Value c2_105603 = ({ const Value t249633[] = {to2_105599}; call(G.blank2_4976, undefined, t249633, uint32_t(1)); });
(void)({ const Value t249634 = c2_105603; ({ const Value t249635[] = {a2_105600, Value(0.0), Value(0.0)}; invoke(t249634, NM(47), SITE(159309), t249635, uint32_t(3)); }); });
if ((less(under13_105602, Value(0.004), 1) && ({ Value t249636 = get(b_105601, NM(29), SITE(159310)); equal(t249636, get(a2_105600, NM(29), SITE(159311))); }))) {
{
(void)({ const Value t249637 = under13_105602; set(c2_105603, NM(30), t249637, SITE(159312)); t249637; });
(void)({ const Value t249638 = c2_105603; ({ const Value t249639[] = {b_105601, Value(0.0), Value(0.0)}; invoke(t249638, NM(47), SITE(159313), t249639, uint32_t(3)); }); });
(void)({ const double t249640 = 1.0; set(c2_105603, NM(30), Value(t249640), SITE(159314)); t249640; });
}
}
(void)({ const Value t249641 = c2_105603; invoke(t249641, NM(40), SITE(159315), nullptr, uint32_t(0)); });
return undefined;
}
// function 150780
Value w17886(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  Box* _Glass_105723 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_105858 = c.fn->held_()[1]; const Value turned3_105856 = c.fn->held_()[2]; const Value rain2_105857 = c.fn->held_()[3];  Value A3_105860 = c[0]; Value k_105861 = c[1]; 
Value a2_105862 = ({ Value t250437 = get(A3_105860, NM(2745), SITE(160068)); add(t250437, Value(({ double t250436 = ({ Value t250435 = get(A3_105860, NM(2746), SITE(160069)); (num(t250435) - num(get(A3_105860, NM(2745), SITE(160070)))); }); (t250436 * num(get(self, NM(1313), SITE(160071)))); }))); }); Value b_105863 = ({ Value t250440 = get(A3_105860, NM(2745), SITE(160072)); add(t250440, Value(({ double t250439 = ({ Value t250438 = get(A3_105860, NM(2746), SITE(160073)); (num(t250438) - num(get(A3_105860, NM(2745), SITE(160074)))); }); (t250439 * num(get(self, NM(81), SITE(160075)))); }))); }); double ca_105864 = std::cos(num(a2_105862)); double sa_105865 = std::sin(num(a2_105862)); double cb_105866 = std::cos(num(b_105863)); double sb_105867 = std::sin(num(b_105863)); Value f3_105868 = ({ const Value t250441 = _Glass_105723->v; ({ const Value t250442[] = {A3_105860, b_105863}; invoke(t250441, NM(57), SITE(160076), t250442, uint32_t(2)); }); }); double r0_105869 = (num(get(A3_105860, NM(1683), SITE(160077))) * num(f3_105868)); double r12_105870 = (num(get(A3_105860, NM(1684), SITE(160078))) * num(f3_105868)); double way4_105871 = ({ double t250445 = Jsign(({ Value t250443 = get(A3_105860, NM(2746), SITE(160079)); (num(t250443) - num(get(A3_105860, NM(2745), SITE(160080)))); })); (t250445 * (({ Value t250444 = get(self, NM(81), SITE(160081)); less(t250444, get(self, NM(1313), SITE(160082)), 1); }) ? 1.0 : (-1.0))); });
double took_105872 = 0.0; double mush_105873 = 0.0;
{ double i_105876 = (num(get(self, NM(126), SITE(160083))) - 1.0);
for (; (i_105876 >= 0.0); (i_105876 = (i_105876 - 1.0))) {
{
double o_105877 = ({ double t250447 = i_105876; (t250447 * G.S21_5000); }); Value r4_105878 = element(D11_105858, (o_105877 + 2.0));
if (less(r4_105878, Value(0.0), 2)) {
continue;
}
double x_105879 = ({ Value t250448 = element(D11_105858, o_105877); (num(t250448) - num(get(A3_105860, NM(125), SITE(160084)))); }); double y_105880 = ({ Value t250449 = element(D11_105858, (o_105877 + 1.0)); (num(t250449) - num(get(A3_105860, NM(4), SITE(160085)))); }); double d2_105881 = ((x_105879 * x_105879) + (y_105880 * y_105880));
if (((d2_105881 < (r0_105869 * r0_105869)) || (d2_105881 > (r12_105870 * r12_105870)))) {
continue;
}
double s0_105882 = (((ca_105864 * y_105880) - (sa_105865 * x_105879)) * way4_105871); double s1_105883 = (((cb_105866 * y_105880) - (sb_105867 * x_105879)) * way4_105871);
if ((((s0_105882 < (-0.5)) || less(Value(s1_105883), r4_105878, 1)) || (((cb_105866 * x_105879) + (sb_105867 * y_105880)) <= 0.0))) {
continue;
}
if ((equal(element(D11_105858, (o_105877 + 7.0)), Value(2.0)) && less(({ const Value t250450 = self; invoke(t250450, NM(1134), SITE(160086), nullptr, uint32_t(0)); }), Value(0.22), 1))) {
continue;
}
(void)({ const double t250451 = 0.0; put(D11_105858, Value((o_105877 + 2.0)), Value(t250451)); t250451; });
if (equal(element(D11_105858, (o_105877 + 7.0)), Value(1.0))) {
(void)(mush_105873 = ({ double t250452 = mush_105873; (t250452 + (num(r4_105878) * num(r4_105878))); }));
} else {
if (!truthy(element(D11_105858, (o_105877 + 7.0)))) {
(void)(took_105872 = ({ double t250453 = took_105872; (t250453 + ((num(r4_105878) * num(r4_105878)) * num(r4_105878))); }));
}
}
}
} }
(void)({ Value t250456 = get(self, NM(834), SITE(160088)); ({ const double t250455 = Jmin(1.5, num(({ Value t250454 = element(get(self, NM(834), SITE(160087)), k_105861); add(t250454, Value(took_105872)); }))); put(t250456, k_105861, Value(t250455)); t250455; }); });
(void)({ Value t250459 = get(self, NM(3733), SITE(160090)); ({ const double t250458 = Jmin(9.0, num(({ Value t250457 = element(get(self, NM(3733), SITE(160089)), k_105861); add(t250457, Value(mush_105873)); }))); put(t250459, k_105861, Value(t250458)); t250458; }); });
double step5_105874 = std::fabs((num(b_105863) - num(a2_105862)));
if ((less(element(get(self, NM(834), SITE(160091)), k_105861), Value(0.003), 1) && less(({ const Value t250460 = self; invoke(t250460, NM(1134), SITE(160092), nullptr, uint32_t(0)); }), Value(((step5_105874 * r12_105870) * 0.9)), 0))) {
{
double m3_105885 = (0.17 + (0.15 * num(({ const Value t250461 = self; invoke(t250461, NM(1134), SITE(160093), nullptr, uint32_t(0)); })))); const Value t250463 = listOf(f17887(((r12_105870 + 0.25) + (0.45 * num(({ const Value t250462 = self; invoke(t250462, NM(1134), SITE(160094), nullptr, uint32_t(0)); })))), A3_105860, cb_105866, sb_105867)); Value u_105886 = element(t250463, 0.0); Value w_105887 = element(t250463, 1.0);
if ((less(({ const Value t250464 = get(self, NM(124), SITE(160095)); ({ const Value t250465[] = {u_105886, w_105887}; invoke(t250464, NM(647), SITE(160096), t250465, uint32_t(2)); }); }), Value(0.0), 1) && less(w_105887, get(get(self, NM(124), SITE(160097)), NM(678), SITE(160098)), 0))) {
{
(void)({ const Value t250466 = self; ({ const Value t250467[] = {u_105886, w_105887, Value(m3_105885)}; invoke(t250466, NM(104), SITE(160099), t250467, uint32_t(3)); }); });
(void)({ Value t250469 = get(self, NM(834), SITE(160101)); ({ const double t250468 = Jmax(0.0, (num(element(get(self, NM(834), SITE(160100)), k_105861)) - ((m3_105885 * m3_105885) * m3_105885))); put(t250469, k_105861, Value(t250468)); t250468; }); });
}
}
}
}
if (less(element(get(self, NM(3733), SITE(160102)), k_105861), Value(0.02), 1)) {
{
Value S03_105888 = element(get(self, NM(3733), SITE(160103)), k_105861); Value lump2_105889 = Value(function(w17888, "lump2", 2, {A3_105860, Value(cb_105866), Value(sb_105867), self}, 2)); double d_105890 = Jsign(({ Value t250470 = get(A3_105860, NM(2746), SITE(160104)); (num(t250470) - num(get(A3_105860, NM(2745), SITE(160105)))); }));
if (less(({ const Value t250471 = self; invoke(t250471, NM(1134), SITE(160106), nullptr, uint32_t(0)); }), Value(((step5_105874 * r12_105870) * 0.8)), 0)) {
{
(void)({ const Value t250472[] = {Value(((r12_105870 + 0.5) + (0.8 * num(({ const Value t250473 = self; invoke(t250473, NM(1134), SITE(160107), nullptr, uint32_t(0)); }))))), Value(0.0)}; call(lump2_105889, undefined, t250472, uint32_t(2)); });
(void)({ const Value t250474 = get(self, NM(3733), SITE(160108)); const Value t250475 = k_105861; const Value t250476 = element(t250474, t250475); const double t250477 = (num(t250476) * 0.97); put(t250474, t250475, Value(t250477)); t250477; });
}
}
if (truthy(({ const Value t250478 = turned3_105856; truthy(t250478) ? t250478 : Value((less(get(self, NM(81), SITE(160109)), Value(0.02), 0) && less(get(self, NM(1313), SITE(160110)), Value(0.02), 3))); }))) {
{
double n3_105895 = Jmin(26.0, Jround((num(S03_105888) * 5.0)));
{ double j_105896 = 0.0;
for (; (j_105896 < n3_105895); (j_105896 = (j_105896 + 1.0))) {
(void)({ const Value t250480[] = {Value((r0_105869 + (((r12_105870 - r0_105869) * num(({ double t250482 = j_105896; add(Value(t250482), ({ const Value t250481 = self; invoke(t250481, NM(1134), SITE(160111), nullptr, uint32_t(0)); })); }))) / n3_105895))), Value(({ double t250484 = ((truthy(turned3_105856) ? 1.0 : (-1.0)) * d_105890); (t250484 * (0.9 + (1.1 * num(({ const Value t250483 = self; invoke(t250483, NM(1134), SITE(160112), nullptr, uint32_t(0)); }))))); }))}; call(lump2_105889, undefined, t250480, uint32_t(2)); });
} }
(void)({ const double t250485 = 0.0; put(get(self, NM(3733), SITE(160113)), k_105861, Value(t250485)); t250485; });
}
}
}
}
if (less(rain2_105857, Value(0.03), 1)) {
{ double j_105897 = 0.0;
for (; (j_105897 < 4.0); (j_105897 = (j_105897 + 1.0))) {
{
Value at19_105898 = ((j_105897 == 3.0) ? Value((0.2 + (0.7 * num(({ const Value t250487 = self; invoke(t250487, NM(1134), SITE(160114), nullptr, uint32_t(0)); }))))) : ({ Value t250490 = ({ Value t250488 = listed({Value(0.28), Value(0.57), Value(0.83)}); element(t250488, j_105897); }); add(t250490, Value((0.1 * std::sin(({ Value t250489 = get(A3_105860, NM(516), SITE(160115)); (num(t250489) * (j_105897 + 1.3)); }))))); })); double r4_105899 = (r0_105869 + ((r12_105870 - r0_105869) * num(at19_105898))); const Value t250491 = listOf(f17887(r4_105899, A3_105860, cb_105866, sb_105867)); Value u_105900 = element(t250491, 0.0); Value w_105901 = element(t250491, 1.0); double half6_105902 = ((step5_105874 * r4_105899) * 0.55);
if (((half6_105902 > 0.05) && less(({ const Value t250492 = get(self, NM(124), SITE(160116)); ({ const Value t250493[] = {u_105900, w_105901}; invoke(t250492, NM(647), SITE(160117), t250493, uint32_t(2)); }); }), Value(0.0), 1))) {
(void)({ const Value t250494 = self; ({ const Value t250495[] = {u_105900, w_105901, Value(((j_105897 == 3.0) ? 0.7 : 0.045)), Value(3.0), Value(((j_105897 == 3.0) ? 0.16 : (0.35 + (0.5 * num(({ const Value t250496 = self; invoke(t250496, NM(1134), SITE(160118), nullptr, uint32_t(0)); })))))), Value(((-sb_105867) * half6_105902)), Value((cb_105866 * half6_105902))}; invoke(t250494, NM(307), SITE(160119), t250495, uint32_t(7)); }); });
}
}
} }
}
if (truthy(turned3_105856)) {
{
Value m3_105903 = element(get(self, NM(834), SITE(160120)), k_105861); double n3_105904 = Jround(num(({ const Value t250497[] = {Value((num(m3_105903) / 0.005)), Value(0.0), Value(22.0)}; call(G.clamp17_4996, undefined, t250497, uint32_t(3)); })));
{ double j_105905 = 0.0;
for (; (j_105905 < n3_105904); (j_105905 = (j_105905 + 1.0))) {
{
double r4_105906 = (r0_105869 + (((r12_105870 - r0_105869) * num(({ double t250500 = j_105905; add(Value(t250500), ({ const Value t250499 = self; invoke(t250499, NM(1134), SITE(160121), nullptr, uint32_t(0)); })); }))) / n3_105904)); double off3_105907 = ({ double t250503 = (0.5 + (0.7 * num(({ const Value t250501 = self; invoke(t250501, NM(1134), SITE(160122), nullptr, uint32_t(0)); })))); (t250503 * Jsign(({ Value t250502 = get(A3_105860, NM(2746), SITE(160123)); (num(t250502) - num(get(A3_105860, NM(2745), SITE(160124)))); }))); }); double u_105908 = (num(add(get(A3_105860, NM(125), SITE(160125)), Value((cb_105866 * r4_105906)))) - (sb_105867 * off3_105907)); Value w_105909 = add(add(get(A3_105860, NM(4), SITE(160126)), Value((sb_105867 * r4_105906))), Value((cb_105866 * off3_105907)));
if (less(({ const Value t250504 = get(self, NM(124), SITE(160127)); ({ const Value t250505[] = {Value(u_105908), w_105909}; invoke(t250504, NM(647), SITE(160128), t250505, uint32_t(2)); }); }), Value(0.0), 1)) {
(void)({ const Value t250506 = self; ({ const Value t250507[] = {Value(u_105908), w_105909, Value(({ Value t250510 = ({ const Value t250508[] = {Value(Jcbrt((num(m3_105903) / n3_105904))), Value(0.15), Value(0.32)}; call(G.clamp17_4996, undefined, t250508, uint32_t(3)); }); (num(t250510) * (0.7 + (0.5 * num(({ const Value t250509 = self; invoke(t250509, NM(1134), SITE(160129), nullptr, uint32_t(0)); }))))); }))}; invoke(t250506, NM(104), SITE(160130), t250507, uint32_t(3)); }); });
}
}
} }
(void)({ const double t250511 = 0.0; put(get(self, NM(834), SITE(160131)), k_105861, Value(t250511)); t250511; });
}
} else {
if (less(get(self, NM(81), SITE(160132)), Value(0.02), 0)) {
(void)({ const double t250512 = 0.0; put(get(self, NM(834), SITE(160133)), k_105861, Value(t250512)); t250512; });
}
}
return undefined;
}
// c2 150940
double f17894(Box* seed2_105991) { 
return (num((seed2_105991->v = Value(Jmod((num(seed2_105991->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// seam 153682
Value w18073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_107102 = ({ const Value t253883 = get(self, NM(1232), SITE(162895)); truthy(t253883) ? t253883 : G.FILL2_5025; }); double l_107103 = (equal(element(c2_107102, 0.0), TX(1790)) ? (({ double t253894 = ({ double t253890 = (num(({ const Value t253884[] = {({ const Value t253885 = c2_107102; ({ const Value t253886[] = {Value(1.0), Value(3.0)}; invoke(t253885, NM(74), SITE(162897), t253886, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(162896)), undefined, t253884, uint32_t(2)); })) * 0.3); (t253890 + (num(({ const Value t253887[] = {({ const Value t253888 = c2_107102; ({ const Value t253889[] = {Value(3.0), Value(5.0)}; invoke(t253888, NM(74), SITE(162899), t253889, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(162898)), undefined, t253887, uint32_t(2)); })) * 0.59)); }); (t253894 + (num(({ const Value t253891[] = {({ const Value t253892 = c2_107102; ({ const Value t253893[] = {Value(5.0), Value(7.0)}; invoke(t253892, NM(74), SITE(162901), t253893, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(162900)), undefined, t253891, uint32_t(2)); })) * 0.11)); }) / 255.0) : 0.5);
return ((l_107103 < 0.15) ? TX(14058) : TX(2784));
}
// X 155196
Value w18199(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_107947 = c[0]; 
return Value(({ double t256125 = (num(m3_107947) - num(get(self, NM(287), SITE(164933)))); (t256125 * num(get(get(self, NM(545), SITE(164934)), NM(152), SITE(164935)))); }));
}
// setCar 155199
Value w18200(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107948 = c[0]; Value car3_107949 = c[1]; Value track3_107950 = c[2]; 
if (truthy(get(self, NM(3864), SITE(164936)))) {
(void)({ const double t256126 = 0.0; set(get(self, NM(3864), SITE(164937)), NM(126), Value(t256126), SITE(164938)); t256126; });
}
(void)({ const Value t256127 = i_107948; set(self, NM(532), t256127, SITE(164939)); t256127; });
(void)({ const Value t256128 = car3_107949; set(self, NM(1146), t256128, SITE(164940)); t256128; });
(void)({ const Value t256129 = track3_107950; set(self, NM(1565), t256129, SITE(164941)); t256129; });
(void)({ const Value t256131 = ({ const Value t256130[] = {i_107948}; call(G.shape11_5126, undefined, t256130, uint32_t(1)); }); set(self, NM(83), t256131, SITE(164942)); t256131; });
(void)({ const double t256132 = 0.0; set(self, NM(2450), Value(t256132), SITE(164943)); t256132; });
(void)({ const Value t256133 = get(self, NM(2217), SITE(164944)); ({ const Value t256134[] = {i_107948, ({ Obj* t256135 = object(2); copyInto(t256135, car3_107949); t256135->put(NM(1565), track3_107950); Value{t256135}; })}; invoke(t256133, NM(2538), SITE(164945), t256134, uint32_t(2)); }); });
return undefined;
}
// function 155985
Value w18254(const Call& c) { (void)c;     Value c2_108294 = c[0]; 
return Value(equal(get(get(c2_108294, NM(1274), SITE(166254)), NM(3881), SITE(166255)), Value(6.0)));
}
// ground5 157555
Value w18415(const Call& c) { Globals& G = *now_; (void)c;     Value t258750 = c[0]; if (t258750.undef()) t258750 = Value(object()); const Value t258751 = t258750; needObject(t258751); Value t258752 = get(t258751, NM(729), SITE(167560)); if (t258752.undef()) t258752 = Value(0.0); Value wet7_108728 = t258752; Value t258753 = get(t258751, NM(486), SITE(167561)); if (t258753.undef()) t258753 = Value(0.0); Value snow2_108729 = t258753; Value t258754 = get(t258751, NM(3188), SITE(167562)); if (t258754.undef()) t258754 = Value(0.0); Value ice_108730 = t258754; Value t258755 = get(t258751, NM(3065), SITE(167563)); if (t258755.undef()) t258755 = Value(false); Value easy2_108731 = t258755; 
double k_108732 = ({ double t258760 = ({ double t258758 = (1.0 - (0.3 * num(({ const Value t258756[] = {wet7_108728, Value(0.0), Value(0.35)}; call(G.ease14_5253, undefined, t258756, uint32_t(3)); })))); (t258758 * (1.0 - (0.7 * num(({ const Value t258757[] = {snow2_108729}; call(G.clamp26_5252, undefined, t258757, uint32_t(1)); }))))); }); (t258760 * (1.0 - (0.84 * num(({ const Value t258759[] = {ice_108730}; call(G.clamp26_5252, undefined, t258759, uint32_t(1)); }))))); });
return Value((truthy(easy2_108731) ? (0.5 + (0.5 * k_108732)) : Jmax(0.12, k_108732)));
}
// hasPace 157761
Value w18432(const Call& c) { Globals& G = *now_; (void)c;     Value i_108821 = c[0]; 
return Value((!!truthy(element(G.PACE5_5236, i_108821)) && !!truthy(({ const Value t259082[] = {i_108821}; call(G.carOf_5271, undefined, t259082, uint32_t(1)); }))));
}
// reach 158264
Value w18468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_109055 = c[0]; Value l_109056 = c[1]; Value y_109057 = c[2]; Value x_109058 = c[3]; Value t0_109059 = c[4]; Value d0_109060 = c[5]; Value u_109061 = c[6]; Value T6_109062 = c[7]; Value N8_109063 = c[8]; Value deeper_109064 = c[9]; 
Value tb_109065 = Value(1000000000.0); Value slow5_109066 = Value(0.0); Value free4_109067 = add(d0_109060, Value((num(u_109061) * (num(T6_109062) - num(t0_109059)))));
{ double i_109069 = 0.0;
for (; ({ double t259657 = i_109069; less(Value(t259657), get(H7_109055, NM(126), SITE(168376)), 0); }); (i_109069 = (i_109069 + 1.0))) {
{
Value b_109070 = ({ Value t259658 = get(H7_109055, NM(292), SITE(168377)); element(t259658, i_109069); });
if (equal(b_109070, self)) {
continue;
}
double ds_109071 = ({ Value t259659 = get(b_109070, NM(103), SITE(168378)); (num(t259659) - num(get(self, NM(103), SITE(168379)))); }); double L5_109072 = ((num(({ Value t259660 = get(b_109070, NM(85), SITE(168380)); add(t259660, get(self, NM(85), SITE(168381))); })) / 2.0) + 1.0);
if (((ds_109071 > 700.0) || (ds_109071 < (-40.0)))) {
continue;
}
Value by3_109073 = (truthy(({ const Value t259663 = get(b_109070, NM(3931), SITE(168385)); !truthy(t259663) ? t259663 : Value(!truthy(({ const Value t259662 = get(b_109070, NM(1072), SITE(168386)); truthy(t259662) ? t259662 : get(b_109070, NM(1614), SITE(168387)); }))); })) ? get(b_109070, NM(809), SITE(168382)) : ({ const Value t259661 = get(b_109070, NM(428), SITE(168383)); !t259661.none() ? t259661 : get(b_109070, NM(8), SITE(168384)); }));
if (({ double t259665 = std::fabs((num(by3_109073) - num(y_109057))); (t259665 > ((num(({ Value t259664 = get(b_109070, NM(4), SITE(168388)); add(t259664, get(self, NM(4), SITE(168389))); })) / 2.0) + 0.2)); })) {
continue;
}
Value w_109074 = ({ const Value t259666[] = {b_109070, u_109061}; call(G.paceOf_5300, undefined, t259666, uint32_t(2)); }); double g_109075 = (((ds_109071 - L5_109072) + (num(w_109074) * num(t0_109059))) - num(d0_109060));
if (((g_109075 < (((-2.0) * L5_109072) + 2.0)) || (((g_109075 < 0.0) && !truthy(t0_109059)) && (ds_109071 < (L5_109072 * 0.5))))) {
continue;
}
if (less(w_109074, u_109061, 3)) {
{
if ((!truthy(get(b_109070, NM(3931), SITE(168390))) || (g_109075 > 0.0))) {
continue;
}
}
}
Value tc_109076 = add(t0_109059, Value((Jmax(0.0, g_109075) / Jmax(0.1, (num(u_109061) - num(w_109074))))));
if (less(tc_109076, tb_109065, 0)) {
{
(void)(tb_109065 = tc_109076);
(void)(slow5_109066 = w_109074);
}
}
}
} }
if (equal(deeper_109064, Value(2.0))) {
(void)({ const Value t259667 = tb_109065; set(self, NM(1151), t259667, SITE(168391)); t259667; });
}
if (less(tb_109065, T6_109062, 3)) {
return free4_109067;
}
if (((equal(deeper_109064, Value(2.0)) && equal(l_109056, get(self, NM(753), SITE(168392)))) && ({ Value t259668 = tb_109065; less(t259668, Value(G.SOON4_5304), 0); }))) {
(void)(deeper_109064 = Value(0.0));
}
Value best2_109068 = ({ Value t259670 = add(d0_109060, Value((num(u_109061) * (num(tb_109065) - num(t0_109059))))); add(t259670, Value(({ Value t259669 = slow5_109066; (num(t259669) * (num(T6_109062) - num(tb_109065))); }))); });
if (less(deeper_109064, Value(0.0), 1)) {
{ double m3_109077 = Jmax(0.0, (num(l_109056) - 1.0));
for (; ({ double t259673 = m3_109077; (t259673 <= ({ double t259672 = (num(N8_109063) - 1.0); Jmin(t259672, num(add(l_109056, Value(1.0)))); })); }); (m3_109077 = (m3_109077 + 1.0))) {
{
if (equal(Value(m3_109077), l_109056)) {
continue;
}
double t_109078 = Jmax(num(t0_109059), (num(tb_109065) - 1.3)); Value d_109079 = add(d0_109060, Value((num(u_109061) * (t_109078 - num(t0_109059))))); Value ym_109080 = ({ const Value t259674 = get(self, NM(1565), SITE(168393)); ({ const Value t259675[] = {Value(m3_109077), add(x_109058, d_109079)}; invoke(t259674, NM(8), SITE(168394), t259675, uint32_t(2)); }); });
if (!truthy(({ const Value t259676 = self; ({ const Value t259677[] = {H7_109055, ym_109080, Value(t_109078), d_109079, u_109061}; invoke(t259676, NM(359), SITE(168395), t259677, uint32_t(5)); }); }))) {
continue;
}
double q2_109081 = (num(({ const Value t259678 = self; ({ const Value t259679[] = {H7_109055, Value(m3_109077), ym_109080, x_109058, Value(t_109078), d_109079, u_109061, T6_109062, N8_109063, Value((num(deeper_109064) - 1.0))}; invoke(t259678, NM(214), SITE(168396), t259679, uint32_t(10)); }); })) - 2.0);
if (less(Value(q2_109081), best2_109068, 1)) {
(void)(best2_109068 = Value(q2_109081));
}
}
} }
}
return best2_109068;
}
// take 158530
Value w18496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109190 = c[0]; Value l_109191 = c[1]; 
if (({ Value t259941 = element(l_109191, 0.0); equal(t259941, get(G.SAY4_5216, NM(3958), SITE(168653))); })) {
{
Value c2_109197 = ({ Value t259942 = G.COURSES_5311; element(t259942, element(l_109191, 2.0)); });
(void)({ const Value t259949 = (truthy(({ const Value t259948 = ({ const Value t259947 = ({ const Value t259946 = c2_109197; !truthy(t259946) ? t259946 : Value(less(element(l_109191, 1.0), Value(0.0), 1)); }); !truthy(t259947) ? t259947 : Value(less(element(l_109191, 6.0), Value(0.0), 3)); }); !truthy(t259948) ? t259948 : Value(less(element(l_109191, 6.0), Value(3.0), 2)); })) ? made(SHAPE(2550), {element(l_109191, 1.0), get(c2_109197, NM(80), SITE(168654)), ({ const Value t259943[] = {Value(double(i32(num(element(l_109191, 3.0))) | i32(0.0))), Value(1.0), Value(1000000000.0)}; call(G.clamp4_264, undefined, t259943, uint32_t(3)); }), ({ const Value t259944[] = {Value((num(element(l_109191, 4.0)) / 10000.0)), Value(0.05), Value(1.5)}; call(G.clamp4_264, undefined, t259944, uint32_t(3)); }), ({ const Value t259945[] = {Value(double(i32(num(element(l_109191, 5.0))) | i32(0.0))), Value(0.0), Value(4.0)}; call(G.clamp4_264, undefined, t259945, uint32_t(3)); }), element(l_109191, 6.0), listed({element(l_109191, 7.0), element(l_109191, 8.0)}), Value(array())}) : null); set(self, NM(142), t259949, SITE(168655)); t259949; });
}
} else {
if (truthy(({ const Value t259953 = ({ const Value t259951 = get(self, NM(142), SITE(168656)); !truthy(t259951) ? t259951 : Value(({ Value t259950 = element(l_109191, 1.0); equal(t259950, get(get(self, NM(142), SITE(168657)), NM(80), SITE(168658))); })); }); !truthy(t259953) ? t259953 : Value(({ Value t259952 = element(l_109191, 2.0); equal(t259952, lengthOf(get(get(self, NM(142), SITE(168659)), NM(2600), SITE(168660)), SITE(168661))); })); }))) {
{
Value t_109198 = ({ const Value t259955 = ({ const Value t259954[] = {l_109191, Value(7.0), Value(120.0)}; call(G.word4_5232, undefined, t259954, uint32_t(3)); }); ({ const Value t259956[] = {TX(254)}; invoke(t259955, NM(20), SITE(168662), t259956, uint32_t(1)); }); }); Value i_109199 = ({ const Value t259957[] = {element(l_109191, 3.0)}; call(G.KIND13_5314, undefined, t259957, uint32_t(1)); });
(void)({ const Value t259958 = get(get(self, NM(142), SITE(168663)), NM(2600), SITE(168664)); ({ const Value t259959[] = {made(SHAPE(2551), {({ double t259960 = G.RIVAL0_5217; add(Value(t259960), element(l_109191, 2.0)); }), i_109199, ({ const Value t259961[] = {({ const Value t259962 = element(l_109191, 4.0); truthy(t259962) ? t259962 : Value(1400.0); }), Value(100.0), Value(40000.0)}; call(G.clamp4_264, undefined, t259961, uint32_t(3)); }), ({ const Value t259963[] = {Value(({ const double t259964 = (num(element(l_109191, 5.0)) / 10000.0); truthy(t259964) ? t259964 : 1.0; })), Value(0.3), Value(4.0)}; call(G.clamp4_264, undefined, t259963, uint32_t(3)); }), ({ const Value t259966 = ({ Value t259965 = G.DRIVERS_5285; element(t259965, element(l_109191, 6.0)); }); truthy(t259966) ? t259966 : element(G.DRIVERS_5285, 0.0); }), ({ const Value t259967[] = {i_109199, element(t_109198, 0.0)}; call(G.coatOf_5192, undefined, t259967, uint32_t(2)); }), ({ const Value t259968 = element(t_109198, 1.0); truthy(t259968) ? t259968 : TX(2); })})}; invoke(t259958, NM(2), SITE(168665), t259959, uint32_t(1)); }); });
}
}
}
Value p_109192 = get(self, NM(142), SITE(168666));
if ((!truthy(p_109192) || ({ Value t259969 = lengthOf(get(p_109192, NM(2600), SITE(168667)), SITE(168668)); less(t259969, get(p_109192, NM(2181), SITE(168669)), 0); }))) {
return undefined;
}
(void)({ const Value t259970 = null; set(self, NM(142), t259970, SITE(168670)); t259970; });
Value all6_109193 = add(get(p_109192, NM(2181), SITE(168671)), Value(2.0)); const Value t259971 = listOf(get(p_109192, NM(2989), SITE(168672))); Value a2_109194 = element(t259971, 0.0); Value b_109195 = element(t259971, 1.0);
if (!((((less(a2_109194, Value(0.0), 3) && less(b_109195, Value(0.0), 3)) && less(a2_109194, all6_109193, 0)) && less(b_109195, all6_109193, 0)) && !equal(a2_109194, b_109195))) {
return undefined;
}
(void)({ const Value t259972 = get(p_109192, NM(80), SITE(168673)); set(self, NM(80), t259972, SITE(168674)); t259972; });
Value link2_109196 = ({ const Value t259973[] = {made(SHAPE(2547), {({ const Value t259974[] = {n3_109190}; construct(G.Pipe_5313, t259974, uint32_t(1)); }), Value(false), get(p_109192, NM(80), SITE(168675)), Value(1.0)})}; construct(G.Link_5235, t259973, uint32_t(1)); });
(void)({ const Value t259975 = n3_109190; ({ const Value t259976[] = {Value(true)}; invoke(t259975, NM(670), SITE(168676), t259976, uint32_t(1)); }); });
(void)({ const Value t259977 = self; ({ const Value t259978[] = {Value(false)}; invoke(t259977, NM(1149), SITE(168677), t259978, uint32_t(1)); }); });
(void)({ const Value t259979 = self; ({ const Value t259980[] = {link2_109196}; invoke(t259979, NM(1293), SITE(168678), t259980, uint32_t(1)); }); });
if (truthy(({ const Value t259988 = ({ const bool t259983 = looseEqual(get(n3_109190, NM(2028), SITE(168679)), null); t259983 ? Value(t259983) : ({ const Value t259981[] = {({ const Value t259982[] = {get(n3_109190, NM(2028), SITE(168680))}; call(G.bodyOf_127, undefined, t259982, uint32_t(1)); })}; call(G.mayRace_5293, undefined, t259981, uint32_t(1)); }); }); truthy(t259988) ? t259988 : Value(!truthy(({ const Value t259984 = get(self, NM(60), SITE(168681)); ({ const Value t259985[] = {made(SHAPE(2548), {get(p_109192, NM(1831), SITE(168682)), get(p_109192, NM(2181), SITE(168683)), get(p_109192, NM(677), SITE(168684)), made(SHAPE(2552), {link2_109196, b_109195, listed({({ const Value t259986 = self; ({ const Value t259987[] = {n3_109190, a2_109194}; invoke(t259986, NM(2211), SITE(168685), t259987, uint32_t(2)); }); })}), get(p_109192, NM(2600), SITE(168686)), get(p_109192, NM(516), SITE(168687)), get(p_109192, NM(2020), SITE(168688))})})}; invoke(t259984, NM(3957), SITE(168689), t259985, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t259989 = n3_109190; ({ const Value t259990[] = {listed({get(G.SAY4_5216, NM(3925), SITE(168690)), get(p_109192, NM(80), SITE(168691))})}; invoke(t259989, NM(2356), SITE(168692), t259990, uint32_t(1)); }); });
(void)({ const Value t259991 = null; set(self, NM(2608), t259991, SITE(168693)); t259991; });
(void)({ const Value t259992 = n3_109190; ({ const Value t259993[] = {Value(false)}; invoke(t259992, NM(670), SITE(168694), t259993, uint32_t(1)); }); });
}
}
return undefined;
}
// changed 158574
Value w18498(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t260023 = false; set(self, NM(1893), Value(t260023), SITE(168727)); t260023; });
if (truthy(get(self, NM(1892), SITE(168728)))) {
(void)({ const Value t260024 = self; ({ const Value t260025[] = {Value(false)}; invoke(t260024, NM(2537), SITE(168729), t260025, uint32_t(1)); }); });
}
return undefined;
}
// slip 158970
Value w18543(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109346 = c[0]; Value more8_109347 = c[1]; 
Value r4_109348 = get(get(get(self, NM(60), SITE(169364)), NM(857), SITE(169365)), NM(563), SITE(169366));
(void)({ const Value t260500 = made(SHAPE(2559), {made(SHAPE(2560), {get(t_109346, NM(1600), SITE(169367)), Value(less(get(t_109346, NM(1911), SITE(169368)), Value(0.0), 1))}), r4_109348, more8_109347, Value(false)}); set(self, NM(778), t260500, SITE(169369)); t260500; });
if (equal(({ Value t260502; t260502 = ({ const Value t260503 = get(self, NM(2569), SITE(169370)); if (t260503.none()) goto L260501; get(t260503, NM(61), SITE(169371)); }); L260501: t260502; }), r4_109348)) {
(void)({ const Value t260504 = global(NM(50), SITE(169372)); ({ const Value t260505[] = {get(self, NM(778), SITE(169373)), get(get(self, NM(2569), SITE(169374)), NM(186), SITE(169375))}; invoke(t260504, NM(55), SITE(169376), t260505, uint32_t(2)); }); });
}
(void)({ const Value t260506 = null; set(self, NM(2569), t260506, SITE(169377)); t260506; });
(void)({ const Value t260507 = self; invoke(t260507, NM(233), SITE(169378), nullptr, uint32_t(0)); });
return undefined;
}
// function 159429
Value w18577(const Call& c) { (void)c;     Value p_109427 = c[0]; 
return Value(!equal(get(p_109427, NM(4027), SITE(169842)), Value(2.0)));
}
// smoke 159520
Value w18585(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109452 = c[0]; Value dt_109453 = c[1]; Value then_109454 = c[2]; 
Value n3_109455 = get(self, NM(219), SITE(169980)); bool on14_109456 = ((({ Value t261127 = ({ const Value t261125 = get(t_109452, NM(2788), SITE(169981)); truthy(t261125) ? t261125 : Value(0.0); }); (num(t261127) - num(({ const Value t261126 = get(t_109452, NM(1992), SITE(169982)); truthy(t261126) ? t261126 : Value(0.0); }))); }) > 22.0) && less(({ const Value t261128 = get(t_109452, NM(2876), SITE(169983)); truthy(t261128) ? t261128 : Value(0.0); }), Value(0.25), 1));
(void)({ const Value t261130 = (on14_109456 ? add(get(n3_109455, NM(1439), SITE(169984)), dt_109453) : Value(Jmax(0.0, ({ Value t261129 = get(n3_109455, NM(1439), SITE(169985)); (num(t261129) - (3.0 * num(dt_109453))); })))); set(n3_109455, NM(1439), t261130, SITE(169986)); t261130; });
if ((less(get(n3_109455, NM(1439), SITE(169987)), Value(0.9), 1) && !truthy(get(n3_109455, NM(4036), SITE(169988))))) {
{
(void)({ const bool t261131 = true; set(n3_109455, NM(4036), Value(t261131), SITE(169989)); t261131; });
(void)call(then_109454, undefined, nullptr, uint32_t(0));
}
}
if (equal(get(n3_109455, NM(1439), SITE(169990)), Value(0.0))) {
(void)({ const bool t261132 = false; set(n3_109455, NM(4036), Value(t261132), SITE(169991)); t261132; });
}
return Value(on14_109456);
}
// function 159699
Value w18605(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double top3_109529 = num(c.fn->held_()[0]); const Value many4_109527 = c.fn->held_()[1]; const Value most2_109528 = c.fn->held_()[2]; const Value want_109526 = c.fn->held_()[3]; const Value S44_109530 = c.fn->held_()[4];  Value c3_109537 = c[0]; 
return Value(((((less(get(c3_109537, NM(110), SITE(170258)), Value(top3_109529), 2) && ({ double t261462 = ({ Value t261461 = get(self, NM(563), SITE(170259)); (num(t261461) - num(({ const Value t261460 = ({ Value t261459 = get(self, NM(3183), SITE(170260)); element(t261459, get(c3_109537, NM(80), SITE(170261))); }); !t261460.none() ? t261460 : Value((-99.0)); }))); }); (t261462 > G.AGAIN2_5344); })) && (({ Value t261465 = get(self, NM(174), SITE(170262)); (num(t261465) - num(({ const Value t261464 = ({ Value t261463 = get(self, NM(3999), SITE(170263)); element(t261463, get(c3_109537, NM(80), SITE(170264))); }); !t261464.none() ? t261464 : Value((-99.0)); }))); }) > 20.0)) && !truthy(({ const Value t261469 = get(c3_109537, NM(1182), SITE(170265)); !truthy(t261469) ? t261469 : Value((({ Value t261468 = get(self, NM(174), SITE(170266)); (num(t261468) - num(({ const Value t261467 = ({ Value t261466 = get(self, NM(2253), SITE(170267)); element(t261466, get(c3_109537, NM(1182), SITE(170268))); }); !t261467.none() ? t261467 : Value((-99.0)); }))); }) < 30.0)); }))) && (!truthy(many4_109527) || ((less(get(c3_109537, NM(111), SITE(170269)), most2_109528, 2) && less(get(c3_109537, NM(111), SITE(170270)), Value((Jmin(num(want_109526), num(S44_109530)) - 2.0)), 3)) && ({ Value t261470 = get(c3_109537, NM(111), SITE(170271)); less(t261470, Value((less(want_109526, Value(1.0), 1) ? 0.0 : (-1.0))), 1); })))));
}
// function 159806
Value w18628(const Call& c) { (void)c;      
return null;
}
// function 160177
Value w18754(const Call& c) { (void)c;     Value e_109800 = c[0]; 
return Value(({ Value t262764 = ({ Value t262760 = ({ const Value t262756 = e_109800; ({ const Value t262757[] = {TX(3654), TX(633)}; invoke(t262756, NM(81), SITE(171243), t262757, uint32_t(2)); }); }); add(t262760, Value((0.4 * num(({ const Value t262758 = e_109800; ({ const Value t262759[] = {TX(600)}; invoke(t262758, NM(81), SITE(171244), t262759, uint32_t(1)); }); }))))); }); (num(t262764) * num(({ Value t262763 = ({ Value t262762 = ({ Value t262761 = get(e_109800, NM(4081), SITE(171245)); add(t262761, get(e_109800, NM(426), SITE(171246))); }); add(t262762, Value((0.35 * num(get(e_109800, NM(549), SITE(171247)))))); }); add(t262763, Value((0.15 * num(get(e_109800, NM(502), SITE(171248)))))); }))); }));
}
// function 160204
Value w18779(const Call& c) { Globals& G = *now_; (void)c;     Value e_109825 = c[0]; 
return Value((({ double t262935 = ({ double t262932 = ({ Value t262929 = ({ const Value t262926 = e_109825; ({ const Value t262927[] = {TX(2056), TX(3654)}; invoke(t262926, NM(81), SITE(171327), t262927, uint32_t(2)); }); }); (num(t262929) * (truthy(({ const Value t262928[] = {e_109825, TX(2538), TX(14462), TX(2214)}; call(G.at16_5353, undefined, t262928, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t262932 * num(({ const Value t262930 = e_109825; ({ const Value t262931[] = {Value((-2.0)), Value(3.0)}; invoke(t262930, NM(624), SITE(171328), t262931, uint32_t(2)); }); }))); }); (t262935 * num(add(Value(0.15), ({ const Value t262933 = e_109825; ({ const Value t262934[] = {Value(62.0), Value(205.0)}; invoke(t262933, NM(652), SITE(171329), t262934, uint32_t(2)); }); })))); }) * 0.7));
}
// function 160221
Value w18794(const Call& c) { Globals& G = *now_; (void)c;     Value e_109840 = c[0]; 
return Value((({ double t263059 = ({ Value t263057 = ({ Value t263055 = ({ const Value t263051 = e_109840; ({ const Value t263052[] = {Value(1800.0)}; invoke(t263051, NM(450), SITE(171378), t263052, uint32_t(1)); }); }); add(t263055, Value((0.5 * num(({ const Value t263053 = e_109840; ({ const Value t263054[] = {TX(486)}; invoke(t263053, NM(81), SITE(171379), t263054, uint32_t(1)); }); }))))); }); (num(t263057) * num(({ const Value t263056[] = {e_109840}; call(G.work_5356, undefined, t263056, uint32_t(1)); }))); }); (t263059 * num(({ const Value t263058[] = {get(e_109840, NM(608), SITE(171380)), Value((-4.0)), Value(3.0)}; call(G.up3_5351, undefined, t263058, uint32_t(3)); }))); }) * 0.5));
}
// function 160238
Value w18811(const Call& c) { Globals& G = *now_; (void)c;     Value e_109857 = c[0]; 
return Value((({ Value t263230 = ({ const Value t263226[] = {e_109857, TX(572), TX(512), TX(513), TX(11730)}; call(G.at16_5353, undefined, t263226, uint32_t(5)); }); (num(t263230) * num(({ Value t263229 = ({ Value t263227 = get(e_109857, NM(502), SITE(171443)); add(t263227, get(e_109857, NM(426), SITE(171444))); }); add(t263229, Value(({ double t263228 = (0.3 * num(get(e_109857, NM(549), SITE(171445)))); (t263228 * ((less(get(e_109857, NM(633), SITE(171446)), Value(5.0), 1) && less(get(e_109857, NM(633), SITE(171447)), Value(24.0), 0)) ? 1.0 : 0.0)); }))); }))); }) * 0.7));
}
// function 160252
Value w18824(const Call& c) { Globals& G = *now_; (void)c;     Value e_109870 = c[0]; 
return Value(({ Value t263318 = ({ const Value t263315[] = {e_109870, TX(14435), TX(14438), TX(2214)}; call(G.at16_5353, undefined, t263315, uint32_t(4)); }); (num(t263318) * num(({ Value t263317 = ({ Value t263316 = get(e_109870, NM(549), SITE(171485)); add(t263316, Value((0.5 * num(get(e_109870, NM(426), SITE(171486)))))); }); add(t263317, Value((0.5 * num(get(e_109870, NM(4081), SITE(171487)))))); }))); }));
}
// function 160387
Value w18900(const Call& c) { (void)c;     Value e_109954 = c[0]; 
return Value(({ Value t263669 = ({ const Value t263665 = e_109954; ({ const Value t263666[] = {TX(571)}; invoke(t263665, NM(81), SITE(171656), t263666, uint32_t(1)); }); }); (num(t263669) * num(add(({ const Value t263667 = e_109954; ({ const Value t263668[] = {Value((-8.0)), Value(0.0)}; invoke(t263667, NM(624), SITE(171657), t263668, uint32_t(2)); }); }), Value(0.25)))); }));
}
// function 160442
Value w18952(const Call& c) { (void)c;     Value e_110006 = c[0]; 
return Value((({ double t264035 = ({ double t264033 = (num(({ const Value t264029 = e_110006; ({ const Value t264030[] = {TX(1968)}; invoke(t264029, NM(81), SITE(171857), t264030, uint32_t(1)); }); })) * 1.3); (t264033 + (0.3 * num(({ const Value t264031 = e_110006; ({ const Value t264032[] = {TX(2102), TX(24)}; invoke(t264031, NM(81), SITE(171858), t264032, uint32_t(2)); }); })))); }); (t264035 * num(({ Value t264034 = get(e_110006, NM(502), SITE(171859)); add(t264034, get(e_110006, NM(426), SITE(171860))); }))); }) * 0.7));
}
// function 160445
Value w18955(const Call& c) { (void)c;     Value e_110009 = c[0]; 
return Value((({ Value t264052 = ({ const Value t264048 = e_110009; ({ const Value t264049[] = {TX(600), TX(179), TX(13078)}; invoke(t264048, NM(81), SITE(171869), t264049, uint32_t(3)); }); }); (num(t264052) * num(({ const Value t264050 = e_110009; ({ const Value t264051[] = {Value((-1.0)), Value(4.0)}; invoke(t264050, NM(624), SITE(171870), t264051, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160494
Value w19000(const Call& c) { (void)c;     Value e_110054 = c[0]; 
return Value((({ Value t264355 = ({ Value t264353 = ({ const Value t264349 = e_110054; ({ const Value t264350[] = {TX(618)}; invoke(t264349, NM(81), SITE(172042), t264350, uint32_t(1)); }); }); add(t264353, Value((0.8 * num(({ const Value t264351 = e_110054; ({ const Value t264352[] = {TX(14434)}; invoke(t264351, NM(81), SITE(172043), t264352, uint32_t(1)); }); }))))); }); (num(t264355) * num(({ Value t264354 = get(e_110054, NM(502), SITE(172044)); add(t264354, Value((0.4 * num(get(e_110054, NM(426), SITE(172045)))))); }))); }) * 0.5));
}
// function 160503
Value w19023(const Call& c) { Globals& G = *now_; (void)c;     Value e_110077 = c[0]; 
return Value(({ double t264536 = ({ double t264533 = ({ Value t264530 = ({ const Value t264527 = e_110077; ({ const Value t264528[] = {Value(140.0), Value(280.0)}; invoke(t264527, NM(652), SITE(172137), t264528, uint32_t(2)); }); }); (num(t264530) * num(({ const Value t264529[] = {get(e_110077, NM(608), SITE(172138)), Value(24.0), Value(30.0)}; call(G.up4_5373, undefined, t264529, uint32_t(3)); }))); }); (t264533 * num(({ const Value t264531 = e_110077; ({ const Value t264532[] = {Value(6.0), Value(20.0)}; invoke(t264531, NM(624), SITE(172139), t264532, uint32_t(2)); }); }))); }); (t264536 * num(({ const Value t264534 = e_110077; ({ const Value t264535[] = {TX(2239), TX(14446), TX(486)}; invoke(t264534, NM(81), SITE(172140), t264535, uint32_t(3)); }); }))); }));
}
// tune 161565
Value w19148(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_110558 = c[0]; 
bool close3_110559 = less(get(self, NM(450), SITE(173860)), Value(0.02), 1); Value soon2_110560 = ({ const bool t266386 = close3_110559; t266386 ? Value(t266386) : ({ const Value t266384 = listed({TX(63), TX(265), TX(3025), TX(40), TX(622), TX(1106), TX(490), TX(1107)}); ({ const Value t266385[] = {state4_110558}; invoke(t266384, NM(443), SITE(173861), t266385, uint32_t(1)); }); }); }); Value m3_110561 = get(self, NM(219), SITE(173862));
if (less(get(self, NM(2552), SITE(173863)), Value(0.004), 0)) {
return undefined;
}
if (truthy(({ const Value t266390 = ({ const bool t266387 = !truthy(m3_110561); !t266387 ? Value(t266387) : soon2_110560; }); !truthy(t266390) ? t266390 : Value(({ Value t266389 = get(self, NM(174), SITE(173864)); less(t266389, ({ const Value t266388 = get(self, NM(4134), SITE(173865)); !t266388.none() ? t266388 : Value((-1.0)); }), 1); })); }))) {
{
Value k_110562 = ({ const Value t266391 = self; invoke(t266391, NM(1137), SITE(173866), nullptr, uint32_t(0)); });
if (!truthy(k_110562)) {
return undefined;
}
Value l_110563 = ({ const Value t266392 = get(element(get(self, NM(4120), SITE(173867)), k_110562), NM(638), SITE(173868)); truthy(t266392) ? t266392 : listed({Value(0.0)}); });
(void)({ const Value t266395 = made(SHAPE(2633), {k_110562, (truthy(get(self, NM(1449), SITE(173871))) ? Value(0.0) : element(l_110563, double(i32(({ Value t266394 = ({ const Value t266393 = self; invoke(t266393, NM(1391), SITE(173869), nullptr, uint32_t(0)); }); (num(t266394) * num(lengthOf(l_110563, SITE(173870)))); })) | i32(0.0)))), Value(true)}); set(self, NM(219), t266395, SITE(173872)); t266395; });
(void)({ const bool t266396 = false; set(self, NM(1449), Value(t266396), SITE(173873)); t266396; });
if (truthy(({ const Value t266397 = self; invoke(t266397, NM(4047), SITE(173874), nullptr, uint32_t(0)); }))) {
(void)({ const Value t266398 = self; ({ const Value t266399[] = {add(TX(14536), k_110562)}; invoke(t266398, NM(1329), SITE(173875), t266399, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t266400 = m3_110561; !truthy(t266400) ? t266400 : Value(close3_110559); }))) {
{
(void)({ const Value t266401 = null; set(self, NM(1144), t266401, SITE(173876)); t266401; });
if (truthy(get(m3_110561, NM(1079), SITE(173877)))) {
{
if (truthy(({ const Value t266403 = get(self, NM(140), SITE(173878)); !truthy(t266403) ? t266403 : Value(!truthy(({ const Value t266402 = self; invoke(t266402, NM(779), SITE(173879), nullptr, uint32_t(0)); }))); }))) {
return undefined;
}
(void)({ const bool t266404 = false; set(m3_110561, NM(1079), Value(t266404), SITE(173880)); t266404; });
(void)({ const Value t266405 = get(self, NM(174), SITE(173881)); set(m3_110561, NM(123), t266405, SITE(173882)); t266405; });
(void)({ const double t266409 = ({ Value t266408 = ({ Value t266407 = get(self, NM(174), SITE(173883)); add(t266407, get(({ Value t266406 = get(self, NM(4120), SITE(173884)); element(t266406, get(m3_110561, NM(152), SITE(173885))); }), NM(103), SITE(173886))); }); (num(t266408) - num(get(m3_110561, NM(81), SITE(173887)))); }); set(m3_110561, NM(428), Value(t266409), SITE(173888)); t266409; });
(void)({ Value t266411; t266411 = ({ const Value t266412 = self; const Value t266413 = get(t266412, NM(2104), SITE(173889)); if (t266413.none()) goto L266410; ({ const Value t266414[] = {made(SHAPE(2634), {get(self, NM(174), SITE(173890)), get(m3_110561, NM(152), SITE(173891)), get(m3_110561, NM(81), SITE(173892))})}; call(t266413, t266412, t266414, uint32_t(1)); }); }); L266410: t266411; });
(void)({ const Value t266415 = self; ({ const Value t266416[] = {m3_110561}; invoke(t266415, NM(1133), SITE(173893), t266416, uint32_t(1)); }); });
}
} else {
if (({ Value t266417 = get(self, NM(174), SITE(173894)); less(t266417, add(get(m3_110561, NM(428), SITE(173895)), Value(1.4)), 1); })) {
{
(void)({ const Value t266418 = null; set(self, NM(219), t266418, SITE(173896)); t266418; });
(void)({ const bool t266419 = true; set(self, NM(1449), Value(t266419), SITE(173897)); t266419; });
}
}
}
}
} else {
if (truthy(({ const Value t266421 = ({ const Value t266420 = m3_110561; !truthy(t266420) ? t266420 : Value(!close3_110559); }); !truthy(t266421) ? t266421 : Value(!truthy(get(m3_110561, NM(1079), SITE(173898)))); }))) {
{
(void)({ const Value t266423 = self; Value t266422 = get(t266423, NM(1144), SITE(173899)); if (t266422.none()) { t266422 = get(self, NM(174), SITE(173901)); set(t266423, NM(1144), t266422, SITE(173900)); } t266422; });
if ((({ Value t266424 = get(self, NM(174), SITE(173902)); (num(t266424) - num(get(self, NM(1144), SITE(173903)))); }) > 2.5)) {
{
(void)({ const Value t266425 = self; ({ const Value t266426[] = {Value(0.5)}; invoke(t266425, NM(4124), SITE(173904), t266426, uint32_t(1)); }); });
(void)({ const Value t266427 = null; set(self, NM(1144), t266427, SITE(173905)); t266427; });
}
}
}
}
}
}
return undefined;
}
// function 162369
Value w19231(const Call& c) { (void)c;   const Value m3_110909 = c.fn->held_()[0];  const Value t267586 = listOf(c[0]); Value style_110913 = element(t267586, 0.0); Value l_110914 = element(t267586, 1.0); 
return ({ const Value t267591 = ({ const Value t267589 = ({ const Value t267587 = global(NM(50), SITE(175042)); ({ const Value t267588[] = {l_110914}; invoke(t267587, NM(112), SITE(175043), t267588, uint32_t(1)); }); }); ({ const Value t267590[] = {Value(function(w19232, "", 1, {m3_110909}, 2))}; invoke(t267589, NM(70), SITE(175044), t267590, uint32_t(1)); }); }); ({ const Value t267592[] = {Value(function(w19233, "", 1, {style_110913, m3_110909}, 2))}; invoke(t267591, NM(16), SITE(175045), t267592, uint32_t(1)); }); });
}
// function 162848
Value w19337(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_111205 = c.fn->held_()[0];   
return ({ const Value t268447 = ({ Value t268439; t268439 = ({ const Value t268440 = self; const Value t268441 = get(t268440, NM(1580), SITE(175722)); if (t268441.none()) goto L268438; call(t268441, t268440, nullptr, uint32_t(0)); }); L268438: t268439; }); truthy(t268447) ? t268447 : ({ Value t268443; t268443 = ({ const Value t268444 = self; const Value t268445 = get(t268444, NM(4174), SITE(175723)); if (t268445.none()) goto L268442; ({ Arr* t268446 = array(1); spread(t268446, w_111205); const Value t268446r = call(t268445, t268444, t268446->a, uint32_t(t268446->n)); keep(t268446); t268446r; }); }); L268442: t268443; }); });
}
// list 164295
Value w19460(const Call& c) { (void)c;   const Value w_111802 = c.fn->held_()[0];  Value p_111809 = c[0]; Value q2_111810 = c[1]; Value kind3_111811 = c[2]; 
return (truthy(({ const Value t270404 = kind3_111811; !truthy(t270404) ? t270404 : Value(!equal(kind3_111811, TX(587))); })) ? Value(array()) : ({ const Value t270402 = w_111802; ({ const Value t270403[] = {p_111809, q2_111810, TX(587)}; invoke(t270402, NM(100), SITE(177378), t270403, uint32_t(3)); }); }));
}
// FLAG 165280
Value w19584(const Call& c) { (void)c;     Value x_112532 = c[0]; Value X_112533 = c[1]; Value y_112534 = c[2]; Value t271803 = c[3]; if (t271803.undef()) t271803 = Value(1.0); Value s2_112535 = t271803; 
(void)({ const Value t271804 = TX(438); set(x_112532, NM(27), t271804, SITE(178548)); t271804; });
(void)({ const Value t271805 = x_112532; ({ const Value t271806[] = {Value((num(X_112533) - 0.6)), Value((num(y_112534) - (15.0 * num(s2_112535)))), Value(1.2), Value((15.0 * num(s2_112535)))}; invoke(t271805, NM(46), SITE(178549), t271806, uint32_t(4)); }); });
{ double i_112536 = 0.0;
for (; (i_112536 < 4.0); (i_112536 = (i_112536 + 1.0))) {
{ double j_112537 = 0.0;
for (; (j_112537 < 3.0); (j_112537 = (j_112537 + 1.0))) {
{
(void)({ const Value t271810 = (truthy(Jmod(({ double t271809 = i_112536; (t271809 + j_112537); }), 2.0)) ? TX(376) : TX(2893)); set(x_112532, NM(27), t271810, SITE(178550)); t271810; });
(void)({ const Value t271811 = x_112532; ({ const Value t271812[] = {Value(((num(X_112533) - (((4.0 - i_112536) * 2.6) * num(s2_112535))) - 0.6)), Value(({ double t271813 = (num(y_112534) - (15.0 * num(s2_112535))); (t271813 + ((j_112537 * 2.6) * num(s2_112535))); })), Value(((2.6 * num(s2_112535)) + 0.1)), Value(((2.6 * num(s2_112535)) + 0.1))}; invoke(t271811, NM(46), SITE(178551), t271812, uint32_t(4)); }); });
}
} }
} }
return undefined;
}
// clutch 165858
Value w19627(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112692 = c[0]; Value act5_112693 = c[1]; Value box11_112694 = c[2]; Value shifting_112695 = c[3]; 
if (!equal(box11_112694, Value(2.0))) {
return Value(0.0);
}
Value n3_112696 = ({ const Value t272292 = act5_112693; ({ const Value t272293[] = {Value(function(w19628, "", 1, {}, 2))}; invoke(t272292, NM(686), SITE(179120), t272293, uint32_t(1)); }); });
if (less(n3_112696, Value(0.0), 3)) {
{
const Value t272296 = listOf(({ const Value t272294 = act5_112693; ({ const Value t272295[] = {n3_112696, Value(1.0)}; invoke(t272294, NM(540), SITE(179121), t272295, uint32_t(2)); }); })); Value k_112699 = element(t272296, 0.0);
(void)({ const Value t272298 = self; Value t272297 = get(t272298, NM(407), SITE(179122)); if (!truthy(t272297)) { t272297 = made(SHAPE(2703), {k_112699, Value(0.0)}); set(t272298, NM(407), t272297, SITE(179123)); } t272297; });
}
}
Value l_112697 = get(self, NM(407), SITE(179124));
if (!truthy(l_112697)) {
return Value(0.0);
}
(void)({ const Value t272299 = l_112697; const Value t272301 = get(t272299, NM(174), SITE(179125)); const Value t272302 = add(t272301, dt_112692); set(t272299, NM(174), t272302, SITE(179126)); t272302; });
if (truthy(({ const Value t272303 = get(l_112697, NM(152), SITE(179127)); !truthy(t272303) ? t272303 : Value(less(get(l_112697, NM(174), SITE(179128)), Value(0.15), 1)); }))) {
{
(void)({ const Value t272304 = act5_112693; ({ const Value t272305[] = {get(l_112697, NM(152), SITE(179129))}; invoke(t272304, NM(2), SITE(179130), t272305, uint32_t(1)); }); });
(void)({ const Value t272306 = TX(2); set(l_112697, NM(152), t272306, SITE(179131)); t272306; });
}
}
if (truthy(({ const Value t272308 = ({ const Value t272307 = shifting_112695; !truthy(t272307) ? t272307 : Value(less(get(l_112697, NM(174), SITE(179132)), Value(0.3), 1)); }); !truthy(t272308) ? t272308 : Value(less(get(l_112697, NM(174), SITE(179133)), Value(0.4), 0)); }))) {
(void)({ const double t272309 = 0.3; set(l_112697, NM(174), Value(t272309), SITE(179134)); t272309; });
}
if (less(get(l_112697, NM(174), SITE(179135)), Value(0.85), 1)) {
(void)({ const Value t272310 = null; set(self, NM(407), t272310, SITE(179136)); t272310; });
}
return (less(get(l_112697, NM(174), SITE(179139)), Value(0.4), 0) ? ({ const Value t272311[] = {Value((num(get(l_112697, NM(174), SITE(179137))) / 0.08))}; call(G.clamp31_5506, undefined, t272311, uint32_t(1)); }) : ({ const Value t272312[] = {Value((1.0 - ((num(get(l_112697, NM(174), SITE(179138))) - 0.4) / 0.45)))}; call(G.clamp31_5506, undefined, t272312, uint32_t(1)); }));
}
// function 166635
Value w19680(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_112988 = c.fn->held_()[0];  Value a2_112995 = c[0]; Value b_112996 = c[1]; Value o_112997 = c[2]; 
Value B14_112998 = ({ const Value t273320 = get(({ const Value t273318 = global(NM(50), SITE(180103)); ({ const Value t273319[] = {H7_112988}; invoke(t273318, NM(463), SITE(180104), t273319, uint32_t(1)); }); }), NM(1274), SITE(180105)); ({ const Value t273321[] = {H7_112988, a2_112995, b_112996, o_112997}; invoke(t273320, NM(467), SITE(180106), t273321, uint32_t(4)); }); });
(void)({ const Value t273322 = B14_112998; const Value t273324 = get(t273322, NM(60), SITE(180107)); const double t273325 = (num(t273324) - G.ROOM13_5537); set(t273322, NM(60), Value(t273325), SITE(180108)); t273325; });
(void)({ const Value t273326 = B14_112998; const Value t273328 = get(t273326, NM(129), SITE(180109)); const Value t273329 = add(t273328, Value(G.ROOM13_5537)); set(t273326, NM(129), t273329, SITE(180110)); t273329; });
return B14_112998;
}
// function 168745
Value w19870(const Call& c) { (void)c;     Value q3_113911 = c[0]; 
return element(q3_113911, 1.0);
}
// function 168923
Value w19889(const Call& c) { (void)c;   const Value lay5_113729 = c.fn->held_()[0]; const double y_113719 = num(c.fn->held_()[1]); const Value l1_113771 = c.fn->held_()[2];  Value L5_113976 = c[0]; Value k_113977 = c[1]; 
return ({ const Value t277010[] = {Value((y_113719 + (num(k_113977) * 18.0))), f19886(L5_113976), l1_113771}; call(lay5_113729, undefined, t277010, uint32_t(3)); });
}
// crooked 169007
double f19899(Value v_113994) { Globals& G = *now_; 
return ({ double t277087 = (-G.SLANT_5589); Jmax(t277087, Jmin(G.SLANT_5589, num(v_113994))); });
}
// function 169993
Value w20006(const Call& c) { (void)c;     Value b_114452 = c[0]; Value i_114453 = c[1]; 
return (truthy(({ const Value t278292 = get(b_114452, NM(3045), SITE(185376)); truthy(t278292) ? t278292 : Value(less(get(b_114452, NM(114), SITE(185377)), Value(0.3), 1)); })) ? i_114453 : Value((-1.0)));
}
// clamp40 170121
Value w20016(const Call& c) { (void)c;     Value x_114487 = c[0]; Value t278395 = c[1]; if (t278395.undef()) t278395 = Value(0.0); Value a2_114488 = t278395; Value t278396 = c[2]; if (t278396.undef()) t278396 = Value(1.0); Value b_114489 = t278396; 
return (less(x_114487, a2_114488, 0) ? a2_114488 : (less(x_114487, b_114489, 1) ? b_114489 : x_114487));
}
// step 170500
Value w20043(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114603 = c[0]; Value H7_114604 = c[1]; Value front7_114605 = c[2]; Value back6_114606 = c[3]; 
(void)({ const Value t278792 = self; ({ const Value t278793[] = {front7_114605}; invoke(t278792, NM(204), SITE(185778), t278793, uint32_t(1)); }); });
Value X_114607 = get(self, NM(1565), SITE(185779)); Value l_114608 = get(self, NM(117), SITE(185780)); Value T6_114609 = get(self, NM(807), SITE(185781));
{ double i_114610 = (num(lengthOf(l_114608, SITE(185782))) - 1.0);
for (; (i_114610 >= 0.0); (i_114610 = (i_114610 - 1.0))) {
if ((({ Value t278795 = get(element(l_114608, i_114610), NM(103), SITE(185783)); less(t278795, Value((num(back6_114606) - G.BEHIND2_5642)), 0); }) || ({ double t278797 = ({ Value t278796 = get(element(l_114608, i_114610), NM(103), SITE(185784)); (num(t278796) - num(get(X_114607, NM(461), SITE(185785)))); }); less(Value(t278797), add(get(X_114607, NM(85), SITE(185786)), Value(2200.0)), 1); }))) {
(void)({ const Value t278798 = l_114608; ({ const Value t278799[] = {Value(i_114610), Value(1.0)}; invoke(t278798, NM(540), SITE(185787), t278799, uint32_t(2)); }); });
}
} }
{ double i_114611 = 0.0;
for (; ({ double t278801 = i_114611; less(Value(t278801), lengthOf(l_114608, SITE(185788)), 0); }); (i_114611 = (i_114611 + 1.0))) {
{
Value o_114612 = element(l_114608, i_114611); double x_114613 = ({ Value t278802 = get(o_114612, NM(103), SITE(185789)); (num(t278802) - num(get(X_114607, NM(461), SITE(185790)))); }); Value k_114614 = ({ const Value t278803 = X_114607; ({ const Value t278804[] = {Value(x_114613)}; invoke(t278803, NM(152), SITE(185791), t278804, uint32_t(1)); }); });
if ((({ const Value t278805 = o_114612; const Value t278807 = get(t278805, NM(256), SITE(185792)); const double t278808 = (num(t278807) - num(dt_114603)); set(t278805, NM(256), Value(t278808), SITE(185793)); t278808; }) <= 0.0)) {
{
(void)({ const double t278809 = 0.5; set(o_114612, NM(256), Value(t278809), SITE(185794)); t278809; });
(void)({ const double t278826 = ({ Value t278824 = ({ const Value t278810 = T6_114609; ({ const Value t278811[] = {o_114612, ({ const Value t278812 = get(T6_114609, NM(762), SITE(185795)); ({ const Value t278813[] = {get(o_114612, NM(103), SITE(185796))}; invoke(t278812, NM(81), SITE(185797), t278813, uint32_t(1)); }); })}; invoke(t278810, NM(1521), SITE(185798), t278811, uint32_t(2)); }); }); Value t278825 = ({ const Value t278814 = T6_114609; ({ const Value t278815[] = {o_114612, ({ const Value t278816 = get(T6_114609, NM(762), SITE(185799)); ({ const Value t278817[] = {add(({ Value t278818 = get(o_114612, NM(103), SITE(185800)); add(t278818, Value((num(get(o_114612, NM(296), SITE(185801))) * 2.0))); }), Value(20.0))}; invoke(t278816, NM(81), SITE(185802), t278817, uint32_t(1)); }); })}; invoke(t278814, NM(1521), SITE(185803), t278815, uint32_t(2)); }); }); Jmin(Jmin(num(t278824), num(t278825)), num(({ const Value t278819 = T6_114609; ({ const Value t278820[] = {o_114612, ({ const Value t278821 = get(T6_114609, NM(762), SITE(185804)); ({ const Value t278822[] = {add(({ Value t278823 = get(o_114612, NM(103), SITE(185805)); add(t278823, Value((num(get(o_114612, NM(296), SITE(185806))) * 4.0))); }), Value(40.0))}; invoke(t278821, NM(81), SITE(185807), t278822, uint32_t(1)); }); })}; invoke(t278819, NM(1521), SITE(185808), t278820, uint32_t(2)); }); }))); }); set(o_114612, NM(2621), Value(t278826), SITE(185809)); t278826; });
double N8_114624 = ({ Value t278830 = element(get(X_114607, NM(659), SITE(185810)), k_114614); Jmin(num(t278830), num(({ Value t278829 = get(X_114607, NM(659), SITE(185811)); element(t278829, ({ const Value t278827 = X_114607; ({ const Value t278828[] = {Value((x_114613 + 260.0))}; invoke(t278827, NM(152), SITE(185812), t278828, uint32_t(1)); }); })); }))); });
if (less(Value(N8_114624), get(o_114612, NM(753), SITE(185813)), 2)) {
{
(void)({ const double t278831 = Jmax(0.0, (N8_114624 - 1.0)); set(o_114612, NM(753), Value(t278831), SITE(185814)); t278831; });
(void)({ const double t278832 = 1.0; set(o_114612, NM(626), Value(t278832), SITE(185815)); t278832; });
(void)({ const double t278833 = 99.0; set(o_114612, NM(4238), Value(t278833), SITE(185816)); t278833; });
(void)({ const double t278834 = 30.0; set(o_114612, NM(605), Value(t278834), SITE(185817)); t278834; });
}
}
(void)({ const Value t278835 = get(o_114612, NM(2621), SITE(185818)); set(o_114612, NM(1521), t278835, SITE(185819)); t278835; });
(void)({ const Value t278836 = self; ({ const Value t278837[] = {o_114612, H7_114604, Value(x_114613), k_114614}; invoke(t278836, NM(15), SITE(185820), t278837, uint32_t(4)); }); });
if (!truthy(get(o_114612, NM(1298), SITE(185821)))) {
(void)({ const Value t278838 = self; ({ const Value t278839[] = {o_114612, H7_114604, Value(x_114613), k_114614}; invoke(t278838, NM(2975), SITE(185822), t278839, uint32_t(4)); }); });
}
}
}
Value yl_114615 = (less(get(o_114612, NM(3806), SITE(185826)), Value(40.0), 1) ? get(o_114612, NM(8), SITE(185823)) : ({ const Value t278840 = X_114607; ({ const Value t278841[] = {get(o_114612, NM(753), SITE(185824)), Value(x_114613)}; invoke(t278840, NM(8), SITE(185825), t278841, uint32_t(2)); }); }));
Value want_114616 = get(o_114612, NM(2621), SITE(185827)); double gap3_114617 = 1000000000.0; double hard_114618 = 2.6;
{ double j_114625 = 0.0;
for (; ({ double t278843 = j_114625; less(Value(t278843), get(H7_114604, NM(126), SITE(185828)), 0); }); (j_114625 = (j_114625 + 1.0))) {
{
Value b_114626 = ({ Value t278844 = get(H7_114604, NM(292), SITE(185829)); element(t278844, j_114625); });
if (equal(b_114626, o_114612)) {
continue;
}
double ds_114627 = ({ Value t278845 = get(b_114626, NM(103), SITE(185830)); (num(t278845) - num(get(o_114612, NM(103), SITE(185831)))); });
if ((((ds_114627 <= 0.0) || (ds_114627 > 110.0)) || ({ double t278849 = ({ double t278847 = std::fabs(({ Value t278846 = get(b_114626, NM(8), SITE(185832)); (num(t278846) - num(get(o_114612, NM(8), SITE(185833)))); })); Jmin(t278847, std::fabs((num(get(b_114626, NM(8), SITE(185834))) - num(yl_114615)))); }); (t278849 > ((num(({ Value t278848 = get(b_114626, NM(4), SITE(185835)); add(t278848, get(o_114612, NM(4), SITE(185836))); })) / 2.0) + 0.1)); }))) {
continue;
}
double g_114628 = (ds_114627 - (num(({ Value t278850 = get(b_114626, NM(85), SITE(185837)); add(t278850, get(o_114612, NM(85), SITE(185838))); })) / 2.0));
if (equal(b_114626, get(o_114612, NM(1298), SITE(185839)))) {
{
double n3_114630 = ({ Value t278855 = add(({ Value t278853 = ({ const Value t278851[] = {o_114612}; call(G.halfWide_5207, undefined, t278851, uint32_t(1)); }); add(t278853, ({ const Value t278852[] = {b_114626}; call(G.halfWide_5207, undefined, t278852, uint32_t(1)); })); }), Value(0.15)); (num(t278855) - std::fabs(({ Value t278854 = get(b_114626, NM(8), SITE(185840)); (num(t278854) - num(get(o_114612, NM(8), SITE(185841)))); }))); });
if ((!equal(get(o_114612, NM(762), SITE(185842)), null) && (n3_114630 <= 0.0))) {
{
(void)(want_114616 = Value(({ Value t278856 = want_114616; Jmin(num(t278856), num(add(get(b_114626, NM(296), SITE(185843)), Value(9.0)))); })));
continue;
}
}
if ((!equal(get(o_114612, NM(762), SITE(185844)), null) && ((g_114628 - 0.8) > (n3_114630 / 0.5)))) {
{
(void)(want_114616 = Value(({ Value t278857 = want_114616; Jmin(num(t278857), num(add(get(b_114626, NM(296), SITE(185845)), Value(Jmax(1.5, ((g_114628 - 0.8) / ((n3_114630 / 1.1) + 0.4))))))); })));
continue;
}
}
double c3_114631 = ({ Value t278858 = get(o_114612, NM(296), SITE(185846)); (num(t278858) - num(get(b_114626, NM(296), SITE(185847)))); });
if ((c3_114631 > 0.0)) {
(void)(hard_114618 = Jmax(hard_114618, Jmin(7.5, ((((1.3 * c3_114631) * c3_114631) / 2.0) / Jmax(0.5, (g_114628 - 6.0))))));
}
(void)(want_114616 = Value(({ Value t278859 = want_114616; Jmin(num(t278859), num(add(get(b_114626, NM(296), SITE(185848)), Value(std::sqrt((3.0 * Jmax(0.0, (g_114628 - 9.0)))))))); })));
(void)(gap3_114617 = Jmin(gap3_114617, g_114628));
if (truthy(({ const bool t278862 = ((less(get(b_114626, NM(296), SITE(185849)), Value((-0.3)), 0) && (g_114628 < 5.0)) && less(get(o_114612, NM(296), SITE(185850)), Value(0.5), 0)); !t278862 ? Value(t278862) : ({ const Value t278860 = self; ({ const Value t278861[] = {o_114612, H7_114604}; invoke(t278860, NM(1507), SITE(185851), t278861, uint32_t(2)); }); }); }))) {
{
(void)(want_114616 = Value(0.0));
(void)({ const Value t278863 = o_114612; const Value t278865 = get(t278863, NM(103), SITE(185852)); const Value t278866 = add(t278865, Value(((num(get(b_114626, NM(296), SITE(185853))) - 0.6) * num(dt_114603)))); set(t278863, NM(103), t278866, SITE(185854)); t278866; });
}
}
continue;
}
}
double c2_114629 = ({ Value t278867 = get(o_114612, NM(296), SITE(185855)); (num(t278867) - num(get(b_114626, NM(296), SITE(185856)))); });
if ((c2_114629 > 0.0)) {
(void)(hard_114618 = Jmax(hard_114618, Jmin(7.5, ((((1.3 * c2_114629) * c2_114629) / 2.0) / Jmax(0.5, (g_114628 - 2.0))))));
}
if ((g_114628 < gap3_114617)) {
{
(void)(gap3_114617 = g_114628);
double r4_114632 = ((g_114628 - 3.0) - ({ double t278868 = (truthy(get(b_114626, NM(3931), SITE(185857))) ? 0.9 : 1.5); (t278868 * num(get(o_114612, NM(296), SITE(185858)))); }));
(void)(want_114616 = Value(({ Value t278869 = want_114616; Jmin(num(t278869), num(((r4_114632 > 0.0) ? add(get(b_114626, NM(296), SITE(185859)), Value(std::sqrt((3.0 * r4_114632)))) : Value(Jmax(0.0, num(add(get(b_114626, NM(296), SITE(185860)), Value((0.35 * r4_114632))))))))); })));
}
}
}
} }
if (truthy(({ const bool t278870 = less(get(o_114612, NM(4238), SITE(185861)), Value(9.0), 1); !t278870 ? Value(t278870) : get(o_114612, NM(626), SITE(185862)); }))) {
{
bool free4_114633 = true;
{ double j_114634 = 0.0;
for (; (({ double t278872 = j_114634; less(Value(t278872), get(H7_114604, NM(126), SITE(185863)), 0); }) && free4_114633); (j_114634 = (j_114634 + 1.0))) {
{
Value b_114635 = ({ Value t278873 = get(H7_114604, NM(292), SITE(185864)); element(t278873, j_114634); });
if (((!equal(b_114635, o_114612) && ({ double t278876 = std::fabs(({ Value t278874 = get(b_114635, NM(103), SITE(185865)); (num(t278874) - num(get(o_114612, NM(103), SITE(185866)))); })); (t278876 < ((num(({ Value t278875 = get(b_114635, NM(85), SITE(185867)); add(t278875, get(o_114612, NM(85), SITE(185868))); })) / 2.0) + 3.0)); })) && ({ double t278878 = std::fabs((num(get(b_114635, NM(8), SITE(185869))) - num(yl_114615))); (t278878 < ((num(({ Value t278877 = get(b_114635, NM(4), SITE(185870)); add(t278877, get(o_114612, NM(4), SITE(185871))); })) / 2.0) + 0.2)); }))) {
{
(void)(free4_114633 = false);
if (({ Value t278879 = get(b_114635, NM(103), SITE(185872)); less(t278879, get(o_114612, NM(103), SITE(185873)), 2); })) {
(void)(want_114616 = Value(({ Value t278880 = want_114616; Jmin(num(t278880), Jmax(4.0, num(add(get(b_114635, NM(296), SITE(185874)), Value(3.0))))); })));
}
}
}
}
} }
if (free4_114633) {
(void)({ const double t278881 = 0.0; set(o_114612, NM(4238), Value(t278881), SITE(185875)); t278881; });
}
}
}
if (less(get(o_114612, NM(3806), SITE(185876)), Value(40.0), 1)) {
{
(void)(want_114616 = Value(0.0));
if (({ Value t278883 = get(o_114612, NM(8), SITE(185877)); less(t278883, ({ Value t278882 = element(get(X_114607, NM(526), SITE(185878)), k_114614); add(t278882, Value((num(get(o_114612, NM(4), SITE(185879))) * 0.3))); }), 1); })) {
(void)(hard_114618 = Jmin(hard_114618, 0.9));
}
}
}
Value a2_114619 = ({ const Value t278884[] = {Value((({ Value t278885 = want_114616; (num(t278885) - num(get(o_114612, NM(296), SITE(185880)))); }) * 1.1)), Value((-hard_114618)), ({ const Value t278886 = get(o_114612, NM(854), SITE(185881)); truthy(t278886) ? t278886 : Value(1.2); })}; call(G.clamp4_264, undefined, t278884, uint32_t(3)); });
(void)({ const double t278888 = Jmax(0.0, num(({ Value t278887 = get(o_114612, NM(296), SITE(185882)); add(t278887, Value((num(a2_114619) * num(dt_114603)))); }))); set(o_114612, NM(296), Value(t278888), SITE(185883)); t278888; });
(void)({ const Value t278890 = (less(a2_114619, Value((-0.6)), 0) ? ({ const Value t278889[] = {Value(((-num(a2_114619)) / 5.0))}; call(G.clamp4_264, undefined, t278889, uint32_t(1)); }) : Value(0.0)); set(o_114612, NM(392), t278890, SITE(185884)); t278890; });
Value y_114620 = (less(get(o_114612, NM(3806), SITE(185890)), Value(40.0), 1) ? Value(({ Value t278891 = element(get(X_114607, NM(526), SITE(185885)), k_114614); (num(t278891) - (num(get(o_114612, NM(4), SITE(185886))) * 0.3)); })) : ({ const Value t278894 = get(o_114612, NM(762), SITE(185887)); !t278894.none() ? t278894 : ({ const Value t278892 = X_114607; ({ const Value t278893[] = {get(o_114612, NM(753), SITE(185888)), Value(x_114613)}; invoke(t278892, NM(8), SITE(185889), t278893, uint32_t(2)); }); }); })); double d_114621 = ({ Value t278896 = (truthy(({ const Value t278895 = get(o_114612, NM(626), SITE(185892)); !truthy(t278895) ? t278895 : Value(less(get(o_114612, NM(4238), SITE(185893)), Value(0.0), 1)); })) ? get(o_114612, NM(8), SITE(185891)) : y_114620); (num(t278896) - num(get(o_114612, NM(8), SITE(185894)))); });
if (less(get(o_114612, NM(4238), SITE(185895)), Value(0.0), 1)) {
(void)({ const Value t278897 = o_114612; const Value t278899 = get(t278897, NM(4238), SITE(185896)); const double t278900 = (num(t278899) - num(dt_114603)); set(t278897, NM(4238), Value(t278900), SITE(185897)); t278900; });
}
double top3_114622 = (!equal(get(o_114612, NM(762), SITE(185900)), null) ? Jmin((0.5 * num(get(o_114612, NM(296), SITE(185898)))), 1.6) : Jmin((0.12 * num(get(o_114612, NM(296), SITE(185899)))), 1.3)); Value u_114623 = ({ const Value t278901[] = {Value((d_114621 * 0.9)), Value((-top3_114622)), Value(top3_114622)}; call(G.clamp4_264, undefined, t278901, uint32_t(3)); });
(void)({ const Value t278902 = o_114612; const Value t278904 = get(t278902, NM(861), SITE(185901)); const Value t278905 = add(t278904, ({ const Value t278906[] = {Value((num(u_114623) - num(get(o_114612, NM(861), SITE(185902))))), Value(((-2.2) * num(dt_114603))), Value((2.2 * num(dt_114603)))}; call(G.clamp4_264, undefined, t278906, uint32_t(3)); })); set(t278902, NM(861), t278905, SITE(185903)); t278905; });
(void)({ const Value t278907 = y_114620; set(o_114612, NM(428), t278907, SITE(185904)); t278907; });
(void)({ const Value t278908 = o_114612; const Value t278910 = get(t278908, NM(8), SITE(185905)); const Value t278911 = add(t278910, Value((num(get(o_114612, NM(861), SITE(185906))) * num(dt_114603)))); set(t278908, NM(8), t278911, SITE(185907)); t278911; });
(void)({ const Value t278912 = o_114612; const Value t278914 = get(t278912, NM(103), SITE(185908)); const Value t278915 = add(t278914, Value((num(get(o_114612, NM(296), SITE(185909))) * num(dt_114603)))); set(t278912, NM(103), t278915, SITE(185910)); t278915; });
if (truthy(({ const Value t278917 = ({ const Value t278916 = get(o_114612, NM(626), SITE(185911)); !truthy(t278916) ? t278916 : Value((std::fabs((num(get(o_114612, NM(8), SITE(185912))) - num(y_114620))) < 0.2)); }); !truthy(t278917) ? t278917 : Value(less(get(o_114612, NM(4238), SITE(185913)), Value(0.0), 2)); }))) {
(void)({ const double t278918 = 0.0; set(o_114612, NM(626), Value(t278918), SITE(185914)); t278918; });
}
(void)({ const double t278920 = ({ Value t278919 = get(o_114612, NM(8), SITE(185915)); (num(t278919) / G.LANE_288); }); set(o_114612, NM(81), Value(t278920), SITE(185916)); t278920; });
(void)({ const double t278922 = ({ Value t278921 = get(o_114612, NM(861), SITE(185917)); std::atan2(num(t278921), Jmax(5.0, num(get(o_114612, NM(296), SITE(185918))))); }); set(o_114612, NM(858), Value(t278922), SITE(185919)); t278922; });
}
} }
return undefined;
}
// behind 170587
Value w20044(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114636 = c[0]; Value H7_114637 = c[1]; 
{ double j_114638 = 0.0;
for (; ({ double t278924 = j_114638; less(Value(t278924), get(H7_114637, NM(126), SITE(185920)), 0); }); (j_114638 = (j_114638 + 1.0))) {
{
Value q2_114639 = ({ Value t278925 = get(H7_114637, NM(292), SITE(185921)); element(t278925, j_114638); }); double g_114640 = ({ double t278928 = ({ Value t278926 = get(o_114636, NM(103), SITE(185922)); (num(t278926) - num(get(q2_114639, NM(103), SITE(185923)))); }); (t278928 - (num(({ Value t278927 = get(q2_114639, NM(85), SITE(185924)); add(t278927, get(o_114636, NM(85), SITE(185925))); })) / 2.0)); });
if ((((!equal(q2_114639, o_114636) && (g_114640 > (-1.0))) && (g_114640 < (2.0 + (1.5 * Jmax(0.0, num(get(q2_114639, NM(296), SITE(185926)))))))) && ({ double t278931 = std::fabs(({ Value t278929 = get(q2_114639, NM(8), SITE(185927)); (num(t278929) - num(get(o_114636, NM(8), SITE(185928)))); })); (t278931 < ((num(({ Value t278930 = get(q2_114639, NM(4), SITE(185929)); add(t278930, get(o_114636, NM(4), SITE(185930))); })) / 2.0) + 0.2)); }))) {
return Value(false);
}
}
} }
return Value(true);
}
// sec4 171942
Value w20111(const Call& c) { (void)c;     Value v_114934 = c[0]; 
return ({ const Value t279904 = v_114934; ({ const Value t279905[] = {Value(2.0)}; invoke(t279904, NM(437), SITE(187146), t279905, uint32_t(1)); }); });
}
// act 172331
Value w20231(const Call& c) { (void)c;     Value x_115043 = c[0]; 
(void)({ const double t279963 = 1.0; set(get(x_115043, NM(116), SITE(187256)), NM(2231), Value(t279963), SITE(187257)); t279963; });
return undefined;
}
// ask 172645
Value w20317(const Call& c) { (void)c;     Value x_115127 = c[0]; 
return (truthy(get(get(x_115127, NM(116), SITE(187369)), NM(1899), SITE(187370))) ? listed({TX(15727), listed({listed({TX(15728), TX(15729), TX(15730)}), listed({TX(3143), TX(15731), TX(15168)})})}) : null);
}
// function 172838
Value w20384(const Call& c) { (void)c;     Value x_115192 = c[0]; 
return Value((less(get(x_115192, NM(126), SITE(187513)), Value(3.0), 1) && less(get(x_115192, NM(126), SITE(187514)), Value(9.0), 0)));
}
// function 172839
Value w20387(const Call& c) { (void)c;     Value x_115195 = c[0]; 
return Value((less(get(x_115195, NM(126), SITE(187516)), Value(9.0), 1) && less(get(x_115195, NM(126), SITE(187517)), Value(19.0), 0)));
}
// ok 173088
Value w20399(const Call& c) { (void)c;     Value q2_115210 = c[0]; 
return get(q2_115210, NM(2271), SITE(187536));
}
// order 174506
Value w20697(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115669 = c[0]; Value i_115670 = c[1]; Value v_115671 = c[2]; 
(void)({ const Value t280978[] = {s2_115669}; call(G.free2_5926, undefined, t280978, uint32_t(1)); });
(void)(i_115670 = Value(num(i_115670)));
(void)({ const Value t280979[] = {({ const Value t280984 = ({ const Value t280980[] = {i_115670}; call(G.forNew_5831, undefined, t280980, uint32_t(1)); }); !truthy(t280984) ? t280984 : Value(({ Value t280983 = get(({ Value t280981 = G.CARS6_5749; element(t280981, i_115670); }), NM(2178), SITE(188170)); less(t280983, ({ const Value t280982[] = {s2_115669}; call(G.tier_5908, undefined, t280982, uint32_t(1)); }), 2); })); }), TX(16031)}; call(G.need2_5925, undefined, t280979, uint32_t(2)); });
(void)({ const Value t280985[] = {Value(less(lengthOf(get(s2_115669, NM(1516), SITE(188171)), SITE(188172)), Value(4.0), 0)), TX(16013)}; call(G.need2_5925, undefined, t280985, uint32_t(2)); });
(void)({ const Value t280986[] = {element(({ Value t280987 = G.PAINTS_371; element(t280987, i_115670); }), v_115671), TX(16032)}; call(G.need2_5925, undefined, t280986, uint32_t(2)); });
Value p_115672 = ({ const Value t280988[] = {s2_115669, i_115670}; call(G.newPrice_5830, undefined, t280988, uint32_t(2)); });
(void)({ const Value t280989[] = {s2_115669, p_115672}; call(G.cash_5928, undefined, t280989, uint32_t(2)); });
(void)f5774(s2_115669, Value((-num(p_115672))), TX(3573));
Value car3_115673 = f5776(s2_115669, i_115670, Value(0.0));
(void)({ const Value t280990 = global(NM(50), SITE(188173)); ({ const Value t280991[] = {car3_115673, made(SHAPE(2833), {Value(98.0), Value(98.0), Value(98.0), Value(100.0), Value(98.0), Value(array()), Value(0.0), Value(100.0), Value(100.0), p_115672, Value(num(v_115671)), add(({ const Value t280992[] = {s2_115669}; call(G.stamp2_5852, undefined, t280992, uint32_t(1)); }), Value(2.0)), Value(1.0), made(SHAPE(912), {get(({ Value t280993 = G.CARS6_5749; element(t280993, i_115670); }), NM(459), SITE(188174)), Value(98.0)}), glue({TX(16033), ({ const Value t280994[] = {i_115670}; call(G.carName_5755, undefined, t280994, uint32_t(1)); }), TX(2835), ({ const Value t280996 = get(element(({ Value t280995 = G.PAINTS_371; element(t280995, i_115670); }), v_115671), NM(126), SITE(188175)); invoke(t280996, NM(2208), SITE(188176), nullptr, uint32_t(0)); }), TX(16034), ({ const Value t280997[] = {i_115670, TX(3534), TX(3535)}; call(G.by2_5766, undefined, t280997, uint32_t(3)); }), TX(16035)})})}; invoke(t280990, NM(55), SITE(188177), t280991, uint32_t(2)); }); });
(void)({ const Value t280998 = get(s2_115669, NM(1516), SITE(188178)); ({ const Value t280999[] = {car3_115673}; invoke(t280998, NM(2), SITE(188179), t280999, uint32_t(1)); }); });
(void)({ Value t281002 = get(s2_115669, NM(2158), SITE(188182)); ({ const Value t281001 = add(({ const Value t281000 = get(get(s2_115669, NM(2158), SITE(188180)), NM(2362), SITE(188181)); truthy(t281000) ? t281000 : Value(0.0); }), Value(1.0)); set(t281002, NM(2362), t281001, SITE(188183)); t281001; }); });
(void)({ const Value t281003[] = {s2_115669, glue({TX(16036), ({ const Value t281004[] = {i_115670}; call(G.carName_5755, undefined, t281004, uint32_t(1)); }), TX(3788), ({ const Value t281006 = get(element(({ Value t281005 = G.PAINTS_371; element(t281005, i_115670); }), v_115671), NM(126), SITE(188184)); invoke(t281006, NM(2208), SITE(188185), nullptr, uint32_t(0)); }), TX(3039), ({ const Value t281007[] = {p_115672}; call(G.money_5738, undefined, t281007, uint32_t(1)); }), TX(16037)})}; call(G.note_5815, undefined, t281003, uint32_t(2)); });
return undefined;
}
// swap 174695
Value w20714(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115739 = c[0]; Value id_115740 = c[1]; Value k_115741 = c[2]; 
(void)({ const Value t281297[] = {s2_115739}; call(G.free2_5926, undefined, t281297, uint32_t(1)); });
Value c2_115742 = ({ const Value t281298[] = {s2_115739, id_115740}; call(G.own8_5853, undefined, t281298, uint32_t(2)); }); Value n3_115743 = ({ Value t281300; t281300 = ({ Value t281302 = ({ const Value t281301 = c2_115742; if (t281301.none()) goto L281299; get(t281301, NM(1090), SITE(188401)); }); element(t281302, num(k_115741)); }); L281299: t281300; });
(void)({ const Value t281303[] = {n3_115743, TX(3199)}; call(G.need2_5925, undefined, t281303, uint32_t(2)); });
(void)({ Value t281305 = get(c2_115742, NM(1090), SITE(188403)); double t281306 = num(k_115741); ({ const Value t281304 = get(c2_115742, NM(1845), SITE(188402)); put(t281305, Value(t281306), t281304); t281304; }); });
(void)({ const Value t281307 = n3_115743; set(c2_115742, NM(1845), t281307, SITE(188404)); t281307; });
return undefined;
}
// function 176378
Value w20859(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116066 = c.fn->held_()[0];  Value o_116077 = c[0]; Value k_116078 = c[1]; 
return ({ const Value t282437[] = {({ const Value t282438[] = {get(o_116077, NM(1633), SITE(189385))}; call(G.cap3_5812, undefined, t282438, uint32_t(1)); }), listed({TX(16305), k_116078}), made(SHAPE(2850), {get(o_116077, NM(145), SITE(189386)), glue({get(o_116077, NM(39), SITE(189387)), TX(16112), get(o_116077, NM(1091), SITE(189388)), TX(16306), ({ const Value t282439[] = {Value(({ Value t282440 = get(o_116077, NM(1085), SITE(189389)); (num(t282440) - num(get(o_116077, NM(145), SITE(189390)))); }))}; call(G.money_5738, undefined, t282439, uint32_t(1)); }), TX(16307)}), (less(lengthOf(get(s2_116066, NM(2160), SITE(189391)), SITE(189392)), Value(2.0), 3) ? TX(16107) : TX(2))})}; call(G.ch_5995, undefined, t282437, uint32_t(3)); });
}
// function 176511
Value w20947(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_116208 = c.fn->held_()[0];  Value k2_116251 = c[0]; 
return ({ const Value t283362[] = {({ const Value t283363[] = {now4_116208, k2_116251}; call(G.ofWorth_5878, undefined, t283363, uint32_t(2)); })}; call(G.money_5738, undefined, t283362, uint32_t(1)); });
}
// function 177629
Value w21127(const Call& c) { (void)c;   const double e_116632 = num(c.fn->held_()[0]); const double u_116631 = num(c.fn->held_()[1]); const double q2_116630 = num(c.fn->held_()[2]); Box* n3_116629 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value c2_116626 = c.fn->held_()[4];  Value p2_116633 = c[0]; 
return ({ const Value t284493 = p2_116633; ({ const Value t284494[] = {Value((0.04 + e_116632)), Value((0.02 + ((0.24 * u_116631) * (0.4 + (0.6 * q2_116630))))), Value((0.006 + (0.012 * Jmod((num(n3_116629->v) * 0.23), 1.0)))), get(get(c2_116626, NM(103), SITE(191694)), NM(159), SITE(191695)), Value(0.0)}; invoke(t284493, NM(171), SITE(191696), t284494, uint32_t(5)); }); });
}
// tugs 178194
Value w21199(const Call& c) { Globals& G = *now_; (void)c;     Value a2_116857 = c[0]; Value b_116858 = c[1]; 
Value l_116859 = Value(array());
{ double q2_116860 = (M_PI / 14.0);
for (; ({ double t285071 = q2_116860; (t285071 < (num(b_116858) - 0.3)); }); (void)(q2_116860 = ({ double t285069 = q2_116860; (t285069 + (G.TAU29_2419 / 7.0)); }))) {
if (less(Value(q2_116860), a2_116857, 3)) {
(void)({ const Value t285072 = l_116859; ({ const Value t285073[] = {Value(q2_116860)}; invoke(t285072, NM(2), SITE(192259), t285073, uint32_t(1)); }); });
}
} }
return l_116859;
}
// function 179080
Value w21326(const Call& c) { (void)c;     Value c2_117119 = c[0]; 
if (!equal(get(get(c2_117119, NM(103), SITE(192691)), NM(2443), SITE(192692)), TX(4260))) {
return undefined;
}
(void)({ const Value t285732 = c2_117119; ({ const Value t285733[] = {TX(4260), Value(function(w21327, "", 1, {c2_117119}, 2))}; invoke(t285732, NM(2445), SITE(192693), t285733, uint32_t(2)); }); });
return undefined;
}
// block6 179120
Value w21335(const Call& c) { Globals& G = *now_; (void)c;     Value p_117138 = c[0]; Value c2_117139 = c[1]; Value x_117140 = c[2]; Value hook_117141 = c[3]; Value t285790 = c[4]; if (t285790.undef()) t285790 = Value(0.0); Value a2_117142 = t285790; Value t285791 = c[5]; if (t285791.undef()) t285791 = Value(0.0); Value t_117143 = t285791; Value t285792 = c[6]; if (t285792.undef()) t285792 = Value(0.0); Value pull2_117144 = t285792; Value t285793 = c[7]; if (t285793.undef()) t285793 = Value(1.0); Value side8_117145 = t285793; 
return ({ const Value t285794 = p_117138; ({ const Value t285795[] = {({ const Value t285796 = c2_117139; ({ const Value t285797[] = {x_117140}; invoke(t285796, NM(481), SITE(192758), t285797, uint32_t(1)); }); }), Value(({ Value t285799 = get(get(c2_117139, NM(806), SITE(192759)), NM(8), SITE(192760)); (num(t285799) - ({ double t285798 = G.BEAM2_6095; (t285798 * num(get(get(c2_117139, NM(806), SITE(192761)), NM(152), SITE(192762)))); })); })), Value(function(w21336, "", 1, {hook_117141, a2_117142, t_117143, pull2_117144, side8_117145}, 2))}; invoke(t285794, NM(81), SITE(192763), t285795, uint32_t(3)); }); });
}
// things 179492
Value w21436(const Call& c) { Globals& G = *now_; (void)c;      
return G.things19_6210;
}
// HALF 179500
Value w21439(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF7_6158);
}
// function 179889
Value w21467(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117356 = c.fn->held_()[0]; const Value P15_117358 = c.fn->held_()[1]; const double L5_117361 = num(c.fn->held_()[2]); const double u_117357 = num(c.fn->held_()[3]);  Value p_117364 = c[0]; 
return ({ const Value t286344 = p_117364; ({ const Value t286345[] = {({ Value t286346 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0), Value(13.0)}); element(t286346, Jmod(std::floor((num(get(c2_117356, NM(174), SITE(193173))) / 27.0)), 5.0)); }), ({ const Value t286347[] = {Value((num(get(P15_117358, NM(12), SITE(193174))) - 2.6)), add(add(get(P15_117358, NM(12), SITE(193175)), Value(L5_117361)), Value(1.0)), Value(u_117357)}; call(G.mix22_6152, undefined, t286347, uint32_t(3)); }), Value(0.0), Value(0.42), made(SHAPE(1873), {Value(0.0), Value(1.0), Value((u_117357 * 60.0))})}; invoke(t286344, NM(1146), SITE(193176), t286345, uint32_t(5)); }); });
}
// function 180045
Value w21501(const Call& c) { (void)c;     Value t_117460 = c[0]; 
return get(t_117460, NM(91), SITE(193400));
}
// function 180665
Value w21549(const Call& c) { (void)c;   const Value t_117593 = c.fn->held_()[0];  Value p_117597 = c[0]; 
double f3_117598 = (0.5 + (0.5 * std::sin((num(t_117593) * 40.0))));
(void)({ const Value t287046 = p_117597; ({ const Value t287047[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(((0.02 * f3_117598) + 0.006))}), listed({Value((-0.024)), Value((-0.012))})}), TX(17069), Value(0.0)}; invoke(t287046, NM(124), SITE(193666), t287047, uint32_t(3)); }); });
(void)({ const Value t287048 = p_117597; ({ const Value t287049[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(((0.02 * f3_117598) + 0.006))}), listed({Value(0.024), Value((-0.012))})}), TX(17069), Value(0.0)}; invoke(t287048, NM(124), SITE(193667), t287049, uint32_t(3)); }); });
return undefined;
}
// play 181549
Value w21726(const Call& c) { Globals& G = *now_; (void)c;   const Value d_118048 = c.fn->held_()[0];  Value c2_118050 = c[0]; 
return ({ const Value t288343 = (equal(get(d_118048, NM(152), SITE(194516)), TX(2748)) ? G.smells_8404 : (equal(get(d_118048, NM(152), SITE(194515)), TX(4700)) ? G.loses_8406 : G.stops_8401)); ({ const Value t288344[] = {c2_118050, d_118048}; call(t288343, undefined, t288344, uint32_t(2)); }); });
}
// view 182702
Value w21786(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_118219 = c.fn->held_()[0];  Value t_118224 = c[0]; 
return ({ const Value t288609 = a2_118219; ({ const Value t288610[] = {add(t_118224, Value(G.HALF9_6297))}; invoke(t288609, NM(545), SITE(194691), t288610, uint32_t(1)); }); });
}
// function 183104
Value w21825(const Call& c) { (void)c;     Value c2_118306 = c[0]; 
return ({ const Value t288751 = get(get(c2_118306, NM(678), SITE(194787)), NM(1146), SITE(194788)); !truthy(t288751) ? t288751 : Value(less(get(get(c2_118306, NM(678), SITE(194789)), NM(85), SITE(194790)), Value(5.0), 0)); });
}
// at 183278
Value w21879(const Call& c) { (void)c;   const Value h4_118460 = c.fn->held_()[0]; const Value k_118459 = c.fn->held_()[1];  Value t_118463 = c[0]; 
return made(SHAPE(2950), {({ const Value t289153 = h4_118460; ({ const Value t289154[] = {t_118463}; invoke(t289153, NM(81), SITE(195118), t289154, uint32_t(1)); }); }), listed({({ const Value t289155 = k_118459; ({ const Value t289156[] = {t_118463}; invoke(t289155, NM(81), SITE(195119), t289156, uint32_t(1)); }); })})});
}
// at 183381
Value w21909(const Call& c) { Globals& G = *now_; (void)c;   const Value k_118550 = c.fn->held_()[0]; const double x_118549 = num(c.fn->held_()[1]); const Value t0_118552 = c.fn->held_()[2];  Value t_118556 = c[0]; 
Value m3_118557 = ({ const Value t289392 = k_118550; ({ const Value t289393[] = {t_118556}; invoke(t289392, NM(81), SITE(195313), t289393, uint32_t(1)); }); });
if (equal(({ Value t289395; t289395 = ({ const Value t289396 = m3_118557; if (t289396.none()) goto L289394; get(t289396, NM(361), SITE(195314)); }); L289394: t289395; }), TX(4392))) {
(void)f6116(m3_118557, Value((x_118549 + 0.5)), Value((1.0 + (0.045 * num(((Jmod(std::floor(({ double t289398 = ((num(t_118556) - num(t0_118552)) - 0.1); (t289398 / (num(G.TAU79_6308) / 9.0)); })), 3.0) < 2.0) ? ({ const Value t289397[] = {t_118556, add(t0_118552, Value(0.1))}; call(G.swing2_6059, undefined, t289397, uint32_t(2)); }) : Value((-1.0))))))), undefined);
}
return made(SHAPE(1186), {listed({m3_118557})});
}
// function 183401
Value w21923(const Call& c) { (void)c;      
return Value(1.0);
}
// function 183674
Value w21954(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_118650 = c.fn->held_()[0]; Box* kind3_118649 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value c2_118652 = ({ const Value t289675 = x_118650; invoke(t289675, NM(4160), SITE(195566), nullptr, uint32_t(0)); }); Value h4_118653 = ({ Value t289676 = kind3_118649->v; f6663(t289676, get(x_118650, NM(4157), SITE(195567)), undefined); }); Value b_118654 = ({ const Value t289677 = x_118650; ({ const Value t289678[] = {Value(2.0), lengthOf(element(h4_118653, 0.0), SITE(195568)), get(x_118650, NM(4157), SITE(195569))}; invoke(t289677, NM(4158), SITE(195570), t289678, uint32_t(3)); }); });
(void)({ const Value t289679 = h4_118653; ({ const Value t289680[] = {Value(function(w21955, "", 2, {b_118654}, 2))}; invoke(t289679, NM(21), SITE(195571), t289680, uint32_t(1)); }); });
(void)({ const bool t289681 = false; set(c2_118652, NM(4161), Value(t289681), SITE(195572)); t289681; });
(void)({ const Value t289682 = b_118654; set(c2_118652, NM(1788), t289682, SITE(195573)); t289682; });
Value l_118655 = ({ const Value t289683 = x_118650; invoke(t289683, NM(4062), SITE(195574), nullptr, uint32_t(0)); });
(void)({ const Value t289684 = TX(14431); set(l_118655, NM(199), t289684, SITE(195575)); t289684; });
(void)({ const double t289685 = 160.0; set(get(l_118655, NM(4063), SITE(195576)), NM(114), Value(t289685), SITE(195577)); t289685; });
(void)({ const Value t289686 = l_118655; ({ const Value t289687[] = {c2_118652}; invoke(t289686, NM(4053), SITE(195578), t289687, uint32_t(1)); }); });
(void)({ const Value t289688 = c2_118652; ({ const Value t289689[] = {get(self, NM(845), SITE(195579))}; invoke(t289688, NM(4053), SITE(195580), t289689, uint32_t(1)); }); });
return l_118655;
}
// due2 183966
Value w21993(const Call& c) { (void)c;      
return Value(0.0);
}
// room 184817
Value w22128(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_119149 = get(get(get(self, NM(606), SITE(197357)), NM(2855), SITE(197358)), NM(647), SITE(197359));
return (truthy(element(G.ROOM17_6353, r4_119149)) ? r4_119149 : TX(3336));
}
// low9 184974
double f22163(double n3_119235, Value car3_119230) { Globals& G = *now_; 
return (Jround((num(({ const Value t291775[] = {Value(((n3_119235 - num(get(car3_119230, NM(6), SITE(197647)))) / n3_119235))}; call(G.clamp56_6364, undefined, t291775, uint32_t(1)); })) * 10.0)) / 10.0);
}
// function 186173
Value w22346(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_119843 = c.fn->held_()[0]; const Value p_119842 = c.fn->held_()[1];  Value a2_119853 = c[0]; Value n3_119854 = c[1]; 
Value o_119855 = ({ const Value t293159 = G.lot3_6461; ({ const Value t293160[] = {c2_119843, n3_119854}; invoke(t293159, NM(220), SITE(198528), t293160, uint32_t(2)); }); });
for (Walk t293161(listed({Value((-1.0)), Value(1.0)})); t293161.next();) { Value s2_119856 = t293161.now();
{
(void)({ const Value t293162 = p_119842; ({ const Value t293163[] = {listed({listed({add(a2_119853, Value((num(s2_119856) * 0.44))), Value(4.69)}), listed({add(a2_119853, Value((num(s2_119856) * 0.93))), Value(4.61)}), listed({add(a2_119853, Value((num(s2_119856) * 0.92))), Value(4.57)}), listed({add(a2_119853, Value((num(s2_119856) * 0.46))), Value(4.64)})}), (less(o_119855, Value(0.3), 1) ? TX(17522) : TX(1842)), Value(0.0)}; invoke(t293162, NM(124), SITE(198529), t293163, uint32_t(3)); }); });
if (less(o_119855, Value(0.01), 1)) {
(void)({ const Value t293164 = p_119842; ({ const Value t293165[] = {add(a2_119853, Value((num(s2_119856) * 0.7))), Value(4.55), Value(1.1), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(o_119855)))}; invoke(t293164, NM(470), SITE(198530), t293165, uint32_t(5)); }); });
}
}
}
if (less(o_119855, Value(0.01), 1)) {
{
(void)({ const Value t293166 = p_119842; ({ const Value t293167[] = {a2_119853, Value(3.1), Value(2.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.1 * num(o_119855))), Value(2.3)}; invoke(t293166, NM(470), SITE(198531), t293167, uint32_t(6)); }); });
(void)({ const Value t293168 = p_119842; ({ const Value t293169[] = {Value((0.35 * num(o_119855))), Value(function(w22347, "", 1, {a2_119853}, 2))}; invoke(t293168, NM(1200), SITE(198532), t293169, uint32_t(2)); }); });
}
}
return undefined;
}
// land2 187250
Value f22463(double i_120411) { Globals& G = *now_; 
double s2_120412 = double(i32((i_120411 / 10.0)) | i32(0.0)); double q2_120413 = Jmod(i_120411, 10.0);
return ({ const Value t294789[] = {f22462(s2_120412), Value((num(element(G.LOTTIME_6472, s2_120412)) - 0.02)), Value(((q2_120413 + 1.0) / 10.0))}; call(G.mix34_6478, undefined, t294789, uint32_t(3)); });
}
// function 187284
Value w22474(const Call& c) { (void)c;   const double w_120404 = num(c.fn->held_()[0]); const double h4_120405 = num(c.fn->held_()[1]); const double mouth2_120408 = num(c.fn->held_()[2]); const double rot_120406 = num(c.fn->held_()[3]);  Value p_120437 = c[0]; 
return ({ const Value t294829 = p_120437; ({ const Value t294830[] = {Value(0.0), Value(0.0), Value(function(w22475, "", 1, {Value(w_120404), Value(h4_120405), Value(mouth2_120408)}, 2)), Value(rot_120406)}; invoke(t294829, NM(638), SITE(199937), t294830, uint32_t(4)); }); });
}
// live 188912
Value w22708(const Call& c) { Globals& G = *now_; (void)c;     Value p_121308 = c[0]; Value t_121309 = c[1]; 
(void)({ const Value t296932[] = {p_121308, Value(1.9), TX(1171), ({ Obj* t296933 = object(3); t296933->put(NM(174), t_121309); t296933->put(NM(370), Value(1.0)); copyInto(t296933, (less(t_121309, Value(1.8), 0) ? made(SHAPE(1041), {made(SHAPE(1705), {listed({Value(0.36), Value(((-0.3) + (0.03 * num(({ const Value t296934[] = {Value((num(t_121309) * 11.0))}; call(G.sin10_6554, undefined, t296934, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.32))}), Value(0.2)})}) : (less(t_121309, Value(5.4), 0) ? made(SHAPE(636), {TX(1182)}) : made(SHAPE(1041), {made(SHAPE(1705), {listed({Value(0.34), Value((0.02 + ({ double t296936 = (0.05 * Jmax(0.0, num(({ const Value t296935[] = {Value(((num(t_121309) - 5.4) * 6.0))}; call(G.sin10_6554, undefined, t296935, uint32_t(1)); })))); (t296936 * (less(t_121309, Value(7.4), 0) ? 1.0 : 0.0)); })))}), listed({Value(0.24), Value((-0.36))}), Value((-0.05))})})))); Value{t296933}; })}; call(G.man2_6559, undefined, t296932, uint32_t(4)); });
(void)({ const Value t296937[] = {p_121308, Value(5.0), Value(0.6)}; call(G.bar3_6578, undefined, t296937, uint32_t(3)); });
(void)({ const Value t296938[] = {p_121308, Value(2.55)}; call(G.till_6579, undefined, t296938, uint32_t(2)); });
(void)({ const Value t296939 = p_121308; ({ const Value t296940[] = {Value(4.1), Value(0.99), Value(function(w22709, "", 1, {}, 2))}; invoke(t296939, NM(638), SITE(201164), t296940, uint32_t(3)); }); });
return undefined;
}
// live 190503
Value w22949(const Call& c) { (void)c;     Value p_122024 = c[0]; Value t_122025 = c[1]; Value q2_122026 = c[2]; 
(void)({ const Value t298860 = p_122024; ({ const Value t298861[] = {Value(3.5), Value(0.0), Value(function(w22950, "", 1, {q2_122026}, 2))}; invoke(t298860, NM(638), SITE(202055), t298861, uint32_t(3)); }); });
(void)({ const Value t298862 = q2_122026; ({ const Value t298863[] = {p_122024, t_122025, TX(2652), Value(4.95), made(SHAPE(3145), {Value(1.0), TX(1323), Value(1.0), Value(0.0)}), Value(0.47)}; invoke(t298862, NM(2205), SITE(202056), t298863, uint32_t(6)); }); });
return undefined;
}
// back 190571
Value w22963(const Call& c) { Globals& G = *now_; (void)c;     Value p_122047 = c[0]; Value w_122048 = c[1]; Value h4_122049 = c[2]; 
(void)({ const Value t298944[] = {p_122047, w_122048, h4_122049, made(SHAPE(3151), {listed({TX(18272), TX(18273)}), Value(1.0), Value(0.8), Value(0.26)})}; call(G.strip3_6641, undefined, t298944, uint32_t(4)); });
(void)({ const Value t298945[] = {p_122047, Value((-0.1)), Value(5.4), Value(0.0), made(SHAPE(1195), {Value(1.0)})}; call(G.rail2_6617, undefined, t298945, uint32_t(5)); });
(void)({ const Value t298946[] = {p_122047, w_122048, Value(0.02), TX(18274), TX(18275), Value(90.0)}; call(G.grass2_6612, undefined, t298946, uint32_t(6)); });
return undefined;
}
// back 190646
Value w22975(const Call& c) { Globals& G = *now_; (void)c;     Value p_122072 = c[0]; Value w_122073 = c[1]; Value h4_122074 = c[2]; 
(void)({ const Value t299047 = p_122072; ({ const Value t299048[] = {Value((-0.1)), Value(0.0), add(w_122073, Value(0.2)), add(h4_122074, Value(0.2)), TX(18296), Value(0.0)}; invoke(t299047, NM(61), SITE(202128), t299048, uint32_t(6)); }); });
(void)({ const Value t299049 = p_122072; ({ const Value t299050[] = {Value((-0.1)), Value(2.62), add(w_122073, Value(0.2)), Value(4.0), TX(18297), Value(0.0)}; invoke(t299049, NM(61), SITE(202129), t299050, uint32_t(6)); }); });
(void)({ const Value t299051 = p_122072; ({ const Value t299052[] = {Value((-0.1)), Value(2.6), add(w_122073, Value(0.2)), Value(0.14), TX(18298)}; invoke(t299051, NM(61), SITE(202130), t299052, uint32_t(5)); }); });
(void)({ const Value t299053 = p_122072; ({ const Value t299054[] = {Value((-0.1)), Value(0.0), add(w_122073, Value(0.2)), Value(0.9), TX(18299), Value(0.0)}; invoke(t299053, NM(61), SITE(202131), t299054, uint32_t(6)); }); });
(void)({ const Value t299055 = p_122072; ({ const Value t299056[] = {Value((-0.1)), Value(0.84), add(w_122073, Value(0.2)), Value(0.1), TX(4542), Value(0.0)}; invoke(t299055, NM(61), SITE(202132), t299056, uint32_t(6)); }); });
(void)({ const Value t299057 = p_122072; ({ const Value t299058[] = {TX(18300), Value(2.8), Value(1.32), Value(0.8), TX(4542)}; invoke(t299057, NM(174), SITE(202133), t299058, uint32_t(5)); }); });
for (Walk t299059(listed({Value(0.4), Value(5.55)})); t299059.next();) { Value a2_122075 = t299059.now();
(void)({ const Value t299060 = p_122072; ({ const Value t299061[] = {Value((less(a2_122075, Value(1.0), 0) ? 10.0 : 9.0)), a2_122075, Value(0.1), Value(0.86), made(SHAPE(986), {Value((less(a2_122075, Value(1.0), 0) ? 1.0 : 2.0)), Value(1.0)})}; invoke(t299060, NM(1146), SITE(202134), t299061, uint32_t(5)); }); });
}
(void)({ const Value t299062 = p_122072; ({ const Value t299063[] = {Value((-0.1)), Value((-2.0)), add(w_122073, Value(0.2)), Value(2.08), ({ const Value t299064 = p_122072; ({ const Value t299065[] = {Value(0.0), Value(0.08), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18301)}), listed({Value(1.0), TX(18302)})}; invoke(t299064, NM(127), SITE(202135), t299065, uint32_t(6)); }); }), Value(0.0)}; invoke(t299062, NM(61), SITE(202136), t299063, uint32_t(6)); }); });
{ double a2_122076 = 0.1;
for (; less(Value(a2_122076), w_122073, 0); (void)(a2_122076 = (a2_122076 + 2.4))) {
(void)({ const Value t299067 = p_122072; ({ const Value t299068[] = {listed({listed({Value(a2_122076), Value(0.08)}), listed({Value((a2_122076 - 0.3)), Value((-0.12))})}), TX(18303), Value(0.04)}; invoke(t299067, NM(117), SITE(202137), t299068, uint32_t(3)); }); });
} }
for (Walk t299069(listed({Value(2.15), Value(5.0)})); t299069.next();) { Value a2_122077 = t299069.now();
{
(void)({ const Value t299070 = p_122072; ({ const Value t299071[] = {a2_122077, Value(0.0), Value(0.5), Value(2.7), ({ const Value t299072 = p_122072; ({ const Value t299073[] = {a2_122077, Value(0.0), add(a2_122077, Value(0.5)), Value(0.0), listed({Value(0.0), TX(18304)}), listed({Value(0.5), TX(18305)}), listed({Value(1.0), TX(18306)})}; invoke(t299072, NM(127), SITE(202138), t299073, uint32_t(7)); }); }), G.INK22_6604}; invoke(t299070, NM(61), SITE(202139), t299071, uint32_t(6)); }); });
{ double i_122078 = 0.0;
for (; (i_122078 < 4.0); (i_122078 = (i_122078 + 1.0))) {
(void)({ const Value t299075 = p_122072; ({ const Value t299076[] = {listed({listed({a2_122077, Value((0.1 + (i_122078 * 0.3)))}), listed({add(a2_122077, Value(0.5)), Value((0.25 + (i_122078 * 0.3)))}), listed({add(a2_122077, Value(0.5)), Value((0.4 + (i_122078 * 0.3)))}), listed({a2_122077, Value((0.25 + (i_122078 * 0.3)))})}), (truthy(Jmod(i_122078, 2.0)) ? TX(4786) : TX(4542)), Value(0.0)}; invoke(t299075, NM(124), SITE(202140), t299076, uint32_t(3)); }); });
} }
}
}
for (Walk t299077(listed({Value(0.8), Value(3.6), Value(6.4)})); t299077.next();) { Value a2_122079 = t299077.now();
{
(void)({ const Value t299078 = p_122072; ({ const Value t299079[] = {a2_122079, Value(2.5), Value(1.2), Value(0.1), TX(18307)}; invoke(t299078, NM(61), SITE(202141), t299079, uint32_t(5)); }); });
(void)({ const Value t299080 = p_122072; ({ const Value t299081[] = {add(a2_122079, Value(0.04)), Value(2.47), Value(1.12), Value(0.035), TX(18308), Value(0.0)}; invoke(t299080, NM(61), SITE(202142), t299081, uint32_t(6)); }); });
}
}
(void)({ const Value t299082 = p_122072; ({ const Value t299083[] = {listed({listed({Value(3.05), Value((-0.08))}), listed({Value(4.6), Value((-0.08))}), listed({Value(4.45), Value((-0.02))}), listed({Value(3.2), Value((-0.02))})}), TX(18124), Value(0.0)}; invoke(t299082, NM(124), SITE(202143), t299083, uint32_t(3)); }); });
return undefined;
}
// over 191454
Value w23116(const Call& c) { (void)c;     Value p_122483 = c[0]; 
return ({ const Value t300168 = p_122483; ({ const Value t300169[] = {Value(0.05), Value(0.05), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.35)}; invoke(t300168, NM(470), SITE(202628), t300169, uint32_t(5)); }); });
}
// ninety4 191603
Value w23149(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122591 = c[0]; 
return ({ const Value t300415[] = {Value(0.86), Value(0.0), Value(function(w23150, "", 3, {}, 2)), made(SHAPE(3183), {listed({Value(58.0), Value(66.0), Value(92.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.4), Value(0.32), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(1.0)})}), listed({listed({Value(0.0), TX(12055), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(2.4), TX(1967), Value((-18.0)), Value(0.2), Value(0.9)})}), Value(function(w23151, "live", 3, {}, 2))})}; call(G.FLAT3_6647, undefined, t300415, uint32_t(4)); });
}
// click 193535
Value w23512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_123644 = c[0]; 
Value b_123645 = ({ const Value t303259 = get(e_123644, NM(3890), SITE(204772)); ({ const Value t303260[] = {TX(14143)}; invoke(t303259, NM(2614), SITE(204773), t303260, uint32_t(1)); }); });
if (truthy(({ const Value t303264 = ({ const bool t303261 = !truthy(b_123645); t303261 ? Value(t303261) : get(b_123645, NM(2612), SITE(204774)); }); truthy(t303264) ? t303264 : Value(!truthy(({ const Value t303262 = get(self, NM(547), SITE(204775)); ({ const Value t303263[] = {b_123645}; invoke(t303262, NM(2097), SITE(204776), t303263, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value d_123646 = get(b_123645, NM(105), SITE(204777));
if (!looseEqual(get(d_123646, NM(1023), SITE(204778)), null)) {
{
if (!truthy(get(e_123644, NM(371), SITE(204779)))) {
{
(void)({ Value t303266; t303266 = ({ const Value t303267 = get(G.Runs_6017, NM(219), SITE(204780)); if (t303267.none()) goto L303265; ({ const Value t303268[] = {Value(num(get(d_123646, NM(1023), SITE(204781))))}; invoke(t303267, NM(2965), SITE(204782), t303268, uint32_t(1)); }); }); L303265: t303266; });
(void)({ const Value t303269[] = {Value(function(w23513, "", 0, {}, 2)), Value(700.0)}; call(global(NM(223), SITE(204783)), undefined, t303269, uint32_t(2)); });
}
}
return undefined;
}
}
if (!looseEqual(get(d_123646, NM(4485), SITE(204784)), null)) {
{
if (!truthy(get(e_123644, NM(371), SITE(204785)))) {
{
(void)({ Value t303271; t303271 = ({ const Value t303272 = get(self, NM(3871), SITE(204786)); const Value t303273 = get(t303272, NM(4485), SITE(204787)); if (t303273.none()) goto L303270; ({ const Value t303274[] = {Value(true)}; call(t303273, t303272, t303274, uint32_t(1)); }); }); L303270: t303271; });
(void)({ const Value t303275[] = {Value(function(w23514, "", 0, {self}, 2)), Value(350.0)}; call(global(NM(223), SITE(204788)), undefined, t303275, uint32_t(2)); });
}
}
return undefined;
}
}
if (equal(b_123645, get(get(self, NM(101), SITE(204789)), NM(488), SITE(204790)))) {
return ({ ({ const Value t303276 = get(self, NM(101), SITE(204791)); invoke(t303276, NM(1764), SITE(204792), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_123645, get(get(self, NM(219), SITE(204793)), NM(488), SITE(204794)))) {
return ({ ({ const Value t303277 = get(self, NM(219), SITE(204795)); invoke(t303277, NM(1764), SITE(204796), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_123645, get(get(self, NM(778), SITE(204797)), NM(488), SITE(204798)))) {
return ({ ({ const Value t303278 = get(self, NM(778), SITE(204799)); invoke(t303278, NM(1764), SITE(204800), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_123645, get(get(self, NM(1899), SITE(204801)), NM(488), SITE(204802)))) {
{
if (truthy(({ const Value t303280 = ({ const Value t303279 = get(self, NM(1899), SITE(204803)); invoke(t303279, NM(1764), SITE(204804), nullptr, uint32_t(0)); }); truthy(t303280) ? t303280 : Value(!truthy(get(d_123646, NM(1136), SITE(204805)))); }))) {
return undefined;
}
}
}
if (!looseEqual(get(d_123646, NM(647), SITE(204806)), null)) {
{
(void)({ const Value t303281 = get(self, NM(606), SITE(204807)); ({ const Value t303282[] = {get(d_123646, NM(647), SITE(204808))}; invoke(t303281, NM(1147), SITE(204809), t303282, uint32_t(1)); }); });
return ({ const Value t303283 = self; ({ const Value t303284[] = {Value(true)}; invoke(t303283, NM(451), SITE(204810), t303284, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123646, NM(744), SITE(204811)), null)) {
{
(void)({ const Value t303285 = self; invoke(t303285, NM(2349), SITE(204812), nullptr, uint32_t(0)); });
Value f3_123647 = (equal(get(d_123646, NM(744), SITE(204817)), TX(225)) ? ({ const Value t303286[] = {get(self, NM(103), SITE(204813)), element(get(self, NM(81), SITE(204814)), 1.0)}; call(G.walkRound_6416, undefined, t303286, uint32_t(2)); }) : ({ Value t303287 = get(self, NM(4489), SITE(204815)); element(t303287, num(get(d_123646, NM(744), SITE(204816)))); }));
if (truthy(({ const bool t303288 = equal(get(d_123646, NM(744), SITE(204818)), TX(225)); !t303288 ? Value(t303288) : f3_123647; }))) {
{
Value l_123648 = ({ const Value t303289 = get(get(self, NM(103), SITE(204819)), NM(1318), SITE(204820)); ({ const Value t303290[] = {Value(function(w23515, "", 1, {self}, 2))}; invoke(t303289, NM(208), SITE(204821), t303290, uint32_t(1)); }); });
if (truthy(l_123648)) {
{
(void)({ const Value t303295 = ({ const Value t303293 = ({ const Value t303291 = global(NM(50), SITE(204822)); ({ const Value t303292[] = {get(get(f3_123647, NM(473), SITE(204823)), NM(302), SITE(204824))}; invoke(t303291, NM(112), SITE(204825), t303292, uint32_t(1)); }); }); ({ const Value t303294[] = {Value(function(w23516, "", 1, {f3_123647}, 2))}; invoke(t303293, NM(70), SITE(204826), t303294, uint32_t(1)); }); }); set(l_123648, NM(3904), t303295, SITE(204827)); t303295; });
(void)({ const Value t303296 = self; invoke(t303296, NM(35), SITE(204828), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f3_123647)) {
(void)({ const Value t303297 = get(self, NM(744), SITE(204829)); ({ const Value t303298[] = {f3_123647, Value(function(w23517, "", 0, {self}, 2))}; invoke(t303297, NM(137), SITE(204830), t303298, uint32_t(2)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_123646, NM(1136), SITE(204831)), null)) {
{
(void)({ const Value t303299 = e_123644; invoke(t303299, NM(3912), SITE(204832), nullptr, uint32_t(0)); });
return ({ const Value t303300 = self; ({ Arr* t303301 = array(1); spread(t303301, ({ const Value t303302 = global(NM(2615), SITE(204833)); ({ const Value t303303[] = {get(d_123646, NM(1136), SITE(204834))}; invoke(t303302, NM(3884), SITE(204835), t303303, uint32_t(1)); }); })); const Value t303301r = invoke(t303300, NM(4483), SITE(204836), t303301->a, uint32_t(t303301->n)); keep(t303301); t303301r; }); });
}
}
if (!looseEqual(get(d_123646, NM(1991), SITE(204837)), null)) {
{
bool on14_123651 = ({ Value t303306 = get(self, NM(1991), SITE(204840)); Value t303307 = get(d_123646, NM(1991), SITE(204841)); ({ const bool t303305 = !truthy(({ Value t303304 = get(self, NM(1991), SITE(204838)); element(t303304, get(d_123646, NM(1991), SITE(204839))); })); put(t303306, t303307, Value(t303305)); t303305; }); });
(void)({ const Value t303308 = self; ({ const Value t303309[] = {Value(true)}; invoke(t303308, NM(451), SITE(204842), t303309, uint32_t(1)); }); });
if (on14_123651) {
(void)({ const Value t303310 = self; ({ const Value t303311[] = {get(d_123646, NM(1991), SITE(204843))}; invoke(t303310, NM(4490), SITE(204844), t303311, uint32_t(1)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_123646, NM(2306), SITE(204845)), null)) {
{
(void)({ const double t303313 = (Jround((num(({ Value t303312 = get(self, NM(2306), SITE(204846)); add(t303312, Value(num(get(d_123646, NM(2306), SITE(204847))))); })) * 100.0)) / 100.0); set(self, NM(2306), Value(t303313), SITE(204848)); t303313; });
return ({ const Value t303314 = self; ({ const Value t303315[] = {Value(true)}; invoke(t303314, NM(451), SITE(204849), t303315, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123646, NM(76), SITE(204850)), null)) {
{
(void)({ const double t303316 = num(get(d_123646, NM(76), SITE(204851))); set(self, NM(2306), Value(t303316), SITE(204852)); t303316; });
return ({ const Value t303317 = self; ({ const Value t303318[] = {Value(true)}; invoke(t303317, NM(451), SITE(204853), t303318, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123646, NM(2356), SITE(204854)), null)) {
{
(void)({ const Value t303319 = self; invoke(t303319, NM(2349), SITE(204855), nullptr, uint32_t(0)); });
return ({ const Value t303320 = get(self, NM(2251), SITE(204856)); ({ const Value t303321[] = {get(d_123646, NM(2356), SITE(204857))}; invoke(t303320, NM(137), SITE(204858), t303321, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123646, NM(4491), SITE(204859)), null)) {
return ({ const Value t303322 = self; ({ const Value t303323[] = {listed({TX(18897), get(d_123646, NM(4491), SITE(204860))})}; invoke(t303322, NM(1140), SITE(204861), t303323, uint32_t(1)); }); });
}
if (!looseEqual(get(d_123646, NM(1398), SITE(204862)), null)) {
{
if (!equal(get(self, NM(527), SITE(204863)), TX(5259))) {
{
(void)({ const Value t303324 = TX(5259); set(self, NM(527), t303324, SITE(204864)); t303324; });
return ({ const Value t303325 = self; ({ const Value t303326[] = {Value(true)}; invoke(t303325, NM(451), SITE(204865), t303326, uint32_t(1)); }); });
}
}
(void)({ Value t303328; t303328 = ({ const Value t303329 = get(self, NM(3871), SITE(204866)); const Value t303330 = get(t303329, NM(4492), SITE(204867)); if (t303330.none()) goto L303327; call(t303330, t303329, nullptr, uint32_t(0)); }); L303327: t303328; });
return ({ const Value t303331 = self; invoke(t303331, NM(137), SITE(204868), nullptr, uint32_t(0)); });
}
}
if (!looseEqual(get(d_123646, NM(2198), SITE(204869)), null)) {
{
(void)({ const double t303332 = num(get(d_123646, NM(2198), SITE(204870))); set(self, NM(220), Value(t303332), SITE(204871)); t303332; });
Value l_123652 = ({ const Value t303333 = get(get(self, NM(103), SITE(204872)), NM(1318), SITE(204873)); ({ const Value t303334[] = {Value(function(w23518, "", 1, {self}, 2))}; invoke(t303333, NM(208), SITE(204874), t303334, uint32_t(1)); }); });
if (truthy(l_123652)) {
{
(void)({ const Value t303336 = ({ const Value t303335[] = {get(self, NM(103), SITE(204875)), TX(16635), get(l_123652, NM(80), SITE(204876))}; call(G.act2_8311, undefined, t303335, uint32_t(3)); }); set(self, NM(103), t303336, SITE(204877)); t303336; });
(void)({ const Value t303337 = self; invoke(t303337, NM(35), SITE(204878), nullptr, uint32_t(0)); });
}
}
Value own9_123653 = (truthy(l_123652) ? null : ({ const Value t303338 = get(get(self, NM(103), SITE(204879)), NM(1516), SITE(204880)); ({ const Value t303339[] = {Value(function(w23519, "", 1, {self}, 2))}; invoke(t303338, NM(208), SITE(204881), t303339, uint32_t(1)); }); }));
(void)({ Value t303341; t303341 = ({ const Value t303342 = get(self, NM(3871), SITE(204882)); const Value t303343 = get(t303342, NM(2198), SITE(204883)); if (t303343.none()) goto L303340; ({ const Value t303344[] = {({ Value t303346 = get(self, NM(103), SITE(204884)); f5907(t303346, ({ const Value t303345 = own9_123653; truthy(t303345) ? t303345 : get(l_123652, NM(1146), SITE(204885)); })); }), (truthy(({ Value t303348; t303348 = ({ const Value t303349 = own9_123653; if (t303349.none()) goto L303347; get(t303349, NM(2161), SITE(204886)); }); L303347: t303348; })) ? Value(function(w23520, "", 0, {own9_123653, self}, 2)) : null)}; call(t303343, t303342, t303344, uint32_t(2)); }); }); L303340: t303341; });
return ({ const Value t303350 = self; ({ const Value t303351[] = {Value(true)}; invoke(t303350, NM(451), SITE(204887), t303351, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123646, NM(224), SITE(204888)), null)) {
{
(void)({ Value t303353; t303353 = ({ const Value t303354 = get(self, NM(3871), SITE(204889)); const Value t303355 = get(t303354, NM(224), SITE(204890)); if (t303355.none()) goto L303352; ({ const Value t303356[] = {Value(num(get(d_123646, NM(224), SITE(204891))))}; call(t303355, t303354, t303356, uint32_t(1)); }); }); L303352: t303353; });
return ({ const Value t303357 = self; ({ const Value t303358[] = {Value(true)}; invoke(t303357, NM(451), SITE(204892), t303358, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123646, NM(762), SITE(204893)), null)) {
return ({ const Value t303359 = self; invoke(t303359, NM(762), SITE(204894), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_123646, NM(654), SITE(204895)), null)) {
return ({ const Value t303360 = self; invoke(t303360, NM(654), SITE(204896), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_123646, NM(1621), SITE(204897)), null)) {
{
Value a2_123656 = listed({TX(2356)});
if (truthy(get(self, NM(2306), SITE(204898)))) {
(void)({ const Value t303361 = a2_123656; ({ const Value t303362[] = {get(self, NM(2306), SITE(204899))}; invoke(t303361, NM(2), SITE(204900), t303362, uint32_t(1)); }); });
}
return ({ const Value t303363 = self; ({ const Value t303364[] = {a2_123656}; invoke(t303363, NM(1140), SITE(204901), t303364, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123646, NM(126), SITE(204902)), null)) {
{
Value c2_123657 = ({ Value t303365 = get(self, NM(100), SITE(204903)); element(t303365, num(get(d_123646, NM(126), SITE(204904)))); });
if (!truthy(c2_123657)) {
return undefined;
}
if (truthy(get(c2_123657, NM(428), SITE(204905)))) {
return ({ const Value t303366 = self; ({ Arr* t303367 = array(1); spread(t303367, get(c2_123657, NM(428), SITE(204906))); const Value t303367r = invoke(t303366, NM(4483), SITE(204907), t303367->a, uint32_t(t303367->n)); keep(t303367); t303367r; }); });
}
if (!looseEqual(get(c2_123657, NM(670), SITE(204908)), null)) {
return ({ const Value t303368 = self; ({ const Value t303369[] = {c2_123657}; invoke(t303368, NM(143), SITE(204909), t303369, uint32_t(1)); }); });
}
Value key7_123658 = ({ const Value t303370 = global(NM(2615), SITE(204910)); ({ const Value t303371[] = {get(c2_123657, NM(1140), SITE(204911))}; invoke(t303370, NM(2616), SITE(204912), t303371, uint32_t(1)); }); });
if (truthy(({ const Value t303373 = ({ Value t303372 = G.SURE2_6755; element(t303372, element(get(c2_123657, NM(1140), SITE(204913)), 0.0)); }); !truthy(t303373) ? t303373 : Value(!equal(get(self, NM(527), SITE(204914)), key7_123658)); }))) {
{
(void)({ const Value t303374 = key7_123658; set(self, NM(527), t303374, SITE(204915)); t303374; });
return ({ const Value t303375 = self; ({ const Value t303376[] = {Value(true)}; invoke(t303375, NM(451), SITE(204916), t303376, uint32_t(1)); }); });
}
}
return ({ const Value t303377 = self; ({ const Value t303378[] = {get(c2_123657, NM(1140), SITE(204917))}; invoke(t303377, NM(1140), SITE(204918), t303378, uint32_t(1)); }); });
}
}
return undefined;
}
// function 193828
Value w23571(const Call& c) { (void)c;   const Value id_123763 = c.fn->held_()[0];  Value x_123770 = c[0]; 
return Value(equal(get(get(x_123770, NM(105), SITE(205446)), NM(1991), SITE(205447)), id_123763));
}
// main 193837
Value w23573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_123778 = c[0]; Value t303827 = c[1]; if (t303827.undef()) t303827 = TX(2); Value small11_123779 = t303827; 
if (!truthy(c2_123778)) {
return TX(2);
}
double n3_123780 = (num(({ const Value t303828 = get(self, NM(100), SITE(205449)); ({ const Value t303829[] = {c2_123778}; invoke(t303828, NM(2), SITE(205450), t303829, uint32_t(1)); }); })) - 1.0);
return glue({TX(18960), Value(n3_123780), TX(14229), (truthy(get(c2_123778, NM(442), SITE(205451))) ? TX(2958) : TX(2)), TX(5143), ({ const Value t303830[] = {get(c2_123778, NM(2184), SITE(205452))}; call(G.h3_6751, undefined, t303830, uint32_t(1)); }), (truthy(({ const Value t303832[] = {c2_123778}; call(G.sum4_6754, undefined, t303832, uint32_t(1)); })) ? glue({TX(18961), ({ const Value t303831[] = {c2_123778}; call(G.sum4_6754, undefined, t303831, uint32_t(1)); }), TX(66)}) : TX(2)), (truthy(({ const Value t303835 = get(c2_123778, NM(442), SITE(205454)); truthy(t303835) ? t303835 : small11_123779; })) ? glue({TX(2964), ({ const Value t303833[] = {({ const Value t303834 = get(c2_123778, NM(442), SITE(205453)); truthy(t303834) ? t303834 : small11_123779; })}; call(G.h3_6751, undefined, t303833, uint32_t(1)); }), TX(2965)}) : TX(2)), TX(5149)});
}
// function 194037
Value w23681(const Call& c) { (void)c;     Value f3_124011 = c[0]; 
return Value(!equal(element(f3_124011, 0.0), TX(3965)));
}
// under12 194253
Value w23713(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S43_6792, NM(654), SITE(206393))) ? TX(2) : ({ const Value t304804 = ({ Value t304802; t304802 = get(({ const Value t304803 = G.place8_6795; if (t304803.none()) goto L304801; get(t304803, NM(611), SITE(206391)); }), NM(221), SITE(206392)); L304801: t304802; }); truthy(t304804) ? t304804 : TX(2); }));
}
// function 194879
Value w23766(const Call& c) { Globals& G = *now_; (void)c;     Value e_124144 = c[0]; 
if ((({ Value t305249 = ({ const Value t305248 = global(NM(218), SITE(206824)); invoke(t305248, NM(219), SITE(206825), nullptr, uint32_t(0)); }); (num(t305249) - num(G.swallow_6842)); }) < 900.0)) {
{
(void)(G.swallow_6842 = Value((-9000000000.0)));
(void)({ const Value t305250 = e_124144; invoke(t305250, NM(3912), SITE(206826), nullptr, uint32_t(0)); });
(void)({ const Value t305251 = e_124144; invoke(t305251, NM(2574), SITE(206827), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// setHand 195307
Value w23811(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.handSelf_6894 = equal(get(G.S43_6792, NM(1230), SITE(207158)), TX(3063)));
(void)(G.heldIn_6911 = get(get(G.host4_6773, NM(219), SITE(207159)), NM(38), SITE(207160)));
(void)({ const Value t305563[] = {Value(true)}; call(G.hand6_6895, undefined, t305563, uint32_t(1)); });
(void)({ const Value t305564[] = {glue({call(G.handName_6890, undefined, nullptr, uint32_t(0)), TX(19240)}), (truthy(call(G.easy_6963, undefined, nullptr, uint32_t(0))) ? TX(19241) : (G.handSelf_6894 ? TX(19242) : TX(19243))), Value(1800.0)}; call(G.say4_8494, undefined, t305564, uint32_t(3)); });
return undefined;
}
// reach8 195614
Value w23860(const Call& c) { Globals& G = *now_; (void)c;     Value t_124253 = c[0]; 
double v_124254 = (num(get(t_124253, NM(1992), SITE(207389))) / 3.6);
if (truthy(({ const Value t305837 = ({ const Value t305836 = ({ const Value t305835 = G.back5_6954; !truthy(t305835) ? t305835 : Value(equal(get(G.S43_6792, NM(1230), SITE(207390)), TX(52))); }); !truthy(t305836) ? t305836 : Value(equal(get(t_124253, NM(1913), SITE(207391)), Value(0.0))); }); !truthy(t305837) ? t305837 : Value(((num(get(t_124253, NM(2633), SITE(207392))) - ((v_124254 * v_124254) / 2.2)) < 0.07)); }))) {
{
(void)({ const Value t305838[] = {G.backT_6956}; call(global(NM(1335), SITE(207393)), undefined, t305838, uint32_t(1)); });
(void)({ const Value t305839[] = {Value(false)}; call(G.walks_6958, undefined, t305839, uint32_t(1)); });
}
}
return undefined;
}
// muchKey 195849
Value w23901(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6792, NM(545), SITE(207627)), TX(3063)) ? TX(19275) : (equal(get(G.S43_6792, NM(545), SITE(207626)), TX(52)) ? TX(19276) : TX(2)));
}
// here3 196141
Value f23954(Value v_124370, bool many4_124362, Value q2_124361) { Globals& G = *now_; 
return (many4_124362 ? ({ const Value t306259 = get(q2_124361, NM(220), SITE(207769)); ({ const Value t306260[] = {v_124370}; invoke(t306259, NM(443), SITE(207770), t306260, uint32_t(1)); }); }) : ({ const Value t306261[] = {v_124370, get(q2_124361, NM(220), SITE(207771))}; call(G.isOn_7033, undefined, t306261, uint32_t(2)); }));
}
// display 196362
Value w24044(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t306852[] = {made(SHAPE(3292), {({ Obj* t306853 = object(1); copyInto(t306853, G.DISPLAY_6789); Value{t306853}; }), ({ Obj* t306854 = object(2); copyInto(t306854, get(G.S43_6792, NM(2577), SITE(208291))); copyInto(t306854, ({ const Value t306855[] = {G.CONTROLS_6790, G.TOUCH_7087}; call(G.only_7089, undefined, t306855, uint32_t(2)); })); Value{t306854}; })})}; call(G.put6_7083, undefined, t306852, uint32_t(1)); });
(void)({ const Value t306856 = G.tour_7109; ({ const Value t306857[] = {TX(2904), get(G.TOUR_5573, NM(656), SITE(208292))}; invoke(t306856, NM(691), SITE(208293), t306857, uint32_t(2)); }); });
(void)({ const Value t306858 = G.tour_7109; invoke(t306858, NM(137), SITE(208294), nullptr, uint32_t(0)); });
(void)f6868();
return undefined;
}
// function 196386
Value w24059(const Call& c) { Globals& G = *now_; (void)c;     Value k_124516 = c[0]; 
return Value(({ Value t306917 = element(get(G.S43_6792, NM(2515), SITE(208343)), k_124516); equal(t306917, element(G.TALKS_6791, k_124516)); }));
}
// coursesIn 197047
Value w24157(const Call& c) { Globals& G = *now_; (void)c;     Value n3_124606 = c[0]; 
return ({ const Value t307482 = G.COURSES_5311; ({ const Value t307483[] = {Value(function(w24158, "", 1, {n3_124606}, 2))}; invoke(t307482, NM(70), SITE(208843), t307483, uint32_t(1)); }); });
}
// inSight 197379
Value w24202(const Call& c) { Globals& G = *now_; (void)c;     Value e_124664 = c[0]; 
Value r4_124665 = ({ const Value t307731 = e_124664; invoke(t307731, NM(11), SITE(209055), nullptr, uint32_t(0)); }); Value q2_124666 = ({ const Value t307736 = ({ Value t307733; t307733 = ({ const Value t307735 = ({ const Value t307734[] = {e_124664}; call(G.rollOf_7156, undefined, t307734, uint32_t(1)); }); if (t307735.none()) goto L307732; invoke(t307735, NM(11), SITE(209056), nullptr, uint32_t(0)); }); L307732: t307733; }); truthy(t307736) ? t307736 : made(SHAPE(3301), {Value(0.0), global(NM(10), SITE(209057))}); });
return Value((({ Value t307737 = get(r4_124665, NM(13), SITE(209058)); less(t307737, Value((num(get(q2_124666, NM(13), SITE(209059))) - 2.0)), 3); }) && (({ Value t307738 = get(r4_124665, NM(2096), SITE(209060)); less(t307738, add(get(q2_124666, NM(2096), SITE(209061)), Value(2.0)), 2); }) || ({ Value t307741 = get(r4_124665, NM(13), SITE(209062)); less(t307741, ({ Value t307740 = get(q2_124666, NM(13), SITE(209063)); add(t307740, Value((({ Value t307739 = get(q2_124666, NM(2096), SITE(209064)); (num(t307739) - num(get(q2_124666, NM(13), SITE(209065)))); }) * 0.3))); }), 0); }))));
}
// on 197497
Value w24228(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pad2_7180, NM(220), SITE(209175));
}
void endOf49() {}
extern const Place PLACES49[] = {{(const void*)f7, "draw.js:162 ground"},
{(const void*)f79, "loads.js:58 sh4"},
{(const void*)f152, "eight.js:7 run9"},
{(const void*)f175, "bodylight.js:22 build"},
{(const void*)f338, "carart.js:1596 through"},
{(const void*)f464, "form.js:58 onto2"},
{(const void*)f499, "germanyview.js:113 at19"},
{(const void*)w603, "germanyland.js:154 function"},
{(const void*)w681, "road.js:165 function"},
{(const void*)f705, "road.js:31 near14"},
{(const void*)w716, "road.js:42 function"},
{(const void*)f867, "roadlean.js:15 plan"},
{(const void*)f917, "roadsolid.js:20 bodies2"},
{(const void*)w1101, "fauna.js:188 function"},
{(const void*)w1103, "fauna.js:192 function"},
{(const void*)w1115, "fauna.js:216 function"},
{(const void*)w1177, "nature.js:22 function"},
{(const void*)f1188, "stationroom.js:11 side8"},
{(const void*)w1210, "stationroom.js:83 function"},
{(const void*)w1212, "stationroom.js:89 function"},
{(const void*)w1303, "restplace.js:42 function"},
{(const void*)w1320, "restplace.js:53 function"},
{(const void*)f1323, "restplace.js:63 tree"},
{(const void*)g1340, "stationlocal.js:14 hop"}, {(const void*)w1340, "stationlocal.js:14 hop"},
{(const void*)g1353, "stationlocal.js:57 function"}, {(const void*)w1353, "stationlocal.js:57 function"},
{(const void*)w1428, "stationlocal.js:105 n"},
{(const void*)w1586, "stationwild.js:30 function"},
{(const void*)w1596, "stationwild.js:33 function"},
{(const void*)g1654, "stationwild.js:58 function"}, {(const void*)w1654, "stationwild.js:58 function"},
{(const void*)w1661, "stationwild.js:60 function"},
{(const void*)g1899, "stationmoon.js:34 function"}, {(const void*)w1899, "stationmoon.js:34 function"},
{(const void*)w1974, "cloudpaint.js:13 function"},
{(const void*)w1986, "cloudpaint.js:210 f3"},
{(const void*)w2164, "roadpaint.js:50 function"},
{(const void*)f2225, "roadpaint.js:95 on14"}, {(const void*)w2225, "roadpaint.js:95 on14"},
{(const void*)w2255, "light.js:127 function"},
{(const void*)w2310, "roadview.js:382 function"},
{(const void*)w2418, "roadview.js:570 function"},
{(const void*)w2556, "roadview.js:832 function"},
{(const void*)w2653, "roadview.js:320 function"},
{(const void*)w2697, "roadview.js:775 function"},
{(const void*)f2723, "roadview.js:939 edge8"},
{(const void*)w2798, "nevadaview.js:110 function"},
{(const void*)f2847, "nevadaland.js:44 whitering"},
{(const void*)f2903, "nevadaland.js:144 fronts5"}, {(const void*)w2903, "nevadaland.js:144 fronts5"},
{(const void*)w2910, "nevadaland.js:161 function"},
{(const void*)w2914, "nevadaland.js:164 has"},
{(const void*)f2928, "nevadacanyon.js:31 rocks"},
{(const void*)f3044, "africaview.js:126 part3"},
{(const void*)w3184, "asiaplaces.js:50 function"},
{(const void*)f3250, "africaplaces.js:76 mat5"}, {(const void*)w3250, "africaplaces.js:76 mat5"},
{(const void*)f3421, "moontown.js:139 id"},
{(const void*)f3538, "mooncity.js:142 belt"},
{(const void*)f3551, "mooncity.js:164 basalt"},
{(const void*)w3593, "mooncity.js:211 function"},
{(const void*)f3628, "moonsky.js:10 bent"},
{(const void*)f3739, "dreamview.js:88 glassdome"},
{(const void*)w3883, "japantokyo.js:165 function"},
{(const void*)f3912, "japantokyo.js:206 r4"},
{(const void*)w3949, "japantowns.js:30 function"},
{(const void*)w4030, "japanroad.js:35 function"},
{(const void*)w4068, "coarse.js:54 function"},
{(const void*)f4069, "coarse.js:54 W9"},
{(const void*)f4081, "coarse.js:88 farms"},
{(const void*)w4138, "earth.js:47 function"},
{(const void*)f4214, "earth.js:126 to2"},
{(const void*)w4241, "gorge.js:58 function"},
{(const void*)w4318, "sown.js:51 function"},
{(const void*)w4324, "terraces.js:7 p"},
{(const void*)f4395, "borewall.js:8 pool4"},
{(const void*)w4486, "sites.js:340 function"},
{(const void*)f4553, "stop.js:40 canopy4"},
{(const void*)f4629, "form3.js:144 bb"}, {(const void*)w4629, "form3.js:144 bb"},
{(const void*)w4755, "houses.js:36 sheet"},
{(const void*)w4793, "loose.js:34 function"},
{(const void*)f4810, "storypeople.js:36 sc"},
{(const void*)f4834, "meet.js:16 arena"}, {(const void*)w4834, "meet.js:16 arena"},
{(const void*)f4836, "meet.js:47 indoors"},
{(const void*)w4845, "meet.js:50 function"},
{(const void*)f4888, "meet.js:118 helper"}, {(const void*)w4888, "meet.js:118 helper"},
{(const void*)w5004, "scene.js:31 function"},
{(const void*)w5147, "solid.js:73 f3"},
{(const void*)f5451, "pace.js:14 sheetOf2"},
{(const void*)w5469, "radio.js:24 function"},
{(const void*)w5691, "story.js:574 function"},
{(const void*)w5727, "careerroad.js:24 function"},
{(const void*)f5762, "career.js:20 rnd4"},
{(const void*)w5798, "career.js:352 function"},
{(const void*)f5856, "career.js:507 situation"},
{(const void*)w5898, "career.js:733 function"},
{(const void*)f5905, "career.js:746 pairOff"},
{(const void*)w5924, "career.js:805 function"},
{(const void*)w5996, "career.js:937 function"},
{(const void*)w6022, "shopcal.js:15 function"},
{(const void*)w6089, "shoprudy.js:53 function"},
{(const void*)w6092, "shopcar.js:48 function"},
{(const void*)f6136, "shopunder.js:35 pipe3"},
{(const void*)f6240, "shopdrive.js:34 wall6"},
{(const void*)w6402, "shopshed.js:171 at"},
{(const void*)w6480, "shopshed.js:263 function"},
{(const void*)w6486, "shopshed.js:263 fx"},
{(const void*)f6547, "shoppaint.js:51 lamp7"},
{(const void*)w6614, "shopacts.js:91 function"},
{(const void*)w6792, "storyart.js:153 back"},
{(const void*)f6820, "main.js:49 describe"}, {(const void*)w6820, "main.js:49 describe"},
{(const void*)f6852, "main.js:222 pedal"},
{(const void*)f6883, "main.js:543 sitIn"},
{(const void*)f6908, "main.js:666 clock7"},
{(const void*)w7025, "draw.js:179 slim"},
{(const void*)w7028, "draw.js:186 shows"},
{(const void*)w7067, "draw.js:241 flanks"},
{(const void*)w7104, "draw.js:292 function"},
{(const void*)w7171, "dials2.js:16 function"},
{(const void*)w7188, "dials2.js:57 live"},
{(const void*)w7202, "dials2.js:94 back"},
{(const void*)w7206, "dials2.js:104 max"},
{(const void*)w7233, "dials2.js:183 function"},
{(const void*)w7438, "dials.js:146 disc"},
{(const void*)w7481, "dials.js:237 live"},
{(const void*)w7543, "dials.js:381 cell"},
{(const void*)w7558, "dials.js:402 live"},
{(const void*)w7788, "clocks.js:301 scale"},
{(const void*)w7831, "report.js:31 mark"},
{(const void*)w7887, "leafwork.js:14 span2"},
{(const void*)w7987, "paint.js:102 idOf"},
{(const void*)w8037, "threewheel.js:14 rod"},
{(const void*)w8123, "traffic.js:106 nose"},
{(const void*)w8238, "traffic.js:316 function"},
{(const void*)w8353, "traffic.js:518 nose"},
{(const void*)w8495, "eight.js:325 front"},
{(const void*)w8527, "v12.js:15 rear"},
{(const void*)w8553, "bodylight.js:11 blur"},
{(const void*)w8637, "carart.js:1325 function"},
{(const void*)w8644, "carart.js:1429 lineTo"},
{(const void*)w8789, "young.js:614 dash"},
{(const void*)w8868, "street.js:90 dash"},
{(const void*)w8891, "street.js:305 dash"},
{(const void*)w8950, "icons.js:157 bonnet"},
{(const void*)w9108, "groupc.js:5 bulb"},
{(const void*)w9154, "hoods.js:34 draw"},
{(const void*)w9232, "room.js:27 high"},
{(const void*)w9289, "street.js:29 door"},
{(const void*)w9356, "blades.js:9 one3"},
{(const void*)w9412, "form.js:6 see"},
{(const void*)w9439, "form.js:46 fillRect"},
{(const void*)w9509, "germanyview.js:89 r"},
{(const void*)w9562, "germanydom.js:12 windowsLit"},
{(const void*)w9568, "germanydom.js:21 function"},
{(const void*)w9723, "germanystation.js:62 function"},
{(const void*)w9764, "alpsview.js:33 hut"},
{(const void*)f9783, "alpsview.js:51 H7"},
{(const void*)f9788, "alpsview.js:60 crest3"},
{(const void*)w9911, "germanysights.js:79 abbey"},
{(const void*)w10022, "germanyland.js:77 panes2"},
{(const void*)w10155, "europe.js:23 function"},
{(const void*)w10320, "townside.js:54 high"},
{(const void*)w10353, "townside.js:88 function"},
{(const void*)w10401, "roadfine.js:48 function"},
{(const void*)w10406, "roadfine.js:74 posed"},
{(const void*)w10509, "roadfast.js:62 function"},
{(const void*)w10522, "roadfast.js:77 function"},
{(const void*)w10570, "roadknown.js:9 function"},
{(const void*)w10576, "roadsolid.js:28 tailOf"},
{(const void*)w10593, "roadroom.js:13 constructor"},
{(const void*)w10730, "roadpast.js:85 room"},
{(const void*)w10763, "traffic.js:62 swing"},
{(const void*)w10769, "traffic.js:77 broad"},
{(const void*)w10835, "roadage.js:44 lost"},
{(const void*)w10846, "roadage.js:53 function"},
{(const void*)w10969, "figure.js:28 cough"},
{(const void*)w11241, "stationkinds.js:89 function"},
{(const void*)g11348, "stationlocal.js:10 function"}, {(const void*)w11348, "stationlocal.js:10 function"},
{(const void*)w11399, "stationmoonrest.js:10 flight"},
{(const void*)w11590, "stationlife.js:145 table"},
{(const void*)w11618, "stationlife.js:177 function"},
{(const void*)w11635, "stationlife.js:192 covered"},
{(const void*)w11749, "roadsky.js:32 rnd"},
{(const void*)f11779, "roadherd.js:17 h4"},
{(const void*)w11806, "shopwrecks.js:1 hung"},
{(const void*)w11920, "cloudpaint.js:172 function"},
{(const void*)w11991, "weather.js:52 seeing"},
{(const void*)w12042, "wild.js:8 when"},
{(const void*)w12070, "wild.js:58 washing"},
{(const void*)w12139, "weatherview.js:39 blade"},
{(const void*)w12143, "weatherview.js:58 veilOver"},
{(const void*)w12162, "weatherview.js:89 function"},
{(const void*)w12197, "shopthings.js:5 mix7"},
{(const void*)w12198, "shopthings.js:5 ease5"},
{(const void*)w12297, "shopthings.js:138 gears"},
{(const void*)w12389, "roaddust.js:6 function"},
{(const void*)w12501, "roadview.js:83 shore"},
{(const void*)w12520, "roadview.js:133 crown"},
{(const void*)w12547, "roadview.js:159 function"},
{(const void*)w12618, "alpssights.js:91 function"},
{(const void*)f12662, "alpsvillage.js:50 h4"},
{(const void*)w12798, "alpslittles.js:56 iceposts"},
{(const void*)w12869, "nevadaview.js:25 set4"},
{(const void*)w12898, "nevadaview.js:46 pinyon"},
{(const void*)w12903, "nevadaview.js:95 dusk2"},
{(const void*)w12908, "nevadaview.js:157 people2"},
{(const void*)w12971, "nevadaview.js:274 function"},
{(const void*)w12981, "nevadaview.js:282 dogs"},
{(const void*)w12993, "nevadaview.js:293 photo"},
{(const void*)w13027, "nevadaland.js:7 cone3"},
{(const void*)w13081, "nevadaland.js:143 typeOf"},
{(const void*)w13124, "nevadacanyon.js:12 edge5"},
{(const void*)w13137, "nevadathird.js:10 species"},
{(const void*)w13211, "nevadasights.js:73 stripmall"},
{(const void*)w13216, "nevadasights.js:79 function"},
{(const void*)w13217, "nevadasights.js:79 function"},
{(const void*)w13222, "nevadasights.js:84 archdam"},
{(const void*)w13273, "nevadasights.js:146 fossilhall"},
{(const void*)w13325, "nevadalittles.js:35 streamliner"},
{(const void*)w13424, "nevadalittles.js:161 balewagon"},
{(const void*)w13465, "nevadacity.js:22 function"},
{(const void*)w13559, "africaplants.js:26 mopane"},
{(const void*)w13700, "africalittles.js:83 function"},
{(const void*)w13761, "africaview.js:46 function"},
{(const void*)w13780, "africaview.js:64 waterfall"},
{(const void*)w13846, "africamarket.js:5 function"},
{(const void*)w13909, "africamarket.js:77 function"},
{(const void*)w13918, "asiaview.js:9 dayOf"},
{(const void*)w14060, "asiaview.js:344 function"},
{(const void*)w14062, "asiaview.js:349 noodles"},
{(const void*)w14091, "asiaview.js:397 basketwomen"},
{(const void*)f14096, "asiaview.js:404 top3"},
{(const void*)w14232, "africaplaces.js:7 shade8"},
{(const void*)w14242, "africaplaces.js:19 cape"},
{(const void*)w14248, "africaplaces.js:25 rift"},
{(const void*)f14316, "africaplaces.js:184 folk4"},
{(const void*)w14382, "africa.js:32 harvest"},
{(const void*)w14423, "asiabazaar.js:8 sit"},
{(const void*)w14452, "asiabazaar.js:30 function"},
{(const void*)w14494, "asiabazaar.js:81 function"},
{(const void*)w14653, "floridaview.js:212 waterslides"},
{(const void*)w14655, "floridaview.js:213 function"},
{(const void*)w14685, "floridaview.js:247 function"},
{(const void*)w14782, "floridaplaces.js:151 function"},
{(const void*)w14886, "floridaplaces.js:251 faded2"},
{(const void*)w14960, "florida.js:5 night6"},
{(const void*)w14992, "florida.js:68 function"},
{(const void*)w15034, "moonlock.js:28 fresh2"},
{(const void*)w15037, "moonlock.js:28 function"},
{(const void*)f15086, "moonstamp.js:50 r4"},
{(const void*)w15269, "mooncity.js:134 function"},
{(const void*)w15272, "mooncity.js:196 open5"},
{(const void*)w15501, "japankit.js:9 JF"},
{(const void*)w15532, "japankit.js:47 soft6"},
{(const void*)w15539, "japankit.js:55 function"},
{(const void*)w15626, "japantokyo.js:154 function"},
{(const void*)w16035, "stamps.js:32 noon2"},
{(const void*)w16055, "stamps.js:59 function"},
{(const void*)f16211, "rails.js:30 quad2"},
{(const void*)w16276, "sites.js:42 car"},
{(const void*)w16306, "sites.js:79 tree"},
{(const void*)f16344, "sites.js:137 blk"},
{(const void*)w16376, "sites.js:178 build"},
{(const void*)w16455, "backs.js:8 asia"},
{(const void*)w16495, "moon.js:4 mixc11"},
{(const void*)w16587, "moon.js:108 function"},
{(const void*)w16593, "moon.js:112 function"},
{(const void*)w16650, "moon.js:152 function"},
{(const void*)w16707, "moon.js:167 o"},
{(const void*)w16793, "form3.js:92 without3"},
{(const void*)w16802, "form3.js:105 function"},
{(const void*)w16834, "meet.js:1 doors"},
{(const void*)w16847, "lineup.js:8 word3"},
{(const void*)w16981, "scene.js:114 fold"},
{(const void*)w16995, "scene.js:143 wetAt"},
{(const void*)w17038, "scene.js:198 span7"},
{(const void*)w17052, "scene.js:207 function"},
{(const void*)f17063, "scene.js:212 W9"},
{(const void*)w17070, "scene.js:221 function"},
{(const void*)w17195, "scene.js:351 function"},
{(const void*)w17207, "scene.js:367 function"},
{(const void*)w17254, "scene.js:435 rise"},
{(const void*)w17278, "scene.js:468 function"},
{(const void*)w17301, "sky.js:44 led"},
{(const void*)w17309, "sky.js:68 draw"},
{(const void*)w17459, "maker.js:39 skyJob"},
{(const void*)w17462, "mirror.js:5 hear"},
{(const void*)w17522, "herd.js:42 function"},
{(const void*)f17559, "moonview.js:72 quad2"},
{(const void*)w17615, "rubber.js:23 left"},
{(const void*)w17618, "marks.js:6 share8"},
{(const void*)w17621, "others.js:4 unlit"},
{(const void*)w17734, "view.js:61 function"},
{(const void*)w17851, "cab.js:58 keep"},
{(const void*)w17886, "glass.js:54 function"},
{(const void*)f17894, "glass.js:86 c2"},
{(const void*)w18073, "scene.js:600 seam"},
{(const void*)w18199, "strip.js:13 X"},
{(const void*)w18200, "strip.js:14 setCar"},
{(const void*)w18254, "order.js:4 function"},
{(const void*)w18415, "wheel.js:19 ground5"},
{(const void*)w18432, "pace.js:9 hasPace"},
{(const void*)w18468, "rivals.js:130 reach"},
{(const void*)w18496, "eveningroad.js:24 take"},
{(const void*)w18498, "eveningroad.js:34 changed"},
{(const void*)w18543, "evening.js:115 slip"},
{(const void*)w18577, "crowd.js:141 function"},
{(const void*)w18585, "crowd.js:173 smoke"},
{(const void*)w18605, "crowd.js:230 function"},
{(const void*)w18628, "crowd.js:260 function"},
{(const void*)w18754, "surroundlife.js:108 function"},
{(const void*)w18779, "surroundlife.js:134 function"},
{(const void*)w18794, "surroundlife.js:151 function"},
{(const void*)w18811, "surroundlife.js:168 function"},
{(const void*)w18824, "surroundlife.js:182 function"},
{(const void*)w18900, "surround.js:51 function"},
{(const void*)w18952, "surround.js:105 function"},
{(const void*)w18955, "surround.js:108 function"},
{(const void*)w19000, "surround.js:156 function"},
{(const void*)w19023, "surround.js:166 function"},
{(const void*)w19148, "station.js:117 tune"},
{(const void*)w19231, "radio.js:34 function"},
{(const void*)w19337, "announcer.js:107 function"},
{(const void*)w19460, "venue.js:54 list"},
{(const void*)w19584, "board.js:76 FLAG"},
{(const void*)w19627, "roadaid.js:13 clutch"},
{(const void*)w19680, "reins.js:24 function"},
{(const void*)w19870, "tour.js:296 function"},
{(const void*)w19889, "tour.js:338 function"},
{(const void*)f19899, "tilt.js:23 crooked"},
{(const void*)w20006, "pad.js:63 function"},
{(const void*)w20016, "rumble.js:4 clamp40"},
{(const void*)w20043, "others.js:25 step"},
{(const void*)w20044, "others.js:37 behind"},
{(const void*)w20111, "story.js:22 sec4"},
{(const void*)w20231, "story.js:247 act"},
{(const void*)w20317, "story.js:383 ask"},
{(const void*)w20384, "story.js:509 function"},
{(const void*)w20387, "story.js:510 function"},
{(const void*)w20399, "roadwords.js:31 ok"},
{(const void*)w20697, "career.js:562 order"},
{(const void*)w20714, "career.js:579 swap"},
{(const void*)w20859, "career.js:972 function"},
{(const void*)w20947, "career.js:1032 function"},
{(const void*)w21127, "shoprudy.js:71 function"},
{(const void*)w21199, "shopway.js:15 tugs"},
{(const void*)w21326, "shopollie.js:109 function"},
{(const void*)w21335, "shopollie.js:115 block6"},
{(const void*)w21436, "shophome.js:1 things"},
{(const void*)w21439, "shopdrive.js:1 HALF"},
{(const void*)w21467, "shopdrive.js:59 function"},
{(const void*)w21501, "shophome.js:8 function"},
{(const void*)w21549, "shophome.js:90 function"},
{(const void*)w21726, "shopshed.js:114 play"},
{(const void*)w21786, "shopacts.js:169 view"},
{(const void*)w21825, "shoplife.js:23 function"},
{(const void*)w21879, "shoplife.js:39 at"},
{(const void*)w21909, "shoplife.js:49 at"},
{(const void*)w21923, "shoplife.js:57 function"},
{(const void*)w21954, "shopvoice.js:68 function"},
{(const void*)w21993, "shopsound.js:45 due2"},
{(const void*)w22128, "shopview.js:22 room"},
{(const void*)f22163, "shopdeal.js:16 low9"},
{(const void*)w22346, "firstplaces.js:121 function"},
{(const void*)f22463, "firstevening.js:175 land2"},
{(const void*)w22474, "firstevening.js:179 function"},
{(const void*)w22708, "weekcard.js:127 live"},
{(const void*)w22949, "storyart.js:102 live"},
{(const void*)w22963, "storyart.js:111 back"},
{(const void*)w22975, "storyart.js:119 back"},
{(const void*)w23116, "storyart.js:189 over"},
{(const void*)w23149, "storyart.js:201 ninety4"},
{(const void*)w23512, "careerview.js:105 click"},
{(const void*)w23571, "careerview.js:173 function"},
{(const void*)w23573, "careerview.js:175 main"},
{(const void*)w23681, "careerview.js:277 function"},
{(const void*)w23713, "main.js:39 under12"},
{(const void*)w23766, "main.js:187 function"},
{(const void*)w23811, "main.js:273 setHand"},
{(const void*)w23860, "main.js:304 reach8"},
{(const void*)w23901, "main.js:335 muchKey"},
{(const void*)f23954, "main.js:398 here3"},
{(const void*)w24044, "main.js:470 display"},
{(const void*)w24059, "main.js:473 function"},
{(const void*)w24157, "main.js:556 coursesIn"},
{(const void*)w24202, "main.js:607 inSight"},
{(const void*)w24228, "main.js:631 on"},
{(const void*)endOf49, nullptr}};
extern const size_t PLACED49 = sizeof PLACES49 / sizeof(Place);
