#include "game.hpp"
// function 8592
Value w22(const Call& c) { (void)c;     Value p_7160 = c[0]; Value q2_7161 = c[1]; 
return Value(({ Value t221 = get(p_7160, NM(7), SITE(144)); (num(t221) - num(get(q2_7161, NM(7), SITE(145)))); }));
}
// apart 9280
Value f32(Value l_7233) { Globals& G = *now_; 
(void)({ const Value t322 = l_7233; ({ const Value t323[] = {Value(function(w33, "", 2, {}, 2))}; invoke(t322, NM(67), SITE(238), t323, uint32_t(1)); }); });
for (Walk t324(l_7233); t324.next();) { Value p_7236 = t324.now();
(void)({ const Value t325 = get(p_7236, NM(108), SITE(239)); set(p_7236, NM(109), t325, SITE(240)); t325; });
}
{ double k_7237 = 0.0;
for (; (k_7237 < 3.0); (k_7237 = (k_7237 + 1.0))) {
{ double i_7238 = 0.0;
for (; ({ double t328 = i_7238; less(Value(t328), lengthOf(l_7233, SITE(241)), 0); }); (i_7238 = (i_7238 + 1.0))) {
{ double j_7239 = (i_7238 + 1.0);
for (; (({ double t330 = j_7239; less(Value(t330), lengthOf(l_7233, SITE(242)), 0); }) && ({ double t332 = ({ Value t331 = get(element(l_7233, j_7239), NM(83), SITE(243)); (num(t331) - num(get(element(l_7233, i_7238), NM(83), SITE(244)))); }); (t332 < G.SOON_320); })); (j_7239 = (j_7239 + 1.0))) {
{
Value p_7240 = element(l_7233, i_7238); Value q2_7241 = element(l_7233, j_7239);
if ((({ Value t333 = get(p_7240, NM(84), SITE(245)); !equal(t333, get(q2_7241, NM(84), SITE(246))); }) || ({ double t334 = std::floor(num(get(p_7240, NM(110), SITE(247)))); (t334 == std::floor(num(get(q2_7241, NM(110), SITE(248))))); }))) {
continue;
}
double e_7242 = ({ Value t335 = get(q2_7241, NM(109), SITE(249)); (num(t335) - num(get(p_7240, NM(109), SITE(250)))); }); double g_7243 = ((std::fabs(e_7242) > 0.000001) ? Jsign(e_7242) : (({ Value t336 = get(p_7240, NM(110), SITE(251)); less(t336, get(q2_7241, NM(110), SITE(252)), 0); }) ? 1.0 : (-1.0))); double d_7244 = (({ Value t337 = get(q2_7241, NM(108), SITE(253)); (num(t337) - num(get(p_7240, NM(108), SITE(254)))); }) * g_7243); double need3_7245 = ({ double t341 = G.ROOM_319; (t341 * num(({ const Value t338[] = {Value(({ double t340 = G.SOON_320; (t340 - std::fabs(({ Value t339 = get(q2_7241, NM(83), SITE(255)); (num(t339) - num(get(p_7240, NM(83), SITE(256)))); }))); })), Value(0.0), Value((G.SOON_320 - 0.6))}; call(G.ease_223, undefined, t338, uint32_t(3)); }))); });
if ((d_7244 >= need3_7245)) {
continue;
}
double m3_7246 = ((need3_7245 - d_7244) * g_7243); double a2_7247 = (({ Value t343 = get(p_7240, NM(111), SITE(258)); equal(t343, ({ 0.0; undefined; })); }) ? 0.0 : (({ Value t342 = get(q2_7241, NM(111), SITE(257)); equal(t342, ({ 0.0; undefined; })); }) ? 1.0 : 0.5));
(void)({ const Value t344 = p_7240; const Value t346 = get(t344, NM(108), SITE(259)); const double t347 = (num(t346) - (m3_7246 * a2_7247)); set(t344, NM(108), Value(t347), SITE(260)); t347; });
(void)({ const Value t348 = p_7240; const Value t350 = get(t348, NM(112), SITE(261)); const double t351 = (num(t350) - ((num(get(p_7240, NM(84), SITE(262))) * m3_7246) * a2_7247)); set(t348, NM(112), Value(t351), SITE(263)); t351; });
(void)({ const Value t352 = q2_7241; const Value t354 = get(t352, NM(108), SITE(264)); const Value t355 = add(t354, Value((m3_7246 * (1.0 - a2_7247)))); set(t352, NM(108), t355, SITE(265)); t355; });
(void)({ const Value t356 = q2_7241; const Value t358 = get(t356, NM(112), SITE(266)); const Value t359 = add(t358, Value(((num(get(q2_7241, NM(84), SITE(267))) * m3_7246) * (1.0 - a2_7247)))); set(t356, NM(112), t359, SITE(268)); t359; });
}
} }
} }
} }
return l_7233;
}
// poolsIn 9341
Value f42(Value w_7302, double a2_7303, Value b_7304) { Globals& G = *now_; 
Value out10_7305 = Value(array()); double G16_7306 = 11.0;
if (truthy(({ const bool t406 = equal(get(get(w_7302, NM(78), SITE(314)), NM(49), SITE(315)), TX(55)); t406 ? Value(t406) : get(w_7302, NM(92), SITE(316)); }))) {
return out10_7305;
}
Value built3_7307 = f30(w_7302, Value((a2_7303 - 40.0)), add(b_7304, Value(40.0))); Value stops2_7308 = ({ const Value t409 = ({ const Value t407 = w_7302; ({ const Value t408[] = {Value((a2_7303 - 200.0)), add(b_7304, Value(200.0))}; invoke(t407, NM(74), SITE(317), t408, uint32_t(2)); }); }); ({ const Value t410[] = {Value(function(w43, "", 1, {}, 2))}; invoke(t409, NM(52), SITE(318), t410, uint32_t(1)); }); });
{ Box* i_7310 = box(Value(std::floor((a2_7303 / G16_7306))));
for (bool t411 = false;; t411 = true) { if (t411) { i_7310 = box(i_7310->v); (i_7310->v = Value((num(i_7310->v) + 1.0)));
 } if (!({ Value t412 = i_7310->v; less(t412, Value(std::ceil((num(b_7304) / G16_7306))), 2); })) break;
{
double X_7311 = (num(i_7310->v) * G16_7306); Value c2_7312 = ({ const Value t413 = w_7302; ({ const Value t414[] = {Value(X_7311)}; invoke(t413, NM(87), SITE(319), t414, uint32_t(1)); }); });
if ((!truthy(({ Value t416; t416 = ({ const Value t417 = get(c2_7312, NM(90), SITE(320)); if (t417.none()) goto L415; get(t417, NM(99), SITE(321)); }); L415: t416; })) || (X_7311 < 0.0))) {
continue;
}
Value T4_7313 = ({ const Value t418[] = {c2_7312}; call(G.townOf_324, undefined, t418, uint32_t(1)); });
if (truthy(({ const Value t419 = T4_7313; !truthy(t419) ? t419 : Value((less(Value(X_7311), add(get(T4_7313, NM(77), SITE(322)), Value(8.0)), 0) || (X_7311 > (num(get(T4_7313, NM(75), SITE(323))) - 8.0)))); }))) {
continue;
}
Value g_7314 = ({ const Value t420[] = {w_7302, Value(X_7311)}; call(G.glowOf2_318, undefined, t420, uint32_t(2)); }); Value S37_7315 = ({ const Value t421 = w_7302; ({ const Value t422[] = {Value(X_7311)}; invoke(t421, NM(116), SITE(324), t422, uint32_t(1)); }); });
for (Walk t423(listed({Value((-1.0)), Value(1.0)})); t423.next();) { Value side7_7316 = t423.now();
{

if (truthy(({ const bool t432 = (({ Value t424 = f44(0.0, w_7302, side7_7316, i_7310); less(t424, Value((0.35 + (0.6 * num(g_7314)))), 1); }) || !truthy(({ const Value t425 = built3_7307; ({ const Value t426[] = {Value(function(w45, "", 1, {Value(X_7311)}, 2))}; invoke(t425, NM(55), SITE(325), t426, uint32_t(1)); }); }))); t432 ? Value(t432) : ({ const bool t431 = less(side7_7316, Value(0.0), 1); !t431 ? Value(t431) : ({ const Value t430 = ({ const Value t427[] = {w_7302, Value((X_7311 - 8.0)), Value((X_7311 + 8.0))}; call(G.placeNear_322, undefined, t427, uint32_t(3)); }); truthy(t430) ? t430 : ({ const Value t428 = stops2_7308; ({ const Value t429[] = {Value(function(w46, "", 1, {Value(X_7311)}, 2))}; invoke(t428, NM(55), SITE(326), t429, uint32_t(1)); }); }); }); }); }))) {
continue;
}
double kerb2_7318 = (less(side7_7316, Value(0.0), 0) ? (num(({ const Value t433[] = {S37_7315}; call(G.farOf_238, undefined, t433, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t434[] = {S37_7315}; call(G.nearOf_237, undefined, t434, uint32_t(1)); }))));
(void)({ const Value t435 = out10_7305; ({ const Value t436[] = {made(SHAPE(9), {Value((X_7311 + ((G16_7306 * (num(f44(1.0, w_7302, side7_7316, i_7310)) - 0.5)) * 0.7))), Value((num(side7_7316) * ((kerb2_7318 + 5.2) + (2.6 * num(f44(2.0, w_7302, side7_7316, i_7310)))))), Value((6.0 + (5.0 * num(f44(3.0, w_7302, side7_7316, i_7310))))), Value((5.4 + (3.0 * num(f44(4.0, w_7302, side7_7316, i_7310))))), ((less(g_7314, Value(1.0), 3) && less(f44(5.0, w_7302, side7_7316, i_7310), Value(0.55), 0)) ? ({ Value t437 = G.NEON_325; element(t437, double(i32((num(f44(6.0, w_7302, side7_7316, i_7310)) * 6.0)) | i32(0.0))); }) : ({ Value t438 = G.WARM3_326; element(t438, double(i32((num(f44(6.0, w_7302, side7_7316, i_7310)) * 3.0)) | i32(0.0))); })), Value(({ double t439 = (0.3 + (0.3 * num(f44(7.0, w_7302, side7_7316, i_7310)))); (t439 * (0.4 + (0.6 * num(g_7314)))); }))})}; invoke(t435, NM(2), SITE(327), t436, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_7310->v), 2.0) == 0.0)) {
(void)({ const Value t440 = out10_7305; ({ const Value t441[] = {made(SHAPE(9), {Value(X_7311), Value(((({ Value t444 = ({ const Value t442[] = {S37_7315}; call(G.nearOf_237, undefined, t442, uint32_t(1)); }); (num(t444) - num(({ const Value t443[] = {S37_7315}; call(G.farOf_238, undefined, t443, uint32_t(1)); }))); }) / 2.0) + 1.0)), Value(25.0), Value(((({ Value t447 = ({ const Value t445[] = {S37_7315}; call(G.farOf_238, undefined, t445, uint32_t(1)); }); (num(t447) - num(({ const Value t446[] = {S37_7315}; call(G.nearOf_237, undefined, t446, uint32_t(1)); }))); }) / 2.0) + 9.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value((0.1 + (0.13 * num(g_7314))))})}; invoke(t440, NM(2), SITE(328), t441, uint32_t(1)); }); });
}
}
} }
return out10_7305;
}
// u 9785
double f70(Value x_7482, double a3_7483, double b_7484) { 
double t_7485 = Jmax(0.0, Jmin(1.0, ((num(x_7482) - a3_7483) / (b_7484 - a3_7483))));
return ((t_7485 * t_7485) * (3.0 - (2.0 * t_7485)));
}
// townhouse 16967
Value f280(Value K_9245, Value x_9246, Value y_9247, double m3_9248, Value o_9249) { Globals& G = *now_; 
Value T4_9250 = made(SHAPE(33), {x_9246, y_9247, Value(m3_9248), ({ const Value t3886 = get(o_9249, NM(240), SITE(2452)); truthy(t3886) ? t3886 : ({ const Value t3885[] = {K_9245}; call(G.near_462, undefined, t3885, uint32_t(1)); }); }), get(K_9245, NM(239), SITE(2453)), Value(function(w281, "r", 1, {o_9249}, 2))}); Value r_9251 = get(T4_9250, NM(126), SITE(2454)); Value P14_9252 = f126(K_9245, T4_9250, undefined); const Value t3887 = K_9245; needObject(t3887); Value c2_9253 = get(t3887, NM(128), SITE(2455)); Value css12_9254 = get(t3887, NM(233), SITE(2456)); Value mixc16_9255 = get(t3887, NM(234), SITE(2457)); Value L3_9256 = get(t3887, NM(171), SITE(2458)); Value k_9257 = get(o_9249, NM(91), SITE(2459)); Value w_9258 = get(o_9249, NM(4), SITE(2460)); Value fl_9259 = get(o_9249, NM(264), SITE(2461)); double g0_9260 = (truthy(get(o_9249, NM(360), SITE(2462))) ? 3.7 : (equal(k_9257, TX(156)) ? 3.9 : 3.2)); double f0_9261 = (equal(k_9257, TX(156)) ? 3.6 : (equal(k_9257, TX(157)) ? 3.3 : 2.95)); double H6_9262 = ({ double t3888 = (g0_9260 + ((num(fl_9259) - 1.0) * f0_9261)); (t3888 + (equal(k_9257, TX(156)) ? 1.0 : 0.5)); }); Value pal_9263 = ({ const Value t3889 = element(G.P__608, k_9257); truthy(t3889) ? t3889 : get(G.P__608, NM(378), SITE(2463)); }); Value wall4_9264 = element(pal_9263, (({ Value t3893 = get(o_9249, NM(379), SITE(2469)); !equal(t3893, ({ 0.0; undefined; })); }) ? ({ const Value t3890[] = {get(get(K_9245, NM(119), SITE(2464)), NM(106), SITE(2465)), get(o_9249, NM(379), SITE(2466)), lengthOf(pal_9263, SITE(2467))}; call(G.shade_614, undefined, t3890, uint32_t(3)); }) : Value(double(i32(({ Value t3892 = ({ const Value t3891[] = {Value(1.0)}; call(r_9251, undefined, t3891, uint32_t(1)); }); (num(t3892) * num(lengthOf(pal_9263, SITE(2468)))); })) | i32(0.0))))); bool brick2_9265 = (less(element(wall4_9264, 0.0), Value(180.0), 0) && less(element(wall4_9264, 2.0), Value(90.0), 0)); Value roof4_9266 = (truthy(({ const Value t3898 = element(G.ROOFS2_609, k_9257); !truthy(t3898) ? t3898 : ({ const bool t3897 = less(({ const Value t3896[] = {Value(2.0)}; call(r_9251, undefined, t3896, uint32_t(1)); }), Value(0.75), 0); t3897 ? Value(t3897) : get(o_9249, NM(380), SITE(2470)); }); })) ? element(G.ROOFS2_609, k_9257) : ({ Value t3895 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(126.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(90.0), Value(68.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}); element(t3895, double(i32((num(({ const Value t3894[] = {Value(2.0)}; call(r_9251, undefined, t3894, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); Value trim_9267 = (brick2_9265 ? listed({Value(226.0), Value(222.0), Value(210.0)}) : ({ const Value t3899 = wall4_9264; ({ const Value t3900[] = {Value(function(w282, "", 1, {}, 2))}; invoke(t3899, NM(16), SITE(2471), t3900, uint32_t(1)); }); })); Value form2_9268 = get(o_9249, NM(381), SITE(2472));
(void)({ const Value t3901 = P14_9252; ({ const Value t3902[] = {Value(0.0), Value((-0.3)), w_9258, Value((H6_9262 + 0.3)), wall4_9264}; invoke(t3901, NM(82), SITE(2473), t3902, uint32_t(5)); }); });
if (!truthy(get(o_9249, NM(360), SITE(2474)))) {
(void)({ const Value t3903 = P14_9252; ({ const Value t3904[] = {Value(0.0), Value((-0.3)), w_9258, Value((brick2_9265 ? 0.9 : 1.1)), ({ const Value t3905 = wall4_9264; ({ const Value t3906[] = {Value(function(w283, "", 1, {}, 2))}; invoke(t3905, NM(16), SITE(2475), t3906, uint32_t(1)); }); }), Value(false)}; invoke(t3903, NM(82), SITE(2476), t3904, uint32_t(6)); }); });
}
bool behind6_9269 = ((equal(form2_9268, TX(158)) || equal(form2_9268, TX(159))) || equal(form2_9268, TX(160)));
if (behind6_9269) {
(void)f284(form2_9268, r_9251, P14_9252, w_9258, H6_9262, behind6_9269, o_9249);
}
if (equal(form2_9268, TX(158))) {
{
double R3_9284 = (num(w_9258) * (0.42 + (0.16 * num(({ const Value t3907[] = {Value(3.0)}; call(r_9251, undefined, t3907, uint32_t(1)); })))));
(void)({ const Value t3908 = P14_9252; ({ const Value t3909[] = {listed({listed({Value(0.0), Value(H6_9262)}), listed({Value((num(w_9258) / 2.0)), Value((H6_9262 + R3_9284))}), listed({w_9258, Value(H6_9262)})}), wall4_9264}; invoke(t3908, NM(245), SITE(2477), t3909, uint32_t(2)); }); });
double q2_9285 = (R3_9284 / (num(w_9258) / 2.0));
(void)({ const Value t3910 = P14_9252; ({ const Value t3911[] = {listed({listed({Value((-0.4)), Value((H6_9262 - (0.4 * q2_9285)))}), listed({Value((num(w_9258) / 2.0)), Value((H6_9262 + R3_9284))}), listed({add(w_9258, Value(0.4)), Value((H6_9262 - (0.4 * q2_9285)))}), listed({add(w_9258, Value(0.4)), Value(((H6_9262 - (0.4 * q2_9285)) + 0.45))}), listed({Value((num(w_9258) / 2.0)), Value(((H6_9262 + R3_9284) + 0.6))}), listed({Value((-0.4)), Value(((H6_9262 - (0.4 * q2_9285)) + 0.45))})}), ({ const Value t3912 = P14_9252; ({ const Value t3913[] = {roof4_9266}; invoke(t3912, NM(249), SITE(2478), t3913, uint32_t(1)); }); })}; invoke(t3910, NM(245), SITE(2479), t3911, uint32_t(2)); }); });
(void)({ const Value t3914 = P14_9252; ({ const Value t3915[] = {Value(((num(w_9258) / 2.0) - 0.5)), Value((H6_9262 + (R3_9284 * 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), add(get(o_9249, NM(106), SITE(2480)), Value(9.0))}; invoke(t3914, NM(254), SITE(2481), t3915, uint32_t(9)); }); });
if (less(w_9258, Value(8.4), 1)) {
(void)({ const Value t3916 = P14_9252; ({ const Value t3917[] = {Value((num(w_9258) * 0.28)), Value((H6_9262 + 0.5)), Value(2.0), Value(1.0), Value((num(w_9258) * 0.38)), Value(0.0), Value(0.8), Value(1.0), add(get(o_9249, NM(106), SITE(2482)), Value(8.0))}; invoke(t3916, NM(254), SITE(2483), t3917, uint32_t(9)); }); });
}
}
} else {
if (equal(form2_9268, TX(159))) {
{
Value l_9286 = listed({listed({Value(0.0), Value(H6_9262)})}); double n3_9287 = (4.0 + double(i32((num(({ const Value t3918[] = {Value(3.0)}; call(r_9251, undefined, t3918, uint32_t(1)); })) * 2.0)) | i32(0.0))); double R3_9288 = (num(w_9258) * 0.62);
{ double e_9290 = 0.0;
for (; (e_9290 < n3_9287); (e_9290 = (e_9290 + 1.0))) {
{
double a2_9291 = (({ double t3920 = (num(w_9258) / 2.0); (t3920 * e_9290); }) / n3_9287); double b_9292 = (H6_9262 + ((R3_9288 * (e_9290 + 1.0)) / n3_9287));
(void)({ const Value t3921 = l_9286; ({ const Value t3922[] = {listed({Value(a2_9291), Value(b_9292)}), listed({Value((({ double t3923 = (num(w_9258) / 2.0); (t3923 * (e_9290 + 1.0)); }) / n3_9287)), Value(b_9292)})}; invoke(t3921, NM(2), SITE(2484), t3922, uint32_t(2)); }); });
}
} }
Value m22_9289 = ({ const Value t3926 = ({ const Value t3924 = l_9286; ({ const Value t3925[] = {Value(function(w285, "", 1, {w_9258}, 2))}; invoke(t3924, NM(16), SITE(2485), t3925, uint32_t(1)); }); }); invoke(t3926, NM(201), SITE(2486), nullptr, uint32_t(0)); });
(void)({ const Value t3927 = P14_9252; ({ const Value t3928[] = {({ Arr* t3929 = array(2); spread(t3929, l_9286); spread(t3929, m22_9289); Value{t3929}; }), wall4_9264}; invoke(t3927, NM(245), SITE(2487), t3928, uint32_t(2)); }); });
(void)({ const Value t3930 = P14_9252; ({ const Value t3931[] = {Value((num(w_9258) * 0.3)), Value((H6_9262 + 0.6)), Value(2.0), Value(1.0), Value((num(w_9258) * 0.28)), Value(0.0), Value(0.9), Value(1.5), add(get(o_9249, NM(106), SITE(2488)), Value(9.0)), made(SHAPE(30), {trim_9267})}; invoke(t3930, NM(254), SITE(2489), t3931, uint32_t(10)); }); });
(void)({ const Value t3932 = P14_9252; ({ const Value t3933[] = {Value(((num(w_9258) / 2.0) - 0.45)), Value((H6_9262 + (R3_9288 * 0.55))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.3), add(get(o_9249, NM(106), SITE(2490)), Value(8.0)), made(SHAPE(30), {trim_9267})}; invoke(t3932, NM(254), SITE(2491), t3933, uint32_t(10)); }); });
}
} else {
if (equal(form2_9268, TX(160))) {
{
double R3_9295 = (num(w_9258) * 0.56);
(void)({ const Value t3934 = P14_9252; ({ const Value t3935[] = {listed({listed({Value((-0.1)), Value(H6_9262)}), listed({Value(0.2), Value((H6_9262 + 0.9))}), listed({Value((num(w_9258) * 0.16)), Value((H6_9262 + 1.2))}), listed({Value((num(w_9258) * 0.2)), Value((H6_9262 + (R3_9295 * 0.5)))}), listed({Value((num(w_9258) * 0.3)), Value((H6_9262 + (R3_9295 * 0.62)))}), listed({Value((num(w_9258) * 0.36)), Value((H6_9262 + (R3_9295 * 0.9)))}), listed({Value((num(w_9258) / 2.0)), Value((H6_9262 + R3_9295))}), listed({Value((num(w_9258) * 0.64)), Value((H6_9262 + (R3_9295 * 0.9)))}), listed({Value((num(w_9258) * 0.7)), Value((H6_9262 + (R3_9295 * 0.62)))}), listed({Value((num(w_9258) * 0.8)), Value((H6_9262 + (R3_9295 * 0.5)))}), listed({Value((num(w_9258) * 0.84)), Value((H6_9262 + 1.2))}), listed({Value((num(w_9258) - 0.2)), Value((H6_9262 + 0.9))}), listed({add(w_9258, Value(0.1)), Value(H6_9262)})}), wall4_9264}; invoke(t3934, NM(245), SITE(2492), t3935, uint32_t(2)); }); });
(void)({ const Value t3936 = P14_9252; ({ const Value t3937[] = {listed({listed({listed({Value(0.2), Value((H6_9262 + 0.9))}), listed({Value((num(w_9258) - 0.2)), Value((H6_9262 + 0.9))})}), listed({listed({Value((num(w_9258) * 0.2)), Value((H6_9262 + (R3_9295 * 0.5)))}), listed({Value((num(w_9258) * 0.8)), Value((H6_9262 + (R3_9295 * 0.5)))})})}), trim_9267, Value(Jmax(1.0, (0.16 * m3_9248)))}; invoke(t3936, NM(246), SITE(2493), t3937, uint32_t(3)); }); });
(void)({ const Value t3938 = P14_9252; ({ const Value t3939[] = {Value((num(w_9258) * 0.3)), Value((H6_9262 + 1.4)), Value(2.0), Value(1.0), Value((num(w_9258) * 0.28)), Value(0.0), Value(0.9), Value(1.3), add(get(o_9249, NM(106), SITE(2494)), Value(9.0))}; invoke(t3938, NM(254), SITE(2495), t3939, uint32_t(9)); }); });
(void)({ const Value t3940 = P14_9252; ({ const Value t3941[] = {Value((num(w_9258) / 2.0)), Value((H6_9262 + (R3_9295 * 0.72))), Value(0.45), listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t3940, NM(231), SITE(2496), t3941, uint32_t(4)); }); });
}
} else {
if (equal(form2_9268, TX(161))) {
{
double R3_9296 = 3.6;
(void)({ const Value t3942 = P14_9252; ({ const Value t3943[] = {listed({listed({Value((-0.2)), Value(H6_9262)}), listed({Value(0.7), Value((H6_9262 + (R3_9296 * 0.72)))}), listed({Value(1.8), Value((H6_9262 + R3_9296))}), listed({Value((num(w_9258) - 1.8)), Value((H6_9262 + R3_9296))}), listed({Value((num(w_9258) - 0.7)), Value((H6_9262 + (R3_9296 * 0.72)))}), listed({add(w_9258, Value(0.2)), Value(H6_9262)})}), ({ const Value t3944 = P14_9252; ({ const Value t3945[] = {roof4_9266}; invoke(t3944, NM(249), SITE(2497), t3945, uint32_t(1)); }); })}; invoke(t3942, NM(245), SITE(2498), t3943, uint32_t(2)); }); });
{ double e_9297 = 0.0;
for (; ({ double t3947 = e_9297; (t3947 < Jmax(2.0, double(i32((num(w_9258) / 4.0)) | i32(0.0)))); }); (e_9297 = (e_9297 + 1.0))) {
{
double a2_9298 = (({ double t3948 = (num(w_9258) * (e_9297 + 0.5)); (t3948 / Jmax(2.0, double(i32((num(w_9258) / 4.0)) | i32(0.0)))); }) - 0.8);
(void)({ const Value t3949 = P14_9252; ({ const Value t3950[] = {Value(a2_9298), Value((H6_9262 + 0.5)), Value(1.6), Value(1.7), trim_9267}; invoke(t3949, NM(82), SITE(2499), t3950, uint32_t(5)); }); });
(void)({ const Value t3951 = P14_9252; ({ const Value t3952[] = {Value((a2_9298 + 0.3)), Value((H6_9262 + 0.7)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.2), ({ Value t3953 = add(get(o_9249, NM(106), SITE(2500)), Value(20.0)); add(t3953, Value(e_9297)); })}; invoke(t3951, NM(254), SITE(2501), t3952, uint32_t(9)); }); });
}
} }
}
} else {
if (equal(form2_9268, TX(162))) {
{
(void)({ const Value t3954 = P14_9252; ({ const Value t3955[] = {Value((-0.15)), Value(H6_9262), add(w_9258, Value(0.3)), Value(0.55), trim_9267}; invoke(t3954, NM(82), SITE(2502), t3955, uint32_t(5)); }); });
}
} else {
{
Value R3_9299 = ({ const Value t3957 = get(o_9249, NM(380), SITE(2503)); truthy(t3957) ? t3957 : Value((2.6 + (2.0 * num(({ const Value t3956[] = {Value(3.0)}; call(r_9251, undefined, t3956, uint32_t(1)); }))))); }); double hip_9300 = (equal(form2_9268, TX(163)) ? 2.2 : 0.3);
(void)({ const Value t3958 = P14_9252; ({ const Value t3959[] = {listed({listed({Value((-0.4)), Value((H6_9262 - 0.15))}), listed({Value(hip_9300), add(Value(H6_9262), R3_9299)}), listed({Value((num(w_9258) - hip_9300)), add(Value(H6_9262), R3_9299)}), listed({add(w_9258, Value(0.4)), Value((H6_9262 - 0.15))})}), ({ const Value t3960 = P14_9252; ({ const Value t3961[] = {roof4_9266}; invoke(t3960, NM(249), SITE(2504), t3961, uint32_t(1)); }); })}; invoke(t3958, NM(245), SITE(2505), t3959, uint32_t(2)); }); });
if ((less(({ const Value t3962[] = {Value(4.0)}; call(r_9251, undefined, t3962, uint32_t(1)); }), Value(0.6), 0) && less(R3_9299, Value(2.7), 1))) {
{ double e_9301 = 0.0;
for (; ({ double t3964 = e_9301; (t3964 < Jmax(1.0, double(i32((num(w_9258) / 5.0)) | i32(0.0)))); }); (e_9301 = (e_9301 + 1.0))) {
{
double n3_9302 = Jmax(1.0, double(i32((num(w_9258) / 5.0)) | i32(0.0))); double a2_9303 = (((num(w_9258) * (e_9301 + 0.5)) / n3_9302) - 0.8);
(void)({ const Value t3965 = P14_9252; ({ const Value t3966[] = {listed({listed({Value(a2_9303), Value((H6_9262 + 0.7))}), listed({Value(a2_9303), Value((H6_9262 + 1.9))}), listed({Value((a2_9303 + 0.8)), Value((H6_9262 + 2.6))}), listed({Value((a2_9303 + 1.6)), Value((H6_9262 + 1.9))}), listed({Value((a2_9303 + 1.6)), Value((H6_9262 + 0.7))})}), wall4_9264}; invoke(t3965, NM(245), SITE(2506), t3966, uint32_t(2)); }); });
(void)({ const Value t3967 = P14_9252; ({ const Value t3968[] = {Value((a2_9303 + 0.35)), Value((H6_9262 + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(0.9), ({ Value t3969 = add(get(o_9249, NM(106), SITE(2507)), Value(20.0)); add(t3969, Value(e_9301)); })}; invoke(t3967, NM(254), SITE(2508), t3968, uint32_t(9)); }); });
}
} }
}
}
}
}
}
}
}
if (!behind6_9269) {
(void)f284(form2_9268, r_9251, P14_9252, w_9258, H6_9262, behind6_9269, o_9249);
}
double nx_9271 = Jmax(2.0, Jround((num(w_9258) / (equal(k_9257, TX(156)) ? 2.5 : 2.7)))); double d_9272 = (num(w_9258) / nx_9271); double ww_9273 = (equal(k_9257, TX(156)) ? 1.15 : 1.05); double wh_9274 = (equal(k_9257, TX(156)) ? 2.0 : (equal(k_9257, TX(39)) ? 1.6 : 1.45)); double a0_9275 = ((d_9272 - ww_9273) / 2.0); double b0_9276 = (truthy(get(o_9249, NM(360), SITE(2509))) ? (g0_9260 + 0.55) : 1.15); Value rows3_9277 = (truthy(get(o_9249, NM(360), SITE(2510))) ? Value((num(fl_9259) - 1.0)) : fl_9259); bool near__9278 = (m3_9248 > 4.0); double door4_9279 = (truthy(get(o_9249, NM(360), SITE(2511))) ? (-1.0) : double(i32(nx_9271) >> (u32(1.0) & 31))); Value frame5_9280 = made(SHAPE(30), {(near__9278 ? trim_9267 : Value(0.0))});
if (less(rows3_9277, Value(0.0), 1)) {
{
if ((door4_9279 < 0.0)) {
(void)({ const Value t3970 = P14_9252; ({ const Value t3971[] = {Value(a0_9275), Value(b0_9276), Value(nx_9271), rows3_9277, Value(d_9272), Value(f0_9261), Value(ww_9273), Value(wh_9274), get(o_9249, NM(106), SITE(2512)), frame5_9280}; invoke(t3970, NM(254), SITE(2513), t3971, uint32_t(10)); }); });
} else {
{
if (less(rows3_9277, Value(1.0), 1)) {
(void)({ const Value t3972 = P14_9252; ({ const Value t3973[] = {Value(a0_9275), Value((b0_9276 + f0_9261)), Value(nx_9271), Value((num(rows3_9277) - 1.0)), Value(d_9272), Value(f0_9261), Value(ww_9273), Value(wh_9274), get(o_9249, NM(106), SITE(2514)), frame5_9280}; invoke(t3972, NM(254), SITE(2515), t3973, uint32_t(10)); }); });
}
if (truthy(door4_9279)) {
(void)({ const Value t3974 = P14_9252; ({ const Value t3975[] = {Value(a0_9275), Value(b0_9276), Value(door4_9279), Value(1.0), Value(d_9272), Value(f0_9261), Value(ww_9273), Value(wh_9274), add(get(o_9249, NM(106), SITE(2516)), Value(3.0)), frame5_9280}; invoke(t3974, NM(254), SITE(2517), t3975, uint32_t(10)); }); });
}
if ((nx_9271 > (door4_9279 + 1.0))) {
(void)({ const Value t3976 = P14_9252; ({ const Value t3977[] = {Value((a0_9275 + (d_9272 * (door4_9279 + 1.0)))), Value(b0_9276), Value(((nx_9271 - door4_9279) - 1.0)), Value(1.0), Value(d_9272), Value(f0_9261), Value(ww_9273), Value(wh_9274), add(get(o_9249, NM(106), SITE(2518)), Value(5.0)), frame5_9280}; invoke(t3976, NM(254), SITE(2519), t3977, uint32_t(10)); }); });
}
}
}
if (near__9278) {
{
Value shut3_9304 = (({ Value t3983 = ({ const Value t3980[] = {Value(7.0)}; call(r_9251, undefined, t3980, uint32_t(1)); }); less(t3983, ({ const Value t3982 = ({ const Value t3981 = get(o_9249, NM(382), SITE(2520)); !t3981.none() ? t3981 : element(made(SHAPE(34), {Value(0.85), Value(0.6), Value(0.5), Value(0.35), Value(0.3)}), k_9257); }); !t3982.none() ? t3982 : Value(0.0); }), 0); }) ? ({ Value t3979 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(96.0), Value(72.0), Value(54.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(84.0), Value(108.0), Value(128.0)})}); element(t3979, double(i32((num(({ const Value t3978[] = {Value(8.0)}; call(r_9251, undefined, t3978, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : Value(0.0));
{ double f3_9305 = 0.0;
for (; less(Value(f3_9305), rows3_9277, 0); (f3_9305 = (f3_9305 + 1.0))) {
{ double e_9306 = 0.0;
for (; (e_9306 < nx_9271); (e_9306 = (e_9306 + 1.0))) {
{
if ((!truthy(f3_9305) && (e_9306 == door4_9279))) {
continue;
}
double a2_9307 = (a0_9275 + (e_9306 * d_9272)); double b_9308 = (b0_9276 + (f3_9305 * f0_9261));
if (truthy(shut3_9304)) {
{
(void)({ const Value t3986 = P14_9252; ({ const Value t3987[] = {Value((a2_9307 - 0.52)), Value(b_9308), Value(0.44), Value(wh_9274), shut3_9304, Value(false)}; invoke(t3986, NM(82), SITE(2521), t3987, uint32_t(6)); }); });
(void)({ const Value t3988 = P14_9252; ({ const Value t3989[] = {Value(((a2_9307 + ww_9273) + 0.08)), Value(b_9308), Value(0.44), Value(wh_9274), shut3_9304, Value(false)}; invoke(t3988, NM(82), SITE(2522), t3989, uint32_t(6)); }); });
}
}
if ((equal(k_9257, TX(156)) && less(({ const Value t3990[] = {Value(9.0)}; call(r_9251, undefined, t3990, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t3991 = P14_9252; ({ const Value t3992[] = {Value((a2_9307 - 0.2)), Value(((b_9308 + wh_9274) + 0.08)), Value((ww_9273 + 0.4)), Value(0.2), trim_9267, Value(false)}; invoke(t3991, NM(82), SITE(2523), t3992, uint32_t(6)); }); });
if ((f3_9305 == 0.0)) {
(void)({ const Value t3993 = P14_9252; ({ const Value t3994[] = {listed({listed({Value((a2_9307 - 0.25)), Value(((b_9308 + wh_9274) + 0.3))}), listed({Value((a2_9307 + (ww_9273 / 2.0))), Value(((b_9308 + wh_9274) + 0.75))}), listed({Value(((a2_9307 + ww_9273) + 0.25)), Value(((b_9308 + wh_9274) + 0.3))})}), trim_9267, Value(false)}; invoke(t3993, NM(245), SITE(2524), t3994, uint32_t(3)); }); });
}
}
}
if ((((less(get(K_9245, NM(332), SITE(2525)), Value(0.3), 0) && less(get(L3_9256, NM(263), SITE(2526)), Value(0.1), 1)) && less(get(K_9245, NM(276), SITE(2527)), Value(0.4), 0)) && ({ Value t3997 = ({ const Value t3995[] = {get(o_9249, NM(106), SITE(2528)), Value(e_9306), Value(f3_9305)}; call(G.hash_224, undefined, t3995, uint32_t(3)); }); less(t3997, ({ const Value t3996 = element(made(SHAPE(35), {Value(0.85), Value(0.5), Value(0.45), Value(0.5)}), k_9257); truthy(t3996) ? t3996 : Value(0.1); }), 0); }))) {
(void)({ const Value t3998 = P14_9252; ({ const Value t3999[] = {Value((a2_9307 - 0.12)), Value((b_9308 - 0.26)), Value((ww_9273 + 0.24)), Value(0.26), ({ Value t4001 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)}), listed({Value(226.0), Value(180.0), Value(80.0)})}); element(t4001, double(i32((num(({ const Value t4000[] = {get(o_9249, NM(106), SITE(2529)), Value(f3_9305)}; call(G.hash_224, undefined, t4000, uint32_t(2)); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t3998, NM(82), SITE(2530), t3999, uint32_t(6)); }); });
}
}
} }
} }
}
}
}
}
if (near__9278) {
{
if (((equal(k_9257, TX(156)) || (equal(k_9257, TX(39)) && less(({ const Value t4002[] = {Value(10.0)}; call(r_9251, undefined, t4002, uint32_t(1)); }), Value(0.5), 0))) || equal(k_9257, TX(157)))) {
(void)({ const Value t4003 = P14_9252; ({ const Value t4004[] = {listed({listed({listed({Value(0.0), Value(g0_9260)}), listed({w_9258, Value(g0_9260)})}), listed({listed({Value(0.0), Value((H6_9262 - 0.25))}), listed({w_9258, Value((H6_9262 - 0.25))})})}), trim_9267, Value(Jmax(1.2, (0.22 * m3_9248)))}; invoke(t4003, NM(246), SITE(2531), t4004, uint32_t(3)); }); });
}
if (((equal(k_9257, TX(156)) && less(({ const Value t4005[] = {Value(11.0)}; call(r_9251, undefined, t4005, uint32_t(1)); }), Value(0.55), 0)) && less(fl_9259, Value(3.0), 1))) {
{ Box* f3_9309 = box(Value(1.0));
for (bool t4006 = false;; t4006 = true) { if (t4006) { f3_9309 = box(f3_9309->v); (f3_9309->v = Value((num(f3_9309->v) + 1.0)));
 } if (!less(f3_9309->v, fl_9259, 0)) break;
{
double a2_9310 = ((num(w_9258) * 0.5) - 1.7);
(void)({ const Value t4007 = P14_9252; ({ const Value t4008[] = {Value(a2_9310), Value(((g0_9260 + ((num(f3_9309->v) - 1.0) * f0_9261)) + 0.1)), Value(3.4), Value(0.16), listed({Value(140.0), Value(138.0), Value(132.0)})}; invoke(t4007, NM(82), SITE(2532), t4008, uint32_t(5)); }); });
(void)({ const Value t4009 = P14_9252; ({ const Value t4010[] = {({ const Value t4013 = ({ const Value t4011 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0), Value(7.0)}); ({ const Value t4012[] = {Value(function(w286, "", 1, {Value(a2_9310), Value(g0_9260), Value(reinterpret_cast<uint64_t>(f3_9309), 0), Value(f0_9261)}, 2))}; invoke(t4011, NM(16), SITE(2533), t4012, uint32_t(1)); }); }); ({ const Value t4014[] = {listed({listed({listed({Value(a2_9310), Value(((g0_9260 + ((num(f3_9309->v) - 1.0) * f0_9261)) + 1.15))}), listed({Value((a2_9310 + 3.4)), Value(((g0_9260 + ((num(f3_9309->v) - 1.0) * f0_9261)) + 1.15))})})})}; invoke(t4013, NM(386), SITE(2534), t4014, uint32_t(1)); }); }), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.8)}; invoke(t4009, NM(246), SITE(2535), t4010, uint32_t(3)); }); });
}
} }
}
if ((equal(k_9257, TX(164)) && less(({ const Value t4015[] = {Value(11.0)}; call(r_9251, undefined, t4015, uint32_t(1)); }), Value(0.5), 0))) {
{
double b_9312 = (g0_9260 + 0.05);
(void)({ const Value t4016 = P14_9252; ({ const Value t4017[] = {Value((num(w_9258) * 0.12)), Value(b_9312), Value((num(w_9258) * 0.76)), Value(0.95), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t4016, NM(82), SITE(2536), t4017, uint32_t(5)); }); });
if ((less(get(K_9245, NM(332), SITE(2537)), Value(0.3), 0) && less(get(L3_9256, NM(263), SITE(2538)), Value(0.1), 1))) {
(void)({ const Value t4018 = P14_9252; ({ const Value t4019[] = {Value((num(w_9258) * 0.12)), Value((b_9312 + 0.9)), Value((num(w_9258) * 0.76)), Value(0.3), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t4018, NM(82), SITE(2539), t4019, uint32_t(6)); }); });
}
}
}
if (equal(k_9257, TX(157))) {
{
double n22_9313 = Jmax(1.0, Jround((nx_9271 * 0.45))); double e0_9314 = double(i32((nx_9271 - n22_9313)) >> (u32(1.0) & 31)); double x02_9315 = ((e0_9314 * d_9272) + 0.12); double x12_9316 = (((e0_9314 + n22_9313) * d_9272) - 0.12); Value W8_9317 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value deep4_9318 = ({ const Value t4020 = wall4_9264; ({ const Value t4021[] = {Value(function(w287, "", 1, {}, 2))}; invoke(t4020, NM(16), SITE(2540), t4021, uint32_t(1)); }); }); double thin2_9319 = Jmax(0.8, (0.05 * m3_9248));
{ double f3_9321 = (truthy(get(o_9249, NM(360), SITE(2541))) ? 1.0 : 0.0);
for (; less(Value(f3_9321), fl_9259, 0); (f3_9321 = (f3_9321 + 1.0))) {
{
double b_9322 = (truthy(f3_9321) ? ((g0_9260 + ((f3_9321 - 1.0) * f0_9261)) + 0.15) : 0.3); double t_9323 = (f0_9261 - 0.45); Value l_9324 = listed({listed({Value(x02_9315), Value((b_9322 + t_9323))}), listed({Value(x02_9315), Value(((b_9322 + t_9323) - 0.3))})}); double N8_9325 = (n22_9313 * 4.0);
(void)({ const Value t4023 = P14_9252; ({ const Value t4024[] = {Value(x02_9315), Value(b_9322), Value((x12_9316 - x02_9315)), Value(t_9323), deep4_9318, Value(false)}; invoke(t4023, NM(82), SITE(2542), t4024, uint32_t(6)); }); });
{ double e_9326 = 0.0;
for (; (e_9326 < n22_9313); (e_9326 = (e_9326 + 1.0))) {
if (truthy(({ const double t4026 = f3_9321; truthy(t4026) ? Value(t4026) : Value(!((e0_9314 + e_9326) == door4_9279)); }))) {
(void)({ const Value t4027 = P14_9252; ({ const Value t4028[] = {Value((((e0_9314 + e_9326) * d_9272) + a0_9275)), Value((b_9322 + 0.15)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(ww_9273), Value((t_9323 - 0.75)), ({ Value t4030 = ({ Value t4029 = add(get(o_9249, NM(106), SITE(2543)), Value(40.0)); add(t4029, Value((f3_9321 * 5.0))); }); add(t4030, Value(e_9326)); }), made(SHAPE(30), {W8_9317})}; invoke(t4027, NM(254), SITE(2544), t4028, uint32_t(10)); }); });
}
} }
{ double e_9327 = 0.0;
for (; (e_9327 < n22_9313); (e_9327 = (e_9327 + 1.0))) {
if (truthy(({ const double t4032 = f3_9321; truthy(t4032) ? Value(t4032) : Value(!((e0_9314 + e_9327) == door4_9279)); }))) {
{
double q2_9328 = Jmax(x02_9315, ((e0_9314 + e_9327) * d_9272)); double v_9329 = Jmin(x12_9316, (((e0_9314 + e_9327) + 1.0) * d_9272));
(void)({ const Value t4033 = P14_9252; ({ const Value t4034[] = {Value(q2_9328), Value(b_9322), Value((v_9329 - q2_9328)), Value(0.9), W8_9317, Value(false)}; invoke(t4033, NM(82), SITE(2545), t4034, uint32_t(6)); }); });
(void)({ const Value t4035 = P14_9252; ({ const Value t4036[] = {({ const Value t4037 = global(NM(154), SITE(2546)); ({ const Value t4038[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w288, "", 2, {Value(q2_9328), Value(v_9329), Value(b_9322)}, 2))}; invoke(t4037, NM(100), SITE(2547), t4038, uint32_t(2)); }); }), listed({Value(196.0), Value(198.0), Value(196.0)}), Value(thin2_9319)}; invoke(t4035, NM(246), SITE(2548), t4036, uint32_t(3)); }); });
}
}
} }
{ double e_9332 = 0.0;
for (; (e_9332 <= n22_9313); (e_9332 = (e_9332 + 1.0))) {
(void)({ const Value t4040 = P14_9252; ({ const Value t4041[] = {Value((num(({ const Value t4042[] = {Value(((e0_9314 + e_9332) * d_9272)), Value((x02_9315 + 0.08)), Value((x12_9316 - 0.08))}; call(G.clamp4_220, undefined, t4042, uint32_t(3)); })) - 0.08)), Value(b_9322), Value(0.16), Value(t_9323), W8_9317, Value(false)}; invoke(t4040, NM(82), SITE(2549), t4041, uint32_t(6)); }); });
} }
{ double e_9333 = 0.0;
for (; (e_9333 < N8_9325); (e_9333 = (e_9333 + 1.0))) {
{ double i_9334 = 1.0;
for (; (i_9334 <= 4.0); (i_9334 = (i_9334 + 1.0))) {
(void)({ const Value t4045 = l_9324; ({ const Value t4046[] = {listed({Value((x02_9315 + (((x12_9316 - x02_9315) * ({ double t4047 = e_9333; (t4047 + (i_9334 / 4.0)); })) / N8_9325))), Value((((b_9322 + t_9323) - 0.3) - (0.16 * std::sin(((i_9334 / 4.0) * M_PI)))))})}; invoke(t4045, NM(2), SITE(2550), t4046, uint32_t(1)); }); });
} }
} }
(void)({ const Value t4048 = l_9324; ({ const Value t4049[] = {listed({Value(x12_9316), Value((b_9322 + t_9323))})}; invoke(t4048, NM(2), SITE(2551), t4049, uint32_t(1)); }); });
(void)({ const Value t4050 = P14_9252; ({ const Value t4051[] = {l_9324, W8_9317, Value(false)}; invoke(t4050, NM(245), SITE(2552), t4051, uint32_t(3)); }); });
}
} }
}
}
if ((equal(k_9257, TX(164)) && less(({ const Value t4052[] = {Value(12.0)}; call(r_9251, undefined, t4052, uint32_t(1)); }), Value(0.35), 0))) {
{
(void)({ const Value t4053 = P14_9252; ({ const Value t4054[] = {Value((num(w_9258) * 0.42)), Value((H6_9262 - 2.7)), Value(1.9), Value(2.0), null}; invoke(t4053, NM(82), SITE(2553), t4054, uint32_t(5)); }); });
(void)({ const Value t4055 = P14_9252; ({ const Value t4056[] = {Value(((num(w_9258) * 0.42) + 0.95)), Value((H6_9262 - 1.6)), Value(0.6), listed({Value(206.0), Value(168.0), Value(110.0)}), Value(false)}; invoke(t4055, NM(231), SITE(2554), t4056, uint32_t(5)); }); });
(void)({ const Value t4057 = P14_9252; ({ const Value t4058[] = {listed({listed({Value(((num(w_9258) * 0.42) + 0.3)), Value((H6_9262 - 2.6))}), listed({Value(((num(w_9258) * 0.42) + 0.95)), Value((H6_9262 - 1.7))}), listed({Value(((num(w_9258) * 0.42) + 1.6)), Value((H6_9262 - 2.6))})}), listed({Value(110.0), Value(130.0), Value(170.0)}), Value(false)}; invoke(t4057, NM(245), SITE(2555), t4058, uint32_t(3)); }); });
}
}
}
}
if (truthy(get(o_9249, NM(360), SITE(2556)))) {
{
Value names6_9335 = ({ const Value t4061 = ({ const Value t4060 = ({ const Value t4059 = get(o_9249, NM(387), SITE(2557)); truthy(t4059) ? t4059 : element(G.trades_613, k_9257); }); truthy(t4060) ? t4060 : element(G.SHOPS_610, k_9257); }); truthy(t4061) ? t4061 : get(G.SHOPS_610, NM(270), SITE(2558)); }); Value t0_9336 = element(names6_9335, (({ Value t4067 = get(o_9249, NM(379), SITE(2564)); !equal(t4067, ({ 0.0; undefined; })); }) ? ({ Value t4064 = ({ double t4063 = ({ Value t4062 = get(o_9249, NM(379), SITE(2559)); Jmod(num(t4062), num(lengthOf(names6_9335, SITE(2560)))); }); add(Value(t4063), lengthOf(names6_9335, SITE(2561))); }); Jmod(num(t4064), num(lengthOf(names6_9335, SITE(2562)))); }) : double(i32(({ Value t4066 = ({ const Value t4065[] = {Value(13.0)}; call(r_9251, undefined, t4065, uint32_t(1)); }); (num(t4066) * num(lengthOf(names6_9335, SITE(2563)))); })) | i32(0.0)))); Value t_9337 = (truthy(({ const Value t4072 = regex(TX(165), ""); ({ const Value t4073[] = {t0_9336}; invoke(t4072, NM(210), SITE(2569), t4073, uint32_t(1)); }); })) ? ({ Value t4071 = G.INNS_612; element(t4071, Jmod((Jmod(({ double t4070 = (std::floor(({ Value t4069 = ({ const Value t4068 = get(o_9249, NM(379), SITE(2565)); truthy(t4068) ? t4068 : Value(0.0); }); (num(t4069) / num(lengthOf(names6_9335, SITE(2566)))); })) * 3.0); (t4070 + double(i32(num(get(get(K_9245, NM(119), SITE(2567)), NM(106), SITE(2568)))) & i32(7.0))); }), 8.0) + 8.0), 8.0)); }) : t0_9336); double open__9338 = ({ double t4083 = ({ Value t4080 = ({ const Value t4074 = L3_9256; ({ const Value t4075[] = {({ const Value t4076[] = {Value(14.0)}; call(r_9251, undefined, t4076, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t4074, NM(101), SITE(2570), t4075, uint32_t(4)); }); }); (num(t4080) * (1.0 - (0.8 * num(({ const Value t4077[] = {get(K_9245, NM(102), SITE(2571)), add(Value(22.0), ({ const Value t4078[] = {Value(15.0)}; call(r_9251, undefined, t4078, uint32_t(1)); })), add(Value(22.1), ({ const Value t4079[] = {Value(15.0)}; call(r_9251, undefined, t4079, uint32_t(1)); }))}; call(G.ease_223, undefined, t4077, uint32_t(3)); }))))); }); (t4083 * (({ Value t4082 = get(K_9245, NM(102), SITE(2572)); less(t4082, add(Value(5.0), ({ const Value t4081[] = {Value(15.0)}; call(r_9251, undefined, t4081, uint32_t(1)); })), 0); }) ? 0.2 : 1.0)); }); Value q2_9339 = ({ Value t4085 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(120.0), Value(90.0), Value(60.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t4085, double(i32((num(({ const Value t4084[] = {Value(16.0)}; call(r_9251, undefined, t4084, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t4086 = P14_9252; ({ const Value t4087[] = {Value(0.0), Value((-0.3)), w_9258, Value((g0_9260 + 0.1)), (brick2_9265 ? ({ const Value t4088 = wall4_9264; ({ const Value t4089[] = {Value(function(w289, "", 1, {}, 2))}; invoke(t4088, NM(16), SITE(2573), t4089, uint32_t(1)); }); }) : ({ const Value t4090 = wall4_9264; ({ const Value t4091[] = {Value(function(w290, "", 1, {}, 2))}; invoke(t4090, NM(16), SITE(2574), t4091, uint32_t(1)); }); }))}; invoke(t4086, NM(82), SITE(2575), t4087, uint32_t(5)); }); });
Value G16_9340 = ({ const Value t4092[] = {({ const Value t4093[] = {({ const Value t4094 = L3_9256; ({ const Value t4095[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t4094, NM(267), SITE(2576), t4095, uint32_t(1)); }); }), G.WARM4_392, Value((0.62 * open__9338))}; call(mixc16_9255, undefined, t4093, uint32_t(3)); })}; call(css12_9254, undefined, t4092, uint32_t(1)); });
(void)({ const Value t4096 = P14_9252; ({ const Value t4097[] = {Value(0.6), Value(0.5), Value((num(w_9258) * 0.52)), Value(2.2), G16_9340}; invoke(t4096, NM(82), SITE(2577), t4097, uint32_t(5)); }); });
(void)({ const Value t4098 = P14_9252; ({ const Value t4099[] = {Value(((num(w_9258) * 0.52) + 1.0)), Value(0.0), Value(1.2), Value(2.5), G16_9340}; invoke(t4098, NM(82), SITE(2578), t4099, uint32_t(5)); }); });
if (less(w_9258, Value(9.0), 1)) {
(void)({ const Value t4100 = P14_9252; ({ const Value t4101[] = {Value(((num(w_9258) * 0.52) + 2.6)), Value(0.5), Value(((num(w_9258) * 0.48) - 3.2)), Value(2.2), G16_9340}; invoke(t4100, NM(82), SITE(2579), t4101, uint32_t(5)); }); });
}
if (near__9278) {
{
(void)({ const Value t4102[] = {K_9245, P14_9252, Value(0.6), Value(0.5), Value((num(w_9258) * 0.52)), Value(2.2), made(SHAPE(36), {t_9337, add(get(o_9249, NM(106), SITE(2580)), Value(1.0)), Value(open__9338)})}; call(G.goods_5964, undefined, t4102, uint32_t(7)); });
if (less(w_9258, Value(9.0), 1)) {
(void)({ const Value t4103[] = {K_9245, P14_9252, Value(((num(w_9258) * 0.52) + 2.6)), Value(0.5), Value(((num(w_9258) * 0.48) - 3.2)), Value(2.2), made(SHAPE(36), {t_9337, add(get(o_9249, NM(106), SITE(2581)), Value(2.0)), Value(open__9338)})}; call(G.goods_5964, undefined, t4103, uint32_t(7)); });
}
(void)({ const Value t4104 = P14_9252; ({ const Value t4105[] = {listed({listed({listed({Value((0.6 + (num(w_9258) * 0.26))), Value(0.5)}), listed({Value((0.6 + (num(w_9258) * 0.26))), Value(2.7)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t4104, NM(246), SITE(2582), t4105, uint32_t(3)); }); });
}
}
if (less(({ const Value t4106[] = {Value(17.0)}; call(r_9251, undefined, t4106, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t4107 = P14_9252; ({ const Value t4108[] = {Value(0.3), Value(3.36), Value((num(w_9258) - 0.6)), Value(0.7), q2_9339}; invoke(t4107, NM(82), SITE(2583), t4108, uint32_t(5)); }); });
{ double e_9343 = 0.0;
for (; (e_9343 < 8.0); (e_9343 = (e_9343 + 1.0))) {
(void)({ const Value t4110 = P14_9252; ({ const Value t4111[] = {listed({listed({Value((0.4 + (({ double t4112 = (num(w_9258) - 0.8); (t4112 * e_9343); }) / 8.0))), Value(3.36)}), listed({Value((0.4 + (({ double t4113 = (num(w_9258) - 0.8); (t4113 * (e_9343 + 1.0)); }) / 8.0))), Value(3.36)}), listed({Value((0.1 + (({ double t4114 = (num(w_9258) - 0.2); (t4114 * (e_9343 + 1.0)); }) / 8.0))), Value(2.6)}), listed({Value((0.1 + (({ double t4115 = (num(w_9258) - 0.2); (t4115 * e_9343); }) / 8.0))), Value(2.6)})}), (truthy(double(i32(e_9343) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : q2_9339), Value(false)}; invoke(t4110, NM(245), SITE(2584), t4111, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t4116 = P14_9252; ({ const Value t4117[] = {Value(0.3), Value(2.85), Value((num(w_9258) - 0.6)), Value(0.75), q2_9339}; invoke(t4116, NM(82), SITE(2585), t4117, uint32_t(5)); }); });
}
(void)({ const Value t4120 = ({ const Value t4118 = K_9245; ({ const Value t4119[] = {Value(Jmax(8.0, Jmin(12.5, ((0.62 * m3_9248) * 1.9)))), Value(700.0)}; invoke(t4118, NM(283), SITE(2586), t4119, uint32_t(2)); }); }); set(c2_9253, NM(24), t4120, SITE(2587)); t4120; });
if (({ Value t4123 = get(({ const Value t4121 = c2_9253; ({ const Value t4122[] = {t_9337}; invoke(t4121, NM(26), SITE(2588), t4122, uint32_t(1)); }); }), NM(27), SITE(2589)); less(t4123, Value(((num(w_9258) * m3_9248) - 8.0)), 0); })) {
{
(void)({ const Value t4124 = TX(11); set(c2_9253, NM(28), t4124, SITE(2590)); t4124; });
(void)({ const Value t4126 = ({ const Value t4125[] = {listed({Value(244.0), Value(238.0), Value(222.0)}), Value((0.6 + (0.4 * Jmax(num(get(L3_9256, NM(263), SITE(2591))), open__9338))))}; call(css12_9254, undefined, t4125, uint32_t(2)); }); set(c2_9253, NM(25), t4126, SITE(2592)); t4126; });
(void)({ const Value t4127 = c2_9253; ({ const Value t4128[] = {t_9337, ({ const Value t4129 = P14_9252; ({ const Value t4130[] = {Value((num(w_9258) / 2.0))}; invoke(t4129, NM(83), SITE(2593), t4130, uint32_t(1)); }); }), ({ const Value t4131 = P14_9252; ({ const Value t4132[] = {Value((less(({ const Value t4133[] = {Value(17.0)}; call(r_9251, undefined, t4133, uint32_t(1)); }), Value(0.5), 0) ? 3.48 : 2.98))}; invoke(t4131, NM(241), SITE(2594), t4132, uint32_t(1)); }); })}; invoke(t4127, NM(29), SITE(2595), t4128, uint32_t(3)); }); });
(void)({ const Value t4134 = TX(12); set(c2_9253, NM(28), t4134, SITE(2596)); t4134; });
}
}
}
} else {
{
double a2_9344 = ((d_9272 * double(i32(nx_9271) >> (u32(1.0) & 31))) + ((d_9272 - 1.2) / 2.0));
(void)({ const Value t4135 = P14_9252; ({ const Value t4136[] = {Value(a2_9344), Value(0.0), Value(1.2), Value(2.2), ({ Value t4138 = listed({listed({Value(92.0), Value(64.0), Value(46.0)}), listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(120.0), Value(60.0), Value(50.0)}), listed({Value(70.0), Value(76.0), Value(88.0)})}); element(t4138, double(i32((num(({ const Value t4137[] = {Value(18.0)}; call(r_9251, undefined, t4137, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t4135, NM(82), SITE(2597), t4136, uint32_t(5)); }); });
if (equal(k_9257, TX(156))) {
(void)({ const Value t4139 = P14_9252; ({ const Value t4140[] = {Value((a2_9344 - 0.3)), Value(0.0), Value(1.9), Value(2.9), listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t4139, NM(82), SITE(2598), t4140, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 19095
Value w314(const Call& c) { (void)c;   Box* top2_9501 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_9506 = c.fn->held_()[1]; Box* b_9576 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_9577 = c[0]; Value i_9578 = c[1]; 
if (({ double t4788 = std::fabs((num(x2_9577) - num(top2_9501->v))); (t4788 < std::fabs(({ Value t4787 = element(X_9506, b_9576->v); (num(t4787) - num(top2_9501->v)); }))); })) {
(void)(b_9576->v = i_9578);
}
return undefined;
}
// function 19234
Value w324(const Call& c) { (void)c;   const Value r_9490 = c.fn->held_()[0]; const Value L3_9492 = c.fn->held_()[1];  Value __9666 = c[0]; Value i_9667 = c[1]; Value l_9668 = c[2]; 
return Value((({ Value t4867 = ({ Value t4866 = add(i_9667, Value(0.5)); add(t4866, ({ const Value t4864 = r_9490; ({ const Value t4865[] = {Value((-0.14)), Value(0.14)}; invoke(t4864, NM(431), SITE(3031), t4865, uint32_t(2)); }); })); }); (num(t4867) / num(lengthOf(l_9668, SITE(3032)))); }) * num(L3_9492)));
}
// near13 19016
Value f374(Value id_9835, Box* N8_9438, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420) { 
double j_9836 = std::floor((num(id_9835) / num(N8_9438->v))); double i_9837 = (num(id_9835) - (j_9836 * num(N8_9438->v))); Value l_9838 = f368(Value(j_9836), journeys9_9430, JOURNEYS_9424, seed2_9420);
return (((i_9837 < 0.0) || less(Value(i_9837), lengthOf(l_9838, SITE(3183)), 3)) ? null : element(l_9838, i_9837));
}
// crest 19687
Value f454(Value c2_10121, Value q2_10122, double d_10123, Value x_10124, Value y_10125, Value style_10126, double a2_10127) { Globals& G = *now_; 
if (((!truthy(q2_10122) || !equal(Value(kindOf(q2_10122)), TX(98))) || (a2_10127 < 0.02))) {
return undefined;
}
(void)({ const Value t5367 = c2_10121; invoke(t5367, NM(31), SITE(3444), nullptr, uint32_t(0)); });
(void)({ const Value t5368 = c2_10121; ({ const Value t5369[] = {q2_10122}; invoke(t5368, NM(290), SITE(3445), t5369, uint32_t(1)); }); });
(void)({ const Value t5370 = c2_10121; ({ const Value t5371[] = {Value(((-num(x_10124)) * d_10123)), Value(((-num(y_10125)) * d_10123))}; invoke(t5370, NM(180), SITE(3446), t5371, uint32_t(2)); }); });
(void)({ const double t5372 = a2_10127; set(c2_10121, NM(45), Value(t5372), SITE(3447)); t5372; });
(void)({ const Value t5373 = style_10126; set(c2_10121, NM(25), t5373, SITE(3448)); t5373; });
(void)({ const Value t5374 = c2_10121; ({ const Value t5375[] = {({ const Value t5376[] = {q2_10122}; call(G.hole_681, undefined, t5376, uint32_t(1)); }), TX(207)}; invoke(t5374, NM(161), SITE(3449), t5375, uint32_t(2)); }); });
(void)({ const Value t5377 = c2_10121; invoke(t5377, NM(38), SITE(3450), nullptr, uint32_t(0)); });
return undefined;
}
// r 20554
double f489(double q2_10425, double t_10423) { Globals& G = *now_; 
return Jpow(Jmax(0.0, std::cos(((t_10423 + q2_10425) * G.TAU13_710))), 2.0);
}
// function 21154
Value w498(const Call& c) { (void)c;     Value e_10522 = c[0]; 
return Value((!equal(element(e_10522, 0.0), TX(312)) && !equal(element(e_10522, 0.0), TX(313))));
}
// balloon 25762
Value w605(const Call& c) { Globals& G = *now_; (void)c;   const Value time_10984 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value c2_10974 = c.fn->held_()[3]; const Value it_10987 = c.fn->held_()[4]; const Value tint4_10977 = c.fn->held_()[5]; const Value line8_10978 = c.fn->held_()[6]; const Value w_10975 = c.fn->held_()[7];   
double b_11030 = (0.08 * num(({ const Value t7959[] = {Value((num(time_10984) * 1.6))}; call(G.sin2_844, undefined, t7959, uint32_t(1)); })));
(void)f556(listed({listed({x_10985, y_10986}), listed({add(add(x_10985, Value(0.05)), Value(b_11030)), add(y_10986, Value(0.8))})}), 0.008, undefined, line8_10978, c2_10974, w_10975);
(void)({ const Value t7960 = c2_10974; invoke(t7960, NM(159), SITE(5347), nullptr, uint32_t(0)); });
(void)({ const Value t7961 = c2_10974; ({ const Value t7962[] = {add(add(x_10985, Value(0.06)), Value((b_11030 * 1.3))), add(y_10986, Value(1.02)), Value(0.17), Value(0.22), Value(0.0), Value(0.0), Value(G.TAU15_843)}; invoke(t7961, NM(160), SITE(5348), t7962, uint32_t(7)); }); });
(void)({ const Value t7963 = it_10987; set(c2_10974, NM(25), t7963, SITE(5349)); t7963; });
(void)({ const Value t7964 = c2_10974; invoke(t7964, NM(161), SITE(5350), nullptr, uint32_t(0)); });
(void)({ Value t7966 = listed({listed({add(x_10985, Value(b_11030)), add(y_10986, Value(1.12))}), listed({add(add(x_10985, Value(0.02)), Value(b_11030)), add(y_10986, Value(1.16))})}); f556(t7966, 0.02, ({ const Value t7965[] = {TX(386)}; call(tint4_10977, undefined, t7965, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// draw 27924
Value w710(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_11605 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_11610 = num(c.fn->held_()[1]);  Value col_11625 = c[0]; Value w_11626 = c[1]; 
(void)({ const Value t10553 = col_11625; set(c2_11605->v, NM(158), t10553, SITE(6809)); t10553; });
(void)({ Value t10556 = c2_11605->v; ({ const Value t10555 = ({ const Value t10554[] = {w_11626, Value((0.6 / m3_11610))}; call(G.max4_920, undefined, t10554, uint32_t(2)); }); set(t10556, NM(162), t10555, SITE(6810)); t10555; }); });
(void)({ const Value t10557 = c2_11605->v; invoke(t10557, NM(163), SITE(6811), nullptr, uint32_t(0)); });
return undefined;
}
// F6 29835
Value f772(Value v_12183, Value a2_12184, Value css12_12158, Value I2_12173, Value T4_12151, Value n3_12163) { 
return ({ const Value t12560[] = {f770(v_12183, T4_12151, n3_12163), a2_12184}; call(css12_12158, undefined, t12560, uint32_t(2)); });
}
// function 29945
Value w786(const Call& c) { (void)c;     Value v_12270 = c[0]; 
return Value((num(v_12270) * 0.8));
}
// disc 30216
Value w818(const Call& c) { (void)c; Value self = c.self;  const Value c2_12408 = c.fn->held_()[0]; const double m3_12420 = num(c.fn->held_()[1]); const Value css12_12410 = c.fn->held_()[2];  Value x_12448 = c[0]; Value y_12449 = c[1]; Value r_12450 = c[2]; Value fill_12451 = c[3]; 
(void)({ const Value t12846 = c2_12408; invoke(t12846, NM(159), SITE(8226), nullptr, uint32_t(0)); });
(void)({ const Value t12847 = c2_12408; ({ const Value t12848[] = {({ const Value t12849 = self; ({ const Value t12850[] = {x_12448}; invoke(t12849, NM(83), SITE(8227), t12850, uint32_t(1)); }); }), ({ const Value t12851 = self; ({ const Value t12852[] = {y_12449, x_12448}; invoke(t12851, NM(241), SITE(8228), t12852, uint32_t(2)); }); }), Value((num(r_12450) * m3_12420)), Value(0.0), Value(7.0)}; invoke(t12847, NM(175), SITE(8229), t12848, uint32_t(5)); }); });
(void)({ const Value t12854 = (equal(Value(kindOf(fill_12451)), TX(100)) ? fill_12451 : ({ const Value t12853[] = {fill_12451, Value(1.0)}; call(css12_12410, undefined, t12853, uint32_t(2)); })); set(c2_12408, NM(25), t12854, SITE(8230)); t12854; });
(void)({ const Value t12855 = c2_12408; invoke(t12855, NM(161), SITE(8231), nullptr, uint32_t(0)); });
return undefined;
}
// function 31111
Value w885(const Call& c) { (void)c;   const Value a2_12778 = c.fn->held_()[0]; const Value b_12779 = c.fn->held_()[1];  Value y_12783 = c[0]; 
return listed({listed({a2_12778, y_12783}), listed({b_12779, y_12783})});
}
// function 31457
Value w900(const Call& c) { (void)c;   const Value S37_12860 = c.fn->held_()[0];  Value a2_12866 = c[0]; Value i_12867 = c[1]; 
return ({ const Value t14024 = a2_12866; ({ const Value t14025[] = {Value(({ Value t14026 = add(get(S37_12860, NM(7), SITE(8906)), Value(2.4)); (num(t14026) - (num(i_12867) * 1.5)); })), get(a2_12866, NM(108), SITE(8907)), made(SHAPE(181), {Value(0.95)})}; invoke(t14024, NM(918), SITE(8908), t14025, uint32_t(3)); }); });
}
// function 33476
Value w1191(const Call& c) { (void)c;   const Value S37_13495 = c.fn->held_()[0];  Value b_13501 = c[0]; Value i_13502 = c[1]; 
return ({ const Value t18480 = b_13501; ({ const Value t18481[] = {Value(({ double t18482 = (num(get(S37_13495, NM(7), SITE(11926))) - 2.0); (t18482 + (num(i_13502) * 0.9)); })), get(b_13501, NM(108), SITE(11927)), made(SHAPE(181), {Value(2.2)})}; invoke(t18480, NM(918), SITE(11928), t18481, uint32_t(3)); }); });
}
// function 33519
static Sleeper g1198(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13508 = c[0]; 
(void)({ const bool t18503 = true; set(S37_13508, NM(299), Value(t18503), SITE(11948)); t18503; });
Value e_13509 = ({ const Value t18504 = S37_13508; ({ const Value t18505[] = {TX(1041), null, made(SHAPE(242), {Value((num(element(get(S37_13508, NM(322), SITE(11949)), 0.0)) - 5.0)), get(S37_13508, NM(108), SITE(11950)), Value(5.0)})}; invoke(t18504, NM(921), SITE(11951), t18505, uint32_t(3)); }); }); Value k_13510 = ({ const Value t18506 = S37_13508; ({ const Value t18507[] = {TX(1151), null, made(SHAPE(242), {Value((num(element(get(S37_13508, NM(322), SITE(11952)), 0.0)) - 8.0)), Value((num(get(S37_13508, NM(108), SITE(11953))) - 0.3)), Value(3.0)})}; invoke(t18506, NM(921), SITE(11954), t18507, uint32_t(3)); }); }); Value l_13511 = ({ const Value t18508[] = {S37_13508, TX(684), Value(3.0), TX(9)}; call(G.group2_1110, undefined, t18508, uint32_t(4)); });
(void)({ const Value t18509 = S37_13508; ({ const Value t18510[] = {({ const Value t18511 = S37_13508; ({ Arr* t18512 = array(1); spread(t18512, ({ const Value t18513 = l_13511; ({ const Value t18514[] = {Value(function(w1199, "", 2, {S37_13508}, 2))}; invoke(t18513, NM(16), SITE(11955), t18514, uint32_t(1)); }); })); const Value t18512r = invoke(t18511, NM(270), SITE(11956), t18512->a, uint32_t(t18512->n)); keep(t18512); t18512r; }); })}; invoke(t18509, NM(317), SITE(11957), t18510, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18515 = S37_13508; ({ const Value t18516[] = {({ const Value t18517 = e_13509; ({ const Value t18518[] = {Value((num(get(S37_13508, NM(7), SITE(11958))) - 1.0)), get(S37_13508, NM(108), SITE(11959)), made(SHAPE(181), {Value(1.1)})}; invoke(t18517, NM(918), SITE(11960), t18518, uint32_t(3)); }); }), ({ const Value t18519 = k_13510; ({ const Value t18520[] = {Value((num(get(S37_13508, NM(7), SITE(11961))) - 4.4)), Value((num(get(S37_13508, NM(108), SITE(11962))) - 0.3)), made(SHAPE(181), {Value(1.1)})}; invoke(t18519, NM(918), SITE(11963), t18520, uint32_t(3)); }); })}; invoke(t18515, NM(270), SITE(11964), t18516, uint32_t(2)); }); })});
(void)({ const Value t18521 = S37_13508; ({ const Value t18522[] = {TX(1041), Value((-6.0)), e_13509}; invoke(t18521, NM(902), SITE(11965), t18522, uint32_t(3)); }); });
(void)({ const double t18523 = 0.7; set(e_13509, NM(761), Value(t18523), SITE(11966)); t18523; });
(void)({ const Value t18524 = S37_13508; ({ const Value t18525[] = {TX(983), Value((-16.0)), e_13509}; invoke(t18524, NM(902), SITE(11967), t18525, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18526 = S37_13508; ({ const Value t18527[] = {Value(6.0)}; invoke(t18526, NM(856), SITE(11968), t18527, uint32_t(1)); }); })});
(void)({ const double t18528 = 0.8; set(k_13510, NM(761), Value(t18528), SITE(11969)); t18528; });
(void)(co_await Each{({ const Value t18529 = S37_13508; ({ const Value t18530[] = {Value(5.0)}; invoke(t18529, NM(856), SITE(11970), t18530, uint32_t(1)); }); })});
(void)({ const double t18532 = ({ const double t18531 = 0.0; set(k_13510, NM(761), Value(t18531), SITE(11971)); t18531; }); set(e_13509, NM(761), Value(t18532), SITE(11972)); t18532; });
(void)({ const Value t18533 = S37_13508; ({ const Value t18534[] = {TX(1041), Value((-8.0)), e_13509}; invoke(t18533, NM(902), SITE(11973), t18534, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18535 = S37_13508; ({ Arr* t18536 = array(3); t18536->push(({ const Value t18537 = Value(function(w1201, "", 0, {e_13509, S37_13508}, 0)); call(t18537, undefined, nullptr, uint32_t(0)); })); t18536->push(({ const Value t18538 = Value(function(w1202, "", 0, {k_13510, S37_13508}, 0)); call(t18538, undefined, nullptr, uint32_t(0)); })); spread(t18536, ({ const Value t18539 = l_13511; ({ const Value t18540[] = {Value(function(w1203, "", 1, {S37_13508}, 2))}; invoke(t18539, NM(16), SITE(11974), t18540, uint32_t(1)); }); })); const Value t18536r = invoke(t18535, NM(270), SITE(11975), t18536->a, uint32_t(t18536->n)); keep(t18536); t18536r; }); })});
co_return undefined;
}
Value w1198(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1198(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33633
Value w1213(const Call& c) { (void)c;   const Value S37_13525 = c.fn->held_()[0];   
return ({ const Value t18769 = get(get(S37_13525, NM(939), SITE(12143)), NM(787), SITE(12144)); truthy(t18769) ? t18769 : Value(less(get(get(S37_13525, NM(939), SITE(12145)), NM(947), SITE(12146)), Value(0.4), 1)); });
}
// pickup 35032
static Sleeper g1375(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13991 = c[0]; Value o_13992 = c[1]; Value p_13993 = c[2]; Value t21656 = c[3]; if (t21656.undef()) t21656 = ({ const Value t21657 = S37_13991; ({ const Value t21658[] = {Value(0.8)}; invoke(t21657, NM(221), SITE(13987), t21658, uint32_t(1)); }); }); Value polite_13994 = t21656; 
if (!truthy(polite_13994)) {
{
(void)(co_await Each{({ const Value t21659 = o_13992; ({ const Value t21660[] = {TX(60), Value(1.2), made(SHAPE(183), {Value((-num(get(o_13992, NM(114), SITE(13988)))))})}; invoke(t21659, NM(922), SITE(13989), t21660, uint32_t(3)); }); })});
co_return Value(false);
}
}
(void)(co_await Each{({ const Value t21661 = o_13992; ({ const Value t21662[] = {Value(({ Value t21663 = get(p_13993, NM(7), SITE(13990)); (num(t21663) - (0.3 * num(get(o_13992, NM(114), SITE(13991))))); })), add(get(p_13993, NM(108), SITE(13992)), Value(0.05))}; invoke(t21661, NM(918), SITE(13993), t21662, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21664 = o_13992; ({ const Value t21665[] = {TX(789), Value(1.8), made(SHAPE(271), {TX(321), TX(371)})}; invoke(t21664, NM(922), SITE(13994), t21665, uint32_t(3)); }); })});
(void)({ const double t21666 = 0.0; set(p_13993, NM(935), Value(t21666), SITE(13995)); t21666; });
(void)({ const double t21667 = 1.0; set(o_13992, NM(145), Value(t21667), SITE(13996)); t21667; });
(void)({ const Value t21668 = TX(371); set(o_13992, NM(146), t21668, SITE(13997)); t21668; });
co_return Value(true);
}
Value w1375(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1375(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// chat 35082
static Sleeper g1378(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14004 = c[0]; Value a2_14005 = c[1]; Value b_14006 = c[2]; Value secs_14007 = c[3]; 
(void)({ const Value t21704 = a2_14005; ({ const Value t21705[] = {b_14006}; invoke(t21704, NM(91), SITE(14023), t21705, uint32_t(1)); }); });
(void)({ const Value t21706 = b_14006; ({ const Value t21707[] = {a2_14005}; invoke(t21706, NM(91), SITE(14024), t21707, uint32_t(1)); }); });
Value t_14008 = secs_14007; Value who4_14009 = Value(0.0);
while (less(t_14008, Value(0.0), 1)) {
{
Value s2_14010 = ({ const Value t21708 = S37_14004; ({ const Value t21709[] = {Value(2.0), Value(5.0)}; invoke(t21708, NM(115), SITE(14025), t21709, uint32_t(2)); }); });
(void)(t_14008 = Value((num(t_14008) - num(s2_14010))));
const Value t21710 = listOf((truthy(who4_14009) ? listed({a2_14005, b_14006}) : listed({b_14006, a2_14005}))); Value p_14011 = element(t21710, 0.0); Value q2_14012 = element(t21710, 1.0);
(void)(who4_14009 = Value(!truthy(who4_14009)));
(void)({ const Value t21711 = TX(58); set(p_14011, NM(113), t21711, SITE(14026)); t21711; });
(void)({ const Value t21714 = ({ const Value t21712 = S37_14004; ({ const Value t21713[] = {TX(60), TX(941), TX(762), TX(61)}; invoke(t21712, NM(919), SITE(14027), t21713, uint32_t(4)); }); }); set(q2_14012, NM(113), t21714, SITE(14028)); t21714; });
(void)({ const double t21716 = ({ const double t21715 = 0.0; set(q2_14012, NM(122), Value(t21715), SITE(14029)); t21715; }); set(p_14011, NM(122), Value(t21716), SITE(14030)); t21716; });
if (truthy(({ const Value t21717 = S37_14004; ({ const Value t21718[] = {Value(0.18)}; invoke(t21717, NM(221), SITE(14031), t21718, uint32_t(1)); }); }))) {
{
(void)({ const Value t21719 = TX(731); set(q2_14012, NM(113), t21719, SITE(14032)); t21719; });
(void)({ const Value t21720 = S37_14004; ({ const Value t21721[] = {(truthy(get(q2_14012, NM(136), SITE(14033))) ? TX(1034) : TX(732)), Value((-20.0)), q2_14012}; invoke(t21720, NM(902), SITE(14034), t21721, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t21722 = S37_14004; ({ const Value t21723[] = {s2_14010}; invoke(t21722, NM(856), SITE(14035), t21723, uint32_t(1)); }); })});
}
}
(void)({ const Value t21725 = ({ const Value t21724 = TX(61); set(b_14006, NM(113), t21724, SITE(14036)); t21724; }); set(a2_14005, NM(113), t21725, SITE(14037)); t21725; });
co_return undefined;
}
Value w1378(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1378(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36365
static Sleeper g1394(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14098 = c[0]; 
Value a2_14099 = ({ const Value t22254 = S37_14098; ({ const Value t22255[] = {TX(679), TX(12)}; invoke(t22254, NM(920), SITE(14369), t22255, uint32_t(2)); }); }); Value t_14100 = ({ const Value t22256 = S37_14098; ({ const Value t22257[] = {TX(1321), add(get(S37_14098, NM(7), SITE(14370)), Value(0.9)), get(S37_14098, NM(108), SITE(14371))}; invoke(t22256, NM(927), SITE(14372), t22257, uint32_t(3)); }); }); Value u_14101 = ({ const Value t22258 = S37_14098; ({ const Value t22259[] = {TX(1321), add(get(S37_14098, NM(7), SITE(14373)), Value(1.25)), add(get(S37_14098, NM(108), SITE(14374)), Value(0.02)), made(SHAPE(189), {TX(1322)})}; invoke(t22258, NM(927), SITE(14375), t22259, uint32_t(4)); }); });
(void)({ const bool t22261 = ({ const bool t22260 = true; set(u_14101, NM(952), Value(t22260), SITE(14376)); t22260; }); set(t_14100, NM(952), Value(t22261), SITE(14377)); t22261; });
(void)({ const Value t22262 = TX(51); set(a2_14099, NM(57), t22262, SITE(14378)); t22262; });
(void)({ const Value t22263 = TX(929); set(a2_14099, NM(458), t22263, SITE(14379)); t22263; });
(void)(co_await Each{({ const Value t22264 = a2_14099; ({ const Value t22265[] = {add(get(S37_14098, NM(7), SITE(14380)), Value(0.4)), get(S37_14098, NM(108), SITE(14381)), ({ Obj* t22266 = object(2); copyInto(t22266, G.slow3_1135); t22266->put(NM(638), Value(true)); Value{t22266}; })}; invoke(t22264, NM(918), SITE(14382), t22265, uint32_t(3)); }); })});
(void)({ const double t22267 = 0.0; set(a2_14099, NM(458), Value(t22267), SITE(14383)); t22267; });
(void)({ const Value t22268 = ({ 0.0; undefined; }); set(a2_14099, NM(57), t22268, SITE(14384)); t22268; });
(void)(co_await Each{({ const Value t22269 = a2_14099; ({ const Value t22270[] = {TX(788), Value(1.6)}; invoke(t22269, NM(922), SITE(14385), t22270, uint32_t(2)); }); })});
(void)({ const bool t22272 = ({ const bool t22271 = false; set(u_14101, NM(952), Value(t22271), SITE(14386)); t22271; }); set(t_14100, NM(952), Value(t22272), SITE(14387)); t22272; });
Value b_14102 = ({ const Value t22273 = S37_14098; ({ const Value t22274[] = {TX(672), TX(9)}; invoke(t22273, NM(920), SITE(14388), t22274, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22275 = b_14102; ({ const Value t22276[] = {add(get(S37_14098, NM(7), SITE(14389)), Value(1.9)), get(S37_14098, NM(108), SITE(14390)), G.slow3_1135}; invoke(t22275, NM(918), SITE(14391), t22276, uint32_t(3)); }); })});
(void)({ const double t22277 = (-1.0); set(b_14102, NM(114), Value(t22277), SITE(14392)); t22277; });
(void)(co_await Each{({ const Value t22278 = S37_14098; ({ const Value t22279[] = {({ const Value t22280 = a2_14099; ({ const Value t22281[] = {TX(180), Value(4.0)}; invoke(t22280, NM(922), SITE(14393), t22281, uint32_t(2)); }); }), ({ const Value t22282 = b_14102; ({ const Value t22283[] = {TX(789), Value(5.0)}; invoke(t22282, NM(922), SITE(14394), t22283, uint32_t(2)); }); })}; invoke(t22278, NM(270), SITE(14395), t22279, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22284 = S37_14098; ({ const Value t22285[] = {({ const Value t22286 = a2_14099; ({ const Value t22287[] = {TX(920), Value(4.0), made(SHAPE(104), {TX(693)})}; invoke(t22286, NM(922), SITE(14396), t22287, uint32_t(3)); }); }), ({ const Value t22288 = b_14102; ({ const Value t22289[] = {TX(816), Value(2.0)}; invoke(t22288, NM(922), SITE(14397), t22289, uint32_t(2)); }); })}; invoke(t22284, NM(270), SITE(14398), t22285, uint32_t(2)); }); })});
(void)({ const bool t22291 = ({ const bool t22290 = true; set(u_14101, NM(928), Value(t22290), SITE(14399)); t22290; }); set(t_14100, NM(928), Value(t22291), SITE(14400)); t22291; });
(void)({ const Value t22292 = TX(51); set(b_14102, NM(57), t22292, SITE(14401)); t22292; });
(void)({ const Value t22293 = TX(929); set(b_14102, NM(458), t22293, SITE(14402)); t22293; });
(void)(co_await Each{({ const Value t22294 = S37_14098; ({ const Value t22295[] = {({ const Value t22296 = b_14102; ({ const Value t22297[] = {Value(1.0), ({ Obj* t22298 = object(2); copyInto(t22298, G.slow3_1135); t22298->put(NM(638), Value(true)); Value{t22298}; })}; invoke(t22296, NM(924), SITE(14403), t22297, uint32_t(2)); }); }), ({ const Value t22299 = a2_14099; ({ const Value t22300[] = {Value((-1.0)), G.slow3_1135}; invoke(t22299, NM(924), SITE(14404), t22300, uint32_t(2)); }); })}; invoke(t22294, NM(270), SITE(14405), t22295, uint32_t(2)); }); })});
co_return undefined;
}
Value w1394(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1394(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36471
Value w1413(const Call& c) { (void)c;     Value a2_14144 = c[0]; 
return ({ const Value t22548 = a2_14144; ({ const Value t22549[] = {TX(682), Value(6.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22548, NM(922), SITE(14559), t22549, uint32_t(3)); }); });
}
// function 44372
Value w1600(const Call& c) { (void)c;     Value v_15388 = c[0]; 
return ({ const Value t25576 = ({ const Value t25574 = v_15388; ({ const Value t25575[] = {TX(1)}; invoke(t25574, NM(20), SITE(16769), t25575, uint32_t(1)); }); }); ({ const Value t25577[] = {global(NM(1043), SITE(16770))}; invoke(t25576, NM(16), SITE(16771), t25577, uint32_t(1)); }); });
}
// mean 47511
double f1718(double i_16432, double j_16433, double r__16385, Value Q2_16384) { Globals& G = *now_; 
double a3_16434 = Jmax(0.0, (i_16432 - r__16385)); double b_16435 = Jmin(G.GW_1402, ((i_16432 + r__16385) + 1.0)); double e_16436 = Jmax(0.0, (j_16433 - r__16385)); double g_16437 = Jmin(G.GH_1403, ((j_16433 + r__16385) + 1.0)); double W_2_16438 = (G.GW_1402 + 1.0);
return (num(({ double t28383 = ({ double t28382 = ({ Value t28381 = element(Q2_16384, ((g_16437 * W_2_16438) + b_16435)); (num(t28381) - num(element(Q2_16384, ((e_16436 * W_2_16438) + b_16435)))); }); (t28382 - num(element(Q2_16384, ((g_16437 * W_2_16438) + a3_16434)))); }); add(Value(t28383), element(Q2_16384, ((e_16436 * W_2_16438) + a3_16434))); })) / ((b_16435 - a3_16434) * (g_16437 - e_16436)));
}
// function 53107
Value w1867(const Call& c) { (void)c;   const Value z_17696 = c.fn->held_()[0]; const Value noise3_17664 = c.fn->held_()[1]; const Value sd_17668 = c.fn->held_()[2];  Value X_17697 = c[0]; 
return Value(({ double t30616 = (num(z_17696) - 0.2); (t30616 - (0.1 * num(({ const Value t30615[] = {sd_17668, Value((1754.0 + double(i32(num(z_17696)) | i32(0.0)))), Value((num(X_17697) / 5.0))}; call(noise3_17664, undefined, t30615, uint32_t(3)); })))); }));
}
// rivers 56112
Value f2017(double n3_19198, Value world_18569, Box* land_18585, Box* PX_18603, Box* PY_18604, Box* WX_18625, Box* f3_18588, Box* dz_18580, Box* RG_18581, Box* ra_18619, Box* rb_18620, Value box10_18568, Box* right_18602, Box* water5_18682, Value seaAt_18679, Box* c2_18567, Box* L3_18624, Box* carX_18598, Box* s2_18590, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
if (truthy(get(get(world_18569, NM(78), SITE(22078)), NM(848), SITE(22079)))) {
return undefined;
}
for (Walk t34267(({ const Value t34268 = get(land_18585->v, NM(1411), SITE(22080)); truthy(t34268) ? t34268 : Value(array()); })); t34267.next();) { Value b_19199 = t34267.now();
{
if (less(get(b_19199, NM(451), SITE(22081)), Value(15.0), 0)) {
continue;
}
double lean5_19200 = ((num(({ const Value t34269[] = {Value(double(i32(num(get(b_19199, NM(77), SITE(22082)))) | i32(0.0))), Value(3.0)}; call(G.hash_224, undefined, t34269, uint32_t(2)); })) - 0.5) * 0.9); Value a2_19202 = f2018(n3_19198, b_19199, lean5_19200, land_18585, PX_18603, PY_18604, WX_18625, f3_18588, dz_18580, carX_18598, s2_18590, yh_18600, H0_18597); Value e_19203 = f2018((n3_19198 + 1.0), b_19199, lean5_19200, land_18585, PX_18603, PY_18604, WX_18625, f3_18588, dz_18580, carX_18598, s2_18590, yh_18600, H0_18597); Value far7_19204 = ({ const bool t34270 = (n3_19198 > 0.0); !t34270 ? Value(t34270) : f2018((n3_19198 - 1.0), b_19199, lean5_19200, land_18585, PX_18603, PY_18604, WX_18625, f3_18588, dz_18580, carX_18598, s2_18590, yh_18600, H0_18597); }); Value tip2_19205 = ({ const Value t34277 = ({ const Value t34273 = ({ const Value t34271 = get(element(RG_18581->v, ra_18619->v), NM(655), SITE(22083)); truthy(t34271) ? t34271 : get(element(RG_18581->v, rb_18620->v), NM(655), SITE(22084)); }); truthy(t34273) ? t34273 : Value(less(({ const Value t34272 = get(element(RG_18581->v, ra_18619->v), NM(219), SITE(22085)); truthy(t34272) ? t34272 : Value(0.0); }), Value(0.6), 1)); }); truthy(t34277) ? t34277 : Value(!truthy(({ const Value t34276 = ({ const Value t34274 = far7_19204; !truthy(t34274) ? t34274 : a2_19202; }); !truthy(t34276) ? t34276 : Value(({ Value t34275 = element(a2_19202, 1.0); less(t34275, add(element(far7_19204, 1.0), Value(2.0)), 3); })); }))); });
if (((((!truthy(a2_19202) || !truthy(e_19203)) || ({ Value t34278 = element(e_19203, 1.0); less(t34278, add(element(a2_19202, 1.0), Value(2.0)), 0); })) || ({ double t34280 = ({ Value t34279 = element(a2_19202, 0.0); Jmax(num(t34279), num(element(e_19203, 0.0))); }); (t34280 < (num(get(box10_18568, NM(7), SITE(22086))) - 40.0)); })) || ({ double t34282 = ({ Value t34281 = element(a2_19202, 0.0); Jmin(num(t34281), num(element(e_19203, 0.0))); }); less(Value(t34282), add(right_18602->v, Value(40.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t34284 = water5_18682->v; !truthy(t34284) ? t34284 : Value(f2254(Value((num(({ Value t34283 = get(b_19199, NM(77), SITE(22087)); add(t34283, get(b_19199, NM(75), SITE(22088))); })) / 2.0)), land_18585, world_18569, RG_18581)); }))) {
continue;
}
Value l_19206 = Value(array());
{ double q2_19210 = 0.0;
for (; (q2_19210 <= 8.0); (q2_19210 = (q2_19210 + 1.0))) {
{
double t_19211 = (q2_19210 / 8.0); Value zz_19212 = ({ const Value t34286[] = {element(G.Z3_1693, n3_19198), element(G.Z3_1693, (n3_19198 + 1.0)), Value(t_19211)}; call(G.mix3_221, undefined, t34286, uint32_t(3)); }); double off4_19213 = (((((less(({ const Value t34287[] = {Value(double(i32(num(get(b_19199, NM(77), SITE(22089)))) | i32(0.0))), Value(5.0)}; call(G.hash_224, undefined, t34287, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * 22.0) * std::sin((std::log(num(zz_19212)) * 3.4))) * num(f3_18588->v)) / num(zz_19212));
(void)({ const Value t34288 = l_19206; ({ const Value t34289[] = {listed({add(({ const Value t34290[] = {element(a2_19202, 0.0), element(e_19203, 0.0), Value(t_19211)}; call(G.mix3_221, undefined, t34290, uint32_t(3)); }), Value(off4_19213)), ({ const Value t34291[] = {element(a2_19202, 1.0), element(e_19203, 1.0), Value(t_19211)}; call(G.mix3_221, undefined, t34291, uint32_t(3)); }), Value(({ Value t34294 = ({ const Value t34292[] = {element(a2_19202, 2.0), element(e_19203, 2.0), Value(t_19211)}; call(G.mix3_221, undefined, t34292, uint32_t(3)); }); (num(t34294) * num((truthy(tip2_19205) ? ({ const Value t34293[] = {Value(t_19211), Value((-0.02)), Value(0.75)}; call(G.ease_223, undefined, t34293, uint32_t(3)); }) : Value(1.0)))); }))})}; invoke(t34288, NM(2), SITE(22090), t34289, uint32_t(1)); }); });
}
} }
(void)({ const Value t34295 = c2_18567->v; invoke(t34295, NM(159), SITE(22091), nullptr, uint32_t(0)); });
(void)({ const Value t34296 = l_19206; ({ const Value t34297[] = {Value(function(w2019, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2))}; invoke(t34296, NM(21), SITE(22092), t34297, uint32_t(1)); }); });
for (Walk t34298(({ const Value t34299 = l_19206; invoke(t34299, NM(201), SITE(22093), nullptr, uint32_t(0)); })); t34298.next();) { Value p_19216 = t34298.now();
(void)({ const Value t34300 = c2_18567->v; ({ const Value t34301[] = {({ Value t34302 = element(p_19216, 0.0); add(t34302, Value((num(element(p_19216, 2.0)) / 2.0))); }), element(p_19216, 1.0)}; invoke(t34300, NM(165), SITE(22094), t34301, uint32_t(2)); }); });
}
(void)({ const Value t34303 = c2_18567->v; invoke(t34303, NM(164), SITE(22095), nullptr, uint32_t(0)); });
(void)({ Value t34317 = c2_18567->v; ({ const Value t34316 = ({ const Value t34304[] = {(truthy(({ const Value t34310 = WX_18625->v; !truthy(t34310) ? t34310 : Value(less(get(WX_18625->v, NM(1412), SITE(22102)), Value(1.02), 1)); })) ? ({ const Value t34305[] = {({ const Value t34306[] = {get(L3_18624->v, NM(274), SITE(22096)), get(L3_18624->v, NM(48), SITE(22097)), Value(0.2)}; call(G.mixc2_1626, undefined, t34306, uint32_t(3)); }), ({ const Value t34307 = L3_18624->v; ({ const Value t34308[] = {listed({Value(126.0), Value(108.0), Value(80.0)})}; invoke(t34307, NM(267), SITE(22098), t34308, uint32_t(1)); }); }), Value((0.75 * (num(get(WX_18625->v, NM(1412), SITE(22099))) - 1.0)))}; call(G.mixc2_1626, undefined, t34305, uint32_t(3)); }) : ({ const Value t34309[] = {get(L3_18624->v, NM(274), SITE(22100)), get(L3_18624->v, NM(48), SITE(22101)), Value(0.2)}; call(G.mixc2_1626, undefined, t34309, uint32_t(3)); })), Value((0.75 + (0.2 * num(({ const Value t34311[] = {Value((num(({ const Value t34315 = ({ Value t34313; t34313 = ({ const Value t34314 = WX_18625->v; if (t34314.none()) goto L34312; get(t34314, NM(1412), SITE(22103)); }); L34312: t34313; }); truthy(t34315) ? t34315 : Value(1.0); })) - 1.0))}; call(G.clamp4_220, undefined, t34311, uint32_t(1)); })))))}; call(G.css2_1625, undefined, t34304, uint32_t(2)); }); set(t34317, NM(25), t34316, SITE(22104)); t34316; }); });
(void)({ const Value t34318 = c2_18567->v; invoke(t34318, NM(161), SITE(22105), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// unlit2 55006
bool f2226(Value o_20727) { 
return (equal(get(o_20727, NM(854), SITE(24578)), Value(1.0)) || equal(get(o_20727, NM(854), SITE(24579)), Value(true)));
}
// isSea 55008
bool f2230(Value q2_20731, Box* RG_18581) { 
return !!truthy(get(element(RG_18581->v, q2_20731), NM(459), SITE(24582)));
}
// function 55698
Value w2294(const Call& c) { (void)c;   const Value R22_20970 = c.fn->held_()[0]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20934 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double u2_20974 = num(c.fn->held_()[4]); const double q2_20975 = num(c.fn->held_()[5]);  Value k2_20987 = c[0]; Value way3_20988 = c[1]; 
return (truthy(f2291(Value((num(k2_20987) - num(way3_20988))), R22_20970, land_18585, n3_20934, f3_18588, u2_20974, q2_20975)) ? f2293(k2_20987, way3_20988, u2_20974, q2_20975) : Value(1.0));
}
// h4 60802
Value f2386(double n3_21501, Value sd_21476, Box* g_21487) { Globals& G = *now_; 
return ({ const Value t39773[] = {sd_21476, Value((1740.0 + n3_21501)), g_21487->v}; call(G.hash_224, undefined, t39773, uint32_t(3)); });
}
// free4 62584
Value f2428(double X_21806, Value busy3_21796) { 
return ({ const Value t40305 = busy3_21796; ({ const Value t40306[] = {Value(function(w2429, "", 2, {Value(X_21806)}, 2)), Value(1.0)}; invoke(t40305, NM(498), SITE(25835), t40306, uint32_t(2)); }); });
}
// function 64605
Value w2522(const Call& c) { (void)c;   const double a2_22451 = num(c.fn->held_()[0]);  const Value t41749 = listOf(c[0]); Value x_22457 = element(t41749, 0.0); Value y_22458 = element(t41749, 1.0); 
return listed({Value((((2.0 * a2_22451) - num(x_22457)) + 0.0)), y_22458});
}
// function 65352
Value w2544(const Call& c) { (void)c;     Value q2_22585 = c[0]; Value e_22586 = c[1]; 
return e_22586;
}
// function 72145
Value w2665(const Call& c) { (void)c;   const Value area5_23480 = c.fn->held_()[0]; const Value P14_23476 = c.fn->held_()[1]; const double m3_23473 = num(c.fn->held_()[2]);  Value l_23485 = c[0]; Value f3_23486 = c[1]; Value t43972 = c[2]; if (t43972.undef()) t43972 = Value(true); Value s2_23487 = t43972; 
Value a2_23488 = Value(1000000000.0); Value b_23489 = Value((-1000000000.0)); Value c2_23490 = Value(1000000000.0); Value d_23491 = Value((-1000000000.0));
if (truthy(s2_23487)) {
for (Walk t43973(l_23485); t43973.next();) { Value p_23492 = t43973.now();
{
if (({ Value t43974 = element(p_23492, 0.0); less(t43974, a2_23488, 0); })) {
(void)(a2_23488 = element(p_23492, 0.0));
}
if (({ Value t43975 = element(p_23492, 0.0); less(t43975, b_23489, 1); })) {
(void)(b_23489 = element(p_23492, 0.0));
}
if (({ Value t43976 = element(p_23492, 1.0); less(t43976, c2_23490, 0); })) {
(void)(c2_23490 = element(p_23492, 1.0));
}
if (({ Value t43977 = element(p_23492, 1.0); less(t43977, d_23491, 1); })) {
(void)(d_23491 = element(p_23492, 1.0));
}
}
}
}
(void)({ const Value t43978 = area5_23480; ({ const Value t43979[] = {P14_23476, l_23485, f3_23486, ({ const Value t43983 = s2_23487; !truthy(t43983) ? t43983 : Value(((({ double t43982 = ({ Value t43980 = b_23489; (num(t43980) - num(a2_23488)); }); Jmax(t43982, ({ Value t43981 = d_23491; (num(t43981) - num(c2_23490)); })); }) * m3_23473) > 8.0)); })}; invoke(t43978, NM(226), SITE(28065), t43979, uint32_t(4)); }); });
return undefined;
}
// r 75039
Value f2767(double n3_24276, double id_24267) { Globals& G = *now_; 
return ({ const Value t45675[] = {Value(id_24267), Value(n3_24276), Value(91.0)}; call(G.hash_224, undefined, t45675, uint32_t(3)); });
}
// shops 75884
Value f2817(double a2_24763, double w_24764, double h4_24765, double i_24736, Value P14_24733, Value K_24732, Value L3_24739, bool big3_24742, double X_24738) { Globals& G = *now_; if (missing(h4_24765)) h4_24765 = 3.4; 
double n3_24766 = Jmax(2.0, double(i32((w_24764 / 4.6)) | i32(0.0)));
{ double e_24767 = 0.0;
for (; (e_24767 < n3_24766); (e_24767 = (e_24767 + 1.0))) {
{
double x_24768 = (a2_24763 + ((w_24764 * e_24767) / n3_24766)); double ww_24769 = ((w_24764 / n3_24766) - 0.15); Value q2_24770 = ({ Value t46774 = G.NEON3_2233; element(t46774, ({ Value t46773 = G.COLS3_2234; element(t46773, Jmod(double(i32((i_24736 + e_24767)) & i32(255.0)), 7.0)); })); });
(void)({ const Value t46775 = P14_24733; ({ const Value t46776[] = {Value(x_24768), Value(0.0), Value(ww_24769), Value(h4_24765), ({ const Value t46777 = K_24732; ({ const Value t46778[] = {({ const Value t46779 = K_24732; ({ const Value t46780[] = {({ const Value t46781 = L3_24739; ({ const Value t46782[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t46781, NM(267), SITE(29645), t46782, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t46785 = (0.8 * num(get(L3_24739, NM(203), SITE(29646)))); (t46785 * num(({ const Value t46783 = L3_24739; ({ const Value t46784[] = {Value(0.3), Value(0.6)}; invoke(t46783, NM(269), SITE(29647), t46784, uint32_t(2)); }); }))); }))}; invoke(t46779, NM(234), SITE(29648), t46780, uint32_t(3)); }); })}; invoke(t46777, NM(233), SITE(29649), t46778, uint32_t(1)); }); })}; invoke(t46775, NM(82), SITE(29650), t46776, uint32_t(5)); }); });
(void)({ const Value t46786 = P14_24733; ({ const Value t46787[] = {Value(x_24768), Value((h4_24765 - 0.75)), Value(ww_24769), Value(0.75), ({ const Value t46788 = K_24732; ({ const Value t46789[] = {({ const Value t46790 = K_24732; ({ const Value t46791[] = {({ const Value t46792 = L3_24739; ({ const Value t46793[] = {({ const Value t46794 = K_24732; ({ const Value t46795[] = {q2_24770, listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.45)}; invoke(t46794, NM(234), SITE(29651), t46795, uint32_t(3)); }); })}; invoke(t46792, NM(267), SITE(29652), t46793, uint32_t(1)); }); }), q2_24770, Value((0.55 * num(get(L3_24739, NM(203), SITE(29653)))))}; invoke(t46790, NM(234), SITE(29654), t46791, uint32_t(3)); }); })}; invoke(t46788, NM(233), SITE(29655), t46789, uint32_t(1)); }); })}; invoke(t46786, NM(82), SITE(29656), t46787, uint32_t(5)); }); });
if (big3_24742) {
{
(void)({ const Value t46796 = P14_24733; ({ const Value t46797[] = {({ Value t46798 = listed({TX(2007), TX(649), TX(2008), TX(2009), TX(2010), TX(2011), TX(2012), TX(2013)}); element(t46798, Jmod(double(i32(((i_24736 * 3.0) + e_24767)) & i32(255.0)), 8.0)); }), Value((x_24768 + (ww_24769 / 2.0))), Value((h4_24765 - 0.58)), Value(0.44), ({ const Value t46799 = K_24732; ({ const Value t46800[] = {G.WHITE13_2305, Value(0.95)}; invoke(t46799, NM(233), SITE(29657), t46800, uint32_t(2)); }); })}; invoke(t46796, NM(37), SITE(29658), t46797, uint32_t(5)); }); });
if (less(({ const Value t46801[] = {Value(i_24736), Value(e_24767), Value(4.0)}; call(G.hash_224, undefined, t46801, uint32_t(3)); }), Value(0.4), 0)) {
(void)({ const Value t46802 = K_24732; ({ const Value t46803[] = {Value(((X_24738 + x_24768) + (ww_24769 * 0.5))), Value(60.0), ({ Obj* t46804 = object(3); copyInto(t46804, ({ const Value t46805 = K_24732; ({ const Value t46806[] = {Value(((i_24736 * 5.0) + e_24767))}; invoke(t46805, NM(353), SITE(29659), t46806, uint32_t(1)); }); })); t46804->put(NM(113), (less(({ const Value t46807[] = {Value(i_24736), Value(e_24767), Value(5.0)}; call(G.hash_224, undefined, t46807, uint32_t(3)); }), Value(0.4), 0) ? TX(59) : TX(61))); t46804->put(NM(114), Value((truthy(double(i32(e_24767) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t46804}; })}; invoke(t46802, NM(125), SITE(29660), t46803, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// over12 77421
Value f2850(Value K_25081, Value n3_25082, Value z_25083, Value i0_25084, Value N8_25085, Value x02_25086, Value dx_25087, Value SP_25088, Value Y_25089) { Globals& G = *now_; 
(void)({ const Value t47289 = G.view4_2195; ({ const Value t47290[] = {K_25081, n3_25082, z_25083, i0_25084, N8_25085, x02_25086, dx_25087, SP_25088, Y_25089}; invoke(t47289, NM(479), SITE(29968), t47290, uint32_t(9)); }); });
(void)f2695(K_25081, z_25083, i0_25084, N8_25085, dx_25087, G.backhouse_2378);
Value A3_25090 = ({ Value t47291 = get(K_25081, NM(372), SITE(29969)); element(t47291, get(K_25081, NM(373), SITE(29970))); }); Value B12_25091 = ({ Value t47292 = get(K_25081, NM(372), SITE(29971)); element(t47292, get(K_25081, NM(375), SITE(29972))); });
if (truthy(({ const bool t47293 = less(z_25083, Value(7000.0), 3); !t47293 ? Value(t47293) : f2851(TX(2021), A3_25090, B12_25091); }))) {
(void)f2839(K_25081, n3_25082, z_25083, i0_25084, N8_25085, x02_25086, dx_25087, SP_25088, Y_25089);
}
if (truthy(({ const bool t47294 = equal(z_25083, Value(1800.0)); !t47294 ? Value(t47294) : f2851(TX(2022), A3_25090, B12_25091); }))) {
(void)f2835(K_25081);
}
if (truthy(({ const bool t47295 = less(z_25083, Value(260.0), 2); !t47295 ? Value(t47295) : f2851(TX(2023), A3_25090, B12_25091); }))) {
(void)f2846(K_25081, z_25083, i0_25084, N8_25085, x02_25086, dx_25087, SP_25088, Y_25089);
}
if (truthy(({ const bool t47296 = (equal(z_25083, Value(95.0)) || equal(z_25083, Value(68.0))); !t47296 ? Value(t47296) : f2851(TX(2024), A3_25090, B12_25091); }))) {
(void)f2748(K_25081, z_25083, i0_25084, N8_25085, x02_25086, dx_25087, SP_25088, Y_25089, undefined);
}
if (truthy(({ const bool t47297 = (((equal(z_25083, Value(1800.0)) || equal(z_25083, Value(900.0))) || equal(z_25083, Value(480.0))) || equal(z_25083, Value(260.0))); !t47297 ? Value(t47297) : f2851(TX(1783), A3_25090, B12_25091); }))) {
(void)({ const Value t47298[] = {K_25081, z_25083, i0_25084, N8_25085, x02_25086, dx_25087, SP_25088, Y_25089}; call(G.skyline3_6287, undefined, t47298, uint32_t(8)); });
}
return undefined;
}
Value w2850(const Call& c) { (void)c;  return Value(f2850(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 77473
Value w2857(const Call& c) { (void)c;   const Value r_25133 = c.fn->held_()[0]; Box* e_25136 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value i_25127 = c.fn->held_()[2]; const Value n3_25128 = c.fn->held_()[3];  Value a2_25138 = c[0]; 
return f2856(add(a2_25138, Value((num(e_25136->v) * 9.0))), i_25127, n3_25128);
}
// function 77633
Value w2872(const Call& c) { Globals& G = *now_; (void)c;   const Value ink_25270 = c.fn->held_()[0]; const Value draw4_25251 = c.fn->held_()[1]; const Value r_25273 = c.fn->held_()[2]; Box* i_25271 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double G16_25250 = num(c.fn->held_()[4]); const double X_25272 = num(c.fn->held_()[5]);  Value K2_25279 = c[0]; Value P14_25280 = c[1]; 
(void)({ const double t47757 = 0.9; set(get(K2_25279, NM(128), SITE(30177)), NM(162), Value(t47757), SITE(30178)); t47757; });
(void)({ const Value t47758 = ink_25270; set(get(K2_25279, NM(128), SITE(30179)), NM(158), t47758, SITE(30180)); t47758; });
(void)({ const Value t47759[] = {K2_25279, P14_25280, r_25273, ({ const Value t47760[] = {K2_25279}; call(G.near6_2235, undefined, t47760, uint32_t(1)); }), i_25271->v, Value(G16_25250), Value(X_25272)}; call(draw4_25251, undefined, t47759, uint32_t(7)); });
return undefined;
}
// airLevel 87193
Value f2997(Value w_26472, Value s2_26473, Value still12_26474) { Globals& G = *now_; 
Value q2_26475 = ({ const Value t50423[] = {w_26472, s2_26473}; call(G.lockAt_2645, undefined, t50423, uint32_t(2)); });
if (!truthy(q2_26475)) {
return Value((truthy(still12_26474) ? (truthy(({ const Value t50424[] = {w_26472, s2_26473}; call(still12_26474, undefined, t50424, uint32_t(2)); })) ? 1.0 : 0.0) : 1.0));
}
Value S37_26476 = ({ const Value t50425[] = {w_26472, q2_26475}; call(G.lockState_2653, undefined, t50425, uint32_t(2)); }); const Value t50427 = listOf(({ const Value t50426[] = {q2_26475}; call(G.ends3_2648, undefined, t50426, uint32_t(1)); })); Value lo_26477 = element(t50427, 0.0); Value hi_26478 = element(t50427, 1.0); Value i_26480 = ({ const Value t50428[] = {q2_26475, s2_26473}; call(G.roomAt_2649, undefined, t50428, uint32_t(2)); });
Value p_26481 = f2998(i_26480, lo_26477, q2_26475, hi_26478, S37_26476);
{ double k_26483 = 0.0;
for (; ({ double t50430 = k_26483; less(Value(t50430), lengthOf(get(q2_26475, NM(1584), SITE(31632)), SITE(31633)), 0); }); (k_26483 = (k_26483 + 1.0))) {
{
double d_26484 = (num(s2_26473) - num(({ Value t50431 = get(q2_26475, NM(1584), SITE(31634)); element(t50431, k_26483); })));
if (((std::fabs(d_26484) < 5.0) && less(({ Value t50432 = get(S37_26476, NM(112), SITE(31635)); element(t50432, k_26483); }), Value(0.0), 1))) {
(void)(p_26481 = ({ const Value t50433[] = {p_26481, ({ const Value t50434[] = {f2998(Value((k_26483 - 1.0)), lo_26477, q2_26475, hi_26478, S37_26476), f2998(Value(k_26483), lo_26477, q2_26475, hi_26478, S37_26476), ({ const Value t50435[] = {Value((0.5 + (d_26484 / 10.0)))}; call(G.clamp4_220, undefined, t50435, uint32_t(1)); })}; call(G.mix3_221, undefined, t50434, uint32_t(3)); }), ({ Value t50436 = get(S37_26476, NM(112), SITE(31636)); element(t50436, k_26483); })}; call(G.mix3_221, undefined, t50433, uint32_t(3)); }));
}
}
} }
return p_26481;
}
// P14 89360
Value f3082(Value q2_27121, Value K_27104, Value L3_27108) { 
return ({ const Value t51920 = K_27104; ({ const Value t51921[] = {({ const Value t51922 = get(K_27104, NM(171), SITE(32707)); ({ const Value t51923[] = {q2_27121}; invoke(t51922, NM(267), SITE(32708), t51923, uint32_t(1)); }); }), get(L3_27108, NM(78), SITE(32709)), Value(0.12)}; invoke(t51920, NM(234), SITE(32710), t51921, uint32_t(3)); }); });
}
Value w3082(const Call& c) { (void)c; const Value K_27104 = c.fn->held_()[0]; const Value L3_27108 = c.fn->held_()[1]; return Value(f3082(c[0], K_27104, L3_27108)); }
// thing2 89366
Value f3086(Value k_27133, Value X_27134, Value z_27135, Value w_27136, Value h4_27137, Value sd_27138, Value draw4_27139, Value seen2_27114, Value K_27104, Value Q2_27105) { Globals& G = *now_; 
if (f3083(X_27134, z_27135, w_27136, K_27104, Q2_27105)) {
(void)({ const Value t51941[] = {K_27104, glue({k_27133, TX(488), w_27136, TX(488), h4_27137, TX(488), sd_27138}), Value((num(w_27136) * 1.5)), Value((-0.3)), Value(((num(h4_27137) * 1.25) + 1.0)), ({ const Value t51942 = K_27104; ({ const Value t51943[] = {X_27134, z_27135}; invoke(t51942, NM(296), SITE(32722), t51943, uint32_t(2)); }); }), ({ const Value t51944 = K_27104; ({ const Value t51945[] = {add(({ const Value t51946 = Q2_27105; ({ const Value t51947[] = {X_27134}; invoke(t51946, NM(364), SITE(32723), t51947, uint32_t(1)); }); }), Value(0.3)), z_27135}; invoke(t51944, NM(297), SITE(32724), t51945, uint32_t(2)); }); }), Value(({ Value t51948 = get(K_27104, NM(181), SITE(32725)); (num(t51948) / num(add(z_27135, get(K_27104, NM(285), SITE(32726))))); })), Value(function(w3087, "", 1, {draw4_27139, w_27136, h4_27137, sd_27138}, 2))}; call(G.lay_6355, undefined, t51941, uint32_t(9)); });
}
return undefined;
}
Value w3086(const Call& c) { (void)c; const Value seen2_27114 = c.fn->held_()[0]; const Value K_27104 = c.fn->held_()[1]; const Value Q2_27105 = c.fn->held_()[2]; return Value(f3086(c[0], c[1], c[2], c[3], c[4], c[5], c[6], seen2_27114, K_27104, Q2_27105)); }
// function 89476
Value w3100(const Call& c) { (void)c;   const double X_27192 = num(c.fn->held_()[0]); const Value K_27104 = c.fn->held_()[1]; const Value Q2_27105 = c.fn->held_()[2]; const double z_27194 = num(c.fn->held_()[3]); const Value r_27191 = c.fn->held_()[4]; const Value busy3_27111 = c.fn->held_()[5];   
{ double e_27202 = 0.0;
for (; (e_27202 < 2.0); (e_27202 = (e_27202 + 1.0))) {
{
double x_27203 = ((X_27192 + (e_27202 * 3.0)) - 1.5);
(void)f3119(K_27104, Q2_27105, x_27203, z_27194, less(({ const Value t52082[] = {Value((5.0 + e_27202))}; call(r_27191, undefined, t52082, uint32_t(1)); }), busy3_27111, 0));
}
} }
return undefined;
}
// sparks 89649
Value f3139(Value K_27309, Value P14_27310, double x_27311, double y_27312, Value m3_27313, Value k_27314, double n3_27315) { if (missing(n3_27315)) n3_27315 = 16.0; 
const Value t52363 = K_27309; needObject(t52363); Value c2_27316 = get(t52363, NM(128), SITE(32941)); Value time_27317 = get(t52363, NM(123), SITE(32942));
(void)({ const double t52364 = Jmax(1.0, (0.05 * num(m3_27313))); set(c2_27316, NM(162), Value(t52364), SITE(32943)); t52364; });
{ double i_27318 = 0.0;
for (; (i_27318 < n3_27315); (i_27318 = (i_27318 + 1.0))) {
{
const Value t52366 = listOf(f59(time_27317, Value(0.55), Value(i_27318), k_27314)); Value u_27319 = element(t52366, 0.0); Value r_27320 = element(t52366, 1.0); double T4_27321 = (num(u_27319) * 2.2); double v_27322 = (1.4 + (2.6 * num(({ const Value t52367[] = {Value(1.0)}; call(r_27320, undefined, t52367, uint32_t(1)); })))); double a2_27323 = (0.3 + (1.5 * num(({ const Value t52368[] = {Value(2.0)}; call(r_27320, undefined, t52368, uint32_t(1)); })))); double X_27324 = (x_27311 - ((std::cos(a2_27323) * v_27322) * T4_27321)); double Y_27325 = ((y_27312 + ((std::sin(a2_27323) * v_27322) * T4_27321)) - ((0.81 * T4_27321) * T4_27321));
if ((Y_27325 < 0.05)) {
continue;
}
(void)({ const Value t52373 = ({ const Value t52369 = K_27309; ({ const Value t52370[] = {({ const Value t52371 = K_27309; ({ const Value t52372[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), listed({Value(255.0), Value(130.0), Value(50.0)}), u_27319}; invoke(t52371, NM(234), SITE(32944), t52372, uint32_t(3)); }); }), Value((1.0 - (num(u_27319) * 0.8)))}; invoke(t52369, NM(233), SITE(32945), t52370, uint32_t(2)); }); }); set(c2_27316, NM(25), t52373, SITE(32946)); t52373; });
(void)({ const Value t52374 = c2_27316; ({ const Value t52375[] = {({ const Value t52376 = P14_27310; ({ const Value t52377[] = {Value(X_27324)}; invoke(t52376, NM(83), SITE(32947), t52377, uint32_t(1)); }); }), ({ const Value t52378 = P14_27310; ({ const Value t52379[] = {Value(Y_27325)}; invoke(t52378, NM(241), SITE(32948), t52379, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(m3_27313)))), Value(Jmax(1.3, (0.07 * num(m3_27313))))}; invoke(t52374, NM(44), SITE(32949), t52375, uint32_t(4)); }); });
}
} }
return undefined;
}
// y 90164
Value f3179(Value X_27667, Value K_27653, Value Q2_27654, double z_27655) { 
return ({ const Value t53367 = K_27653; ({ const Value t53368[] = {add(({ const Value t53369 = Q2_27654; ({ const Value t53370[] = {X_27667}; invoke(t53369, NM(364), SITE(33498), t53370, uint32_t(1)); }); }), Value(0.4)), Value(z_27655)}; invoke(t53367, NM(297), SITE(33499), t53368, uint32_t(2)); }); });
}
// function 90368
Value w3198(const Call& c) { Globals& G = *now_; (void)c;   const Value d_27790 = c.fn->held_()[0];   
Value l_27809 = Value(array());
{ double i_27810 = 0.0;
for (; ({ double t53773 = i_27810; (t53773 <= G.NU_2777); }); (i_27810 = (i_27810 + 1.0))) {
{
double u_27811 = ({ double t53775 = ({ double t53774 = i_27810; (t53774 / G.NU_2777); }); (t53775 * G.TAU47_2733); }); Value row7_27812 = Value(array());
{ double j_27813 = 0.0;
for (; ({ double t53777 = j_27813; (t53777 <= G.NV2_2778); }); (j_27813 = (j_27813 + 1.0))) {
{
double e_27814 = ((Jpow(({ double t53778 = j_27813; (t53778 / G.NV2_2778); }), 0.86) * M_PI) / 2.0); double r_27815 = std::cos(e_27814);
(void)({ const Value t53779 = row7_27812; ({ const Value t53780[] = {listed({({ Value t53781 = get(d_27790, NM(1058), SITE(33775)); add(t53781, Value(((num(get(d_27790, NM(90), SITE(33776))) * r_27815) * std::cos(u_27811)))); }), ({ Value t53782 = get(d_27790, NM(1621), SITE(33777)); add(t53782, Value(((num(get(d_27790, NM(90), SITE(33778))) * r_27815) * std::sin(u_27811)))); }), Value((num(get(d_27790, NM(428), SITE(33779))) * std::sin(e_27814))), Value(((r_27815 * std::cos(u_27811)) / num(get(d_27790, NM(90), SITE(33780))))), Value(((r_27815 * std::sin(u_27811)) / num(get(d_27790, NM(90), SITE(33781))))), Value((std::sin(e_27814) / num(get(d_27790, NM(428), SITE(33782)))))})}; invoke(t53779, NM(2), SITE(33783), t53780, uint32_t(1)); }); });
}
} }
(void)({ const Value t53783 = l_27809; ({ const Value t53784[] = {row7_27812}; invoke(t53783, NM(2), SITE(33784), t53784, uint32_t(1)); }); });
}
} }
return l_27809;
}
// function 97012
Value w3616(const Call& c) { Globals& G = *now_; (void)c;   const double a2_30946 = num(c.fn->held_()[0]); const Value wheel5_30951 = c.fn->held_()[1]; const double h4_30947 = num(c.fn->held_()[2]);  Value e_30952 = c[0]; 
return listed({listed({Value((a2_30946 - (0.5 * std::cos(num(add(wheel5_30951, Value(((num(e_30952) * G.TAU53_2941) / 6.0)))))))), Value(((h4_30947 + 0.3) - (0.5 * std::sin(num(add(wheel5_30951, Value(((num(e_30952) * G.TAU53_2941) / 6.0))))))))}), listed({Value((a2_30946 + (0.5 * std::cos(num(add(wheel5_30951, Value(((num(e_30952) * G.TAU53_2941) / 6.0)))))))), Value(((h4_30947 + 0.3) + (0.5 * std::sin(num(add(wheel5_30951, Value(((num(e_30952) * G.TAU53_2941) / 6.0))))))))})});
}
// function 101074
Value w3683(const Call& c) { (void)c;     Value R4_31519 = c[0]; 
return get(R4_31519, NM(86), SITE(38326));
}
// mouth 101826
Value f3713(Value sc_31730, Value L3_31731, Value out10_31732, Value t_31733, Value m3_31734, Value dir_31735) { Globals& G = *now_; 
Value w_31736 = get(sc_31730, NM(4), SITE(38486)); Value B12_31737 = ({ const Value t62504[] = {w_31736, t_31733}; call(G.styleOf_3261, undefined, t62504, uint32_t(2)); }); Value C5_31738 = construct(global(NM(396), SITE(38487)), nullptr, uint32_t(0)); Value P14_31740 = f3714(Value(0.0), C5_31738, sc_31730, m3_31734, dir_31735, out10_31732); double sd_31741 = double(i32(Jround(num(m3_31734))) & i32(1023.0)); Value wall4_31742 = ({ const Value t62505 = sc_31730; ({ const Value t62506[] = {get(B12_31737, NM(341), SITE(38488))}; invoke(t62505, NM(939), SITE(38489), t62506, uint32_t(1)); }); }); Value at14_31743 = Value(function(w3715, "at14", 2, {P14_31740, out10_31732, C5_31738, sc_31730, m3_31734, dir_31735}, 2));
Value A3_31747 = f3711(P14_31740, MISSING); double l_31748 = (({ double t62507 = (-num(get(P14_31740, NM(1664), SITE(38490)))); (t62507 - G.WING_3246); }) - 0.9); Value r_31749 = add(({ Value t62508 = get(P14_31740, NM(1665), SITE(38491)); add(t62508, Value(G.WING_3246)); }), Value(0.9)); double mid5_31750 = (num(add(Value(l_31748), r_31749)) / 2.0); double wide4_31751 = (num(r_31749) - l_31748);
double half5_31753 = ((num(({ Value t62509 = get(P14_31740, NM(1664), SITE(38492)); add(t62509, get(P14_31740, NM(1665), SITE(38493))); })) / 2.0) + 1.0); double am_31754 = (num(({ double t62510 = (-num(get(P14_31740, NM(1664), SITE(38494)))); add(Value(t62510), get(P14_31740, NM(1665), SITE(38495))); })) / 2.0); double SPRING_31755 = 2.75; double side__31756 = (half5_31753 + (num(get(B12_31737, NM(1678), SITE(38496))) * 0.5));
double top2_31757 = (G.TOP5_3248 + 0.75); Value rows3_31758 = Value(array());
{ Value y_31782 = Value(0.0);
for (; less(y_31782, Value((top2_31757 - 0.02)), 0); (void)(y_31782 = ({ Value t62511 = y_31782; add(t62511, get(B12_31737, NM(1679), SITE(38497))); }))) {
(void)({ const Value t62513 = rows3_31758; ({ const Value t62514[] = {listed({y_31782, Value(Jmin(top2_31757, num(({ Value t62515 = y_31782; add(t62515, get(B12_31737, NM(1679), SITE(38498))); }))))})}; invoke(t62513, NM(2), SITE(38499), t62514, uint32_t(1)); }); });
} }
if ((less(lengthOf(rows3_31758, SITE(38500)), Value(1.0), 1) && ({ double t62517 = ({ Value t62516 = element(element(rows3_31758, (num(lengthOf(rows3_31758, SITE(38501))) - 1.0)), 1.0); (num(t62516) - num(element(element(rows3_31758, (num(lengthOf(rows3_31758, SITE(38502))) - 1.0)), 0.0))); }); (t62517 < (num(get(B12_31737, NM(1679), SITE(38503))) * 0.4)); }))) {
{
(void)({ const double t62518 = top2_31757; put(element(rows3_31758, (num(lengthOf(rows3_31758, SITE(38504))) - 2.0)), Value(1.0), Value(t62518)); t62518; });
(void)({ const Value t62519 = rows3_31758; invoke(t62519, NM(202), SITE(38505), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t62520 = rows3_31758; ({ const Value t62521[] = {listed({Value((-1.2)), Value(0.0)})}; invoke(t62520, NM(974), SITE(38506), t62521, uint32_t(1)); }); });
(void)({ const Value t62522 = rows3_31758; ({ const Value t62523[] = {Value(function(w3720, "", 2, {B12_31737, at14_31743, wall4_31742, Value(l_31748), r_31749, Value(am_31754), Value(side__31756), Value(SPRING_31755), Value(sd_31741), L3_31731}, 2))}; invoke(t62522, NM(21), SITE(38507), t62523, uint32_t(1)); }); });
if (truthy(get(B12_31737, NM(626), SITE(38508)))) {
{
double h4_31803 = Jmin((wide4_31751 * 0.3), 5.0);
(void)({ Value t62528 = ({ const Value t62524[] = {Value((mid5_31750 - h4_31803)), Value(top2_31757)}; call(at14_31743, undefined, t62524, uint32_t(2)); }); Value t62529 = ({ const Value t62525[] = {Value((mid5_31750 + h4_31803)), Value(top2_31757)}; call(at14_31743, undefined, t62525, uint32_t(2)); }); Value t62530 = ({ const Value t62526[] = {Value((mid5_31750 + h4_31803)), Value((top2_31757 + 0.7))}; call(at14_31743, undefined, t62526, uint32_t(2)); }); Value t62531 = ({ const Value t62527[] = {Value((mid5_31750 - h4_31803)), Value((top2_31757 + 0.7))}; call(at14_31743, undefined, t62527, uint32_t(2)); }); f3718(t62528, t62529, t62530, t62531, f3717(wall4_31742, Value(90.0), 0.0, 9.0, B12_31737, sd_31741), L3_31731); });
}
}
double N8_31759 = (num(lengthOf(A3_31747, SITE(38509))) - 1.0); double ef_31761 = ((-0.45) - num(get(B12_31737, NM(924), SITE(38510))));
{ double i_31814 = 0.0;
for (; (i_31814 < N8_31759); (i_31814 = (i_31814 + 1.0))) {
{
const Value t62533 = listOf(element(A3_31747, i_31814)); Value x02_31815 = element(t62533, 0.0); Value y02_31816 = element(t62533, 1.0); const Value t62534 = listOf(element(A3_31747, (i_31814 + 1.0))); Value x12_31817 = element(t62534, 0.0); Value y12_31818 = element(t62534, 1.0); double parts4_31819 = (((i_31814 == 0.0) || (i_31814 == (N8_31759 - 1.0))) ? 3.0 : 1.0);
{ double k_31820 = 0.0;
for (; (k_31820 < parts4_31819); (k_31820 = (k_31820 + 1.0))) {
{
double u0_31821 = (k_31820 / parts4_31819); double u1_31822 = ((k_31820 + 1.0) / parts4_31819); Value a2_31823 = listed({({ const Value t62536[] = {x02_31815, x12_31817, Value(u0_31821)}; call(G.mix3_221, undefined, t62536, uint32_t(3)); }), ({ const Value t62537[] = {y02_31816, y12_31818, Value(u0_31821)}; call(G.mix3_221, undefined, t62537, uint32_t(3)); })}); Value b_31824 = listed({({ const Value t62538[] = {x02_31815, x12_31817, Value(u1_31822)}; call(G.mix3_221, undefined, t62538, uint32_t(3)); }), ({ const Value t62539[] = {y02_31816, y12_31818, Value(u1_31822)}; call(G.mix3_221, undefined, t62539, uint32_t(3)); })}); Value oa_31825 = ((parts4_31819 > 1.0) ? listed({({ Value t62541 = element(a2_31823, 0.0); add(t62541, Value(({ double t62540 = (truthy(i_31814) ? 1.0 : (-1.0)); (t62540 * num(get(B12_31737, NM(1678), SITE(38511)))); }))); }), element(a2_31823, 1.0)}) : ({ double t62542 = i_31814; f3723(t62542, get(B12_31737, NM(1678), SITE(38512)), A3_31747, am_31754, half5_31753); })); Value ob_31826 = ((parts4_31819 > 1.0) ? listed({({ Value t62544 = element(b_31824, 0.0); add(t62544, Value(({ double t62543 = (truthy(i_31814) ? 1.0 : (-1.0)); (t62543 * num(get(B12_31737, NM(1678), SITE(38513)))); }))); }), element(b_31824, 1.0)}) : ({ double t62545 = (i_31814 + 1.0); f3723(t62545, get(B12_31737, NM(1678), SITE(38514)), A3_31747, am_31754, half5_31753); })); Value c2_31827 = ({ Value t62549 = ({ const Value t62546 = sc_31730; ({ const Value t62547[] = {get(B12_31737, NM(47), SITE(38515))}; invoke(t62546, NM(939), SITE(38516), t62547, uint32_t(1)); }); }); double t62550 = (60.0 + i_31814); double t62551 = k_31820; f3717(t62549, Value(t62550), t62551, (num(({ Value t62548 = element(a2_31823, 1.0); add(t62548, element(b_31824, 1.0)); })) / 2.0), B12_31737, sd_31741); });
(void)({ Value t62556 = ({ Arr* t62552 = array(2); spread(t62552, a2_31823); t62552->push(Value(ef_31761)); const Value t62552r = call(at14_31743, undefined, t62552->a, uint32_t(t62552->n)); keep(t62552); t62552r; }); Value t62557 = ({ Arr* t62553 = array(2); spread(t62553, b_31824); t62553->push(Value(ef_31761)); const Value t62553r = call(at14_31743, undefined, t62553->a, uint32_t(t62553->n)); keep(t62553); t62553r; }); Value t62558 = ({ Arr* t62554 = array(2); spread(t62554, ob_31826); t62554->push(Value(ef_31761)); const Value t62554r = call(at14_31743, undefined, t62554->a, uint32_t(t62554->n)); keep(t62554); t62554r; }); f3718(t62556, t62557, t62558, ({ Arr* t62555 = array(2); spread(t62555, oa_31825); t62555->push(Value(ef_31761)); const Value t62555r = call(at14_31743, undefined, t62555->a, uint32_t(t62555->n)); keep(t62555); t62555r; }), c2_31827, L3_31731); });
(void)({ Value t62564 = ({ Arr* t62559 = array(2); spread(t62559, oa_31825); t62559->push(Value(ef_31761)); const Value t62559r = call(at14_31743, undefined, t62559->a, uint32_t(t62559->n)); keep(t62559); t62559r; }); Value t62565 = ({ Arr* t62560 = array(2); spread(t62560, ob_31826); t62560->push(Value(ef_31761)); const Value t62560r = call(at14_31743, undefined, t62560->a, uint32_t(t62560->n)); keep(t62560); t62560r; }); Value t62566 = ({ Arr* t62561 = array(1); spread(t62561, ob_31826); const Value t62561r = call(at14_31743, undefined, t62561->a, uint32_t(t62561->n)); keep(t62561); t62561r; }); Value t62567 = ({ Arr* t62562 = array(1); spread(t62562, oa_31825); const Value t62562r = call(at14_31743, undefined, t62562->a, uint32_t(t62562->n)); keep(t62562); t62562r; }); f3718(t62564, t62565, t62566, t62567, ({ const Value t62563[] = {c2_31827, Value(((i_31814 < (N8_31759 / 2.0)) ? 0.92 : 0.74))}; call(G.dim3_3253, undefined, t62563, uint32_t(2)); }), L3_31731); });
(void)({ const Value t62568 = L3_31731; ({ const Value t62569[] = {({ Arr* t62570 = array(2); spread(t62570, a2_31823); t62570->push(Value(ef_31761)); const Value t62570r = call(at14_31743, undefined, t62570->a, uint32_t(t62570->n)); keep(t62570); t62570r; }), ({ Arr* t62571 = array(2); spread(t62571, b_31824); t62571->push(Value(ef_31761)); const Value t62571r = call(at14_31743, undefined, t62571->a, uint32_t(t62571->n)); keep(t62571); t62571r; }), ({ Arr* t62572 = array(2); spread(t62572, b_31824); t62572->push(Value(0.02)); const Value t62572r = call(at14_31743, undefined, t62572->a, uint32_t(t62572->n)); keep(t62572); t62572r; }), ({ Arr* t62573 = array(2); spread(t62573, a2_31823); t62573->push(Value(0.02)); const Value t62573r = call(at14_31743, undefined, t62573->a, uint32_t(t62573->n)); keep(t62573); t62573r; }), ({ const Value t62574[] = {c2_31827, Value((0.55 + (0.1 * double(((i_31814 < 2.0) || (i_31814 > (N8_31759 - 3.0)))))))}; call(G.dim3_3253, undefined, t62574, uint32_t(2)); }), Value(3.0)}; invoke(t62568, NM(1625), SITE(38517), t62569, uint32_t(6)); }); });
}
} }
}
} }
if (truthy(get(B12_31737, NM(193), SITE(38518)))) {
{
double g_31828 = 0.55; double y_31829 = 5.7;
(void)({ Value t62582 = ({ const Value t62575[] = {Value((am_31754 - (g_31828 * 0.8))), Value((y_31829 - 0.12)), Value((ef_31761 - 0.08))}; call(at14_31743, undefined, t62575, uint32_t(3)); }); Value t62583 = ({ const Value t62576[] = {Value((am_31754 + (g_31828 * 0.8))), Value((y_31829 - 0.12)), Value((ef_31761 - 0.08))}; call(at14_31743, undefined, t62576, uint32_t(3)); }); Value t62584 = ({ const Value t62577[] = {Value((am_31754 + (g_31828 * 1.2))), add(add(Value(y_31829), get(B12_31737, NM(1678), SITE(38519))), Value(0.3)), Value((ef_31761 - 0.08))}; call(at14_31743, undefined, t62577, uint32_t(3)); }); Value t62585 = ({ const Value t62578[] = {Value((am_31754 - (g_31828 * 1.2))), add(add(Value(y_31829), get(B12_31737, NM(1678), SITE(38520))), Value(0.3)), Value((ef_31761 - 0.08))}; call(at14_31743, undefined, t62578, uint32_t(3)); }); f3718(t62582, t62583, t62584, t62585, ({ const Value t62579[] = {({ const Value t62580 = sc_31730; ({ const Value t62581[] = {get(B12_31737, NM(47), SITE(38521))}; invoke(t62580, NM(939), SITE(38522), t62581, uint32_t(1)); }); }), Value(1.06)}; call(G.dim3_3253, undefined, t62579, uint32_t(2)); }), L3_31731); });
}
}
if (truthy(get(B12_31737, NM(573), SITE(38523)))) {
{
double y_31830 = 6.55; double g_31831 = Jmin(1.7, (half5_31753 * 0.4));
(void)({ Value t62590 = ({ const Value t62586[] = {Value((am_31754 - g_31831)), Value(y_31830), Value((-0.5))}; call(at14_31743, undefined, t62586, uint32_t(3)); }); Value t62591 = ({ const Value t62587[] = {Value((am_31754 + g_31831)), Value(y_31830), Value((-0.5))}; call(at14_31743, undefined, t62587, uint32_t(3)); }); Value t62592 = ({ const Value t62588[] = {Value((am_31754 + g_31831)), Value((y_31830 + 0.85)), Value((-0.5))}; call(at14_31743, undefined, t62588, uint32_t(3)); }); Value t62593 = ({ const Value t62589[] = {Value((am_31754 - g_31831)), Value((y_31830 + 0.85)), Value((-0.5))}; call(at14_31743, undefined, t62589, uint32_t(3)); }); f3718(t62590, t62591, t62592, t62593, listed({Value(74.0), Value(78.0), Value(80.0)}), L3_31731); });
(void)({ Value t62598 = ({ const Value t62594[] = {Value(((am_31754 - g_31831) + 0.1)), Value((y_31830 + 0.1)), Value((-0.52))}; call(at14_31743, undefined, t62594, uint32_t(3)); }); Value t62599 = ({ const Value t62595[] = {Value(((am_31754 + g_31831) - 0.1)), Value((y_31830 + 0.1)), Value((-0.52))}; call(at14_31743, undefined, t62595, uint32_t(3)); }); Value t62600 = ({ const Value t62596[] = {Value(((am_31754 + g_31831) - 0.1)), Value((y_31830 + 0.75)), Value((-0.52))}; call(at14_31743, undefined, t62596, uint32_t(3)); }); Value t62601 = ({ const Value t62597[] = {Value(((am_31754 - g_31831) + 0.1)), Value((y_31830 + 0.75)), Value((-0.52))}; call(at14_31743, undefined, t62597, uint32_t(3)); }); f3718(t62598, t62599, t62600, t62601, listed({Value(58.0), Value(62.0), Value(66.0)}), L3_31731); });
}
}
Value cap4_31762 = ({ const Value t62602 = sc_31730; ({ const Value t62603[] = {get(B12_31737, NM(596), SITE(38524))}; invoke(t62602, NM(939), SITE(38525), t62603, uint32_t(1)); }); });
if (truthy(get(B12_31737, NM(626), SITE(38526)))) {
{
double h4_31839 = Jmin((wide4_31751 * 0.3), 5.0);
(void)f3724((l_31748 - 0.15), Value((mid5_31750 - h4_31839)), top2_31757, 0.34, cap4_31762, MISSING, MISSING, at14_31743, sc_31730, L3_31731);
(void)f3724((mid5_31750 + h4_31839), add(r_31749, Value(0.15)), top2_31757, 0.34, cap4_31762, MISSING, MISSING, at14_31743, sc_31730, L3_31731);
(void)f3724(((mid5_31750 - h4_31839) - 0.15), Value(((mid5_31750 + h4_31839) + 0.15)), (top2_31757 + 0.7), 0.34, cap4_31762, MISSING, MISSING, at14_31743, sc_31730, L3_31731);
}
} else {
(void)f3724((l_31748 - 0.15), add(r_31749, Value(0.15)), top2_31757, 0.36, cap4_31762, MISSING, MISSING, at14_31743, sc_31730, L3_31731);
}
(void)({ Value t62609 = ({ const Value t62604[] = {Value(l_31748), Value((top2_31757 - 0.32)), Value((-0.47))}; call(at14_31743, undefined, t62604, uint32_t(3)); }); Value t62610 = ({ const Value t62605[] = {r_31749, Value((top2_31757 - 0.32)), Value((-0.47))}; call(at14_31743, undefined, t62605, uint32_t(3)); }); Value t62611 = ({ const Value t62606[] = {r_31749, Value(top2_31757), Value((-0.47))}; call(at14_31743, undefined, t62606, uint32_t(3)); }); Value t62612 = ({ const Value t62607[] = {Value(l_31748), Value(top2_31757), Value((-0.47))}; call(at14_31743, undefined, t62607, uint32_t(3)); }); f3718(t62609, t62610, t62611, t62612, ({ const Value t62608[] = {wall4_31742, Value(0.72)}; call(G.dim3_3253, undefined, t62608, uint32_t(2)); }), L3_31731); });
for (Walk t62613(listed({listed({Value(l_31748), Value(0.8)}), listed({r_31749, Value(0.72)})})); t62613.next();) { const Value t62614 = listOf(t62613.now()); Value x_31840 = element(t62614, 0.0); Value k_31841 = element(t62614, 1.0);
(void)({ Value t62620 = ({ const Value t62615[] = {x_31840, Value((-1.2)), Value(0.6)}; call(at14_31743, undefined, t62615, uint32_t(3)); }); Value t62621 = ({ const Value t62616[] = {x_31840, Value((-1.2))}; call(at14_31743, undefined, t62616, uint32_t(2)); }); Value t62622 = ({ const Value t62617[] = {x_31840, Value(top2_31757)}; call(at14_31743, undefined, t62617, uint32_t(2)); }); Value t62623 = ({ const Value t62618[] = {x_31840, Value(top2_31757), Value(0.6)}; call(at14_31743, undefined, t62618, uint32_t(3)); }); f3718(t62620, t62621, t62622, t62623, ({ const Value t62619[] = {wall4_31742, k_31841}; call(G.dim3_3253, undefined, t62619, uint32_t(2)); }), L3_31731); });
}
Value E2_31764 = listed({Value((-0.4)), Value((-2.0)), Value((-4.0)), Value((-6.0)), Value((-8.0)), Value((-10.0)), Value((-13.0)), Value((-16.0)), Value((-G.RUN2_3247))});
for (Walk t62624(listed({Value((-1.0)), Value(1.0)})); t62624.next();) { Value side7_31842 = t62624.now();
{
double shade8_31845 = (less(side7_31842, Value(0.0), 0) ? 0.9 : 0.8);
{ double i_31855 = 0.0;
for (; ({ double t62626 = (i_31855 + 1.0); less(Value(t62626), lengthOf(E2_31764, SITE(38527)), 0); }); (i_31855 = (i_31855 + 1.0))) {
{
Value a2_31856 = f3725(element(E2_31764, i_31855), side7_31842, w_31736, C5_31738, sc_31730, m3_31734, dir_31735, out10_31732); Value b_31857 = f3725(element(E2_31764, (i_31855 + 1.0)), side7_31842, w_31736, C5_31738, sc_31730, m3_31734, dir_31735, out10_31732); double H6_31858 = ({ Value t62627 = get(a2_31856, NM(182), SITE(38528)); Jmax(num(t62627), num(get(b_31857, NM(182), SITE(38529)))); }); double n3_31859 = (less(get(B12_31737, NM(891), SITE(38530)), Value(2.0), 1) ? 1.0 : 2.0);
{ double k_31860 = 0.0;
for (; (k_31860 < n3_31859); (k_31860 = (k_31860 + 1.0))) {
{
double u_31861 = (k_31860 / n3_31859); double v_31862 = ((k_31860 + 1.0) / n3_31859);
Value y_31864 = Value((-0.6)); double j_31865 = 0.0;
while (less(y_31864, Value(H6_31858), 0)) {
{
Value y12_31871 = (less(y_31864, Value(0.0), 0) ? Value(0.0) : ({ Value t62629 = y_31864; add(t62629, get(B12_31737, NM(1679), SITE(38531))); })); Value ha_31872 = ({ const Value t62630[] = {get(a2_31856, NM(182), SITE(38532)), get(b_31857, NM(182), SITE(38533)), Value(u_31861)}; call(G.mix3_221, undefined, t62630, uint32_t(3)); }); Value hb_31873 = ({ const Value t62631[] = {get(a2_31856, NM(182), SITE(38534)), get(b_31857, NM(182), SITE(38535)), Value(v_31862)}; call(G.mix3_221, undefined, t62631, uint32_t(3)); });
if (less(y_31864, Value(Jmax(num(ha_31872), num(hb_31873))), 0)) {
(void)({ Value t62637 = f3729(u_31861, y_31864, ha_31872, a2_31856, b_31857, side7_31842, out10_31732); Value t62638 = f3729(v_31862, y_31864, hb_31873, a2_31856, b_31857, side7_31842, out10_31732); Value t62639 = f3729(v_31862, y12_31871, hb_31873, a2_31856, b_31857, side7_31842, out10_31732); Value t62640 = f3729(u_31861, y12_31871, ha_31872, a2_31856, b_31857, side7_31842, out10_31732); f3718(t62637, t62638, t62639, t62640, ({ const Value t62632[] = {({ double t62635 = (120.0 + j_31865); double t62636 = ({ double t62634 = ({ double t62633 = (i_31855 * 2.0); (t62633 + k_31860); }); (t62634 + (less(side7_31842, Value(0.0), 1) ? 50.0 : 0.0)); }); f3717(wall4_31742, Value(t62635), t62636, Jmax(0.0, num(y_31864)), B12_31737, sd_31741); }), Value(shade8_31845)}; call(G.dim3_3253, undefined, t62632, uint32_t(2)); }), L3_31731); });
}
(void)(y_31864 = y12_31871);
(j_31865 = (j_31865 + 1.0));
}
}
}
} }
(void)({ Value t62642 = f3726(a2_31856, get(a2_31856, NM(182), SITE(38536)), (-0.1), side7_31842, out10_31732); Value t62643 = f3726(b_31857, get(b_31857, NM(182), SITE(38537)), (-0.1), side7_31842, out10_31732); Value t62644 = f3726(b_31857, add(get(b_31857, NM(182), SITE(38538)), Value(0.2)), (-0.1), side7_31842, out10_31732); Value t62645 = f3726(a2_31856, add(get(a2_31856, NM(182), SITE(38539)), Value(0.2)), (-0.1), side7_31842, out10_31732); f3718(t62642, t62643, t62644, t62645, ({ const Value t62641[] = {cap4_31762, Value((shade8_31845 + 0.06))}; call(G.dim3_3253, undefined, t62641, uint32_t(2)); }), L3_31731); });
(void)({ Value t62649 = f3726(a2_31856, add(get(a2_31856, NM(182), SITE(38540)), Value(0.2)), (-0.1), side7_31842, out10_31732); Value t62650 = f3726(b_31857, add(get(b_31857, NM(182), SITE(38541)), Value(0.2)), (-0.1), side7_31842, out10_31732); Value t62651 = f3726(b_31857, add(get(b_31857, NM(182), SITE(38542)), Value(0.2)), 0.5, side7_31842, out10_31732); Value t62652 = f3726(a2_31856, add(get(a2_31856, NM(182), SITE(38543)), Value(0.2)), 0.5, side7_31842, out10_31732); f3718(t62649, t62650, t62651, t62652, ({ const Value t62646 = sc_31730; ({ const Value t62647[] = {({ const Value t62648[] = {cap4_31762, Value(1.04)}; call(G.dim3_3253, undefined, t62648, uint32_t(2)); })}; invoke(t62646, NM(281), SITE(38544), t62647, uint32_t(1)); }); }), L3_31731); });
(void)({ Value t62654 = f3726(a2_31856, add(get(a2_31856, NM(182), SITE(38545)), Value(0.2)), 0.5, side7_31842, out10_31732); Value t62655 = f3726(b_31857, add(get(b_31857, NM(182), SITE(38546)), Value(0.2)), 0.5, side7_31842, out10_31732); Value t62656 = f3726(b_31857, Value((num(get(b_31857, NM(182), SITE(38547))) - 0.8)), 0.5, side7_31842, out10_31732); Value t62657 = f3726(a2_31856, Value((num(get(a2_31856, NM(182), SITE(38548))) - 0.8)), 0.5, side7_31842, out10_31732); f3718(t62654, t62655, t62656, t62657, ({ const Value t62653[] = {wall4_31742, Value(0.7)}; call(G.dim3_3253, undefined, t62653, uint32_t(2)); }), L3_31731); });
}
} }
Value z_31846 = f3725(Value((-G.RUN2_3247)), side7_31842, w_31736, C5_31738, sc_31730, m3_31734, dir_31735, out10_31732);
(void)({ Value t62659 = f3726(z_31846, Value((-0.6)), (-0.1), side7_31842, out10_31732); Value t62660 = f3726(z_31846, Value((-0.6)), 0.5, side7_31842, out10_31732); Value t62661 = f3726(z_31846, add(get(z_31846, NM(182), SITE(38549)), Value(0.2)), 0.5, side7_31842, out10_31732); Value t62662 = f3726(z_31846, add(get(z_31846, NM(182), SITE(38550)), Value(0.2)), (-0.1), side7_31842, out10_31732); f3718(t62659, t62660, t62661, t62662, ({ const Value t62658[] = {wall4_31742, Value(0.95)}; call(G.dim3_3253, undefined, t62658, uint32_t(2)); }), L3_31731); });
}
}
(void)({ G.clamp4_220; undefined; });
(void)({ G.mixc6_3254; undefined; });
(void)({ G.nearOf_237; undefined; });
(void)({ G.farOf_238; undefined; });
return undefined;
}
// age2 101961
double f3737(double s2_31930, Value t_31881, Value K_31885) { Globals& G = *now_; 
return (0.93 + (0.13 * num(({ const Value t63270[] = {Value(double(i32(num(get(t_31881, NM(77), SITE(38837)))) | i32(0.0))), Value(1242.0), Value(f3736(s2_31930, t_31881, K_31885))}; call(G.hash_224, undefined, t63270, uint32_t(3)); }))));
}
// put6 102382
Value f3786(Value X_32388, Value z_32389, Value side7_32390, Value sc_32368, Value out10_32370) { Globals& G = *now_; 
Value p_32391 = ({ const Value t63541 = sc_32368; ({ const Value t63542[] = {X_32388, out10_32370}; invoke(t63541, NM(173), SITE(39001), t63542, uint32_t(2)); }); }); Value e_32392 = (less(side7_32390, Value(0.0), 0) ? get(p_32391, NM(1664), SITE(39002)) : get(p_32391, NM(1677), SITE(39003))); double o_32393 = Jmax(num(e_32392), (less(side7_32390, Value(0.0), 0) ? (num(z_32389) - 30.0) : (num(add(e_32392, z_32389)) - 35.6))); Value l_32394 = ({ const Value t63543[] = {p_32391, Value((num(side7_32390) * o_32393))}; call(G.bow2_3190, undefined, t63543, uint32_t(2)); });
return made(SHAPE(578), {({ Value t63544 = get(p_32391, NM(7), SITE(39004)); add(t63544, Value((num(get(p_32391, NM(128), SITE(39005))) * num(l_32394)))); }), ({ Value t63545 = get(p_32391, NM(108), SITE(39006)); add(t63545, Value((num(get(p_32391, NM(115), SITE(39007))) * num(l_32394)))); }), ({ const Value t63546 = sc_32368; ({ const Value t63547[] = {p_32391, side7_32390, Value(o_32393), X_32388}; invoke(t63546, NM(1166), SITE(39008), t63547, uint32_t(4)); }); })});
}
// digits 104633
Value f3821(Value K_32626, Value X_32627, double y_32628, double d_32629, double n3_32630, Value c2_32631) { Globals& G = *now_; 
Value q2_32632 = element(G.SEG2_3321, n3_32630); double w_32633 = 0.9; double h4_32634 = 0.8; double t_32635 = 0.22;
for (Walk t63911(listed({listed({Value(0.0), listed({Value(0.0), Value(w_32633), Value((2.0 * h4_32634)), Value(((2.0 * h4_32634) + t_32635))})}), listed({Value(1.0), listed({Value(0.0), Value(t_32635), Value(h4_32634), Value((2.0 * h4_32634))})}), listed({Value(2.0), listed({Value((w_32633 - t_32635)), Value(w_32633), Value(h4_32634), Value((2.0 * h4_32634))})}), listed({Value(3.0), listed({Value(0.0), Value(w_32633), Value(h4_32634), Value((h4_32634 + t_32635))})}), listed({Value(4.0), listed({Value(0.0), Value(t_32635), Value(0.0), Value(h4_32634)})}), listed({Value(5.0), listed({Value((w_32633 - t_32635)), Value(w_32633), Value(0.0), Value(h4_32634)})}), listed({Value(6.0), listed({Value(0.0), Value(w_32633), Value(0.0), Value(t_32635)})})})); t63911.next();) { const Value t63912 = listOf(t63911.now()); Value i_32636 = element(t63912, 0.0); Value a2_32637 = element(t63912, 1.0);
if (truthy(element(q2_32632, i_32636))) {
(void)({ const Value t63913 = K_32626; ({ const Value t63914[] = {(less(get(K_32626, NM(77), SITE(39211)), Value(0.0), 1) ? Value(({ Value t63915 = add(X_32627, Value(w_32633)); (num(t63915) - num(element(a2_32637, 1.0))); })) : add(X_32627, element(a2_32637, 0.0))), (less(get(K_32626, NM(77), SITE(39212)), Value(0.0), 1) ? Value(({ Value t63916 = add(X_32627, Value(w_32633)); (num(t63916) - num(element(a2_32637, 0.0))); })) : add(X_32627, element(a2_32637, 1.0))), Value(((y_32628 - 0.15) + (num(element(a2_32637, 2.0)) * 0.62))), Value(((y_32628 - 0.15) + (num(element(a2_32637, 3.0)) * 0.62))), Value(d_32629), c2_32631}; invoke(t63913, NM(341), SITE(39213), t63914, uint32_t(6)); }); });
}
}
return undefined;
}
// function 104762
Value w3845(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_32652 = c.fn->held_()[0]; const Value out10_32651 = c.fn->held_()[1];  Value i_32775 = c[0]; Value X_32776 = c[1]; Value h4_32777 = c[2]; 
if (less(({ const Value t64144[] = {Value(0.0)}; call(h4_32777, undefined, t64144, uint32_t(1)); }), Value(0.62), 0)) {
{
Value o_32778 = (less(({ const Value t64148[] = {Value(1.0)}; call(h4_32777, undefined, t64148, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t64146 = add(L3_32652, Value(0.9)); add(t64146, Value((1.2 * num(({ const Value t64145[] = {Value(2.0)}; call(h4_32777, undefined, t64145, uint32_t(1)); }))))); }) : Value(((-2.5) + (1.0 * num(({ const Value t64147[] = {Value(2.0)}; call(h4_32777, undefined, t64147, uint32_t(1)); })))))); double r_32779 = (0.3 + (0.3 * num(({ const Value t64149[] = {Value(3.0)}; call(h4_32777, undefined, t64149, uint32_t(1)); })))); Value x_32780 = add(X_32776, Value((9.0 * num(({ const Value t64150[] = {Value(4.0)}; call(h4_32777, undefined, t64150, uint32_t(1)); }))))); bool brick2_32781 = less(({ const Value t64151[] = {Value(5.0)}; call(h4_32777, undefined, t64151, uint32_t(1)); }), Value(0.5), 0);
(void)({ Value t64152 = listed({listed({x_32780, Value((num(o_32778) - r_32779))}), listed({add(x_32780, Value((1.5 * r_32779))), Value((num(o_32778) - (r_32779 * 0.7)))}), listed({add(x_32780, Value((1.6 * r_32779))), add(o_32778, Value(r_32779))}), listed({Value((num(x_32780) - (0.2 * r_32779))), add(o_32778, Value((r_32779 * 0.8)))})}); f3834(t64152, listed({Value(66.0), Value(62.0), Value(58.0)}), 3.0, undefined, out10_32651); });
{ double k_32782 = 0.0;
for (; (k_32782 < 4.0); (k_32782 = (k_32782 + 1.0))) {
{
Value u_32783 = ({ Value t64154 = add(x_32780, Value(0.12)); add(t64154, Value(((double(i32(k_32782) & i32(1.0)) * r_32779) * 0.72))); }); double g_32784 = ({ double t64155 = (num(o_32778) - (r_32779 * 0.55)); (t64155 + ((double(i32(k_32782) >> (u32(1.0) & 31)) * r_32779) * 0.68)); });
(void)({ Value t64158 = listed({listed({u_32783, Value(g_32784)}), listed({add(u_32783, Value((r_32779 * 0.6))), Value((g_32784 + 0.03))}), listed({add(u_32783, Value((r_32779 * 0.6))), Value((g_32784 + (r_32779 * 0.5)))}), listed({u_32783, Value((g_32784 + (r_32779 * 0.52)))})}); f3834(t64158, ({ const Value t64156[] = {(brick2_32781 ? listed({Value(152.0), Value(88.0), Value(64.0)}) : listed({Value(146.0), Value(138.0), Value(122.0)})), Value((less(({ const Value t64157[] = {Value(6.0), Value(k_32782)}; call(h4_32777, undefined, t64157, uint32_t(2)); }), Value(0.5), 0) ? 0.88 : 1.08))}; call(G.dim6_3304, undefined, t64156, uint32_t(2)); }), 4.0, undefined, out10_32651); });
}
} }
}
}
return undefined;
}
// hull32 107558
Value w3970(const Call& c) { Globals& G = *now_; (void)c;   Box* B12_33591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_33592 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_33579 = c.fn->held_()[2]; Box* col_33590 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value U2_33569 = c.fn->held_()[4]; Box* ex_33586 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* eb_33587 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value V3_33561 = c.fn->held_()[7]; Box* at14_33585 = reinterpret_cast<Box*>(c.fn->held_()[8].b);   
double N8_33652 = 12.0; Value z_33653 = add(B12_33591->v, Value((num(D9_33592->v) / 2.0))); Value xs_33655 = ({ const Value t65971 = global(NM(154), SITE(40677)); ({ const Value t65972[] = {made(SHAPE(11), {Value((N8_33652 + 1.0))}), Value(function(w3972, "", 2, {s2_33579, Value(N8_33652)}, 2))}; invoke(t65971, NM(100), SITE(40678), t65972, uint32_t(2)); }); });
{ double i_33661 = 0.0;
for (; (i_33661 < N8_33652); (i_33661 = (i_33661 + 1.0))) {
{
Value a2_33662 = element(xs_33655, i_33661); Value b_33663 = element(xs_33655, (i_33661 + 1.0)); double ha_33664 = f3971(a2_33662, s2_33579, D9_33592); double hb_33665 = f3971(b_33663, s2_33579, D9_33592); double g_33666 = Jhypot((num(b_33663) - num(a2_33662)), (hb_33665 - ha_33664)); double nx_33667 = ((ha_33664 - hb_33665) / g_33666); double nz_33668 = ((num(b_33663) - num(a2_33662)) / g_33666);
for (Walk t65974(({ const Value t65975[] = {get(s2_33579, NM(221), SITE(40679))}; call(G.pieces2_3421, undefined, t65975, uint32_t(1)); })); t65974.next();) { Value p2_33671 = t65974.now();
{
Value q2_33672 = ({ const Value t65976[] = {p2_33671, listed({a2_33662, Value(0.0)}), listed({a2_33662, Value(1.0)}), Value((-1.0))}; call(G.half_3419, undefined, t65976, uint32_t(4)); });
(void)(q2_33672 = ({ const Value t65978 = q2_33672; !truthy(t65978) ? t65978 : ({ const Value t65977[] = {q2_33672, listed({b_33663, Value(0.0)}), listed({b_33663, Value(1.0)}), Value(1.0)}; call(G.half_3419, undefined, t65977, uint32_t(4)); }); }));
if (!truthy(q2_33672)) {
continue;
}

(void)({ Value t65981 = ({ const Value t65979 = q2_33672; ({ const Value t65980[] = {Value(function(w3974, "", 1, {z_33653, Value(ha_33664), Value(hb_33665), a2_33662, b_33663}, 2))}; invoke(t65979, NM(16), SITE(40680), t65980, uint32_t(1)); }); }); double t65982 = G.SKIN7_3425; f3992(t65981, t65982, col_33590->v, f3989(Value(nx_33667), 0.0, (-nz_33668), ex_33586, eb_33587), U2_33569, undefined, V3_33561, at14_33585); });
(void)({ Value t65985 = ({ const Value t65983 = q2_33672; ({ const Value t65984[] = {Value(function(w3975, "", 1, {z_33653, Value(ha_33664), Value(hb_33665), a2_33662, b_33663}, 2))}; invoke(t65983, NM(16), SITE(40681), t65984, uint32_t(1)); }); }); double t65986 = G.SKIN7_3425; f3992(t65985, t65986, col_33590->v, f3989(Value(nx_33667), 0.0, nz_33668, ex_33586, eb_33587), U2_33569, undefined, V3_33561, at14_33585); });
}
}
Value ya_33669 = element(({ const Value t65988 = ({ const Value t65987[] = {get(s2_33579, NM(221), SITE(40682)), add(a2_33662, Value(0.01))}; call(G.span22_3404, undefined, t65987, uint32_t(2)); }); truthy(t65988) ? t65988 : listed({Value(0.0), get(s2_33579, NM(225), SITE(40683))}); }), 1.0); Value yb_33670 = element(({ const Value t65990 = ({ const Value t65989[] = {get(s2_33579, NM(221), SITE(40684)), Value((num(b_33663) - 0.01))}; call(G.span22_3404, undefined, t65989, uint32_t(2)); }); truthy(t65990) ? t65990 : listed({Value(0.0), get(s2_33579, NM(225), SITE(40685))}); }), 1.0);
(void)({ Value t65992 = listed({listed({a2_33662, ya_33669, Value((num(z_33653) - ha_33664))}), listed({b_33663, yb_33670, Value((num(z_33653) - hb_33665))}), listed({b_33663, yb_33670, add(z_33653, Value(hb_33665))}), listed({a2_33662, ya_33669, add(z_33653, Value(ha_33664))})}); double t65993 = G.PLAIN4_3428; Value t65994 = ({ const Value t65991[] = {col_33590->v, Value(0.8)}; call(G.dark3_3431, undefined, t65991, uint32_t(2)); }); f3992(t65992, t65993, t65994, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_33561, at14_33585); });
}
} }
Value p_33656 = ({ const Value t65995[] = {get(s2_33579, NM(221), SITE(40686))}; call(G.ccw_3417, undefined, t65995, uint32_t(1)); });
{ double i_33677 = 0.0;
for (; ({ double t65997 = i_33677; less(Value(t65997), lengthOf(p_33656, SITE(40687)), 0); }); (i_33677 = (i_33677 + 1.0))) {
{
Value a2_33678 = element(p_33656, i_33677); Value b_33679 = element(p_33656, ({ double t65998 = (i_33677 + 1.0); Jmod(t65998, num(lengthOf(p_33656, SITE(40688)))); })); double g_33680 = ({ double t66001 = ({ Value t65999 = element(b_33679, 0.0); (num(t65999) - num(element(a2_33678, 0.0))); }); Jhypot(t66001, ({ Value t66000 = element(b_33679, 1.0); (num(t66000) - num(element(a2_33678, 1.0))); })); }); double nx_33681 = ({ double t66004 = ({ Value t66002 = element(b_33679, 1.0); (num(t66002) - num(element(a2_33678, 1.0))); }); (t66004 / ({ const double t66003 = g_33680; truthy(t66003) ? t66003 : 1.0; })); });
if (((g_33680 < 0.1) || less(({ const Value t66005[] = {Value(nx_33681)}; call(G.abs10_3401, undefined, t66005, uint32_t(1)); }), Value(0.3), 0))) {
continue;
}
double w_33682 = f3971(element(a2_33678, 0.0), s2_33579, D9_33592); double v_33683 = f3971(element(b_33679, 0.0), s2_33579, D9_33592);
(void)({ Value t66008 = listed({listed({element(a2_33678, 0.0), element(a2_33678, 1.0), Value((num(z_33653) - w_33682))}), listed({element(a2_33678, 0.0), element(a2_33678, 1.0), add(z_33653, Value(w_33682))}), listed({element(b_33679, 0.0), element(b_33679, 1.0), add(z_33653, Value(v_33683))}), listed({element(b_33679, 0.0), element(b_33679, 1.0), Value((num(z_33653) - v_33683))})}); double t66009 = G.PLAIN4_3428; Value t66010 = ({ const Value t66006[] = {col_33590->v, Value(0.9)}; call(G.dark3_3431, undefined, t66006, uint32_t(2)); }); f3992(t66008, t66009, t66010, f3989(Value(nx_33681), (({ Value t66007 = element(a2_33678, 0.0); (num(t66007) - num(element(b_33679, 0.0))); }) / g_33680), 0.0, ex_33586, eb_33587), undefined, undefined, V3_33561, at14_33585); });
}
} }
return undefined;
}
// w 109019
Value f4138(double a2_34641, double b_34642, double y02_34643, double y12_34644, Value c2_34645, double z_34646, Value K_34635, Value X_34636, Value e_34638) { if (missing(z_34646)) z_34646 = 0.0; 
return ({ const Value t67414 = K_34635; ({ const Value t67415[] = {add(X_34636, Value(a2_34641)), add(X_34636, Value(b_34642)), Value(y02_34643), Value(y12_34644), Value((num(e_34638) - z_34646)), c2_34645}; invoke(t67414, NM(341), SITE(41784), t67415, uint32_t(6)); }); });
}
// clearOf 110093
Value w4255(const Call& c) { Globals& G = *now_; (void)c;   const Value list5_35389 = c.fn->held_()[0];  Value X_35392 = c[0]; Value r_35393 = c[1]; 
return ({ const Value t68839[] = {list5_35389, X_35392, r_35393}; call(G.clear_311, undefined, t68839, uint32_t(3)); });
}
// v 110218
double f4278(double b_35526, Value n3_35518, Value sd_35488, Value C5_35491, Value X_35505, double z_35497) { Globals& G = *now_; 
return ((b_35526 + (((b_35526 > 0.0) && less(Value(b_35526), n3_35518, 0)) ? (0.7 * num(({ const Value t69004[] = {add(sd_35488, get(C5_35491, NM(193), SITE(42773))), Value((1621.0 + b_35526)), Value(((num(X_35505) / 130.0) + z_35497))}; call(G.noise_225, undefined, t69004, uint32_t(3)); }))) : 0.0)) / num(n3_35518));
}
// W8 110226
Value f4282(double i2_35542, double j_35543, double s0_35489, Value l_35501, Value P14_35484, Value N8_35533) { 
return listed({Value((f4280(i2_35542, s0_35489, l_35501, P14_35484) * 0.9)), Value((num(f4281(i2_35542, j_35543, l_35501, N8_35533)) * 1.5))});
}
// top2 113170
Value f4401(double m4_36197, Value Ol_36111, Value len2_36103) { Globals& G = *now_; 
return element(({ const Value t70565 = Ol_36111; ({ const Value t70566[] = {({ const Value t70567[] = {Value((num(len2_36103) - m4_36197)), Value(1.0), Value((num(len2_36103) - 1.0))}; call(G.clamp4_220, undefined, t70567, uint32_t(3)); })}; invoke(t70565, NM(53), SITE(43669), t70566, uint32_t(1)); }); }), 0.0);
}
// function 113432
Value w4457(const Call& c) { (void)c;     Value q2_36503 = c[0]; 
return element(get(q2_36503, NM(221), SITE(43799)), 2.0);
}
// folk2 114431
Value f4576(Value P14_37168, Value x_37169, Value y_37170, double s2_37171, Value coat3_37172, Value skin3_37173, Value hair_37174, Value face4_37175) { Globals& G = *now_; if (missing(s2_37171)) s2_37171 = 1.0; if (missing(coat3_37172)) coat3_37172 = TX(2510); if (missing(skin3_37173)) skin3_37173 = listed({Value(150.0), Value(112.0), Value(88.0)}); if (missing(hair_37174)) hair_37174 = listed({Value(44.0), Value(34.0), Value(28.0)}); if (missing(face4_37175)) face4_37175 = Value(false); 
if (truthy(get(get(P14_37168, NM(112), SITE(44069)), NM(540), SITE(44070)))) {
return undefined;
}
Value d_37176 = glue({TX(1643), ({ const Value t71458[] = {Value((num(x_37169) - (22.0 * s2_37171)))}; call(G.N4_3622, undefined, t71458, uint32_t(1)); }), TX(1), ({ const Value t71459[] = {Value((num(y_37170) - (38.0 * s2_37171)))}; call(G.N4_3622, undefined, t71459, uint32_t(1)); }), TX(2526), ({ const Value t71460[] = {Value((num(x_37169) - (23.0 * s2_37171)))}; call(G.N4_3622, undefined, t71460, uint32_t(1)); }), TX(1), ({ const Value t71461[] = {Value((num(y_37170) - (20.0 * s2_37171)))}; call(G.N4_3622, undefined, t71461, uint32_t(1)); }), TX(197), ({ const Value t71462[] = {Value((num(x_37169) - (12.0 * s2_37171)))}; call(G.N4_3622, undefined, t71462, uint32_t(1)); }), TX(1), ({ const Value t71463[] = {Value((num(y_37170) - (16.0 * s2_37171)))}; call(G.N4_3622, undefined, t71463, uint32_t(1)); }), TX(197), x_37169, TX(1), ({ const Value t71464[] = {Value((num(y_37170) - (15.0 * s2_37171)))}; call(G.N4_3622, undefined, t71464, uint32_t(1)); }), TX(2526), ({ const Value t71465[] = {add(x_37169, Value((12.0 * s2_37171)))}; call(G.N4_3622, undefined, t71465, uint32_t(1)); }), TX(1), ({ const Value t71466[] = {Value((num(y_37170) - (16.0 * s2_37171)))}; call(G.N4_3622, undefined, t71466, uint32_t(1)); }), TX(197), ({ const Value t71467[] = {add(x_37169, Value((23.0 * s2_37171)))}; call(G.N4_3622, undefined, t71467, uint32_t(1)); }), TX(1), ({ const Value t71468[] = {Value((num(y_37170) - (20.0 * s2_37171)))}; call(G.N4_3622, undefined, t71468, uint32_t(1)); }), TX(197), ({ const Value t71469[] = {add(x_37169, Value((22.0 * s2_37171)))}; call(G.N4_3622, undefined, t71469, uint32_t(1)); }), TX(1), ({ const Value t71470[] = {Value((num(y_37170) - (38.0 * s2_37171)))}; call(G.N4_3622, undefined, t71470, uint32_t(1)); }), TX(2503)});
(void)({ const Value t71471 = P14_37168; ({ const Value t71472[] = {d_37176, coat3_37172}; invoke(t71471, NM(181), SITE(44071), t71472, uint32_t(2)); }); });
(void)({ const Value t71473 = P14_37168; ({ const Value t71474[] = {d_37176, Value((num(y_37170) - (38.0 * s2_37171))), Value((num(y_37170) - (14.0 * s2_37171))), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t71473, NM(236), SITE(44072), t71474, uint32_t(4)); }); });
(void)({ const Value t71475 = P14_37168; ({ const Value t71476[] = {({ const Value t71477[] = {Value((num(x_37169) - (4.0 * s2_37171))), Value((num(y_37170) - (18.0 * s2_37171))), add(x_37169, Value((4.0 * s2_37171))), Value((num(y_37170) - (8.0 * s2_37171))), Value(2.0)}; call(G.bx_3625, undefined, t71477, uint32_t(5)); }), skin3_37173}; invoke(t71475, NM(181), SITE(44073), t71476, uint32_t(2)); }); });
(void)({ const Value t71478 = P14_37168; ({ const Value t71479[] = {({ const Value t71480[] = {x_37169, y_37170, Value((8.0 * s2_37171)), Value((10.6 * s2_37171))}; call(G.ov_3626, undefined, t71480, uint32_t(4)); }), (truthy(face4_37175) ? skin3_37173 : hair_37174)}; invoke(t71478, NM(181), SITE(44074), t71479, uint32_t(2)); }); });
if (truthy(face4_37175)) {
(void)({ const Value t71481 = P14_37168; ({ const Value t71482[] = {glue({TX(1643), ({ const Value t71483[] = {Value((num(x_37169) - (8.4 * s2_37171)))}; call(G.N4_3622, undefined, t71483, uint32_t(1)); }), TX(1), ({ const Value t71484[] = {add(y_37170, Value((1.0 * s2_37171)))}; call(G.N4_3622, undefined, t71484, uint32_t(1)); }), TX(2526), ({ const Value t71485[] = {Value((num(x_37169) - (9.0 * s2_37171)))}; call(G.N4_3622, undefined, t71485, uint32_t(1)); }), TX(1), ({ const Value t71486[] = {add(y_37170, Value((14.0 * s2_37171)))}; call(G.N4_3622, undefined, t71486, uint32_t(1)); }), TX(197), ({ const Value t71487[] = {add(x_37169, Value((9.0 * s2_37171)))}; call(G.N4_3622, undefined, t71487, uint32_t(1)); }), TX(1), ({ const Value t71488[] = {add(y_37170, Value((14.0 * s2_37171)))}; call(G.N4_3622, undefined, t71488, uint32_t(1)); }), TX(197), ({ const Value t71489[] = {add(x_37169, Value((8.4 * s2_37171)))}; call(G.N4_3622, undefined, t71489, uint32_t(1)); }), TX(1), ({ const Value t71490[] = {add(y_37170, Value((1.0 * s2_37171)))}; call(G.N4_3622, undefined, t71490, uint32_t(1)); }), TX(2526), ({ const Value t71491[] = {add(x_37169, Value((5.0 * s2_37171)))}; call(G.N4_3622, undefined, t71491, uint32_t(1)); }), TX(1), ({ const Value t71492[] = {add(y_37170, Value((6.0 * s2_37171)))}; call(G.N4_3622, undefined, t71492, uint32_t(1)); }), TX(197), ({ const Value t71493[] = {Value((num(x_37169) - (5.0 * s2_37171)))}; call(G.N4_3622, undefined, t71493, uint32_t(1)); }), TX(1), ({ const Value t71494[] = {add(y_37170, Value((6.0 * s2_37171)))}; call(G.N4_3622, undefined, t71494, uint32_t(1)); }), TX(197), ({ const Value t71495[] = {Value((num(x_37169) - (8.4 * s2_37171)))}; call(G.N4_3622, undefined, t71495, uint32_t(1)); }), TX(1), ({ const Value t71496[] = {add(y_37170, Value((1.0 * s2_37171)))}; call(G.N4_3622, undefined, t71496, uint32_t(1)); }), TX(2503)}), hair_37174}; invoke(t71481, NM(181), SITE(44075), t71482, uint32_t(2)); }); });
} else {
(void)({ const Value t71497 = P14_37168; ({ const Value t71498[] = {({ const Value t71499[] = {x_37169, Value((num(y_37170) - (8.6 * s2_37171))), Value((4.6 * s2_37171)), Value((3.0 * s2_37171))}; call(G.ov_3626, undefined, t71499, uint32_t(4)); }), skin3_37173}; invoke(t71497, NM(181), SITE(44076), t71498, uint32_t(2)); }); });
}
return undefined;
}
// over18 131186
Value f4624(Value P14_37437, Value place9_37438) { Globals& G = *now_; 
Value w_37439 = ({ Value t72365; t72365 = ({ const Value t72366 = element(G.OUT2_1580, place9_37438); if (t72366.none()) goto L72364; element(t72366, 0.0); }); L72364: t72365; });
if (equal(w_37439, TX(2043))) {
{
Value top2_37440 = TX(2582);
(void)({ const Value t72367 = P14_37437; ({ const Value t72368[] = {add(top2_37440, TX(2583)), Value((-21.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(27.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(80.0)})})})}; invoke(t72367, NM(236), SITE(44460), t72368, uint32_t(4)); }); });
(void)({ const Value t72369 = P14_37437; ({ const Value t72370[] = {top2_37440, Value(0.35), TX(1424), Value(0.9)}; invoke(t72369, NM(183), SITE(44461), t72370, uint32_t(4)); }); });
(void)({ const Value t72371 = P14_37437; ({ const Value t72372[] = {TX(2584), Value(0.3), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.5)}; invoke(t72371, NM(183), SITE(44462), t72372, uint32_t(4)); }); });
}
}
if (equal(w_37439, TX(2585))) {
{
(void)({ const Value t72373 = P14_37437; ({ const Value t72374[] = {TX(2586), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t72373, NM(181), SITE(44463), t72374, uint32_t(2)); }); });
{ double q2_37442 = (-2.0);
for (; (q2_37442 <= 2.0); (q2_37442 = (q2_37442 + 1.0))) {
{
double a2_37443 = (q2_37442 * 0.7); double X_37444 = (30.0 + (std::sin(a2_37443) * 34.0)); double Y_37445 = ((-13.0) + (std::cos(a2_37443) * 34.0)); double S37_37446 = std::sin(a2_37443); double C5_37447 = std::cos(a2_37443);
(void)({ const Value t72376 = P14_37437; ({ const Value t72377[] = {glue({TX(1643), f4625(12.0, (-6.4), S37_37446, C5_37447), TX(2502), f4625(34.0, (-6.4), S37_37446, C5_37447), TX(2502), f4625(34.0, 6.4, S37_37446, C5_37447), TX(2502), f4625(12.0, 6.4, S37_37446, C5_37447), TX(2503)}), TX(2531)}; invoke(t72376, NM(181), SITE(44464), t72377, uint32_t(2)); }); });
{ double e_37451 = 14.0;
for (; (e_37451 < 34.0); (void)(e_37451 = (e_37451 + 2.4))) {
(void)({ const Value t72379 = P14_37437; ({ const Value t72380[] = {glue({TX(1643), f4625(e_37451, (-6.6), S37_37446, C5_37447), TX(2502), f4625(e_37451, 6.6, S37_37446, C5_37447)}), Value(0.8), TX(1424), Value(0.6)}; invoke(t72379, NM(183), SITE(44465), t72380, uint32_t(4)); }); });
} }
(void)({ const Value t72381 = P14_37437; ({ const Value t72382[] = {glue({TX(1643), f4625(33.0, (-6.0), S37_37446, C5_37447), TX(2502), f4625(43.0, (-7.6), S37_37446, C5_37447), TX(2502), f4625(43.0, 7.6, S37_37446, C5_37447), TX(2502), f4625(33.0, 6.0, S37_37446, C5_37447), TX(2503)}), TX(2532)}; invoke(t72381, NM(181), SITE(44466), t72382, uint32_t(2)); }); });
(void)({ const Value t72383 = P14_37437; ({ const Value t72384[] = {glue({TX(1643), f4625(33.0, (-6.0), S37_37446, C5_37447), TX(2502), f4625(43.0, (-7.6), S37_37446, C5_37447), TX(2502), f4625(43.0, 7.6, S37_37446, C5_37447), TX(2502), f4625(33.0, 6.0, S37_37446, C5_37447), TX(2503)}), Value(0.4), TX(1424), Value(0.8)}; invoke(t72383, NM(183), SITE(44467), t72384, uint32_t(4)); }); });
(void)({ X_37444; undefined; });
(void)({ Y_37445; undefined; });
}
} }

(void)f4626(14.6, TX(1424), P14_37437);
(void)f4626(13.8, listed({Value(92.0), Value(101.0), Value(107.0)}), P14_37437);
(void)f4626(9.0, listed({Value(70.0), Value(78.0), Value(83.0)}), P14_37437);
{ double q2_37454 = 0.0;
for (; (q2_37454 < 12.0); (q2_37454 = (q2_37454 + 1.0))) {
{
double a2_37455 = (({ double t72386 = q2_37454; (t72386 * G.TAU58_3971); }) / 12.0); double u_37456 = (30.0 + (std::sin(a2_37455) * 11.4)); double v_37457 = ((-13.0) + (std::cos(a2_37455) * 11.4));
(void)({ const Value t72387 = P14_37437; ({ const Value t72388[] = {glue({TX(1643), Value((u_37456 - 0.6)), TX(1), Value(v_37457), TX(2587), Value((u_37456 + 0.6)), TX(1), Value(v_37457), TX(2587), Value((u_37456 - 0.6)), TX(1), Value(v_37457), TX(2503)}), TX(2549)}; invoke(t72387, NM(181), SITE(44468), t72388, uint32_t(2)); }); });
}
} }
}
}
if (equal(w_37439, TX(2588))) {
{
(void)({ const Value t72389 = P14_37437; ({ const Value t72390[] = {TX(2589), TX(1424), Value(0.9)}; invoke(t72389, NM(181), SITE(44469), t72390, uint32_t(3)); }); });
(void)({ const Value t72391 = P14_37437; ({ const Value t72392[] = {TX(2590), Value((-9.0)), Value((-5.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(46.0), Value(49.0)})}), listed({Value(1.0), listed({Value(104.0), Value(113.0), Value(118.0)})})})}; invoke(t72391, NM(236), SITE(44470), t72392, uint32_t(4)); }); });
double far7_37458 = 0.46; Value ring6_37459 = listed({listed({Value((-7.0)), Value((-7.0))}), listed({Value((-7.2)), Value(1.0)}), listed({Value((-5.8)), Value(3.6)}), listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)}), listed({Value(5.8), Value(3.6)}), listed({Value(7.2), Value(1.0)}), listed({Value(7.0), Value((-7.0))})});
for (Walk t72393(listed({listed({Value(41.0), Value(1.0)}), listed({Value(11.0), Value((-1.0))})})); t72393.next();) { const Value t72394 = listOf(t72393.now()); Value x_37460 = element(t72394, 0.0); Value d_37461 = element(t72394, 1.0);
{
Value at14_37462 = Value(function(w4627, "at14", 2, {x_37460, d_37461}, 2));
{ double n3_37469 = (less(d_37461, Value(0.0), 0) ? 5.0 : 0.0);
for (; (n3_37469 >= 0.0); (n3_37469 = (n3_37469 - 1.0))) {
{
double k_37470 = (1.0 / (1.0 + ((n3_37469 + 0.4) * 0.2))); double X_37471 = (num(add(x_37460, Value((num(d_37461) * 8.6)))) * k_37470); double Y_37472 = ((-9.6) * k_37470);
(void)({ const Value t72396 = P14_37437; ({ const Value t72397[] = {glue({TX(1643), Value((X_37471 - ((num(d_37461) * 2.8) * k_37470))), TX(1), Value((Y_37472 - (2.8 * k_37470))), TX(2502), Value(X_37471), TX(1), Value(Y_37472), TX(2502), Value((X_37471 + ((num(d_37461) * 1.4) * k_37470))), TX(1), Value((Y_37472 + (2.2 * k_37470)))}), Value((2.6 * k_37470)), listed({Value(92.0), Value(72.0), Value(58.0)}), Value(1.0)}; invoke(t72396, NM(183), SITE(44471), t72397, uint32_t(4)); }); });
(void)({ const Value t72398 = P14_37437; ({ const Value t72399[] = {glue({TX(1643), Value((X_37471 + ((num(d_37461) * 0.2) * k_37470))), TX(1), Value((Y_37472 + (2.3 * k_37470))), TX(2502), Value((X_37471 + ((num(d_37461) * 2.7) * k_37470))), TX(1), Value((Y_37472 + (1.7 * k_37470))), TX(2502), Value((X_37471 + ((num(d_37461) * 2.4) * k_37470))), TX(1), Value((Y_37472 + (2.9 * k_37470))), TX(2502), Value((X_37471 + ((num(d_37461) * 0.5) * k_37470))), TX(1), Value((Y_37472 + (3.1 * k_37470))), TX(2503)}), TX(1424)}; invoke(t72398, NM(181), SITE(44472), t72399, uint32_t(2)); }); });
}
} }
{
Value l_37473 = listed({({ const Value t72400[] = {Value((-7.0)), Value((-7.0)), Value(far7_37458)}; call(at14_37462, undefined, t72400, uint32_t(3)); }), ({ const Value t72401[] = {Value(7.0), Value((-7.0)), Value(far7_37458)}; call(at14_37462, undefined, t72401, uint32_t(3)); }), ({ const Value t72402[] = {Value((-7.0)), Value((-7.0))}; call(at14_37462, undefined, t72402, uint32_t(2)); }), ({ const Value t72403[] = {Value(7.0), Value((-7.0))}; call(at14_37462, undefined, t72403, uint32_t(2)); })}); Value xs_37474 = ({ const Value t72404 = l_37473; ({ const Value t72405[] = {Value(function(w4629, "", 1, {}, 2))}; invoke(t72404, NM(16), SITE(44473), t72405, uint32_t(1)); }); }); double a2_37475 = num(({ const Value t72406 = global(NM(14), SITE(44474)); ({ Arr* t72407 = array(1); spread(t72407, xs_37474); const Value t72407r = invoke(t72406, NM(287), SITE(44475), t72407->a, uint32_t(t72407->n)); keep(t72407); t72407r; }); })); double b_37476 = num(({ const Value t72408 = global(NM(14), SITE(44476)); ({ Arr* t72409 = array(1); spread(t72409, xs_37474); const Value t72409r = invoke(t72408, NM(288), SITE(44477), t72409->a, uint32_t(t72409->n)); keep(t72409); t72409r; }); })); Value hi_37477 = (({ Value t72410 = element(element(l_37473, 0.0), 0.0); less(t72410, element(element(l_37473, 1.0), 0.0), 0); }) ? listed({element(l_37473, 0.0), element(l_37473, 1.0)}) : listed({element(l_37473, 1.0), element(l_37473, 0.0)}));
(void)({ const Value t72411 = P14_37437; ({ const Value t72412[] = {glue({TX(1643), Value(a2_37475), TX(2591), f4628((less(element(element(hi_37477, 0.0), 0.0), Value((a2_37475 + 0.01)), 2) ? element(hi_37477, 0.0) : listed({Value(a2_37475), Value((-9.0))}))), TX(2502), f4628(element(hi_37477, 0.0)), TX(2502), f4628(element(hi_37477, 1.0)), TX(2502), f4628((less(element(element(hi_37477, 1.0), 0.0), Value((b_37476 - 0.01)), 3) ? element(hi_37477, 1.0) : listed({Value(b_37476), Value((-9.0))}))), TX(2502), Value(b_37476), TX(2592)}), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t72411, NM(181), SITE(44478), t72412, uint32_t(2)); }); });
}
{ double j_37479 = 0.0;
for (; (j_37479 < 7.0); (j_37479 = (j_37479 + 1.0))) {
{
const Value t72414 = listOf(listed({element(ring6_37459, j_37479), element(ring6_37459, (j_37479 + 1.0))})); Value a2_37480 = element(t72414, 0.0); Value b_37481 = element(t72414, 1.0); double top2_37482 = ({ double t72417 = (num(({ Value t72415 = element(a2_37480, 1.0); add(t72415, element(b_37481, 1.0)); })) / 2.0); (t72417 - (num(({ Value t72416 = element(a2_37480, 0.0); add(t72416, element(b_37481, 0.0)); })) * 0.18)); });
(void)({ const Value t72418 = P14_37437; ({ const Value t72419[] = {glue({TX(1643), f4628(({ Arr* t72420 = array(1); spread(t72420, a2_37480); const Value t72420r = call(at14_37462, undefined, t72420->a, uint32_t(t72420->n)); keep(t72420); t72420r; })), TX(2502), f4628(({ Arr* t72421 = array(1); spread(t72421, b_37481); const Value t72421r = call(at14_37462, undefined, t72421->a, uint32_t(t72421->n)); keep(t72421); t72421r; })), TX(2502), f4628(({ Arr* t72422 = array(2); spread(t72422, b_37481); t72422->push(Value(far7_37458)); const Value t72422r = call(at14_37462, undefined, t72422->a, uint32_t(t72422->n)); keep(t72422); t72422r; })), TX(2502), f4628(({ Arr* t72423 = array(2); spread(t72423, a2_37480); t72423->push(Value(far7_37458)); const Value t72423r = call(at14_37462, undefined, t72423->a, uint32_t(t72423->n)); keep(t72423); t72423r; })), TX(2503)}), ({ const Value t72424 = listed({Value(22.0), Value(25.0), Value(27.0)}); ({ const Value t72425[] = {Value(function(w4630, "", 1, {Value(top2_37482)}, 2))}; invoke(t72424, NM(16), SITE(44479), t72425, uint32_t(1)); }); })}; invoke(t72418, NM(181), SITE(44480), t72419, uint32_t(2)); }); });
}
} }
Value f3_37464 = add(add(TX(1643), ({ const Value t72428 = ({ const Value t72426 = ring6_37459; ({ const Value t72427[] = {Value(function(w4631, "", 1, {at14_37462}, 2))}; invoke(t72426, NM(16), SITE(44481), t72427, uint32_t(1)); }); }); ({ const Value t72429[] = {TX(2502)}; invoke(t72428, NM(17), SITE(44482), t72429, uint32_t(1)); }); })), TX(2503));
(void)({ const Value t72430 = P14_37437; ({ const Value t72431[] = {f3_37464, Value((-12.0)), Value((-1.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(36.0), Value(40.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(73.0), Value(77.0)})})})}; invoke(t72430, NM(236), SITE(44483), t72431, uint32_t(4)); }); });
(void)({ const Value t72432 = P14_37437; ({ const Value t72433[] = {f3_37464, Value(0.35), TX(1424), Value(0.9)}; invoke(t72432, NM(183), SITE(44484), t72433, uint32_t(4)); }); });
for (Walk t72434(listed({listed({Value((-5.4)), Value(1.6)}), listed({Value(0.0), Value(3.0)}), listed({Value(5.4), Value(1.6)}), listed({Value((-5.6)), Value((-2.6))}), listed({Value(5.6), Value((-2.6))})})); t72434.next();) { Value q2_37485 = t72434.now();
{
const Value t72436 = listOf(({ Arr* t72435 = array(1); spread(t72435, q2_37485); const Value t72435r = call(at14_37462, undefined, t72435->a, uint32_t(t72435->n)); keep(t72435); t72435r; })); Value X_37486 = element(t72436, 0.0); Value Y_37487 = element(t72436, 1.0);
(void)({ const Value t72437 = P14_37437; ({ const Value t72438[] = {glue({TX(1643), Value((num(X_37486) - 0.4)), TX(1), Y_37487, TX(2593), add(X_37486, Value(0.4)), TX(1), Y_37487, TX(2593), Value((num(X_37486) - 0.4)), TX(1), Y_37487, TX(2503)}), TX(2549)}; invoke(t72437, NM(181), SITE(44485), t72438, uint32_t(2)); }); });
}
}
}
}
}
}
return undefined;
}
// real2 150951
Value w4802(const Call& c) { Globals& G = *now_; (void)c;     Value lists_38552 = restArgs(c, 0); 
if (G.REAL_4560) {
{
for (Walk t74575(({ const Value t74576 = lists_38552; invoke(t74576, NM(637), SITE(45904), nullptr, uint32_t(0)); })); t74575.next();) { Value c2_38553 = t74575.now();
if (truthy(({ Value t74577 = G.NAMES11_4561; element(t74577, get(c2_38553, NM(110), SITE(45905))); }))) {
{
for (Walk t74578(listed({get(c2_38553, NM(470), SITE(45906)), get(c2_38553, NM(1169), SITE(45907))})); t74578.next();) { Value v_38554 = t74578.now();
if (truthy(v_38554)) {
(void)({ const Value t74580 = ({ Value t74579 = G.NAMES11_4561; element(t74579, get(c2_38553, NM(110), SITE(45908))); }); set(v_38554, NM(64), t74580, SITE(45909)); t74580; });
}
}
}
}
}
}
}
return undefined;
}
// other2 150980
Value f4862(Value b_38816) { Globals& G = *now_; 
return ({ const Value t75096 = get(b_38816, NM(638), SITE(46547)); !truthy(t75096) ? t75096 : Value(!!truthy(({ Value t75091; t75091 = get(({ const Value t75095 = ({ const Value t75093 = get(({ Value t75092 = G.KITS_90; element(t75092, get(b_38816, NM(135), SITE(46548))); }), NM(626), SITE(46549)); ({ const Value t75094[] = {Value(function(w4863, "", 1, {}, 2))}; invoke(t75093, NM(355), SITE(46550), t75094, uint32_t(1)); }); }); if (t75095.none()) goto L75090; get(t75095, NM(638), SITE(46551)); }), NM(1970), SITE(46552)); L75090: t75091; }))); });
}
// function 151173
Value w4894(const Call& c) { (void)c;   const Value c2_38899 = c.fn->held_()[0];  Value x2_38904 = c[0]; 
return Value(!truthy(({ const Value t75369 = get(get(c2_38899, NM(449), SITE(46787)), NM(860), SITE(46788)); ({ const Value t75370[] = {get(x2_38904, NM(49), SITE(46789))}; invoke(t75369, NM(277), SITE(46790), t75370, uint32_t(1)); }); })));
}
// shelfGroup 151419
Value f4919(Value s2_38954, Box* cap4_38586, Box* ch2_38575, Box* cond2_38577, Box* round53_38589) { 
Value e_38955 = f4852(s2_38954); Value t_38956 = f4853(s2_38954);
return (truthy(({ const Value t75511 = lengthOf(e_38955, SITE(46908)); truthy(t75511) ? t75511 : lengthOf(t_38956, SITE(46909)); })) ? ({ Arr* t75499 = array(2); t75499->push(made(SHAPE(733), {Value(1.0), TX(2952), TX(2), add(({ const Value t75505 = ({ Arr* t75500 = array(2); spread(t75500, ({ const Value t75501 = e_38955; ({ const Value t75502[] = {Value(function(w4920, "", 1, {Value(reinterpret_cast<uint64_t>(cap4_38586), 0)}, 2))}; invoke(t75501, NM(16), SITE(46903), t75502, uint32_t(1)); }); })); spread(t75500, ({ const Value t75503 = t_38956; ({ const Value t75504[] = {Value(function(w4921, "", 1, {}, 2))}; invoke(t75503, NM(16), SITE(46904), t75504, uint32_t(1)); }); })); Value{t75500}; }); ({ const Value t75506[] = {TX(2762)}; invoke(t75505, NM(17), SITE(46905), t75506, uint32_t(1)); }); }), TX(2801)), ({ const Value t75507 = e_38955; ({ const Value t75508[] = {Value(function(w4922, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_38575), 0), Value(reinterpret_cast<uint64_t>(cap4_38586), 0), Value(reinterpret_cast<uint64_t>(cond2_38577), 0), Value(reinterpret_cast<uint64_t>(round53_38589), 0)}, 2))}; invoke(t75507, NM(16), SITE(46906), t75508, uint32_t(1)); }); })})); spread(t75499, ({ const Value t75509 = t_38956; ({ const Value t75510[] = {Value(function(w4923, "", 1, {}, 2))}; invoke(t75509, NM(16), SITE(46907), t75510, uint32_t(1)); }); })); Value{t75499}; }) : Value(array()));
}
Value w4919(const Call& c) { (void)c; Box* cap4_38586 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ch2_38575 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_38577 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_38589 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4919(c[0], cap4_38586, ch2_38575, cond2_38577, round53_38589)); }
// after 152444
Value f4959(Value s2_39099, Value id_39100, Value k_39101, Box* ctx_38976, Box* n3_38975, Value D9_38974) { Globals& G = *now_; 
Value c2_39102 = element(G.SCENES_4579, id_39100);
if (!truthy(get(c2_39102, NM(1219), SITE(47195)))) {
return Value(array());
}
Value s1_39103 = ({ const Value t75782[] = {s2_39099}; call(global(NM(1974), SITE(47196)), undefined, t75782, uint32_t(1)); });
(void)({ const Value t75783 = k_39101; put(get(get(s1_39103, NM(1983), SITE(47197)), NM(1902), SITE(47198)), id_39100, t75783); t75783; });
Value x_39104 = f4949(s1_39103, n3_38975, D9_38974);
if (equal(id_39100, TX(2960))) {
(void)({ Value t75785 = get(x_39104, NM(181), SITE(47202)); ({ const Value t75784 = get(get(get(s2_39099, NM(1983), SITE(47199)), NM(181), SITE(47200)), NM(74), SITE(47201)); set(t75785, NM(74), t75784, SITE(47203)); t75784; }); });
}
return ({ const Value t75786 = c2_39102; ({ const Value t75787[] = {x_39104, k_39101}; invoke(t75786, NM(1219), SITE(47204), t75787, uint32_t(2)); }); });
}
Value w4959(const Call& c) { (void)c; Box* ctx_38976 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_38975 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38974 = c.fn->held_()[2]; return Value(f4959(c[0], c[1], c[2], ctx_38976, n3_38975, D9_38974)); }
// function 153148
Value w5003(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39263 = c.fn->held_()[0];  Value c2_39270 = c[0]; 
return ({ const Value t76281 = ({ const Value t76279[] = {get(c2_39270, NM(110), SITE(47574))}; call(G.roadable_4686, undefined, t76279, uint32_t(1)); }); !truthy(t76281) ? t76281 : ({ const Value t76280[] = {s2_39263, c2_39270}; call(G.ready6_4711, undefined, t76280, uint32_t(2)); }); });
}
// function 157179
Value w5312(const Call& c) { (void)c;   const Value s2_40326 = c.fn->held_()[0];  Value p2_40343 = c[0]; 
(void)({ const Value t79965 = p2_40343; ({ const Value t79966[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(3909), Value(1.0), Value(0.015)}; invoke(t79965, NM(126), SITE(50944), t79966, uint32_t(7)); }); });
(void)({ const Value t79967 = p2_40343; ({ const Value t79968[] = {Value(0.03), Value(0.08), Value(0.24), Value(0.21), TX(3912)}; invoke(t79967, NM(126), SITE(50945), t79968, uint32_t(5)); }); });
if (!equal(get(s2_40326, NM(2184), SITE(50946)), Value(1.0))) {
(void)({ const Value t79969 = p2_40343; ({ const Value t79970[] = {Value(0.09), Value(0.13), Value(function(w5313, "", 1, {}, 2)), Value((-0.75))}; invoke(t79969, NM(431), SITE(50947), t79970, uint32_t(4)); }); });
}
(void)({ const Value t79971 = p2_40343; ({ const Value t79972[] = {TX(3913), Value(0.15), Value(0.025), Value(0.05), TX(265)}; invoke(t79971, NM(122), SITE(50948), t79972, uint32_t(5)); }); });
return undefined;
}
// function 157937
Value w5379(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40523 = c.fn->held_()[0];  Value p2_40599 = c[0]; 
(void)({ const Value t80487 = p2_40599; ({ const Value t80488[] = {Value((-0.03)), Value((-0.03)), Value(0.92), Value(0.68), TX(3988)}; invoke(t80487, NM(126), SITE(51230), t80488, uint32_t(5)); }); });
(void)({ const Value t80489 = p2_40599; ({ const Value t80490[] = {Value(0.0), Value(0.0), Value(0.86), Value(0.62), TX(4015)}; invoke(t80489, NM(126), SITE(51231), t80490, uint32_t(5)); }); });
(void)({ const Value t80491 = p2_40599; ({ const Value t80492[] = {Value(0.5), Value(0.3), Value(0.3), Value(0.16), TX(4016), Value(0.0)}; invoke(t80491, NM(216), SITE(51232), t80492, uint32_t(6)); }); });
Value C5_40600 = TX(4017); Value q3_40601 = ({ const Value t80495 = ({ Value t80494 = G.SAID_4974; element(t80494, ({ const Value t80493 = get(s2_40523, NM(2201), SITE(51233)); !t80493.none() ? t80493 : Value(0.0); })); }); ({ const Value t80496[] = {TX(488)}; invoke(t80495, NM(20), SITE(51234), t80496, uint32_t(1)); }); });
(void)({ const Value t80497 = p2_40599; ({ const Value t80498[] = {element(q3_40601, 0.0), Value(0.43), Value(0.45), Value(0.095), C5_40600}; invoke(t80497, NM(122), SITE(51235), t80498, uint32_t(5)); }); });
(void)({ const Value t80499 = p2_40599; ({ const Value t80500[] = {element(q3_40601, 1.0), Value(0.43), Value(0.33), Value(0.095), C5_40600}; invoke(t80499, NM(122), SITE(51236), t80500, uint32_t(5)); }); });
(void)({ const Value t80501 = p2_40599; ({ const Value t80502[] = {listed({listed({Value(0.14), Value(0.29)}), listed({Value(0.72), Value(0.28)})}), TX(4018), Value(0.008)}; invoke(t80501, NM(183), SITE(51237), t80502, uint32_t(3)); }); });
(void)({ const Value t80503 = p2_40599; ({ const Value t80504[] = {TX(4019), Value(0.2), Value(0.17), Value(0.06), TX(4020)}; invoke(t80503, NM(122), SITE(51238), t80504, uint32_t(5)); }); });
(void)({ const Value t80505 = p2_40599; ({ const Value t80506[] = {TX(4021), Value(0.2), Value(0.1), Value(0.06), TX(4020)}; invoke(t80505, NM(122), SITE(51239), t80506, uint32_t(5)); }); });
(void)({ const Value t80507 = p2_40599; ({ const Value t80508[] = {TX(4022), Value(0.2), Value(0.03), Value(0.06), TX(4020)}; invoke(t80507, NM(122), SITE(51240), t80508, uint32_t(5)); }); });
{ double n3_40602 = 0.0;
for (; ({ double t80511 = n3_40602; less(Value(t80511), ({ const Value t80510 = get(s2_40523, NM(2202), SITE(51241)); truthy(t80510) ? t80510 : Value(1.0); }), 0); }); (n3_40602 = (n3_40602 + 1.0))) {
{
double a2_40603 = ({ double t80512 = (0.46 + (n3_40602 * 0.035)); (t80512 + (double(i32((n3_40602 / 5.0)) | i32(0.0)) * 0.03)); });
if ((Jmod(n3_40602, 5.0) == 4.0)) {
(void)({ const Value t80513 = p2_40599; ({ const Value t80514[] = {listed({listed({Value((a2_40603 - 0.13)), Value(0.07)}), listed({Value((a2_40603 - 0.02)), Value(0.15)})}), C5_40600, Value(0.008)}; invoke(t80513, NM(183), SITE(51242), t80514, uint32_t(3)); }); });
} else {
(void)({ const Value t80515 = p2_40599; ({ const Value t80516[] = {listed({listed({Value(a2_40603), Value(0.06)}), listed({Value((a2_40603 + 0.004)), Value(0.16)})}), C5_40600, Value(0.008)}; invoke(t80515, NM(183), SITE(51243), t80516, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t80517 = p2_40599; ({ const Value t80518[] = {Value(0.06), Value((-0.05)), Value(0.09), Value(0.018), TX(4023)}; invoke(t80517, NM(126), SITE(51244), t80518, uint32_t(5)); }); });
(void)({ const Value t80519 = p2_40599; ({ const Value t80520[] = {Value(0.6), Value((-0.052)), Value(0.13), Value(0.03), TX(4024)}; invoke(t80519, NM(126), SITE(51245), t80520, uint32_t(5)); }); });
return undefined;
}
// function 158851
Value w5457(const Call& c) { Globals& G = *now_; (void)c;   const Value dim12_40810 = c.fn->held_()[0];  Value p2_40880 = c[0]; 
(void)({ const Value t81244 = p2_40880; ({ const Value t81245[] = {Value(0.08), Value(0.07), Value(0.06), Value((M_PI * 1.15)), add(Value((M_PI * 1.85)), G.TAU72_5009), ({ const Value t81246[] = {TX(4112)}; call(dim12_40810, undefined, t81246, uint32_t(1)); }), Value(0.02)}; invoke(t81244, NM(175), SITE(51641), t81245, uint32_t(7)); }); });
(void)({ const Value t81247 = p2_40880; ({ const Value t81248[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.02), Value(0.15)})}), ({ const Value t81249[] = {TX(4112)}; call(dim12_40810, undefined, t81249, uint32_t(1)); }), Value(0.02)}; invoke(t81247, NM(183), SITE(51642), t81248, uint32_t(3)); }); });
return undefined;
}
// function 158939
Value w5467(const Call& c) { Globals& G = *now_; (void)c;   const Value dim12_40810 = c.fn->held_()[0];  Value p2_40910 = c[0]; 
(void)({ const Value t81408 = p2_40910; ({ const Value t81409[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.3), Value(1.2)})}), ({ const Value t81410[] = {TX(3835)}; call(dim12_40810, undefined, t81410, uint32_t(1)); }), Value(0.04)}; invoke(t81408, NM(183), SITE(51695), t81409, uint32_t(3)); }); });
(void)({ const Value t81411 = p2_40910; ({ const Value t81412[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.5), Value(1.2)})}), ({ const Value t81413[] = {TX(3835)}; call(dim12_40810, undefined, t81413, uint32_t(1)); }), Value(0.04)}; invoke(t81411, NM(183), SITE(51696), t81412, uint32_t(3)); }); });
(void)({ const Value t81414 = p2_40910; ({ const Value t81415[] = {Value(0.02), Value(0.42), Value(0.76), Value(0.82), ({ const Value t81416[] = {TX(4156)}; call(dim12_40810, undefined, t81416, uint32_t(1)); }), G.INK11_5012, Value(0.02)}; invoke(t81414, NM(126), SITE(51697), t81415, uint32_t(7)); }); });
(void)({ const Value t81417 = p2_40910; ({ const Value t81418[] = {TX(4157), Value(0.4), Value(1.06), Value(0.1), TX(4158)}; invoke(t81417, NM(122), SITE(51698), t81418, uint32_t(5)); }); });
(void)({ const Value t81419 = p2_40910; ({ const Value t81420[] = {TX(4159), Value(0.4), Value(0.9), Value(0.07), TX(4158)}; invoke(t81419, NM(122), SITE(51699), t81420, uint32_t(5)); }); });
(void)({ const Value t81421 = p2_40910; ({ const Value t81422[] = {TX(4160), Value(0.4), Value(0.77), Value(0.07), TX(4158)}; invoke(t81421, NM(122), SITE(51700), t81422, uint32_t(5)); }); });
(void)({ const Value t81423 = p2_40910; ({ const Value t81424[] = {TX(4161), Value(0.4), Value(0.64), Value(0.07), TX(4109)}; invoke(t81423, NM(122), SITE(51701), t81424, uint32_t(5)); }); });
return undefined;
}
// view 160943
Value w5617(const Call& c) { (void)c;   const double mid5_41325 = num(c.fn->held_()[0]); const Value f3_41324 = c.fn->held_()[1];  Value t_41326 = c[0]; 
return ((less(t_41326, Value(4.3), 0) || less(t_41326, Value(8.2), 1)) ? listed({Value(mid5_41325), Value(1.15), Value(1.3)}) : listed({Value((num(get(f3_41324, NM(7), SITE(52385))) - 0.2)), Value(0.62), Value(3.0)}));
}
// function 161127
Value w5684(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41518 = c.fn->held_()[0]; const Value t_41527 = c.fn->held_()[1];  Value p_41537 = c[0]; 
return ({ const Value t83013[] = {p_41537, Value((num(get(P14_41518, NM(12), SITE(52633))) - 0.3)), add(get(P14_41518, NM(300), SITE(52634)), Value(0.3)), t_41527}; call(G.ridge2_1575, undefined, t83013, uint32_t(4)); });
}
// view 161578
Value w5780(const Call& c) { (void)c;   const double cut3_41909 = num(c.fn->held_()[0]); const Value ex_41905 = c.fn->held_()[1]; const bool lift6_41906 = truthy(c.fn->held_()[2]); const Value mx_41904 = c.fn->held_()[3]; const Value d_41903 = c.fn->held_()[4];  Value t_41914 = c[0]; 
return (less(t_41914, Value(cut3_41909), 0) ? listed({ex_41905, Value((lift6_41906 ? 1.45 : 0.05)), Value(1.6)}) : listed({Value((num(mx_41904) - (num(d_41903) * 0.25))), Value(1.1), Value(1.8)}));
}
// drop2 161664
Value f5802(Value c2_41982, Value what_41983) { Globals& G = *now_; 
const Value t83853 = c2_41982; needObject(t83853); Value G16_41984 = get(t83853, NM(425), SITE(53154)); bool lift6_41985 = equal(get(c2_41982, NM(909), SITE(53155)), TX(2886)); double up6_41986 = (lift6_41985 ? 1.62 : 0.0); double F6_41987 = (lift6_41985 ? 0.0 : (-G.DEEP4_4889)); bool engine3_41988 = equal(what_41983, TX(1110)); Value X_41989 = (engine3_41988 ? get(G16_41984, NM(1915), SITE(53156)) : ({ const Value t83854[] = {get(G16_41984, NM(82), SITE(53157)), Value((num(get(G16_41984, NM(128), SITE(53158))) - 1.3)), add(get(G16_41984, NM(128), SITE(53159)), Value(1.3))}; call(G.clamp40_5138, undefined, t83854, uint32_t(3)); })); double y02_41990 = (up6_41986 + (engine3_41988 ? 0.22 : (num(get(G16_41984, NM(528), SITE(53160))) - 0.03))); double y12_41991 = (F6_41987 + (engine3_41988 ? 0.98 : 1.0)); Value mx_41992 = add(X_41989, Value((({ Value t83855 = (engine3_41988 ? X_41989 : get(G16_41984, NM(82), SITE(53161))); less(t83855, get(G16_41984, NM(128), SITE(53162)), 1); }) ? (-0.62) : 0.62))); double dir_41993 = Jsign((num(X_41989) - num(mx_41992))); double k_41994 = (engine3_41988 ? 0.5 : 1.0);
return made(SHAPE(848), {what_41983, listed({X_41989, Value((lift6_41985 ? 1.45 : 0.05)), Value(1.6)}), Value((equal(what_41983, TX(2728)) ? 5.0 : 4.8)), listed({Value(1.2), Value(3.8)}), listed({listed({Value(0.9), get(c2_41982, NM(909), SITE(53163)), (equal(what_41983, TX(2728)) ? TX(2728) : (equal(what_41983, TX(1110)) ? (equal(get(c2_41982, NM(909), SITE(53164)), TX(2884)) ? TX(4510) : TX(1110)) : TX(2727)))})}), ({ Arr* t83856 = array(3); t83856->push(listed({Value(0.02), TX(3932)})); t83856->push(listed({Value(0.86), TX(3933), Value(0.0), Value(0.5), Value(1.85)})); spread(t83856, (engine3_41988 ? Value(array()) : listed({listed({Value(3.36), TX(204)}), listed({Value(3.8), TX(204)}), listed({Value(4.22), TX(3932)})}))); Value{t83856}; }), Value(function(w5803, "at", 1, {Value(engine3_41988), Value(y02_41990), Value(y12_41991), what_41983, c2_41982, mx_41992, Value(dir_41993), Value(F6_41987), X_41989, Value(up6_41986), Value(lift6_41985), G16_41984}, 0))});
}
// function 164170
Value w5889(const Call& c) { (void)c;     Value q2_42352 = c[0]; 
return element(q2_42352, 1.0);
}
// function 164423
Value w5915(const Call& c) { (void)c;   const Value n3_42482 = c.fn->held_()[0];  Value l2_42487 = c[0]; 
return Value(!truthy(({ const Value t84782 = get(n3_42482, NM(1729), SITE(53797)); ({ const Value t84783[] = {Value(function(w5916, "", 1, {l2_42487}, 2))}; invoke(t84782, NM(55), SITE(53798), t84783, uint32_t(1)); }); })));
}
// at 164489
Value w5935(const Call& c) { (void)c;   const Value G16_42527 = c.fn->held_()[0]; const Value small11_42533 = c.fn->held_()[1]; const Value who4_42534 = c.fn->held_()[2]; const Value a2_42529 = c.fn->held_()[3]; const Value d_42525 = c.fn->held_()[4]; const bool first3_42528 = truthy(c.fn->held_()[5]); const double stop2_42530 = num(c.fn->held_()[6]);  Value t_42537 = c[0]; 
double g_42538 = f5933(t_42537, stop2_42530); Value y_42539 = (less(t_42537, Value(5.0), 1) ? made(SHAPE(1016), {TX(2880), ({ Value t84838 = get(G16_42527, NM(128), SITE(53854)); add(t84838, Value((truthy(small11_42533) ? 0.1 : 0.0))); }), Value(1.0), TX(791), TX(4594), Value((num(t_42537) - 5.0)), Value(1.0)}) : null);
return made(SHAPE(1017), {made(SHAPE(1018), {Value(g_42538), Value((g_42538 / num(get(get(G16_42527, NM(359), SITE(53855)), NM(126), SITE(53856))))), Value((g_42538 / num(get(get(G16_42527, NM(359), SITE(53857)), NM(126), SITE(53858))))), Value(0.0), Value(true), Value((less(t_42537, Value(4.8), 0) ? 2.0 : 0.0)), Value((less(t_42537, Value(4.1), 0) ? (0.003 * std::sin((num(t_42537) * 90.0))) : 0.0))}), ({ Arr* t84839 = array(2); spread(t84839, (truthy(y_42539) ? listed({y_42539}) : Value(array()))); spread(t84839, ({ const Value t84840 = who4_42534; ({ const Value t84841[] = {Value(function(w5936, "", 2, {a2_42529, t_42537}, 2))}; invoke(t84840, NM(16), SITE(53859), t84841, uint32_t(1)); }); })); Value{t84839}; }), made(SHAPE(1019), {get(d_42525, NM(2051), SITE(53860)), Value((first3_42528 ? 0.06 : (less(t_42537, Value(5.6), 0) ? 1.0 : 0.6)))})});
}
// function 164857
Value w5976(const Call& c) { (void)c;   const Value f3_42685 = c.fn->held_()[0];  Value o_42691 = c[0]; 
return Value(({ Value t85083 = get(o_42691, NM(49), SITE(54051)); equal(t85083, get(f3_42685, NM(49), SITE(54052))); }));
}
// function 174003
Value w6054(const Call& c) { Globals& G = *now_; (void)c;     Value k_43021 = c[0]; 
return listed({k_43021, element(get(G.S36_5579, NM(2327), SITE(55106)), k_43021)});
}
// clock5 175062
Value f6082(Value t_43077) { Globals& G = *now_; 
(void)({ Value t86572 = G.ck_5858; ({ const Value t86571 = (equal(get(t_43077, NM(1755), SITE(55517)), Value(1.0)) ? TX(4920) : ({ const Value t86569 = ({ const Value t86568 = get(get(G.S36_5579, NM(336), SITE(55511)), NM(2051), SITE(55512)); !t86568.none() ? t86568 : get(t_43077, NM(2386), SITE(55513)); }); ({ const Value t86570[] = {Value((truthy(get(get(G.S36_5579, NM(336), SITE(55514)), NM(2051), SITE(55515))) ? 3.0 : 2.0))}; invoke(t86569, NM(174), SITE(55516), t86570, uint32_t(1)); }); })); set(t86572, NM(2316), t86571, SITE(55518)); t86571; }); });
Value r_43078 = call(G.rivalData_5610, undefined, nullptr, uint32_t(0));
Value s2_43079 = TX(2);
if (truthy(({ const Value t86574 = ({ const Value t86573 = r_43078; !truthy(t86573) ? t86573 : Value(less(get(t_43077, NM(1755), SITE(55519)), Value(2.0), 3)); }); !truthy(t86574) ? t86574 : Value(less(get(t_43077, NM(1754), SITE(55520)), Value(1.0), 1)); }))) {
{
Value g_43080 = get(r_43078, NM(1754), SITE(55521)); Value FIN_43081 = get(get(get(G.S36_5579, NM(930), SITE(55522)), NM(1432), SITE(55523)), NM(1703), SITE(55524)); double p_43082 = Jmin(num(get(t_43077, NM(1754), SITE(55525))), num(FIN_43081));
if ((looseEqual(get(get(G.S36_5579, NM(336), SITE(55526)), NM(303), SITE(55527)), null) || less(get(t_43077, NM(1754), SITE(55528)), FIN_43081, 0))) {
{
double k_43084 = 1.0;
while ((({ double t86575 = k_43084; (t86575 < (num(lengthOf(g_43080, SITE(55529))) - 1.0)); }) && less(element(g_43080, k_43084), Value(p_43082), 0))) {
(k_43084 = (k_43084 + 1.0));
}
(void)({ Value t86583 = get(G.S36_5579, NM(336), SITE(55532)); ({ const double t86582 = ({ double t86581 = ({ Value t86577 = get(t_43077, NM(71), SITE(55530)); (num(t86577) - num(({ const Value t86576 = get(r_43078, NM(856), SITE(55531)); truthy(t86576) ? t86576 : Value(0.0); }))); }); (t86581 - (({ double t86580 = (k_43084 - 1.0); (t86580 + ({ double t86579 = (p_43082 - num(element(g_43080, (k_43084 - 1.0)))); (t86579 / Jmax(0.01, ({ Value t86578 = element(g_43080, k_43084); (num(t86578) - num(element(g_43080, (k_43084 - 1.0)))); }))); })); }) / 10.0)); }); set(t86583, NM(303), Value(t86582), SITE(55533)); t86582; }); });
}
}
Value d_43083 = get(get(G.S36_5579, NM(336), SITE(55534)), NM(303), SITE(55535));
(void)(s2_43079 = glue({({ const Value t86584 = Value(std::fabs(num(d_43083))); ({ const Value t86585[] = {Value(2.0)}; invoke(t86584, NM(174), SITE(55536), t86585, uint32_t(1)); }); }), TX(4921), (less(d_43083, Value(0.0), 0) ? TX(4922) : TX(4923)), TX(197), (equal(get(r_43078, NM(64), SITE(55539)), TX(4751)) ? TX(4924) : (truthy(get(G.S36_5579, NM(1783), SITE(55538))) ? get(r_43078, NM(64), SITE(55537)) : TX(4772)))}));
}
}
(void)({ Value t86587 = G.cs_5859; ({ const Value t86586 = s2_43079; set(t86587, NM(2316), t86586, SITE(55540)); t86586; }); });
return undefined;
}
// passOn 299
Value w6139(const Call& c) { (void)c;     Value F6_43238 = c[0]; 
for (Walk t87610(listed({TX(4810), TX(4811), TX(4812), TX(4813), TX(4408), TX(5038)})); t87610.next();) { Value k_43239 = t87610.now();
(void)({ const Value t87611 = get(F6_43238, NM(631), SITE(56708)); ({ const Value t87612[] = {k_43239, Value(function(w6140, "", 1, {F6_43238, k_43239}, 2))}; invoke(t87611, NM(2355), SITE(56709), t87612, uint32_t(2)); }); });
}
return undefined;
}
// constructor 681
Value w6193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43406 = c[0]; 
(void)({ const Value t88009 = ({ const Value t88008[] = {el2_43406}; construct(G.Surface_48, t88008, uint32_t(1)); }); set(self, NM(77), t88009, SITE(57132)); t88009; });
(void)({ const Value t88010 = null; set(self, NM(2313), t88010, SITE(57133)); t88010; });
(void)({ const Value t88011 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(760), t88011, SITE(57134)); t88011; });
return self;
}
// function 951
Value w6234(const Call& c) { (void)c;   const Value d_43603 = c.fn->held_()[0];  Value n3_43604 = c[0]; Value i_43605 = c[1]; 
return Value((((num(n3_43604) * num(element(get(d_43603, NM(0), SITE(57509)), i_43605))) * M_PI) / 30000.0));
}
// drums 1070
Value f6254(Value p_43716, Value s2_43717, Value x_43718, Value y_43719, double h4_43720, double n3_43721, Value ink_43722, Value bed3_43723, Value SOFT8_43702) { if (missing(ink_43722)) ink_43722 = TX(5156); if (missing(bed3_43723)) bed3_43723 = TX(5157); 
if (truthy(get(p_43716, NM(2102), SITE(57648)))) {
return undefined;
}
if (truthy(get(p_43716, NM(517), SITE(57649)))) {
(void)({ const Value t88602 = p_43716; ({ const Value t88603[] = {s2_43717, x_43718, y_43719}; invoke(t88602, NM(1968), SITE(57650), t88603, uint32_t(3)); }); });
}
(void)(s2_43717 = ({ const Value t88604 = Value(toStr(s2_43717)); ({ const Value t88605[] = {Value(n3_43721), TX(197)}; invoke(t88604, NM(987), SITE(57651), t88605, uint32_t(2)); }); }));
double w_43724 = (h4_43720 * 0.82); double W8_43725 = (n3_43721 * w_43724);
(void)({ const Value t88606 = p_43716; ({ const Value t88607[] = {Value(((num(x_43718) - (W8_43725 / 2.0)) - 2.0)), Value((num(y_43719) - (h4_43720 * 0.68))), Value((W8_43725 + 4.0)), Value((h4_43720 * 1.36)), Value(2.0), TX(5158), TX(5159)}; invoke(t88606, NM(82), SITE(57652), t88607, uint32_t(7)); }); });
{ double i_43726 = 0.0;
for (; (i_43726 < n3_43721); (i_43726 = (i_43726 + 1.0))) {
{
double l_43727 = ({ double t88609 = (num(x_43718) - (W8_43725 / 2.0)); (t88609 + (i_43726 * w_43724)); });
(void)({ const Value t88610 = p_43716; ({ const Value t88611[] = {Value((l_43727 + 0.6)), Value((num(y_43719) - (h4_43720 * 0.62))), Value((w_43724 - 1.2)), Value((h4_43720 * 1.24)), bed3_43723}; invoke(t88610, NM(214), SITE(57653), t88611, uint32_t(5)); }); });
(void)({ const Value t88612 = p_43716; ({ const Value t88613[] = {Value((l_43727 + 0.6)), Value((num(y_43719) - (h4_43720 * 0.62))), Value((w_43724 - 1.2)), Value((h4_43720 * 0.22)), TX(1483)}; invoke(t88612, NM(214), SITE(57654), t88613, uint32_t(5)); }); });
(void)({ const Value t88614 = p_43716; ({ const Value t88615[] = {Value((l_43727 + 0.6)), add(y_43719, Value((h4_43720 * 0.4))), Value((w_43724 - 1.2)), Value((h4_43720 * 0.22)), TX(1483)}; invoke(t88614, NM(214), SITE(57655), t88615, uint32_t(5)); }); });
if (equal(({ Value t88616 = s2_43717; element(t88616, i_43726); }), TX(197))) {
(void)({ const Value t88617 = p_43716; ({ const Value t88618[] = {Value((l_43727 + 0.6)), Value((num(y_43719) - (h4_43720 * 0.62))), Value((w_43724 - 1.2)), Value((h4_43720 * 1.24)), TX(5160)}; invoke(t88617, NM(214), SITE(57656), t88618, uint32_t(5)); }); });
} else {
(void)({ const Value t88619 = p_43716; ({ const Value t88620[] = {({ Value t88621 = s2_43717; element(t88621, i_43726); }), Value((l_43727 + (w_43724 / 2.0))), y_43719, Value((h4_43720 * 0.8)), ink_43722, SOFT8_43702}; invoke(t88619, NM(2507), SITE(57657), t88620, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 4070
Value w6471(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_45202 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_45203 = c.fn->held_()[1]; const Value py2_45204 = c.fn->held_()[2]; const Value h4_45205 = c.fn->held_()[3]; const Value on13_45206 = c.fn->held_()[4]; const Value o_45208 = c.fn->held_()[5];   
return ({ const Value t92145 = self; ({ const Value t92146[] = {s2_45202->v, px3_45203, py2_45204, h4_45205, on13_45206, null, o_45208}; invoke(t92145, NM(823), SITE(59725), t92146, uint32_t(7)); }); });
}
// function 4356
Value w6502(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value px3_45408 = c.fn->held_()[0]; const Value py2_45409 = c.fn->held_()[1]; const Value r_45410 = c.fn->held_()[2]; const Value c2_45411 = c.fn->held_()[3]; const Value on13_45412 = c.fn->held_()[4]; Box* rim4_45413 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t92506 = self; ({ const Value t92507[] = {px3_45408, py2_45409, r_45410, c2_45411, on13_45412, rim4_45413->v}; invoke(t92506, NM(257), SITE(59986), t92507, uint32_t(6)); }); });
}
// two 4489
Value w6537(const Call& c) { (void)c;     Value D9_45539 = c[0]; 
return (equal(get(get(D9_45539, NM(930), SITE(60115)), NM(2020), SITE(60116)), TX(3028)) ? TX(5783) : TX(5145));
}
// function 5337
Value w6602(const Call& c) { (void)c;     Value q2_45881 = c[0]; Value i_45882 = c[1]; 
return add(q2_45881, Value((truthy(double(i32(num(i_45882)) & i32(1.0))) ? 3.0 : 2.0)));
}
// T 5895
Value w6649(const Call& c) { Globals& G = *now_; (void)c;     Value f3_46128 = c[0]; 
return Value(({ double t94808 = ((-4.0) - (66.0 * Jpow(std::sin((({ double t94807 = Jmin(1.0, (num(f3_46128) * 1.12)); (t94807 * G.PI_94); }) / 2.0)), 1.6))); (t94808 + ((10.0 * Jmax(0.0, (num(f3_46128) - 0.86))) * 7.0)); }));
}
// ink 6654
Value w6733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46503 = c[0]; Value D9_46504 = c[1]; Value S37_46505 = c[2]; Value L3_46506 = c[3]; Value n3_46507 = c[4]; Value f3_46508 = c[5]; Value face4_46509 = c[6]; 
Value s2_46510 = get(self, NM(77), SITE(62323)); Value b_46511 = ({ const Value t95888 = self; Value t95887 = get(t95888, NM(204), SITE(62324)); if (!truthy(t95887)) { t95887 = ({ const Value t95889 = global(NM(5), SITE(62326)); ({ const Value t95890[] = {TX(18)}; invoke(t95889, NM(39), SITE(62327), t95890, uint32_t(1)); }); }); set(t95888, NM(204), t95887, SITE(62325)); } t95887; });
if (!truthy(get(self, NM(2547), SITE(62328)))) {
{
(void)({ const bool t95891 = true; set(self, NM(2547), Value(t95891), SITE(62329)); t95891; });
(void)({ const Value t95892 = get(get(s2_46510, NM(324), SITE(62330)), NM(27), SITE(62331)); set(b_46511, NM(27), t95892, SITE(62332)); t95892; });
(void)({ const Value t95893 = get(get(s2_46510, NM(324), SITE(62333)), NM(40), SITE(62334)); set(b_46511, NM(40), t95893, SITE(62335)); t95893; });
Value c2_46512 = ({ const Value t95894 = b_46511; ({ const Value t95895[] = {TX(19)}; invoke(t95894, NM(41), SITE(62336), t95895, uint32_t(1)); }); });
(void)({ const Value t95896 = c2_46512; invoke(t95896, NM(31), SITE(62337), nullptr, uint32_t(0)); });
(void)({ const Value t95897 = c2_46512; ({ const Value t95898[] = {get(s2_46510, NM(217), SITE(62338)), Value(0.0), Value(0.0), get(s2_46510, NM(217), SITE(62339)), Value(0.0), Value(0.0)}; invoke(t95897, NM(1039), SITE(62340), t95898, uint32_t(6)); }); });
(void)({ const Value t95899 = c2_46512; ({ const Value t95900[] = {Value(0.0), Value(0.0), get(s2_46510, NM(4), SITE(62341)), get(s2_46510, NM(182), SITE(62342))}; invoke(t95899, NM(1770), SITE(62343), t95900, uint32_t(4)); }); });
(void)({ const Value t95901 = self; ({ const Value t95902[] = {c2_46512, L3_46506, Value(function(w6734, "", 1, {n3_46507, c2_46512, s2_46510, face4_46509, D9_46504, S37_46505, self}, 2))}; invoke(t95901, NM(964), SITE(62344), t95902, uint32_t(3)); }); });
(void)({ const Value t95903 = c2_46512; invoke(t95903, NM(38), SITE(62345), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t95904 = f3_46508; set(x_46503, NM(45), t95904, SITE(62346)); t95904; });
(void)({ const Value t95905 = x_46503; ({ const Value t95906[] = {b_46511, Value(0.0), Value(0.0), get(s2_46510, NM(4), SITE(62347)), get(s2_46510, NM(182), SITE(62348))}; invoke(t95905, NM(46), SITE(62349), t95906, uint32_t(5)); }); });
(void)({ const double t95907 = 1.0; set(x_46503, NM(45), Value(t95907), SITE(62350)); t95907; });
return undefined;
}
// rgb 6882
Value w6753(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46635 = c[0]; 
if (truthy(({ const Value t96150 = global(NM(154), SITE(62614)); ({ const Value t96151[] = {c2_46635}; invoke(t96150, NM(1466), SITE(62615), t96151, uint32_t(1)); }); }))) {
return c2_46635;
}
Value q2_46636 = ({ const Value t96152 = G.HEX_151; ({ const Value t96153[] = {c2_46635}; invoke(t96152, NM(176), SITE(62616), t96153, uint32_t(1)); }); });
if (!truthy(q2_46636)) {
(void)({ const Value t96154 = G.HEX_151; ({ const Value t96155[] = {c2_46635, (q2_46636 = ({ const Value t96156 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t96157[] = {Value(function(w6754, "", 1, {c2_46635}, 2))}; invoke(t96156, NM(16), SITE(62617), t96157, uint32_t(1)); }); }))}; invoke(t96154, NM(179), SITE(62618), t96155, uint32_t(2)); }); });
}
return q2_46636;
}
// shine 7643
Value w6850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_47002 = c[0]; Value glow3_47003 = c[1]; Value D9_47004 = c[2]; 
if (!less(glow3_47003, Value(0.02), 1)) {
return undefined;
}
Value l_47005 = ({ const Value t96871 = ({ const Value t96869 = get(self, NM(171), SITE(63275)); ({ const Value t96870[] = {Value(function(w6851, "", 1, {}, 2))}; invoke(t96869, NM(52), SITE(63276), t96870, uint32_t(1)); }); }); ({ const Value t96872[] = {Value(function(w6852, "", 1, {}, 2))}; invoke(t96871, NM(16), SITE(63277), t96872, uint32_t(1)); }); });
if (truthy(({ const Value t96873 = D9_47004; !truthy(t96873) ? t96873 : Value(!truthy(get(D9_47004, NM(539), SITE(63278)))); }))) {
(void)({ const Value t96874 = l_47005; ({ const Value t96875[] = {listed({get(D9_47004, NM(7), SITE(63279)), Value((-num(get(D9_47004, NM(8), SITE(63280))))), get(D9_47004, NM(126), SITE(63281)), ({ const Value t96884 = ({ const Value t96883 = ({ Value t96877; t96877 = ({ const Value t96878 = element(get(self, NM(171), SITE(63282)), 0.0); if (t96878.none()) goto L96876; get(t96878, NM(115), SITE(63283)); }); L96876: t96877; }); truthy(t96883) ? t96883 : ({ Value t96880; t96880 = ({ const Value t96882 = ({ const Value t96881 = element(get(self, NM(171), SITE(63284)), 0.0); if (t96881.none()) goto L96879; get(t96881, NM(2557), SITE(63285)); }); if (t96882.none()) goto L96879; element(t96882, 0.0); }); L96879: t96880; }); }); truthy(t96884) ? t96884 : TX(6236); })})}; invoke(t96874, NM(2), SITE(63286), t96875, uint32_t(1)); }); });
}
(void)({ const Value t96885 = x_47002; invoke(t96885, NM(31), SITE(63287), nullptr, uint32_t(0)); });
(void)({ const Value t96886 = TX(6315); set(x_47002, NM(220), t96886, SITE(63288)); t96886; });
for (Walk t96887(l_47005); t96887.next();) { const Value t96888 = listOf(t96887.now()); Value X_47008 = element(t96888, 0.0); Value Y_47009 = element(t96888, 1.0); Value r_47010 = element(t96888, 2.0); Value n3_47011 = element(t96888, 3.0);
{
Value q2_47012 = ({ const Value t96889[] = {n3_47011}; call(G.rgb_152, undefined, t96889, uint32_t(1)); }); Value y_47013 = add(Y_47009, Value((num(r_47010) * 0.22))); double R3_47014 = (num(r_47010) * 1.9); Value g_47015 = ({ const Value t96890 = x_47002; ({ const Value t96891[] = {X_47008, y_47013, Value((num(r_47010) * 0.7)), X_47008, y_47013, Value(R3_47014)}; invoke(t96890, NM(42), SITE(63289), t96891, uint32_t(6)); }); });
for (Walk t96892(listed({listed({Value(0.0), Value(0.115)}), listed({Value(0.35), Value(0.072)}), listed({Value(0.7), Value(0.022)}), listed({Value(1.0), Value(0.0)})})); t96892.next();) { const Value t96893 = listOf(t96892.now()); Value at14_47016 = element(t96893, 0.0); Value a2_47017 = element(t96893, 1.0);
(void)({ const Value t96894 = g_47015; ({ const Value t96895[] = {at14_47016, ({ const Value t96896[] = {q2_47012, Value((num(a2_47017) * num(glow3_47003)))}; call(G.css_153, undefined, t96896, uint32_t(2)); })}; invoke(t96894, NM(43), SITE(63290), t96895, uint32_t(2)); }); });
}
(void)({ const Value t96897 = x_47002; invoke(t96897, NM(31), SITE(63291), nullptr, uint32_t(0)); });
(void)({ const Value t96898 = x_47002; invoke(t96898, NM(159), SITE(63292), nullptr, uint32_t(0)); });
(void)({ const Value t96899 = x_47002; ({ const Value t96900[] = {Value((num(X_47008) - R3_47014)), Value((num(Y_47009) - (num(r_47010) * 1.36))), Value((2.0 * R3_47014)), Value((num(r_47010) * 3.6))}; invoke(t96899, NM(214), SITE(63293), t96900, uint32_t(4)); }); });
(void)({ const Value t96901 = x_47002; invoke(t96901, NM(290), SITE(63294), nullptr, uint32_t(0)); });
(void)({ const Value t96902 = g_47015; set(x_47002, NM(25), t96902, SITE(63295)); t96902; });
(void)({ const Value t96903 = x_47002; invoke(t96903, NM(159), SITE(63296), nullptr, uint32_t(0)); });
(void)({ const Value t96904 = x_47002; ({ const Value t96905[] = {X_47008, y_47013, Value(R3_47014), Value(0.0), Value(G.TAU3_147)}; invoke(t96904, NM(175), SITE(63297), t96905, uint32_t(5)); }); });
(void)({ const Value t96906 = x_47002; invoke(t96906, NM(161), SITE(63298), nullptr, uint32_t(0)); });
(void)({ const Value t96907 = x_47002; invoke(t96907, NM(38), SITE(63299), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t96908 = x_47002; invoke(t96908, NM(38), SITE(63300), nullptr, uint32_t(0)); });
return undefined;
}
// noise 8425
Value w6957(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_47433 = c[0]; Value k_47434 = c[1]; Value x_47435 = c[2]; 
double i_47436 = std::floor(num(x_47435));
return Value(((num(({ const Value t98096[] = {({ const Value t98097[] = {seed2_47433, k_47434, Value(i_47436)}; call(G.hash_224, undefined, t98097, uint32_t(3)); }), ({ const Value t98098[] = {seed2_47433, k_47434, Value((i_47436 + 1.0))}; call(G.hash_224, undefined, t98098, uint32_t(3)); }), ({ const Value t98099[] = {Value((num(x_47435) - i_47436))}; call(G.S2_222, undefined, t98099, uint32_t(1)); })}; call(G.mix3_221, undefined, t98096, uint32_t(3)); })) * 2.0) - 1.0));
}
// calmer 8619
Value w6976(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(({ Value t98182; t98182 = ({ const Value t98183 = G.quiet_266; if (t98183.none()) goto L98181; get(t98183, NM(2366), SITE(64473)); }); L98181: t98182; })));
}
// road 8843
Value w6994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47598 = c[0]; 
(void)({ const Value t98478 = K_47598; set(self, NM(988), t98478, SITE(64707)); t98478; });
Value q2_47599 = ({ const Value t98479[] = {Value(std::fabs(num(get(K_47598, NM(167), SITE(64708))))), Value(6.0), Value(26.0)}; call(G.ease_223, undefined, t98479, uint32_t(3)); });
if ((!truthy(get(self, NM(1457), SITE(64709))) || less(q2_47599, Value(0.02), 0))) {
return undefined;
}
const Value t98480 = K_47598; needObject(t98480); Value c2_47600 = get(t98480, NM(128), SITE(64710)); Value PX_47601 = get(t98480, NM(296), SITE(64711)); Value PY_47602 = get(t98480, NM(297), SITE(64712)); Value world_47603 = get(t98480, NM(119), SITE(64713)); Value X02_47604 = get(t98480, NM(117), SITE(64714)); Value X12_47605 = get(t98480, NM(118), SITE(64715)); Value css12_47606 = get(t98480, NM(233), SITE(64716)); Value mixc16_47607 = get(t98480, NM(234), SITE(64717)); Value L3_47608 = get(t98480, NM(171), SITE(64718)); Value s0_47609 = get(t98480, NM(77), SITE(64719)); double sm_47610 = (std::fabs(num(get(K_47598, NM(167), SITE(64720)))) * 0.034); Value q0_47611 = ({ const Value t98481 = world_47603; ({ const Value t98482[] = {s0_47609}; invoke(t98481, NM(116), SITE(64721), t98482, uint32_t(1)); }); }); Value Z6_47612 = ({ const Value t98483 = G.STREAKS_262; ({ const Value t98484[] = {Value(0.0), Value((2.0 + (2.0 * Jround(num(({ Value t98487 = ({ const Value t98485[] = {q0_47611, Value(1.0)}; call(G.lanesOf_239, undefined, t98485, uint32_t(2)); }); add(t98487, ({ const Value t98486[] = {q0_47611, Value((-1.0))}; call(G.lanesOf_239, undefined, t98486, uint32_t(2)); })); }))))))}; invoke(t98483, NM(211), SITE(64722), t98484, uint32_t(2)); }); });
for (Walk t98488(listed({Value(0.0), Value(1.0)})); t98488.next();) { Value two7_47613 = t98488.now();
{
(void)({ const Value t98489 = c2_47600; invoke(t98489, NM(159), SITE(64723), nullptr, uint32_t(0)); });
{ Value e_47614 = two7_47613;
for (; ({ Value t98491 = e_47614; less(t98491, lengthOf(Z6_47612, SITE(64724)), 0); }); (void)(e_47614 = add(e_47614, Value(2.0)))) {
{
const Value t98492 = listOf(element(Z6_47612, e_47614)); Value lane3_47615 = element(t98492, 0.0); Value side7_47616 = element(t98492, 1.0); double gap3_47617 = (9.0 + (3.0 * num(e_47614))); Value n__47618 = ({ const Value t98493[] = {q0_47611, Value(1.0)}; call(G.lanesOf_239, undefined, t98493, uint32_t(2)); });
{ double i_47619 = std::floor(((num(X02_47604) - 4.0) / gap3_47617));
for (; ({ double t98495 = (i_47619 * gap3_47617); less(Value(t98495), add(X12_47605, Value(4.0)), 0); }); (i_47619 = (i_47619 + 1.0))) {
{
Value r_47620 = ({ const Value t98496[] = {get(world_47603, NM(106), SITE(64725)), add(Value(1500.0), e_47614), Value(i_47619)}; call(G.hash_224, undefined, t98496, uint32_t(3)); });
if (less(r_47620, Value(0.72), 1)) {
continue;
}
double X_47621 = (({ double t98497 = i_47619; (t98497 + (num(r_47620) / 0.72)); }) * gap3_47617); Value z_47622 = ({ const Value t98498[] = {({ const Value t98499 = world_47603; ({ const Value t98500[] = {Value(X_47621)}; invoke(t98499, NM(116), SITE(64726), t98500, uint32_t(1)); }); }), lane3_47615, side7_47616, n__47618}; call(G.streak_263, undefined, t98498, uint32_t(4)); }); double l_47623 = (0.25 + (sm_47610 * (0.6 + (0.72 * num(({ const Value t98501[] = {get(world_47603, NM(106), SITE(64727)), add(Value(1510.0), e_47614), Value(i_47619)}; call(G.hash_224, undefined, t98501, uint32_t(3)); })))))); Value a2_47624 = ({ const Value t98502[] = {Value((X_47621 - l_47623)), z_47622}; call(PX_47601, undefined, t98502, uint32_t(2)); }); Value b_47625 = ({ const Value t98503[] = {Value((X_47621 + l_47623)), z_47622}; call(PX_47601, undefined, t98503, uint32_t(2)); });
if ((less(b_47625, get(get(K_47598, NM(82), SITE(64728)), NM(7), SITE(64729)), 0) || less(a2_47624, get(K_47598, NM(300), SITE(64730)), 1))) {
continue;
}
(void)({ const Value t98504 = c2_47600; ({ const Value t98505[] = {a2_47624, ({ const Value t98506[] = {({ const Value t98507 = world_47603; ({ const Value t98508[] = {Value((X_47621 - l_47623))}; invoke(t98507, NM(40), SITE(64731), t98508, uint32_t(1)); }); }), z_47622}; call(PY_47602, undefined, t98506, uint32_t(2)); })}; invoke(t98504, NM(166), SITE(64732), t98505, uint32_t(2)); }); });
(void)({ const Value t98509 = c2_47600; ({ const Value t98510[] = {b_47625, ({ const Value t98511[] = {({ const Value t98512 = world_47603; ({ const Value t98513[] = {Value((X_47621 + l_47623))}; invoke(t98512, NM(40), SITE(64733), t98513, uint32_t(1)); }); }), z_47622}; call(PY_47602, undefined, t98511, uint32_t(2)); })}; invoke(t98509, NM(165), SITE(64734), t98510, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t98517 = ({ const Value t98514[] = {(truthy(two7_47613) ? ({ const Value t98515[] = {get(L3_47608, NM(48), SITE(64735)), G.WHITE_261, Value((0.3 * num(get(L3_47608, NM(263), SITE(64736)))))}; call(mixc16_47607, undefined, t98515, uint32_t(3)); }) : G.BLACK_260), Value(({ double t98516 = ((truthy(two7_47613) ? 0.13 : 0.3) * num(q2_47599)); (t98516 * (0.45 + (0.55 * Jmax(num(get(L3_47608, NM(263), SITE(64737))), 0.3)))); }))}; call(css12_47606, undefined, t98514, uint32_t(2)); }); set(c2_47600, NM(158), t98517, SITE(64738)); t98517; });
(void)({ const double t98518 = 1.1; set(c2_47600, NM(162), Value(t98518), SITE(64739)); t98518; });
(void)({ const Value t98519 = c2_47600; invoke(t98519, NM(163), SITE(64740), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t98520 = self; ({ const Value t98521[] = {K_47598, q2_47599}; invoke(t98520, NM(2650), SITE(64741), t98521, uint32_t(2)); }); });
return undefined;
}
// inside2 9957
Value w7066(const Call& c) { (void)c;     Value l_48060 = c[0]; Value x_48061 = c[1]; Value y_48062 = c[2]; 
bool q2_48063 = false;
{ double i_48064 = 0.0; double j_48065 = (num(lengthOf(l_48060, SITE(65284))) - 1.0);
for (; ({ double t99175 = i_48064; less(Value(t99175), lengthOf(l_48060, SITE(65285)), 0); }); (void)(j_48065 = ({ const double t99173 = i_48064; i_48064 = (t99173 + 1.0); t99173; }))) {
if ((({ bool t99176 = less(element(element(l_48060, i_48064), 1.0), y_48062, 1); !(t99176 == less(element(element(l_48060, j_48065), 1.0), y_48062, 1)); }) && less(x_48061, ({ double t99181 = ({ double t99180 = ({ double t99178 = ({ Value t99177 = element(element(l_48060, j_48065), 0.0); (num(t99177) - num(element(element(l_48060, i_48064), 0.0))); }); (t99178 * (num(y_48062) - num(element(element(l_48060, i_48064), 1.0)))); }); (t99180 / ({ Value t99179 = element(element(l_48060, j_48065), 1.0); (num(t99179) - num(element(element(l_48060, i_48064), 1.0))); })); }); add(Value(t99181), element(element(l_48060, i_48064), 0.0)); }), 0))) {
(void)(q2_48063 = !q2_48063);
}
} }
return Value(q2_48063);
}
// draw 12415
Value w7215(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48848 = c[0]; Value r_48849 = c[1]; Value s2_48850 = c[2]; 
(void)({ const Value t100927 = P14_48848; ({ const Value t100928[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(15.0), G.SAND_479}; invoke(t100927, NM(82), SITE(66471), t100928, uint32_t(5)); }); });
(void)({ const Value t100929 = P14_48848; ({ const Value t100930[] = {listed({listed({Value(15.0), Value(12.7)}), listed({Value(16.0), Value(21.0)}), listed({Value(45.0), Value(21.0)}), listed({Value(47.0), Value(12.7)})}), ({ const Value t100931 = P14_48848; ({ const Value t100932[] = {G.SLATE2_485}; invoke(t100931, NM(249), SITE(66472), t100932, uint32_t(1)); }); })}; invoke(t100929, NM(245), SITE(66473), t100930, uint32_t(2)); }); });
(void)({ const Value t100933[] = {P14_48848, Value(20.0), Value(6.0), Value(5.0), Value(5.0), Value(1.5), Value(4.0), s2_48850}; call(G.win_489, undefined, t100933, uint32_t(8)); });
(void)({ const Value t100934[] = {P14_48848, Value(42.0), Value(8.0), Value(9.0), G.SAND_479, G.SLATE2_485, add(s2_48850, Value(1.0))}; call(G.apse_492, undefined, t100934, uint32_t(7)); });
(void)({ const Value t100935 = P14_48848; ({ const Value t100936[] = {Value(0.0), Value((-2.0)), Value(17.0), Value(33.0), G.SAND_479}; invoke(t100935, NM(82), SITE(66474), t100936, uint32_t(5)); }); });
for (Walk t100937(listed({Value(12.0), Value(21.0)})); t100937.next();) { Value b_48851 = t100937.now();
(void)({ const Value t100938 = P14_48848; ({ const Value t100939[] = {listed({listed({listed({Value(0.0), b_48851}), listed({Value(17.0), b_48851})})}), listed({Value(212.0), Value(188.0), Value(154.0)}), Value(Jmax(1.0, (0.35 * num(get(P14_48848, NM(235), SITE(66475))))))}; invoke(t100938, NM(246), SITE(66476), t100939, uint32_t(3)); }); });
}
(void)({ const Value t100940 = P14_48848; ({ const Value t100941[] = {Value(2.4), Value(23.0), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.8), Value(4.4), s2_48850, made(SHAPE(424), {Value(1.0), Value(0.2)})}; invoke(t100940, NM(254), SITE(66477), t100941, uint32_t(10)); }); });
(void)({ const Value t100942 = P14_48848; ({ const Value t100943[] = {Value(4.0), Value(14.0), Value(3.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(3.4), add(s2_48850, Value(2.0)), made(SHAPE(424), {Value(1.0), Value(0.2)})}; invoke(t100942, NM(254), SITE(66478), t100943, uint32_t(10)); }); });
(void)({ const Value t100944 = P14_48848; ({ const Value t100945[] = {Value(6.6), Value(0.0), Value(3.8), Value(5.6), listed({Value(80.0), Value(60.0), Value(46.0)})}; invoke(t100944, NM(82), SITE(66479), t100945, uint32_t(5)); }); });
(void)({ const Value t100946 = P14_48848; ({ const Value t100947[] = {listed({listed({Value((-0.5)), Value(30.7)}), listed({Value(3.4), Value(37.5)}), listed({Value(13.6), Value(37.5)}), listed({Value(17.5), Value(30.7)})}), ({ const Value t100948 = P14_48848; ({ const Value t100949[] = {G.SLATE2_485}; invoke(t100948, NM(249), SITE(66480), t100949, uint32_t(1)); }); })}; invoke(t100946, NM(245), SITE(66481), t100947, uint32_t(2)); }); });
(void)({ const Value t100950 = P14_48848; ({ const Value t100951[] = {Value(6.8), Value(37.0), Value(3.4), Value(4.0), G.SAND_479}; invoke(t100950, NM(82), SITE(66482), t100951, uint32_t(5)); }); });
(void)({ const Value t100952[] = {P14_48848, Value(6.8), Value(40.8), Value(3.4), Value(6.0), G.SLATE2_485, Value(0.3)}; call(G.tri_488, undefined, t100952, uint32_t(7)); });
(void)({ const Value t100953[] = {P14_48848, Value(8.5), Value(46.6)}; call(G.cross_490, undefined, t100953, uint32_t(3)); });
return undefined;
}
// function 12642
Value w7239(const Call& c) { (void)c;   const Value k_48957 = c.fn->held_()[0];  Value v_48959 = c[0]; 
return Value((num(v_48959) * num(k_48957)));
}
// function 13791
Value w7336(const Call& c) { (void)c;   const Value foot8_49538 = c.fn->held_()[0]; const double h4_49534 = num(c.fn->held_()[1]); const Value i_49525 = c.fn->held_()[2]; const Value K_49524 = c.fn->held_()[3]; const double w_49535 = num(c.fn->held_()[4]);  Value a2_49558 = c[0]; 
return Value(({ double t102773 = f7330(a2_49558, h4_49534, i_49525); Jmax(t102773, f7332(a2_49558, i_49525, K_49524, w_49535)); }));
}
// spires 15476
Value w7417(const Call& c) { Globals& G = *now_; (void)c;     Value K_50237 = c[0]; Value i_50238 = c[1]; Value T4_50239 = c[2]; 
Value g_50240 = ({ const Value t104929 = K_50237; ({ const Value t104930[] = {Value(0.3), get(T4_50239, NM(235), SITE(69286))}; invoke(t104929, NM(30), SITE(69287), t104930, uint32_t(2)); }); }); Value P14_50241 = f126(K_50237, T4_50239, made(SHAPE(807), {g_50240}));
{ double e_50242 = 0.0;
for (; (e_50242 < 30.0); (e_50242 = (e_50242 + 1.0))) {
{
double a2_50243 = ({ double t104934 = ((e_50242 - 15.0) * 21.0); (t104934 + (9.0 * num(({ const Value t104932 = T4_50239; ({ const Value t104933[] = {Value(1.0), Value(e_50242)}; invoke(t104932, NM(126), SITE(69288), t104933, uint32_t(2)); }); })))); }); double h4_50244 = (17.0 + (12.0 * num(({ const Value t104935 = T4_50239; ({ const Value t104936[] = {Value(2.0), Value(e_50242)}; invoke(t104935, NM(126), SITE(69289), t104936, uint32_t(2)); }); })))); double w_50245 = (18.0 + (8.0 * num(({ const Value t104937 = T4_50239; ({ const Value t104938[] = {Value(3.0), Value(e_50242)}; invoke(t104937, NM(126), SITE(69290), t104938, uint32_t(2)); }); })))); Value q2_50246 = ({ const Value t104939 = T4_50239; ({ const Value t104940[] = {Value(4.0), Value(e_50242)}; invoke(t104939, NM(126), SITE(69291), t104940, uint32_t(2)); }); });
(void)({ const Value t104941 = P14_50241; ({ const Value t104942[] = {Value(a2_50243), Value((-3.0)), Value(w_50245), Value(h4_50244), (less(q2_50246, Value(0.5), 0) ? listed({Value(150.0), Value(92.0), Value(74.0)}) : (less(q2_50246, Value(0.8), 0) ? listed({Value(186.0), Value(176.0), Value(158.0)}) : listed({Value(132.0), Value(130.0), Value(126.0)})))}; invoke(t104941, NM(82), SITE(69292), t104942, uint32_t(5)); }); });
(void)({ const Value t104943 = P14_50241; ({ const Value t104944[] = {listed({listed({Value((a2_50243 - 0.5)), Value((h4_50244 - 3.4))}), listed({Value((a2_50243 + 3.0)), Value((h4_50244 + 3.0))}), listed({Value(((a2_50243 + w_50245) - 3.0)), Value((h4_50244 + 3.0))}), listed({Value(((a2_50243 + w_50245) + 0.5)), Value((h4_50244 - 3.4))})}), ({ const Value t104945 = P14_50241; ({ const Value t104946[] = {(less(q2_50246, Value(0.4), 0) ? G.COPPER2_575 : G.TILE_396)}; invoke(t104945, NM(249), SITE(69293), t104946, uint32_t(1)); }); })}; invoke(t104943, NM(245), SITE(69294), t104944, uint32_t(2)); }); });
(void)({ const Value t104947 = P14_50241; ({ const Value t104948[] = {Value((a2_50243 + 2.0)), Value(4.0), Value(4.0), Value(3.0), Value(4.6), Value(5.0), Value(1.8), Value(2.4), ({ Value t104949 = get(i_50238, NM(106), SITE(69295)); add(t104949, Value(e_50242)); }), made(SHAPE(1237), {Value(0.8)})}; invoke(t104947, NM(254), SITE(69296), t104948, uint32_t(10)); }); });
}
} }
(void)({ const Value t104950 = listed({listed({Value((-190.0)), Value(132.0), Value(0.0)}), listed({Value((-104.0)), Value(109.0), Value(1.0)}), listed({Value((-22.0)), Value(132.0), Value(2.0)}), listed({Value(70.0), Value(147.0), Value(0.0)}), listed({Value(168.0), Value(114.0), Value(3.0)})}); ({ const Value t104951[] = {Value(function(w7418, "", 1, {P14_50241}, 2))}; invoke(t104950, NM(21), SITE(69297), t104951, uint32_t(1)); }); });
return undefined;
}
// species 17629
Value w7583(const Call& c) { (void)c;     Value r_51272 = c[0]; 
return (less(r_51272, Value(0.8), 0) ? listed({TX(82), Value(11.0), Value(20.0)}) : listed({TX(88), Value(1.0), Value(3.0)}));
}
// species 17670
Value w7584(const Call& c) { (void)c;     Value r_51273 = c[0]; 
return (less(r_51273, Value(0.55), 0) ? listed({TX(107), Value(8.0), Value(16.0)}) : (less(r_51273, Value(0.85), 0) ? listed({TX(6575), Value(7.0), Value(13.0)}) : listed({TX(88), Value(0.8), Value(2.4)})));
}
// function 18967
Value w7685(const Call& c) { (void)c;   const Value r_51824 = c.fn->held_()[0]; const Value a2_51820 = c.fn->held_()[1]; const Value b_51821 = c.fn->held_()[2]; const Value c2_51822 = c.fn->held_()[3]; Box* n3_51823 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_51828 = c[0]; 
return Value(less(f7682(a2_51820, b_51821, c2_51822, n3_51823), p_51828, 0));
}
// of 19705
Value w7696(const Call& c) { Globals& G = *now_; (void)c;     Value l_51851 = c[0]; Value a2_51852 = c[1]; Value b_51853 = c[2]; 
return element(l_51851, double(i32(({ Value t109118 = ({ const Value t109117[] = {Value(double(i32(num(a2_51852)) | i32(0.0))), Value(53.0), b_51853}; call(G.hash_224, undefined, t109117, uint32_t(3)); }); (num(t109118) * num(lengthOf(l_51851, SITE(71832)))); })) | i32(0.0)));
}
// P3 20088
Value w7703(const Call& c) { Globals& G = *now_; (void)c;     Value t_51876 = c[0]; 
return (G.DOM_711 ? ({ const Value t109149[] = {t_51876}; construct(global(NM(369), SITE(71841)), t109149, uint32_t(1)); }) : t_51876);
}
// function 21554
Value w7809(const Call& c) { (void)c;     Value q2_52264 = c[0]; 
return Value(!truthy(get(q2_52264, NM(578), SITE(72923))));
}
// function 21580
Value w7816(const Call& c) { (void)c;   const Value T4_52276 = c.fn->held_()[0];  Value a2_52287 = c[0]; Value b_52288 = c[1]; 
return Value(({ double t110319 = f7813(a2_52287, T4_52276); (t110319 - f7813(b_52288, T4_52276)); }));
}
// step 21675
Value w7826(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52322 = c[0]; Value s2_52323 = c[1]; Value v_52324 = c[2]; Value q2_52325 = c[3]; Value N8_52326 = c[4]; Value st4_52327 = c[5]; Value here3_52328 = c[6]; 
Value T4_52329 = get(self, NM(830), SITE(73059)); Value l_52330 = get(T4_52329, NM(183), SITE(73060)); Value time_52331 = get(T4_52329, NM(123), SITE(73061));
(void)({ const Value t110380 = s2_52323; set(T4_52329, NM(77), t110380, SITE(73062)); t110380; });
(void)({ const Value t110381 = v_52324; set(T4_52329, NM(167), t110381, SITE(73063)); t110381; });
(void)({ const double t110382 = 1.0; set(T4_52329, NM(114), Value(t110382), SITE(73064)); t110382; });
(void)({ const Value t110383 = q2_52325; set(T4_52329, NM(554), t110383, SITE(73065)); t110383; });
(void)({ const Value t110384 = get(T4_52329, NM(924), SITE(73066)); set(T4_52329, NM(53), t110384, SITE(73067)); t110384; });
Value was_52332 = get(self, NM(2727), SITE(73068));
(void)({ const Value t110385 = null; set(self, NM(2727), t110385, SITE(73069)); t110385; });
for (Walk t110386(l_52330); t110386.next();) { Value o_52335 = t110386.now();
if (less(get(o_52335, NM(2728), SITE(73070)), Value(0.0), 1)) {
(void)({ const Value t110387 = o_52335; const Value t110389 = get(t110387, NM(2728), SITE(73071)); const double t110390 = (num(t110389) - num(dt_52322)); set(t110387, NM(2728), Value(t110390), SITE(73072)); t110390; });
} else {
if (({ Value t110391 = get(o_52335, NM(1993), SITE(73073)); !equal(t110391, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t110392 = ({ 0.0; undefined; }); set(o_52335, NM(1993), t110392, SITE(73074)); t110392; });
(void)({ const bool t110393 = false; set(o_52335, NM(1022), Value(t110393), SITE(73075)); t110393; });
}
}
}
}
bool open11_52333 = ((((((equal(N8_52326, Value(1.0)) && !truthy(get(here3_52328, NM(99), SITE(73076)))) && !truthy(get(here3_52328, NM(453), SITE(73077)))) && !truthy(get(st4_52327, NM(854), SITE(73078)))) && less(v_52324, Value(13.0), 1)) && !truthy(get(get(T4_52329, NM(1194), SITE(73079)), NM(2714), SITE(73080)))) && !truthy(lengthOf(get(T4_52329, NM(2729), SITE(73081)), SITE(73082))));
if (equal(get(self, NM(494), SITE(73083)), null)) {
{
(void)({ const double t110398 = ({ Value t110397 = ({ const Value t110394 = self; ({ const Value t110395[] = {st4_52327}; invoke(t110394, NM(304), SITE(73084), t110395, uint32_t(1)); }); }); (num(t110397) * (0.3 + (0.7 * num(({ const Value t110396 = self; invoke(t110396, NM(1269), SITE(73085), nullptr, uint32_t(0)); }))))); }); set(self, NM(494), Value(t110398), SITE(73086)); t110398; });
(void)({ const Value t110401 = ({ const Value t110399 = self; ({ const Value t110400[] = {st4_52327, Value(2.2)}; invoke(t110399, NM(304), SITE(73087), t110400, uint32_t(2)); }); }); set(self, NM(1430), t110401, SITE(73088)); t110401; });
}
}
if ((open11_52333 && less(get(T4_52329, NM(923), SITE(73089)), Value(0.02), 1))) {
{
(void)({ const Value t110402 = self; const Value t110404 = get(t110402, NM(494), SITE(73090)); const double t110405 = (num(t110404) - num(dt_52322)); set(t110402, NM(494), Value(t110405), SITE(73091)); t110405; });
(void)({ const Value t110406 = self; const Value t110408 = get(t110406, NM(1430), SITE(73092)); const double t110409 = (num(t110408) - num(dt_52322)); set(t110406, NM(1430), Value(t110409), SITE(73093)); t110409; });
}
}
if (((equal(N8_52326, Value(1.0)) && !truthy(get(st4_52327, NM(854), SITE(73094)))) && !truthy(get(get(T4_52329, NM(552), SITE(73095)), NM(101), SITE(73096))))) {
(void)({ const Value t110410 = self; ({ const Value t110411[] = {dt_52322, s2_52323, v_52324, st4_52327, Value(open11_52333), time_52331}; invoke(t110410, NM(398), SITE(73097), t110411, uint32_t(6)); }); });
} else {
(void)({ const Value t110412 = null; set(self, NM(1146), t110412, SITE(73098)); t110412; });
}
if (((((equal(N8_52326, Value(1.0)) && !truthy(get(st4_52327, NM(854), SITE(73099)))) && !truthy(get(get(T4_52329, NM(552), SITE(73100)), NM(101), SITE(73101)))) && less(v_52324, Value(3.0), 2)) && less(get(T4_52329, NM(924), SITE(73102)), Value(0.3), 1))) {
{
for (Walk t110413(l_52330); t110413.next();) { Value o_52336 = t110413.now();
if ((less(get(o_52336, NM(114), SITE(73103)), Value(0.0), 0) && !truthy(get(o_52336, NM(523), SITE(73104))))) {
{
double d_52337 = (num(get(o_52336, NM(77), SITE(73105))) - num(s2_52323));
if (((d_52337 > (((-num(({ Value t110414 = get(o_52336, NM(58), SITE(73106)); add(t110414, get(T4_52329, NM(58), SITE(73107))); }))) / 2.0) - 1.0)) && (d_52337 < (40.0 + (num(get(o_52336, NM(167), SITE(73108))) * 3.2))))) {
{
(void)({ const Value t110415 = self; ({ const Value t110416[] = {o_52336, Value((-0.72)), Value(0.5), Value(true)}; invoke(t110415, NM(1993), SITE(73109), t110416, uint32_t(4)); }); });
if ((less(get(o_52336, NM(167), SITE(73110)), Value(6.0), 1) && (d_52337 > 0.0))) {
(void)({ const double t110418 = Jmax(num(({ const Value t110417 = get(o_52336, NM(1919), SITE(73111)); truthy(t110417) ? t110417 : Value(0.0); })), 0.2); set(o_52336, NM(1919), Value(t110418), SITE(73112)); t110418; });
}
}
}
}
}
}
}
}
for (Walk t110419(l_52330); t110419.next();) { Value o_52338 = t110419.now();
if (((((!truthy(get(o_52338, NM(523), SITE(73113))) && (({ Value t110420 = get(o_52338, NM(2730), SITE(73114)); equal(t110420, ({ 0.0; undefined; })); }) || (less(get(o_52338, NM(2731), SITE(73115)), time_52331, 1) && less(({ const Value t110421 = self; ({ const Value t110422[] = {o_52338}; invoke(t110421, NM(519), SITE(73116), t110422, uint32_t(1)); }); }), Value(1.15), 0)))) && (less(get(o_52338, NM(167), SITE(73117)), Value(4.0), 1) || !truthy(get(get(get(T4_52329, NM(4), SITE(73118)), NM(78), SITE(73119)), NM(2732), SITE(73120))))) && less((less(get(o_52338, NM(114), SITE(73125)), Value(0.0), 1) ? get(get(o_52338, NM(554), SITE(73121)), NM(115), SITE(73122)) : get(get(o_52338, NM(554), SITE(73123)), NM(235), SITE(73124))), Value(1.5), 0)) && less(({ const Value t110423 = self; ({ const Value t110424[] = {o_52338}; invoke(t110423, NM(519), SITE(73126), t110424, uint32_t(1)); }); }), Value(0.22), 1))) {
(void)({ const Value t110425 = self; ({ const Value t110426[] = {o_52338, dt_52322, st4_52327, s2_52323, v_52324}; invoke(t110425, NM(2733), SITE(73127), t110426, uint32_t(5)); }); });
}
}
if (((((equal(N8_52326, Value(1.0)) && !truthy(get(st4_52327, NM(854), SITE(73128)))) && !truthy(get(get(T4_52329, NM(552), SITE(73129)), NM(101), SITE(73130)))) && less(v_52324, Value(3.0), 1)) && (less(get(T4_52329, NM(924), SITE(73131)), Value(0.15), 1) || less(get(T4_52329, NM(1462), SITE(73132)), Value(0.3), 1)))) {
(void)({ const Value t110427 = self; ({ const Value t110428[] = {T4_52329, dt_52322, st4_52327, s2_52323, v_52324}; invoke(t110427, NM(2733), SITE(73133), t110428, uint32_t(5)); }); });
}
if (truthy(({ const Value t110430 = ({ const Value t110429 = was_52332; !truthy(t110429) ? t110429 : Value(!truthy(get(self, NM(2727), SITE(73134)))); }); !truthy(t110430) ? t110430 : Value(less(get(was_52332, NM(53), SITE(73135)), Value(0.0), 0)); }))) {
(void)({ const Value t110433 = ((({ const double t110432 = (num(({ const Value t110431 = get(was_52332, NM(12), SITE(73136)); !t110431.none() ? t110431 : Value(0.5); })) - num(dt_52322)); set(was_52332, NM(12), Value(t110432), SITE(73137)); t110432; }) > 0.0) ? was_52332 : null); set(self, NM(2727), t110433, SITE(73138)); t110433; });
}
if (truthy(({ const Value t110438 = get(self, NM(1700), SITE(73139)); !truthy(t110438) ? t110438 : Value((({ const Value t110434 = get(self, NM(1700), SITE(73140)); const Value t110436 = get(t110434, NM(122), SITE(73141)); const double t110437 = (num(t110436) - num(dt_52322)); set(t110434, NM(122), Value(t110437), SITE(73142)); t110437; }) < 0.0)); }))) {
(void)({ const Value t110439 = null; set(self, NM(1700), t110439, SITE(73143)); t110439; });
}
for (Walk t110440(get(self, NM(2341), SITE(73144))); t110440.next();) { const Value t110441 = listOf(t110440.now()); Value o_52339 = element(t110441, 0.0); Value e_52340 = element(t110441, 1.0);
if ((!truthy(({ const Value t110442 = l_52330; ({ const Value t110443[] = {o_52339}; invoke(t110442, NM(277), SITE(73145), t110443, uint32_t(1)); }); })) || ((num(time_52331) - num(get(e_52340, NM(122), SITE(73146)))) > 30.0))) {
(void)({ const Value t110444 = get(self, NM(2341), SITE(73147)); ({ const Value t110445[] = {o_52339}; invoke(t110444, NM(496), SITE(73148), t110445, uint32_t(1)); }); });
}
}
for (Walk t110446(l_52330); t110446.next();) { Value o_52341 = t110446.now();
if (!truthy(get(o_52341, NM(523), SITE(73149)))) {
{
Value z2_52342 = ({ const Value t110447 = get(T4_52329, NM(4), SITE(73150)); ({ const Value t110448[] = {get(o_52341, NM(77), SITE(73151)), get(o_52341, NM(53), SITE(73152)), get(o_52341, NM(114), SITE(73153))}; invoke(t110447, NM(108), SITE(73154), t110448, uint32_t(3)); }); });
(void)({ const Value t110455 = ({ const Value t110449[] = {Value((less(get(o_52341, NM(114), SITE(73159)), Value(0.0), 1) ? ((num(({ const Value t110450 = T4_52329; ({ const Value t110451[] = {get(o_52341, NM(554), SITE(73155))}; invoke(t110450, NM(2734), SITE(73156), t110451, uint32_t(1)); }); })) - num(z2_52342)) + 0.85) : ({ Value t110454 = add(z2_52342, Value(0.85)); (num(t110454) - num(({ const Value t110452 = T4_52329; ({ const Value t110453[] = {get(o_52341, NM(554), SITE(73157))}; invoke(t110452, NM(2735), SITE(73158), t110453, uint32_t(1)); }); }))); }))), Value(0.0), Value(1.8)}; call(G.clamp4_220, undefined, t110449, uint32_t(3)); }); set(o_52341, NM(1291), t110455, SITE(73160)); t110455; });
}
}
}
Value z_52334 = add(Value(30.0), ({ const Value t110456[] = {q2_52325, get(T4_52329, NM(924), SITE(73161))}; call(G.oursAt_236, undefined, t110456, uint32_t(2)); }));
(void)({ const Value t110464 = (truthy(get(st4_52327, NM(854), SITE(73165))) ? Value((num(({ const Value t110457 = get(st4_52327, NM(1288), SITE(73162)); truthy(t110457) ? t110457 : Value(0.0); })) * 0.9)) : (less(v_52324, Value(2.0), 0) ? Value(0.0) : ({ const Value t110458[] = {Value((({ double t110463 = (num(({ const Value t110459 = T4_52329; ({ const Value t110460[] = {q2_52325}; invoke(t110459, NM(2734), SITE(73163), t110460, uint32_t(1)); }); })) - num(z_52334)); Jmax(t110463, (num(z_52334) - num(({ const Value t110461 = T4_52329; ({ const Value t110462[] = {q2_52325}; invoke(t110461, NM(2735), SITE(73164), t110462, uint32_t(1)); }); })))); }) + 0.85)), Value(0.0), Value(1.8)}; call(G.clamp4_220, undefined, t110458, uint32_t(3)); }))); set(self, NM(1291), t110464, SITE(73166)); t110464; });
return undefined;
}
// test 22404
Value w7890(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52685 = c[0]; Value z0_52686 = c[1]; Value z_52687 = c[2]; Value h4_52688 = c[3]; Value list5_52689 = c[4]; Value gap3_52690 = c[5]; 
double slack_52691 = 99.0; double first3_52692 = 0.0;
Value us_52693 = ({ const Value t111255 = list5_52689; ({ const Value t111256[] = {Value(function(w7891, "", 1, {self}, 2))}; invoke(t111255, NM(355), SITE(73998), t111256, uint32_t(1)); }); }); Value back5_52694 = (({ Value t111263 = ({ Value t111261; t111261 = ({ const Value t111262 = us_52693; if (t111262.none()) goto L111260; get(t111262, NM(75), SITE(74001)); }); L111260: t111261; }); equal(t111263, ({ 0.0; undefined; })); }) ? Value(99.0) : add(({ Value t111259 = get(us_52693, NM(75), SITE(73999)); add(t111259, ({ const Value t111257 = self; ({ const Value t111258[] = {o_52685, Value((num(z_52687) - num(z0_52686)))}; invoke(t111257, NM(2520), SITE(74000), t111258, uint32_t(2)); }); })); }), Value(0.45)));
for (Walk t111264(list5_52689); t111264.next();) { Value e_52696 = t111264.now();
{
if ((!equal(e_52696, us_52693) && less(get(e_52696, NM(1138), SITE(74002)), back5_52694, 1))) {
continue;
}
bool free4_52697 = (({ double t111265 = (num(z_52687) - num(h4_52688)); (t111265 >= (num(add(get(e_52696, NM(96), SITE(74003)), gap3_52690)) - 0.01)); }) || ({ Value t111266 = add(z_52687, h4_52688); less(t111266, Value(((num(get(e_52696, NM(95), SITE(74004))) - num(gap3_52690)) + 0.01)), 2); })); bool up6_52698 = less(z_52687, Value((num(({ Value t111267 = get(e_52696, NM(95), SITE(74005)); add(t111267, get(e_52696, NM(96), SITE(74006))); })) / 2.0)), 1); double d_52699 = (up6_52698 ? (num(add(add(get(e_52696, NM(96), SITE(74007)), h4_52688), Value(0.05))) - num(z0_52686)) : (num(z0_52686) - ((num(get(e_52696, NM(95), SITE(74008))) - num(h4_52688)) - 0.05)));
if ((free4_52697 && (d_52699 <= 0.0))) {
continue;
}
if (free4_52697) {
{
double s2_52701 = ({ double t111272 = ({ Value t111270 = get(e_52696, NM(1138), SITE(74009)); (num(t111270) - num(({ const Value t111268 = self; ({ const Value t111269[] = {o_52685, Value(d_52699), Value((num(z_52687) - num(z0_52686)))}; invoke(t111268, NM(2757), SITE(74010), t111269, uint32_t(3)); }); }))); }); (t111272 - num(({ const Value t111271[] = {o_52685}; call(G.tailOf_789, undefined, t111271, uint32_t(1)); }))); });
if ((s2_52701 >= 0.0)) {
{
if ((s2_52701 < slack_52691)) {
(void)(slack_52691 = s2_52701);
}
continue;
}
}
}
}
if (equal(e_52696, us_52693)) {
return null;
}
double into2_52700 = (less(z_52687, z0_52686, 1) ? (((num(get(e_52696, NM(95), SITE(74011))) - num(h4_52688)) - 0.1) - num(z0_52686)) : (((num(z0_52686) - num(get(e_52696, NM(96), SITE(74012)))) - num(h4_52688)) - 0.1));
if ((into2_52700 <= 0.0)) {
return null;
}
(void)(first3_52692 = ({ double t111276 = first3_52692; Jmax(t111276, (({ Value t111275 = add(get(e_52696, NM(1139), SITE(74013)), Value(0.05)); (num(t111275) - num(({ const Value t111273 = self; ({ const Value t111274[] = {o_52685, Value(into2_52700), Value((num(z_52687) - num(z0_52686)))}; invoke(t111273, NM(2757), SITE(74014), t111274, uint32_t(3)); }); }))); }) + 0.06)); }));
}
}
(void)({ const double t111277 = first3_52692; set(self, NM(457), Value(t111277), SITE(74015)); t111277; });
return (((slack_52691 < 0.0) || ({ double t111278 = first3_52692; (t111278 > slack_52691); })) ? null : Value(slack_52691));
}
// soft 22858
Value w7936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52957 = c[0]; Value t111881 = c[1]; if (t111881.undef()) t111881 = Value(1.0); Value dir_52958 = t111881; Value t111882 = c[2]; if (t111882.undef()) t111882 = Value(0.0); Value v_52959 = t111882; 
return Value((!truthy(get(({ const Value t111883 = get(get(self, NM(830), SITE(74592)), NM(80), SITE(74593)); ({ const Value t111884[] = {s2_52957}; invoke(t111883, NM(53), SITE(74594), t111884, uint32_t(1)); }); }), NM(453), SITE(74595))) && less(({ const Value t111885 = get(self, NM(830), SITE(74596)); ({ const Value t111886[] = {made(SHAPE(1346), {s2_52957, dir_52958, v_52959})}; invoke(t111885, NM(419), SITE(74597), t111886, uint32_t(1)); }); }), Value((-0.66)), 2)));
}
// pocket 24824
Value w8039(const Call& c) { Globals& G = *now_; (void)c;     Value t_53701 = c[0]; 
Value u_53702 = ({ const Value t114490[] = {t_53701, Value(13.0), Value(5.0), Value(1.0)}; call(G.tog_855, undefined, t114490, uint32_t(4)); });
return made(SHAPE(1365), {({ const Value t114491[] = {Value(0.05), Value((-0.03)), u_53702}; call(G.mix4_853, undefined, t114491, uint32_t(3)); }), Value(0.885), ({ Value t114494 = ({ const Value t114492[] = {Value((-0.07)), Value(0.0), u_53702}; call(G.mix4_853, undefined, t114492, uint32_t(3)); }); add(t114494, Value((0.008 * num(({ const Value t114493[] = {Value((num(t_53701) * 0.8))}; call(G.sin2_844, undefined, t114493, uint32_t(1)); }))))); }), listed({Value(0.035), Value((-0.4))}), listed({Value(0.07), Value((-0.42))}), Value(1.0), listed({listed({({ const Value t114495[] = {Value(0.17), Value(0.1), u_53702}; call(G.mix4_853, undefined, t114495, uint32_t(3)); }), Value(0.0)}), listed({({ const Value t114496[] = {Value((-0.03)), Value((-0.09)), u_53702}; call(G.mix4_853, undefined, t114496, uint32_t(3)); }), Value(0.0)})}), Value((0.05 * num(({ const Value t114497[] = {Value((num(t_53701) * 0.3))}; call(G.sin2_844, undefined, t114497, uint32_t(1)); }))))});
}
// tug 24959
Value w8104(const Call& c) { Globals& G = *now_; (void)c;     Value t_53790 = c[0]; 
return made(SHAPE(1389), {listed({Value(0.5), Value((-0.24))}), listed({Value(0.44), Value((-0.26))}), Value(((-0.34) + (0.06 * num(({ const Value t114655[] = {Value((num(t_53790) * 6.0))}; call(G.sin2_844, undefined, t114655, uint32_t(1)); }))))), Value(0.8), listed({listed({Value(0.3), Value(0.0)}), listed({Value(0.12), Value(0.0)})})});
}
// joint 25047
Value w8163(const Call& c) { Globals& G = *now_; (void)c;     Value a2_53853 = c[0]; Value b_53854 = c[1]; Value p_53855 = c[2]; Value q2_53856 = c[3]; Value s2_53857 = c[4]; 
double dx_53858 = ({ Value t114745 = element(b_53854, 0.0); (num(t114745) - num(element(a2_53853, 0.0))); }); double dy_53859 = ({ Value t114746 = element(b_53854, 1.0); (num(t114746) - num(element(a2_53853, 1.0))); }); Value d_53860 = ({ const Value t114748 = ({ const Value t114747[] = {Value(dx_53858), Value(dy_53859)}; call(G.hypot2_850, undefined, t114747, uint32_t(2)); }); truthy(t114748) ? t114748 : Value(0.000001); });
double top2_53861 = (num(add(p_53855, q2_53856)) * 0.999);
if (less(d_53860, Value(top2_53861), 1)) {
{
(void)(dx_53858 = ({ double t114749 = dx_53858; (t114749 * (top2_53861 / num(d_53860))); }));
(void)(dy_53859 = ({ double t114750 = dy_53859; (t114750 * (top2_53861 / num(d_53860))); }));
(void)(d_53860 = Value(top2_53861));
(void)(b_53854 = listed({({ Value t114751 = element(a2_53853, 0.0); add(t114751, Value(dx_53858)); }), ({ Value t114752 = element(a2_53853, 1.0); add(t114752, Value(dy_53859)); })}));
}
}
double u_53862 = ({ double t114756 = ({ double t114755 = ({ double t114753 = (num(p_53855) * num(p_53855)); (t114753 - (num(q2_53856) * num(q2_53856))); }); (t114755 + ({ Value t114754 = d_53860; (num(t114754) * num(d_53860)); })); }); (t114756 / (2.0 * num(d_53860))); }); Value v_53863 = ({ const Value t114757[] = {({ const Value t114758[] = {Value(0.0), Value(((num(p_53855) * num(p_53855)) - (u_53862 * u_53862)))}; call(G.max2_847, undefined, t114758, uint32_t(2)); })}; call(G.sqrt2_851, undefined, t114757, uint32_t(1)); });
return listed({listed({Value(({ Value t114762 = ({ Value t114760 = element(a2_53853, 0.0); add(t114760, Value((({ double t114759 = dx_53858; (t114759 / num(d_53860)); }) * u_53862))); }); (num(t114762) - ((({ double t114761 = dy_53859; (t114761 / num(d_53860)); }) * num(v_53863)) * num(s2_53857))); })), ({ Value t114766 = ({ Value t114764 = element(a2_53853, 1.0); add(t114764, Value((({ double t114763 = dy_53859; (t114763 / num(d_53860)); }) * u_53862))); }); add(t114766, Value(((({ double t114765 = dx_53858; (t114765 / num(d_53860)); }) * num(v_53863)) * num(s2_53857)))); })}), b_53854});
}
// ready 27972
Value w8196(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54035 = c[0]; 
if (!truthy(get(q2_54035, NM(1215), SITE(77775)))) {
{
(void)({ const double t115034 = 1.0; set(q2_54035, NM(1215), Value(t115034), SITE(77776)); t115034; });
(void)({ const Value t115038 = ({ const Value t115035[] = {(truthy(get(q2_54035, NM(781), SITE(77779))) ? ({ const Value t115036[] = {get(q2_54035, NM(769), SITE(77777)), Value(1.0), Value(7.0), Value((-0.009)), Value(0.062)}; call(G.furry_929, undefined, t115036, uint32_t(5)); }) : ({ const Value t115037[] = {get(q2_54035, NM(769), SITE(77778)), Value(0.55)}; call(G.smooth_881, undefined, t115037, uint32_t(2)); }))}; call(G.P6_926, undefined, t115035, uint32_t(1)); }); set(q2_54035, NM(601), t115038, SITE(77780)); t115038; });
(void)({ const Value t115042 = ({ const Value t115039[] = {(truthy(get(q2_54035, NM(781), SITE(77783))) ? ({ const Value t115040[] = {get(q2_54035, NM(111), SITE(77781)), Value(1.0), Value(11.0), Value((-0.009)), Value(0.062)}; call(G.furry_929, undefined, t115040, uint32_t(5)); }) : ({ const Value t115041[] = {get(q2_54035, NM(111), SITE(77782)), Value(0.55)}; call(G.smooth_881, undefined, t115041, uint32_t(2)); }))}; call(G.P6_926, undefined, t115039, uint32_t(1)); }); set(q2_54035, NM(770), t115042, SITE(77784)); t115042; });
(void)({ const Value t115045 = ({ const Value t115043[] = {({ const Value t115044[] = {get(q2_54035, NM(2810), SITE(77785)), Value(0.55)}; call(G.smooth_881, undefined, t115044, uint32_t(2)); })}; call(G.P6_926, undefined, t115043, uint32_t(1)); }); set(q2_54035, NM(200), t115045, SITE(77786)); t115045; });
(void)({ const Value t115047 = ({ const Value t115046[] = {get(q2_54035, NM(644), SITE(77787))}; call(G.P6_926, undefined, t115046, uint32_t(1)); }); set(q2_54035, NM(283), t115047, SITE(77788)); t115047; });
(void)({ const Value t115050 = ({ const Value t115049 = get(q2_54035, NM(781), SITE(77789)); !truthy(t115049) ? t115049 : ({ const Value t115048[] = {G.RUFF_935}; call(G.P6_926, undefined, t115048, uint32_t(1)); }); }); set(q2_54035, NM(90), t115050, SITE(77790)); t115050; });
}
}
return q2_54035;
}
// edge 29325
Value w8276(const Call& c) { Globals& G = *now_; (void)c;     Value d_54356 = c[0]; Value side7_54357 = c[1]; 
return Value((30.0 - num(({ const Value t115669[] = {({ Value t115673 = ({ const Value t115670[] = {d_54356, get(G.STOP_672, NM(854), SITE(78206))}; call(G.lat_1005, undefined, t115670, uint32_t(2)); }); add(t115673, Value((2.2 * (({ Value t115672 = ({ const Value t115671[] = {d_54356}; call(G.abs4_992, undefined, t115671, uint32_t(1)); }); less(t115672, Value((num(get(G.STOP_672, NM(100), SITE(78207))) - 4.0)), 0); }) ? 1.0 : 0.0)))); }), ({ const Value t115674[] = {d_54356, add(get(G.STOP_672, NM(854), SITE(78208)), side7_54357)}; call(G.lat_1005, undefined, t115674, uint32_t(2)); })}; call(G.max5_996, undefined, t115669, uint32_t(2)); }))));
}
// ease3 29543
Value w8304(const Call& c) { Globals& G = *now_; (void)c;     Value x_54436 = c[0]; Value a2_54437 = c[1]; Value b_54438 = c[2]; 
(void)(x_54436 = ({ const Value t115832[] = {Value(({ double t115833 = (num(x_54436) - num(a2_54437)); (t115833 / (num(b_54438) - num(a2_54437))); }))}; call(G.clamp5_1047, undefined, t115832, uint32_t(1)); }));
return Value(({ double t115835 = ({ Value t115834 = x_54436; (num(t115834) * num(x_54436)); }); (t115835 * (3.0 - (2.0 * num(x_54436)))); }));
}
// hash2 29548
Value w8305(const Call& c) { (void)c;     Value l_54439 = restArgs(c, 0); 
double h4_54440 = 2166136261.0;
for (Walk t115836(l_54439); t115836.next();) { Value v_54441 = t115836.now();
{
(void)(h4_54440 = ({ double t115837 = h4_54440; double(i32(t115837) ^ i32((double(i32((num(v_54441) * 7919.0)) | i32(0.0)) + 2654435769.0))); }));
(void)(h4_54440 = Jimul(({ double t115838 = h4_54440; double(i32(t115838) ^ i32(double(u32(h4_54440) >> (u32(15.0) & 31)))); }), 2246822507.0));
(void)(h4_54440 = ({ double t115839 = h4_54440; double(i32(t115839) ^ i32(double(u32(h4_54440) >> (u32(13.0) & 31)))); }));
}
}
return Value((double(u32(h4_54440) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 30508
Value w8365(const Call& c) { (void)c;     Value g_54628 = c[0]; 
return get(g_54628, NM(82), SITE(78973));
}
// function 35946
Value w8530(const Call& c) { (void)c;     Value a2_55173 = c[0]; 
return ({ const Value t119377 = a2_55173; ({ const Value t119378[] = {Value(1.0)}; invoke(t119377, NM(924), SITE(81181), t119378, uint32_t(1)); }); });
}
// hx4 36994
Value w8580(const Call& c) { (void)c;     Value s2_55322 = c[0]; 
return ({ const Value t120170 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t120171[] = {Value(function(w8581, "", 1, {s2_55322}, 2))}; invoke(t120170, NM(16), SITE(81750), t120171, uint32_t(1)); }); });
}
// front 37461
Value w8634(const Call& c) { (void)c; Value self = c.self;  const Value g_55499 = c.fn->held_()[0];   
return ({ Value t120783 = get(self, NM(7), SITE(82271)); add(t120783, Value(({ double t120782 = (num(get(g_55499, NM(58), SITE(82272))) / 2.0); (t120782 * num(({ const Value t120781 = get(g_55499, NM(114), SITE(82273)); truthy(t120781) ? t120781 : Value(1.0); }))); }))); });
}
// step 37503
Value w8643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55518 = c[0]; 
(void)({ const Value t120848 = self; const Value t120850 = get(t120848, NM(122), SITE(82320)); const Value t120851 = add(t120850, dt_55518); set(t120848, NM(122), t120851, SITE(82321)); t120851; });
for (Walk t120852(({ Arr* t120853 = array(1); spread(t120853, get(self, NM(1494), SITE(82322))); Value{t120853}; })); t120852.next();) { Value q2_55519 = t120852.now();
if (truthy(({ const bool t120856 = !truthy(get(q2_55519, NM(860), SITE(82323))); !t120856 ? Value(t120856) : get(({ const Value t120854 = get(q2_55519, NM(942), SITE(82324)); ({ const Value t120855[] = {dt_55518}; invoke(t120854, NM(494), SITE(82325), t120855, uint32_t(1)); }); }), NM(860), SITE(82326)); }))) {
(void)({ const bool t120857 = true; set(q2_55519, NM(860), Value(t120857), SITE(82327)); t120857; });
}
}
(void)({ const Value t120860 = ({ const Value t120858 = get(self, NM(1494), SITE(82328)); ({ const Value t120859[] = {Value(function(w8644, "", 1, {}, 2))}; invoke(t120858, NM(52), SITE(82329), t120859, uint32_t(1)); }); }); set(self, NM(1494), t120860, SITE(82330)); t120860; });
for (Walk t120861(get(self, NM(183), SITE(82331))); t120861.next();) { Value a2_55521 = t120861.now();
{
if (less(get(a2_55521, NM(635), SITE(82332)), Value(0.0), 0)) {
(void)({ const double t120862 = 0.0; set(a2_55521, NM(635), Value(t120862), SITE(82333)); t120862; });
}
(void)({ const Value t120863 = a2_55521; const Value t120865 = get(t120863, NM(122), SITE(82334)); const Value t120866 = add(t120865, dt_55518); set(t120863, NM(122), t120866, SITE(82335)); t120866; });
if (truthy(({ const Value t120869 = ({ const Value t120867 = get(a2_55521, NM(946), SITE(82336)); !truthy(t120867) ? t120867 : Value(!truthy(get(a2_55521, NM(2835), SITE(82337)))); }); !truthy(t120869) ? t120869 : ({ Value t120868 = G.FOWL_915; element(t120868, get(a2_55521, NM(946), SITE(82338))); }); }))) {
{
double v_55522 = (less(dt_55518, Value(0.0), 1) ? (num(({ const Value t120870[] = {Value(({ Value t120874 = ({ const Value t120871 = get(a2_55521, NM(635), SITE(82339)); truthy(t120871) ? t120871 : Value(0.0); }); (num(t120874) - num(({ const Value t120873 = ({ const Value t120872 = get(a2_55521, NM(2846), SITE(82340)); !t120872.none() ? t120872 : get(a2_55521, NM(635), SITE(82341)); }); !t120873.none() ? t120873 : Value(0.0); }))); }))}; call(G.abs7_1162, undefined, t120870, uint32_t(1)); })) / num(dt_55518)) : 0.0);
(void)({ const Value t120878 = ({ const Value t120875[] = {({ Value t120877 = ({ const Value t120876 = get(a2_55521, NM(581), SITE(82342)); truthy(t120876) ? t120876 : Value(0.0); }); add(t120877, Value(((v_55522 > 0.4) ? (num(dt_55518) / 0.15) : ((-num(dt_55518)) / 0.4)))); })}; call(G.clamp6_1166, undefined, t120875, uint32_t(1)); }); set(a2_55521, NM(581), t120878, SITE(82343)); t120878; });
if (truthy(get(a2_55521, NM(581), SITE(82344)))) {
{
(void)({ const Value t120883 = ({ Value t120882 = ({ const Value t120879 = get(a2_55521, NM(820), SITE(82345)); truthy(t120879) ? t120879 : Value(0.0); }); add(t120882, Value(({ double t120881 = (num(dt_55518) * G.TAU19_1165); (t120881 * num(get(({ Value t120880 = G.FOWL_915; element(t120880, get(a2_55521, NM(946), SITE(82346))); }), NM(2467), SITE(82347)))); }))); }); set(a2_55521, NM(820), t120883, SITE(82348)); t120883; });
(void)({ const double t120884 = ((v_55522 > 0.4) ? 1.0 : 0.0); set(a2_55521, NM(131), Value(t120884), SITE(82349)); t120884; });
}
}
}
}
(void)({ const Value t120886 = ({ const Value t120885 = get(a2_55521, NM(635), SITE(82350)); truthy(t120885) ? t120885 : Value(0.0); }); set(a2_55521, NM(2846), t120886, SITE(82351)); t120886; });
if (truthy(({ const Value t120887 = get(a2_55521, NM(957), SITE(82352)); !truthy(t120887) ? t120887 : Value(!truthy(get(a2_55521, NM(470), SITE(82353)))); }))) {
(void)({ const Value t120888 = self; ({ const Value t120889[] = {a2_55521, dt_55518}; invoke(t120888, NM(2468), SITE(82354), t120889, uint32_t(2)); }); });
}
}
}
(void)({ const Value t120892 = ({ const Value t120890 = get(self, NM(183), SITE(82355)); ({ const Value t120891[] = {Value(function(w8645, "", 1, {}, 2))}; invoke(t120890, NM(52), SITE(82356), t120891, uint32_t(1)); }); }); set(self, NM(183), t120892, SITE(82357)); t120892; });
if (((less(get(self, NM(122), SITE(82358)), Value(420.0), 1) && !truthy(get(get(self, NM(890), SITE(82359)), NM(419), SITE(82360)))) && !truthy(get(get(self, NM(890), SITE(82361)), NM(94), SITE(82362))))) {
(void)({ const Value t120893 = Value(array()); set(self, NM(1494), t120893, SITE(82363)); t120893; });
}
return Value(less(lengthOf(get(self, NM(1494), SITE(82364)), SITE(82365)), Value(0.0), 1));
}
// trip 37701
Value w8659(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_55599 = c[0]; 
if (truthy(({ const Value t121198 = ({ const Value t121194 = get(self, NM(1734), SITE(82669)); truthy(t121194) ? t121194 : Value(!truthy(get(self, NM(846), SITE(82670)))); }); truthy(t121198) ? t121198 : Value(!equal(({ Value t121196; t121196 = ({ const Value t121197 = get(self, NM(929), SITE(82671)); if (t121197.none()) goto L121195; get(t121197, NM(56), SITE(82672)); }); L121195: t121196; }), TX(41))); }))) {
return Value(false);
}
Value S37_55600 = ({ const Value t121200 = ({ const Value t121199[] = {self, made(SHAPE(1464), {TX(633), Value((-1.0)), Value(true)}), made(SHAPE(197), {get(get(self, NM(846), SITE(82673)), NM(7), SITE(82674)), get(get(self, NM(846), SITE(82675)), NM(108), SITE(82676))})}; construct(G.Scene_1176, t121199, uint32_t(3)); }); set(self, NM(1734), t121200, SITE(82677)); t121200; });
(void)({ const Value t121201 = kind3_55599; set(S37_55600, NM(56), t121201, SITE(82678)); t121201; });
(void)({ const Value t121202 = self; ({ const Value t121203[] = {S37_55600, ({ const Value t121204[] = {S37_55600, kind3_55599}; call(G.trip_6061, undefined, t121204, uint32_t(2)); })}; invoke(t121202, NM(336), SITE(82679), t121203, uint32_t(2)); }); });
return Value(true);
}
// deep4 37933
Value f8714(Value a2_55769, Value c2_55770, Value P14_55752, Value b_55766) { Globals& G = *now_; 
double X_55771 = ({ Value t121613 = add(a2_55769, P14_55752); (num(t121613) - num(get(b_55766, NM(7), SITE(83097)))); }); double Y_55772 = ({ double t121614 = (30.0 - num(c2_55770)); (t121614 - num(get(b_55766, NM(8), SITE(83098)))); });
return ({ const Value t121615[] = {Value(({ Value t121618 = ({ const Value t121616[] = {Value(({ double t121617 = (X_55771 * num(get(b_55766, NM(128), SITE(83099)))); (t121617 + (Y_55772 * num(get(b_55766, NM(77), SITE(83100))))); }))}; call(G.abs7_1162, undefined, t121616, uint32_t(1)); }); (num(t121618) - num(get(b_55766, NM(95), SITE(83101)))); })), Value(({ Value t121621 = ({ const Value t121619[] = {Value(({ double t121620 = (Y_55772 * num(get(b_55766, NM(128), SITE(83102)))); (t121620 - (X_55771 * num(get(b_55766, NM(77), SITE(83103))))); }))}; call(G.abs7_1162, undefined, t121619, uint32_t(1)); }); (num(t121621) - num(get(b_55766, NM(96), SITE(83104)))); }))}; call(G.max8_1161, undefined, t121615, uint32_t(2)); });
}
// function 38618
Value w8823(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value st4_56433 = c.fn->held_()[0];  const Value t122780 = listOf(c[0]); Value k2_56449 = element(t122780, 0.0); 
Value K2_56450 = element(G.KIND7_1188, k2_56449);
return Value((((!truthy(({ const Value t122781 = get(self, NM(1271), SITE(83832)); ({ const Value t122782[] = {k2_56449}; invoke(t122781, NM(277), SITE(83833), t122782, uint32_t(1)); }); })) && (truthy(get(K2_56450, NM(989), SITE(83838))) ? (({ Value t122783 = get(st4_56433, NM(203), SITE(83834)); less(t122783, Value((equal(k2_56449, TX(6822)) ? 1.1 : 0.35)), 0); }) && less(get(st4_56433, NM(103), SITE(83835)), Value(0.1), 0)) : (less(get(st4_56433, NM(203), SITE(83836)), Value(0.5), 0) && less(get(st4_56433, NM(103), SITE(83837)), Value(0.3), 0)))) && ((!equal(k2_56449, TX(1825)) || less(get(st4_56433, NM(280), SITE(83839)), Value(0.25), 1)) || (less(get(st4_56433, NM(1359), SITE(83840)), Value(0.3), 0) && less(get(st4_56433, NM(1359), SITE(83841)), Value(0.05), 1)))) && ((!equal(k2_56449, TX(6499)) && !equal(k2_56449, TX(6823))) || less(get(st4_56433, NM(1359), SITE(83842)), Value(0.55), 1))));
}
// hills 41286
Value w8898(const Call& c) { (void)c;     Value x_56805 = c[0]; Value w_56806 = c[1]; Value h4_56807 = c[2]; Value y_56808 = c[3]; Value a2_56809 = c[4]; Value col_56810 = c[5]; Value r_56811 = c[6]; 
(void)({ const Value t123744 = col_56810; set(x_56805, NM(25), t123744, SITE(84596)); t123744; });
(void)({ const Value t123745 = x_56805; invoke(t123745, NM(159), SITE(84597), nullptr, uint32_t(0)); });
(void)({ const Value t123746 = x_56805; ({ const Value t123747[] = {Value(0.0), h4_56807}; invoke(t123746, NM(166), SITE(84598), t123747, uint32_t(2)); }); });
{ double i_56812 = 0.0;
for (; (i_56812 <= 24.0); (i_56812 = (i_56812 + 1.0))) {
(void)({ const Value t123749 = x_56805; ({ const Value t123750[] = {Value(((num(w_56806) * i_56812) / 24.0)), Value(({ double t123752 = (num(h4_56807) * num(y_56808)); (t123752 + ({ double t123751 = (num(a2_56809) * num(h4_56807)); (t123751 * (num(call(r_56811, undefined, nullptr, uint32_t(0))) - 0.5)); })); }))}; invoke(t123749, NM(165), SITE(84599), t123750, uint32_t(2)); }); });
} }
(void)({ const Value t123753 = x_56805; ({ const Value t123754[] = {w_56806, h4_56807}; invoke(t123753, NM(165), SITE(84600), t123754, uint32_t(2)); }); });
(void)({ const Value t123755 = x_56805; invoke(t123755, NM(161), SITE(84601), nullptr, uint32_t(0)); });
return undefined;
}
// pizza 46166
Value w9071(const Call& c) { Globals& G = *now_; (void)c;      
return G.pizza_1531;
}
// function 46286
Value w9111(const Call& c) { (void)c;   const double x_57271 = num(c.fn->held_()[0]);  Value t_57289 = c[0]; 
return Value((less(Value(x_57271), get(t_57289, NM(77), SITE(85127)), 1) && less(Value(x_57271), get(t_57289, NM(75), SITE(85128)), 0)));
}
// mouth 46538
Value w9165(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value N8_57556 = c[0]; Value S03_57557 = c[1]; Value line8_57558 = c[2]; Value area5_57559 = c[3]; 
Value w_57560 = get(self, NM(4), SITE(85332));
for (Walk t125227(get(N8_57556, NM(944), SITE(85333))); t125227.next();) { Value i_57561 = t125227.now();
for (Walk t125228(listed({Value((-1.0)), Value(1.0)})); t125228.next();) { Value d_57562 = t125228.now();
{
Value e_57563 = ({ Value t125229 = get(i_57561, NM(77), SITE(85334)); add(t125229, Value((num(d_57562) * num(get(G.STOP_672, NM(100), SITE(85335)))))); }); Value a2_57564 = ({ const Value t125230[] = {e_57563, Value((num(e_57563) - (num(d_57562) * 46.0)))}; call(G.min9_1344, undefined, t125230, uint32_t(2)); }); Value b_57565 = ({ const Value t125231[] = {e_57563, Value((num(e_57563) - (num(d_57562) * 46.0)))}; call(G.max9_1345, undefined, t125231, uint32_t(2)); });
if ((less(b_57565, S03_57557, 0) || less(a2_57564, add(S03_57557, Value(G.CELL7_1338)), 3))) {
continue;
}
Value p_57566 = Value(array());
{ Value X_57567 = ({ const Value t125233[] = {a2_57564, S03_57557}; call(G.max9_1345, undefined, t125233, uint32_t(2)); });
for (; ({ Value t125235 = X_57567; less(t125235, add(({ const Value t125234[] = {b_57565, add(S03_57557, Value(G.CELL7_1338))}; call(G.min9_1344, undefined, t125234, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_57567 = add(X_57567, Value(5.0)))) {
(void)({ const Value t125236 = p_57566; ({ const Value t125237[] = {listed({X_57567, Value((({ Value t125241 = ({ const Value t125238[] = {({ const Value t125239 = w_57560; ({ const Value t125240[] = {X_57567}; invoke(t125239, NM(116), SITE(85336), t125240, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t125238, uint32_t(1)); }); (num(t125241) - G.OURS_228); }) + 0.1))})}; invoke(t125236, NM(2), SITE(85337), t125237, uint32_t(1)); }); });
} }
(void)({ const Value t125242[] = {p_57566, Value(0.07), Value(0.5)}; call(line8_57558, undefined, t125242, uint32_t(3)); });
for (Walk t125243(listed({Value((-G.TRACK_255)), Value(G.TRACK_255)})); t125243.next();) { Value u_57568 = t125243.now();
for (Walk t125244(listed({Value(0.0), Value(0.55)})); t125244.next();) { Value v_57569 = t125244.now();
{
Value q2_57570 = Value(array());
{ Value X_57571 = ({ const Value t125246[] = {Value((num(a2_57564) - 24.0)), S03_57557}; call(G.max9_1345, undefined, t125246, uint32_t(2)); });
for (; ({ Value t125248 = X_57571; less(t125248, add(({ const Value t125247[] = {add(b_57565, Value(24.0)), add(S03_57557, Value(G.CELL7_1338))}; call(G.min9_1344, undefined, t125247, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_57571 = add(X_57571, Value(5.0)))) {
{
double o_57572 = (num(u_57568) - ({ Value t125252 = ({ const Value t125249[] = {Value(({ double t125251 = ({ Value t125250 = X_57571; (num(t125250) - ((num(v_57569) * 12.0) * num(d_57562))); }); (t125251 - num(get(i_57561, NM(77), SITE(85338)))); }))}; call(G.slip_677, undefined, t125249, uint32_t(1)); }); (num(t125252) * num(get(G.STOP_672, NM(854), SITE(85339)))); }));
if (((o_57572 > (({ Value t125256 = ({ const Value t125253[] = {({ const Value t125254 = w_57560; ({ const Value t125255[] = {X_57571}; invoke(t125254, NM(116), SITE(85340), t125255, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t125253, uint32_t(1)); }); (num(t125256) - G.OURS_228); }) + 0.15)) && less(({ const Value t125257[] = {Value(({ double t125259 = ({ Value t125258 = X_57571; (num(t125258) - ((num(v_57569) * 12.0) * num(d_57562))); }); (t125259 - num(get(i_57561, NM(77), SITE(85341)))); }))}; call(G.slip_677, undefined, t125257, uint32_t(1)); }), Value(0.0005), 1))) {
(void)({ const Value t125260 = q2_57570; ({ const Value t125261[] = {listed({X_57571, Value(o_57572)})}; invoke(t125260, NM(2), SITE(85342), t125261, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t125262[] = {q2_57570, Value(0.34), Value(0.9), made(SHAPE(1520), {Value(1.0)})}; call(line8_57558, undefined, t125262, uint32_t(4)); });
}
}
}
}
}
}
return undefined;
}
// drop 48023
Value w9280(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_58394 = c[0]; Value q2_58395 = c[1]; 
(void)({ const Value t126515 = get(self, NM(440), SITE(85758)); ({ const Value t126516[] = {key7_58394}; invoke(t126515, NM(496), SITE(85759), t126516, uint32_t(1)); }); });
if (truthy(get(q2_58395, NM(494), SITE(85760)))) {
{
(void)({ const Value t126517 = get(self, NM(440), SITE(85761)); ({ const Value t126518[] = {get(get(q2_58395, NM(494), SITE(85762)), NM(193), SITE(85763))}; invoke(t126517, NM(496), SITE(85764), t126518, uint32_t(1)); }); });
(void)({ const Value t126519 = self; ({ const Value t126520[] = {get(q2_58395, NM(494), SITE(85765))}; invoke(t126519, NM(470), SITE(85766), t126520, uint32_t(1)); }); });
(void)({ const Value t126521 = null; set(q2_58395, NM(494), t126521, SITE(85767)); t126521; });
}
}
(void)({ const Value t126522 = self; ({ const Value t126523[] = {q2_58395}; invoke(t126522, NM(470), SITE(85768), t126523, uint32_t(1)); }); });
return undefined;
}
// course 48660
Value w9306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_58515 = c[0]; Value rate_58516 = c[1]; 
double w_58517 = ({ double t126898 = (num(dt_58515) / 3600.0); (t126898 * num(({ const Value t126897[] = {rate_58516, Value(6.0), Value(16.0)}; call(G.clamp4_220, undefined, t126897, uint32_t(3)); }))); });
(void)({ const Value t126899 = self; const Value t126901 = get(t126899, NM(2890), SITE(86162)); const Value t126902 = add(t126901, Value(w_58517)); set(t126899, NM(2890), t126902, SITE(86163)); t126902; });
if (({ Value t126903 = get(self, NM(2890), SITE(86164)); less(t126903, get(self, NM(494), SITE(86165)), 0); })) {
{
if ((((equal(get(self, NM(939), SITE(86166)), TX(6933)) || equal(get(self, NM(939), SITE(86167)), TX(6934))) && !truthy(({ const Value t126904 = self; ({ const Value t126905[] = {get(self, NM(939), SITE(86168))}; invoke(t126904, NM(2749), SITE(86169), t126905, uint32_t(1)); }); }))) && less(get(self, NM(853), SITE(86170)), Value(1.0), 3))) {
(void)({ const double t126907 = ({ Value t126906 = get(self, NM(494), SITE(86171)); Jmin(num(t126906), num(add(get(self, NM(2890), SITE(86172)), Value(0.4)))); }); set(self, NM(494), Value(t126907), SITE(86173)); t126907; });
}
return undefined;
}
}
Value k_58518 = ({ const Value t126908 = self; invoke(t126908, NM(2468), SITE(86174), nullptr, uint32_t(0)); }); Value c2_58519 = ({ const Value t126909 = element(G.COURSE_1454, k_58518); truthy(t126909) ? t126909 : get(G.COURSE_1454, NM(2899), SITE(86175)); }); double come_58520 = ({ double t126912 = ({ Value t126911 = get(c2_58519, NM(2822), SITE(86176)); (num(t126911) * (0.8 + (0.5 * num(({ const Value t126910 = self; invoke(t126910, NM(1269), SITE(86177), nullptr, uint32_t(0)); }))))); }); (t126912 * ((equal(get(self, NM(939), SITE(86178)), TX(6933)) || equal(get(self, NM(939), SITE(86179)), TX(6934))) ? 0.8 : 1.0)); });
(void)({ const Value t126918 = ({ Value t126917 = ({ Value t126913 = add(get(self, NM(2890), SITE(86180)), Value(come_58520)); add(t126913, get(c2_58519, NM(95), SITE(86181))); }); add(t126917, Value(({ double t126916 = ({ Value t126914 = get(c2_58519, NM(96), SITE(86182)); (num(t126914) - num(get(c2_58519, NM(95), SITE(86183)))); }); (t126916 * num(({ const Value t126915 = self; invoke(t126915, NM(1269), SITE(86184), nullptr, uint32_t(0)); }))); }))); }); set(self, NM(494), t126918, SITE(86185)); t126918; });
(void)({ const Value t126919 = self; ({ const Value t126920[] = {k_58518, Value(((come_58520 * 3600.0) / num(({ const Value t126921[] = {rate_58516, Value(6.0), Value(16.0)}; call(G.clamp4_220, undefined, t126921, uint32_t(3)); }))))}; invoke(t126919, NM(363), SITE(86186), t126920, uint32_t(2)); }); });
return undefined;
}
// fly 49233
Value w9347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58739 = c[0]; Value e_58740 = c[1]; 
Value R3_58741 = ({ Value t127768 = G.RATES2_1469; element(t127768, get(e_58740, NM(135), SITE(86990))); }); const Value t127769 = K_58739; needObject(t127769); Value c2_58742 = get(t127769, NM(128), SITE(86991)); double m3_58743 = ({ Value t127771 = get(K_58739, NM(181), SITE(86992)); (num(t127771) / num(({ Value t127770 = get(e_58740, NM(108), SITE(86993)); add(t127770, get(K_58739, NM(285), SITE(86994))); }))); }); Value t_58744 = get(e_58740, NM(122), SITE(86995)); Value x_58745 = ({ const Value t127772 = K_58739; ({ const Value t127773[] = {get(e_58740, NM(83), SITE(86996)), get(e_58740, NM(108), SITE(86997))}; invoke(t127772, NM(296), SITE(86998), t127773, uint32_t(2)); }); }); double hop2_58746 = (truthy(get(R3_58741, NM(819), SITE(87004))) ? ({ double t127775 = std::fabs(std::sin(num(({ double t127774 = (num(t_58744) * 2.6); add(Value(t127774), get(e_58740, NM(49), SITE(86999))); })))); (t127775 * num(get(R3_58741, NM(819), SITE(87000)))); }) : ({ double t127779 = ({ Value t127777 = get(e_58740, NM(182), SITE(87001)); (num(t127777) * (0.8 + (0.35 * num(({ const Value t127776[] = {get(e_58740, NM(49), SITE(87002)), Value(5.0), Value((num(t_58744) * 0.5))}; call(G.noise_225, undefined, t127776, uint32_t(3)); }))))); }); (t127779 + (0.5 * std::sin(num(({ double t127778 = (num(t_58744) * 1.4); add(Value(t127778), get(e_58740, NM(49), SITE(87003))); }))))); }));
if ((less(x_58745, Value((num(get(get(K_58739, NM(82), SITE(87005)), NM(7), SITE(87006))) - (6.0 * m3_58743))), 0) || less(x_58745, add(get(K_58739, NM(300), SITE(87007)), Value((6.0 * m3_58743))), 1))) {
return undefined;
}
Value y_58747 = ({ const Value t127780 = K_58739; ({ const Value t127781[] = {add(({ const Value t127782 = self; ({ const Value t127783[] = {K_58739, get(e_58740, NM(83), SITE(87008)), get(e_58740, NM(108), SITE(87009))}; invoke(t127782, NM(364), SITE(87010), t127783, uint32_t(3)); }); }), Value(Jmax(0.0, hop2_58746))), get(e_58740, NM(108), SITE(87011))}; invoke(t127780, NM(297), SITE(87012), t127781, uint32_t(2)); }); }); Value P14_58748 = Value(function(w9348, "P14", 1, {K_58739, e_58740, self}, 2)); Value ink_58749 = get(K_58739, NM(239), SITE(87013));
if (equal(get(e_58740, NM(135), SITE(87014)), TX(547))) {
{
(void)({ const Value t127785 = ({ const Value t127784[] = {listed({Value(222.0), Value(226.0), Value(228.0)})}; call(P14_58748, undefined, t127784, uint32_t(1)); }); set(c2_58742, NM(158), t127785, SITE(87015)); t127785; });
(void)({ const double t127786 = 1.5; set(c2_58742, NM(162), Value(t127786), SITE(87016)); t127786; });
(void)({ const Value t127787 = c2_58742; invoke(t127787, NM(159), SITE(87017), nullptr, uint32_t(0)); });
(void)({ const Value t127788 = K_58739; ({ const Value t127789[] = {c2_58742, x_58745, y_58747, Value(Jmax(4.0, (0.7 * m3_58743))), Value((num(t_58744) * 13.0)), Value(1.0), Value((0.5 * std::sin((num(t_58744) * 3.0)))), Value(1.0)}; invoke(t127788, NM(1483), SITE(87018), t127789, uint32_t(8)); }); });
(void)({ const Value t127790 = c2_58742; invoke(t127790, NM(163), SITE(87019), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(get(e_58740, NM(135), SITE(87020)), TX(451))) {
{
(void)({ const Value t127791 = c2_58742; invoke(t127791, NM(31), SITE(87021), nullptr, uint32_t(0)); });
(void)({ const Value t127792 = c2_58742; ({ const Value t127793[] = {x_58745, y_58747}; invoke(t127792, NM(180), SITE(87022), t127793, uint32_t(2)); }); });
(void)({ const Value t127794 = c2_58742; ({ const Value t127795[] = {Value(({ double t127797 = (0.22 * std::sin(num(({ double t127796 = (num(t_58744) * 0.7); add(Value(t127796), get(e_58740, NM(49), SITE(87023))); })))); (t127797 + (0.1 * std::sin((num(t_58744) * 1.9)))); }))}; invoke(t127794, NM(556), SITE(87024), t127795, uint32_t(1)); }); });
(void)({ const Value t127798 = K_58739; ({ const Value t127799[] = {c2_58742, TX(451), Value(0.0), Value((1.0 * m3_58743)), Value(m3_58743), made(SHAPE(1555), {Value((-num(get(e_58740, NM(644), SITE(87025))))), Value((std::sin((num(t_58744) * 0.8)) * 0.55)), Value((0.1 + (0.05 * std::sin((num(t_58744) * 7.5))))), ({ const Value t127800[] = {listed({Value(142.0), Value(100.0), Value(74.0)})}; call(P14_58748, undefined, t127800, uint32_t(1)); }), ({ const Value t127801[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P14_58748, undefined, t127801, uint32_t(1)); }), ({ const Value t127802[] = {listed({Value(222.0), Value(216.0), Value(204.0)})}; call(P14_58748, undefined, t127802, uint32_t(1)); }), ({ const Value t127803[] = {listed({Value(216.0), Value(206.0), Value(184.0)})}; call(P14_58748, undefined, t127803, uint32_t(1)); }), ({ const Value t127804[] = {listed({Value(202.0), Value(162.0), Value(78.0)})}; call(P14_58748, undefined, t127804, uint32_t(1)); }), ink_58749, Value((num(t_58744) * 1.6)), Value(0.8)})}; invoke(t127798, NM(1484), SITE(87026), t127799, uint32_t(6)); }); });
(void)({ const Value t127805 = c2_58742; invoke(t127805, NM(38), SITE(87027), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t127806 = c2_58742; invoke(t127806, NM(31), SITE(87028), nullptr, uint32_t(0)); });
(void)({ const Value t127807 = c2_58742; ({ const Value t127808[] = {x_58745, y_58747}; invoke(t127807, NM(180), SITE(87029), t127808, uint32_t(2)); }); });
{
Value b_58751 = ({ const Value t127810 = ({ Value t127809 = G.BIG2_1470; element(t127809, get(e_58740, NM(135), SITE(87030))); }); truthy(t127810) ? t127810 : Value(1.0); }); double M7_58752 = (m3_58743 * num(b_58751));
(void)({ const Value t127811 = c2_58742; ({ const Value t127812[] = {Value(M7_58752), Value((-M7_58752))}; invoke(t127811, NM(155), SITE(87031), t127812, uint32_t(2)); }); });
(void)({ const double t127813 = (Jmin(1.0, (M7_58752 / 22.0)) / M7_58752); set(c2_58742, NM(162), Value(t127813), SITE(87032)); t127813; });
}
(void)({ const Value t127815 = ({ const Value t127814 = TX(82); set(c2_58742, NM(157), t127814, SITE(87033)); t127814; }); set(c2_58742, NM(156), t127815, SITE(87034)); t127815; });
(void)({ const Value t127816 = ink_58749; set(c2_58742, NM(158), t127816, SITE(87035)); t127816; });
(void)({ const Value t127817 = self; const Value t127818 = element(t127817, get(e_58740, NM(135), SITE(87036))); ({ const Value t127819[] = {K_58739, e_58740, c2_58742, P14_58748, t_58744, Value(m3_58743)}; call(t127818, t127817, t127819, uint32_t(6)); }); });
(void)({ const Value t127820 = c2_58742; invoke(t127820, NM(38), SITE(87037), nullptr, uint32_t(0)); });
if (truthy(({ const Value t127821 = get(R3_58741, NM(2714), SITE(87038)); !truthy(t127821) ? t127821 : Value(less(get(e_58740, NM(108), SITE(87039)), Value(37.0), 1)); }))) {
(void)({ const Value t127822 = K_58739; ({ const Value t127823[] = {Value(({ Value t127826 = get(e_58740, NM(83), SITE(87040)); (num(t127826) - ({ double t127825 = Jsign(num(({ const Value t127824 = get(e_58740, NM(2918), SITE(87041)); truthy(t127824) ? t127824 : Value(1.0); }))); (t127825 * (2.2 + (0.7 * std::sin((num(t_58744) * 0.8))))); })); })), get(e_58740, NM(108), SITE(87042)), ({ Obj* t127827 = object(5); copyInto(t127827, ({ const Value t127828 = K_58739; ({ const Value t127829[] = {get(e_58740, NM(49), SITE(87043))}; invoke(t127828, NM(353), SITE(87044), t127829, uint32_t(1)); }); })); t127827->put(NM(111), Value((num(t_58744) * 9.5))); t127827->put(NM(336), Value(true)); t127827->put(NM(114), Value(Jsign(num(({ const Value t127830 = get(e_58740, NM(2918), SITE(87045)); truthy(t127830) ? t127830 : Value(1.0); }))))); t127827->put(NM(198), Value(true)); Value{t127827}; })}; invoke(t127822, NM(125), SITE(87046), t127823, uint32_t(3)); }); });
}
return undefined;
}
// put6 49553
Value f9373(Value X_58889, Value f3_58890, Value a2_58891, Value c2_58867, Value x_58865, Value m3_58866, Value at14_58873) { if (missing(a2_58891)) a2_58891 = Value(1.0); 
if (less(a2_58891, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t128286 = c2_58867; invoke(t128286, NM(31), SITE(87363), nullptr, uint32_t(0)); });
(void)({ const Value t128287 = a2_58891; set(c2_58867, NM(45), t128287, SITE(87364)); t128287; });
(void)({ const Value t128288 = c2_58867; ({ const Value t128289[] = {add(x_58865, Value((num(X_58889) * num(m3_58866)))), ({ const Value t128290[] = {X_58889}; call(at14_58873, undefined, t128290, uint32_t(1)); })}; invoke(t128288, NM(180), SITE(87365), t128289, uint32_t(2)); }); });
(void)({ const Value t128291 = c2_58867; ({ const Value t128292[] = {m3_58866, Value((-num(m3_58866)))}; invoke(t128291, NM(155), SITE(87366), t128292, uint32_t(2)); }); });
(void)({ const double t128293 = (0.9 / num(m3_58866)); set(c2_58867, NM(162), Value(t128293), SITE(87367)); t128293; });
(void)call(f3_58890, undefined, nullptr, uint32_t(0));
(void)({ const Value t128294 = c2_58867; invoke(t128294, NM(38), SITE(87368), nullptr, uint32_t(0)); });
return undefined;
}
// side7 50034
Value f9410(double d_59087, double k_59088, Value hs_59073, double m3_59060, Value K_59050, Value q2_59051, Value time_59057, Value z_59059, double slim4_59066, double H6_59062, double tip2_59065, Value G16_59061) { if (missing(k_59088)) k_59088 = 1.0; 
return ({ const Value t129083 = hs_59073; ({ const Value t129084[] = {Value(function(w9411, "", 1, {Value(d_59087), Value(k_59088), Value(m3_59060), K_59050, q2_59051, time_59057, z_59059, Value(slim4_59066), Value(H6_59062), Value(tip2_59065), G16_59061}, 2))}; invoke(t129083, NM(16), SITE(87981), t129084, uint32_t(1)); }); });
}
// wrap2 50792
double f9470(double v_59696, double from4_59697, double n3_59698) { 
return (from4_59697 + Jmod((Jmod((v_59696 - from4_59697), n3_59698) + n3_59698), n3_59698));
}
// mug 51580
Value w9541(const Call& c) { Globals& G = *now_; (void)c;     Value p_60233 = c[0]; Value t131194 = c[1]; if (t131194.undef()) t131194 = Value(object()); Value s2_60234 = t131194; 
(void)({ const Value t131195 = p_60233; ({ const Value t131196[] = {Value((-0.041)), Value(0.0), Value(0.082), Value(0.095), ({ const Value t131197 = get(s2_60234, NM(128), SITE(89626)); truthy(t131197) ? t131197 : TX(3856); }), Value(1.0), Value(0.008)}; invoke(t131195, NM(126), SITE(89627), t131196, uint32_t(7)); }); });
if (!equal(get(s2_60234, NM(2258), SITE(89628)), Value(0.0))) {
(void)({ const Value t131198 = p_60233; ({ const Value t131199[] = {Value(0.045), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t131200 = get(s2_60234, NM(128), SITE(89629)); truthy(t131200) ? t131200 : TX(3856); }), Value(0.014)}; invoke(t131198, NM(175), SITE(89630), t131199, uint32_t(7)); }); });
}
if (truthy(get(s2_60234, NM(290), SITE(89631)))) {
{
(void)({ const Value t131201 = p_60233; ({ const Value t131202[] = {Value(0.05), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t131203 = get(s2_60234, NM(128), SITE(89632)); truthy(t131203) ? t131203 : TX(3856); }), Value(0.014)}; invoke(t131201, NM(175), SITE(89633), t131202, uint32_t(7)); }); });
for (Walk t131204(listed({Value(0.017), Value(0.08)})); t131204.next();) { Value y_60235 = t131204.now();
{
(void)({ const Value t131205 = p_60233; ({ const Value t131206[] = {listed({listed({Value((-0.043)), y_60235}), listed({Value(0.05), y_60235})}), TX(1586), Value(0.011)}; invoke(t131205, NM(183), SITE(89634), t131206, uint32_t(3)); }); });
(void)({ const Value t131207 = p_60233; ({ const Value t131208[] = {listed({listed({Value((-0.042)), add(y_60235, Value(0.002))}), listed({Value(0.05), add(y_60235, Value(0.002))})}), TX(3758), Value(0.005)}; invoke(t131207, NM(183), SITE(89635), t131208, uint32_t(3)); }); });
(void)({ const Value t131209 = p_60233; ({ const Value t131210[] = {Value((-0.014)), Value((num(y_60235) - 0.008)), Value(0.028), Value(0.016), TX(1661), Value(0.8)}; invoke(t131209, NM(126), SITE(89636), t131210, uint32_t(6)); }); });
}
}
}
}
if (truthy(get(s2_60234, NM(2177), SITE(89637)))) {
(void)({ const Value t131211 = p_60233; ({ const Value t131212[] = {TX(7027), Value(0.0), Value(0.035), Value(0.03), G.RED6_1500}; invoke(t131211, NM(122), SITE(89638), t131212, uint32_t(5)); }); });
}
return undefined;
}
// function 51723
Value w9559(const Call& c) { (void)c;   const Value p_60296 = c.fn->held_()[0];  const Value t131432 = listOf(c[0]); Value a2_60298 = element(t131432, 0.0); Value w_60299 = element(t131432, 1.0); Value h4_60300 = element(t131432, 2.0); Value c2_60301 = element(t131432, 3.0); Value t_60302 = element(t131432, 4.0); 
(void)({ const Value t131433 = p_60296; ({ const Value t131434[] = {a2_60298, Value(0.0), w_60299, h4_60300, ({ const Value t131435 = p_60296; ({ const Value t131436[] = {a2_60298, Value(0.0), add(a2_60298, w_60299), Value(0.0), listed({Value(0.0), TX(5160)}), listed({Value(0.3), c2_60301}), listed({Value(1.0), TX(4509)})}; invoke(t131435, NM(236), SITE(89760), t131436, uint32_t(7)); }); }), Value(1.0), Value(0.01)}; invoke(t131433, NM(126), SITE(89761), t131434, uint32_t(7)); }); });
if (truthy(t_60302)) {
{
(void)({ const Value t131437 = p_60296; ({ const Value t131438[] = {add(a2_60298, Value(0.008)), Value((num(h4_60300) * 0.3)), Value((num(w_60299) - 0.016)), Value((num(h4_60300) * 0.36)), TX(3856), Value(0.0)}; invoke(t131437, NM(126), SITE(89762), t131438, uint32_t(6)); }); });
(void)({ const Value t131439 = p_60296; ({ const Value t131440[] = {t_60302, add(a2_60298, Value((num(w_60299) / 2.0))), Value((num(h4_60300) * 0.38)), Value((num(h4_60300) * 0.22)), TX(4000)}; invoke(t131439, NM(122), SITE(89763), t131440, uint32_t(5)); }); });
}
}
return undefined;
}
// function 52074
Value w9612(const Call& c) { Globals& G = *now_; (void)c;   const Value o_60433 = c.fn->held_()[0];  Value p3_60436 = c[0]; 
(void)({ const Value t131773 = p3_60436; ({ const Value t131774[] = {TX(7172), ({ const Value t131775 = get(o_60433, NM(1021), SITE(89946)); truthy(t131775) ? t131775 : TX(7173); }), G.INK4_1558, Value(0.012)}; invoke(t131773, NM(217), SITE(89947), t131774, uint32_t(4)); }); });
for (Walk t131776(listed({Value((-0.3)), Value(0.3)})); t131776.next();) { Value a2_60437 = t131776.now();
(void)({ const Value t131777 = p3_60436; ({ const Value t131778[] = {listed({listed({a2_60437, Value((-0.02))}), listed({a2_60437, Value(0.085)})}), TX(1674), Value(0.012)}; invoke(t131777, NM(183), SITE(89948), t131778, uint32_t(3)); }); });
}
return undefined;
}
// window_ 53926
Value w9709(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60884 = c[0]; Value h4_60885 = c[1]; Value r_60886 = c[2]; Value p_60887 = c[3]; 
(void)(h4_60885 = Value(Jmod((Jmod(num(h4_60885), 24.0) + 24.0), 24.0)));
Value d_60888 = ({ const Value t132585[] = {get(L3_60884, NM(352), SITE(90438)), p_60887, Value(1.5), Value((-3.5)), Value(0.3)}; call(G.lampAt_1661, undefined, t132585, uint32_t(5)); });
if (less(d_60888, Value(0.0), 2)) {
return Value(0.0);
}
if (less(r_60886, Value(0.968), 1)) {
return d_60888;
}
if (less(r_60886, Value(0.8), 1)) {
return Value(0.0);
}
double w_60889 = (1.0 / 50.0); double on13_60890 = (16.4 + (3.6 * num(({ const Value t132586[] = {Value(({ double t132587 = (num(r_60886) * 7.31); (t132587 + (num(p_60887) * 0.37)); }))}; call(G.frac3_1667, undefined, t132586, uint32_t(1)); })))); double off3_60891 = (21.0 + (3.1 * num(({ const Value t132588[] = {({ const Value t132589[] = {Value(({ double t132590 = (num(p_60887) * 5.17); (t132590 + (num(r_60886) * 2.3)); }))}; call(G.frac3_1667, undefined, t132589, uint32_t(1)); })}; call(G.S6_1662, undefined, t132588, uint32_t(1)); })))); double e_60892 = ({ double t132597 = ({ Value t132593 = ({ const Value t132591[] = {Value(((num(h4_60885) - on13_60890) / w_60889))}; call(G.clamp4_220, undefined, t132591, uint32_t(1)); }); (num(t132593) * num(({ const Value t132592[] = {Value(((off3_60891 - num(h4_60885)) / w_60889))}; call(G.clamp4_220, undefined, t132592, uint32_t(1)); }))); }); (t132597 + ({ Value t132596 = ({ const Value t132594[] = {Value(((num(add(h4_60885, Value(24.0))) - on13_60890) / w_60889))}; call(G.clamp4_220, undefined, t132594, uint32_t(1)); }); (num(t132596) * num(({ const Value t132595[] = {Value((((off3_60891 - num(h4_60885)) - 24.0) / w_60889))}; call(G.clamp4_220, undefined, t132595, uint32_t(1)); }))); })); }); double m0_60893 = (4.9 + (2.2 * num(({ const Value t132598[] = {Value((num(r_60886) * 13.7))}; call(G.frac3_1667, undefined, t132598, uint32_t(1)); })))); double m3_60894 = ((Jmod((num(r_60886) * 10.0), 1.0) < 0.62) ? ({ Value t132602 = ({ const Value t132599[] = {Value(((num(h4_60885) - m0_60893) / w_60889))}; call(G.clamp4_220, undefined, t132599, uint32_t(1)); }); (num(t132602) * num(({ const Value t132600[] = {Value((({ double t132601 = ((m0_60893 + 0.5) + (1.4 * num(p_60887))); (t132601 - num(h4_60885)); }) / w_60889))}; call(G.clamp4_220, undefined, t132600, uint32_t(1)); }))); }) : 0.0);
return Value((num(d_60888) * Jmax(e_60892, m3_60894)));
}
// frac_ 54963
Value w9795(const Call& c) { (void)c;     Value x_61344 = c[0]; 
return Value((num(x_61344) - std::floor(num(x_61344))));
}
// chest 60868
Value w9976(const Call& c) { (void)c;     Value e_62406 = c[0]; 
return Value((less(get(e_62406, NM(333), SITE(92731)), Value(270.0), 1) && less(get(e_62406, NM(333), SITE(92732)), Value(358.0), 0)));
}
// one3 61136
Value w10001(const Call& c) { (void)c;     Value K_62449 = c[0]; Value q2_62450 = c[1]; Value d_62451 = c[2]; Value o_62452 = c[3]; Value t136255 = c[4]; if (t136255.undef()) t136255 = Value(0.0); Value i_62453 = t136255; 
return ({ const Value t136256 = K_62449; ({ const Value t136257[] = {add(get(q2_62450, NM(77), SITE(92784)), d_62451), get(q2_62450, NM(108), SITE(92785)), ({ Obj* t136258 = object(2); copyInto(t136258, ({ const Value t136259 = K_62449; ({ const Value t136260[] = {add(Value((num(get(q2_62450, NM(110), SITE(92786))) * 3.0)), i_62453)}; invoke(t136259, NM(353), SITE(92787), t136260, uint32_t(1)); }); })); copyInto(t136258, o_62452); Value{t136258}; })}; invoke(t136256, NM(125), SITE(92788), t136257, uint32_t(3)); }); });
}
// pinyon 62239
Value w10117(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63011 = c[0]; 
double lean5_63012 = ((num(({ const Value t137395[] = {s2_63011, Value(1.0)}; call(G.hash_224, undefined, t137395, uint32_t(2)); })) - 0.5) * 0.12); Value m3_63013 = listed({({ const Value t137396[] = {Value(0.0), Value(0.0), Value(lean5_63012), Value(0.5), Value(0.04), Value(0.022)}; call(G.stick_1897, undefined, t137396, uint32_t(6)); })}); double n3_63014 = 11.0;
{ double i_63016 = 0.0;
for (; (i_63016 < n3_63014); (i_63016 = (i_63016 + 1.0))) {
{
Value a2_63017 = add(Value((i_63016 * 2.4)), s2_63011); double q2_63018 = std::sqrt(((i_63016 + 0.4) / n3_63014)); double x_63019 = (lean5_63012 + ((std::cos(num(a2_63017)) * 0.34) * q2_63018)); double y_63020 = (0.56 + ((std::sin(num(a2_63017)) * 0.33) * q2_63018));
(void)({ const Value t137398 = m3_63013; ({ const Value t137399[] = {({ const Value t137400[] = {Value(({ double t137401 = (num(s2_63011) * 5.0); (t137401 + i_63016); })), Value(x_63019), Value(y_63020), Value((0.15 + (0.07 * num(({ const Value t137402[] = {s2_63011, Value(i_63016), Value(3.0)}; call(G.hash_224, undefined, t137402, uint32_t(3)); }))))), Value(13.0)}; call(G.head3_1904, undefined, t137400, uint32_t(5)); })}; invoke(t137398, NM(2), SITE(93422), t137399, uint32_t(1)); }); });
}
} }
(void)({ const Value t137403 = m3_63013; ({ const Value t137404[] = {({ const Value t137405[] = {s2_63011, Value(lean5_63012), Value(0.86), Value(0.13), Value(11.0)}; call(G.head3_1904, undefined, t137405, uint32_t(5)); })}; invoke(t137403, NM(2), SITE(93423), t137404, uint32_t(1)); }); });
Value g_63015 = ({ const Value t137406[] = {m3_63013}; call(G.many_1895, undefined, t137406, uint32_t(1)); });
(void)({ const Value t137408 = listed({({ const Value t137407[] = {Value(0.0), Value(0.0), Value((lean5_63012 * 0.6)), Value(0.27), Value(0.04), Value(0.03)}; call(G.stick_1897, undefined, t137407, uint32_t(6)); })}); set(g_63015, NM(621), t137408, SITE(93424)); t137408; });
return g_63015;
}
// prickly 62250
Value w10123(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137414[] = {Value(6.0), G.prickly_1902}; call(G.set3_1894, undefined, t137414, uint32_t(2)); });
}
// function 63120
Value w10167(const Call& c) { (void)c;   const Value c2_63307 = c.fn->held_()[0]; const Value P14_63310 = c.fn->held_()[1];  Value p_63318 = c[0]; Value e_63319 = c[1]; 
return ({ const Value t138526 = c2_63307; const Value t138527 = element(t138526, (truthy(e_63319) ? TX(102) : TX(103))); ({ const Value t138528[] = {({ const Value t138529 = P14_63310; ({ const Value t138530[] = {element(p_63318, 0.0)}; invoke(t138529, NM(83), SITE(94089), t138530, uint32_t(1)); }); }), ({ const Value t138531 = P14_63310; ({ const Value t138532[] = {element(p_63318, 1.0)}; invoke(t138531, NM(241), SITE(94090), t138532, uint32_t(1)); }); })}; call(t138527, t138526, t138528, uint32_t(2)); }); });
}
// photo 63468
Value w10219(const Call& c) { (void)c;     Value K_63592 = c[0]; Value q2_63593 = c[1]; Value T4_63594 = c[2]; 
double len2_63595 = 5.0;
(void)({ const Value t139334 = K_63592; ({ const Value t139335[] = {made(SHAPE(434), {({ Value t139338 = listed({TX(2056), TX(312), TX(205), TX(6553)}); element(t139338, double(i32((num(({ const Value t139336 = T4_63594; ({ const Value t139337[] = {Value(1.0)}; invoke(t139336, NM(126), SITE(94671), t139337, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_63593, NM(77), SITE(94672))) - 6.0)), Value(1.0), Value(0.0), Value(len2_63595), ({ Value t139341 = listed({TX(7494), TX(7495), TX(7496), TX(7497)}); element(t139341, double(i32((num(({ const Value t139339 = T4_63594; ({ const Value t139340[] = {Value(2.0)}; invoke(t139339, NM(126), SITE(94673), t139340, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_63593, NM(108), SITE(94674)), get(get(K_63592, NM(119), SITE(94675)), NM(40), SITE(94676))}; invoke(t139334, NM(1475), SITE(94677), t139335, uint32_t(3)); }); });
{ double j_63596 = 0.0;
for (; ({ double t139345 = j_63596; (t139345 < (2.0 + double(i32((num(({ const Value t139343 = T4_63594; ({ const Value t139344[] = {Value(3.0)}; invoke(t139343, NM(126), SITE(94678), t139344, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_63596 = (j_63596 + 1.0))) {
(void)({ const Value t139346 = K_63592; ({ const Value t139347[] = {({ Value t139348 = get(q2_63593, NM(77), SITE(94679)); add(t139348, Value((j_63596 * 1.5))); }), ({ Value t139349 = get(q2_63593, NM(108), SITE(94680)); add(t139349, Value((0.3 * j_63596))); }), ({ Obj* t139350 = object(6); copyInto(t139350, ({ const Value t139351 = K_63592; ({ const Value t139352[] = {({ Value t139353 = get(q2_63593, NM(110), SITE(94681)); add(t139353, Value(j_63596)); })}; invoke(t139351, NM(353), SITE(94682), t139352, uint32_t(1)); }); })); t139350->put(NM(143), Value((less(({ const Value t139354 = T4_63594; ({ const Value t139355[] = {Value((6.0 + j_63596))}; invoke(t139354, NM(126), SITE(94683), t139355, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t139350->put(NM(144), TX(7498)); t139350->put(NM(113), ((j_63596 == 1.0) ? TX(959) : TX(61))); t139350->put(NM(57), ((j_63596 == 0.0) ? TX(624) : ({ 0.0; undefined; }))); t139350->put(NM(114), Value((truthy(j_63596) ? (-1.0) : 1.0))); Value{t139350}; })}; invoke(t139346, NM(125), SITE(94684), t139347, uint32_t(3)); }); });
} }
return undefined;
}
// feather 63935
Value w10275(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63891 = c[0]; 
Value l_63892 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double e_63893 = 0.0;
for (; (e_63893 <= 14.0); (e_63893 = (e_63893 + 1.0))) {
{
double u_63894 = (e_63893 / 14.0);
(void)({ const Value t139912 = l_63892; ({ const Value t139913[] = {listed({Value(((u_63894 - 0.5) * 1.1)), Value(({ double t139915 = ((0.55 + (0.45 * std::sin((M_PI * u_63894)))) * (truthy(double(i32(e_63893) & i32(1.0))) ? 1.0 : 0.8)); (t139915 * (0.85 + (0.25 * num(({ const Value t139914[] = {s2_63891, Value(e_63893)}; call(G.hash_224, undefined, t139914, uint32_t(2)); }))))); }))})}; invoke(t139912, NM(2), SITE(94997), t139913, uint32_t(1)); }); });
}
} }
(void)({ const Value t139916 = l_63892; ({ const Value t139917[] = {listed({Value(0.3), Value(0.0)})}; invoke(t139916, NM(2), SITE(94998), t139917, uint32_t(1)); }); });
return l_63892;
}
// function 65781
Value w10391(const Call& c) { (void)c;   const Value R3_64276 = c.fn->held_()[0];  Value p_64283 = c[0]; 
return ({ Arr* t140537 = array(1); spread(t140537, p_64283); const Value t140537r = call(R3_64276, undefined, t140537->a, uint32_t(t140537->n)); keep(t140537); t140537r; });
}
// function 66484
Value w10454(const Call& c) { (void)c;     Value v_64708 = c[0]; 
return Value((num(v_64708) * 0.72));
}
// beaverpond 66496
Value w10455(const Call& c) { Globals& G = *now_; (void)c;     Value K_64711 = c[0]; Value i_64712 = c[1]; Value T4_64713 = c[2]; 
Value P14_64714 = ({ const Value t141802[] = {K_64711, T4_64713}; call(G.kit3_2039, undefined, t141802, uint32_t(2)); }); Value sky2_64715 = ({ const Value t141803 = K_64711; ({ const Value t141804[] = {({ const Value t141805 = K_64711; ({ const Value t141806[] = {get(get(K_64711, NM(171), SITE(96135)), NM(274), SITE(96136)), get(get(K_64711, NM(171), SITE(96137)), NM(78), SITE(96138)), Value(0.4)}; invoke(t141805, NM(234), SITE(96139), t141806, uint32_t(3)); }); })}; invoke(t141803, NM(233), SITE(96140), t141804, uint32_t(1)); }); });
(void)({ const Value t141807 = P14_64714; ({ const Value t141808[] = {listed({listed({Value((-34.0)), Value((-0.4))}), listed({Value((-28.0)), Value(1.1)}), listed({Value((-4.0)), Value(1.7)}), listed({Value(22.0), Value(1.3)}), listed({Value(32.0), Value((-0.2))}), listed({Value(20.0), Value((-1.4))}), listed({Value((-20.0)), Value((-1.6))})}), sky2_64715}; invoke(t141807, NM(245), SITE(96141), t141808, uint32_t(2)); }); });
(void)({ const Value t141809 = P14_64714; ({ const Value t141810[] = {listed({listed({listed({Value((-26.0)), Value(1.05)}), listed({Value((-6.0)), Value(1.6)}), listed({Value(20.0), Value(1.25)})})}), ({ const Value t141811 = K_64711; ({ const Value t141812[] = {listed({Value(92.0), Value(112.0), Value(66.0)})}; invoke(t141811, NM(281), SITE(96142), t141812, uint32_t(1)); }); }), Value(1.6)}; invoke(t141809, NM(246), SITE(96143), t141810, uint32_t(3)); }); });
{ double e_64716 = 0.0;
for (; (e_64716 < 26.0); (e_64716 = (e_64716 + 1.0))) {
{
double a2_64717 = ((-33.0) + (e_64716 * 2.5));
(void)({ const Value t141814 = P14_64714; ({ const Value t141815[] = {listed({listed({listed({Value((a2_64717 - 1.6)), Value(((-1.5) + (0.7 * num(({ const Value t141816[] = {Value(e_64716), Value(3.0)}; call(G.hash_224, undefined, t141816, uint32_t(2)); })))))}), listed({Value((a2_64717 + 1.8)), Value(((-0.7) + (0.9 * num(({ const Value t141817[] = {Value(e_64716), Value(4.0)}; call(G.hash_224, undefined, t141817, uint32_t(2)); })))))})})}), (truthy(double(i32(e_64716) & i32(1.0))) ? listed({Value(136.0), Value(112.0), Value(86.0)}) : listed({Value(110.0), Value(90.0), Value(70.0)})), Value(Jmax(1.2, (0.2 * num(get(P14_64714, NM(235), SITE(96144))))))}; invoke(t141814, NM(246), SITE(96145), t141815, uint32_t(3)); }); });
}
} }
(void)({ const Value t141818 = P14_64714; ({ const Value t141819[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-1.6)), Value(1.9)}), listed({Value(0.4), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(4.0), Value(0.5)})}), listed({Value(122.0), Value(98.0), Value(74.0)})}; invoke(t141818, NM(245), SITE(96146), t141819, uint32_t(2)); }); });
(void)({ const Value t141820 = P14_64714; ({ const Value t141821[] = {listed({listed({listed({Value((-2.4)), Value(0.7)}), listed({Value(1.0), Value(2.3)})}), listed({listed({Value((-1.0)), Value(0.7)}), listed({Value(2.4), Value(1.7)})}), listed({listed({Value(0.6), Value(0.6)}), listed({Value((-1.0)), Value(1.9)})})}), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(1.0)}; invoke(t141820, NM(246), SITE(96147), t141821, uint32_t(3)); }); });
for (Walk t141822(listed({listed({Value((-20.0)), Value(5.0)}), listed({Value((-15.0)), Value(7.5)}), listed({Value(12.0), Value(6.0)}), listed({Value(18.0), Value(4.4)})})); t141822.next();) { const Value t141823 = listOf(t141822.now()); Value a2_64718 = element(t141823, 0.0); Value h4_64719 = element(t141823, 1.0);
(void)({ const Value t141824 = P14_64714; ({ const Value t141825[] = {listed({listed({listed({a2_64718, Value(0.3)}), listed({add(a2_64718, Value(0.2)), h4_64719})}), listed({listed({add(a2_64718, Value(0.1)), Value((num(h4_64719) * 0.6))}), listed({add(a2_64718, Value(1.0)), Value((num(h4_64719) * 0.75))})})}), listed({Value(168.0), Value(160.0), Value(146.0)}), Value(1.3)}; invoke(t141824, NM(246), SITE(96148), t141825, uint32_t(3)); }); });
}
if ((less(get(get(K_64711, NM(171), SITE(96149)), NM(352), SITE(96150)), Value((-8.0)), 1) && less(get(K_64711, NM(332), SITE(96151)), Value(0.4), 0))) {
{
Value q2_64720 = ({ const Value t141826[] = {K_64711, Value(7.0), Value(0.5), ({ const Value t141827 = T4_64713; ({ const Value t141828[] = {Value(3.0)}; invoke(t141827, NM(126), SITE(96152), t141828, uint32_t(1)); }); })}; call(G.toFro_399, undefined, t141826, uint32_t(4)); }); Value a2_64721 = add(get(q2_64720, NM(7), SITE(96153)), Value(3.0));
(void)({ const Value t141829 = P14_64714; ({ const Value t141830[] = {listed({listed({Value((num(a2_64721) - 0.5)), Value(0.9)}), listed({Value((num(a2_64721) - 0.2)), Value(1.15)}), listed({add(a2_64721, Value(0.4)), Value(1.12)}), listed({add(a2_64721, Value(0.5)), Value(0.92)})}), listed({Value(90.0), Value(66.0), Value(48.0)}), Value(false)}; invoke(t141829, NM(245), SITE(96154), t141830, uint32_t(3)); }); });
(void)({ const Value t141831 = P14_64714; ({ const Value t141832[] = {listed({listed({listed({Value((num(a2_64721) - (0.5 * num(get(q2_64720, NM(114), SITE(96155)))))), Value(0.9)}), listed({Value((num(a2_64721) - (4.0 * num(get(q2_64720, NM(114), SITE(96156)))))), Value(0.8)})})}), ({ const Value t141833 = K_64711; ({ const Value t141834[] = {({ const Value t141835 = K_64711; ({ const Value t141836[] = {get(get(K_64711, NM(171), SITE(96157)), NM(78), SITE(96158)), G.WHITE2_391, Value((0.5 * num(get(get(K_64711, NM(171), SITE(96159)), NM(263), SITE(96160)))))}; invoke(t141835, NM(234), SITE(96161), t141836, uint32_t(3)); }); }), Value(0.4)}; invoke(t141833, NM(233), SITE(96162), t141834, uint32_t(2)); }); }), Value(1.0)}; invoke(t141831, NM(246), SITE(96163), t141832, uint32_t(3)); }); });
}
}
return undefined;
}
// function 66636
Value w10466(const Call& c) { Globals& G = *now_; (void)c;   const double w_64778 = num(c.fn->held_()[0]);  Value __64786 = c[0]; Value e_64787 = c[1]; 
return listed({listed({Value(((-19.6) - (3.0 * std::cos((w_64778 + ((num(e_64787) * G.TAU7_390) / 12.0)))))), Value((2.8 - (3.0 * std::sin((w_64778 + ((num(e_64787) * G.TAU7_390) / 12.0))))))}), listed({Value(((-19.6) + (3.0 * std::cos((w_64778 + ((num(e_64787) * G.TAU7_390) / 12.0)))))), Value((2.8 + (3.0 * std::sin((w_64778 + ((num(e_64787) * G.TAU7_390) / 12.0))))))})});
}
// smelter 66848
Value w10487(const Call& c) { Globals& G = *now_; (void)c;     Value K_64919 = c[0]; Value i_64920 = c[1]; Value T4_64921 = c[2]; 
Value g_64922 = ({ const Value t142395 = K_64919; ({ const Value t142396[] = {Value(0.62), get(T4_64921, NM(235), SITE(96495))}; invoke(t142395, NM(30), SITE(96496), t142396, uint32_t(2)); }); }); Value P14_64923 = ({ const Value t142397[] = {K_64919, T4_64921, made(SHAPE(1274), {g_64922, Value((less(({ const Value t142398 = T4_64921; ({ const Value t142399[] = {Value(1.0)}; invoke(t142398, NM(126), SITE(96497), t142399, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142397, uint32_t(3)); });
(void)({ const Value t142400 = P14_64923; ({ const Value t142401[] = {listed({listed({Value((-120.0)), Value((-20.0))}), listed({Value((-84.0)), Value(16.0)}), listed({Value((-50.0)), Value(20.0)}), listed({Value((-24.0)), Value((-20.0))})}), listed({Value(72.0), Value(66.0), Value(64.0)})}; invoke(t142400, NM(245), SITE(96498), t142401, uint32_t(2)); }); });
(void)({ const Value t142402 = P14_64923; ({ const Value t142403[] = {Value(44.0), Value((-10.0)), Value(13.0), Value(156.0), listed({Value(196.0), Value(186.0), Value(172.0)}), Value(7.0)}; invoke(t142402, NM(255), SITE(96499), t142403, uint32_t(6)); }); });
for (Walk t142404(listed({Value(104.0), Value(122.0), Value(138.0)})); t142404.next();) { Value b_64924 = t142404.now();
(void)({ const Value t142405 = P14_64923; ({ const Value t142406[] = {listed({listed({listed({Value((45.4 + ((num(b_64924) - 104.0) * 0.02))), b_64924}), listed({Value(55.0), b_64924})})}), listed({Value(176.0), Value(70.0), Value(56.0)}), Value(Jmax(1.2, (3.0 * num(get(P14_64923, NM(235), SITE(96500))))))}; invoke(t142405, NM(246), SITE(96501), t142406, uint32_t(3)); }); });
}
(void)({ const Value t142407 = P14_64923; ({ const Value t142408[] = {Value(50.5), Value(147.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t142407, NM(257), SITE(96502), t142408, uint32_t(4)); }); });
(void)({ const Value t142409 = P14_64923; ({ const Value t142410[] = {Value(50.5), Value(90.0), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t142409, NM(257), SITE(96503), t142410, uint32_t(4)); }); });
(void)({ const Value t142411 = P14_64923; ({ const Value t142412[] = {Value(50.5), Value(146.0), Value(3.0), Value(16.0), Value(70.0), Value(0.34), Value(14.0)}; invoke(t142411, NM(260), SITE(96504), t142412, uint32_t(7)); }); });
for (Walk t142413(listed({listed({Value((-40.0)), Value(34.0), Value(26.0), G.RUST2_2043}), listed({Value((-8.0)), Value(28.0), Value(36.0), listed({Value(154.0), Value(104.0), Value(76.0)})}), listed({Value(18.0), Value(24.0), Value(22.0), G.TIN_2044}), listed({Value(62.0), Value(38.0), Value(16.0), G.RUST2_2043})})); t142413.next();) { const Value t142414 = listOf(t142413.now()); Value a2_64925 = element(t142414, 0.0); Value w_64926 = element(t142414, 1.0); Value h4_64927 = element(t142414, 2.0); Value q2_64928 = element(t142414, 3.0);
{
(void)({ const Value t142415 = P14_64923; ({ const Value t142416[] = {a2_64925, Value((-10.0)), w_64926, add(h4_64927, Value(10.0)), q2_64928}; invoke(t142415, NM(82), SITE(96505), t142416, uint32_t(5)); }); });
(void)({ const Value t142417 = P14_64923; ({ const Value t142418[] = {listed({listed({Value((num(a2_64925) - 1.0)), h4_64927}), listed({add(a2_64925, Value((num(w_64926) / 2.0))), add(h4_64927, Value((num(w_64926) * 0.16)))}), listed({add(add(a2_64925, w_64926), Value(1.0)), h4_64927})}), ({ const Value t142419 = q2_64928; ({ const Value t142420[] = {Value(function(w10488, "", 1, {}, 2))}; invoke(t142419, NM(16), SITE(96506), t142420, uint32_t(1)); }); })}; invoke(t142417, NM(245), SITE(96507), t142418, uint32_t(2)); }); });
(void)({ const Value t142421 = P14_64923; ({ const Value t142422[] = {add(a2_64925, Value((num(w_64926) * 0.7))), Value(0.0), Value((num(w_64926) * 0.3)), h4_64927, Value(0.14)}; invoke(t142421, NM(251), SITE(96508), t142422, uint32_t(5)); }); });
(void)({ const Value t142423 = P14_64923; ({ const Value t142424[] = {add(a2_64925, Value(2.0)), Value((num(h4_64927) * 0.4)), Value(double(i32((num(w_64926) / 5.0)) | i32(0.0))), Value(2.0), Value(5.0), Value((num(h4_64927) * 0.24)), Value(2.6), Value(2.4), add(get(i_64920, NM(106), SITE(96509)), a2_64925), made(SHAPE(432), {Value(0.9)})}; invoke(t142423, NM(254), SITE(96510), t142424, uint32_t(10)); }); });
}
}
(void)({ const Value t142425 = P14_64923; ({ const Value t142426[] = {listed({listed({Value(62.0), Value(16.0)}), listed({Value(24.0), Value(34.0)})}), listed({listed({Value(64.0), Value(13.0)}), listed({Value(26.0), Value(30.0)})}), Value(8.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t142425, NM(256), SITE(96511), t142426, uint32_t(5)); }); });
{ double e_64930 = 0.0;
for (; (e_64930 < 7.0); (e_64930 = (e_64930 + 1.0))) {
(void)({ const Value t142428 = P14_64923; ({ const Value t142429[] = {Value(((-34.0) + (e_64930 * 20.0))), Value(8.0), Value(1.8), listed({Value(255.0), Value(214.0), Value(150.0)})}; invoke(t142428, NM(257), SITE(96512), t142429, uint32_t(4)); }); });
} }
(void)({ const Value t142430 = P14_64923; ({ const Value t142431[] = {Value(4.0), Value(10.0), Value(34.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.25)}; invoke(t142430, NM(259), SITE(96513), t142431, uint32_t(5)); }); });
return undefined;
}
// ring 68454
Value w10682(const Call& c) { (void)c;     Value n3_65995 = c[0]; Value f3_65996 = c[1]; 
return ({ const Value t145019 = global(NM(154), SITE(98148)); ({ const Value t145020[] = {made(SHAPE(11), {add(n3_65995, Value(1.0))}), Value(function(w10683, "", 2, {f3_65996, n3_65995}, 2))}; invoke(t145019, NM(100), SITE(98149), t145020, uint32_t(2)); }); });
}
// LIGHTS 69200
Value w10732(const Call& c) { (void)c;      
return Value(function(w10733, "", 1, {}, 2));
}
// h4 69812
Value f10770(double n4_66542, Value s2_66537) { Globals& G = *now_; 
return ({ const Value t146352[] = {s2_66537, Value(n4_66542)}; call(G.hash_224, undefined, t146352, uint32_t(2)); });
}
// function 69933
Value w10795(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66658 = c[0]; 
return ({ const Value t146486[] = {add(s2_66658, Value(20.0)), made(SHAPE(1710), {Value(0.22), Value(0.5), Value(7.0)})}; call(G.round6_2123, undefined, t146486, uint32_t(2)); });
}
// jacaranda 69933
Value w10800(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146491[] = {Value(5.0), Value(function(w10801, "", 1, {}, 2))}; call(G.set5_2114, undefined, t146491, uint32_t(2)); });
}
// smoke2 70058
Value w10821(const Call& c) { Globals& G = *now_; (void)c;     Value K_66693 = c[0]; Value P14_66694 = c[1]; Value x_66695 = c[2]; Value y_66696 = c[3]; Value t146543 = c[4]; if (t146543.undef()) t146543 = Value(9.0); Value tall2_66697 = t146543; Value t146544 = c[5]; if (t146544.undef()) t146544 = Value(0.22); Value a0_66698 = t146544; 
const Value t146545 = K_66693; needObject(t146545); Value c2_66699 = get(t146545, NM(128), SITE(98946)); double w_66700 = ((-num(get(get(K_66693, NM(120), SITE(98947)), NM(273), SITE(98948)))) * 0.25);
{ double j_66701 = 0.0;
for (; (j_66701 < 9.0); (j_66701 = (j_66701 + 1.0))) {
{
Value u_66702 = ({ Value t146547 = get(K_66693, NM(123), SITE(98949)); f58(t146547, 0.09, j_66701, Value(9.0), undefined); });
(void)({ Value t146558 = ({ const Value t146548 = P14_66694; ({ const Value t146549[] = {({ Value t146551 = add(x_66695, Value((((w_66700 * num(u_66702)) * num(u_66702)) * 2.0))); add(t146551, Value((0.3 * num(({ const Value t146550[] = {Value(j_66701), Value(3.0), Value((num(get(K_66693, NM(123), SITE(98950))) * 0.4))}; call(G.noise_225, undefined, t146550, uint32_t(3)); }))))); })}; invoke(t146548, NM(83), SITE(98951), t146549, uint32_t(1)); }); }); Value t146559 = ({ const Value t146552 = P14_66694; ({ const Value t146553[] = {add(y_66696, Value((num(u_66702) * num(tall2_66697))))}; invoke(t146552, NM(241), SITE(98952), t146553, uint32_t(1)); }); }); double t146560 = ({ double t146554 = (0.2 + (num(u_66702) * 1.1)); (t146554 * num(get(P14_66694, NM(235), SITE(98953)))); }); Value t146561 = ({ const Value t146555 = K_66693; ({ const Value t146556[] = {get(get(K_66693, NM(171), SITE(98954)), NM(274), SITE(98955)), G.WHITE10_2146, Value(0.3)}; invoke(t146555, NM(234), SITE(98956), t146556, uint32_t(3)); }); }); double t146562 = ({ double t146557 = (num(a0_66698) * 1.5); (t146557 * (1.0 - num(u_66702))); }); f66(c2_66699, t146558, t146559, t146560, t146561, Value(t146562), Value(j_66701)); });
}
} }
return undefined;
}
// termites 70341
Value w10862(const Call& c) { Globals& G = *now_; (void)c;     Value K_66877 = c[0]; Value q2_66878 = c[1]; Value T4_66879 = c[2]; 
Value P14_66880 = ({ const Value t146816[] = {K_66877, q2_66878, T4_66879}; call(G.straight2_2158, undefined, t146816, uint32_t(3)); }); Value n3_66881 = ({ const Value t146817[] = {T4_66879, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_2159, undefined, t146817, uint32_t(4)); });
{ double j_66882 = 0.0;
for (; less(Value(j_66882), n3_66881, 0); (j_66882 = (j_66882 + 1.0))) {
{
double x_66883 = (j_66882 * 3.4); double h4_66884 = (1.3 + (1.7 * num(({ const Value t146819 = T4_66879; ({ const Value t146820[] = {Value((3.0 + j_66882))}; invoke(t146819, NM(126), SITE(99101), t146820, uint32_t(1)); }); })))); Value l_66885 = Value(array()); Value r_66886 = Value(array());
{ double e_66887 = 0.0;
for (; (e_66887 <= 6.0); (e_66887 = (e_66887 + 1.0))) {
{
double u_66888 = (e_66887 / 6.0); double w_66889 = (((Jpow((1.0 - u_66888), 0.7) * h4_66884) * 0.36) + 0.05);
(void)({ const Value t146822 = l_66885; ({ const Value t146823[] = {listed({Value(((x_66883 - (w_66889 * (0.85 + (0.3 * num(({ const Value t146824 = T4_66879; ({ const Value t146825[] = {Value(({ double t146826 = (10.0 + (j_66882 * 9.0)); (t146826 + e_66887); }))}; invoke(t146824, NM(126), SITE(99102), t146825, uint32_t(1)); }); })))))) + (u_66888 * 0.14))), Value((u_66888 * h4_66884))})}; invoke(t146822, NM(2), SITE(99103), t146823, uint32_t(1)); }); });
(void)({ const Value t146827 = r_66886; ({ const Value t146828[] = {listed({Value(((x_66883 + (w_66889 * (0.85 + (0.3 * num(({ const Value t146829 = T4_66879; ({ const Value t146830[] = {Value(({ double t146831 = (40.0 + (j_66882 * 9.0)); (t146831 + e_66887); }))}; invoke(t146829, NM(126), SITE(99104), t146830, uint32_t(1)); }); })))))) + (u_66888 * 0.14))), Value((u_66888 * h4_66884))})}; invoke(t146827, NM(974), SITE(99105), t146828, uint32_t(1)); }); });
}
} }
(void)({ const Value t146832 = T4_66879; ({ const Value t146833[] = {({ const Value t146834 = P14_66880; ({ const Value t146835[] = {Value(x_66883)}; invoke(t146834, NM(83), SITE(99106), t146835, uint32_t(1)); }); }), ({ const Value t146836 = P14_66880; ({ const Value t146837[] = {Value(0.0)}; invoke(t146836, NM(241), SITE(99107), t146837, uint32_t(1)); }); }), Value(0.9)}; invoke(t146832, NM(315), SITE(99108), t146833, uint32_t(3)); }); });
(void)({ const Value t146838 = P14_66880; ({ const Value t146839[] = {({ Arr* t146840 = array(2); spread(t146840, l_66885); spread(t146840, r_66886); Value{t146840}; }), ({ const Value t146841 = T4_66879; ({ const Value t146842[] = {listed({Value(176.0), Value(104.0), Value(68.0)})}; invoke(t146841, NM(161), SITE(99109), t146842, uint32_t(1)); }); })}; invoke(t146838, NM(245), SITE(99110), t146839, uint32_t(2)); }); });
(void)({ const Value t146843 = P14_66880; ({ const Value t146844[] = {({ Arr* t146845 = array(3); t146845->push(listed({Value((x_66883 + 0.1)), Value((h4_66884 * 0.98))})); spread(t146845, ({ const Value t146846 = r_66886; ({ const Value t146847[] = {Value(0.0), Value(7.0)}; invoke(t146846, NM(211), SITE(99111), t146847, uint32_t(2)); }); })); t146845->push(listed({Value((x_66883 + 0.1)), Value(0.0)})); Value{t146845}; }), ({ const Value t146848 = K_66877; ({ const Value t146849[] = {G.BLACK9_2148, Value(0.15)}; invoke(t146848, NM(233), SITE(99112), t146849, uint32_t(2)); }); }), Value(false)}; invoke(t146843, NM(245), SITE(99113), t146844, uint32_t(3)); }); });
}
} }
return undefined;
}
// shipwreck 71566
Value w11014(const Call& c) { Globals& G = *now_; (void)c;     Value K_67726 = c[0]; Value i_67727 = c[1]; Value T03_67728 = c[2]; 
if (!truthy(({ const Value t149445[] = {K_67726, i_67727, Value((-46.0)), Value(46.0)}; call(G.wide2_2179, undefined, t149445, uint32_t(4)); }))) {
return undefined;
}
Value T4_67729 = ({ const Value t149446[] = {K_67726, i_67727, T03_67728, Value(12.0)}; call(G.shoreline_2191, undefined, t149446, uint32_t(4)); }); Value y_67730 = ({ Value t149449 = ({ const Value t149447 = K_67726; ({ const Value t149448[] = {Value((-0.4)), get(T4_67729, NM(108), SITE(100842))}; invoke(t149447, NM(297), SITE(100843), t149448, uint32_t(2)); }); }); add(t149449, Value((0.6 * std::sin(num(get(K_67726, NM(123), SITE(100844))))))); }); Value P14_67731 = ({ const Value t149450[] = {K_67726, get(T4_67729, NM(83), SITE(100845)), y_67730, get(T4_67729, NM(235), SITE(100846)), get(T4_67729, NM(48), SITE(100847))}; call(G.pen4_1889, undefined, t149450, uint32_t(5)); }); Value rust2_67732 = ({ const Value t149451 = T4_67729; ({ const Value t149452[] = {listed({Value(134.0), Value(82.0), Value(62.0)})}; invoke(t149451, NM(240), SITE(100848), t149452, uint32_t(1)); }); }); Value dark5_67733 = ({ const Value t149453 = T4_67729; ({ const Value t149454[] = {listed({Value(70.0), Value(50.0), Value(46.0)})}; invoke(t149453, NM(240), SITE(100849), t149454, uint32_t(1)); }); });
(void)({ const Value t149455 = P14_67731; ({ const Value t149456[] = {listed({listed({Value((-33.0)), Value(0.0)}), listed({Value((-35.0)), Value(9.0)}), listed({Value((-31.0)), Value(8.4)}), listed({Value((-14.0)), Value(6.4)}), listed({Value((-6.0)), Value(6.6)}), listed({Value((-4.0)), Value(3.4)}), listed({Value((-6.0)), Value(2.0)}), listed({Value((-3.0)), Value(0.0)})}), rust2_67732}; invoke(t149455, NM(245), SITE(100850), t149456, uint32_t(2)); }); });
(void)({ const Value t149457 = P14_67731; ({ const Value t149458[] = {listed({listed({Value((-22.0)), Value(6.8)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-14.0)), Value(11.6)}), listed({Value((-14.0)), Value(6.4)})}), ({ const Value t149459 = T4_67729; ({ const Value t149460[] = {listed({Value(172.0), Value(146.0), Value(122.0)})}; invoke(t149459, NM(240), SITE(100851), t149460, uint32_t(1)); }); })}; invoke(t149457, NM(245), SITE(100852), t149458, uint32_t(2)); }); });
(void)({ const Value t149461 = P14_67731; ({ const Value t149462[] = {listed({listed({listed({Value((-18.0)), Value(11.8)}), listed({Value((-17.4)), Value(17.6)})}), listed({listed({Value((-28.0)), Value(8.4)}), listed({Value((-27.4)), Value(14.0)})}), listed({listed({Value((-27.5)), Value(13.5)}), listed({Value((-17.5)), Value(16.8)})})}), get(T4_67729, NM(48), SITE(100853)), Value(1.0)}; invoke(t149461, NM(246), SITE(100854), t149462, uint32_t(3)); }); });
(void)({ const Value t149463 = P14_67731; ({ const Value t149464[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.0), Value(4.2)}), listed({Value(4.0), Value(3.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(19.0), Value(6.4)}), listed({Value(29.0), Value(9.6)}), listed({Value(31.0), Value(9.4)}), listed({Value(27.0), Value(0.0)})}), rust2_67732}; invoke(t149463, NM(245), SITE(100855), t149464, uint32_t(2)); }); });
(void)({ const Value t149465 = P14_67731; ({ const Value t149466[] = {({ const Value t149467 = listed({Value((-30.0)), Value((-26.0)), Value((-11.0)), Value((-8.0)), Value(5.0), Value(8.0), Value(11.0), Value(14.0)}); ({ const Value t149468[] = {Value(function(w11015, "", 1, {}, 2))}; invoke(t149467, NM(16), SITE(100856), t149468, uint32_t(1)); }); }), dark5_67733, Value(Jmax(1.0, (0.5 * num(get(P14_67731, NM(235), SITE(100857))))))}; invoke(t149465, NM(246), SITE(100858), t149466, uint32_t(3)); }); });
for (Walk t149469(listed({listed({Value((-20.0)), Value(1.6), Value(4.0), Value(2.4)}), listed({Value(12.0), Value(1.0), Value(5.0), Value(2.6)})})); t149469.next();) { const Value t149470 = listOf(t149469.now()); Value a2_67735 = element(t149470, 0.0); Value b_67736 = element(t149470, 1.0); Value w_67737 = element(t149470, 2.0); Value h4_67738 = element(t149470, 3.0);
(void)({ const Value t149471 = P14_67731; ({ const Value t149472[] = {listed({listed({a2_67735, b_67736}), listed({add(a2_67735, Value(0.8)), add(b_67736, h4_67738)}), listed({add(a2_67735, w_67737), add(b_67736, Value((num(h4_67738) * 0.8)))}), listed({add(a2_67735, Value((num(w_67737) * 0.9))), Value((num(b_67736) - 0.4))})}), dark5_67733, Value(false)}; invoke(t149471, NM(245), SITE(100859), t149472, uint32_t(3)); }); });
}
{ double e_67739 = 0.0;
for (; (e_67739 < 8.0); (e_67739 = (e_67739 + 1.0))) {
{
const Value t149475 = listOf(({ Value t149474 = listed({listed({Value((-34.0)), Value(9.2)}), listed({Value((-31.0)), Value(8.6)}), listed({Value((-21.0)), Value(12.2)}), listed({Value((-16.0)), Value(11.9)}), listed({Value(8.0), Value(5.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(24.0), Value(8.4)}), listed({Value(30.0), Value(9.7)})}); element(t149474, e_67739); })); Value a2_67740 = element(t149475, 0.0); Value b_67741 = element(t149475, 1.0);
(void)({ const Value t149476 = P14_67731; ({ const Value t149477[] = {a2_67740, add(b_67741, Value(0.35)), Value(0.32), ({ const Value t149478 = T4_67729; ({ const Value t149479[] = {listed({Value(52.0), Value(46.0), Value(46.0)})}; invoke(t149478, NM(240), SITE(100860), t149479, uint32_t(1)); }); })}; invoke(t149476, NM(231), SITE(100861), t149477, uint32_t(4)); }); });
}
} }
(void)({ Value t149483 = get(K_67726, NM(128), SITE(100865)); ({ const Value t149482 = ({ const Value t149480 = K_67726; ({ const Value t149481[] = {G.WHITE10_2146, Value((0.55 * (0.35 + (0.65 * num(get(get(K_67726, NM(171), SITE(100862)), NM(263), SITE(100863)))))))}; invoke(t149480, NM(233), SITE(100864), t149481, uint32_t(2)); }); }); set(t149483, NM(158), t149482, SITE(100866)); t149482; }); });
(void)({ Value t149485 = get(K_67726, NM(128), SITE(100868)); ({ const double t149484 = Jmax(1.4, (0.5 * num(get(T4_67729, NM(235), SITE(100867))))); set(t149485, NM(162), Value(t149484), SITE(100869)); t149484; }); });
(void)({ const Value t149486 = get(K_67726, NM(128), SITE(100870)); invoke(t149486, NM(159), SITE(100871), nullptr, uint32_t(0)); });
{ double e_67742 = 0.0;
for (; (e_67742 <= 16.0); (e_67742 = (e_67742 + 1.0))) {
{
double a2_67743 = ((-38.0) + (e_67742 * 4.6));
(void)({ const Value t149488 = get(K_67726, NM(128), SITE(100872)); ({ const Value t149489[] = {({ const Value t149490 = P14_67731; ({ const Value t149491[] = {Value(a2_67743)}; invoke(t149490, NM(83), SITE(100873), t149491, uint32_t(1)); }); }), ({ const Value t149492 = P14_67731; ({ const Value t149493[] = {Value((0.5 + (0.7 * std::sin(({ double t149494 = (num(get(K_67726, NM(123), SITE(100874))) * 1.2); (t149494 + (e_67742 * 1.4)); })))))}; invoke(t149492, NM(241), SITE(100875), t149493, uint32_t(1)); }); })}; invoke(t149488, NM(165), SITE(100876), t149489, uint32_t(2)); }); });
}
} }
(void)({ const Value t149495 = get(K_67726, NM(128), SITE(100877)); invoke(t149495, NM(163), SITE(100878), nullptr, uint32_t(0)); });
return undefined;
}
// buyers 72273
Value w11064(const Call& c) { (void)c;     Value S37_67918 = c[0]; Value l_67919 = c[1]; 
return ({ const Value t149940 = S37_67918; ({ const Value t149941[] = {Value(function(w11065, "", 0, {l_67919, S37_67918}, 2))}; invoke(t149940, NM(1034), SITE(101169), t149941, uint32_t(1)); }); });
}
// rice 72900
Value w11151(const Call& c) { Globals& G = *now_; (void)c;     Value d_68215 = c[0]; Value t150821 = c[1]; if (t150821.undef()) t150821 = Value(0.0); Value shift_68216 = t150821; Value t150822 = c[2]; if (t150822.undef()) t150822 = Value(0.0); Value high4_68217 = t150822; 
Value a2_68218 = ({ Value t150823 = G.RICE_2244; element(t150823, element(f2700(Value(((num(d_68215) - 9.0) - num(shift_68216))), high4_68217), 0.0)); }); Value b_68219 = ({ Value t150824 = G.RICE_2244; element(t150824, element(f2700(Value((num(add(d_68215, Value(9.0))) - num(shift_68216))), high4_68217), 0.0)); }); Value m3_68220 = ({ const Value t150825 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t150826[] = {Value(function(w11152, "", 1, {a2_68218, b_68219}, 2))}; invoke(t150825, NM(16), SITE(101707), t150826, uint32_t(1)); }); });
return listed({({ const Value t150827[] = {element(m3_68220, 0.0), Value(98.0), Value(0.6)}; call(G.mix3_221, undefined, t150827, uint32_t(3)); }), ({ const Value t150828[] = {element(m3_68220, 1.0), Value(124.0), Value(0.6)}; call(G.mix3_221, undefined, t150828, uint32_t(3)); }), ({ const Value t150829[] = {element(m3_68220, 2.0), Value(62.0), Value(0.6)}; call(G.mix3_221, undefined, t150829, uint32_t(3)); })});
}
// longhouses 73939
Value w11206(const Call& c) { Globals& G = *now_; (void)c;     Value K_68559 = c[0]; Value i_68560 = c[1]; Value T4_68561 = c[2]; 
const Value t151535 = T4_68561; needObject(t151535); Value r_68562 = get(t151535, NM(126), SITE(102103)); Value P14_68563 = ({ const Value t151536[] = {K_68559, get(T4_68561, NM(83), SITE(102104)), add(get(T4_68561, NM(8), SITE(102105)), Value(1.0)), get(T4_68561, NM(235), SITE(102106)), get(T4_68561, NM(48), SITE(102107))}; call(G.pen5_2238, undefined, t151536, uint32_t(5)); }); double n3_68564 = (2.0 + double(i32((num(({ const Value t151537[] = {Value(1.0)}; call(r_68562, undefined, t151537, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t151538 = 0.9; set(get(K_68559, NM(128), SITE(102108)), NM(162), Value(t151538), SITE(102109)); t151538; });
{ double j_68565 = 0.0;
for (; (j_68565 < n3_68564); (j_68565 = (j_68565 + 1.0))) {
{
double a2_68566 = ({ double t151541 = ((j_68565 - (n3_68564 / 2.0)) * 17.0); (t151541 + (5.0 * num(({ const Value t151540[] = {Value((4.0 + j_68565))}; call(r_68562, undefined, t151540, uint32_t(1)); })))); }); double w_68567 = (9.0 + (4.0 * num(({ const Value t151542[] = {Value((8.0 + j_68565))}; call(r_68562, undefined, t151542, uint32_t(1)); })))); double up6_68568 = 1.7; double y_68569 = (1.5 * double(i32(j_68565) & i32(1.0))); Value wood4_68570 = ({ const Value t151543 = T4_68561; ({ const Value t151544[] = {({ Value t151546 = G.TEAK_2277; element(t151546, double(i32((num(({ const Value t151545[] = {Value((12.0 + j_68565))}; call(r_68562, undefined, t151545, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t151543, NM(240), SITE(102110), t151544, uint32_t(1)); }); }); Value l_68571 = Value(array());
{ double e_68572 = 0.0;
for (; (e_68572 <= 5.0); (e_68572 = (e_68572 + 1.0))) {
(void)({ const Value t151548 = l_68571; ({ const Value t151549[] = {listed({listed({Value((a2_68566 + ((w_68567 * e_68572) / 5.0))), Value((y_68569 - 1.0))}), listed({Value((a2_68566 + ((w_68567 * e_68572) / 5.0))), Value((y_68569 + up6_68568))})})}; invoke(t151548, NM(2), SITE(102111), t151549, uint32_t(1)); }); });
} }
(void)({ const Value t151550 = P14_68563; ({ const Value t151551[] = {l_68571, ({ const Value t151552 = T4_68561; ({ const Value t151553[] = {listed({Value(84.0), Value(70.0), Value(58.0)})}; invoke(t151552, NM(240), SITE(102112), t151553, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T4_68561, NM(235), SITE(102113))))))}; invoke(t151550, NM(246), SITE(102114), t151551, uint32_t(3)); }); });
(void)({ const Value t151554 = P14_68563; ({ const Value t151555[] = {Value(a2_68566), Value((y_68569 + up6_68568)), Value(w_68567), Value(2.1), wood4_68570}; invoke(t151554, NM(82), SITE(102115), t151555, uint32_t(5)); }); });
(void)({ const Value t151556 = P14_68563; ({ const Value t151557[] = {Value((a2_68566 + (w_68567 * 0.4))), Value((y_68569 + up6_68568)), Value(0.9), Value(1.7), ({ const Value t151558[] = {K_68559, ({ const Value t151559[] = {Value((16.0 + j_68565))}; call(r_68562, undefined, t151559, uint32_t(1)); }), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t151558, uint32_t(3)); })}; invoke(t151556, NM(82), SITE(102116), t151557, uint32_t(5)); }); });
(void)({ const Value t151560 = P14_68563; ({ const Value t151561[] = {listed({listed({Value((a2_68566 - 1.5)), Value(((y_68569 + up6_68568) + 1.3))}), listed({Value((a2_68566 + 1.1)), Value(((y_68569 + up6_68568) + 4.9))}), listed({Value(((a2_68566 + w_68567) - 1.1)), Value(((y_68569 + up6_68568) + 4.9))}), listed({Value(((a2_68566 + w_68567) + 1.5)), Value(((y_68569 + up6_68568) + 1.3))})}), ({ const Value t151562 = T4_68561; ({ const Value t151563[] = {listed({Value(148.0), Value(130.0), Value(96.0)})}; invoke(t151562, NM(240), SITE(102117), t151563, uint32_t(1)); }); })}; invoke(t151560, NM(245), SITE(102118), t151561, uint32_t(2)); }); });
if (less(get(T4_68561, NM(235), SITE(102119)), Value(2.2), 1)) {
(void)({ const Value t151564 = P14_68563; ({ const Value t151565[] = {({ const Value t151566 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t151567[] = {Value(function(w11207, "", 1, {Value(a2_68566), Value(w_68567), Value(y_68569), Value(up6_68568)}, 2))}; invoke(t151566, NM(16), SITE(102120), t151567, uint32_t(1)); }); }), ({ const Value t151568 = K_68559; ({ const Value t151569[] = {G.BLACK11_2230, Value(0.16)}; invoke(t151568, NM(233), SITE(102121), t151569, uint32_t(2)); }); }), Value(0.6)}; invoke(t151564, NM(246), SITE(102122), t151565, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// junk 74227
Value w11223(const Call& c) { Globals& G = *now_; (void)c;     Value K_68765 = c[0]; Value i_68766 = c[1]; Value T4_68767 = c[2]; 
const Value t152247 = T4_68767; needObject(t152247); Value r_68768 = get(t152247, NM(126), SITE(102561)); const Value t152248 = K_68765; needObject(t152248); Value c2_68769 = get(t152248, NM(128), SITE(102562)); Value css12_68770 = get(t152248, NM(233), SITE(102563)); Value L3_68771 = get(t152248, NM(171), SITE(102564)); const Value t152252 = listOf(({ const Value t152249[] = {({ Value t152251 = get(K_68765, NM(123), SITE(102565)); add(t152251, Value((400.0 * num(({ const Value t152250[] = {Value(1.0)}; call(r_68768, undefined, t152250, uint32_t(1)); }))))); }), Value(1.2), Value(115.0), Value(14.0)}; call(G.lap_2033, undefined, t152249, uint32_t(4)); })); Value u_68772 = element(t152252, 0.0); Value off3_68773 = element(t152252, 1.0); Value turned3_68774 = element(t152252, 2.0); Value y_68775 = ({ const Value t152253 = K_68765; ({ const Value t152254[] = {Value(0.0), add(get(i_68766, NM(108), SITE(102566)), off3_68773)}; invoke(t152253, NM(297), SITE(102567), t152254, uint32_t(2)); }); }); Value x_68776 = ({ const Value t152255 = K_68765; ({ const Value t152256[] = {add(get(i_68766, NM(77), SITE(102568)), u_68772), add(get(i_68766, NM(108), SITE(102569)), off3_68773)}; invoke(t152255, NM(296), SITE(102570), t152256, uint32_t(2)); }); }); double m3_68777 = Jmax((({ Value t152258 = get(K_68765, NM(181), SITE(102571)); (num(t152258) / num(({ Value t152257 = add(get(i_68766, NM(108), SITE(102572)), off3_68773); add(t152257, get(K_68765, NM(285), SITE(102573))); }))); }) * 1.25), 0.5); Value P14_68778 = ({ const Value t152259[] = {K_68765, x_68776, y_68775, Value(m3_68777), get(T4_68767, NM(48), SITE(102574)), ({ const Value t152260[] = {turned3_68774, Value(0.3)}; call(G.broad_2035, undefined, t152260, uint32_t(2)); })}; call(G.pen5_2238, undefined, t152259, uint32_t(6)); });
(void)({ const double t152261 = 0.9; set(c2_68769, NM(162), Value(t152261), SITE(102575)); t152261; });
(void)({ const Value t152262[] = {K_68765, x_68776, y_68775, Value((27.0 * m3_68777)), Value((3.0 * m3_68777)), Value(0.3)}; call(G.mirrorOf_2286, undefined, t152262, uint32_t(6)); });
(void)({ const Value t152263 = P14_68778; ({ const Value t152264[] = {listed({listed({Value((-15.0)), Value(5.6)}), listed({Value((-14.0)), Value(0.4), Value((-11.0)), Value((-0.2))}), listed({Value(9.0), Value((-0.2))}), listed({Value(13.0), Value(0.6), Value(16.0), Value(5.0)}), listed({Value(11.0), Value(3.4)}), listed({Value((-9.0)), Value(3.2)}), listed({Value((-10.0)), Value(5.0)})}), ({ const Value t152265 = T4_68767; ({ const Value t152266[] = {listed({Value(106.0), Value(72.0), Value(52.0)})}; invoke(t152265, NM(240), SITE(102576), t152266, uint32_t(1)); }); })}; invoke(t152263, NM(481), SITE(102577), t152264, uint32_t(2)); }); });
(void)({ const Value t152267 = P14_68778; ({ const Value t152268[] = {Value((-9.4)), Value(3.2), Value(17.0), Value(2.3), ({ const Value t152269 = T4_68767; ({ const Value t152270[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t152269, NM(240), SITE(102578), t152270, uint32_t(1)); }); })}; invoke(t152267, NM(82), SITE(102579), t152268, uint32_t(5)); }); });
if ((m3_68777 > 0.8)) {
{ double e_68784 = 0.0;
for (; (e_68784 < 7.0); (e_68784 = (e_68784 + 1.0))) {
(void)({ const Value t152272 = P14_68778; ({ const Value t152273[] = {Value(((-8.4) + (e_68784 * 2.3))), Value(3.9), Value(1.1), Value(0.9), ({ const Value t152274[] = {K_68765, ({ const Value t152275[] = {Value((10.0 + e_68784))}; call(r_68768, undefined, t152275, uint32_t(1)); })}; call(G.pane3_2237, undefined, t152274, uint32_t(2)); }), Value(false)}; invoke(t152272, NM(82), SITE(102580), t152273, uint32_t(6)); }); });
} }
}
(void)f11224((-7.0), 14.0, 6.5, P14_68778, T4_68767, m3_68777, css12_68770);
(void)f11224(0.6, 19.0, 8.6, P14_68778, T4_68767, m3_68777, css12_68770);
(void)f11224(8.8, 13.0, 6.0, P14_68778, T4_68767, m3_68777, css12_68770);
if (less(get(L3_68771, NM(203), SITE(102581)), Value(0.01), 1)) {
{
(void)({ const Value t152276[] = {K_68765, P14_68778, ({ const Value t152277 = listed({Value((-10.0)), Value((-6.0)), Value((-2.0)), Value(2.0), Value(6.0), Value(10.0)}); ({ const Value t152278[] = {Value(function(w11226, "", 1, {}, 2))}; invoke(t152277, NM(16), SITE(102582), t152278, uint32_t(1)); }); }), G.WARM12_2229, Value(1.0), Value(1.4)}; call(G.lampRow_2289, undefined, t152276, uint32_t(6)); });
(void)({ const Value t152280 = ({ const Value t152279[] = {G.WARM12_2229, Value((0.2 * num(get(L3_68771, NM(203), SITE(102583)))))}; call(css12_68770, undefined, t152279, uint32_t(2)); }); set(c2_68769, NM(25), t152280, SITE(102584)); t152280; });
for (Walk t152281(listed({Value((-8.0)), Value((-3.0)), Value(2.0), Value(7.0)})); t152281.next();) { Value a2_68786 = t152281.now();
(void)({ const Value t152282 = c2_68769; ({ const Value t152283[] = {({ const Value t152284 = P14_68778; ({ const Value t152285[] = {a2_68786}; invoke(t152284, NM(83), SITE(102585), t152285, uint32_t(1)); }); }), add(y_68775, Value(1.0)), Value(1.3), Value(7.0)}; invoke(t152282, NM(44), SITE(102586), t152283, uint32_t(4)); }); });
}
}
}
return undefined;
}
// washing 74834
Value w11273(const Call& c) { Globals& G = *now_; (void)c;     Value K_69227 = c[0]; Value q2_69228 = c[1]; Value T4_69229 = c[2]; 
Value P14_69230 = ({ const Value t153627[] = {K_69227, get(T4_69229, NM(7), SITE(103482)), get(T4_69229, NM(8), SITE(103483)), get(T4_69229, NM(235), SITE(103484)), get(T4_69229, NM(239), SITE(103485))}; call(G.pen5_2238, undefined, t153627, uint32_t(5)); });
(void)({ const double t153628 = 0.9; set(get(K_69227, NM(128), SITE(103486)), NM(162), Value(t153628), SITE(103487)); t153628; });
(void)({ const Value t153629[] = {K_69227, P14_69230, Value((-3.0)), Value((3.0 + (2.0 * num(({ const Value t153630 = T4_69229; ({ const Value t153631[] = {Value(1.0)}; invoke(t153630, NM(126), SITE(103488), t153631, uint32_t(1)); }); }))))), Value(1.9), get(q2_69228, NM(110), SITE(103489)), get(T4_69229, NM(161), SITE(103490))}; call(G.washing_2284, undefined, t153629, uint32_t(7)); });
if (less(({ const Value t153632 = T4_69229; ({ const Value t153633[] = {Value(2.0)}; invoke(t153632, NM(126), SITE(103491), t153633, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t153634 = K_69227; ({ const Value t153635[] = {Value((num(get(q2_69228, NM(77), SITE(103492))) - 3.8)), get(q2_69228, NM(108), SITE(103493)), ({ Obj* t153636 = object(3); copyInto(t153636, ({ const Value t153637 = K_69227; ({ const Value t153638[] = {get(q2_69228, NM(110), SITE(103494))}; invoke(t153637, NM(353), SITE(103495), t153638, uint32_t(1)); }); })); t153636->put(NM(113), TX(625)); t153636->put(NM(114), Value(1.0)); Value{t153636}; })}; invoke(t153634, NM(125), SITE(103496), t153635, uint32_t(3)); }); });
}
return undefined;
}
// oilpalm 75451
Value w11313(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154293[] = {Value(6.0), ({ const Value t154294[] = {G.oilpalm_2315}; call(G.mid3_2263, undefined, t154294, uint32_t(1)); })}; call(G.set6_2246, undefined, t154293, uint32_t(2)); });
}
// function 76245
Value w11339(const Call& c) { (void)c;   const double a2_69672 = num(c.fn->held_()[0]);  Value q2_69673 = c[0]; 
return listed({listed({add(Value(a2_69672), q2_69673), Value(3.9)}), listed({add(Value(a2_69672), q2_69673), Value(5.6)})});
}
// lanternshop 76804
Value w11392(const Call& c) { Globals& G = *now_; (void)c;     Value K_70097 = c[0]; Value q2_70098 = c[1]; Value T4_70099 = c[2]; 
Value P14_70100 = ({ const Value t156156[] = {K_70097, get(T4_70099, NM(7), SITE(105037)), get(T4_70099, NM(8), SITE(105038)), get(T4_70099, NM(235), SITE(105039)), get(T4_70099, NM(239), SITE(105040))}; call(G.pen5_2238, undefined, t156156, uint32_t(5)); }); Value f3_70101 = get(T4_70099, NM(161), SITE(105041));
(void)({ const double t156157 = 0.9; set(get(K_70097, NM(128), SITE(105042)), NM(162), Value(t156157), SITE(105043)); t156157; });
(void)({ const Value t156158 = T4_70099; ({ const Value t156159[] = {get(T4_70099, NM(7), SITE(105044)), get(T4_70099, NM(8), SITE(105045)), Value(3.0)}; invoke(t156158, NM(315), SITE(105046), t156159, uint32_t(3)); }); });
(void)({ const Value t156160 = P14_70100; ({ const Value t156161[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.8)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.8)})}), listed({listed({Value((-3.2)), Value(2.8)}), listed({Value(3.2), Value(2.8)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t156162[] = {listed({Value(140.0), Value(112.0), Value(80.0)})}; call(f3_70101, undefined, t156162, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_70099, NM(235), SITE(105047))))))}; invoke(t156160, NM(246), SITE(105048), t156161, uint32_t(3)); }); });
{ double e_70102 = 0.0;
for (; (e_70102 < 14.0); (e_70102 = (e_70102 + 1.0))) {
{
double a2_70103 = ((-2.6) + (Jmod(e_70102, 7.0) * 0.86)); double b_70104 = ((e_70102 < 7.0) ? 2.4 : 1.5);
(void)({ const Value t156164[] = {K_70097, P14_70100, Value(a2_70103), Value(b_70104), ({ Value t156167 = G.NEON3_2233; element(t156167, ({ Value t156166 = G.SILK_2327; element(t156166, Jmod(double(i32(num(({ double t156165 = (e_70102 * 5.0); add(Value(t156165), get(q2_70098, NM(110), SITE(105049))); }))) & i32(255.0)), 6.0)); })); }), Value((0.3 + (0.06 * num(({ const Value t156168 = T4_70099; ({ const Value t156169[] = {Value(e_70102)}; invoke(t156168, NM(126), SITE(105050), t156169, uint32_t(1)); }); })))))}; call(G.silk_2329, undefined, t156164, uint32_t(6)); });
}
} }
(void)({ const Value t156170 = K_70097; ({ const Value t156171[] = {Value((num(get(q2_70098, NM(77), SITE(105051))) - 0.9)), Value((num(get(q2_70098, NM(108), SITE(105052))) - 0.3)), ({ Obj* t156172 = object(3); copyInto(t156172, ({ const Value t156173 = K_70097; ({ const Value t156174[] = {get(q2_70098, NM(110), SITE(105053))}; invoke(t156173, NM(353), SITE(105054), t156174, uint32_t(1)); }); })); t156172->put(NM(113), TX(866)); t156172->put(NM(114), Value(1.0)); Value{t156172}; })}; invoke(t156170, NM(125), SITE(105055), t156171, uint32_t(3)); }); });
(void)({ const Value t156175 = K_70097; ({ const Value t156176[] = {add(get(q2_70098, NM(77), SITE(105056)), Value(1.2)), Value((num(get(q2_70098, NM(108), SITE(105057))) - 0.3)), ({ Obj* t156177 = object(3); copyInto(t156177, ({ const Value t156178 = K_70097; ({ const Value t156179[] = {add(get(q2_70098, NM(110), SITE(105058)), Value(1.0))}; invoke(t156178, NM(353), SITE(105059), t156179, uint32_t(1)); }); })); t156177->put(NM(113), TX(866)); t156177->put(NM(114), Value((-1.0))); Value{t156177}; })}; invoke(t156175, NM(125), SITE(105060), t156176, uint32_t(3)); }); });
(void)({ const Value t156180[] = {K_70097, P14_70100, Value(0.15), Value(0.7), ({ Value t156182 = G.NEON3_2233; element(t156182, ({ Value t156181 = G.SILK_2327; element(t156181, Jmod(double(i32(num(get(q2_70098, NM(110), SITE(105061)))) & i32(255.0)), 6.0)); })); }), Value(0.34)}; call(G.silk_2329, undefined, t156180, uint32_t(6)); });
return undefined;
}
// function 78106
Value w11484(const Call& c) { (void)c;   const Value r_70784 = c.fn->held_()[0]; Box* e_70787 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_70789 = c[0]; 
return ({ const Value t158068[] = {add(a2_70789, Value((num(e_70787->v) * 7.0)))}; call(r_70784, undefined, t158068, uint32_t(1)); });
}
// function 78581
Value w11535(const Call& c) { Globals& G = *now_; (void)c;   const double n3_71121 = num(c.fn->held_()[0]); const Value q2_71119 = c.fn->held_()[1]; const double dir_71122 = num(c.fn->held_()[2]); const Value u_71124 = c.fn->held_()[3]; const Value K_71118 = c.fn->held_()[4]; const Value T4_71120 = c.fn->held_()[5]; const bool run9_71123 = truthy(c.fn->held_()[6]); const Value f3_71126 = c.fn->held_()[7];   
{ double j_71127 = 0.0;
for (; (j_71127 < n3_71121); (j_71127 = (j_71127 + 1.0))) {
{
Value X_71128 = ({ Value t159098 = get(q2_71119, NM(77), SITE(106845)); add(t159098, Value((dir_71122 * (num(u_71124) - (j_71127 * 3.3))))); }); const Value t159100 = listOf(({ const Value t159099[] = {K_71118, X_71128, get(q2_71119, NM(108), SITE(106846))}; call(G.foot4_2280, undefined, t159099, uint32_t(3)); })); Value x_71129 = element(t159100, 0.0); Value y_71130 = element(t159100, 1.0); Value m3_71131 = element(t159100, 2.0); Value P14_71132 = ({ const Value t159101[] = {K_71118, x_71129, y_71130, m3_71131, get(T4_71120, NM(239), SITE(106847)), Value(dir_71122)}; call(G.pen5_2238, undefined, t159101, uint32_t(6)); }); double b_71133 = (run9_71123 ? (0.03 * std::sin(({ double t159102 = (num(u_71124) * 3.0); (t159102 + j_71127); }))) : 0.0); Value w_71134 = ({ Value t159104 = G.WOOL_2374; element(t159104, Jmod(double(i32(num(({ Value t159103 = get(q2_71119, NM(110), SITE(106848)); add(t159103, Value(j_71127)); }))) & i32(255.0)), 5.0)); });
(void)({ const Value t159105 = K_71118; ({ const Value t159106[] = {TX(977), X_71128, get(q2_71119, NM(108), SITE(106849)), made(SHAPE(1801), {Value(dir_71122), (run9_71123 ? Value(({ double t159107 = (num(u_71124) * 1.5); (t159107 + j_71127); })) : ({ 0.0; undefined; })), Value((run9_71123 ? 0.0 : (0.7 * double(i32(j_71127) & i32(1.0))))), ({ Value t159108 = get(K_71118, NM(123), SITE(106850)); add(t159108, Value(j_71127)); }), ({ Value t159110 = listed({TX(8092), TX(6620), TX(8093), TX(7441)}); element(t159110, Jmod(double(i32(num(({ Value t159109 = get(q2_71119, NM(110), SITE(106851)); add(t159109, Value(j_71127)); }))) & i32(255.0)), 4.0)); }), Value(0.88)})}; invoke(t159105, NM(946), SITE(106852), t159106, uint32_t(4)); }); });
(void)({ const Value t159111 = P14_71132; ({ const Value t159112[] = {listed({listed({listed({Value(0.0), Value((1.46 + b_71133))}), listed({Value(0.26), Value((1.12 + b_71133))}), listed({Value(0.18), Value((0.74 + b_71133))})})}), ({ const Value t159113[] = {listed({Value(54.0), Value(50.0), Value(52.0)})}; call(f3_71126, undefined, t159113, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_71131))))}; invoke(t159111, NM(246), SITE(106853), t159112, uint32_t(3)); }); });
(void)({ const Value t159114 = P14_71132; ({ const Value t159115[] = {Value(0.02), Value((2.12 + b_71133)), Value(0.13), ({ const Value t159116[] = {listed({Value(106.0), Value(74.0), Value(56.0)})}; call(f3_71126, undefined, t159116, uint32_t(1)); })}; invoke(t159114, NM(231), SITE(106854), t159115, uint32_t(4)); }); });
(void)({ const Value t159117 = P14_71132; ({ const Value t159118[] = {listed({listed({Value((-0.4)), Value((1.04 + b_71133))}), listed({Value((-0.26)), Value((1.92 + b_71133))}), listed({Value(0.02), Value((2.02 + b_71133))}), listed({Value(0.24), Value((1.88 + b_71133))}), listed({Value(0.36), Value((1.1 + b_71133))})}), ({ const Value t159119[] = {w_71134}; call(f3_71126, undefined, t159119, uint32_t(1)); })}; invoke(t159117, NM(245), SITE(106855), t159118, uint32_t(2)); }); });
if (less(m3_71131, Value(4.0), 1)) {
(void)({ const Value t159120 = P14_71132; ({ const Value t159121[] = {listed({listed({listed({Value((-0.38)), Value((1.2 + b_71133))}), listed({Value(0.34), Value((1.24 + b_71133))})}), listed({listed({Value((-0.36)), Value((1.36 + b_71133))}), listed({Value(0.32), Value((1.4 + b_71133))})})}), ({ const Value t159122[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_71126, undefined, t159122, uint32_t(1)); }), Value(1.0)}; invoke(t159120, NM(246), SITE(106856), t159121, uint32_t(3)); }); });
}
(void)({ const Value t159123[] = {K_71118, P14_71132, Value(0.03), Value((2.18 + b_71133))}; call(G.strawhat_2373, undefined, t159123, uint32_t(4)); });
}
} }
return undefined;
}
// P03 80296
Value w11665(const Call& c) { Globals& G = *now_; (void)c;     Value K_71510 = c[0]; Value T4_71511 = c[1]; Value i_71512 = c[2]; 
(void)({ const double t159873 = 0.9; set(get(K_71510, NM(128), SITE(107244)), NM(162), Value(t159873), SITE(107245)); t159873; });
return ({ const Value t159874[] = {K_71510, get(T4_71511, NM(83), SITE(107246)), add(({ const Value t159875 = K_71510; ({ const Value t159876[] = {({ const Value t159877 = get(K_71510, NM(119), SITE(107247)); ({ const Value t159878[] = {get(i_71512, NM(77), SITE(107248))}; invoke(t159877, NM(40), SITE(107249), t159878, uint32_t(1)); }); }), get(i_71512, NM(108), SITE(107250))}; invoke(t159875, NM(297), SITE(107251), t159876, uint32_t(2)); }); }), Value(1.0)), get(T4_71511, NM(235), SITE(107252)), get(T4_71511, NM(48), SITE(107253))}; call(G.pen5_2238, undefined, t159874, uint32_t(5)); });
}
// softly 80460
Value w11692(const Call& c) { (void)c;     Value z_71640 = c[0]; Value f3_71641 = c[1]; 
if (less(z_71640, Value(100.0), 0)) {
return ({ const Value t160175[] = {Value(0.0)}; call(f3_71641, undefined, t160175, uint32_t(1)); });
}
double r_71642 = Jmin((num(z_71640) * 0.42), 520.0);
return Value((num(({ Value t160186 = ({ Value t160184 = ({ Value t160182 = ({ Value t160180 = ({ Value t160178 = ({ const Value t160176[] = {Value((-r_71642))}; call(f3_71641, undefined, t160176, uint32_t(1)); }); add(t160178, ({ const Value t160177[] = {Value(((-r_71642) * 0.6))}; call(f3_71641, undefined, t160177, uint32_t(1)); })); }); add(t160180, ({ const Value t160179[] = {Value(((-r_71642) * 0.2))}; call(f3_71641, undefined, t160179, uint32_t(1)); })); }); add(t160182, ({ const Value t160181[] = {Value((r_71642 * 0.2))}; call(f3_71641, undefined, t160181, uint32_t(1)); })); }); add(t160184, ({ const Value t160183[] = {Value((r_71642 * 0.6))}; call(f3_71641, undefined, t160183, uint32_t(1)); })); }); add(t160186, ({ const Value t160185[] = {Value(r_71642)}; call(f3_71641, undefined, t160185, uint32_t(1)); })); })) / 6.0));
}
// sabal 81480
Value w11752(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160487[] = {Value(6.0), ({ const Value t160488[] = {G.sabal_2485}; call(G.mid3_2263, undefined, t160488, uint32_t(1)); })}; call(G.set6_2246, undefined, t160487, uint32_t(2)); });
}
// grid 83732
Value w11932(const Call& c) { Globals& G = *now_; (void)c;     Value K_73061 = c[0]; Value P14_73062 = c[1]; Value a2_73063 = c[2]; Value y_73064 = c[3]; Value w_73065 = c[4]; Value h4_73066 = c[5]; Value n3_73067 = c[6]; Value fl_73068 = c[7]; Value col_73069 = c[8]; Value s2_73070 = c[9]; Value t164235 = c[10]; if (t164235.undef()) t164235 = Value(0.68); Value u_73071 = t164235; Value t164236 = c[11]; if (t164236.undef()) t164236 = Value(0.56); Value v_73072 = t164236; 
Value g_73073 = Value(object()); const Value t164237 = K_73061; needObject(t164237); Value L3_73074 = get(t164237, NM(171), SITE(109918)); Value c2_73075 = get(t164237, NM(128), SITE(109919));
{ double e_73076 = 0.0;
for (; less(Value(e_73076), fl_73068, 0); (e_73076 = (e_73076 + 1.0))) {
{ double k_73077 = 0.0;
for (; less(Value(k_73077), n3_73067, 0); (k_73077 = (k_73077 + 1.0))) {
(void)({ const Value t164244 = ({ const Value t164241 = g_73073; const Value t164242 = Value(std::floor((num(({ const Value t164243[] = {s2_73070, Value(e_73076), Value(k_73077)}; call(G.hash_224, undefined, t164243, uint32_t(3)); })) * 6.0))); Value t164240 = element(t164241, t164242); if (!truthy(t164240)) { t164240 = Value(array()); put(t164241, t164242, t164240); } t164240; }); ({ const Value t164245[] = {listed({add(a2_73063, Value(((({ double t164246 = k_73077; (t164246 + ((1.0 - num(u_73071)) / 2.0)); }) * num(w_73065)) / num(n3_73067)))), add(y_73064, Value((((e_73076 + 0.24) * num(h4_73066)) / num(fl_73068))))})}; invoke(t164244, NM(2), SITE(109920), t164245, uint32_t(1)); }); });
} }
} }
for (Keys t164247(g_73073); t164247.next();) { Value key7_73078 = t164247.now();
{
(void)({ const Value t164248 = c2_73075; invoke(t164248, NM(159), SITE(109921), nullptr, uint32_t(0)); });
for (Walk t164249(element(g_73073, key7_73078)); t164249.next();) { const Value t164250 = listOf(t164249.now()); Value x_73079 = element(t164250, 0.0); Value b_73080 = element(t164250, 1.0);
(void)({ const Value t164251 = c2_73075; ({ const Value t164252[] = {({ const Value t164253 = P14_73062; ({ const Value t164254[] = {x_73079}; invoke(t164253, NM(83), SITE(109922), t164254, uint32_t(1)); }); }), ({ const Value t164255 = P14_73062; ({ const Value t164256[] = {add(b_73080, Value(((num(h4_73066) / num(fl_73068)) * num(v_73072))))}; invoke(t164255, NM(241), SITE(109923), t164256, uint32_t(1)); }); }), Value(({ double t164257 = ((num(w_73065) / num(n3_73067)) * num(u_73071)); (t164257 * num(get(P14_73062, NM(235), SITE(109924)))); })), Value(({ double t164258 = ((num(h4_73066) / num(fl_73068)) * num(v_73072)); (t164258 * num(get(P14_73062, NM(235), SITE(109925)))); }))}; invoke(t164251, NM(214), SITE(109926), t164252, uint32_t(4)); }); });
}
(void)({ const Value t164269 = ({ const Value t164259 = K_73061; ({ const Value t164260[] = {({ const Value t164261 = K_73061; ({ const Value t164262[] = {({ const Value t164263 = K_73061; ({ const Value t164264[] = {({ const Value t164265 = L3_73074; ({ const Value t164266[] = {col_73069}; invoke(t164265, NM(267), SITE(109927), t164266, uint32_t(1)); }); }), get(L3_73074, NM(274), SITE(109928)), Value((0.16 + (0.05 * num(key7_73078))))}; invoke(t164263, NM(234), SITE(109929), t164264, uint32_t(3)); }); }), ((Jmod(num(key7_73078), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM16_2533), Value((0.9 * num(({ const Value t164267 = L3_73074; ({ const Value t164268[] = {Value(((num(key7_73078) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_73078))))}; invoke(t164267, NM(269), SITE(109930), t164268, uint32_t(2)); }); }))))}; invoke(t164261, NM(234), SITE(109931), t164262, uint32_t(3)); }); })}; invoke(t164259, NM(233), SITE(109932), t164260, uint32_t(1)); }); }); set(c2_73075, NM(25), t164269, SITE(109933)); t164269; });
(void)({ const Value t164270 = c2_73075; invoke(t164270, NM(161), SITE(109934), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// newstower 84454
Value w11962(const Call& c) { Globals& G = *now_; (void)c;     Value K_73270 = c[0]; Value i_73271 = c[1]; Value T4_73272 = c[2]; 
Value P14_73273 = ({ const Value t164650[] = {K_73270, i_73271, T4_73272}; call(G.PT3_2541, undefined, t164650, uint32_t(3)); }); Value mat5_73274 = ({ const Value t164651[] = {K_73270}; call(G.near6_2235, undefined, t164651, uint32_t(1)); }); Value wall4_73275 = ({ const Value t164652[] = {listed({Value(232.0), Value(206.0), Value(152.0)})}; call(mat5_73274, undefined, t164652, uint32_t(1)); }); Value rim4_73276 = ({ const Value t164653[] = {listed({Value(246.0), Value(236.0), Value(210.0)})}; call(mat5_73274, undefined, t164653, uint32_t(1)); }); Value dk_73277 = listed({Value(84.0), Value(82.0), Value(78.0)});
(void)({ const Value t164654[] = {K_73270, P14_73273, i_73271, Value((-40.0)), Value(40.0), mat5_73274}; call(G.quay2_2546, undefined, t164654, uint32_t(6)); });
(void)({ const Value t164655 = P14_73273; ({ const Value t164656[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(13.0), wall4_73275}; invoke(t164655, NM(82), SITE(110099), t164656, uint32_t(5)); }); });
(void)({ const Value t164657 = P14_73273; ({ const Value t164658[] = {Value((-26.5)), Value(12.6), Value(53.0), Value(1.0), rim4_73276}; invoke(t164657, NM(82), SITE(110100), t164658, uint32_t(5)); }); });
(void)({ const Value t164659[] = {K_73270, P14_73273, Value((-25.0)), Value(1.0), Value(50.0), Value(11.0), Value(13.0), Value(3.0), dk_73277, Value(double(i32(num(get(i_73271, NM(106), SITE(110101)))) & i32(1023.0))), Value(0.46), Value(0.6)}; call(G.grid_2549, undefined, t164659, uint32_t(12)); });
{ double e_73278 = 0.0;
for (; (e_73278 < 7.0); (e_73278 = (e_73278 + 1.0))) {
{
double x_73279 = ((-21.0) + (e_73278 * 7.0));
(void)({ const Value t164661 = P14_73273; ({ const Value t164662[] = {listed({listed({Value((x_73279 - 1.5)), Value(0.1)}), listed({Value((x_73279 - 1.5)), Value(3.0)}), listed({Value((x_73279 - 1.4)), Value(4.4), Value(x_73279), Value(4.5)}), listed({Value((x_73279 + 1.4)), Value(4.4), Value((x_73279 + 1.5)), Value(3.0)}), listed({Value((x_73279 + 1.5)), Value(0.1)})}), ({ const Value t164663 = K_73270; ({ const Value t164664[] = {({ const Value t164665 = K_73270; ({ const Value t164666[] = {({ const Value t164667 = get(K_73270, NM(171), SITE(110102)); ({ const Value t164668[] = {listed({Value(92.0), Value(82.0), Value(70.0)})}; invoke(t164667, NM(267), SITE(110103), t164668, uint32_t(1)); }); }), G.WARM16_2533, Value((0.7 * num(get(get(K_73270, NM(171), SITE(110104)), NM(203), SITE(110105)))))}; invoke(t164665, NM(234), SITE(110106), t164666, uint32_t(3)); }); })}; invoke(t164663, NM(233), SITE(110107), t164664, uint32_t(1)); }); })}; invoke(t164661, NM(481), SITE(110108), t164662, uint32_t(2)); }); });
}
} }
(void)({ const Value t164669 = P14_73273; ({ const Value t164670[] = {Value((-11.0)), Value(13.0), Value(22.0), Value(38.0), wall4_73275}; invoke(t164669, NM(82), SITE(110109), t164670, uint32_t(5)); }); });
(void)({ const Value t164671[] = {K_73270, P14_73273, Value((-10.0)), Value(14.0), Value(20.0), Value(36.0), Value(6.0), Value(10.0), dk_73277, Value(double(i32(num(add(get(i_73271, NM(106), SITE(110110)), Value(3.0)))) & i32(1023.0))), Value(0.5), Value(0.6)}; call(G.grid_2549, undefined, t164671, uint32_t(12)); });
(void)({ const Value t164672 = P14_73273; ({ const Value t164673[] = {Value((-11.6)), Value(50.6), Value(23.2), Value(1.2), rim4_73276}; invoke(t164672, NM(82), SITE(110111), t164673, uint32_t(5)); }); });
(void)({ const Value t164674 = P14_73273; ({ const Value t164675[] = {Value((-7.6)), Value(51.6), Value(15.2), Value(11.0), wall4_73275}; invoke(t164674, NM(82), SITE(110112), t164675, uint32_t(5)); }); });
for (Walk t164676(listed({Value((-4.6)), Value(0.0), Value(4.6)})); t164676.next();) { Value x_73280 = t164676.now();
(void)({ const Value t164677 = P14_73273; ({ const Value t164678[] = {listed({listed({Value((num(x_73280) - 1.2)), Value(53.0)}), listed({Value((num(x_73280) - 1.2)), Value(57.6)}), listed({Value((num(x_73280) - 1.0)), Value(59.4), x_73280, Value(59.5)}), listed({add(x_73280, Value(1.0)), Value(59.4), add(x_73280, Value(1.2)), Value(57.6)}), listed({add(x_73280, Value(1.2)), Value(53.0)})}), ({ const Value t164679[] = {K_73270, Value((0.2 + (num(x_73280) * 0.05)))}; call(G.pane3_2237, undefined, t164679, uint32_t(2)); })}; invoke(t164677, NM(481), SITE(110113), t164678, uint32_t(2)); }); });
}
(void)({ const Value t164680 = P14_73273; ({ const Value t164681[] = {Value((-8.2)), Value(62.4), Value(16.4), Value(1.0), rim4_73276}; invoke(t164680, NM(82), SITE(110114), t164681, uint32_t(5)); }); });
(void)({ const Value t164682 = P14_73273; ({ const Value t164683[] = {Value((-4.6)), Value(63.4), Value(9.2), Value(6.0), wall4_73275}; invoke(t164682, NM(82), SITE(110115), t164683, uint32_t(5)); }); });
(void)({ const Value t164684 = P14_73273; ({ const Value t164685[] = {Value((-2.6)), Value(69.4), Value(5.2), Value(4.0), wall4_73275}; invoke(t164684, NM(82), SITE(110116), t164685, uint32_t(5)); }); });
(void)({ const Value t164686 = P14_73273; ({ const Value t164687[] = {listed({listed({Value((-2.8)), Value(73.4)}), listed({Value((-2.6)), Value(76.0), Value(0.0), Value(76.6)}), listed({Value(2.6), Value(76.0), Value(2.8), Value(73.4)})}), ({ const Value t164688[] = {listed({Value(196.0), Value(116.0), Value(76.0)})}; call(mat5_73274, undefined, t164688, uint32_t(1)); })}; invoke(t164686, NM(481), SITE(110117), t164687, uint32_t(2)); }); });
(void)({ const Value t164689 = P14_73273; ({ const Value t164690[] = {listed({listed({listed({Value(0.0), Value(76.6)}), listed({Value(0.0), Value(80.0)})})}), ({ const Value t164691[] = {listed({Value(206.0), Value(190.0), Value(140.0)})}; call(mat5_73274, undefined, t164691, uint32_t(1)); }), Value(1.2)}; invoke(t164689, NM(246), SITE(110118), t164690, uint32_t(3)); }); });
for (Walk t164692(listed({Value((-10.6)), Value(10.6)})); t164692.next();) { Value x_73281 = t164692.now();
(void)({ const Value t164693 = P14_73273; ({ const Value t164694[] = {listed({listed({Value((num(x_73281) - 0.8)), Value(51.8)}), listed({Value((num(x_73281) - 0.5)), Value(55.0)}), listed({x_73281, Value(56.6)}), listed({add(x_73281, Value(0.5)), Value(55.0)}), listed({add(x_73281, Value(0.8)), Value(51.8)})}), rim4_73276}; invoke(t164693, NM(245), SITE(110119), t164694, uint32_t(2)); }); });
}
(void)({ const Value t164695 = P14_73273; ({ const Value t164696[] = {listed({listed({Value(5.5), Value(13.0)}), listed({Value(5.5), Value(51.0)}), listed({Value(11.0), Value(51.0)}), listed({Value(11.0), Value(13.0)})}), ({ const Value t164697[] = {K_73270, Value(0.08)}; call(G.dark2_2542, undefined, t164697, uint32_t(2)); }), Value(false)}; invoke(t164695, NM(245), SITE(110120), t164696, uint32_t(3)); }); });
if (less(get(get(K_73270, NM(171), SITE(110121)), NM(203), SITE(110122)), Value(0.01), 1)) {
{
(void)({ const Value t164698[] = {K_73270, ({ const Value t164699 = P14_73273; ({ const Value t164700[] = {Value(0.0)}; invoke(t164699, NM(83), SITE(110123), t164700, uint32_t(1)); }); }), ({ const Value t164701 = P14_73273; ({ const Value t164702[] = {Value(56.0)}; invoke(t164701, NM(241), SITE(110124), t164702, uint32_t(1)); }); }), Value((16.0 * num(get(P14_73273, NM(235), SITE(110125))))), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.36 * num(get(get(K_73270, NM(171), SITE(110126)), NM(203), SITE(110127)))))}; call(G.glow2_2239, undefined, t164698, uint32_t(6)); });
(void)({ const Value t164703[] = {K_73270, ({ const Value t164704 = P14_73273; ({ const Value t164705[] = {Value(0.0)}; invoke(t164704, NM(83), SITE(110128), t164705, uint32_t(1)); }); }), ({ const Value t164706 = P14_73273; ({ const Value t164707[] = {Value(30.0)}; invoke(t164706, NM(241), SITE(110129), t164707, uint32_t(1)); }); }), Value((24.0 * num(get(P14_73273, NM(235), SITE(110130))))), listed({Value(255.0), Value(176.0), Value(110.0)}), Value((0.18 * num(get(get(K_73270, NM(171), SITE(110131)), NM(203), SITE(110132)))))}; call(G.glow2_2239, undefined, t164703, uint32_t(6)); });
}
}
for (Walk t164708(listed({Value((-34.0)), Value(34.0)})); t164708.next();) { Value x_73282 = t164708.now();
(void)({ double t164710 = double(i32(num(add(get(i_73271, NM(106), SITE(110133)), x_73282))) & i32(1023.0)); f2910(K_73270, P14_73273, x_73282, Value(15.0), Value(t164710), ({ const Value t164709[] = {G.LEAF2_2536}; call(mat5_73274, undefined, t164709, uint32_t(1)); }), TX(2049)); });
}
return undefined;
}
// grandhotel 84685
Value w11983(const Call& c) { Globals& G = *now_; (void)c;     Value K_73415 = c[0]; Value i_73416 = c[1]; Value T4_73417 = c[2]; 
Value P14_73418 = ({ const Value t165178[] = {K_73415, i_73416, T4_73417}; call(G.PT3_2541, undefined, t165178, uint32_t(3)); }); const Value t165179 = T4_73417; needObject(t165179); Value mat5_73419 = get(t165179, NM(240), SITE(110389)); Value wall4_73420 = ({ const Value t165180[] = {listed({Value(206.0), Value(198.0), Value(186.0)})}; call(mat5_73419, undefined, t165180, uint32_t(1)); }); Value tile_73421 = ({ const Value t165181[] = {listed({Value(176.0), Value(84.0), Value(62.0)})}; call(mat5_73419, undefined, t165181, uint32_t(1)); }); Value terra_73422 = ({ const Value t165182[] = {listed({Value(196.0), Value(112.0), Value(82.0)})}; call(mat5_73419, undefined, t165182, uint32_t(1)); }); Value dk_73423 = listed({Value(84.0), Value(80.0), Value(78.0)});
(void)({ const Value t165183 = P14_73418; ({ const Value t165184[] = {Value((-42.0)), Value(0.0), Value(84.0), Value(15.0), wall4_73420}; invoke(t165183, NM(82), SITE(110390), t165184, uint32_t(5)); }); });
(void)({ const Value t165185 = P14_73418; ({ const Value t165186[] = {listed({listed({Value((-43.0)), Value(14.8)}), listed({Value((-40.0)), Value(18.6)}), listed({Value(40.0), Value(18.6)}), listed({Value(43.0), Value(14.8)})}), tile_73421}; invoke(t165185, NM(245), SITE(110391), t165186, uint32_t(2)); }); });
(void)({ const Value t165187[] = {K_73415, P14_73418, Value((-41.0)), Value(5.4), Value(82.0), Value(9.0), Value(24.0), Value(2.0), dk_73423, Value(double(i32(num(get(i_73416, NM(106), SITE(110392)))) & i32(1023.0))), Value(0.44), Value(0.6)}; call(G.grid_2549, undefined, t165187, uint32_t(12)); });
{ double e_73424 = 0.0;
for (; (e_73424 < 17.0); (e_73424 = (e_73424 + 1.0))) {
{
double x_73425 = ((-40.0) + (e_73424 * 5.0));
if ((std::fabs(x_73425) < 7.0)) {
continue;
}
(void)({ const Value t165189 = P14_73418; ({ const Value t165190[] = {listed({listed({Value((x_73425 - 1.6)), Value(0.2)}), listed({Value((x_73425 - 1.6)), Value(2.6)}), listed({Value((x_73425 - 1.5)), Value(4.2), Value(x_73425), Value(4.3)}), listed({Value((x_73425 + 1.5)), Value(4.2), Value((x_73425 + 1.6)), Value(2.6)}), listed({Value((x_73425 + 1.6)), Value(0.2)})}), ({ const Value t165191 = K_73415; ({ const Value t165192[] = {({ const Value t165193 = K_73415; ({ const Value t165194[] = {({ const Value t165195 = get(K_73415, NM(171), SITE(110393)); ({ const Value t165196[] = {listed({Value(104.0), Value(90.0), Value(78.0)})}; invoke(t165195, NM(267), SITE(110394), t165196, uint32_t(1)); }); }), G.WARM16_2533, Value((0.6 * num(get(get(K_73415, NM(171), SITE(110395)), NM(203), SITE(110396)))))}; invoke(t165193, NM(234), SITE(110397), t165194, uint32_t(3)); }); })}; invoke(t165191, NM(233), SITE(110398), t165192, uint32_t(1)); }); })}; invoke(t165189, NM(481), SITE(110399), t165190, uint32_t(2)); }); });
}
} }
(void)({ const Value t165197 = P14_73418; ({ const Value t165198[] = {Value((-42.4)), Value(4.9), Value(84.8), Value(0.5), terra_73422, Value(false)}; invoke(t165197, NM(82), SITE(110400), t165198, uint32_t(6)); }); });
(void)({ const Value t165199 = P14_73418; ({ const Value t165200[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(21.0), wall4_73420}; invoke(t165199, NM(82), SITE(110401), t165200, uint32_t(5)); }); });
(void)({ const Value t165201 = P14_73418; ({ const Value t165202[] = {listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-4.6)), Value(9.4), Value(0.0), Value(9.6)}), listed({Value(4.6), Value(9.4), Value(5.0), Value(5.0)}), listed({Value(5.0), Value(0.0)})}), terra_73422}; invoke(t165201, NM(481), SITE(110402), t165202, uint32_t(2)); }); });
(void)({ const Value t165203 = P14_73418; ({ const Value t165204[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(5.0)}), listed({Value((-3.4)), Value(8.2), Value(0.0), Value(8.3)}), listed({Value(3.4), Value(8.2), Value(3.8), Value(5.0)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t165205 = K_73415; ({ const Value t165206[] = {({ const Value t165207 = K_73415; ({ const Value t165208[] = {({ const Value t165209 = get(K_73415, NM(171), SITE(110403)); ({ const Value t165210[] = {listed({Value(92.0), Value(78.0), Value(68.0)})}; invoke(t165209, NM(267), SITE(110404), t165210, uint32_t(1)); }); }), G.WARM16_2533, Value((0.75 * num(get(get(K_73415, NM(171), SITE(110405)), NM(203), SITE(110406)))))}; invoke(t165207, NM(234), SITE(110407), t165208, uint32_t(3)); }); })}; invoke(t165205, NM(233), SITE(110408), t165206, uint32_t(1)); }); })}; invoke(t165203, NM(481), SITE(110409), t165204, uint32_t(2)); }); });
(void)({ const Value t165211 = P14_73418; ({ const Value t165212[] = {listed({listed({Value((-8.6)), Value(21.0)}), listed({Value((-8.4)), Value(28.0), Value(0.0), Value(28.6)}), listed({Value(8.4), Value(28.0), Value(8.6), Value(21.0)})}), tile_73421}; invoke(t165211, NM(481), SITE(110410), t165212, uint32_t(2)); }); });
(void)({ const Value t165213 = P14_73418; ({ const Value t165214[] = {Value((-1.6)), Value(28.2), Value(3.2), Value(3.4), wall4_73420}; invoke(t165213, NM(82), SITE(110411), t165214, uint32_t(5)); }); });
(void)({ const Value t165215 = P14_73418; ({ const Value t165216[] = {listed({listed({Value((-2.0)), Value(31.6)}), listed({Value(0.0), Value(34.6)}), listed({Value(2.0), Value(31.6)})}), tile_73421}; invoke(t165215, NM(245), SITE(110412), t165216, uint32_t(2)); }); });
for (Walk t165217(listed({Value((-1.0)), Value(1.0)})); t165217.next();) { Value d_73426 = t165217.now();
{
double x_73427 = (num(d_73426) * 17.0);
(void)({ const Value t165218 = P14_73418; ({ const Value t165219[] = {Value((x_73427 - 3.4)), Value(0.0), Value(6.8), Value(38.0), wall4_73420}; invoke(t165218, NM(82), SITE(110413), t165219, uint32_t(5)); }); });
(void)({ const Value t165220 = P14_73418; ({ const Value t165221[] = {Value((x_73427 + 1.4)), Value(0.0), Value(2.0), Value(38.0), ({ const Value t165222[] = {K_73415, Value(0.1)}; call(G.dark2_2542, undefined, t165222, uint32_t(2)); }), Value(false)}; invoke(t165220, NM(82), SITE(110414), t165221, uint32_t(6)); }); });
{ double e_73428 = 0.0;
for (; (e_73428 < 5.0); (e_73428 = (e_73428 + 1.0))) {
(void)({ const Value t165224 = P14_73418; ({ const Value t165225[] = {Value((x_73427 - 0.8)), Value((6.0 + (e_73428 * 5.6))), Value(1.6), Value(2.6), ({ const Value t165226[] = {K_73415, ({ const Value t165227[] = {get(i_73416, NM(106), SITE(110415)), Value(e_73428), d_73426}; call(G.hash_224, undefined, t165227, uint32_t(3)); })}; call(G.pane3_2237, undefined, t165226, uint32_t(2)); }), Value(false)}; invoke(t165224, NM(82), SITE(110416), t165225, uint32_t(6)); }); });
} }
(void)({ const Value t165228 = P14_73418; ({ const Value t165229[] = {Value((x_73427 - 4.2)), Value(33.4), Value(8.4), Value(0.8), terra_73422}; invoke(t165228, NM(82), SITE(110417), t165229, uint32_t(5)); }); });
(void)({ const Value t165230 = P14_73418; ({ const Value t165231[] = {listed({listed({Value((x_73427 - 1.8)), Value(34.4)}), listed({Value((x_73427 - 1.8)), Value(36.0)}), listed({Value(x_73427), Value(38.0), Value((x_73427 + 1.8)), Value(36.0)}), listed({Value((x_73427 + 1.8)), Value(34.4)})}), ({ const Value t165232[] = {K_73415, Value(0.3)}; call(G.pane3_2237, undefined, t165232, uint32_t(2)); })}; invoke(t165230, NM(481), SITE(110418), t165231, uint32_t(2)); }); });
(void)({ const Value t165233 = P14_73418; ({ const Value t165234[] = {listed({listed({Value((x_73427 - 3.8)), Value(38.0)}), listed({Value((x_73427 - 1.6)), Value(43.0)}), listed({Value(x_73427), Value(48.6)}), listed({Value((x_73427 + 1.6)), Value(43.0)}), listed({Value((x_73427 + 3.8)), Value(38.0)})}), tile_73421}; invoke(t165233, NM(245), SITE(110419), t165234, uint32_t(2)); }); });
(void)({ const Value t165235 = P14_73418; ({ const Value t165236[] = {listed({listed({listed({Value(x_73427), Value(48.6)}), listed({Value(x_73427), Value(50.6)})})}), ({ const Value t165237[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; call(mat5_73419, undefined, t165237, uint32_t(1)); }), Value(1.1)}; invoke(t165235, NM(246), SITE(110420), t165236, uint32_t(3)); }); });
}
}
if (less(get(get(K_73415, NM(171), SITE(110421)), NM(203), SITE(110422)), Value(0.01), 1)) {
for (Walk t165238(listed({Value((-17.0)), Value(0.0), Value(17.0)})); t165238.next();) { Value x_73429 = t165238.now();
(void)({ const Value t165239[] = {K_73415, ({ const Value t165240 = P14_73418; ({ const Value t165241[] = {x_73429}; invoke(t165240, NM(83), SITE(110423), t165241, uint32_t(1)); }); }), ({ const Value t165242 = P14_73418; ({ const Value t165243[] = {Value(34.0)}; invoke(t165242, NM(241), SITE(110424), t165243, uint32_t(1)); }); }), Value((13.0 * num(get(P14_73418, NM(235), SITE(110425))))), listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.3 * num(get(get(K_73415, NM(171), SITE(110426)), NM(203), SITE(110427)))))}; call(G.glow2_2239, undefined, t165239, uint32_t(6)); });
}
}
for (Walk t165244(listed({Value((-48.0)), Value((-28.0)), Value(28.0), Value(48.0)})); t165244.next();) { Value x_73430 = t165244.now();
(void)({ double t165247 = double(i32(num(add(get(i_73416, NM(106), SITE(110428)), x_73430))) & i32(1023.0)); Value t165248 = ({ const Value t165245 = T4_73417; ({ const Value t165246[] = {G.LEAF2_2536}; invoke(t165245, NM(240), SITE(110429), t165246, uint32_t(1)); }); }); f2910(K_73415, P14_73418, x_73430, Value(12.0), Value(t165247), t165248, (truthy(double(i32(num(x_73430)) & i32(4.0))) ? TX(2049) : TX(2059))); });
}
(void)({ const Value t165249[] = {K_73415, P14_73418, ({ const Value t165250 = global(NM(154), SITE(110430)); ({ const Value t165251[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11984, "", 2, {}, 2))}; invoke(t165250, NM(100), SITE(110431), t165251, uint32_t(2)); }); }), G.WARM16_2533, Value(1.0), Value(2.0)}; call(G.lampRow_2289, undefined, t165249, uint32_t(6)); });
return undefined;
}
// function 85025
Value w12011(const Call& c) { (void)c;   const double H6_73656 = num(c.fn->held_()[0]);  Value __73659 = c[0]; Value e_73660 = c[1]; 
return listed({listed({Value((-num(f12010((num(e_73660) * 5.0), H6_73656)))), Value((num(e_73660) * 5.0))}), listed({f12010(((num(e_73660) * 5.0) + 5.0), H6_73656), Value(((num(e_73660) * 5.0) + 5.0))})});
}
// function 85288
Value w12038(const Call& c) { (void)c;     Value __73848 = c[0]; Value e_73849 = c[1]; 
return listed({Value(((-46.0) + (num(e_73849) * 6.4))), Value((3.4 + (0.2 * std::sin((num(e_73849) * 2.0)))))});
}
// pace3 85508
Value w12064(const Call& c) { Globals& G = *now_; (void)c;     Value K_73998 = c[0]; Value T4_73999 = c[1]; Value v_74000 = c[2]; Value far7_74001 = c[3]; Value t167162 = c[4]; if (t167162.undef()) t167162 = Value(3.0); Value n3_74002 = t167162; 
double u_74003 = (({ double t167169 = ({ double t167168 = ({ double t167167 = ({ double t167166 = (num(get(K_73998, NM(123), SITE(111437))) * num(v_74000)); (t167166 + ({ double t167165 = (num(far7_74001) * 2.0); (t167165 * num(({ const Value t167163 = T4_73999; ({ const Value t167164[] = {n3_74002}; invoke(t167163, NM(126), SITE(111438), t167164, uint32_t(1)); }); }))); })); }); Jmod(t167167, (num(far7_74001) * 2.0)); }); (t167168 + (num(far7_74001) * 2.0)); }); Jmod(t167169, (num(far7_74001) * 2.0)); }) - num(far7_74001));
return listed({Value(u_74003), ({ const Value t167170[] = {Value(std::fabs(u_74003)), far7_74001, Value((num(far7_74001) * 0.85))}; call(G.ease_223, undefined, t167170, uint32_t(3)); })});
}
// birdwatchers 85587
Value w12075(const Call& c) { Globals& G = *now_; (void)c;     Value K_74067 = c[0]; Value q2_74068 = c[1]; Value T4_74069 = c[2]; 
{ double e_74072 = 0.0;
for (; (e_74072 < 4.0); (e_74072 = (e_74072 + 1.0))) {
(void)({ const Value t167299 = K_74067; ({ const Value t167300[] = {({ Value t167301 = get(q2_74068, NM(77), SITE(111509)); add(t167301, Value((e_74072 * 1.3))); }), ({ Value t167302 = get(q2_74068, NM(108), SITE(111510)); add(t167302, Value((double(i32(e_74072) & i32(1.0)) * 0.5))); }), ({ Obj* t167303 = object(6); copyInto(t167303, ({ const Value t167304 = K_74067; ({ const Value t167305[] = {({ Value t167306 = get(q2_74068, NM(110), SITE(111511)); add(t167306, Value(e_74072)); })}; invoke(t167304, NM(353), SITE(111512), t167305, uint32_t(1)); }); })); t167303->put(NM(114), Value(1.0)); t167303->put(NM(143), Value(1.0)); t167303->put(NM(144), ({ Value t167307 = listed({TX(7506), TX(6564), TX(7508)}); element(t167307, Jmod(e_74072, 3.0)); })); t167303->put(NM(57), ((e_74072 < 3.0) ? TX(624) : ({ 0.0; undefined; }))); t167303->put(NM(131), TX(599)); Value{t167303}; })}; invoke(t167299, NM(125), SITE(111513), t167300, uint32_t(3)); }); });
} }
Value P14_74070 = ({ const Value t167308[] = {K_74067, T4_74069}; call(G.S0_2582, undefined, t167308, uint32_t(2)); }); Value f3_74071 = get(T4_74069, NM(161), SITE(111514));
(void)({ const Value t167309 = P14_74070; ({ const Value t167310[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(1.4)})})}), ({ const Value t167311[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; call(f3_74071, undefined, t167311, uint32_t(1)); }), Value(1.3)}; invoke(t167309, NM(246), SITE(111515), t167310, uint32_t(3)); }); });
(void)({ const Value t167312 = P14_74070; ({ const Value t167313[] = {listed({listed({listed({Value(4.7), Value(1.38)}), listed({Value(5.5), Value(1.62)})})}), ({ const Value t167314[] = {listed({Value(62.0), Value(74.0), Value(66.0)})}; call(f3_74071, undefined, t167314, uint32_t(1)); }), Value(Jmax(2.0, (0.16 * num(get(P14_74070, NM(235), SITE(111516))))))}; invoke(t167312, NM(246), SITE(111517), t167313, uint32_t(3)); }); });
return undefined;
}
// function 85689
Value w12086(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_74146 = c.fn->held_()[0]; const double dir_74148 = num(c.fn->held_()[1]); const Value u_74149 = c.fn->held_()[2]; const Value K_74145 = c.fn->held_()[3]; const Value T4_74147 = c.fn->held_()[4]; const Value f3_74151 = c.fn->held_()[5];   
Value X_74152 = ({ Value t167562 = get(q2_74146, NM(77), SITE(111671)); add(t167562, Value((dir_74148 * num(u_74149)))); }); const Value t167564 = listOf(({ const Value t167563[] = {K_74145, X_74152, get(q2_74146, NM(108), SITE(111672))}; call(G.foot4_2280, undefined, t167563, uint32_t(3)); })); Value x_74153 = element(t167564, 0.0); Value y_74154 = element(t167564, 1.0); Value m3_74155 = element(t167564, 2.0); Value P14_74156 = ({ const Value t167565[] = {K_74145, x_74153, y_74154, m3_74155, get(T4_74147, NM(239), SITE(111673)), Value(dir_74148)}; call(G.pen5_2238, undefined, t167565, uint32_t(6)); }); Value w_74157 = ({ const Value t167566[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_74151, undefined, t167566, uint32_t(1)); }); Value red_74158 = ({ const Value t167567[] = {listed({Value(168.0), Value(52.0), Value(50.0)})}; call(f3_74151, undefined, t167567, uint32_t(1)); });
(void)({ const Value t167568 = K_74145; ({ const Value t167569[] = {TX(977), add(X_74152, Value((dir_74148 * 3.4))), get(q2_74146, NM(108), SITE(111674)), made(SHAPE(1825), {Value(dir_74148), Value((num(u_74149) * 1.6)), get(K_74145, NM(123), SITE(111675)), ({ Value t167570 = listed({TX(6562), TX(7419), TX(7420)}); element(t167570, Jmod(double(i32(num(get(q2_74146, NM(110), SITE(111676)))) & i32(1023.0)), 3.0)); }), TX(634)})}; invoke(t167568, NM(946), SITE(111677), t167569, uint32_t(4)); }); });
(void)({ const Value t167571 = P14_74156; ({ const Value t167572[] = {listed({listed({listed({Value(1.2), Value(0.8)}), listed({Value(3.9), Value(1.04)})})}), ({ const Value t167573[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_74151, undefined, t167573, uint32_t(1)); }), Value(Jmax(1.3, (0.08 * num(m3_74155))))}; invoke(t167571, NM(246), SITE(111678), t167572, uint32_t(3)); }); });
(void)({ const Value t167574 = P14_74156; ({ const Value t167575[] = {listed({listed({Value((-1.9)), Value(0.7)}), listed({Value((-2.2)), Value(1.3)}), listed({Value((-1.3)), Value(1.2)}), listed({Value((-1.1)), Value(0.86)}), listed({Value(0.2), Value(0.86)}), listed({Value(0.4), Value(1.3)}), listed({Value(1.1), Value(1.3)}), listed({Value(1.3), Value(0.7)})}), w_74157}; invoke(t167574, NM(481), SITE(111679), t167575, uint32_t(2)); }); });
(void)({ const Value t167576 = P14_74156; ({ const Value t167577[] = {Value((-1.9)), Value(1.2), Value(0.7), Value(0.14), red_74158, Value(false)}; invoke(t167576, NM(82), SITE(111680), t167577, uint32_t(6)); }); });
(void)({ const Value t167578 = P14_74156; ({ const Value t167579[] = {listed({listed({listed({Value((-1.9)), Value(1.2)}), listed({Value((-1.9)), Value(2.5)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.5)})})}), ({ const Value t167580[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_74151, undefined, t167580, uint32_t(1)); }), Value(1.2)}; invoke(t167578, NM(246), SITE(111681), t167579, uint32_t(3)); }); });
(void)({ const Value t167581 = P14_74156; ({ const Value t167582[] = {listed({listed({Value((-2.2)), Value(2.4)}), listed({Value((-1.6)), Value(2.8)}), listed({Value(0.9), Value(2.8)}), listed({Value(1.4), Value(2.4)})}), red_74158}; invoke(t167581, NM(245), SITE(111682), t167582, uint32_t(2)); }); });
if (less(m3_74155, Value(4.0), 1)) {
(void)({ const Value t167583 = P14_74156; ({ const Value t167584[] = {listed({({ const Value t167585 = global(NM(154), SITE(111683)); ({ const Value t167586[] = {made(SHAPE(11), {Value(19.0)}), Value(function(w12087, "", 2, {}, 2))}; invoke(t167585, NM(100), SITE(111684), t167586, uint32_t(2)); }); })}), w_74157, Value(1.0)}; invoke(t167583, NM(246), SITE(111685), t167584, uint32_t(3)); }); });
}
for (Walk t167587(listed({listed({Value((-1.3)), Value(0.56)}), listed({Value(0.9), Value(0.46)})})); t167587.next();) { const Value t167588 = listOf(t167587.now()); Value a__74161 = element(t167588, 0.0); Value r_74162 = element(t167588, 1.0);
{
const Value t167589 = K_74145; needObject(t167589); Value c2_74163 = get(t167589, NM(128), SITE(111686));
(void)({ const Value t167590 = c2_74163; invoke(t167590, NM(159), SITE(111687), nullptr, uint32_t(0)); });
(void)({ const Value t167591 = c2_74163; ({ const Value t167592[] = {({ const Value t167593 = P14_74156; ({ const Value t167594[] = {a__74161}; invoke(t167593, NM(83), SITE(111688), t167594, uint32_t(1)); }); }), ({ const Value t167595 = P14_74156; ({ const Value t167596[] = {r_74162}; invoke(t167595, NM(241), SITE(111689), t167596, uint32_t(1)); }); }), Value((num(r_74162) * num(m3_74155))), Value(0.0), Value(G.TAU43_2531)}; invoke(t167591, NM(175), SITE(111690), t167592, uint32_t(5)); }); });
(void)({ const Value t167598 = ({ const Value t167597[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; call(f3_74151, undefined, t167597, uint32_t(1)); }); set(c2_74163, NM(158), t167598, SITE(111691)); t167598; });
(void)({ const double t167599 = Jmax(1.2, (0.09 * num(m3_74155))); set(c2_74163, NM(162), Value(t167599), SITE(111692)); t167599; });
(void)({ const Value t167600 = c2_74163; invoke(t167600, NM(163), SITE(111693), nullptr, uint32_t(0)); });
(void)({ const double t167601 = 0.8; set(c2_74163, NM(162), Value(t167601), SITE(111694)); t167601; });
(void)({ const Value t167602 = c2_74163; invoke(t167602, NM(159), SITE(111695), nullptr, uint32_t(0)); });
{ double e_74164 = 0.0;
for (; (e_74164 < 4.0); (e_74164 = (e_74164 + 1.0))) {
{
double g_74165 = ({ double t167604 = (num(u_74149) / num(r_74162)); (t167604 + ((e_74164 * M_PI) / 4.0)); });
(void)({ const Value t167605 = c2_74163; ({ const Value t167606[] = {({ const Value t167607 = P14_74156; ({ const Value t167608[] = {Value((num(a__74161) - (std::cos(g_74165) * num(r_74162))))}; invoke(t167607, NM(83), SITE(111696), t167608, uint32_t(1)); }); }), ({ const Value t167609 = P14_74156; ({ const Value t167610[] = {Value((num(r_74162) - (std::sin(g_74165) * num(r_74162))))}; invoke(t167609, NM(241), SITE(111697), t167610, uint32_t(1)); }); })}; invoke(t167605, NM(166), SITE(111698), t167606, uint32_t(2)); }); });
(void)({ const Value t167611 = c2_74163; ({ const Value t167612[] = {({ const Value t167613 = P14_74156; ({ const Value t167614[] = {add(a__74161, Value((std::cos(g_74165) * num(r_74162))))}; invoke(t167613, NM(83), SITE(111699), t167614, uint32_t(1)); }); }), ({ const Value t167615 = P14_74156; ({ const Value t167616[] = {add(r_74162, Value((std::sin(g_74165) * num(r_74162))))}; invoke(t167615, NM(241), SITE(111700), t167616, uint32_t(1)); }); })}; invoke(t167611, NM(165), SITE(111701), t167612, uint32_t(2)); }); });
}
} }
(void)({ const Value t167617 = c2_74163; invoke(t167617, NM(163), SITE(111702), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t167618[] = {K_74145, P14_74156, Value(0.7), Value(1.24), ({ const Value t167619[] = {listed({Value(52.0), Value(54.0), Value(64.0)})}; call(f3_74151, undefined, t167619, uint32_t(1)); }), ({ const Value t167620[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_74151, undefined, t167620, uint32_t(1)); })}; call(G.body_2550, undefined, t167618, uint32_t(6)); });
(void)({ const Value t167621 = P14_74156; ({ const Value t167622[] = {Value(0.54), Value(2.08), Value(0.34), Value(0.2), ({ const Value t167623[] = {listed({Value(42.0), Value(42.0), Value(46.0)})}; call(f3_74151, undefined, t167623, uint32_t(1)); }), Value(false)}; invoke(t167621, NM(82), SITE(111703), t167622, uint32_t(6)); }); });
(void)({ const Value t167624[] = {K_74145, P14_74156, Value((-1.5)), Value(1.26), ({ const Value t167625[] = {({ Value t167626 = G.SHADE_2472; element(t167626, Jmod(double(i32(num(get(q2_74146, NM(110), SITE(111704)))) & i32(1023.0)), 6.0)); })}; call(f3_74151, undefined, t167625, uint32_t(1)); }), ({ const Value t167627[] = {listed({Value(212.0), Value(170.0), Value(138.0)})}; call(f3_74151, undefined, t167627, uint32_t(1)); })}; call(G.body_2550, undefined, t167624, uint32_t(6)); });
(void)({ const Value t167628[] = {K_74145, P14_74156, Value((-0.9)), Value(1.2), ({ const Value t167629[] = {({ Value t167630 = G.SHADE_2472; element(t167630, Jmod((double(i32(num(get(q2_74146, NM(110), SITE(111705)))) & i32(1023.0)) + 2.0), 6.0)); })}; call(f3_74151, undefined, t167629, uint32_t(1)); }), ({ const Value t167631[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_74151, undefined, t167631, uint32_t(1)); })}; call(G.body_2550, undefined, t167628, uint32_t(6)); });
(void)({ const Value t167632[] = {K_74145, P14_74156, listed({listed({Value(1.2), Value(1.7)})}), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t167632, uint32_t(6)); });
return undefined;
}
// function 86083
Value w12126(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74331 = c.fn->held_()[0]; const Value sd_74332 = c.fn->held_()[1];  Value b_74334 = c[0]; Value X02_74335 = c[1]; 
if (truthy(({ const Value t168021 = ({ const Value t168019 = ({ const Value t168017 = ({ const Value t168015[] = {K_74331, add(X02_74335, Value(72.0))}; call(G.isCity_2599, undefined, t168015, uint32_t(2)); }); !truthy(t168017) ? t168017 : ({ const Value t168016[] = {K_74331, add(X02_74335, Value(72.0)), Value(150.0)}; call(G.inTown_2598, undefined, t168016, uint32_t(3)); }); }); !truthy(t168019) ? t168019 : Value(equal(({ const Value t168018[] = {sd_74332, b_74334}; call(G.kindOf4_2597, undefined, t168018, uint32_t(2)); }), TX(8376))); }); !truthy(t168021) ? t168021 : ({ const Value t168020[] = {K_74331, add(X02_74335, Value(72.0)), Value(40.0)}; call(G.free_2601, undefined, t168020, uint32_t(3)); }); }))) {
(void)f2988(K_74331, b_74334);
}
return undefined;
}
// regions8 86155
Value w12135(const Call& c) { Globals& G = *now_; (void)c;     Value base10_74379 = c[0]; Value deco_74380 = c[1]; 
return made(SHAPE(1829), {({ Obj* t168182 = object(42); copyInto(t168182, base10_74379); t168182->put(NM(64), TX(8378)); t168182->put(NM(1414), listed({Value(150.0), Value(140.0), Value(126.0)})); t168182->put(NM(422), Value(5.4)); t168182->put(NM(70), Value(4000.0)); t168182->put(NM(474), Value(0.4)); t168182->put(NM(397), listed({Value(360.0), Value(480.0)})); t168182->put(NM(475), Value(0.3)); t168182->put(NM(288), Value(3.0)); t168182->put(NM(415), Value(60.0)); t168182->put(NM(416), Value(28.0)); t168182->put(NM(126), listed({Value(900.0), Value(3400.0)})); t168182->put(NM(437), Value(0.75)); t168182->put(NM(441), Value(5.0)); t168182->put(NM(273), Value(3.0)); t168182->put(NM(412), listed({TX(52)})); t168182->put(NM(99), Value(true)); t168182->put(NM(60), Value(2.2)); t168182->put(NM(480), Value(9.0)); t168182->put(NM(588), TX(156)); t168182->put(NM(464), Value(false)); t168182->put(NM(457), listed({Value(900.0), Value(1300.0)})); t168182->put(NM(459), Value(true)); t168182->put(NM(3036), Value(true)); t168182->put(NM(421), made(SHAPE(1067), {Value(0.0)})); t168182->put(NM(423), Value(4.0)); t168182->put(NM(461), Value(false)); t168182->put(NM(462), Value(true)); t168182->put(NM(537), G.city_2596); t168182->put(NM(449), Value(array())); t168182->put(NM(1292), Value(0.0)); t168182->put(NM(3037), Value(1.0)); t168182->put(NM(455), listed({listed({TX(8379), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(8380), Value(63.0), Value(63.0), Value(1.0)}), listed({TX(8381), Value(1900.0), Value(4200.0)}), listed({TX(8382), Value(330.0), Value(520.0)}), listed({TX(7260), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(8383), Value(420.0), Value(800.0)}), listed({TX(8384), Value(380.0), Value(700.0)})})); t168182->put(NM(364), listed({Value(156.0), Value(150.0), Value(118.0)})); t168182->put(NM(850), listed({listed({Value(150.0), Value(148.0), Value(112.0)})})); t168182->put(NM(78), listed({Value(0.002), Value(8.0)})); t168182->put(NM(219), Value(0.0)); t168182->put(NM(86), Value(0.0)); t168182->put(NM(892), get(deco_74380, NM(892), SITE(112021))); t168182->put(NM(490), listed({listed({TX(6497), Value(5.0)}), listed({TX(8385), Value(3.0)}), listed({TX(6822), Value(0.8)}), listed({TX(6498), Value(1.0)}), listed({TX(7524), Value(0.5)})})); t168182->put(NM(1133), listed({listed({TX(8386), Value(4.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2612}), listed({TX(818), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2612}), listed({TX(8387), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.ok_2612}), listed({TX(8388), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w12136, "", 1, {}, 2))}), listed({TX(8389), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2611}), listed({TX(8390), Value(1.6), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(8391), Value(2.0), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(8392), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2611}), listed({TX(8393), Value(0.8), Value(0.0), Value(0.0), Value(0.0)})})); t168182->put(NM(1430), listed({listed({TX(8394), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(8395), Value(1.0), Value(0.0), Value(0.0), Value(0.0)})})); Value{t168182}; })});
}
// species 86774
Value w12180(const Call& c) { (void)c;     Value r_74460 = c[0]; 
return (less(r_74460, Value(0.5), 0) ? listed({TX(2050), Value(9.0), Value(14.0)}) : (less(r_74460, Value(0.84), 0) ? listed({TX(2059), Value(6.0), Value(11.0)}) : listed({TX(2049), Value(9.0), Value(13.0)})));
}
// rest 87179
Value w12209(const Call& c) { (void)c;     Value q2_74528 = c[0]; Value i_74529 = c[1]; 
if (!truthy(get(q2_74528, NM(84), SITE(112144)))) {
return Value(1.0);
}
Value u_74530 = (less(get(q2_74528, NM(84), SITE(112146)), Value(0.0), 1) ? i_74529 : Value(((num(get(q2_74528, NM(1585), SITE(112145))) - 1.0) - num(i_74529))));
return ({ const Value t168324 = element(listed({Value(0.02), Value(0.34), Value(0.67), Value(1.0)}), u_74530); !t168324.none() ? t168324 : Value(1.0); });
}
// disc 87609
Value w12254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74686 = c[0]; Value y_74687 = c[1]; Value r_74688 = c[2]; Value v_74689 = c[3]; Value t168595 = c[4]; if (t168595.undef()) t168595 = Value(0.0); Value s2_74690 = t168595; 
const Value t168596 = self; needObject(t168596); Value c2_74691 = get(t168596, NM(128), SITE(112363));
(void)({ const Value t168597 = c2_74691; invoke(t168597, NM(159), SITE(112364), nullptr, uint32_t(0)); });
(void)({ const Value t168598 = c2_74691; ({ const Value t168599[] = {x_74686, y_74687, r_74688, Value(0.0), Value(G.TAU45_2676)}; invoke(t168598, NM(175), SITE(112365), t168599, uint32_t(5)); }); });
(void)({ const Value t168604 = (!truthy(({ const Value t168602 = global(NM(154), SITE(112367)); ({ const Value t168603[] = {v_74689}; invoke(t168602, NM(1466), SITE(112368), t168603, uint32_t(1)); }); })) ? v_74689 : ({ const Value t168600 = self; ({ const Value t168601[] = {v_74689}; invoke(t168600, NM(554), SITE(112366), t168601, uint32_t(1)); }); })); set(c2_74691, NM(25), t168604, SITE(112369)); t168604; });
(void)({ const Value t168605 = c2_74691; invoke(t168605, NM(161), SITE(112370), nullptr, uint32_t(0)); });
if (truthy(s2_74690)) {
{
(void)({ const Value t168606 = self; ({ const Value t168607[] = {s2_74690}; invoke(t168606, NM(239), SITE(112371), t168607, uint32_t(1)); }); });
(void)({ const Value t168608 = c2_74691; invoke(t168608, NM(163), SITE(112372), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 88036
Value w12297(const Call& c) { Globals& G = *now_; (void)c;   const Value w_74972 = c.fn->held_()[0];  Value k_74974 = c[0]; Value i_74975 = c[1]; 
return listed({({ const Value t169119[] = {get(w_74972, NM(106), SITE(112582)), Value(7900.0), i_74975}; call(G.hash_224, undefined, t169119, uint32_t(3)); }), k_74974});
}
// pong 88351
Value w12336(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75179 = c[0]; 
(void)({ const Value t169591 = B12_75179; ({ const Value t169592[] = {Value((-1.37)), Value(0.7), Value(2.74), Value(0.07), listed({Value(54.0), Value(110.0), Value(142.0)})}; invoke(t169591, NM(82), SITE(112770), t169592, uint32_t(5)); }); });
for (Walk t169593(listed({Value((-1.0)), Value(0.95)})); t169593.next();) { Value x_75180 = t169593.now();
(void)({ const Value t169594 = B12_75179; ({ const Value t169595[] = {listed({listed({x_75180, Value(0.0)}), listed({x_75180, Value(0.7)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.07)}; invoke(t169594, NM(48), SITE(112771), t169595, uint32_t(3)); }); });
}
(void)({ const Value t169596 = B12_75179; ({ const Value t169597[] = {listed({listed({Value(0.0), Value(0.77)}), listed({Value(0.0), Value(0.92)})}), G.WHITE17_2700, Value(0.03)}; invoke(t169596, NM(48), SITE(112772), t169597, uint32_t(3)); }); });
return undefined;
}
// may 90530
Value w12463(const Call& c) { (void)c;   const Value q2_75562 = c.fn->held_()[0];  Value X_75582 = c[0]; Value z_75583 = c[1]; 
return Value(({ double t170455 = (num(get(q2_75562, NM(428), SITE(113387))) * 0.8); (t170455 * std::sqrt(Jmax(0.0, (1.0 - ({ double t170454 = ({ double t170453 = Jpow((num(X_75582) - num(get(q2_75562, NM(1058), SITE(113388)))), 2.0); (t170453 + Jpow(({ double t170452 = (60.0 - num(z_75583)); (t170452 - num(get(q2_75562, NM(1621), SITE(113389)))); }), 2.0)); }); (t170454 / Jpow(num(get(q2_75562, NM(90), SITE(113390))), 2.0)); }))))); }));
}
// start 90798
Value w12471(const Call& c) { Globals& G = *now_; (void)c;     Value w_75589 = c[0]; Value kind3_75590 = c[1]; Value n3_75591 = c[2]; Value view10_75592 = c[3]; 
Value m3_75593 = ({ const Value t170461 = G.kept6_2799; ({ const Value t170462[] = {w_75589}; invoke(t170461, NM(176), SITE(113395), t170462, uint32_t(1)); }); });
if (!truthy(m3_75593)) {
(void)({ const Value t170463 = G.kept6_2799; ({ const Value t170464[] = {w_75589, (m3_75593 = Value(object()))}; invoke(t170463, NM(179), SITE(113396), t170464, uint32_t(2)); }); });
}
Value q2_75594 = element(m3_75593, kind3_75590);
if ((!truthy(q2_75594) || !equal(get(q2_75594, NM(115), SITE(113397)), n3_75591))) {
(void)({ Value t170466 = m3_75593; ({ const Value t170465 = made(SHAPE(380), {n3_75591, view10_75592}); put(t170466, kind3_75590, t170465); t170465; }); });
}
return get(element(m3_75593, kind3_75590), NM(322), SITE(113398));
}
// function 92691
Value w12596(const Call& c) { (void)c;   const Value v_76271 = c.fn->held_()[0];  Value i_76272 = c[0]; 
return ({ const Value t172361[] = {({ const Value t172362 = v_76271; ({ const Value t172363[] = {i_76272, add(i_76272, Value(2.0))}; invoke(t172362, NM(211), SITE(114463), t172363, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(114462)), undefined, t172361, uint32_t(2)); });
}
// newyear 93956
Value w12696(const Call& c) { (void)c;     Value d_76772 = c[0]; 
return Value((less(d_76772, Value(361.0), 1) || less(d_76772, Value(8.0), 0)));
}
// curtain 94159
Value w12728(const Call& c) { Globals& G = *now_; (void)c;     Value K_76975 = c[0]; Value P14_76976 = c[1]; Value a2_76977 = c[2]; Value y_76978 = c[3]; Value w_76979 = c[4]; Value h4_76980 = c[5]; Value q2_76981 = c[6]; Value t_76982 = c[7]; 
Value f3_76983 = ({ const Value t173930[] = {K_76975}; call(G.near6_2235, undefined, t173930, uint32_t(1)); }); double n3_76984 = Jmax(2.0, Jround((num(w_76979) / 0.5)));
(void)({ const Value t173931 = P14_76976; ({ const Value t173932[] = {listed({listed({listed({Value((num(a2_76977) - 0.1)), y_76978}), listed({add(add(a2_76977, w_76979), Value(0.1)), y_76978})})}), ({ const Value t173933[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(f3_76983, undefined, t173933, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_76976, NM(235), SITE(115363))))))}; invoke(t173931, NM(246), SITE(115364), t173932, uint32_t(3)); }); });
{ double i_76987 = 0.0;
for (; (i_76987 < n3_76984); (i_76987 = (i_76987 + 1.0))) {
(void)({ const Value t173935 = P14_76976; ({ const Value t173936[] = {listed({listed({add(add(a2_76977, Value(((num(w_76979) * i_76987) / n3_76984))), Value(0.02)), y_76978}), listed({Value((num(add(a2_76977, Value(((num(w_76979) * (i_76987 + 1.0)) / n3_76984)))) - 0.02)), y_76978}), listed({Value(({ double t173937 = (num(add(a2_76977, Value(((num(w_76979) * (i_76987 + 1.0)) / n3_76984)))) - 0.03); (t173937 + f12729(i_76987, K_76975, a2_76977)); })), Value((num(y_76978) - num(h4_76980)))}), listed({({ Value t173938 = add(add(a2_76977, Value(((num(w_76979) * i_76987) / n3_76984))), Value(0.03)); add(t173938, Value(f12729(i_76987, K_76975, a2_76977))); }), Value((num(y_76978) - num(h4_76980)))})}), ({ const Value t173939[] = {q2_76981}; call(f3_76983, undefined, t173939, uint32_t(1)); }), Value(false)}; invoke(t173935, NM(245), SITE(115365), t173936, uint32_t(3)); }); });
} }
if (truthy(({ const Value t173940 = t_76982; !truthy(t173940) ? t173940 : Value(((num(h4_76980) * num(get(P14_76976, NM(235), SITE(115366)))) > 5.0)); }))) {
(void)({ const Value t173941 = P14_76976; ({ const Value t173942[] = {t_76982, add(a2_76977, Value((num(w_76979) / 2.0))), Value((num(y_76978) - (num(h4_76980) * 0.82))), Value(({ double t173945 = (num(h4_76980) * 0.72); Jmin(t173945, ({ double t173944 = (num(w_76979) * 0.9); (t173944 / num(lengthOf(({ Arr* t173943 = array(1); spread(t173943, t_76982); Value{t173943}; }), SITE(115367)))); })); })), ({ const Value t173946 = K_76975; ({ const Value t173947[] = {({ const Value t173948 = get(K_76975, NM(171), SITE(115368)); ({ const Value t173949[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t173948, NM(267), SITE(115369), t173949, uint32_t(1)); }); })}; invoke(t173946, NM(233), SITE(115370), t173947, uint32_t(1)); }); })}; invoke(t173941, NM(37), SITE(115371), t173942, uint32_t(5)); }); });
}
return undefined;
}
// function 94377
Value w12759(const Call& c) { (void)c;   const Value k_77162 = c.fn->held_()[0]; const Value RG_77153 = c.fn->held_()[1];  Value e_77163 = c[0]; 
return ({ const bool t174267 = equal(element(e_77163, 0.0), k_77162); !t174267 ? Value(t174267) : ({ Value t174265; t174265 = ({ const Value t174266 = element(RG_77153, k_77162); if (t174266.none()) goto L174264; get(t174266, NM(3065), SITE(115484)); }); L174264: t174265; }); });
}
// tetra 97892
Value w12922(const Call& c) { (void)c;     Value P14_78235 = c[0]; Value a2_78236 = c[1]; Value b_78237 = c[2]; Value q2_78238 = c[3]; Value t176920 = c[4]; if (t176920.undef()) t176920 = Value(1.0); Value k_78239 = t176920; 
(void)({ const Value t176921 = P14_78235; ({ const Value t176922[] = {listed({listed({Value((num(a2_78236) - (1.0 * num(k_78239)))), b_78237}), listed({Value((num(a2_78236) - (0.55 * num(k_78239)))), add(b_78237, Value((0.15 * num(k_78239))))}), listed({Value((num(a2_78236) - (0.25 * num(k_78239)))), add(b_78237, Value((0.8 * num(k_78239))))}), listed({Value((num(a2_78236) - (0.28 * num(k_78239)))), add(b_78237, Value((1.6 * num(k_78239))))}), listed({add(a2_78236, Value((0.28 * num(k_78239)))), add(b_78237, Value((1.6 * num(k_78239))))}), listed({add(a2_78236, Value((0.25 * num(k_78239)))), add(b_78237, Value((0.8 * num(k_78239))))}), listed({add(a2_78236, Value((0.55 * num(k_78239)))), add(b_78237, Value((0.15 * num(k_78239))))}), listed({add(a2_78236, Value((1.0 * num(k_78239)))), b_78237}), listed({add(a2_78236, Value((0.8 * num(k_78239)))), Value((num(b_78237) - (0.4 * num(k_78239))))}), listed({a2_78236, add(b_78237, Value((0.1 * num(k_78239))))}), listed({Value((num(a2_78236) - (0.8 * num(k_78239)))), Value((num(b_78237) - (0.4 * num(k_78239))))})}), q2_78238}; invoke(t176921, NM(245), SITE(116830), t176922, uint32_t(2)); }); });
return undefined;
}
// diamond 98184
Value w12951(const Call& c) { Globals& G = *now_; (void)c;     Value K_78398 = c[0]; Value P14_78399 = c[1]; Value a2_78400 = c[2]; Value b_78401 = c[3]; Value r_78402 = c[4]; Value draw4_78403 = c[5]; 
(void)({ const Value t177209 = P14_78399; ({ const Value t177210[] = {listed({listed({Value((num(a2_78400) - num(r_78402))), b_78401}), listed({a2_78400, add(b_78401, r_78402)}), listed({add(a2_78400, r_78402), b_78401}), listed({a2_78400, Value((num(b_78401) - num(r_78402)))})}), ({ const Value t177212 = ({ const Value t177211[] = {K_78398}; call(G.near6_2235, undefined, t177211, uint32_t(1)); }); ({ const Value t177213[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(t177212, undefined, t177213, uint32_t(1)); }); })}; invoke(t177209, NM(245), SITE(116991), t177210, uint32_t(2)); }); });
(void)({ Value t177215; t177215 = ({ const Value t177216 = draw4_78403; if (t177216.none()) goto L177214; call(t177216, undefined, nullptr, uint32_t(0)); }); L177214: t177215; });
return undefined;
}
// jizo 98254
Value w12962(const Call& c) { Globals& G = *now_; (void)c;     Value K_78439 = c[0]; Value q2_78440 = c[1]; Value T4_78441 = c[2]; 
Value P14_78442 = ({ const Value t177320[] = {K_78439, T4_78441}; call(G.at7_3108, undefined, t177320, uint32_t(2)); }); Value f3_78443 = ({ const Value t177321[] = {K_78439}; call(G.near6_2235, undefined, t177321, uint32_t(1)); }); double n3_78444 = (1.0 + double(i32((num(({ const Value t177322 = T4_78441; ({ const Value t177323[] = {Value(1.0)}; invoke(t177322, NM(126), SITE(117046), t177323, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value st4_78445 = ({ const Value t177324[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(f3_78443, undefined, t177324, uint32_t(1)); });
(void)({ const Value t177325 = T4_78441; ({ const Value t177326[] = {get(T4_78441, NM(7), SITE(117047)), get(T4_78441, NM(8), SITE(117048)), Value((n3_78444 * 0.4))}; invoke(t177325, NM(315), SITE(117049), t177326, uint32_t(3)); }); });
{ double e_78446 = 0.0;
for (; (e_78446 < n3_78444); (e_78446 = (e_78446 + 1.0))) {
{
double a2_78447 = ((e_78446 - ((n3_78444 - 1.0) / 2.0)) * 0.72);
(void)({ const Value t177328 = P14_78442; ({ const Value t177329[] = {Value((a2_78447 - 0.28)), Value(0.0), Value(0.56), Value(0.2), st4_78445}; invoke(t177328, NM(82), SITE(117050), t177329, uint32_t(5)); }); });
(void)({ const Value t177330 = P14_78442; ({ const Value t177331[] = {listed({listed({Value((a2_78447 - 0.2)), Value(0.2)}), listed({Value((a2_78447 - 0.26)), Value(0.5), Value((a2_78447 - 0.15)), Value(0.72)}), listed({Value((a2_78447 + 0.15)), Value(0.72)}), listed({Value((a2_78447 + 0.26)), Value(0.5), Value((a2_78447 + 0.2)), Value(0.2)})}), st4_78445}; invoke(t177330, NM(481), SITE(117051), t177331, uint32_t(2)); }); });
(void)({ const Value t177332 = P14_78442; ({ const Value t177333[] = {Value(a2_78447), Value(0.86), Value(0.15), st4_78445}; invoke(t177332, NM(231), SITE(117052), t177333, uint32_t(4)); }); });
if (less(get(P14_78442, NM(235), SITE(117053)), Value(14.0), 1)) {
(void)({ const Value t177334 = P14_78442; ({ const Value t177335[] = {listed({listed({listed({Value((a2_78447 - 0.09)), Value(0.87)}), listed({Value((a2_78447 - 0.03)), Value(0.855)})}), listed({listed({Value((a2_78447 + 0.03)), Value(0.855)}), listed({Value((a2_78447 + 0.09)), Value(0.87)})})}), ({ const Value t177336[] = {listed({Value(116.0), Value(114.0), Value(106.0)})}; call(f3_78443, undefined, t177336, uint32_t(1)); }), Value(Jmax(0.6, (0.012 * num(get(P14_78442, NM(235), SITE(117054))))))}; invoke(t177334, NM(246), SITE(117055), t177335, uint32_t(3)); }); });
}
(void)({ const Value t177337 = P14_78442; ({ const Value t177338[] = {listed({listed({Value((a2_78447 - 0.17)), Value(0.72)}), listed({Value((a2_78447 - 0.15)), Value(0.44)}), listed({Value((a2_78447 + 0.15)), Value(0.44)}), listed({Value((a2_78447 + 0.17)), Value(0.72)})}), ({ const Value t177339[] = {listed({Value(204.0), Value(48.0), Value(46.0)})}; call(f3_78443, undefined, t177339, uint32_t(1)); }), Value(false)}; invoke(t177337, NM(245), SITE(117056), t177338, uint32_t(3)); }); });
if (less(({ const Value t177340[] = {get(q2_78440, NM(110), SITE(117057)), Value(e_78446)}; call(G.hash_224, undefined, t177340, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t177341 = P14_78442; ({ const Value t177342[] = {listed({listed({Value((a2_78447 - 0.16)), Value(0.9)}), listed({Value((a2_78447 - 0.13)), Value(1.1), Value(a2_78447), Value(1.08)}), listed({Value((a2_78447 + 0.13)), Value(1.1), Value((a2_78447 + 0.16)), Value(0.9)})}), ({ const Value t177343[] = {listed({Value(214.0), Value(60.0), Value(54.0)})}; call(f3_78443, undefined, t177343, uint32_t(1)); }), null}; invoke(t177341, NM(481), SITE(117058), t177342, uint32_t(3)); }); });
}
}
} }
{
double v_78448 = ((n3_78444 * 0.36) + 0.34);
(void)({ const Value t177344 = P14_78442; ({ const Value t177345[] = {listed({listed({listed({Value(v_78448), Value(0.16)}), listed({Value((v_78448 - 0.05)), Value(0.32)})}), listed({listed({Value(v_78448), Value(0.16)}), listed({Value((v_78448 + 0.07)), Value(0.36)})})}), ({ const Value t177346[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(f3_78443, undefined, t177346, uint32_t(1)); }), Value(Jmax(0.8, (0.02 * num(get(P14_78442, NM(235), SITE(117059))))))}; invoke(t177344, NM(246), SITE(117060), t177345, uint32_t(3)); }); });
(void)({ const Value t177347 = P14_78442; ({ const Value t177348[] = {listed({listed({Value((v_78448 - 0.06)), Value(0.0)}), listed({Value((v_78448 - 0.05)), Value(0.18)}), listed({Value((v_78448 + 0.05)), Value(0.18)}), listed({Value((v_78448 + 0.06)), Value(0.0)})}), ({ const Value t177349[] = {listed({Value(92.0), Value(104.0), Value(120.0)})}; call(f3_78443, undefined, t177349, uint32_t(1)); })}; invoke(t177347, NM(245), SITE(117061), t177348, uint32_t(2)); }); });
(void)({ const Value t177350 = P14_78442; ({ const Value t177351[] = {Value((v_78448 - 0.05)), Value(0.34), Value(0.06), ({ const Value t177352[] = {listed({Value(236.0), Value(200.0), Value(90.0)})}; call(f3_78443, undefined, t177352, uint32_t(1)); }), Value(false)}; invoke(t177350, NM(231), SITE(117062), t177351, uint32_t(5)); }); });
(void)({ const Value t177353 = P14_78442; ({ const Value t177354[] = {Value((v_78448 + 0.07)), Value(0.38), Value(0.055), ({ const Value t177355[] = {listed({Value(222.0), Value(110.0), Value(150.0)})}; call(f3_78443, undefined, t177355, uint32_t(1)); }), Value(false)}; invoke(t177353, NM(231), SITE(117063), t177354, uint32_t(5)); }); });
}
if (less(({ const Value t177356 = T4_78441; ({ const Value t177357[] = {Value(2.0)}; invoke(t177356, NM(126), SITE(117064), t177357, uint32_t(1)); }); }), Value(0.45), 0)) {
{
(void)({ const Value t177358 = P14_78442; ({ const Value t177359[] = {listed({listed({listed({Value((((-n3_78444) * 0.36) - 0.5)), Value(0.0)}), listed({Value((((-n3_78444) * 0.36) - 0.5)), Value(1.7)})}), listed({listed({Value(((n3_78444 * 0.36) + 0.6)), Value(0.0)}), listed({Value(((n3_78444 * 0.36) + 0.6)), Value(1.7)})})}), ({ const Value t177360[] = {element(G.WOOD4_3058, 0.0)}; call(f3_78443, undefined, t177360, uint32_t(1)); }), Value(1.6)}; invoke(t177358, NM(246), SITE(117065), t177359, uint32_t(3)); }); });
(void)({ const Value t177361 = P14_78442; ({ const Value t177362[] = {listed({listed({Value((((-n3_78444) * 0.36) - 0.9)), Value(1.65)}), listed({Value(0.0), Value(2.3)}), listed({Value(((n3_78444 * 0.36) + 1.0)), Value(1.65)})}), ({ const Value t177363[] = {element(G.TILE5_3057, 1.0)}; call(f3_78443, undefined, t177363, uint32_t(1)); })}; invoke(t177361, NM(245), SITE(117066), t177362, uint32_t(2)); }); });
}
}
return undefined;
}
// shop 99332
Value w13073(const Call& c) { Globals& G = *now_; (void)c;     Value K_79181 = c[0]; Value i_79182 = c[1]; Value B12_79183 = c[2]; Value T4_79184 = c[3]; 
Value P14_79185 = ({ const Value t179510[] = {K_79181, ({ const Value t179511 = B12_79183; ({ const Value t179512[] = {Value(0.0)}; invoke(t179511, NM(83), SITE(118298), t179512, uint32_t(1)); }); }), ({ const Value t179513 = B12_79183; ({ const Value t179514[] = {Value(0.0)}; invoke(t179513, NM(241), SITE(118299), t179514, uint32_t(1)); }); }), get(B12_79183, NM(235), SITE(118300)), get(T4_79184, NM(239), SITE(118301))}; call(G.pen6_2953, undefined, t179510, uint32_t(5)); }); Value acc_79188 = get(T4_79184, NM(867), SITE(118302)); const Value t179515 = K_79181; needObject(t179515); Value c2_79189 = get(t179515, NM(128), SITE(118303)); Value L3_79190 = get(t179515, NM(171), SITE(118304));
(void)({ const double t179516 = 1.0; set(c2_79189, NM(162), Value(t179516), SITE(118305)); t179516; });
(void)({ const Value t179517 = P14_79185; ({ const Value t179518[] = {Value((-6.6)), Value(0.0), Value(12.4), Value(3.5), f13075(listed({Value(228.0), Value(228.0), Value(222.0)}), K_79181, T4_79184)}; invoke(t179517, NM(82), SITE(118306), t179518, uint32_t(5)); }); });
(void)({ const Value t179519 = P14_79185; ({ const Value t179520[] = {Value((-6.6)), Value(2.94), Value(12.4), Value(0.62), f13075(acc_79188, K_79181, T4_79184)}; invoke(t179519, NM(82), SITE(118307), t179520, uint32_t(5)); }); });
(void)({ const Value t179521 = P14_79185; ({ const Value t179522[] = {({ Value t179523 = listed({TX(8700), TX(8701), TX(8702)}); element(t179523, Jmod(num(get(i_79182, NM(106), SITE(118308))), 3.0)); }), Value((-2.6)), Value(3.08), Value(0.4), ({ const Value t179524 = K_79181; ({ const Value t179525[] = {G.WHITE23_2942, Value(0.96)}; invoke(t179524, NM(233), SITE(118309), t179525, uint32_t(2)); }); })}; invoke(t179521, NM(37), SITE(118310), t179522, uint32_t(5)); }); });
(void)({ const Value t179526 = P14_79185; ({ const Value t179527[] = {({ const Value t179529 = ({ const Value t179528 = get(i_79182, NM(64), SITE(118311)); truthy(t179528) ? t179528 : TX(2); }); invoke(t179529, NM(1563), SITE(118312), nullptr, uint32_t(0)); }), Value(2.4), Value(3.1), Value(0.34), ({ const Value t179530 = K_79181; ({ const Value t179531[] = {G.WHITE23_2942, Value(0.92)}; invoke(t179530, NM(233), SITE(118313), t179531, uint32_t(2)); }); })}; invoke(t179526, NM(37), SITE(118314), t179527, uint32_t(5)); }); });
(void)({ const Value t179532 = T4_79184; ({ const Value t179533[] = {B12_79183}; invoke(t179532, NM(419), SITE(118315), t179533, uint32_t(1)); }); });
(void)({ const Value t179534 = P14_79185; ({ const Value t179535[] = {Value(5.8), Value(0.0), Value(6.6), Value(4.0), f13075(listed({Value(214.0), Value(216.0), Value(212.0)}), K_79181, T4_79184)}; invoke(t179534, NM(82), SITE(118316), t179535, uint32_t(5)); }); });
(void)({ const Value t179536 = P14_79185; ({ const Value t179537[] = {Value(6.4), Value(0.0), Value(5.4), Value(3.1), f13075(listed({Value(92.0), Value(98.0), Value(104.0)}), K_79181, T4_79184)}; invoke(t179536, NM(82), SITE(118317), t179537, uint32_t(5)); }); });
(void)({ const Value t179538 = P14_79185; ({ const Value t179539[] = {Value(6.4), Value(3.2), Value(5.4), Value(0.56), f13075(listed({Value(42.0), Value(110.0), Value(178.0)}), K_79181, T4_79184)}; invoke(t179538, NM(82), SITE(118318), t179539, uint32_t(5)); }); });
(void)({ const Value t179540 = P14_79185; ({ const Value t179541[] = {TX(8703), Value(9.1), Value(3.3), Value(0.42), ({ const Value t179542 = K_79181; ({ const Value t179543[] = {G.WHITE23_2942, Value(0.95)}; invoke(t179542, NM(233), SITE(118319), t179543, uint32_t(2)); }); })}; invoke(t179540, NM(37), SITE(118320), t179541, uint32_t(5)); }); });
for (Walk t179544(listed({Value(7.0), Value(11.0)})); t179544.next();) { Value a2_79193 = t179544.now();
(void)({ const Value t179545 = P14_79185; ({ const Value t179546[] = {Value((num(a2_79193) - 0.3)), Value(0.2), Value(0.6), Value(2.5), f13075(({ Value t179547 = listed({listed({Value(60.0), Value(120.0), Value(190.0)}), listed({Value(206.0), Value(70.0), Value(60.0)})}); element(t179547, (truthy(double(i32(num(a2_79193)) & i32(1.0))) ? 0.0 : 1.0)); }), K_79181, T4_79184)}; invoke(t179545, NM(82), SITE(118321), t179546, uint32_t(5)); }); });
}
(void)({ const Value t179548 = P14_79185; ({ const Value t179549[] = {({ const Value t179550 = global(NM(154), SITE(118322)); ({ const Value t179551[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w13076, "", 2, {K_79181}, 2))}; invoke(t179550, NM(100), SITE(118323), t179551, uint32_t(2)); }); }), f13075(listed({Value(230.0), Value(236.0), Value(240.0)}), K_79181, T4_79184), Value(0.8)}; invoke(t179548, NM(246), SITE(118324), t179549, uint32_t(3)); }); });
(void)f3452(K_79181, P14_79185, Value((-8.0)), get(i_79182, NM(106), SITE(118325)), MISSING);
(void)f3452(K_79181, P14_79185, Value((-9.15)), add(get(i_79182, NM(106), SITE(118326)), Value(1.0)), MISSING);
{ double e_79196 = 0.0;
for (; (e_79196 < 3.0); (e_79196 = (e_79196 + 1.0))) {
{
(void)({ const Value t179553 = P14_79185; ({ const Value t179554[] = {Value(12.8), Value((e_79196 * 0.3)), Value(0.9), Value(0.28), f13075(listed({Value(44.0), Value(46.0), Value(48.0)}), K_79181, T4_79184)}; invoke(t179553, NM(82), SITE(118327), t179554, uint32_t(5)); }); });
}
} }
(void)({ const Value t179555 = P14_79185; ({ const Value t179556[] = {Value(14.2), Value(0.0), Value(0.7), Value(1.3), f13075(listed({Value(44.0), Value(104.0), Value(180.0)}), K_79181, T4_79184)}; invoke(t179555, NM(82), SITE(118328), t179556, uint32_t(5)); }); });
(void)({ const Value t179557 = P14_79185; ({ const Value t179558[] = {TX(8704), Value(14.55), Value(0.7), Value(0.28), ({ const Value t179559 = K_79181; ({ const Value t179560[] = {G.WHITE23_2942, Value(0.95)}; invoke(t179559, NM(233), SITE(118329), t179560, uint32_t(2)); }); })}; invoke(t179557, NM(37), SITE(118330), t179558, uint32_t(5)); }); });
{ double e_79197 = 0.0;
for (; (e_79197 < 3.0); (e_79197 = (e_79197 + 1.0))) {
{
double a2_79198 = ((-11.0) - (e_79197 * 1.1));
(void)({ const Value t179562 = P14_79185; ({ const Value t179563[] = {listed({listed({listed({Value(a2_79198), Value(0.0)}), listed({Value(a2_79198), Value(2.7)})})}), f13075(listed({Value(190.0), Value(194.0), Value(196.0)}), K_79181, T4_79184), Value(1.2)}; invoke(t179562, NM(246), SITE(118331), t179563, uint32_t(3)); }); });
double sw_79199 = (0.06 * std::sin(({ double t179564 = (num(get(K_79181, NM(123), SITE(118332))) * 2.0); (t179564 + e_79197); })));
(void)({ const Value t179565 = P14_79185; ({ const Value t179566[] = {listed({listed({Value(a2_79198), Value(2.65)}), listed({Value(((a2_79198 + 0.56) + sw_79199)), Value(2.62)}), listed({Value(((a2_79198 + 0.56) + (sw_79199 * 1.6))), Value(0.7)}), listed({Value(a2_79198), Value(0.74)})}), f13075((truthy(double(i32(e_79197) & i32(1.0))) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : acc_79188), K_79181, T4_79184)}; invoke(t179565, NM(245), SITE(118333), t179566, uint32_t(2)); }); });
(void)({ const Value t179567 = P14_79185; ({ const Value t179568[] = {TX(8705), Value((a2_79198 + 0.28)), Value(1.9), Value(0.34), f13075((truthy(double(i32(e_79197) & i32(1.0))) ? acc_79188 : listed({Value(240.0), Value(240.0), Value(236.0)})), K_79181, T4_79184)}; invoke(t179567, NM(37), SITE(118334), t179568, uint32_t(5)); }); });
(void)({ const Value t179569 = P14_79185; ({ const Value t179570[] = {TX(8706), Value((a2_79198 + 0.28)), Value(1.4), Value(0.34), f13075((truthy(double(i32(e_79197) & i32(1.0))) ? acc_79188 : listed({Value(240.0), Value(240.0), Value(236.0)})), K_79181, T4_79184)}; invoke(t179569, NM(37), SITE(118335), t179570, uint32_t(5)); }); });
}
} }
if (less(({ const Value t179571[] = {K_79181}; call(G.eve3_2962, undefined, t179571, uint32_t(1)); }), Value(0.01), 1)) {
(void)({ const Value t179572[] = {K_79181, P14_79185, listed({listed({listed({Value((-6.6)), Value(3.6)}), listed({Value(5.8), Value(3.6)})})}), acc_79188, Value(1.2)}; call(G.tube4_2240, undefined, t179572, uint32_t(5)); });
}
return undefined;
}
// function 102756
Value w13282(const Call& c) { (void)c;     Value e_80115 = c[0]; 
return listed({Value(num(element(e_80115, 0.0))), Value(num(element(e_80115, 1.0)))});
}
// horn 103033
Value w13319(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80343 = c[0]; Value d_80344 = c[1]; Value t181356 = c[2]; if (t181356.undef()) t181356 = Value(4.0); Value h4_80345 = t181356; 
(void)({ const Value t181357 = self; ({ const Value t181358[] = {X_80343, d_80344}; invoke(t181357, NM(53), SITE(119514), t181358, uint32_t(2)); }); });
(void)({ const Value t181359 = self; ({ const Value t181360[] = {X_80343, d_80344, Value(0.0), h4_80345, Value(0.08), get(G.C2_3305, NM(1698), SITE(119515))}; invoke(t181359, NM(460), SITE(119516), t181360, uint32_t(6)); }); });
for (Walk t181361(listed({Value((-1.0)), Value(1.0)})); t181361.next();) { Value e_80346 = t181361.now();
(void)({ const Value t181362 = self; ({ const Value t181363[] = {listed({listed({X_80343, Value((num(h4_80345) - 0.22)), d_80344}), listed({add(X_80343, Value((num(e_80346) * 0.55))), Value((num(h4_80345) - 0.38)), Value((num(d_80344) - 0.1))}), listed({add(X_80343, Value((num(e_80346) * 0.55))), add(h4_80345, Value(0.16)), Value((num(d_80344) - 0.1))}), listed({X_80343, Value((num(h4_80345) - 0.06)), d_80344})}), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t181362, NM(644), SITE(119517), t181363, uint32_t(2)); }); });
}
return undefined;
}
// africa 105454
Value w13473(const Call& c) { Globals& G = *now_; (void)c;     Value R3_81304 = c[0]; 
return ({ Arr* t183815 = array(2); spread(t183815, (truthy(get(R3_81304, NM(1550), SITE(120735))) ? listed({listed({Value(95.0), Value(84.0), Value(104.0), Value(16.0)}), listed({Value(150.0), Value(128.0), Value(105.0), Value(16.0)})}) : Value(array()))); spread(t183815, (truthy(get(R3_81304, NM(1569), SITE(120736))) ? G.FARS_3364 : Value(array()))); Value{t183815}; });
}
// r 105551
double f13489(double i_81353, Value p_81349) { Globals& G = *now_; 
return (0.9 + (0.2 * num(({ const Value t183962[] = {p_81349, Value(i_81353), Value(32.0)}; call(G.hash_224, undefined, t183962, uint32_t(3)); }))));
}
// fogAt 105742
Value w13513(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_81507 = c[0]; Value day17_81508 = c[1]; 
return ({ const Value t184222[] = {({ const Value t184223[] = {element(G.FOG_3384, kind3_81507), listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(G.mixc9_3380, undefined, t184223, uint32_t(3)); }), element(G.FOG_3384, kind3_81507), day17_81508}; call(G.mixc9_3380, undefined, t184222, uint32_t(3)); });
}
// function 105998
Value w13575(const Call& c) { (void)c;     Value f3_81768 = c[0]; 
return add(get(f3_81768, NM(1677), SITE(121357)), Value(0.8));
}
// function 106102
Value w13595(const Call& c) { (void)c;     Value p_81905 = c[0]; Value q2_81906 = c[1]; 
return Value((num(p_81905) - num(q2_81906)));
}
// at14 106286
Value f13638(double i_82165, double j_82166, double nu_82113, Value pts3_82124, double nv_82114, Value d_82097, Value F6_82100, Value pt_82101, Value G16_82112, Value out10_82105) { 
double n3_82167 = ((Jmod(i_82165, nu_82113) * 10.0) + j_82166);
Value p_82168 = ({ const Value t185262 = pts3_82124; ({ const Value t185263[] = {Value(n3_82167)}; invoke(t185262, NM(176), SITE(121612), t185263, uint32_t(1)); }); });
if (!truthy(p_82168)) {
(void)({ const Value t185264 = pts3_82124; ({ const Value t185265[] = {Value(n3_82167), (p_82168 = f13631(Jmod(i_82165, nu_82113), j_82166, nu_82113, nv_82114, d_82097, F6_82100, pt_82101, G16_82112, out10_82105))}; invoke(t185264, NM(179), SITE(121613), t185265, uint32_t(2)); }); });
}
return p_82168;
}
// at14 106408
Value f13665(Value p_82323, Value o2_82324, Value y_82325, Value pt_82313) { 
return ({ const Value t185461[] = {p_82323, o2_82324, Value((num(y_82325) - num(get(p_82323, NM(200), SITE(121760)))))}; call(pt_82313, undefined, t185461, uint32_t(3)); });
}
Value w13665(const Call& c) { (void)c; const Value pt_82313 = c.fn->held_()[0]; return Value(f13665(c[0], c[1], c[2], pt_82313)); }
// function 106410
Value w13667(const Call& c) { (void)c;   const Value o_82317 = c.fn->held_()[0]; const Value e_82326 = c.fn->held_()[1];  Value f3_82331 = c[0]; 
return add(({ const Value t185463[] = {f3_82331}; call(o_82317, undefined, t185463, uint32_t(1)); }), e_82326);
}
// pools 106500
Value w13717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82494 = c[0]; Value h4_82495 = c[1]; Value Q2_82496 = c[2]; Value l_82497 = c[3]; const Value t185629 = c[4]; needObject(t185629); Value z_82498 = get(t185629, NM(108), SITE(121874)); Value a2_82499 = c[5]; Value b_82500 = c[6]; 
double G16_82501 = 90.0; const Value t185630 = k_82494; needObject(t185630); Value L3_82502 = get(t185630, NM(171), SITE(121875)); Value F6_82503 = get(t185630, NM(283), SITE(121876)); Value pt_82504 = get(t185630, NM(3137), SITE(121877)); Value x02_82505 = (less(get(Q2_82496, NM(84), SITE(121880)), Value(0.0), 0) ? a2_82499 : Value((num(({ Value t185631 = get(h4_82495, NM(95), SITE(121878)); add(t185631, get(h4_82495, NM(96), SITE(121879))); })) - num(b_82500)))); Value x12_82506 = (less(get(Q2_82496, NM(84), SITE(121883)), Value(0.0), 0) ? b_82500 : Value((num(({ Value t185632 = get(h4_82495, NM(95), SITE(121881)); add(t185632, get(h4_82495, NM(96), SITE(121882))); })) - num(a2_82499))));
{ double i_82507 = std::floor((num(x02_82505) / G16_82501));
for (; ({ double t185634 = i_82507; (t185634 <= std::ceil((num(x12_82506) / G16_82501))); }); (i_82507 = (i_82507 + 1.0))) {
{
if (less(({ const Value t185635[] = {get(Q2_82496, NM(106), SITE(121884)), Value(7660.0), Value(i_82507)}; call(G.hash_224, undefined, t185635, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_82508 = ((i_82507 + 0.5) * G16_82501); double wd_82509 = (16.0 + (12.0 * num(({ const Value t185636[] = {get(Q2_82496, NM(106), SITE(121885)), Value(7661.0), Value(i_82507)}; call(G.hash_224, undefined, t185636, uint32_t(3)); }))));
if ((((less(Value(X_82508), x02_82505, 0) || less(Value(X_82508), x12_82506, 3)) || less(Value((X_82508 - wd_82509)), ({ const Value t185637 = Q2_82496; ({ const Value t185638[] = {z_82498}; invoke(t185637, NM(95), SITE(121886), t185638, uint32_t(1)); }); }), 0)) || less(Value((X_82508 + wd_82509)), ({ const Value t185639 = Q2_82496; ({ const Value t185640[] = {z_82498}; invoke(t185639, NM(96), SITE(121887), t185640, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_82510 = ({ Value t185641 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t185641, Jmod(std::fabs(i_82507), 3.0)); }); Value s2_82511 = ({ const Value t185642 = Q2_82496; ({ const Value t185643[] = {Value(X_82508)}; invoke(t185642, NM(77), SITE(121888), t185643, uint32_t(1)); }); }); Value f3_82512 = ({ const Value t185644[] = {s2_82511}; call(F6_82503, undefined, t185644, uint32_t(1)); }); Value o_82513 = ({ const Value t185645 = self; ({ const Value t185646[] = {get(Q2_82496, NM(84), SITE(121889)), f3_82512, z_82498}; invoke(t185645, NM(394), SITE(121890), t185646, uint32_t(3)); }); }); Value c2_82515 = f13718(Value(0.0), 0.0, (-0.22), pt_82504, f3_82512, o_82513);
{ double e_82521 = 0.0;
for (; (e_82521 < 18.0); (e_82521 = (e_82521 + 1.0))) {
{
double p_82522 = ((e_82521 / 18.0) * 6.2832); double q2_82523 = (((e_82521 + 1.0) / 18.0) * 6.2832);
(void)({ const Value t185648 = L3_82502; ({ const Value t185649[] = {c2_82515, f13718(Value(p_82522), wd_82509, (-0.22), pt_82504, f3_82512, o_82513), f13718(Value(q2_82523), wd_82509, (-0.22), pt_82504, f3_82512, o_82513), c2_82515, ({ const Value t185650[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_82510, Value(0.42)}; call(G.mixc9_3380, undefined, t185650, uint32_t(3)); }), Value(2.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ const Value t185651[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_82510, Value(0.3)}; call(G.mixc9_3380, undefined, t185651, uint32_t(3)); })}; invoke(t185648, NM(1625), SITE(121891), t185649, uint32_t(11)); }); });
(void)({ const Value t185652 = L3_82502; ({ const Value t185653[] = {f13718(Value(p_82522), wd_82509, (-0.2), pt_82504, f3_82512, o_82513), f13718(Value(q2_82523), wd_82509, (-0.2), pt_82504, f3_82512, o_82513), f13718(Value(q2_82523), (wd_82509 + 0.8), (-0.1), pt_82504, f3_82512, o_82513), f13718(Value(p_82522), (wd_82509 + 0.8), (-0.1), pt_82504, f3_82512, o_82513), ({ const Value t185654[] = {col_82510, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; call(G.mixc9_3380, undefined, t185654, uint32_t(3)); }), Value(2.0)}; invoke(t185652, NM(1625), SITE(121892), t185653, uint32_t(6)); }); });
}
} }
if (truthy(get(self, NM(857), SITE(121893)))) {
for (Walk t185655(listed({Value(0.0), Value(1.57)})); t185655.next();) { Value e_82524 = t185655.now();
(void)({ const Value t185656 = self; ({ const Value t185657[] = {f13718(e_82524, wd_82509, 0.0, pt_82504, f3_82512, o_82513), f13718(add(e_82524, Value(3.1416)), wd_82509, 0.0, pt_82504, f3_82512, o_82513), f13718(add(e_82524, Value(3.1416)), (wd_82509 * 0.8), 9.0, pt_82504, f3_82512, o_82513), f13718(e_82524, (wd_82509 * 0.8), 9.0, pt_82504, f3_82512, o_82513), col_82510, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t185656, NM(836), SITE(121894), t185657, uint32_t(9)); }); });
}
}
}
} }
return undefined;
}
// lum 107000
Value w13794(const Call& c) { (void)c;     Value c2_82943 = c[0]; 
return Value((truthy(c2_82943) ? ({ double t186272 = ({ double t186271 = (num(element(c2_82943, 0.0)) * 0.3); (t186271 + (num(element(c2_82943, 1.0)) * 0.59)); }); (t186272 + (num(element(c2_82943, 2.0)) * 0.11)); }) : 128.0));
}
// step 109114
Value w13894(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_83245 = c[0]; Value t186964 = c[1]; if (t186964.undef()) t186964 = Value(object()); const Value t186965 = t186964; needObject(t186965); Value t186966 = get(t186965, NM(1755), SITE(122920)); if (t186966.undef()) t186966 = Value(0.0); Value phase2_83246 = t186966; Value t186967 = get(t186965, NM(1754), SITE(122921)); if (t186967.undef()) t186967 = Value(0.0); Value pos_83247 = t186967; Value t186968 = get(t186965, NM(167), SITE(122922)); if (t186968.undef()) t186968 = Value(0.0); Value v_83248 = t186968; Value hour_83249 = get(t186965, NM(102), SITE(122923)); Value t186969 = get(t186965, NM(790), SITE(122924)); if (t186969.undef()) t186969 = Value(true); Value live3_83250 = t186969; Value t186970 = get(t186965, NM(1703), SITE(122925)); if (t186970.undef()) t186970 = Value(200.0); Value finish2_83251 = t186970; 
if (!truthy(get(self, NM(1757), SITE(122926)))) {
return undefined;
}
(void)({ const Value t186971 = self; const Value t186973 = get(t186971, NM(122), SITE(122927)); const Value t186974 = add(t186973, dt_83245); set(t186971, NM(122), t186974, SITE(122928)); t186974; });
(void)({ const Value t186975 = hour_83249; set(self, NM(102), t186975, SITE(122929)); t186975; });
(void)({ const Value t186976 = finish2_83251; set(self, NM(283), t186976, SITE(122930)); t186976; });
if (less(phase2_83246, Value(2.0), 3)) {
{
(void)({ const bool t186977 = true; set(self, NM(1902), Value(t186977), SITE(122931)); t186977; });
(void)({ const bool t186978 = true; set(self, NM(2135), Value(t186978), SITE(122932)); t186978; });
}
} else {
if (truthy(({ const bool t186979 = equal(phase2_83246, Value(0.0)); !t186979 ? Value(t186979) : get(self, NM(2135), SITE(122933)); }))) {
{
(void)({ const bool t186980 = false; set(self, NM(2135), Value(t186980), SITE(122934)); t186980; });
(void)({ const bool t186981 = false; set(self, NM(1902), Value(t186981), SITE(122935)); t186981; });
(void)({ const Value t186982 = get(self, NM(122), SITE(122936)); set(self, NM(1138), t186982, SITE(122937)); t186982; });
}
}
}
if (truthy(({ const Value t186987 = ({ const Value t186984 = ({ const Value t186983 = live3_83250; !truthy(t186983) ? t186983 : Value(equal(phase2_83246, Value(0.0))); }); !truthy(t186984) ? t186984 : Value(!truthy(get(self, NM(1902), SITE(122938)))); }); !truthy(t186987) ? t186987 : Value((({ Value t186986 = get(self, NM(122), SITE(122939)); (num(t186986) - num(({ const Value t186985 = get(self, NM(1138), SITE(122940)); truthy(t186985) ? t186985 : Value(0.0); }))); }) > 0.25)); }))) {
{
(void)({ const bool t186988 = true; set(self, NM(1902), Value(t186988), SITE(122941)); t186988; });
if ((equal(get(self, NM(115), SITE(122942)), Value(0.0)) || less(({ const Value t186989[] = {get(self, NM(106), SITE(122943)), Value(72.0), get(self, NM(115), SITE(122944)), Value(Jround(num(get(self, NM(122), SITE(122945)))))}; call(G.hash_224, undefined, t186989, uint32_t(4)); }), Value(0.55), 0))) {
(void)({ const Value t186990 = self; invoke(t186990, NM(918), SITE(122946), nullptr, uint32_t(0)); });
}
}
}
Value A3_83252 = get(self, NM(1976), SITE(122947));
(void)({ const bool t186991 = false; set(self, NM(923), Value(t186991), SITE(122948)); t186991; });
if (truthy(A3_83252)) {
{
(void)({ const Value t186992 = A3_83252; const Value t186994 = get(t186992, NM(122), SITE(122949)); const Value t186995 = add(t186994, Value((num(dt_83245) * 1.0))); set(t186992, NM(122), t186995, SITE(122950)); t186995; });
if ((less(get(A3_83252, NM(122), SITE(122951)), Value(4.0), 1) || less(phase2_83246, Value(1.0), 3))) {
(void)({ const double t186997 = Jmin(1.0, num(({ Value t186996 = get(A3_83252, NM(1022), SITE(122952)); add(t186996, Value((num(dt_83245) * 1.5))); }))); set(A3_83252, NM(1022), Value(t186997), SITE(122953)); t186997; });
}
bool left_83253 = false;
for (Walk t186998(get(A3_83252, NM(909), SITE(122954))); t186998.next();) { Value q2_83254 = t186998.now();
{
(void)({ const Value t187000 = q2_83254; Value t186999 = get(t187000, NM(235), SITE(122955)); if (t186999.none()) { t186999 = Value(0.0); set(t187000, NM(235), t186999, SITE(122956)); } t186999; });
if (!equal(get(A3_83252, NM(1273), SITE(122957)), Value(1.0))) {
(void)({ const double t187001 = 0.0; set(q2_83254, NM(235), Value(t187001), SITE(122958)); t187001; });
}
}
}
(void)({ const double t187002 = 1.0; set(A3_83252, NM(1273), Value(t187002), SITE(122959)); t187002; });
for (Walk t187003(get(A3_83252, NM(909), SITE(122960))); t187003.next();) { Value q2_83255 = t187003.now();
{
if ((({ Value t187004 = get(A3_83252, NM(122), SITE(122961)); less(t187004, get(q2_83255, NM(856), SITE(122962)), 1); }) || less(phase2_83246, Value(1.0), 3))) {
(void)({ const Value t187005 = q2_83255; const Value t187007 = get(t187005, NM(235), SITE(122963)); const Value t187008 = add(t187007, Value(({ double t187010 = ({ double t187009 = (num(dt_83245) * num(get(q2_83255, NM(167), SITE(122964)))); (t187009 * (1.0 + (0.35 * num(get(A3_83252, NM(1022), SITE(122965)))))); }); (t187010 * (less(phase2_83246, Value(1.0), 3) ? 3.0 : 1.0)); }))); set(t187005, NM(235), t187008, SITE(122966)); t187008; });
}
Value o_83256 = ({ const Value t187011 = self; ({ const Value t187012[] = {q2_83255}; invoke(t187011, NM(479), SITE(122967), t187012, uint32_t(1)); }); });
if (less(o_83256, Value(G.WAY3_3496), 0)) {
(void)(left_83253 = true);
}
if (less(o_83256, Value((({ double t187013 = G.WAY3_3496; (t187013 - G.OUT3_3490); }) + 0.8)), 0)) {
{
if (!truthy(({ const Value t187018 = get(q2_83255, NM(3164), SITE(122968)); !truthy(t187018) ? t187018 : Value(({ double t187017 = ({ Value t187016 = ({ const Value t187014 = self; ({ const Value t187015[] = {q2_83255}; invoke(t187014, NM(2010), SITE(122969), t187015, uint32_t(1)); }); }); (num(t187016) * num(get(A3_83252, NM(100), SITE(122970)))); }); (t187017 < ((-(less(get(A3_83252, NM(100), SITE(122971)), Value(0.0), 1) ? (-G.EL_3487) : G.ER_3488)) - 0.4)); })); }))) {
(void)({ const bool t187019 = true; set(self, NM(923), Value(t187019), SITE(122972)); t187019; });
}
}
}
}
}
if (truthy(({ const Value t187023 = ({ const Value t187022 = ({ const Value t187021 = ({ const Value t187020 = get(self, NM(923), SITE(122973)); !truthy(t187020) ? t187020 : Value(equal(phase2_83246, Value(0.0))); }); !truthy(t187021) ? t187021 : Value(less(pos_83247, Value((-1.0)), 1)); }); !truthy(t187022) ? t187022 : Value((std::fabs(num(v_83248)) < 0.2)); }); !truthy(t187023) ? t187023 : Value(!truthy(get(A3_83252, NM(2341), SITE(122974)))); }))) {
{
(void)({ const double t187024 = 1.0; set(A3_83252, NM(2341), Value(t187024), SITE(122975)); t187024; });
(void)({ const Value t187025 = get(self, NM(1218), SITE(122976)); ({ const Value t187026[] = {TX(919)}; invoke(t187025, NM(2), SITE(122977), t187026, uint32_t(1)); }); });
}
}
if ((!truthy(get(self, NM(923), SITE(122978))) && !truthy(get(A3_83252, NM(854), SITE(122979))))) {
{
(void)({ const bool t187027 = true; set(A3_83252, NM(854), Value(t187027), SITE(122980)); t187027; });
if (truthy(get(A3_83252, NM(2341), SITE(122981)))) {
(void)({ const Value t187028 = get(self, NM(1218), SITE(122982)); ({ const Value t187029[] = {TX(1596)}; invoke(t187028, NM(2), SITE(122983), t187029, uint32_t(1)); }); });
}
}
}
if (!left_83253) {
{
(void)({ Value t187031 = get(self, NM(2554), SITE(122985)); Value t187032 = get(A3_83252, NM(64), SITE(122986)); ({ const double t187030 = (-num(get(A3_83252, NM(100), SITE(122984)))); put(t187031, t187032, Value(t187030)); t187030; }); });
(void)({ const Value t187033 = null; set(self, NM(1976), t187033, SITE(122987)); t187033; });
}
}
}
}
if (equal(get(self, NM(929), SITE(122988)), TX(192))) {
{
(void)({ const Value t187034 = self; const Value t187036 = get(t187034, NM(494), SITE(122989)); const double t187037 = (num(t187036) - num(dt_83245)); set(t187034, NM(494), Value(t187037), SITE(122990)); t187037; });
if (less(get(self, NM(494), SITE(122991)), Value((-7.0)), 0)) {
{
(void)({ const double t187039 = (26.0 + (30.0 * num(({ const Value t187038[] = {get(self, NM(106), SITE(122992)), Value(73.0), Value(Jround(num(get(self, NM(122), SITE(122993)))))}; call(G.hash_224, undefined, t187038, uint32_t(3)); })))); set(self, NM(494), Value(t187039), SITE(122994)); t187039; });
}
}
if ((less(get(self, NM(494), SITE(122995)), Value(0.0), 0) && !truthy(get(self, NM(2274), SITE(122996))))) {
{
(void)({ const double t187040 = 1.0; set(self, NM(2274), Value(t187040), SITE(122997)); t187040; });
(void)({ const Value t187041 = get(self, NM(1218), SITE(122998)); ({ const Value t187042[] = {TX(120)}; invoke(t187041, NM(2), SITE(122999), t187042, uint32_t(1)); }); });
}
}
if (less(get(self, NM(494), SITE(123000)), Value(0.0), 1)) {
(void)({ const double t187043 = 0.0; set(self, NM(2274), Value(t187043), SITE(123001)); t187043; });
}
double to_83257 = ((less(get(self, NM(494), SITE(123002)), Value(0.0), 0) && less(get(self, NM(494), SITE(123003)), Value((-5.0)), 1)) ? 1.0 : 0.0);
(void)({ const Value t187044 = self; const Value t187046 = get(t187044, NM(861), SITE(123004)); const Value t187047 = add(t187046, ({ const Value t187048[] = {Value((to_83257 - num(get(self, NM(861), SITE(123005))))), Value(((-num(dt_83245)) * 0.8)), Value((num(dt_83245) * 0.8))}; call(G.clamp4_220, undefined, t187048, uint32_t(3)); })); set(t187044, NM(861), t187047, SITE(123006)); t187047; });
}
}
return undefined;
}
// cuts 110023
Value w13913(const Call& c) { (void)c;     Value sc_83321 = c[0]; Value out10_83322 = c[1]; Value a2_83323 = c[2]; Value b_83324 = c[3]; 
Value l_83325 = listed({a2_83323});
{ double X_83326 = ((std::floor(((num(a2_83323) / 10.0) + 0.000001)) * 10.0) + 10.0);
for (; ({ double t187184 = X_83326; (t187184 < (num(b_83324) - 0.01)); }); (void)(X_83326 = (X_83326 + 10.0))) {
(void)({ const Value t187185 = l_83325; ({ const Value t187186[] = {Value(X_83326)}; invoke(t187185, NM(2), SITE(123116), t187186, uint32_t(1)); }); });
} }
(void)({ const Value t187187 = l_83325; ({ const Value t187188[] = {b_83324}; invoke(t187187, NM(2), SITE(123117), t187188, uint32_t(1)); }); });
return ({ const Value t187189 = l_83325; ({ const Value t187190[] = {Value(function(w13914, "", 1, {sc_83321, out10_83322}, 2))}; invoke(t187189, NM(16), SITE(123118), t187190, uint32_t(1)); }); });
}
// calm_ 110561
Value w13958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83455 = c[0]; Value side7_83456 = c[1]; Value o_83457 = c[2]; Value z_83458 = c[3]; 
Value f0_83459 = Value(function(w13959, "f0", 1, {side7_83456, z_83458, self}, 2)); Value k_83460 = (less(side7_83456, Value(0.0), 0) ? get(p_83455, NM(3082), SITE(123426)) : get(p_83455, NM(1411), SITE(123427)));
if ((!less(k_83460, Value(0.00002), 1) || less(o_83457, Value(80.0), 0))) {
return ({ const Value t187522[] = {get(p_83455, NM(77), SITE(123428))}; call(f0_83459, undefined, t187522, uint32_t(1)); });
}
double b0_83461 = std::fabs(num(({ const Value t187523[] = {p_83455, Value((num(side7_83456) * num(o_83457)))}; call(G.bow2_3190, undefined, t187523, uint32_t(2)); }))); double r0_83462 = ((b0_83461 * num(k_83460)) / 0.9); double out10_83463 = (truthy(get(self, NM(325), SITE(123429))) ? 0.0 : ({ Value t187526 = ({ const Value t187524[] = {Value(r0_83462), Value(0.5), Value(0.85)}; call(G.ease_223, undefined, t187524, uint32_t(3)); }); Jmax(num(t187526), num(({ const Value t187525[] = {Value((num(o_83457) - b0_83461)), Value(120.0), Value(480.0)}; call(G.ease_223, undefined, t187525, uint32_t(3)); }))); })); Value H8_83464 = ((out10_83463 > 0.0) ? ({ const Value t187527[] = {Value((num(({ const Value t187528 = get(self, NM(4), SITE(123430)); ({ const Value t187529[] = {get(p_83455, NM(77), SITE(123431))}; invoke(t187528, NM(40), SITE(123432), t187529, uint32_t(1)); }); })) - 8.0)), ({ const Value t187530 = self; ({ const Value t187531[] = {get(p_83455, NM(77), SITE(123433))}; invoke(t187530, NM(3178), SITE(123434), t187531, uint32_t(1)); }); }), Value(({ Value t187534 = ({ const Value t187532[] = {Value(r0_83462), Value(0.55), Value(0.98)}; call(G.ease_223, undefined, t187532, uint32_t(3)); }); Jmax(num(t187534), num(({ const Value t187533[] = {Value((num(o_83457) - b0_83461)), Value(200.0), Value(800.0)}; call(G.ease_223, undefined, t187533, uint32_t(3)); }))); }))}; call(G.mix3_221, undefined, t187527, uint32_t(3)); }) : Value(0.0));
Value u_83466 = ({ const Value t187535[] = {Value((num(k_83460) * std::fabs(num(({ const Value t187536[] = {p_83455, o_83457}; call(G.bow2_3190, undefined, t187536, uint32_t(2)); }))))), Value(0.35), Value(0.86)}; call(G.ease_223, undefined, t187535, uint32_t(3)); });
if (less(u_83466, Value(0.02), 0)) {
return f13960(get(p_83455, NM(77), SITE(123435)), f0_83459, out10_83463, H8_83464);
}
double W8_83467 = (num(u_83466) * Jmin(620.0, (0.8 / num(k_83460))));
double a2_83468 = 0.0; double n3_83469 = 0.0;
{ double e_83473 = (-3.0);
for (; (e_83473 <= 3.0); (e_83473 = (e_83473 + 1.0))) {
{
double g_83474 = (1.0 - (std::fabs(e_83473) / 4.5));
(void)(a2_83468 = ({ double t187539 = a2_83468; (t187539 + (g_83474 * num(f13960(({ Value t187538 = get(p_83455, NM(77), SITE(123436)); add(t187538, Value(((e_83473 * W8_83467) / 3.0))); }), f0_83459, out10_83463, H8_83464)))); }));
(void)(n3_83469 = (n3_83469 + g_83474));
}
} }
return Value(({ double t187540 = a2_83468; (t187540 / n3_83469); }));
}
// water 110645
Value w13970(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83543 = c[0]; Value z_83544 = c[1]; Value h4_83545 = c[2]; Value t187660 = c[3]; if (t187660.undef()) t187660 = Value(false); Value true__83546 = t187660; 
Value w_83547 = get(self, NM(4), SITE(123544)); Value l_83548 = get(self, NM(78), SITE(123545)); const Value t187663 = listOf(({ const Value t187661 = w_83547; ({ const Value t187662[] = {X_83543}; invoke(t187661, NM(400), SITE(123546), t187662, uint32_t(1)); }); })); Value a2_83549 = element(t187663, 0.0); Value b_83550 = element(t187663, 1.0); Value t_83551 = element(t187663, 2.0); Value A3_83552 = element(get(l_83548, NM(372), SITE(123547)), a2_83549); Value B12_83553 = element(get(l_83548, NM(372), SITE(123548)), b_83550); Value rv_83554 = ({ const Value t187664 = get(A3_83552, NM(421), SITE(123549)); truthy(t187664) ? t187664 : get(B12_83553, NM(421), SITE(123550)); });
if (truthy(({ const Value t187665 = rv_83554; !truthy(t187665) ? t187665 : Value(less(h4_83545, get(rv_83554, NM(422), SITE(123551)), 0)); }))) {
return get(rv_83554, NM(422), SITE(123552));
}
if ((less(({ double t187666 = (truthy(get(A3_83552, NM(459), SITE(123553))) ? (1.0 - num(t_83551)) : 0.0); add(Value(t187666), (truthy(get(B12_83553, NM(459), SITE(123554))) ? t_83551 : Value(0.0))); }), Value(0.4), 1) && less(h4_83545, Value(0.2), 0))) {
return Value(0.0);
}
if (truthy(({ const bool t187672 = less(z_83544, Value(45.0), 1); !t187672 ? Value(t187672) : ({ Value t187668; t187668 = ({ const Value t187669 = get(l_83548, NM(334), SITE(123555)); const Value t187670 = get(t187669, NM(488), SITE(123556)); if (t187670.none()) goto L187667; ({ const Value t187671[] = {X_83543, z_83544}; call(t187670, t187669, t187671, uint32_t(2)); }); }); L187667: t187668; }); }))) {
return (truthy(true__83546) ? ({ const Value t187673 = get(l_83548, NM(334), SITE(123557)); ({ const Value t187674[] = {X_83543, z_83544}; invoke(t187673, NM(53), SITE(123558), t187674, uint32_t(2)); }); }) : h4_83545);
}
return null;
}
// function 110926
Value w14031(const Call& c) { (void)c;   const Value tun_83638 = c.fn->held_()[0]; const Value bri_83639 = c.fn->held_()[1]; const Value town2_83640 = c.fn->held_()[2]; const Value stops2_83641 = c.fn->held_()[3];  Value X2_83842 = c[0]; Value r_83843 = c[1]; 
return Value((((!truthy(({ const Value t188325 = tun_83638; ({ const Value t188326[] = {Value(function(w14032, "", 1, {X2_83842, r_83843}, 2))}; invoke(t188325, NM(55), SITE(124204), t188326, uint32_t(1)); }); })) && !truthy(({ const Value t188327 = bri_83639; ({ const Value t188328[] = {Value(function(w14033, "", 1, {X2_83842, r_83843}, 2))}; invoke(t188327, NM(55), SITE(124205), t188328, uint32_t(1)); }); }))) && !truthy(({ const Value t188329 = town2_83640; ({ const Value t188330[] = {Value(function(w14034, "", 1, {X2_83842, r_83843}, 2))}; invoke(t188329, NM(55), SITE(124206), t188330, uint32_t(1)); }); }))) && !truthy(({ const Value t188331 = stops2_83641; ({ const Value t188332[] = {Value(function(w14035, "", 1, {X2_83842, r_83843}, 2))}; invoke(t188331, NM(55), SITE(124207), t188332, uint32_t(1)); }); }))));
}
// function 111232
Value w14105(const Call& c) { (void)c;   Box* X_84161 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84163 = c[0]; 
return ({ const Value t188979 = ({ const Value t188977 = get(q2_84163, NM(926), SITE(124735)); !truthy(t188977) ? t188977 : Value(({ Value t188976 = add(X_84161->v, Value(2.6)); less(t188976, get(q2_84163, NM(95), SITE(124736)), 1); })); }); !truthy(t188979) ? t188979 : Value(({ double t188978 = (num(X_84161->v) - 0.9); less(Value(t188978), get(q2_84163, NM(96), SITE(124737)), 0); })); });
}
// stand 111802
Value w14178(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84664 = c[0]; Value out10_84665 = c[1]; Value p_84666 = c[2]; Value o_84667 = c[3]; Value H6_84668 = c[4]; Value flip4_84669 = c[5]; Value t190039 = c[6]; if (t190039.undef()) t190039 = Value(0.0); Value down5_84670 = t190039; 
Value far0_84671 = o_84667;
(void)(o_84667 = ({ const Value t190040[] = {p_84666, o_84667}; call(G.bow2_3190, undefined, t190040, uint32_t(2)); }));
Value c2_84672 = get(i_84664, NM(1728), SITE(126003)); Value y02_84673 = ({ double t190041 = (num(H6_84668) - num(get(out10_84665, NM(8), SITE(126004)))); add(Value(t190041), get(c2_84672, NM(224), SITE(126005))); }); Value y12_84674 = ({ double t190042 = (num(H6_84668) - num(get(out10_84665, NM(8), SITE(126006)))); add(Value(t190042), get(c2_84672, NM(225), SITE(126007))); }); Value a2_84675 = listed({({ Value t190045 = get(p_84666, NM(7), SITE(126008)); add(t190045, Value(({ Value t190044 = get(p_84666, NM(128), SITE(126009)); (num(t190044) * num(({ Value t190043 = o_84667; add(t190043, get(c2_84672, NM(222), SITE(126010))); }))); }))); }), ({ Value t190048 = get(p_84666, NM(108), SITE(126011)); add(t190048, Value(({ Value t190047 = get(p_84666, NM(115), SITE(126012)); (num(t190047) * num(({ Value t190046 = o_84667; add(t190046, get(c2_84672, NM(222), SITE(126013))); }))); }))); })}); Value b_84676 = listed({({ Value t190051 = get(p_84666, NM(7), SITE(126014)); add(t190051, Value(({ Value t190050 = get(p_84666, NM(128), SITE(126015)); (num(t190050) * num(({ Value t190049 = o_84667; add(t190049, get(c2_84672, NM(223), SITE(126016))); }))); }))); }), ({ Value t190054 = get(p_84666, NM(108), SITE(126017)); add(t190054, Value(({ Value t190053 = get(p_84666, NM(115), SITE(126018)); (num(t190053) * num(({ Value t190052 = o_84667; add(t190052, get(c2_84672, NM(223), SITE(126019))); }))); }))); })}); double u0_84677 = (truthy(flip4_84669) ? 1.0 : 0.0); double u1_84678 = (1.0 - u0_84677);
(void)({ const Value t190055 = self; ({ const Value t190056[] = {i_84664, out10_84665, p_84666, far0_84671, H6_84668, a2_84675, b_84676, y02_84673, Value(u0_84677), Value(u1_84678)}; invoke(t190055, NM(3202), SITE(126020), t190056, uint32_t(10)); }); });
Value V3_84679 = listed({element(a2_84675, 0.0), y02_84673, element(a2_84675, 1.0), Value(u0_84677), Value(1.0), element(b_84676, 0.0), y02_84673, element(b_84676, 1.0), Value(u1_84678), Value(1.0), element(b_84676, 0.0), y12_84674, element(b_84676, 1.0), Value(u1_84678), Value(0.0), element(a2_84675, 0.0), y02_84673, element(a2_84675, 1.0), Value(u0_84677), Value(1.0), element(b_84676, 0.0), y12_84674, element(b_84676, 1.0), Value(u1_84678), Value(0.0), element(a2_84675, 0.0), y12_84674, element(a2_84675, 1.0), Value(u0_84677), Value(0.0)});
if ((less(down5_84670, Value((-0.04)), 0) || (equal(get(i_84664, NM(56), SITE(126021)), TX(1229)) && less(get(c2_84672, NM(224), SITE(126022)), Value(0.04), 1)))) {
(void)({ const Value t190057 = self; ({ const Value t190058[] = {V3_84679, element(a2_84675, 0.0), element(a2_84675, 1.0), Value(u0_84677), element(b_84676, 0.0), element(b_84676, 1.0), Value(u1_84678), Value((num(H6_84668) - num(get(out10_84665, NM(8), SITE(126023))))), y02_84673, Value((num(down5_84670) - 0.2)), c2_84672}; invoke(t190057, NM(131), SITE(126024), t190058, uint32_t(11)); }); });
}
(void)({ const Value t190062 = ({ const Value t190059 = get(self, NM(312), SITE(126025)); ({ const Value t190060[] = {TX(2420), ({ const Value t190061[] = {V3_84679}; construct(global(NM(510), SITE(126026)), t190061, uint32_t(1)); })}; invoke(t190059, NM(1732), SITE(126027), t190060, uint32_t(2)); }); }); set(i_84664, NM(235), t190062, SITE(126028)); t190062; });
return undefined;
}
// sheet10 112215
Value w14231(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_85085 = c[0]; Value canvas2_85086 = c[1]; 
Value t_85087 = (less(lengthOf(l_85085, SITE(126813)), Value(1.0), 1) ? ({ const Value t190828 = l_85085; invoke(t190828, NM(242), SITE(126812), nullptr, uint32_t(0)); }) : null);
Value w_85088 = get(canvas2_85086, NM(27), SITE(126814)); Value h4_85089 = get(canvas2_85086, NM(40), SITE(126815));
if (((!truthy(t_85087) || !equal(get(t_85087, NM(3213), SITE(126816)), w_85088)) || !equal(get(t_85087, NM(3214), SITE(126817)), h4_85089))) {
{
if (truthy(t_85087)) {
(void)({ const Value t190829 = get(self, NM(312), SITE(126818)); ({ const Value t190830[] = {t_85087}; invoke(t190829, NM(928), SITE(126819), t190830, uint32_t(1)); }); });
}
(void)(t_85087 = ({ const Value t190831 = get(self, NM(312), SITE(126820)); ({ const Value t190832[] = {w_85088, h4_85089, Value(false)}; invoke(t190831, NM(1321), SITE(126821), t190832, uint32_t(3)); }); }));
(void)({ const Value t190833 = w_85088; set(t_85087, NM(3213), t190833, SITE(126822)); t190833; });
(void)({ const Value t190834 = h4_85089; set(t_85087, NM(3214), t190834, SITE(126823)); t190834; });
}
}
(void)({ const Value t190835 = l_85085; ({ const Value t190836[] = {t_85087}; invoke(t190835, NM(2), SITE(126824), t190836, uint32_t(1)); }); });
(void)({ const Value t190837 = get(self, NM(312), SITE(126825)); ({ const Value t190838[] = {t_85087, canvas2_85086, Value(0.0), Value(0.0), Value(false)}; invoke(t190837, NM(161), SITE(126826), t190838, uint32_t(5)); }); });
return get(t_85087, NM(49), SITE(126827));
}
// r 112504
double f14253(double k_85211, Value e_85203) { 
double x_85212 = (std::sin(((num(get(e_85203, NM(115), SITE(127255))) * 12.9898) + (k_85211 * 78.233))) * 43758.5453);
return (x_85212 - std::floor(x_85212));
}
// lid 114473
Value w14355(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85567 = c[0]; 
(void)({ const Value t192057 = P14_85567; ({ const Value t192058[] = {({ const Value t192059[] = {Value(92.0), Value(87.0), Value(102.0), Value(76.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3627, undefined, t192059, uint32_t(7)); }), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.4), TX(1355), Value(0.6)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t192057, NM(236), SITE(127595), t192058, uint32_t(4)); }); });
return undefined;
}
// function 115262
Value w14412(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85714 = c.fn->held_()[0];   
for (Walk t192990(listed({Value((-72.0)), Value((-40.0)), Value(18.0), Value(52.0)})); t192990.next();) { Value x_85716 = t192990.now();
(void)({ const Value t192991 = P14_85714; ({ const Value t192992[] = {({ const Value t192993[] = {x_85716, Value(210.0), add(x_85716, Value(24.0)), Value(246.0), Value(6.0)}; call(G.bx_3625, undefined, t192993, uint32_t(5)); }), listed({Value(22.0), Value(27.0), Value(31.0)}), Value(0.8)}; invoke(t192991, NM(181), SITE(127856), t192992, uint32_t(3)); }); });
}
return undefined;
}
// function 115710
Value w14448(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85790 = c.fn->held_()[0];   
return ({ const Value t193516[] = {P14_85790, Value(44.0), Value(190.0), Value(1.6), Value(0.4)}; call(G.seat_3636, undefined, t193516, uint32_t(5)); });
}
// moonrig 118352
Value w14640(const Call& c) { Globals& G = *now_; (void)c;     Value q2_86269 = c[0]; 
return f4577(({ Obj* t196371 = object(5); t196371->put(NM(135), Value(0.35)); t196371->put(NM(445), G.BOX5_3647); t196371->put(NM(84), TX(12)); copyInto(t196371, q2_86269); t196371->put(NM(1614), ({ Obj* t196372 = object(2); t196372->put(NM(1034), listed({TX(7983), TX(9115)})); copyInto(t196372, ({ const Value t196373 = get(q2_86269, NM(1614), SITE(128908)); truthy(t196373) ? t196373 : Value(object()); })); Value{t196372}; })); Value{t196371}; }));
}
// lid 118616
Value w14667(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86333 = c[0]; 
(void)({ const Value t196671 = P14_86333; ({ const Value t196672[] = {({ const Value t196673[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx_3625, undefined, t196673, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196671, NM(181), SITE(128994), t196672, uint32_t(3)); }); });
return undefined;
}
// function 118896
Value w14696(const Call& c) { (void)c;     Value q2_86386 = c[0]; 
Value hard_86387 = ({ const Value t196948 = q2_86386; ({ const Value t196949[] = {TX(1396)}; invoke(t196948, NM(1059), SITE(129074), t196949, uint32_t(1)); }); }); const Value t196956 = listOf(({ const Value t196954 = ({ const Value t196952 = ({ const Value t196950 = q2_86386; ({ const Value t196951[] = {TX(1396), TX(2)}; invoke(t196950, NM(1536), SITE(129075), t196951, uint32_t(2)); }); }); ({ const Value t196953[] = {TX(1)}; invoke(t196952, NM(20), SITE(129076), t196953, uint32_t(1)); }); }); ({ const Value t196955[] = {global(NM(1043), SITE(129077))}; invoke(t196954, NM(16), SITE(129078), t196955, uint32_t(1)); }); })); Value x_86388 = element(t196956, 0.0); Value y_86389 = element(t196956, 1.0);
return made(SHAPE(2076), {x_86388, y_86389, hard_86387});
}
// bonnet 122427
Value w14847(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87314 = c[0]; 
(void)({ const Value t204247[] = {P14_87314, get(get(P14_87314, NM(112), SITE(131563)), NM(1056), SITE(131564)), Value(function(w14848, "", 0, {P14_87314}, 2))}; call(G.dress6_3789, undefined, t204247, uint32_t(3)); });
return undefined;
}
// draw 125575
Value w14990(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88074 = c[0]; 
(void)({ const Value t209834[] = {P14_88074, Value(19.0), Value(3.2), listed({Value(34.0), Value(35.0), Value(37.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}; call(G.rim3_3875, undefined, t209834, uint32_t(5)); });
(void)({ const Value t209835 = P14_88074; ({ const Value t209836[] = {TX(11702), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t209835, NM(1804), SITE(133653), t209836, uint32_t(4)); }); });
(void)({ const Value t209837 = P14_88074; ({ const Value t209838[] = {TX(11703), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t209837, NM(1804), SITE(133654), t209838, uint32_t(4)); }); });
(void)({ const Value t209839 = P14_88074; ({ const Value t209840[] = {TX(11704), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t209839, NM(96), SITE(133655), t209840, uint32_t(2)); }); });
(void)({ const Value t209841 = P14_88074; ({ const Value t209842[] = {TX(11705), Value(0.45), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t209841, NM(1804), SITE(133656), t209842, uint32_t(4)); }); });
(void)({ const Value t209843 = P14_88074; ({ const Value t209844[] = {TX(11706), Value(0.4), TX(1424), Value(0.9)}; invoke(t209843, NM(1804), SITE(133657), t209844, uint32_t(4)); }); });
(void)({ const Value t209845 = P14_88074; ({ const Value t209846[] = {TX(11707), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t209845, NM(181), SITE(133658), t209846, uint32_t(2)); }); });
Value h4_88075 = TX(11708);
(void)({ const Value t209847 = P14_88074; ({ const Value t209848[] = {h4_88075, Value((-13.4)), Value(6.8), listed({listed({Value(0.0), listed({Value(27.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)})})})}; invoke(t209847, NM(236), SITE(133659), t209848, uint32_t(4)); }); });
(void)({ const Value t209849 = P14_88074; ({ const Value t209850[] = {h4_88075, Value(0.4), TX(1424), Value(0.9)}; invoke(t209849, NM(183), SITE(133660), t209850, uint32_t(4)); }); });
(void)({ const Value t209851 = P14_88074; ({ const Value t209852[] = {({ const Value t209853[] = {Value(0.0), Value(1.2), Value(4.8)}; call(G.el_3865, undefined, t209853, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t209851, NM(181), SITE(133661), t209852, uint32_t(2)); }); });
(void)({ const Value t209854 = P14_88074; ({ const Value t209855[] = {({ const Value t209856[] = {Value(0.0), Value(1.2), Value(3.4)}; call(G.el_3865, undefined, t209856, uint32_t(3)); }), TX(2531)}; invoke(t209854, NM(181), SITE(133662), t209855, uint32_t(2)); }); });
(void)({ const Value t209857 = P14_88074; ({ const Value t209858[] = {({ const Value t209859[] = {Value(0.0), Value(1.2), Value(2.7)}; call(G.el_3865, undefined, t209859, uint32_t(3)); }), TX(1424)}; invoke(t209857, NM(181), SITE(133663), t209858, uint32_t(2)); }); });
return undefined;
}
// front 125810
Value w14999(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88119 = c[0]; 
(void)({ const Value t210268 = P14_88119; ({ const Value t210269[] = {Value(69.6), Value(27.5), Value(20.4)}; invoke(t210268, NM(539), SITE(133812), t210269, uint32_t(3)); }); });
(void)({ const Value t210270 = P14_88119; ({ const Value t210271[] = {TX(11767), TX(1424)}; invoke(t210270, NM(181), SITE(133813), t210271, uint32_t(2)); }); });
Value O2_88120 = ({ const Value t210272[] = {listed({listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.4), Value(20.2)}), listed({Value(82.4), Value(27.0)}), listed({Value(82.0), Value(35.0)}), listed({Value(83.0), Value(42.0)}), listed({Value(83.4), Value(54.4), Value(1.0)}), listed({Value(82.8), Value(60.0)}), listed({Value(80.6), Value(69.0)}), listed({Value(76.0), Value(77.0)}), listed({Value(71.0), Value(81.6), Value(1.0)}), listed({Value(69.0), Value(90.0)}), listed({Value(63.0), Value(107.0)}), listed({Value(58.0), Value(119.0)}), listed({Value(55.4), Value(125.0)}), listed({Value(50.0), Value(129.4)}), listed({Value(40.0), Value(131.2)}), listed({Value(20.0), Value(132.2)}), listed({Value(0.0), Value(132.3)})})}; call(G.hull5_3862, undefined, t210272, uint32_t(1)); });
(void)({ const Value t210273[] = {P14_88119, O2_88120, Value(83.4), Value(132.3), made(SHAPE(2080), {Value(0.13), Value(0.28)})}; call(G.shell3_3866, undefined, t210273, uint32_t(5)); });
(void)({ const Value t210274[] = {P14_88119, ({ const Value t210275[] = {listed({listed({Value(0.0), Value(85.0)}), listed({Value(40.0), Value(84.6)}), listed({Value(62.6), Value(83.4), Value(1.0)}), listed({Value(64.0), Value(85.4), Value(1.0)}), listed({Value(56.6), Value(108.0)}), listed({Value(51.0), Value(122.0)}), listed({Value(48.0), Value(125.0)}), listed({Value(43.0), Value(126.4)}), listed({Value(0.0), Value(127.4)})})}; call(G.hull5_3862, undefined, t210275, uint32_t(1)); }), ({ const Value t210276[] = {listed({listed({Value(0.0), Value(87.4)}), listed({Value(40.0), Value(87.0)}), listed({Value(60.6), Value(86.0), Value(1.0)}), listed({Value(53.6), Value(107.0)}), listed({Value(48.6), Value(120.0)}), listed({Value(46.0), Value(122.4)}), listed({Value(41.6), Value(123.8)}), listed({Value(0.0), Value(124.8)})})}; call(G.hull5_3862, undefined, t210276, uint32_t(1)); }), Value(86.0), Value(125.0), listed({listed({Value(15.0), Value(87.0), Value(19.0), Value(19.0)})})}; call(G.pane7_3867, undefined, t210274, uint32_t(6)); });
(void)({ const Value t210277 = P14_88119; ({ const Value t210278[] = {TX(11768), Value(1.0), TX(1424)}; invoke(t210277, NM(183), SITE(133814), t210278, uint32_t(3)); }); });
(void)({ const Value t210279 = P14_88119; ({ const Value t210280[] = {TX(11769), Value(1.0), TX(1424)}; invoke(t210279, NM(183), SITE(133815), t210280, uint32_t(3)); }); });
(void)({ const Value t210281 = P14_88119; ({ const Value t210282[] = {({ const Value t210283[] = {listed({listed({Value(0.0), Value(72.0)}), listed({Value(40.0), Value(72.6)}), listed({Value(66.0), Value(73.8), Value(1.0)}), listed({Value(66.6), Value(79.0)}), listed({Value(62.0), Value(83.4), Value(1.0)}), listed({Value(40.0), Value(84.4)}), listed({Value(0.0), Value(84.8)})})}; call(G.hull5_3862, undefined, t210283, uint32_t(1)); }), Value(72.0), Value(84.8), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.5), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; invoke(t210281, NM(236), SITE(133816), t210282, uint32_t(4)); }); });
(void)({ const Value t210284 = P14_88119; ({ const Value t210285[] = {TX(11770), Value(0.5), TX(2505), Value(0.8)}; invoke(t210284, NM(1804), SITE(133817), t210285, uint32_t(4)); }); });
(void)({ const Value t210286 = P14_88119; ({ const Value t210287[] = {TX(11771), TX(1416), Value(0.5)}; invoke(t210286, NM(181), SITE(133818), t210287, uint32_t(3)); }); });
(void)({ const Value t210288 = P14_88119; ({ const Value t210289[] = {TX(11772), TX(1424)}; invoke(t210288, NM(181), SITE(133819), t210289, uint32_t(2)); }); });
(void)({ const Value t210290[] = {P14_88119, TX(11773), Value(66.0), Value(83.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.35), TX(1355), Value(0.28)}), listed({Value(0.7), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; call(G.side4_3870, undefined, t210290, uint32_t(5)); });
(void)({ const Value t210291 = P14_88119; ({ const Value t210292[] = {TX(11774), TX(1424)}; invoke(t210291, NM(181), SITE(133820), t210292, uint32_t(2)); }); });
for (Walk t210293(listed({Value(61.0), Value(63.2), Value(65.4), Value(67.6)})); t210293.next();) { Value y_88122 = t210293.now();
(void)({ const Value t210294 = P14_88119; ({ const Value t210295[] = {glue({TX(11775), y_88122, TX(11776), y_88122}), Value(1.0), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(1.0)}; invoke(t210294, NM(183), SITE(133821), t210295, uint32_t(4)); }); });
}
(void)({ const Value t210296 = P14_88119; ({ const Value t210297[] = {TX(11777), Value(0.5), TX(2505), Value(0.7)}; invoke(t210296, NM(183), SITE(133822), t210297, uint32_t(4)); }); });
Value L3_88121 = TX(11778);
(void)({ const Value t210298 = P14_88119; ({ const Value t210299[] = {L3_88121, TX(1424)}; invoke(t210298, NM(96), SITE(133823), t210299, uint32_t(2)); }); });
(void)({ const Value t210300 = P14_88119; ({ const Value t210301[] = {TX(180), TX(11779), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t210300, NM(257), SITE(133824), t210301, uint32_t(3)); }); });
if (!truthy(({ const Value t210302[] = {P14_88119, TX(180)}; call(G.on2_3868, undefined, t210302, uint32_t(2)); }))) {
{
(void)({ const Value t210303 = P14_88119; ({ const Value t210304[] = {TX(11780), Value(57.0), Value(71.0), listed({listed({Value(0.0), TX(1575), Value(0.4)}), listed({Value(0.35), listed({Value(130.0), Value(140.0), Value(146.0)}), Value(0.5)}), listed({Value(0.7), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t210303, NM(1805), SITE(133825), t210304, uint32_t(4)); }); });
(void)({ const Value t210305 = P14_88119; ({ const Value t210306[] = {({ const Value t210307[] = {Value(53.0), Value(64.0), Value(5.0)}; call(G.el_3865, undefined, t210307, uint32_t(3)); }), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.5)}; invoke(t210305, NM(96), SITE(133826), t210306, uint32_t(3)); }); });
(void)({ const Value t210308 = P14_88119; ({ const Value t210309[] = {({ const Value t210310[] = {Value(53.0), Value(64.0), Value(1.8)}; call(G.el_3865, undefined, t210310, uint32_t(3)); }), listed({Value(206.0), Value(212.0), Value(214.0)}), Value(0.7)}; invoke(t210308, NM(96), SITE(133827), t210309, uint32_t(3)); }); });
}
}
{ double x_88123 = 44.2;
for (; (x_88123 < 63.4); (void)(x_88123 = (x_88123 + 1.7))) {
(void)({ const Value t210312 = P14_88119; ({ const Value t210313[] = {glue({TX(1643), Value(x_88123), TX(11781), Value(x_88123), TX(11782)}), Value(0.22), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.45)}; invoke(t210312, NM(1804), SITE(133828), t210313, uint32_t(4)); }); });
} }
(void)({ const Value t210314 = P14_88119; ({ const Value t210315[] = {TX(11783), Value(0.25), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.4)}; invoke(t210314, NM(1804), SITE(133829), t210315, uint32_t(4)); }); });
(void)({ const Value t210316 = P14_88119; ({ const Value t210317[] = {TX(11784), Value(0.7), TX(2505), Value(0.85)}; invoke(t210316, NM(183), SITE(133830), t210317, uint32_t(4)); }); });
(void)({ const Value t210318 = P14_88119; ({ const Value t210319[] = {({ const Value t210320[] = {listed({listed({Value(0.0), Value(41.4)}), listed({Value(82.8), Value(41.4), Value(1.0)}), listed({Value(83.2), Value(54.6), Value(1.0)}), listed({Value(0.0), Value(54.6)})})}; call(G.hull5_3862, undefined, t210320, uint32_t(1)); }), Value(41.0), Value(54.6), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.6), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t210318, NM(236), SITE(133831), t210319, uint32_t(4)); }); });
(void)({ const Value t210321 = P14_88119; ({ const Value t210322[] = {({ const Value t210323[] = {Value((-11.0)), Value(43.4), Value(22.0), Value(6.6), Value(0.6)}; call(G.rr_3864, undefined, t210323, uint32_t(5)); }), TX(1424)}; invoke(t210321, NM(181), SITE(133832), t210322, uint32_t(2)); }); });
(void)({ const Value t210324 = P14_88119; ({ const Value t210325[] = {({ const Value t210326[] = {Value(12.6), Value(43.4), Value(22.4), Value(6.6), Value(0.6)}; call(G.rr_3864, undefined, t210326, uint32_t(5)); }), TX(1424)}; invoke(t210324, NM(96), SITE(133833), t210325, uint32_t(2)); }); });
(void)({ const Value t210327 = P14_88119; ({ const Value t210328[] = {({ const Value t210329[] = {Value(38.4), Value(43.0), Value(36.0), Value(7.2), Value(0.8)}; call(G.rr_3864, undefined, t210329, uint32_t(5)); }), TX(1424)}; invoke(t210327, NM(96), SITE(133834), t210328, uint32_t(2)); }); });
(void)({ const Value t210330 = P14_88119; ({ const Value t210331[] = {TX(1857), TX(11785)}; invoke(t210330, NM(257), SITE(133835), t210331, uint32_t(2)); }); });
(void)({ const Value t210332 = P14_88119; ({ const Value t210333[] = {({ const Value t210334[] = {Value(39.0), Value(43.6), Value(17.0), Value(6.0), Value(0.4)}; call(G.rr_3864, undefined, t210334, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(196.0)})}; invoke(t210332, NM(96), SITE(133836), t210333, uint32_t(2)); }); });
{ double x_88124 = 40.6;
for (; (x_88124 < 73.0); (void)(x_88124 = (x_88124 + 1.7))) {
(void)({ const Value t210336 = P14_88119; ({ const Value t210337[] = {glue({TX(1643), Value(x_88124), TX(11786), Value(x_88124), TX(11787)}), Value(0.22), TX(1424), Value(0.3)}; invoke(t210336, NM(1804), SITE(133837), t210337, uint32_t(4)); }); });
} }
(void)({ const Value t210338 = P14_88119; ({ const Value t210339[] = {TX(11788), Value(0.5), TX(2505), Value(0.65)}; invoke(t210338, NM(183), SITE(133838), t210339, uint32_t(4)); }); });
(void)({ const Value t210340 = P14_88119; ({ const Value t210341[] = {TX(11789), TX(1416)}; invoke(t210340, NM(181), SITE(133839), t210341, uint32_t(2)); }); });
(void)({ const Value t210342 = P14_88119; ({ const Value t210343[] = {TX(11789), Value(28.0), Value(38.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t210342, NM(236), SITE(133840), t210343, uint32_t(4)); }); });
(void)({ const Value t210344 = P14_88119; ({ const Value t210345[] = {({ const Value t210346[] = {Value(33.6), Value(31.0), Value(6.4), Value(5.0), Value(0.6)}; call(G.rr_3864, undefined, t210346, uint32_t(5)); }), TX(1424)}; invoke(t210344, NM(96), SITE(133841), t210345, uint32_t(2)); }); });
for (Walk t210347(listed({Value(14.0)})); t210347.next();) { Value x_88125 = t210347.now();
(void)({ const Value t210348 = P14_88119; ({ const Value t210349[] = {glue({TX(1643), Value((num(x_88125) - 1.4)), TX(11790), add(x_88125, Value(1.4)), TX(11790), add(x_88125, Value(2.0)), TX(11791), Value((num(x_88125) - 2.0)), TX(11792)}), TX(1446), Value(0.8)}; invoke(t210348, NM(96), SITE(133842), t210349, uint32_t(3)); }); });
}
(void)({ const Value t210350 = P14_88119; ({ const Value t210351[] = {({ const Value t210352[] = {Value(42.4), Value(27.4), Value(16.4), Value(9.6), Value(1.4)}; call(G.rr_3864, undefined, t210352, uint32_t(5)); }), TX(1424)}; invoke(t210350, NM(96), SITE(133843), t210351, uint32_t(2)); }); });
(void)({ const Value t210353 = P14_88119; ({ const Value t210354[] = {({ const Value t210355[] = {Value(43.8), Value(28.8), Value(13.6), Value(6.8), Value(0.9)}; call(G.rr_3864, undefined, t210355, uint32_t(5)); }), listed({Value(206.0), Value(168.0), Value(36.0)})}; invoke(t210353, NM(96), SITE(133844), t210354, uint32_t(2)); }); });
{ double x_88126 = 45.4;
for (; (x_88126 < 57.0); (void)(x_88126 = (x_88126 + 1.6))) {
(void)({ const Value t210357 = P14_88119; ({ const Value t210358[] = {glue({TX(1643), Value(x_88126), TX(11793), Value(x_88126), TX(11794)}), Value(0.22), listed({Value(110.0), Value(84.0), Value(10.0)}), Value(0.6)}; invoke(t210357, NM(1804), SITE(133845), t210358, uint32_t(4)); }); });
} }
(void)({ const Value t210359 = P14_88119; ({ const Value t210360[] = {({ const Value t210361[] = {listed({listed({Value(0.0), Value(18.4)}), listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.2), Value(20.2)}), listed({Value(82.6), Value(25.0), Value(1.0)}), listed({Value(0.0), Value(26.4)})})}; call(G.hull5_3862, undefined, t210361, uint32_t(1)); }), Value(18.0), Value(26.4), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.45), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t210359, NM(236), SITE(133846), t210360, uint32_t(4)); }); });
(void)({ const Value t210362 = P14_88119; ({ const Value t210363[] = {TX(11795), Value(0.4), TX(2505), Value(0.5)}; invoke(t210362, NM(183), SITE(133847), t210363, uint32_t(4)); }); });
(void)({ const Value t210364 = P14_88119; ({ const Value t210365[] = {Value(0.0), Value(31.4), Value(52.0), Value(11.0)}; invoke(t210364, NM(573), SITE(133848), t210365, uint32_t(4)); }); });
return undefined;
}
// function 128936
Value w15115(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88927 = c.fn->held_()[0];   
Value c2_88930 = ({ const Value t215744[] = {TX(12861)}; call(G.shut_3781, undefined, t215744, uint32_t(1)); });
(void)({ const Value t215745 = P14_88927; ({ const Value t215746[] = {c2_88930}; invoke(t215745, NM(96), SITE(135919), t215746, uint32_t(1)); }); });
(void)({ const Value t215747 = P14_88927; ({ const Value t215748[] = {c2_88930, Value(46.0), Value(55.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t215747, NM(1805), SITE(135920), t215748, uint32_t(4)); }); });
return undefined;
}
// at14 130777
Value f15224(Value l_89609, Value X_89605, Value L3_89604) { 
return add(add(TX(1643), ({ const Value t219219 = ({ const Value t219217 = l_89609; ({ const Value t219218[] = {Value(function(w15225, "", 1, {X_89605, L3_89604}, 2))}; invoke(t219217, NM(16), SITE(137012), t219218, uint32_t(1)); }); }); ({ const Value t219220[] = {TX(2502)}; invoke(t219219, NM(17), SITE(137013), t219220, uint32_t(1)); }); })), TX(2503));
}
// KEEP 131858
Value w15375(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.KEEP5_4293);
}
// stands2 133118
Value w15480(const Call& c) { (void)c;     Value o_90899 = c[0]; Value H6_90900 = c[1]; 
return (truthy(get(o_90899, NM(1393), SITE(139379))) ? listed({made(SHAPE(2143), {get(o_90899, NM(77), SITE(139371)), ({ const Value t222164[] = {get(o_90899, NM(77), SITE(139372))}; call(H6_90900, undefined, t222164, uint32_t(1)); }), Value(std::atan((({ Value t222167 = ({ const Value t222165[] = {add(get(o_90899, NM(77), SITE(139373)), Value(1.0))}; call(H6_90900, undefined, t222165, uint32_t(1)); }); (num(t222167) - num(({ const Value t222166[] = {Value((num(get(o_90899, NM(77), SITE(139374))) - 1.0))}; call(H6_90900, undefined, t222166, uint32_t(1)); }))); }) / 2.0)))})}) : ({ Value t222169 = get(o_90899, NM(135), SITE(139375)); Value t222170 = get(o_90899, NM(555), SITE(139376)); Value t222171 = get(o_90899, NM(77), SITE(139377)); f472(t222169, t222170, t222171, ({ const Value t222168 = get(o_90899, NM(114), SITE(139378)); truthy(t222168) ? t222168 : Value(1.0); }), H6_90900); }));
}
// beam 133299
Value w15504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_91032 = c[0]; Value A3_91033 = c[1]; Value K_91034 = c[2]; Value L3_91035 = c[3]; 
return (truthy(({ const Value t222657 = ({ const Value t222656[] = {o_91032}; call(G.unlit_4064, undefined, t222656, uint32_t(1)); }); truthy(t222657) ? t222657 : Value((less(get(o_91032, NM(122), SITE(139858)), Value(2.0), 1) && !truthy(get(o_91032, NM(928), SITE(139859))))); })) ? Value(0.0) : ({ const Value t222654[] = {L3_91035, ({ const Value t222655[] = {get(get(A3_91033, NM(4), SITE(139854)), NM(106), SITE(139855)), Value(991.0), Value(double(i32(num(get(o_91032, NM(49), SITE(139856)))) | i32(0.0)))}; call(G.hash_224, undefined, t222655, uint32_t(3)); }), get(K_91034, NM(1371), SITE(139857))}; call(G.driver2_1665, undefined, t222654, uint32_t(3)); }));
}
// constructor 133462
Value w15519(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t222907 = ({ const Value t222906[] = {Value(60000.0)}; construct(global(NM(510), SITE(140094)), t222906, uint32_t(1)); }); set(self, NM(95), t222907, SITE(140095)); t222907; });
(void)({ const double t222908 = 0.0; set(self, NM(115), Value(t222908), SITE(140096)); t222908; });
(void)({ const Value t222909 = construct(global(NM(396), SITE(140097)), nullptr, uint32_t(0)); set(self, NM(857), t222909, SITE(140098)); t222909; });
return self;
}
// before 133897
Value w15541(const Call& c) { (void)c;     Value q2_91316 = c[0]; 
return ({ Obj* t223188 = object(14); copyInto(t223188, q2_91316); t223188->put(NM(438), ({ 0.0; undefined; })); t223188->put(NM(324), Value(14.0)); t223188->put(NM(345), Value(0.0)); t223188->put(NM(186), Value(1.0)); t223188->put(NM(365), Value(0.1)); t223188->put(NM(103), Value(0.0)); t223188->put(NM(488), Value(0.0)); t223188->put(NM(189), Value(0.0)); t223188->put(NM(428), Value(0.0)); t223188->put(NM(325), Value(0.0)); t223188->put(NM(332), Value(0.0)); t223188->put(NM(184), Value(900.0)); t223188->put(NM(250), Value(0.0)); Value{t223188}; });
}
// canAhead 133940
Value w15553(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(G.can4_4113, null)) {
{
(void)({ const Value t223243 = G.GL2_4052; invoke(t223243, NM(508), SITE(140321), nullptr, uint32_t(0)); });
(void)(G.can4_4113 = Value(!!truthy(get(G.GL2_4052, NM(565), SITE(140322)))));
}
}
return G.can4_4113;
}
// of3 133988
Value f15559(Value R3_91349, Value K_91333) { 
Value g2_91350 = ({ Value t223329; t223329 = ({ const Value t223330 = R3_91349; if (t223330.none()) goto L223328; get(t223330, NM(364), SITE(140407)); }); L223328: t223329; });
return ({ const Value t223332 = (equal(Value(kindOf(g2_91350)), TX(111)) ? ({ const Value t223331[] = {get(K_91333, NM(333), SITE(140408))}; call(g2_91350, undefined, t223331, uint32_t(1)); }) : g2_91350); truthy(t223332) ? t223332 : listed({Value(120.0), Value(124.0), Value(108.0)}); });
}
// function 134250
Value w15584(const Call& c) { (void)c;     Value a2_91552 = c[0]; Value b_91553 = c[1]; 
return Value(({ Value t224205 = get(b_91553, NM(77), SITE(141195)); (num(t224205) - num(get(a2_91552, NM(77), SITE(141196)))); }));
}
// roll 134972
Value w15675(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_92040 = c[0]; Value t225216 = c[1]; if (t225216.undef()) t225216 = Value(4.0); Value h4_92041 = t225216; Value t225217 = c[2]; if (t225217.undef()) t225217 = Value(0.75); Value a2_92042 = t225217; 
(void)({ const Value t225218 = self; ({ const Value t225219[] = {({ const Value t225220 = self; ({ const Value t225221[] = {Value(0.0), h4_92041}; invoke(t225220, NM(1169), SITE(142000), t225221, uint32_t(2)); }); }), listed({listed({Value(0.0), col_92040, Value(0.0)}), listed({Value(0.55), col_92040, Value((num(a2_92042) * 0.35))}), listed({Value(1.0), col_92040, a2_92042})})}; invoke(t225218, NM(236), SITE(142001), t225219, uint32_t(2)); }); });
return undefined;
}
// sail 135024
Value w15690(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_92101 = c[0]; Value b_92102 = c[1]; Value t225350 = c[2]; if (t225350.undef()) t225350 = TX(2510); Value col_92103 = t225350; 
const Value t225352 = listOf(({ const Value t225351 = get(get(self, NM(554), SITE(142071)), NM(299), SITE(142072)); truthy(t225351) ? t225351 : listed({Value(9.0)}); })); Value wf_92104 = element(t225352, 0.0); double u_92105 = (num(add(element(get(get(self, NM(554), SITE(142073)), NM(188), SITE(142074)), 0.0), wf_92104)) - 0.5); Value fr_92106 = (truthy(get(get(self, NM(554), SITE(142077)), NM(268), SITE(142078))) ? element(get(get(self, NM(554), SITE(142075)), NM(268), SITE(142076)), 0.0) : Value(0.0)); double t_92107 = (num(b_92102) / ({ Value t225353 = element(get(get(self, NM(554), SITE(142079)), NM(13), SITE(142080)), 1.0); (num(t225353) - num(element(get(get(self, NM(554), SITE(142081)), NM(188), SITE(142082)), 1.0))); })); Value e_92108 = ({ const Value t225354 = self; ({ const Value t225355[] = {Value(t_92107), Value(1.0)}; invoke(t225354, NM(859), SITE(142083), t225355, uint32_t(2)); }); }); Value q2_92109 = listed({listed({Value((num(add(Value(u_92105), fr_92106)) - 4.0)), Value((num(({ const Value t225356 = self; ({ const Value t225357[] = {Value((num(add(Value(u_92105), fr_92106)) - 4.0))}; invoke(t225356, NM(13), SITE(142084), t225357, uint32_t(1)); }); })) - 0.4)), Value(true)}), listed({add(add(Value(u_92105), fr_92106), a2_92101), Value((num(({ const Value t225358 = self; ({ const Value t225359[] = {add(add(Value(u_92105), fr_92106), a2_92101)}; invoke(t225358, NM(13), SITE(142085), t225359, uint32_t(1)); }); })) - 0.2)), Value(true)}), listed({add(add(element(e_92108, 0.0), fr_92106), Value(0.3)), element(e_92108, 1.0), Value(true)}), listed({Value((num(add(element(e_92108, 0.0), fr_92106)) - 4.0)), element(e_92108, 1.0), Value(true)})}); Value d_92110 = ({ const Value t225360 = self; ({ const Value t225361[] = {q2_92109}; invoke(t225360, NM(221), SITE(142086), t225361, uint32_t(1)); }); });
(void)({ const Value t225362 = get(self, NM(633), SITE(142087)); ({ const Value t225363[] = {d_92110, col_92103}; invoke(t225362, NM(181), SITE(142088), t225363, uint32_t(2)); }); });
(void)({ const Value t225364 = get(self, NM(633), SITE(142089)); ({ const Value t225365[] = {d_92110, Value((num(get(self, NM(77), SITE(142090))) * u_92105)), Value(({ Value t225366 = get(self, NM(77), SITE(142091)); (num(t225366) * num(add(Value(u_92105), a2_92101))); })), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.12)})})}; invoke(t225364, NM(1803), SITE(142092), t225365, uint32_t(4)); }); });
(void)({ const Value t225367 = get(self, NM(633), SITE(142093)); ({ const Value t225368[] = {d_92110, Value(0.35), TX(1424), Value(0.8)}; invoke(t225367, NM(183), SITE(142094), t225368, uint32_t(4)); }); });
return undefined;
}
// sink 135052
Value w15698(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u2_92167 = c[0]; 
return Value(({ Value t225495 = ({ const Value t225493 = self; ({ const Value t225494[] = {u2_92167}; invoke(t225493, NM(13), SITE(142175), t225494, uint32_t(1)); }); }); (num(t225495) - (less(u2_92167, get(self, NM(3376), SITE(142176)), 0) ? 0.0 : 1.6)); }));
}
// function 137099
Value w15847(const Call& c) { Globals& G = *now_; (void)c;   const Value x_92720 = c.fn->held_()[0];  Value a2_92738 = c[0]; Value b_92739 = c[1]; Value r_92740 = c[2]; Value s2_92741 = c[3]; 
(void)({ const Value t228117 = x_92720; ({ const Value t228118[] = {add(a2_92738, r_92740), b_92739}; invoke(t228117, NM(166), SITE(143820), t228118, uint32_t(2)); }); });
(void)({ const Value t228119 = x_92720; ({ const Value t228120[] = {a2_92738, b_92739, r_92740, s2_92741, Value(0.0), Value(0.0), Value(G.TAU60_4177)}; invoke(t228119, NM(160), SITE(143821), t228120, uint32_t(7)); }); });
return undefined;
}
// smooth2 137605
Value w15890(const Call& c) { (void)c;     Value T4_92918 = c[0]; Value i_92919 = c[1]; Value f3_92920 = c[2]; 
double n3_92921 = (num(lengthOf(T4_92918, SITE(144008))) - 1.0); Value b_92922 = element(T4_92918, i_92919); Value c2_92923 = element(T4_92918, Jmin(n3_92921, num(add(i_92919, Value(1.0))))); Value a2_92924 = (truthy(i_92919) ? element(T4_92918, (num(i_92919) - 1.0)) : b_92922); Value d_92925 = element(T4_92918, Jmin(n3_92921, num(add(i_92919, Value(2.0)))));
return add(b_92922, Value(({ double t228371 = (0.5 * num(f3_92920)); (t228371 * ({ double t228370 = (num(c2_92923) - num(a2_92924)); (t228370 + (num(f3_92920) * ({ double t228369 = (({ double t228368 = ({ double t228367 = (2.0 * num(a2_92924)); (t228367 - (5.0 * num(b_92922))); }); (t228368 + (4.0 * num(c2_92923))); }) - num(d_92925)); (t228369 + (num(f3_92920) * (num(add(Value((3.0 * (num(b_92922) - num(c2_92923)))), d_92925)) - num(a2_92924)))); }))); })); })));
}
// bow 137724
Value w15903(const Call& c) { Globals& G = *now_; (void)c;     Value o_92961 = c[0]; Value u_92962 = c[1]; Value d_92963 = c[2]; 
double s2_92964 = ({ Value t228462 = ({ const Value t228460[] = {Value((num(u_92962) * 2.2))}; call(G.ease9_4205, undefined, t228460, uint32_t(1)); }); (num(t228462) * (1.0 - num(({ const Value t228461[] = {Value((((num(u_92962) - num(d_92963)) + 0.6) * 2.0))}; call(G.ease9_4205, undefined, t228461, uint32_t(1)); })))); });
(void)({ const Value t228463[] = {o_92961, Value((G.STAND2_4225 - (0.02 * s2_92964))), Value((58.0 * s2_92964)), Value((14.0 * s2_92964)), TX(2111), TX(2111)}; call(G.pose2_4241, undefined, t228463, uint32_t(6)); });
(void)({ const Value t228465 = ({ const Value t228464[] = {element(o_92961, 9.0), Value((-0.2)), Value(s2_92964)}; call(G.mix13_4204, undefined, t228464, uint32_t(3)); }); put(o_92961, Value(9.0), t228465); t228465; });
(void)({ const Value t228467 = ({ const Value t228466[] = {element(o_92961, 11.0), Value(0.28), Value(s2_92964)}; call(G.mix13_4204, undefined, t228466, uint32_t(3)); }); put(o_92961, Value(11.0), t228467); t228467; });
(void)({ const Value t228469 = ({ const Value t228468[] = {element(o_92961, 12.0), Value((-0.28)), Value(s2_92964)}; call(G.mix13_4204, undefined, t228468, uint32_t(3)); }); put(o_92961, Value(12.0), t228469); t228469; });
return undefined;
}
// kick 137758
Value w15910(const Call& c) { Globals& G = *now_; (void)c;     Value o_92980 = c[0]; Value u_92981 = c[1]; 
(void)({ const Value t228501[] = {o_92980, Value(G.STAND2_4225), Value(0.0), Value(14.0), TX(2111), TX(2111)}; call(G.pose2_4241, undefined, t228501, uint32_t(6)); });
double b_92982 = ({ Value t228504 = ({ const Value t228502[] = {Value((num(u_92981) * 3.4))}; call(G.ease9_4205, undefined, t228502, uint32_t(1)); }); (num(t228504) * (1.0 - num(({ const Value t228503[] = {Value(((num(u_92981) * 6.0) - 2.4))}; call(G.ease9_4205, undefined, t228503, uint32_t(1)); })))); }); double f3_92983 = ({ Value t228507 = ({ const Value t228505[] = {Value(((num(u_92981) * 6.0) - 2.4))}; call(G.ease9_4205, undefined, t228505, uint32_t(1)); }); (num(t228507) * (1.0 - num(({ const Value t228506[] = {Value(((num(u_92981) * 3.0) - 2.0))}; call(G.ease9_4205, undefined, t228506, uint32_t(1)); })))); });
(void)({ const double t228508 = (((6.0 * b_92982) - (9.0 * f3_92983)) * G.D5_4199); put(o_92980, Value(1.0), Value(t228508)); t228508; });
(void)({ const double t228509 = (((-0.34) * b_92982) + (0.5 * f3_92983)); put(o_92980, Value(6.0), Value(t228509)); t228509; });
(void)({ const double t228510 = ((G.AN_4221 + (0.2 * b_92982)) + (0.2 * f3_92983)); put(o_92980, Value(7.0), Value(t228510)); t228510; });
(void)({ const double t228511 = ((((-42.0) * b_92982) + (14.0 * f3_92983)) * G.D5_4199); put(o_92980, Value(8.0), Value(t228511)); t228511; });
(void)({ const double t228512 = (0.05 + (0.22 * f3_92983)); put(o_92980, Value(9.0), Value(t228512)); t228512; });
(void)({ const double t228513 = (0.03 - (0.2 * f3_92983)); put(o_92980, Value(11.0), Value(t228513)); t228513; });
return undefined;
}
// T4 138672
double f15972(double s2_93251, double w_93237) { 
return (s2_93251 / w_93237);
}
// camera 139141
Value w16001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93473 = c[0]; Value dt_93474 = c[1]; 
Value c2_93475 = get(self, NM(1343), SITE(145530)); Value g_93476 = get(self, NM(3158), SITE(145531)); Value k_93477 = get(self, NM(56), SITE(145532)); bool big3_93478 = (equal(k_93477, TX(1285)) || equal(k_93477, TX(8795))); bool small11_93479 = (equal(k_93477, TX(1226)) || equal(k_93477, TX(3888))); Value d_93480 = get(self, NM(237), SITE(145533)); Value v_93481 = get(self, NM(167), SITE(145534)); Value ph_93482 = ({ const Value t230444 = get(t_93473, NM(1755), SITE(145535)); truthy(t230444) ? t230444 : Value(0.0); }); double m3_93483 = (truthy(({ const Value t230446 = get(self, NM(1658), SITE(145539)); !truthy(t230446) ? t230446 : Value(!truthy(get(get(self, NM(1658), SITE(145540)), NM(860), SITE(145541)))); })) ? ({ Value t230445 = get(get(self, NM(1658), SITE(145536)), NM(7), SITE(145537)); (num(t230445) - num(get(self, NM(532), SITE(145538)))); }) : 0.0);
Value zoom_93484 = Value(1.0); Value off3_93485 = Value(0.0); Value at14_93486 = Value(0.36); double fast_93487 = 2.6;
if (less(get(self, NM(422), SITE(145542)), Value(1.0), 1)) {
{
if (truthy(({ const Value t230448 = ({ const Value t230447 = get(self, NM(75), SITE(145543)); !truthy(t230447) ? t230447 : Value(less(ph_93482, Value(2.0), 0)); }); !truthy(t230448) ? t230448 : Value(less(get(self, NM(532), SITE(145544)), Value(3.0), 0)); }))) {
{
(void)(zoom_93484 = Value((big3_93478 ? 1.0 : (small11_93479 ? 1.8 : 1.35))));
(void)(at14_93486 = Value(0.6));
}
} else {
if ((equal(ph_93482, Value(2.0)) && less(get(self, NM(532), SITE(145545)), Value(14.0), 0))) {
{
Value f4_93489 = ({ const Value t230449[] = {Value((num(get(self, NM(532), SITE(145546))) / 14.0))}; call(G.clamp18_4203, undefined, t230449, uint32_t(1)); });
(void)(zoom_93484 = ({ const Value t230450[] = {Value((small11_93479 ? 1.8 : 1.35)), Value(1.0), f4_93489}; call(G.mix13_4204, undefined, t230450, uint32_t(3)); }));
(void)(at14_93486 = ({ const Value t230451[] = {Value(0.5), Value(0.36), f4_93489}; call(G.mix13_4204, undefined, t230451, uint32_t(3)); }));
(void)(fast_93487 = 4.0);
}
} else {
if (truthy(({ const Value t230453 = ({ const Value t230452 = get(self, NM(1772), SITE(145547)); !truthy(t230452) ? t230452 : Value(!truthy(get(get(self, NM(1772), SITE(145548)), NM(2088), SITE(145549)))); }); !truthy(t230453) ? t230453 : Value(less(v_93481, Value(3.0), 1)); }))) {
(void)(at14_93486 = Value(0.52));
} else {
if (truthy(({ const Value t230455 = get(self, NM(1981), SITE(145550)); !truthy(t230455) ? t230455 : ({ const double t230454 = m3_93483; truthy(t230454) ? Value(t230454) : Value(less(get(get(self, NM(1981), SITE(145551)), NM(122), SITE(145552)), Value(9.0), 0)); }); }))) {
{
(void)(zoom_93484 = Value((big3_93478 ? 1.4 : 1.75)));
(void)(at14_93486 = Value(0.56));
(void)(off3_93485 = (truthy(m3_93483) ? ({ const Value t230456[] = {({ const Value t230457[] = {Value((num(d_93480) - 1.2)), Value(m3_93483), Value(0.55)}; call(G.mix13_4204, undefined, t230457, uint32_t(3)); }), Value((num(d_93480) - 14.0)), d_93480}; call(G.clamp18_4203, undefined, t230456, uint32_t(3)); }) : Value((num(d_93480) - 0.6))));
(void)(fast_93487 = (less(get(get(self, NM(1981), SITE(145553)), NM(122), SITE(145554)), Value(1.0), 0) ? 7.0 : 2.2));
if ((m3_93483 < (num(d_93480) - 14.0))) {
(void)(zoom_93484 = Value(1.0));
}
if ((equal(k_93477, TX(1226)) && less(get(get(self, NM(1981), SITE(145555)), NM(122), SITE(145556)), Value(4.0), 0))) {
(void)(off3_93485 = Value((num(d_93480) - 0.3)));
}
}
} else {
if (truthy(m3_93483)) {
{
(void)(zoom_93484 = Value(((m3_93483 < (-14.0)) ? 1.0 : (big3_93478 ? 1.4 : 1.75))));
(void)(off3_93485 = ({ const Value t230458[] = {({ const Value t230459[] = {Value((({ Value t230460 = get(g_93476, NM(534), SITE(145557)); (num(t230460) - num(get(g_93476, NM(532), SITE(145558)))); }) / 2.0)), Value(m3_93483), Value(0.55)}; call(G.mix13_4204, undefined, t230459, uint32_t(3)); }), Value((-12.0)), Value(0.0)}; call(G.clamp18_4203, undefined, t230458, uint32_t(3)); }));
(void)(at14_93486 = Value(0.5));
}
} else {
if (truthy(get(self, NM(2857), SITE(145559)))) {
{
(void)(zoom_93484 = Value((big3_93478 ? 1.4 : 1.7)));
(void)(off3_93485 = Value((({ Value t230461 = get(g_93476, NM(534), SITE(145560)); (num(t230461) - num(get(g_93476, NM(532), SITE(145561)))); }) / 2.0)));
(void)(at14_93486 = Value(0.5));
}
} else {
if (truthy(({ const Value t230462 = get(self, NM(2094), SITE(145562)); !truthy(t230462) ? t230462 : Value(less(get(get(self, NM(2094), SITE(145563)), NM(122), SITE(145564)), Value(40.0), 0)); }))) {
{
(void)(zoom_93484 = Value(1.0));
(void)(off3_93485 = ({ double t230464 = ({ Value t230463 = get(g_93476, NM(534), SITE(145565)); (num(t230463) - num(get(g_93476, NM(532), SITE(145566)))); }); add(Value(t230464), get(get(self, NM(2094), SITE(145567)), NM(1447), SITE(145568))); }));
(void)(at14_93486 = Value(0.5));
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
double f3_93488 = (1.0 - std::exp(({ double t230465 = (-num(dt_93474)); (t230465 * fast_93487); })));
(void)({ const Value t230467 = ({ const Value t230466[] = {get(c2_93475, NM(1340), SITE(145569)), zoom_93484, Value(f3_93488)}; call(G.mix13_4204, undefined, t230466, uint32_t(3)); }); set(c2_93475, NM(1340), t230467, SITE(145570)); t230467; });
(void)({ const Value t230469 = ({ const Value t230468[] = {get(c2_93475, NM(53), SITE(145571)), at14_93486, Value(f3_93488)}; call(G.mix13_4204, undefined, t230468, uint32_t(3)); }); set(c2_93475, NM(53), t230469, SITE(145572)); t230469; });
(void)({ const Value t230471 = ({ const Value t230470[] = {get(c2_93475, NM(854), SITE(145573)), off3_93485, Value(f3_93488)}; call(G.mix13_4204, undefined, t230470, uint32_t(3)); }); set(c2_93475, NM(854), t230471, SITE(145574)); t230471; });
(void)({ const Value t230473 = ({ Value t230472 = get(self, NM(532), SITE(145575)); add(t230472, get(c2_93475, NM(854), SITE(145576))); }); set(c2_93475, NM(3415), t230473, SITE(145577)); t230473; });
(void)({ const double t230474 = Jmax(num(add(get(g_93476, NM(428), SITE(145578)), Value(0.5))), 2.2); set(c2_93475, NM(1001), Value(t230474), SITE(145579)); t230474; });
return undefined;
}
// beam 139212
Value w16004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93501 = c[0]; Value v_93502 = c[1]; 
Value k_93503 = get(v_93502, NM(135), SITE(145614));
{ double i_93504 = 0.0;
for (; (i_93504 < 2.0); (i_93504 = (i_93504 + 1.0))) {
{
double m3_93505 = (truthy(i_93504) ? 0.0 : (-0.178)); bool on13_93506 = (less(get(self, NM(532), SITE(145615)), Value((m3_93505 - 0.02)), 3) && (({ Value t230511 = get(self, NM(532), SITE(145616)); (num(t230511) - ({ Value t230510 = get(get(self, NM(3158), SITE(145617)), NM(532), SITE(145618)); (num(t230510) - num(get(get(self, NM(3158), SITE(145619)), NM(534), SITE(145620)))); })); }) < m3_93505)); Value p_93507 = ({ const Value t230512 = v_93502; ({ const Value t230513[] = {Value(m3_93505)}; invoke(t230512, NM(83), SITE(145621), t230513, uint32_t(1)); }); }); double h4_93508 = Jmax(4.0, (0.1 * num(k_93503)));
(void)({ const Value t230514 = TX(5096); set(x_93501, NM(158), t230514, SITE(145622)); t230514; });
(void)({ const double t230515 = 1.0; set(x_93501, NM(162), Value(t230515), SITE(145623)); t230515; });
(void)({ const Value t230516 = x_93501; invoke(t230516, NM(159), SITE(145624), nullptr, uint32_t(0)); });
(void)({ const Value t230517 = x_93501; ({ const Value t230518[] = {p_93507, get(v_93502, NM(8), SITE(145625))}; invoke(t230517, NM(166), SITE(145626), t230518, uint32_t(2)); }); });
(void)({ const Value t230519 = x_93501; ({ const Value t230520[] = {p_93507, Value((num(get(v_93502, NM(8), SITE(145627))) - h4_93508))}; invoke(t230519, NM(165), SITE(145628), t230520, uint32_t(2)); }); });
(void)({ const Value t230521 = x_93501; invoke(t230521, NM(163), SITE(145629), nullptr, uint32_t(0)); });
(void)({ const Value t230522 = (on13_93506 ? TX(1460) : TX(2423)); set(x_93501, NM(25), t230522, SITE(145630)); t230522; });
(void)({ const Value t230523 = x_93501; invoke(t230523, NM(159), SITE(145631), nullptr, uint32_t(0)); });
(void)({ const Value t230524 = x_93501; ({ const Value t230525[] = {p_93507, Value((num(get(v_93502, NM(8), SITE(145632))) - h4_93508)), Value(Jmax(1.1, (0.04 * num(k_93503)))), Value(0.0), Value(G.TAU62_4198)}; invoke(t230524, NM(175), SITE(145633), t230525, uint32_t(5)); }); });
(void)({ const Value t230526 = x_93501; invoke(t230526, NM(161), SITE(145634), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// flames 140164
Value w16059(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93983 = c[0]; Value v_93984 = c[1]; 
(void)({ Value t231806 = ({ const Value t231799 = v_93984; ({ const Value t231800[] = {({ Value t231801 = get(self, NM(222), SITE(146761)); add(t231801, get(get(self, NM(128), SITE(146762)), NM(1915), SITE(146763))); })}; invoke(t231799, NM(83), SITE(146764), t231800, uint32_t(1)); }); }); double t231807 = ({ Value t231804 = get(v_93984, NM(8), SITE(146765)); (num(t231804) - ({ double t231803 = ({ double t231802 = (truthy(get(self, NM(1981), SITE(146768))) ? (0.55 - (0.3 * num(get(get(self, NM(1981), SITE(146766)), NM(2895), SITE(146767))))) : 0.62); (t231802 * num(get(get(self, NM(3158), SITE(146769)), NM(428), SITE(146770)))); }); (t231803 * num(get(v_93984, NM(135), SITE(146771)))); })); }); Value t231808 = get(v_93984, NM(135), SITE(146772)); Value t231809 = get(self, NM(1206), SITE(146773)); Value t231810 = get(self, NM(123), SITE(146774)); double t231811 = (num(get(self, NM(273), SITE(146775))) * 0.35); f4124(x_93983, t231806, t231807, t231808, t231809, t231810, t231811, 1.0, ({ const Value t231805 = get(self, NM(167), SITE(146776)); truthy(t231805) ? t231805 : Value(0.0); })); });
return undefined;
}
// card 140713
Value w16099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94388 = c[0]; Value key7_94389 = c[1]; Value W8_94390 = c[2]; Value H6_94391 = c[3]; Value m3_94392 = c[4]; Value draw4_94393 = c[5]; Value p_94394 = c[6]; Value lit6_94395 = c[7]; Value over21_94396 = c[8]; 
Value gl_94397 = get(A3_94388, NM(312), SITE(147604)); Value g_94398 = get(gl_94397, NM(236), SITE(147605)); Value o_94399 = ({ const Value t232729 = ({ const Value t232732 = A3_94388; Value t232731 = get(t232732, NM(2576), SITE(147606)); if (!truthy(t232731)) { t232731 = Value(object()); set(t232732, NM(2576), t232731, SITE(147607)); } t232731; }); const Value t232730 = key7_94389; Value t232728 = element(t232729, t232730); if (!truthy(t232728)) { t232728 = made(SHAPE(2221), {({ const Value t232733 = gl_94397; ({ const Value t232734[] = {W8_94390, H6_94391}; invoke(t232733, NM(1321), SITE(147608), t232734, uint32_t(2)); }); }), ({ const Value t232739 = ({ const Value t232735 = global(NM(50), SITE(147609)); ({ const Value t232736[] = {({ const Value t232737 = global(NM(5), SITE(147610)); ({ const Value t232738[] = {TX(18)}; invoke(t232737, NM(39), SITE(147611), t232738, uint32_t(1)); }); }), made(SHAPE(620), {W8_94390, H6_94391})}; invoke(t232735, NM(427), SITE(147612), t232736, uint32_t(2)); }); }); ({ const Value t232740[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t232739, NM(41), SITE(147613), t232740, uint32_t(2)); }); }), Value(0.0)}); put(t232729, t232730, t232728); } t232728; });
if ((Jmod(({ const Value t232741 = o_94399; const double t232743 = num(get(t232741, NM(115), SITE(147614))); const double t232744 = (t232743 + 1.0); set(t232741, NM(115), Value(t232744), SITE(147615)); t232743; }), 2.0) == 0.0)) {
{
(void)({ const Value t232745 = get(o_94399, NM(128), SITE(147616)); ({ const Value t232746[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t232745, NM(1039), SITE(147617), t232746, uint32_t(6)); }); });
(void)({ const Value t232747 = get(o_94399, NM(128), SITE(147618)); ({ const Value t232748[] = {Value(0.0), Value(0.0), W8_94390, H6_94391}; invoke(t232747, NM(1770), SITE(147619), t232748, uint32_t(4)); }); });
(void)({ const Value t232749[] = {get(o_94399, NM(128), SITE(147620))}; call(draw4_94393, undefined, t232749, uint32_t(1)); });
(void)({ const Value t232750 = gl_94397; ({ const Value t232751[] = {get(o_94399, NM(122), SITE(147621)), get(get(o_94399, NM(128), SITE(147622)), NM(1497), SITE(147623))}; invoke(t232750, NM(161), SITE(147624), t232751, uint32_t(2)); }); });
}
}
Value e_94400 = get(A3_94388, NM(805), SITE(147625)); double x_94401 = ({ Value t232752 = element(p_94394, 0.0); (num(t232752) - num(element(e_94400, 0.0))); }); double y_94402 = ({ Value t232753 = element(p_94394, 1.0); (num(t232753) - num(element(e_94400, 1.0))); }); double z_94403 = ({ Value t232754 = element(p_94394, 2.0); (num(t232754) - num(element(e_94400, 2.0))); }); double deep4_94404 = ({ double t232755 = (x_94401 * num(element(get(A3_94388, NM(1669), SITE(147626)), 0.0))); (t232755 + (z_94403 * num(element(get(A3_94388, NM(1669), SITE(147627)), 2.0)))); });
if ((deep4_94404 < 0.3)) {
return undefined;
}
double far7_94405 = Jmax(1.0, (3.6 / Jmax(0.3, deep4_94404))); Value X_94406 = get(A3_94388, NM(1470), SITE(147628)); double w_94407 = ((num(W8_94390) / num(m3_94392)) / 2.0); double h4_94408 = (num(H6_94391) / num(m3_94392)); Value l_94409 = ({ const Value t232757 = self; Value t232756 = get(t232757, NM(3503), SITE(147629)); if (!truthy(t232756)) { t232756 = ({ const Value t232758[] = {Value(30.0)}; construct(global(NM(510), SITE(147631)), t232758, uint32_t(1)); }); set(t232757, NM(3503), t232756, SITE(147630)); } t232756; });
double j_94410 = 0.0;
for (Walk t232759(G.CORN3_4288); t232759.next();) { const Value t232760 = listOf(t232759.now()); Value u_94411 = element(t232760, 0.0); Value v_94412 = element(t232760, 1.0);
{
double s2_94413 = (less(v_94412, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t232763 = ({ const double t232761 = j_94410; j_94410 = (t232761 + 1.0); t232761; }); ({ const double t232762 = ((x_94401 + ((num(element(X_94406, 0.0)) * num(u_94411)) * w_94407)) * far7_94405); put(l_94409, Value(t232763), Value(t232762)); t232762; }); });
(void)({ const double t232765 = ((y_94402 + (s2_94413 * h4_94408)) * far7_94405); put(l_94409, Value(({ const double t232764 = j_94410; j_94410 = (t232764 + 1.0); t232764; })), Value(t232765)); t232765; });
(void)({ double t232768 = ({ const double t232766 = j_94410; j_94410 = (t232766 + 1.0); t232766; }); ({ const double t232767 = ((z_94403 + ((num(element(X_94406, 2.0)) * num(u_94411)) * w_94407)) * far7_94405); put(l_94409, Value(t232768), Value(t232767)); t232767; }); });
(void)({ double t232771 = ({ const double t232769 = j_94410; j_94410 = (t232769 + 1.0); t232769; }); ({ const double t232770 = (0.5 + (num(u_94411) * 0.5)); put(l_94409, Value(t232771), Value(t232770)); t232770; }); });
(void)({ const double t232773 = (1.0 - s2_94413); put(l_94409, Value(({ const double t232772 = j_94410; j_94410 = (t232772 + 1.0); t232772; })), Value(t232773)); t232773; });
}
}
(void)({ const Value t232774 = g_94398; ({ const Value t232775[] = {get(g_94398, NM(1672), SITE(147632))}; invoke(t232774, NM(1673), SITE(147633), t232775, uint32_t(1)); }); });
(void)({ const Value t232776 = g_94398; ({ const Value t232777[] = {Value(false)}; invoke(t232776, NM(1674), SITE(147634), t232777, uint32_t(1)); }); });
if (truthy(over21_94396)) {
(void)({ const Value t232778 = g_94398; ({ const Value t232779[] = {get(g_94398, NM(3223), SITE(147635))}; invoke(t232778, NM(3222), SITE(147636), t232779, uint32_t(1)); }); });
}
(void)({ const Value t232780 = gl_94397; ({ const Value t232781[] = {TX(2420), made(SHAPE(621), {Value(0.0), listed({Value((truthy(lit6_94395) ? 1.0 : 0.0)), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t232782 = lit6_94395; truthy(t232782) ? t232782 : listed({Value(1.0), Value(1.0), Value(1.0)}); })})}; invoke(t232780, NM(599), SITE(147637), t232781, uint32_t(2)); }); });
(void)({ const Value t232783 = g_94398; ({ const Value t232784[] = {element(get(get(get(get(gl_94397, NM(221), SITE(147638)), NM(1728), SITE(147639)), NM(853), SITE(147640)), NM(644), SITE(147641)), 0.0), Value(0.0), Value(0.0)}; invoke(t232783, NM(3504), SITE(147642), t232784, uint32_t(3)); }); });
(void)({ const Value t232785 = g_94398; ({ const Value t232786[] = {element(get(get(get(get(gl_94397, NM(221), SITE(147643)), NM(1728), SITE(147644)), NM(853), SITE(147645)), NM(53), SITE(147646)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t232785, NM(1675), SITE(147647), t232786, uint32_t(4)); }); });
(void)({ const Value t232787 = gl_94397; ({ const Value t232788[] = {get(o_94399, NM(122), SITE(147648))}; invoke(t232787, NM(919), SITE(147649), t232788, uint32_t(1)); }); });
(void)({ const Value t232789 = gl_94397; ({ const Value t232790[] = {TX(2420), l_94409, Value(30.0)}; invoke(t232789, NM(790), SITE(147650), t232790, uint32_t(3)); }); });
(void)({ const Value t232791 = g_94398; ({ const Value t232792[] = {Value(true)}; invoke(t232791, NM(1674), SITE(147651), t232792, uint32_t(1)); }); });
if (truthy(over21_94396)) {
(void)({ const Value t232793 = g_94398; ({ const Value t232794[] = {get(g_94398, NM(3223), SITE(147652))}; invoke(t232793, NM(1673), SITE(147653), t232794, uint32_t(1)); }); });
}
return undefined;
}
// showing 140999
Value w16123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(get(self, NM(1385), SITE(147814))) && less(get(self, NM(135), SITE(147815)), Value(0.5), 1)) && !!truthy(get(self, NM(1125), SITE(147816)))));
}
// function 141404
Value w16174(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_94694 = c.fn->held_()[0]; const Value x_94657 = c.fn->held_()[1]; const Value plain11_94721 = c.fn->held_()[2]; const Value X_94690 = c.fn->held_()[3]; const Value w_94658 = c.fn->held_()[4]; const Value end_94661 = c.fn->held_()[5]; const double k_94688 = num(c.fn->held_()[6]); const double m0_94720 = num(c.fn->held_()[7]); const double eye4_94689 = num(c.fn->held_()[8]); const double thin2_94718 = num(c.fn->held_()[9]); const Value smear_94717 = c.fn->held_()[10]; const Value FIN_94660 = c.fn->held_()[11];  Value y_94726 = c[0]; Value l_94727 = c[1]; 
(void)({ const Value t234008 = (truthy(ve_94694) ? ({ const Value t234007[] = {get(get(ve_94694, NM(988), SITE(148958)), NM(32), SITE(148959)), Value((truthy(l_94727) ? 0.45 : 0.7))}; call(G.css2_1625, undefined, t234007, uint32_t(2)); }) : (truthy(l_94727) ? TX(333) : TX(5096))); set(x_94657, NM(25), t234008, SITE(148960)); t234008; });
if (!truthy(plain11_94721)) {
(void)({ const Value t234009 = x_94657; ({ const Value t234010[] = {Value(Jmax(0.0, f16172(Value((-G.BACK4_4305)), eye4_94689, k_94688))), y_94726, Value(({ double t234011 = Jmin(num(w_94658), f16172(end_94661, eye4_94689, k_94688)); (t234011 - Jmax(0.0, f16172(Value((-G.BACK4_4305)), eye4_94689, k_94688))); })), Value(1.0)}; invoke(t234009, NM(44), SITE(148961), t234010, uint32_t(4)); }); });
}
if ((((f16172(Value((-7.0)), eye4_94689, k_94688) > 0.0) && !truthy(({ const Value t234018 = ({ Value t234013; t234013 = get(({ const Value t234014 = ve_94694; if (t234014.none()) goto L234012; get(t234014, NM(364), SITE(148962)); }), NM(1858), SITE(148963)); L234012: t234013; }); truthy(t234018) ? t234018 : Value(equal(({ Value t234016; t234016 = get(({ const Value t234017 = ve_94694; if (t234017.none()) goto L234015; get(t234017, NM(364), SITE(148964)); }), NM(1859), SITE(148965)); L234015: t234016; }), Value(0.0))); }))) && !less(({ Value t234020; t234020 = ({ const Value t234022 = ({ const Value t234021 = ve_94694; if (t234021.none()) goto L234019; get(t234021, NM(120), SITE(148966)); }); if (t234022.none()) goto L234019; get(t234022, NM(2906), SITE(148967)); }); L234019: t234020; }), Value(0.15), 1))) {
{
(void)({ const Value t234023 = TX(13795); set(x_94657, NM(25), t234023, SITE(148968)); t234023; });
(void)({ const Value t234024 = x_94657; ({ const Value t234025[] = {Value(f16172(Value((-13.0)), eye4_94689, k_94688)), add(y_94726, Value(1.0)), Value((6.0 * k_94688)), Value(3.0)}; invoke(t234024, NM(44), SITE(148969), t234025, uint32_t(4)); }); });
{ double q2_94728 = 0.0;
for (; (q2_94728 < 4.0); (q2_94728 = (q2_94728 + 1.0))) {
{
(void)({ const Value t234027 = TX(13796); set(x_94657, NM(25), t234027, SITE(148970)); t234027; });
(void)({ const Value t234028 = x_94657; ({ const Value t234029[] = {Value(f16172(Value(((-12.6) + (q2_94728 * 1.5))), eye4_94689, k_94688)), add(y_94726, Value(2.0)), Value(((0.4 + (0.25 * double(i32(q2_94728) & i32(1.0)))) * k_94688)), Value(1.0)}; invoke(t234028, NM(44), SITE(148971), t234029, uint32_t(4)); }); });
}
} }
}
}
{ double m3_94729 = m0_94720;
for (; ({ double t234031 = m3_94729; (t234031 < ((eye4_94689 + (num(w_94658) / k_94688)) + 5.0)); }); (void)(m3_94729 = (m3_94729 + 5.0))) {
if ((({ double t234032 = m3_94729; (t234032 >= (-G.BACK4_4305)); }) && less(Value(m3_94729), end_94661, 2))) {
{
bool big3_94730 = (Jmod(m3_94729, 20.0) == 0.0);
(void)({ const Value t234034 = (truthy(ve_94694) ? ({ const Value t234033[] = {get(get(ve_94694, NM(988), SITE(148972)), NM(32), SITE(148973)), Value((big3_94730 ? 0.9 : 0.4))}; call(G.css2_1625, undefined, t234033, uint32_t(2)); }) : (big3_94730 ? TX(2619) : TX(333))); set(x_94657, NM(25), t234034, SITE(148974)); t234034; });
(void)({ const double t234035 = thin2_94718; set(x_94657, NM(45), Value(t234035), SITE(148975)); t234035; });
if (!truthy(plain11_94721)) {
(void)({ const Value t234036 = x_94657; ({ const Value t234037[] = {Value(({ double t234038 = f16172(Value(m3_94729), eye4_94689, k_94688); (t234038 - (num(smear_94717) / 2.0)); })), add(y_94726, Value(1.0)), add(Value(1.0), smear_94717), Value((big3_94730 ? 7.0 : 4.0))}; invoke(t234036, NM(44), SITE(148976), t234037, uint32_t(4)); }); });
}
(void)({ const double t234039 = 1.0; set(x_94657, NM(45), Value(t234039), SITE(148977)); t234039; });
if (truthy(({ const bool t234041 = (((big3_94730 && (Jmod(m3_94729, 100.0) == 0.0)) && (m3_94729 > 0.0)) && ({ double t234040 = m3_94729; (t234040 < (num(FIN_94660) - 4.0)); })); !t234041 ? Value(t234041) : l_94727; }))) {
{
(void)({ const Value t234043 = ({ const Value t234042[] = {Value(11.0)}; call(G.F_31, undefined, t234042, uint32_t(1)); }); set(x_94657, NM(24), t234043, SITE(148978)); t234043; });
if (truthy(ve_94694)) {
(void)({ const Value t234044 = ve_94694; ({ const Value t234045[] = {x_94657, add(Value(m3_94729), TX(1759)), Value((f16172(Value(m3_94729), eye4_94689, k_94688) + 4.0)), Value((num(y_94726) - 4.0)), get(G.C_30, NM(857), SITE(148979))}; invoke(t234044, NM(37), SITE(148980), t234045, uint32_t(5)); }); });
} else {
{
(void)({ const Value t234046 = get(G.C_30, NM(250), SITE(148981)); set(x_94657, NM(25), t234046, SITE(148982)); t234046; });
(void)({ const Value t234047 = x_94657; ({ const Value t234048[] = {add(Value(m3_94729), TX(1759)), Value((f16172(Value(m3_94729), eye4_94689, k_94688) + 4.0)), Value((num(y_94726) - 4.0))}; invoke(t234047, NM(29), SITE(148983), t234048, uint32_t(3)); }); });
}
}
}
}
}
}
} }
return undefined;
}
// row4 141885
Value w16207(const Call& c) { (void)c;     Value cars6_94879 = c[0]; Value by3_94880 = c[1]; 
return ({ const Value t234324 = f4742(cars6_94879, by3_94880); ({ const Value t234325[] = {Value(function(w16208, "", 1, {}, 2))}; invoke(t234324, NM(472), SITE(149241), t234325, uint32_t(1)); }); });
}
// rename 141941
Value w16228(const Call& c) { (void)c; Value self = c.self;    Value name_94908 = c[0]; 
Value n3_94909 = ({ const Value t234407 = ({ const Value t234406 = ({ const Value t234405 = name_94908; truthy(t234405) ? t234405 : TX(2); }); invoke(t234406, NM(1056), SITE(149298), nullptr, uint32_t(0)); }); ({ const Value t234408[] = {Value(0.0), Value(18.0)}; invoke(t234407, NM(211), SITE(149299), t234408, uint32_t(2)); }); });
if (truthy(n3_94909)) {
{
(void)({ const Value t234409 = n3_94909; set(get(self, NM(939), SITE(149300)), NM(64), t234409, SITE(149301)); t234409; });
(void)({ const Value t234410 = self; invoke(t234410, NM(31), SITE(149302), nullptr, uint32_t(0)); });
}
}
return get(get(self, NM(939), SITE(149303)), NM(64), SITE(149304));
}
// lim3 143664
Value w16409(const Call& c) { (void)c;     Value x_95436 = c[0]; Value t236557 = c[1]; if (t236557.undef()) t236557 = Value(0.0); Value a2_95437 = t236557; Value t236558 = c[2]; if (t236558.undef()) t236558 = Value(1.0); Value b_95438 = t236558; 
return (less(x_95436, a2_95437, 0) ? a2_95437 : (less(x_95436, b_95438, 1) ? b_95438 : x_95436));
}
// function 143852
Value w16579(const Call& c) { Globals& G = *now_; (void)c;     Value e_95617 = c[0]; 
return Value(({ Value t237820 = ({ const Value t237817[] = {e_95617, TX(14001), TX(14004), TX(2022)}; call(G.at12_4388, undefined, t237817, uint32_t(4)); }); (num(t237820) * num(({ Value t237819 = ({ Value t237818 = get(e_95617, NM(326), SITE(152023)); add(t237818, Value((0.5 * num(get(e_95617, NM(3664), SITE(152024)))))); }); add(t237819, Value((0.5 * num(get(e_95617, NM(3663), SITE(152025)))))); }))); }));
}
// function 143878
Value w16605(const Call& c) { (void)c;     Value e_95643 = c[0]; 
return Value(((equal(get(e_95643, NM(419), SITE(152115)), TX(156)) || equal(get(e_95643, NM(419), SITE(152116)), TX(1784))) ? 1.0 : (equal(get(e_95643, NM(419), SITE(152114)), TX(1410)) ? 0.5 : (equal(get(e_95643, NM(419), SITE(152113)), TX(655)) ? 0.8 : (truthy(get(e_95643, NM(419), SITE(152112))) ? 0.3 : 0.0)))));
}
// year 144199
Value w16792(const Call& c) { Globals& G = *now_; (void)c;   const double doy_95845 = num(c.fn->held_()[0]);  Value a3_95859 = c[0]; Value b_95860 = c[1]; Value t239230 = c[2]; if (t239230.undef()) t239230 = Value(14.0); Value f3_95861 = t239230; 
double n3_95862 = 365.0; double d_95863 = Jmod(((doy_95845 - num(a3_95859)) + n3_95862), n3_95862); double L3_95864 = Jmod(((num(b_95860) - num(a3_95859)) + n3_95862), n3_95862);
return ((d_95863 <= L3_95864) ? Value(1.0) : ({ const Value t239231[] = {Value((1.0 - (Jmin((d_95863 - L3_95864), (n3_95862 - d_95863)) / num(f3_95861))))}; call(G.lim4_4407, undefined, t239231, uint32_t(1)); }));
}
// pick 145198
Value w16904(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_96311 = ({ const Value t240931 = self; Value t240930 = get(t240931, NM(1895), SITE(154444)); if (!truthy(t240930)) { t240930 = Value(object()); set(t240931, NM(1895), t240930, SITE(154445)); } t240930; }); Value L3_96312 = ({ const Value t240934 = ({ const Value t240932 = global(NM(50), SITE(154446)); ({ const Value t240933[] = {get(self, NM(3707), SITE(154447))}; invoke(t240932, NM(442), SITE(154448), t240933, uint32_t(1)); }); }); ({ const Value t240935[] = {Value(function(w16905, "", 1, {self}, 2))}; invoke(t240934, NM(52), SITE(154449), t240935, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_96312, SITE(154450)))) {
return null;
}
Value old3_96313 = ({ const Value t240936 = L3_96312; ({ const Value t240937[] = {Value(function(w16906, "", 1, {H6_96311}, 2))}; invoke(t240936, NM(52), SITE(154451), t240937, uint32_t(1)); }); }); double base10_96314 = num((truthy(lengthOf(old3_96313, SITE(154455))) ? ({ const Value t240938 = global(NM(14), SITE(154452)); ({ Arr* t240939 = array(1); spread(t240939, ({ const Value t240940 = old3_96313; ({ const Value t240941[] = {Value(function(w16907, "", 1, {H6_96311}, 2))}; invoke(t240940, NM(16), SITE(154453), t240941, uint32_t(1)); }); })); const Value t240939r = invoke(t240938, NM(287), SITE(154454), t240939->a, uint32_t(t240939->n)); keep(t240939); t240939r; }); }) : Value(0.0)));
for (Walk t240942(L3_96312); t240942.next();) { Value k2_96325 = t240942.now();
(void)({ const Value t240944 = H6_96311; const Value t240945 = k2_96325; Value t240943 = element(t240944, t240945); if (!truthy(t240943)) { t240943 = listed({Value(base10_96314), Value(0.0)}); put(t240944, t240945, t240943); } t240943; });
}
double few_96315 = num(({ const Value t240946 = global(NM(14), SITE(154456)); ({ Arr* t240947 = array(1); spread(t240947, ({ const Value t240948 = L3_96312; ({ const Value t240949[] = {Value(function(w16908, "", 1, {H6_96311}, 2))}; invoke(t240948, NM(16), SITE(154457), t240949, uint32_t(1)); }); })); const Value t240947r = invoke(t240946, NM(287), SITE(154458), t240947->a, uint32_t(t240947->n)); keep(t240947); t240947r; }); })); Value late3_96316 = ({ const Value t240955 = ({ const Value t240953 = ({ const Value t240951 = ({ Arr* t240950 = array(1); spread(t240950, L3_96312); Value{t240950}; }); ({ const Value t240952[] = {Value(function(w16909, "", 1, {H6_96311}, 2))}; invoke(t240951, NM(52), SITE(154459), t240952, uint32_t(1)); }); }); ({ const Value t240954[] = {Value(function(w16910, "", 2, {H6_96311}, 2))}; invoke(t240953, NM(67), SITE(154460), t240954, uint32_t(1)); }); }); ({ const Value t240956[] = {Value(0.0), Value(Jmax(1.0, double(i32((num(lengthOf(L3_96312, SITE(154461))) / 3.0)) | i32(0.0))))}; invoke(t240955, NM(211), SITE(154462), t240956, uint32_t(2)); }); }); Value F6_96317 = ({ const Value t240957 = L3_96312; ({ const Value t240958[] = {Value(function(w16911, "", 1, {H6_96311, Value(few_96315)}, 2))}; invoke(t240957, NM(52), SITE(154463), t240958, uint32_t(1)); }); }); Value G16_96318 = ({ const Value t240959 = F6_96317; ({ const Value t240960[] = {Value(function(w16912, "", 1, {late3_96316}, 2))}; invoke(t240959, NM(52), SITE(154464), t240960, uint32_t(1)); }); }); Value N8_96319 = ({ const Value t240961 = F6_96317; ({ const Value t240962[] = {Value(function(w16913, "", 1, {late3_96316}, 2))}; invoke(t240961, NM(52), SITE(154465), t240962, uint32_t(1)); }); });
Value from3_96320 = (truthy(lengthOf(G16_96318, SITE(154467))) ? G16_96318 : (truthy(lengthOf(N8_96319, SITE(154466))) ? N8_96319 : F6_96317)); Value k_96321 = element(from3_96320, double(i32(({ Value t240964 = ({ const Value t240963 = self; invoke(t240963, NM(1269), SITE(154468), nullptr, uint32_t(0)); }); (num(t240964) * num(lengthOf(from3_96320, SITE(154469)))); })) | i32(0.0)));
(void)({ const Value t240967 = listed({Value((few_96315 + 1.0)), ({ const Value t240966 = add(({ const Value t240965 = get(H6_96311, NM(53), SITE(154470)); truthy(t240965) ? t240965 : Value(0.0); }), Value(1.0)); set(H6_96311, NM(53), t240966, SITE(154471)); t240966; })}); put(H6_96311, k_96321, t240967); t240967; });
(void)({ Value t240969; t240969 = ({ const Value t240970 = self; const Value t240971 = get(t240970, NM(2853), SITE(154472)); if (t240971.none()) goto L240968; ({ const Value t240972[] = {H6_96311}; call(t240971, t240970, t240972, uint32_t(1)); }); }); L240968: t240969; });
return k_96321;
}
// hall 145605
Value w16951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value kind3_96492 = ({ const Value t241566 = ({ Value t241564; t241564 = ({ const Value t241565 = get(get(self, NM(3711), SITE(155093)), NM(216), SITE(155094)); if (t241565.none()) goto L241563; get(t241565, NM(3678), SITE(155095)); }); L241563: t241564; }); truthy(t241566) ? t241566 : TX(205); }); Value H6_96493 = ({ const Value t241568 = self; Value t241567 = get(t241568, NM(76), SITE(155096)); if (!truthy(t241567)) { t241567 = Value(object()); set(t241568, NM(76), t241567, SITE(155097)); } t241567; });
if ((({ Value t241569 = get(H6_96493, NM(302), SITE(155098)); equal(t241569, get(self, NM(1991), SITE(155099))); }) && equal(get(H6_96493, NM(56), SITE(155100)), kind3_96492))) {
return get(H6_96493, NM(431), SITE(155101));
}
Value c2_96494 = get(self, NM(1991), SITE(155102));
if (truthy(({ const bool t241571 = ({ Value t241570 = get(H6_96493, NM(302), SITE(155103)); equal(t241570, get(self, NM(1991), SITE(155104))); }); !t241571 ? Value(t241571) : get(H6_96493, NM(924), SITE(155105)); }))) {
{
Value old3_96499 = get(H6_96493, NM(924), SITE(155106)); Value o2_96500 = get(H6_96493, NM(431), SITE(155107));
(void)({ const Value t241572 = get(old3_96499, NM(627), SITE(155108)); ({ const Value t241573[] = {Value(0.0), get(c2_96494, NM(3625), SITE(155109)), Value(0.8)}; invoke(t241572, NM(3627), SITE(155110), t241573, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(182), SITE(155111)), NM(3726), SITE(155112)))) {
(void)({ const Value t241574[] = {Value(function(w16952, "", 0, {old3_96499, o2_96500}, 2)), Value(5000.0)}; call(global(NM(1030), SITE(155113)), undefined, t241574, uint32_t(2)); });
}
}
}
Value b_96495 = ({ const Value t241576 = ({ const Value t241579 = H6_96493; Value t241578 = get(t241579, NM(66), SITE(155114)); if (!truthy(t241578)) { t241578 = Value(object()); set(t241579, NM(66), t241578, SITE(155115)); } t241578; }); const Value t241577 = add(kind3_96492, get(c2_96494, NM(3745), SITE(155116))); Value t241575 = element(t241576, t241577); if (!truthy(t241575)) { t241575 = ({ const Value t241580 = self; ({ const Value t241581[] = {c2_96494, element(G.ECHO_4412, kind3_96492)}; invoke(t241580, NM(47), SITE(155117), t241581, uint32_t(2)); }); }); put(t241576, t241577, t241575); } t241575; });
Value v_96496 = ({ const Value t241582 = c2_96494; invoke(t241582, NM(3748), SITE(155118), nullptr, uint32_t(0)); }); Value low9_96497 = ({ const Value t241583 = c2_96494; invoke(t241583, NM(3644), SITE(155119), nullptr, uint32_t(0)); }); Value out10_96498 = ({ const Value t241584 = c2_96494; invoke(t241584, NM(3643), SITE(155120), nullptr, uint32_t(0)); });
(void)({ const bool t241585 = false; set(v_96496, NM(3749), Value(t241585), SITE(155121)); t241585; });
(void)({ const Value t241586 = b_96495; set(v_96496, NM(1661), t241586, SITE(155122)); t241586; });
(void)({ const Value t241587 = TX(13997); set(low9_96497, NM(89), t241587, SITE(155123)); t241587; });
(void)({ const double t241588 = 180.0; set(get(low9_96497, NM(3645), SITE(155124)), NM(495), Value(t241588), SITE(155125)); t241588; });
(void)({ const Value t241589 = low9_96497; ({ const Value t241590[] = {v_96496}; invoke(t241589, NM(3635), SITE(155126), t241590, uint32_t(1)); }); });
(void)({ const Value t241591 = v_96496; ({ const Value t241592[] = {out10_96498}; invoke(t241591, NM(3635), SITE(155127), t241592, uint32_t(1)); }); });
(void)({ const Value t241593 = out10_96498; ({ const Value t241594[] = {get(self, NM(2151), SITE(155128))}; invoke(t241593, NM(3635), SITE(155129), t241594, uint32_t(1)); }); });
(void)({ const Value t241595 = c2_96494; set(H6_96493, NM(302), t241595, SITE(155130)); t241595; });
(void)({ const Value t241596 = kind3_96492; set(H6_96493, NM(56), t241596, SITE(155131)); t241596; });
(void)({ const Value t241597 = low9_96497; set(H6_96493, NM(431), t241597, SITE(155132)); t241597; });
(void)({ const Value t241598 = out10_96498; set(H6_96493, NM(924), t241598, SITE(155133)); t241598; });
return low9_96497;
}
// bedOn 145647
static Sleeper g16954(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value k_96505 = c[0]; 
Value id_96506 = k_96505; Value c2_96507 = get(self, NM(1991), SITE(155147)); Value b_96508 = ({ Value t241609 = get(self, NM(289), SITE(155149)); Value t241610 = k_96505; ({ const Value t241608 = made(SHAPE(2343), {k_96505, get(self, NM(122), SITE(155148))}); put(t241609, t241610, t241608); t241608; }); }); Value dr_96509 = ({ Value t241612; t241612 = ({ const Value t241614 = ({ Value t241613 = get(self, NM(1404), SITE(155150)); element(t241613, k_96505); }); if (t241614.none()) goto L241611; get(t241614, NM(217), SITE(155151)); }); L241611: t241612; });
if (truthy(dr_96509)) {
(void)(k_96505 = (equal(get(dr_96509, NM(135), SITE(155153)), TX(3782)) ? null : get(dr_96509, NM(135), SITE(155152))));
} else {
if (!truthy(({ Value t241615 = get(self, NM(3577), SITE(155154)); element(t241615, k_96505); }))) {
(void)(k_96505 = element(({ const Value t241616 = self; ({ const Value t241617[] = {k_96505}; invoke(t241616, NM(2808), SITE(155155), t241617, uint32_t(1)); }); }), 0.0));
}
}
Value tune_96510 = (equal(({ Value t241623; t241623 = ({ const Value t241624 = dr_96509; if (t241624.none()) goto L241622; get(t241624, NM(135), SITE(155160)); }); L241622: t241623; }), TX(3782)) ? ({ const Value t241620 = ({ const Value t241618 = global(NM(50), SITE(155156)); ({ const Value t241619[] = {get(self, NM(3707), SITE(155157))}; invoke(t241618, NM(442), SITE(155158), t241619, uint32_t(1)); }); }); ({ const Value t241621[] = {Value(function(w16955, "", 1, {self}, 2))}; invoke(t241620, NM(52), SITE(155159), t241621, uint32_t(1)); }); }) : null); Value m3_96511 = (truthy(tune_96510) ? made(SHAPE(2344), {listed({Value(1.0), Value(80.0)})}) : ({ Value t241625 = get(self, NM(3577), SITE(155161)); element(t241625, k_96505); }));
if (truthy(({ const bool t241627 = !truthy(m3_96511); t241627 ? Value(t241627) : ({ const Value t241626 = tune_96510; !truthy(t241626) ? t241626 : Value(!truthy(lengthOf(tune_96510, SITE(155162)))); }); }))) {
{
(void)({ const Value t241628 = add(get(self, NM(122), SITE(155163)), Value(60.0)); set(b_96508, NM(1558), t241628, SITE(155164)); t241628; });
co_return undefined;
}
}
Value buf2_96512 = (co_await Wait{({ const Value t241629 = self; ({ const Value t241630[] = {(truthy(tune_96510) ? add(TX(14114), element(tune_96510, ({ double t241631 = std::fabs(Jround(num(get(dr_96509, NM(7), SITE(155165))))); Jmod(t241631, num(lengthOf(tune_96510, SITE(155166)))); }))) : k_96505)}; invoke(t241629, NM(3647), SITE(155167), t241630, uint32_t(1)); }); })});
(void)({ id_96506; undefined; });
if (truthy(({ const Value t241632 = get(b_96508, NM(2131), SITE(155168)); truthy(t241632) ? t241632 : Value(!equal(c2_96507, get(self, NM(1991), SITE(155169)))); }))) {
co_return undefined;
}
if (!truthy(buf2_96512)) {
{
(void)({ const Value t241633 = add(get(self, NM(122), SITE(155170)), Value(20.0)); set(b_96508, NM(1558), t241633, SITE(155171)); t241633; });
co_return undefined;
}
}
if (truthy(({ const Value t241636 = dr_96509; truthy(t241636) ? t241636 : ({ const Value t241634 = get(get(self, NM(3711), SITE(155172)), NM(3668), SITE(155173)); ({ const Value t241635[] = {Value(function(w16956, "", 1, {b_96508}, 2))}; invoke(t241634, NM(55), SITE(155174), t241635, uint32_t(1)); }); }); }))) {
co_return ({ const Value t241637 = self; ({ const Value t241638[] = {b_96508, buf2_96512, ({ const Value t241639 = get(m3_96511, NM(937), SITE(155175)); truthy(t241639) ? t241639 : listed({Value(0.02), Value((num(get(buf2_96512, NM(3652), SITE(155176))) - 0.02))}); }), dr_96509}; invoke(t241637, NM(299), SITE(155177), t241638, uint32_t(4)); }); });
}
Value s2_96513 = ({ const Value t241640 = c2_96507; invoke(t241640, NM(3648), SITE(155178), nullptr, uint32_t(0)); }); Value g_96514 = ({ const Value t241641 = c2_96507; invoke(t241641, NM(3643), SITE(155179), nullptr, uint32_t(0)); }); const Value t241642 = listOf(get(m3_96511, NM(937), SITE(155180))); Value i_96515 = element(t241642, 0.0); Value o_96516 = element(t241642, 1.0);
(void)({ const Value t241643 = buf2_96512; set(s2_96513, NM(1661), t241643, SITE(155181)); t241643; });
(void)({ const bool t241644 = true; set(s2_96513, NM(937), Value(t241644), SITE(155182)); t241644; });
(void)({ const Value t241645 = i_96515; set(s2_96513, NM(3657), t241645, SITE(155183)); t241645; });
(void)({ const Value t241646 = o_96516; set(s2_96513, NM(3658), t241646, SITE(155184)); t241646; });
(void)({ const double t241647 = 0.0; set(get(g_96514, NM(627), SITE(155185)), NM(495), Value(t241647), SITE(155186)); t241647; });
Value end_96517 = s2_96513;
if (truthy(get(self, NM(917), SITE(155187)))) {
{
(void)(end_96517 = ({ const Value t241648 = c2_96507; invoke(t241648, NM(3644), SITE(155188), nullptr, uint32_t(0)); }));
(void)({ const Value t241649 = TX(13996); set(end_96517, NM(89), t241649, SITE(155189)); t241649; });
(void)({ const double t241650 = 420.0; set(get(end_96517, NM(3645), SITE(155190)), NM(495), Value(t241650), SITE(155191)); t241650; });
(void)({ const Value t241651 = s2_96513; ({ const Value t241652[] = {end_96517}; invoke(t241651, NM(3635), SITE(155192), t241652, uint32_t(1)); }); });
}
}
(void)({ const Value t241653 = end_96517; ({ const Value t241654[] = {g_96514}; invoke(t241653, NM(3635), SITE(155193), t241654, uint32_t(1)); }); });
(void)({ const Value t241655 = g_96514; ({ const Value t241656[] = {get(self, NM(2151), SITE(155194))}; invoke(t241655, NM(3635), SITE(155195), t241656, uint32_t(1)); }); });
(void)({ const Value t241657 = Value(function(w16957, "", 0, {g_96514, s2_96513}, 2)); set(s2_96513, NM(3655), t241657, SITE(155196)); t241657; });
(void)({ const Value t241658 = s2_96513; ({ const Value t241659[] = {Value(0.0), add(i_96515, Value(({ Value t241661 = ({ const Value t241660 = self; invoke(t241660, NM(1269), SITE(155197), nullptr, uint32_t(0)); }); (num(t241661) * (num(o_96516) - num(i_96515))); })))}; invoke(t241658, NM(932), SITE(155198), t241659, uint32_t(2)); }); });
(void)({ const Value t241662 = s2_96513; set(b_96508, NM(845), t241662, SITE(155199)); t241662; });
(void)({ const Value t241663 = g_96514; set(b_96508, NM(627), t241663, SITE(155200)); t241663; });
co_return undefined;
}
Value w16954(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16954(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// mix 145824
Value w16974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_96611 = c[0]; 
Value f3_96612 = get(self, NM(3709), SITE(155354)); Value W8_96613 = Value(object()); bool cabin2_96614 = equal(get(self, NM(726), SITE(155355)), Value(2.0)); bool moon3_96615 = equal(get(self, NM(78), SITE(155356)), TX(1577));
double ear_96616 = (8.0 * num(get(get(self, NM(3711), SITE(155357)), NM(797), SITE(155358)))); Value level2_96617 = Value(function(w16975, "level2", 1, {Value(ear_96616), self}, 2));
if ((less(get(self, NM(119), SITE(155359)), Value(0.004), 1) && less(get(self, NM(847), SITE(155360)), Value(0.02), 1))) {
{
for (Walk t241874(get(get(self, NM(3711), SITE(155361)), NM(3668), SITE(155362))); t241874.next();) { const Value t241875 = listOf(t241874.now()); Value k_96625 = element(t241875, 0.0); Value spl_96626 = element(t241875, 1.0);
(void)({ const Value t241877 = ({ const Value t241876[] = {spl_96626}; call(level2_96617, undefined, t241876, uint32_t(1)); }); put(W8_96613, k_96625, t241877); t241877; });
}
for (Walk t241878(({ const Value t241879 = get(get(self, NM(3711), SITE(155363)), NM(3667), SITE(155364)); invoke(t241879, NM(1296), SITE(155365), nullptr, uint32_t(0)); })); t241878.next();) { Value d_96627 = t241878.now();
(void)({ Value t241885 = get(d_96627, NM(49), SITE(155370)); ({ const Value t241884 = ({ const Value t241880 = global(NM(50), SITE(155366)); ({ const Value t241881[] = {({ const Value t241882[] = {({ const Value t241883[] = {get(d_96627, NM(3691), SITE(155367))}; call(level2_96617, undefined, t241883, uint32_t(1)); })}; construct(global(NM(1043), SITE(155368)), t241882, uint32_t(1)); }), made(SHAPE(2347), {d_96627})}; invoke(t241880, NM(427), SITE(155369), t241881, uint32_t(2)); }); }); put(W8_96613, t241885, t241884); t241884; }); });
}
}
}
if (((less(get(self, NM(103), SITE(155371)), Value(0.01), 1) && !moon3_96615) && !truthy(get(self, NM(1735), SITE(155372))))) {
{
double r_96628 = Jpow(num(get(self, NM(103), SITE(155373))), 0.7);
if (cabin2_96614) {
{
(void)({ const double t241887 = (num(({ const Value t241886[] = {Value((-4.0))}; call(G.db2_4421, undefined, t241886, uint32_t(1)); })) * r_96628); set(W8_96613, NM(249), Value(t241887), SITE(155374)); t241887; });
(void)({ const double t241889 = (num(({ const Value t241888[] = {Value((-14.0))}; call(G.db2_4421, undefined, t241888, uint32_t(1)); })) * r_96628); set(W8_96613, NM(103), Value(t241889), SITE(155375)); t241889; });
}
} else {
(void)({ const double t241891 = (num(({ const Value t241890[] = {Value((-8.0))}; call(G.db2_4421, undefined, t241890, uint32_t(1)); })) * r_96628); set(W8_96613, NM(103), Value(t241891), SITE(155376)); t241891; });
}
}
}
if (truthy(({ Value t241893; t241893 = ({ const Value t241894 = f3_96612; if (t241894.none()) goto L241892; get(t241894, NM(101), SITE(155377)); }); L241892: t241893; }))) {
(void)({ const double t241899 = ({ Value t241898 = ({ const Value t241895[] = {Value((truthy(get(f3_96612, NM(523), SITE(155378))) ? (-11.0) : (-17.0)))}; call(G.db2_4421, undefined, t241895, uint32_t(1)); }); (num(t241898) * num(({ const Value t241896[] = {Value(((({ Value t241897 = get(self, NM(122), SITE(155379)); (num(t241897) - num(get(f3_96612, NM(2796), SITE(155380)))); }) - 0.4) / 1.2))}; call(G.lim5_4420, undefined, t241896, uint32_t(1)); }))); }); set(W8_96613, NM(880), Value(t241899), SITE(155381)); t241899; });
}
(void)({ const Value t241900 = W8_96613; set(self, NM(1404), t241900, SITE(155382)); t241900; });
if (!truthy(({ const Value t241901 = self; invoke(t241901, NM(790), SITE(155383), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t241902 = self; invoke(t241902, NM(3449), SITE(155384), nullptr, uint32_t(0)); });
if (less(({ const Value t241904 = add(({ const Value t241903 = get(self, NM(378), SITE(155385)); truthy(t241903) ? t241903 : Value(0.0); }), dt_96611); set(self, NM(378), t241904, SITE(155386)); t241904; }), Value(0.04), 0)) {
return undefined;
}
(void)({ const double t241905 = 0.0; set(self, NM(378), Value(t241905), SITE(155387)); t241905; });
Value a2_96618 = get(get(self, NM(1991), SITE(155388)), NM(3625), SITE(155389));
Value q2_96619 = ({ const Value t241906 = get(get(self, NM(182), SITE(155390)), NM(939), SITE(155391)); truthy(t241906) ? t241906 : Value(object()); }); bool run9_96620 = (less(get(q2_96619, NM(2321), SITE(155392)), Value(0.0), 1) || equal(get(q2_96619, NM(2321), SITE(155393)), Value(true))); double loud_96621 = (run9_96620 ? ({ Value t241913 = ({ const Value t241907[] = {Value(({ Value t241910 = ({ const Value t241908 = get(q2_96619, NM(0), SITE(155394)); truthy(t241908) ? t241908 : Value(0.0); }); (num(t241910) / num(({ const Value t241909 = get(q2_96619, NM(1844), SITE(155395)); truthy(t241909) ? t241909 : Value(7000.0); }))); }))}; call(G.lim5_4420, undefined, t241907, uint32_t(1)); }); (num(t241913) * (0.25 + (0.75 * num(({ const Value t241911[] = {({ const Value t241912 = get(q2_96619, NM(2646), SITE(155396)); truthy(t241912) ? t241912 : Value(0.0); })}; call(G.lim5_4420, undefined, t241911, uint32_t(1)); }))))); }) : 0.0); double in__96622 = (equal(get(self, NM(726), SITE(155397)), Value(2.0)) ? 0.42 : 1.0);
(void)({ const Value t241914 = get(get(self, NM(924), SITE(155398)), NM(627), SITE(155399)); ({ const Value t241915[] = {Value(({ double t241918 = ({ double t241917 = (num(get(self, NM(2329), SITE(155400))) * in__96622); (t241917 * num(({ const Value t241916[] = {Value((-5.0))}; call(G.db2_4421, undefined, t241916, uint32_t(1)); }))); }); (t241918 * ((less(get(self, NM(344), SITE(155402)), Value(0.0), 1) && less(get(self, NM(344), SITE(155403)), Value(1.0), 0)) ? (0.08 + (0.92 * Jpow(num(get(self, NM(344), SITE(155401))), 0.7))) : 1.0)); })), a2_96618, Value(0.1)}; invoke(t241914, NM(3627), SITE(155404), t241915, uint32_t(3)); }); });
(void)({ const Value t241919 = get(get(self, NM(284), SITE(155405)), NM(3645), SITE(155406)); ({ const Value t241920[] = {Value((equal(get(self, NM(726), SITE(155407)), Value(2.0)) ? 1150.0 : 15500.0)), a2_96618, Value(0.12)}; invoke(t241919, NM(3627), SITE(155408), t241920, uint32_t(3)); }); });
(void)({ const Value t241921 = get(get(self, NM(2151), SITE(155409)), NM(627), SITE(155410)); ({ const Value t241922[] = {Value((({ Value t241924 = get(self, NM(119), SITE(155411)); (num(t241924) * num(({ const Value t241923[] = {Value((-4.0))}; call(G.db2_4421, undefined, t241923, uint32_t(1)); }))); }) * (1.0 - (0.45 * loud_96621)))), a2_96618, Value(0.15)}; invoke(t241921, NM(3627), SITE(155412), t241922, uint32_t(3)); }); });
for (Walk t241925(get(self, NM(1358), SITE(155413))); t241925.next();) { Value v_96629 = t241925.now();
if (truthy(({ const Value t241929 = ({ const Value t241928 = ({ const Value t241926 = get(v_96629, NM(3744), SITE(155414)); !truthy(t241926) ? t241926 : get(v_96629, NM(627), SITE(155415)); }); !truthy(t241928) ? t241928 : Value(({ Value t241927 = get(self, NM(122), SITE(155416)); less(t241927, get(v_96629, NM(1878), SITE(155417)), 1); })); }); !truthy(t241929) ? t241929 : Value(!truthy(get(v_96629, NM(2131), SITE(155418)))); }))) {
{
Value q3_96630 = ({ const Value t241930 = self; ({ const Value t241931[] = {v_96629}; invoke(t241930, NM(3741), SITE(155419), t241931, uint32_t(1)); }); }); Value N8_96631 = get(v_96629, NM(3744), SITE(155420));
if (truthy(({ const Value t241932 = get(v_96629, NM(3742), SITE(155421)); !truthy(t241932) ? t241932 : Value(less(a2_96618, Value((num(get(v_96629, NM(3742), SITE(155422))) - 0.1)), 1)); }))) {
continue;
}
(void)({ const Value t241933 = get(get(v_96629, NM(627), SITE(155423)), NM(627), SITE(155424)); ({ const Value t241934[] = {Value(({ Value t241936 = ({ const Value t241935[] = {get(q3_96630, NM(903), SITE(155425))}; call(G.db2_4421, undefined, t241935, uint32_t(1)); }); (num(t241936) * num(get(self, NM(847), SITE(155426)))); })), a2_96618, Value(0.09)}; invoke(t241933, NM(3627), SITE(155427), t241934, uint32_t(3)); }); });
(void)({ const Value t241937 = get(get(N8_96631, NM(181), SITE(155428)), NM(3645), SITE(155429)); ({ const Value t241938[] = {get(q3_96630, NM(181), SITE(155430)), a2_96618, Value(0.2)}; invoke(t241937, NM(3627), SITE(155431), t241938, uint32_t(3)); }); });
(void)({ const Value t241939 = get(get(N8_96631, NM(3743), SITE(155432)), NM(3645), SITE(155433)); ({ const Value t241940[] = {get(q3_96630, NM(181), SITE(155434)), a2_96618, Value(0.2)}; invoke(t241939, NM(3627), SITE(155435), t241940, uint32_t(3)); }); });
(void)({ Value t241942; t241942 = ({ const Value t241944 = ({ const Value t241943 = get(N8_96631, NM(115), SITE(155436)); if (t241943.none()) goto L241941; get(t241943, NM(741), SITE(155437)); }); ({ const Value t241945[] = {get(q3_96630, NM(741), SITE(155438)), a2_96618, Value(0.12)}; invoke(t241944, NM(3627), SITE(155439), t241945, uint32_t(3)); }); }); L241941: t241942; });
if (truthy(get(get(v_96629, NM(221), SITE(155440)), NM(2648), SITE(155441)))) {
(void)({ const Value t241946 = get(get(v_96629, NM(845), SITE(155442)), NM(3649), SITE(155443)); ({ const Value t241947[] = {get(q3_96630, NM(1589), SITE(155444)), a2_96618, Value(0.1)}; invoke(t241946, NM(3627), SITE(155445), t241947, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t241948 = self; ({ const Value t241949[] = {a2_96618}; invoke(t241948, NM(3753), SITE(155446), t241949, uint32_t(1)); }); });
Value n3_96623 = get(self, NM(197), SITE(155447));
(void)({ const Value t241950 = get(get(self, NM(371), SITE(155448)), NM(627), SITE(155449)); ({ const Value t241951[] = {Value((({ double t241956 = ({ Value t241955 = (truthy(get(self, NM(2331), SITE(155452))) ? ({ const Value t241952[] = {Value(({ double t241954 = ({ double t241953 = G.LOUD2_4424; (t241953 + (truthy(get(self, NM(2406), SITE(155450))) ? 6.0 : 0.0)); }); (t241954 + (33.2 * std::log10(num(get(self, NM(2331), SITE(155451)))))); }))}; call(G.db2_4421, undefined, t241952, uint32_t(1)); }) : Value(0.0)); (num(t241955) * Jpow(num(n3_96623), 1.2)); }); (t241956 * (truthy(get(self, NM(3720), SITE(155453))) ? 0.18 : 1.0)); }) / (1.0 + (run9_96620 ? (0.45 + (6.0 * loud_96621)) : 0.0)))), a2_96618, Value((run9_96620 ? 0.2 : 0.7))}; invoke(t241950, NM(3627), SITE(155454), t241951, uint32_t(3)); }); });
(void)({ const Value t241957 = get(get(self, NM(3737), SITE(155455)), NM(3645), SITE(155456)); ({ const Value t241958[] = {Value(({ Value t241960 = get(({ Value t241959 = G.HORN_4428; element(t241959, get(self, NM(78), SITE(155457))); }), NM(624), SITE(155458)); (num(t241960) * (0.3 + (0.85 * num(n3_96623)))); })), a2_96618, Value(0.3)}; invoke(t241957, NM(3627), SITE(155459), t241958, uint32_t(3)); }); });
for (Keys t241961(W8_96613); t241961.next();) { Value k_96632 = t241961.now();
if ((!truthy(element(get(self, NM(289), SITE(155460)), k_96632)) || ({ Value t241962 = get(element(get(self, NM(289), SITE(155461)), k_96632), NM(1558), SITE(155462)); less(t241962, get(self, NM(122), SITE(155463)), 0); }))) {
(void)({ const Value t241963 = self; ({ const Value t241964[] = {k_96632}; invoke(t241963, NM(3754), SITE(155464), t241964, uint32_t(1)); }); });
}
}
for (Keys t241965(get(self, NM(289), SITE(155465))); t241965.next();) { Value k_96633 = t241965.now();
{
Value b_96634 = element(get(self, NM(289), SITE(155466)), k_96633); double w_96635 = num(({ const Value t241966 = element(W8_96613, k_96633); truthy(t241966) ? t241966 : Value(0.0); })); Value dr_96636 = ({ Value t241968; t241968 = ({ const Value t241969 = element(W8_96613, k_96633); if (t241969.none()) goto L241967; get(t241969, NM(217), SITE(155467)); }); L241967: t241968; });
if (truthy(({ const Value t241970 = dr_96636; !truthy(t241970) ? t241970 : get(b_96634, NM(3744), SITE(155468)); }))) {
{
double dx_96637 = ({ Value t241971 = get(dr_96636, NM(7), SITE(155469)); (num(t241971) - num(get(get(self, NM(3711), SITE(155470)), NM(1754), SITE(155471)))); }); double d_96638 = Jmax(8.0, Jhypot(dx_96637, num(get(dr_96636, NM(108), SITE(155472))))); double q3_96639 = ({ double t241976 = ({ Value t241973 = get(get(get(self, NM(3711), SITE(155473)), NM(216), SITE(155474)), NM(104), SITE(155475)); f4781(Value(d_96638), t241973, ({ Value t241972 = G.HUMID_4431; element(t241972, get(self, NM(78), SITE(155476))); })); }); (t241976 * num(({ const Value t241974 = self; ({ const Value t241975[] = {Value(d_96638), Value(Jmod(num(get(dr_96636, NM(108), SITE(155477))), 7.0))}; invoke(t241974, NM(3740), SITE(155478), t241975, uint32_t(2)); }); }))); });
(void)({ const Value t241977 = get(get(get(b_96634, NM(3744), SITE(155479)), NM(181), SITE(155480)), NM(3645), SITE(155481)); ({ const Value t241978[] = {Value(q3_96639), a2_96618, Value(0.3)}; invoke(t241977, NM(3627), SITE(155482), t241978, uint32_t(3)); }); });
(void)({ const Value t241979 = get(get(get(b_96634, NM(3744), SITE(155483)), NM(3743), SITE(155484)), NM(3645), SITE(155485)); ({ const Value t241980[] = {Value(q3_96639), a2_96618, Value(0.3)}; invoke(t241979, NM(3627), SITE(155486), t241980, uint32_t(3)); }); });
(void)({ Value t241982; t241982 = ({ const Value t241984 = ({ const Value t241983 = get(get(b_96634, NM(3744), SITE(155487)), NM(115), SITE(155488)); if (t241983.none()) goto L241981; get(t241983, NM(741), SITE(155489)); }); ({ const Value t241985[] = {({ const Value t241986[] = {Value(({ double t241990 = (num(({ const Value t241987 = self; ({ const Value t241988[] = {Value(dx_96637), get(dr_96636, NM(108), SITE(155490))}; invoke(t241987, NM(3739), SITE(155491), t241988, uint32_t(2)); }); })) * 0.85); (t241990 * (1.0 - ({ Value t241989 = get(dr_96636, NM(299), SITE(155492)); (num(t241989) / num(add(add(Value(d_96638), get(dr_96636, NM(299), SITE(155493))), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4420, undefined, t241986, uint32_t(3)); }), a2_96618, Value(0.2)}; invoke(t241984, NM(3627), SITE(155494), t241985, uint32_t(3)); }); }); L241981: t241982; });
if (truthy(get(dr_96636, NM(2648), SITE(155495)))) {
(void)({ const Value t241991 = get(get(get(b_96634, NM(3744), SITE(155496)), NM(77), SITE(155497)), NM(3649), SITE(155498)); ({ const Value t241992[] = {Value(({ double t241995 = ({ Value t241993 = get(dr_96636, NM(1589), SITE(155499)); (num(t241993) * G.SOUND_4423); }); (t241995 / ({ double t241994 = G.SOUND_4423; (t241994 + ((dx_96637 * num(get(dr_96636, NM(2648), SITE(155500)))) / d_96638)); })); })), a2_96618, Value(0.2)}; invoke(t241991, NM(3627), SITE(155501), t241992, uint32_t(3)); }); });
}
}
}
if ((w_96635 > 0.0)) {
(void)({ const double t241996 = 0.0; set(b_96634, NM(1863), Value(t241996), SITE(155502)); t241996; });
} else {
if (less(({ const Value t241998 = add(({ const Value t241997 = get(b_96634, NM(1863), SITE(155503)); truthy(t241997) ? t241997 : Value(0.0); }), Value(0.04)); set(b_96634, NM(1863), t241998, SITE(155504)); t241998; }), Value(2.0), 1)) {
{
(void)({ const Value t241999 = self; ({ const Value t242000[] = {k_96633, Value(0.4)}; invoke(t241999, NM(3725), SITE(155505), t242000, uint32_t(2)); }); });
continue;
}
}
}
(void)({ Value t242002; t242002 = ({ const Value t242004 = ({ const Value t242003 = get(b_96634, NM(627), SITE(155506)); if (t242003.none()) goto L242001; get(t242003, NM(627), SITE(155507)); }); ({ const Value t242005[] = {Value(w_96635), a2_96618, Value((equal(k_96633, TX(204)) ? 0.12 : 0.8))}; invoke(t242004, NM(3627), SITE(155508), t242005, uint32_t(3)); }); }); L242001: t242002; });
if (truthy(get(b_96634, NM(1412), SITE(155509)))) {
(void)({ const Value t242006 = get(b_96634, NM(1412), SITE(155510)); ({ const Value t242007[] = {Value(function(w16976, "", 2, {k_96633, b_96634, a2_96618, self}, 2))}; invoke(t242006, NM(21), SITE(155511), t242007, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 145969
Value w16986(const Call& c) { (void)c;   const Value m3_96656 = c.fn->held_()[0];  const Value t242088 = listOf(c[0]); Value style_96660 = element(t242088, 0.0); Value l_96661 = element(t242088, 1.0); 
return ({ const Value t242093 = ({ const Value t242091 = ({ const Value t242089 = global(NM(50), SITE(155580)); ({ const Value t242090[] = {l_96661}; invoke(t242089, NM(442), SITE(155581), t242090, uint32_t(1)); }); }); ({ const Value t242092[] = {Value(function(w16987, "", 1, {m3_96656}, 2))}; invoke(t242091, NM(52), SITE(155582), t242092, uint32_t(1)); }); }); ({ const Value t242094[] = {Value(function(w16988, "", 1, {style_96660, m3_96656}, 2))}; invoke(t242093, NM(16), SITE(155583), t242094, uint32_t(1)); }); });
}
// recall 146131
Value w17002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_96720 = ({ const Value t242247 = ({ const Value t242245 = G.store4_4336; ({ const Value t242246[] = {TX(14121), null}; invoke(t242245, NM(176), SITE(155745), t242246, uint32_t(2)); }); }); truthy(t242247) ? t242247 : Value(object()); });
(void)({ const Value t242248 = Value(object()); set(self, NM(2757), t242248, SITE(155746)); t242248; });
(void)({ const Value t242249 = Value(object()); set(self, NM(1895), t242249, SITE(155747)); t242249; });
for (Walk t242250(({ const Value t242252 = global(NM(50), SITE(155748)); ({ const Value t242253[] = {({ const Value t242254 = get(m3_96720, NM(221), SITE(155749)); truthy(t242254) ? t242254 : Value(object()); })}; invoke(t242252, NM(51), SITE(155750), t242253, uint32_t(1)); }); })); t242250.next();) { const Value t242251 = listOf(t242250.now()); Value k_96722 = element(t242251, 0.0); Value l_96723 = element(t242251, 1.0);
{
Value w_96724 = ({ const Value t242255 = regex(TX(14122), ""); ({ const Value t242256[] = {k_96722}; invoke(t242255, NM(229), SITE(155751), t242256, uint32_t(1)); }); });
if (truthy(({ const Value t242257 = w_96724; !truthy(t242257) ? t242257 : Value(equal(Value(kindOf(l_96723)), TX(100))); }))) {
(void)({ Value t242263 = get(self, NM(2757), SITE(155754)); ({ const Value t242262 = ({ const Value t242260 = ({ const Value t242258 = l_96723; ({ const Value t242259[] = {TX(197)}; invoke(t242258, NM(20), SITE(155752), t242259, uint32_t(1)); }); }); ({ const Value t242261[] = {Value(function(w17003, "", 1, {w_96724}, 2))}; invoke(t242260, NM(16), SITE(155753), t242261, uint32_t(1)); }); }); put(t242263, k_96722, t242262); t242262; }); });
}
}
}
Value now4_96721 = ({ const Value t242264 = global(NM(511), SITE(155755)); invoke(t242264, NM(939), SITE(155756), nullptr, uint32_t(0)); });
for (Walk t242265(({ const Value t242267 = global(NM(50), SITE(155757)); ({ const Value t242268[] = {({ const Value t242269 = get(m3_96720, NM(182), SITE(155758)); truthy(t242269) ? t242269 : Value(object()); })}; invoke(t242267, NM(51), SITE(155759), t242268, uint32_t(1)); }); })); t242265.next();) { const Value t242266 = listOf(t242265.now()); Value id_96726 = element(t242266, 0.0); Value t_96727 = element(t242266, 1.0);
if ((({ double t242270 = (num(now4_96721) - num(t_96727)); (t242270 < G.AGAIN2_4459); }) && less(t_96727, now4_96721, 2))) {
(void)({ const Value t242271 = t_96727; put(get(self, NM(1895), SITE(155760)), id_96726, t242271); t242271; });
}
}
return undefined;
}
// drop 146228
Value w17025(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t242431 = add(({ const Value t242430 = get(self, NM(363), SITE(155911)); truthy(t242430) ? t242430 : Value(0.0); }), Value(1.0)); set(self, NM(363), t242431, SITE(155912)); t242431; });
(void)({ const bool t242433 = ({ const bool t242432 = false; set(self, NM(1878), Value(t242432), SITE(155913)); t242432; }); set(self, NM(2337), Value(t242433), SITE(155914)); t242433; });
(void)({ const double t242434 = 0.0; set(self, NM(928), Value(t242434), SITE(155915)); t242434; });
(void)({ const Value t242435 = Value(object()); set(self, NM(167), t242435, SITE(155916)); t242435; });
(void)({ const Value t242436 = self; invoke(t242436, NM(2378), SITE(155917), nullptr, uint32_t(0)); });
(void)({ const Value t242437 = get(self, NM(182), SITE(155918)); ({ const Value t242438[] = {TX(14126), made(SHAPE(2355), {Value(object()), Value(24000.0), Value(true)})}; invoke(t242437, NM(2317), SITE(155919), t242438, uint32_t(2)); }); });
return undefined;
}
// reply 146456
Value w17094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96955 = c[0]; Value t242959 = c[1]; if (t242959.undef()) t242959 = Value(0.5); Value chance_96956 = t242959; 
Value l_96957 = ({ const Value t242960 = global(NM(50), SITE(156266)); ({ const Value t242961[] = {get(self, NM(939), SITE(156267))}; invoke(t242960, NM(442), SITE(156268), t242961, uint32_t(1)); }); });
if (((less(lengthOf(l_96957, SITE(156269)), Value(2.0), 0) || !truthy(get(get(self, NM(179), SITE(156270)), NM(2285), SITE(156271)))) || ({ Value t242964 = ({ const Value t242962 = self; invoke(t242962, NM(1269), SITE(156272), nullptr, uint32_t(0)); }); less(t242964, Value((num(chance_96956) * num(element(({ Value t242963 = G.CHANCE_4450; element(t242963, get(get(self, NM(179), SITE(156273)), NM(2285), SITE(156274))); }), 0.0)))), 1); }))) {
return Value(false);
}
Value o_96958 = get(self, NM(2161), SITE(156275)); Value who4_96959 = (equal(get(self, NM(909), SITE(156276)), o_96958) ? TX(1766) : o_96958); Value c2_96960 = ({ const Value t242965 = self; ({ const Value t242966[] = {who4_96959, g_96955}; invoke(t242965, NM(919), SITE(156277), t242966, uint32_t(2)); }); });
return (truthy(c2_96960) ? ({ const Value t242967 = self; ({ const Value t242968[] = {listed({Value(0.18), c2_96960}), Value(false), who4_96959}; invoke(t242967, NM(890), SITE(156278), t242968, uint32_t(3)); }); }) : Value(false));
}
// floor 146799
Value w17133(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97087 = c[0]; 
const Value t243380 = get(self, NM(167), SITE(156728)); needObject(t243380); Value k_97088 = get(t243380, NM(135), SITE(156729)); Value X_97089 = get(t243380, NM(83), SITE(156730)); Value g_97090 = get(get(self, NM(167), SITE(156731)), NM(8), SITE(156732));
if (less(get(self, NM(1676), SITE(156733)), Value(0.02), 1)) {
{
Value a2_97091 = ({ const Value t243381[] = {get(self, NM(3767), SITE(156734))}; call(X_97089, undefined, t243381, uint32_t(1)); }); double r_97092 = ((0.14 + (0.64 * num(get(self, NM(1676), SITE(156735))))) * num(k_97088)); double b_97093 = Jmax(1.6, ({ double t243382 = (0.055 * num(k_97088)); (t243382 * (0.5 + (0.5 * num(get(self, NM(1676), SITE(156736)))))); })); double y_97094 = (num(g_97090) - (0.055 * num(k_97088)));
(void)({ const Value t243383 = TX(14137); set(x_97087, NM(25), t243383, SITE(156737)); t243383; });
(void)({ const Value t243384 = x_97087; invoke(t243384, NM(159), SITE(156738), nullptr, uint32_t(0)); });
(void)({ const Value t243385 = x_97087; ({ const Value t243386[] = {a2_97091, Value(y_97094), Value(r_97092), Value(b_97093), Value(0.0), Value(0.0), Value(G.TAU65_4464)}; invoke(t243385, NM(160), SITE(156739), t243386, uint32_t(7)); }); });
(void)({ const Value t243387 = x_97087; ({ const Value t243388[] = {add(a2_97091, Value((r_97092 * 0.7))), Value((y_97094 + (b_97093 * 0.3))), Value((r_97092 * 0.5)), Value((b_97093 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU65_4464)}; invoke(t243387, NM(160), SITE(156740), t243388, uint32_t(7)); }); });
(void)({ const Value t243389 = x_97087; invoke(t243389, NM(161), SITE(156741), nullptr, uint32_t(0)); });
(void)({ const Value t243390 = TX(14138); set(x_97087, NM(158), t243390, SITE(156742)); t243390; });
(void)({ const double t243391 = 0.8; set(x_97087, NM(162), Value(t243391), SITE(156743)); t243391; });
(void)({ const Value t243392 = x_97087; invoke(t243392, NM(159), SITE(156744), nullptr, uint32_t(0)); });
(void)({ const Value t243393 = x_97087; ({ const Value t243394[] = {Value((num(a2_97091) - (r_97092 * 0.1))), Value((y_97094 - (b_97093 * 0.1))), Value((r_97092 * 0.6)), Value((b_97093 * 0.5)), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.7))}; invoke(t243393, NM(160), SITE(156745), t243394, uint32_t(7)); }); });
(void)({ const Value t243395 = x_97087; invoke(t243395, NM(163), SITE(156746), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(626), SITE(156747)))) {
for (Walk t243396(get(self, NM(626), SITE(156748))); t243396.next();) { const Value t243397 = listOf(t243396.now()); Value m3_97095 = element(t243397, 0.0); Value d_97096 = element(t243397, 1.0); Value side7_97097 = element(t243397, 2.0); Value wet7_97098 = element(t243397, 3.0);
(void)({ Value t243399 = ({ const Value t243398[] = {m3_97095}; call(X_97089, undefined, t243398, uint32_t(1)); }); f4796(x_97087, t243399, (num(g_97090) - ((truthy(side7_97097) ? 0.045 : 0.13) * num(k_97088))), k_97088, d_97096, wet7_97098, undefined); });
}
}
return undefined;
}
// foot8 146880
Value f17147(Value a2_97172, Value b_97173, Value l_97174, Value al_97175, Value x_97142, Value k_97145) { if (missing(al_97175)) al_97175 = Value(0.4); 
return ({ double t243809 = Jmax(2.0, (0.07 * num(k_97145))); f1760(x_97142, a2_97172, b_97173, l_97174, Value(t243809), listed({Value(8.0), Value(12.0), Value(14.0)}), al_97175); });
}
Value w17147(const Call& c) { (void)c; const Value x_97142 = c.fn->held_()[0]; const Value k_97145 = c.fn->held_()[1]; return Value(f17147(c[0], c[1], c[2], c[3], x_97142, k_97145)); }
// function 147195
Value w17162(const Call& c) { (void)c;   const Value now4_97263 = c.fn->held_()[0];  Value n3_97291 = c[0]; 
return ({ const Value t243954 = now4_97263; ({ const Value t243955[] = {Value(function(w17163, "", 2, {n3_97291}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t243954, NM(498), SITE(157128), t243955, uint32_t(2)); }); });
}
// lanes 147895
Value w17212(const Call& c) { (void)c;      
return Value(0.0);
}
// function 149507
Value w17385(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value m3_98460 = c[0]; 
(void)({ const Value t247241 = null; set(self, NM(2696), t247241, SITE(160181)); t247241; });
if (!truthy(({ const Value t247242 = m3_98460; invoke(t247242, NM(3521), SITE(160182), nullptr, uint32_t(0)); }))) {
(void)({ const Value t247243 = G.CANNOT_211; set(self, NM(3520), t247243, SITE(160183)); t247243; });
} else {
if (truthy(get(self, NM(1700), SITE(160184)))) {
(void)({ const Value t247245 = ({ const Value t247244[] = {self}; construct(get(m3_98460, NM(3523), SITE(160185)), t247244, uint32_t(1)); }); set(self, NM(1474), t247245, SITE(160186)); t247245; });
}
}
return undefined;
}
// wide_ 150148
Value f17456(Value q2_98812, Value x_98639) { 
return ({ double t248447 = (truthy(element(q2_98812, 4.0)) ? 16.0 : 0.0); add(Value(t248447), get(({ const Value t248445 = x_98639; ({ const Value t248446[] = {element(q2_98812, 1.0)}; invoke(t248445, NM(26), SITE(161679), t248446, uint32_t(1)); }); }), NM(27), SITE(161680))); });
}
// set 150261
static Sleeper g17466(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value on13_98832 = c[0]; 
if (!truthy(on13_98832)) {
{
(void)({ const bool t248493 = false; set(self, NM(101), Value(t248493), SITE(161714)); t248493; });
(void)({ const Value t248494 = TX(2); set(self, NM(520), t248494, SITE(161715)); t248494; });
(void)({ Value t248496; t248496 = ({ const Value t248497 = global(NM(1111), SITE(161716)); const Value t248498 = get(t248497, NM(3837), SITE(161717)); if (t248498.none()) goto L248495; ({ const Value t248499[] = {Value(false)}; call(t248498, t248497, t248499, uint32_t(1)); }); }); L248495: t248496; });
(void)({ const Value t248500[] = {TX(14307), get(self, NM(1968), SITE(161719))}; call(global(NM(3838), SITE(161718)), undefined, t248500, uint32_t(2)); });
(void)({ const Value t248501[] = {TX(14308), get(self, NM(3833), SITE(161721))}; call(global(NM(3838), SITE(161720)), undefined, t248501, uint32_t(2)); });
co_return ({ const Value t248502 = self; invoke(t248502, NM(3080), SITE(161722), nullptr, uint32_t(0)); });
}
}
Value D9_98833 = get(global(NM(1111), SITE(161723)), NM(3839), SITE(161724));
if (!truthy(D9_98833)) {
co_return ({ const Value t248503 = TX(203); set(self, NM(520), t248503, SITE(161725)); t248503; });
}
if (truthy(get(D9_98833, NM(3840), SITE(161726)))) {
{
{ bool t248506 = false; Value t248505; try {
if (!equal((co_await Wait{({ const Value t248507 = D9_98833; invoke(t248507, NM(3840), SITE(161727), nullptr, uint32_t(0)); })}), TX(14309))) {
co_return ({ const Value t248508 = TX(2783); set(self, NM(520), t248508, SITE(161728)); t248508; });
}
}
 catch (Thrown& t248504) { t248506 = true; t248505 = t248504.v; } if (t248506) { 
co_return ({ const Value t248509 = TX(60); set(self, NM(520), t248509, SITE(161729)); t248509; });
} }
}
}
if (!truthy(get(self, NM(101), SITE(161730)))) {
{
(void)({ const bool t248510 = true; set(self, NM(101), Value(t248510), SITE(161731)); t248510; });
(void)({ const Value t248511 = self; invoke(t248511, NM(3080), SITE(161732), nullptr, uint32_t(0)); });
(void)({ Value t248513; t248513 = ({ const Value t248514 = global(NM(1111), SITE(161733)); const Value t248515 = get(t248514, NM(3837), SITE(161734)); if (t248515.none()) goto L248512; ({ const Value t248516[] = {Value(true)}; call(t248515, t248514, t248516, uint32_t(1)); }); }); L248512: t248513; });
(void)({ const Value t248517[] = {TX(14307), get(self, NM(1968), SITE(161736))}; call(global(NM(2355), SITE(161735)), undefined, t248517, uint32_t(2)); });
(void)({ const Value t248518[] = {TX(14308), get(self, NM(3833), SITE(161738))}; call(global(NM(2355), SITE(161737)), undefined, t248518, uint32_t(2)); });
(void)({ const Value t248519 = TX(2415); set(self, NM(520), t248519, SITE(161739)); t248519; });
(void)(co_await Wait{({ const Value t248520[] = {Value(function(w17467, "", 1, {}, 2))}; construct(global(NM(2949), SITE(161740)), t248520, uint32_t(1)); })});
if ((equal(get(self, NM(553), SITE(161741)), null) && !truthy(get(self, NM(122), SITE(161742))))) {
(void)({ const Value t248521 = TX(203); set(self, NM(520), t248521, SITE(161743)); t248521; });
}
}
}
co_return get(self, NM(520), SITE(161744));
}
Value w17466(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17466(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// codes 150488
Value w17482(const Call& c) { (void)c;     Value s2_98903 = c[0]; 
return (truthy(s2_98903) ? ({ const Value t248743 = s2_98903; ({ const Value t248744[] = {TX(1)}; invoke(t248743, NM(20), SITE(161904), t248744, uint32_t(1)); }); }) : Value(array()));
}
// ask 151781
Value w17635(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14425), TX(14754), TX(14755)}), listed({TX(866), TX(14756), TX(14757)})})});
}
// none 151956
Value w17700(const Call& c) { (void)c;     Value x_99185 = c[0]; 
(void)({ const double t249277 = 1.0; set(get(x_99185, NM(181), SITE(162429)), NM(2004), Value(t249277), SITE(162430)); t249277; });
return TX(14956);
}
// then 152014
Value w17713(const Call& c) { (void)c;     Value x_99197 = c[0]; Value k_99198 = c[1]; 
return (equal(k_99198, TX(205)) ? listed({listed({TX(1392), TX(15022)}), listed({TX(2), TX(15023)}), listed({TX(2451), TX(15024), TX(15025)})}) : (equal(k_99198, TX(2868)) ? listed({listed({TX(2), TX(15026)})}) : listed({listed({TX(2), TX(15027)})})));
}
// tease 152225
Value w17764(const Call& c) { (void)c;     Value x_99259 = c[0]; 
return (equal(get(get(get(x_99259, NM(77), SITE(162574)), NM(1983), SITE(162575)), NM(75), SITE(162576)), TX(2964)) ? TX(15242) : (equal(get(get(get(x_99259, NM(77), SITE(162571)), NM(1983), SITE(162572)), NM(75), SITE(162573)), TX(2965)) ? TX(15243) : TX(15244)));
}
// with 152274
Value w17785(const Call& c) { Globals& G = *now_; (void)c;     Value x_99273 = c[0]; 
return made(SHAPE(2453), {glue({TX(15314), (truthy(({ const Value t249352[] = {x_99273}; call(G.comes_4578, undefined, t249352, uint32_t(1)); })) ? TX(15315) : TX(2))})});
}
// function 153348
Value w17978(const Call& c) { (void)c;     Value q2_99601 = c[0]; 
return Value(equal(get(q2_99601, NM(135), SITE(162996)), TX(1226)));
}
// text 153533
Value w18052(const Call& c) { (void)c;      
return TX(15411);
}
// title 153536
Value w18061(const Call& c) { (void)c;      
return TX(15416);
}
// gapText 155125
Value w18229(const Call& c) { Globals& G = *now_; (void)c;     Value m3_100076 = c[0]; Value t_100077 = c[1]; Value e_100078 = c[2]; 
double v_100079 = (truthy(get(t_100077, NM(1861), SITE(164190))) ? (num(get(t_100077, NM(1861), SITE(164186))) / 3.6) : (truthy(get(t_100077, NM(2051), SITE(164189))) ? ({ double t251423 = (1.45 * num(({ Value t251422 = G.DISTM_4830; element(t251422, get(e_100078, NM(1337), SITE(164187))); }))); (t251423 / num(get(t_100077, NM(2051), SITE(164188)))); }) : 40.0)); double cm_100080 = Jround(((num(m3_100076) * v_100079) * 100.0));
return ((cm_100080 < 6.0) ? TX(15666) : ((cm_100080 < 100.0) ? glue({Value(cm_100080), TX(15667)}) : ({ const Value t251424[] = {get(e_100078, NM(110), SITE(164191)), TX(15668), TX(15669)}; call(G.by2_4627, undefined, t251424, uint32_t(3)); })));
}
// week 155605
Value w18268(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100157 = c[0]; 
Value g_100158 = Value(array()); Value ev_100159 = f5078(s2_100157); Value show4_100160 = ({ const Value t251590 = ({ const Value t251588 = ev_100159; ({ const Value t251589[] = {Value(function(w18269, "", 1, {s2_100157}, 2))}; invoke(t251588, NM(16), SITE(164368), t251589, uint32_t(1)); }); }); ({ const Value t251591[] = {Value(function(w18270, "", 1, {}, 2))}; invoke(t251590, NM(52), SITE(164369), t251591, uint32_t(1)); }); }); Value refs_100161 = ({ const Value t251592[] = {s2_100157}; call(G.refsOf_4851, undefined, t251592, uint32_t(1)); }); Value fits3_100162 = Value(function(w18271, "fits3", 1, {refs_100161, s2_100157}, 2));
if (truthy(get(s2_100157, NM(769), SITE(164370)))) {
(void)({ const Value t251593 = g_100158; ({ const Value t251594[] = {made(SHAPE(708), {get(get(s2_100157, NM(769), SITE(164371)), NM(1938), SITE(164372)), get(get(s2_100157, NM(769), SITE(164373)), NM(37), SITE(164374)), listed({({ const Value t251595[] = {element(get(get(s2_100157, NM(769), SITE(164375)), NM(95), SITE(164376)), 0.0), listed({TX(866), Value(1.0)}), ({ Obj* t251596 = object(3); copyInto(t251596, (less(({ const Value t251599[] = {s2_100157}; call(G.sitPay_4777, undefined, t251599, uint32_t(1)); }), Value(0.0), 0) ? made(SHAPE(2488), {Value((-num(({ const Value t251597[] = {s2_100157}; call(G.sitPay_4777, undefined, t251597, uint32_t(1)); }))))}) : made(SHAPE(2481), {({ const Value t251598[] = {s2_100157}; call(G.sitPay_4777, undefined, t251598, uint32_t(1)); })}))); t251596->put(NM(476), element(get(get(s2_100157, NM(769), SITE(164377)), NM(95), SITE(164378)), 1.0)); t251596->put(NM(854), ((equal(get(get(s2_100157, NM(769), SITE(164407)), NM(135), SITE(164408)), TX(2769)) && ({ Value t251611 = get(s2_100157, NM(885), SITE(164409)); less(t251611, Value((-num(({ const Value t251610[] = {s2_100157}; call(G.sitPay_4777, undefined, t251610, uint32_t(1)); })))), 0); })) ? TX(3201) : (truthy(({ const bool t251609 = equal(get(get(s2_100157, NM(769), SITE(164404)), NM(135), SITE(164405)), TX(15543)); !t251609 ? Value(t251609) : get(s2_100157, NM(2025), SITE(164406)); })) ? TX(3294) : (truthy(({ const Value t251608 = ({ const Value t251606 = listed({TX(4628), TX(944), TX(8483), TX(15568), TX(2388), TX(946)}); ({ const Value t251607[] = {get(get(s2_100157, NM(769), SITE(164400)), NM(135), SITE(164401))}; invoke(t251606, NM(277), SITE(164402), t251607, uint32_t(1)); }); }); !truthy(t251608) ? t251608 : Value(!truthy(get(s2_100157, NM(1957), SITE(164403)))); })) ? TX(2925) : ((((((equal(get(get(s2_100157, NM(769), SITE(164385)), NM(135), SITE(164386)), TX(3042)) && less(get(s2_100157, NM(885), SITE(164387)), Value(5.0), 0)) || (equal(get(get(s2_100157, NM(769), SITE(164388)), NM(135), SITE(164389)), TX(51)) && less(get(s2_100157, NM(885), SITE(164390)), Value(120.0), 0))) || (equal(get(get(s2_100157, NM(769), SITE(164391)), NM(135), SITE(164392)), TX(513)) && less(get(s2_100157, NM(885), SITE(164393)), Value(60.0), 0))) || (equal(get(get(s2_100157, NM(769), SITE(164394)), NM(135), SITE(164395)), TX(655)) && less(get(s2_100157, NM(885), SITE(164396)), Value(90.0), 0))) || (equal(get(get(s2_100157, NM(769), SITE(164397)), NM(135), SITE(164398)), TX(2795)) && less(get(s2_100157, NM(885), SITE(164399)), Value(400.0), 0))) ? TX(3201) : (truthy(({ const Value t251605 = ({ const Value t251601 = ({ Value t251600 = G.SITS2_4779; element(t251600, get(get(s2_100157, NM(769), SITE(164379)), NM(135), SITE(164380))); }); ({ const Value t251602[] = {s2_100157}; invoke(t251601, NM(1215), SITE(164381), t251602, uint32_t(1)); }); }); truthy(t251605) ? t251605 : ({ const Value t251603 = listed({TX(620), TX(15543), TX(15544)}); ({ const Value t251604[] = {get(get(s2_100157, NM(769), SITE(164382)), NM(135), SITE(164383))}; invoke(t251603, NM(277), SITE(164384), t251604, uint32_t(1)); }); }); })) ? TX(2) : TX(15545))))))); Value{t251596}; })}; call(G.ch_4856, undefined, t251595, uint32_t(3)); }), ({ const Value t251612[] = {element(get(get(s2_100157, NM(769), SITE(164410)), NM(96), SITE(164411)), 0.0), listed({TX(866), Value(0.0)}), made(SHAPE(710), {element(get(get(s2_100157, NM(769), SITE(164412)), NM(96), SITE(164413)), 1.0)})}; call(G.ch_4856, undefined, t251612, uint32_t(3)); })})})}; invoke(t251593, NM(2), SITE(164414), t251594, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_100157, NM(1926), SITE(164415)), SITE(164416)))) {
(void)({ const Value t251613 = g_100158; ({ const Value t251614[] = {made(SHAPE(708), {glue({TX(15716), ({ const Value t251615[] = {({ Value t251617; t251617 = ({ const Value t251618 = element(get(s2_100157, NM(1391), SITE(164417)), 0.0); if (t251618.none()) goto L251616; get(t251618, NM(110), SITE(164418)); }); L251616: t251617; })}; call(G.ride4_4625, undefined, t251615, uint32_t(1)); })}), TX(15717), ({ Arr* t251619 = array(2); spread(t251619, ({ const Value t251620 = get(s2_100157, NM(1926), SITE(164419)); ({ const Value t251621[] = {Value(function(w18273, "", 2, {s2_100157}, 2))}; invoke(t251620, NM(16), SITE(164420), t251621, uint32_t(1)); }); })); t251619->push(({ const Value t251622[] = {TX(15718), listed({TX(15719)})}; call(G.ch_4856, undefined, t251622, uint32_t(2)); })); Value{t251619}; })})}; invoke(t251613, NM(2), SITE(164421), t251614, uint32_t(1)); }); });
}
for (Walk t251623(listed({TX(2962), TX(2961)})); t251623.next();) { Value day17_100170 = t251623.now();
{
Value l_100171 = ({ const Value t251624 = show4_100160; ({ const Value t251625[] = {Value(function(w18274, "", 1, {day17_100170}, 2))}; invoke(t251624, NM(52), SITE(164422), t251625, uint32_t(1)); }); }); Value ok2_100172 = ({ const Value t251626 = l_100171; ({ const Value t251627[] = {fits3_100162}; invoke(t251626, NM(52), SITE(164423), t251627, uint32_t(1)); }); }); double rest5_100173 = ({ Value t251628 = lengthOf(l_100171, SITE(164424)); (num(t251628) - num(lengthOf(ok2_100172, SITE(164425)))); });
if (truthy(lengthOf(l_100171, SITE(164426)))) {
(void)({ const Value t251629 = g_100158; ({ const Value t251630[] = {made(SHAPE(708), {day17_100170, (truthy(lengthOf(ok2_100172, SITE(164428))) ? (truthy(({ const double t251631 = rest5_100173; !truthy(t251631) ? Value(t251631) : Value(equal(day17_100170, TX(2961))); })) ? glue({Value(rest5_100173), TX(15720)}) : TX(2)) : (truthy(lengthOf(refs_100161, SITE(164427))) ? TX(15721) : TX(15722))), ({ const Value t251632 = ok2_100172; ({ const Value t251633[] = {Value(function(w18275, "", 1, {s2_100157, refs_100161}, 2))}; invoke(t251632, NM(16), SITE(164429), t251633, uint32_t(1)); }); })})}; invoke(t251629, NM(2), SITE(164430), t251630, uint32_t(1)); }); });
} else {
(void)({ const Value t251634 = g_100158; ({ const Value t251635[] = {made(SHAPE(708), {day17_100170, TX(15723), Value(array())})}; invoke(t251634, NM(2), SITE(164431), t251635, uint32_t(1)); }); });
}
}
}
(void)({ const Value t251636 = g_100158; ({ const Value t251637[] = {made(SHAPE(708), {TX(2850), glue({get(s2_100157, NM(1957), SITE(164432)), TX(15611)}), ({ Arr* t251638 = array(5); t251638->push(({ const Value t251639[] = {TX(15724), listed({TX(4889)}), made(SHAPE(2489), {({ const Value t251640[] = {s2_100157}; call(G.shiftPay_4712, undefined, t251640, uint32_t(1)); }), add((truthy(get(s2_100157, NM(2025), SITE(164433))) ? TX(2) : TX(15725)), TX(15726)), Value(1.0), (less(get(s2_100157, NM(2023), SITE(164434)), Value(3.0), 3) ? TX(15727) : TX(2))})}; call(G.ch_4856, undefined, t251639, uint32_t(3)); })); spread(t251638, ({ const Value t251643 = ({ const Value t251641 = get(s2_100157, NM(1391), SITE(164435)); ({ const Value t251642[] = {Value(function(w18279, "", 1, {}, 2))}; invoke(t251641, NM(52), SITE(164436), t251642, uint32_t(1)); }); }); ({ const Value t251644[] = {Value(function(w18280, "", 1, {}, 2))}; invoke(t251643, NM(16), SITE(164437), t251644, uint32_t(1)); }); })); spread(t251638, ({ const Value t251647 = ({ const Value t251645 = get(s2_100157, NM(1391), SITE(164438)); ({ const Value t251646[] = {Value(function(w18281, "", 1, {s2_100157}, 2))}; invoke(t251645, NM(52), SITE(164439), t251646, uint32_t(1)); }); }); ({ const Value t251648[] = {Value(function(w18282, "", 1, {}, 2))}; invoke(t251647, NM(16), SITE(164440), t251648, uint32_t(1)); }); })); spread(t251638, ({ const Value t251651 = ({ const Value t251649 = get(s2_100157, NM(1391), SITE(164441)); ({ const Value t251650[] = {Value(function(w18283, "", 1, {s2_100157}, 2))}; invoke(t251649, NM(52), SITE(164442), t251650, uint32_t(1)); }); }); ({ const Value t251652[] = {Value(function(w18284, "", 1, {}, 2))}; invoke(t251651, NM(16), SITE(164443), t251652, uint32_t(1)); }); })); spread(t251638, (truthy(({ const Value t251667 = lengthOf(get(s2_100157, NM(412), SITE(164462)), SITE(164463)); truthy(t251667) ? t251667 : ({ const Value t251665 = get(s2_100157, NM(1391), SITE(164464)); ({ const Value t251666[] = {Value(function(w18285, "", 1, {}, 2))}; invoke(t251665, NM(55), SITE(164465), t251666, uint32_t(1)); }); }); })) ? listed({({ const Value t251653[] = {(truthy(lengthOf(get(s2_100157, NM(412), SITE(164445)), SITE(164446))) ? ({ const Value t251654[] = {element(get(s2_100157, NM(412), SITE(164444)), 0.0)}; call(G.jobName_4760, undefined, t251654, uint32_t(1)); }) : TX(15728)), listed({TX(2787)}), ({ Obj* t251655 = object(4); copyInto(t251655, (truthy(lengthOf(get(s2_100157, NM(412), SITE(164449)), SITE(164450))) ? made(SHAPE(2481), {get(element(get(s2_100157, NM(412), SITE(164447)), 0.0), NM(863), SITE(164448))}) : Value(object()))); t251655->put(NM(476), (less(lengthOf(get(s2_100157, NM(412), SITE(164459)), SITE(164460)), Value(1.0), 1) ? glue({TX(15729), ({ const Value t251656[] = {({ const Value t251657[] = {element(get(s2_100157, NM(412), SITE(164451)), 1.0)}; call(G.jobName_4760, undefined, t251657, uint32_t(1)); })}; call(G.low6_4674, undefined, t251656, uint32_t(1)); }), TX(2680), ({ const Value t251658[] = {get(element(get(s2_100157, NM(412), SITE(164452)), 1.0), NM(863), SITE(164453))}; call(G.money_4599, undefined, t251658, uint32_t(1)); }), TX(2801)}) : (truthy(lengthOf(get(s2_100157, NM(412), SITE(164457)), SITE(164458))) ? TX(15730) : glue({TX(15731), ({ const Value t251659[] = {({ Value t251661; t251661 = ({ const Value t251664 = ({ const Value t251662 = get(s2_100157, NM(1391), SITE(164454)); ({ const Value t251663[] = {Value(function(w18286, "", 1, {}, 2))}; invoke(t251662, NM(355), SITE(164455), t251663, uint32_t(1)); }); }); if (t251664.none()) goto L251660; get(t251664, NM(110), SITE(164456)); }); L251660: t251661; })}; call(G.ride4_4625, undefined, t251659, uint32_t(1)); }), TX(2801)})))); t251655->put(NM(1957), Value(1.0)); t251655->put(NM(854), (truthy(get(s2_100157, NM(1957), SITE(164461))) ? TX(2) : TX(2925))); Value{t251655}; })}; call(G.go_4857, undefined, t251653, uint32_t(3)); })}) : Value(array()))); Value{t251638}; })})}; invoke(t251636, NM(2), SITE(164466), t251637, uint32_t(1)); }); });
for (Walk t251668(get(s2_100157, NM(1927), SITE(164467))); t251668.next();) { Value p_100187 = t251668.now();
(void)({ const Value t251669 = g_100158; ({ const Value t251670[] = {made(SHAPE(708), {({ const Value t251671[] = {get(p_100187, NM(1505), SITE(164468))}; call(G.cap3_4673, undefined, t251671, uint32_t(1)); }), glue({get(p_100187, NM(37), SITE(164469)), TX(2762), get(p_100187, NM(939), SITE(164470)), TX(2744), get(p_100187, NM(1371), SITE(164471)), TX(15732), get(p_100187, NM(871), SITE(164472)), TX(2762), ({ const Value t251672[] = {Value(({ Value t251673 = get(p_100187, NM(863), SITE(164473)); (num(t251673) - num(get(p_100187, NM(635), SITE(164474)))); }))}; call(G.money_4599, undefined, t251672, uint32_t(1)); }), TX(2801)}), Value(array())})}; invoke(t251669, NM(2), SITE(164475), t251670, uint32_t(1)); }); });
}
(void)({ const Value t251674 = g_100158; ({ const Value t251675[] = {made(SHAPE(705), {TX(2), listed({({ const Value t251676[] = {(({ Value t251677 = get(s2_100157, NM(1900), SITE(164476)); less(t251677, Value(G.WEEKS_4593), 3); }) ? TX(3629) : TX(3630)), listed({TX(2892)}), ({ Obj* t251678 = object(3); t251678->put(NM(476), ({ const Value t251684 = ({ const Value t251682 = listed({(!truthy(get(s2_100157, NM(2025), SITE(164477))) ? TX(15733) : TX(2)), ({ const Value t251680 = ({ const Value t251679[] = {s2_100157}; call(G.weekText_4799, undefined, t251679, uint32_t(1)); }); ({ const Value t251681[] = {TX(2680)}; invoke(t251680, NM(17), SITE(164478), t251681, uint32_t(1)); }); })}); ({ const Value t251683[] = {global(NM(501), SITE(164479))}; invoke(t251682, NM(52), SITE(164480), t251683, uint32_t(1)); }); }); ({ const Value t251685[] = {TX(197)}; invoke(t251684, NM(17), SITE(164481), t251685, uint32_t(1)); }); })); t251678->put(NM(1961), Value(true)); copyInto(t251678, ({ const Value t251686[] = {({ const Value t251687[] = {({ const Value t251689 = ({ const Value t251688[] = {s2_100157}; call(G.weekSum_4798, undefined, t251688, uint32_t(1)); }); ({ const Value t251690[] = {Value(function(w18287, "", 1, {}, 2))}; invoke(t251689, NM(16), SITE(164482), t251690, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t251687, uint32_t(1)); })}; call(G.net3_4800, undefined, t251686, uint32_t(1)); })); Value{t251678}; })}; call(G.ch_4856, undefined, t251676, uint32_t(3)); })})})}; invoke(t251674, NM(2), SITE(164483), t251675, uint32_t(1)); }); });
return made(SHAPE(2490), {TX(2892), ({ const Value t251691[] = {get(s2_100157, NM(2046), SITE(164484))}; call(G.movesText_4679, undefined, t251691, uint32_t(1)); }), glue({TX(3599), get(s2_100157, NM(395), SITE(164485)), TX(15681), get(s2_100157, NM(1900), SITE(164486)), TX(2744), Value(G.WEEKS_4593)}), ({ const Value t251697 = ({ Value t251693; t251693 = ({ const Value t251696 = ({ const Value t251694 = get(s2_100157, NM(2035), SITE(164487)); ({ const Value t251695[] = {Value((-1.0))}; invoke(t251694, NM(53), SITE(164488), t251695, uint32_t(1)); }); }); if (t251696.none()) goto L251692; get(t251696, NM(122), SITE(164489)); }); L251692: t251693; }); truthy(t251697) ? t251697 : TX(2); }), g_100158, G.SCREENS_4859});
}
// event 155622
Value w18288(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100189 = c[0]; Value key7_100190 = c[1]; 
Value q2_100191 = f5076(s2_100189, key7_100190);
if (!truthy(q2_100191)) {
return ({ const Value t251739 = G.V2_4864; ({ const Value t251740[] = {s2_100189}; invoke(t251739, NM(1900), SITE(164549), t251740, uint32_t(1)); }); });
}
Value refs_100192 = ({ const Value t251741[] = {s2_100189}; call(G.refsOf_4851, undefined, t251741, uint32_t(1)); }); Value g_100193 = Value(array());
if (truthy(get(q2_100191, NM(910), SITE(164550)))) {
(void)({ const Value t251742 = g_100193; ({ const Value t251743[] = {made(SHAPE(2496), {get(q2_100191, NM(910), SITE(164551)), TX(2), listed({({ const Value t251744[] = {glue({TX(15745), ({ const Value t251745[] = {get(q2_100191, NM(910), SITE(164552))}; call(G.carName_4616, undefined, t251745, uint32_t(1)); })}), listed({TX(15746), key7_100190, TX(3315)}), made(SHAPE(2497), {TX(15747), Value(true)})}; call(G.ch_4856, undefined, t251744, uint32_t(3)); })})})}; invoke(t251742, NM(2), SITE(164553), t251743, uint32_t(1)); }); });
}
if (truthy(get(q2_100191, NM(236), SITE(164554)))) {
{
Value r_100194 = ({ Value t251746 = G.RIVALS_4663; element(t251746, get(get(q2_100191, NM(236), SITE(164555)), NM(1756), SITE(164556))); }); Value m3_100195 = ({ Value t251747 = get(s2_100189, NM(1950), SITE(164557)); element(t251747, get(get(q2_100191, NM(236), SITE(164558)), NM(1756), SITE(164559))); }); double k_100196 = num(element(({ const Value t251748 = key7_100190; ({ const Value t251749[] = {TX(115)}; invoke(t251748, NM(20), SITE(164560), t251749, uint32_t(1)); }); }), 1.0));
(void)({ const Value t251750 = g_100193; ({ const Value t251751[] = {made(SHAPE(2498), {get(r_100194, NM(115), SITE(164561)), glue({get(r_100194, NM(115), SITE(164562)), TX(2680), ({ const Value t251752[] = {get(r_100194, NM(110), SITE(164563))}; call(G.carName_4616, undefined, t251752, uint32_t(1)); })}), glue({get(r_100194, NM(48), SITE(164564)), TX(15748), ({ const Value t251753[] = {r_100194}; call(G.his_4672, undefined, t251753, uint32_t(1)); }), TX(197), ({ const Value t251754[] = {get(r_100194, NM(110), SITE(164565))}; call(G.ride4_4625, undefined, t251754, uint32_t(1)); }), TX(15598), ({ const Value t251755[] = {get(get(q2_100191, NM(236), SITE(164566)), NM(2087), SITE(164567))}; call(G.sec5_4601, undefined, t251755, uint32_t(1)); }), TX(15749), (truthy(get(m3_100195, NM(1125), SITE(164577))) ? glue({TX(15750), ({ const Value t251756[] = {(({ Value t251762 = get(m3_100195, NM(1125), SITE(164574)); less(t251762, Value((num(element(get(({ Value t251761 = G.T3_4615; element(t251761, get(r_100194, NM(110), SITE(164575))); }), NM(1860), SITE(164576)), 0.0)) * 1.3)), 1); }) ? Value(({ double t251760 = ({ Value t251758 = get(m3_100195, NM(1125), SITE(164568)); (num(t251758) * num(element(get(({ Value t251757 = G.T3_4615; element(t251757, get(r_100194, NM(110), SITE(164569))); }), NM(1860), SITE(164570)), 0.0))); }); (t251760 / num(element(get(({ Value t251759 = G.T3_4615; element(t251759, get(r_100194, NM(110), SITE(164571))); }), NM(1860), SITE(164572)), 2.0))); })) : get(m3_100195, NM(1125), SITE(164573)))}; call(G.sec5_4601, undefined, t251756, uint32_t(1)); }), TX(2801)}) : TX(2)), TX(197), (truthy(({ Value t251763 = get(m3_100195, NM(4), SITE(164581)); add(t251763, get(m3_100195, NM(183), SITE(164582))); })) ? glue({TX(15751), get(m3_100195, NM(183), SITE(164578)), TX(2680), (equal(get(r_100194, NM(3875), SITE(164579)), TX(1346)) ? TX(15341) : TX(15342)), TX(197), get(m3_100195, NM(4), SITE(164580)), TX(2801)}) : TX(15752)), (truthy(get(m3_100195, NM(2044), SITE(164586))) ? add(({ Value t251769 = add(add(TX(197), ({ const Value t251764[] = {({ const Value t251765[] = {r_100194}; call(G.he_4671, undefined, t251765, uint32_t(1)); })}; call(G.cap3_4673, undefined, t251764, uint32_t(1)); })), TX(15753)); add(t251769, ({ const Value t251766[] = {Value(({ Value t251768 = element(get(({ Value t251767 = G.T3_4615; element(t251767, get(r_100194, NM(110), SITE(164583))); }), NM(1860), SITE(164584)), 0.0); (num(t251768) * num(get(r_100194, NM(854), SITE(164585)))); }))}; call(G.sec5_4601, undefined, t251766, uint32_t(1)); })); }), TX(2801)) : TX(2)), (truthy(get(get(q2_100191, NM(236), SITE(164589)), NM(1186), SITE(164590))) ? add(add(TX(15754), get(get(q2_100191, NM(236), SITE(164587)), NM(1186), SITE(164588))), TX(15755)) : TX(2))}), get(r_100194, NM(110), SITE(164591)), ({ Arr* t251770 = array(3); t251770->push(({ const Value t251771[] = {TX(15756), listed({TX(14531), Value(k_100196), TX(2750)}), made(SHAPE(718), {TX(15757), (less(get(get(q2_100191, NM(236), SITE(164592)), NM(1963), SITE(164593)), Value(2.0), 3) ? TX(15758) : TX(2))})}; call(G.ch_4856, undefined, t251771, uint32_t(3)); })); spread(t251770, (truthy(get(get(q2_100191, NM(236), SITE(164599)), NM(808), SITE(164600))) ? Value(array()) : listed({({ const Value t251772[] = {TX(15759), listed({TX(14531), Value(k_100196), TX(15760)}), made(SHAPE(787), {(less(get(get(q2_100191, NM(236), SITE(164597)), NM(1963), SITE(164598)), Value(2.0), 3) ? TX(15758) : (({ double t251773 = (num(get(get(q2_100191, NM(236), SITE(164594)), NM(2066), SITE(164595))) * 2.0); less(Value(t251773), get(m3_100195, NM(2018), SITE(164596)), 1); }) ? TX(15621) : TX(2)))})}; call(G.ch_4856, undefined, t251772, uint32_t(3)); })}))); t251770->push(({ const Value t251774[] = {TX(15761), listed({TX(2783), Value(k_100196)})}; call(G.ch_4856, undefined, t251774, uint32_t(2)); })); Value{t251770}; })})}; invoke(t251750, NM(2), SITE(164601), t251751, uint32_t(1)); }); });
}
}
for (Walk t251775((truthy(get(q2_100191, NM(910), SITE(164602))) ? Value(array()) : refs_100192)); t251775.next();) { Value ref_100197 = t251775.now();
{
Value m3_100198 = f5084(s2_100189, key7_100190, ref_100197);
if (truthy(({ const bool t251778 = !truthy(get(m3_100198, NM(930), SITE(164603))); t251778 ? Value(t251778) : ({ const Value t251776 = regex(TX(15762), ""); ({ const Value t251777[] = {get(m3_100198, NM(854), SITE(164604))}; invoke(t251776, NM(210), SITE(164605), t251777, uint32_t(1)); }); }); }))) {
continue;
}
Value c2_100199 = get(m3_100198, NM(930), SITE(164606)); bool own__100200 = (!truthy(get(c2_100199, NM(1951), SITE(164607))) && !truthy(get(m3_100198, NM(1847), SITE(164608)))); Value txt_100201 = glue({(truthy(get(m3_100198, NM(1847), SITE(164614))) ? glue({get(({ Value t251779 = G.RIVALS_4663; element(t251779, get(get(m3_100198, NM(1847), SITE(164609)), NM(1756), SITE(164610))); }), NM(115), SITE(164611)), TX(15763), ({ const Value t251780[] = {get(get(m3_100198, NM(1847), SITE(164612)), NM(2027), SITE(164613))}; call(G.money_4599, undefined, t251780, uint32_t(1)); }), TX(15764)}) : TX(2)), (equal(get(q2_100191, NM(56), SITE(164616)), TX(3226)) ? ({ const Value t251781[] = {s2_100189, c2_100199, get(q2_100191, NM(1337), SITE(164615))}; call(G.hopeOf_4849, undefined, t251781, uint32_t(3)); }) : TX(2)), TX(15765), ({ const Value t251782[] = {({ const Value t251783[] = {c2_100199, get(q2_100191, NM(1337), SITE(164617)), get(q2_100191, NM(364), SITE(164618))}; call(G.expected_4707, undefined, t251783, uint32_t(3)); })}; call(G.sec5_4601, undefined, t251782, uint32_t(1)); }), TX(2683), ({ Value t251785 = made(SHAPE(2499), {TX(2), TX(15766), TX(15767), TX(15768)}); element(t251785, ({ const Value t251784[] = {c2_100199, get(q2_100191, NM(1337), SITE(164619)), get(q2_100191, NM(364), SITE(164620))}; call(G.basis_4709, undefined, t251784, uint32_t(3)); })); }), TX(15769), ({ const Value t251786[] = {get(c2_100199, NM(1839), SITE(164621))}; call(G.cond_4855, undefined, t251786, uint32_t(1)); }), TX(2680), ({ const Value t251788 = ({ const Value t251787[] = {get(c2_100199, NM(110), SITE(164622)), get(get(c2_100199, NM(1695), SITE(164623)), NM(56), SITE(164624))}; call(G.tyreName_4630, undefined, t251787, uint32_t(2)); }); invoke(t251788, NM(1979), SITE(164625), nullptr, uint32_t(0)); }), TX(15770), Value(Jround(num(get(get(c2_100199, NM(1695), SITE(164626)), NM(12), SITE(164627))))), TX(15771), (truthy(({ const Value t251790 = get(q2_100191, NM(236), SITE(164632)); !truthy(t251790) ? t251790 : get(get(q2_100191, NM(236), SITE(164633)), NM(932), SITE(164634)); })) ? glue({TX(197), (less(get(get(q2_100191, NM(236), SITE(164628)), NM(932), SITE(164629)), Value(0.0), 1) ? TX(15772) : TX(15773)), TX(197), ({ const Value t251789[] = {Value(std::fabs(num(get(get(q2_100191, NM(236), SITE(164630)), NM(932), SITE(164631)))))}; call(G.sec5_4601, undefined, t251789, uint32_t(1)); }), TX(3249)}) : TX(2))}); Value ch__100202 = Value(array());
Value fee_100203 = (truthy(get(m3_100198, NM(1847), SITE(164636))) ? Value(0.0) : get(m3_100198, NM(2095), SITE(164635))); Value r_100204 = Value(toStr(ref_100197));
if (!truthy(get(m3_100198, NM(2096), SITE(164637)))) {
(void)({ const Value t251791 = ch__100202; ({ const Value t251792[] = {({ const Value t251793[] = {(truthy(({ const bool t251794 = equal(get(q2_100191, NM(263), SITE(164638)), TX(2962)); !t251794 ? Value(t251794) : get(q2_100191, NM(236), SITE(164639)); })) ? TX(15774) : TX(13949)), listed({TX(15746), key7_100190, r_100204}), made(SHAPE(2500), {fee_100203, get(m3_100198, NM(854), SITE(164640)), Value((equal(get(q2_100191, NM(263), SITE(164641)), TX(2962)) ? 1.0 : 0.0)), Value(true), (truthy(get(q2_100191, NM(236), SITE(164647))) ? (truthy(get(get(q2_100191, NM(236), SITE(164644)), NM(808), SITE(164645))) ? TX(15775) : glue({TX(15776), ({ const Value t251795[] = {get(get(q2_100191, NM(236), SITE(164642)), NM(2066), SITE(164643))}; call(G.money_4599, undefined, t251795, uint32_t(1)); }), TX(2801)})) : ({ const Value t251796[] = {get(m3_100198, NM(531), SITE(164646))}; call(G.partsText_4820, undefined, t251796, uint32_t(1)); }))})}; call(G.ch_4856, undefined, t251793, uint32_t(3)); })}; invoke(t251791, NM(2), SITE(164648), t251792, uint32_t(1)); }); });
}
if ((((own__100200 && !truthy(get(q2_100191, NM(236), SITE(164649)))) && !equal(get(q2_100191, NM(56), SITE(164650)), TX(3228))) && !truthy(({ const Value t251797 = regex(TX(15777), ""); ({ const Value t251798[] = {get(m3_100198, NM(854), SITE(164651))}; invoke(t251797, NM(210), SITE(164652), t251798, uint32_t(1)); }); })))) {
(void)({ const Value t251799 = ch__100202; ({ const Value t251800[] = {({ const Value t251801[] = {TX(15778), listed({TX(15746), key7_100190, r_100204, Value(1.0)}), made(SHAPE(2501), {add(fee_100203, ({ const Value t251802[] = {s2_100189, c2_100199}; call(G.premiumOf_4811, undefined, t251802, uint32_t(2)); })), get(m3_100198, NM(2096), SITE(164653)), ({ const Value t251805 = get(m3_100198, NM(854), SITE(164654)); truthy(t251805) ? t251805 : (({ Value t251804 = get(s2_100189, NM(2029), SITE(164655)); less(t251804, ({ const Value t251803[] = {s2_100189}; call(G.stamp2_4713, undefined, t251803, uint32_t(1)); }), 1); }) ? TX(3313) : TX(2)); }), glue({({ const Value t251806[] = {({ Arr* t251807 = array(2); spread(t251807, get(m3_100198, NM(531), SITE(164656))); t251807->push(listed({TX(15779), ({ const Value t251808[] = {s2_100189, c2_100199}; call(G.premiumOf_4811, undefined, t251808, uint32_t(2)); })})); Value{t251807}; })}; call(G.partsText_4820, undefined, t251806, uint32_t(1)); }), TX(2762), (truthy(get(m3_100198, NM(2096), SITE(164657))) ? TX(15780) : TX(2)), TX(15781), ({ const Value t251809[] = {({ const Value t251810[] = {s2_100189, c2_100199}; call(G.riskOf_4812, undefined, t251810, uint32_t(2)); })}; call(G.money_4599, undefined, t251809, uint32_t(1)); }), TX(15782)})})}; call(G.ch_4856, undefined, t251801, uint32_t(3)); })}; invoke(t251799, NM(2), SITE(164658), t251800, uint32_t(1)); }); });
}
for (Walk t251811((truthy(({ const Value t251812 = regex(TX(3657), ""); ({ const Value t251813[] = {get(m3_100198, NM(854), SITE(164660))}; invoke(t251812, NM(210), SITE(164661), t251813, uint32_t(1)); }); })) ? get(m3_100198, NM(1887), SITE(164659)) : Value(array()))); t251811.next();) { Value k_100205 = t251811.now();
(void)({ const Value t251814 = ch__100202; ({ const Value t251815[] = {({ const Value t251816[] = {get(element(G.GEAR_4715, k_100205), NM(64), SITE(164662)), listed({TX(2630), k_100205, get(c2_100199, NM(49), SITE(164663))}), made(SHAPE(2502), {get(element(G.GEAR_4715, k_100205), NM(477), SITE(164664)), ({ const Value t251817 = get(element(G.GEAR_4715, k_100205), NM(1957), SITE(164665)); truthy(t251817) ? t251817 : Value(0.0); }), glue({TX(15783), get(element(G.GEAR_4715, k_100205), NM(2054), SITE(164666)), TX(2801)})})}; call(G.ch_4856, undefined, t251816, uint32_t(3)); })}; invoke(t251814, NM(2), SITE(164667), t251815, uint32_t(1)); }); });
}
(void)({ const Value t251818 = g_100193; ({ const Value t251819[] = {made(SHAPE(2503), {get(c2_100199, NM(110), SITE(164668)), ({ const Value t251820[] = {c2_100199}; call(G.coatOf_4689, undefined, t251820, uint32_t(1)); }), get(c2_100199, NM(49), SITE(164669)), (truthy(get(m3_100198, NM(854), SITE(164671))) ? Value((-1.0)) : (truthy(get(m3_100198, NM(1847), SITE(164670))) ? Value(0.0) : ({ const Value t251821[] = {c2_100199, q2_100191}; call(G.suits2_4850, undefined, t251821, uint32_t(2)); }))), (truthy(get(m3_100198, NM(1847), SITE(164679))) ? glue({get(({ Value t251822 = G.RIVALS_4663; element(t251822, get(get(m3_100198, NM(1847), SITE(164672)), NM(1756), SITE(164673))); }), NM(115), SITE(164674)), TX(3081), ({ const Value t251823[] = {get(c2_100199, NM(110), SITE(164675))}; call(G.carName_4616, undefined, t251823, uint32_t(1)); })}) : (truthy(get(c2_100199, NM(1951), SITE(164678))) ? glue({({ const Value t251824[] = {get(c2_100199, NM(110), SITE(164676))}; call(G.carName_4616, undefined, t251824, uint32_t(1)); }), TX(15784)}) : ({ const Value t251825[] = {get(c2_100199, NM(110), SITE(164677))}; call(G.ours2_4619, undefined, t251825, uint32_t(1)); }))), add(txt_100201, (truthy(({ const Value t251826[] = {s2_100189, q2_100191, c2_100199}; call(G.isThere_4818, undefined, t251826, uint32_t(3)); })) ? TX(15785) : TX(2))), ch__100202})}; invoke(t251818, NM(2), SITE(164680), t251819, uint32_t(1)); }); });
}
}
(void)({ const Value t251827 = g_100193; ({ const Value t251828[] = {Value(function(w18289, "", 2, {}, 2))}; invoke(t251827, NM(67), SITE(164681), t251828, uint32_t(1)); }); });
if (truthy(get(q2_100191, NM(1447), SITE(164682)))) {
{
for (Walk t251829(get(s2_100189, NM(1391), SITE(164683))); t251829.next();) { Value c2_100208 = t251829.now();
if (truthy(({ const Value t251834 = ({ const Value t251832 = ({ const Value t251830[] = {get(c2_100208, NM(110), SITE(164684))}; call(G.roadable_4686, undefined, t251830, uint32_t(1)); }); !truthy(t251832) ? t251832 : ({ const Value t251831[] = {s2_100189, c2_100208}; call(G.ready6_4711, undefined, t251831, uint32_t(2)); }); }); !truthy(t251834) ? t251834 : Value(!truthy(({ const Value t251833[] = {s2_100189, q2_100191, c2_100208}; call(G.isThere_4818, undefined, t251833, uint32_t(3)); }))); }))) {
(void)({ Value t251836; t251836 = ({ const Value t251840 = ({ const Value t251839 = ({ const Value t251837 = g_100193; ({ const Value t251838[] = {Value(function(w18290, "", 1, {c2_100208}, 2))}; invoke(t251837, NM(355), SITE(164685), t251838, uint32_t(1)); }); }); if (t251839.none()) goto L251835; get(t251839, NM(1952), SITE(164686)); }); ({ const Value t251841[] = {made(SHAPE(2504), {TX(15786), get(c2_100208, NM(49), SITE(164687)), get(q2_100191, NM(1447), SITE(164688)), Value(1.0), glue({({ const Value t251842[] = {Value((num(get(q2_100191, NM(1500), SITE(164689))) * 2.0))}; call(G.kms_4854, undefined, t251842, uint32_t(1)); }), TX(15787), ({ const Value t251843[] = {({ const Value t251844[] = {s2_100189, c2_100208, Value((num(get(q2_100191, NM(1500), SITE(164690))) * 2.0)), get(q2_100191, NM(1447), SITE(164691))}; call(G.fuelBill_4753, undefined, t251844, uint32_t(4)); })}; call(G.money_4599, undefined, t251843, uint32_t(1)); }), TX(15788), ({ const Value t251845[] = {Value(6.0)}; call(G.kms_4854, undefined, t251845, uint32_t(1)); }), TX(15789)}), (truthy(get(s2_100189, NM(1957), SITE(164692))) ? TX(2) : TX(2925))})}; invoke(t251840, NM(2), SITE(164693), t251841, uint32_t(1)); }); }); L251835: t251836; });
}
}
}
}
if ((!truthy(lengthOf(g_100193, SITE(164694))) || (!truthy(lengthOf(refs_100192, SITE(164695))) && !truthy(get(q2_100191, NM(910), SITE(164696)))))) {
(void)({ const Value t251846 = g_100193; ({ const Value t251847[] = {made(SHAPE(708), {TX(15790), TX(15791), listed({({ const Value t251848[] = {TX(15792), listed({TX(3634)})}; call(G.go_4857, undefined, t251848, uint32_t(2)); }), ({ const Value t251849[] = {TX(15793), listed({TX(3634)})}; call(G.go_4857, undefined, t251849, uint32_t(2)); })})})}; invoke(t251846, NM(2), SITE(164697), t251847, uint32_t(1)); }); });
}
return made(SHAPE(2505), {TX(3621), get(q2_100191, NM(64), SITE(164698)), get(q2_100191, NM(263), SITE(164699)), ({ const Value t251851 = glue({get(q2_100191, NM(37), SITE(164700)), TX(197), ({ const Value t251850[] = {q2_100191, s2_100189}; call(G.paid_4861, undefined, t251850, uint32_t(2)); })}); invoke(t251851, NM(1056), SITE(164701), nullptr, uint32_t(0)); }), listed({listed({TX(15794), (truthy(get(q2_100191, NM(2017), SITE(164703))) ? ({ const Value t251852[] = {get(q2_100191, NM(2017), SITE(164702))}; call(G.money_4599, undefined, t251852, uint32_t(1)); }) : TX(203))}), listed({TX(3653), ({ const Value t251853[] = {get(s2_100189, NM(885), SITE(164704))}; call(G.money_4599, undefined, t251853, uint32_t(1)); })})}), g_100193});
}
// out 155826
Value w18406(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100422 = c[0]; Value id_100423 = c[1]; Value w_100424 = c[2]; 
Value m3_100425 = element(get(s2_100422, NM(1950), SITE(165741)), id_100423);
if (truthy(m3_100425)) {
(void)({ const double t252924 = ({ Value t252923 = get(m3_100425, NM(924), SITE(165742)); Jmax(num(t252923), num((truthy(w_100424) ? add(add(({ const Value t252921[] = {s2_100422}; call(G.stamp2_4713, undefined, t252921, uint32_t(1)); }), Value(1.0)), w_100424) : Value((({ Value t252922 = get(s2_100422, NM(395), SITE(165743)); (num(t252922) * G.WEEKS_4593); }) + 1.0))))); }); set(m3_100425, NM(924), Value(t252924), SITE(165744)); t252924; });
}
return undefined;
}
// function 156111
Value w18463(const Call& c) { (void)c;     Value p_100578 = c[0]; 
return Value(less(p_100578, Value(0.305), 1));
}
// function 157006
Value w18553(const Call& c) { (void)c;   const Value n3_100753 = c.fn->held_()[0]; const Value p_100760 = c.fn->held_()[1]; const Value paper2_100754 = c.fn->held_()[2];  Value w_100790 = c[0]; Value i_100791 = c[1]; 
if (less(n3_100753, Value((0.5 + (0.2 * num(i_100791)))), 0)) {
return undefined;
}
Value r_100792 = add(get(w_100790, NM(126), SITE(166945)), Value(0.025));
(void)({ const Value t253952 = p_100760; ({ const Value t253953[] = {get(w_100790, NM(7), SITE(166946)), get(w_100790, NM(126), SITE(166947)), Value(function(w18554, "", 1, {r_100792, i_100791, w_100790, paper2_100754}, 2))}; invoke(t253952, NM(431), SITE(166948), t253953, uint32_t(3)); }); });
return undefined;
}
// answer 157426
Value w18622(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer_4994;
}
// mine4 158396
Value w18744(const Call& c) { (void)c;     Value a2_101251 = c[0]; Value more7_101252 = c[1]; 
return ({ Obj* t255063 = object(3); copyInto(t255063, a2_101251); t255063->put(NM(246), ({ const Value t255064 = get(a2_101251, NM(246), SITE(167819)); ({ const Value t255065[] = {Value(function(w18745, "", 1, {}, 2))}; invoke(t255064, NM(16), SITE(167820), t255065, uint32_t(1)); }); })); t255063->put(NM(53), Value(function(w18746, "at", 1, {a2_101251, more7_101252}, 2))); Value{t255063}; });
}
// act 158645
Value w18820(const Call& c) { Globals& G = *now_; (void)c;      
return G.act4_6866;
}
// function 159827
Value w18945(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101641 = c[0]; 
const Value t256194 = c2_101641; needObject(t256194); Value P14_101642 = get(t256194, NM(633), SITE(168614)); Value V3_101643 = get(t256194, NM(2205), SITE(168615)); Value X_101644 = get(t256194, NM(83), SITE(168616)); Value s2_101645 = get(t256194, NM(77), SITE(168617)); Value t_101646 = get(t256194, NM(122), SITE(168618));
if (truthy(({ const Value t256197 = get(s2_101645, NM(3944), SITE(168619)); truthy(t256197) ? t256197 : Value(less(({ const Value t256195[] = {({ const Value t256196 = get(s2_101645, NM(102), SITE(168620)); !t256196.none() ? t256196 : Value(14.0); })}; call(G.dayOf4_4883, undefined, t256195, uint32_t(1)); }), Value(0.5), 1)); }))) {
return undefined;
}
double a2_101647 = (num(t_101646) * 3.1); Value tube7_101648 = ({ const Value t256198[] = {get(P14_101642, NM(200), SITE(168621)), TX(4197)}; call(G.has8_5047, undefined, t256198, uint32_t(2)); }); Value m3_101649 = (truthy(tube7_101648) ? Value((num(get(P14_101642, NM(128), SITE(168622))) - 1.15)) : get(P14_101642, NM(257), SITE(168623)));
(void)({ const Value t256199 = get(c2_101641, NM(221), SITE(168624)); ({ const Value t256200[] = {({ const Value t256201[] = {add(m3_101649, Value(((0.22 * std::sin(a2_101647)) * std::cos((num(t_101646) * 0.7)))))}; call(X_101644, undefined, t256201, uint32_t(1)); }), Value(({ Value t256204 = get(V3_101643, NM(88), SITE(168625)); (num(t256204) - ({ double t256203 = (({ double t256202 = G.HIGH8_5039; (t256202 - (truthy(tube7_101648) ? 0.2 : 0.42)); }) + (0.12 * std::sin((a2_101647 * 1.7)))); (t256203 * num(get(V3_101643, NM(135), SITE(168626)))); })); })), Value(function(w18946, "", 1, {t_101646}, 2))}; invoke(t256199, NM(53), SITE(168627), t256200, uint32_t(3)); }); });
return undefined;
}
// function 160055
Value w18987(const Call& c) { (void)c;   const Value m3_101743 = c.fn->held_()[0];  Value p_101744 = c[0]; 
return ({ const Value t256463 = p_101744; ({ const Value t256464[] = {get(m3_101743, NM(7), SITE(168856)), Value(1.42), Value(function(w18988, "", 1, {}, 2)), Value((-0.05))}; invoke(t256463, NM(431), SITE(168857), t256464, uint32_t(4)); }); });
}
// function 160118
Value w19009(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101795 = c[0]; 
const Value t256624 = c2_101795; needObject(t256624); Value P14_101796 = get(t256624, NM(633), SITE(168971)); Value w_101797 = ({ const Value t256625[] = {TX(2880), get(P14_101796, NM(447), SITE(168972))}; construct(G.Way2_4924, t256625, uint32_t(2)); }); double x_101798 = (num(get(P14_101796, NM(257), SITE(168973))) - 0.1); Value tube7_101799 = ({ const Value t256626[] = {get(P14_101796, NM(200), SITE(168974)), TX(4197)}; call(G.has8_5047, undefined, t256626, uint32_t(2)); });
(void)({ const Value t256633 = ({ const Value t256631 = ({ const Value t256629 = ({ const Value t256627 = w_101797; ({ const Value t256628[] = {TX(61), Value(1.4)}; invoke(t256627, NM(922), SITE(168975), t256628, uint32_t(2)); }); }); ({ const Value t256630[] = {TX(790), Value(0.2)}; invoke(t256629, NM(922), SITE(168976), t256630, uint32_t(2)); }); }); ({ const Value t256632[] = {Value(x_101798), Value(0.9)}; invoke(t256631, NM(918), SITE(168977), t256632, uint32_t(2)); }); }); ({ const Value t256634[] = {Value(1.0)}; invoke(t256633, NM(644), SITE(168978), t256634, uint32_t(1)); }); });
Value t0_101800 = get(w_101797, NM(122), SITE(168979));
(void)({ const Value t256643 = ({ const Value t256641 = ({ const Value t256639 = ({ const Value t256637 = ({ const Value t256635 = w_101797; ({ const Value t256636[] = {TX(790), Value(3.0), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.08), Value(0.56)})})})}; invoke(t256635, NM(922), SITE(168980), t256636, uint32_t(3)); }); }); ({ const Value t256638[] = {TX(61), Value(0.8)}; invoke(t256637, NM(922), SITE(168981), t256638, uint32_t(2)); }); }); ({ const Value t256640[] = {get(P14_101796, NM(447), SITE(168982)), Value(1.0)}; invoke(t256639, NM(918), SITE(168983), t256640, uint32_t(2)); }); }); ({ const Value t256642[] = {TX(816), Value(1.0)}; invoke(t256641, NM(922), SITE(168984), t256642, uint32_t(2)); }); }); invoke(t256643, NM(75), SITE(168985), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101797, NM(122), SITE(168986)), Value(array()), listed({listed({Value(1.2), TX(296), Value(2.0), Value(0.5)}), listed({add(t0_101800, Value(2.5)), TX(296), Value(2.0), Value(0.5)})}), Value(function(w19010, "at", 1, {w_101797, t0_101800, P14_101796}, 2))});
}
// function 160157
Value w19024(const Call& c) { (void)c;      
return Value(1.0);
}
// at 162313
Value w19235(const Call& c) { (void)c;   const double stop2_102393 = num(c.fn->held_()[0]); const Value P14_102387 = c.fn->held_()[1]; const Value w_102392 = c.fn->held_()[2]; const Value r_102389 = c.fn->held_()[3]; const Value G16_102388 = c.fn->held_()[4]; const Value a2_102390 = c.fn->held_()[5]; const Value c2_102386 = c.fn->held_()[6]; const double v_102391 = num(c.fn->held_()[7]);  Value t_102397 = c[0]; 
double back5_102398 = ((({ double t258003 = Jmin((stop2_102393 - 0.5), (num(get(P14_102387, NM(300), SITE(169830))) - 0.9)); (t258003 - num(get(P14_102387, NM(447), SITE(169831)))); }) / 1.9) + 1.9); Value m3_102399 = ({ const Value t258004 = w_102392; ({ const Value t258005[] = {t_102397}; invoke(t258004, NM(53), SITE(169832), t258005, uint32_t(1)); }); }); double x_102400 = (less(t_102397, Value(back5_102398), 0) ? Jmin(num(f19234(t_102397, a2_102390, v_102391)), stop2_102393) : Jmin(stop2_102393, ((num(get(m3_102399, NM(7), SITE(169833))) - 0.1) - num(r_102389)))); bool gone2_102401 = less(t_102397, Value((num(get(w_102392, NM(122), SITE(169834))) - 0.1)), 1);
if ((({ Value t258006 = get(m3_102399, NM(111), SITE(169835)); !equal(t258006, ({ 0.0; undefined; })); }) && less(t_102397, Value(back5_102398), 1))) {
{
(void)({ const double t258007 = (-1.0); set(m3_102399, NM(114), Value(t258007), SITE(169836)); t258007; });
(void)({ const double t258008 = 1.0; set(m3_102399, NM(638), Value(t258008), SITE(169837)); t258008; });
(void)({ const Value t258009 = made(SHAPE(608), {listed({Value(0.42), Value((-0.55))}), listed({Value(0.36), Value((-0.6))}), Value(0.4)}); set(m3_102399, NM(633), t258009, SITE(169838)); t258009; });
}
}
return made(SHAPE(2589), {m3_102399, (gone2_102401 ? Value(array()) : listed({Value(function(w19236, "", 1, {Value(x_102400), r_102389, G16_102388, a2_102390, c2_102386}, 2))}))});
}
// function 162423
Value w19268(const Call& c) { (void)c;   const Value u_102494 = c.fn->held_()[0]; const Value t_102491 = c.fn->held_()[1];  Value p_102495 = c[0]; 
return ({ const Value t258256 = p_102495; ({ const Value t258257[] = {u_102494, Value(0.0), Value(function(w19269, "", 1, {t_102491}, 2))}; invoke(t258256, NM(431), SITE(170038), t258257, uint32_t(3)); }); });
}
// at 162444
Value w19276(const Call& c) { (void)c;   const Value h4_102513 = c.fn->held_()[0]; const Value k_102512 = c.fn->held_()[1];  Value t_102516 = c[0]; 
return made(SHAPE(2590), {({ const Value t258312 = h4_102513; ({ const Value t258313[] = {t_102516}; invoke(t258312, NM(53), SITE(170080), t258313, uint32_t(1)); }); }), listed({({ const Value t258314 = k_102512; ({ const Value t258315[] = {t_102516}; invoke(t258314, NM(53), SITE(170081), t258315, uint32_t(1)); }); })})});
}
// part 162726
Value w19341(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102652 = c[0]; 
return ({ const Value t258657 = get(self, NM(923), SITE(170379)); const Value t258658 = k_102652; Value t258656 = element(t258657, t258658); if (!truthy(t258656)) { t258656 = ({ const Value t258659 = self; ({ const Value t258660[] = {get(self, NM(16), SITE(170380)), element(get(get(self, NM(16), SITE(170381)), NM(531), SITE(170382)), k_102652), k_102652}; invoke(t258659, NM(1042), SITE(170383), t258660, uint32_t(3)); }); }); put(t258657, t258658, t258656); } t258656; });
}
// function 163068
Value w19380(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_102738 = c.fn->held_()[0];  Value k_102763 = c[0]; 
return ({ const Value t259020[] = {({ const Value t259021 = get(s2_102738, NM(3577), SITE(170693)); truthy(t259021) ? t259021 : Value(object()); }), k_102763}; call(G.takes_5204, undefined, t259020, uint32_t(2)); });
}
// function 163421
Value w19421(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_102892 = c[0]; 
return ({ const Value t259535 = p_102892; ({ const Value t259536[] = {add(get(get(self, NM(445), SITE(171218)), NM(447), SITE(171219)), Value(0.4)), Value(1.5), Value(function(w19422, "", 1, {}, 2))}; invoke(t259535, NM(431), SITE(171220), t259536, uint32_t(3)); }); });
}
// dataOf 164421
Value w19610(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103410 = c[0]; Value l_103411 = c[1]; Value coat3_103412 = c[2]; 
return made(SHAPE(2689), {get(l_103411, NM(49), SITE(172764)), get(get(l_103411, NM(930), SITE(172765)), NM(110), SITE(172766)), ({ const Value t261123[] = {get(l_103411, NM(930), SITE(172767))}; call(coat3_103412, undefined, t261123, uint32_t(1)); }), ({ const Value t261124[] = {get(l_103411, NM(100), SITE(172768))}; call(G.sellerOf_4767, undefined, t261124, uint32_t(1)); }), ({ const Value t261125[] = {get(l_103411, NM(930), SITE(172769))}; call(G.marks4_5229, undefined, t261125, uint32_t(1)); }), get(s2_103410, NM(1900), SITE(172770)), ({ double t261126 = ((num(get(s2_103410, NM(395), SITE(172771))) - 1.0) * 20.0); add(Value(t261126), get(s2_103410, NM(1900), SITE(172772))); })});
}
// done 164799
Value w19663(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t261514 = self; invoke(t261514, NM(494), SITE(173071), nullptr, uint32_t(0)); });
}
// frame 164821
Value w19666(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_103541 = c[0]; 
if (truthy(({ const Value t261556 = ({ const bool t261551 = !truthy(get(self, NM(101), SITE(173102))); t261551 ? Value(t261551) : get(global(NM(5), SITE(173103)), NM(952), SITE(173104)); }); truthy(t261556) ? t261556 : ({ Value t261553; t261553 = ({ const Value t261554 = get(self, NM(3526), SITE(173105)); const Value t261555 = get(t261554, NM(2855), SITE(173106)); if (t261555.none()) goto L261552; call(t261555, t261554, nullptr, uint32_t(0)); }); L261552: t261553; }); }))) {
return undefined;
}
Value w_103542 = ({ const Value t261558 = add(({ const Value t261557 = get(self, NM(856), SITE(173107)); truthy(t261557) ? t261557 : Value(0.0); }), dt_103541); set(self, NM(856), t261558, SITE(173108)); t261558; });
if (less(w_103542, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t261559 = 0.0; set(self, NM(856), Value(t261559), SITE(173109)); t261559; });
(void)({ const Value t261560 = get(self, NM(509), SITE(173110)); ({ const Value t261561[] = {w_103542}; invoke(t261560, NM(397), SITE(173111), t261561, uint32_t(1)); }); });
if (truthy(({ const Value t261562 = get(self, NM(101), SITE(173112)); !truthy(t261562) ? t261562 : get(get(self, NM(509), SITE(173113)), NM(336), SITE(173114)); }))) {
(void)({ const Value t261563 = get(self, NM(509), SITE(173115)); invoke(t261563, NM(307), SITE(173116), nullptr, uint32_t(0)); });
}
return undefined;
}
// walkRound 164848
Value w19668(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103545 = c[0]; Value id_103546 = c[1]; 
Value l_103547 = ({ const Value t261567 = get(s2_103545, NM(1729), SITE(173120)); ({ const Value t261568[] = {Value(function(w19669, "", 1, {id_103546}, 2))}; invoke(t261567, NM(355), SITE(173121), t261568, uint32_t(1)); }); });
return (truthy(l_103547) ? made(SHAPE(938), {TX(82), ({ const Value t261569[] = {s2_103545, l_103547, G.coatOf_4689}; call(G.dataOf_5247, undefined, t261569, uint32_t(3)); })}) : null);
}
// topAt 164991
Value w19697(const Call& c) { Globals& G = *now_; (void)c;     Value a2_103658 = c[0]; 
double i_103659 = 0.0;
while ((({ double t261746 = i_103659; (t261746 < (num(lengthOf(G.TOP10_5301, SITE(173200))) - 2.0)); }) && less(element(({ Value t261747 = G.TOP10_5301; element(t261747, (i_103659 + 1.0)); }), 0.0), a2_103658, 0))) {
(i_103659 = (i_103659 + 1.0));
}
const Value t261750 = listOf(listed({({ Value t261748 = G.TOP10_5301; element(t261748, i_103659); }), ({ Value t261749 = G.TOP10_5301; element(t261749, (i_103659 + 1.0)); })})); Value p_103660 = element(t261750, 0.0); Value q2_103661 = element(t261750, 1.0);
return ({ const Value t261751[] = {element(p_103660, 1.0), element(q2_103661, 1.0), ({ const Value t261752[] = {Value(({ double t261754 = (num(a2_103658) - num(element(p_103660, 0.0))); (t261754 / ({ Value t261753 = element(q2_103661, 0.0); (num(t261753) - num(element(p_103660, 0.0))); })); }))}; call(G.clamp46_5280, undefined, t261752, uint32_t(1)); })}; call(G.mix34_5281, undefined, t261751, uint32_t(3)); });
}
// table 166036
Value w19821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263271 = self; needObject(t263271); Value L3_104186 = get(t263271, NM(171), SITE(174325)); Value w_104187 = get(t263271, NM(4), SITE(174326)); Value h4_104188 = get(t263271, NM(182), SITE(174327)); Value pd_104189 = get(t263271, NM(3792), SITE(174328)); double H6_104190 = (num(h4_104188) - num(get(L3_104186, NM(830), SITE(174329)))); Value c2_104191 = ({ const Value t263272 = self; ({ const Value t263273[] = {Value((num(w_104187) * num(pd_104189))), Value(((H6_104190 + 2.0) * num(pd_104189)))}; invoke(t263272, NM(1497), SITE(174330), t263273, uint32_t(2)); }); }); Value x_104192 = ({ const Value t263274 = c2_104191; ({ const Value t263275[] = {TX(19)}; invoke(t263274, NM(41), SITE(174331), t263275, uint32_t(1)); }); }); Value R3_104193 = ({ const Value t263276[] = {Value(11.0)}; call(G.rng8_5343, undefined, t263276, uint32_t(1)); }); double vx_104194 = (num(w_104187) / 2.0); double hz_104195 = ({ Value t263277 = get(L3_104186, NM(2467), SITE(174332)); (num(t263277) - num(get(L3_104186, NM(830), SITE(174333)))); });
(void)({ const Value t263278 = x_104192; ({ const Value t263279[] = {pd_104189, pd_104189}; invoke(t263278, NM(155), SITE(174334), t263279, uint32_t(2)); }); });
(void)({ const Value t263280 = x_104192; ({ const Value t263281[] = {Value(0.0), Value(2.0)}; invoke(t263280, NM(180), SITE(174335), t263281, uint32_t(2)); }); });
(void)({ const Value t263282 = TX(17062); set(x_104192, NM(25), t263282, SITE(174336)); t263282; });
(void)({ const Value t263283 = x_104192; ({ const Value t263284[] = {Value(0.0), Value(0.0), w_104187, Value(H6_104190)}; invoke(t263283, NM(44), SITE(174337), t263284, uint32_t(4)); }); });
double n3_104197 = (truthy(get(self, NM(450), SITE(174338))) ? 15.0 : 9.0); double W8_104198 = ((num(w_104187) * 1.9) / n3_104197);
{ double i_104204 = (-1.0);
for (; (i_104204 <= n3_104197); (i_104204 = (i_104204 + 1.0))) {
{
double a2_104205 = ({ double t263286 = (vx_104194 - (num(w_104187) * 0.95)); (t263286 + (i_104204 * W8_104198)); }); double b_104206 = (a2_104205 + W8_104198);
(void)({ const Value t263287 = x_104192; invoke(t263287, NM(159), SITE(174339), nullptr, uint32_t(0)); });
(void)({ const Value t263288 = x_104192; ({ const Value t263289[] = {Value(f19822(a2_104205, 0.0, vx_104194, hz_104195, H6_104190)), Value(0.0)}; invoke(t263288, NM(166), SITE(174340), t263289, uint32_t(2)); }); });
(void)({ const Value t263290 = x_104192; ({ const Value t263291[] = {Value(f19822(b_104206, 0.0, vx_104194, hz_104195, H6_104190)), Value(0.0)}; invoke(t263290, NM(165), SITE(174341), t263291, uint32_t(2)); }); });
(void)({ const Value t263292 = x_104192; ({ const Value t263293[] = {Value(f19822(b_104206, H6_104190, vx_104194, hz_104195, H6_104190)), Value(H6_104190)}; invoke(t263292, NM(165), SITE(174342), t263293, uint32_t(2)); }); });
(void)({ const Value t263294 = x_104192; ({ const Value t263295[] = {Value(f19822(a2_104205, H6_104190, vx_104194, hz_104195, H6_104190)), Value(H6_104190)}; invoke(t263294, NM(165), SITE(174343), t263295, uint32_t(2)); }); });
(void)({ const Value t263296 = x_104192; invoke(t263296, NM(164), SITE(174344), nullptr, uint32_t(0)); });
(void)({ const Value t263299 = glue({TX(85), (less(call(R3_104193, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17063) : TX(17064)), TX(1), ({ const Value t263297 = Value((0.05 + (0.16 * num(call(R3_104193, undefined, nullptr, uint32_t(0)))))); ({ const Value t263298[] = {Value(3.0)}; invoke(t263297, NM(174), SITE(174345), t263298, uint32_t(1)); }); }), TX(21)}); set(x_104192, NM(25), t263299, SITE(174346)); t263299; });
(void)({ const Value t263300 = x_104192; invoke(t263300, NM(161), SITE(174347), nullptr, uint32_t(0)); });
{ double g_104207 = 0.0;
for (; (g_104207 < 9.0); (g_104207 = (g_104207 + 1.0))) {
{
double u_104208 = (a2_104205 + (W8_104198 * num(call(R3_104193, undefined, nullptr, uint32_t(0))))); double y12_104209 = ((H6_104190 * num(call(R3_104193, undefined, nullptr, uint32_t(0)))) * 0.8); double y2_104210 = (y12_104209 + (H6_104190 * (0.15 + (0.4 * num(call(R3_104193, undefined, nullptr, uint32_t(0))))))); double s2_104211 = ((W8_104198 * 0.05) * (num(call(R3_104193, undefined, nullptr, uint32_t(0))) - 0.5));
(void)({ const Value t263304 = glue({TX(17065), ({ const Value t263302 = Value((0.1 + (0.18 * num(call(R3_104193, undefined, nullptr, uint32_t(0)))))); ({ const Value t263303[] = {Value(3.0)}; invoke(t263302, NM(174), SITE(174348), t263303, uint32_t(1)); }); }), TX(21)}); set(x_104192, NM(158), t263304, SITE(174349)); t263304; });
(void)({ const Value t263305 = add(Value(0.7), call(R3_104193, undefined, nullptr, uint32_t(0))); set(x_104192, NM(162), t263305, SITE(174350)); t263305; });
(void)({ const Value t263306 = x_104192; invoke(t263306, NM(159), SITE(174351), nullptr, uint32_t(0)); });
(void)({ const Value t263307 = x_104192; ({ const Value t263308[] = {Value(f19822(u_104208, y12_104209, vx_104194, hz_104195, H6_104190)), Value(y12_104209)}; invoke(t263307, NM(166), SITE(174352), t263308, uint32_t(2)); }); });
(void)({ const Value t263309 = x_104192; ({ const Value t263310[] = {Value(f19822((u_104208 + (s2_104211 * 3.0)), ((y12_104209 + y2_104210) / 2.0), vx_104194, hz_104195, H6_104190)), Value(((y12_104209 + y2_104210) / 2.0)), Value(f19822((u_104208 + s2_104211), y2_104210, vx_104194, hz_104195, H6_104190)), Value(y2_104210)}; invoke(t263309, NM(212), SITE(174353), t263310, uint32_t(4)); }); });
(void)({ const Value t263311 = x_104192; invoke(t263311, NM(163), SITE(174354), nullptr, uint32_t(0)); });
}
} }
if (less(call(R3_104193, undefined, nullptr, uint32_t(0)), Value(0.4), 0)) {
{
double y2_104212 = (H6_104190 * (0.1 + (0.7 * num(call(R3_104193, undefined, nullptr, uint32_t(0)))))); double u_104213 = (a2_104205 + (W8_104198 * (0.3 + (0.4 * num(call(R3_104193, undefined, nullptr, uint32_t(0)))))));
(void)({ const Value t263312 = TX(17066); set(x_104192, NM(25), t263312, SITE(174355)); t263312; });
(void)({ const Value t263313 = x_104192; invoke(t263313, NM(159), SITE(174356), nullptr, uint32_t(0)); });
(void)({ const Value t263314 = x_104192; ({ const Value t263315[] = {Value(f19822(u_104213, y2_104212, vx_104194, hz_104195, H6_104190)), Value(y2_104212), Value(5.0), Value(2.6), Value(0.0), Value(0.0), G.TAU82_5334}; invoke(t263314, NM(160), SITE(174357), t263315, uint32_t(7)); }); });
(void)({ const Value t263316 = x_104192; invoke(t263316, NM(161), SITE(174358), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t263317 = TX(17067); set(x_104192, NM(158), t263317, SITE(174359)); t263317; });
(void)({ const double t263318 = 1.3; set(x_104192, NM(162), Value(t263318), SITE(174360)); t263318; });
(void)({ const Value t263319 = x_104192; invoke(t263319, NM(159), SITE(174361), nullptr, uint32_t(0)); });
(void)({ const Value t263320 = x_104192; ({ const Value t263321[] = {Value(f19822(a2_104205, 0.0, vx_104194, hz_104195, H6_104190)), Value(0.0)}; invoke(t263320, NM(166), SITE(174362), t263321, uint32_t(2)); }); });
(void)({ const Value t263322 = x_104192; ({ const Value t263323[] = {Value(f19822(a2_104205, H6_104190, vx_104194, hz_104195, H6_104190)), Value(H6_104190)}; invoke(t263322, NM(165), SITE(174363), t263323, uint32_t(2)); }); });
(void)({ const Value t263324 = x_104192; invoke(t263324, NM(163), SITE(174364), nullptr, uint32_t(0)); });
}
} }
for (Walk t263325(listed({listed({Value(0.86), Value(0.13), Value(13.0)}), listed({Value(0.2), Value(0.2), Value(11.0)})})); t263325.next();) { const Value t263326 = listOf(t263325.now()); Value a2_104214 = element(t263326, 0.0); Value y2_104215 = element(t263326, 1.0); Value r_104216 = element(t263326, 2.0);
{
(void)({ const Value t263327 = TX(17068); set(x_104192, NM(158), t263327, SITE(174365)); t263327; });
(void)({ const double t263328 = 1.8; set(x_104192, NM(162), Value(t263328), SITE(174366)); t263328; });
(void)({ const Value t263329 = x_104192; invoke(t263329, NM(159), SITE(174367), nullptr, uint32_t(0)); });
(void)({ const Value t263330 = x_104192; ({ const Value t263331[] = {Value((num(w_104187) * num(a2_104214))), Value((H6_104190 * num(y2_104215))), r_104216, Value((num(r_104216) * G.F5_5340)), Value(0.0), Value(0.4), Value(5.6)}; invoke(t263330, NM(160), SITE(174368), t263331, uint32_t(7)); }); });
(void)({ const Value t263332 = x_104192; invoke(t263332, NM(163), SITE(174369), nullptr, uint32_t(0)); });
}
}
Value m3_104199 = ({ const Value t263333 = self; ({ const Value t263334[] = {Value((num(w_104187) / 4.0)), Value((H6_104190 / 4.0))}; invoke(t263333, NM(1497), SITE(174370), t263334, uint32_t(2)); }); }); Value y_104200 = ({ const Value t263335 = m3_104199; ({ const Value t263336[] = {TX(19)}; invoke(t263335, NM(41), SITE(174371), t263336, uint32_t(1)); }); });
(void)({ const Value t263337 = y_104200; ({ const Value t263338[] = {Value(0.25), Value(0.25)}; invoke(t263337, NM(155), SITE(174372), t263338, uint32_t(2)); }); });
(void)({ const Value t263339 = TX(17069); set(y_104200, NM(25), t263339, SITE(174373)); t263339; });
(void)({ const Value t263340 = y_104200; ({ const Value t263341[] = {Value(0.0), Value(0.0), w_104187, Value(H6_104190)}; invoke(t263340, NM(44), SITE(174374), t263341, uint32_t(4)); }); });
(void)({ const Value t263342 = TX(296); set(y_104200, NM(220), t263342, SITE(174375)); t263342; });
double cy_104201 = ({ double t263344 = ({ Value t263343 = get(L3_104186, NM(1057), SITE(174376)); (num(t263343) - num(get(L3_104186, NM(830), SITE(174377)))); }); (t263344 - (truthy(get(self, NM(450), SITE(174378))) ? 4.0 : 12.0)); });
(void)({ double t263345 = (num(w_104187) * 0.5); double t263346 = (num(w_104187) * (truthy(get(self, NM(450), SITE(174379))) ? 0.62 : 0.85)); double t263347 = (H6_104190 * (truthy(get(self, NM(450), SITE(174380))) ? 0.82 : 0.62)); f1760(y_104200, Value(t263345), Value(cy_104201), Value(t263346), Value(t263347), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.82)); });
(void)({ double t263348 = (num(w_104187) * 0.5); double t263349 = (num(w_104187) * 0.42); f1760(y_104200, Value(t263348), Value(cy_104201), Value(t263349), Value((H6_104190 * 0.36)), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.34)); });
(void)({ const Value t263350 = TX(1868); set(x_104192, NM(220), t263350, SITE(174381)); t263350; });
(void)({ const Value t263351 = x_104192; ({ const Value t263352[] = {m3_104199, Value(1.0), Value(1.0), Value((num(get(m3_104199, NM(27), SITE(174382))) - 2.0)), Value((num(get(m3_104199, NM(40), SITE(174383))) - 2.0)), Value(0.0), Value(0.0), w_104187, Value(H6_104190)}; invoke(t263351, NM(46), SITE(174384), t263352, uint32_t(9)); }); });
(void)({ const Value t263353 = TX(97); set(x_104192, NM(220), t263353, SITE(174385)); t263353; });
(void)({ const Value t263354 = TX(17070); set(x_104192, NM(25), t263354, SITE(174386)); t263354; });
(void)({ const Value t263355 = x_104192; ({ const Value t263356[] = {Value(0.0), Value((-2.0)), w_104187, Value(2.0)}; invoke(t263355, NM(44), SITE(174387), t263356, uint32_t(4)); }); });
(void)({ const Value t263357 = TX(17071); set(x_104192, NM(25), t263357, SITE(174388)); t263357; });
(void)({ const Value t263358 = x_104192; ({ const Value t263359[] = {Value(0.0), Value(0.0), w_104187, Value(1.0)}; invoke(t263358, NM(44), SITE(174389), t263359, uint32_t(4)); }); });
return made(SHAPE(570), {c2_104191});
}
// function 166467
Value w19875(const Call& c) { (void)c;   const double w_104452 = num(c.fn->held_()[0]);  Value p_104491 = c[0]; 
(void)({ const Value t264005 = p_104491; ({ const Value t264006[] = {Value((((-w_104452) / 2.0) - 0.016)), Value((-0.04)), Value(0.015), Value(0.012), Value(0.0), TX(17143), Value(0.0062)}; invoke(t264005, NM(216), SITE(174898), t264006, uint32_t(7)); }); });
(void)({ const Value t264007 = p_104491; ({ const Value t264008[] = {Value((((-w_104452) / 2.0) - 0.016)), Value((-0.039)), Value(0.015), Value(0.012), Value(0.0), TX(17144), Value(0.004)}; invoke(t264007, NM(216), SITE(174899), t264008, uint32_t(7)); }); });
return undefined;
}
// count 166668
Value w19908(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 166906
Value w19936(const Call& c) { (void)c;   const Value w_104698 = c.fn->held_()[0]; const Value h4_104699 = c.fn->held_()[1];  Value p2_104701 = c[0]; 
return ({ const Value t264521 = p2_104701; ({ const Value t264522[] = {Value(((-num(w_104698)) / 2.0)), Value((-num(h4_104699))), w_104698, h4_104699, TX(17200), Value(0.0)}; invoke(t264521, NM(126), SITE(175305), t264522, uint32_t(6)); }); });
}
// function 167977
Value w20092(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105315 = c[0]; 
(void)({ const Value t265961 = p2_105315; ({ const Value t265962[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.07), TX(17354), G.INK20_5408, Value(0.003)}; invoke(t265961, NM(216), SITE(176042), t265962, uint32_t(7)); }); });
(void)({ const Value t265963 = p2_105315; ({ const Value t265964[] = {Value(0.0), Value(0.004), Value(0.082), Value(0.056), TX(17372), Value(0.0)}; invoke(t265963, NM(216), SITE(176043), t265964, uint32_t(6)); }); });
for (Walk t265965(listed({listed({Value((-0.03)), Value(0.01), TX(4282)}), listed({Value(0.02), Value((-0.012)), TX(17373)}), listed({Value(0.035), Value(0.02), TX(17374)})})); t265965.next();) { const Value t265966 = listOf(t265965.now()); Value a2_105316 = element(t265966, 0.0); Value b_105317 = element(t265966, 1.0); Value c2_105318 = element(t265966, 2.0);
(void)({ const Value t265967 = p2_105315; ({ const Value t265968[] = {a2_105316, b_105317, Value(0.017), c2_105318, G.INK20_5408, Value(0.002)}; invoke(t265967, NM(112), SITE(176044), t265968, uint32_t(6)); }); });
}
return undefined;
}
// function 168257
Value w20134(const Call& c) { Globals& G = *now_; (void)c;   Box* i_105432 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_105433 = c[0]; 
return ({ const Value t266310[] = {p3_105433, Value((0.2 + (0.035 * num(i_105432->v))))}; call(G.spanner_1527, undefined, t266310, uint32_t(2)); });
}
// function 168318
Value w20148(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105454 = c[0]; 
(void)({ const Value t266401 = p2_105454; ({ const Value t266402[] = {Value((-0.2)), Value(0.0), Value(0.42), Value(0.36), TX(17381), G.INK20_5408, Value(0.01)}; invoke(t266401, NM(126), SITE(176220), t266402, uint32_t(7)); }); });
(void)({ const Value t266403 = p2_105454; ({ const Value t266404[] = {Value((-0.17)), Value(0.1), Value(0.36), Value(0.04), TX(4111), Value(0.0)}; invoke(t266403, NM(126), SITE(176221), t266404, uint32_t(6)); }); });
return undefined;
}
// pennant 169144
Value w20249(const Call& c) { (void)c;     Value p_105784 = c[0]; Value a2_105785 = c[1]; Value y_105786 = c[2]; Value s2_105787 = c[3]; Value t_105788 = c[4]; 
return ({ const Value t267218 = p_105784; ({ const Value t267219[] = {a2_105785, add(y_105786, Value((5.28 * num(s2_105787)))), Value(function(w20250, "", 1, {t_105788}, 2)), Value(0.0), s2_105787}; invoke(t267218, NM(431), SITE(176629), t267219, uint32_t(5)); }); });
}
// over 169324
Value w20285(const Call& c) { (void)c;     Value p_105923 = c[0]; 
(void)({ const Value t267531 = p_105923; ({ const Value t267532[] = {listed({listed({Value(3.3), Value(5.0)}), listed({Value(3.3), Value(2.72)})}), TX(4480), Value(0.02)}; invoke(t267531, NM(183), SITE(176767), t267532, uint32_t(3)); }); });
(void)({ const Value t267533 = p_105923; ({ const Value t267534[] = {listed({listed({Value(3.05), Value(2.6)}), listed({Value(3.55), Value(2.6)}), listed({Value(3.42), Value(2.75)}), listed({Value(3.18), Value(2.75)})}), TX(1636)}; invoke(t267533, NM(221), SITE(176768), t267534, uint32_t(2)); }); });
(void)({ const Value t267535 = p_105923; ({ const Value t267536[] = {Value(3.3), Value(2.56), Value(0.8), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t267535, NM(314), SITE(176769), t267536, uint32_t(5)); }); });
return undefined;
}
// function 169349
Value w20289(const Call& c) { (void)c;   const Value p_105929 = c.fn->held_()[0]; const Value a2_105935 = c.fn->held_()[1]; const Value y_105936 = c.fn->held_()[2]; const Value q2_105932 = c.fn->held_()[3]; const Value i_105934 = c.fn->held_()[4]; const Value s2_105937 = c.fn->held_()[5];   
return ({ const Value t267565 = p_105929; ({ const Value t267566[] = {a2_105935, y_105936, Value(function(w20290, "", 1, {q2_105932, i_105934}, 2)), Value(0.0), s2_105937}; invoke(t267565, NM(431), SITE(176791), t267566, uint32_t(5)); }); });
}
// martas 169705
Value w20355(const Call& c) { (void)c;      
return made(SHAPE(1041), {Value(6.2), Value(0.5), listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(1.3), Value(1.6), Value(2.0), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4403), Value((-14.0)), Value(0.7)}), listed({Value(3.0), TX(17610), Value((-18.0)), Value(0.1), Value(0.8)})}), Value(function(w20356, "back", 3, {}, 2)), Value(function(w20358, "live", 3, {}, 2))});
}
// garage 169809
Value w20371(const Call& c) { (void)c;     Value q2_106119 = c[0]; 
return made(SHAPE(1036), {Value(8.0), Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), listed({listed({Value(1.4), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(4.2), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(7.0), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(3.0), Value((-0.3)), Value(3.6), Value(0.3), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(1911), Value((-18.0)), Value(0.5)}), listed({Value(2.6), TX(4191), Value((-20.0)), Value(0.9), Value(0.9)})}), Value(function(w20372, "back", 3, {}, 2)), Value(function(w20373, "live", 3, {}, 2)), Value(function(w20377, "over", 3, {}, 2))});
}
// live 170513
Value w20494(const Call& c) { Globals& G = *now_; (void)c;     Value p_106463 = c[0]; Value t_106464 = c[1]; Value q3_106465 = c[2]; 
double y_106466 = ((num(get(q3_106465, NM(200), SITE(177489))) * 0.3) + 0.06);
(void)({ const Value t269123 = p_106463; ({ const Value t269124[] = {Value(0.46), Value(0.3), Value(0.4), Value(0.03)}; invoke(t269123, NM(315), SITE(177490), t269124, uint32_t(4)); }); });
(void)({ const Value t269125 = p_106463; ({ const Value t269126[] = {Value(0.46), Value((y_106466 - 0.085)), Value(0.16), Value(0.02), TX(17892), Value(0.0)}; invoke(t269125, NM(216), SITE(177491), t269126, uint32_t(6)); }); });
(void)({ const Value t269127 = p_106463; ({ const Value t269128[] = {Value(0.46), Value(y_106466), Value(0.095), TX(17876), G.INK21_5463, Value(0.003)}; invoke(t269127, NM(112), SITE(177492), t269128, uint32_t(6)); }); });
(void)({ const Value t269129 = p_106463; ({ const Value t269130[] = {Value(0.46), Value(y_106466), Value(0.072), TX(17877), TX(17878), Value(0.002)}; invoke(t269129, NM(112), SITE(177493), t269130, uint32_t(6)); }); });
(void)({ const Value t269131 = p_106463; ({ const Value t269132[] = {Value(0.46), Value(y_106466), Value(0.02), TX(1661), G.INK21_5463, Value(0.002)}; invoke(t269131, NM(112), SITE(177494), t269132, uint32_t(6)); }); });
(void)({ const Value t269133 = p_106463; ({ const Value t269134[] = {TX(17879), Value(0.46), Value((y_106466 - 0.05)), Value(0.03), TX(17588)}; invoke(t269133, NM(122), SITE(177495), t269134, uint32_t(5)); }); });
(void)({ const Value t269135 = p_106463; ({ const Value t269136[] = {Value(0.54), Value((y_106466 - 0.07)), Value(0.02), Value(0.012), TX(17668), G.INK21_5463, Value(0.001), Value(0.0014)}; invoke(t269135, NM(126), SITE(177496), t269136, uint32_t(8)); }); });
return undefined;
}
// function 170573
Value w20504(const Call& c) { Globals& G = *now_; (void)c;     Value p_106500 = c[0]; Value w_106501 = c[1]; Value h4_106502 = c[2]; Value q3_106503 = c[3]; 
bool out10_106504 = less(({ Value t269230; t269230 = ({ const Value t269231 = get(q3_106503, NM(217), SITE(177539)); if (t269231.none()) goto L269229; get(t269231, NM(115), SITE(177540)); }); L269229: t269230; }), Value(20.0), 1);
(void)({ const Value t269232 = p_106500; ({ const Value t269233[] = {Value((-0.1)), Value((-0.1)), add(w_106501, Value(0.2)), add(h4_106502, Value(0.2)), TX(17908), Value(0.0)}; invoke(t269232, NM(126), SITE(177541), t269233, uint32_t(6)); }); });
(void)({ const Value t269234 = p_106500; ({ const Value t269235[] = {Value((-0.1)), Value((-0.1)), add(w_106501, Value(0.2)), Value((num(h4_106502) * 0.2)), ({ const Value t269236 = p_106500; ({ const Value t269237[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_106502) * 0.14)), listed({Value(0.0), TX(17909)}), listed({Value(1.0), TX(17910)})}; invoke(t269236, NM(236), SITE(177542), t269237, uint32_t(6)); }); }), Value(0.0)}; invoke(t269234, NM(126), SITE(177543), t269235, uint32_t(6)); }); });
(void)({ const Value t269238 = p_106500; ({ const Value t269239[] = {listed({listed({Value(0.06), Value((num(h4_106502) * 0.14))}), listed({Value(0.98), Value((num(h4_106502) * 0.14))}), listed({Value(0.98), Value((num(h4_106502) * 0.92))}), listed({Value(0.3), Value((num(h4_106502) * 0.92))})}), ({ const Value t269240 = p_106500; ({ const Value t269241[] = {Value(0.0), Value((num(h4_106502) * 0.14)), Value(0.6), h4_106502, listed({Value(0.0), TX(17911)}), listed({Value(0.6), TX(17912)}), listed({Value(1.0), TX(17913)})}; invoke(t269240, NM(236), SITE(177544), t269241, uint32_t(7)); }); }), G.INK21_5463, Value(0.008)}; invoke(t269238, NM(221), SITE(177545), t269239, uint32_t(4)); }); });
(void)({ const Value t269242 = p_106500; ({ const Value t269243[] = {listed({listed({Value(0.4), Value((num(h4_106502) * 0.16))}), listed({Value(0.55), Value((num(h4_106502) * 0.16))}), listed({Value(0.72), Value((num(h4_106502) * 0.9))}), listed({Value(0.57), Value((num(h4_106502) * 0.9))})}), TX(17914), Value(0.0)}; invoke(t269242, NM(221), SITE(177546), t269243, uint32_t(3)); }); });
(void)({ const Value t269244 = p_106500; ({ const Value t269245[] = {listed({listed({Value(0.0), Value((num(h4_106502) * 0.13))}), listed({Value(1.1), Value((num(h4_106502) * 0.13))}), listed({Value(1.1), Value((num(h4_106502) * 0.16))}), listed({Value(0.0), Value((num(h4_106502) * 0.16))})}), TX(234), Value(0.0)}; invoke(t269244, NM(221), SITE(177547), t269245, uint32_t(3)); }); });
for (Walk t269246(listed({listed({Value(0.0), Value(0.92)}), listed({Value(0.004), Value(0.4)}), listed({Value((-0.003)), Value(0.3)})})); t269246.next();) { const Value t269247 = listOf(t269246.now()); Value d_106505 = element(t269247, 0.0); Value al_106506 = element(t269247, 1.0);
(void)({ const Value t269248 = p_106500; ({ const Value t269249[] = {TX(17616), add(Value(0.56), d_106505), add(Value(((num(h4_106502) * 0.5) - 0.06)), d_106505), Value(0.25), glue({TX(17915), al_106506, TX(21)}), TX(11), Value(500.0)}; invoke(t269248, NM(122), SITE(177548), t269249, uint32_t(7)); }); });
}
{ double i_106507 = 0.0;
for (; (i_106507 < 70.0); (i_106507 = (i_106507 + 1.0))) {
(void)({ const Value t269251 = p_106500; ({ const Value t269252[] = {Value((0.36 + (0.42 * num(({ const Value t269253[] = {Value(i_106507), Value(1.0)}; call(G.hash_224, undefined, t269253, uint32_t(2)); }))))), Value(({ double t269255 = ((num(h4_106502) * 0.5) - 0.08); (t269255 + (0.22 * num(({ const Value t269254[] = {Value(i_106507), Value(2.0)}; call(G.hash_224, undefined, t269254, uint32_t(2)); })))); })), Value(0.006), Value(0.004), TX(17916), Value(0.0)}; invoke(t269251, NM(126), SITE(177549), t269252, uint32_t(6)); }); });
} }
{ double i_106508 = 0.0;
for (; (i_106508 < 14.0); (i_106508 = (i_106508 + 1.0))) {
(void)({ const Value t269257 = p_106500; ({ const Value t269258[] = {Value((0.38 + (0.36 * num(({ const Value t269259[] = {Value(i_106508), Value(7.0)}; call(G.hash_224, undefined, t269259, uint32_t(2)); }))))), Value(({ double t269261 = ((num(h4_106502) * 0.5) - 0.08); (t269261 - (0.08 * num(({ const Value t269260[] = {Value(i_106508), Value(8.0)}; call(G.hash_224, undefined, t269260, uint32_t(2)); })))); })), Value(0.0022), TX(17917), Value(0.0)}; invoke(t269257, NM(112), SITE(177550), t269258, uint32_t(5)); }); });
} }
if (out10_106504) {
{
(void)({ const Value t269262 = p_106500; ({ const Value t269263[] = {Value(0.72), Value((num(h4_106502) * 0.02)), Value(0.16), Value(0.05), TX(1661), G.INK21_5463, Value(0.02)}; invoke(t269262, NM(126), SITE(177551), t269263, uint32_t(7)); }); });
(void)({ const Value t269264 = p_106500; ({ const Value t269265[] = {Value(0.8), Value(((num(h4_106502) * 0.02) + 0.025)), Value(0.014), TX(234)}; invoke(t269264, NM(112), SITE(177552), t269265, uint32_t(4)); }); });
}
}
return undefined;
}
// live 171132
Value w20621(const Call& c) { Globals& G = *now_; (void)c;     Value p_106868 = c[0]; Value t_106869 = c[1]; Value q3_106870 = c[2]; 
double y_106871 = (num(get(q3_106870, NM(200), SITE(177956))) * 0.47); double r_106872 = Jmin(0.42, (num(get(q3_106870, NM(200), SITE(177957))) * 0.4));
(void)({ const Value t270121 = p_106868; ({ const Value t270122[] = {Value(0.82), Value((y_106871 - 0.02)), Value((r_106872 * 1.02)), TX(18048), Value(0.0)}; invoke(t270121, NM(112), SITE(177958), t270122, uint32_t(5)); }); });
(void)({ const Value t270123[] = {p_106868, Value(0.8), Value(y_106871), Value(r_106872), Value(10.0), Value(0.0), made(SHAPE(2564), {(truthy(get(q3_106870, NM(523), SITE(177959))) ? Value(5.0) : t_106869)})}; call(G.clockface_5482, undefined, t270123, uint32_t(7)); });
(void)({ const Value t270124 = p_106868; ({ const Value t270125[] = {TX(8753), Value(0.8), Value((y_106871 - (r_106872 * 0.42))), Value((r_106872 * 0.16)), TX(17569), TX(11), Value(500.0)}; invoke(t270124, NM(122), SITE(177960), t270125, uint32_t(7)); }); });
(void)({ const Value t270126[] = {p_106868, t_106869, Value(1.24), Value((y_106871 + 0.12)), Value(0.16), Value(1.9)}; call(G.moth_5460, undefined, t270126, uint32_t(6)); });
(void)({ const Value t270127[] = {p_106868, Value(((num(t_106869) * 0.8) + 5.0)), Value(0.42), Value((y_106871 + 0.2)), Value(0.2), Value(1.6)}; call(G.moth_5460, undefined, t270127, uint32_t(6)); });
return undefined;
}
// draw 171335
Value w20659(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(88), SITE(178196)))) {
(void)({ const Value t270429 = self; invoke(t270429, NM(4007), SITE(178197), nullptr, uint32_t(0)); });
}
Value E2_106990 = get(self, NM(426), SITE(178198)); Value x_106991 = get(self, NM(7), SITE(178199)); Value t_106992 = get(self, NM(122), SITE(178200)); Value p_106993 = ({ const Value t270430[] = {x_106991, get(self, NM(1302), SITE(178201))}; construct(G.Pen9_5461, t270430, uint32_t(2)); }); Value at14_106994 = Value(function(w20660, "at14", 1, {p_106993, self}, 2));
(void)({ const Value t270431 = x_106991; ({ const Value t270432[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t270431, NM(1039), SITE(178202), t270432, uint32_t(6)); }); });
(void)({ const Value t270433 = TX(97); set(x_106991, NM(220), t270433, SITE(178203)); t270433; });
(void)({ const double t270434 = 1.0; set(x_106991, NM(45), Value(t270434), SITE(178204)); t270434; });
(void)({ const Value t270435 = x_106991; ({ const Value t270436[] = {get(self, NM(88), SITE(178205)), Value(0.0), Value(0.0)}; invoke(t270435, NM(46), SITE(178206), t270436, uint32_t(3)); }); });
(void)({ const Value t270437[] = {Value(function(w20661, "", 1, {E2_106990, t_106992, self}, 2))}; call(at14_106994, undefined, t270437, uint32_t(1)); });
(void)({ const Value t270438 = TX(1868); set(x_106991, NM(220), t270438, SITE(178207)); t270438; });
(void)({ const Value t270439 = x_106991; ({ const Value t270440[] = {get(self, NM(271), SITE(178208)), Value(0.0), Value(0.0)}; invoke(t270439, NM(46), SITE(178209), t270440, uint32_t(3)); }); });
(void)({ const Value t270441 = TX(97); set(x_106991, NM(220), t270441, SITE(178210)); t270441; });
if (truthy(get(E2_106990, NM(479), SITE(178211)))) {
(void)({ const Value t270442[] = {Value(function(w20662, "", 1, {E2_106990, t_106992, self}, 2))}; call(at14_106994, undefined, t270442, uint32_t(1)); });
}
return undefined;
}
// low8 171658
Value w20705(const Call& c) { (void)c;     Value v_107074 = c[0]; 
return (less(v_107074, Value(15.0), 0) ? TX(2743) : (less(v_107074, Value(38.0), 0) ? TX(180) : TX(2)));
}
// function 171707
Value w20722(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_107094 = c.fn->held_()[0]; const Value app_107079 = c.fn->held_()[1];  Value e_107095 = c[0]; 
Value b_107096 = ({ Value t270928; t270928 = ({ const Value t270929 = get(e_107095, NM(3548), SITE(178722)); const Value t270930 = get(t270929, NM(3549), SITE(178723)); if (t270930.none()) goto L270927; ({ const Value t270931[] = {TX(18117)}; call(t270930, t270929, t270931, uint32_t(1)); }); }); L270927: t270928; });
if (truthy(({ const Value t270932 = b_107096; truthy(t270932) ? t270932 : Value(!equal(n3_107094, TX(4810))); }))) {
(void)({ Value t270934; t270934 = ({ const Value t270935 = app_107079; const Value t270936 = get(t270935, NM(4029), SITE(178724)); if (t270936.none()) goto L270933; ({ const Value t270937[] = {Value(equal(n3_107094, TX(4810)))}; call(t270936, t270935, t270937, uint32_t(1)); }); }); L270933: t270934; });
}
Value o_107097 = ({ Value t270939; t270939 = ({ const Value t270940 = get(e_107095, NM(3548), SITE(178725)); const Value t270941 = get(t270940, NM(3549), SITE(178726)); if (t270941.none()) goto L270938; ({ const Value t270942[] = {TX(18118)}; call(t270941, t270940, t270942, uint32_t(1)); }); }); L270938: t270939; });
if (truthy(({ const Value t270943 = o_107097; truthy(t270943) ? t270943 : Value(!equal(n3_107094, TX(4810))); }))) {
(void)({ Value t270945; t270945 = ({ const Value t270946 = get(G.Runs_4876, NM(939), SITE(178727)); if (t270946.none()) goto L270944; ({ const Value t270947[] = {Value((equal(n3_107094, TX(4810)) ? num(get(get(o_107097, NM(2363), SITE(178728)), NM(787), SITE(178729))) : 0.0))}; invoke(t270946, NM(2683), SITE(178730), t270947, uint32_t(1)); }); }); L270944: t270945; });
}
return undefined;
}
// function 173061
Value w20968(const Call& c) { Globals& G = *now_; (void)c;     Value e_107581 = c[0]; 
if (!truthy(call(G.ended_5620, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
bool up6_107582 = !truthy(get(({ const Value t272936[] = {TX(4762)}; call(G.__5552, undefined, t272936, uint32_t(1)); }), NM(952), SITE(180780)));
if (truthy(({ const bool t272939 = up6_107582; !t272939 ? Value(t272939) : ({ const Value t272937 = get(e_107581, NM(3548), SITE(180781)); ({ const Value t272938[] = {TX(18461)}; invoke(t272937, NM(3549), SITE(180782), t272938, uint32_t(1)); }); }); }))) {
{
(void)f6036(false);
(void)(G.swallow_5622 = ({ const Value t272940 = global(NM(1028), SITE(180783)); invoke(t272940, NM(939), SITE(180784), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (truthy(({ const Value t272941 = get(e_107581, NM(3548), SITE(180785)); ({ const Value t272942[] = {TX(18462)}; invoke(t272941, NM(3549), SITE(180786), t272942, uint32_t(1)); }); }))) {
return undefined;
}
Value pedal2_107583 = ({ const Value t272943 = get(e_107581, NM(3548), SITE(180787)); ({ const Value t272944[] = {TX(18463)}; invoke(t272943, NM(3549), SITE(180788), t272944, uint32_t(1)); }); });
if (truthy(({ const Value t272945 = pedal2_107583; !truthy(t272945) ? t272945 : Value(!up6_107582); }))) {
return undefined;
}
(void)f6036(!up6_107582);
(void)({ const Value t272946 = e_107581; invoke(t272946, NM(2358), SITE(180789), nullptr, uint32_t(0)); });
if (truthy(pedal2_107583)) {
(void)({ const Value t272947 = e_107581; invoke(t272947, NM(3572), SITE(180790), nullptr, uint32_t(0)); });
} else {
(void)(G.tapped_5621 = ({ const Value t272948 = global(NM(1028), SITE(180791)); invoke(t272948, NM(939), SITE(180792), nullptr, uint32_t(0)); }));
}
return undefined;
}
// isHand 173678
Value w21039(const Call& c) { Globals& G = *now_; (void)c;     Value t_107666 = c[0]; 
return ({ const bool t273385 = less(get(t_107666, NM(1829), SITE(181234)), Value(4.0), 1); t273385 ? Value(t273385) : G.handOn_5667; });
}
// function 173817
Value w21077(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107682 = c[0]; 
return ({ const Value t273510[] = {q2_107682}; call(G.__5552, undefined, t273510, uint32_t(1)); });
}
// sideWant 174060
Value w21107(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_5579, NM(1034), SITE(181503)), NM(84), SITE(181504));
}
// function 174219
Value w21183(const Call& c) { (void)c;   const Value o_107831 = c.fn->held_()[0];  Value k_107833 = c[0]; 
return listed({k_107833, element(o_107831, k_107833)});
}
// function 175488
Value w21358(const Call& c) { Globals& G = *now_; (void)c;   const Value k_107977 = c.fn->held_()[0];   
(void)({ const Value t274837 = k_107977; set(G.WARM_37, NM(135), t274837, SITE(182600)); t274837; });
return undefined;
}
void endOf26() {}
extern const Place PLACES26[] = {{(const void*)w22, "roadshape.js:74 function"},
{(const void*)f32, "townfolk.js:24 apart"},
{(const void*)f42, "townfolk.js:49 poolsIn"},
{(const void*)f70, "shadows.js:6 u"},
{(const void*)f280, "germanyland.js:113 townhouse"},
{(const void*)w314, "road.js:73 function"},
{(const void*)w324, "road.js:123 function"},
{(const void*)f374, "road.js:31 near13"},
{(const void*)f454, "edgelight.js:5 crest"},
{(const void*)f489, "roadcars.js:131 r"},
{(const void*)w498, "roaddrivers.js:69 function"},
{(const void*)w605, "figure.js:212 balloon"},
{(const void*)w710, "wildkin.js:18 draw"},
{(const void*)f772, "stationroom.js:73 F6"},
{(const void*)w786, "stationroom.js:89 function"},
{(const void*)w818, "roadstop.js:38 disc"},
{(const void*)w885, "restplace.js:73 function"},
{(const void*)w900, "stationlocal.js:52 function"},
{(const void*)w1191, "stationwild.js:55 function"},
{(const void*)g1198, "stationwild.js:56 function"}, {(const void*)w1198, "stationwild.js:56 function"},
{(const void*)w1213, "stationwild.js:59 function"},
{(const void*)g1375, "stationplays.js:20 pickup"}, {(const void*)w1375, "stationplays.js:20 pickup"},
{(const void*)g1378, "stationplays.js:25 chat"}, {(const void*)w1378, "stationplays.js:25 chat"},
{(const void*)g1394, "stationmoon.js:14 function"}, {(const void*)w1394, "stationmoon.js:14 function"},
{(const void*)w1413, "stationmoon.js:20 function"},
{(const void*)w1600, "carart.js:1237 function"},
{(const void*)f1718, "skylight.js:26 mean"},
{(const void*)w1867, "roadpaint.js:48 function"},
{(const void*)f2017, "roadview.js:361 rivers"},
{(const void*)f2226, "roadview.js:170 unlit2"},
{(const void*)f2230, "roadview.js:171 isSea"},
{(const void*)w2294, "roadview.js:296 function"},
{(const void*)f2386, "alpsland.js:76 h4"},
{(const void*)f2428, "nevadaview.js:130 free4"},
{(const void*)w2522, "nevadaland.js:162 function"},
{(const void*)w2544, "nevadacanyon.js:42 function"},
{(const void*)w2665, "stalls.js:27 function"},
{(const void*)f2767, "asiaview.js:377 r"},
{(const void*)f2817, "asiaplaces.js:112 shops"},
{(const void*)f2850, "africaplaces.js:61 over12"}, {(const void*)w2850, "africaplaces.js:61 over12"},
{(const void*)w2857, "africaplaces.js:77 function"},
{(const void*)w2872, "africaplaces.js:108 function"},
{(const void*)f2997, "moonlock.js:32 airLevel"},
{(const void*)f3082, "mooncity.js:95 P14"}, {(const void*)w3082, "mooncity.js:95 P14"},
{(const void*)f3086, "mooncity.js:95 thing2"}, {(const void*)w3086, "mooncity.js:95 thing2"},
{(const void*)w3100, "mooncity.js:108 function"},
{(const void*)f3139, "mooncity.js:133 sparks"},
{(const void*)f3179, "mooncity.js:186 y"},
{(const void*)w3198, "mooncity.js:211 function"},
{(const void*)w3616, "japanplaces.js:11 function"},
{(const void*)w3683, "coarse.js:77 function"},
{(const void*)f3713, "portal.js:32 mouth"},
{(const void*)f3737, "borewall.js:8 age2"},
{(const void*)f3786, "bridges.js:38 put6"},
{(const void*)f3821, "sites.js:298 digits"},
{(const void*)w3845, "sites.js:325 function"},
{(const void*)w3970, "form3.js:144 hull32"},
{(const void*)f4138, "storypeople.js:29 w"},
{(const void*)w4255, "tokyo.js:33 clearOf"},
{(const void*)f4278, "cliffs.js:13 v"},
{(const void*)f4282, "cliffs.js:15 W8"},
{(const void*)f4401, "solid.js:42 top2"},
{(const void*)w4457, "solid.js:75 function"},
{(const void*)f4576, "traffic.js:110 folk2"},
{(const void*)f4624, "out.js:73 over18"},
{(const void*)w4802, "realnames.js:20 real2"},
{(const void*)f4862, "builder.js:15 other2"},
{(const void*)w4894, "builder.js:51 function"},
{(const void*)f4919, "builder.js:135 shelfGroup"}, {(const void*)w4919, "builder.js:135 shelfGroup"},
{(const void*)f4959, "story.js:552 after"}, {(const void*)w4959, "story.js:552 after"},
{(const void*)w5003, "career.js:350 function"},
{(const void*)w5312, "shopmarta.js:21 function"},
{(const void*)w5379, "shopollie.js:67 function"},
{(const void*)w5457, "shopdrive.js:40 function"},
{(const void*)w5467, "shopdrive.js:48 function"},
{(const void*)w5617, "shopshed.js:191 view"},
{(const void*)w5684, "shopshed.js:263 function"},
{(const void*)w5780, "shopacts.js:46 view"},
{(const void*)f5802, "shopacts.js:71 drop2"},
{(const void*)w5889, "shopdeal.js:27 function"},
{(const void*)w5915, "shopdeal.js:112 function"},
{(const void*)w5935, "shopbig.js:24 at"},
{(const void*)w5976, "shopfilm.js:58 function"},
{(const void*)w6054, "main.js:328 function"},
{(const void*)f6082, "main.js:525 clock5"},
{(const void*)w6139, "draw.js:39 passOn"},
{(const void*)w6193, "draw.js:182 constructor"},
{(const void*)w6234, "draw.js:248 function"},
{(const void*)f6254, "dials2.js:6 drums"},
{(const void*)w6471, "dials.js:73 function"},
{(const void*)w6502, "dials.js:122 function"},
{(const void*)w6537, "dials.js:152 two"},
{(const void*)w6602, "dials.js:318 function"},
{(const void*)w6649, "dials.js:407 T"},
{(const void*)w6733, "dials.js:547 ink"},
{(const void*)w6753, "clocks.js:7 rgb"},
{(const void*)w6850, "clocks.js:260 shine"},
{(const void*)w6957, "noise.js:7 noise"},
{(const void*)w6976, "motion.js:18 calmer"},
{(const void*)w6994, "motion.js:85 road"},
{(const void*)w7066, "leafwork.js:11 inside2"},
{(const void*)w7215, "germanchurches.js:36 draw"},
{(const void*)w7239, "germanydom.js:21 function"},
{(const void*)w7336, "alpsview.js:79 function"},
{(const void*)w7417, "germanysights.js:62 spires"},
{(const void*)w7583, "germanyregions.js:48 species"},
{(const void*)w7584, "germanyregions.js:53 species"},
{(const void*)w7685, "road.js:7 function"},
{(const void*)w7696, "roadfine.js:4 of"},
{(const void*)w7703, "roadcars.js:5 P3"},
{(const void*)w7809, "roadfast.js:77 function"},
{(const void*)w7816, "roadfast.js:82 function"},
{(const void*)w7826, "roadclose.js:21 step"},
{(const void*)w7890, "roadroom.js:37 test"},
{(const void*)w7936, "roadhand.js:63 soft"},
{(const void*)w8039, "figure.js:14 pocket"},
{(const void*)w8104, "figure.js:80 tug"},
{(const void*)w8163, "figure.js:141 joint"},
{(const void*)w8196, "wildkin.js:30 ready"},
{(const void*)w8276, "roadyard.js:13 edge"},
{(const void*)w8304, "stationroom.js:5 ease3"},
{(const void*)w8305, "stationroom.js:7 hash2"},
{(const void*)w8365, "roadstop.js:120 function"},
{(const void*)w8530, "stationplays.js:101 function"},
{(const void*)w8580, "stationlife.js:17 hx4"},
{(const void*)w8634, "stationlife.js:105 front"},
{(const void*)w8643, "stationlife.js:111 step"},
{(const void*)w8659, "stationlife.js:141 trip"},
{(const void*)f8714, "stationlife.js:200 deep4"},
{(const void*)w8823, "roadsky.js:41 function"},
{(const void*)w8898, "paint.js:72 hills"},
{(const void*)w9071, "shopthings.js:1 pizza"},
{(const void*)w9111, "roadage.js:59 function"},
{(const void*)w9165, "roadage.js:132 mouth"},
{(const void*)w9280, "clouds.js:144 drop"},
{(const void*)w9306, "weather.js:83 course"},
{(const void*)w9347, "wild.js:45 fly"},
{(const void*)f9373, "wild.js:83 put6"},
{(const void*)f9410, "wild.js:146 side7"},
{(const void*)f9470, "weatherview.js:144 wrap2"},
{(const void*)w9541, "shopthings.js:104 mug"},
{(const void*)w9559, "shopthings.js:119 function"},
{(const void*)w9612, "shopwrecks.js:77 function"},
{(const void*)w9709, "light.js:154 window_"},
{(const void*)w9795, "roadview.js:151 frac_"},
{(const void*)w9976, "alpsregions.js:5 chest"},
{(const void*)w10001, "alpslittles.js:4 one3"},
{(const void*)w10117, "nevadaview.js:40 pinyon"},
{(const void*)w10123, "nevadaview.js:41 prickly"},
{(const void*)w10167, "nevadaview.js:227 function"},
{(const void*)w10219, "nevadaview.js:287 photo"},
{(const void*)w10275, "nevadaland.js:30 feather"},
{(const void*)w10391, "nevadasights.js:22 function"},
{(const void*)w10454, "nevadasights.js:96 function"},
{(const void*)w10455, "nevadasights.js:98 beaverpond"},
{(const void*)w10466, "nevadasights.js:112 function"},
{(const void*)w10487, "nevadasights.js:135 smelter"},
{(const void*)w10682, "nevadacity.js:14 ring"},
{(const void*)w10732, "nevadacity.js:146 LIGHTS"},
{(const void*)f10770, "africaplants.js:18 h4"},
{(const void*)w10795, "africaplants.js:32 function"},
{(const void*)w10800, "africaplants.js:32 jacaranda"},
{(const void*)w10821, "africahouses.js:34 smoke2"},
{(const void*)w10862, "africalittles.js:42 termites"},
{(const void*)w11014, "africaview.js:78 shipwreck"},
{(const void*)w11064, "africamarket.js:6 buyers"},
{(const void*)w11151, "asiaview.js:30 rice"},
{(const void*)w11206, "asiaview.js:230 longhouses"},
{(const void*)w11223, "asiaview.js:272 junk"},
{(const void*)w11273, "asiaview.js:346 washing"},
{(const void*)w11313, "asiaplaces.js:18 oilpalm"},
{(const void*)w11339, "asiaplaces.js:168 function"},
{(const void*)w11392, "asiaplaces.js:223 lanternshop"},
{(const void*)w11484, "africaplaces.js:166 function"},
{(const void*)w11535, "africaplaces.js:231 function"},
{(const void*)w11665, "asiabazaar.js:63 P03"},
{(const void*)w11692, "asia.js:17 softly"},
{(const void*)w11752, "floridaview.js:31 sabal"},
{(const void*)w11932, "floridaplaces.js:16 grid"},
{(const void*)w11962, "floridaplaces.js:154 newstower"},
{(const void*)w11983, "floridaplaces.js:174 grandhotel"},
{(const void*)w12011, "floridaplaces.js:206 function"},
{(const void*)w12038, "floridaplaces.js:226 function"},
{(const void*)w12064, "floridaplaces.js:251 pace3"},
{(const void*)w12075, "floridaplaces.js:264 birdwatchers"},
{(const void*)w12086, "floridaplaces.js:278 function"},
{(const void*)w12126, "floridacity.js:43 function"},
{(const void*)w12135, "floridacity.js:58 regions8"},
{(const void*)w12180, "florida.js:83 species"},
{(const void*)w12209, "moonlock.js:23 rest"},
{(const void*)w12254, "moonstamp.js:18 disc"},
{(const void*)w12297, "moontown.js:9 function"},
{(const void*)w12336, "moontown.js:59 pong"},
{(const void*)w12463, "mooncity.js:242 may"},
{(const void*)w12471, "moonsky.js:61 start"},
{(const void*)w12596, "dreamview.js:15 function"},
{(const void*)w12696, "japankit.js:16 newyear"},
{(const void*)w12728, "japankit.js:85 curtain"},
{(const void*)w12759, "japankit.js:121 function"},
{(const void*)w12922, "japanplaces.js:94 tetra"},
{(const void*)w12951, "japanlittles.js:31 diamond"},
{(const void*)w12962, "japanlittles.js:52 jizo"},
{(const void*)w13073, "japancars.js:35 shop"},
{(const void*)w13282, "sites.js:15 function"},
{(const void*)w13319, "sites.js:64 horn"},
{(const void*)w13473, "backs.js:9 africa"},
{(const void*)f13489, "close.js:17 r"},
{(const void*)w13513, "moon.js:8 fogAt"},
{(const void*)w13575, "moon.js:74 function"},
{(const void*)w13595, "moon.js:96 function"},
{(const void*)f13638, "moon.js:130 at14"},
{(const void*)f13665, "moon.js:152 at14"}, {(const void*)w13665, "moon.js:152 at14"},
{(const void*)w13667, "moon.js:152 function"},
{(const void*)w13717, "moon.js:163 pools"},
{(const void*)w13794, "form3.js:11 lum"},
{(const void*)w13894, "cast.js:18 step"},
{(const void*)w13913, "tokyo.js:12 cuts"},
{(const void*)w13958, "scene.js:54 calm_"},
{(const void*)w13970, "scene.js:81 water"},
{(const void*)w14031, "scene.js:124 function"},
{(const void*)w14105, "scene.js:182 function"},
{(const void*)w14178, "scene.js:279 stand"},
{(const void*)w14231, "sky.js:20 sheet10"},
{(const void*)f14253, "sky.js:73 r"},
{(const void*)w14355, "traffic.js:124 lid"},
{(const void*)w14412, "traffic.js:236 function"},
{(const void*)w14448, "traffic.js:284 function"},
{(const void*)w14640, "traffic.js:626 moonrig"},
{(const void*)w14667, "traffic.js:657 lid"},
{(const void*)w14696, "eight.js:4 function"},
{(const void*)w14847, "young.js:475 bonnet"},
{(const void*)w14990, "icons.js:239 draw"},
{(const void*)w14999, "icons.js:338 front"},
{(const void*)w15115, "cars2.js:183 function"},
{(const void*)f15224, "hoods.js:87 at14"},
{(const void*)w15375, "ride.js:1 KEEP"},
{(const void*)w15480, "others.js:12 stands2"},
{(const void*)w15504, "others.js:55 beam"},
{(const void*)w15519, "fall.js:31 constructor"},
{(const void*)w15541, "hall.js:6 before"},
{(const void*)w15553, "view.js:5 canAhead"},
{(const void*)f15559, "view.js:12 of3"},
{(const void*)w15584, "view.js:54 function"},
{(const void*)w15675, "room.js:41 roll"},
{(const void*)w15690, "room.js:60 sail"},
{(const void*)w15698, "room.js:69 sink"},
{(const void*)w15847, "glass.js:21 function"},
{(const void*)w15890, "scene.js:103 smooth2"},
{(const void*)w15903, "scene.js:137 bow"},
{(const void*)w15910, "scene.js:144 kick"},
{(const void*)f15972, "scene.js:361 T4"},
{(const void*)w16001, "scene.js:500 camera"},
{(const void*)w16004, "scene.js:521 beam"},
{(const void*)w16059, "scene.js:682 flames"},
{(const void*)w16099, "crash.js:116 card"},
{(const void*)w16123, "ride.js:27 showing"},
{(const void*)w16174, "strip.js:52 function"},
{(const void*)w16207, "order.js:15 row4"},
{(const void*)w16228, "profile.js:16 rename"},
{(const void*)w16409, "surroundlife.js:6 lim3"},
{(const void*)w16579, "surroundlife.js:182 function"},
{(const void*)w16605, "surroundlife.js:203 function"},
{(const void*)w16792, "surround.js:186 year"},
{(const void*)w16904, "station.js:125 pick"},
{(const void*)w16951, "station.js:199 hall"},
{(const void*)g16954, "station.js:205 bedOn"}, {(const void*)w16954, "station.js:205 bedOn"},
{(const void*)w16974, "station.js:232 mix"},
{(const void*)w16986, "radio.js:34 function"},
{(const void*)w17002, "announcer.js:23 recall"},
{(const void*)w17025, "announcer.js:50 drop"},
{(const void*)w17094, "announcer.js:110 reply"},
{(const void*)w17133, "stage.js:63 floor"},
{(const void*)f17147, "stage.js:83 foot8"}, {(const void*)w17147, "stage.js:83 foot8"},
{(const void*)w17162, "stage.js:122 function"},
{(const void*)w17212, "venue.js:54 lanes"},
{(const void*)w17385, "tour.js:64 function"},
{(const void*)f17456, "tour.js:230 wide_"},
{(const void*)g17466, "tilt.js:12 set"}, {(const void*)w17466, "tilt.js:12 set"},
{(const void*)w17482, "pad.js:11 codes"},
{(const void*)w17635, "story.js:208 ask"},
{(const void*)w17700, "story.js:308 none"},
{(const void*)w17713, "story.js:333 then"},
{(const void*)w17764, "story.js:418 tease"},
{(const void*)w17785, "story.js:445 with"},
{(const void*)w17978, "career.js:407 function"},
{(const void*)w18052, "career.js:497 text"},
{(const void*)w18061, "career.js:500 title"},
{(const void*)w18229, "career.js:818 gapText"},
{(const void*)w18268, "career.js:962 week"},
{(const void*)w18288, "career.js:972 event"},
{(const void*)w18406, "career.js:1064 out"},
{(const void*)w18463, "careerrun.js:90 function"},
{(const void*)w18553, "shopcar.js:35 function"},
{(const void*)w18622, "shopollie.js:1 answer"},
{(const void*)w18744, "shopollie.js:137 mine4"},
{(const void*)w18820, "shophome.js:1 act"},
{(const void*)w18945, "shophome.js:90 function"},
{(const void*)w18987, "shophome.js:131 function"},
{(const void*)w19009, "shophome.js:138 function"},
{(const void*)w19024, "shophome.js:146 function"},
{(const void*)w19235, "shoplife.js:28 at"},
{(const void*)w19268, "shoplife.js:37 function"},
{(const void*)w19276, "shoplife.js:39 at"},
{(const void*)w19341, "shopvoice.js:44 part"},
{(const void*)w19380, "shopsound.js:33 function"},
{(const void*)w19421, "shop.js:33 function"},
{(const void*)w19610, "shopdeal.js:109 dataOf"},
{(const void*)w19663, "shopfilm.js:44 done"},
{(const void*)w19666, "shopfilm.js:46 frame"},
{(const void*)w19668, "shopfilm.js:55 walkRound"},
{(const void*)w19697, "firstplaces.js:43 topAt"},
{(const void*)w19821, "firstevening.js:111 table"},
{(const void*)w19875, "firstevening.js:181 function"},
{(const void*)w19908, "tin.js:46 count"},
{(const void*)w19936, "tin.js:99 function"},
{(const void*)w20092, "weekcard.js:119 function"},
{(const void*)w20134, "weekcard.js:146 function"},
{(const void*)w20148, "weekcard.js:152 function"},
{(const void*)w20249, "storyart.js:32 pennant"},
{(const void*)w20285, "storyart.js:63 over"},
{(const void*)w20289, "storyart.js:68 function"},
{(const void*)w20355, "storyart.js:106 martas"},
{(const void*)w20371, "storyart.js:117 garage"},
{(const void*)w20494, "storyart.js:181 live"},
{(const void*)w20504, "storyart.js:187 function"},
{(const void*)w20621, "storyart.js:227 live"},
{(const void*)w20659, "storyart.js:266 draw"},
{(const void*)w20705, "careerview.js:65 low8"},
{(const void*)w20722, "careerview.js:72 function"},
{(const void*)w20968, "main.js:172 function"},
{(const void*)w21039, "main.js:285 isHand"},
{(const void*)w21077, "main.js:299 function"},
{(const void*)w21107, "main.js:336 sideWant"},
{(const void*)w21183, "main.js:403 function"},
{(const void*)w21358, "main.js:624 function"},
{(const void*)endOf26, nullptr}};
extern const size_t PLACED26 = sizeof PLACES26 / sizeof(Place);
