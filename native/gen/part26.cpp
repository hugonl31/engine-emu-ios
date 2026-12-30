#include "game.hpp"
// leg3 9407
Value f54(double d_7372, double s2_7344, double co_7345, bool back5_7340, Value o_7338, double sway2_7352, double hip_7346, Value L3_7348) { 
double swing3_7373 = ((d_7372 > 0.0) ? s2_7344 : (-s2_7344)); double lift6_7374 = (Jmax(0.0, ((d_7372 > 0.0) ? co_7345 : (-co_7345))) * 0.12); double X_7375 = (d_7372 * 0.09); double y_7376 = ((0.05 + lift6_7374) + (((back5_7340 ? 0.045 : (-0.02)) * swing3_7373) * 0.6)); double kx2_7377 = (X_7375 * 1.12); double ky2_7378 = (0.46 + (lift6_7374 * 0.55)); Value bare6_7379 = ({ const Value t532 = get(o_7338, NM(141), SITE(426)); truthy(t532) ? t532 : get(o_7338, NM(138), SITE(427)); });
(void)({ Value t533 = listed({listed({Value(((d_7372 * 0.085) + sway2_7352)), Value((hip_7346 - 0.03))}), listed({Value(kx2_7377), Value(ky2_7378)}), listed({Value(X_7375), Value(y_7376)})}); f51(t533, 0.125, (truthy(bare6_7379) ? get(o_7338, NM(133), SITE(428)) : get(o_7338, NM(131), SITE(429))), L3_7348); });
if (truthy(get(o_7338, NM(141), SITE(430)))) {
(void)({ Value t534 = listed({listed({Value(((d_7372 * 0.085) + sway2_7352)), Value((hip_7346 - 0.03))}), listed({Value(kx2_7377), Value((ky2_7378 + 0.05))})}); f51(t534, 0.15, get(o_7338, NM(131), SITE(431)), L3_7348); });
}
(void)({ Value t536 = listed({listed({Value(X_7375), Value((y_7376 - 0.005))}), listed({Value((X_7375 + (d_7372 * 0.02))), Value(((y_7376 - 0.02) - (back5_7340 ? 0.0 : 0.015)))})}); f51(t536, 0.085, ({ const Value t535 = get(o_7338, NM(134), SITE(432)); truthy(t535) ? t535 : TX(64); }), L3_7348); });
return undefined;
}
// function 9991
Value w90(const Call& c) { Globals& G = *now_; (void)c;   const Value x_7616 = c.fn->held_()[0]; const Value y_7617 = c.fn->held_()[1];  Value l_7618 = c[0]; 
return ({ const Value t922[] = {l_7618, x_7616, y_7617}; call(G.inside2_372, undefined, t922, uint32_t(3)); });
}
// form2 14065
Value f249(Value l_8994, Value q2_8995, Value c2_8936, Value at14_8988) { 
(void)({ const Value t3392 = c2_8936; invoke(t3392, NM(159), SITE(2162), nullptr, uint32_t(0)); });
for (Walk t3393(l_8994); t3393.next();) { Value p_8996 = t3393.now();
(void)({ const Value t3394 = c2_8936; ({ Arr* t3395 = array(1); spread(t3395, ({ Arr* t3396 = array(1); spread(t3396, p_8996); const Value t3396r = call(at14_8988, undefined, t3396->a, uint32_t(t3396->n)); keep(t3396); t3396r; })); const Value t3395r = invoke(t3394, NM(165), SITE(2163), t3395->a, uint32_t(t3395->n)); keep(t3395); t3395r; }); });
}
(void)({ const Value t3397 = c2_8936; invoke(t3397, NM(164), SITE(2164), nullptr, uint32_t(0)); });
(void)({ const Value t3398 = q2_8995; set(c2_8936, NM(25), t3398, SITE(2165)); t3398; });
(void)({ const Value t3399 = c2_8936; invoke(t3399, NM(161), SITE(2166), nullptr, uint32_t(0)); });
return undefined;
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
// function 21154
Value w498(const Call& c) { (void)c;     Value e_10522 = c[0]; 
return Value((!equal(element(e_10522, 0.0), TX(312)) && !equal(element(e_10522, 0.0), TX(313))));
}
// limb2 26117
Value f652(Value c2_11049, Value p_11050, Value w_11051) { Globals& G = *now_; 
Value n3_11052 = lengthOf(p_11050, SITE(5379)); Value L3_11053 = Value(array()); Value R3_11054 = Value(array());
{ double i_11057 = 0.0;
for (; less(Value(i_11057), n3_11052, 0); (i_11057 = (i_11057 + 1.0))) {
{
Value a2_11058 = element(p_11050, ({ const Value t8203[] = {Value(0.0), Value((i_11057 - 1.0))}; call(G.max3_869, undefined, t8203, uint32_t(2)); })); Value b_11059 = element(p_11050, ({ const Value t8204[] = {Value((num(n3_11052) - 1.0)), Value((i_11057 + 1.0))}; call(G.min3_868, undefined, t8204, uint32_t(2)); })); Value d_11060 = ({ const Value t8208 = ({ const Value t8205[] = {Value(({ Value t8206 = element(b_11059, 0.0); (num(t8206) - num(element(a2_11058, 0.0))); })), Value(({ Value t8207 = element(b_11059, 1.0); (num(t8207) - num(element(a2_11058, 1.0))); }))}; call(G.hypot3_873, undefined, t8205, uint32_t(2)); }); truthy(t8208) ? t8208 : Value(0.000001); }); double u_11061 = ({ double t8210 = ((-({ Value t8209 = element(b_11059, 1.0); (num(t8209) - num(element(a2_11058, 1.0))); })) / num(d_11060)); (t8210 * num(element(w_11051, i_11057))); }); double v_11062 = ({ double t8212 = (({ Value t8211 = element(b_11059, 0.0); (num(t8211) - num(element(a2_11058, 0.0))); }) / num(d_11060)); (t8212 * num(element(w_11051, i_11057))); });
(void)({ const Value t8213 = L3_11053; ({ const Value t8214[] = {listed({add(element(element(p_11050, i_11057), 0.0), Value(u_11061)), add(element(element(p_11050, i_11057), 1.0), Value(v_11062))})}; invoke(t8213, NM(2), SITE(5380), t8214, uint32_t(1)); }); });
(void)({ const Value t8215 = R3_11054; ({ const Value t8216[] = {listed({Value((num(element(element(p_11050, i_11057), 0.0)) - u_11061)), Value((num(element(element(p_11050, i_11057), 1.0)) - v_11062))})}; invoke(t8215, NM(2), SITE(5381), t8216, uint32_t(1)); }); });
}
} }
Value q2_11055 = ({ Arr* t8217 = array(2); spread(t8217, L3_11053); spread(t8217, ({ const Value t8218 = R3_11054; invoke(t8218, NM(201), SITE(5382), nullptr, uint32_t(0)); })); Value{t8217}; }); Value k_11056 = lengthOf(q2_11055, SITE(5383));
(void)({ const Value t8219 = c2_11049; ({ const Value t8220[] = {Value((num(({ Value t8221 = element(element(q2_11055, 0.0), 0.0); add(t8221, element(element(q2_11055, (num(k_11056) - 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t8222 = element(element(q2_11055, 0.0), 1.0); add(t8222, element(element(q2_11055, (num(k_11056) - 1.0)), 1.0)); })) / 2.0))}; invoke(t8219, NM(166), SITE(5384), t8220, uint32_t(2)); }); });
{ double i_11063 = 0.0;
for (; less(Value(i_11063), k_11056, 0); (i_11063 = (i_11063 + 1.0))) {
{
Value a2_11064 = element(q2_11055, i_11063); Value b_11065 = element(q2_11055, Jmod((i_11063 + 1.0), num(k_11056)));
(void)({ const Value t8224 = c2_11049; ({ const Value t8225[] = {element(a2_11064, 0.0), element(a2_11064, 1.0), Value((num(({ Value t8226 = element(a2_11064, 0.0); add(t8226, element(b_11065, 0.0)); })) / 2.0)), Value((num(({ Value t8227 = element(a2_11064, 1.0); add(t8227, element(b_11065, 1.0)); })) / 2.0))}; invoke(t8224, NM(212), SITE(5385), t8225, uint32_t(4)); }); });
}
} }
(void)({ const Value t8228 = c2_11049; invoke(t8228, NM(164), SITE(5386), nullptr, uint32_t(0)); });
return undefined;
}
// function 29332
Value w753(const Call& c) { Globals& G = *now_; (void)c;   const Value i_12030 = c.fn->held_()[0]; const Value side7_12041 = c.fn->held_()[1];  Value X_12043 = c[0]; 
return Value((({ double t11892 = ((num(X_12043) - num(get(i_12030, NM(77), SITE(7626)))) * num(side7_12041)); less(Value(t11892), add(get(G.STOP_672, NM(504), SITE(7627)), Value(2.0)), 1); }) && ({ Value t11894 = ({ const Value t11893[] = {Value((num(X_12043) - num(get(i_12030, NM(77), SITE(7628)))))}; call(G.abs4_992, undefined, t11893, uint32_t(1)); }); less(t11894, add(get(G.STOP_672, NM(100), SITE(7629)), Value(30.0)), 0); })));
}
// function 30043
Value w795(const Call& c) { (void)c;   const Value x_12310 = c.fn->held_()[0]; const Value w_12312 = c.fn->held_()[1]; const Value m3_12314 = c.fn->held_()[2]; const Value y_12311 = c.fn->held_()[3]; const Value h4_12313 = c.fn->held_()[4];  Value __12315 = c[0]; Value e_12316 = c[1]; 
return listed({listed({add(x_12310, Value(((num(add(e_12316, Value(1.0))) * num(w_12312)) / num(m3_12314)))), y_12311}), listed({add(x_12310, Value(((num(add(e_12316, Value(1.0))) * num(w_12312)) / num(m3_12314)))), add(y_12311, h4_12313)})});
}
// function 31148
Value w889(const Call& c) { (void)c;     Value v_12805 = c[0]; 
return Value((num(v_12805) * 0.8));
}
// function 31835
Value w975(const Call& c) { (void)c;     Value b_13014 = c[0]; 
return ({ const Value t14857 = b_13014; ({ const Value t14858[] = {Value(1.0)}; invoke(t14857, NM(924), SITE(9448), t14858, uint32_t(1)); }); });
}
// function 32226
Value w1034(const Call& c) { (void)c;     Value S37_13140 = c[0]; 
return ({ Obj* t15644 = object(3); copyInto(t15644, ({ const Value t15645 = S37_13140; ({ const Value t15646[] = {TX(718)}; invoke(t15645, NM(909), SITE(10019), t15646, uint32_t(1)); }); })); t15644->put(NM(143), Value(4.0)); t15644->put(NM(144), ({ const Value t15647 = S37_13140; ({ const Value t15648[] = {TX(838), TX(940), TX(837)}; invoke(t15647, NM(919), SITE(10020), t15648, uint32_t(3)); }); })); Value{t15644}; });
}
// function 33196
Value w1175(const Call& c) { (void)c;   const Value a2_13442 = c.fn->held_()[0];  Value q2_13447 = c[0]; 
return Value(!equal(q2_13447, a2_13442));
}
// function 33720
static Sleeper g1223(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13554 = c[0]; 
Value v_13555 = (co_await Each{({ const Value t18901 = S37_13554; ({ const Value t18902[] = {made(SHAPE(245), {TX(1108), TX(1160)})}; invoke(t18901, NM(930), SITE(12247), t18902, uint32_t(1)); }); })});
if (!truthy(v_13555)) {
co_return undefined;
}
Value l_13556 = Value(array());
{ Box* i_13557 = box(Value(0.0));
for (bool t18903 = false;; t18903 = true) { if (t18903) { i_13557 = box(i_13557->v); (i_13557->v = Value((num(i_13557->v) + 1.0)));
 } if (!less(i_13557->v, Value(7.0), 0)) break;
{
Value a2_13558 = ({ const Value t18904 = S37_13554; ({ const Value t18905[] = {({ const Value t18906 = S37_13554; ({ const Value t18907[] = {({ const Value t18908 = S37_13554; ({ const Value t18909[] = {TX(944), TX(721), TX(718), TX(672), TX(886), TX(671)}; invoke(t18908, NM(919), SITE(12248), t18909, uint32_t(6)); }); })}; invoke(t18906, NM(909), SITE(12249), t18907, uint32_t(1)); }); }), Value(({ Value t18910 = add(get(v_13555, NM(7), SITE(12250)), Value(0.1)); (num(t18910) - (num(i_13557->v) * 0.08)); })), get(v_13555, NM(84), SITE(12251))}; invoke(t18904, NM(448), SITE(12252), t18905, uint32_t(3)); }); });
(void)({ const Value t18911 = l_13556; ({ const Value t18912[] = {a2_13558}; invoke(t18911, NM(2), SITE(12253), t18912, uint32_t(1)); }); });
(void)({ const Value t18913 = S37_13554; ({ const Value t18914[] = {({ const Value t18915 = Value(function(w1224, "", 0, {a2_13558, v_13555, Value(reinterpret_cast<uint64_t>(i_13557), 0), S37_13554}, 0)); call(t18915, undefined, nullptr, uint32_t(0)); })}; invoke(t18913, NM(317), SITE(12254), t18914, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18916 = S37_13554; ({ const Value t18917[] = {Value(0.8)}; invoke(t18916, NM(856), SITE(12255), t18917, uint32_t(1)); }); })});
}
} }
(void)({ const Value t18918 = S37_13554; ({ const Value t18919[] = {TX(958), Value((-14.0)), element(l_13556, 1.0)}; invoke(t18918, NM(902), SITE(12256), t18919, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18920 = S37_13554; ({ const Value t18921[] = {Value(17.0)}; invoke(t18920, NM(856), SITE(12257), t18921, uint32_t(1)); }); })});
for (Walk t18922(l_13556); t18922.next();) { Value a2_13559 = t18922.now();
(void)({ const Value t18923 = S37_13554; ({ const Value t18924[] = {({ const Value t18925 = Value(function(w1225, "", 0, {a2_13559, v_13555}, 0)); call(t18925, undefined, nullptr, uint32_t(0)); })}; invoke(t18923, NM(317), SITE(12258), t18924, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t18926 = S37_13554; ({ const Value t18927[] = {Value(function(w1226, "", 0, {l_13556}, 2)), Value(20.0)}; invoke(t18926, NM(935), SITE(12259), t18927, uint32_t(2)); }); })});
(void)({ const Value t18928 = v_13555; invoke(t18928, NM(932), SITE(12260), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18929 = S37_13554; ({ const Value t18930[] = {Value(1.2)}; invoke(t18929, NM(856), SITE(12261), t18930, uint32_t(1)); }); })});
(void)({ const Value t18931 = v_13555; invoke(t18931, NM(933), SITE(12262), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1223(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1223(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34797
Value w1345(const Call& c) { (void)c;     Value a2_13912 = c[0]; Value i_13913 = c[1]; 
return Value(({ const double t21123 = (truthy(i_13913) ? (-1.0) : 1.0); set(a2_13912, NM(114), Value(t21123), SITE(13650)); t21123; }));
}
// shadow 38046
Value f1485(Value K_14412, Value x_14413, Value y_14414, double w_14415) { Globals& G = *now_; 
if ((less(get(get(K_14412, NM(171), SITE(15182)), NM(262), SITE(15183)), Value(0.05), 1) && !truthy(get(K_14412, NM(872), SITE(15184))))) {
(void)({ Value t23446 = get(K_14412, NM(128), SITE(15185)); Value t23447 = ({ const Value t23445[] = {Value(1.1), Value((w_14415 * 0.09))}; call(G.max8_1161, undefined, t23445, uint32_t(2)); }); Value t23448 = Value(function(w1486, "", 1, {K_14412}, 2)); f71(t23446, x_14413, y_14414, w_14415, t23447, t23448, (0.28 * num(get(get(K_14412, NM(171), SITE(15186)), NM(262), SITE(15187))))); });
}
return undefined;
}
// function 40840
Value w1535(const Call& c) { (void)c;     Value q2_14778 = c[0]; 
return element(q2_14778, 1.0);
}
// function 41697
Value w1556(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_15048 = c.fn->held_()[0]; const Value d_15047 = c.fn->held_()[1]; const Value tubes2_15050 = c.fn->held_()[2]; const Value tips_15049 = c.fn->held_()[3];  Value t_15060 = c[0]; Value n3_15061 = c[1]; 
if (truthy(({ Value t24973; t24973 = ({ const Value t24974 = get(out10_15048, NM(1047), SITE(16361)); if (t24974.none()) goto L24972; ({ const Value t24975[] = {n3_15061}; invoke(t24974, NM(57), SITE(16362), t24975, uint32_t(1)); }); }); L24972: t24973; }))) {
return undefined;
}
Value l_15062 = ({ const Value t24976[] = {t_15060}; call(G.nums_1280, undefined, t24976, uint32_t(1)); });
if (truthy(({ const Value t24977 = regex(TX(1374), ""); ({ const Value t24978[] = {t_15060}; invoke(t24977, NM(210), SITE(16363), t24978, uint32_t(1)); }); }))) {
{
const Value t24985 = listOf(({ const Value t24983 = ({ const Value t24981 = ({ const Value t24979 = t_15060; ({ const Value t24980[] = {Value(2.0)}; invoke(t24979, NM(211), SITE(16364), t24980, uint32_t(1)); }); }); ({ const Value t24982[] = {TX(1)}; invoke(t24981, NM(20), SITE(16365), t24982, uint32_t(1)); }); }); ({ const Value t24984[] = {global(NM(1043), SITE(16366))}; invoke(t24983, NM(16), SITE(16367), t24984, uint32_t(1)); }); })); Value x_15080 = element(t24985, 0.0); Value y_15081 = element(t24985, 1.0); Value w_15082 = element(t24985, 2.0); Value h4_15083 = element(t24985, 3.0);
(void)(l_15062 = listed({listed({Value((num(x_15080) - (num(w_15082) / 2.0))), Value((num(y_15081) - (num(h4_15083) / 2.0)))}), listed({add(x_15080, Value((num(w_15082) / 2.0))), Value((num(y_15081) - (num(h4_15083) / 2.0)))}), listed({add(x_15080, Value((num(w_15082) / 2.0))), add(y_15081, Value((num(h4_15083) / 2.0)))}), listed({Value((num(x_15080) - (num(w_15082) / 2.0))), add(y_15081, Value((num(h4_15083) / 2.0)))})}));
}
}
if (less(lengthOf(l_15062, SITE(16368)), Value(3.0), 0)) {
return undefined;
}
Value X_15063 = ({ const Value t24986 = l_15062; ({ const Value t24987[] = {Value(function(w1557, "", 1, {}, 2))}; invoke(t24986, NM(16), SITE(16369), t24987, uint32_t(1)); }); }); Value Y_15064 = ({ const Value t24988 = l_15062; ({ const Value t24989[] = {Value(function(w1558, "", 1, {}, 2))}; invoke(t24988, NM(16), SITE(16370), t24989, uint32_t(1)); }); }); double x02_15065 = num(({ const Value t24990 = global(NM(14), SITE(16371)); ({ Arr* t24991 = array(1); spread(t24991, X_15063); const Value t24991r = invoke(t24990, NM(287), SITE(16372), t24991->a, uint32_t(t24991->n)); keep(t24991); t24991r; }); })); double x12_15066 = num(({ const Value t24992 = global(NM(14), SITE(16373)); ({ Arr* t24993 = array(1); spread(t24993, X_15063); const Value t24993r = invoke(t24992, NM(288), SITE(16374), t24993->a, uint32_t(t24993->n)); keep(t24993); t24993r; }); })); double y02_15067 = num(({ const Value t24994 = global(NM(14), SITE(16375)); ({ Arr* t24995 = array(1); spread(t24995, Y_15064); const Value t24995r = invoke(t24994, NM(287), SITE(16376), t24995->a, uint32_t(t24995->n)); keep(t24995); t24995r; }); })); double y12_15068 = num(({ const Value t24996 = global(NM(14), SITE(16377)); ({ Arr* t24997 = array(1); spread(t24997, Y_15064); const Value t24997r = invoke(t24996, NM(288), SITE(16378), t24997->a, uint32_t(t24997->n)); keep(t24997); t24997r; }); }));
if ((((((x12_15066 - x02_15065) > 60.0) || ((y12_15068 - y02_15067) > 13.0)) || (y12_15068 > 45.0)) || !truthy(({ const Value t24998 = get(d_15047, NM(1049), SITE(16379)); ({ const Value t24999[] = {Value(function(w1559, "", 1, {Value(x02_15065), Value(x12_15066), Value(y02_15067), Value(y12_15068)}, 2))}; invoke(t24998, NM(55), SITE(16380), t24999, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const Value t25002 = ({ const Value t25001 = out10_15048; Value t25000 = get(t25001, NM(1047), SITE(16381)); if (!truthy(t25000)) { t25000 = construct(global(NM(454), SITE(16383)), nullptr, uint32_t(0)); set(t25001, NM(1047), t25000, SITE(16382)); } t25000; }); ({ const Value t25003[] = {n3_15061}; invoke(t25002, NM(232), SITE(16384), t25003, uint32_t(1)); }); });
double mx_15069 = ({ Value t25006 = ({ const Value t25004 = X_15063; ({ const Value t25005[] = {Value(function(w1560, "", 2, {}, 2))}; invoke(t25004, NM(498), SITE(16385), t25005, uint32_t(1)); }); }); (num(t25006) / num(lengthOf(l_15062, SITE(16386)))); }); double my_15070 = ({ Value t25009 = ({ const Value t25007 = Y_15064; ({ const Value t25008[] = {Value(function(w1561, "", 2, {}, 2))}; invoke(t25007, NM(498), SITE(16387), t25008, uint32_t(1)); }); }); (num(t25009) / num(lengthOf(l_15062, SITE(16388)))); });
double sx_15071 = 0.0; double sy_15072 = 0.0;
for (Walk t25010(l_15062); t25010.next();) { const Value t25011 = listOf(t25010.now()); Value x_15092 = element(t25011, 0.0); Value y_15093 = element(t25011, 1.0);
{
(void)(sx_15071 = ({ double t25012 = sx_15071; (t25012 + Jpow((num(x_15092) - mx_15069), 2.0)); }));
(void)(sy_15072 = ({ double t25014 = sy_15072; (t25014 + ({ double t25013 = (num(x_15092) - mx_15069); (t25013 * (num(y_15093) - my_15070)); })); }));
}
}
double lean5_15073 = Jmax((-0.7), Jmin(0.7, (truthy(sx_15071) ? ({ double t25015 = sy_15072; (t25015 / sx_15071); }) : 0.0))); double k_15074 = (1.0 / Jhypot(1.0, lean5_15073)); double nx_15075 = ((-lean5_15073) * k_15074); double ny_15076 = k_15074;
double lo_15077 = 1000000000.0; double hi_15078 = (-1000000000.0);
for (Walk t25016(l_15062); t25016.next();) { const Value t25017 = listOf(t25016.now()); Value x_15094 = element(t25017, 0.0); Value y_15095 = element(t25017, 1.0);
{
double v_15096 = ({ double t25018 = ((num(x_15094) - mx_15069) * nx_15075); (t25018 + ((num(y_15095) - my_15070) * ny_15076)); });
(void)(lo_15077 = Jmin(lo_15077, v_15096));
(void)(hi_15078 = Jmax(hi_15078, v_15096));
}
}
double yc_15079 = (my_15070 + ((x12_15066 - mx_15069) * lean5_15073));
(void)({ const Value t25019 = tubes2_15050; ({ const Value t25020[] = {made(SHAPE(293), {Value(Jmax(1.3, (({ double t25021 = hi_15078; (t25021 - lo_15077); }) * 0.36))), TX(51), ({ const Value t25022 = Value(function(w1562, "", 1, {Value(x12_15066), Value(yc_15079)}, 2)); ({ const Value t25023[] = {Value(Jmax(4.0, Jmin(27.0, ((-44.0) - x12_15066))))}; call(t25022, undefined, t25023, uint32_t(1)); }); })})}; invoke(t25019, NM(2), SITE(16389), t25020, uint32_t(1)); }); });
(void)({ const Value t25024 = tips_15049; ({ const Value t25025[] = {made(SHAPE(295), {t_15060, Value(mx_15069), Value(my_15070), Value(nx_15075), Value(ny_15076), Value(lo_15077), Value(hi_15078), Value(x02_15065), Value(x12_15066)})}; invoke(t25024, NM(2), SITE(16390), t25025, uint32_t(1)); }); });
return undefined;
}
// function 44357
Value w1592(const Call& c) { (void)c;     Value t_15356 = c[0]; 
return ({ const Value t25561 = t_15356; invoke(t25561, NM(1056), SITE(16762), nullptr, uint32_t(0)); });
}
// ring6 45213
Value f1666(double r0_15772, double r12_15773, Value f3_15774, Value ctx_15557) { Globals& G = *now_; 
(void)({ const Value t26721 = ctx_15557; invoke(t26721, NM(159), SITE(17703), nullptr, uint32_t(0)); });
(void)({ const Value t26722 = ctx_15557; ({ const Value t26723[] = {Value(0.0), Value(0.0), Value(r12_15773), Value(0.0), Value(G.TAU22_1284)}; invoke(t26722, NM(175), SITE(17704), t26723, uint32_t(5)); }); });
if (truthy(r0_15772)) {
{
(void)({ const Value t26724 = ctx_15557; ({ const Value t26725[] = {Value(r0_15772), Value(0.0)}; invoke(t26724, NM(166), SITE(17705), t26725, uint32_t(2)); }); });
(void)({ const Value t26726 = ctx_15557; ({ const Value t26727[] = {Value(0.0), Value(0.0), Value(r0_15772), Value(0.0), Value(G.TAU22_1284), Value(true)}; invoke(t26726, NM(175), SITE(17706), t26727, uint32_t(6)); }); });
}
}
(void)({ const Value t26728 = f3_15774; set(ctx_15557, NM(25), t26728, SITE(17707)); t26728; });
(void)({ const Value t26729 = ctx_15557; ({ const Value t26730[] = {TX(207)}; invoke(t26729, NM(161), SITE(17708), t26730, uint32_t(1)); }); });
return undefined;
}
// high4 48292
double f1733(Value e_16714, Value plane2_16693, Value r_16680, Value f3_16615, double T1_16700) { 
return (truthy(plane2_16693) ? (({ Value t28841 = get(get(e_16714, NM(221), SITE(18832)), NM(1139), SITE(18833)); (num(t28841) - num(element(get(r_16680, NM(122), SITE(18834)), 0.0))); }) * num(f3_16615)) : T1_16700);
}
// function 52329
Value w1792(const Call& c) { (void)c;   const Value c2_17126 = c.fn->held_()[0]; const Value Yb_17166 = c.fn->held_()[1];  Value p_17169 = c[0]; Value i_17170 = c[1]; 
return ({ const Value t29911 = c2_17126; const Value t29912 = element(t29911, (truthy(i_17170) ? TX(102) : TX(103))); ({ const Value t29913[] = {element(p_17169, 0.0), ({ const Value t29914[] = {p_17169}; call(Yb_17166, undefined, t29914, uint32_t(1)); })}; call(t29912, t29911, t29913, uint32_t(2)); }); });
}
// function 52338
Value w1795(const Call& c) { Globals& G = *now_; (void)c;   const double v_17172 = num(c.fn->held_()[0]); const Value sd_17147 = c.fn->held_()[1]; const Value m3_17137 = c.fn->held_()[2];  Value p_17175 = c[0]; 
return Value(({ Value t29919 = element(p_17175, 1.0); (num(t29919) - (((v_17172 + 1.7) + (0.5 * num(({ const Value t29918[] = {sd_17147, Value(1012.0), Value((num(element(p_17175, 3.0)) / 15.0))}; call(G.noise_225, undefined, t29918, uint32_t(3)); })))) * num(m3_17137))); }));
}
// fill 52603
Value f1823(Value col_17425, double al_17426, Value fn_17427, Value c2_17357, Value l_17390, Value css12_17358, Value tone3_17375, Value z_17354) { Globals& G = *now_; 
if ((al_17426 < 0.015)) {
return undefined;
}
(void)({ const Value t30146 = c2_17357; invoke(t30146, NM(159), SITE(19545), nullptr, uint32_t(0)); });
for (Walk t30147(l_17390); t30147.next();) { Value q2_17428 = t30147.now();
(void)({ Arr* t30148 = array(1); spread(t30148, q2_17428); const Value t30148r = call(fn_17427, undefined, t30148->a, uint32_t(t30148->n)); keep(t30148); t30148r; });
}
(void)({ const Value t30152 = ({ const Value t30149[] = {({ const Value t30150[] = {z_17354, col_17425}; call(tone3_17375, undefined, t30150, uint32_t(2)); }), ({ const Value t30151[] = {Value(al_17426)}; call(G.clamp4_220, undefined, t30151, uint32_t(1)); })}; call(css12_17358, undefined, t30149, uint32_t(2)); }); set(c2_17357, NM(25), t30152, SITE(19546)); t30152; });
(void)({ const Value t30153 = c2_17357; invoke(t30153, NM(161), SITE(19547), nullptr, uint32_t(0)); });
return undefined;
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
// lay3 56317
Value f2030(Value n3_19311, Value z_19312, Box* CASTS_18628, Box* c2_18567, Box* ROW6_18629, Box* L3_18624, Box* SUN2_18626, Box* SOFT8_18627, Box* PX_18603, Box* PY_18604, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
if (!truthy(lengthOf(CASTS_18628->v, SITE(22285)))) {
return undefined;
}
Value next3_19313 = ({ const Value t34625 = ({ Value t34624 = G.Z3_1693; element(t34624, add(n3_19311, Value(1.0))); }); !t34625.none() ? t34625 : Value((-1000000000.0)); }); Value far7_19314 = ({ const Value t34626 = CASTS_18628->v; ({ const Value t34627[] = {Value(function(w2031, "", 1, {}, 2))}; invoke(t34626, NM(55), SITE(22286), t34627, uint32_t(1)); }); });
if (truthy(far7_19314)) {
{
(void)({ const Value t34628 = c2_18567->v; invoke(t34628, NM(31), SITE(22287), nullptr, uint32_t(0)); });
(void)({ const Value t34629 = c2_18567->v; invoke(t34629, NM(159), SITE(22288), nullptr, uint32_t(0)); });
Value T5_19318 = get(ROW6_18629->v, NM(13), SITE(22289));
(void)call(T5_19318, undefined, nullptr, uint32_t(0));
(void)({ const Value t34630 = c2_18567->v; invoke(t34630, NM(290), SITE(22290), nullptr, uint32_t(0)); });
}
}
Value N8_19315 = ({ const Value t34631 = CASTS_18628->v; ({ const Value t34632[] = {Value(function(w2032, "", 2, {}, 2)), Value(1.0)}; invoke(t34631, NM(498), SITE(22291), t34632, uint32_t(2)); }); });
(void)({ Value t34646 = c2_18567->v; ({ const Value t34645 = ({ const Value t34633[] = {({ const Value t34634[] = {({ const Value t34635[] = {G.BLACK7_1702, G.SKYDARK_1703, get(L3_18624->v, NM(263), SITE(22292))}; call(G.mixc2_1626, undefined, t34635, uint32_t(3)); }), get(L3_18624->v, NM(78), SITE(22293)), Value((0.3 * num(get(L3_18624->v, NM(1326), SITE(22294)))))}; call(G.mixc2_1626, undefined, t34634, uint32_t(3)); }), ({ const Value t34636[] = {Value(({ double t34644 = ({ double t34643 = ({ double t34639 = (0.3 + (0.16 * num(get(L3_18624->v, NM(1326), SITE(22295))))); (t34639 * ({ double t34638 = (0.8 * num(get(L3_18624->v, NM(1326), SITE(22296)))); Jmax(t34638, ({ double t34637 = (num(get(L3_18624->v, NM(262), SITE(22297))) * 1.5); Jmin(t34637, (0.25 + (0.75 * num(get(L3_18624->v, NM(262), SITE(22298)))))); })); })); }); (t34643 * num(({ const Value t34640[] = {Value(0.62), Value(1.0), Value(({ Value t34642 = get(SUN2_18626->v, NM(183), SITE(22299)); (num(t34642) / num(({ const Value t34641 = get(get(L3_18624->v, NM(1035), SITE(22300)), NM(58), SITE(22301)); truthy(t34641) ? t34641 : Value(1.0); }))); }))}; call(G.mix3_221, undefined, t34640, uint32_t(3)); }))); }); (t34644 * num(get(SOFT8_18627->v, NM(32), SITE(22302)))); })), N8_19315}; call(G.each_357, undefined, t34636, uint32_t(2)); })}; call(G.css2_1625, undefined, t34633, uint32_t(2)); }); set(t34646, NM(25), t34645, SITE(22303)); t34645; }); });
{ double e_19321 = 0.0;
for (; less(Value(e_19321), N8_19315, 0); (e_19321 = (e_19321 + 1.0))) {
{
(void)({ const Value t34648 = c2_18567->v; invoke(t34648, NM(159), SITE(22304), nullptr, uint32_t(0)); });
for (Walk t34649(CASTS_18628->v); t34649.next();) { Value o_19322 = t34649.now();
{
Value q2_19323 = ({ Value t34651 = get(o_19322, NM(199), SITE(22305)); element(t34651, (equal(N8_19315, lengthOf(get(o_19322, NM(199), SITE(22308)), SITE(22309))) ? e_19321 : double(i32((({ double t34650 = e_19321; (t34650 * num(lengthOf(get(o_19322, NM(199), SITE(22306)), SITE(22307)))); }) / num(N8_19315))) | i32(0.0)))); });
{ double i_19324 = 0.0;
for (; ({ double t34653 = i_19324; less(Value(t34653), lengthOf(q2_19323, SITE(22310)), 0); }); (void)(i_19324 = (i_19324 + 3.0))) {
{
Value x_19325 = ({ Value t34654 = element(q2_19323, i_19324); f2216(t34654, element(q2_19323, (i_19324 + 2.0)), carX_18598, s2_18590, f3_18588, dz_18580); }); double y_19326 = (({ Value t34655 = element(q2_19323, (i_19324 + 1.0)); f2217(t34655, element(q2_19323, (i_19324 + 2.0)), yh_18600, H0_18597, f3_18588, dz_18580); }) + 0.8);
if (truthy(i_19324)) { (void)({ const Value t34656 = c2_18567->v; ({ const Value t34657[] = {x_19325, Value(y_19326)}; invoke(t34656, NM(165), SITE(22311), t34657, uint32_t(2)); }); });
 } else { (void)({ const Value t34658 = c2_18567->v; ({ const Value t34659[] = {x_19325, Value(y_19326)}; invoke(t34658, NM(166), SITE(22312), t34659, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t34660 = c2_18567->v; invoke(t34660, NM(164), SITE(22313), nullptr, uint32_t(0)); });
(void)({ const Value t34661 = n3_19311; set(o_19322, NM(1380), t34661, SITE(22314)); t34661; });
}
}
(void)({ const Value t34662 = c2_18567->v; invoke(t34662, NM(161), SITE(22315), nullptr, uint32_t(0)); });
}
} }
if (truthy(far7_19314)) {
(void)({ const Value t34663 = c2_18567->v; invoke(t34663, NM(38), SITE(22316), nullptr, uint32_t(0)); });
}
double k2_19316 = 0.0;
for (Walk t34664(CASTS_18628->v); t34664.next();) { Value q2_19327 = t34664.now();
if (less(get(q2_19327, NM(75), SITE(22317)), next3_19313, 0)) {
(void)({ const Value t34666 = q2_19327; put(CASTS_18628->v, Value(({ const double t34665 = k2_19316; k2_19316 = (t34665 + 1.0); t34665; })), t34666); t34666; });
}
}
(void)({ const double t34667 = k2_19316; set(CASTS_18628->v, NM(54), Value(t34667), SITE(22318)); t34667; });
return undefined;
}
// fits3 57156
bool f2080(double X_19727, Value z_19728, Value what_19729, bool far7_19730, Value RR_19731, Value world_18569, Box* land_18585, Value rill_18647, Box* seaNow_18691) { 
return (!truthy(({ const Value t35895 = ({ const bool t35887 = less(z_19728, Value(45.0), 1); !t35887 ? Value(t35887) : (truthy(({ Value t35884; t35884 = ({ const Value t35885 = get(get(world_18569, NM(78), SITE(23023)), NM(1428), SITE(23024)); if (t35885.none()) goto L35883; ({ const Value t35886[] = {what_19729}; invoke(t35885, NM(57), SITE(23025), t35886, uint32_t(1)); }); }); L35883: t35884; })) ? Value(({ Value t35860 = ({ const Value t35857 = land_18585->v; ({ const Value t35858[] = {Value(X_19727), z_19728}; invoke(t35857, NM(53), SITE(23013), t35858, uint32_t(2)); }); }); less(t35860, Value((num(({ const Value t35859 = rill_18647; truthy(t35859) ? t35859 : Value(0.0); })) - 0.3)), 1); })) : (truthy(({ Value t35880; t35880 = ({ const Value t35881 = get(get(world_18569, NM(78), SITE(23020)), NM(1427), SITE(23021)); if (t35881.none()) goto L35879; ({ const Value t35882[] = {what_19729}; invoke(t35881, NM(57), SITE(23022), t35882, uint32_t(1)); }); }); L35879: t35880; })) ? Value(({ Value t35864 = ({ const Value t35861 = land_18585->v; ({ const Value t35862[] = {Value(X_19727), z_19728}; invoke(t35861, NM(53), SITE(23014), t35862, uint32_t(2)); }); }); less(t35864, add(({ const Value t35863 = rill_18647; truthy(t35863) ? t35863 : Value(0.0); }), Value(0.25)), 0); })) : ({ const Value t35878 = ({ const Value t35875 = ({ const Value t35872 = ({ const Value t35867 = seaNow_18691->v; !truthy(t35867) ? t35867 : Value(less(({ const Value t35865 = land_18585->v; ({ const Value t35866[] = {Value(X_19727), z_19728}; invoke(t35865, NM(53), SITE(23015), t35866, uint32_t(2)); }); }), Value(1.5), 0)); }); truthy(t35872) ? t35872 : ({ const Value t35871 = rill_18647; !truthy(t35871) ? t35871 : Value(({ Value t35870 = ({ const Value t35868 = land_18585->v; ({ const Value t35869[] = {Value(X_19727), z_19728}; invoke(t35868, NM(53), SITE(23016), t35869, uint32_t(2)); }); }); less(t35870, add(rill_18647, Value(1.0)), 0); })); }); }); truthy(t35875) ? t35875 : Value(less(({ const Value t35873 = land_18585->v; ({ const Value t35874[] = {Value(X_19727), z_19728}; invoke(t35873, NM(306), SITE(23017), t35874, uint32_t(2)); }); }), Value(2.0), 1)); }); truthy(t35878) ? t35878 : ({ const Value t35876 = get(land_18585->v, NM(334), SITE(23018)); ({ const Value t35877[] = {Value(X_19727), z_19728}; invoke(t35876, NM(488), SITE(23019), t35877, uint32_t(2)); }); }); }))); }); truthy(t35895) ? t35895 : ({ const Value t35894 = get(RR_19731, NM(63), SITE(23026)); !truthy(t35894) ? t35894 : Value((truthy(({ const Value t35892 = what_19729; ({ const Value t35893[] = {TX(201)}; invoke(t35892, NM(354), SITE(23029), t35893, uint32_t(1)); }); })) ? less(({ const Value t35888 = land_18585->v; ({ const Value t35889[] = {Value(X_19727)}; invoke(t35888, NM(63), SITE(23027), t35889, uint32_t(1)); }); }), Value(0.97), 0) : (equal(what_19729, TX(1790)) && less(({ const Value t35890 = land_18585->v; ({ const Value t35891[] = {Value(X_19727)}; invoke(t35890, NM(63), SITE(23028), t35891, uint32_t(1)); }); }), Value(0.03), 1)))); }); })) && !(((less(z_19728, Value(52.0), 1) && far7_19730) && !truthy(({ Value t35897; t35897 = ({ const Value t35898 = get(get(world_18569, NM(78), SITE(23030)), NM(1428), SITE(23031)); if (t35898.none()) goto L35896; ({ const Value t35899[] = {what_19729}; invoke(t35898, NM(57), SITE(23032), t35899, uint32_t(1)); }); }); L35896: t35897; }))) && f2079(X_19727, z_19728, world_18569, land_18585)));
}
// lift6 57965
Value f2147(Value X_20154, Value world_18569) { 
return ({ const Value t37151 = world_18569; ({ const Value t37152[] = {X_20154}; invoke(t37151, NM(40), SITE(23771), t37152, uint32_t(1)); }); });
}
// tone3 55010
Value f2236(Value z_20739, Value q2_20740, Box* ground5_18659, Box* L3_18624, Box* airy2_18664, Value st4_18570, Box* here3_18595) { Globals& G = *now_; if (missing(q2_20740)) q2_20740 = ground5_18659->v; 
return ({ const Value t38546[] = {q2_20740, get(L3_18624->v, NM(337), SITE(24589)), Value(f2235(z_20739, airy2_18664, L3_18624, st4_18570, here3_18595))}; call(G.mixc2_1626, undefined, t38546, uint32_t(3)); });
}
Value w2236(const Call& c) { (void)c; Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value st4_18570 = c.fn->held_()[3]; Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2236(c[0], c[1], ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595)); }
// G16 59216
double f2356(double i_21341, double D9_21231, Value H6_21236, double i0_21233, double R3_21232) { 
return (({ Value t39360 = f2334((i_21341 + 1.0), H6_21236, i0_21233, R3_21232); (num(t39360) - num(f2334((i_21341 - 1.0), H6_21236, i0_21233, R3_21232))); }) / (2.0 * D9_21231));
}
// h4 60661
Value f2369(double q2_21440, Value K_21417, Value o_21421) { Globals& G = *now_; 
return ({ const Value t39626[] = {get(get(K_21417, NM(119), SITE(25363)), NM(106), SITE(25364)), Value((763.0 + q2_21440)), get(o_21421, NM(110), SITE(25365)), get(o_21421, NM(115), SITE(25366))}; call(G.hash_224, undefined, t39626, uint32_t(4)); });
}
// tint4 62301
Value f2400(Value q2_21582, Value mixc16_21559, Value L3_21557, Value glowK_21566, Value K_21550, Value z_21562) { 
return f2399(({ const Value t39984[] = {({ const Value t39985[] = {({ const Value t39986 = L3_21557; ({ const Value t39987[] = {q2_21582}; invoke(t39986, NM(267), SITE(25624), t39987, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.46 * num(glowK_21566)))}; call(mixc16_21559, undefined, t39985, uint32_t(3)); }), get(L3_21557, NM(78), SITE(25625)), Value((0.24 * (1.0 - num(get(L3_21557, NM(263), SITE(25626))))))}; call(mixc16_21559, undefined, t39984, uint32_t(3)); }), mixc16_21559, L3_21557, K_21550, z_21562);
}
// function 62402
Value w2407(const Call& c) { (void)c;     Value q2_21639 = c[0]; 
return ({ const Value t40030 = get(q2_21639, NM(1514), SITE(25651)); truthy(t40030) ? t40030 : Value(0.0); });
}
// function 64004
Value w2460(const Call& c) { (void)c;   const Value c2_22006 = c.fn->held_()[0];  const Value t40884 = listOf(c[0]); Value x_22017 = element(t40884, 0.0); Value y_22018 = element(t40884, 1.0); Value e_22019 = c[1]; 
return ({ const Value t40885 = c2_22006; const Value t40886 = element(t40885, (truthy(e_22019) ? TX(102) : TX(103))); ({ const Value t40887[] = {x_22017, y_22018}; call(t40886, t40885, t40887, uint32_t(2)); }); });
}
// function 64116
Value w2474(const Call& c) { (void)c;     Value p_22155 = c[0]; Value q2_22156 = c[1]; 
return Value(({ Value t41075 = element(p_22155, 1.0); (num(t41075) - num(element(q2_22156, 1.0))); }));
}
// function 64439
Value w2507(const Call& c) { (void)c;   const double X_22368 = num(c.fn->held_()[0]); const Value W8_22369 = c.fn->held_()[1];  Value t_22375 = c[0]; 
return Value(((X_22368 > (num(get(t_22375, NM(77), SITE(26506))) - 160.0)) && ({ Value t41445 = add(Value(X_22368), W8_22369); less(t41445, add(get(t_22375, NM(75), SITE(26507)), Value(200.0)), 0); })));
}
// function 69090
Value w2559(const Call& c) { Globals& G = *now_; (void)c;   const double a2_22697 = num(c.fn->held_()[0]); const double h4_22699 = num(c.fn->held_()[1]); const double w_22698 = num(c.fn->held_()[2]); const Value C5_22700 = c.fn->held_()[3];  Value K2_22719 = c[0]; Value P15_22720 = c[1]; 
(void)({ const Value t42263[] = {K2_22719, P15_22720, listed({listed({Value(a2_22697), Value(0.0)}), listed({Value(a2_22697), Value(h4_22699)}), listed({Value((a2_22697 + w_22698)), Value(h4_22699)}), listed({Value((a2_22697 + w_22698)), Value(0.0)})}), C5_22700, Value(0.34)}; call(G.wash3_2086, undefined, t42263, uint32_t(5)); });
(void)({ const Value t42264 = P15_22720; ({ const Value t42265[] = {Value((a2_22697 + (w_22698 / 2.0))), Value(2.0), Value((w_22698 * 0.7)), listed({Value(255.0), Value(210.0), Value(140.0)}), Value(0.34)}; invoke(t42264, NM(259), SITE(26977), t42265, uint32_t(5)); }); });
return undefined;
}
// function 69287
Value w2590(const Call& c) { (void)c;   const Value K_22852 = c.fn->held_()[0];  Value X_22880 = c[0]; 
return listed({Value((num(X_22880) - num(get(K_22852, NM(77), SITE(27281))))), Value((({ double t42701 = f2587(X_22880, K_22852); (t42701 + f2585(X_22880, K_22852)); }) - 1.5))});
}
// stand3 72143
Value f2662(Value K_23468, Value X_23469, Value z_23470, double i_23471, Value o_23472) { Globals& G = *now_; if (missing(o_23472)) o_23472 = Value(object()); 
double m3_23473 = ({ Value t43936 = get(K_23468, NM(181), SITE(28032)); (num(t43936) / num(add(z_23470, get(K_23468, NM(285), SITE(28033))))); }); Value y_23474 = ({ const Value t43943 = get(o_23472, NM(8), SITE(28034)); !t43943.none() ? t43943 : add(({ const Value t43937 = K_23468; ({ const Value t43938[] = {(less(z_23470, Value(52.0), 0) ? ({ const Value t43939 = get(K_23468, NM(119), SITE(28035)); ({ const Value t43940[] = {X_23469}; invoke(t43939, NM(40), SITE(28036), t43940, uint32_t(1)); }); }) : ({ const Value t43941 = get(K_23468, NM(78), SITE(28037)); ({ const Value t43942[] = {X_23469, z_23470}; invoke(t43941, NM(53), SITE(28038), t43942, uint32_t(2)); }); })), z_23470}; invoke(t43937, NM(297), SITE(28039), t43938, uint32_t(2)); }); }), Value(1.0)); }); Value ink_23475 = ({ const Value t43944 = K_23468; ({ const Value t43945[] = {get(K_23468, NM(48), SITE(28040)), Value((0.72 * (1.0 - num(({ const Value t43946 = K_23468; ({ const Value t43947[] = {z_23470}; invoke(t43946, NM(292), SITE(28041), t43947, uint32_t(1)); }); })))))}; invoke(t43944, NM(233), SITE(28042), t43945, uint32_t(2)); }); }); Value P14_23476 = ({ const Value t43948[] = {K_23468, ({ const Value t43949 = K_23468; ({ const Value t43950[] = {X_23469, z_23470}; invoke(t43949, NM(296), SITE(28043), t43950, uint32_t(2)); }); }), y_23474, Value(m3_23473), ink_23475, ({ const Value t43951 = get(o_23472, NM(114), SITE(28044)); truthy(t43951) ? t43951 : Value(1.0); })}; call(G.pen4_1889, undefined, t43948, uint32_t(6)); }); Value mat5_23477 = (less(z_23470, Value(100.0), 0) ? ({ const Value t43952[] = {K_23468}; call(G.near5_1887, undefined, t43952, uint32_t(1)); }) : Value(function(w2663, "", 1, {K_23468, z_23470}, 2))); Value r_23478 = Value(function(w2664, "r", 1, {Value(i_23471)}, 2)); Value L3_23479 = get(K_23468, NM(171), SITE(28045)); Value area5_23480 = get(P14_23476, NM(245), SITE(28046));
(void)({ const Value t43953 = Value(function(w2665, "", 2, {area5_23480, P14_23476, Value(m3_23473)}, 2)); set(P14_23476, NM(245), t43953, SITE(28047)); t43953; });
double out10_23481 = (1.0 - num(({ const Value t43954 = L3_23479; ({ const Value t43955[] = {f2664(Value(90.0), i_23471), ({ const Value t43956 = get(o_23472, NM(382), SITE(28048)); !t43956.none() ? t43956 : Value((-3.0)); }), Value((num(({ const Value t43957 = get(o_23472, NM(382), SITE(28049)); !t43957.none() ? t43957 : Value((-3.0)); })) - 5.0)), Value(1.4)}; invoke(t43954, NM(101), SITE(28050), t43955, uint32_t(4)); }); }))); Value S37_23482 = made(SHAPE(439), {K_23468, P14_23476, mat5_23477, r_23478, X_23469, z_23470, Value(i_23471), Value(m3_23473), Value(out10_23481), get(L3_23479, NM(203), SITE(28051)), ink_23475, ({ const Value t43958[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; call(mat5_23477, undefined, t43958, uint32_t(1)); }), Value((m3_23473 > 4.5)), Value(function(w2666, "pick", 2, {r_23478, Value(i_23471)}, 2))});
(void)({ const Value t43959 = Value(function(w2667, "", 1, {Value(out10_23481), K_23468}, 2)); set(S37_23482, NM(1034), t43959, SITE(28052)); t43959; });
(void)({ const Value t43960 = Value(function(w2668, "", 1, {K_23468, Value(i_23471), o_23472, S37_23482, X_23469, z_23470}, 2)); set(S37_23482, NM(125), t43960, SITE(28053)); t43960; });
(void)({ const Value t43961 = Value(function(w2669, "", 2, {L3_23479, Value(out10_23481), P14_23476, K_23468, Value(m3_23473)}, 2)); set(S37_23482, NM(1547), t43961, SITE(28054)); t43961; });
(void)({ const double t43962 = Jmax(1.0, (0.07 * m3_23473)); set(S37_23482, NM(546), Value(t43962), SITE(28055)); t43962; });
return S37_23482;
}
// function 73372
Value w2729(const Call& c) { (void)c;   const Value c2_23867 = c.fn->held_()[0];  Value p_23932 = c[0]; Value i_23933 = c[1]; 
return ({ const Value t44811 = c2_23867; const Value t44812 = element(t44811, (truthy(i_23933) ? TX(102) : TX(103))); ({ const Value t44813[] = {element(p_23932, 0.0), element(p_23932, 1.0)}; call(t44812, t44811, t44813, uint32_t(2)); }); });
}
// function 73430
Value w2735(const Call& c) { (void)c;   const Value z_23978 = c.fn->held_()[0];  Value q2_24005 = c[0]; 
return Value((((!equal(get(q2_24005, NM(56), SITE(28725)), TX(52)) && !equal(get(q2_24005, NM(56), SITE(28726)), TX(1229))) && !equal(get(q2_24005, NM(56), SITE(28727)), TX(173))) && !(equal(get(q2_24005, NM(56), SITE(28728)), TX(172)) && ({ Value t45081 = get(q2_24005, NM(108), SITE(28729)); less(t45081, add(z_23978, Value(20.0)), 1); }))));
}
// function 87122
Value w2995(const Call& c) { Globals& G = *now_; (void)c;   const Value t_26442 = c.fn->held_()[0]; const Value X_26440 = c.fn->held_()[1]; const Value back5_26445 = c.fn->held_()[2];  Value g_26463 = c[0]; 
double q2_26464 = (num(t_26442) - num(get(g_26463, NM(122), SITE(31608))));
return Value(((({ double t50393 = (num(get(g_26463, NM(8), SITE(31609))) * q2_26464); (t50393 - (((G.G7_2633 / 2.0) * q2_26464) * q2_26464)); }) >= 0.0) && less(Value(std::fabs((num(({ Value t50394 = get(g_26463, NM(83), SITE(31610)); add(t50394, Value((num(get(g_26463, NM(7), SITE(31611))) * q2_26464))); })) - num(X_26440)))), back5_26445, 0)));
}
// function 89515
Value w3109(const Call& c) { (void)c;   const Value K_27104 = c.fn->held_()[0]; const Value Q2_27105 = c.fn->held_()[1]; const Value st4_27106 = c.fn->held_()[2];   
return f3123(K_27104, Q2_27105, 40.4, get(st4_27106, NM(1613), SITE(32809)));
}
// P14 89813
Value f3152(Value q2_27447, Value mixc16_27428, Value L3_27426) { 
return ({ const Value t52805[] = {({ const Value t52806 = L3_27426; ({ const Value t52807[] = {q2_27447}; invoke(t52806, NM(267), SITE(33167), t52807, uint32_t(1)); }); }), get(L3_27426, NM(78), SITE(33168)), Value(0.12)}; call(mixc16_27428, undefined, t52805, uint32_t(3)); });
}
// function 90001
Value w3166(const Call& c) { Globals& G = *now_; (void)c;   const double sd_27548 = num(c.fn->held_()[0]);  Value B12_27549 = c[0]; 
return ({ const Value t52979 = G.TOWER2_2697; ({ const Value t52980[] = {B12_27549, Value(6.0), Value(9.0), Value(sd_27548)}; invoke(t52979, NM(261), SITE(33261), t52980, uint32_t(4)); }); });
}
// function 90512
Value w3222(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27922 = c.fn->held_()[0]; Box* X_27930 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value Q2_27929 = c.fn->held_()[2];   
return ({ const Value t53934[] = {K_27922, X_27930->v, Value(37.3), made(SHAPE(493), {({ const Value t53936 = ({ Value t53935 = made(SHAPE(494), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}); element(t53935, get(Q2_27929, NM(56), SITE(33910))); }); truthy(t53936) ? t53936 : G.WARM18_2680; })})}; call(G.lampPost_2766, undefined, t53934, uint32_t(4)); });
}
// r 92164
Value f3310(double n3_28618, Value o_28594, Box* i_28612) { Globals& G = *now_; 
return ({ const Value t55350[] = {Value(Jmod(std::fabs(num(({ const Value t55351 = get(o_28594, NM(49), SITE(34762)); truthy(t55351) ? t55351 : Value(0.0); }))), 991.0)), Value((8100.0 + n3_28618)), i_28612->v}; call(G.hash_224, undefined, t55350, uint32_t(3)); });
}
// till2 94573
Value f3392(Value i_29266, Value j_29267, double g_29268, Value here3_29248, Value H22_29246, Value Y_29233, Value x02_29230, Value SP_29232) { Globals& G = *now_; 
if (!less(element(here3_29248, j_29267), Value(0.5), 1)) {
return null;
}
double a2_29269 = ({ Value t56737 = element(H22_29246, i_29266); (num(t56737) - num(element(Y_29233, i_29266))); }); double b_29270 = ({ Value t56738 = element(H22_29246, j_29267); (num(t56738) - num(element(Y_29233, j_29267))); }); Value t_29271 = ({ const Value t56739[] = {Value(((a2_29269 - g_29268) / ({ const double t56740 = (a2_29269 - b_29270); truthy(t56740) ? t56740 : 1.0; })))}; call(G.clamp4_220, undefined, t56739, uint32_t(1)); });
return listed({add(x02_29230, Value((num(({ const Value t56741[] = {i_29266, j_29267, t_29271}; call(G.mix3_221, undefined, t56741, uint32_t(3)); })) * num(SP_29232)))), ({ const Value t56742[] = {element(Y_29233, i_29266), element(Y_29233, j_29267), t_29271}; call(G.mix3_221, undefined, t56742, uint32_t(3)); }), ({ const Value t56743[] = {element(H22_29246, i_29266), element(H22_29246, j_29267), t_29271}; call(G.mix3_221, undefined, t56743, uint32_t(3)); })});
}
// function 95205
Value w3448(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_29715 = c.fn->held_()[0]; const double w_29716 = num(c.fn->held_()[1]); const Value s2_29718 = c.fn->held_()[2];  Value K2_29736 = c[0]; Value P15_29737 = c[1]; 
return ({ const Value t57834[] = {K2_29736, P15_29737, add(a2_29715, Value((w_29716 * 0.52))), Value(1.7), Value(0.52), Value(0.86), ({ const Value t57835[] = {listed({TX(2241), TX(2219), TX(2242)}), ({ const Value t57836[] = {s2_29718, Value(9.0)}; call(G.hash_224, undefined, t57836, uint32_t(2)); })}; call(G.pickOf2_3017, undefined, t57835, uint32_t(2)); }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(1.0)}; call(G.chochin_2975, undefined, t57834, uint32_t(10)); });
}
// function 95217
Value w3450(const Call& c) { (void)c;   const Value K_29713 = c.fn->held_()[0];  Value __29744 = c[0]; Value e_29745 = c[1]; 
return Value(Jmod(num(add(e_29745, Value(std::floor((num(get(K_29713, NM(123), SITE(36250))) * 3.0))))), 3.0));
}
// function 95638
Value w3504(const Call& c) { (void)c;   const Value c2_29989 = c.fn->held_()[0]; const Value PX_29994 = c.fn->held_()[1]; const Value zn_30014 = c.fn->held_()[2]; const double Zn_29986 = num(c.fn->held_()[3]); const double H6_29988 = num(c.fn->held_()[4]); const Value a0_30011 = c.fn->held_()[5]; const Value b0_30012 = c.fn->held_()[6]; const Value PY_29995 = c.fn->held_()[7]; const Value world_29993 = c.fn->held_()[8];  Value X_30056 = c[0]; Value i_30057 = c[1]; 
return ({ const Value t58614 = c2_29989; const Value t58615 = element(t58614, (truthy(i_30057) ? TX(102) : TX(103))); ({ const Value t58616[] = {({ const Value t58617[] = {X_30056, Value(f3494(X_30056, Zn_29986, H6_29988, a0_30011, b0_30012))}; call(PX_29994, undefined, t58617, uint32_t(2)); }), ({ double t58618 = f3494(X_30056, Zn_29986, H6_29988, a0_30011, b0_30012); f3495(X_30056, Value(t58618), Value((f3493(X_30056, H6_29988, a0_30011, b0_30012) - 0.1)), PY_29995, world_29993); })}; call(t58615, t58614, t58616, uint32_t(2)); }); });
}
// function 95722
Value w3510(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30078 = c.fn->held_()[0];  Value X_30115 = c[0]; 
return ({ const Value t58815[] = {K_30078, X_30115}; call(G.lookAt2_3019, undefined, t58815, uint32_t(2)); });
}
// one8 98220
Value f3637(double X2_31128, double s3_31129, bool still12_31120, Value u_31121, Value look7_31116, bool dress8_31107, Value t_31102, Value K_31101, double z_31124, Value d_31106, double dir_31119) { Globals& G = *now_; 
Value w_31130 = (still12_31120 ? ({ 0.0; undefined; }) : ({ Value t61602 = ({ const Value t61600[] = {u_31121}; call(G.step3_3113, undefined, t61600, uint32_t(1)); }); add(t61602, Value((num(({ const Value t61601[] = {Value(s3_31129), Value(79.0)}; call(G.hash_224, undefined, t61601, uint32_t(2)); })) * 3.0))); })); bool town2_31131 = ((equal(look7_31116, TX(2292)) || equal(look7_31116, TX(157))) || equal(look7_31116, TX(2208)));
if (((town2_31131 && dress8_31107) && ({ Value t61604 = ({ const Value t61603[] = {Value(s3_31129), Value(80.0)}; call(G.hash_224, undefined, t61603, uint32_t(2)); }); less(t61604, Value(((equal(look7_31116, TX(157)) && less(t_31102, Value(16.0), 1)) ? 0.7 : 0.2)), 0); }))) {
return ({ Value t61609 = ({ const Value t61605[] = {Value(s3_31129), Value(997.0)}; call(G.mod2_3016, undefined, t61605, uint32_t(2)); }); f3634(K_31101, Value(X2_31128), Value(z_31124), t61609, made(SHAPE(564), {Value((equal(look7_31116, TX(157)) || less(({ const Value t61606 = G.WHEN_2955; ({ const Value t61607[] = {d_31106}; invoke(t61606, NM(1660), SITE(38034), t61607, uint32_t(1)); }); }), Value(0.5), 1))), Value(dir_31119), w_31130, Value(0.94), Value((less(({ const Value t61608[] = {Value(s3_31129), Value(81.0)}; call(G.hash_224, undefined, t61608, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))})); });
}
bool suit2_31132 = (((equal(look7_31116, TX(314)) || equal(look7_31116, TX(2207))) || equal(look7_31116, TX(1911))) && less(({ const Value t61610[] = {Value(s3_31129), Value(82.0)}; call(G.hash_224, undefined, t61610, uint32_t(2)); }), Value(0.4), 0));
(void)({ const Value t61611 = K_31101; ({ const Value t61612[] = {Value(X2_31128), Value(z_31124), ({ Obj* t61613 = object(7); copyInto(t61613, ({ const Value t61614 = K_31101; ({ const Value t61615[] = {({ const Value t61616[] = {Value(s3_31129), Value(9973.0)}; call(G.mod2_3016, undefined, t61616, uint32_t(2)); })}; invoke(t61614, NM(353), SITE(38035), t61615, uint32_t(1)); }); })); t61613->put(NM(114), Value(dir_31119)); t61613->put(NM(111), w_31130); t61613->put(NM(113), (still12_31120 ? (less(({ const Value t61617[] = {Value(s3_31129), Value(83.0)}; call(G.hash_224, undefined, t61617, uint32_t(2)); }), Value(0.6), 0) ? TX(59) : TX(61)) : ({ 0.0; undefined; }))); t61613->put(NM(135), Value((0.95 + (0.08 * num(({ const Value t61618[] = {Value(s3_31129), Value(84.0)}; call(G.hash_224, undefined, t61618, uint32_t(2)); })))))); t61613->put(NM(57), (less(({ const Value t61619[] = {Value(s3_31129), Value(85.0)}; call(G.hash_224, undefined, t61619, uint32_t(2)); }), Value(0.3), 0) ? TX(72) : ({ 0.0; undefined; }))); copyInto(t61613, (suit2_31132 ? made(SHAPE(164), {((less(d_31106, Value(150.0), 1) && less(d_31106, Value(272.0), 0)) ? TX(2358) : TX(2359)), TX(2360), ({ 0.0; undefined; })}) : Value(object()))); Value{t61613}; })}; invoke(t61611, NM(125), SITE(38036), t61612, uint32_t(3)); }); });
return undefined;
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
// function 110208
Value w4277(const Call& c) { Globals& G = *now_; (void)c;   const Value on13_35492 = c.fn->held_()[0]; const Value C5_35491 = c.fn->held_()[1]; const Value sd_35488 = c.fn->held_()[2]; const Value side7_35495 = c.fn->held_()[3]; const double z_35497 = num(c.fn->held_()[4]); const Value far7_35499 = c.fn->held_()[5]; const Value sc_35482 = c.fn->held_()[6]; const Value near13_35500 = c.fn->held_()[7]; const Value at14_35485 = c.fn->held_()[8];  Value p_35503 = c[0]; Value i_35504 = c[1]; 
Value X_35505 = get(p_35503, NM(77), SITE(42761)); double q2_35506 = ({ Value t68983 = element(on13_35492, i_35504); (num(t68983) * num(({ const Value t68981 = C5_35491; ({ const Value t68982[] = {sd_35488, (less(side7_35495, Value(0.0), 0) ? X_35505 : add(X_35505, Value(40000.0))), Value(z_35497)}; invoke(t68981, NM(60), SITE(42762), t68982, uint32_t(3)); }); }))); });
if (truthy(({ const bool t68984 = (q2_35506 < 0.02); t68984 ? Value(t68984) : get(p_35503, NM(1780), SITE(42763)); }))) {
return null;
}
Value e_35507 = (less(side7_35495, Value(0.0), 0) ? get(p_35503, NM(1664), SITE(42764)) : get(p_35503, NM(1665), SITE(42765))); Value o_35508 = add(e_35507, far7_35499);
if (({ double t68986 = std::fabs(num(({ const Value t68985[] = {p_35503, Value((num(side7_35495) * num(o_35508)))}; call(G.bow2_3190, undefined, t68985, uint32_t(2)); }))); (t68986 < (num(o_35508) * 0.7)); })) {
return null;
}
double deep4_35509 = ({ double t68989 = (q2_35506 * num(element(get(C5_35491, NM(127), SITE(42766)), z_35497))); (t68989 * (0.72 + (0.5 * num(({ const Value t68987[] = {add(sd_35488, get(C5_35491, NM(193), SITE(42767))), add(Value(1610.0), ({ const Value t68988[] = {Value(z_35497)}; call(G.rowOf2_3203, undefined, t68988, uint32_t(1)); })), Value((num(X_35505) / ((z_35497 * 0.09) + 20.0)))}; call(G.noise_225, undefined, t68987, uint32_t(3)); }))))); }); Value h1_35510 = ({ const Value t68990 = sc_35482; ({ const Value t68991[] = {p_35503, side7_35495, add(e_35507, far7_35499), X_35505}; invoke(t68990, NM(1166), SITE(42768), t68991, uint32_t(4)); }); }); Value h0_35511 = ({ const Value t68992 = sc_35482; ({ const Value t68993[] = {p_35503, side7_35495, add(e_35507, near13_35500), X_35505}; invoke(t68992, NM(1166), SITE(42769), t68993, uint32_t(4)); }); }); double rise_35512 = (num(h1_35510) - num(h0_35511));
if ((rise_35512 < 12.0)) {
return null;
}
Value u_35513 = ({ const Value t68994[] = {Value(((deep4_35509 / rise_35512) + ((0.05 * q2_35506) * num(add(Value(1.0), ({ const Value t68995[] = {add(sd_35488, get(C5_35491, NM(193), SITE(42770))), Value(1618.0), Value((num(X_35505) / ((z_35497 * 0.05) + 14.0)))}; call(G.noise_225, undefined, t68995, uint32_t(3)); })))))), Value(0.0), Value(0.92)}; call(G.clamp4_220, undefined, t68994, uint32_t(3)); }); Value d_35514 = ({ const Value t68996[] = {far7_35499, near13_35500, u_35513}; call(G.mix3_221, undefined, t68996, uint32_t(3)); }); double foot8_35515 = (num(h1_35510) - (rise_35512 * num(u_35513)));
double h22_35516 = (num(h1_35510) - (1.5 * num(u_35513))); double H6_35517 = ((h22_35516 - foot8_35515) + 2.0); Value n3_35518 = get(C5_35491, NM(289), SITE(42771)); Value e__35519 = Value(array());
{ double j_35520 = 0.0;
for (; less(Value(j_35520), n3_35518, 0); (j_35520 = (j_35520 + 1.0))) {
{
double y02_35522 = ((foot8_35515 - 2.0) + (H6_35517 * f4278(j_35520, n3_35518, sd_35488, C5_35491, X_35505, z_35497))); double y12_35523 = ((foot8_35515 - 2.0) + (H6_35517 * f4278((j_35520 + 1.0), n3_35518, sd_35488, C5_35491, X_35505, z_35497))); double o__35525 = (num(d_35514) - f4279(j_35520, H6_35517, n3_35518, sd_35488, C5_35491, X_35505, z_35497));
(void)({ const Value t68998 = e__35519; ({ const Value t68999[] = {({ const Value t69000[] = {p_35503, Value((num(side7_35495) * num(add(e_35507, Value(o__35525))))), Value(y02_35522)}; call(at14_35485, undefined, t69000, uint32_t(3)); }), ({ const Value t69001[] = {p_35503, Value((num(side7_35495) * num(add(add(e_35507, Value(o__35525)), Value(Jmin(3.0, (H6_35517 * 0.03))))))), Value((({ double t69002 = j_35520; (t69002 == (num(n3_35518) - 1.0)); }) ? h22_35516 : y12_35523))}; call(at14_35485, undefined, t69001, uint32_t(3)); })}; invoke(t68998, NM(2), SITE(42772), t68999, uint32_t(2)); }); });
}
} }
return made(SHAPE(630), {X_35505, Value(h22_35516), Value((foot8_35515 - 2.0)), e__35519, ({ const Value t69003[] = {p_35503, Value((num(side7_35495) * num(o_35508))), add(h1_35510, Value(0.4))}; call(at14_35485, undefined, t69003, uint32_t(3)); }), Value(q2_35506)});
}
// function 110305
Value w4290(const Call& c) { Globals& G = *now_; (void)c;   const double M7_35582 = num(c.fn->held_()[0]); const Value k_35589 = c.fn->held_()[1]; const Value seed2_35581 = c.fn->held_()[2]; const double X_35576 = num(c.fn->held_()[3]); const double wide4_35579 = num(c.fn->held_()[4]); const double z_35577 = num(c.fn->held_()[5]); const double deep4_35583 = num(c.fn->held_()[6]); const Value side7_35578 = c.fn->held_()[7]; const Value c0_35585 = c.fn->held_()[8]; const Value u_35588 = c.fn->held_()[9]; const double H6_35580 = num(c.fn->held_()[10]); const Value e_35590 = c.fn->held_()[11]; const Value sc_35559 = c.fn->held_()[12]; const Value out10_35563 = c.fn->held_()[13];  Value __35591 = c[0]; Value i_35592 = c[1]; 
double g_35593 = ((num(i_35592) / M7_35582) * 6.2832); double b_35594 = (num(k_35589) * (0.86 + (0.28 * num(({ const Value t69112[] = {seed2_35581, Value(5.0), i_35592}; call(G.hash_224, undefined, t69112, uint32_t(3)); }))))); Value s2_35595 = f4296((X_35576 + ((wide4_35579 * b_35594) * std::cos(g_35593))), Value((z_35577 + ((deep4_35583 * b_35594) * std::sin(g_35593)))), side7_35578, sc_35559, out10_35563);
return ({ const Value t69113 = s2_35595; ({ const Value t69114[] = {({ Value t69118 = ({ const Value t69115[] = {Value((num(get(s2_35595, NM(182), SITE(42827))) - 0.4)), get(c0_35585, NM(182), SITE(42828)), u_35588}; call(G.mix3_221, undefined, t69115, uint32_t(3)); }); add(t69118, Value(({ double t69117 = (H6_35580 * num(u_35588)); (t69117 * (truthy(e_35590) ? (0.86 + (0.28 * num(({ const Value t69116[] = {seed2_35581, e_35590, i_35592}; call(G.hash_224, undefined, t69116, uint32_t(3)); })))) : 1.0)); }))); })}; invoke(t69113, NM(216), SITE(42829), t69114, uint32_t(1)); }); });
}
// tile 113093
Value f4393(double q2_36158, double r_36159, Value f3_36160, Value lit6_36161, Value n3_36162, double tw_36107, double sideY_36106, double th2_36108, Value c2_36110, Value E2_36091, Value body3_36092, Value cut3_36113, double kE_36109, Box* more7_36095, Value ink_36096, Value note2_36114, Value wheels2_36116, Value wheelsF_36117, Value pipes_36118) { Globals& G = *now_; 
double x_36163 = (q2_36158 * tw_36107); double y_36164 = (sideY_36106 + (r_36159 * th2_36108));
(void)({ const Value t70509 = c2_36110; invoke(t70509, NM(31), SITE(43637), nullptr, uint32_t(0)); });
(void)({ const Value t70510 = c2_36110; ({ const Value t70511[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t70510, NM(1039), SITE(43638), t70511, uint32_t(6)); }); });
(void)({ const Value t70512 = c2_36110; invoke(t70512, NM(159), SITE(43639), nullptr, uint32_t(0)); });
(void)({ const Value t70513 = c2_36110; ({ const Value t70514[] = {Value(x_36163), Value(y_36164), Value(tw_36107), Value(th2_36108)}; invoke(t70513, NM(214), SITE(43640), t70514, uint32_t(4)); }); });
(void)({ const Value t70515 = c2_36110; invoke(t70515, NM(290), SITE(43641), nullptr, uint32_t(0)); });
if (!truthy(get(E2_36091, NM(637), SITE(43642)))) {
{
(void)({ const Value t70519 = ({ const Value t70516[] = {({ const Value t70517 = body3_36092; ({ const Value t70518[] = {Value(function(w4394, "", 1, {}, 2))}; invoke(t70517, NM(16), SITE(43643), t70518, uint32_t(1)); }); })}; call(G.css5_3616, undefined, t70516, uint32_t(1)); }); set(c2_36110, NM(25), t70519, SITE(43644)); t70519; });
if (!truthy(cut3_36113)) {
(void)({ const Value t70520 = c2_36110; ({ const Value t70521[] = {Value(x_36163), Value(y_36164), Value(tw_36107), Value(th2_36108)}; invoke(t70520, NM(44), SITE(43645), t70521, uint32_t(4)); }); });
} else {
{
(void)({ const Value t70522 = c2_36110; invoke(t70522, NM(159), SITE(43646), nullptr, uint32_t(0)); });
Value s2_36169 = get(E2_36091, NM(1790), SITE(43647)); Value l_36170 = ({ Arr* t70523 = array(2); t70523->push(listed({add(element(element(s2_36169, 0.0), 0.0), Value(3.0)), Value((num(element(element(s2_36169, 0.0), 1.0)) - 3.0))})); spread(t70523, ({ const Value t70524 = s2_36169; ({ const Value t70525[] = {Value(function(w4397, "", 2, {s2_36169}, 2))}; invoke(t70524, NM(16), SITE(43648), t70525, uint32_t(1)); }); })); Value{t70523}; });
(void)({ const Value t70526 = l_36170; ({ const Value t70527[] = {Value(function(w4398, "", 2, {c2_36110, Value(x_36163), Value(tw_36107), Value(kE_36109), Value(y_36164), Value(th2_36108)}, 2))}; invoke(t70526, NM(21), SITE(43649), t70527, uint32_t(1)); }); });
for (Walk t70528(({ const Value t70531 = ({ const Value t70530 = l_36170; invoke(t70530, NM(211), SITE(43650), nullptr, uint32_t(0)); }); invoke(t70531, NM(201), SITE(43651), nullptr, uint32_t(0)); })); t70528.next();) { const Value t70529 = listOf(t70528.now()); Value a2_36179 = element(t70529, 0.0); Value b_36180 = element(t70529, 1.0);
(void)({ const Value t70532 = c2_36110; ({ const Value t70533[] = {Value(f4395(Value((-num(a2_36179))), x_36163, tw_36107, kE_36109)), Value(f4396(b_36180, y_36164, th2_36108, kE_36109))}; invoke(t70532, NM(165), SITE(43652), t70533, uint32_t(2)); }); });
}
(void)({ const Value t70534 = c2_36110; invoke(t70534, NM(164), SITE(43653), nullptr, uint32_t(0)); });
(void)({ const Value t70535 = c2_36110; invoke(t70535, NM(161), SITE(43654), nullptr, uint32_t(0)); });
(void)({ const Value t70536 = c2_36110; invoke(t70536, NM(159), SITE(43655), nullptr, uint32_t(0)); });
(void)({ const Value t70537 = c2_36110; ({ const Value t70538[] = {Value(x_36163), Value(y_36164), Value(tw_36107), Value(th2_36108)}; invoke(t70537, NM(214), SITE(43656), t70538, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t70539 = c2_36110; ({ const Value t70540[] = {Value(kE_36109), Value(0.0), Value(0.0), Value((-kE_36109)), Value((x_36163 + (tw_36107 / 2.0))), Value(((y_36164 + th2_36108) - 2.0))}; invoke(t70539, NM(1039), SITE(43657), t70540, uint32_t(6)); }); });
Value P14_36165 = ({ const Value t70541[] = {c2_36110, ({ Obj* t70542 = object(7); copyInto(t70542, more7_36095->v); t70542->put(NM(6), body3_36092); t70542->put(NM(1056), ink_36096); t70542->put(NM(204), lit6_36161); t70542->put(NM(476), n3_36162); t70542->put(NM(978), Value(1.0)); t70542->put(NM(534), Value((r_36159 == 0.0))); Value{t70542}; })}; construct(G.Pen3_3611, t70541, uint32_t(2)); });
if (truthy(n3_36162)) {
{
Value o_36181 = ({ const Value t70543 = get(P14_36165, NM(539), SITE(43658)); ({ const Value t70544[] = {P14_36165}; invoke(t70543, NM(1797), SITE(43659), t70544, uint32_t(1)); }); }); Value l_36182 = (equal(n3_36162, note2_36114) ? wheels2_36116 : wheelsF_36117);
(void)({ const Value t70545 = Value(function(w4399, "", 0, {l_36182, o_36181}, 2)); set(P14_36165, NM(539), t70545, SITE(43660)); t70545; });
if (equal(n3_36162, note2_36114)) {
{
Value t_36184 = ({ const Value t70546 = get(P14_36165, NM(743), SITE(43661)); ({ const Value t70547[] = {P14_36165}; invoke(t70546, NM(1797), SITE(43662), t70547, uint32_t(1)); }); });
(void)({ const Value t70548 = Value(function(w4400, "", 3, {pipes_36118, t_36184}, 2)); set(P14_36165, NM(743), t70548, SITE(43663)); t70548; });
}
}
}
}
(void)({ const Value t70549 = f3_36160; ({ const Value t70550[] = {E2_36091, P14_36165}; invoke(t70549, NM(226), SITE(43664), t70550, uint32_t(2)); }); });
(void)({ const Value t70551 = c2_36110; invoke(t70551, NM(38), SITE(43665), nullptr, uint32_t(0)); });
return undefined;
}
// up6 113173
double f4402(double m4_36199, Value Ol_36111, Value len2_36103) { 
return (({ Value t70568 = f4401(m4_36199, Ol_36111, len2_36103); (num(t70568) - num(f4401((m4_36199 - 12.0), Ol_36111, len2_36103))); }) / 12.0);
}
// tex3 113570
Value f4495(Value v_36686, double kS_36105, double S37_36097, double sideY_36106, double TT_36099) { 
return ({ Value t70996 = element(v_36686, 2.0); f4418(t70996, element(v_36686, 1.0), kS_36105, S37_36097, sideY_36106, TT_36099); });
}
Value w4495(const Call& c) { (void)c; const double kS_36105 = num(c.fn->held_()[0]); const double S37_36097 = num(c.fn->held_()[1]); const double sideY_36106 = num(c.fn->held_()[2]); const double TT_36099 = num(c.fn->held_()[3]); return Value(f4495(c[0], kS_36105, S37_36097, sideY_36106, TT_36099)); }
// nt 113765
Value f4528(Value t2_36966, Value i_36967, Value s2_36958, double N8_36943) { Globals& G = *now_; 
return ({ const Value t71088[] = {listed({Value((num(s2_36958) * std::cos((((num(t2_36966) / N8_36943) * 2.0) * M_PI)))), Value(std::sin((((num(t2_36966) / N8_36943) * 2.0) * M_PI))), element(listed({Value((-0.8)), Value(0.0), Value(0.7), Value(1.4)}), i_36967)})}; call(G.norm2_3619, undefined, t71088, uint32_t(1)); });
}
// function 113841
Value w4543(const Call& c) { (void)c;     Value q2_37048 = c[0]; 
return Value(equal(get(q2_37048, NM(56), SITE(43920)), TX(2524)));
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
// function 142420
Value w4765(const Call& c) { Globals& G = *now_; (void)c;   const double top2_38334 = num(c.fn->held_()[0]); const Value G16_38325 = c.fn->held_()[1];  Value p2_38350 = c[0]; Value w_38351 = c[1]; 
return Value(({ double t74212 = (num(w_38351) * top2_38334); (t74212 * (1.0 + ({ double t74211 = (num(get(G16_38325, NM(642), SITE(45694))) - 1.0); (t74211 * num(({ const Value t74210[] = {Value(((num(p2_38350) - num(get(G16_38325, NM(1859), SITE(45695)))) / 15.0)), Value(0.0), Value(1.0)}; call(G.ease_223, undefined, t74210, uint32_t(3)); }))); }))); }));
}
// untilStop 142531
Value f4776(Value ghost2_38406, Value finish2_38407, Value end_38408) { 
Value n3_38409 = ({ const Value t74317 = ghost2_38406; ({ const Value t74318[] = {Value(function(w4777, "", 1, {finish2_38407}, 2))}; invoke(t74317, NM(500), SITE(45727), t74318, uint32_t(1)); }); });
if (less(n3_38409, Value(0.0), 0)) {
(void)(n3_38409 = Value((num(lengthOf(ghost2_38406, SITE(45728))) - 1.0)));
}
Value pos_38410 = ({ const Value t74319 = ghost2_38406; ({ const Value t74320[] = {Value(0.0), add(n3_38409, Value(1.0))}; invoke(t74319, NM(211), SITE(45729), t74320, uint32_t(2)); }); });
Value p_38411 = element(pos_38410, n3_38409); double v_38412 = (({ Value t74321 = element(pos_38410, n3_38409); (num(t74321) - num(element(pos_38410, Jmax(0.0, (num(n3_38409) - 1.0))))); }) * 10.0);
double dec_38413 = Jmax(6.9, ({ double t74324 = ({ double t74322 = v_38412; (t74322 * v_38412); }); (t74324 / (2.0 * Jmax(5.0, ({ double t74323 = (num(end_38408) - 12.0); (t74323 - num(p_38411)); })))); }));
while (((v_38412 > 0.0) && less(lengthOf(pos_38410, SITE(45730)), Value(2400.0), 0))) {
{
(void)(v_38412 = Jmax(0.0, (v_38412 - (dec_38413 * 0.1))));
(void)(p_38411 = ({ Value t74325 = p_38411; add(t74325, Value((v_38412 * 0.1))); }));
(void)({ const Value t74326 = pos_38410; ({ const Value t74327[] = {p_38411}; invoke(t74326, NM(2), SITE(45731), t74327, uint32_t(1)); }); });
}
}
return pos_38410;
}
// function 153338
Value w5035(const Call& c) { (void)c;     Value l_39373 = c[0]; 
return get(l_39373, NM(100), SITE(47927));
}
// mostly 161186
Value f5714(Value c2_41612, Value d_41613) { 
const Value t83141 = c2_41612; needObject(t83141); Value P14_41614 = get(t83141, NM(633), SITE(52723)); Value G16_41615 = get(t83141, NM(425), SITE(52724)); bool v_41616 = !equal(get(d_41613, NM(135), SITE(52725)), TX(1285)); Value X_41617 = add(get(P14_41614, NM(126), SITE(52726)), Value(0.15)); double len2_41618 = 11.2;
return made(SHAPE(885), {Value(len2_41618), (v_41616 ? listed({Value(4.2), Value(7.6)}) : Value(array())), Value(function(w5715, "view", 1, {Value(v_41616), X_41617}, 2)), ({ Arr* t83142 = array(3); t83142->push(listed({Value(0.4), TX(2776), TX(4439)})); spread(t83142, (v_41616 ? listed({listed({Value(4.5), TX(2776), TX(4440)})}) : Value(array()))); t83142->push(listed({Value((v_41616 ? 8.0 : 5.0)), TX(2795), TX(4441)})); Value{t83142}; }), listed({listed({Value(3.6), TX(951), Value(2.0), Value(0.6)}), listed({Value(9.0), TX(951), Value(2.0), Value(0.6)})}), Value(function(w5716, "at", 1, {X_41617, Value(v_41616), d_41613, G16_41615}, 0))});
}
// at 161227
Value w5722(const Call& c) { (void)c;   const Value v_41632 = c.fn->held_()[0]; const Value z_41639 = c.fn->held_()[1]; const Value y_41640 = c.fn->held_()[2]; const Value d_41629 = c.fn->held_()[3]; const double c22_41637 = num(c.fn->held_()[4]); const Value G16_41631 = c.fn->held_()[5]; const Value m3_41634 = c.fn->held_()[6]; const Value X_41635 = c.fn->held_()[7];  Value t_41642 = c[0]; 
Value run9_41643 = ({ const Value t83212 = v_41632; !truthy(t83212) ? t83212 : Value(less(t_41642, Value(9.1), 1)); }); Value a2_41644 = ({ const Value t83213 = z_41639; ({ const Value t83214[] = {t_41642}; invoke(t83213, NM(53), SITE(52763), t83214, uint32_t(1)); }); }); Value b_41645 = ({ const Value t83215 = y_41640; ({ const Value t83216[] = {t_41642}; invoke(t83215, NM(53), SITE(52764), t83216, uint32_t(1)); }); });
if ((equal(get(d_41629, NM(135), SITE(52765)), TX(1285)) && less(t_41642, Value(c22_41637), 1))) {
(void)({ const Value t83217 = TX(675); set(a2_41644, NM(113), t83217, SITE(52766)); t83217; });
(void)({ const Value t83218 = made(SHAPE(85), {listed({Value(0.27), Value((-0.18))}), listed({Value(0.2), Value((-0.28))})}); set(a2_41644, NM(633), t83218, SITE(52767)); t83218; });
}
return made(SHAPE(935), {made(SHAPE(936), {Value((truthy(run9_41643) ? (0.013 * std::sin((num(t_41642) * 41.0))) : 0.0)), run9_41643, Value(0.0), Value((truthy(v_41632) ? 0.0 : (-0.012)))}), listed({a2_41644, b_41645}), listed({Value(function(w5723, "", 1, {d_41629, G16_41631, v_41632, m3_41634, t_41642, run9_41643, Value(c22_41637), X_41635}, 2))}), Value(function(w5729, "fx", 2, {run9_41643, G16_41631, t_41642}, 2))});
}
// function 161544
Value w5775(const Call& c) { Globals& G = *now_; (void)c;   const double R3_41884 = num(c.fn->held_()[0]);  Value p2_41897 = c[0]; 
return ({ const Value t83716[] = {p2_41897, made(SHAPE(965), {Value(R3_41884), null})}; call(G.hub_1505, undefined, t83716, uint32_t(2)); });
}
// at14 164147
Value f5886(Value l_42345, Value y_42346) { Globals& G = *now_; 
Value s2_42347 = ({ const Value t84480 = ({ Arr* t84479 = array(1); spread(t84479, l_42345); Value{t84479}; }); ({ const Value t84481[] = {Value(function(w5887, "", 2, {}, 2))}; invoke(t84480, NM(67), SITE(53562), t84481, uint32_t(1)); }); });
{ double n3_42350 = 1.0;
for (; ({ double t84483 = n3_42350; less(Value(t84483), lengthOf(s2_42347, SITE(53563)), 0); }); (n3_42350 = (n3_42350 + 1.0))) {
if (less(element(element(s2_42347, n3_42350), 1.0), y_42346, 3)) {
return ({ const Value t84484[] = {element(element(s2_42347, (n3_42350 - 1.0)), 0.0), element(element(s2_42347, n3_42350), 0.0), Value(({ double t84487 = (num(y_42346) - num(element(element(s2_42347, (n3_42350 - 1.0)), 1.0))); (t84487 / ({ const double t84486 = ({ Value t84485 = element(element(s2_42347, n3_42350), 1.0); (num(t84485) - num(element(element(s2_42347, (n3_42350 - 1.0)), 1.0))); }); truthy(t84486) ? t84486 : 1.0; })); }))}; call(G.mix30_5224, undefined, t84484, uint32_t(3)); });
}
} }
return element(({ const Value t84488 = s2_42347; ({ const Value t84489[] = {Value((-1.0))}; invoke(t84488, NM(53), SITE(53564), t84489, uint32_t(1)); }); }), 0.0);
}
// function 164573
Value w5963(const Call& c) { (void)c;     Value p2_42647 = c[0]; 
(void)({ const Value t84965 = p2_42647; ({ const Value t84966[] = {TX(4617), TX(4618)}; invoke(t84965, NM(217), SITE(53924), t84966, uint32_t(2)); }); });
(void)({ const Value t84967 = p2_42647; ({ const Value t84968[] = {listed({listed({Value((-0.09)), Value(0.07)}), listed({Value((-0.19)), Value(0.13)})}), TX(4618), Value(0.026)}; invoke(t84967, NM(183), SITE(53925), t84968, uint32_t(3)); }); });
(void)({ const Value t84969 = p2_42647; ({ const Value t84970[] = {Value(0.0), Value(0.17), Value(0.07), Value(0.2), Value(2.9), TX(210), Value(0.014)}; invoke(t84969, NM(175), SITE(53926), t84970, uint32_t(7)); }); });
return undefined;
}
// function 164641
Value w5968(const Call& c) { (void)c;     Value c3_42670 = c[0]; 
return Value(!truthy(get(c3_42670, NM(1928), SITE(54018))));
}
// DAWN 170291
Value f6003(double go4_42843) { 
return made(SHAPE(1041), {Value(7.4), Value(0.6), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(6.4), Value(1.4), Value(4.0), Value(2.2), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.45)})}), ((go4_42843 == 1.0) ? listed({listed({Value(0.3), TX(1130), Value((-4.0)), Value(0.4)}), listed({Value(1.2), TX(4726), Value((-2.0)), Value(0.6)}), listed({Value(2.6), TX(4726), Value((-8.0)), Value(0.9), Value(0.4)})}) : listed({listed({Value(0.5), TX(4727), Value((-14.0)), Value(0.3), Value(0.7)}), listed({Value(2.5), TX(4728), Value((-16.0)), Value(0.8), Value(0.7)})})), Value(function(w6004, "back", 3, {}, 2)), Value(function(w6005, "live", 3, {Value(go4_42843)}, 2))});
}
// function 173081
Value w6040(const Call& c) { Globals& G = *now_; (void)c;   const Value r_42951 = c.fn->held_()[0]; const Value old3_42964 = c.fn->held_()[1];  const Value t85970 = listOf(c[0]); Value n3_42969 = element(t85970, 0.0); Value k_42970 = c[1]; 
Value s2_42971 = element(get(r_42951, NM(2339), SITE(54899)), k_42970); Value o_42972 = element(old3_42964, k_42970);
Value d_42973 = (truthy(({ const Value t85972 = s2_42971; !truthy(t85972) ? t85972 : o_42972; })) ? Value(({ Value t85971 = element(s2_42971, 0.0); (num(t85971) - num(element(o_42972, 0.0))); })) : null);
return glue({TX(2700), n3_42969, TX(4793), (truthy(s2_42971) ? ({ const Value t85973[] = {element(s2_42971, 0.0)}; call(G.f2_5617, undefined, t85973, uint32_t(1)); }) : TX(3421)), TX(4794), (truthy(s2_42971) ? ({ const Value t85974 = G.U_21; ({ const Value t85975[] = {element(s2_42971, 1.0), Value(1.0)}; invoke(t85974, NM(167), SITE(54900), t85975, uint32_t(2)); }); }) : TX(2)), TX(2701), (looseEqual(d_42973, null) ? TX(2) : ({ Value t85977 = (less(d_42973, Value(0.0), 1) ? TX(4795) : TX(4796)); add(t85977, ({ const Value t85976[] = {Value(std::fabs(num(d_42973)))}; call(G.f2_5617, undefined, t85976, uint32_t(1)); })); })), TX(2702)});
}
// function 868
Value w6223(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double lh_43541 = num(c.fn->held_()[0]); const Value x_43538 = c.fn->held_()[1]; const double cnt_43545 = num(c.fn->held_()[2]); const double W8_43544 = num(c.fn->held_()[3]); const double dx_43546 = num(c.fn->held_()[4]); const Value t_43537 = c.fn->held_()[5]; const Value w_43539 = c.fn->held_()[6];  const Value t88309 = listOf(c[0]); Value k_43551 = element(t88309, 0.0); Value top2_43552 = element(t88309, 2.0); Value col_43553 = element(t88309, 3.0); Value low9_43554 = element(t88309, 4.0); Value mul_43555 = element(t88309, 5.0); Value unit3_43556 = element(t88309, 6.0); Value t88310 = element(t88309, 7.0); if (t88310.undef()) t88310 = Value(0.0); Value plus2_43557 = t88310; Value dec_43558 = element(t88309, 8.0); Value q2_43559 = c[1]; 
double y02_43560 = ((num(add(q2_43559, Value(1.0))) * lh_43541) - 4.0); double H6_43561 = (lh_43541 - 9.0); Value B12_43562 = element(get(self, NM(2476), SITE(57406)), k_43551);
(void)({ const Value t88311 = col_43553; set(x_43538, NM(158), t88311, SITE(57407)); t88311; });
(void)({ const double t88312 = 1.5; set(x_43538, NM(162), Value(t88312), SITE(57408)); t88312; });
(void)({ const Value t88313 = TX(82); set(x_43538, NM(156), t88313, SITE(57409)); t88313; });
(void)({ const Value t88314 = x_43538; invoke(t88314, NM(159), SITE(57410), nullptr, uint32_t(0)); });
{ double j_43565 = 0.0;
for (; (j_43565 < cnt_43545); (j_43565 = (j_43565 + 1.0))) {
{
Value v2_43566 = element(B12_43562, ({ double t88317 = ({ double t88316 = (num(get(self, NM(110), SITE(57411))) - cnt_43545); (t88316 + j_43565); }); Jmod(t88317, num(get(self, NM(115), SITE(57412)))); })); double px3_43567 = (W8_43544 - (((cnt_43545 - 1.0) - j_43565) * dx_43546)); double py2_43568 = (y02_43560 - (num(({ const Value t88318[] = {Value(({ double t88319 = (num(v2_43566) - num(low9_43554)); (t88319 / (num(top2_43552) - num(low9_43554))); }))}; call(G.clamp_34, undefined, t88318, uint32_t(1)); })) * H6_43561));
if (truthy(j_43565)) { (void)({ const Value t88320 = x_43538; ({ const Value t88321[] = {Value(px3_43567), Value(py2_43568)}; invoke(t88320, NM(165), SITE(57413), t88321, uint32_t(2)); }); });
 } else { (void)({ const Value t88322 = x_43538; ({ const Value t88323[] = {Value(px3_43567), Value(py2_43568)}; invoke(t88322, NM(166), SITE(57414), t88323, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t88324 = x_43538; invoke(t88324, NM(163), SITE(57415), nullptr, uint32_t(0)); });
Value v_43563 = ({ const Value t88325 = element(t_43537, k_43551); !t88325.none() ? t88325 : Value(0.0); });
(void)({ const Value t88326 = col_43553; set(x_43538, NM(25), t88326, SITE(57416)); t88326; });
(void)({ const Value t88327 = x_43538; invoke(t88327, NM(159), SITE(57417), nullptr, uint32_t(0)); });
(void)({ const Value t88328 = x_43538; ({ const Value t88329[] = {Value(W8_43544), Value((y02_43560 - (num(({ const Value t88330[] = {Value(({ double t88331 = (num(v_43563) - num(low9_43554)); (t88331 / (num(top2_43552) - num(low9_43554))); }))}; call(G.clamp_34, undefined, t88330, uint32_t(1)); })) * H6_43561))), Value(2.6), Value(0.0), Value(G.TAU_33)}; invoke(t88328, NM(175), SITE(57418), t88329, uint32_t(5)); }); });
(void)({ const Value t88332 = x_43538; invoke(t88332, NM(161), SITE(57419), nullptr, uint32_t(0)); });
Value D9_43564 = ({ const Value t88333 = dec_43558; !t88333.none() ? t88333 : Value((equal(k_43551, TX(1356)) ? 2.0 : 0.0)); });
(void)({ Value t88338 = ({ const Value t88334[] = {({ const Value t88335 = get(self, NM(760), SITE(57420)); ({ const Value t88336[] = {k_43551, add(Value((num(v_43563) * num(mul_43555))), plus2_43557), Value(((num(top2_43552) - num(low9_43554)) * num(mul_43555))), D9_43564}; invoke(t88335, NM(53), SITE(57421), t88336, uint32_t(4)); }); }), D9_43564}; call(G.fix_32, undefined, t88334, uint32_t(2)); }); double t88339 = (num(w_43539) - 2.0); double t88340 = ((num(q2_43559) * lh_43541) + Jmin((lh_43541 - 4.0), 32.0)); Value t88341 = ({ const Value t88337[] = {Value(16.0), Value(600.0)}; call(G.F_31, undefined, t88337, uint32_t(2)); }); f4(x_43538, t88338, Value(t88339), Value(t88340), t88341, get(G.C_30, NM(37), SITE(57422)), undefined); });
if ((lh_43541 > 52.0)) {
(void)({ const Value t88342[] = {x_43538, unit3_43556, Value((num(w_43539) - 2.0)), Value(((num(q2_43559) * lh_43541) + 45.0)), Value(11.0), get(G.C_30, NM(250), SITE(57423)), TX(9)}; call(G.label_52, undefined, t88342, uint32_t(7)); });
}
return undefined;
}
// Y 922
Value w6230(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double base10_43579 = num(c.fn->held_()[0]); const double H6_43580 = num(c.fn->held_()[1]);  Value v_43594 = c[0]; 
return Value((base10_43579 - (num(({ const Value t88433[] = {Value((num(v_43594) / num(get(self, NM(13), SITE(57483)))))}; call(G.clamp_34, undefined, t88433, uint32_t(1)); })) * H6_43580)));
}
// Q2 1538
Value f6298(double m3_43977, Value f3_43978, Value clk2_43684, Value clamp52_43686, Value p_43970, Value R3_43975) { 
Value w_43979 = ({ const Value t89308[] = {Value(((m3_43977 - 34.0) + (68.0 * num(({ const Value t89309[] = {f3_43978}; call(clamp52_43686, undefined, t89309, uint32_t(1)); })))))}; call(clk2_43684, undefined, t89308, uint32_t(1)); });
(void)({ const Value t89310 = p_43970; ({ const Value t89311[] = {R3_43975, Value(2.2), Value(((-108.0) + (std::cos(num(w_43979)) * 27.0))), Value(((-38.0) + (std::sin(num(w_43979)) * 27.0))), Value(((-108.0) + (std::cos(num(w_43979)) * 36.0))), Value(((-38.0) + (std::sin(num(w_43979)) * 36.0)))}; invoke(t89310, NM(48), SITE(58057), t89311, uint32_t(6)); }); });
return undefined;
}
// live 1945
Value w6324(const Call& c) { (void)c; Value self = c.self;  const Value water5_43689 = c.fn->held_()[0]; const Value fuel2_43690 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value clamp52_43686 = c.fn->held_()[3]; const Value SANS3_43698 = c.fn->held_()[4]; const Value SOFT8_43702 = c.fn->held_()[5]; const Value TOP13_43706 = c.fn->held_()[6]; const Value bodyOf3_43696 = c.fn->held_()[7]; const Value U2_43695 = c.fn->held_()[8];  Value p_44173 = c[0]; Value S37_44174 = c[1]; Value D9_44175 = c[2]; Value v_44176 = c[3]; 
Value t_44177 = get(v_44176, NM(122), SITE(58368)); Value N8_44178 = TX(5471); Value hub2_44179 = TX(5472);
(void)({ const Value t89844 = listed({({ const Value t89842[] = {t_44177}; call(water5_43689, undefined, t89842, uint32_t(1)); }), ({ const Value t89843[] = {t_44177, D9_44175}; call(fuel2_43690, undefined, t89843, uint32_t(2)); })}); ({ const Value t89845[] = {Value(function(w6325, "", 2, {p_44173, clk2_43684, clamp52_43686, N8_44178, hub2_44179, self}, 2))}; invoke(t89844, NM(21), SITE(58369), t89845, uint32_t(1)); }); });
(void)({ const Value t89851 = listed({listed({TX(5473), ({ const Value t89846 = get(v_44176, NM(101), SITE(58370)); !truthy(t89846) ? t89846 : Value(!truthy(get(t_44177, NM(2321), SITE(58371)))); })}), listed({TX(5473), ({ const Value t89849 = ({ const Value t89847 = get(v_44176, NM(101), SITE(58372)); !truthy(t89847) ? t89847 : get(t_44177, NM(2321), SITE(58373)); }); !truthy(t89849) ? t89849 : Value(less(({ const Value t89848 = get(t_44177, NM(2480), SITE(58374)); truthy(t89848) ? t89848 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t89850 = get(v_44176, NM(101), SITE(58375)); !truthy(t89850) ? t89850 : Value(!!truthy(get(t_44177, NM(2521), SITE(58376)))); })}), listed({TX(5473), Value(!!truthy(get(t_44177, NM(552), SITE(58377))))})}); ({ const Value t89852[] = {Value(function(w6326, "", 2, {p_44173}, 2))}; invoke(t89851, NM(21), SITE(58378), t89852, uint32_t(1)); }); });
(void)f6254(p_44173, get(v_44176, NM(899), SITE(58379)), Value(28.0), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT8_43702);
(void)({ const Value t89853 = p_44173; ({ const Value t89854[] = {get(v_44176, NM(35), SITE(58380)), Value((-98.0)), Value(28.0), Value(12.0), ({ const Value t89855 = v_44176; ({ const Value t89856[] = {TX(5462), TX(5474)}; invoke(t89855, NM(239), SITE(58381), t89856, uint32_t(2)); }); }), ({ Obj* t89857 = object(2); copyInto(t89857, SANS3_43698); t89857->put(NM(2462), Value(14.0)); Value{t89857}; })}; invoke(t89853, NM(2507), SITE(58382), t89854, uint32_t(6)); }); });
for (Walk t89858(listed({listed({Value((-98.0)), Value(6.0), Value(51.0), ({ const Value t89860 = p_44173; ({ const Value t89861[] = {S37_44174, get(v_44176, NM(0), SITE(58383))}; invoke(t89860, NM(1385), SITE(58384), t89861, uint32_t(2)); }); })}), listed({Value(28.0), Value(2.0), Value(51.0), ({ const Value t89862[] = {Value(((-126.0) + (252.0 * num(f6259(v_44176, f6255(D9_44175, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t89862, uint32_t(1)); })})})); t89858.next();) { const Value t89859 = listOf(t89858.now()); Value X_44187 = element(t89859, 0.0); Value y_44188 = element(t89859, 1.0); Value L3_44189 = element(t89859, 2.0); Value w_44190 = element(t89859, 3.0);
{
(void)({ const Value t89863 = p_44173; ({ const Value t89864[] = {X_44187, y_44188, w_44190, TX(5178), L3_44189, Value(4.0), N8_44178, Value(6.0)}; invoke(t89863, NM(552), SITE(58385), t89864, uint32_t(8)); }); });
(void)({ const Value t89865 = p_44173; ({ const Value t89866[] = {X_44187, y_44188, Value(11.0), hub2_44179}; invoke(t89865, NM(231), SITE(58386), t89866, uint32_t(4)); }); });
(void)({ const Value t89867 = p_44173; ({ const Value t89868[] = {X_44187, y_44188, Value(11.0), Value(0.9), TX(4529)}; invoke(t89867, NM(47), SITE(58387), t89868, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3076
Value w6427(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_43684 = c.fn->held_()[0]; const Value clamp52_43686 = c.fn->held_()[1]; const Value p_44906 = c.fn->held_()[2]; const Value N8_44911 = c.fn->held_()[3];  Value f3_44914 = c[0]; Value i_44915 = c[1]; 
const Value t91619 = listOf(element(get(self, NM(1154), SITE(59396)), i_44915)); Value X_44916 = element(t91619, 0.0); Value y_44917 = element(t91619, 1.0); Value d_44918 = element(t91619, 2.0); Value w_44919 = ({ const Value t91620[] = {Value((num(d_44918) * (134.0 - (88.0 * num(({ const Value t91621[] = {f3_44914, Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t91621, uint32_t(3)); }))))))}; call(clk2_43684, undefined, t91620, uint32_t(1)); }); double c2_44920 = std::cos(num(w_44919)); double s2_44921 = std::sin(num(w_44919));
(void)({ const Value t91622 = p_44906; ({ const Value t91623[] = {N8_44911, Value(1.9), add(X_44916, Value((c2_44920 * 17.0))), add(y_44917, Value((s2_44921 * 17.0))), add(X_44916, Value((c2_44920 * 31.5))), add(y_44917, Value((s2_44921 * 31.5)))}; invoke(t91622, NM(48), SITE(59397), t91623, uint32_t(6)); }); });
return undefined;
}
// hear 3892
Value w6456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45065 = c[0]; Value px3_45066 = c[1]; Value py2_45067 = c[2]; 
Value q2_45068 = get(self, NM(517), SITE(59545));
if (truthy(({ const Value t91883 = ({ const Value t91880 = q2_45068; !truthy(t91880) ? t91880 : Value(!equal(s2_45065, TX(2))); }); !truthy(t91883) ? t91883 : Value(({ double t91882 = ({ double t91881 = (num(px3_45066) - num(get(q2_45068, NM(7), SITE(59546)))); Jhypot(t91881, (num(py2_45067) - num(get(q2_45068, NM(8), SITE(59547))))); }); less(Value(t91882), get(q2_45068, NM(126), SITE(59548)), 0); })); }))) {
{
if (({ Value t91884 = Value(toStr(s2_45065)); equal(t91884, get(q2_45068, NM(899), SITE(59549))); })) {
(void)({ const double t91885 = 1.0; set(q2_45068, NM(2528), Value(t91885), SITE(59550)); t91885; });
}
if (({ Value t91886 = Value(toStr(s2_45065)); equal(t91886, get(q2_45068, NM(35), SITE(59551))); })) {
(void)({ const double t91887 = 1.0; set(q2_45068, NM(2529), Value(t91887), SITE(59552)); t91887; });
}
}
}
return undefined;
}
// Y 3963
double f6463(double i_45130, double T4_45118, Value q2_45125, double ih_45117, Value jit_45108, Value py2_45095, Box* h4_45096) { 
return ({ double t92012 = (T4_45118 + (num(element(q2_45125, ((i_45130 * 2.0) + 1.0))) * ih_45117)); (t92012 + (truthy(jit_45108) ? ({ double t92011 = (std::cos(num(add(Value((i_45130 * 5.1)), py2_45095))) * num(jit_45108)); (t92011 * num(h4_45096->v)); }) : 0.0)); });
}
// rect 4427
Value w6519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_45486 = c[0]; Value t_45487 = c[1]; Value w_45488 = c[2]; Value h4_45489 = c[3]; Value c2_45490 = c[4]; 
if (truthy(({ const Value t92609 = get(self, NM(32), SITE(60046)); !truthy(t92609) ? t92609 : ({ const Value t92607 = self; ({ const Value t92608[] = {add(l_45486, Value((num(w_45488) / 2.0))), add(t_45487, Value((num(h4_45489) / 2.0)))}; invoke(t92607, NM(479), SITE(60047), t92608, uint32_t(2)); }); }); }))) {
(void)({ const Value t92610[] = {l_45486, t_45487, w_45488, h4_45489, c2_45490}; call(superGet(HOMECLASS, NM(214), false, self), self, t92610, uint32_t(5)); });
} else {
if (truthy(({ const bool t92616 = equal(Value(kindOf(c2_45490)), TX(100)); !t92616 ? Value(t92616) : ({ const Value t92615 = ({ const Value t92611 = self; ({ const Value t92612[] = {c2_45490}; invoke(t92611, NM(1620), SITE(60048), t92612, uint32_t(1)); }); }); truthy(t92615) ? t92615 : Value((less(get(({ const Value t92613[] = {c2_45490}; call(G.hue_109, undefined, t92613, uint32_t(1)); }), NM(77), SITE(60049)), Value(0.5), 1) && less(get(({ const Value t92614[] = {c2_45490}; call(G.hue_109, undefined, t92614, uint32_t(1)); }), NM(183), SITE(60050)), Value(0.3), 1))); }); }))) {
(void)({ const Value t92617[] = {l_45486, t_45487, w_45488, h4_45489, c2_45490}; call(superGet(HOMECLASS, NM(214), false, self), self, t92617, uint32_t(5)); });
}
}
return undefined;
}
// live 4702
Value w6556(const Call& c) { Globals& G = *now_; (void)c;     Value p_45615 = c[0]; Value S37_45616 = c[1]; Value D9_45617 = c[2]; Value v_45618 = c[3]; 
Value t_45619 = get(v_45618, NM(122), SITE(60308));
(void)({ const Value t93016 = p_45615; ({ const Value t93017[] = {get(v_45618, NM(35), SITE(60309)), Value(32.0), Value(33.0), Value(25.0), ({ const Value t93018 = v_45618; ({ const Value t93019[] = {TX(5857), TX(5860)}; invoke(t93018, NM(239), SITE(60310), t93019, uint32_t(2)); }); }), ({ Obj* t93020 = object(2); copyInto(t93020, G.SQUARE_129); t93020->put(NM(2462), Value(29.0)); Value{t93020}; })}; invoke(t93016, NM(2507), SITE(60311), t93017, uint32_t(6)); }); });
(void)({ const Value t93021 = p_45615; ({ const Value t93022[] = {Value(0.0), Value(0.0), ({ const Value t93023 = p_45615; ({ const Value t93024[] = {S37_45616, get(v_45618, NM(0), SITE(60312))}; invoke(t93023, NM(1385), SITE(60313), t93024, uint32_t(2)); }); }), TX(5178), Value(81.0), Value(6.4), TX(265), Value(20.0)}; invoke(t93021, NM(552), SITE(60314), t93022, uint32_t(8)); }); });
(void)({ const Value t93025 = p_45615; ({ const Value t93026[] = {Value(0.0), Value(0.0), Value(13.0), TX(5168)}; invoke(t93025, NM(231), SITE(60315), t93026, uint32_t(4)); }); });
(void)({ const Value t93027 = p_45615; ({ const Value t93028[] = {Value(0.0), Value(0.0), Value(13.0), Value(1.2), TX(5296)}; invoke(t93027, NM(47), SITE(60316), t93028, uint32_t(5)); }); });
(void)({ const Value t93029[] = {p_45615, get(v_45618, NM(899), SITE(60317)), Value(118.0), Value(2.0), Value(24.0), TX(5861), Value(28.0)}; call(G.num2_133, undefined, t93029, uint32_t(7)); });
(void)({ const Value t93030 = p_45615; ({ const Value t93031[] = {get(v_45618, NM(2516), SITE(60318)), Value(118.0), Value(19.0), Value(8.0), TX(5859)}; invoke(t93030, NM(37), SITE(60319), t93031, uint32_t(5)); }); });
for (Walk t93032(listed({listed({Value((-18.0)), ({ const Value t93034[] = {t_45619}; call(G.oilT_115, undefined, t93034, uint32_t(1)); }), Value(less(get(t_45619, NM(2322), SITE(60320)), Value(130.0), 1))}), listed({Value(26.0), ({ const Value t93035[] = {t_45619}; call(G.water_116, undefined, t93035, uint32_t(1)); }), Value(less(get(t_45619, NM(2514), SITE(60321)), Value(108.0), 1))})})); t93032.next();) { const Value t93033 = listOf(t93032.now()); Value y_45620 = element(t93033, 0.0); Value f3_45621 = element(t93033, 1.0); Value hot3_45622 = element(t93033, 2.0);
{ double i_45623 = 0.0;
for (; (i_45623 < 7.0); (i_45623 = (i_45623 + 1.0))) {
(void)({ const Value t93037 = p_45615; ({ const Value t93038[] = {Value(((-133.0) + (i_45623 * 4.6))), Value((num(y_45620) - 3.0)), Value(3.4), Value(9.0), (less(Value((i_45623 / 7.0)), f3_45621, 0) ? (truthy(hot3_45622) ? TX(5137) : TX(5862)) : TX(5863))}; invoke(t93037, NM(214), SITE(60322), t93038, uint32_t(5)); }); });
} }
}
return undefined;
}
// live 5264
Value w6592(const Call& c) { Globals& G = *now_; (void)c;     Value p_45842 = c[0]; Value S37_45843 = c[1]; Value D9_45844 = c[2]; Value v_45845 = c[3]; 
(void)({ const Value t93911 = p_45842; ({ const Value t93912[] = {get(v_45845, NM(35), SITE(60859)), Value((-19.0)), Value(62.5), Value(14.0), ({ const Value t93913 = v_45845; ({ const Value t93914[] = {TX(6026), TX(6036)}; invoke(t93913, NM(239), SITE(60860), t93914, uint32_t(2)); }); }), ({ Obj* t93915 = object(2); copyInto(t93915, G.AIR2_131); t93915->put(NM(2462), Value(15.0)); Value{t93915}; })}; invoke(t93911, NM(2507), SITE(60861), t93912, uint32_t(6)); }); });
(void)({ const Value t93916 = p_45842; ({ const Value t93917[] = {get(v_45845, NM(899), SITE(60862)), Value(10.0), Value(58.6), Value(11.0), TX(6026), ({ Obj* t93918 = object(2); copyInto(t93918, G.AIR2_131); t93918->put(NM(2462), Value(34.0)); Value{t93918}; })}; invoke(t93916, NM(2507), SITE(60863), t93917, uint32_t(6)); }); });
(void)({ const Value t93919 = p_45842; ({ const Value t93920[] = {get(v_45845, NM(2516), SITE(60864)), Value(10.0), Value(69.4), Value(5.6), TX(6027), made(SHAPE(1117), {Value(1.0), Value(34.0)})}; invoke(t93919, NM(37), SITE(60865), t93920, uint32_t(6)); }); });
(void)({ const Value t93921 = p_45842; ({ const Value t93922[] = {Value(0.0), Value(0.0), ({ const Value t93923 = p_45842; ({ const Value t93924[] = {S37_45843, get(v_45845, NM(0), SITE(60866))}; invoke(t93923, NM(1385), SITE(60867), t93924, uint32_t(2)); }); }), TX(5253), Value(72.0), Value(7.0), TX(6037), Value(15.0)}; invoke(t93921, NM(552), SITE(60868), t93922, uint32_t(8)); }); });
(void)({ const Value t93925 = p_45842; ({ const Value t93926[] = {Value(0.0), Value(0.0), Value(7.0), TX(6038)}; invoke(t93925, NM(231), SITE(60869), t93926, uint32_t(4)); }); });
(void)({ const Value t93927 = p_45842; ({ const Value t93928[] = {Value(0.0), Value(0.0), Value(7.0), Value(1.0), TX(6039)}; invoke(t93927, NM(47), SITE(60870), t93928, uint32_t(5)); }); });
return undefined;
}
// max 5279
Value w6593(const Call& c) { (void)c;     Value r_45846 = c[0]; 
return Value((less(r_45846, Value(3300.0), 2) ? 5000.0 : 0.0));
}
// back 5924
Value w6655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46144 = c[0]; Value S37_46145 = c[1]; Value D9_46146 = c[2]; 
(void)({ const Value t94841 = p_46144; ({ const Value t94842[] = {row({-140.0, 99.0, -140.0, -52.0, -106.0, -99.0, 106.0, -99.0, 140.0, -52.0, 140.0, 99.0}), Value(11.0), TX(6196), TX(6197), Value(1.4)}; invoke(t94841, NM(278), SITE(61453), t94842, uint32_t(5)); }); });
(void)({ const Value t94843 = p_46144; ({ const Value t94844[] = {Value((-92.0)), Value((-90.0)), Value(184.0), Value(42.0), Value(4.0), TX(6198), TX(6199)}; invoke(t94843, NM(82), SITE(61454), t94844, uint32_t(7)); }); });
(void)({ const Value t94845 = p_46144; ({ const Value t94846[] = {row({-130.0, 90.0, -130.0, -34.0, -122.0, -42.0, 122.0, -42.0, 130.0, -34.0, 130.0, 90.0}), Value(5.0), ({ const Value t94847 = p_46144; ({ const Value t94848[] = {Value(0.0), Value((-42.0)), Value(0.0), Value(90.0), TX(6200), TX(6201)}; invoke(t94847, NM(1062), SITE(61455), t94848, uint32_t(6)); }); }), TX(4055)}; invoke(t94845, NM(278), SITE(61456), t94846, uint32_t(4)); }); });
(void)({ const Value t94849 = get(p_46144, NM(7), SITE(61457)); invoke(t94849, NM(31), SITE(61458), nullptr, uint32_t(0)); });
(void)({ const Value t94850 = get(p_46144, NM(7), SITE(61459)); invoke(t94850, NM(290), SITE(61460), nullptr, uint32_t(0)); });
for (Walk t94851(listed({Value((-1.0)), Value(1.0)})); t94851.next();) { Value m3_46149 = t94851.now();
(void)({ const Value t94852 = p_46144; ({ const Value t94853[] = {TX(6202), Value(1.4), Value((num(m3_46149) * 12.0)), Value((-32.0)), Value((num(m3_46149) * 66.0)), Value(92.0)}; invoke(t94852, NM(48), SITE(61461), t94853, uint32_t(6)); }); });
}
(void)({ const Value t94854 = p_46144; ({ const Value t94855[] = {TX(6203), Value(1.0), Value((-130.0)), Value((-32.0)), Value(130.0), Value((-32.0))}; invoke(t94854, NM(48), SITE(61462), t94855, uint32_t(6)); }); });
(void)({ const Value t94856 = get(p_46144, NM(7), SITE(61463)); invoke(t94856, NM(38), SITE(61464), nullptr, uint32_t(0)); });
(void)({ const Value t94857[] = {Value(26.0), Value(function(w6656, "", 2, {p_46144, S37_46145, self}, 2))}; call(G.rowOf_135, undefined, t94857, uint32_t(2)); });
(void)({ const Value t94858[] = {Value(14.0), Value(function(w6657, "", 2, {p_46144, self}, 2))}; call(G.rowOf_135, undefined, t94858, uint32_t(2)); });
double n3_46147 = ({ Value t94859 = get(S37_46145, NM(288), SITE(61465)); (num(t94859) / num(get(S37_46145, NM(2534), SITE(61466)))); }); double e_46148 = Jmax(num(({ const Value t94860 = p_46144; ({ const Value t94861[] = {S37_46145, Value((108.0 / n3_46147)), Value(9.0), Value(0.75)}; invoke(t94860, NM(304), SITE(61467), t94861, uint32_t(4)); }); })), 1.0);
{ double i_46154 = 0.0;
for (; (i_46154 <= n3_46147); (void)(i_46154 = (i_46154 + e_46148))) {
(void)({ const Value t94863 = p_46144; ({ const Value t94864[] = {Value(({ double t94866 = ({ double t94865 = i_46154; (t94865 * num(get(S37_46145, NM(2534), SITE(61468)))); }); (t94866 / num(get(S37_46145, NM(2510), SITE(61469)))); })), Value((((-42.0) - (62.0 * (1.0 - (i_46154 / n3_46147)))) - 13.0)), Value((79.0 - (98.0 * (i_46154 / n3_46147)))), Value(9.0), (({ double t94868 = ({ double t94867 = i_46154; (t94867 * num(get(S37_46145, NM(2534), SITE(61470)))); }); less(Value(t94868), get(S37_46145, NM(1097), SITE(61471)), 3); }) ? TX(6204) : TX(6205)), ({ Obj* t94869 = object(2); copyInto(t94869, G.SQUARE_129); t94869->put(NM(272), Value(1.0)); Value{t94869}; })}; invoke(t94863, NM(2507), SITE(61472), t94864, uint32_t(6)); }); });
} }
(void)({ const Value t94870 = p_46144; ({ const Value t94871[] = {({ const Value t94872[] = {D9_46146}; call(G.two_120, undefined, t94872, uint32_t(1)); }), Value(110.0), Value(40.0), Value(7.8), TX(6206), made(SHAPE(1115), {Value(32.0)})}; invoke(t94870, NM(596), SITE(61473), t94871, uint32_t(6)); }); });
return undefined;
}
// function 5936
Value w6657(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_46144 = c.fn->held_()[0];  Value i_46152 = c[0]; Value f3_46153 = c[1]; 
return ({ const Value t94876 = self; ({ const Value t94877[] = {p_46144, Value(1.0), f3_46153, TX(6208), Value(14.0)}; invoke(t94876, NM(1601), SITE(61477), t94877, uint32_t(5)); }); });
}
// back 6352
Value w6705(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46352 = c[0]; Value S37_46353 = c[1]; 
(void)({ const Value t95461 = p_46352; ({ const Value t95462[] = {Value((-144.0)), Value((-92.0)), Value(288.0), Value(184.0), Value(7.0), TX(4048), TX(5523), Value(1.4)}; invoke(t95461, NM(82), SITE(61879), t95462, uint32_t(8)); }); });
(void)({ const Value t95463 = p_46352; ({ const Value t95464[] = {Value((-137.0)), Value((-85.0)), Value(274.0), Value(170.0), Value(4.0), TX(6303), TX(6304)}; invoke(t95463, NM(82), SITE(61880), t95464, uint32_t(7)); }); });
(void)({ const Value t95465 = self; ({ const Value t95466[] = {p_46352, S37_46353, Value(function(w6706, "", 1, {S37_46353}, 2))}; invoke(t95465, NM(175), SITE(61881), t95466, uint32_t(3)); }); });
(void)({ const Value t95467 = p_46352; ({ const Value t95468[] = {S37_46353, Value(104.0), Value(10.5), TX(6305), made(SHAPE(1188), {({ Obj* t95469 = object(2); copyInto(t95469, G.SQUARE_129); t95469->put(NM(122), Value(0.13)); Value{t95469}; }), TX(6259), Value(((({ Value t95470 = get(S37_46353, NM(288), SITE(61882)); (num(t95470) / num(get(S37_46353, NM(2534), SITE(61883)))); }) > 11.0) ? 2.0 : 1.0))})}; invoke(t95467, NM(2509), SITE(61884), t95468, uint32_t(5)); }); });
(void)({ const Value t95471 = p_46352; ({ const Value t95472[] = {add(TX(5224), get(S37_46353, NM(2510), SITE(61885))), Value(0.0), Value((-23.0)), Value(7.8), TX(6306)}; invoke(t95471, NM(596), SITE(61886), t95472, uint32_t(5)); }); });
(void)({ const Value t95473 = p_46352; ({ const Value t95474[] = {TX(5134), Value((-123.0)), Value(74.0), Value(7.6), TX(6306), made(SHAPE(1189), {Value(0.0)})}; invoke(t95473, NM(596), SITE(61887), t95474, uint32_t(6)); }); });
(void)({ const Value t95475 = p_46352; ({ const Value t95476[] = {TX(5131), Value(18.0), Value(74.0), Value(7.6), TX(6306)}; invoke(t95475, NM(596), SITE(61888), t95476, uint32_t(5)); }); });
(void)({ const Value t95477 = p_46352; ({ const Value t95478[] = {TX(6307), Value(1.2), Value((-130.0)), Value(62.0), Value(130.0), Value(62.0)}; invoke(t95477, NM(48), SITE(61889), t95478, uint32_t(6)); }); });
return undefined;
}
// lcd 7764
Value w6867(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47113 = c[0]; Value c2_47114 = c[1]; Value ink_47115 = c[2]; Value on13_47116 = c[3]; 
const Value t97111 = c2_47114; needObject(t97111); Value X_47117 = get(t97111, NM(7), SITE(63470)); Value Y_47118 = get(t97111, NM(241), SITE(63471)); Value w_47119 = get(t97111, NM(4), SITE(63472)); Value h4_47120 = get(t97111, NM(182), SITE(63473));
(void)({ const Value t97112 = p_47113; ({ const Value t97113[] = {Value((num(X_47117) - (num(w_47119) / 2.0))), Value((num(Y_47118) - (num(h4_47120) / 2.0))), w_47119, h4_47120, Value(0.3), (truthy(get(c2_47114, NM(204), SITE(63477))) ? ({ const Value t97114[] = {get(c2_47114, NM(1506), SITE(63474))}; call(ink_47115, undefined, t97114, uint32_t(1)); }) : (truthy(on13_47116) ? ({ const Value t97115[] = {get(c2_47114, NM(1506), SITE(63475)), get(c2_47114, NM(2560), SITE(63476))}; call(ink_47115, undefined, t97115, uint32_t(2)); }) : ({ const Value t97116[] = {TX(6416)}; call(ink_47115, undefined, t97116, uint32_t(1)); })))}; invoke(t97112, NM(82), SITE(63478), t97113, uint32_t(6)); }); });
(void)({ Value t97119 = get(p_47113, NM(7), SITE(63479)); ({ const Value t97118 = ({ const Value t97117[] = {TX(5158)}; call(ink_47115, undefined, t97117, uint32_t(1)); }); set(t97119, NM(158), t97118, SITE(63480)); t97118; }); });
(void)({ const double t97120 = 0.2; set(get(p_47113, NM(7), SITE(63481)), NM(162), Value(t97120), SITE(63482)); t97120; });
(void)({ const Value t97121 = get(p_47113, NM(7), SITE(63483)); invoke(t97121, NM(163), SITE(63484), nullptr, uint32_t(0)); });
(void)({ const Value t97125 = (truthy(get(c2_47114, NM(204), SITE(63487))) ? ({ const Value t97122[] = {({ const Value t97123[] = {get(c2_47114, NM(204), SITE(63485))}; call(G.rgb_152, undefined, t97123, uint32_t(1)); })}; call(G.css_153, undefined, t97122, uint32_t(1)); }) : ({ const Value t97124[] = {get(c2_47114, NM(2566), SITE(63486))}; call(ink_47115, undefined, t97124, uint32_t(1)); })); set(c2_47114, NM(173), t97125, SITE(63488)); t97125; });
return undefined;
}
// make 11221
Value w7119(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48247 = c[0]; Value kind3_48248 = c[1]; Value name_48249 = c[2]; Value i_48250 = c[3]; Value t99433 = c[4]; if (t99433.undef()) t99433 = Value(0.0); Value t_48251 = t99433; 
Value w_48252 = get(self, NM(4), SITE(65466)); Value sd_48253 = get(w_48252, NM(106), SITE(65467)); Value k_48255 = element(G.KIND3_442, kind3_48248); Value RG_48256 = get(get(w_48252, NM(78), SITE(65468)), NM(392), SITE(65469)); Value half5_48257 = ({ const Value t99434[] = {f7120(2.0, sd_48253, i_48250, t_48251), get(k_48255, NM(345), SITE(65470))}; call(G.pick_445, undefined, t99434, uint32_t(2)); }); Value near13_48258 = ({ const Value t99435[] = {f7120(3.0, sd_48253, i_48250, t_48251), get(k_48255, NM(197), SITE(65471))}; call(G.pick_445, undefined, t99435, uint32_t(2)); }); Value b_48259 = made(SHAPE(1229), {s2_48247, kind3_48248, k_48255, half5_48257, near13_48258, (truthy(get(k_48255, NM(336), SITE(65474))) ? add(near13_48258, ({ const Value t99436[] = {f7120(4.0, sd_48253, i_48250, t_48251), get(k_48255, NM(299), SITE(65472))}; call(G.pick_445, undefined, t99436, uint32_t(2)); })) : Value((num(near13_48258) * num(({ const Value t99437[] = {f7120(4.0, sd_48253, i_48250, t_48251), get(k_48255, NM(337), SITE(65473))}; call(G.pick_445, undefined, t99437, uint32_t(2)); }))))), add(Value((num(i_48250) * 7.0)), t_48251), name_48249});
for (Walk t99438(listed({Value((-1.6)), Value((-1.15)), Value((-0.6)), Value(0.0), Value(0.6), Value(1.15), Value(1.6)})); t99438.next();) { Value u_48261 = t99438.now();
{
Value R3_48262 = ({ const Value t99439 = w_48252; ({ const Value t99440[] = {add(s2_48247, Value((num(u_48261) * num(half5_48257))))}; invoke(t99439, NM(400), SITE(65475), t99440, uint32_t(1)); }); });
for (Walk t99441(listed({element(R3_48262, 0.0), element(R3_48262, 1.0)})); t99441.next();) { Value q2_48263 = t99441.now();
if (truthy(({ const bool t99445 = !equal(q2_48263, name_48249); !t99445 ? Value(t99445) : ({ const Value t99444 = ({ const Value t99443 = ({ const Value t99442 = get(element(RG_48256, q2_48263), NM(459), SITE(65476)); truthy(t99442) ? t99442 : get(element(RG_48256, q2_48263), NM(421), SITE(65477)); }); truthy(t99443) ? t99443 : get(element(RG_48256, q2_48263), NM(99), SITE(65478)); }); truthy(t99444) ? t99444 : get(element(RG_48256, q2_48263), NM(127), SITE(65479)); }); }))) {
return null;
}
}
}
}
for (Walk t99446(({ const Value t99447 = w_48252; ({ const Value t99448[] = {Value(((num(s2_48247) - (num(half5_48257) * 1.2)) - 300.0)), add(add(s2_48247, Value((num(half5_48257) * 1.2))), Value(300.0))}; invoke(t99447, NM(74), SITE(65480), t99448, uint32_t(2)); }); })); t99446.next();) { Value o_48264 = t99446.now();
{
Value a2_48265 = get(o_48264, NM(77), SITE(65481)); Value e_48266 = ({ const Value t99449 = get(o_48264, NM(75), SITE(65482)); !t99449.none() ? t99449 : get(o_48264, NM(77), SITE(65483)); });
if (equal(get(o_48264, NM(56), SITE(65484)), TX(172))) {
{
if (((equal(get(o_48264, NM(85), SITE(65485)), TX(181)) && !equal(kind3_48248, TX(2157))) || ((({ Value t99450 = get(o_48264, NM(108), SITE(65486)); less(t99450, Value((num(near13_48258) * 0.62)), 1); }) && ({ Value t99451 = get(o_48264, NM(108), SITE(65487)); less(t99451, Value((num(get(b_48259, NM(337), SITE(65488))) * 1.12)), 0); })) && ({ double t99452 = std::fabs((num(a2_48265) - num(s2_48247))); less(Value(t99452), add(half5_48257, Value(60.0)), 0); })))) {
return null;
}
}
} else {
if (((((((((equal(get(o_48264, NM(56), SITE(65489)), TX(56)) || equal(get(o_48264, NM(56), SITE(65490)), TX(47))) || equal(get(o_48264, NM(56), SITE(65491)), TX(40))) || equal(get(o_48264, NM(56), SITE(65492)), TX(41))) || equal(get(o_48264, NM(56), SITE(65493)), TX(52))) || equal(get(o_48264, NM(56), SITE(65494)), TX(48))) && less(e_48266, Value(((num(s2_48247) - num(half5_48257)) - 60.0)), 1)) && less(a2_48265, add(add(s2_48247, half5_48257), Value(60.0)), 0)) && !(less(near13_48258, Value(2000.0), 1) && !equal(get(o_48264, NM(56), SITE(65495)), TX(52))))) {
return null;
}
}
}
}
{ double q2_48267 = 0.0;
for (; (q2_48267 < 4.0); (q2_48267 = (q2_48267 + 1.0)), (void)({ const Value t99453 = b_48259; const Value t99455 = get(t99453, NM(345), SITE(65496)); const double t99456 = (num(t99455) * 0.7); set(t99453, NM(345), Value(t99456), SITE(65497)); t99456; })) {
if (truthy(({ const Value t99458 = self; ({ const Value t99459[] = {b_48259, ({ const Value t99460[] = {f7120(5.0, sd_48253, i_48250, t_48251), get(k_48255, NM(450), SITE(65498))}; call(G.pick_445, undefined, t99460, uint32_t(2)); })}; invoke(t99458, NM(422), SITE(65499), t99459, uint32_t(2)); }); }))) {
return b_48259;
}
} }
return null;
}
// cross 12242
Value w7199(const Call& c) { (void)c;     Value P14_48767 = c[0]; Value a2_48768 = c[1]; Value b_48769 = c[2]; Value t100641 = c[3]; if (t100641.undef()) t100641 = Value(2.6); Value h4_48770 = t100641; 
return ({ const Value t100642 = P14_48767; ({ const Value t100643[] = {listed({listed({listed({a2_48768, Value((num(b_48769) - 0.4))}), listed({a2_48768, add(b_48769, h4_48770)})}), listed({listed({Value((num(a2_48768) - (num(h4_48770) * 0.3))), add(b_48769, Value((num(h4_48770) * 0.64)))}), listed({add(a2_48768, Value((num(h4_48770) * 0.3))), add(b_48769, Value((num(h4_48770) * 0.64)))})})}), listed({Value(92.0), Value(88.0), Value(78.0)}), Value(Jmax(1.0, (0.22 * num(get(P14_48767, NM(235), SITE(66355))))))}; invoke(t100642, NM(246), SITE(66356), t100643, uint32_t(3)); }); });
}
// p 12859
Value f7266(Value X_49087, Value h4_49088, Value z_49089, Value K_49061) { 
return listed({({ const Value t101553 = K_49061; ({ const Value t101554[] = {X_49087, z_49089}; invoke(t101553, NM(296), SITE(66874), t101554, uint32_t(2)); }); }), ({ const Value t101555 = K_49061; ({ const Value t101556[] = {h4_49088, z_49089}; invoke(t101555, NM(297), SITE(66875), t101556, uint32_t(2)); }); })});
}
// lakes 16451
Value w7491(const Call& c) { Globals& G = *now_; (void)c;     Value X_50818 = c[0]; Value z_50819 = c[1]; Value base10_50820 = c[2]; Value k_50821 = c[3]; Value sd_50822 = c[4]; Value w_50823 = c[5]; 
Value V3_50824 = get(G.LEVEL2_584, NM(1574), SITE(70367)); Value B12_50825 = ({ const Value t106772[] = {w_50823, X_50818}; call(G.far2_475, undefined, t106772, uint32_t(2)); }); Value q2_50826 = ({ const Value t106773[] = {sd_50822, add(Value(1440.0), k_50821), Value((num(X_50818) / ((num(z_50819) * 0.22) + 90.0)))}; call(G.noise_225, undefined, t106773, uint32_t(3)); }); Value R3_50827 = ({ const Value t106774[] = {sd_50822, add(Value(1430.0), k_50821), Value((num(X_50818) / ((num(z_50819) * 0.9) + 300.0)))}; call(G.noise_225, undefined, t106774, uint32_t(3)); });
if (less(z_50819, Value(62.0), 0)) {
return Value(({ Value t106776 = add(V3_50824, Value(1.4)); Jmax(num(t106776), ({ double t106775 = (num(base10_50820) - 1.5); (t106775 + (0.4 * num(q2_50826))); })); }));
}
if (less(z_50819, Value(78.0), 0)) {
return (less(B12_50825, Value(90.0), 0) ? Value(({ Value t106778 = add(V3_50824, Value(1.2)); Jmax(num(t106778), ({ double t106777 = (num(base10_50820) - 2.6); (t106777 + (0.5 * num(q2_50826))); })); })) : ({ const Value t106779[] = {Value((num(base10_50820) - 2.4)), add(V3_50824, Value(0.9)), ({ const Value t106780[] = {B12_50825, Value(80.0), Value(160.0)}; call(G.ease_223, undefined, t106780, uint32_t(3)); })}; call(G.mix3_221, undefined, t106779, uint32_t(3)); }));
}
Value up6_50828 = ({ Value t106786 = ({ Value t106785 = ({ Value t106784 = ({ const Value t106781[] = {Value((num(base10_50820) - 2.2)), add(V3_50824, Value(1.8)), ({ const Value t106782[] = {B12_50825, Value(80.0), Value(150.0)}; call(G.ease_223, undefined, t106782, uint32_t(3)); })}; call(G.mix3_221, undefined, t106781, uint32_t(3)); }); add(t106784, Value(({ double t106783 = (1.0 - std::exp(((-Jmax(0.0, (num(z_50819) - Jmax(70.0, num(B12_50825))))) / 900.0))); (t106783 * (16.0 + (20.0 * num(R3_50827)))); }))); }); add(t106785, Value((1.4 * num(q2_50826)))); }); add(t106786, Value((less(z_50819, Value(6000.0), 1) ? 12.0 : 0.0))); });
return ({ const Value t106787[] = {Value((num(V3_50824) - 3.0)), up6_50828, ({ const Value t106788[] = {Value((num(z_50819) - num(B12_50825))), Value(((-14.0) - (num(z_50819) * 0.06))), Value((6.0 + (num(z_50819) * 0.06)))}; call(G.ease_223, undefined, t106788, uint32_t(3)); })}; call(G.mix3_221, undefined, t106787, uint32_t(3)); });
}
// autumn 17308
Value w7572(const Call& c) { (void)c;     Value e_51261 = c[0]; 
return Value((less(get(e_51261, NM(333), SITE(70944)), Value(244.0), 1) && less(get(e_51261, NM(333), SITE(70945)), Value(330.0), 0)));
}
// function 18315
Value w7641(const Call& c) { (void)c;     Value a2_51622 = c[0]; 
return listed({listed({a2_51622, Value(2.9)}), listed({a2_51622, Value(3.9)})});
}
// hole 19677
Value w7694(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51844 = c[0]; 
Value h4_51845 = ({ const Value t109108 = G.holes_680; ({ const Value t109109[] = {q2_51844}; invoke(t109108, NM(176), SITE(71827), t109109, uint32_t(1)); }); });
if (!truthy(h4_51845)) {
{
(void)(h4_51845 = construct(global(NM(369), SITE(71828)), nullptr, uint32_t(0)));
(void)({ const Value t109110 = h4_51845; ({ const Value t109111[] = {Value((-4000.0)), Value((-4000.0)), Value(8000.0), Value(8000.0)}; invoke(t109110, NM(214), SITE(71829), t109111, uint32_t(4)); }); });
(void)({ const Value t109112 = h4_51845; ({ const Value t109113[] = {q2_51844}; invoke(t109112, NM(2678), SITE(71830), t109113, uint32_t(1)); }); });
(void)({ const Value t109114 = G.holes_680; ({ const Value t109115[] = {q2_51844, h4_51845}; invoke(t109114, NM(179), SITE(71831), t109115, uint32_t(2)); }); });
}
}
return h4_51845;
}
// ask 20941
Value w7749(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slow5_52022 = c[0]; 
Value T4_52023 = get(self, NM(830), SITE(72183)); Value s2_52024 = get(T4_52023, NM(77), SITE(72184)); Value me_52025 = ({ const Value t109565 = T4_52023; ({ const Value t109566[] = {Value(({ Value t109567 = get(T4_52023, NM(924), SITE(72185)); Jmax(Jmax(0.0, num(t109567)), num(get(T4_52023, NM(1462), SITE(72186)))); }))}; invoke(t109565, NM(479), SITE(72187), t109566, uint32_t(1)); }); }); Value o_52026 = element(({ const Value t109570 = ({ const Value t109568 = get(T4_52023, NM(183), SITE(72188)); ({ const Value t109569[] = {Value(function(w7750, "", 1, {s2_52024, T4_52023, me_52025}, 2))}; invoke(t109568, NM(52), SITE(72189), t109569, uint32_t(1)); }); }); ({ const Value t109571[] = {Value(function(w7751, "", 2, {}, 2))}; invoke(t109570, NM(67), SITE(72190), t109571, uint32_t(1)); }); }), 0.0);
if (!truthy(o_52026)) {
return null;
}
(void)({ const Value t109573 = o_52026; Value t109572 = get(t109573, NM(2697), SITE(72191)); if (t109572.none()) { t109572 = ({ Value t109575 = row({1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 2.0, 2.0, 3.0, 9.0}); element(t109575, std::floor((num(({ const Value t109574 = self; invoke(t109574, NM(1269), SITE(72193), nullptr, uint32_t(0)); })) * 10.0))); }); set(t109573, NM(2697), t109572, SITE(72192)); } t109572; });
if ((({ Value t109577 = get(T4_52023, NM(123), SITE(72194)); (num(t109577) - num(({ const Value t109576 = get(o_52026, NM(2698), SITE(72195)); !t109576.none() ? t109576 : Value((-9.0)); }))); }) < 0.7)) {
return o_52026;
}
(void)({ const Value t109578 = get(T4_52023, NM(123), SITE(72196)); set(o_52026, NM(2698), t109578, SITE(72197)); t109578; });
(void)({ const Value t109580 = add(({ const Value t109579 = get(o_52026, NM(1313), SITE(72198)); truthy(t109579) ? t109579 : Value(0.0); }), Value(1.0)); set(o_52026, NM(1313), t109580, SITE(72199)); t109580; });
if (({ Value t109581 = get(o_52026, NM(1313), SITE(72200)); less(t109581, get(o_52026, NM(2697), SITE(72201)), 0); })) {
return o_52026;
}
double n3_52027 = (6.0 + (4.0 * num(({ const Value t109582 = self; invoke(t109582, NM(1269), SITE(72202), nullptr, uint32_t(0)); }))));
(void)({ const Value t109583 = get(self, NM(1946), SITE(72203)); ({ const Value t109584[] = {made(SHAPE(1313), {o_52026, Value((truthy(slow5_52022) ? (0.9 + (1.4 * num(({ const Value t109585 = self; invoke(t109585, NM(1269), SITE(72204), nullptr, uint32_t(0)); })))) : (0.4 + (0.8 * num(({ const Value t109586 = self; invoke(t109586, NM(1269), SITE(72205), nullptr, uint32_t(0)); })))))), Value(function(w7752, "do", 1, {Value(n3_52027), T4_52023}, 2))})}; invoke(t109583, NM(2), SITE(72206), t109584, uint32_t(1)); }); });
return o_52026;
}
// slip 21637
Value w7823(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52303 = c[0]; Value l_52304 = c[1]; Value secs_52305 = c[2]; Value hurry_52306 = c[3]; 
if (equal(o_52303, get(self, NM(830), SITE(73008)))) {
{
(void)({ const Value t110351 = made(SHAPE(1327), {(less(l_52304, Value(0.0), 0) ? Value(({ double t110350 = G.SELF_778; Jmax(t110350, num(({ const Value t110348 = get(self, NM(830), SITE(73009)); ({ const Value t110349[] = {o_52303}; invoke(t110348, NM(419), SITE(73010), t110349, uint32_t(1)); }); }))); })) : l_52304), hurry_52306}); set(self, NM(2727), t110351, SITE(73011)); t110351; });
return undefined;
}
}
Value T4_52307 = get(self, NM(830), SITE(73012));
if ((((((less(l_52304, Value(0.0), 0) && less(get(o_52303, NM(114), SITE(73013)), Value(0.0), 1)) && less(get(T4_52307, NM(924), SITE(73014)), Value((-0.3)), 0)) && ({ Value t110352 = get(T4_52307, NM(77), SITE(73015)); less(t110352, Value((num(get(o_52303, NM(77), SITE(73016))) - 14.0)), 1); })) && ({ double t110354 = ({ Value t110353 = get(T4_52307, NM(77), SITE(73017)); (num(t110353) - num(get(o_52303, NM(77), SITE(73018)))); }); (t110354 < (40.0 + (num(get(o_52303, NM(167), SITE(73019))) * 4.0))); })) && (std::fabs(num(get(T4_52307, NM(167), SITE(73020)))) < 9.0))) {
(void)(l_52304 = Value(0.0));
}
if (((less(l_52304, Value(0.0), 0) && less(get(o_52303, NM(2728), SITE(73021)), Value(0.0), 1)) && ({ Value t110355 = get(o_52303, NM(1993), SITE(73022)); less(t110355, l_52304, 0); }))) {
(void)(l_52304 = get(o_52303, NM(1993), SITE(73023)));
}
(void)({ const Value t110356 = l_52304; set(o_52303, NM(1993), t110356, SITE(73024)); t110356; });
(void)({ const double t110358 = Jmax(num(({ const Value t110357 = get(o_52303, NM(2728), SITE(73025)); truthy(t110357) ? t110357 : Value(0.0); })), num(secs_52305)); set(o_52303, NM(2728), Value(t110358), SITE(73026)); t110358; });
(void)({ const Value t110359 = hurry_52306; set(o_52303, NM(1022), t110359, SITE(73027)); t110359; });
return undefined;
}
// tail 21650
Value w7824(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_52308 = c[0]; Value half5_52309 = c[1]; Value rel_52310 = c[2]; 
return Value((num(add(add(gap3_52308, Value((2.0 * num(half5_52309)))), Value(3.0))) / Jmax(1.0, num(rel_52310))));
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
// same 21762
Value w7829(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52371 = c[0]; Value b_52372 = c[1]; Value limit_52373 = c[2]; 
{ Value x_52374 = a2_52371;
for (; less(x_52374, b_52372, 0); (void)(x_52374 = add(x_52374, Value(40.0)))) {
if (!equal(get(({ const Value t110517 = get(get(self, NM(830), SITE(73234)), NM(80), SITE(73235)); ({ const Value t110518[] = {x_52374}; invoke(t110517, NM(53), SITE(73236), t110518, uint32_t(1)); }); }), NM(468), SITE(73237)), limit_52373)) {
return Value(false);
}
} }
return Value(true);
}
// calm2 21815
Value f7840(Value o_52418, double u_52408, double dv2_52405) { 
(void)({ const double t110646 = Jmax(num(get(o_52418, NM(596), SITE(73363))), (u_52408 + dv2_52405)); set(o_52418, NM(596), Value(t110646), SITE(73364)); t110646; });
return undefined;
}
Value w7840(const Call& c) { (void)c; const double u_52408 = num(c.fn->held_()[0]); const double dv2_52405 = num(c.fn->held_()[1]); return Value(f7840(c[0], u_52408, dv2_52405)); }
// function 22121
Value w7861(const Call& c) { (void)c;     Value e_52524 = c[0]; Value n3_52525 = c[1]; Value l_52526 = c[2]; 
Value off3_52527 = (truthy(n3_52525) ? element(get(element(l_52526, 0.0), NM(436), SITE(73680)), 0.0) : Value(0.0)); Value a2_52528 = add(off3_52527, get(e_52524, NM(532), SITE(73681))); Value b_52529 = add(off3_52527, get(e_52524, NM(533), SITE(73682)));
return made(SHAPE(1336), {Value((num(a2_52528) - num(b_52529))), Value((num(add(a2_52528, b_52529)) / 2.0))});
}
// where 22194
Value w7868(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52543 = c[0]; Value b_52544 = c[1]; Value n3_52545 = c[2]; Value t_52546 = c[3]; Value rear2_52547 = c[4]; 
Value T4_52548 = get(self, NM(830), SITE(73724)); double cab3_52549 = (-(num(({ const Value t110982 = get(T4_52548, NM(4), SITE(73725)); ({ const Value t110983[] = {get(o_52543, NM(77), SITE(73726)), get(o_52543, NM(53), SITE(73727)), get(o_52543, NM(114), SITE(73728))}; invoke(t110982, NM(108), SITE(73729), t110983, uint32_t(3)); }); })) - 30.0)); double to_52550 = (({ Value t110986 = get(o_52543, NM(504), SITE(73735)); equal(t110986, ({ 0.0; undefined; })); }) ? cab3_52549 : (-(num(({ const Value t110984 = get(T4_52548, NM(4), SITE(73730)); ({ const Value t110985[] = {get(o_52543, NM(77), SITE(73731)), get(o_52543, NM(504), SITE(73732)), get(o_52543, NM(114), SITE(73733))}; invoke(t110984, NM(108), SITE(73734), t110985, uint32_t(3)); }); })) - 30.0))); double rate_52551 = ({ double t110992 = G.LANE2_790; (t110992 * ((({ Value t110990 = get(o_52543, NM(1993), SITE(73740)); !equal(t110990, ({ 0.0; undefined; })); }) || ({ Value t110991 = get(o_52543, NM(2730), SITE(73741)); !equal(t110991, ({ 0.0; undefined; })); })) ? Jmax(0.3, num(({ const Value t110987 = get(get(T4_52548, NM(552), SITE(73736)), NM(601), SITE(73737)); ({ const Value t110988[] = {o_52543}; invoke(t110987, NM(1589), SITE(73738), t110988, uint32_t(1)); }); }))) : Jmax(0.2, std::fabs(num(({ const Value t110989 = get(o_52543, NM(2751), SITE(73739)); truthy(t110989) ? t110989 : Value(0.0); })))))); }); double way3_52552 = (truthy(n3_52545) ? (num(get(b_52544, NM(182), SITE(73742))) * 1.5) : (num(get(b_52544, NM(182), SITE(73743))) * 0.8)); double off3_52553 = ({ double t110995 = (num(get(b_52544, NM(8), SITE(73744))) - cab3_52549); (t110995 - (truthy(rear2_52547) ? ({ double t110994 = ({ double t110993 = std::tan(num(get(b_52544, NM(95), SITE(73745)))); (t110993 * num(get(b_52544, NM(182), SITE(73746)))); }); (t110994 * num(get(o_52543, NM(114), SITE(73747)))); }) : 0.0)); });
return ({ Value t110997 = add(Value(cab3_52549), ({ const Value t110996[] = {Value((to_52550 - cab3_52549)), Value(((-rate_52551) * num(t_52546))), Value((rate_52551 * num(t_52546)))}; call(G.clamp4_220, undefined, t110996, uint32_t(3)); })); add(t110997, Value((off3_52553 * std::exp((((-num(get(o_52543, NM(167), SITE(73748)))) * num(t_52546)) / Jmax(1.0, way3_52552)))))); });
}
// edge 22468
Value w7897(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52736 = c[0]; Value side7_52737 = c[1]; 
Value T4_52738 = get(self, NM(830), SITE(74074)); Value h4_52739 = ({ const Value t111345[] = {o_52736}; call(G.halfOf_798, undefined, t111345, uint32_t(1)); });
double free4_52740 = 9.0;
{ double k_52742 = 0.0;
for (; (k_52742 < 5.0); (k_52742 = (k_52742 + 1.0))) {
(void)(free4_52740 = ({ double t111352 = free4_52740; Jmin(t111352, num((truthy(get(T4_52738, NM(289), SITE(74080))) ? ({ const Value t111347 = get(T4_52738, NM(289), SITE(74075)); ({ const Value t111348[] = {({ Value t111351 = get(o_52736, NM(77), SITE(74076)); add(t111351, Value((({ double t111350 = ({ double t111349 = k_52742; (t111349 * num(get(o_52736, NM(167), SITE(74077)))); }); (t111350 * num(get(o_52736, NM(114), SITE(74078)))); }) * 0.7))); }), side7_52737}; invoke(t111347, NM(1291), SITE(74079), t111348, uint32_t(2)); }); }) : Value(9.0)))); }));
} }
Value q2_52741 = ({ const Value t111353 = get(T4_52738, NM(4), SITE(74081)); ({ const Value t111354[] = {get(o_52736, NM(77), SITE(74082))}; invoke(t111353, NM(116), SITE(74083), t111354, uint32_t(1)); }); });
return (less(side7_52737, Value(0.0), 1) ? add(Value(({ Value t111356 = ({ const Value t111355[] = {q2_52741}; call(G.nearOf_237, undefined, t111355, uint32_t(1)); }); (num(t111356) - free4_52740); })), h4_52739) : Value((num(({ Value t111358 = ({ const Value t111357[] = {q2_52741}; call(G.farOf_238, undefined, t111357, uint32_t(1)); }); add(t111358, Value(free4_52740)); })) - num(h4_52739))));
}
// function 23658
Value w8004(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_53349 = c[0]; 
return Value((((less(get(q2_53349, NM(114), SITE(75935)), Value(0.0), 1) && !truthy(get(q2_53349, NM(523), SITE(75936)))) && less(get(q2_53349, NM(53), SITE(75937)), Value(0.6), 0)) && (std::fabs(({ Value t113154 = get(q2_53349, NM(77), SITE(75938)); (num(t113154) - num(get(self, NM(77), SITE(75939)))); })) < 45.0)));
}
// shove 24958
Value w8103(const Call& c) { (void)c;     Value t_53789 = c[0]; 
return made(SHAPE(1389), {listed({Value(0.52), Value((-0.1))}), listed({Value(0.5), Value((-0.14))}), Value(0.45), Value(0.84), listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})})});
}
// function 27865
Value w8192(const Call& c) { Globals& G = *now_; (void)c;   const Value b_54008 = c.fn->held_()[0]; const Value k_54009 = c.fn->held_()[1];  Value p_54010 = c[0]; Value i_54011 = c[1]; 
return listed({({ const Value t114997[] = {element(p_54010, 0.0), element(element(b_54008, i_54011), 0.0), k_54009}; call(G.mix3_221, undefined, t114997, uint32_t(3)); }), ({ const Value t114998[] = {element(p_54010, 1.0), element(element(b_54008, i_54011), 1.0), k_54009}; call(G.mix3_221, undefined, t114998, uint32_t(3)); })});
}
// cell 29147
Value w8238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_54197 = c[0]; Value side7_54198 = c[1]; 
return ({ const Value t115330[] = {({ Value t115331 = get(self, NM(90), SITE(77988)); element(t115331, (less(side7_54198, Value(0.0), 1) ? 1.0 : 0.0)); }), n3_54197, Value(function(w8239, "", 0, {n3_54197, side7_54198, self}, 2))}; call(G.keep_990, undefined, t115330, uint32_t(3)); });
}
// up 29181
Value w8249(const Call& c) { Globals& G = *now_; (void)c;   const Value l_54250 = c.fn->held_()[0]; const Value A3_54248 = c.fn->held_()[1]; const Value r_54251 = c.fn->held_()[2]; const Value B12_54249 = c.fn->held_()[3];  Value X_54252 = c[0]; 
return ({ const Value t115406[] = {({ const Value t115407[] = {Value((({ double t115408 = (truthy(l_54250) ? (num(X_54252) - num(A3_54248)) : 99.0); Jmin(t115408, (truthy(r_54251) ? (num(B12_54249) - num(X_54252)) : 99.0)); }) / 9.0))}; call(G.clamp4_220, undefined, t115407, uint32_t(1)); })}; call(G.S2_222, undefined, t115406, uint32_t(1)); });
}
// r 30255
Value w8344(const Call& c) { Globals& G = *now_; (void)c;   const Value i_54537 = c.fn->held_()[0];  Value n3_54547 = c[0]; 
return ({ const Value t116290[] = {({ const Value t116291 = get(i_54537, NM(106), SITE(78739)); truthy(t116291) ? t116291 : Value(1.0); }), n3_54547}; call(G.hash_224, undefined, t116290, uint32_t(2)); });
}
// room8 30536
Value f8373(Value x_54661, Value l_54652, Value len2_54646, Value lane3_54645, bool rest5_54650) { 
return ({ const Value t116742 = l_54652; ({ const Value t116743[] = {Value(function(w8374, "", 1, {x_54661, len2_54646, lane3_54645, Value(rest5_54650)}, 2))}; invoke(t116742, NM(304), SITE(79078), t116743, uint32_t(1)); }); });
}
// mix32 30928
Value w8410(const Call& c) { (void)c;     Value a2_54811 = c[0]; Value b_54812 = c[1]; Value u_54813 = c[2]; 
return ({ const Value t117295 = a2_54811; ({ const Value t117296[] = {Value(function(w8411, "", 2, {b_54812, u_54813}, 2))}; invoke(t117295, NM(16), SITE(79692), t117296, uint32_t(1)); }); });
}
// reach3 31011
Value w8413(const Call& c) { Globals& G = *now_; (void)c;     Value S37_54820 = c[0]; Value name_54821 = c[1]; 
Value w_54822 = ({ const Value t117302 = G.WIDE4_1095; ({ const Value t117303[] = {element(S37_54820, name_54821)}; invoke(t117302, NM(176), SITE(79696), t117303, uint32_t(1)); }); });
if (({ Value t117304 = w_54822; equal(t117304, ({ 0.0; undefined; })); })) {
{
(void)(w_54822 = Value(0.6));
for (Walk t117305(listed({element(S37_54820, name_54821), element(S37_54820, add(name_54821, TX(104)))})); t117305.next();) { Value l_54823 = t117305.now();
for (Walk t117306(({ const Value t117307 = l_54823; truthy(t117307) ? t117307 : Value(array()); })); t117306.next();) { Value g_54824 = t117306.now();
for (Walk t117308((truthy(get(g_54824, NM(208), SITE(79698))) ? get(g_54824, NM(208), SITE(79697)) : listed({g_54824}))); t117308.next();) { Value q2_54825 = t117308.now();
for (Walk t117309(q2_54825); t117309.next();) { Value p_54826 = t117309.now();
(void)(w_54822 = Value(({ Value t117310 = w_54822; double t117311 = (std::fabs(num(element(p_54826, 0.0))) + 0.02); Jmax(Jmax(num(t117310), t117311), (less(lengthOf(p_54826, SITE(79699)), Value(2.0), 1) ? (std::fabs(num(element(p_54826, 2.0))) + 0.02) : 0.0)); })));
}
}
}
}
(void)({ const Value t117312 = G.WIDE4_1095; ({ const Value t117313[] = {element(S37_54820, name_54821), w_54822}; invoke(t117312, NM(179), SITE(79700), t117313, uint32_t(2)); }); });
}
}
return w_54822;
}
// beastBy 31193
Value w8417(const Call& c) { (void)c;     Value kind3_54855 = c[0]; Value t117384 = c[1]; if (t117384.undef()) t117384 = Value(object()); Value o_54856 = t117384; 
return Value(function(w8418, "", 1, {o_54856, kind3_54855}, 0));
}
// function 31392
Value w8448(const Call& c) { (void)c;     Value a2_54940 = c[0]; 
return ({ const Value t117869 = a2_54940; ({ const Value t117870[] = {Value(1.0)}; invoke(t117869, NM(924), SITE(80104), t117870, uint32_t(1)); }); });
}
// function 35384
static Sleeper g8484(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55031 = c[0]; 
Value a2_55032 = ({ const Value t118217 = S37_55031; ({ const Value t118218[] = {TX(907), TX(687)}; invoke(t118217, NM(920), SITE(80359), t118218, uint32_t(2)); }); }); Value b_55033 = ({ const Value t118219 = S37_55031; ({ const Value t118220[] = {TX(982), Value((num(get(S37_55031, NM(7), SITE(80360))) - 0.8)), get(S37_55031, NM(108), SITE(80361))}; invoke(t118219, NM(927), SITE(80362), t118220, uint32_t(3)); }); });
(void)({ const Value t118221 = get(S37_55031, NM(108), SITE(80363)); set(a2_55032, NM(108), t118221, SITE(80364)); t118221; });
{ double i_55034 = 0.0;
for (; (i_55034 < 5.0); (i_55034 = (i_55034 + 1.0))) {
{
(void)(co_await Each{({ const Value t118223 = a2_55032; ({ const Value t118224[] = {Value((num(({ Value t118225 = get(S37_55031, NM(7), SITE(80365)); add(t118225, Value((i_55034 * 0.5))); })) - 1.0)), get(S37_55031, NM(108), SITE(80366)), made(SHAPE(181), {Value(0.6)})}; invoke(t118223, NM(918), SITE(80367), t118224, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118226 = a2_55032; ({ const Value t118227[] = {TX(692), ({ const Value t118228 = S37_55031; ({ const Value t118229[] = {Value(3.0), Value(6.0)}; invoke(t118228, NM(115), SITE(80368), t118229, uint32_t(2)); }); }), made(SHAPE(210), {TX(707), Value(1.0)})}; invoke(t118226, NM(922), SITE(80369), t118227, uint32_t(3)); }); })});
if (truthy(({ const Value t118230 = S37_55031; ({ const Value t118231[] = {Value(0.4)}; invoke(t118230, NM(221), SITE(80370), t118231, uint32_t(1)); }); }))) {
(void)({ const Value t118232 = S37_55031; ({ const Value t118233[] = {TX(707), Value((-24.0)), a2_55032}; invoke(t118232, NM(902), SITE(80371), t118233, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t118234 = a2_55032; ({ const Value t118235[] = {TX(762), Value(2.5)}; invoke(t118234, NM(922), SITE(80372), t118235, uint32_t(2)); }); })});
(void)({ const bool t118236 = true; set(b_55033, NM(928), Value(t118236), SITE(80373)); t118236; });
(void)(co_await Each{({ const Value t118237 = a2_55032; invoke(t118237, NM(447), SITE(80374), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8484(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8484(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 37588
Value w8649(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_55559 = c[0]; Value guests2_55560 = c[1]; Value t120999 = c[2]; if (t120999.undef()) t120999 = Value(object()); const Value t121000 = t120999; needObject(t121000); Value t121001 = get(t121000, NM(1270), SITE(82450)); if (t121001.undef()) t121001 = get(global(NM(14), SITE(82451)), NM(1270), SITE(82452)); Value random_55561 = t121001; 
(void)({ const Value t121002 = w_55559; set(self, NM(4), t121002, SITE(82453)); t121002; });
(void)({ const Value t121003 = guests2_55560; set(self, NM(1399), t121003, SITE(82454)); t121003; });
(void)({ const Value t121004 = random_55561; set(self, NM(1269), t121004, SITE(82455)); t121004; });
(void)({ const Value t121005 = Value(array()); set(self, NM(2848), t121005, SITE(82456)); t121005; });
(void)({ const Value t121006 = Value(array()); set(self, NM(12), t121006, SITE(82457)); t121006; });
(void)({ const Value t121007 = Value(array()); set(self, NM(924), t121007, SITE(82458)); t121007; });
(void)({ const Value t121008 = construct(global(NM(454), SITE(82459)), nullptr, uint32_t(0)); set(self, NM(2845), t121008, SITE(82460)); t121008; });
(void)({ const double t121009 = 0.0; set(self, NM(2833), Value(t121009), SITE(82461)); t121009; });
(void)({ const double t121010 = 0.0; set(self, NM(122), Value(t121010), SITE(82462)); t121010; });
(void)({ const Value t121011 = listed({Value((-9.0)), Value(9.0)}); set(self, NM(322), t121011, SITE(82463)); t121011; });
(void)({ const Value t121012 = made(SHAPE(1458), {Value(18.0), TX(35)}); set(self, NM(939), t121012, SITE(82464)); t121012; });
(void)({ const Value t121013 = Value(function(w8650, "", 0, {self}, 2)); set(guests2_55560, NM(125), t121013, SITE(82465)); t121013; });
(void)({ const Value t121014 = Value(function(w8653, "", 4, {guests2_55560, self}, 2)); set(guests2_55560, NM(2232), t121014, SITE(82466)); t121014; });
(void)({ const Value t121015 = Value(object()); set(self, NM(1895), t121015, SITE(82467)); t121015; });
(void)({ const Value t121016 = null; set(self, NM(494), t121016, SITE(82468)); t121016; });
(void)({ const Value t121017 = null; set(self, NM(1912), t121017, SITE(82469)); t121017; });
return self;
}
// direct 37799
Value w8679(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55640 = c[0]; 
Value N8_55641 = get(self, NM(494), SITE(82805)); Value R3_55642 = get(self, NM(1269), SITE(82806)); Value E2_55643 = get(self, NM(480), SITE(82807)); Value G16_55644 = get(self, NM(1399), SITE(82808)); double k_55646 = std::sqrt(num(E2_55643));
Value M7_55647 = get(self, NM(2041), SITE(82809));
if ((!truthy(M7_55647) || (({ const Value t121324 = M7_55647; const Value t121326 = get(t121324, NM(122), SITE(82810)); const double t121327 = (num(t121326) - num(dt_55640)); set(t121324, NM(122), Value(t121327), SITE(82811)); t121327; }) < 0.0))) {
(void)(M7_55647 = ({ const Value t121329 = (truthy(({ const Value t121328 = M7_55647; !truthy(t121328) ? t121328 : Value(!truthy(get(M7_55647, NM(760), SITE(82812)))); })) ? made(SHAPE(1469), {Value(true), Value((f8680(35.0, 100.0, R3_55642) / k_55646))}) : made(SHAPE(1470), {Value(false), Value((f8680(60.0, 150.0, R3_55642) * k_55646)), Value((less(E2_55643, Value(0.3), 0) ? 1.0 : ((less(E2_55643, Value(0.8), 1) && less(call(R3_55642, undefined, nullptr, uint32_t(0)), Value(0.22), 0)) ? 3.0 : 2.0)))})); set(self, NM(2041), t121329, SITE(82813)); t121329; }));
}
{ double i_55653 = 1.0;
for (; (i_55653 < 4.0); (i_55653 = (i_55653 + 1.0))) {
(void)({ const Value t121331 = N8_55641; const Value t121332 = Value(i_55653); const Value t121333 = element(t121331, t121332); const double t121334 = (num(t121333) - (num(dt_55640) * (0.4 + (0.6 * num(E2_55643))))); put(t121331, t121332, Value(t121334)); t121334; });
} }
Value on13_55648 = ({ const Value t121335 = self; invoke(t121335, NM(2262), SITE(82814), nullptr, uint32_t(0)); }); bool full_55649 = (less(on13_55648, get(self, NM(596), SITE(82815)), 3) || ({ Value t121337 = ({ const Value t121336 = self; invoke(t121336, NM(1278), SITE(82816), nullptr, uint32_t(0)); }); less(t121337, Value((2.0 + (5.0 * num(E2_55643)))), 1); }));
(void)({ const Value t121338 = self; const Value t121340 = get(t121338, NM(303), SITE(82817)); const double t121341 = (num(t121340) - (num(dt_55640) * (truthy(on13_55648) ? 1.0 : 1.7))); set(t121338, NM(303), Value(t121341), SITE(82818)); t121341; });
(void)({ const double t121342 = (3.1 / Jpow(num(E2_55643), 0.8)); set(G16_55644, NM(948), Value(t121342), SITE(82819)); t121342; });
(void)({ const double t121343 = (less(E2_55643, Value(0.7), 1) ? 3.0 : 2.0); set(G16_55644, NM(3), Value(t121343), SITE(82820)); t121343; });
(void)({ const bool t121344 = (full_55649 || less(get(self, NM(303), SITE(82821)), Value(0.0), 1)); set(G16_55644, NM(2378), Value(t121344), SITE(82822)); t121344; });
if (truthy(({ const Value t121345 = get(G16_55644, NM(2378), SITE(82823)); truthy(t121345) ? t121345 : get(G16_55644, NM(2710), SITE(82824)); }))) {
return undefined;
}
Value odd3_55650 = ({ const Value t121346 = get(self, NM(2848), SITE(82825)); ({ const Value t121347[] = {Value(function(w8681, "", 1, {}, 2))}; invoke(t121346, NM(55), SITE(82826), t121347, uint32_t(1)); }); });
{ double r_55655 = 3.0;
for (; (r_55655 >= 0.0); (r_55655 = (r_55655 - 1.0))) {
{
if (truthy(({ const Value t121351 = ({ const double t121349 = r_55655; !truthy(t121349) ? Value(t121349) : Value(less(element(N8_55641, r_55655), Value(0.0), 1)); }); truthy(t121351) ? t121351 : ({ const bool t121350 = (r_55655 > 1.0); !t121350 ? Value(t121350) : odd3_55650; }); }))) {
continue;
}
Value p_55656 = ({ const Value t121352 = self; ({ const Value t121353[] = {Value(r_55655)}; invoke(t121352, NM(919), SITE(82827), t121353, uint32_t(1)); }); });
if (!truthy(p_55656)) {
{
if (truthy(r_55655)) {
(void)({ const double t121354 = 6.0; put(N8_55641, Value(r_55655), Value(t121354)); t121354; });
}
continue;
}
}
if (truthy(r_55655)) {
(void)({ double t121357 = r_55655; ({ const Value t121356 = ({ Value t121355 = listed({Value(0.0), Value(f8680(110.0, 230.0, R3_55642)), Value(f8680(290.0, 560.0, R3_55642)), Value(f8680(760.0, 1300.0, R3_55642))}); element(t121355, r_55655); }); put(N8_55641, Value(t121357), t121356); t121356; }); });
}
(void)({ const double t121358 = ((truthy(get(M7_55647, NM(760), SITE(82828))) ? f8680(25.0, 65.0, R3_55642) : f8680(13.0, 40.0, R3_55642)) / k_55646); set(self, NM(303), Value(t121358), SITE(82829)); t121358; });
(void)({ const bool t121359 = true; set(G16_55644, NM(2378), Value(t121359), SITE(82830)); t121359; });
(void)({ const Value t121360 = self; ({ const Value t121361[] = {p_55656, get(p_55656, NM(826), SITE(82831))}; invoke(t121360, NM(890), SITE(82832), t121361, uint32_t(2)); }); });
return undefined;
}
} }
(void)({ const double t121362 = 5.0; set(self, NM(303), Value(t121362), SITE(82833)); t121362; });
return undefined;
}
// function 38016
Value w8732(const Call& c) { (void)c;   const Value K_55831 = c.fn->held_()[0]; const Value a2_55829 = c.fn->held_()[1]; const Value X_55832 = c.fn->held_()[2]; const double m3_55833 = num(c.fn->held_()[3]);   
return ({ Value t121772 = ({ const Value t121764 = K_55831; ({ const Value t121765[] = {X_55832, get(a2_55829, NM(108), SITE(83202))}; invoke(t121764, NM(296), SITE(83203), t121765, uint32_t(2)); }); }); f1487(K_55831, a2_55829, t121772, ({ const Value t121766 = K_55831; ({ const Value t121767[] = {({ Value t121771 = ({ const Value t121768 = get(K_55831, NM(119), SITE(83204)); ({ const Value t121769[] = {X_55832}; invoke(t121768, NM(40), SITE(83205), t121769, uint32_t(1)); }); }); add(t121771, ({ const Value t121770 = get(a2_55829, NM(635), SITE(83206)); truthy(t121770) ? t121770 : Value(0.0); })); }), get(a2_55829, NM(108), SITE(83207))}; invoke(t121766, NM(297), SITE(83208), t121767, uint32_t(2)); }); }), m3_55833); });
}
// clothes 38045
Value w8742(const Call& c) { Globals& G = *now_; (void)c;     Value K_55857 = c[0]; Value a2_55858 = c[1]; 
return (!truthy(({ const Value t121852[] = {K_55857, a2_55858}; call(G.outside_1181, undefined, t121852, uint32_t(2)); })) ? null : (truthy(get(a2_55858, NM(946), SITE(83284))) ? ({ const Value t121850 = ({ const Value t121847[] = {({ Value t121848 = G.BEASTS_950; element(t121848, get(a2_55858, NM(946), SITE(83282))); })}; call(G.DRESS_1035, undefined, t121847, uint32_t(1)); }); !truthy(t121850) ? t121850 : ({ const Value t121849[] = {get(a2_55858, NM(49), SITE(83283))}; call(G.coat_1036, undefined, t121849, uint32_t(1)); }); }) : ({ const Value t121851[] = {K_55857, a2_55858}; call(G.outfit_1038, undefined, t121851, uint32_t(2)); })));
}
// courier 38184
Value w8759(const Call& c) { Globals& G = *now_; (void)c;     Value K_55935 = c[0]; Value a2_55936 = c[1]; Value x_55937 = c[2]; Value y_55938 = c[3]; Value m3_55939 = c[4]; Value t_55940 = c[5]; Value line8_55941 = c[6]; 
Value P14_55942 = ({ const Value t121960[] = {K_55935, a2_55936, x_55937, y_55938, m3_55939, line8_55941}; call(G.pen2_1184, undefined, t121960, uint32_t(6)); });
(void)({ const Value t121961 = P14_55942; ({ const Value t121962[] = {Value(0.0), Value(0.02), Value(0.5), Value(0.05), TX(6780)}; invoke(t121961, NM(248), SITE(83345), t121962, uint32_t(5)); }); });
for (Walk t121963(listed({Value((-0.3)), Value(0.0), Value(0.3)})); t121963.next();) { Value q2_55943 = t121963.now();
(void)({ const Value t121964[] = {P14_55942, t_55940, q2_55943, Value(0.12)}; call(G.wheel2_1185, undefined, t121964, uint32_t(4)); });
}
(void)({ const Value t121965 = P14_55942; ({ const Value t121966[] = {listed({listed({Value((-0.42)), Value(0.18)}), listed({Value((-0.44)), Value(0.5)}), listed({Value((-0.36)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.44), Value(0.46)}), listed({Value(0.42), Value(0.18)})}), ({ const Value t121967[] = {({ const Value t121968 = get(a2_55936, NM(149), SITE(83346)); truthy(t121968) ? t121968 : TX(6781); })}; call(t_55940, undefined, t121967, uint32_t(1)); })}; invoke(t121965, NM(278), SITE(83347), t121966, uint32_t(2)); }); });
(void)({ const Value t121969 = P14_55942; ({ const Value t121970[] = {listed({listed({Value(0.2), Value(0.3)}), listed({Value(0.2), Value(0.52)}), listed({Value(0.33), Value(0.52)}), listed({Value(0.41), Value(0.42)}), listed({Value(0.41), Value(0.3)})}), ({ const Value t121971[] = {TX(6782)}; call(t_55940, undefined, t121971, uint32_t(1)); })}; invoke(t121969, NM(278), SITE(83348), t121970, uint32_t(2)); }); });
(void)({ const Value t121972 = P14_55942; ({ const Value t121973[] = {listed({listed({Value((-0.36)), Value(0.4)}), listed({Value(0.12), Value(0.4)})}), ({ const Value t121974[] = {TX(6783)}; call(t_55940, undefined, t121974, uint32_t(1)); }), Value(0.05)}; invoke(t121972, NM(48), SITE(83349), t121973, uint32_t(3)); }); });
(void)({ const Value t121975 = P14_55942; ({ const Value t121976[] = {listed({listed({Value((-0.34)), Value(0.62)}), listed({Value((-0.34)), Value(1.16)})}), line8_55941, Value(0.014)}; invoke(t121975, NM(48), SITE(83350), t121976, uint32_t(3)); }); });
(void)({ const Value t121977 = P14_55942; ({ const Value t121978[] = {listed({listed({Value((-0.34)), Value(1.16)}), listed({Value((-0.12)), Value(1.09)}), listed({Value((-0.34)), Value(1.02)})}), ({ const Value t121979[] = {TX(1047)}; call(t_55940, undefined, t121979, uint32_t(1)); })}; invoke(t121977, NM(278), SITE(83351), t121978, uint32_t(2)); }); });
(void)({ const Value t121980 = P14_55942; ({ const Value t121981[] = {Value(0.4), Value(0.36), Value(0.03), TX(6784), Value(false)}; invoke(t121980, NM(231), SITE(83352), t121981, uint32_t(5)); }); });
return undefined;
}
// pieces 38645
Value w8826(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56459 = c[0]; 
return ({ const Value t122802 = get(self, NM(183), SITE(83864)); ({ const Value t122803[] = {Value(function(w8827, "", 1, {K_56459}, 2))}; invoke(t122802, NM(16), SITE(83865), t122803, uint32_t(1)); }); });
}
// function 40032
Value w8876(const Call& c) { (void)c;   const Value i_56719 = c.fn->held_()[0];  Value t_56720 = c[0]; 
Value m3_56721 = ({ const Value t123610 = t_56720; ({ const Value t123611[] = {regex(TX(6840), "")}; invoke(t123610, NM(1045), SITE(84535), t123611, uint32_t(1)); }); });
if (!truthy(m3_56721)) {
throw Thrown{({ const Value t123612[] = {add(add(add(TX(6841), i_56719), TX(2765)), t_56720)}; call(global(NM(1490), SITE(84536)), undefined, t123612, uint32_t(1)); })};
}
return listed({element(m3_56721, 2.0), made(SHAPE(1489), {(truthy(element(m3_56721, 1.0)) ? TX(203) : (equal(element(m3_56721, 3.0), TX(1389)) ? TX(6842) : (equal(element(m3_56721, 3.0), TX(522)) ? TX(6843) : TX(1441)))), Value(({ double t123613 = (truthy(element(m3_56721, 4.0)) ? num(element(m3_56721, 4.0)) : 1.0); (t123613 * (equal(element(m3_56721, 3.0), TX(1372)) ? (-1.0) : 1.0)); })), Value(equal(element(m3_56721, 3.0), TX(1395)))})});
}
// ruby 41519
Value w8926(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56959 = c[0]; Value b_56960 = c[1]; Value lamp8_56961 = c[2]; 
Value r_56962 = element(q2_56959, 0.0);
if (((((less(r_56962, Value(40.0), 2) || (less(r_56962, Value(190.0), 3) && !truthy(lamp8_56961))) || less(r_56962, Value((num(element(q2_56959, 1.0)) * 2.4)), 0)) || less(r_56962, Value((num(element(q2_56959, 2.0)) * 2.0)), 0)) || (less(element(q2_56959, 1.0), Value(58.0), 1) && ({ Value t124014 = element(q2_56959, 1.0); less(t124014, Value((num(element(q2_56959, 2.0)) * 1.8)), 1); })))) {
return q2_56959;
}
bool red_56963 = (({ Value t124015 = element(b_56960, 0.0); less(t124015, Value((num(element(b_56960, 1.0)) * 1.8)), 1); }) && ({ Value t124016 = element(b_56960, 0.0); less(t124016, Value((num(element(b_56960, 2.0)) * 1.4)), 1); })); double low9_56964 = (red_56963 ? Jmax(0.0, Jmin(1.0, ((176.0 - num(element(b_56960, 0.0))) / 34.0))) : 0.0); double to_56965 = (truthy(({ const Value t124017[] = {b_56960}; call(G.darkRed_1272, undefined, t124017, uint32_t(1)); })) ? Jmin(188.0, (50.0 + (num(r_56962) * 0.92))) : Jmin(Jmin(num(r_56962), (97.0 - (low9_56964 * 14.0))), ((38.0 - (low9_56964 * 10.0)) + (num(r_56962) * (0.37 - (low9_56964 * 0.09)))))); double k_56966 = (to_56965 / num(r_56962));
return listed({Value(to_56965), Value((num(element(q2_56959, 1.0)) * k_56966)), Value((num(element(q2_56959, 2.0)) * k_56966))});
}
// function 44742
Value w8982(const Call& c) { (void)c;     Value a2_57144 = c[0]; Value b2_57145 = c[1]; 
return add(a2_57144, element(b2_57145, 0.0));
}
// sack 46113
Value w9023(const Call& c) { Globals& G = *now_; (void)c;      
return G.sack_1576;
}
// laptop 46159
Value w9064(const Call& c) { Globals& G = *now_; (void)c;      
return G.laptop_1549;
}
// mug 46163
Value w9068(const Call& c) { Globals& G = *now_; (void)c;      
return G.mug_1529;
}
// wallfan 46179
Value w9084(const Call& c) { Globals& G = *now_; (void)c;      
return G.wallfan_1535;
}
// function 46620
Value w9180(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_57660 = c[0]; Value u_57661 = c[1]; 
return (less(u_57661, Value(0.6), 0) ? Value(0.0) : ({ const Value t125426 = ({ const Value t125424 = self; ({ const Value t125425[] = {X_57660, Value((-1.0)), Value(0.0)}; invoke(t125424, NM(519), SITE(85388), t125425, uint32_t(3)); }); }); !t125426.none() ? t125426 : Value(0.0); }));
}
// function 46626
Value w9182(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value j_57662 = c.fn->held_()[0]; const Value k_57663 = c.fn->held_()[1];   
Value out10_57664 = Value(array()); double S03_57665 = (num(j_57662) * G.CELL7_1338);
Value from3_57666 = null;
{ double s2_57667 = S03_57665;
for (; ({ double t125430 = s2_57667; (t125430 <= ((S03_57665 + G.CELL7_1338) + 0.01)); }); (void)(s2_57667 = (s2_57667 + 0.5))) {
{
bool gone2_57668 = (({ double t125431 = s2_57667; (t125431 < (S03_57665 + G.CELL7_1338)); }) && ({ Value t125436 = ({ const Value t125432[] = {Value(s2_57667), k_57663}; call(G.worn2_1356, undefined, t125432, uint32_t(2)); }); less(t125436, Value((1.0 - num(({ const Value t125433[] = {get(({ const Value t125434 = self; ({ const Value t125435[] = {Value(s2_57667)}; invoke(t125434, NM(91), SITE(85391), t125435, uint32_t(1)); }); }), NM(267), SITE(85392))}; call(G.lost_1357, undefined, t125433, uint32_t(1)); })))), 1); }));
if ((gone2_57668 && equal(from3_57666, null))) {
(void)(from3_57666 = Value(s2_57667));
}
if ((!gone2_57668 && !equal(from3_57666, null))) {
{
(void)({ const Value t125437 = out10_57664; ({ const Value t125438[] = {listed({from3_57666, Value(s2_57667)})}; invoke(t125437, NM(2), SITE(85393), t125438, uint32_t(1)); }); });
(void)(from3_57666 = null);
}
}
}
} }
return out10_57664;
}
// bumps 46641
Value w9183(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57669 = c[0]; Value b_57670 = c[1]; 
Value out10_57671 = Value(array());
{ Box* j_57672 = box(({ const Value t125440[] = {Value((num(a2_57669) / G.CELL7_1338))}; call(G.floor4_1342, undefined, t125440, uint32_t(1)); }));
for (bool t125439 = false;; t125439 = true) { if (t125439) { j_57672 = box(j_57672->v); (j_57672->v = Value((num(j_57672->v) + 1.0)));
 } if (!less(Value(({ Value t125441 = j_57672->v; (num(t125441) * G.CELL7_1338); })), b_57670, 0)) break;
for (Walk t125442(({ const Value t125443 = self; ({ const Value t125444[] = {get(self, NM(799), SITE(85394)), j_57672->v, Value(function(w9184, "", 0, {Value(reinterpret_cast<uint64_t>(j_57672), 0), self}, 2)), Value(200.0)}; invoke(t125443, NM(638), SITE(85395), t125444, uint32_t(4)); }); })); t125442.next();) { Value s2_57680 = t125442.now();
if (((less(s2_57680, a2_57669, 3) && less(s2_57680, b_57670, 0)) && (!truthy(lengthOf(out10_57671, SITE(85396))) || ((num(s2_57680) - num(({ const Value t125445 = out10_57671; ({ const Value t125446[] = {Value((-1.0))}; invoke(t125445, NM(53), SITE(85397), t125446, uint32_t(1)); }); }))) > 70.0)))) {
(void)({ const Value t125447 = out10_57671; ({ const Value t125448[] = {s2_57680}; invoke(t125447, NM(2), SITE(85398), t125448, uint32_t(1)); }); });
}
}
} }
return out10_57671;
}
// q2 46675
double f9192(double a2_57698, double b_57699, double dx_57700, double dy_57701, double j_57692, Value P14_57684, double i_57691, Value g_57686) { 
double o_57702 = (({ double t125478 = (Jmod((j_57692 + b_57699), num(P14_57684)) * num(P14_57684)); (t125478 + Jmod((i_57691 + a2_57698), num(P14_57684))); }) * 2.0);
return ({ double t125479 = (num(element(g_57686, o_57702)) * dx_57700); (t125479 + (num(element(g_57686, (o_57702 + 1.0))) * dy_57701)); });
}
// function 47254
Value w9242(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58195 = c.fn->held_()[0]; const Value s1_58196 = c.fn->held_()[1]; const Value ph_58194 = c.fn->held_()[2];  Value U2_58197 = c[0]; Value Z6_58198 = c[1]; Value lod_58199 = c[2]; 
Value m3_58200 = ({ const Value t126107[] = {add(Value((num(U2_58197) * 0.034)), s0_58195), ({ Value t126108 = add(Value((num(Z6_58198) * 0.05)), s1_58196); add(t126108, Value((num(ph_58194) * 0.004))); })}; call(G.fb_1376, undefined, t126107, uint32_t(2)); }); Value n3_58201 = ({ const Value t126109[] = {({ Value t126110 = add(Value((num(U2_58197) * 0.1)), s1_58196); add(t126110, Value((0.1 * num(m3_58200)))); }), Value((num(Z6_58198) * 0.15))}; call(G.fb_1376, undefined, t126109, uint32_t(2)); }); Value f3_58202 = ({ const Value t126111[] = {Value(({ double t126112 = (num(U2_58197) * 0.27); (t126112 + (0.1 * num(n3_58201))); })), add(Value((num(Z6_58198) * 0.4)), s0_58195)}; call(G.fb_1376, undefined, t126111, uint32_t(2)); });
(void)(G.A_1378 = ({ const Value t126113[] = {Value((0.95 + (0.25 * num(m3_58200))))}; call(G.clamp4_220, undefined, t126113, uint32_t(1)); }));
(void)(G.H2_1379 = Value(0.0));
(void)(G.O_1380 = ({ const Value t126114[] = {Value(({ double t126116 = (0.52 + (0.75 * num(m3_58200))); (t126116 + (({ double t126115 = (0.42 * num(n3_58201)); (t126115 + (0.26 * num(f3_58202))); }) * num(lod_58199))); }))}; call(G.clamp4_220, undefined, t126114, uint32_t(1)); }));
return undefined;
}
// constructor 47855
Value w9267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_58328 = c[0]; 
(void)({ const Value t126265 = world_58328; set(self, NM(4), t126265, SITE(85484)); t126265; });
(void)({ const double t126271 = double(i32(num(({ Value t126270 = ({ Value t126269 = get(world_58328, NM(106), SITE(85485)); add(t126269, Value(Jmod((7919.0 * num(({ const Value t126267 = ({ Arr* t126266 = array(1); spread(t126266, get(get(world_58328, NM(78), SITE(85486)), NM(49), SITE(85487))); Value{t126266}; }); ({ const Value t126268[] = {Value(function(w9268, "", 2, {}, 2)), Value(7.0)}; invoke(t126267, NM(498), SITE(85488), t126268, uint32_t(2)); }); }))), 1000000.0))); }); add(t126270, Value((104729.0 * double(i32(num(get(world_58328, NM(351), SITE(85489)))) | i32(0.0))))); }))) | i32(0.0)); set(self, NM(106), Value(t126271), SITE(85490)); t126271; });
(void)({ const Value t126272 = construct(global(NM(396), SITE(85491)), nullptr, uint32_t(0)); set(self, NM(440), t126272, SITE(85492)); t126272; });
(void)({ const Value t126273 = Value(array()); set(self, NM(1125), t126273, SITE(85493)); t126273; });
(void)({ const Value t126274 = Value(array()); set(self, NM(1191), t126274, SITE(85494)); t126274; });
(void)({ const double t126275 = 0.0; set(self, NM(115), Value(t126275), SITE(85495)); t126275; });
(void)({ const double t126276 = 0.0; set(self, NM(1443), Value(t126276), SITE(85496)); t126276; });
(void)({ const Value t126277 = null; set(self, NM(1914), t126277, SITE(85497)); t126277; });
(void)({ const Value t126278 = null; set(self, NM(2869), t126278, SITE(85498)); t126278; });
(void)({ const Value t126279 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1192), t126279, SITE(85499)); t126279; });
(void)({ const Value t126280 = null; set(self, NM(123), t126280, SITE(85500)); t126280; });
(void)({ const Value t126281 = null; set(self, NM(90), t126281, SITE(85501)); t126281; });
(void)({ const Value t126282 = null; set(self, NM(2870), t126282, SITE(85502)); t126282; });
(void)({ const double t126283 = 0.0; set(self, NM(2313), Value(t126283), SITE(85503)); t126283; });
(void)({ const Value t126284 = null; set(self, NM(385), t126284, SITE(85504)); t126284; });
(void)({ const double t126285 = 0.0; set(self, NM(1136), Value(t126285), SITE(85505)); t126285; });
(void)({ const bool t126286 = false; set(self, NM(923), Value(t126286), SITE(85506)); t126286; });
(void)({ const double t126287 = G.ROWS__1372; set(self, NM(2871), Value(t126287), SITE(85507)); t126287; });
(void)({ const Value t126288 = construct(global(NM(396), SITE(85508)), nullptr, uint32_t(0)); set(self, NM(1676), t126288, SITE(85509)); t126288; });
(void)({ const Value t126289 = construct(global(NM(396), SITE(85510)), nullptr, uint32_t(0)); set(self, NM(1207), t126289, SITE(85511)); t126289; });
(void)({ const Value t126291 = ({ const Value t126290[] = {Value(768.0)}; construct(global(NM(1137), SITE(85512)), t126290, uint32_t(1)); }); set(self, NM(2872), t126291, SITE(85513)); t126291; });
return self;
}
// eye 48785
Value w9311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(939), SITE(86374)), TX(6938)) ? ({ Value t127150 = ({ const Value t127148[] = {get(self, NM(1136), SITE(86372)), Value(G.EYE3_1462), Value((G.EYE3_1462 + 20.0))}; call(G.ease_223, undefined, t127148, uint32_t(3)); }); (num(t127150) * (1.0 - num(({ const Value t127149[] = {get(self, NM(1136), SITE(86373)), Value((G.EYE3_1462 + 170.0)), Value((G.EYE3_1462 + 185.0))}; call(G.ease_223, undefined, t127149, uint32_t(3)); })))); }) : 0.0));
}
// gritted 49046
Value w9323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_58665 = get(self, NM(119), SITE(86797)); Value s2_58666 = get(self, NM(77), SITE(86798));
return (truthy(({ const Value t127588 = ({ const Value t127585 = get(self, NM(276), SITE(86801)); truthy(t127585) ? t127585 : Value(!truthy(({ Value t127583; t127583 = ({ const Value t127584 = w_58665; if (t127584.none()) goto L127582; get(t127584, NM(40), SITE(86802)); }); L127582: t127583; }))); }); truthy(t127588) ? t127588 : Value(!truthy(({ const Value t127586 = global(NM(1043), SITE(86803)); ({ const Value t127587[] = {s2_58666}; invoke(t127586, NM(1222), SITE(86804), t127587, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t127576[] = {Value((std::fabs(({ Value t127581 = ({ const Value t127577 = w_58665; ({ const Value t127578[] = {add(s2_58666, Value(20.0))}; invoke(t127577, NM(40), SITE(86799), t127578, uint32_t(1)); }); }); (num(t127581) - num(({ const Value t127579 = w_58665; ({ const Value t127580[] = {Value((num(s2_58666) - 20.0))}; invoke(t127579, NM(40), SITE(86800), t127580, uint32_t(1)); }); }))); })) / 40.0)), Value(0.05), Value(0.09)}; call(G.ease_223, undefined, t127576, uint32_t(3)); }));
}
// dry 49062
Value w9325(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_58678 = get(self, NM(1271), SITE(86835));
return Value((!truthy(o_58678) || !(((((less(get(o_58678, NM(103), SITE(86836)), Value(0.02), 1) || less(get(o_58678, NM(488), SITE(86837)), Value(0.05), 1)) || less(get(o_58678, NM(2906), SITE(86838)), Value(0.02), 1)) || less(get(o_58678, NM(2879), SITE(86839)), Value(0.02), 1)) || less(get(o_58678, NM(1255), SITE(86840)), Value(0.02), 1)) || less(get(o_58678, NM(1181), SITE(86841)), Value(0.1), 1))));
}
// ground 49230
Value w9346(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58736 = c[0]; Value X_58737 = c[1]; Value z_58738 = c[2]; 
return (less(z_58738, Value(52.0), 0) ? ({ const Value t127764 = get(self, NM(4), SITE(86986)); ({ const Value t127765[] = {X_58737}; invoke(t127764, NM(40), SITE(86987), t127765, uint32_t(1)); }); }) : ({ const Value t127766 = get(K_58736, NM(78), SITE(86988)); ({ const Value t127767[] = {X_58737, z_58738}; invoke(t127766, NM(53), SITE(86989), t127767, uint32_t(2)); }); }));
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
// held 49817
Value w9387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58928 = c[0]; Value x_58929 = c[1]; Value y_58930 = c[2]; Value m3_58931 = c[3]; Value o_58932 = c[4]; 
const Value t128640 = K_58928; needObject(t128640); Value c2_58933 = get(t128640, NM(128), SITE(87585)); Value here3_58934 = get(t128640, NM(120), SITE(87586)); Value time_58935 = get(t128640, NM(123), SITE(87587)); Value d_58936 = ({ const Value t128641 = get(o_58932, NM(114), SITE(87588)); truthy(t128641) ? t128641 : Value(1.0); }); Value k_58937 = ({ const Value t128642 = get(o_58932, NM(135), SITE(87589)); truthy(t128642) ? t128642 : Value(1.0); });
if (truthy(get(o_58932, NM(148), SITE(87590)))) {
{
Value w_58938 = ({ const Value t128643[] = {Value(((-num(get(here3_58934, NM(273), SITE(87591)))) * 0.03)), Value((-0.55)), Value(0.55)}; call(G.clamp4_220, undefined, t128643, uint32_t(3)); }); double sh3_58939 = (equal(get(o_58932, NM(148), SITE(87592)), Value(2.0)) ? (0.12 * std::sin(({ double t128644 = (num(time_58935) * 17.0); (t128644 + (num(x_58929) * 0.01)); }))) : 0.0);
(void)({ const Value t128645 = c2_58933; invoke(t128645, NM(31), SITE(87593), nullptr, uint32_t(0)); });
(void)({ const Value t128646 = c2_58933; ({ const Value t128647[] = {add(x_58929, Value((((num(d_58936) * 0.2) * num(m3_58931)) * num(k_58937)))), Value((num(y_58930) - (((equal(get(o_58932, NM(113), SITE(87594)), TX(866)) ? 0.98 : 1.32) * num(m3_58931)) * num(k_58937))))}; invoke(t128646, NM(180), SITE(87595), t128647, uint32_t(2)); }); });
(void)({ const Value t128648 = c2_58933; ({ const Value t128649[] = {Value((((-num(w_58938)) * 0.6) + sh3_58939))}; invoke(t128648, NM(556), SITE(87596), t128649, uint32_t(1)); }); });
(void)({ const Value t128650 = c2_58933; ({ const Value t128651[] = {Value(({ double t128654 = (num(m3_58931) * num(k_58937)); (t128654 * num(({ const Value t128652[] = {Value(0.12), Value(1.0), ({ const Value t128653 = get(o_58932, NM(371), SITE(87597)); !t128653.none() ? t128653 : Value(1.0); })}; call(G.mix3_221, undefined, t128652, uint32_t(3)); }))); })), Value(((-num(m3_58931)) * num(k_58937)))}; invoke(t128650, NM(155), SITE(87598), t128651, uint32_t(2)); }); });
(void)({ const Value t128655 = c2_58933; const Value t128657 = get(t128655, NM(45), SITE(87599)); const double t128658 = (num(t128657) * num(({ const Value t128659[] = {({ const Value t128660 = get(o_58932, NM(371), SITE(87600)); !t128660.none() ? t128660 : Value(1.0); }), Value(0.0), Value(0.2)}; call(G.ease_223, undefined, t128659, uint32_t(3)); }))); set(t128655, NM(45), Value(t128658), SITE(87601)); t128658; });
(void)({ const Value t128662 = ({ const Value t128661 = TX(82); set(c2_58933, NM(157), t128661, SITE(87602)); t128661; }); set(c2_58933, NM(156), t128662, SITE(87603)); t128662; });
(void)({ const double t128663 = (1.0 / num(m3_58931)); set(c2_58933, NM(162), Value(t128663), SITE(87604)); t128663; });
(void)({ const Value t128664 = get(K_58928, NM(239), SITE(87605)); set(c2_58933, NM(158), t128664, SITE(87606)); t128664; });
Value col_58940 = ({ const Value t128665 = K_58928; ({ const Value t128666[] = {({ const Value t128667 = K_58928; ({ const Value t128668[] = {({ const Value t128669 = get(K_58928, NM(171), SITE(87607)); ({ const Value t128670[] = {({ const Value t128671 = K_58928; ({ const Value t128672[] = {get(o_58932, NM(2293), SITE(87608))}; invoke(t128671, NM(1473), SITE(87609), t128672, uint32_t(1)); }); })}; invoke(t128669, NM(267), SITE(87610), t128670, uint32_t(1)); }); }), get(get(K_58928, NM(171), SITE(87611)), NM(78), SITE(87612)), Value((0.3 * num(get(get(K_58928, NM(171), SITE(87613)), NM(203), SITE(87614)))))}; invoke(t128667, NM(234), SITE(87615), t128668, uint32_t(3)); }); })}; invoke(t128665, NM(233), SITE(87616), t128666, uint32_t(1)); }); });
(void)({ const Value t128673 = c2_58933; invoke(t128673, NM(159), SITE(87617), nullptr, uint32_t(0)); });
(void)({ const Value t128674 = c2_58933; ({ const Value t128675[] = {Value(0.0), Value((-0.12))}; invoke(t128674, NM(166), SITE(87618), t128675, uint32_t(2)); }); });
(void)({ const Value t128676 = c2_58933; ({ const Value t128677[] = {Value(0.0), Value(0.85)}; invoke(t128676, NM(165), SITE(87619), t128677, uint32_t(2)); }); });
(void)({ const Value t128678 = c2_58933; invoke(t128678, NM(163), SITE(87620), nullptr, uint32_t(0)); });
if (equal(get(o_58932, NM(148), SITE(87621)), Value(2.0))) {
{
(void)({ const Value t128679 = c2_58933; ({ const Value t128680[] = {Value(0.0), Value(0.85)}; invoke(t128679, NM(180), SITE(87622), t128680, uint32_t(2)); }); });
(void)({ const Value t128681 = self; ({ const Value t128682[] = {c2_58933, col_58940, Value(0.0)}; invoke(t128681, NM(465), SITE(87623), t128682, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t128683 = c2_58933; ({ const Value t128684[] = {Value(0.0), Value(0.62)}; invoke(t128683, NM(180), SITE(87624), t128684, uint32_t(2)); }); });
(void)({ const Value t128685[] = {c2_58933, Value(0.56), Value(0.28)}; call(G.awning_1472, undefined, t128685, uint32_t(3)); });
(void)({ const Value t128686 = col_58940; set(c2_58933, NM(25), t128686, SITE(87625)); t128686; });
(void)({ const Value t128687 = c2_58933; invoke(t128687, NM(161), SITE(87626), nullptr, uint32_t(0)); });
(void)({ const Value t128688 = c2_58933; invoke(t128688, NM(163), SITE(87627), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t128689 = c2_58933; invoke(t128689, NM(38), SITE(87628), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_58934, NM(104), SITE(87629)), Value(3.0), 0)) {
(void)({ const Value t128690 = self; ({ const Value t128691[] = {K_58928, add(x_58929, Value((((num(d_58936) * 0.22) * num(m3_58931)) * num(k_58937)))), Value((num(y_58930) - ((1.55 * num(m3_58931)) * num(k_58937)))), m3_58931, d_58936, Value((num(x_58929) * 0.13))}; invoke(t128690, NM(2926), SITE(87630), t128691, uint32_t(6)); }); });
}
return undefined;
}
// heavyOf 50174
Value w9419(const Call& c) { Globals& G = *now_; (void)c;     Value o_59148 = c[0]; 
return (({ Value t129159 = get(o_59148, NM(450), SITE(88025)); equal(t129159, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t129151[] = {Value(({ double t129158 = ({ double t129157 = ({ double t129156 = ({ double t129154 = (1.05 * num(({ const Value t129152[] = {Value(({ Value t129153 = get(o_59148, NM(103), SITE(88018)); (num(t129153) * (1.0 - num(get(o_59148, NM(889), SITE(88019))))); })), Value(0.2), Value(1.0)}; call(G.ease_223, undefined, t129152, uint32_t(3)); }))); (t129154 + (0.3 * num(get(o_59148, NM(450), SITE(88020))))); }); (t129156 + ({ double t129155 = (0.42 * num(get(o_59148, NM(1164), SITE(88021)))); (t129155 * (1.0 - num(get(o_59148, NM(1345), SITE(88022))))); })); }); (t129157 + (0.5 * num(get(o_59148, NM(1255), SITE(88023))))); }); (t129158 + (0.4 * num(get(o_59148, NM(1345), SITE(88024))))); }))}; call(G.clamp4_220, undefined, t129151, uint32_t(1)); }));
}
// look 50723
Value w9464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59624 = c[0]; 
double m3_59625 = ({ Value t130059 = get(K_59624, NM(181), SITE(88827)); (num(t130059) / num(add(Value(30.0), get(K_59624, NM(285), SITE(88828))))); }); Value X_59626 = ({ Value t130064 = get(K_59624, NM(77), SITE(88829)); add(t130064, Value((({ Value t130063 = ({ Value t130060 = get(get(K_59624, NM(82), SITE(88830)), NM(7), SITE(88831)); add(t130060, Value((num(get(get(K_59624, NM(82), SITE(88832)), NM(4), SITE(88833))) / 2.0))); }); (num(t130063) - num(({ const Value t130061 = K_59624; ({ const Value t130062[] = {get(K_59624, NM(77), SITE(88834)), Value(30.0)}; invoke(t130061, NM(296), SITE(88835), t130062, uint32_t(2)); }); }))); }) / m3_59625))); }); Value own8_59627 = ({ const Value t130065 = get(get(K_59624, NM(121), SITE(88836)), NM(167), SITE(88837)); truthy(t130065) ? t130065 : Value(0.0); }); double d_59628 = ((({ Value t130067 = get(self, NM(2939), SITE(88840)); equal(t130067, ({ 0.0; undefined; })); }) || !less(get(self, NM(2414), SITE(88841)), Value(0.002), 1)) ? 0.0 : (({ double t130066 = (num(X_59626) - num(get(self, NM(2939), SITE(88838)))); (t130066 / num(get(self, NM(2414), SITE(88839)))); }) - num(own8_59627)));
(void)({ const Value t130068 = X_59626; set(self, NM(2939), t130068, SITE(88842)); t130068; });
(void)({ const Value t130073 = ((std::fabs(d_59628) > 25.0) ? Value(0.0) : ({ Value t130072 = ({ const Value t130069 = get(self, NM(926), SITE(88843)); truthy(t130069) ? t130069 : Value(0.0); }); add(t130072, Value(({ double t130071 = (d_59628 - num(({ const Value t130070 = get(self, NM(926), SITE(88844)); truthy(t130070) ? t130070 : Value(0.0); }))); (t130071 * Jmin(1.0, (num(get(self, NM(2414), SITE(88845))) * 10.0))); }))); })); set(self, NM(926), t130073, SITE(88846)); t130073; });
return undefined;
}
// function 51870
Value w9586(const Call& c) { (void)c;   Box* s2_60373 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_60373->v = Value(Jmod((num(s2_60373->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 52207
Value w9635(const Call& c) { Globals& G = *now_; (void)c;     Value p3_60516 = c[0]; 
for (Walk t131949(listed({Value((-0.8)), Value(0.8)})); t131949.next();) { Value a2_60517 = t131949.now();
(void)({ const Value t131950 = p3_60516; ({ const Value t131951[] = {listed({listed({a2_60517, Value(0.0)}), listed({a2_60517, Value(0.9)})}), TX(1636), Value(0.04)}; invoke(t131950, NM(183), SITE(90058), t131951, uint32_t(3)); }); });
}
(void)({ const Value t131952 = p3_60516; ({ const Value t131953[] = {Value((-1.0)), Value(0.62), Value(2.0), Value(0.5), TX(1710), G.INK4_1558, Value(0.02)}; invoke(t131952, NM(126), SITE(90059), t131953, uint32_t(7)); }); });
(void)({ const Value t131954 = p3_60516; ({ const Value t131955[] = {TX(7219), Value(0.0), Value(0.7), Value(0.36), TX(7220)}; invoke(t131954, NM(122), SITE(90060), t131955, uint32_t(5)); }); });
return undefined;
}
// function 53552
Value w9693(const Call& c) { (void)c;     Value r_60842 = c[0]; 
return element(r_60842, 0.0);
}
// alive 54087
Value w9722(const Call& c) { (void)c;     Value K_60923 = c[0]; Value P14_60924 = c[1]; Value f3_60925 = c[2]; 
if (truthy(get(K_60923, NM(499), SITE(90510)))) {
(void)({ const Value t132703 = get(K_60923, NM(499), SITE(90511)); ({ const Value t132704[] = {f3_60925}; invoke(t132703, NM(2), SITE(90512), t132704, uint32_t(1)); }); });
} else {
(void)({ const Value t132705[] = {K_60923, P14_60924}; call(f3_60925, undefined, t132705, uint32_t(2)); });
}
return undefined;
}
// shore 54489
Value w9741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61015 = c[0]; Value z_61016 = c[1]; Value h4_61017 = c[2]; 
Value w_61018 = get(self, NM(4), SITE(90719));
if ((({ Value t132917 = get(self, NM(1141), SITE(90720)); equal(t132917, ({ 0.0; undefined; })); }) || (std::fabs((num(X_61015) - num(get(self, NM(1141), SITE(90721))))) > 2000.0))) {
{
(void)({ const Value t132918 = X_61015; set(self, NM(1141), t132918, SITE(90722)); t132918; });
Value l_61019 = ({ const Value t132919 = w_61018; ({ const Value t132920[] = {Value((num(X_61015) - 5200.0)), add(X_61015, Value(5200.0)), TX(172)}; invoke(t132919, NM(74), SITE(90723), t132920, uint32_t(3)); }); });
(void)({ const Value t132923 = ({ const Value t132921 = l_61019; ({ const Value t132922[] = {Value(function(w9742, "", 1, {}, 2))}; invoke(t132921, NM(52), SITE(90724), t132922, uint32_t(1)); }); }); set(self, NM(1574), t132923, SITE(90725)); t132923; });
(void)({ const Value t132926 = ({ const Value t132924 = l_61019; ({ const Value t132925[] = {Value(function(w9743, "", 1, {}, 2))}; invoke(t132924, NM(52), SITE(90726), t132925, uint32_t(1)); }); }); set(self, NM(178), t132926, SITE(90727)); t132926; });
}
}
if (truthy(({ const bool t132927 = less(z_61016, Value(620.0), 0); !t132927 ? Value(t132927) : get(get(w_61018, NM(78), SITE(90728)), NM(848), SITE(90729)); }))) {
for (Walk t132928(get(self, NM(1574), SITE(90730))); t132928.next();) { Value i_61022 = t132928.now();
{
double q2_61023 = (1.0 - num(({ const Value t132929[] = {Value(std::fabs((num(X_61015) - num(get(i_61022, NM(77), SITE(90731)))))), Value(330.0), Value(760.0)}; call(G.ease_223, undefined, t132929, uint32_t(3)); })));
if ((q2_61023 > 0.0)) {
(void)(h4_61017 = ({ const Value t132930[] = {h4_61017, Value(({ Value t132934 = h4_61017; Jmin(num(t132934), ({ double t132933 = (num(({ const Value t132931 = w_61018; ({ const Value t132932[] = {get(i_61022, NM(77), SITE(90732))}; invoke(t132931, NM(40), SITE(90733), t132932, uint32_t(1)); }); })) - 2.2); (t132933 - (num(z_61016) * 0.0155)); })); })), Value(q2_61023)}; call(G.mix3_221, undefined, t132930, uint32_t(3)); }));
}
}
}
}
return h4_61017;
}
// turning 54809
Value w9776(const Call& c) { (void)c;     Value l_61266 = c[0]; 
return ({ const Value t133362 = l_61266; ({ const Value t133363[] = {Value(function(w9777, "", 3, {l_61266}, 2)), Value(0.0)}; invoke(t133362, NM(498), SITE(90995), t133363, uint32_t(2)); }); });
}
// landOf 54864
Value w9787(const Call& c) { Globals& G = *now_; (void)c;     Value w_61311 = c[0]; 
Box* l_61312 = box(({ const Value t133447 = G.lands_1734; ({ const Value t133448[] = {w_61311}; invoke(t133447, NM(176), SITE(91027), t133448, uint32_t(1)); }); }));
if (!truthy(l_61312->v)) {
{
(void)({ const Value t133449 = G.lands_1734; ({ const Value t133450[] = {w_61311, (l_61312->v = ({ const Value t133451[] = {w_61311}; construct(G.Land_1709, t133451, uint32_t(1)); }))}; invoke(t133449, NM(179), SITE(91028), t133450, uint32_t(2)); }); });
(void)({ Value t133454 = l_61312->v; ({ const Value t133453 = ({ const Value t133452[] = {w_61311}; construct(G.Traffic_825, t133452, uint32_t(1)); }); set(t133454, NM(586), t133453, SITE(91029)); t133453; }); });
(void)({ Value t133460 = l_61312->v; ({ const Value t133459 = ({ Value t133458 = get(l_61312->v, NM(586), SITE(91031)); ({ const Value t133457 = ({ const Value t133456 = ({ const Value t133455[] = {w_61311, l_61312->v}; construct(G.Roadside_991, t133455, uint32_t(2)); }); set(w_61311, NM(289), t133456, SITE(91030)); t133456; }); set(t133458, NM(289), t133457, SITE(91032)); t133457; }); }); set(t133460, NM(84), t133459, SITE(91033)); t133459; }); });
(void)({ Value t133463 = l_61312->v; ({ const Value t133462 = ({ const Value t133461[] = {w_61311}; construct(G.Guests_1077, t133461, uint32_t(1)); }); set(t133463, NM(1399), t133462, SITE(91034)); t133462; }); });
(void)({ Value t133465 = get(l_61312->v, NM(1399), SITE(91036)); ({ const Value t133464 = get(l_61312->v, NM(586), SITE(91035)); set(t133465, NM(412), t133464, SITE(91037)); t133464; }); });
(void)({ Value t133467 = get(l_61312->v, NM(1399), SITE(91038)); ({ const Value t133466 = Value(function(w9788, "", 2, {Value(reinterpret_cast<uint64_t>(l_61312), 0)}, 2)); set(t133467, NM(787), t133466, SITE(91039)); t133466; }); });
(void)({ Value t133470 = l_61312->v; ({ const Value t133469 = ({ const Value t133468[] = {w_61311, get(l_61312->v, NM(1399), SITE(91040))}; construct(G.Life_1179, t133468, uint32_t(2)); }); set(t133470, NM(873), t133469, SITE(91041)); t133469; }); });
(void)({ Value t133473 = l_61312->v; ({ const Value t133472 = ({ const Value t133471[] = {w_61311}; construct(G.Air_1189, t133471, uint32_t(1)); }); set(t133473, NM(490), t133472, SITE(91042)); t133472; }); });
(void)({ const Value t133475 = ({ const Value t133474[] = {w_61311}; construct(G.Herds_1218, t133474, uint32_t(1)); }); set(w_61311, NM(1390), t133475, SITE(91043)); t133475; });
(void)({ Value t133477 = get(w_61311, NM(1390), SITE(91044)); ({ const Value t133476 = Value(function(w9789, "", 2, {Value(reinterpret_cast<uint64_t>(l_61312), 0)}, 2)); set(t133477, NM(341), t133476, SITE(91045)); t133476; }); });
(void)({ const Value t133478 = Value(function(w9790, "", 2, {w_61311}, 2)); set(w_61311, NM(2729), t133478, SITE(91046)); t133478; });
(void)({ Value t133480 = l_61312->v; ({ const Value t133479 = Value(array()); set(t133480, NM(1336), t133479, SITE(91047)); t133479; }); });
(void)({ Value t133482 = l_61312->v; ({ const Value t133481 = construct(global(NM(396), SITE(91048)), nullptr, uint32_t(0)); set(t133482, NM(1357), t133481, SITE(91049)); t133481; }); });
(void)({ Value t133484 = l_61312->v; ({ const Value t133483 = construct(G.Lamp_1674, nullptr, uint32_t(0)); set(t133484, NM(257), t133483, SITE(91050)); t133483; }); });
(void)({ Value t133486 = l_61312->v; ({ const Value t133485 = construct(G.Eye_1669, nullptr, uint32_t(0)); set(t133486, NM(805), t133485, SITE(91051)); t133485; }); });
Value a2_61313 = get(w_61311, NM(78), SITE(91052));
(void)({ Value t133489 = l_61312->v; ({ const Value t133488 = ({ Obj* t133487 = object(2); copyInto(t133487, G.LEAF_1706); copyInto(t133487, get(a2_61313, NM(851), SITE(91053))); Value{t133487}; }); set(t133489, NM(851), t133488, SITE(91054)); t133488; }); });
if (!truthy(get(a2_61313, NM(848), SITE(91055)))) {
(void)({ const Value t133491 = ({ Obj* t133490 = object(2); copyInto(t133490, G.STEM_1717); copyInto(t133490, get(a2_61313, NM(897), SITE(91056))); Value{t133490}; }); set(a2_61313, NM(897), t133491, SITE(91057)); t133491; });
}
(void)({ Value t133494 = l_61312->v; ({ const Value t133493 = ({ Obj* t133492 = object(2); copyInto(t133492, G.GOLD2_1707); copyInto(t133492, get(a2_61313, NM(896), SITE(91058))); Value{t133492}; }); set(t133494, NM(896), t133493, SITE(91059)); t133493; }); });
(void)({ Value t133497 = l_61312->v; ({ const Value t133496 = ({ Obj* t133495 = object(2); copyInto(t133495, G.MAT_1704); copyInto(t133495, get(a2_61313, NM(240), SITE(91060))); Value{t133495}; }); set(t133497, NM(240), t133496, SITE(91061)); t133496; }); });
if (truthy(get(a2_61313, NM(2971), SITE(91062)))) {
for (Keys t133498(get(a2_61313, NM(2971), SITE(91063))); t133498.next();) { Value k_61320 = t133498.now();
(void)({ const Value t133500 = G.SHAPES2_1729; const Value t133501 = k_61320; Value t133499 = element(t133500, t133501); if (!truthy(t133499)) { t133499 = ({ const Value t133502[] = {({ const Value t133503 = get(a2_61313, NM(2971), SITE(91064)); const Value t133504 = element(t133503, k_61320); ({ const Value t133505[] = {G.set2_1728, G.hash_224, G.SHAPES2_1729}; call(t133504, t133503, t133505, uint32_t(3)); }); })}; call(G.alike_1725, undefined, t133502, uint32_t(1)); }); put(t133500, t133501, t133499); } t133499; });
}
}
if (truthy(({ Value t133507; t133507 = ({ const Value t133508 = get(a2_61313, NM(1433), SITE(91065)); if (t133508.none()) goto L133506; get(t133508, NM(2971), SITE(91066)); }); L133506: t133507; }))) {
(void)({ const Value t133509[] = {get(get(a2_61313, NM(1433), SITE(91067)), NM(2971), SITE(91068))}; call(G.things3_833, undefined, t133509, uint32_t(1)); });
}
}
}
return l_61312->v;
}
// middle 60766
Value w9964(const Call& c) { Globals& G = *now_; (void)c;     Value world_62375 = c[0]; Value t_62376 = c[1]; 
if (truthy(get(t_62376, NM(94), SITE(92684)))) {
return null;
}
Value look7_62377 = ({ const Value t136173[] = {world_62375, Value((num(({ Value t136174 = get(t_62376, NM(77), SITE(92685)); add(t136174, get(t_62376, NM(75), SITE(92686))); })) / 2.0))}; call(G.lookOf4_1828, undefined, t136173, uint32_t(2)); }); bool chalet2_62378 = equal(look7_62377, TX(1879)); double G16_62379 = (chalet2_62378 ? 15.5 : 60.0); double g_62380 = Jround(((num(({ Value t136175 = get(t_62376, NM(77), SITE(92687)); add(t136175, get(t_62376, NM(75), SITE(92688))); })) / 2.0) / G16_62379)); double A3_62381 = (g_62380 * G16_62379); Value l_62382 = ({ const Value t136176 = world_62375; ({ const Value t136177[] = {Value((A3_62381 - 3000.0)), Value((A3_62381 + 3000.0))}; invoke(t136176, NM(74), SITE(92689), t136177, uint32_t(2)); }); });
if (chalet2_62378) {
{
const Value t136178 = listOf(f29(world_62375, t_62376)); Value a2_62385 = element(t136178, 0.0); Value b_62386 = element(t136178, 1.0);
return (truthy(({ const bool t136180 = (less(Value(A3_62381), a2_62385, 1) && less(Value(A3_62381), b_62386, 0)); !t136180 ? Value(t136180) : ({ const Value t136179[] = {l_62382, Value((A3_62381 + 7.0)), Value(22.0)}; call(G.clear_311, undefined, t136179, uint32_t(3)); }); })) ? made(SHAPE(1590), {TX(7257), Value(1.0), Value(A3_62381), Value(94.0), Value(std::fabs(g_62380))}) : null);
}
}
if (truthy(({ const Value t136186 = ({ const Value t136184 = ({ const Value t136183 = get(get(({ const Value t136181 = world_62375; ({ const Value t136182[] = {Value(A3_62381)}; invoke(t136181, NM(87), SITE(92690), t136182, uint32_t(1)); }); }), NM(90), SITE(92691)), NM(1509), SITE(92692)); truthy(t136183) ? t136183 : Value(less(Value(A3_62381), add(get(t_62376, NM(77), SITE(92693)), Value(90.0)), 2)); }); truthy(t136184) ? t136184 : Value(((A3_62381 + G16_62379) >= (num(get(t_62376, NM(75), SITE(92694))) - 110.0))); }); truthy(t136186) ? t136186 : Value(!truthy(({ const Value t136185[] = {l_62382, Value((A3_62381 + (G16_62379 / 2.0))), Value(46.0)}; call(G.clear_311, undefined, t136185, uint32_t(3)); }))); }))) {
return null;
}
Value what_62383 = ({ const Value t136187 = element(made(SHAPE(1591), {TX(7258), TX(1874)}), look7_62377); truthy(t136187) ? t136187 : TX(7257); }); bool lift6_62384 = equal(what_62383, TX(1874));
return made(SHAPE(1592), {what_62383, Value((A3_62381 + (lift6_62384 ? 22.0 : 8.0))), Value((lift6_62384 ? 74.0 : 92.0)), Value(double(i32(g_62380) & i32(1023.0))), Value(g_62380)});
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
// y 66829
double f10484(double u_64912) { 
return ((-40.0) + (250.0 * u_64912));
}
// balewagon 68196
Value w10645(const Call& c) { Globals& G = *now_; (void)c;     Value K_65792 = c[0]; Value q2_65793 = c[1]; Value T4_65794 = c[2]; 
Value g_65795 = ({ const Value t144565[] = {K_65792, Value(120.0), Value(2.4), Value((num(({ const Value t144566 = T4_65794; ({ const Value t144567[] = {Value(1.0)}; invoke(t144566, NM(126), SITE(97847), t144567, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t144565, uint32_t(4)); }); Value d_65796 = ({ const Value t144568 = get(g_65795, NM(114), SITE(97848)); truthy(t144568) ? t144568 : Value(1.0); }); Value X_65797 = ({ Value t144569 = get(q2_65793, NM(77), SITE(97849)); add(t144569, get(g_65795, NM(7), SITE(97850))); }); const Value t144572 = listOf(({ const Value t144570 = T4_65794; ({ const Value t144571[] = {Value((num(X_65797) - (6.6 * num(d_65796))))}; invoke(t144570, NM(53), SITE(97851), t144571, uint32_t(1)); }); })); Value x_65798 = element(t144572, 0.0); Value y_65799 = element(t144572, 1.0); Value P14_65800 = ({ Value t144574 = ({ Obj* t144573 = object(3); copyInto(t144573, T4_65794); t144573->put(NM(7), x_65798); t144573->put(NM(8), y_65799); Value{t144573}; }); f126(K_65792, t144574, made(SHAPE(183), {d_65796})); });
(void)({ const Value t144575 = K_65792; ({ const Value t144576[] = {made(SHAPE(394), {TX(1798), X_65797, d_65796, Value(2.4), Value(5.0), TX(1802), get(g_65795, NM(7), SITE(97852))}), get(q2_65793, NM(108), SITE(97853)), Value(function(w10646, "", 1, {K_65792, q2_65793}, 2))}; invoke(t144575, NM(1475), SITE(97854), t144576, uint32_t(3)); }); });
(void)({ const Value t144577 = P14_65800; ({ const Value t144578[] = {Value((-3.4)), Value(0.8), Value(6.8), Value(0.2), listed({Value(120.0), Value(96.0), Value(72.0)})}; invoke(t144577, NM(82), SITE(97855), t144578, uint32_t(5)); }); });
(void)({ const Value t144579 = P14_65800; ({ const Value t144580[] = {listed({listed({listed({Value(3.4), Value(0.7)}), listed({Value(4.6), Value(0.7)})})}), get(P14_65800, NM(239), SITE(97856)), Value(1.4)}; invoke(t144579, NM(246), SITE(97857), t144580, uint32_t(3)); }); });
for (Walk t144581(listed({Value((-2.2)), Value(1.8)})); t144581.next();) { Value a2_65802 = t144581.now();
(void)({ const Value t144582 = P14_65800; ({ const Value t144583[] = {a2_65802, Value(0.5), Value(0.5), listed({Value(50.0), Value(48.0), Value(46.0)})}; invoke(t144582, NM(231), SITE(97858), t144583, uint32_t(4)); }); });
}
{ double r_65803 = 0.0;
for (; (r_65803 < 3.0); (r_65803 = (r_65803 + 1.0))) {
{ double e_65804 = 0.0;
for (; (e_65804 < 5.0); (e_65804 = (e_65804 + 1.0))) {
(void)({ const Value t144586 = P14_65800; ({ const Value t144587[] = {Value(((-3.2) + (e_65804 * 1.28))), Value((1.0 + (r_65803 * 0.7))), Value(1.24), Value(0.68), (truthy(double(i32(({ double t144588 = r_65803; (t144588 + e_65804); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(184.0), Value(166.0), Value(94.0)}))}; invoke(t144586, NM(82), SITE(97859), t144587, uint32_t(5)); }); });
} }
} }
return undefined;
}
// balestack 68280
Value w10656(const Call& c) { Globals& G = *now_; (void)c;     Value K_65857 = c[0]; Value q2_65858 = c[1]; Value T4_65859 = c[2]; 
Value P14_65860 = f126(K_65857, T4_65859, undefined); double n3_65861 = 5.0;
(void)({ const Value t144718 = T4_65859; ({ const Value t144719[] = {get(T4_65859, NM(7), SITE(97938)), get(T4_65859, NM(8), SITE(97939)), Value(4.0)}; invoke(t144718, NM(315), SITE(97940), t144719, uint32_t(3)); }); });
{ double r_65862 = 0.0;
for (; (r_65862 < 3.0); (r_65862 = (r_65862 + 1.0))) {
{ double e_65863 = 0.0;
for (; ({ double t144722 = e_65863; (t144722 < (n3_65861 - r_65862)); }); (e_65863 = (e_65863 + 1.0))) {
(void)({ const Value t144723 = P14_65860; ({ const Value t144724[] = {Value(({ double t144725 = ((-4.0) + (e_65863 * 1.62)); (t144725 + (r_65862 * 0.8)); })), Value((r_65862 * 0.86)), Value(1.58), Value(0.84), (truthy(double(i32(({ double t144726 = r_65862; (t144726 + e_65863); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(180.0), Value(164.0), Value(92.0)}))}; invoke(t144723, NM(82), SITE(97941), t144724, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t144727[] = {K_65857}; call(G.snowy6_2063, undefined, t144727, uint32_t(1)); }))) {
(void)({ const Value t144728 = P14_65860; ({ const Value t144729[] = {listed({listed({Value((-2.6)), Value(2.58)}), listed({Value((-2.4)), Value(2.72)}), listed({Value(2.0), Value(2.72)}), listed({Value(2.3), Value(2.58)})}), ({ const Value t144730 = get(K_65857, NM(171), SITE(97942)); ({ const Value t144731[] = {listed({Value(232.0), Value(236.0), Value(240.0)})}; invoke(t144730, NM(267), SITE(97943), t144731, uint32_t(1)); }); }), Value(false)}; invoke(t144728, NM(245), SITE(97944), t144729, uint32_t(3)); }); });
}
return undefined;
}
// roadcrew 68383
Value w10667(const Call& c) { Globals& G = *now_; (void)c;     Value K_65919 = c[0]; Value q2_65920 = c[1]; Value T4_65921 = c[2]; 
Value P14_65922 = f126(K_65919, T4_65921, undefined); bool stop2_65923 = (std::sin(num(({ double t144929 = (num(get(K_65919, NM(123), SITE(98083))) * 0.12); add(Value(t144929), get(q2_65920, NM(110), SITE(98084))); }))) > 0.0);
(void)({ const Value t144930[] = {K_65919, q2_65920, Value((-7.0)), TX(7882), Value(7.6), TX(7883)}; call(G.lying2_2070, undefined, t144930, uint32_t(6)); });
{ double e_65924 = 0.0;
for (; (e_65924 < 4.0); (e_65924 = (e_65924 + 1.0))) {
(void)({ const Value t144932 = P14_65922; ({ const Value t144933[] = {listed({listed({Value(((-2.0) + (e_65924 * 1.7))), Value(0.0)}), listed({Value(((-1.8) + (e_65924 * 1.7))), Value(0.75)}), listed({Value(((-1.6) + (e_65924 * 1.7))), Value(0.0)})}), listed({Value(226.0), Value(100.0), Value(40.0)})}; invoke(t144932, NM(245), SITE(98085), t144933, uint32_t(2)); }); });
} }
(void)({ const Value t144934[] = {K_65919, q2_65920, Value(5.0), made(SHAPE(1692), {Value(1.0), Value(4.0), TX(7842), TX(7884)})}; call(G.one4_2065, undefined, t144934, uint32_t(4)); });
(void)({ const Value t144935 = P14_65922; ({ const Value t144936[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(2.0)})})}), get(P14_65922, NM(239), SITE(98086)), Value(1.1)}; invoke(t144935, NM(246), SITE(98087), t144936, uint32_t(3)); }); });
(void)({ const Value t144937 = P14_65922; ({ const Value t144938[] = {Value(5.4), Value(2.2), Value(0.36), (stop2_65923 ? listed({Value(196.0), Value(44.0), Value(40.0)}) : listed({Value(226.0), Value(120.0), Value(40.0)}))}; invoke(t144937, NM(231), SITE(98088), t144938, uint32_t(4)); }); });
(void)({ const Value t144939[] = {K_65919, q2_65920, Value(0.4), made(SHAPE(1706), {TX(625), TX(626), Value((-1.0)), Value(4.0), TX(7842), TX(7884)}), Value(1.0)}; call(G.one4_2065, undefined, t144939, uint32_t(5)); });
(void)({ const Value t144940[] = {K_65919, q2_65920, Value(2.0), made(SHAPE(1691), {Value((-1.0)), TX(623), Value(4.0), TX(7842), TX(7884)}), Value(2.0)}; call(G.one4_2065, undefined, t144940, uint32_t(5)); });
return undefined;
}
// lala 69933
Value w10804(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146495[] = {Value(6.0), G.palm2_2128}; call(G.set5_2114, undefined, t146495, uint32_t(2)); });
}
// busstop 70477
Value w10892(const Call& c) { Globals& G = *now_; (void)c;     Value K_67016 = c[0]; Value q2_67017 = c[1]; Value T4_67018 = c[2]; 
Value P14_67019 = ({ const Value t147090[] = {K_67016, q2_67017, T4_67018}; call(G.straight2_2158, undefined, t147090, uint32_t(3)); });
(void)({ const Value t147091[] = {K_67016, P14_67019, Value(0.0), Value(3.4), Value(2.3), ({ const Value t147092 = T4_67018; ({ const Value t147093[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t147092, NM(161), SITE(99259), t147093, uint32_t(1)); }); })}; call(G.shade4_2168, undefined, t147091, uint32_t(6)); });
(void)({ const Value t147094 = P14_67019; ({ const Value t147095[] = {Value((-1.3)), Value(0.42), Value(2.6), Value(0.08), ({ const Value t147096 = T4_67018; ({ const Value t147097[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t147096, NM(161), SITE(99260), t147097, uint32_t(1)); }); })}; invoke(t147094, NM(82), SITE(99261), t147095, uint32_t(5)); }); });
{ double j_67020 = 0.0;
for (; ({ double t147100 = j_67020; less(Value(t147100), ({ const Value t147099[] = {T4_67018, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_2159, undefined, t147099, uint32_t(4)); }), 0); }); (j_67020 = (j_67020 + 1.0))) {
if ((j_67020 < 2.0)) { (void)({ const Value t147101 = K_67016; ({ const Value t147102[] = {Value(({ double t147103 = (num(get(q2_67017, NM(77), SITE(99262))) - 0.9); (t147103 + (j_67020 * 1.1)); })), get(q2_67017, NM(108), SITE(99263)), ({ Obj* t147104 = object(2); copyInto(t147104, ({ const Value t147105 = K_67016; ({ const Value t147106[] = {({ Value t147107 = get(q2_67017, NM(110), SITE(99264)); add(t147107, Value(j_67020)); })}; invoke(t147105, NM(353), SITE(99265), t147106, uint32_t(1)); }); })); t147104->put(NM(113), TX(866)); Value{t147104}; })}; invoke(t147101, NM(125), SITE(99266), t147102, uint32_t(3)); }); });
 } else { if ((j_67020 == 2.0)) { (void)({ Value t147109 = add(get(q2_67017, NM(77), SITE(99267)), Value(2.3)); Value t147110 = get(q2_67017, NM(108), SITE(99268)); Value t147111 = ({ Value t147108 = get(q2_67017, NM(110), SITE(99269)); add(t147108, Value(j_67020)); }); f2610(K_67016, t147109, t147110, t147111, made(SHAPE(183), {Value(1.0)})); });
 } else { (void)({ const Value t147112 = K_67016; ({ const Value t147113[] = {Value((num(get(q2_67017, NM(77), SITE(99270))) - 2.4)), get(q2_67017, NM(108), SITE(99271)), ({ Obj* t147114 = object(2); copyInto(t147114, ({ const Value t147115 = K_67016; ({ const Value t147116[] = {({ Value t147117 = get(q2_67017, NM(110), SITE(99272)); add(t147117, Value(j_67020)); })}; invoke(t147115, NM(353), SITE(99273), t147116, uint32_t(1)); }); })); t147114->put(NM(113), ((std::sin((num(get(K_67016, NM(123), SITE(99274))) * 0.4)) > 0.4) ? TX(59) : TX(61))); Value{t147114}; })}; invoke(t147112, NM(125), SITE(99275), t147113, uint32_t(3)); }); });
 }
 }
} }
if (((std::fabs(({ Value t147118 = get(q2_67017, NM(77), SITE(99276)); (num(t147118) - num(get(K_67016, NM(77), SITE(99277)))); })) < 60.0) && less(({ const Value t147119 = T4_67018; ({ const Value t147120[] = {Value(5.0)}; invoke(t147119, NM(126), SITE(99278), t147120, uint32_t(1)); }); }), Value(0.5), 0))) {
(void)({ const Value t147121 = K_67016; ({ const Value t147122[] = {add(get(q2_67017, NM(77), SITE(99279)), Value(3.2)), Value((num(get(q2_67017, NM(108), SITE(99280))) - 0.4)), ({ Obj* t147123 = object(2); copyInto(t147123, ({ const Value t147124 = K_67016; ({ const Value t147125[] = {add(get(q2_67017, NM(110), SITE(99281)), Value(8.0))}; invoke(t147124, NM(353), SITE(99282), t147125, uint32_t(1)); }); })); t147123->put(NM(113), TX(959)); Value{t147123}; })}; invoke(t147121, NM(125), SITE(99283), t147122, uint32_t(3)); }); });
}
(void)({ const Value t147126 = P14_67019; ({ const Value t147127[] = {Value(2.7), Value(0.0), Value(0.7), Value(0.45), ({ const Value t147128 = T4_67018; ({ const Value t147129[] = {listed({Value(70.0), Value(92.0), Value(130.0)})}; invoke(t147128, NM(161), SITE(99284), t147129, uint32_t(1)); }); })}; invoke(t147126, NM(82), SITE(99285), t147127, uint32_t(5)); }); });
return undefined;
}
// devil 70764
Value w10929(const Call& c) { Globals& G = *now_; (void)c;     Value K_67215 = c[0]; Value q2_67216 = c[1]; Value T4_67217 = c[2]; 
const Value t147819 = K_67215; needObject(t147819); Value c2_67218 = get(t147819, NM(128), SITE(99711)); double u_67219 = Jmod(num(({ double t147822 = (num(get(K_67215, NM(123), SITE(99712))) * 0.012); add(Value(t147822), ({ const Value t147820 = T4_67217; ({ const Value t147821[] = {Value(1.0)}; invoke(t147820, NM(126), SITE(99713), t147821, uint32_t(1)); }); })); })), 1.0); Value X_67220 = add(get(q2_67216, NM(77), SITE(99714)), Value(((u_67219 - 0.5) * 420.0))); double a2_67221 = (std::sin((u_67219 * M_PI)) * 0.5); Value x_67222 = ({ const Value t147823 = K_67215; ({ const Value t147824[] = {X_67220, get(q2_67216, NM(108), SITE(99715))}; invoke(t147823, NM(296), SITE(99716), t147824, uint32_t(2)); }); }); Value y_67223 = ({ const Value t147825 = K_67215; ({ const Value t147826[] = {({ const Value t147827 = get(K_67215, NM(78), SITE(99717)); ({ const Value t147828[] = {X_67220, get(q2_67216, NM(108), SITE(99718))}; invoke(t147827, NM(53), SITE(99719), t147828, uint32_t(2)); }); }), get(q2_67216, NM(108), SITE(99720))}; invoke(t147825, NM(297), SITE(99721), t147826, uint32_t(2)); }); }); double H6_67224 = (60.0 + (50.0 * num(({ const Value t147829 = T4_67217; ({ const Value t147830[] = {Value(2.0)}; invoke(t147829, NM(126), SITE(99722), t147830, uint32_t(1)); }); }))));
{ double j_67225 = 0.0;
for (; (j_67225 < 22.0); (j_67225 = (j_67225 + 1.0))) {
{
double h4_67226 = (j_67225 / 22.0); double w_67227 = ((1.6 + ((h4_67226 * h4_67226) * 9.0)) * num(get(T4_67217, NM(235), SITE(99723)))); double s2_67228 = ((std::sin(({ double t147832 = (num(get(K_67215, NM(123), SITE(99724))) * 5.0); (t147832 - (j_67225 * 0.9)); })) * w_67227) * 0.5);
(void)({ const Value t147841 = ({ const Value t147833 = K_67215; ({ const Value t147834[] = {({ const Value t147835 = K_67215; ({ const Value t147836[] = {({ const Value t147837 = K_67215; ({ const Value t147838[] = {get(q2_67216, NM(108), SITE(99725))}; invoke(t147837, NM(284), SITE(99726), t147838, uint32_t(1)); }); }), ({ const Value t147839 = K_67215; ({ const Value t147840[] = {get(get(K_67215, NM(171), SITE(99727)), NM(274), SITE(99728)), G.WARM10_2147, Value(0.2)}; invoke(t147839, NM(234), SITE(99729), t147840, uint32_t(3)); }); }), Value(0.5)}; invoke(t147835, NM(234), SITE(99730), t147836, uint32_t(3)); }); }), Value(((a2_67221 * 0.28) * (1.0 - (h4_67226 * 0.8))))}; invoke(t147833, NM(233), SITE(99731), t147834, uint32_t(2)); }); }); set(c2_67218, NM(25), t147841, SITE(99732)); t147841; });
(void)({ const Value t147842 = c2_67218; invoke(t147842, NM(159), SITE(99733), nullptr, uint32_t(0)); });
(void)({ const Value t147843 = c2_67218; ({ const Value t147844[] = {({ Value t147845 = add(x_67222, Value(s2_67228)); add(t147845, Value(((((h4_67226 * h4_67226) * 14.0) * num(get(T4_67217, NM(235), SITE(99734)))) * 0.8))); }), Value((num(y_67223) - ((h4_67226 * H6_67224) * num(get(T4_67217, NM(235), SITE(99735)))))), Value(w_67227), Value(((H6_67224 * num(get(T4_67217, NM(235), SITE(99736)))) / 17.0)), Value(0.0), Value(0.0), Value(G.TAU37_2145)}; invoke(t147843, NM(160), SITE(99737), t147844, uint32_t(7)); }); });
(void)({ const Value t147846 = c2_67218; invoke(t147846, NM(161), SITE(99738), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// market 71270
Value w10990(const Call& c) { Globals& G = *now_; (void)c;     Value K_67539 = c[0]; Value i_67540 = c[1]; Value T4_67541 = c[2]; 
if (!truthy(({ const Value t148827[] = {K_67539, i_67540, Value((-26.0)), Value(26.0)}; call(G.wide2_2179, undefined, t148827, uint32_t(4)); }))) {
return undefined;
}
Value wood4_67542 = ({ const Value t148828 = T4_67541; ({ const Value t148829[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t148828, NM(240), SITE(100448), t148829, uint32_t(1)); }); }); Value on13_67543 = ({ const Value t148830[] = {K_67539, get(i_67540, NM(106), SITE(100449)), Value((-2.0))}; call(G.day10_2141, undefined, t148830, uint32_t(3)); }); Value nite_67544 = ({ const Value t148831[] = {K_67539, get(i_67540, NM(106), SITE(100450))}; call(G.lamp4_2142, undefined, t148831, uint32_t(2)); });
for (Walk t148832(listed({Value((-23.0)), Value(24.0)})); t148832.next();) { Value a2_67545 = t148832.now();
(void)({ Value t148833 = add(get(i_67540, NM(77), SITE(100451)), a2_67545); Value t148834 = add(get(i_67540, NM(108), SITE(100452)), Value(1.0)); Value t148835 = add(get(i_67540, NM(106), SITE(100453)), a2_67545); f2606(K_67539, TX(1979), t148833, t148834, Value(8.0), t148835, get(T4_67541, NM(240), SITE(100454)), undefined, undefined); });
}
{ Box* e_67546 = box(Value(0.0));
for (bool t148836 = false;; t148836 = true) { if (t148836) { e_67546 = box(e_67546->v); (e_67546->v = Value((num(e_67546->v) + 1.0)));
 } if (!less(e_67546->v, Value(7.0), 0)) break;
{
Value P14_67547 = ({ const Value t148837[] = {K_67539, i_67540, T4_67541, Value(((-18.0) + (num(e_67546->v) * 5.6)))}; call(G.at5_2178, undefined, t148837, uint32_t(4)); }); double h4_67548 = (2.0 + (0.5 * num(({ const Value t148838 = T4_67541; ({ const Value t148839[] = {e_67546->v}; invoke(t148838, NM(126), SITE(100455), t148839, uint32_t(1)); }); })))); Value cl_67549 = ({ Value t148841 = G.STRONG_2149; element(t148841, Jmod(num(({ Value t148840 = get(i_67540, NM(106), SITE(100456)); add(t148840, Value((num(e_67546->v) * 4.0))); })), 9.0)); });
(void)({ const Value t148842 = P14_67547; ({ const Value t148843[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(h4_67548)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value((h4_67548 + 0.2))})})}), wood4_67542, Value(Jmax(1.1, (0.08 * num(get(P14_67547, NM(235), SITE(100457))))))}; invoke(t148842, NM(246), SITE(100458), t148843, uint32_t(3)); }); });
if (truthy(double(i32(num(e_67546->v)) & i32(1.0)))) {
{
Value l_67550 = listed({listed({Value((-2.6)), Value((h4_67548 - 0.1))}), listed({Value(0.0), Value((h4_67548 + 0.9))}), listed({Value(2.7), Value((h4_67548 + 0.1))})});
{ double q2_67551 = 6.0;
for (; (q2_67551 >= 0.0); (q2_67551 = (q2_67551 - 1.0))) {
(void)({ const Value t148845 = l_67550; ({ const Value t148846[] = {listed({Value(((-2.6) + (q2_67551 * 0.88))), Value(((h4_67548 - 0.3) + (truthy(double(i32(q2_67551) & i32(1.0))) ? 0.15 : 0.0)))})}; invoke(t148845, NM(2), SITE(100459), t148846, uint32_t(1)); }); });
} }
(void)({ const Value t148847 = P14_67547; ({ const Value t148848[] = {l_67550, ({ const Value t148849 = T4_67541; ({ const Value t148850[] = {cl_67549}; invoke(t148849, NM(240), SITE(100460), t148850, uint32_t(1)); }); })}; invoke(t148847, NM(245), SITE(100461), t148848, uint32_t(2)); }); });
}
} else {
(void)({ const Value t148851 = P14_67547; ({ const Value t148852[] = {listed({listed({Value((-2.5)), Value((h4_67548 - 0.15))}), listed({Value((-2.3)), Value((h4_67548 + 0.15))}), listed({Value(2.4), Value((h4_67548 + 0.35))}), listed({Value(2.6), Value(h4_67548)})}), ({ const Value t148853 = T4_67541; ({ const Value t148854[] = {cl_67549}; invoke(t148853, NM(240), SITE(100462), t148854, uint32_t(1)); }); })}; invoke(t148851, NM(245), SITE(100463), t148852, uint32_t(2)); }); });
}
(void)({ const Value t148855[] = {K_67539, on13_67543, Value(function(w10991, "", 0, {P14_67547, wood4_67542, T4_67541, Value(reinterpret_cast<uint64_t>(e_67546), 0)}, 2))}; call(G.show_2143, undefined, t148855, uint32_t(3)); });
if (less(nite_67544, Value(0.01), 1)) {
{
(void)({ const Value t148856 = P14_67547; ({ const Value t148857[] = {Value(0.0), Value((h4_67548 - 0.3)), Value(0.09), ({ const Value t148858 = K_67539; ({ const Value t148859[] = {G.WARM10_2147, Value((0.95 * num(nite_67544)))}; invoke(t148858, NM(233), SITE(100464), t148859, uint32_t(2)); }); })}; invoke(t148856, NM(231), SITE(100465), t148857, uint32_t(4)); }); });
(void)({ const Value t148860[] = {K_67539, ({ const Value t148861 = P14_67547; ({ const Value t148862[] = {Value(0.0)}; invoke(t148861, NM(83), SITE(100466), t148862, uint32_t(1)); }); }), ({ const Value t148863 = P14_67547; ({ const Value t148864[] = {Value((h4_67548 - 0.4))}; invoke(t148863, NM(241), SITE(100467), t148864, uint32_t(1)); }); }), Value((2.4 * num(get(P14_67547, NM(235), SITE(100468))))), G.WARM10_2147, Value((0.4 * num(nite_67544)))}; call(G.glow_1890, undefined, t148860, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t148865[] = {K_67539, on13_67543, Value(function(w10992, "", 0, {K_67539, i_67540}, 2))}; call(G.show_2143, undefined, t148865, uint32_t(3)); });
return undefined;
}
// function 72104
Value w11039(const Call& c) { (void)c;   const Value i_67843 = c.fn->held_()[0];  Value t_67855 = c[0]; 
return Value(((equal(get(t_67855, NM(56), SITE(101097)), TX(52)) && ({ Value t149817 = get(i_67843, NM(77), SITE(101098)); less(t149817, get(t_67855, NM(77), SITE(101099)), 1); })) && ({ Value t149818 = get(i_67843, NM(77), SITE(101100)); less(t149818, get(t_67855, NM(75), SITE(101101)), 0); })));
}
// tomatoes 72282
Value w11068(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67927 = c[0]; 
const Value t149961 = S37_67927; needObject(t149961); Value P14_67928 = get(t149961, NM(633), SITE(101182)); Value mat5_67929 = get(t149961, NM(240), SITE(101183));
if (less(({ const Value t149962 = S37_67927; ({ const Value t149963[] = {Value(1.0)}; invoke(t149962, NM(126), SITE(101184), t149963, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t149964[] = {S37_67927, Value(0.0), Value(3.8), Value(2.05), ({ const Value t149965 = S37_67927; ({ const Value t149966[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t149965, NM(919), SITE(101185), t149966, uint32_t(2)); }); })}; call(G.tarp_6257, undefined, t149964, uint32_t(5)); });
} else {
(void)({ const Value t149967[] = {S37_67927, Value(0.1), ({ const Value t149968 = S37_67927; ({ const Value t149969[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t149968, NM(919), SITE(101186), t149969, uint32_t(2)); }); }), made(SHAPE(1763), {G.WHITE11_2198})}; call(G.sunshade_6258, undefined, t149967, uint32_t(4)); });
}
(void)({ const Value t149970[] = {S37_67927, Value(0.0), Value(3.4), Value(0.66)}; call(G.board5_2206, undefined, t149970, uint32_t(4)); });
(void)({ const Value t149971 = S37_67927; ({ const Value t149972[] = {Value(function(w11069, "", 0, {S37_67927}, 2))}; invoke(t149971, NM(1034), SITE(101187), t149972, uint32_t(1)); }); });
(void)({ const Value t149973[] = {S37_67927, Value(0.3)}; call(G.seller_2215, undefined, t149973, uint32_t(2)); });
(void)({ const Value t149974[] = {S37_67927, listed({Value((-2.2)), Value(1.9)})}; call(G.buyers_2216, undefined, t149974, uint32_t(2)); });
(void)({ const Value t149975 = S37_67927; ({ const Value t149976[] = {Value(0.0), Value(1.9)}; invoke(t149975, NM(1547), SITE(101188), t149976, uint32_t(2)); }); });
return undefined;
}
// function 73872
Value w11203(const Call& c) { (void)c;   Box* w_68522 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_68521 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double h4_68525 = num(c.fn->held_()[2]);  Value a2_68526 = c[0]; 
return listed({listed({Value((num(a2_68526) * num(w_68522->v))), y_68521->v}), listed({Value((num(a2_68526) * num(w_68522->v))), add(y_68521->v, Value(h4_68525))})});
}
// bikes 74637
Value w11256(const Call& c) { Globals& G = *now_; (void)c;     Value K_69061 = c[0]; Value q2_69062 = c[1]; Value T4_69063 = c[2]; 
const Value t153187 = T4_69063; needObject(t153187); Value r_69064 = get(t153187, NM(126), SITE(103170)); double n3_69065 = (3.0 + double(i32((num(({ const Value t153188[] = {Value(1.0)}; call(r_69064, undefined, t153188, uint32_t(1)); })) * 5.0)) | i32(0.0))); double k_69066 = double(i32((num(({ const Value t153189[] = {Value(6.0)}; call(r_69064, undefined, t153189, uint32_t(1)); })) * 7.0)) | i32(0.0));
{ double e_69067 = 0.0;
for (; (e_69067 < n3_69065); (e_69067 = (e_69067 + 1.0))) {
if ((n3_69065 > 3.0)) {
{
const Value t153194 = listOf(({ const Value t153191[] = {K_69061, ({ Value t153192 = get(q2_69062, NM(77), SITE(103171)); add(t153192, Value(((e_69067 - (n3_69065 / 2.0)) * 0.95))); }), ({ Value t153193 = get(q2_69062, NM(108), SITE(103172)); add(t153193, Value((double(i32(e_69067) & i32(1.0)) * 0.2))); })}; call(G.foot4_2280, undefined, t153191, uint32_t(3)); })); Value x_69068 = element(t153194, 0.0); Value y_69069 = element(t153194, 1.0); Value m3_69070 = element(t153194, 2.0);
(void)({ const Value t153195[] = {({ const Value t153196[] = {K_69061, x_69068, y_69069, m3_69070, get(T4_69063, NM(239), SITE(103173))}; call(G.pen5_2238, undefined, t153196, uint32_t(5)); }), Value((k_69066 + e_69067)), get(T4_69063, NM(161), SITE(103174))}; call(G.rear_2295, undefined, t153195, uint32_t(3)); });
}
} else {
(void)({ const Value t153197[] = {K_69061, ({ Value t153198 = get(q2_69062, NM(77), SITE(103175)); add(t153198, Value(((e_69067 - (n3_69065 / 2.0)) * 2.1))); }), get(q2_69062, NM(108), SITE(103176)), Value((k_69066 + e_69067)), Value((less(({ const Value t153199[] = {Value(2.0)}; call(r_69064, undefined, t153199, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.scoot_2296, undefined, t153197, uint32_t(5)); });
}
} }
if (less(({ const Value t153200[] = {Value(3.0)}; call(r_69064, undefined, t153200, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t153201 = K_69061; ({ const Value t153202[] = {Value(((num(get(q2_69062, NM(77), SITE(103177))) - (n3_69065 / 2.0)) - 1.0)), get(q2_69062, NM(108), SITE(103178)), ({ Obj* t153203 = object(3); copyInto(t153203, ({ const Value t153204 = K_69061; ({ const Value t153205[] = {get(q2_69062, NM(110), SITE(103179))}; invoke(t153204, NM(353), SITE(103180), t153205, uint32_t(1)); }); })); t153203->put(NM(113), (less(({ const Value t153206[] = {Value(4.0)}; call(r_69064, undefined, t153206, uint32_t(1)); }), Value(0.5), 0) ? TX(59) : TX(61))); t153203->put(NM(114), Value(1.0)); Value{t153203}; })}; invoke(t153201, NM(125), SITE(103181), t153202, uint32_t(3)); }); });
}
if (less(({ const Value t153207[] = {Value(5.0)}; call(r_69064, undefined, t153207, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t153208 = K_69061; ({ const Value t153209[] = {add(add(get(q2_69062, NM(77), SITE(103182)), Value((n3_69065 / 2.0))), Value(1.0)), get(q2_69062, NM(108), SITE(103183)), ({ Obj* t153210 = object(4); copyInto(t153210, ({ const Value t153211 = K_69061; ({ const Value t153212[] = {add(get(q2_69062, NM(110), SITE(103184)), Value(4.0))}; invoke(t153211, NM(353), SITE(103185), t153212, uint32_t(1)); }); })); t153210->put(NM(113), TX(61)); t153210->put(NM(114), Value((-1.0))); t153210->put(NM(57), TX(623)); Value{t153210}; })}; invoke(t153208, NM(125), SITE(103186), t153209, uint32_t(3)); }); });
}
return undefined;
}
// teafactory 76420
Value w11356(const Call& c) { Globals& G = *now_; (void)c;     Value K_69802 = c[0]; Value i_69803 = c[1]; Value T4_69804 = c[2]; 
const Value t155290 = T4_69804; needObject(t155290); Value r_69805 = get(t155290, NM(126), SITE(104515)); Value P14_69806 = ({ const Value t155291[] = {K_69802, T4_69804}; call(G.P0_2309, undefined, t155291, uint32_t(2)); }); Value wall4_69807 = ({ const Value t155292 = T4_69804; ({ const Value t155293[] = {({ Value t155295 = listed({listed({Value(226.0), Value(226.0), Value(214.0)}), listed({Value(190.0), Value(206.0), Value(196.0)})}); element(t155295, double(i32((num(({ const Value t155294[] = {Value(1.0)}; call(r_69805, undefined, t155294, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t155292, NM(240), SITE(104516), t155293, uint32_t(1)); }); }); Value rim4_69808 = ({ const Value t155296 = T4_69804; ({ const Value t155297[] = {listed({Value(92.0), Value(124.0), Value(104.0)})}; invoke(t155296, NM(240), SITE(104517), t155297, uint32_t(1)); }); }); const Value t155298 = K_69802; needObject(t155298); Value L3_69809 = get(t155298, NM(171), SITE(104518));
(void)({ const Value t155299 = P14_69806; ({ const Value t155300[] = {Value((-27.0)), Value(0.0), Value(54.0), Value(13.4), wall4_69807}; invoke(t155299, NM(82), SITE(104519), t155300, uint32_t(5)); }); });
{ double y_69810 = 0.0;
for (; (y_69810 < 4.0); (y_69810 = (y_69810 + 1.0))) {
{
(void)({ const Value t155302 = P14_69806; ({ const Value t155303[] = {Value((-27.0)), Value(((3.2 * y_69810) + 3.1)), Value(54.0), Value(0.22), rim4_69808, Value(false)}; invoke(t155302, NM(82), SITE(104520), t155303, uint32_t(6)); }); });
{ double e_69811 = 0.0;
for (; (e_69811 < 17.0); (e_69811 = (e_69811 + 1.0))) {
(void)({ const Value t155305 = P14_69806; ({ const Value t155306[] = {Value(((-26.0) + (e_69811 * 3.1))), Value(((y_69810 * 3.2) + 0.9)), Value(2.0), Value(1.8), ({ const Value t155307[] = {K_69802, ({ const Value t155308[] = {get(i_69803, NM(106), SITE(104521)), Value(y_69810), Value(double(i32(e_69811) >> (u32(1.0) & 31)))}; call(G.hash_224, undefined, t155308, uint32_t(3)); })}; call(G.pane3_2237, undefined, t155307, uint32_t(2)); }), Value(less(get(T4_69804, NM(235), SITE(104522)), Value(2.2), 1))}; invoke(t155305, NM(82), SITE(104523), t155306, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t155309 = P14_69806; ({ const Value t155310[] = {listed({listed({Value((-28.0)), Value(13.2)}), listed({Value((-26.0)), Value(16.6)}), listed({Value(26.0), Value(16.6)}), listed({Value(28.0), Value(13.2)})}), ({ const Value t155311 = T4_69804; ({ const Value t155312[] = {listed({Value(148.0), Value(152.0), Value(150.0)})}; invoke(t155311, NM(240), SITE(104524), t155312, uint32_t(1)); }); })}; invoke(t155309, NM(245), SITE(104525), t155310, uint32_t(2)); }); });
(void)({ const Value t155313 = P14_69806; ({ const Value t155314[] = {({ const Value t155315 = global(NM(154), SITE(104526)); ({ const Value t155316[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w11357, "", 2, {}, 2))}; invoke(t155315, NM(100), SITE(104527), t155316, uint32_t(2)); }); }), ({ const Value t155317[] = {K_69802, Value(0.14)}; call(G.shade5_2310, undefined, t155317, uint32_t(2)); }), Value(0.7)}; invoke(t155313, NM(246), SITE(104528), t155314, uint32_t(3)); }); });
(void)({ const Value t155318 = P14_69806; ({ const Value t155319[] = {Value(30.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t155320 = T4_69804; ({ const Value t155321[] = {listed({Value(176.0), Value(176.0), Value(168.0)})}; invoke(t155320, NM(240), SITE(104529), t155321, uint32_t(1)); }); })}; invoke(t155318, NM(82), SITE(104530), t155319, uint32_t(5)); }); });
(void)({ const Value t155322 = P14_69806; ({ const Value t155323[] = {listed({listed({Value(29.4), Value(4.9)}), listed({Value(36.5), Value(7.6)}), listed({Value(43.6), Value(4.9)})}), ({ const Value t155324 = T4_69804; ({ const Value t155325[] = {listed({Value(152.0), Value(88.0), Value(70.0)})}; invoke(t155324, NM(240), SITE(104531), t155325, uint32_t(1)); }); })}; invoke(t155322, NM(245), SITE(104532), t155323, uint32_t(2)); }); });
(void)({ const Value t155326 = P14_69806; ({ const Value t155327[] = {Value(31.0), Value(0.0), Value(1.1), Value(14.0), ({ const Value t155328 = T4_69804; ({ const Value t155329[] = {listed({Value(160.0), Value(104.0), Value(82.0)})}; invoke(t155328, NM(240), SITE(104533), t155329, uint32_t(1)); }); })}; invoke(t155326, NM(82), SITE(104534), t155327, uint32_t(5)); }); });
{ double e_69814 = 0.0;
for (; (e_69814 < 5.0); (e_69814 = (e_69814 + 1.0))) {
{
Value u_69815 = ({ Value t155331 = get(K_69802, NM(123), SITE(104535)); f58(t155331, 0.08, e_69814, Value(5.0), undefined); });
(void)({ Value t155339 = get(K_69802, NM(128), SITE(104536)); Value t155340 = ({ const Value t155332 = P14_69806; ({ const Value t155333[] = {Value((31.6 + ((6.0 * num(u_69815)) * num(u_69815))))}; invoke(t155332, NM(83), SITE(104537), t155333, uint32_t(1)); }); }); Value t155341 = ({ const Value t155334 = P14_69806; ({ const Value t155335[] = {Value((14.6 + (8.0 * num(u_69815))))}; invoke(t155334, NM(241), SITE(104538), t155335, uint32_t(1)); }); }); double t155342 = ({ double t155336 = (0.6 + (2.2 * num(u_69815))); (t155336 * num(get(T4_69804, NM(235), SITE(104539)))); }); Value t155343 = ({ const Value t155337 = K_69802; ({ const Value t155338[] = {get(L3_69809, NM(274), SITE(104540)), G.WHITE13_2305, Value(0.3)}; invoke(t155337, NM(234), SITE(104541), t155338, uint32_t(3)); }); }); double t155344 = (0.36 * (1.0 - num(u_69815))); f66(t155339, t155340, t155341, t155342, t155343, Value(t155344), Value(e_69814)); });
}
} }
(void)({ const Value t155345 = P14_69806; ({ const Value t155346[] = {Value((-9.0)), Value(13.9), Value(18.0), Value(2.1), rim4_69808}; invoke(t155345, NM(82), SITE(104542), t155346, uint32_t(5)); }); });
(void)({ const Value t155347 = P14_69806; ({ const Value t155348[] = {TX(8090), Value(0.0), Value(14.35), Value(1.4), ({ const Value t155349 = K_69802; ({ const Value t155350[] = {G.WHITE13_2305, Value(0.94)}; invoke(t155349, NM(233), SITE(104543), t155350, uint32_t(2)); }); })}; invoke(t155347, NM(37), SITE(104544), t155348, uint32_t(5)); }); });
(void)({ const Value t155351 = K_69802; ({ const Value t155352[] = {made(SHAPE(1772), {TX(1997), get(i_69803, NM(106), SITE(104545)), Value((num(get(i_69803, NM(77), SITE(104546))) - 34.0)), Value(1.0), Value(0.0), Value(8.3), TX(8051), TX(8053), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_69803, NM(108), SITE(104547))) - 1.0)), Value(function(w11358, "", 1, {K_69802, i_69803}, 2))}; invoke(t155351, NM(1475), SITE(104548), t155352, uint32_t(3)); }); });
if (less(get(L3_69809, NM(203), SITE(104549)), Value(0.01), 1)) {
(void)({ const Value t155353[] = {K_69802, P14_69806, ({ const Value t155354 = listed({Value((-20.0)), Value((-7.0)), Value(7.0), Value(20.0)}); ({ const Value t155355[] = {Value(function(w11359, "", 1, {}, 2))}; invoke(t155354, NM(16), SITE(104550), t155355, uint32_t(1)); }); }), G.WARM13_2306, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t155353, uint32_t(6)); });
}
return undefined;
}
// shade6 77186
Value w11418(const Call& c) { Globals& G = *now_; (void)c;     Value K_70344 = c[0]; Value a2_70345 = c[1]; 
return ({ const Value t156852 = K_70344; ({ const Value t156853[] = {G.BLACK13_2344, a2_70345}; invoke(t156852, NM(233), SITE(105520), t156853, uint32_t(2)); }); });
}
// function 77929
Value w11466(const Call& c) { (void)c;   const Value K_70632 = c.fn->held_()[0]; const Value i_70633 = c.fn->held_()[1];   
{ double e_70645 = 0.0;
for (; (e_70645 < 3.0); (e_70645 = (e_70645 + 1.0))) {
(void)({ Value t157608 = ({ Value t157606 = add(get(i_70633, NM(77), SITE(105912)), Value(27.0)); add(t157606, Value((e_70645 * 1.3))); }); double t157609 = (num(get(i_70633, NM(108), SITE(105913))) - 1.6); Value t157610 = ({ Value t157607 = get(i_70633, NM(106), SITE(105914)); add(t157607, Value(e_70645)); }); f2880(K_70632, t157608, Value(t157609), t157610, (truthy(double(i32(e_70645) & i32(1.0))) ? (-1.0) : 1.0), undefined); });
} }
return undefined;
}
// seafort 78223
Value w11494(const Call& c) { Globals& G = *now_; (void)c;     Value K_70864 = c[0]; Value i_70865 = c[1]; Value T4_70866 = c[2]; 
Value P14_70867 = ({ const Value t158336[] = {K_70864, i_70865, T4_70866}; call(G.PT2_2348, undefined, t158336, uint32_t(3)); }); Value st4_70868 = ({ const Value t158337 = T4_70866; ({ const Value t158338[] = {listed({Value(188.0), Value(156.0), Value(118.0)})}; invoke(t158337, NM(240), SITE(106328), t158338, uint32_t(1)); }); }); Value dk_70869 = ({ const Value t158339 = T4_70866; ({ const Value t158340[] = {listed({Value(164.0), Value(132.0), Value(100.0)})}; invoke(t158339, NM(240), SITE(106329), t158340, uint32_t(1)); }); });
(void)({ const Value t158341 = P14_70867; ({ const Value t158342[] = {Value((-26.0)), Value((-1.4)), Value(52.0), Value(10.4), st4_70868}; invoke(t158341, NM(82), SITE(106330), t158342, uint32_t(5)); }); });

(void)f11495((-26.0), Value(26.0), Value(9.0), st4_70868, P14_70867);
for (Walk t158343(listed({listed({Value((-25.0)), Value(4.6), Value(12.0)}), listed({Value(25.0), Value(4.6), Value(12.0)}), listed({Value(2.0), Value(3.8), Value(11.0)})})); t158343.next();) { const Value t158344 = listOf(t158343.now()); Value a2_70876 = element(t158344, 0.0); Value w_70877 = element(t158344, 1.0); Value h4_70878 = element(t158344, 2.0);
{
(void)({ const Value t158345 = P14_70867; ({ const Value t158346[] = {listed({listed({Value(((num(a2_70876) - num(w_70877)) - 0.5)), Value((-1.4))}), listed({Value((num(a2_70876) - num(w_70877))), h4_70878}), listed({add(a2_70876, w_70877), h4_70878}), listed({add(add(a2_70876, w_70877), Value(0.5)), Value((-1.4))})}), dk_70869}; invoke(t158345, NM(245), SITE(106331), t158346, uint32_t(2)); }); });
(void)({ double t158347 = (num(a2_70876) - num(w_70877)); f11495(t158347, add(a2_70876, w_70877), h4_70878, dk_70869, P14_70867); });
(void)({ const Value t158348 = P14_70867; ({ const Value t158349[] = {Value((num(a2_70876) - 0.3)), Value((num(h4_70878) * 0.6)), Value(0.6), Value(1.4), ({ const Value t158350[] = {K_70864, Value(0.5)}; call(G.shade6_2349, undefined, t158350, uint32_t(2)); })}; invoke(t158348, NM(82), SITE(106332), t158349, uint32_t(5)); }); });
}
}
(void)({ const Value t158351 = P14_70867; ({ const Value t158352[] = {listed({listed({Value((-11.6)), Value(0.0)}), listed({Value((-11.6)), Value(2.8)}), listed({Value((-11.6)), Value(4.4), Value((-10.0)), Value(4.6)}), listed({Value((-8.4)), Value(4.4), Value((-8.4)), Value(2.8)}), listed({Value((-8.4)), Value(0.0)})}), ({ const Value t158353 = T4_70866; ({ const Value t158354[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t158353, NM(240), SITE(106333), t158354, uint32_t(1)); }); })}; invoke(t158351, NM(481), SITE(106334), t158352, uint32_t(2)); }); });
(void)({ const Value t158355 = P14_70867; ({ const Value t158356[] = {({ const Value t158357[] = {get(i_70865, NM(106), SITE(106335)), Value(14.0), Value(8.0), Value(2.4), Value(0.9), Value(11.0), Value(0.4)}; call(G.blob2_2252, undefined, t158357, uint32_t(7)); }), ({ const Value t158358 = T4_70866; ({ const Value t158359[] = {listed({Value(102.0), Value(119.0), Value(76.0)})}; invoke(t158358, NM(240), SITE(106336), t158359, uint32_t(1)); }); }), Value(false)}; invoke(t158355, NM(245), SITE(106337), t158356, uint32_t(3)); }); });
if (less(get(get(K_70864, NM(171), SITE(106338)), NM(203), SITE(106339)), Value(0.01), 1)) {
(void)({ const Value t158360[] = {K_70864, P14_70867, listed({listed({Value((-12.6)), Value(3.4)}), listed({Value((-7.4)), Value(3.4)})}), G.OIL_2346, Value(1.0), Value(3.4)}; call(G.lampRow_2289, undefined, t158360, uint32_t(6)); });
}
for (Walk t158361(listed({Value((-17.0)), Value(12.0)})); t158361.next();) { Value a2_70879 = t158361.now();
(void)({ Value t158364 = add(get(i_70865, NM(77), SITE(106340)), a2_70879); double t158365 = (num(get(i_70865, NM(108), SITE(106341))) - 0.3); double t158366 = double(i32(num(a2_70879)) & i32(7.0)); Value t158367 = get(T4_70866, NM(240), SITE(106342)); Value t158368 = ({ 0.0; undefined; }); f2606(K_70864, TX(2048), t158364, Value(t158365), Value(9.0), Value(t158366), t158367, t158368, ({ const Value t158362 = P14_70867; ({ const Value t158363[] = {Value(0.0)}; invoke(t158362, NM(241), SITE(106343), t158363, uint32_t(1)); }); })); });
}
return undefined;
}
// function 79948
Value w11608(const Call& c) { (void)c;     Value p_71337 = c[0]; 
return ({ const Value t159353 = Value((num(p_71337) * 15.7)); ({ const Value t159354[] = {Value(2.0)}; invoke(t159353, NM(174), SITE(106934), t159354, uint32_t(1)); }); });
}
// grill 80049
Value w11625(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71387 = c[0]; 
const Value t159523 = S37_71387; needObject(t159523); Value P14_71388 = get(t159523, NM(633), SITE(107030)); Value mat5_71389 = get(t159523, NM(240), SITE(107031)); Value K_71390 = get(t159523, NM(988), SITE(107032));
(void)({ const Value t159524[] = {S37_71387, Value(0.2), ({ const Value t159525 = S37_71387; ({ const Value t159526[] = {listed({listed({Value(206.0), Value(62.0), Value(54.0)}), listed({Value(226.0), Value(180.0), Value(70.0)}), listed({Value(62.0), Value(120.0), Value(90.0)})}), Value(2.0)}; invoke(t159525, NM(919), SITE(107033), t159526, uint32_t(2)); }); }), made(SHAPE(1763), {G.WHITE11_2198})}; call(G.sunshade_6258, undefined, t159524, uint32_t(4)); });
(void)({ const Value t159527[] = {S37_71387, Value(0.0), Value(2.0), listed({Value(176.0), Value(62.0), Value(50.0)})}; call(G.cart_2418, undefined, t159527, uint32_t(4)); });
(void)({ const Value t159528 = P14_71388; ({ const Value t159529[] = {Value((-0.85)), Value(1.12), Value(1.7), Value(0.16), ({ const Value t159530[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_71389, undefined, t159530, uint32_t(1)); })}; invoke(t159528, NM(82), SITE(107034), t159529, uint32_t(5)); }); });
(void)({ const Value t159531 = S37_71387; ({ const Value t159532[] = {Value(function(w11626, "", 0, {P14_71388, K_71390, S37_71387, mat5_71389}, 2))}; invoke(t159531, NM(1034), SITE(107035), t159532, uint32_t(1)); }); });
(void)f2677(S37_71387, 0.0, 1.4, 5.0, 0.26);
if (less(get(S37_71387, NM(204), SITE(107036)), Value(0.03), 1)) {
(void)({ const Value t159533[] = {K_71390, ({ const Value t159534 = P14_71388; ({ const Value t159535[] = {Value(0.0)}; invoke(t159534, NM(83), SITE(107037), t159535, uint32_t(1)); }); }), ({ const Value t159536 = P14_71388; ({ const Value t159537[] = {Value(1.3)}; invoke(t159536, NM(241), SITE(107038), t159537, uint32_t(1)); }); }), Value((3.4 * num(get(S37_71387, NM(235), SITE(107039))))), listed({Value(255.0), Value(150.0), Value(74.0)}), Value(({ double t159538 = (0.3 * num(get(S37_71387, NM(204), SITE(107040)))); (t159538 * num(get(S37_71387, NM(924), SITE(107041)))); }))}; call(G.glow2_2239, undefined, t159533, uint32_t(6)); });
}
(void)({ const Value t159539[] = {S37_71387, listed({Value((-1.0)), Value(2.6)})}; call(G.buyers2_2416, undefined, t159539, uint32_t(2)); });
(void)({ const Value t159540 = S37_71387; ({ const Value t159541[] = {Value(0.2), Value(2.0)}; invoke(t159540, NM(1547), SITE(107042), t159541, uint32_t(2)); }); });
return undefined;
}
// steep 80453
Value w11690(const Call& c) { Globals& G = *now_; (void)c;     Value X_71628 = c[0]; Value z_71629 = c[1]; Value base10_71630 = c[2]; Value k_71631 = c[3]; Value sd_71632 = c[4]; 
Value n3_71633 = ({ const Value t160165[] = {sd_71632, k_71631, X_71628, Value(((num(z_71629) * 0.42) + 230.0)), Value(((num(z_71629) * 0.15) + 70.0)), Value(((num(z_71629) * 0.05) + 22.0))}; call(G.N3_2446, undefined, t160165, uint32_t(6)); }); double off3_71634 = Jmax(0.0, (num(z_71629) - 38.0)); double s2_71635 = std::tanh(((num(({ const Value t160166[] = {sd_71632, Value(610.0), Value((num(X_71628) / 3000.0))}; call(G.noise_225, undefined, t160166, uint32_t(3)); })) * 1.9) + 0.35)); Value r_71636 = ({ const Value t160167[] = {sd_71632, add(k_71631, Value(100.0)), X_71628, Value(((num(z_71629) * 0.3) + 700.0))}; call(G.ridge5_2447, undefined, t160167, uint32_t(4)); });
if (less(z_71629, Value(60.0), 0)) {
return add(base10_71630, Value(((off3_71634 * 0.1) * s2_71635)));
}
Value near13_71637 = ({ Value t160169 = add(base10_71630, Value(((s2_71635 > 0.0) ? (((Jmin(off3_71634, 1300.0) * 0.28) * s2_71635) * (0.75 + (0.6 * num(n3_71633)))) : ((Jmax(((-off3_71634) * 0.34), (-170.0)) * (-s2_71635)) + ((Jmax(0.0, (off3_71634 - 700.0)) * 0.2) * num(({ const Value t160168[] = {Value((-s2_71635)), Value(0.0), Value(0.4)}; call(G.ease_223, undefined, t160168, uint32_t(3)); }))))))); add(t160169, Value(((off3_71634 * 0.03) * num(n3_71633)))); });
return ({ const Value t160170[] = {near13_71637, ({ Value t160173 = ({ Value t160172 = ({ Value t160171 = add(base10_71630, Value(260.0)); add(t160171, Value((less(z_71629, Value(9000.0), 1) ? 420.0 : 0.0))); }); add(t160172, Value(((700.0 * num(r_71636)) * num(r_71636)))); }); add(t160173, Value((260.0 * num(n3_71633)))); }), ({ const Value t160174[] = {Value(std::log(num(z_71629))), Value(std::log(1100.0)), Value(std::log(7000.0))}; call(G.ease_223, undefined, t160174, uint32_t(3)); })}; call(G.mix3_221, undefined, t160170, uint32_t(3)); });
}
// function 80800
Value w11709(const Call& c) { (void)c;     Value q2_71685 = c[0]; 
return Value(!equal(element(q2_71685, 0.0), TX(846)));
}
// function 82688
Value w11837(const Call& c) { (void)c;   const Value K_72468 = c.fn->held_()[0]; const Value i_72469 = c.fn->held_()[1];  Value X_72484 = c[0]; 
return ({ const Value t162606 = get(K_72468, NM(78), SITE(108781)); ({ const Value t162607[] = {X_72484, Value((num(get(i_72469, NM(108), SITE(108782))) - 3.0))}; invoke(t162606, NM(53), SITE(108783), t162607, uint32_t(2)); }); });
}
// kayaks 83031
Value w11870(const Call& c) { Globals& G = *now_; (void)c;     Value K_72737 = c[0]; Value q2_72738 = c[1]; Value T4_72739 = c[2]; 
{ double j_72740 = 0.0;
for (; (j_72740 < 2.0); (j_72740 = (j_72740 + 1.0))) {
{
Value z_72741 = ({ Value t163261 = get(q2_72738, NM(108), SITE(109234)); add(t163261, Value((j_72740 * 9.0))); }); double m3_72742 = ({ Value t163262 = get(K_72737, NM(181), SITE(109235)); (num(t163262) / num(add(z_72741, get(K_72737, NM(285), SITE(109236))))); }); Value X_72743 = ({ Value t163268 = get(q2_72738, NM(77), SITE(109237)); add(t163268, element(({ const Value t163263[] = {Value(({ Value t163267 = ({ Value t163266 = get(K_72737, NM(123), SITE(109238)); add(t163266, Value((num(({ const Value t163264 = T4_72739; ({ const Value t163265[] = {Value(1.0)}; invoke(t163264, NM(126), SITE(109239), t163265, uint32_t(1)); }); })) * 60.0))); }); (num(t163267) - (j_72740 * 9.0)); })), Value(0.9), Value(30.0)}; call(G.turn_2509, undefined, t163263, uint32_t(3)); }), 0.0)); });
if (less(({ const Value t163269 = get(K_72737, NM(78), SITE(109240)); ({ const Value t163270[] = {X_72743, z_72741}; invoke(t163269, NM(53), SITE(109241), t163270, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P14_72744 = ({ const Value t163271[] = {K_72737, ({ const Value t163272 = K_72737; ({ const Value t163273[] = {X_72743, z_72741}; invoke(t163272, NM(296), SITE(109242), t163273, uint32_t(2)); }); }), ({ const Value t163274 = K_72737; ({ const Value t163275[] = {Value(0.0), z_72741}; invoke(t163274, NM(297), SITE(109243), t163275, uint32_t(2)); }); }), Value(m3_72742), get(T4_72739, NM(239), SITE(109244))}; call(G.pen5_2238, undefined, t163271, uint32_t(5)); }); double s2_72745 = std::sin(({ double t163276 = (num(get(K_72737, NM(123), SITE(109245))) * 2.2); (t163276 + j_72740); }));
(void)({ const Value t163277 = P14_72744; ({ const Value t163278[] = {listed({listed({Value((-2.2)), Value(0.36)}), listed({Value(0.0), Value((-0.24)), Value(2.2), Value(0.36)}), listed({Value(0.0), Value(0.3), Value((-2.2)), Value(0.36)})}), ({ const Value t163279 = T4_72739; ({ const Value t163280[] = {(truthy(j_72740) ? listed({Value(226.0), Value(170.0), Value(70.0)}) : listed({Value(206.0), Value(88.0), Value(72.0)}))}; invoke(t163279, NM(161), SITE(109246), t163280, uint32_t(1)); }); })}; invoke(t163277, NM(481), SITE(109247), t163278, uint32_t(2)); }); });
(void)({ const Value t163281 = P14_72744; ({ const Value t163282[] = {Value((-0.2)), Value(0.3), Value(0.4), Value(0.56), ({ const Value t163283 = T4_72739; ({ const Value t163284[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; invoke(t163283, NM(161), SITE(109248), t163284, uint32_t(1)); }); }), Value(false)}; invoke(t163281, NM(82), SITE(109249), t163282, uint32_t(6)); }); });
(void)({ const Value t163285 = P14_72744; ({ const Value t163286[] = {Value(0.0), Value(1.04), Value(0.15), ({ const Value t163287 = T4_72739; ({ const Value t163288[] = {listed({Value(186.0), Value(138.0), Value(106.0)})}; invoke(t163287, NM(161), SITE(109250), t163288, uint32_t(1)); }); }), Value(false)}; invoke(t163285, NM(231), SITE(109251), t163286, uint32_t(5)); }); });
(void)({ const Value t163289 = P14_72744; ({ const Value t163290[] = {listed({listed({listed({Value((-1.0)), Value((0.8 + (0.4 * s2_72745)))}), listed({Value(1.0), Value((0.8 - (0.4 * s2_72745)))})})}), get(T4_72739, NM(239), SITE(109252)), Value(1.2)}; invoke(t163289, NM(246), SITE(109253), t163290, uint32_t(3)); }); });
}
} }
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
// function 85026
Value w12014(const Call& c) { (void)c;     Value __73665 = c[0]; Value e_73666 = c[1]; 
return listed({Value((truthy(double(i32(num(e_73666)) & i32(1.0))) ? 1.2 : (-1.2))), Value((num(e_73666) * 2.5))});
}
// function 85323
Value w12043(const Call& c) { (void)c;     Value __73877 = c[0]; Value e_73878 = c[1]; 
return listed({listed({Value((truthy(double(i32(num(e_73878)) & i32(1.0))) ? (-18.0) : (-9.0))), Value((15.0 + (num(e_73878) * 8.0)))}), listed({Value((truthy(double(i32(num(e_73878)) & i32(1.0))) ? (-9.0) : (-18.0))), Value((23.0 + (num(e_73878) * 8.0)))})});
}
// manateesign 85566
Value w12072(const Call& c) { Globals& G = *now_; (void)c;     Value K_74047 = c[0]; Value q2_74048 = c[1]; Value T4_74049 = c[2]; 
Value P14_74050 = ({ const Value t167258[] = {K_74047, T4_74049}; call(G.S0_2582, undefined, t167258, uint32_t(2)); }); Value f3_74051 = get(T4_74049, NM(161), SITE(111484));
(void)({ const Value t167259 = P14_74050; ({ const Value t167260[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t167261[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_74051, undefined, t167261, uint32_t(1)); }), Value(1.7)}; invoke(t167259, NM(246), SITE(111485), t167260, uint32_t(3)); }); });
(void)({ const Value t167262 = P14_74050; ({ const Value t167263[] = {Value((-0.9)), Value(1.5), Value(1.8), Value(1.1), ({ const Value t167264[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_74051, undefined, t167264, uint32_t(1)); })}; invoke(t167262, NM(82), SITE(111486), t167263, uint32_t(5)); }); });
(void)({ const Value t167265 = P14_74050; ({ const Value t167266[] = {Value((-0.84)), Value(2.2), Value(1.68), Value(0.34), ({ const Value t167267[] = {listed({Value(226.0), Value(150.0), Value(60.0)})}; call(f3_74051, undefined, t167267, uint32_t(1)); }), Value(false)}; invoke(t167265, NM(82), SITE(111487), t167266, uint32_t(6)); }); });
(void)({ const Value t167268 = P14_74050; ({ const Value t167269[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.3)), Value(2.5), Value(0.0), Value(2.48)}), listed({Value(0.2), Value(2.44), Value(0.32), Value(2.38)}), listed({Value(0.42), Value(2.46), Value(0.52), Value(2.4)}), listed({Value(0.46), Value(2.36)}), listed({Value(0.52), Value(2.3), Value(0.4), Value(2.32)}), listed({Value(0.1), Value(2.26), Value((-0.12)), Value(2.28)}), listed({Value((-0.2)), Value(2.22)}), listed({Value((-0.24)), Value(2.3)}), listed({Value((-0.5)), Value(2.28), Value((-0.5)), Value(2.4)})}), ({ const Value t167270[] = {listed({Value(96.0), Value(92.0), Value(92.0)})}; call(f3_74051, undefined, t167270, uint32_t(1)); })}; invoke(t167268, NM(481), SITE(111488), t167269, uint32_t(2)); }); });
(void)({ const Value t167271 = P14_74050; ({ const Value t167272[] = {TX(7088), Value(0.0), Value(1.66), Value(0.46), ({ const Value t167273 = K_74047; ({ const Value t167274[] = {listed({Value(40.0), Value(60.0), Value(90.0)})}; invoke(t167273, NM(233), SITE(111489), t167274, uint32_t(1)); }); })}; invoke(t167271, NM(37), SITE(111490), t167272, uint32_t(5)); }); });
if (truthy(({ const Value t167275[] = {K_74047}; call(G.day13_2545, undefined, t167275, uint32_t(1)); }))) {
(void)({ const Value t167276 = K_74047; ({ const Value t167277[] = {add(get(q2_74048, NM(77), SITE(111491)), Value(2.0)), get(q2_74048, NM(108), SITE(111492)), ({ Obj* t167278 = object(3); copyInto(t167278, ({ const Value t167279 = K_74047; ({ const Value t167280[] = {get(q2_74048, NM(110), SITE(111493))}; invoke(t167279, NM(353), SITE(111494), t167280, uint32_t(1)); }); })); t167278->put(NM(114), Value(1.0)); t167278->put(NM(57), TX(624)); Value{t167278}; })}; invoke(t167276, NM(125), SITE(111495), t167277, uint32_t(3)); }); });
}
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
// city 85924
Value w12104(const Call& c) { Globals& G = *now_; (void)c;     Value X_74265 = c[0]; Value z_74266 = c[1]; Value base10_74267 = c[2]; Value k_74268 = c[3]; Value sd_74269 = c[4]; 
Value shore5_74270 = add(({ const Value t167895[] = {sd_74269, X_74265}; call(G.SHORE_2243, undefined, t167895, uint32_t(2)); }), Value(10.0)); Value n3_74271 = ({ const Value t167896[] = {sd_74269, k_74268, Value((num(X_74265) / 60.0))}; call(G.noise_225, undefined, t167896, uint32_t(3)); });
if (less(z_74266, shore5_74270, 0)) {
return ({ Value t167901 = ({ const Value t167897[] = {Value((num(base10_74267) - 0.06)), ({ const Value t167898[] = {Value(Jmax(2.0, (num(base10_74267) - 2.6))), Value(0.9), ({ const Value t167899[] = {z_74266, Value(80.0), shore5_74270}; call(G.ease_223, undefined, t167899, uint32_t(3)); })}; call(G.mix3_221, undefined, t167898, uint32_t(3)); }), ({ const Value t167900[] = {z_74266, Value(66.0), Value(76.0)}; call(G.ease_223, undefined, t167900, uint32_t(3)); })}; call(G.mix3_221, undefined, t167897, uint32_t(3)); }); add(t167901, Value((less(z_74266, Value(76.0), 1) ? (0.2 * num(n3_74271)) : 0.0))); });
}
return Value((-8.0));
}
// r 87795
Value f12272(double i_74797, Value sd_74794) { Globals& G = *now_; 
return ({ const Value t168783[] = {sd_74794, Value(3.0), Value(i_74797)}; call(G.hash_224, undefined, t168783, uint32_t(3)); });
}
// r 87980
Value f12292(double q2_74943, Value sd_74927, Box* i_74930) { Globals& G = *now_; 
return ({ const Value t169064[] = {sd_74927, Value((40.0 + q2_74943)), i_74930->v}; call(G.hash_224, undefined, t169064, uint32_t(3)); });
}
// function 88410
Value w12345(const Call& c) { (void)c;     Value v_75211 = c[0]; 
return Value((num(v_75211) * 0.7));
}
// roof 90527
Value w12457(const Call& c) { (void)c;   const Value h4_75572 = c.fn->held_()[0]; const Value w_75561 = c.fn->held_()[1];  Value X_75574 = c[0]; Value z_75575 = c[1]; 
return Value(f3021(h4_75572, X_75574, z_75575, get(w_75561, NM(106), SITE(113377))));
}
// boardWord 91708
Value w12525(const Call& c) { (void)c;     Value q2_75801 = c[0]; Value S37_75802 = c[1]; Value i_75803 = c[2]; Value k_75804 = c[3]; Value time_75805 = c[4]; 
bool pump_75806 = (std::fabs(num(element(get(S37_75802, NM(217), SITE(113608)), i_75803))) > 0.012);
return ({ Value t170932 = ({ Value t170931 = add(k_75804, Value(Jround(({ Value t170929 = element(get(S37_75802, NM(221), SITE(113609)), i_75803); (num(t170929) * (equal(k_75804, TX(2168)) ? 1013.0 : 300.0)); })))); add(t170931, (pump_75806 ? ({ Value t170930 = add(TX(2396), Value(Jsign(num(element(get(S37_75802, NM(217), SITE(113610)), i_75803))))); add(t170930, (equal(k_75804, TX(2168)) ? Value((Jmod((num(time_75805) * 2.0), 1.0) < 0.7)) : TX(2))); }) : TX(2))); }); add(t170932, (less(element(get(S37_75802, NM(1591), SITE(113611)), i_75803), Value(0.3), 1) ? TX(2100) : TX(2))); });
}
// function 93965
Value w12701(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_76779 = c.fn->held_()[0]; const Value b_76780 = c.fn->held_()[1]; const Value t_76781 = c.fn->held_()[2];  Value i_76782 = c[0]; 
return ({ const Value t173550[] = {element(a2_76779, i_76782), element(b_76780, i_76782), t_76781}; call(G.mix3_221, undefined, t173550, uint32_t(3)); });
}
// to 94307
Value f12751(Value n3_77112, Value q2_77113, Value u_77114, Value l2_77109) { Globals& G = *now_; 
if (truthy(element(l2_77109, n3_77112))) {
(void)({ const Value t174172 = ({ const Value t174170[] = {element(l2_77109, n3_77112), q2_77113, ({ const Value t174171[] = {u_77114}; call(G.clamp4_220, undefined, t174171, uint32_t(1)); })}; call(G.rgb7_2957, undefined, t174170, uint32_t(3)); }); put(l2_77109, n3_77112, t174172); t174172; });
}
return undefined;
}
// function 96331
Value w12834(const Call& c) { (void)c;   const Value K_77525 = c.fn->held_()[0]; const Value z_77527 = c.fn->held_()[1];  Value x_77533 = c[0]; 
return ({ const Value t174814 = get(K_77525, NM(78), SITE(115748)); ({ const Value t174815[] = {x_77533, z_77527}; invoke(t174814, NM(53), SITE(115749), t174815, uint32_t(2)); }); });
}
// ring2 98178
Value w12949(const Call& c) { Globals& G = *now_; (void)c;     Value K_78388 = c[0]; Value P14_78389 = c[1]; Value a2_78390 = c[2]; Value b_78391 = c[3]; Value n3_78392 = c[4]; Value t177188 = c[5]; if (t177188.undef()) t177188 = Value(0.3); Value r_78393 = t177188; 
(void)({ const Value t177189 = P14_78389; ({ const Value t177190[] = {a2_78390, b_78391, r_78393, ({ const Value t177192 = ({ const Value t177191[] = {K_78388}; call(G.near6_2235, undefined, t177191, uint32_t(1)); }); ({ const Value t177193[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(t177192, undefined, t177193, uint32_t(1)); }); })}; invoke(t177189, NM(231), SITE(116986), t177190, uint32_t(4)); }); });
(void)({ const Value t177194 = P14_78389; ({ const Value t177195[] = {a2_78390, b_78391, Value((num(r_78393) * 0.76)), ({ const Value t177197 = ({ const Value t177196[] = {K_78388}; call(G.near6_2235, undefined, t177196, uint32_t(1)); }); ({ const Value t177198[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(t177197, undefined, t177198, uint32_t(1)); }); }), Value(false)}; invoke(t177194, NM(231), SITE(116987), t177195, uint32_t(5)); }); });
(void)({ const Value t177199 = P14_78389; ({ const Value t177200[] = {Value(toStr(n3_78392)), a2_78390, Value((num(b_78391) - (num(r_78393) * 0.36))), Value((num(r_78393) * 0.98)), ({ const Value t177202 = ({ const Value t177201[] = {K_78388}; call(G.near6_2235, undefined, t177201, uint32_t(1)); }); ({ const Value t177203[] = {listed({Value(32.0), Value(70.0), Value(160.0)})}; call(t177202, undefined, t177203, uint32_t(1)); }); })}; invoke(t177199, NM(37), SITE(116988), t177200, uint32_t(5)); }); });
return undefined;
}
// spa 98204
Value w12959(const Call& c) { Globals& G = *now_; (void)c;     Value t_78427 = c[0]; 
return Value(Jmin(1.0, ({ double t177263 = (0.06 + (0.4 * num(({ const Value t177261[] = {t_78427, Value(10.0), Value(2.0)}; call(G.bump_3125, undefined, t177261, uint32_t(3)); })))); (t177263 + (0.9 * num(({ const Value t177262[] = {t_78427, Value(19.0), Value(2.2)}; call(G.bump_3125, undefined, t177262, uint32_t(3)); })))); })));
}
// luckycat 98789
Value w13018(const Call& c) { Globals& G = *now_; (void)c;     Value K_78834 = c[0]; Value q2_78835 = c[1]; Value T4_78836 = c[2]; 
Value P14_78837 = ({ const Value t178580[] = {K_78834, T4_78836}; call(G.at7_3108, undefined, t178580, uint32_t(2)); }); Value f3_78838 = ({ const Value t178581[] = {K_78834}; call(G.near6_2235, undefined, t178581, uint32_t(1)); }); Value w_78839 = ({ const Value t178582[] = {listed({Value(242.0), Value(238.0), Value(228.0)})}; call(f3_78838, undefined, t178582, uint32_t(1)); }); Value r_78840 = ({ const Value t178583[] = {listed({Value(206.0), Value(48.0), Value(44.0)})}; call(f3_78838, undefined, t178583, uint32_t(1)); }); Value g_78841 = ({ const Value t178584[] = {listed({Value(232.0), Value(180.0), Value(60.0)})}; call(f3_78838, undefined, t178584, uint32_t(1)); }); double up6_78842 = (0.14 * std::sin((num(get(K_78834, NM(123), SITE(117781))) * 2.6)));
(void)({ const Value t178585 = T4_78836; ({ const Value t178586[] = {get(T4_78836, NM(7), SITE(117782)), get(T4_78836, NM(8), SITE(117783)), Value(0.7)}; invoke(t178585, NM(315), SITE(117784), t178586, uint32_t(3)); }); });
(void)({ const Value t178587 = P14_78837; ({ const Value t178588[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), ({ const Value t178589[] = {listed({Value(176.0), Value(40.0), Value(40.0)})}; call(f3_78838, undefined, t178589, uint32_t(1)); })}; invoke(t178587, NM(82), SITE(117785), t178588, uint32_t(5)); }); });
(void)({ const Value t178590 = P14_78837; ({ const Value t178591[] = {listed({listed({Value((-0.5)), Value(0.3)}), listed({Value((-0.62)), Value(1.0), Value((-0.34)), Value(1.3)}), listed({Value(0.34), Value(1.3)}), listed({Value(0.62), Value(1.0), Value(0.5), Value(0.3)})}), w_78839}; invoke(t178590, NM(481), SITE(117786), t178591, uint32_t(2)); }); });
(void)({ const Value t178592 = P14_78837; ({ const Value t178593[] = {Value(0.0), Value(1.62), Value(0.44), w_78839}; invoke(t178592, NM(231), SITE(117787), t178593, uint32_t(4)); }); });
(void)({ const Value t178594 = P14_78837; ({ const Value t178595[] = {listed({listed({Value((-0.4)), Value(1.8)}), listed({Value((-0.36)), Value(2.2)}), listed({Value((-0.1)), Value(2.02)})}), w_78839}; invoke(t178594, NM(245), SITE(117788), t178595, uint32_t(2)); }); });
(void)({ const Value t178596 = P14_78837; ({ const Value t178597[] = {listed({listed({Value(0.4), Value(1.8)}), listed({Value(0.36), Value(2.2)}), listed({Value(0.1), Value(2.02)})}), w_78839}; invoke(t178596, NM(245), SITE(117789), t178597, uint32_t(2)); }); });
(void)({ const Value t178598 = P14_78837; ({ const Value t178599[] = {listed({listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.62), Value((1.7 + up6_78842))})})}), w_78839, Value(Jmax(2.4, (0.2 * num(get(P14_78837, NM(235), SITE(117790))))))}; invoke(t178598, NM(246), SITE(117791), t178599, uint32_t(3)); }); });
(void)({ const Value t178600 = P14_78837; ({ const Value t178601[] = {listed({listed({listed({Value((-0.32)), Value(1.26)}), listed({Value(0.32), Value(1.26)})})}), r_78840, Value(Jmax(1.6, (0.1 * num(get(P14_78837, NM(235), SITE(117792))))))}; invoke(t178600, NM(246), SITE(117793), t178601, uint32_t(3)); }); });
(void)({ const Value t178602 = P14_78837; ({ const Value t178603[] = {Value(0.0), Value(1.18), Value(0.1), g_78841, Value(false)}; invoke(t178602, NM(231), SITE(117794), t178603, uint32_t(5)); }); });
(void)({ const Value t178604 = P14_78837; ({ const Value t178605[] = {Value((-0.26)), Value(0.5), Value(0.4), Value(0.6), g_78841}; invoke(t178604, NM(82), SITE(117795), t178605, uint32_t(5)); }); });
(void)({ const Value t178606 = P14_78837; ({ const Value t178607[] = {TX(8671), Value((-0.06)), Value(0.66), Value(0.3), ({ const Value t178608[] = {listed({Value(80.0), Value(40.0), Value(20.0)})}; call(f3_78838, undefined, t178608, uint32_t(1)); })}; invoke(t178606, NM(37), SITE(117796), t178607, uint32_t(5)); }); });
(void)({ const Value t178609 = P14_78837; ({ const Value t178610[] = {listed({listed({listed({Value((-0.2)), Value(1.66)}), listed({Value((-0.08)), Value(1.66)})}), listed({listed({Value(0.08), Value(1.66)}), listed({Value(0.2), Value(1.66)})})}), ({ const Value t178611[] = {listed({Value(50.0), Value(40.0), Value(40.0)})}; call(f3_78838, undefined, t178611, uint32_t(1)); }), Value(1.1)}; invoke(t178609, NM(246), SITE(117797), t178610, uint32_t(3)); }); });
return undefined;
}
// photographers 99084
Value w13053(const Call& c) { Globals& G = *now_; (void)c;     Value K_79057 = c[0]; Value q2_79058 = c[1]; Value T4_79059 = c[2]; 
double n3_79060 = (1.0 + double(i32((num(({ const Value t179198 = T4_79059; ({ const Value t179199[] = {Value(1.0)}; invoke(t179198, NM(126), SITE(118125), t179199, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P14_79061 = ({ const Value t179200[] = {K_79057, T4_79059}; call(G.at7_3108, undefined, t179200, uint32_t(2)); }); Value f3_79062 = ({ const Value t179201[] = {K_79057}; call(G.near6_2235, undefined, t179201, uint32_t(1)); });
{ double j_79063 = 0.0;
for (; (j_79063 < n3_79060); (j_79063 = (j_79063 + 1.0))) {
{
double a2_79064 = (j_79063 * 1.7);
(void)({ const Value t179203 = P14_79061; ({ const Value t179204[] = {listed({listed({listed({Value((a2_79064 + 0.4)), Value(0.0)}), listed({Value((a2_79064 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_79064 + 0.8)), Value(0.0)}), listed({Value((a2_79064 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_79064 + 0.6)), Value(0.0)}), listed({Value((a2_79064 + 0.6)), Value(1.3)})})}), ({ const Value t179205[] = {listed({Value(50.0), Value(52.0), Value(56.0)})}; call(f3_79062, undefined, t179205, uint32_t(1)); }), Value(1.0)}; invoke(t179203, NM(246), SITE(118126), t179204, uint32_t(3)); }); });
(void)({ const Value t179206 = P14_79061; ({ const Value t179207[] = {Value((a2_79064 + 0.45)), Value(1.3), Value(0.3), Value(0.2), ({ const Value t179208[] = {listed({Value(36.0), Value(38.0), Value(42.0)})}; call(f3_79062, undefined, t179208, uint32_t(1)); })}; invoke(t179206, NM(82), SITE(118127), t179207, uint32_t(5)); }); });
(void)({ const Value t179209 = P14_79061; ({ const Value t179210[] = {Value((a2_79064 + 0.7)), Value(1.34), Value(0.24), Value(0.12), ({ const Value t179211[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_79062, undefined, t179211, uint32_t(1)); })}; invoke(t179209, NM(82), SITE(118128), t179210, uint32_t(5)); }); });
(void)({ const Value t179212 = K_79057; ({ const Value t179213[] = {add(get(q2_79058, NM(77), SITE(118129)), Value(a2_79064)), get(q2_79058, NM(108), SITE(118130)), ({ Obj* t179214 = object(6); copyInto(t179214, ({ const Value t179215 = K_79057; ({ const Value t179216[] = {({ Value t179217 = get(q2_79058, NM(110), SITE(118131)); add(t179217, Value(j_79063)); })}; invoke(t179215, NM(353), SITE(118132), t179216, uint32_t(1)); }); })); t179214->put(NM(113), TX(657)); t179214->put(NM(114), Value(1.0)); t179214->put(NM(57), TX(72)); t179214->put(NM(143), Value(1.0)); t179214->put(NM(144), TX(8696)); Value{t179214}; })}; invoke(t179212, NM(125), SITE(118133), t179213, uint32_t(3)); }); });
}
} }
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
// sh3 101463
Value f13232(Value q2_79803, double k_79804) { 
return ({ const Value t180663 = q2_79803; ({ const Value t180664[] = {Value(function(w13233, "", 1, {Value(k_79804)}, 2))}; invoke(t180663, NM(16), SITE(119087), t180664, uint32_t(1)); }); });
}
// constructor 102760
Value w13285(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_80120 = c[0]; Value s2_80121 = c[1]; Value site_80122 = c[2]; 
(void)({ const Value t180928 = n3_80120; set(self, NM(115), t180928, SITE(119277)); t180928; });
(void)({ const Value t180929 = s2_80121; set(self, NM(77), t180929, SITE(119278)); t180929; });
(void)({ const Value t180930 = site_80122; set(self, NM(1745), t180930, SITE(119279)); t180930; });
(void)({ const double t180931 = ((num(n3_80120) * G.G10_3303) + 4.0); set(self, NM(83), Value(t180931), SITE(119280)); t180931; });
(void)({ const Value t180932 = Value(array()); set(self, NM(181), t180932, SITE(119281)); t180932; });
(void)({ const Value t180933 = Value(array()); set(self, NM(125), t180933, SITE(119282)); t180933; });
(void)({ const Value t180934 = Value(array()); set(self, NM(258), t180934, SITE(119283)); t180934; });
(void)({ const Value t180935 = Value(array()); set(self, NM(1762), t180935, SITE(119284)); t180935; });
(void)({ const double t180936 = 0.0; set(self, NM(110), Value(t180936), SITE(119285)); t180936; });
(void)({ const Value t180937 = listed({add(get(self, NM(83), SITE(119286)), Value(12.0)), Value(0.0)}); set(self, NM(236), t180937, SITE(119287)); t180937; });
return self;
}
// bar 102817
Value w13296(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80173 = c[0]; Value y02_80174 = c[1]; Value d0_80175 = c[2]; Value X12_80176 = c[3]; Value y12_80177 = c[4]; Value d1_80178 = c[5]; Value w_80179 = c[6]; Value c2_80180 = c[7]; Value k_80181 = c[8]; 
(void)({ const Value t180990 = self; ({ const Value t180991[] = {listed({listed({X02_80173, y02_80174, d0_80175}), listed({X12_80176, y12_80177, d1_80178}), listed({X12_80176, add(y12_80177, w_80179), d1_80178}), listed({X02_80173, add(y02_80174, w_80179), d0_80175})}), c2_80180, k_80181}; invoke(t180990, NM(644), SITE(119316), t180991, uint32_t(3)); }); });
return undefined;
}
// van 102864
Value w13303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80228 = c[0]; Value d_80229 = c[1]; Value c2_80230 = c[2]; Value t181048 = c[3]; if (t181048.undef()) t181048 = Value(5.4); Value long5_80231 = t181048; Value t181049 = c[4]; if (t181049.undef()) t181049 = Value(2.45); Value high4_80232 = t181049; 
(void)({ const Value t181050 = self; ({ const Value t181051[] = {X_80228, d_80229}; invoke(t181050, NM(53), SITE(119349), t181051, uint32_t(2)); }); });
double h0_80233 = 0.42; double y_80234 = (num(high4_80232) * 0.5); Value D9_80235 = add(d_80229, Value(1.95));
(void)({ const Value t181052 = self; ({ const Value t181053[] = {X_80228, Value((num(add(X_80228, long5_80231)) - 1.0)), d_80229, D9_80235, Value(h0_80233), high4_80232, c2_80230}; invoke(t181052, NM(82), SITE(119350), t181053, uint32_t(7)); }); });
(void)({ const Value t181054 = self; ({ const Value t181055[] = {listed({listed({Value((num(add(X_80228, long5_80231)) - 1.0)), Value(h0_80233), d_80229}), listed({add(X_80228, long5_80231), Value(h0_80233), d_80229}), listed({add(X_80228, long5_80231), Value(y_80234), d_80229}), listed({Value((num(add(X_80228, long5_80231)) - 1.0)), high4_80232, d_80229})}), ({ const Value t181056[] = {c2_80230, Value(0.92)}; call(G.dim6_3304, undefined, t181056, uint32_t(2)); })}; invoke(t181054, NM(644), SITE(119351), t181055, uint32_t(2)); }); });
(void)({ const Value t181057 = self; ({ const Value t181058[] = {listed({listed({add(X_80228, long5_80231), Value(y_80234), d_80229}), listed({add(X_80228, long5_80231), Value(y_80234), D9_80235}), listed({Value((num(add(X_80228, long5_80231)) - 1.0)), high4_80232, D9_80235}), listed({Value((num(add(X_80228, long5_80231)) - 1.0)), high4_80232, d_80229})}), get(G.C2_3305, NM(266), SITE(119352))}; invoke(t181057, NM(644), SITE(119353), t181058, uint32_t(2)); }); });
(void)({ const Value t181059 = self; ({ const Value t181060[] = {add(X_80228, long5_80231), d_80229, D9_80235, Value(h0_80233), Value(y_80234), ({ const Value t181061[] = {c2_80230, Value(0.8)}; call(G.dim6_3304, undefined, t181061, uint32_t(2)); })}; invoke(t181059, NM(84), SITE(119354), t181060, uint32_t(6)); }); });
(void)({ const Value t181062 = self; ({ const Value t181063[] = {Value((num(add(X_80228, long5_80231)) - 1.9)), Value((num(add(X_80228, long5_80231)) - 0.85)), Value((y_80234 + 0.05)), Value((num(high4_80232) - 0.3)), Value((num(d_80229) - 0.02)), get(G.C2_3305, NM(266), SITE(119355))}; invoke(t181062, NM(341), SITE(119356), t181063, uint32_t(6)); }); });
(void)({ const Value t181064 = self; ({ const Value t181065[] = {listed({add(X_80228, Value(0.95)), Value((num(add(X_80228, long5_80231)) - 0.95))}), Value((num(d_80229) - 0.03)), Value(0.36)}; invoke(t181064, NM(1431), SITE(119357), t181065, uint32_t(3)); }); });
return undefined;
}
// line8 103573
Value f13374(Value X_80781, Value Y_80782, double d_80783, double y02_80784, double y12_80785, double sag_80786, double w_80787, Value c2_80788, Value K_80750) { 
double m3_80789 = (num(add(X_80781, Y_80782)) / 2.0); double y_80790 = (((y02_80784 + y12_80785) / 2.0) - sag_80786);
(void)({ const Value t182207 = K_80750; ({ const Value t182208[] = {X_80781, Value(y02_80784), Value(d_80783), Value(m3_80789), Value(y_80790), Value(d_80783), Value(w_80787), c2_80788}; invoke(t182207, NM(576), SITE(119885), t182208, uint32_t(8)); }); });
(void)({ const Value t182209 = K_80750; ({ const Value t182210[] = {Value(m3_80789), Value(y_80790), Value(d_80783), Y_80782, Value(y12_80785), Value(d_80783), Value(w_80787), c2_80788}; invoke(t182209, NM(576), SITE(119886), t182210, uint32_t(8)); }); });
return undefined;
}
// straw 103579
Value w13375(const Call& c) { (void)c;   const Value K_80750 = c.fn->held_()[0]; const Value a2_80751 = c.fn->held_()[1]; const Value b_80752 = c.fn->held_()[2]; const Value g_80753 = c.fn->held_()[3]; const Value S37_80756 = c.fn->held_()[4];  Value A3_80791 = c[0]; Value B12_80792 = c[1]; 
return f13370(A3_80791, B12_80792, 1.12, Value(function(w13376, "", 3, {K_80750}, 2)), a2_80751, b_80752, g_80753, S37_80756);
}
// line8 105899
Value f13544(Value a2_81655, Value b_81656, Value every_81657, Value more7_81658) { if (missing(more7_81658)) more7_81658 = Value(array()); 
Value l_81659 = listed({a2_81655});
{ Value s2_81660 = Value((std::floor(((num(a2_81655) / num(every_81657)) + 1.001)) * num(every_81657)));
for (; ({ Value t184465 = s2_81660; less(t184465, Value((num(b_81656) - 0.01)), 0); }); (void)(s2_81660 = add(s2_81660, every_81657))) {
(void)({ const Value t184466 = l_81659; ({ const Value t184467[] = {s2_81660}; invoke(t184466, NM(2), SITE(121261), t184467, uint32_t(1)); }); });
} }
(void)({ const Value t184468 = l_81659; ({ const Value t184469[] = {b_81656}; invoke(t184468, NM(2), SITE(121262), t184469, uint32_t(1)); }); });
for (Walk t184470(more7_81658); t184470.next();) { Value m3_81661 = t184470.now();
if ((less(m3_81661, add(a2_81655, Value(0.3)), 1) && less(m3_81661, Value((num(b_81656) - 0.3)), 0))) {
(void)({ const Value t184471 = l_81659; ({ const Value t184472[] = {m3_81661}; invoke(t184471, NM(2), SITE(121263), t184472, uint32_t(1)); }); });
}
}
return ({ const Value t184475 = ({ const Value t184473 = l_81659; ({ const Value t184474[] = {Value(function(w13545, "", 2, {}, 2))}; invoke(t184473, NM(67), SITE(121264), t184474, uint32_t(1)); }); }); ({ const Value t184476[] = {Value(function(w13546, "", 3, {}, 2))}; invoke(t184475, NM(52), SITE(121265), t184476, uint32_t(1)); }); });
}
Value w13544(const Call& c) { (void)c;  return Value(f13544(c[0], c[1], c[2], c[3])); }
// w 106926
double f13781(Value m3_82868, double u0_82863, double u1_82864) { 
return (u0_82863 + (((u1_82864 - u0_82863) * num(add(m3_82868, Value(1.0)))) / 2.0));
}
// function 106940
Value w13785(const Call& c) { (void)c;   const Value put6_82847 = c.fn->held_()[0]; const Value q2_82841 = c.fn->held_()[1]; const Value sc_82837 = c.fn->held_()[2]; const Value out10_82838 = c.fn->held_()[3]; const double a2_82842 = num(c.fn->held_()[4]); const double b_82843 = num(c.fn->held_()[5]);  Value s2_82889 = c[0]; Value n3_82890 = c[1]; 
Value f3_82891 = f13778(Value((num(s2_82889) - 0.66)), sc_82837, out10_82838);
if (f13782(s2_82889, a2_82842, b_82843)) {
{
(void)f13786(add(TX(8784), n3_82890), (-5.9), 1.5, 5.64, 0.52, put6_82847, f3_82891, out10_82838);
if (equal(n3_82890, Value(0.0))) {
(void)f13786(TX(8781), (-3.1), 3.6, 5.64, 0.52, put6_82847, f3_82891, out10_82838);
}
if (((equal(n3_82890, Value(0.0)) && equal(get(q2_82841, NM(56), SITE(122475)), TX(1410))) && less(get(q2_82841, NM(84), SITE(122476)), Value(0.0), 1))) {
{
Value g_82898 = f13778(Value((num(s2_82889) - 1.56)), sc_82837, out10_82838);
(void)({ const Value t186236[] = {TX(8780), f13779(g_82898, Value((-5.8)), Value(10.2), out10_82838), f13779(g_82898, Value(0.6), Value(10.2), out10_82838), f13779(g_82898, Value(0.6), Value(11.25), out10_82838), f13779(g_82898, Value((-5.8)), Value(11.25), out10_82838)}; call(put6_82847, undefined, t186236, uint32_t(5)); });
}
}
}
}
return undefined;
}
// leafy_ 107003
Value w13797(const Call& c) { (void)c;     Value c2_82947 = c[0]; 
return ({ const Value t186289 = ({ const Value t186287 = c2_82947; !truthy(t186287) ? t186287 : Value(({ Value t186286 = element(c2_82947, 1.0); less(t186286, Value((num(element(c2_82947, 0.0)) * 1.005)), 1); })); }); !truthy(t186289) ? t186289 : Value(({ Value t186288 = element(c2_82947, 1.0); less(t186288, Value((num(element(c2_82947, 2.0)) * 1.12)), 1); })); });
}
// put 107473
Value w13813(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83010 = c[0]; Value uv_83011 = c[1]; Value c2_83012 = c[2]; Value k_83013 = c[3]; Value n3_83014 = c[4]; Value w_83015 = c[5]; 
if (({ double t186404 = (num(add(get(self, NM(115), SITE(122596)), Value(1.0))) * 32.0); less(Value(t186404), get(get(self, NM(96), SITE(122597)), NM(3127), SITE(122598)), 1); })) {
{
Value b_83018 = ({ const Value t186405[] = {Value((num(get(get(self, NM(96), SITE(122599)), NM(3127), SITE(122600))) * 2.0))}; construct(global(NM(1748), SITE(122601)), t186405, uint32_t(1)); });
(void)({ const Value t186407 = ({ const Value t186406[] = {b_83018}; construct(global(NM(1137), SITE(122602)), t186406, uint32_t(1)); }); ({ const Value t186408[] = {get(self, NM(853), SITE(122603))}; invoke(t186407, NM(179), SITE(122604), t186408, uint32_t(1)); }); });
(void)({ const Value t186409 = b_83018; set(self, NM(96), t186409, SITE(122605)); t186409; });
(void)({ const Value t186411 = ({ const Value t186410[] = {b_83018}; construct(global(NM(510), SITE(122606)), t186410, uint32_t(1)); }); set(self, NM(181), t186411, SITE(122607)); t186411; });
(void)({ const Value t186413 = ({ const Value t186412[] = {b_83018}; construct(global(NM(1137), SITE(122608)), t186412, uint32_t(1)); }); set(self, NM(853), t186413, SITE(122609)); t186413; });
}
}
double i_83016 = (num(get(self, NM(115), SITE(122610))) * 8.0); double j_83017 = ((num(get(self, NM(115), SITE(122611))) * 32.0) + 20.0);
(void)({ const Value t186414 = get(self, NM(181), SITE(122612)); ({ const Value t186415[] = {p_83010, Value(i_83016)}; invoke(t186414, NM(179), SITE(122613), t186415, uint32_t(2)); }); });
(void)({ Value t186417 = get(self, NM(181), SITE(122614)); ({ const Value t186416 = element(uv_83011, 0.0); put(t186417, Value((i_83016 + 3.0)), t186416); t186416; }); });
(void)({ Value t186419 = get(self, NM(181), SITE(122615)); ({ const Value t186418 = element(uv_83011, 1.0); put(t186419, Value((i_83016 + 4.0)), t186418); t186418; }); });
{ double e_83019 = 0.0;
for (; (e_83019 < 3.0); (e_83019 = (e_83019 + 1.0))) {
{
(void)({ Value t186423 = get(self, NM(853), SITE(122616)); double t186424 = (j_83017 + e_83019); ({ const Value t186422 = ({ const Value t186421[] = {element(c2_83012, e_83019), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t186421, uint32_t(3)); }); put(t186423, Value(t186424), t186422); t186422; }); });
(void)({ Value t186426 = get(self, NM(853), SITE(122617)); double t186427 = ((j_83017 + 4.0) + e_83019); ({ const double t186425 = Jround(((num(element(n3_83014, e_83019)) * 127.0) + 127.5)); put(t186426, Value(t186427), Value(t186425)); t186425; }); });
}
} }
(void)({ const Value t186428 = k_83013; put(get(self, NM(853), SITE(122618)), Value((j_83017 + 3.0)), t186428); t186428; });
(void)({ const double t186429 = 255.0; put(get(self, NM(853), SITE(122619)), Value((j_83017 + 7.0)), Value(t186429)); t186429; });
{ double e_83020 = 0.0;
for (; (e_83020 < 4.0); (e_83020 = (e_83020 + 1.0))) {
(void)({ Value t186433 = get(self, NM(853), SITE(122620)); double t186434 = ((j_83017 + 8.0) + e_83020); ({ const Value t186432 = (truthy(w_83015) ? ({ const Value t186431[] = {element(w_83015, e_83020), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t186431, uint32_t(3)); }) : Value(0.0)); put(t186433, Value(t186434), t186432); t186432; }); });
} }
({ const Value t186435 = self; const Value t186437 = get(t186435, NM(115), SITE(122621)); const double t186438 = (num(t186437) + 1.0); set(t186435, NM(115), Value(t186438), SITE(122622)); t186438; });
return undefined;
}
// clamp12 108360
Value w13856(const Call& c) { (void)c;     Value x_83077 = c[0]; Value t186537 = c[1]; if (t186537.undef()) t186537 = Value(0.0); Value a2_83078 = t186537; Value t186538 = c[2]; if (t186538.undef()) t186538 = Value(1.0); Value b_83079 = t186538; 
return (less(x_83077, a2_83078, 0) ? a2_83078 : (less(x_83077, b_83079, 1) ? b_83079 : x_83077));
}
// one5 109083
Value w13890(const Call& c) { (void)c;     Value k_83234 = c[0]; Value wait_83235 = c[1]; Value v_83236 = c[2]; Value t186927 = c[3]; if (t186927.undef()) t186927 = Value(object()); Value o_83237 = t186927; 
return ({ Obj* t186928 = object(4); t186928->put(NM(135), k_83234); t186928->put(NM(856), wait_83235); t186928->put(NM(167), v_83236); copyInto(t186928, o_83237); Value{t186928}; });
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
// function 110702
Value w13985(const Call& c) { (void)c;     Value i_83662 = c[0]; 
return Value((equal(get(i_83662, NM(56), SITE(124016)), TX(40)) || (equal(get(i_83662, NM(56), SITE(124017)), TX(41)) && ({ Value t188167 = get(i_83662, NM(106), SITE(124018)); !equal(t188167, ({ 0.0; undefined; })); }))));
}
// function 110898
Value w14024(const Call& c) { (void)c;     Value v_83820 = c[0]; Value i2_83821 = c[1]; 
return add(v_83820, Value((num(i2_83821) * 7.0)));
}
// function 111564
Value w14159(const Call& c) { (void)c;   const Value i_84491 = c.fn->held_()[0];  Value K_84540 = c[0]; 
return f3917(K_84540, i_84491, get(i_84491, NM(1776), SITE(125788)));
}
// back3 111873
Value w14191(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84794 = c[0]; Value out10_84795 = c[1]; Value H6_84796 = c[2]; Value solid3_84797 = c[3]; 
Value c2_84798 = get(i_84794, NM(1728), SITE(126153)); Value V3_84799 = Value(array()); Value S37_84800 = Value(array()); Value sg_84801 = get(i_84794, NM(84), SITE(126154)); double lat2_84802 = (num(sg_84801) * (num(get(i_84794, NM(108), SITE(126155))) - 30.0)); Value hs_84803 = construct(global(NM(396), SITE(126156)), nullptr, uint32_t(0)); Value rise_84804 = Value(function(w14192, "rise", 1, {hs_84803, out10_84795, Value(lat2_84802), sg_84801, i_84794, self}, 2)); Value r0_84805 = ({ const Value t190196[] = {get(i_84794, NM(83), SITE(126157))}; call(rise_84804, undefined, t190196, uint32_t(1)); }); Value r12_84806 = ({ const Value t190197[] = {({ Value t190198 = get(i_84794, NM(83), SITE(126158)); add(t190198, get(i_84794, NM(770), SITE(126159))); })}; call(rise_84804, undefined, t190197, uint32_t(1)); }); bool level2_84807 = ((std::fabs((num(r12_84806) - num(r0_84805))) < 0.8) && (std::fabs((num(({ const Value t190199[] = {({ Value t190200 = get(i_84794, NM(83), SITE(126160)); add(t190200, Value((num(get(i_84794, NM(770), SITE(126161))) / 2.0))); })}; call(rise_84804, undefined, t190199, uint32_t(1)); })) - num(r0_84805))) < 0.8)); double n3_84808 = (level2_84807 ? std::ceil((num(get(i_84794, NM(770), SITE(126162))) / 50.0)) : std::ceil((num(get(i_84794, NM(770), SITE(126163))) / 10.0))); Value up6_84809 = (level2_84807 ? Value(function(w14193, "", 0, {r0_84805}, 2)) : rise_84804); double Y02_84810 = (num(H6_84796) - num(get(out10_84795, NM(8), SITE(126164)))); Value u_84811 = Value(function(w14194, "u", 1, {c2_84798}, 2)); Value at14_84812 = Value(function(w14195, "at14", 2, {out10_84795, Value(Y02_84810), up6_84809, self}, 2));
if (!truthy(solid3_84797)) {
{
{ double j_84832 = 0.0;
for (; (j_84832 < n3_84808); (j_84832 = (j_84832 + 1.0))) {
{
double ma_84833 = ({ double t190203 = ((-num(get(i_84794, NM(770), SITE(126165)))) / 2.0); (t190203 + (({ Value t190202 = get(i_84794, NM(770), SITE(126166)); (num(t190202) * j_84832); }) / n3_84808)); }); double mb_84834 = ({ double t190205 = ((-num(get(i_84794, NM(770), SITE(126167)))) / 2.0); (t190205 + (({ Value t190204 = get(i_84794, NM(770), SITE(126168)); (num(t190204) * (j_84832 + 1.0)); }) / n3_84808)); });
(void)({ Value t190212 = ({ const Value t190206[] = {({ Value t190208 = get(i_84794, NM(83), SITE(126169)); add(t190208, Value((({ Value t190207 = get(i_84794, NM(770), SITE(126170)); (num(t190207) * j_84832); }) / n3_84808))); }), Value(lat2_84802)}; call(at14_84812, undefined, t190206, uint32_t(2)); }); Value t190213 = ({ const Value t190209[] = {({ Value t190211 = get(i_84794, NM(83), SITE(126171)); add(t190211, Value((({ Value t190210 = get(i_84794, NM(770), SITE(126172)); (num(t190210) * (j_84832 + 1.0)); }) / n3_84808))); }), Value(lat2_84802)}; call(at14_84812, undefined, t190209, uint32_t(2)); }); Value t190214 = get(c2_84798, NM(224), SITE(126173)); Value t190215 = get(c2_84798, NM(225), SITE(126174)); double t190216 = f14194(Value((less(sg_84801, Value(0.0), 0) ? ma_84833 : (-ma_84833))), c2_84798); f14196(V3_84799, t190212, t190213, t190214, t190215, t190216, f14194(Value((less(sg_84801, Value(0.0), 0) ? mb_84834 : (-mb_84834))), c2_84798), c2_84798); });
}
} }
for (Walk t190217(({ const Value t190219 = get(c2_84798, NM(341), SITE(126175)); truthy(t190219) ? t190219 : Value(array()); })); t190217.next();) { const Value t190218 = listOf(t190217.now()); Value m3_84835 = element(t190218, 0.0); Value h4_84836 = element(t190218, 1.0); Value s2_84837 = element(t190218, 3.0);
{
if ((((num(s2_84837) * (-num(sg_84801))) < 0.0) || less(h4_84836, Value(5.0), 0))) {
continue;
}
double X_84838 = ({ Value t190221 = ({ Value t190220 = get(i_84794, NM(83), SITE(126176)); add(t190220, Value((num(get(i_84794, NM(770), SITE(126177))) / 2.0))); }); (num(t190221) - (num(sg_84801) * num(m3_84835))); }); double deep4_84839 = Jmin(24.0, (6.0 + (num(h4_84836) * 0.4)));
if ((less(Value(X_84838), get(i_84794, NM(83), SITE(126178)), 0) || less(Value(X_84838), ({ Value t190222 = get(i_84794, NM(83), SITE(126179)); add(t190222, get(i_84794, NM(770), SITE(126180))); }), 1))) {
continue;
}
(void)({ Value t190226 = ({ const Value t190223[] = {Value(X_84838), Value(lat2_84802)}; call(at14_84812, undefined, t190223, uint32_t(2)); }); Value t190227 = ({ const Value t190224[] = {Value(X_84838), Value((lat2_84802 + (num(sg_84801) * deep4_84839)))}; call(at14_84812, undefined, t190224, uint32_t(2)); }); double t190228 = Jmax(num(get(c2_84798, NM(224), SITE(126181))), (-3.0)); double t190229 = ({ Value t190225 = get(c2_84798, NM(225), SITE(126182)); Jmin(num(t190225), num(add(h4_84836, Value(0.4)))); }); double t190230 = f14194(add(m3_84835, Value((num(s2_84837) * 0.3))), c2_84798); f14196(S37_84800, t190226, t190227, Value(t190228), Value(t190229), t190230, f14194(add(m3_84835, Value(((num(s2_84837) * deep4_84839) * 0.7))), c2_84798), c2_84798); });
}
}
(void)({ const Value t190234 = ({ const Value t190231 = get(self, NM(312), SITE(126183)); ({ const Value t190232[] = {TX(2420), ({ const Value t190233[] = {V3_84799}; construct(global(NM(510), SITE(126184)), t190233, uint32_t(1)); })}; invoke(t190231, NM(1732), SITE(126185), t190232, uint32_t(2)); }); }); set(i_84794, NM(235), t190234, SITE(126186)); t190234; });
if (truthy(lengthOf(S37_84800, SITE(126187)))) {
(void)({ const Value t190238 = ({ const Value t190235 = get(self, NM(312), SITE(126188)); ({ const Value t190236[] = {TX(2420), ({ const Value t190237[] = {S37_84800}; construct(global(NM(510), SITE(126189)), t190237, uint32_t(1)); })}; invoke(t190235, NM(1732), SITE(126190), t190236, uint32_t(2)); }); }); set(i_84794, NM(253), t190238, SITE(126191)); t190238; });
}
(void)({ const bool t190239 = true; set(i_84794, NM(3203), Value(t190239), SITE(126192)); t190239; });
}
}
if ((less(get(i_84794, NM(108), SITE(126193)), Value(260.0), 0) && !truthy(solid3_84797))) {
(void)({ const Value t190240 = self; ({ const Value t190241[] = {i_84794, Value(function(w14197, "", 2, {at14_84812, i_84794, sg_84801, Value(lat2_84802)}, 2)), Value((num(get(i_84794, NM(770), SITE(126194))) / 2.0)), listed({Value(0.0), Value(0.0)}), Value(14.0), u_84811}; invoke(t190240, NM(3204), SITE(126195), t190241, uint32_t(6)); }); });
}
return undefined;
}
// function 112106
Value w14223(const Call& c) { (void)c;   const Value g_85048 = c.fn->held_()[0];  Value K_85051 = c[0]; 
return ({ const Value t190699 = K_85051; ({ const Value t190700[] = {g_85048}; invoke(t190699, NM(936), SITE(126640), t190700, uint32_t(1)); }); });
}
// r 112504
double f14253(double k_85211, Value e_85203) { 
double x_85212 = (std::sin(((num(get(e_85203, NM(115), SITE(127255))) * 12.9898) + (k_85211 * 78.233))) * 43758.5453);
return (x_85212 - std::floor(x_85212));
}
// mix10 112531
Value w14256(const Call& c) { (void)c;     Value a2_85219 = c[0]; Value b_85220 = c[1]; Value t_85221 = c[2]; 
return add(a2_85219, Value(((num(b_85220) - num(a2_85219)) * num(t_85221))));
}
// ov 113888
Value w14311(const Call& c) { Globals& G = *now_; (void)c;     Value x_85425 = c[0]; Value y_85426 = c[1]; Value a2_85427 = c[2]; Value t191611 = c[3]; if (t191611.undef()) t191611 = a2_85427; Value b_85428 = t191611; 
return glue({TX(1643), ({ const Value t191612[] = {Value((num(x_85425) - num(a2_85427)))}; call(G.N4_3622, undefined, t191612, uint32_t(1)); }), TX(1), ({ const Value t191613[] = {y_85426}; call(G.N4_3622, undefined, t191613, uint32_t(1)); }), TX(8822), ({ const Value t191614[] = {a2_85427}; call(G.N4_3622, undefined, t191614, uint32_t(1)); }), TX(1), ({ const Value t191615[] = {b_85428}; call(G.N4_3622, undefined, t191615, uint32_t(1)); }), TX(2595), ({ const Value t191616[] = {Value((2.0 * num(a2_85427)))}; call(G.N4_3622, undefined, t191616, uint32_t(1)); }), TX(8823), ({ const Value t191617[] = {a2_85427}; call(G.N4_3622, undefined, t191617, uint32_t(1)); }), TX(1), ({ const Value t191618[] = {b_85428}; call(G.N4_3622, undefined, t191618, uint32_t(1)); }), TX(2595), ({ const Value t191619[] = {Value(((-2.0) * num(a2_85427)))}; call(G.N4_3622, undefined, t191619, uint32_t(1)); }), TX(8824)});
}
// back 116240
Value w14494(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85877 = c[0]; 
(void)({ const Value t194015 = P14_85877; ({ const Value t194016[] = {({ const Value t194017[] = {Value((-114.0)), Value(142.0), Value(114.0), Value(386.0)}; call(G.bx_3625, undefined, t194017, uint32_t(4)); }), Value(1.0), TX(1424), Value(0.6)}; invoke(t194015, NM(183), SITE(128135), t194016, uint32_t(4)); }); });
{ double y_85878 = 158.0;
for (; (y_85878 < 372.0); (void)(y_85878 = (y_85878 + 34.0))) {
(void)({ const Value t194019 = P14_85877; ({ const Value t194020[] = {({ const Value t194021[] = {Value(9.0), Value(y_85878), Value(107.0), Value((y_85878 + 18.0)), Value(2.0)}; call(G.bx_3625, undefined, t194021, uint32_t(5)); }), TX(1424), Value(0.16)}; invoke(t194019, NM(96), SITE(128136), t194020, uint32_t(3)); }); });
(void)({ const Value t194022 = P14_85877; ({ const Value t194023[] = {glue({TX(8971), Value((y_85878 + 18.0)), TX(2544), Value((y_85878 + 18.0))}), Value(0.8), TX(1355), Value(0.5)}; invoke(t194022, NM(1804), SITE(128137), t194023, uint32_t(4)); }); });
} }
(void)f4586(P14_85877, 113.0, 143.0, 385.0, made(SHAPE(2057), {listed({Value(24.0), Value(80.0)}), Value(5.0), Value(44.0)}));
for (Walk t194024(listed({Value(135.0), Value(383.0)})); t194024.next();) { Value y_85879 = t194024.now();
{
(void)({ const Value t194025 = P14_85877; ({ const Value t194026[] = {({ const Value t194027[] = {Value(110.0), y_85879, Value(122.0), add(y_85879, Value(12.0)), Value(1.0)}; call(G.bx_3625, undefined, t194027, uint32_t(5)); }), TX(1416)}; invoke(t194025, NM(96), SITE(128138), t194026, uint32_t(2)); }); });
(void)({ const Value t194028 = P14_85877; ({ const Value t194029[] = {({ const Value t194030[] = {Value(116.0), add(y_85879, Value(6.0)), Value(2.6), Value(3.4)}; call(G.ov_3626, undefined, t194030, uint32_t(4)); }), TX(1424)}; invoke(t194028, NM(96), SITE(128139), t194029, uint32_t(2)); }); });
}
}
(void)({ const Value t194031 = P14_85877; ({ const Value t194032[] = {({ const Value t194033[] = {Value(14.0), Value(334.0), Value(62.0), Value(339.0), Value(0.5)}; call(G.bx_3625, undefined, t194033, uint32_t(5)); }), TX(1575), Value(0.5)}; invoke(t194031, NM(181), SITE(128140), t194032, uint32_t(3)); }); });
(void)({ const Value t194034 = P14_85877; ({ const Value t194035[] = {({ const Value t194036[] = {Value(14.0), Value(326.0), Value(50.0), Value(330.0), Value(0.5)}; call(G.bx_3625, undefined, t194036, uint32_t(5)); }), TX(1575), Value(0.4)}; invoke(t194034, NM(181), SITE(128141), t194035, uint32_t(3)); }); });
(void)f4587(P14_85877, 132.0, undefined);
(void)({ const Value t194037[] = {P14_85877, Value(146.0), Value(84.0), Value(40.0)}; call(G.sheets_3702, undefined, t194037, uint32_t(4)); });
return undefined;
}
// back 117288
Value w14574(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86077 = c[0]; 
(void)f4608(P14_86077);
(void)({ const Value t195011[] = {P14_86077, ({ const Value t195012[] = {listed({Value((-62.0)), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(258.0), Value(7.0)}), listed({Value((-62.0)), Value(258.0), Value(7.0)})}; call(G.pp_3624, undefined, t195012, uint32_t(4)); }), Value(164.0), Value(258.0), Value(2.6)}; call(G.one6_3668, undefined, t195011, uint32_t(5)); });
(void)({ const Value t195013[] = {P14_86077, ({ const Value t195014[] = {Value((-62.0)), Value(164.0), Value(62.0), Value(258.0)}; call(G.bx_3625, undefined, t195014, uint32_t(4)); }), Value(function(w14575, "", 0, {P14_86077}, 2))}; call(G.inside9_3632, undefined, t195013, uint32_t(3)); });
(void)({ const Value t195015 = P14_86077; ({ const Value t195016[] = {TX(9029), Value(2.2), TX(1424), Value(1.0)}; invoke(t195015, NM(183), SITE(128446), t195016, uint32_t(4)); }); });
(void)({ const Value t195017 = P14_86077; ({ const Value t195018[] = {({ const Value t195019[] = {Value((-58.0)), Value(116.0), Value(58.0), Value(158.0), Value(3.0)}; call(G.bx_3625, undefined, t195019, uint32_t(5)); }), TX(2510)}; invoke(t195017, NM(181), SITE(128447), t195018, uint32_t(2)); }); });
(void)({ const Value t195020 = P14_86077; ({ const Value t195021[] = {({ const Value t195022[] = {Value(30.0), Value(262.0), Value(44.0), Value(270.0), Value(2.0)}; call(G.bx_3625, undefined, t195022, uint32_t(5)); }), TX(1424)}; invoke(t195020, NM(96), SITE(128448), t195021, uint32_t(2)); }); });
(void)({ const Value t195023 = P14_86077; ({ const Value t195024[] = {({ const Value t195025[] = {Value(31.4), Value(263.4), Value(42.6), Value(268.6), Value(1.4)}; call(G.bx_3625, undefined, t195025, uint32_t(5)); }), TX(1596), Value(0.8)}; invoke(t195023, NM(96), SITE(128449), t195024, uint32_t(3)); }); });
Value F6_86078 = ({ const Value t195026[] = {Value((-40.0)), Value(66.0), Value(40.0), Value(118.0), Value(3.0)}; call(G.bx_3625, undefined, t195026, uint32_t(5)); });
(void)({ const Value t195027 = P14_86077; ({ const Value t195028[] = {F6_86078, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t195027, NM(181), SITE(128450), t195028, uint32_t(2)); }); });
(void)({ const Value t195029 = P14_86077; ({ const Value t195030[] = {F6_86078, Value(66.0), Value(118.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t195029, NM(236), SITE(128451), t195030, uint32_t(4)); }); });
for (Walk t195031(listed({Value(34.0)})); t195031.next();) { Value x_86079 = t195031.now();
{
(void)({ const Value t195032 = P14_86077; ({ const Value t195033[] = {glue({TX(1643), x_86079, TX(9030), add(x_86079, Value(10.0)), TX(9031)}), Value(5.0), TX(2531), Value(1.0)}; invoke(t195032, NM(1804), SITE(128452), t195033, uint32_t(4)); }); });
(void)({ const Value t195034 = P14_86077; ({ const Value t195035[] = {glue({TX(1643), add(x_86079, Value(1.6)), TX(9030), add(x_86079, Value(11.6)), TX(9031)}), Value(1.2), TX(1424), Value(0.5)}; invoke(t195034, NM(1804), SITE(128453), t195035, uint32_t(4)); }); });
(void)({ const Value t195036 = P14_86077; ({ const Value t195037[] = {({ const Value t195038[] = {add(x_86079, Value(10.0)), Value(54.0), Value(5.0)}; call(G.ov_3626, undefined, t195038, uint32_t(3)); }), TX(2510)}; invoke(t195036, NM(96), SITE(128454), t195037, uint32_t(2)); }); });
}
}
(void)({ const Value t195039 = P14_86077; ({ const Value t195040[] = {({ const Value t195041[] = {Value(0.0), Value(84.0), Value(7.0)}; call(G.ov_3626, undefined, t195041, uint32_t(3)); }), TX(2531)}; invoke(t195039, NM(181), SITE(128455), t195040, uint32_t(2)); }); });
(void)({ const Value t195042 = P14_86077; ({ const Value t195043[] = {({ const Value t195044[] = {Value(0.0), Value(84.0), Value(3.4)}; call(G.ov_3626, undefined, t195044, uint32_t(3)); }), TX(1424)}; invoke(t195042, NM(181), SITE(128456), t195043, uint32_t(2)); }); });
(void)({ const Value t195045 = P14_86077; ({ const Value t195046[] = {TX(9032), Value(5.0), TX(2531), Value(1.0)}; invoke(t195045, NM(183), SITE(128457), t195046, uint32_t(4)); }); });
(void)({ const Value t195047 = P14_86077; ({ const Value t195048[] = {TX(9033), Value(1.2), TX(1424), Value(0.5)}; invoke(t195047, NM(183), SITE(128458), t195048, uint32_t(4)); }); });
(void)({ const Value t195049 = P14_86077; ({ const Value t195050[] = {({ const Value t195051[] = {Value(0.0), Value(102.0), Value(4.0)}; call(G.ov_3626, undefined, t195051, uint32_t(3)); }), TX(2510)}; invoke(t195049, NM(181), SITE(128459), t195050, uint32_t(2)); }); });
(void)({ const Value t195052 = P14_86077; ({ const Value t195053[] = {({ const Value t195054[] = {Value((-10.0)), Value(50.0), Value(10.0), Value(58.0), Value(1.0)}; call(G.bx_3625, undefined, t195054, uint32_t(5)); }), TX(2531)}; invoke(t195052, NM(181), SITE(128460), t195053, uint32_t(2)); }); });
(void)({ const Value t195055 = P14_86077; ({ const Value t195056[] = {Value(0.0), Value(138.0), Value(30.0), Value(18.0)}; invoke(t195055, NM(573), SITE(128461), t195056, uint32_t(4)); }); });
(void)({ const Value t195057 = P14_86077; ({ const Value t195058[] = {({ const Value t195059[] = {Value(74.0), Value(156.0), Value(98.0), Value(165.0), Value(1.4)}; call(G.bx_3625, undefined, t195059, uint32_t(5)); }), TX(1424)}; invoke(t195057, NM(96), SITE(128462), t195058, uint32_t(2)); }); });
(void)({ const Value t195060 = P14_86077; ({ const Value t195061[] = {TX(46), ({ const Value t195062[] = {Value(75.4), Value(157.4), Value(86.0), Value(163.6), Value(1.0)}; call(G.bx_3625, undefined, t195062, uint32_t(5)); })}; invoke(t195060, NM(257), SITE(128463), t195061, uint32_t(2)); }); });
(void)({ const Value t195063 = P14_86077; ({ const Value t195064[] = {TX(1857), ({ const Value t195065[] = {Value(86.6), Value(157.4), Value(96.6), Value(163.6), Value(1.0)}; call(G.bx_3625, undefined, t195065, uint32_t(5)); })}; invoke(t195063, NM(257), SITE(128464), t195064, uint32_t(2)); }); });
(void)({ const Value t195066[] = {P14_86077, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(true), Value(14.0)}; call(G.bigear_3670, undefined, t195066, uint32_t(7)); });
return undefined;
}
// function 118919
Value w14700(const Call& c) { Globals& G = *now_; (void)c;   const Value t_86392 = c.fn->held_()[0];   
Value p_86393 = ({ const Value t196964[] = {t_86392}; call(G.pts2_3753, undefined, t196964, uint32_t(1)); }); Value q2_86394 = ({ const Value t196968 = ({ const Value t196967 = ({ const Value t196965 = p_86393; ({ const Value t196966[] = {Value(function(w14701, "", 1, {}, 2))}; invoke(t196965, NM(52), SITE(129081), t196966, uint32_t(1)); }); }); invoke(t196967, NM(201), SITE(129082), nullptr, uint32_t(0)); }); ({ const Value t196969[] = {Value(function(w14702, "", 1, {}, 2))}; invoke(t196968, NM(16), SITE(129083), t196969, uint32_t(1)); }); });
return f4619(({ Arr* t196970 = array(2); spread(t196970, p_86393); spread(t196970, q2_86394); Value{t196970}; }), Value(true));
}
// draw 119271
Value w14718(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86485 = c[0]; 
Value R3_86486 = ({ const Value t197704[] = {TX(9333)}; call(G.m_3755, undefined, t197704, uint32_t(1)); });
(void)({ const Value t197705 = P14_86485; ({ const Value t197706[] = {R3_86486, Value(3.3), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t197705, NM(183), SITE(129333), t197706, uint32_t(4)); }); });
(void)({ const Value t197707 = P14_86485; ({ const Value t197708[] = {R3_86486, Value(0.5), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t197707, NM(183), SITE(129334), t197708, uint32_t(4)); }); });
(void)({ const Value t197709 = P14_86485; ({ const Value t197710[] = {({ const Value t197711[] = {TX(9334)}; call(G.s_3754, undefined, t197711, uint32_t(1)); }), Value(3.5), TX(2510), Value(1.0)}; invoke(t197709, NM(183), SITE(129335), t197710, uint32_t(4)); }); });
(void)({ const Value t197712 = P14_86485; ({ const Value t197713[] = {({ const Value t197714[] = {TX(9335)}; call(G.s_3754, undefined, t197714, uint32_t(1)); }), TX(1424)}; invoke(t197712, NM(181), SITE(129336), t197713, uint32_t(2)); }); });
{ double i_86488 = (-2.0);
for (; (i_86488 < 3.0); (i_86488 = (i_86488 + 1.0))) {
(void)({ const Value t197716 = P14_86485; ({ const Value t197717[] = {({ const Value t197718[] = {Value((i_86488 * 2.6)), Value((20.6 - (std::fabs(i_86488) * 0.2))), Value(0.5)}; call(G.ring3_3757, undefined, t197718, uint32_t(3)); }), TX(45), Value(0.9)}; invoke(t197716, NM(181), SITE(129337), t197717, uint32_t(3)); }); });
} }
(void)({ const Value t197719 = P14_86485; ({ const Value t197720[] = {({ const Value t197721[] = {TX(9336)}; call(G.s_3754, undefined, t197721, uint32_t(1)); }), TX(2510)}; invoke(t197719, NM(96), SITE(129338), t197720, uint32_t(2)); }); });
(void)({ const Value t197722 = P14_86485; ({ const Value t197723[] = {({ const Value t197724[] = {TX(9337)}; call(G.s_3754, undefined, t197724, uint32_t(1)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t197722, NM(181), SITE(129339), t197723, uint32_t(2)); }); });
(void)({ const Value t197725 = P14_86485; ({ const Value t197726[] = {TX(9338), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.7)}; invoke(t197725, NM(183), SITE(129340), t197726, uint32_t(4)); }); });
Value H6_86487 = ({ const Value t197727[] = {TX(9339)}; call(G.m_3755, undefined, t197727, uint32_t(1)); });
(void)({ const Value t197728 = P14_86485; ({ const Value t197729[] = {H6_86487, listed({Value(36.0), Value(37.0), Value(39.0)})}; invoke(t197728, NM(181), SITE(129341), t197729, uint32_t(2)); }); });
(void)({ const Value t197730 = P14_86485; ({ const Value t197731[] = {H6_86487, Value((-9.0)), Value(8.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.4)})})}; invoke(t197730, NM(236), SITE(129342), t197731, uint32_t(4)); }); });
(void)({ const Value t197732 = P14_86485; ({ const Value t197733[] = {H6_86487, Value(0.35), TX(1424), Value(0.8)}; invoke(t197732, NM(183), SITE(129343), t197733, uint32_t(4)); }); });
(void)({ const Value t197734 = P14_86485; ({ const Value t197735[] = {({ const Value t197736[] = {Value(0.0), Value(0.2), Value(3.9)}; call(G.ring3_3757, undefined, t197736, uint32_t(3)); }), TX(1424)}; invoke(t197734, NM(181), SITE(129344), t197735, uint32_t(2)); }); });
(void)({ const Value t197737 = P14_86485; ({ const Value t197738[] = {({ const Value t197739[] = {Value(0.0), Value(0.2), Value(3.4)}; call(G.ring3_3757, undefined, t197739, uint32_t(3)); }), listed({Value(206.0), Value(170.0), Value(44.0)}), Value(0.9)}; invoke(t197737, NM(181), SITE(129345), t197738, uint32_t(3)); }); });
(void)({ const Value t197740 = P14_86485; ({ const Value t197741[] = {({ const Value t197742[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring3_3757, undefined, t197742, uint32_t(3)); }), TX(45)}; invoke(t197740, NM(181), SITE(129346), t197741, uint32_t(2)); }); });
(void)({ const Value t197743 = P14_86485; ({ const Value t197744[] = {({ const Value t197745[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring3_3757, undefined, t197745, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t197743, NM(183), SITE(129347), t197744, uint32_t(4)); }); });
(void)({ const Value t197746 = P14_86485; ({ const Value t197747[] = {({ const Value t197748[] = {Value(9.4), Value((-6.6)), Value(2.0)}; call(G.ring3_3757, undefined, t197748, uint32_t(3)); }), TX(1424)}; invoke(t197746, NM(181), SITE(129348), t197747, uint32_t(2)); }); });
(void)({ const Value t197749 = P14_86485; ({ const Value t197750[] = {({ const Value t197751[] = {TX(9340)}; call(G.s_3754, undefined, t197751, uint32_t(1)); }), TX(45)}; invoke(t197749, NM(181), SITE(129349), t197750, uint32_t(2)); }); });
(void)({ const Value t197752 = P14_86485; ({ const Value t197753[] = {({ const Value t197754[] = {Value(13.0), Value(2.8), Value(4.0), Value(2.2), Value(0.5)}; call(G.box5_3758, undefined, t197754, uint32_t(5)); }), TX(1424)}; invoke(t197752, NM(96), SITE(129350), t197753, uint32_t(2)); }); });
(void)({ const Value t197755 = P14_86485; ({ const Value t197756[] = {({ const Value t197757[] = {Value((-11.4)), Value((-5.4)), Value(1.1)}; call(G.ring3_3757, undefined, t197757, uint32_t(3)); }), TX(2532)}; invoke(t197755, NM(181), SITE(129351), t197756, uint32_t(2)); }); });
return undefined;
}
// function 121113
Value w14784(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86979 = c[0]; 
return ({ const Value t201472[] = {({ const Value t201473[] = {s2_86979}; call(G.list2_3776, undefined, t201473, uint32_t(1)); }), Value(false)}; call(G.curve2_3777, undefined, t201472, uint32_t(2)); });
}
// t 121122
Value f14789(Value m3_87005, Value n3_87006, Value o_87007, Value c2_87008, Value q2_86995, Value p_86994, double l_86999) { 
return (truthy(c2_87008) ? listed({Value(({ Value t201494 = element(q2_86995, 0.0); (num(t201494) - num(element(p_86994, 0.0))); })), Value(({ Value t201495 = element(q2_86995, 1.0); (num(t201495) - num(element(p_86994, 1.0))); }))}) : listed({Value((({ double t201498 = ({ Value t201496 = element(o_87007, 0.0); (num(t201496) - num(element(m3_87005, 0.0))); }); (t201498 / ({ double t201497 = f14788(m3_87005, n3_87006); (t201497 + f14788(n3_87006, o_87007)); })); }) * l_86999)), Value((({ double t201501 = ({ Value t201499 = element(o_87007, 1.0); (num(t201499) - num(element(m3_87005, 1.0))); }); (t201501 / ({ double t201500 = f14788(m3_87005, n3_87006); (t201500 + f14788(n3_87006, o_87007)); })); }) * l_86999))}));
}
// seg 125038
Value w14953(const Call& c) { (void)c;     Value p_87895 = c[0]; 
Value s2_87896 = TX(2);
{ double i_87897 = 0.0;
for (; ({ double t208856 = (i_87897 + 1.0); less(Value(t208856), lengthOf(p_87895, SITE(133279)), 0); }); (i_87897 = (i_87897 + 1.0))) {
{
Value b_87898 = element(p_87895, i_87897); Value c2_87899 = element(p_87895, (i_87897 + 1.0)); Value a2_87900 = (truthy(element(b_87898, 2.0)) ? null : element(p_87895, (i_87897 - 1.0))); Value d_87901 = (truthy(element(c2_87899, 2.0)) ? null : element(p_87895, (i_87897 + 2.0))); double L3_87902 = ({ double t208859 = ({ Value t208857 = element(c2_87899, 0.0); (num(t208857) - num(element(b_87898, 0.0))); }); Jhypot(t208859, ({ Value t208858 = element(c2_87899, 1.0); (num(t208858) - num(element(b_87898, 1.0))); })); }); Value u_87904 = f14954(a2_87900, b_87898, c2_87899, L3_87902); Value v_87905 = f14954(b_87898, c2_87899, d_87901, L3_87902);
(void)(s2_87896 = ({ Value t208868 = s2_87896; add(t208868, glue({TX(932), ({ const Value t208866 = ({ const Value t208864 = listed({({ Value t208860 = element(b_87898, 0.0); add(t208860, element(u_87904, 0.0)); }), ({ Value t208861 = element(b_87898, 1.0); add(t208861, element(u_87904, 1.0)); }), Value(({ Value t208862 = element(c2_87899, 0.0); (num(t208862) - num(element(v_87905, 0.0))); })), Value(({ Value t208863 = element(c2_87899, 1.0); (num(t208863) - num(element(v_87905, 1.0))); })), element(c2_87899, 0.0), element(c2_87899, 1.0)}); ({ const Value t208865[] = {Value(function(w14955, "", 1, {}, 2))}; invoke(t208864, NM(16), SITE(133280), t208865, uint32_t(1)); }); }); ({ const Value t208867[] = {TX(1)}; invoke(t208866, NM(17), SITE(133281), t208867, uint32_t(1)); }); })})); }));
}
} }
return s2_87896;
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
// bonnet 128152
Value w15084(const Call& c) { (void)c;     Value P14_88754 = c[0]; 
(void)({ const Value t214249 = P14_88754; ({ const Value t214250[] = {TX(12024), TX(1424)}; invoke(t214249, NM(181), SITE(135379), t214250, uint32_t(2)); }); });
Value N8_88755 = TX(12573);
(void)({ const Value t214251 = P14_88754; ({ const Value t214252[] = {N8_88755, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.5), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t214251, NM(236), SITE(135380), t214252, uint32_t(4)); }); });
(void)({ const Value t214253 = P14_88754; ({ const Value t214254[] = {TX(12574), Value(0.4), TX(2505), Value(0.55)}; invoke(t214253, NM(183), SITE(135381), t214254, uint32_t(4)); }); });
(void)({ const Value t214255 = P14_88754; ({ const Value t214256[] = {TX(12575), Value((-23.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1424), Value(0.9)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t214255, NM(236), SITE(135382), t214256, uint32_t(4)); }); });
(void)({ const Value t214257 = P14_88754; ({ const Value t214258[] = {TX(12576), TX(1424)}; invoke(t214257, NM(181), SITE(135383), t214258, uint32_t(2)); }); });
(void)({ const Value t214259 = P14_88754; ({ const Value t214260[] = {TX(12577), Value(1.6), TX(1424), Value(1.0)}; invoke(t214259, NM(183), SITE(135384), t214260, uint32_t(4)); }); });
(void)({ const Value t214261 = P14_88754; ({ const Value t214262[] = {TX(12578), Value(0.4), TX(2532), Value(0.6)}; invoke(t214261, NM(183), SITE(135385), t214262, uint32_t(4)); }); });
return undefined;
}
// draw 130815
Value w15231(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89633 = c[0]; Value L3_89634 = c[1]; Value X_89635 = c[2]; 
const Value t219250 = listOf(({ const Value t219249[] = {P14_89633, L3_89634, X_89635, made(SHAPE(2086), {Value(0.86), Value(0.9), Value(7.0), Value(12.0), Value(6.0)})}; call(G.gap2_3953, undefined, t219249, uint32_t(4)); })); Value x_89636 = element(t219250, 0.0); Value y_89637 = element(t219250, 1.0);
(void)({ const Value t219251[] = {P14_89633, ({ const Value t219252[] = {Value((num(x_89636) * 0.66)), Value(0.0), Value((num(x_89636) * 0.7)), Value((num(y_89637) - 3.0)), Value(3.0)}; call(G.between4_3964, undefined, t219252, uint32_t(5)); }), Value(0.0), y_89637, Value(0.08)}; call(G.raise_3956, undefined, t219251, uint32_t(5)); });
(void)({ const Value t219253[] = {P14_89633, ({ const Value t219254[] = {Value((num(x_89636) * 0.66)), Value(0.0), Value((num(x_89636) * 0.7)), Value((num(y_89637) - 3.0)), Value(3.0)}; call(G.two5_3962, undefined, t219254, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3955, undefined, t219253, uint32_t(4)); });
(void)({ const Value t219255[] = {P14_89633, Value((num(({ const Value t219256[] = {Value(4.0)}; call(X_89635, undefined, t219256, uint32_t(1)); })) * 0.86)), Value((num(({ const Value t219257[] = {Value((num(L3_89634) - 30.0))}; call(X_89635, undefined, t219257, uint32_t(1)); })) * 0.84)), Value(0.0), add(L3_89634, Value(20.0)), Value(7.0), Value(24.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3951, undefined, t219255, uint32_t(8)); });
(void)({ const Value t219258[] = {P14_89633, listed({listed({Value(25.4), Value((num(L3_89634) * 0.34))}), listed({Value(36.6), Value((num(L3_89634) * 0.34))}), listed({Value(33.4), Value((num(L3_89634) * 0.385))}), listed({Value(31.6), Value((num(L3_89634) * 0.46))}), listed({Value(30.4), Value((num(L3_89634) * 0.46))}), listed({Value(28.6), Value((num(L3_89634) * 0.385))})}), made(SHAPE(2109), {Value(0.75), Value(1.4)})}; call(G.hole3_3957, undefined, t219258, uint32_t(3)); });
Value q2_89638 = ({ const Value t219259[] = {Value((num(L3_89634) - 36.0))}; call(X_89635, undefined, t219259, uint32_t(1)); });
(void)({ const Value t219260[] = {P14_89633, Value((num(q2_89638) * 0.66)), Value((num(q2_89638) * 0.94)), Value((num(L3_89634) - 64.0)), Value((num(L3_89634) - 38.0))}; call(G.lid4_3960, undefined, t219260, uint32_t(5)); });
return undefined;
}
// draw 130874
Value w15239(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89683 = c[0]; Value L3_89684 = c[1]; Value X_89685 = c[2]; 
const Value t219383 = listOf(({ const Value t219382[] = {P14_89683, L3_89684, X_89685, made(SHAPE(2086), {Value(0.82), Value(0.54), Value(14.0), Value(18.0), Value(7.0)})}; call(G.gap2_3953, undefined, t219382, uint32_t(4)); })); Value x_89686 = element(t219383, 0.0); Value y_89687 = element(t219383, 1.0);
(void)({ const Value t219384[] = {P14_89683, ({ const Value t219385[] = {Value((num(x_89686) * 0.66)), Value(0.0), Value((num(x_89686) * 0.34)), Value((num(y_89687) - 6.0)), Value(6.0)}; call(G.between4_3964, undefined, t219385, uint32_t(5)); }), Value(0.0), y_89687, Value(0.1)}; call(G.raise_3956, undefined, t219384, uint32_t(5)); });
(void)({ const Value t219386[] = {P14_89683, ({ const Value t219387[] = {Value((num(x_89686) * 0.66)), Value(0.0), Value((num(x_89686) * 0.34)), Value((num(y_89687) - 6.0)), Value(6.0)}; call(G.two5_3962, undefined, t219387, uint32_t(5)); }), Value(0.24), Value(2.0)}; call(G.fold_3955, undefined, t219386, uint32_t(4)); });
Value q2_89688 = ({ const Value t219388[] = {Value((num(L3_89684) - 26.0))}; call(X_89685, undefined, t219388, uint32_t(1)); });
(void)({ const Value t219389[] = {P14_89683, Value((num(({ const Value t219390[] = {Value(4.0)}; call(X_89685, undefined, t219390, uint32_t(1)); })) * 0.86)), Value((num(q2_89688) * 0.76)), Value(0.0), add(L3_89684, Value(20.0)), Value(2.4), Value(26.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3951, undefined, t219389, uint32_t(8)); });
(void)({ const Value t219391[] = {P14_89683, Value((num(q2_89688) * 0.54)), Value((num(q2_89688) * 0.88)), Value((num(L3_89684) - 36.0)), Value((num(L3_89684) - 15.0))}; call(G.lid4_3960, undefined, t219391, uint32_t(5)); });
return undefined;
}
// s2 131052
Value f15267(Value l_89785) { 
return ({ const Value t219546 = l_89785; !truthy(t219546) ? t219546 : listed({element(l_89785, 0.0), element(l_89785, 1.0), element(l_89785, 2.0)}); });
}
// function 131136
Value w15297(const Call& c) { (void)c;   const double r_89912 = num(c.fn->held_()[0]);  Value t_89916 = c[0]; 
return Value((num(t_89916) * r_89912));
}
// beat 131867
Value w15379(const Call& c) { (void)c;     Value q2_90164 = c[0]; 
return Value(({ double t220445 = (less(get(q2_90164, NM(1818), SITE(137921)), Value(260.0), 1) ? 1.0 : (less(get(q2_90164, NM(1818), SITE(137920)), Value(110.0), 1) ? 2.0 : (less(get(q2_90164, NM(1818), SITE(137919)), Value(45.0), 1) ? 3.0 : 6.0))); (t220445 * (truthy(get(q2_90164, NM(948), SITE(137922))) ? 2.0 : 1.0)); }));
}
// constructor 133138
Value w15485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t222202 = Value(array()); set(self, NM(183), t222202, SITE(139415)); t222202; });
(void)({ const Value t222203 = null; set(self, NM(846), t222203, SITE(139416)); t222203; });
(void)({ const double t222204 = 0.0; set(self, NM(544), Value(t222204), SITE(139417)); t222204; });
(void)({ const double t222205 = 0.0; set(self, NM(604), Value(t222205), SITE(139418)); t222205; });
(void)({ const Value t222206 = null; set(self, NM(167), t222206, SITE(139419)); t222206; });
(void)({ const double t222207 = 0.0; set(self, NM(112), Value(t222207), SITE(139420)); t222207; });
(void)({ const double t222208 = 0.0; set(self, NM(2718), Value(t222208), SITE(139421)); t222208; });
(void)({ const double t222209 = 0.0; set(self, NM(84), Value(t222209), SITE(139422)); t222209; });
(void)({ const double t222210 = 0.0; set(self, NM(2755), Value(t222210), SITE(139423)); t222210; });
(void)({ const double t222212 = ({ const double t222211 = 0.0; set(self, NM(3305), Value(t222211), SITE(139424)); t222211; }); set(self, NM(3306), Value(t222212), SITE(139425)); t222212; });
return self;
}
// at14 133639
double f15537(Value v_91270, Value R3_91262) { 
return (num(get(R3_91262, NM(77), SITE(140256))) - num(v_91270));
}
// trail 134041
Value w15571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91404 = c[0]; Value r_91405 = c[1]; Value c2_91406 = c[2]; Value a2_91407 = c[3]; Value d_91408 = c[4]; 
Value l_91409 = get(self, NM(3315), SITE(140450)); Value i_91410 = get(self, NM(3318), SITE(140451));
if ((({ Value t223420 = add(i_91410, Value(54.0)); less(t223420, lengthOf(l_91409, SITE(140452)), 1); }) || less(a2_91407, Value(0.01), 0))) {
return undefined;
}
Value e_91411 = get(self, NM(805), SITE(140453)); Value A3_91412 = listed({Value(({ Value t223421 = element(p_91404, 0.0); (num(t223421) - num(element(e_91411, 0.0))); })), Value(({ Value t223422 = element(p_91404, 1.0); (num(t223422) - num(element(e_91411, 1.0))); })), Value(({ Value t223423 = element(p_91404, 2.0); (num(t223423) - num(element(e_91411, 2.0))); }))}); double n3_91413 = ({ Value t223424 = element(d_91408, 0.0); Value t223425 = element(d_91408, 1.0); Jhypot({num(t223424), num(t223425), num(element(d_91408, 2.0))}); });
if (((n3_91413 < 0.3) || (({ double t223428 = ({ Value t223426 = element(A3_91412, 0.0); (num(t223426) * num(element(get(self, NM(1669), SITE(140454)), 0.0))); }); (t223428 + ({ Value t223427 = element(A3_91412, 2.0); (num(t223427) * num(element(get(self, NM(1669), SITE(140455)), 2.0))); })); }) < 0.5))) {
return undefined;
}
Value m3_91414 = listed({({ Value t223429 = element(A3_91412, 0.0); add(t223429, Value((num(element(d_91408, 0.0)) / 2.0))); }), ({ Value t223430 = element(A3_91412, 1.0); add(t223430, Value((num(element(d_91408, 1.0)) / 2.0))); }), ({ Value t223431 = element(A3_91412, 2.0); add(t223431, Value((num(element(d_91408, 2.0)) / 2.0))); })});
Value X_91415 = listed({Value(({ double t223434 = ({ Value t223432 = element(d_91408, 1.0); (num(t223432) * num(element(m3_91414, 2.0))); }); (t223434 - ({ Value t223433 = element(d_91408, 2.0); (num(t223433) * num(element(m3_91414, 1.0))); })); })), Value(({ double t223437 = ({ Value t223435 = element(d_91408, 2.0); (num(t223435) * num(element(m3_91414, 0.0))); }); (t223437 - ({ Value t223436 = element(d_91408, 0.0); (num(t223436) * num(element(m3_91414, 2.0))); })); })), Value(({ double t223440 = ({ Value t223438 = element(d_91408, 0.0); (num(t223438) * num(element(m3_91414, 1.0))); }); (t223440 - ({ Value t223439 = element(d_91408, 1.0); (num(t223439) * num(element(m3_91414, 0.0))); })); }))});
double q2_91416 = (num(r_91405) / Jmax(0.000001, ({ Value t223441 = element(X_91415, 0.0); Value t223442 = element(X_91415, 1.0); Jhypot({num(t223441), num(t223442), num(element(X_91415, 2.0))}); })));
(void)(X_91415 = ({ const Value t223443 = X_91415; ({ const Value t223444[] = {Value(function(w15572, "", 1, {Value(q2_91416)}, 2))}; invoke(t223443, NM(16), SITE(140456), t223444, uint32_t(1)); }); }));
Value j_91417 = i_91410;
for (Walk t223445(G.CORN2_4118); t223445.next();) { const Value t223446 = listOf(t223445.now()); Value u_91419 = element(t223446, 0.0); Value v_91420 = element(t223446, 1.0);
{
double t_91421 = (less(v_91420, Value(0.0), 1) ? 1.0 : 0.0);
{ double k_91422 = 0.0;
for (; (k_91422 < 3.0); (k_91422 = (k_91422 + 1.0))) {
(void)({ double t223453 = ({ const double t223451 = num(j_91417); j_91417 = Value((t223451 + 1.0)); t223451; }); ({ const Value t223452 = ({ Value t223450 = ({ Value t223449 = element(A3_91412, k_91422); add(t223449, Value((num(({ Value t223448 = X_91415; element(t223448, k_91422); })) * num(u_91419)))); }); add(t223450, Value((num(element(d_91408, k_91422)) * t_91421))); }); put(l_91409, Value(t223453), t223452); t223452; }); });
} }
(void)({ const Value t223455 = u_91419; put(l_91409, Value(({ const double t223454 = num(j_91417); j_91417 = Value((t223454 + 1.0)); t223454; })), t223455); t223455; });
(void)({ const double t223457 = 0.0; put(l_91409, Value(({ const double t223456 = num(j_91417); j_91417 = Value((t223456 + 1.0)); t223456; })), Value(t223457)); t223457; });
(void)({ double t223460 = ({ const double t223458 = num(j_91417); j_91417 = Value((t223458 + 1.0)); t223458; }); ({ const Value t223459 = element(c2_91406, 0.0); put(l_91409, Value(t223460), t223459); t223459; }); });
(void)({ double t223463 = ({ const double t223461 = num(j_91417); j_91417 = Value((t223461 + 1.0)); t223461; }); ({ const Value t223462 = element(c2_91406, 1.0); put(l_91409, Value(t223463), t223462); t223462; }); });
(void)({ double t223466 = ({ const double t223464 = num(j_91417); j_91417 = Value((t223464 + 1.0)); t223464; }); ({ const Value t223465 = element(c2_91406, 2.0); put(l_91409, Value(t223466), t223465); t223465; }); });
(void)({ const Value t223468 = (truthy(t_91421) ? Value(0.0) : a2_91407); put(l_91409, Value(({ const double t223467 = num(j_91417); j_91417 = Value((t223467 + 1.0)); t223467; })), t223468); t223468; });
}
}
(void)({ const Value t223469 = j_91417; set(self, NM(3318), t223469, SITE(140457)); t223469; });
return undefined;
}
// door 135815
Value w15743(const Call& c) { (void)c;     Value D9_92302 = c[0]; 
(void)({ const Value t226383 = D9_92302; ({ const Value t226384[] = {({ const Value t226385 = D9_92302; ({ const Value t226386[] = {Value(0.0), Value(60.0)}; invoke(t226385, NM(1169), SITE(142585), t226386, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.82)}), listed({Value(0.6), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t226383, NM(236), SITE(142586), t226384, uint32_t(2)); }); });
Value I2_92303 = TX(13590);
(void)({ const Value t226387 = D9_92302; ({ const Value t226388[] = {I2_92303, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t226387, NM(181), SITE(142587), t226388, uint32_t(2)); }); });
(void)({ const Value t226389 = D9_92302; ({ const Value t226390[] = {I2_92303, listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t226389, NM(236), SITE(142588), t226390, uint32_t(2)); }); });
(void)({ const Value t226391 = D9_92302; ({ const Value t226392[] = {I2_92303, Value(0.5), TX(1424), Value(0.8)}; invoke(t226391, NM(47), SITE(142589), t226392, uint32_t(4)); }); });
for (Walk t226393(listed({listed({Value(6.0), Value(8.0)}), listed({Value(20.0), Value(8.0)}), listed({Value(34.0), Value(8.0)}), listed({Value(48.0), Value(8.0)}), listed({Value(6.0), Value(22.0)}), listed({Value(6.0), Value(36.0)})})); t226393.next();) { const Value t226394 = listOf(t226393.now()); Value b_92304 = element(t226394, 0.0); Value h4_92305 = element(t226394, 1.0);
(void)({ const Value t226395 = D9_92302; ({ const Value t226396[] = {({ const Value t226397 = D9_92302; ({ const Value t226398[] = {b_92304, h4_92305, Value(0.6)}; invoke(t226397, NM(15), SITE(142590), t226398, uint32_t(3)); }); }), TX(2549)}; invoke(t226395, NM(181), SITE(142591), t226396, uint32_t(2)); }); });
}
(void)({ const Value t226399 = D9_92302; ({ const Value t226400[] = {TX(13591), Value(2.0), listed({Value(178.0), Value(38.0), Value(30.0)}), Value(1.0), Value(3.0)}; invoke(t226399, NM(183), SITE(142592), t226400, uint32_t(5)); }); });
(void)({ const Value t226401 = D9_92302; ({ const Value t226402[] = {({ const Value t226403 = D9_92302; ({ const Value t226404[] = {Value(8.0), Value(11.0), Value(13.0), Value(14.0), Value(0.8)}; invoke(t226403, NM(82), SITE(142593), t226404, uint32_t(5)); }); }), TX(1424)}; invoke(t226401, NM(181), SITE(142594), t226402, uint32_t(2)); }); });
(void)({ const Value t226405 = D9_92302; ({ const Value t226406[] = {TX(13592), Value(0.9), TX(2549), Value(1.0), Value(2.0)}; invoke(t226405, NM(183), SITE(142595), t226406, uint32_t(5)); }); });
return undefined;
}
// door 135957
Value w15753(const Call& c) { (void)c;     Value D9_92338 = c[0]; 
Value I2_92339 = TX(13608);
(void)({ const Value t226568 = D9_92338; ({ const Value t226569[] = {I2_92339, listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t226568, NM(181), SITE(142671), t226569, uint32_t(2)); }); });
(void)({ const Value t226570 = D9_92338; ({ const Value t226571[] = {I2_92339, Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.75)}; invoke(t226570, NM(47), SITE(142672), t226571, uint32_t(4)); }); });
(void)({ const Value t226572 = D9_92338; ({ const Value t226573[] = {TX(13609), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t226572, NM(236), SITE(142673), t226573, uint32_t(2)); }); });
(void)({ const Value t226574 = D9_92338; ({ const Value t226575[] = {TX(13610), Value(0.4), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(0.6)}; invoke(t226574, NM(183), SITE(142674), t226575, uint32_t(4)); }); });
(void)({ const Value t226576 = D9_92338; ({ const Value t226577[] = {({ const Value t226578 = D9_92338; ({ const Value t226579[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t226578, NM(15), SITE(142675), t226579, uint32_t(3)); }); }), TX(1424), Value(1.0), Value(3.0)}; invoke(t226576, NM(181), SITE(142676), t226577, uint32_t(4)); }); });
(void)({ const Value t226580 = D9_92338; ({ const Value t226581[] = {({ const Value t226582 = D9_92338; ({ const Value t226583[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t226582, NM(15), SITE(142677), t226583, uint32_t(3)); }); }), Value(0.4), TX(2549), Value(0.7), Value(3.0)}; invoke(t226580, NM(47), SITE(142678), t226581, uint32_t(5)); }); });
(void)({ const Value t226584 = D9_92338; ({ const Value t226585[] = {({ const Value t226586 = D9_92338; ({ const Value t226587[] = {Value(15.0), Value(4.6), Value(23.0), Value(7.4), Value(1.0)}; invoke(t226586, NM(82), SITE(142679), t226587, uint32_t(5)); }); }), TX(2531), Value(0.9), Value(1.2)}; invoke(t226584, NM(181), SITE(142680), t226585, uint32_t(4)); }); });
return undefined;
}
// function 136962
Value w15833(const Call& c) { (void)c;     Value c2_92664 = c[0]; 
return get(c2_92664, NM(539), SITE(143677));
}
// ownPane 137558
Value w15882(const Call& c) { Globals& G = *now_; (void)c;     Value i_92896 = c[0]; Value x_92897 = c[1]; 
return ({ const Value t228309 = G.PANE2_4211; const Value t228310 = i_92896; Value t228308 = element(t228309, t228310); if (t228308.none()) { t228308 = ({ const Value t228311 = Value(function(w15883, "", 0, {i_92896, x_92897}, 2)); call(t228311, undefined, nullptr, uint32_t(0)); }); put(t228309, t228310, t228308); } t228308; });
}
// function 137559
Value w15886(const Call& c) { (void)c;   const Value at14_92899 = c.fn->held_()[0];  Value b_92904 = c[0]; 
return Value((less(element(b_92904, 0.0), at14_92899, 2) && less(element(b_92904, 2.0), at14_92899, 3)));
}
// function 138757
Value w15981(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t229651 = get(self, NM(2409), SITE(144833)); const Value t229653 = get(t229651, NM(3439), SITE(144834)); const double t229654 = (num(t229653) - 0.35); set(t229651, NM(3439), Value(t229654), SITE(144835)); t229654; });
(void)({ const Value t229655 = get(self, NM(2409), SITE(144836)); const Value t229657 = get(t229655, NM(3440), SITE(144837)); const double t229658 = (num(t229657) - 0.3); set(t229655, NM(3440), Value(t229658), SITE(144838)); t229658; });
return undefined;
}
// card 140694
Value w16098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94379 = c[0]; Value key7_94380 = c[1]; Value W8_94381 = c[2]; Value H6_94382 = c[3]; Value m3_94383 = c[4]; Value draw4_94384 = c[5]; Value p_94385 = c[6]; Value lit6_94386 = c[7]; Value over21_94387 = c[8]; 
Value gl_94388 = get(A3_94379, NM(312), SITE(147580)); Value g_94389 = get(gl_94388, NM(236), SITE(147581)); Value o_94390 = ({ const Value t232703 = ({ const Value t232706 = A3_94379; Value t232705 = get(t232706, NM(2576), SITE(147582)); if (!truthy(t232705)) { t232705 = Value(object()); set(t232706, NM(2576), t232705, SITE(147583)); } t232705; }); const Value t232704 = key7_94380; Value t232702 = element(t232703, t232704); if (!truthy(t232702)) { t232702 = made(SHAPE(2220), {({ const Value t232707 = gl_94388; ({ const Value t232708[] = {W8_94381, H6_94382}; invoke(t232707, NM(1321), SITE(147584), t232708, uint32_t(2)); }); }), ({ const Value t232713 = ({ const Value t232709 = global(NM(50), SITE(147585)); ({ const Value t232710[] = {({ const Value t232711 = global(NM(5), SITE(147586)); ({ const Value t232712[] = {TX(18)}; invoke(t232711, NM(39), SITE(147587), t232712, uint32_t(1)); }); }), made(SHAPE(620), {W8_94381, H6_94382})}; invoke(t232709, NM(427), SITE(147588), t232710, uint32_t(2)); }); }); ({ const Value t232714[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t232713, NM(41), SITE(147589), t232714, uint32_t(2)); }); }), Value(0.0)}); put(t232703, t232704, t232702); } t232702; });
if ((Jmod(({ const Value t232715 = o_94390; const double t232717 = num(get(t232715, NM(115), SITE(147590))); const double t232718 = (t232717 + 1.0); set(t232715, NM(115), Value(t232718), SITE(147591)); t232717; }), 2.0) == 0.0)) {
{
(void)({ const Value t232719 = get(o_94390, NM(128), SITE(147592)); ({ const Value t232720[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t232719, NM(1039), SITE(147593), t232720, uint32_t(6)); }); });
(void)({ const Value t232721 = get(o_94390, NM(128), SITE(147594)); ({ const Value t232722[] = {Value(0.0), Value(0.0), W8_94381, H6_94382}; invoke(t232721, NM(1770), SITE(147595), t232722, uint32_t(4)); }); });
(void)({ const Value t232723[] = {get(o_94390, NM(128), SITE(147596))}; call(draw4_94384, undefined, t232723, uint32_t(1)); });
(void)({ const Value t232724 = gl_94388; ({ const Value t232725[] = {get(o_94390, NM(122), SITE(147597)), get(get(o_94390, NM(128), SITE(147598)), NM(1497), SITE(147599))}; invoke(t232724, NM(161), SITE(147600), t232725, uint32_t(2)); }); });
}
}
Value e_94391 = get(A3_94379, NM(805), SITE(147601)); double x_94392 = ({ Value t232726 = element(p_94385, 0.0); (num(t232726) - num(element(e_94391, 0.0))); }); double y_94393 = ({ Value t232727 = element(p_94385, 1.0); (num(t232727) - num(element(e_94391, 1.0))); }); double z_94394 = ({ Value t232728 = element(p_94385, 2.0); (num(t232728) - num(element(e_94391, 2.0))); }); double deep4_94395 = ({ double t232729 = (x_94392 * num(element(get(A3_94379, NM(1669), SITE(147602)), 0.0))); (t232729 + (z_94394 * num(element(get(A3_94379, NM(1669), SITE(147603)), 2.0)))); });
if ((deep4_94395 < 0.3)) {
return undefined;
}
double far7_94396 = Jmax(1.0, (3.6 / Jmax(0.3, deep4_94395))); Value X_94397 = get(A3_94379, NM(1470), SITE(147604)); double w_94398 = ((num(W8_94381) / num(m3_94383)) / 2.0); double h4_94399 = (num(H6_94382) / num(m3_94383)); Value l_94400 = ({ const Value t232731 = self; Value t232730 = get(t232731, NM(3501), SITE(147605)); if (!truthy(t232730)) { t232730 = ({ const Value t232732[] = {Value(30.0)}; construct(global(NM(510), SITE(147607)), t232732, uint32_t(1)); }); set(t232731, NM(3501), t232730, SITE(147606)); } t232730; });
double j_94401 = 0.0;
for (Walk t232733(G.CORN3_4288); t232733.next();) { const Value t232734 = listOf(t232733.now()); Value u_94402 = element(t232734, 0.0); Value v_94403 = element(t232734, 1.0);
{
double s2_94404 = (less(v_94403, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t232737 = ({ const double t232735 = j_94401; j_94401 = (t232735 + 1.0); t232735; }); ({ const double t232736 = ((x_94392 + ((num(element(X_94397, 0.0)) * num(u_94402)) * w_94398)) * far7_94396); put(l_94400, Value(t232737), Value(t232736)); t232736; }); });
(void)({ const double t232739 = ((y_94393 + (s2_94404 * h4_94399)) * far7_94396); put(l_94400, Value(({ const double t232738 = j_94401; j_94401 = (t232738 + 1.0); t232738; })), Value(t232739)); t232739; });
(void)({ double t232742 = ({ const double t232740 = j_94401; j_94401 = (t232740 + 1.0); t232740; }); ({ const double t232741 = ((z_94394 + ((num(element(X_94397, 2.0)) * num(u_94402)) * w_94398)) * far7_94396); put(l_94400, Value(t232742), Value(t232741)); t232741; }); });
(void)({ double t232745 = ({ const double t232743 = j_94401; j_94401 = (t232743 + 1.0); t232743; }); ({ const double t232744 = (0.5 + (num(u_94402) * 0.5)); put(l_94400, Value(t232745), Value(t232744)); t232744; }); });
(void)({ const double t232747 = (1.0 - s2_94404); put(l_94400, Value(({ const double t232746 = j_94401; j_94401 = (t232746 + 1.0); t232746; })), Value(t232747)); t232747; });
}
}
(void)({ const Value t232748 = g_94389; ({ const Value t232749[] = {get(g_94389, NM(1672), SITE(147608))}; invoke(t232748, NM(1673), SITE(147609), t232749, uint32_t(1)); }); });
(void)({ const Value t232750 = g_94389; ({ const Value t232751[] = {Value(false)}; invoke(t232750, NM(1674), SITE(147610), t232751, uint32_t(1)); }); });
if (truthy(over21_94387)) {
(void)({ const Value t232752 = g_94389; ({ const Value t232753[] = {get(g_94389, NM(3223), SITE(147611))}; invoke(t232752, NM(3222), SITE(147612), t232753, uint32_t(1)); }); });
}
(void)({ const Value t232754 = gl_94388; ({ const Value t232755[] = {TX(2420), made(SHAPE(621), {Value(0.0), listed({Value((truthy(lit6_94386) ? 1.0 : 0.0)), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t232756 = lit6_94386; truthy(t232756) ? t232756 : listed({Value(1.0), Value(1.0), Value(1.0)}); })})}; invoke(t232754, NM(599), SITE(147613), t232755, uint32_t(2)); }); });
(void)({ const Value t232757 = g_94389; ({ const Value t232758[] = {element(get(get(get(get(gl_94388, NM(221), SITE(147614)), NM(1728), SITE(147615)), NM(853), SITE(147616)), NM(644), SITE(147617)), 0.0), Value(0.0), Value(0.0)}; invoke(t232757, NM(3502), SITE(147618), t232758, uint32_t(3)); }); });
(void)({ const Value t232759 = g_94389; ({ const Value t232760[] = {element(get(get(get(get(gl_94388, NM(221), SITE(147619)), NM(1728), SITE(147620)), NM(853), SITE(147621)), NM(53), SITE(147622)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t232759, NM(1675), SITE(147623), t232760, uint32_t(4)); }); });
(void)({ const Value t232761 = gl_94388; ({ const Value t232762[] = {get(o_94390, NM(122), SITE(147624))}; invoke(t232761, NM(919), SITE(147625), t232762, uint32_t(1)); }); });
(void)({ const Value t232763 = gl_94388; ({ const Value t232764[] = {TX(2420), l_94400, Value(30.0)}; invoke(t232763, NM(790), SITE(147626), t232764, uint32_t(3)); }); });
(void)({ const Value t232765 = g_94389; ({ const Value t232766[] = {Value(true)}; invoke(t232765, NM(1674), SITE(147627), t232766, uint32_t(1)); }); });
if (truthy(over21_94387)) {
(void)({ const Value t232767 = g_94389; ({ const Value t232768[] = {get(g_94389, NM(3223), SITE(147628))}; invoke(t232767, NM(1673), SITE(147629), t232768, uint32_t(1)); }); });
}
return undefined;
}
// function 141088
Value w16143(const Call& c) { Globals& G = *now_; (void)c;   const Value v_94544 = c.fn->held_()[0]; const double kin3_94535 = num(c.fn->held_()[1]);  Value n3_94546 = c[0]; Value k_94547 = c[1]; 
return add(n3_94546, Value(((({ Value t233232 = element(v_94544, k_94547); (num(t233232) * num(element(G.LAMPS_288, k_94547))); }) - num(n3_94546)) * kin3_94535)));
}
// speaks 141136
Value w16145(const Call& c) { (void)c;      
Value c2_94572 = ({ const Value t233236 = global(NM(5), SITE(148159)); ({ const Value t233237[] = {TX(13781)}; invoke(t233236, NM(2370), SITE(148160), t233237, uint32_t(1)); }); });
return Value((!truthy(get(c2_94572, NM(952), SITE(148161))) && !!truthy(get(c2_94572, NM(2316), SITE(148162)))));
}
// refresh 142368
Value w16288(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value car3_95062 = ({ const Value t234959 = self; invoke(t234959, NM(930), SITE(149908), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(790), SITE(149909)))) {
(void)({ const Value t234960 = get(self, NM(481), SITE(149910)); ({ const Value t234961[] = {car3_95062, get(car3_95062, NM(1922), SITE(149911)), get(car3_95062, NM(2311), SITE(149912))}; invoke(t234960, NM(179), SITE(149913), t234961, uint32_t(3)); }); });
}
(void)({ const Value t234962 = self; invoke(t234962, NM(2509), SITE(149914), nullptr, uint32_t(0)); });
(void)({ const Value t234963 = self; invoke(t234963, NM(3561), SITE(149915), nullptr, uint32_t(0)); });
return undefined;
}
// function 143745
Value w16497(const Call& c) { Globals& G = *now_; (void)c;     Value e_95527 = c[0]; 
return Value((({ Value t237178 = ({ Value t237175 = ({ const Value t237173[] = {e_95527, TX(14022), TX(7992)}; call(G.at12_4388, undefined, t237173, uint32_t(3)); }); add(t237175, Value((0.4 * num(({ const Value t237174[] = {e_95527, TX(7988), TX(14029), TX(14023)}; call(G.at12_4388, undefined, t237174, uint32_t(4)); }))))); }); (num(t237178) * num(({ Value t237177 = ({ double t237176 = (0.6 * num(get(e_95527, NM(263), SITE(151722)))); add(Value(t237176), get(e_95527, NM(3662), SITE(151723))); }); add(t237177, Value((0.5 * num(get(e_95527, NM(326), SITE(151724)))))); }))); }) * 0.7));
}
// function 143757
Value w16507(const Call& c) { Globals& G = *now_; (void)c;     Value e_95537 = c[0]; 
return Value((({ Value t237231 = ({ const Value t237228[] = {e_95537, TX(14031), TX(1903), TX(14032), TX(14033), TX(8204)}; call(G.at12_4388, undefined, t237228, uint32_t(6)); }); (num(t237231) * num(({ Value t237230 = ({ double t237229 = (0.7 * num(get(e_95537, NM(263), SITE(151754)))); add(Value(t237229), get(e_95537, NM(3662), SITE(151755))); }); add(t237230, Value((0.5 * num(get(e_95537, NM(326), SITE(151756)))))); }))); }) * 0.9));
}
// function 143959
Value w16645(const Call& c) { (void)c;     Value e_95683 = c[0]; 
return Value((({ double t238077 = ({ Value t238074 = ({ const Value t238070 = e_95683; ({ const Value t238071[] = {TX(1854), TX(14000)}; invoke(t238070, NM(53), SITE(152138), t238071, uint32_t(2)); }); }); (num(t238074) * num(({ const Value t238072 = e_95683; ({ const Value t238073[] = {Value((-2.0)), Value(3.0)}; invoke(t238072, NM(377), SITE(152139), t238073, uint32_t(2)); }); }))); }); (t238077 * num(({ const Value t238075 = e_95683; ({ const Value t238076[] = {Value(78.0), Value(265.0)}; invoke(t238075, NM(395), SITE(152140), t238076, uint32_t(2)); }); }))); }) * 0.7));
}
// function 143965
Value w16651(const Call& c) { (void)c;     Value e_95689 = c[0]; 
return Value((({ Value t238128 = ({ Value t238126 = ({ const Value t238122 = e_95689; ({ const Value t238123[] = {Value(272.0), Value(330.0), Value(12.0)}; invoke(t238122, NM(395), SITE(152160), t238123, uint32_t(3)); }); }); add(t238126, Value((0.8 * num(({ const Value t238124 = e_95689; ({ const Value t238125[] = {Value(45.0), Value(85.0), Value(10.0)}; invoke(t238124, NM(395), SITE(152161), t238125, uint32_t(3)); }); }))))); }); (num(t238128) * num(({ Value t238127 = get(e_95689, NM(263), SITE(152162)); add(t238127, Value((0.5 * num(get(e_95689, NM(326), SITE(152163)))))); }))); }) * 1.1));
}
// function 144044
Value w16725(const Call& c) { (void)c;     Value e_95763 = c[0]; 
return Value((({ Value t238617 = ({ const Value t238614 = e_95763; ({ const Value t238615[] = {TX(52), TX(182)}; invoke(t238614, NM(53), SITE(152441), t238615, uint32_t(2)); }); }); (num(t238617) * num(({ Value t238616 = get(e_95763, NM(263), SITE(152442)); add(t238616, get(e_95763, NM(3662), SITE(152443))); }))); }) * 0.4));
}
// function 144060
Value w16740(const Call& c) { (void)c;     Value e_95778 = c[0]; 
return Value((({ double t238735 = ({ Value t238733 = ({ const Value t238731 = e_95778; ({ const Value t238732[] = {TX(52)}; invoke(t238731, NM(53), SITE(152504), t238732, uint32_t(1)); }); }); (num(t238733) * double(!equal(get(e_95778, NM(376), SITE(152505)), TX(14040)))); }); (t238735 * num(({ Value t238734 = get(e_95778, NM(263), SITE(152506)); add(t238734, get(e_95778, NM(3662), SITE(152507))); }))); }) * 0.7));
}
// function 144678
Value w16855(const Call& c) { (void)c;     Value q2_96112 = c[0]; 
return Value(less(element(q2_96112, 2.0), Value(0.03), 1));
}
// where 144996
Value w16891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96247 = c[0]; Value L3_96248 = c[1]; Value look7_96249 = c[2]; 
double dx_96250 = (({ Value t240680 = get(q2_96247, NM(7), SITE(154199)); (num(t240680) - num(({ const Value t240679 = ({ Value t240677; t240677 = ({ const Value t240678 = get(L3_96248, NM(846), SITE(154200)); if (t240678.none()) goto L240676; get(t240678, NM(7), SITE(154201)); }); L240676: t240677; }); !t240679.none() ? t240679 : Value(0.0); }))); }) - num(look7_96249)); double d_96251 = Jhypot(dx_96250, 13.0);
return listed({({ const Value t240681[] = {Value((dx_96250 / 16.0)), Value((-0.9)), Value(0.9)}; call(G.lim5_4420, undefined, t240681, uint32_t(3)); }), Value(((-20.0) * std::log10((d_96251 / 13.0))))});
}
// mix 145805
Value w16973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_96602 = c[0]; 
Value f3_96603 = get(self, NM(3707), SITE(155330)); Value W8_96604 = Value(object()); bool cabin2_96605 = equal(get(self, NM(726), SITE(155331)), Value(2.0)); bool moon3_96606 = equal(get(self, NM(78), SITE(155332)), TX(1577));
double ear_96607 = (8.0 * num(get(get(self, NM(3709), SITE(155333)), NM(797), SITE(155334)))); Value level2_96608 = Value(function(w16974, "level2", 1, {Value(ear_96607), self}, 2));
if ((less(get(self, NM(119), SITE(155335)), Value(0.004), 1) && less(get(self, NM(847), SITE(155336)), Value(0.02), 1))) {
{
for (Walk t241848(get(get(self, NM(3709), SITE(155337)), NM(3666), SITE(155338))); t241848.next();) { const Value t241849 = listOf(t241848.now()); Value k_96616 = element(t241849, 0.0); Value spl_96617 = element(t241849, 1.0);
(void)({ const Value t241851 = ({ const Value t241850[] = {spl_96617}; call(level2_96608, undefined, t241850, uint32_t(1)); }); put(W8_96604, k_96616, t241851); t241851; });
}
for (Walk t241852(({ const Value t241853 = get(get(self, NM(3709), SITE(155339)), NM(3665), SITE(155340)); invoke(t241853, NM(1296), SITE(155341), nullptr, uint32_t(0)); })); t241852.next();) { Value d_96618 = t241852.now();
(void)({ Value t241859 = get(d_96618, NM(49), SITE(155346)); ({ const Value t241858 = ({ const Value t241854 = global(NM(50), SITE(155342)); ({ const Value t241855[] = {({ const Value t241856[] = {({ const Value t241857[] = {get(d_96618, NM(3689), SITE(155343))}; call(level2_96608, undefined, t241857, uint32_t(1)); })}; construct(global(NM(1043), SITE(155344)), t241856, uint32_t(1)); }), made(SHAPE(2346), {d_96618})}; invoke(t241854, NM(427), SITE(155345), t241855, uint32_t(2)); }); }); put(W8_96604, t241859, t241858); t241858; }); });
}
}
}
if (((less(get(self, NM(103), SITE(155347)), Value(0.01), 1) && !moon3_96606) && !truthy(get(self, NM(1735), SITE(155348))))) {
{
double r_96619 = Jpow(num(get(self, NM(103), SITE(155349))), 0.7);
if (cabin2_96605) {
{
(void)({ const double t241861 = (num(({ const Value t241860[] = {Value((-4.0))}; call(G.db2_4421, undefined, t241860, uint32_t(1)); })) * r_96619); set(W8_96604, NM(249), Value(t241861), SITE(155350)); t241861; });
(void)({ const double t241863 = (num(({ const Value t241862[] = {Value((-14.0))}; call(G.db2_4421, undefined, t241862, uint32_t(1)); })) * r_96619); set(W8_96604, NM(103), Value(t241863), SITE(155351)); t241863; });
}
} else {
(void)({ const double t241865 = (num(({ const Value t241864[] = {Value((-8.0))}; call(G.db2_4421, undefined, t241864, uint32_t(1)); })) * r_96619); set(W8_96604, NM(103), Value(t241865), SITE(155352)); t241865; });
}
}
}
if (truthy(({ Value t241867; t241867 = ({ const Value t241868 = f3_96603; if (t241868.none()) goto L241866; get(t241868, NM(101), SITE(155353)); }); L241866: t241867; }))) {
(void)({ const double t241873 = ({ Value t241872 = ({ const Value t241869[] = {Value((truthy(get(f3_96603, NM(523), SITE(155354))) ? (-11.0) : (-17.0)))}; call(G.db2_4421, undefined, t241869, uint32_t(1)); }); (num(t241872) * num(({ const Value t241870[] = {Value(((({ Value t241871 = get(self, NM(122), SITE(155355)); (num(t241871) - num(get(f3_96603, NM(2796), SITE(155356)))); }) - 0.4) / 1.2))}; call(G.lim5_4420, undefined, t241870, uint32_t(1)); }))); }); set(W8_96604, NM(880), Value(t241873), SITE(155357)); t241873; });
}
(void)({ const Value t241874 = W8_96604; set(self, NM(1404), t241874, SITE(155358)); t241874; });
if (!truthy(({ const Value t241875 = self; invoke(t241875, NM(790), SITE(155359), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t241876 = self; invoke(t241876, NM(3447), SITE(155360), nullptr, uint32_t(0)); });
if (less(({ const Value t241878 = add(({ const Value t241877 = get(self, NM(378), SITE(155361)); truthy(t241877) ? t241877 : Value(0.0); }), dt_96602); set(self, NM(378), t241878, SITE(155362)); t241878; }), Value(0.04), 0)) {
return undefined;
}
(void)({ const double t241879 = 0.0; set(self, NM(378), Value(t241879), SITE(155363)); t241879; });
Value a2_96609 = get(get(self, NM(1991), SITE(155364)), NM(3623), SITE(155365));
Value q2_96610 = ({ const Value t241880 = get(get(self, NM(182), SITE(155366)), NM(939), SITE(155367)); truthy(t241880) ? t241880 : Value(object()); }); bool run9_96611 = (less(get(q2_96610, NM(2321), SITE(155368)), Value(0.0), 1) || equal(get(q2_96610, NM(2321), SITE(155369)), Value(true))); double loud_96612 = (run9_96611 ? ({ Value t241887 = ({ const Value t241881[] = {Value(({ Value t241884 = ({ const Value t241882 = get(q2_96610, NM(0), SITE(155370)); truthy(t241882) ? t241882 : Value(0.0); }); (num(t241884) / num(({ const Value t241883 = get(q2_96610, NM(1844), SITE(155371)); truthy(t241883) ? t241883 : Value(7000.0); }))); }))}; call(G.lim5_4420, undefined, t241881, uint32_t(1)); }); (num(t241887) * (0.25 + (0.75 * num(({ const Value t241885[] = {({ const Value t241886 = get(q2_96610, NM(2646), SITE(155372)); truthy(t241886) ? t241886 : Value(0.0); })}; call(G.lim5_4420, undefined, t241885, uint32_t(1)); }))))); }) : 0.0); double in__96613 = (equal(get(self, NM(726), SITE(155373)), Value(2.0)) ? 0.42 : 1.0);
(void)({ const Value t241888 = get(get(self, NM(924), SITE(155374)), NM(627), SITE(155375)); ({ const Value t241889[] = {Value(({ double t241892 = ({ double t241891 = (num(get(self, NM(2329), SITE(155376))) * in__96613); (t241891 * num(({ const Value t241890[] = {Value((-5.0))}; call(G.db2_4421, undefined, t241890, uint32_t(1)); }))); }); (t241892 * ((less(get(self, NM(344), SITE(155378)), Value(0.0), 1) && less(get(self, NM(344), SITE(155379)), Value(1.0), 0)) ? (0.08 + (0.92 * Jpow(num(get(self, NM(344), SITE(155377))), 0.7))) : 1.0)); })), a2_96609, Value(0.1)}; invoke(t241888, NM(3625), SITE(155380), t241889, uint32_t(3)); }); });
(void)({ const Value t241893 = get(get(self, NM(284), SITE(155381)), NM(3643), SITE(155382)); ({ const Value t241894[] = {Value((equal(get(self, NM(726), SITE(155383)), Value(2.0)) ? 1150.0 : 15500.0)), a2_96609, Value(0.12)}; invoke(t241893, NM(3625), SITE(155384), t241894, uint32_t(3)); }); });
(void)({ const Value t241895 = get(get(self, NM(2151), SITE(155385)), NM(627), SITE(155386)); ({ const Value t241896[] = {Value((({ Value t241898 = get(self, NM(119), SITE(155387)); (num(t241898) * num(({ const Value t241897[] = {Value((-4.0))}; call(G.db2_4421, undefined, t241897, uint32_t(1)); }))); }) * (1.0 - (0.45 * loud_96612)))), a2_96609, Value(0.15)}; invoke(t241895, NM(3625), SITE(155388), t241896, uint32_t(3)); }); });
for (Walk t241899(get(self, NM(1358), SITE(155389))); t241899.next();) { Value v_96620 = t241899.now();
if (truthy(({ const Value t241903 = ({ const Value t241902 = ({ const Value t241900 = get(v_96620, NM(3742), SITE(155390)); !truthy(t241900) ? t241900 : get(v_96620, NM(627), SITE(155391)); }); !truthy(t241902) ? t241902 : Value(({ Value t241901 = get(self, NM(122), SITE(155392)); less(t241901, get(v_96620, NM(1878), SITE(155393)), 1); })); }); !truthy(t241903) ? t241903 : Value(!truthy(get(v_96620, NM(2131), SITE(155394)))); }))) {
{
Value q3_96621 = ({ const Value t241904 = self; ({ const Value t241905[] = {v_96620}; invoke(t241904, NM(3739), SITE(155395), t241905, uint32_t(1)); }); }); Value N8_96622 = get(v_96620, NM(3742), SITE(155396));
if (truthy(({ const Value t241906 = get(v_96620, NM(3740), SITE(155397)); !truthy(t241906) ? t241906 : Value(less(a2_96609, Value((num(get(v_96620, NM(3740), SITE(155398))) - 0.1)), 1)); }))) {
continue;
}
(void)({ const Value t241907 = get(get(v_96620, NM(627), SITE(155399)), NM(627), SITE(155400)); ({ const Value t241908[] = {Value(({ Value t241910 = ({ const Value t241909[] = {get(q3_96621, NM(903), SITE(155401))}; call(G.db2_4421, undefined, t241909, uint32_t(1)); }); (num(t241910) * num(get(self, NM(847), SITE(155402)))); })), a2_96609, Value(0.09)}; invoke(t241907, NM(3625), SITE(155403), t241908, uint32_t(3)); }); });
(void)({ const Value t241911 = get(get(N8_96622, NM(181), SITE(155404)), NM(3643), SITE(155405)); ({ const Value t241912[] = {get(q3_96621, NM(181), SITE(155406)), a2_96609, Value(0.2)}; invoke(t241911, NM(3625), SITE(155407), t241912, uint32_t(3)); }); });
(void)({ const Value t241913 = get(get(N8_96622, NM(3741), SITE(155408)), NM(3643), SITE(155409)); ({ const Value t241914[] = {get(q3_96621, NM(181), SITE(155410)), a2_96609, Value(0.2)}; invoke(t241913, NM(3625), SITE(155411), t241914, uint32_t(3)); }); });
(void)({ Value t241916; t241916 = ({ const Value t241918 = ({ const Value t241917 = get(N8_96622, NM(115), SITE(155412)); if (t241917.none()) goto L241915; get(t241917, NM(741), SITE(155413)); }); ({ const Value t241919[] = {get(q3_96621, NM(741), SITE(155414)), a2_96609, Value(0.12)}; invoke(t241918, NM(3625), SITE(155415), t241919, uint32_t(3)); }); }); L241915: t241916; });
if (truthy(get(get(v_96620, NM(221), SITE(155416)), NM(2648), SITE(155417)))) {
(void)({ const Value t241920 = get(get(v_96620, NM(845), SITE(155418)), NM(3647), SITE(155419)); ({ const Value t241921[] = {get(q3_96621, NM(1589), SITE(155420)), a2_96609, Value(0.1)}; invoke(t241920, NM(3625), SITE(155421), t241921, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t241922 = self; ({ const Value t241923[] = {a2_96609}; invoke(t241922, NM(3751), SITE(155422), t241923, uint32_t(1)); }); });
Value n3_96614 = get(self, NM(197), SITE(155423));
(void)({ const Value t241924 = get(get(self, NM(371), SITE(155424)), NM(627), SITE(155425)); ({ const Value t241925[] = {Value((({ double t241930 = ({ Value t241929 = (truthy(get(self, NM(2331), SITE(155428))) ? ({ const Value t241926[] = {Value(({ double t241928 = ({ double t241927 = G.LOUD2_4424; (t241927 + (truthy(get(self, NM(2406), SITE(155426))) ? 6.0 : 0.0)); }); (t241928 + (33.2 * std::log10(num(get(self, NM(2331), SITE(155427)))))); }))}; call(G.db2_4421, undefined, t241926, uint32_t(1)); }) : Value(0.0)); (num(t241929) * Jpow(num(n3_96614), 1.2)); }); (t241930 * (truthy(get(self, NM(3718), SITE(155429))) ? 0.18 : 1.0)); }) / (1.0 + (run9_96611 ? (0.45 + (6.0 * loud_96612)) : 0.0)))), a2_96609, Value((run9_96611 ? 0.2 : 0.7))}; invoke(t241924, NM(3625), SITE(155430), t241925, uint32_t(3)); }); });
(void)({ const Value t241931 = get(get(self, NM(3735), SITE(155431)), NM(3643), SITE(155432)); ({ const Value t241932[] = {Value(({ Value t241934 = get(({ Value t241933 = G.HORN_4428; element(t241933, get(self, NM(78), SITE(155433))); }), NM(624), SITE(155434)); (num(t241934) * (0.3 + (0.85 * num(n3_96614)))); })), a2_96609, Value(0.3)}; invoke(t241931, NM(3625), SITE(155435), t241932, uint32_t(3)); }); });
for (Keys t241935(W8_96604); t241935.next();) { Value k_96623 = t241935.now();
if ((!truthy(element(get(self, NM(289), SITE(155436)), k_96623)) || ({ Value t241936 = get(element(get(self, NM(289), SITE(155437)), k_96623), NM(1558), SITE(155438)); less(t241936, get(self, NM(122), SITE(155439)), 0); }))) {
(void)({ const Value t241937 = self; ({ const Value t241938[] = {k_96623}; invoke(t241937, NM(3752), SITE(155440), t241938, uint32_t(1)); }); });
}
}
for (Keys t241939(get(self, NM(289), SITE(155441))); t241939.next();) { Value k_96624 = t241939.now();
{
Value b_96625 = element(get(self, NM(289), SITE(155442)), k_96624); double w_96626 = num(({ const Value t241940 = element(W8_96604, k_96624); truthy(t241940) ? t241940 : Value(0.0); })); Value dr_96627 = ({ Value t241942; t241942 = ({ const Value t241943 = element(W8_96604, k_96624); if (t241943.none()) goto L241941; get(t241943, NM(217), SITE(155443)); }); L241941: t241942; });
if (truthy(({ const Value t241944 = dr_96627; !truthy(t241944) ? t241944 : get(b_96625, NM(3742), SITE(155444)); }))) {
{
double dx_96628 = ({ Value t241945 = get(dr_96627, NM(7), SITE(155445)); (num(t241945) - num(get(get(self, NM(3709), SITE(155446)), NM(1754), SITE(155447)))); }); double d_96629 = Jmax(8.0, Jhypot(dx_96628, num(get(dr_96627, NM(108), SITE(155448))))); double q3_96630 = ({ double t241950 = ({ Value t241947 = get(get(get(self, NM(3709), SITE(155449)), NM(216), SITE(155450)), NM(104), SITE(155451)); f4781(Value(d_96629), t241947, ({ Value t241946 = G.HUMID_4431; element(t241946, get(self, NM(78), SITE(155452))); })); }); (t241950 * num(({ const Value t241948 = self; ({ const Value t241949[] = {Value(d_96629), Value(Jmod(num(get(dr_96627, NM(108), SITE(155453))), 7.0))}; invoke(t241948, NM(3738), SITE(155454), t241949, uint32_t(2)); }); }))); });
(void)({ const Value t241951 = get(get(get(b_96625, NM(3742), SITE(155455)), NM(181), SITE(155456)), NM(3643), SITE(155457)); ({ const Value t241952[] = {Value(q3_96630), a2_96609, Value(0.3)}; invoke(t241951, NM(3625), SITE(155458), t241952, uint32_t(3)); }); });
(void)({ const Value t241953 = get(get(get(b_96625, NM(3742), SITE(155459)), NM(3741), SITE(155460)), NM(3643), SITE(155461)); ({ const Value t241954[] = {Value(q3_96630), a2_96609, Value(0.3)}; invoke(t241953, NM(3625), SITE(155462), t241954, uint32_t(3)); }); });
(void)({ Value t241956; t241956 = ({ const Value t241958 = ({ const Value t241957 = get(get(b_96625, NM(3742), SITE(155463)), NM(115), SITE(155464)); if (t241957.none()) goto L241955; get(t241957, NM(741), SITE(155465)); }); ({ const Value t241959[] = {({ const Value t241960[] = {Value(({ double t241964 = (num(({ const Value t241961 = self; ({ const Value t241962[] = {Value(dx_96628), get(dr_96627, NM(108), SITE(155466))}; invoke(t241961, NM(3737), SITE(155467), t241962, uint32_t(2)); }); })) * 0.85); (t241964 * (1.0 - ({ Value t241963 = get(dr_96627, NM(299), SITE(155468)); (num(t241963) / num(add(add(Value(d_96629), get(dr_96627, NM(299), SITE(155469))), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4420, undefined, t241960, uint32_t(3)); }), a2_96609, Value(0.2)}; invoke(t241958, NM(3625), SITE(155470), t241959, uint32_t(3)); }); }); L241955: t241956; });
if (truthy(get(dr_96627, NM(2648), SITE(155471)))) {
(void)({ const Value t241965 = get(get(get(b_96625, NM(3742), SITE(155472)), NM(77), SITE(155473)), NM(3647), SITE(155474)); ({ const Value t241966[] = {Value(({ double t241969 = ({ Value t241967 = get(dr_96627, NM(1589), SITE(155475)); (num(t241967) * G.SOUND_4423); }); (t241969 / ({ double t241968 = G.SOUND_4423; (t241968 + ((dx_96628 * num(get(dr_96627, NM(2648), SITE(155476)))) / d_96629)); })); })), a2_96609, Value(0.2)}; invoke(t241965, NM(3625), SITE(155477), t241966, uint32_t(3)); }); });
}
}
}
if ((w_96626 > 0.0)) {
(void)({ const double t241970 = 0.0; set(b_96625, NM(1863), Value(t241970), SITE(155478)); t241970; });
} else {
if (less(({ const Value t241972 = add(({ const Value t241971 = get(b_96625, NM(1863), SITE(155479)); truthy(t241971) ? t241971 : Value(0.0); }), Value(0.04)); set(b_96625, NM(1863), t241972, SITE(155480)); t241972; }), Value(2.0), 1)) {
{
(void)({ const Value t241973 = self; ({ const Value t241974[] = {k_96624, Value(0.4)}; invoke(t241973, NM(3723), SITE(155481), t241974, uint32_t(2)); }); });
continue;
}
}
}
(void)({ Value t241976; t241976 = ({ const Value t241978 = ({ const Value t241977 = get(b_96625, NM(627), SITE(155482)); if (t241977.none()) goto L241975; get(t241977, NM(627), SITE(155483)); }); ({ const Value t241979[] = {Value(w_96626), a2_96609, Value((equal(k_96624, TX(204)) ? 0.12 : 0.8))}; invoke(t241978, NM(3625), SITE(155484), t241979, uint32_t(3)); }); }); L241975: t241976; });
if (truthy(get(b_96625, NM(1412), SITE(155485)))) {
(void)({ const Value t241980 = get(b_96625, NM(1412), SITE(155486)); ({ const Value t241981[] = {Value(function(w16975, "", 2, {k_96624, b_96625, a2_96609, self}, 2))}; invoke(t241980, NM(21), SITE(155487), t241981, uint32_t(1)); }); });
}
}
}
return undefined;
}
// air 145964
Value w16990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t242075; t242075 = ({ const Value t242076 = get(self, NM(74), SITE(155567)); if (t242076.none()) goto L242074; lengthOf(t242076, SITE(155568)); }); L242074: t242075; }))) {
return null;
}
double t_96660 = ({ Value t242079 = ({ Value t242078 = ({ const Value t242077 = self; invoke(t242077, NM(1998), SITE(155569), nullptr, uint32_t(0)); }); add(t242078, get(self, NM(106), SITE(155570))); }); Jmod(num(t242079), num(get(self, NM(270), SITE(155571)))); }); Value q2_96661 = ({ const Value t242080 = get(self, NM(74), SITE(155572)); ({ const Value t242081[] = {Value(function(w16991, "", 1, {Value(t_96660)}, 2))}; invoke(t242080, NM(1712), SITE(155573), t242081, uint32_t(1)); }); });
return made(SHAPE(2349), {q2_96661, Value(({ double t242082 = (t_96660 - num(get(q2_96661, NM(53), SITE(155574)))); (t242082 - G.GAP3_4437); }))});
}
// function 146007
Value w16995(const Call& c) { (void)c;   const Value c2_96668 = c.fn->held_()[0]; const Value b_96671 = c.fn->held_()[1];  Value ok2_96679 = c[0]; Value no_96680 = c[1]; 
Value p_96681 = ({ const Value t242151 = c2_96668; ({ const Value t242152[] = {b_96671, ok2_96679, no_96680}; invoke(t242151, NM(3644), SITE(155659), t242152, uint32_t(3)); }); });
(void)({ Value t242154; t242154 = ({ const Value t242155 = p_96681; if (t242155.none()) goto L242153; const Value t242156 = get(t242155, NM(1219), SITE(155660)); if (t242156.none()) goto L242153; ({ const Value t242157[] = {ok2_96679, no_96680}; call(t242156, t242155, t242157, uint32_t(2)); }); }); L242153: t242154; });
return undefined;
}
// function 146155
Value w17013(const Call& c) { (void)c;     Value w_96736 = c[0]; 
return Value(!equal(w_96736, TX(1766)));
}
// function 146292
Value w17044(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_96828 = c.fn->held_()[0]; const Value lim9_96823 = c.fn->held_()[1];  Value a2_96829 = c[0]; const Value t242609 = listOf(c[1]); Value id_96830 = element(t242609, 0.0); Value c2_96831 = element(t242609, 1.0); 
Value p_96832 = ({ Value t242615 = get(self, NM(2757), SITE(156017)); element(t242615, ({ Value t242614 = element(q2_96828, 0.0); add(t242614, ({ const Value t242610 = id_96830; ({ const Value t242611[] = {Value(0.0), ({ const Value t242612 = id_96830; ({ const Value t242613[] = {TX(2801)}; invoke(t242612, NM(1031), SITE(156018), t242613, uint32_t(1)); }); })}; invoke(t242610, NM(211), SITE(156019), t242611, uint32_t(2)); }); })); })); }); Value n3_96833 = (truthy(p_96832) ? ({ const Value t242616 = p_96832; ({ const Value t242617[] = {add(add(element(q2_96828, 0.0), TX(115)), id_96830)}; invoke(t242616, NM(357), SITE(156020), t242617, uint32_t(1)); }); }) : Value((-1.0)));
return add(a2_96829, Value((less(({ const Value t242618 = element(c2_96831, 4.0); !t242618.none() ? t242618 : Value(0.2); }), lim9_96823, 1) ? 0.0 : (less(n3_96833, Value(0.0), 0) ? 1.0 : (num(n3_96833) / num(add(lengthOf(p_96832, SITE(156021)), Value(1.0))))))));
}
// function 146334
Value w17055(const Call& c) { (void)c;   const Value lim9_96856 = c.fn->held_()[0];  Value c2_96874 = c[0]; 
return Value(({ Value t242710 = get(c2_96874, NM(1041), SITE(156072)); less(t242710, add(lim9_96856, Value(0.001)), 2); }));
}
// function 146413
Value w17085(const Call& c) { (void)c;     Value c2_96936 = c[0]; 
return get(c2_96936, NM(49), SITE(156225));
}
// function 148356
Value w17279(const Call& c) { (void)c;     Value a2_97986 = c[0]; Value b_97987 = c[1]; 
return Value(({ Value t245809 = get(a2_97986, NM(112), SITE(158677)); (num(t245809) - num(get(b_97987, NM(112), SITE(158678)))); }));
}
// rest 149045
Value w17340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t246683 = ({ const double t246682 = ({ const double t246681 = 0.0; set(self, NM(110), Value(t246681), SITE(159524)); t246681; }); set(self, NM(236), Value(t246682), SITE(159525)); t246682; }); set(self, NM(96), Value(t246683), SITE(159526)); t246683; });
(void)({ const Value t246684 = ({ 0.0; undefined; }); set(self, NM(1200), t246684, SITE(159527)); t246684; });
return undefined;
}
// function 149478
Value w17381(const Call& c) { (void)c;      
return undefined;
}
// draw4 150027
Value f17438(Value P14_98740, Value X_98741, Value Y_98742, Value x_98630, Value soft9_98653) { 
(void)({ const Value t248319 = x_98630; invoke(t248319, NM(31), SITE(161591), nullptr, uint32_t(0)); });
(void)({ const Value t248320 = soft9_98653; set(x_98630, NM(158), t248320, SITE(161592)); t248320; });
(void)({ const double t248321 = 1.2; set(x_98630, NM(162), Value(t248321), SITE(161593)); t248321; });
(void)({ const Value t248322 = TX(82); set(x_98630, NM(156), t248322, SITE(161594)); t248322; });
(void)({ const Value t248323 = x_98630; invoke(t248323, NM(159), SITE(161595), nullptr, uint32_t(0)); });
(void)({ const Value t248324 = P14_98740; ({ const Value t248325[] = {Value(function(w17439, "", 2, {x_98630, X_98741, Y_98742}, 2))}; invoke(t248324, NM(21), SITE(161596), t248325, uint32_t(1)); }); });
(void)({ const Value t248326 = x_98630; invoke(t248326, NM(163), SITE(161597), nullptr, uint32_t(0)); });
(void)({ const Value t248327 = x_98630; invoke(t248327, NM(38), SITE(161598), nullptr, uint32_t(0)); });
return undefined;
}
// none 151854
Value w17668(const Call& c) { (void)c;      
return TX(14850);
}
// then 152088
Value w17729(const Call& c) { (void)c;     Value x_99207 = c[0]; Value k_99208 = c[1]; 
return ({ Arr* t249279 = array(2); spread(t249279, (equal(k_99208, TX(2201)) ? listed({listed({TX(2), TX(15105), TX(15106)})}) : listed({listed({TX(2), TX(15088)}), listed({TX(2453), TX(15107), TX(15108)})}))); t249279->push(listed({TX(2), TX(15109)})); Value{t249279}; });
}
// tease 152107
Value w17734(const Call& c) { (void)c;      
return TX(15112);
}
// function 152304
Value w17794(const Call& c) { (void)c;     Value x_99272 = c[0]; 
return Value(equal(get(get(x_99272, NM(181), SITE(162586)), NM(1981), SITE(162587)), TX(2959)));
}
// function 152339
Value w17819(const Call& c) { (void)c;     Value x_99298 = c[0]; 
return Value(!truthy(({ Value t249355; t249355 = ({ const Value t249356 = get(x_99298, NM(181), SITE(162644)); if (t249356.none()) goto L249354; get(t249356, NM(2001), SITE(162645)); }); L249354: t249355; })));
}
// lastRuns 152933
Value w17903(const Call& c) { (void)c;     Value car3_99463 = c[0]; Value t249604 = c[1]; if (t249604.undef()) t249604 = Value(2.0); Value dist_99464 = t249604; Value t249605 = c[2]; if (t249605.undef()) t249605 = TX(2); Value ground5_99465 = t249605; 
return ({ const Value t249610 = ({ const Value t249608 = ({ const Value t249606 = get(car3_99463, NM(1912), SITE(162793)); ({ const Value t249607[] = {Value(function(w17904, "", 1, {dist_99464, ground5_99465, car3_99463}, 2))}; invoke(t249606, NM(52), SITE(162794), t249607, uint32_t(1)); }); }); ({ const Value t249609[] = {Value((-5.0))}; invoke(t249608, NM(211), SITE(162795), t249609, uint32_t(1)); }); }); ({ const Value t249611[] = {Value(function(w17905, "", 1, {}, 2))}; invoke(t249610, NM(16), SITE(162796), t249611, uint32_t(1)); }); });
}
// function 153058
Value w17939(const Call& c) { Globals& G = *now_; (void)c;   const Value i_99538 = c.fn->held_()[0];  Value h4_99539 = c[0]; 
return ({ const bool t249740 = (!equal(get(h4_99539, NM(3874), SITE(162880)), Value(false)) && less(get(h4_99539, NM(477), SITE(162881)), Value(0.0), 1)); !t249740 ? Value(t249740) : ({ const Value t249736 = get(h4_99539, NM(2749), SITE(162882)); ({ const Value t249737[] = {({ const Value t249739 = ({ Value t249738 = made(SHAPE(774), {TX(15355), TX(1285)}); element(t249738, get(element(G.CARS4_4610, i_99538), NM(56), SITE(162883))); }); truthy(t249739) ? t249739 : TX(2525); })}; invoke(t249736, NM(277), SITE(162884), t249737, uint32_t(1)); }); }); });
}
// shift 153642
Value w18089(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99700 = c[0]; 
(void)({ const Value t250050[] = {s2_99700}; call(G.free2_4787, undefined, t250050, uint32_t(1)); });
(void)({ const Value t250051[] = {Value(less(get(s2_99700, NM(2023), SITE(163132)), Value(3.0), 0)), TX(15427)}; call(G.need2_4786, undefined, t250051, uint32_t(2)); });
(void)({ const Value t250052[] = {s2_99700}; call(G.evening_4788, undefined, t250052, uint32_t(1)); });
({ const Value t250053 = s2_99700; const Value t250055 = get(t250053, NM(2023), SITE(163133)); const double t250056 = (num(t250055) + 1.0); set(t250053, NM(2023), Value(t250056), SITE(163134)); t250056; });
(void)f4979(s2_99700, ({ const Value t250057[] = {s2_99700}; call(G.shiftPay_4712, undefined, t250057, uint32_t(1)); }), TX(3603));
return undefined;
}
// function 153689
Value w18102(const Call& c) { (void)c;   const Value id_99727 = c.fn->held_()[0];  Value x_99735 = c[0]; 
return Value(({ Value t250168 = get(x_99735, NM(49), SITE(163221)); equal(t250168, Value(num(id_99727))); }));
}
// week 155586
Value w18267(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100148 = c[0]; 
Value g_100149 = Value(array()); Value ev_100150 = f5078(s2_100148); Value show4_100151 = ({ const Value t251564 = ({ const Value t251562 = ev_100150; ({ const Value t251563[] = {Value(function(w18268, "", 1, {s2_100148}, 2))}; invoke(t251562, NM(16), SITE(164344), t251563, uint32_t(1)); }); }); ({ const Value t251565[] = {Value(function(w18269, "", 1, {}, 2))}; invoke(t251564, NM(52), SITE(164345), t251565, uint32_t(1)); }); }); Value refs_100152 = ({ const Value t251566[] = {s2_100148}; call(G.refsOf_4851, undefined, t251566, uint32_t(1)); }); Value fits3_100153 = Value(function(w18270, "fits3", 1, {refs_100152, s2_100148}, 2));
if (truthy(get(s2_100148, NM(769), SITE(164346)))) {
(void)({ const Value t251567 = g_100149; ({ const Value t251568[] = {made(SHAPE(708), {get(get(s2_100148, NM(769), SITE(164347)), NM(1938), SITE(164348)), get(get(s2_100148, NM(769), SITE(164349)), NM(37), SITE(164350)), listed({({ const Value t251569[] = {element(get(get(s2_100148, NM(769), SITE(164351)), NM(95), SITE(164352)), 0.0), listed({TX(866), Value(1.0)}), ({ Obj* t251570 = object(3); copyInto(t251570, (less(({ const Value t251573[] = {s2_100148}; call(G.sitPay_4777, undefined, t251573, uint32_t(1)); }), Value(0.0), 0) ? made(SHAPE(2487), {Value((-num(({ const Value t251571[] = {s2_100148}; call(G.sitPay_4777, undefined, t251571, uint32_t(1)); }))))}) : made(SHAPE(2480), {({ const Value t251572[] = {s2_100148}; call(G.sitPay_4777, undefined, t251572, uint32_t(1)); })}))); t251570->put(NM(476), element(get(get(s2_100148, NM(769), SITE(164353)), NM(95), SITE(164354)), 1.0)); t251570->put(NM(854), ((equal(get(get(s2_100148, NM(769), SITE(164383)), NM(135), SITE(164384)), TX(2769)) && ({ Value t251585 = get(s2_100148, NM(885), SITE(164385)); less(t251585, Value((-num(({ const Value t251584[] = {s2_100148}; call(G.sitPay_4777, undefined, t251584, uint32_t(1)); })))), 0); })) ? TX(3201) : (truthy(({ const bool t251583 = equal(get(get(s2_100148, NM(769), SITE(164380)), NM(135), SITE(164381)), TX(15543)); !t251583 ? Value(t251583) : get(s2_100148, NM(2025), SITE(164382)); })) ? TX(3294) : (truthy(({ const Value t251582 = ({ const Value t251580 = listed({TX(4628), TX(944), TX(8483), TX(15568), TX(2388), TX(946)}); ({ const Value t251581[] = {get(get(s2_100148, NM(769), SITE(164376)), NM(135), SITE(164377))}; invoke(t251580, NM(277), SITE(164378), t251581, uint32_t(1)); }); }); !truthy(t251582) ? t251582 : Value(!truthy(get(s2_100148, NM(1957), SITE(164379)))); })) ? TX(2925) : ((((((equal(get(get(s2_100148, NM(769), SITE(164361)), NM(135), SITE(164362)), TX(3042)) && less(get(s2_100148, NM(885), SITE(164363)), Value(5.0), 0)) || (equal(get(get(s2_100148, NM(769), SITE(164364)), NM(135), SITE(164365)), TX(51)) && less(get(s2_100148, NM(885), SITE(164366)), Value(120.0), 0))) || (equal(get(get(s2_100148, NM(769), SITE(164367)), NM(135), SITE(164368)), TX(513)) && less(get(s2_100148, NM(885), SITE(164369)), Value(60.0), 0))) || (equal(get(get(s2_100148, NM(769), SITE(164370)), NM(135), SITE(164371)), TX(655)) && less(get(s2_100148, NM(885), SITE(164372)), Value(90.0), 0))) || (equal(get(get(s2_100148, NM(769), SITE(164373)), NM(135), SITE(164374)), TX(2795)) && less(get(s2_100148, NM(885), SITE(164375)), Value(400.0), 0))) ? TX(3201) : (truthy(({ const Value t251579 = ({ const Value t251575 = ({ Value t251574 = G.SITS2_4779; element(t251574, get(get(s2_100148, NM(769), SITE(164355)), NM(135), SITE(164356))); }); ({ const Value t251576[] = {s2_100148}; invoke(t251575, NM(1215), SITE(164357), t251576, uint32_t(1)); }); }); truthy(t251579) ? t251579 : ({ const Value t251577 = listed({TX(620), TX(15543), TX(15544)}); ({ const Value t251578[] = {get(get(s2_100148, NM(769), SITE(164358)), NM(135), SITE(164359))}; invoke(t251577, NM(277), SITE(164360), t251578, uint32_t(1)); }); }); })) ? TX(2) : TX(15545))))))); Value{t251570}; })}; call(G.ch_4856, undefined, t251569, uint32_t(3)); }), ({ const Value t251586[] = {element(get(get(s2_100148, NM(769), SITE(164386)), NM(96), SITE(164387)), 0.0), listed({TX(866), Value(0.0)}), made(SHAPE(710), {element(get(get(s2_100148, NM(769), SITE(164388)), NM(96), SITE(164389)), 1.0)})}; call(G.ch_4856, undefined, t251586, uint32_t(3)); })})})}; invoke(t251567, NM(2), SITE(164390), t251568, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_100148, NM(1926), SITE(164391)), SITE(164392)))) {
(void)({ const Value t251587 = g_100149; ({ const Value t251588[] = {made(SHAPE(708), {glue({TX(15716), ({ const Value t251589[] = {({ Value t251591; t251591 = ({ const Value t251592 = element(get(s2_100148, NM(1391), SITE(164393)), 0.0); if (t251592.none()) goto L251590; get(t251592, NM(110), SITE(164394)); }); L251590: t251591; })}; call(G.ride4_4625, undefined, t251589, uint32_t(1)); })}), TX(15717), ({ Arr* t251593 = array(2); spread(t251593, ({ const Value t251594 = get(s2_100148, NM(1926), SITE(164395)); ({ const Value t251595[] = {Value(function(w18272, "", 2, {s2_100148}, 2))}; invoke(t251594, NM(16), SITE(164396), t251595, uint32_t(1)); }); })); t251593->push(({ const Value t251596[] = {TX(15718), listed({TX(15719)})}; call(G.ch_4856, undefined, t251596, uint32_t(2)); })); Value{t251593}; })})}; invoke(t251587, NM(2), SITE(164397), t251588, uint32_t(1)); }); });
}
for (Walk t251597(listed({TX(2962), TX(2961)})); t251597.next();) { Value day17_100161 = t251597.now();
{
Value l_100162 = ({ const Value t251598 = show4_100151; ({ const Value t251599[] = {Value(function(w18273, "", 1, {day17_100161}, 2))}; invoke(t251598, NM(52), SITE(164398), t251599, uint32_t(1)); }); }); Value ok2_100163 = ({ const Value t251600 = l_100162; ({ const Value t251601[] = {fits3_100153}; invoke(t251600, NM(52), SITE(164399), t251601, uint32_t(1)); }); }); double rest5_100164 = ({ Value t251602 = lengthOf(l_100162, SITE(164400)); (num(t251602) - num(lengthOf(ok2_100163, SITE(164401)))); });
if (truthy(lengthOf(l_100162, SITE(164402)))) {
(void)({ const Value t251603 = g_100149; ({ const Value t251604[] = {made(SHAPE(708), {day17_100161, (truthy(lengthOf(ok2_100163, SITE(164404))) ? (truthy(({ const double t251605 = rest5_100164; !truthy(t251605) ? Value(t251605) : Value(equal(day17_100161, TX(2961))); })) ? glue({Value(rest5_100164), TX(15720)}) : TX(2)) : (truthy(lengthOf(refs_100152, SITE(164403))) ? TX(15721) : TX(15722))), ({ const Value t251606 = ok2_100163; ({ const Value t251607[] = {Value(function(w18274, "", 1, {s2_100148, refs_100152}, 2))}; invoke(t251606, NM(16), SITE(164405), t251607, uint32_t(1)); }); })})}; invoke(t251603, NM(2), SITE(164406), t251604, uint32_t(1)); }); });
} else {
(void)({ const Value t251608 = g_100149; ({ const Value t251609[] = {made(SHAPE(708), {day17_100161, TX(15723), Value(array())})}; invoke(t251608, NM(2), SITE(164407), t251609, uint32_t(1)); }); });
}
}
}
(void)({ const Value t251610 = g_100149; ({ const Value t251611[] = {made(SHAPE(708), {TX(2850), glue({get(s2_100148, NM(1957), SITE(164408)), TX(15611)}), ({ Arr* t251612 = array(5); t251612->push(({ const Value t251613[] = {TX(15724), listed({TX(4889)}), made(SHAPE(2488), {({ const Value t251614[] = {s2_100148}; call(G.shiftPay_4712, undefined, t251614, uint32_t(1)); }), add((truthy(get(s2_100148, NM(2025), SITE(164409))) ? TX(2) : TX(15725)), TX(15726)), Value(1.0), (less(get(s2_100148, NM(2023), SITE(164410)), Value(3.0), 3) ? TX(15727) : TX(2))})}; call(G.ch_4856, undefined, t251613, uint32_t(3)); })); spread(t251612, ({ const Value t251617 = ({ const Value t251615 = get(s2_100148, NM(1391), SITE(164411)); ({ const Value t251616[] = {Value(function(w18278, "", 1, {}, 2))}; invoke(t251615, NM(52), SITE(164412), t251616, uint32_t(1)); }); }); ({ const Value t251618[] = {Value(function(w18279, "", 1, {}, 2))}; invoke(t251617, NM(16), SITE(164413), t251618, uint32_t(1)); }); })); spread(t251612, ({ const Value t251621 = ({ const Value t251619 = get(s2_100148, NM(1391), SITE(164414)); ({ const Value t251620[] = {Value(function(w18280, "", 1, {s2_100148}, 2))}; invoke(t251619, NM(52), SITE(164415), t251620, uint32_t(1)); }); }); ({ const Value t251622[] = {Value(function(w18281, "", 1, {}, 2))}; invoke(t251621, NM(16), SITE(164416), t251622, uint32_t(1)); }); })); spread(t251612, ({ const Value t251625 = ({ const Value t251623 = get(s2_100148, NM(1391), SITE(164417)); ({ const Value t251624[] = {Value(function(w18282, "", 1, {s2_100148}, 2))}; invoke(t251623, NM(52), SITE(164418), t251624, uint32_t(1)); }); }); ({ const Value t251626[] = {Value(function(w18283, "", 1, {}, 2))}; invoke(t251625, NM(16), SITE(164419), t251626, uint32_t(1)); }); })); spread(t251612, (truthy(({ const Value t251641 = lengthOf(get(s2_100148, NM(412), SITE(164438)), SITE(164439)); truthy(t251641) ? t251641 : ({ const Value t251639 = get(s2_100148, NM(1391), SITE(164440)); ({ const Value t251640[] = {Value(function(w18284, "", 1, {}, 2))}; invoke(t251639, NM(55), SITE(164441), t251640, uint32_t(1)); }); }); })) ? listed({({ const Value t251627[] = {(truthy(lengthOf(get(s2_100148, NM(412), SITE(164421)), SITE(164422))) ? ({ const Value t251628[] = {element(get(s2_100148, NM(412), SITE(164420)), 0.0)}; call(G.jobName_4760, undefined, t251628, uint32_t(1)); }) : TX(15728)), listed({TX(2787)}), ({ Obj* t251629 = object(4); copyInto(t251629, (truthy(lengthOf(get(s2_100148, NM(412), SITE(164425)), SITE(164426))) ? made(SHAPE(2480), {get(element(get(s2_100148, NM(412), SITE(164423)), 0.0), NM(863), SITE(164424))}) : Value(object()))); t251629->put(NM(476), (less(lengthOf(get(s2_100148, NM(412), SITE(164435)), SITE(164436)), Value(1.0), 1) ? glue({TX(15729), ({ const Value t251630[] = {({ const Value t251631[] = {element(get(s2_100148, NM(412), SITE(164427)), 1.0)}; call(G.jobName_4760, undefined, t251631, uint32_t(1)); })}; call(G.low6_4674, undefined, t251630, uint32_t(1)); }), TX(2680), ({ const Value t251632[] = {get(element(get(s2_100148, NM(412), SITE(164428)), 1.0), NM(863), SITE(164429))}; call(G.money_4599, undefined, t251632, uint32_t(1)); }), TX(2801)}) : (truthy(lengthOf(get(s2_100148, NM(412), SITE(164433)), SITE(164434))) ? TX(15730) : glue({TX(15731), ({ const Value t251633[] = {({ Value t251635; t251635 = ({ const Value t251638 = ({ const Value t251636 = get(s2_100148, NM(1391), SITE(164430)); ({ const Value t251637[] = {Value(function(w18285, "", 1, {}, 2))}; invoke(t251636, NM(355), SITE(164431), t251637, uint32_t(1)); }); }); if (t251638.none()) goto L251634; get(t251638, NM(110), SITE(164432)); }); L251634: t251635; })}; call(G.ride4_4625, undefined, t251633, uint32_t(1)); }), TX(2801)})))); t251629->put(NM(1957), Value(1.0)); t251629->put(NM(854), (truthy(get(s2_100148, NM(1957), SITE(164437))) ? TX(2) : TX(2925))); Value{t251629}; })}; call(G.go_4857, undefined, t251627, uint32_t(3)); })}) : Value(array()))); Value{t251612}; })})}; invoke(t251610, NM(2), SITE(164442), t251611, uint32_t(1)); }); });
for (Walk t251642(get(s2_100148, NM(1927), SITE(164443))); t251642.next();) { Value p_100178 = t251642.now();
(void)({ const Value t251643 = g_100149; ({ const Value t251644[] = {made(SHAPE(708), {({ const Value t251645[] = {get(p_100178, NM(1505), SITE(164444))}; call(G.cap3_4673, undefined, t251645, uint32_t(1)); }), glue({get(p_100178, NM(37), SITE(164445)), TX(2762), get(p_100178, NM(939), SITE(164446)), TX(2744), get(p_100178, NM(1371), SITE(164447)), TX(15732), get(p_100178, NM(871), SITE(164448)), TX(2762), ({ const Value t251646[] = {Value(({ Value t251647 = get(p_100178, NM(863), SITE(164449)); (num(t251647) - num(get(p_100178, NM(635), SITE(164450)))); }))}; call(G.money_4599, undefined, t251646, uint32_t(1)); }), TX(2801)}), Value(array())})}; invoke(t251643, NM(2), SITE(164451), t251644, uint32_t(1)); }); });
}
(void)({ const Value t251648 = g_100149; ({ const Value t251649[] = {made(SHAPE(705), {TX(2), listed({({ const Value t251650[] = {(({ Value t251651 = get(s2_100148, NM(1900), SITE(164452)); less(t251651, Value(G.WEEKS_4593), 3); }) ? TX(3629) : TX(3630)), listed({TX(2892)}), ({ Obj* t251652 = object(3); t251652->put(NM(476), ({ const Value t251658 = ({ const Value t251656 = listed({(!truthy(get(s2_100148, NM(2025), SITE(164453))) ? TX(15733) : TX(2)), ({ const Value t251654 = ({ const Value t251653[] = {s2_100148}; call(G.weekText_4799, undefined, t251653, uint32_t(1)); }); ({ const Value t251655[] = {TX(2680)}; invoke(t251654, NM(17), SITE(164454), t251655, uint32_t(1)); }); })}); ({ const Value t251657[] = {global(NM(501), SITE(164455))}; invoke(t251656, NM(52), SITE(164456), t251657, uint32_t(1)); }); }); ({ const Value t251659[] = {TX(197)}; invoke(t251658, NM(17), SITE(164457), t251659, uint32_t(1)); }); })); t251652->put(NM(1961), Value(true)); copyInto(t251652, ({ const Value t251660[] = {({ const Value t251661[] = {({ const Value t251663 = ({ const Value t251662[] = {s2_100148}; call(G.weekSum_4798, undefined, t251662, uint32_t(1)); }); ({ const Value t251664[] = {Value(function(w18286, "", 1, {}, 2))}; invoke(t251663, NM(16), SITE(164458), t251664, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t251661, uint32_t(1)); })}; call(G.net3_4800, undefined, t251660, uint32_t(1)); })); Value{t251652}; })}; call(G.ch_4856, undefined, t251650, uint32_t(3)); })})})}; invoke(t251648, NM(2), SITE(164459), t251649, uint32_t(1)); }); });
return made(SHAPE(2489), {TX(2892), ({ const Value t251665[] = {get(s2_100148, NM(2046), SITE(164460))}; call(G.movesText_4679, undefined, t251665, uint32_t(1)); }), glue({TX(3599), get(s2_100148, NM(395), SITE(164461)), TX(15681), get(s2_100148, NM(1900), SITE(164462)), TX(2744), Value(G.WEEKS_4593)}), ({ const Value t251671 = ({ Value t251667; t251667 = ({ const Value t251670 = ({ const Value t251668 = get(s2_100148, NM(2035), SITE(164463)); ({ const Value t251669[] = {Value((-1.0))}; invoke(t251668, NM(53), SITE(164464), t251669, uint32_t(1)); }); }); if (t251670.none()) goto L251666; get(t251670, NM(122), SITE(164465)); }); L251666: t251667; }); truthy(t251671) ? t251671 : TX(2); }), g_100149, G.SCREENS_4859});
}
// event 155603
Value w18287(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100180 = c[0]; Value key7_100181 = c[1]; 
Value q2_100182 = f5076(s2_100180, key7_100181);
if (!truthy(q2_100182)) {
return ({ const Value t251713 = G.V2_4864; ({ const Value t251714[] = {s2_100180}; invoke(t251713, NM(1900), SITE(164525), t251714, uint32_t(1)); }); });
}
Value refs_100183 = ({ const Value t251715[] = {s2_100180}; call(G.refsOf_4851, undefined, t251715, uint32_t(1)); }); Value g_100184 = Value(array());
if (truthy(get(q2_100182, NM(910), SITE(164526)))) {
(void)({ const Value t251716 = g_100184; ({ const Value t251717[] = {made(SHAPE(2495), {get(q2_100182, NM(910), SITE(164527)), TX(2), listed({({ const Value t251718[] = {glue({TX(15745), ({ const Value t251719[] = {get(q2_100182, NM(910), SITE(164528))}; call(G.carName_4616, undefined, t251719, uint32_t(1)); })}), listed({TX(15746), key7_100181, TX(3315)}), made(SHAPE(2496), {TX(15747), Value(true)})}; call(G.ch_4856, undefined, t251718, uint32_t(3)); })})})}; invoke(t251716, NM(2), SITE(164529), t251717, uint32_t(1)); }); });
}
if (truthy(get(q2_100182, NM(236), SITE(164530)))) {
{
Value r_100185 = ({ Value t251720 = G.RIVALS_4663; element(t251720, get(get(q2_100182, NM(236), SITE(164531)), NM(1756), SITE(164532))); }); Value m3_100186 = ({ Value t251721 = get(s2_100180, NM(1950), SITE(164533)); element(t251721, get(get(q2_100182, NM(236), SITE(164534)), NM(1756), SITE(164535))); }); double k_100187 = num(element(({ const Value t251722 = key7_100181; ({ const Value t251723[] = {TX(115)}; invoke(t251722, NM(20), SITE(164536), t251723, uint32_t(1)); }); }), 1.0));
(void)({ const Value t251724 = g_100184; ({ const Value t251725[] = {made(SHAPE(2497), {get(r_100185, NM(115), SITE(164537)), glue({get(r_100185, NM(115), SITE(164538)), TX(2680), ({ const Value t251726[] = {get(r_100185, NM(110), SITE(164539))}; call(G.carName_4616, undefined, t251726, uint32_t(1)); })}), glue({get(r_100185, NM(48), SITE(164540)), TX(15748), ({ const Value t251727[] = {r_100185}; call(G.his_4672, undefined, t251727, uint32_t(1)); }), TX(197), ({ const Value t251728[] = {get(r_100185, NM(110), SITE(164541))}; call(G.ride4_4625, undefined, t251728, uint32_t(1)); }), TX(15598), ({ const Value t251729[] = {get(get(q2_100182, NM(236), SITE(164542)), NM(2087), SITE(164543))}; call(G.sec5_4601, undefined, t251729, uint32_t(1)); }), TX(15749), (truthy(get(m3_100186, NM(1125), SITE(164553))) ? glue({TX(15750), ({ const Value t251730[] = {(({ Value t251736 = get(m3_100186, NM(1125), SITE(164550)); less(t251736, Value((num(element(get(({ Value t251735 = G.T3_4615; element(t251735, get(r_100185, NM(110), SITE(164551))); }), NM(1860), SITE(164552)), 0.0)) * 1.3)), 1); }) ? Value(({ double t251734 = ({ Value t251732 = get(m3_100186, NM(1125), SITE(164544)); (num(t251732) * num(element(get(({ Value t251731 = G.T3_4615; element(t251731, get(r_100185, NM(110), SITE(164545))); }), NM(1860), SITE(164546)), 0.0))); }); (t251734 / num(element(get(({ Value t251733 = G.T3_4615; element(t251733, get(r_100185, NM(110), SITE(164547))); }), NM(1860), SITE(164548)), 2.0))); })) : get(m3_100186, NM(1125), SITE(164549)))}; call(G.sec5_4601, undefined, t251730, uint32_t(1)); }), TX(2801)}) : TX(2)), TX(197), (truthy(({ Value t251737 = get(m3_100186, NM(4), SITE(164557)); add(t251737, get(m3_100186, NM(183), SITE(164558))); })) ? glue({TX(15751), get(m3_100186, NM(183), SITE(164554)), TX(2680), (equal(get(r_100185, NM(3873), SITE(164555)), TX(1346)) ? TX(15341) : TX(15342)), TX(197), get(m3_100186, NM(4), SITE(164556)), TX(2801)}) : TX(15752)), (truthy(get(m3_100186, NM(2044), SITE(164562))) ? add(({ Value t251743 = add(add(TX(197), ({ const Value t251738[] = {({ const Value t251739[] = {r_100185}; call(G.he_4671, undefined, t251739, uint32_t(1)); })}; call(G.cap3_4673, undefined, t251738, uint32_t(1)); })), TX(15753)); add(t251743, ({ const Value t251740[] = {Value(({ Value t251742 = element(get(({ Value t251741 = G.T3_4615; element(t251741, get(r_100185, NM(110), SITE(164559))); }), NM(1860), SITE(164560)), 0.0); (num(t251742) * num(get(r_100185, NM(854), SITE(164561)))); }))}; call(G.sec5_4601, undefined, t251740, uint32_t(1)); })); }), TX(2801)) : TX(2)), (truthy(get(get(q2_100182, NM(236), SITE(164565)), NM(1186), SITE(164566))) ? add(add(TX(15754), get(get(q2_100182, NM(236), SITE(164563)), NM(1186), SITE(164564))), TX(15755)) : TX(2))}), get(r_100185, NM(110), SITE(164567)), ({ Arr* t251744 = array(3); t251744->push(({ const Value t251745[] = {TX(15756), listed({TX(14531), Value(k_100187), TX(2750)}), made(SHAPE(718), {TX(15757), (less(get(get(q2_100182, NM(236), SITE(164568)), NM(1963), SITE(164569)), Value(2.0), 3) ? TX(15758) : TX(2))})}; call(G.ch_4856, undefined, t251745, uint32_t(3)); })); spread(t251744, (truthy(get(get(q2_100182, NM(236), SITE(164575)), NM(808), SITE(164576))) ? Value(array()) : listed({({ const Value t251746[] = {TX(15759), listed({TX(14531), Value(k_100187), TX(15760)}), made(SHAPE(787), {(less(get(get(q2_100182, NM(236), SITE(164573)), NM(1963), SITE(164574)), Value(2.0), 3) ? TX(15758) : (({ double t251747 = (num(get(get(q2_100182, NM(236), SITE(164570)), NM(2066), SITE(164571))) * 2.0); less(Value(t251747), get(m3_100186, NM(2018), SITE(164572)), 1); }) ? TX(15621) : TX(2)))})}; call(G.ch_4856, undefined, t251746, uint32_t(3)); })}))); t251744->push(({ const Value t251748[] = {TX(15761), listed({TX(2783), Value(k_100187)})}; call(G.ch_4856, undefined, t251748, uint32_t(2)); })); Value{t251744}; })})}; invoke(t251724, NM(2), SITE(164577), t251725, uint32_t(1)); }); });
}
}
for (Walk t251749((truthy(get(q2_100182, NM(910), SITE(164578))) ? Value(array()) : refs_100183)); t251749.next();) { Value ref_100188 = t251749.now();
{
Value m3_100189 = f5084(s2_100180, key7_100181, ref_100188);
if (truthy(({ const bool t251752 = !truthy(get(m3_100189, NM(930), SITE(164579))); t251752 ? Value(t251752) : ({ const Value t251750 = regex(TX(15762), ""); ({ const Value t251751[] = {get(m3_100189, NM(854), SITE(164580))}; invoke(t251750, NM(210), SITE(164581), t251751, uint32_t(1)); }); }); }))) {
continue;
}
Value c2_100190 = get(m3_100189, NM(930), SITE(164582)); bool own__100191 = (!truthy(get(c2_100190, NM(1951), SITE(164583))) && !truthy(get(m3_100189, NM(1847), SITE(164584)))); Value txt_100192 = glue({(truthy(get(m3_100189, NM(1847), SITE(164590))) ? glue({get(({ Value t251753 = G.RIVALS_4663; element(t251753, get(get(m3_100189, NM(1847), SITE(164585)), NM(1756), SITE(164586))); }), NM(115), SITE(164587)), TX(15763), ({ const Value t251754[] = {get(get(m3_100189, NM(1847), SITE(164588)), NM(2027), SITE(164589))}; call(G.money_4599, undefined, t251754, uint32_t(1)); }), TX(15764)}) : TX(2)), (equal(get(q2_100182, NM(56), SITE(164592)), TX(3226)) ? ({ const Value t251755[] = {s2_100180, c2_100190, get(q2_100182, NM(1337), SITE(164591))}; call(G.hopeOf_4849, undefined, t251755, uint32_t(3)); }) : TX(2)), TX(15765), ({ const Value t251756[] = {({ const Value t251757[] = {c2_100190, get(q2_100182, NM(1337), SITE(164593)), get(q2_100182, NM(364), SITE(164594))}; call(G.expected_4707, undefined, t251757, uint32_t(3)); })}; call(G.sec5_4601, undefined, t251756, uint32_t(1)); }), TX(2683), ({ Value t251759 = made(SHAPE(2498), {TX(2), TX(15766), TX(15767), TX(15768)}); element(t251759, ({ const Value t251758[] = {c2_100190, get(q2_100182, NM(1337), SITE(164595)), get(q2_100182, NM(364), SITE(164596))}; call(G.basis_4709, undefined, t251758, uint32_t(3)); })); }), TX(15769), ({ const Value t251760[] = {get(c2_100190, NM(1839), SITE(164597))}; call(G.cond_4855, undefined, t251760, uint32_t(1)); }), TX(2680), ({ const Value t251762 = ({ const Value t251761[] = {get(c2_100190, NM(110), SITE(164598)), get(get(c2_100190, NM(1695), SITE(164599)), NM(56), SITE(164600))}; call(G.tyreName_4630, undefined, t251761, uint32_t(2)); }); invoke(t251762, NM(1979), SITE(164601), nullptr, uint32_t(0)); }), TX(15770), Value(Jround(num(get(get(c2_100190, NM(1695), SITE(164602)), NM(12), SITE(164603))))), TX(15771), (truthy(({ const Value t251764 = get(q2_100182, NM(236), SITE(164608)); !truthy(t251764) ? t251764 : get(get(q2_100182, NM(236), SITE(164609)), NM(932), SITE(164610)); })) ? glue({TX(197), (less(get(get(q2_100182, NM(236), SITE(164604)), NM(932), SITE(164605)), Value(0.0), 1) ? TX(15772) : TX(15773)), TX(197), ({ const Value t251763[] = {Value(std::fabs(num(get(get(q2_100182, NM(236), SITE(164606)), NM(932), SITE(164607)))))}; call(G.sec5_4601, undefined, t251763, uint32_t(1)); }), TX(3249)}) : TX(2))}); Value ch__100193 = Value(array());
Value fee_100194 = (truthy(get(m3_100189, NM(1847), SITE(164612))) ? Value(0.0) : get(m3_100189, NM(2095), SITE(164611))); Value r_100195 = Value(toStr(ref_100188));
if (!truthy(get(m3_100189, NM(2096), SITE(164613)))) {
(void)({ const Value t251765 = ch__100193; ({ const Value t251766[] = {({ const Value t251767[] = {(truthy(({ const bool t251768 = equal(get(q2_100182, NM(263), SITE(164614)), TX(2962)); !t251768 ? Value(t251768) : get(q2_100182, NM(236), SITE(164615)); })) ? TX(15774) : TX(13949)), listed({TX(15746), key7_100181, r_100195}), made(SHAPE(2499), {fee_100194, get(m3_100189, NM(854), SITE(164616)), Value((equal(get(q2_100182, NM(263), SITE(164617)), TX(2962)) ? 1.0 : 0.0)), Value(true), (truthy(get(q2_100182, NM(236), SITE(164623))) ? (truthy(get(get(q2_100182, NM(236), SITE(164620)), NM(808), SITE(164621))) ? TX(15775) : glue({TX(15776), ({ const Value t251769[] = {get(get(q2_100182, NM(236), SITE(164618)), NM(2066), SITE(164619))}; call(G.money_4599, undefined, t251769, uint32_t(1)); }), TX(2801)})) : ({ const Value t251770[] = {get(m3_100189, NM(531), SITE(164622))}; call(G.partsText_4820, undefined, t251770, uint32_t(1)); }))})}; call(G.ch_4856, undefined, t251767, uint32_t(3)); })}; invoke(t251765, NM(2), SITE(164624), t251766, uint32_t(1)); }); });
}
if ((((own__100191 && !truthy(get(q2_100182, NM(236), SITE(164625)))) && !equal(get(q2_100182, NM(56), SITE(164626)), TX(3228))) && !truthy(({ const Value t251771 = regex(TX(15777), ""); ({ const Value t251772[] = {get(m3_100189, NM(854), SITE(164627))}; invoke(t251771, NM(210), SITE(164628), t251772, uint32_t(1)); }); })))) {
(void)({ const Value t251773 = ch__100193; ({ const Value t251774[] = {({ const Value t251775[] = {TX(15778), listed({TX(15746), key7_100181, r_100195, Value(1.0)}), made(SHAPE(2500), {add(fee_100194, ({ const Value t251776[] = {s2_100180, c2_100190}; call(G.premiumOf_4811, undefined, t251776, uint32_t(2)); })), get(m3_100189, NM(2096), SITE(164629)), ({ const Value t251779 = get(m3_100189, NM(854), SITE(164630)); truthy(t251779) ? t251779 : (({ Value t251778 = get(s2_100180, NM(2029), SITE(164631)); less(t251778, ({ const Value t251777[] = {s2_100180}; call(G.stamp2_4713, undefined, t251777, uint32_t(1)); }), 1); }) ? TX(3313) : TX(2)); }), glue({({ const Value t251780[] = {({ Arr* t251781 = array(2); spread(t251781, get(m3_100189, NM(531), SITE(164632))); t251781->push(listed({TX(15779), ({ const Value t251782[] = {s2_100180, c2_100190}; call(G.premiumOf_4811, undefined, t251782, uint32_t(2)); })})); Value{t251781}; })}; call(G.partsText_4820, undefined, t251780, uint32_t(1)); }), TX(2762), (truthy(get(m3_100189, NM(2096), SITE(164633))) ? TX(15780) : TX(2)), TX(15781), ({ const Value t251783[] = {({ const Value t251784[] = {s2_100180, c2_100190}; call(G.riskOf_4812, undefined, t251784, uint32_t(2)); })}; call(G.money_4599, undefined, t251783, uint32_t(1)); }), TX(15782)})})}; call(G.ch_4856, undefined, t251775, uint32_t(3)); })}; invoke(t251773, NM(2), SITE(164634), t251774, uint32_t(1)); }); });
}
for (Walk t251785((truthy(({ const Value t251786 = regex(TX(3657), ""); ({ const Value t251787[] = {get(m3_100189, NM(854), SITE(164636))}; invoke(t251786, NM(210), SITE(164637), t251787, uint32_t(1)); }); })) ? get(m3_100189, NM(1887), SITE(164635)) : Value(array()))); t251785.next();) { Value k_100196 = t251785.now();
(void)({ const Value t251788 = ch__100193; ({ const Value t251789[] = {({ const Value t251790[] = {get(element(G.GEAR_4715, k_100196), NM(64), SITE(164638)), listed({TX(2630), k_100196, get(c2_100190, NM(49), SITE(164639))}), made(SHAPE(2501), {get(element(G.GEAR_4715, k_100196), NM(477), SITE(164640)), ({ const Value t251791 = get(element(G.GEAR_4715, k_100196), NM(1957), SITE(164641)); truthy(t251791) ? t251791 : Value(0.0); }), glue({TX(15783), get(element(G.GEAR_4715, k_100196), NM(2054), SITE(164642)), TX(2801)})})}; call(G.ch_4856, undefined, t251790, uint32_t(3)); })}; invoke(t251788, NM(2), SITE(164643), t251789, uint32_t(1)); }); });
}
(void)({ const Value t251792 = g_100184; ({ const Value t251793[] = {made(SHAPE(2502), {get(c2_100190, NM(110), SITE(164644)), ({ const Value t251794[] = {c2_100190}; call(G.coatOf_4689, undefined, t251794, uint32_t(1)); }), get(c2_100190, NM(49), SITE(164645)), (truthy(get(m3_100189, NM(854), SITE(164647))) ? Value((-1.0)) : (truthy(get(m3_100189, NM(1847), SITE(164646))) ? Value(0.0) : ({ const Value t251795[] = {c2_100190, q2_100182}; call(G.suits2_4850, undefined, t251795, uint32_t(2)); }))), (truthy(get(m3_100189, NM(1847), SITE(164655))) ? glue({get(({ Value t251796 = G.RIVALS_4663; element(t251796, get(get(m3_100189, NM(1847), SITE(164648)), NM(1756), SITE(164649))); }), NM(115), SITE(164650)), TX(3081), ({ const Value t251797[] = {get(c2_100190, NM(110), SITE(164651))}; call(G.carName_4616, undefined, t251797, uint32_t(1)); })}) : (truthy(get(c2_100190, NM(1951), SITE(164654))) ? glue({({ const Value t251798[] = {get(c2_100190, NM(110), SITE(164652))}; call(G.carName_4616, undefined, t251798, uint32_t(1)); }), TX(15784)}) : ({ const Value t251799[] = {get(c2_100190, NM(110), SITE(164653))}; call(G.ours2_4619, undefined, t251799, uint32_t(1)); }))), add(txt_100192, (truthy(({ const Value t251800[] = {s2_100180, q2_100182, c2_100190}; call(G.isThere_4818, undefined, t251800, uint32_t(3)); })) ? TX(15785) : TX(2))), ch__100193})}; invoke(t251792, NM(2), SITE(164656), t251793, uint32_t(1)); }); });
}
}
(void)({ const Value t251801 = g_100184; ({ const Value t251802[] = {Value(function(w18288, "", 2, {}, 2))}; invoke(t251801, NM(67), SITE(164657), t251802, uint32_t(1)); }); });
if (truthy(get(q2_100182, NM(1447), SITE(164658)))) {
{
for (Walk t251803(get(s2_100180, NM(1391), SITE(164659))); t251803.next();) { Value c2_100199 = t251803.now();
if (truthy(({ const Value t251808 = ({ const Value t251806 = ({ const Value t251804[] = {get(c2_100199, NM(110), SITE(164660))}; call(G.roadable_4686, undefined, t251804, uint32_t(1)); }); !truthy(t251806) ? t251806 : ({ const Value t251805[] = {s2_100180, c2_100199}; call(G.ready6_4711, undefined, t251805, uint32_t(2)); }); }); !truthy(t251808) ? t251808 : Value(!truthy(({ const Value t251807[] = {s2_100180, q2_100182, c2_100199}; call(G.isThere_4818, undefined, t251807, uint32_t(3)); }))); }))) {
(void)({ Value t251810; t251810 = ({ const Value t251814 = ({ const Value t251813 = ({ const Value t251811 = g_100184; ({ const Value t251812[] = {Value(function(w18289, "", 1, {c2_100199}, 2))}; invoke(t251811, NM(355), SITE(164661), t251812, uint32_t(1)); }); }); if (t251813.none()) goto L251809; get(t251813, NM(1952), SITE(164662)); }); ({ const Value t251815[] = {made(SHAPE(2503), {TX(15786), get(c2_100199, NM(49), SITE(164663)), get(q2_100182, NM(1447), SITE(164664)), Value(1.0), glue({({ const Value t251816[] = {Value((num(get(q2_100182, NM(1500), SITE(164665))) * 2.0))}; call(G.kms_4854, undefined, t251816, uint32_t(1)); }), TX(15787), ({ const Value t251817[] = {({ const Value t251818[] = {s2_100180, c2_100199, Value((num(get(q2_100182, NM(1500), SITE(164666))) * 2.0)), get(q2_100182, NM(1447), SITE(164667))}; call(G.fuelBill_4753, undefined, t251818, uint32_t(4)); })}; call(G.money_4599, undefined, t251817, uint32_t(1)); }), TX(15788), ({ const Value t251819[] = {Value(6.0)}; call(G.kms_4854, undefined, t251819, uint32_t(1)); }), TX(15789)}), (truthy(get(s2_100180, NM(1957), SITE(164668))) ? TX(2) : TX(2925))})}; invoke(t251814, NM(2), SITE(164669), t251815, uint32_t(1)); }); }); L251809: t251810; });
}
}
}
}
if ((!truthy(lengthOf(g_100184, SITE(164670))) || (!truthy(lengthOf(refs_100183, SITE(164671))) && !truthy(get(q2_100182, NM(910), SITE(164672)))))) {
(void)({ const Value t251820 = g_100184; ({ const Value t251821[] = {made(SHAPE(708), {TX(15790), TX(15791), listed({({ const Value t251822[] = {TX(15792), listed({TX(3634)})}; call(G.go_4857, undefined, t251822, uint32_t(2)); }), ({ const Value t251823[] = {TX(15793), listed({TX(3634)})}; call(G.go_4857, undefined, t251823, uint32_t(2)); })})})}; invoke(t251820, NM(2), SITE(164673), t251821, uint32_t(1)); }); });
}
return made(SHAPE(2504), {TX(3621), get(q2_100182, NM(64), SITE(164674)), get(q2_100182, NM(263), SITE(164675)), ({ const Value t251825 = glue({get(q2_100182, NM(37), SITE(164676)), TX(197), ({ const Value t251824[] = {q2_100182, s2_100180}; call(G.paid_4861, undefined, t251824, uint32_t(2)); })}); invoke(t251825, NM(1056), SITE(164677), nullptr, uint32_t(0)); }), listed({listed({TX(15794), (truthy(get(q2_100182, NM(2017), SITE(164679))) ? ({ const Value t251826[] = {get(q2_100182, NM(2017), SITE(164678))}; call(G.money_4599, undefined, t251826, uint32_t(1)); }) : TX(203))}), listed({TX(3653), ({ const Value t251827[] = {get(s2_100180, NM(885), SITE(164680))}; call(G.money_4599, undefined, t251827, uint32_t(1)); })})}), g_100184});
}
// function 155768
Value w18392(const Call& c) { Globals& G = *now_; (void)c;     const Value t252827 = listOf(c[0]); Value k_100392 = element(t252827, 0.0); Value m3_100393 = element(t252827, 1.0); 
const Value t252830 = listOf(({ const Value t252828 = k_100392; ({ const Value t252829[] = {TX(2801)}; invoke(t252828, NM(20), SITE(165658), t252829, uint32_t(1)); }); })); Value i_100394 = element(t252830, 0.0); Value d_100395 = element(t252830, 1.0);
return glue({({ const Value t252831[] = {Value(num(i_100394))}; call(G.carName_4616, undefined, t252831, uint32_t(1)); }), TX(2680), (equal(d_100395, TX(1408)) ? TX(3471) : TX(3472)), TX(2680), ({ const Value t252832[] = {get(m3_100393, NM(2051), SITE(165659)), Value(3.0)}; call(G.sec5_4601, undefined, t252832, uint32_t(2)); })});
}
// function 155779
Value w18402(const Call& c) { (void)c;     Value x_100410 = c[0]; 
return glue({get(x_100410, NM(115), SITE(165713)), TX(2762), get(x_100410, NM(122), SITE(165714))});
}
// after 155815
Value w18411(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100426 = c[0]; Value id_100427 = c[1]; Value k_100428 = c[2]; 
return ({ const Value t252912 = G.TALE_4866; ({ const Value t252913[] = {s2_100426, id_100427, k_100428}; invoke(t252912, NM(1328), SITE(165733), t252913, uint32_t(3)); }); });
}
// function 156751
Value w18514(const Call& c) { Globals& G = *now_; (void)c;     Value p2_100660 = c[0]; 
return ({ const Value t253595[] = {p2_100660, made(SHAPE(570), {TX(16203)})}; call(G.mug_1529, undefined, t253595, uint32_t(2)); });
}
// function 157195
Value w18562(const Call& c) { (void)c;     Value c2_100831 = c[0]; 
return ({ const Value t254050 = c2_100831; ({ const Value t254051[] = {TX(3786), Value(function(w18563, "", 1, {c2_100831}, 2))}; invoke(t254050, NM(2211), SITE(167011), t254051, uint32_t(2)); }); });
}
// function 157259
Value w18583(const Call& c) { (void)c;     Value c2_100872 = c[0]; 
if (truthy(({ Value t254144; t254144 = ({ const Value t254145 = get(get(c2_100872, NM(77), SITE(167145)), NM(1444), SITE(167146)); if (t254145.none()) goto L254143; ({ const Value t254146[] = {TX(3906)}; invoke(t254145, NM(277), SITE(167147), t254146, uint32_t(1)); }); }); L254143: t254144; }))) {
return undefined;
}
(void)({ const Value t254147 = get(c2_100872, NM(1492), SITE(167148)); ({ const Value t254148[] = {get(c2_100872, NM(7), SITE(167149)), made(SHAPE(2571), {Value((1200.0 + (900.0 * std::sin((num(get(c2_100872, NM(122), SITE(167150))) * 0.8))))), Value(6000.0), Value(1.0)})}; invoke(t254147, NM(3768), SITE(167151), t254148, uint32_t(2)); }); });
return undefined;
}
// parked 158023
Value w18683(const Call& c) { (void)c;     Value p_101058 = c[0]; Value V3_101059 = c[1]; Value P14_101060 = c[2]; 
return ({ const Value t254603 = p_101058; ({ const Value t254604[] = {({ const Value t254605 = V3_101059; ({ const Value t254606[] = {get(P14_101060, NM(128), SITE(167434))}; invoke(t254605, NM(83), SITE(167435), t254606, uint32_t(1)); }); }), Value(({ Value t254607 = get(V3_101059, NM(8), SITE(167436)); (num(t254607) - (0.32 * num(get(V3_101059, NM(135), SITE(167437))))); })), Value(function(w18684, "", 1, {P14_101060}, 2))}; invoke(t254603, NM(53), SITE(167438), t254604, uint32_t(3)); }); });
}
// slung 158404
Value w18747(const Call& c) { (void)c;     Value G16_101251 = c[0]; Value i_101252 = c[1]; Value y_101253 = c[2]; Value x_101254 = c[3]; Value H6_101255 = c[4]; Value t_101256 = c[5]; Value pull2_101257 = c[6]; Value t255048 = c[7]; if (t255048.undef()) t255048 = Value(object()); Value s2_101258 = t255048; Value t255049 = c[8]; if (t255049.undef()) t255049 = Value(1.0); Value d_101259 = t255049; 
return Value(function(w18748, "", 1, {y_101253, H6_101255, i_101252, G16_101251, x_101254, t_101256, pull2_101257, d_101259, s2_101258}, 2));
}
// function 158519
Value w18775(const Call& c) { Globals& G = *now_; (void)c;   const double u_101313 = num(c.fn->held_()[0]);  Value p2_101315 = c[0]; 
(void)({ const Value t255204 = p2_101315; ({ const Value t255205[] = {listed({listed({Value((-0.1)), Value((-0.04))}), listed({Value(0.2), Value((-0.06))}), listed({Value(0.24), Value((0.3 * u_101313))}), listed({Value(0.02), Value((0.42 * u_101313))})}), TX(16354), Value(0.0)}; invoke(t255204, NM(221), SITE(167904), t255205, uint32_t(3)); }); });
(void)({ const Value t255206 = p2_101315; ({ const Value t255207[] = {Value(0.1), Value((0.12 * u_101313)), Value(function(w18776, "", 1, {Value(u_101313)}, 2))}; invoke(t255206, NM(431), SITE(167905), t255207, uint32_t(3)); }); });
(void)({ const Value t255208 = p2_101315; ({ const Value t255209[] = {glue({TX(16373), Value((0.3 * u_101313)), TX(16374), Value((0.44 * u_101313)), TX(3691), Value((0.42 * u_101313)), TX(16375), Value((0.2 * u_101313)), TX(16376)}), G.SHEET2_4959}; invoke(t255208, NM(217), SITE(167906), t255209, uint32_t(2)); }); });
return undefined;
}
// LIVE 158621
Value w18814(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE9_5066;
}
// fits2 159190
Value w18894(const Call& c) { (void)c;     Value G16_101501 = c[0]; 
return Value(!equal(get(G16_101501, NM(56), SITE(168319)), TX(1285)));
}
// function 159383
Value w18921(const Call& c) { (void)c;   Box* n3_101564 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_101565 = c[0]; 
return ({ const Value t255995 = p2_101565; ({ const Value t255996[] = {listed({listed({Value((-0.018)), Value((-0.014))}), listed({Value(0.018), Value(0.014)})}), (truthy(double(i32(num(n3_101564->v)) & i32(1.0))) ? TX(16476) : TX(3980)), Value(0.017)}; invoke(t255995, NM(183), SITE(168483), t255996, uint32_t(3)); }); });
}
// door3 160004
Value w18979(const Call& c) { (void)c;     Value P14_101710 = c[0]; 
return Value((num(get(P14_101710, NM(12), SITE(168784))) - 0.5));
}
// function 160453
Value w19066(const Call& c) { Globals& G = *now_; (void)c;   const double u_101918 = num(c.fn->held_()[0]);  Value p_101920 = c[0]; 
(void)({ const Value t257041 = p_101920; ({ const Value t257042[] = {Value(0.0), Value(0.025), Value(0.04), Value(0.024), TX(16598), G.INK13_5082, Value(0.004)}; invoke(t257041, NM(216), SITE(169203), t257042, uint32_t(7)); }); });
(void)({ const Value t257043 = p_101920; ({ const Value t257044[] = {Value(0.035), Value(0.045), Value(0.014), TX(16599), G.INK13_5082, Value(0.003)}; invoke(t257043, NM(112), SITE(169204), t257044, uint32_t(6)); }); });
(void)({ const Value t257045 = p_101920; ({ const Value t257046[] = {TX(16600), Value(0.0), TX(16601), Value(0.006)}; invoke(t257045, NM(217), SITE(169205), t257046, uint32_t(4)); }); });
(void)({ const Value t257047 = p_101920; ({ const Value t257048[] = {Value(0.05), Value(0.03), Value(0.004), TX(16602), Value(0.0)}; invoke(t257047, NM(112), SITE(169206), t257048, uint32_t(5)); }); });
if (truthy(({ const Value t257049[] = {Value(u_101918), Value(3.0), Value(5.5)}; call(G.on6_5084, undefined, t257049, uint32_t(3)); }))) {
(void)({ const Value t257050 = p_101920; ({ const Value t257051[] = {Value(0.05), Value(0.03), Value(function(w19067, "", 1, {}, 2))}; invoke(t257050, NM(431), SITE(169207), t257051, uint32_t(3)); }); });
}
return undefined;
}
// function 160565
Value w19084(const Call& c) { (void)c;   const double L3_101983 = num(c.fn->held_()[0]); const Value R3_101981 = c.fn->held_()[1];  Value p2_101987 = c[0]; 
{ double a2_101988 = (-0.3);
for (; (a2_101988 < L3_101983); (void)(a2_101988 = (a2_101988 + 0.7))) {
(void)({ const Value t257214 = p2_101987; ({ const Value t257215[] = {Value(a2_101988), Value((0.25 + (num(call(R3_101981, undefined, nullptr, uint32_t(0))) * 0.3))), Value(0.6), TX(16623), Value(0.0)}; invoke(t257214, NM(112), SITE(169317), t257215, uint32_t(5)); }); });
} }
(void)({ const Value t257216 = p2_101987; ({ const Value t257217[] = {Value(0.0), Value(0.0), Value(L3_101983), Value(0.45), TX(16624), Value(0.0)}; invoke(t257216, NM(126), SITE(169318), t257217, uint32_t(6)); }); });
{ double a2_101989 = 0.2;
for (; (a2_101989 < L3_101983); (void)(a2_101989 = (a2_101989 + 1.3))) {
(void)({ const Value t257219 = p2_101987; ({ const Value t257220[] = {Value(a2_101989), Value(0.3), Value(0.07), Value(0.62), TX(16625), Value(0.0)}; invoke(t257219, NM(126), SITE(169319), t257220, uint32_t(6)); }); });
} }
for (Walk t257221(listed({Value(0.5), Value(0.74)})); t257221.next();) { Value y_101990 = t257221.now();
(void)({ const Value t257222 = p2_101987; ({ const Value t257223[] = {listed({listed({Value(0.0), y_101990}), listed({Value(L3_101983), y_101990})}), TX(16577), Value(0.008)}; invoke(t257222, NM(183), SITE(169320), t257223, uint32_t(3)); }); });
}
(void)({ const Value t257224 = p2_101987; ({ const Value t257225[] = {Value((L3_101983 - 0.95)), Value(0.42), Value(function(w19085, "", 1, {}, 2))}; invoke(t257224, NM(431), SITE(169321), t257225, uint32_t(3)); }); });
return undefined;
}
// hazy 160657
Value w19095(const Call& c) { Globals& G = *now_; (void)c;     Value x_102031 = c[0]; Value V3_102032 = c[1]; Value G16_102033 = c[2]; Value i_102034 = c[3]; Value t_102035 = c[4]; Value n3_102036 = c[5]; Value t257355 = c[6]; if (t257355.undef()) t257355 = listed({Value(190.0), Value(192.0), Value(190.0)}); Value col_102037 = t257355; Value t257356 = c[7]; if (t257356.undef()) t257356 = Value(0.4); Value a2_102038 = t257356; 
Value E2_102039 = ({ Value t257358; t257358 = ({ const Value t257359 = get(element(G.ART_1313, i_102034), NM(1049), SITE(169382)); if (t257359.none()) goto L257357; element(t257359, 0.0); }); L257357: t257358; }); Value k_102040 = get(V3_102032, NM(135), SITE(169383)); Value X_102041 = (truthy(E2_102039) ? get(E2_102039, NM(7), SITE(169384)) : get(G16_102033, NM(534), SITE(169385))); Value Y_102042 = (truthy(E2_102039) ? get(E2_102039, NM(8), SITE(169386)) : Value(0.3));
{ double q2_102043 = 0.0;
for (; less(Value(q2_102043), n3_102036, 0); (q2_102043 = (q2_102043 + 1.0))) {
{
Value f3_102044 = f58(t_102035, 0.5, q2_102043, n3_102036, undefined);
(void)({ double t257365 = ({ Value t257363 = ({ const Value t257361 = V3_102032; ({ const Value t257362[] = {X_102041}; invoke(t257361, NM(83), SITE(169387), t257362, uint32_t(1)); }); }); (num(t257363) - ((0.12 + (num(f3_102044) * 1.1)) * num(k_102040))); }); double t257366 = ({ Value t257364 = get(V3_102032, NM(8), SITE(169388)); (num(t257364) - (num(add(Y_102042, Value((num(f3_102044) * 0.5)))) * num(k_102040))); }); double t257367 = ((0.06 + (num(f3_102044) * 0.32)) * num(k_102040)); double t257368 = (num(a2_102038) * (1.0 - num(f3_102044))); f66(x_102031, Value(t257365), Value(t257366), t257367, col_102037, Value(t257368), Value(q2_102043)); });
}
} }
return undefined;
}
// nutAt 161473
Value w19169(const Call& c) { Globals& G = *now_; (void)c;     Value n3_102224 = c[0]; Value t257691 = c[1]; if (t257691.undef()) t257691 = Value(0.054); Value r_102225 = t257691; 
return listed({Value((std::cos((((num(n3_102224) * num(G.TAU76_5140)) / 5.0) + 0.3)) * num(r_102225))), Value((std::sin((((num(n3_102224) * num(G.TAU76_5140)) / 5.0) + 0.3)) * num(r_102225)))});
}
// function 162198
Value w19206(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102305 = c.fn->held_()[0]; const bool run9_102308 = truthy(c.fn->held_()[1]);  Value p2_102311 = c[0]; 
(void)({ const Value t257782 = p2_102311; ({ const Value t257783[] = {Value(0.0), Value(0.06), Value(0.4)}; invoke(t257782, NM(315), SITE(169647), t257783, uint32_t(3)); }); });
(void)({ const Value t257784[] = {p2_102311, made(SHAPE(2621), {t_102305, Value(run9_102308), Value(less(t_102305, Value(6.9), 1))})}; call(G.mouse_1545, undefined, t257784, uint32_t(2)); });
return undefined;
}
// function 162312
Value w19241(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102403 = c[0]; 
const Value t258011 = c2_102403; needObject(t258011); Value P14_102404 = get(t258011, NM(633), SITE(169842)); Value G16_102405 = get(t258011, NM(425), SITE(169843)); double d_102406 = (truthy(get(G16_102405, NM(555), SITE(169844))) ? (-1.0) : 1.0); double x_102407 = (truthy(get(G16_102405, NM(555), SITE(169849))) ? ({ double t258012 = (num(get(G16_102405, NM(1915), SITE(169845))) - 0.55); Jmax(t258012, num(get(P14_102404, NM(447), SITE(169846)))); }) : ({ double t258013 = (num(get(G16_102405, NM(532), SITE(169847))) - 0.15); Jmin(t258013, num(add(get(G16_102405, NM(1915), SITE(169848)), Value(0.62)))); })); Value w_102408 = ({ const Value t258014[] = {TX(2884), get(P14_102404, NM(447), SITE(169850))}; construct(G.Way2_4924, t258014, uint32_t(2)); });
(void)({ const Value t258017 = ({ const Value t258015 = w_102408; ({ const Value t258016[] = {Value(x_102407)}; invoke(t258015, NM(918), SITE(169851), t258016, uint32_t(1)); }); }); ({ const Value t258018[] = {Value((-d_102406))}; invoke(t258017, NM(644), SITE(169852), t258018, uint32_t(1)); }); });
Value t0_102409 = get(w_102408, NM(122), SITE(169853));
(void)({ const Value t258027 = ({ const Value t258025 = ({ const Value t258023 = ({ const Value t258021 = ({ const Value t258019 = w_102408; ({ const Value t258020[] = {TX(1110), Value(2.6), made(SHAPE(883), {made(SHAPE(979), {Value(0.62)})})}; invoke(t258019, NM(922), SITE(169854), t258020, uint32_t(3)); }); }); ({ const Value t258022[] = {TX(926), Value(1.8), made(SHAPE(883), {made(SHAPE(979), {Value(0.1)})})}; invoke(t258021, NM(922), SITE(169855), t258022, uint32_t(3)); }); }); ({ const Value t258024[] = {TX(988), Value(1.8)}; invoke(t258023, NM(922), SITE(169856), t258024, uint32_t(2)); }); }); ({ const Value t258026[] = {get(P14_102404, NM(447), SITE(169857))}; invoke(t258025, NM(918), SITE(169858), t258026, uint32_t(1)); }); }); invoke(t258027, NM(75), SITE(169859), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(w_102408, NM(122), SITE(169860)), listed({listed({add(t0_102409, Value(2.9)), TX(2884), TX(16683)})}), listed({listed({add(t0_102409, Value(2.7)), TX(3937), Value(0.0), Value(0.6)})}), Value(function(w19242, "at", 1, {w_102408, t0_102409}, 2))});
}
// function 162358
Value w19255(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102443 = c[0]; 
const Value t258100 = c2_102443; needObject(t258100); Value P14_102444 = get(t258100, NM(633), SITE(169918)); Value w_102445 = ({ const Value t258101[] = {TX(2884), Value((num(get(P14_102444, NM(12), SITE(169919))) - 0.4)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t258101, uint32_t(3)); }); double a2_102446 = (num(get(P14_102444, NM(128), SITE(169920))) - 0.5); Value h4_102447 = ({ const Value t258102[] = {TX(2886), get(P14_102444, NM(447), SITE(169921))}; construct(G.Way2_4924, t258102, uint32_t(2)); }); Value k_102448 = ({ const Value t258103[] = {TX(944), Value((num(get(P14_102444, NM(12), SITE(169922))) - 0.4)), made(SHAPE(922), {Value(9.5), Value(1.0), made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t258103, uint32_t(3)); });
(void)({ const Value t258106 = ({ const Value t258104 = w_102445; ({ const Value t258105[] = {Value(a2_102446), Value(0.95)}; invoke(t258104, NM(918), SITE(169923), t258105, uint32_t(2)); }); }); ({ const Value t258107[] = {Value(1.0)}; invoke(t258106, NM(644), SITE(169924), t258107, uint32_t(1)); }); });
Value t0_102449 = get(w_102445, NM(122), SITE(169925));
(void)({ const Value t258112 = ({ const Value t258110 = ({ const Value t258108 = w_102445; ({ const Value t258109[] = {TX(674), Value(2.6), made(SHAPE(107), {TX(623), TX(3856)})}; invoke(t258108, NM(922), SITE(169926), t258109, uint32_t(3)); }); }); ({ const Value t258111[] = {Value((num(get(P14_102444, NM(12), SITE(169927))) - 0.5)), Value(1.05)}; invoke(t258110, NM(918), SITE(169928), t258111, uint32_t(2)); }); }); ({ const Value t258113[] = {Value(1.0)}; invoke(t258112, NM(75), SITE(169929), t258113, uint32_t(1)); }); });
Value n0_102450 = add(t0_102449, Value(2.6));
(void)({ const double t258115 = ({ Value t258114 = get(k_102448, NM(122), SITE(169930)); Jmax(num(t258114), num(add(get(w_102445, NM(122), SITE(169931)), Value(0.3)))); }); set(k_102448, NM(122), Value(t258115), SITE(169932)); t258115; });
(void)({ Value t258117 = get(k_102448, NM(135), SITE(169934)); ({ const Value t258116 = listed({Value(0.0), Value((num(get(P14_102444, NM(12), SITE(169933))) - 0.4)), TX(61), made(SHAPE(903), {Value(1.0)})}); put(t258117, Value(0.0), t258116); t258116; }); });
(void)({ const Value t258122 = ({ const Value t258120 = ({ const Value t258118 = k_102448; ({ const Value t258119[] = {Value(a2_102446), Value(0.62), made(SHAPE(104), {TX(626)})}; invoke(t258118, NM(918), SITE(169935), t258119, uint32_t(3)); }); }); ({ const Value t258121[] = {Value((num(get(P14_102444, NM(12), SITE(169936))) - 0.5)), Value(1.3), made(SHAPE(104), {TX(626)})}; invoke(t258120, NM(918), SITE(169937), t258121, uint32_t(3)); }); }); ({ const Value t258123[] = {Value(1.0)}; invoke(t258122, NM(75), SITE(169938), t258123, uint32_t(1)); }); });
(void)({ const Value t258134 = ({ const Value t258132 = ({ const Value t258130 = ({ const Value t258128 = ({ const Value t258126 = ({ const Value t258124 = h4_102447; ({ const Value t258125[] = {Value((num(t0_102449) - 0.6))}; invoke(t258124, NM(935), SITE(169939), t258125, uint32_t(1)); }); }); ({ const Value t258127[] = {Value((-1.0))}; invoke(t258126, NM(644), SITE(169940), t258127, uint32_t(1)); }); }); ({ const Value t258129[] = {TX(762), Value(3.4)}; invoke(t258128, NM(922), SITE(169941), t258129, uint32_t(2)); }); }); ({ const Value t258131[] = {TX(470), Value(1.6)}; invoke(t258130, NM(922), SITE(169942), t258131, uint32_t(2)); }); }); ({ const Value t258133[] = {TX(941), Value(2.0)}; invoke(t258132, NM(922), SITE(169943), t258133, uint32_t(2)); }); }); invoke(t258134, NM(75), SITE(169944), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {Value(({ Value t258135 = get(k_102448, NM(122), SITE(169945)); Jmax(num(t258135), num(get(h4_102447, NM(122), SITE(169946)))); })), listed({listed({add(t0_102449, Value(0.5)), TX(2886), TX(16689)})}), Value(array()), Value(function(w19256, "at", 1, {w_102445, k_102448, t0_102449, Value(a2_102446), P14_102444, h4_102447}, 0))});
}
// function 162436
Value w19278(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102515 = c[0]; 
const Value t258322 = c2_102515; needObject(t258322); Value P14_102516 = get(t258322, NM(633), SITE(170081)); Value x_102517 = add(get(get(get(P14_102516, NM(53), SITE(170082)), NM(3955), SITE(170083)), NM(7), SITE(170084)), Value(0.2)); Value w_102518 = ({ const Value t258323[] = {TX(2886), get(P14_102516, NM(447), SITE(170085)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t258323, uint32_t(3)); });
(void)({ const Value t258336 = ({ const Value t258334 = ({ const Value t258332 = ({ const Value t258330 = ({ const Value t258328 = ({ const Value t258326 = ({ const Value t258324 = w_102518; ({ const Value t258325[] = {x_102517, Value(1.0)}; invoke(t258324, NM(918), SITE(170086), t258325, uint32_t(2)); }); }); ({ const Value t258327[] = {Value((-1.0))}; invoke(t258326, NM(644), SITE(170087), t258327, uint32_t(1)); }); }); ({ const Value t258329[] = {TX(762), Value(1.2), made(SHAPE(871), {Value(1.0)})}; invoke(t258328, NM(922), SITE(170088), t258329, uint32_t(3)); }); }); ({ const Value t258331[] = {TX(790), Value(1.8), made(SHAPE(883), {made(SHAPE(1367), {listed({Value(0.14), Value(0.3)}), listed({Value((-0.1)), Value(0.3)}), Value((-0.1))})})}; invoke(t258330, NM(922), SITE(170089), t258331, uint32_t(3)); }); }); ({ const Value t258333[] = {TX(762), Value(1.6)}; invoke(t258332, NM(922), SITE(170090), t258333, uint32_t(2)); }); }); ({ const Value t258335[] = {get(P14_102516, NM(447), SITE(170091)), Value(1.0)}; invoke(t258334, NM(918), SITE(170092), t258335, uint32_t(2)); }); }); invoke(t258336, NM(75), SITE(170093), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(w_102518, NM(122), SITE(170094)), listed({listed({Value(3.2), TX(2886), TX(16703)})}), Value(array()), Value(function(w19279, "at", 1, {w_102518}, 2))});
}
// function 163691
Value w19469(const Call& c) { (void)c;   const Value P14_102996 = c.fn->held_()[0];  Value p2_103037 = c[0]; 
return f5295(p2_103037, P14_102996, undefined);
}
// function 163847
Value w19494(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_103127 = num(c.fn->held_()[0]);  Value p3_103130 = c[0]; 
(void)({ const Value t260444 = p3_103130; ({ const Value t260445[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value(std::fabs(w_103127))}), listed({Value(0.02), Value((std::fabs(w_103127) + 0.02))}), listed({Value(0.0), Value((std::fabs(w_103127) - 0.04))})}), ({ const Value t260449 = ({ Value t260447; t260447 = ({ const Value t260448 = get(get(get(self, NM(930), SITE(172144)), NM(1146), SITE(172145)), NM(91), SITE(172146)); if (t260448.none()) goto L260446; get(t260448, NM(1961), SITE(172147)); }); L260446: t260447; }); truthy(t260449) ? t260449 : TX(4011); })}; invoke(t260444, NM(221), SITE(172148), t260445, uint32_t(2)); }); });
return undefined;
}
// start 164617
Value w19634(const Call& c) { Globals& G = *now_; (void)c;     Value d_103480 = c[0]; 
return made(SHAPE(2610), {TX(16833), listed({({ const Value t261241[] = {d_103480, made(SHAPE(2689), {get(d_103480, NM(419), SITE(172839)), get(d_103480, NM(447), SITE(172840)), Value(17.0), Value(function(w19635, "play", 1, {d_103480}, 2))})}; call(G.at13_5267, undefined, t261241, uint32_t(2)); }), ({ const Value t261242[] = {d_103480, made(SHAPE(2690), {TX(3335), Value(17.4), Value(0.0), Value(function(w19636, "play", 1, {d_103480}, 2))})}; call(G.at13_5267, undefined, t261242, uint32_t(2)); })})});
}
// wet6 164875
Value w19683(const Call& c) { Globals& G = *now_; (void)c;     Value p_103588 = c[0]; Value b_103589 = c[1]; Value top2_103590 = c[2]; Value c0_103591 = c[3]; Value c1_103592 = c[4]; Value R3_103593 = c[5]; Value t261590 = c[6]; if (t261590.undef()) t261590 = Value(9.0); Value n3_103594 = t261590; 
(void)({ const Value t261591 = p_103588; ({ const Value t261592[] = {element(b_103589, 0.0), Value(G.DEEP5_5287), Value(({ Value t261593 = element(b_103589, 1.0); (num(t261593) - num(element(b_103589, 0.0))); })), Value((num(top2_103590) - G.DEEP5_5287)), ({ const Value t261594 = p_103588; ({ const Value t261595[] = {Value(0.0), top2_103590, Value(0.0), Value(G.DEEP5_5287), listed({Value(0.0), c0_103591}), listed({Value(1.0), c1_103592})}; invoke(t261594, NM(236), SITE(173123), t261595, uint32_t(6)); }); }), Value(0.0)}; invoke(t261591, NM(126), SITE(173124), t261592, uint32_t(6)); }); });
{ double i_103595 = 0.0;
for (; ({ double t261598 = i_103595; (t261598 < (({ Value t261597 = element(b_103589, 1.0); (num(t261597) - num(element(b_103589, 0.0))); }) * num(n3_103594))); }); (i_103595 = (i_103595 + 1.0))) {
{
double y_103596 = (num(top2_103590) - ({ Value t261599 = call(R3_103593, undefined, nullptr, uint32_t(0)); (num(t261599) * (num(top2_103590) - G.DEEP5_5287)); })); double s2_103597 = (0.5 + ((num(top2_103590) - y_103596) * 0.5));
(void)({ const Value t261600 = p_103588; ({ const Value t261601[] = {({ const Value t261602[] = {element(b_103589, 0.0), element(b_103589, 1.0), call(R3_103593, undefined, nullptr, uint32_t(0))}; call(G.mix34_5281, undefined, t261602, uint32_t(3)); }), Value(y_103596), Value(((0.03 + (0.05 * num(call(R3_103593, undefined, nullptr, uint32_t(0))))) * s2_103597)), Value((0.012 * s2_103597)), (less(call(R3_103593, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16850) : TX(16851)), Value(0.0)}; invoke(t261600, NM(216), SITE(173125), t261601, uint32_t(6)); }); });
}
} }
return undefined;
}
// constructor 165622
Value w19783(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_104042 = c[0]; Value take3_104043 = c[1]; 
(void)({ const Value t262682 = app_104042; set(self, NM(3524), t262682, SITE(173708)); t262682; });
(void)({ const Value t262683 = take3_104043; set(self, NM(1042), t262683, SITE(173709)); t262683; });
(void)({ const double t262684 = 40.0; set(self, NM(830), Value(t262684), SITE(173710)); t262684; });
(void)({ const Value t262685 = null; set(self, NM(101), t262685, SITE(173711)); t262685; });
(void)({ const double t262686 = 0.0; set(self, NM(122), Value(t262686), SITE(173712)); t262686; });
(void)({ const Value t262687 = null; set(self, NM(1271), t262687, SITE(173713)); t262687; });
(void)({ const Value t262688 = Value(object()); set(self, NM(3590), t262688, SITE(173714)); t262688; });
(void)({ const Value t262689 = made(SHAPE(2705), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1343), t262689, SITE(173715)); t262689; });
(void)({ const Value t262690 = made(SHAPE(2706), {TX(17031), null, Value(1.0)}); set(self, NM(1125), t262690, SITE(173716)); t262690; });
Value b_104044 = ({ const Value t262693 = ({ const Value t262691 = global(NM(5), SITE(173717)); ({ const Value t262692[] = {TX(16841)}; invoke(t262691, NM(39), SITE(173718), t262692, uint32_t(1)); }); }); set(self, NM(82), t262693, SITE(173719)); t262693; });
(void)({ const Value t262694 = TX(17032); set(b_104044, NM(2348), t262694, SITE(173720)); t262694; });
(void)({ const Value t262695 = b_104044; ({ const Value t262696[] = {TX(4822), TX(17033)}; invoke(t262695, NM(2357), SITE(173721), t262696, uint32_t(2)); }); });
(void)({ const Value t262697 = TX(17034); set(b_104044, NM(2352), t262697, SITE(173722)); t262697; });
(void)({ const Value t262700 = ({ const Value t262698 = b_104044; ({ const Value t262699[] = {TX(18)}; invoke(t262698, NM(2370), SITE(173723), t262699, uint32_t(1)); }); }); set(self, NM(128), t262700, SITE(173724)); t262700; });
(void)({ const Value t262703 = ({ const Value t262701 = get(self, NM(128), SITE(173725)); ({ const Value t262702[] = {TX(19), made(SHAPE(2707), {Value(true)})}; invoke(t262701, NM(41), SITE(173726), t262702, uint32_t(2)); }); }); set(self, NM(7), t262703, SITE(173727)); t262703; });
(void)({ const Value t262706 = ({ const Value t262704 = b_104044; ({ const Value t262705[] = {TX(2725)}; invoke(t262704, NM(2370), SITE(173728), t262705, uint32_t(1)); }); }); set(self, NM(2072), t262706, SITE(173729)); t262706; });
(void)({ const Value t262707 = Value(object()); set(self, NM(3989), t262707, SITE(173730)); t262707; });
for (Walk t262708(listed({TX(3014), TX(3012), TX(3013)})); t262708.next();) { Value id_104045 = t262708.now();
{
Value q2_104046 = ({ Value t262712 = get(self, NM(3989), SITE(173733)); ({ const Value t262711 = ({ const Value t262709 = global(NM(5), SITE(173731)); ({ const Value t262710[] = {TX(13837)}; invoke(t262709, NM(39), SITE(173732), t262710, uint32_t(1)); }); }); put(t262712, id_104045, t262711); t262711; }); });
(void)({ const Value t262713 = TX(13837); set(q2_104046, NM(89), t262713, SITE(173734)); t262713; });
(void)({ const Value t262714 = id_104045; set(get(q2_104046, NM(2363), SITE(173735)), NM(1188), t262714, SITE(173736)); t262714; });
(void)({ const Value t262715 = q2_104046; ({ const Value t262716[] = {TX(4854), TX(17035)}; invoke(t262715, NM(2357), SITE(173737), t262716, uint32_t(2)); }); });
(void)({ const Value t262717 = b_104044; ({ const Value t262718[] = {q2_104046}; invoke(t262717, NM(2347), SITE(173738), t262718, uint32_t(1)); }); });
}
}
(void)({ const Value t262721 = ({ const Value t262719 = global(NM(5), SITE(173739)); ({ const Value t262720[] = {TX(2396)}; invoke(t262719, NM(39), SITE(173740), t262720, uint32_t(1)); }); }); set(self, NM(2087), t262721, SITE(173741)); t262721; });
(void)({ const Value t262722 = get(self, NM(2087), SITE(173742)); ({ const Value t262723[] = {TX(17036), TX(17037)}; invoke(t262722, NM(2357), SITE(173743), t262723, uint32_t(2)); }); });
(void)({ const Value t262724 = b_104044; ({ const Value t262725[] = {get(self, NM(2087), SITE(173744))}; invoke(t262724, NM(2347), SITE(173745), t262725, uint32_t(1)); }); });
(void)({ const Value t262726 = b_104044; ({ const Value t262727[] = {TX(4408), Value(function(w19784, "", 1, {self}, 2))}; invoke(t262726, NM(2355), SITE(173746), t262727, uint32_t(2)); }); });
(void)({ Value t262729; t262729 = ({ const Value t262731 = ({ const Value t262730 = get(global(NM(1111), SITE(173747)), NM(5), SITE(173748)); if (t262730.none()) goto L262728; get(t262730, NM(3990), SITE(173749)); }); if (t262731.none()) goto L262728; const Value t262732 = get(t262731, NM(2355), SITE(173750)); if (t262732.none()) goto L262728; ({ const Value t262733[] = {TX(16764), Value(function(w19785, "", 0, {self}, 2))}; call(t262732, t262731, t262733, uint32_t(2)); }); }); L262728: t262729; });
return self;
}
// table 166017
Value w19820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263245 = self; needObject(t263245); Value L3_104177 = get(t263245, NM(171), SITE(174301)); Value w_104178 = get(t263245, NM(4), SITE(174302)); Value h4_104179 = get(t263245, NM(182), SITE(174303)); Value pd_104180 = get(t263245, NM(3790), SITE(174304)); double H6_104181 = (num(h4_104179) - num(get(L3_104177, NM(830), SITE(174305)))); Value c2_104182 = ({ const Value t263246 = self; ({ const Value t263247[] = {Value((num(w_104178) * num(pd_104180))), Value(((H6_104181 + 2.0) * num(pd_104180)))}; invoke(t263246, NM(1497), SITE(174306), t263247, uint32_t(2)); }); }); Value x_104183 = ({ const Value t263248 = c2_104182; ({ const Value t263249[] = {TX(19)}; invoke(t263248, NM(41), SITE(174307), t263249, uint32_t(1)); }); }); Value R3_104184 = ({ const Value t263250[] = {Value(11.0)}; call(G.rng8_5343, undefined, t263250, uint32_t(1)); }); double vx_104185 = (num(w_104178) / 2.0); double hz_104186 = ({ Value t263251 = get(L3_104177, NM(2467), SITE(174308)); (num(t263251) - num(get(L3_104177, NM(830), SITE(174309)))); });
(void)({ const Value t263252 = x_104183; ({ const Value t263253[] = {pd_104180, pd_104180}; invoke(t263252, NM(155), SITE(174310), t263253, uint32_t(2)); }); });
(void)({ const Value t263254 = x_104183; ({ const Value t263255[] = {Value(0.0), Value(2.0)}; invoke(t263254, NM(180), SITE(174311), t263255, uint32_t(2)); }); });
(void)({ const Value t263256 = TX(17062); set(x_104183, NM(25), t263256, SITE(174312)); t263256; });
(void)({ const Value t263257 = x_104183; ({ const Value t263258[] = {Value(0.0), Value(0.0), w_104178, Value(H6_104181)}; invoke(t263257, NM(44), SITE(174313), t263258, uint32_t(4)); }); });
double n3_104188 = (truthy(get(self, NM(450), SITE(174314))) ? 15.0 : 9.0); double W8_104189 = ((num(w_104178) * 1.9) / n3_104188);
{ double i_104195 = (-1.0);
for (; (i_104195 <= n3_104188); (i_104195 = (i_104195 + 1.0))) {
{
double a2_104196 = ({ double t263260 = (vx_104185 - (num(w_104178) * 0.95)); (t263260 + (i_104195 * W8_104189)); }); double b_104197 = (a2_104196 + W8_104189);
(void)({ const Value t263261 = x_104183; invoke(t263261, NM(159), SITE(174315), nullptr, uint32_t(0)); });
(void)({ const Value t263262 = x_104183; ({ const Value t263263[] = {Value(f19821(a2_104196, 0.0, vx_104185, hz_104186, H6_104181)), Value(0.0)}; invoke(t263262, NM(166), SITE(174316), t263263, uint32_t(2)); }); });
(void)({ const Value t263264 = x_104183; ({ const Value t263265[] = {Value(f19821(b_104197, 0.0, vx_104185, hz_104186, H6_104181)), Value(0.0)}; invoke(t263264, NM(165), SITE(174317), t263265, uint32_t(2)); }); });
(void)({ const Value t263266 = x_104183; ({ const Value t263267[] = {Value(f19821(b_104197, H6_104181, vx_104185, hz_104186, H6_104181)), Value(H6_104181)}; invoke(t263266, NM(165), SITE(174318), t263267, uint32_t(2)); }); });
(void)({ const Value t263268 = x_104183; ({ const Value t263269[] = {Value(f19821(a2_104196, H6_104181, vx_104185, hz_104186, H6_104181)), Value(H6_104181)}; invoke(t263268, NM(165), SITE(174319), t263269, uint32_t(2)); }); });
(void)({ const Value t263270 = x_104183; invoke(t263270, NM(164), SITE(174320), nullptr, uint32_t(0)); });
(void)({ const Value t263273 = glue({TX(85), (less(call(R3_104184, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17063) : TX(17064)), TX(1), ({ const Value t263271 = Value((0.05 + (0.16 * num(call(R3_104184, undefined, nullptr, uint32_t(0)))))); ({ const Value t263272[] = {Value(3.0)}; invoke(t263271, NM(174), SITE(174321), t263272, uint32_t(1)); }); }), TX(21)}); set(x_104183, NM(25), t263273, SITE(174322)); t263273; });
(void)({ const Value t263274 = x_104183; invoke(t263274, NM(161), SITE(174323), nullptr, uint32_t(0)); });
{ double g_104198 = 0.0;
for (; (g_104198 < 9.0); (g_104198 = (g_104198 + 1.0))) {
{
double u_104199 = (a2_104196 + (W8_104189 * num(call(R3_104184, undefined, nullptr, uint32_t(0))))); double y12_104200 = ((H6_104181 * num(call(R3_104184, undefined, nullptr, uint32_t(0)))) * 0.8); double y2_104201 = (y12_104200 + (H6_104181 * (0.15 + (0.4 * num(call(R3_104184, undefined, nullptr, uint32_t(0))))))); double s2_104202 = ((W8_104189 * 0.05) * (num(call(R3_104184, undefined, nullptr, uint32_t(0))) - 0.5));
(void)({ const Value t263278 = glue({TX(17065), ({ const Value t263276 = Value((0.1 + (0.18 * num(call(R3_104184, undefined, nullptr, uint32_t(0)))))); ({ const Value t263277[] = {Value(3.0)}; invoke(t263276, NM(174), SITE(174324), t263277, uint32_t(1)); }); }), TX(21)}); set(x_104183, NM(158), t263278, SITE(174325)); t263278; });
(void)({ const Value t263279 = add(Value(0.7), call(R3_104184, undefined, nullptr, uint32_t(0))); set(x_104183, NM(162), t263279, SITE(174326)); t263279; });
(void)({ const Value t263280 = x_104183; invoke(t263280, NM(159), SITE(174327), nullptr, uint32_t(0)); });
(void)({ const Value t263281 = x_104183; ({ const Value t263282[] = {Value(f19821(u_104199, y12_104200, vx_104185, hz_104186, H6_104181)), Value(y12_104200)}; invoke(t263281, NM(166), SITE(174328), t263282, uint32_t(2)); }); });
(void)({ const Value t263283 = x_104183; ({ const Value t263284[] = {Value(f19821((u_104199 + (s2_104202 * 3.0)), ((y12_104200 + y2_104201) / 2.0), vx_104185, hz_104186, H6_104181)), Value(((y12_104200 + y2_104201) / 2.0)), Value(f19821((u_104199 + s2_104202), y2_104201, vx_104185, hz_104186, H6_104181)), Value(y2_104201)}; invoke(t263283, NM(212), SITE(174329), t263284, uint32_t(4)); }); });
(void)({ const Value t263285 = x_104183; invoke(t263285, NM(163), SITE(174330), nullptr, uint32_t(0)); });
}
} }
if (less(call(R3_104184, undefined, nullptr, uint32_t(0)), Value(0.4), 0)) {
{
double y2_104203 = (H6_104181 * (0.1 + (0.7 * num(call(R3_104184, undefined, nullptr, uint32_t(0)))))); double u_104204 = (a2_104196 + (W8_104189 * (0.3 + (0.4 * num(call(R3_104184, undefined, nullptr, uint32_t(0)))))));
(void)({ const Value t263286 = TX(17066); set(x_104183, NM(25), t263286, SITE(174331)); t263286; });
(void)({ const Value t263287 = x_104183; invoke(t263287, NM(159), SITE(174332), nullptr, uint32_t(0)); });
(void)({ const Value t263288 = x_104183; ({ const Value t263289[] = {Value(f19821(u_104204, y2_104203, vx_104185, hz_104186, H6_104181)), Value(y2_104203), Value(5.0), Value(2.6), Value(0.0), Value(0.0), G.TAU82_5334}; invoke(t263288, NM(160), SITE(174333), t263289, uint32_t(7)); }); });
(void)({ const Value t263290 = x_104183; invoke(t263290, NM(161), SITE(174334), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t263291 = TX(17067); set(x_104183, NM(158), t263291, SITE(174335)); t263291; });
(void)({ const double t263292 = 1.3; set(x_104183, NM(162), Value(t263292), SITE(174336)); t263292; });
(void)({ const Value t263293 = x_104183; invoke(t263293, NM(159), SITE(174337), nullptr, uint32_t(0)); });
(void)({ const Value t263294 = x_104183; ({ const Value t263295[] = {Value(f19821(a2_104196, 0.0, vx_104185, hz_104186, H6_104181)), Value(0.0)}; invoke(t263294, NM(166), SITE(174338), t263295, uint32_t(2)); }); });
(void)({ const Value t263296 = x_104183; ({ const Value t263297[] = {Value(f19821(a2_104196, H6_104181, vx_104185, hz_104186, H6_104181)), Value(H6_104181)}; invoke(t263296, NM(165), SITE(174339), t263297, uint32_t(2)); }); });
(void)({ const Value t263298 = x_104183; invoke(t263298, NM(163), SITE(174340), nullptr, uint32_t(0)); });
}
} }
for (Walk t263299(listed({listed({Value(0.86), Value(0.13), Value(13.0)}), listed({Value(0.2), Value(0.2), Value(11.0)})})); t263299.next();) { const Value t263300 = listOf(t263299.now()); Value a2_104205 = element(t263300, 0.0); Value y2_104206 = element(t263300, 1.0); Value r_104207 = element(t263300, 2.0);
{
(void)({ const Value t263301 = TX(17068); set(x_104183, NM(158), t263301, SITE(174341)); t263301; });
(void)({ const double t263302 = 1.8; set(x_104183, NM(162), Value(t263302), SITE(174342)); t263302; });
(void)({ const Value t263303 = x_104183; invoke(t263303, NM(159), SITE(174343), nullptr, uint32_t(0)); });
(void)({ const Value t263304 = x_104183; ({ const Value t263305[] = {Value((num(w_104178) * num(a2_104205))), Value((H6_104181 * num(y2_104206))), r_104207, Value((num(r_104207) * G.F5_5340)), Value(0.0), Value(0.4), Value(5.6)}; invoke(t263304, NM(160), SITE(174344), t263305, uint32_t(7)); }); });
(void)({ const Value t263306 = x_104183; invoke(t263306, NM(163), SITE(174345), nullptr, uint32_t(0)); });
}
}
Value m3_104190 = ({ const Value t263307 = self; ({ const Value t263308[] = {Value((num(w_104178) / 4.0)), Value((H6_104181 / 4.0))}; invoke(t263307, NM(1497), SITE(174346), t263308, uint32_t(2)); }); }); Value y_104191 = ({ const Value t263309 = m3_104190; ({ const Value t263310[] = {TX(19)}; invoke(t263309, NM(41), SITE(174347), t263310, uint32_t(1)); }); });
(void)({ const Value t263311 = y_104191; ({ const Value t263312[] = {Value(0.25), Value(0.25)}; invoke(t263311, NM(155), SITE(174348), t263312, uint32_t(2)); }); });
(void)({ const Value t263313 = TX(17069); set(y_104191, NM(25), t263313, SITE(174349)); t263313; });
(void)({ const Value t263314 = y_104191; ({ const Value t263315[] = {Value(0.0), Value(0.0), w_104178, Value(H6_104181)}; invoke(t263314, NM(44), SITE(174350), t263315, uint32_t(4)); }); });
(void)({ const Value t263316 = TX(296); set(y_104191, NM(220), t263316, SITE(174351)); t263316; });
double cy_104192 = ({ double t263318 = ({ Value t263317 = get(L3_104177, NM(1057), SITE(174352)); (num(t263317) - num(get(L3_104177, NM(830), SITE(174353)))); }); (t263318 - (truthy(get(self, NM(450), SITE(174354))) ? 4.0 : 12.0)); });
(void)({ double t263319 = (num(w_104178) * 0.5); double t263320 = (num(w_104178) * (truthy(get(self, NM(450), SITE(174355))) ? 0.62 : 0.85)); double t263321 = (H6_104181 * (truthy(get(self, NM(450), SITE(174356))) ? 0.82 : 0.62)); f1760(y_104191, Value(t263319), Value(cy_104192), Value(t263320), Value(t263321), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.82)); });
(void)({ double t263322 = (num(w_104178) * 0.5); double t263323 = (num(w_104178) * 0.42); f1760(y_104191, Value(t263322), Value(cy_104192), Value(t263323), Value((H6_104181 * 0.36)), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.34)); });
(void)({ const Value t263324 = TX(1868); set(x_104183, NM(220), t263324, SITE(174357)); t263324; });
(void)({ const Value t263325 = x_104183; ({ const Value t263326[] = {m3_104190, Value(1.0), Value(1.0), Value((num(get(m3_104190, NM(27), SITE(174358))) - 2.0)), Value((num(get(m3_104190, NM(40), SITE(174359))) - 2.0)), Value(0.0), Value(0.0), w_104178, Value(H6_104181)}; invoke(t263325, NM(46), SITE(174360), t263326, uint32_t(9)); }); });
(void)({ const Value t263327 = TX(97); set(x_104183, NM(220), t263327, SITE(174361)); t263327; });
(void)({ const Value t263328 = TX(17070); set(x_104183, NM(25), t263328, SITE(174362)); t263328; });
(void)({ const Value t263329 = x_104183; ({ const Value t263330[] = {Value(0.0), Value((-2.0)), w_104178, Value(2.0)}; invoke(t263329, NM(44), SITE(174363), t263330, uint32_t(4)); }); });
(void)({ const Value t263331 = TX(17071); set(x_104183, NM(25), t263331, SITE(174364)); t263331; });
(void)({ const Value t263332 = x_104183; ({ const Value t263333[] = {Value(0.0), Value(0.0), w_104178, Value(1.0)}; invoke(t263332, NM(44), SITE(174365), t263333, uint32_t(4)); }); });
return made(SHAPE(570), {c2_104182});
}
// function 166367
Value w19851(const Call& c) { Globals& G = *now_; (void)c;   const Value e_104416 = c.fn->held_()[0];  Value p2_104418 = c[0]; 
return ({ const Value t263831[] = {p2_104418, made(SHAPE(2716), {Value(less(e_104416, Value(0.008), 0)), (less(e_104416, Value(0.008), 0) ? TX(17118) : TX(16854))})}; call(G.tractor_5299, undefined, t263831, uint32_t(2)); });
}
// busy 166628
Value w19903(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(633), SITE(174951))) && ({ Value t264116 = get(self, NM(122), SITE(174952)); less(t264116, get(get(self, NM(633), SITE(174953)), NM(75), SITE(174954)), 0); })));
}
// board 166721
Value w19914(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104605 = c[0]; 
(void)({ const Value t264220 = p_104605; ({ const Value t264221[] = {Value((-0.01)), Value((-0.024)), Value(1.02), Value(0.024), ({ const Value t264222 = p_104605; ({ const Value t264223[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.024)), listed({Value(0.0), TX(17163)}), listed({Value(0.3), TX(17164)}), listed({Value(1.0), TX(17165)})}; invoke(t264222, NM(236), SITE(175066), t264223, uint32_t(7)); }); })}; invoke(t264220, NM(126), SITE(175067), t264221, uint32_t(5)); }); });
{ double i_104606 = 0.0;
for (; (i_104606 < 9.0); (i_104606 = (i_104606 + 1.0))) {
{
Value a2_104607 = ({ const Value t264225[] = {Value(5.0), Value(i_104606)}; call(G.hash_224, undefined, t264225, uint32_t(2)); }); double l_104608 = (0.05 + (0.12 * num(({ const Value t264226[] = {Value(6.0), Value(i_104606)}; call(G.hash_224, undefined, t264226, uint32_t(2)); }))));
(void)({ const Value t264227 = p_104605; ({ const Value t264228[] = {listed({listed({a2_104607, Value(((-0.006) - (0.013 * num(({ const Value t264229[] = {Value(7.0), Value(i_104606)}; call(G.hash_224, undefined, t264229, uint32_t(2)); })))))}), listed({add(a2_104607, Value(l_104608)), Value(((-0.006) - (0.013 * num(({ const Value t264230[] = {Value(7.0), Value(i_104606)}; call(G.hash_224, undefined, t264230, uint32_t(2)); })))))})}), TX(17166), Value(0.0016)}; invoke(t264227, NM(183), SITE(175068), t264228, uint32_t(3)); }); });
}
} }
return undefined;
}
// moth 166989
Value w19955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104751 = c[0]; 
double u_104752 = ({ Value t264676 = get(self, NM(122), SITE(175405)); (num(t264676) - num(get(get(self, NM(633), SITE(175406)), NM(2283), SITE(175407)))); });
if (((u_104752 < 0.0) || (u_104752 > 2.7))) {
return undefined;
}
double a2_104753 = ((((G.TIN5_5370 + 0.2) + (0.06 * std::sin((u_104752 * 3.1)))) - (0.13 * u_104752)) + (0.012 * std::sin((u_104752 * 11.0)))); double b_104754 = ((0.07 + (0.15 * u_104752)) + (0.022 * std::sin((u_104752 * 7.3)))); double f3_104755 = std::fabs(std::sin((u_104752 * 19.0)));
(void)({ const Value t264677 = p_104751; ({ const Value t264678[] = {Value(a2_104753), Value(b_104754), Value(function(w19956, "", 1, {Value(f3_104755)}, 2)), Value((0.3 * std::sin((u_104752 * 5.0))))}; invoke(t264677, NM(431), SITE(175408), t264678, uint32_t(4)); }); });
return undefined;
}
// back 167583
Value w20031(const Call& c) { Globals& G = *now_; (void)c;     Value p_105153 = c[0]; Value w_105154 = c[1]; Value h4_105155 = c[2]; 
(void)({ const Value t265521[] = {p_105153, w_105154, h4_105155, TX(17315), TX(17316)}; call(G.night10_5427, undefined, t265521, uint32_t(5)); });
{ double i_105156 = 0.0;
for (; (i_105156 < 16.0); (i_105156 = (i_105156 + 1.0))) {
(void)({ const Value t265523 = p_105153; ({ const Value t265524[] = {Value((i_105156 * 0.8)), Value((0.5 + (0.4 * num(({ const Value t265525[] = {Value(1.0), Value(i_105156)}; call(G.hash_224, undefined, t265525, uint32_t(2)); }))))), Value((0.5 + (0.3 * num(({ const Value t265526[] = {Value(2.0), Value(i_105156)}; call(G.hash_224, undefined, t265526, uint32_t(2)); }))))), TX(17317), Value(0.0)}; invoke(t265523, NM(112), SITE(175855), t265524, uint32_t(5)); }); });
} }
{ double i_105157 = 0.0;
for (; (i_105157 < 9.0); (i_105157 = (i_105157 + 1.0))) {
(void)({ const Value t265528 = p_105153; ({ const Value t265529[] = {Value(({ double t265531 = (0.6 + (i_105157 * 1.2)); (t265531 + (0.5 * num(({ const Value t265530[] = {Value(3.0), Value(i_105157)}; call(G.hash_224, undefined, t265530, uint32_t(2)); })))); })), Value((0.95 + (0.3 * num(({ const Value t265532[] = {Value(4.0), Value(i_105157)}; call(G.hash_224, undefined, t265532, uint32_t(2)); }))))), Value(0.05), Value(0.05), (truthy(Jmod(i_105157, 3.0)) ? TX(4109) : TX(17318)), Value(0.0)}; invoke(t265528, NM(126), SITE(175856), t265529, uint32_t(6)); }); });
} }
(void)({ const Value t265533 = p_105153; ({ const Value t265534[] = {Value((-0.1)), Value(0.3), add(w_105154, Value(0.2)), Value(0.32), TX(17319), Value(0.0)}; invoke(t265533, NM(126), SITE(175857), t265534, uint32_t(6)); }); });
(void)({ const Value t265535[] = {p_105153, w_105154, TX(17320), Value(0.34)}; call(G.tarmac2_5429, undefined, t265535, uint32_t(4)); });
(void)({ const Value t265536 = p_105153; ({ const Value t265537[] = {Value((-0.1)), Value(0.3), add(w_105154, Value(0.2)), Value(0.025), TX(3704), Value(0.0)}; invoke(t265536, NM(126), SITE(175858), t265537, uint32_t(6)); }); });
{ double a2_105158 = 0.3;
for (; less(Value(a2_105158), w_105154, 0); (void)(a2_105158 = (a2_105158 + 1.35))) {
(void)({ const Value t265539 = p_105153; ({ const Value t265540[] = {Value(a2_105158), Value(0.34), Value(0.07), Value(0.44), TX(4719)}; invoke(t265539, NM(126), SITE(175859), t265540, uint32_t(5)); }); });
} }
(void)({ const Value t265541 = p_105153; ({ const Value t265542[] = {Value((-0.1)), Value(0.62), add(w_105154, Value(0.2)), Value(0.17), ({ const Value t265543 = p_105153; ({ const Value t265544[] = {Value(0.0), Value(0.62), Value(0.0), Value(0.79), listed({Value(0.0), TX(4719)}), listed({Value(0.5), TX(4307)}), listed({Value(1.0), TX(1625)})}; invoke(t265543, NM(236), SITE(175860), t265544, uint32_t(7)); }); })}; invoke(t265541, NM(126), SITE(175861), t265542, uint32_t(5)); }); });
(void)({ const Value t265545 = p_105153; ({ const Value t265546[] = {Value((-0.1)), Value(0.695), add(w_105154, Value(0.2)), Value(0.02), TX(1636), Value(0.0)}; invoke(t265545, NM(126), SITE(175862), t265546, uint32_t(6)); }); });
(void)({ const Value t265547 = p_105153; ({ const Value t265548[] = {Value(0.42), Value(0.3), Value(0.07), Value(1.5), TX(4163)}; invoke(t265547, NM(126), SITE(175863), t265548, uint32_t(5)); }); });
(void)({ const Value t265549 = p_105153; ({ const Value t265550[] = {Value(1.12), Value(0.3), Value(0.07), Value(1.5), TX(4163)}; invoke(t265549, NM(126), SITE(175864), t265550, uint32_t(5)); }); });
(void)({ const Value t265551 = p_105153; ({ const Value t265552[] = {Value(0.2), Value(1.35), Value(1.2), Value(0.72), TX(17271), G.INK20_5408, Value(0.04)}; invoke(t265551, NM(126), SITE(175865), t265552, uint32_t(7)); }); });
(void)({ const Value t265553 = p_105153; ({ const Value t265554[] = {Value(0.25), Value(1.4), Value(1.1), Value(0.62), Value(0.0), TX(4166), Value(0.03), Value(0.02)}; invoke(t265553, NM(126), SITE(175866), t265554, uint32_t(8)); }); });
(void)({ const Value t265555 = p_105153; ({ const Value t265556[] = {TX(17321), Value(0.8), Value(1.6), Value(0.3), TX(17322)}; invoke(t265555, NM(122), SITE(175867), t265556, uint32_t(5)); }); });
return undefined;
}
// function 167835
Value w20068(const Call& c) { (void)c;   const Value q2_105232 = c.fn->held_()[0];  Value p3_105243 = c[0]; 
return ({ Value t265829 = get(get(q2_105232, NM(846), SITE(175975)), NM(110), SITE(175976)); f1767(p3_105243, t265829, made(SHAPE(851), {Value(1.0)})); });
}
// function 167900
Value w20081(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105277 = c[0]; 
return ({ const Value t265886 = p3_105277; ({ const Value t265887[] = {Value((-0.02)), Value(0.0), Value(0.1), Value(0.17), TX(17370), G.INK20_5408, Value(0.004), Value(0.008)}; invoke(t265886, NM(126), SITE(176002), t265887, uint32_t(8)); }); });
}
// function 168238
Value w20133(const Call& c) { Globals& G = *now_; (void)c;   Box* i_105423 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_105424 = c[0]; 
return ({ const Value t266284[] = {p3_105424, Value((0.2 + (0.035 * num(i_105423->v))))}; call(G.spanner_1527, undefined, t266284, uint32_t(2)); });
}
// function 168562
Value w20190(const Call& c) { (void)c;     Value p3_105567 = c[0]; 
(void)({ const Value t266764 = p3_105567; ({ const Value t266765[] = {TX(17483), TX(4360)}; invoke(t266764, NM(217), SITE(176325), t266765, uint32_t(2)); }); });
(void)({ const Value t266766 = p3_105567; ({ const Value t266767[] = {listed({listed({Value((-0.13)), Value(0.13)}), listed({Value(0.16), Value(0.1)})}), TX(4361), Value(0.026)}; invoke(t266766, NM(183), SITE(176326), t266767, uint32_t(3)); }); });
return undefined;
}
// function 168633
Value w20205(const Call& c) { Globals& G = *now_; (void)c;     Value p4_105598 = c[0]; 
(void)({ const Value t266871 = p4_105598; ({ const Value t266872[] = {Value(0.0), Value(0.0), Value(0.055), Value(0.026), TX(17507), G.INK20_5408, Value(0.0025)}; invoke(t266871, NM(216), SITE(176369), t266872, uint32_t(7)); }); });
for (Walk t266873(listed({Value((-0.4)), Value(0.0), Value(0.4)})); t266873.next();) { Value y_105599 = t266873.now();
(void)({ const Value t266874 = p4_105598; ({ const Value t266875[] = {Value(0.0), Value((num(y_105599) * 0.02)), Value(0.05), Value(0.4), Value(2.7), TX(17508), Value(0.002)}; invoke(t266874, NM(175), SITE(176370), t266875, uint32_t(7)); }); });
}
(void)({ const Value t266876 = p4_105598; ({ const Value t266877[] = {listed({listed({Value(0.052), Value(0.008)}), listed({Value(0.066), Value(0.022)})}), TX(17509), Value(0.006)}; invoke(t266876, NM(183), SITE(176371), t266877, uint32_t(3)); }); });
return undefined;
}
// at14 169162
Value f20257(double u_105818, Value x02_105810, Value x12_105812, Value y02_105811, Value y12_105813, Value sag_105814) { Globals& G = *now_; 
return listed({({ const Value t267267[] = {x02_105810, x12_105812, Value(u_105818)}; call(G.mix39_5465, undefined, t267267, uint32_t(3)); }), Value(({ Value t267269 = ({ const Value t267268[] = {y02_105811, y12_105813, Value(u_105818)}; call(G.mix39_5465, undefined, t267268, uint32_t(3)); }); (num(t267269) - (((num(sag_105814) * 4.0) * u_105818) * (1.0 - u_105818))); }))});
}
// function 169625
Value w20339(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106052 = c[0]; 
(void)({ const Value t267969 = p3_106052; ({ const Value t267970[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.13), TX(1661), G.INK21_5463, Value(0.01)}; invoke(t267969, NM(126), SITE(176975), t267970, uint32_t(7)); }); });
(void)({ const Value t267971 = p3_106052; ({ const Value t267972[] = {Value(0.0), Value(0.035), Value(0.16), Value(0.06), TX(17682), Value(0.0)}; invoke(t267971, NM(126), SITE(176976), t267972, uint32_t(6)); }); });
return undefined;
}
// function 169654
Value w20346(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106065 = c.fn->held_()[0];  Value p2_106066 = c[0]; 
return ({ const Value t267996[] = {p2_106066, q2_106065, Value(59.0)}; call(G.under10_5497, undefined, t267996, uint32_t(3)); });
}
// garage 169790
Value w20370(const Call& c) { (void)c;     Value q2_106110 = c[0]; 
return made(SHAPE(1036), {Value(8.0), Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), listed({listed({Value(1.4), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(4.2), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(7.0), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(3.0), Value((-0.3)), Value(3.6), Value(0.3), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(1911), Value((-18.0)), Value(0.5)}), listed({Value(2.6), TX(4191), Value((-20.0)), Value(0.9), Value(0.9)})}), Value(function(w20371, "back", 3, {}, 2)), Value(function(w20372, "live", 3, {}, 2)), Value(function(w20376, "over", 3, {}, 2))});
}
// back 169967
Value w20401(const Call& c) { Globals& G = *now_; (void)c;     Value p_106186 = c[0]; Value w_106187 = c[1]; Value h4_106188 = c[2]; Value q2_106189 = c[3]; 
(void)({ const Value t268409[] = {p_106186, Value((-0.1)), add(w_106187, Value(0.2)), add(h4_106188, Value(0.2)), TX(17000)}; call(G.block6_5430, undefined, t268409, uint32_t(5)); });
(void)({ const Value t268410 = p_106186; ({ const Value t268411[] = {Value((-0.1)), Value((-2.0)), add(w_106187, Value(0.2)), Value(2.0), ({ const Value t268412 = p_106186; ({ const Value t268413[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17784)}), listed({Value(1.0), TX(17785)})}; invoke(t268412, NM(236), SITE(177146), t268413, uint32_t(6)); }); }), Value(0.0)}; invoke(t268410, NM(126), SITE(177147), t268411, uint32_t(6)); }); });
(void)({ const Value t268414 = p_106186; ({ const Value t268415[] = {Value(2.35), Value(1.35), Value(function(w20402, "", 1, {}, 2))}; invoke(t268414, NM(431), SITE(177148), t268415, uint32_t(3)); }); });
(void)({ const Value t268416 = p_106186; ({ const Value t268417[] = {Value(4.3), Value(1.2), Value(0.9), Value(0.7), ({ const Value t268418 = p_106186; ({ const Value t268419[] = {Value(0.0), Value(1.2), Value(0.0), Value(1.9), listed({Value(0.0), TX(17756)}), listed({Value(1.0), TX(17755)})}; invoke(t268418, NM(236), SITE(177149), t268419, uint32_t(6)); }); }), TX(17573), Value(0.0), Value(0.06)}; invoke(t268416, NM(126), SITE(177150), t268417, uint32_t(8)); }); });
(void)({ const Value t268420 = p_106186; ({ const Value t268421[] = {Value(0.22), Value(0.0), Value(function(w20403, "", 1, {}, 2))}; invoke(t268420, NM(431), SITE(177151), t268421, uint32_t(3)); }); });
if (truthy(get(q2_106189, NM(846), SITE(177152)))) {
(void)({ const Value t268422[] = {p_106186, get(q2_106189, NM(846), SITE(177153)), Value(4.4), Value(1.0)}; call(G.auto_5422, undefined, t268422, uint32_t(4)); });
}
return undefined;
}
// MUG 170399
Value w20465(const Call& c) { (void)c;     Value p_106373 = c[0]; Value a2_106374 = c[1]; Value b_106375 = c[2]; Value c2_106376 = c[3]; Value t268933 = c[4]; if (t268933.undef()) t268933 = Value(1.0); Value s2_106377 = t268933; 
return ({ const Value t268934 = p_106373; ({ const Value t268935[] = {a2_106374, b_106375, Value(function(w20466, "", 1, {c2_106376}, 2)), Value(0.0), s2_106377}; invoke(t268934, NM(431), SITE(177389), t268935, uint32_t(5)); }); });
}
// bracket 170654
Value w20522(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106552 = c[0]; 
return ({ const Value t269393[] = {Value(0.74), Value(0.0), Value(function(w20523, "", 3, {}, 2)), made(SHAPE(2823), {listed({Value(118.0), Value(120.0), Value(116.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.44), Value(0.36), listed({Value(226.0), Value(240.0), Value(206.0)}), Value(0.7)})}), listed({listed({Value(0.6), TX(1911), Value((-20.0)), Value(0.5)}), listed({Value(1.4), TX(3937), Value((-16.0)), Value(0.5)})}), Value(function(w20524, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269393, uint32_t(4)); });
}
// bertnear 170731
Value w20540(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106614 = c[0]; 
return ({ const Value t269509[] = {Value(2.05), Value(0.0), Value(function(w20541, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(216.0), Value(206.0), Value(192.0)}), listed({listed({Value(0.8), TX(4403), Value((-12.0)), Value(0.5)}), listed({Value(3.2), TX(17761), Value((-18.0)), Value(0.2), Value(0.7)})}), Value(function(w20542, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269509, uint32_t(4)); });
}
// live 170780
Value w20552(const Call& c) { Globals& G = *now_; (void)c;     Value p_106646 = c[0]; Value t_106647 = c[1]; Value q3_106648 = c[2]; 
(void)({ double t269587 = (num(({ const Value t269586[] = {q3_106648, Value(1.2)}; call(G.pit2_5510, undefined, t269586, uint32_t(2)); })) - 0.02); f5983(p_106646, TX(17970), 0.44, Value(t269587), 1.2, made(SHAPE(2843), {t_106647, TX(2111), TX(2724), Value(0.16), TX(4652), Value(1.0), Value(1.0)})); });
(void)({ Value t269589 = ({ const Value t269588[] = {q3_106648, Value(1.2)}; call(G.pit2_5510, undefined, t269588, uint32_t(2)); }); f5983(p_106646, TX(36), 1.56, t269589, 1.2, made(SHAPE(2844), {t_106647, TX(4693), Value((-1.0)), TX(4531), Value(0.6), Value(0.6)})); });
for (Walk t269590(listed({Value(0.05), Value(0.15), Value(0.25)})); t269590.next();) { Value b_106649 = t269590.now();
(void)({ const Value t269591 = p_106646; ({ const Value t269592[] = {listed({listed({Value((-0.1)), Value((num(get(q3_106648, NM(200), SITE(177692))) * num(b_106649)))}), listed({Value(2.2), Value((num(get(q3_106648, NM(200), SITE(177693))) * num(b_106649)))})}), TX(4044), Value(0.022)}; invoke(t269591, NM(255), SITE(177694), t269592, uint32_t(3)); }); });
}
(void)({ const Value t269593 = p_106646; ({ const Value t269594[] = {listed({listed({Value(0.06), Value((num(get(q3_106648, NM(200), SITE(177695))) * 0.05))}), listed({Value(1.94), Value((num(get(q3_106648, NM(200), SITE(177696))) * 0.25))})}), TX(1697), Value(0.018)}; invoke(t269593, NM(255), SITE(177697), t269594, uint32_t(3)); }); });
for (Walk t269595(listed({Value(0.04), Value(1.96)})); t269595.next();) { Value a2_106650 = t269595.now();
(void)({ const Value t269596 = p_106646; ({ const Value t269597[] = {listed({listed({a2_106650, Value((-0.1))}), listed({a2_106650, Value((num(get(q3_106648, NM(200), SITE(177698))) * 0.3))})}), TX(4163), Value(0.036)}; invoke(t269596, NM(255), SITE(177699), t269597, uint32_t(3)); }); });
}
(void)({ const Value t269598 = TX(17971); set(get(p_106646, NM(7), SITE(177700)), NM(25), t269598, SITE(177701)); t269598; });
(void)({ const Value t269599 = get(p_106646, NM(7), SITE(177702)); ({ const Value t269600[] = {Value((-0.1)), Value((-0.1)), Value(2.3), add(get(q3_106648, NM(200), SITE(177703)), Value(0.3))}; invoke(t269599, NM(44), SITE(177704), t269600, uint32_t(4)); }); });
return undefined;
}
// function 171015
Value w20600(const Call& c) { Globals& G = *now_; (void)c;   const Value who4_106795 = c.fn->held_()[0]; const Value a2_106796 = c.fn->held_()[1]; const Value o_106797 = c.fn->held_()[2];  Value p2_106798 = c[0]; 
return ({ const Value t269960[] = {p2_106798, Value(0.0), who4_106795, ({ Obj* t269961 = object(6); copyInto(t269961, ({ const Value t269962[] = {who4_106795}; call(G.LOOK7_5470, undefined, t269962, uint32_t(1)); })); t269961->put(NM(113), TX(60)); t269961->put(NM(122), Value((num(a2_106796) * 7.0))); t269961->put(NM(114), Value((less(a2_106796, Value(1.05), 0) ? 1.0 : (-1.0)))); t269961->put(NM(315), Value(0.0)); copyInto(t269961, o_106797); Value{t269961}; })}; call(G.man2_5418, undefined, t269960, uint32_t(4)); });
}
// talk 171267
Value w20653(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_106940 = c[0]; Value t_106941 = c[1]; 
return Value((equal(get(self, NM(909), SITE(178083)), who4_106940) && less(t_106941, get(self, NM(871), SITE(178084)), 0)));
}
// save 171728
Value w20725(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t270949 = get(get(self, NM(3524), SITE(178753)), NM(1518), SITE(178754)); ({ const Value t270950[] = {TX(4802), get(self, NM(77), SITE(178755))}; invoke(t270949, NM(179), SITE(178756), t270950, uint32_t(2)); }); });
return undefined;
}
// back 171742
Value w20728(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(self, NM(509), SITE(178767)), NM(101), SITE(178768)))) {
{
(void)({ const Value t270965 = get(self, NM(509), SITE(178769)); invoke(t270965, NM(833), SITE(178770), nullptr, uint32_t(0)); });
return Value(true);
}
}
if (truthy(get(get(self, NM(2341), SITE(178771)), NM(101), SITE(178772)))) {
return ({ const Value t270966 = get(self, NM(2341), SITE(178773)); invoke(t270966, NM(533), SITE(178774), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t270968 = !truthy(get(self, NM(77), SITE(178775))); !t270968 ? Value(t270968) : ({ const Value t270967 = get(self, NM(4024), SITE(178776)); invoke(t270967, NM(4028), SITE(178777), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
Value b_107092 = ({ const Value t270969 = get(self, NM(324), SITE(178778)); ({ const Value t270970[] = {TX(18120)}; invoke(t270969, NM(2370), SITE(178779), t270970, uint32_t(1)); }); });
(void)({ Value t270972; t270972 = ({ const Value t270973 = b_107092; if (t270973.none()) goto L270971; invoke(t270973, NM(4026), SITE(178780), nullptr, uint32_t(0)); }); L270971: t270972; });
return Value(!!truthy(b_107092));
}
// function 171790
Value w20733(const Call& c) { (void)c;   const double id_107099 = num(c.fn->held_()[0]);  Value l_107104 = c[0]; 
return Value(equal(get(l_107104, NM(49), SITE(178876)), Value(id_107099)));
}
// function 172039
Value w20759(const Call& c) { (void)c;   const Value s2_107154 = c.fn->held_()[0];  Value __107155 = c[0]; Value k_107156 = c[1]; 
return glue({TX(18147), (less(k_107156, get(s2_107154, NM(1957), SITE(179281)), 0) ? TX(2415) : TX(2)), TX(13835)});
}
// function 172124
Value w20805(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107260 = c[0]; 
return ({ const Value t271747 = self; ({ const Value t271748[] = {c2_107260}; invoke(t271747, NM(1380), SITE(179654), t271748, uint32_t(1)); }); });
}
// function 172157
Value w20822(const Call& c) { (void)c;   const Value m3_107295 = c.fn->held_()[0];  Value c2_107298 = c[0]; 
return Value(!equal(c2_107298, m3_107295));
}
// function 172395
Value w20916(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107495 = c[0]; 
return ({ const Value t272500 = ({ const Value t272499 = ({ const Value t272498 = ({ Value t272497 = G.cars5_5557; element(t272497, get(c2_107495, NM(110), SITE(180369))); }); !truthy(t272498) ? t272498 : Value(less(get(c2_107495, NM(110), SITE(180370)), Value((-10.0)), 0)); }); !truthy(t272499) ? t272499 : Value(!truthy(get(c2_107495, NM(1928), SITE(180371)))); }); !truthy(t272500) ? t272500 : Value(!truthy(get(c2_107495, NM(1914), SITE(180372)))); });
}
// paced 172747
Value w20953(const Call& c) { (void)c;     Value g_107540 = c[0]; Value k_107541 = c[1]; 
return (equal(k_107541, Value(1.0)) ? g_107540 : ({ const Value t272655 = global(NM(154), SITE(180561)); ({ const Value t272656[] = {made(SHAPE(11), {Value((std::floor(((num(lengthOf(g_107540, SITE(180562))) - 1.0) / num(k_107541))) + 1.0))}), Value(function(w20954, "", 2, {g_107540, k_107541}, 2))}; invoke(t272655, NM(100), SITE(180563), t272656, uint32_t(2)); }); }));
}
// nextMuch 173871
Value w21091(const Call& c) { Globals& G = *now_; (void)c;      
Value k_107694 = call(G.muchKey_5753, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t273571 = !truthy(k_107694); t273571 ? Value(t273571) : call(G.away2_5822, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t273573 = get(G.S36_5579, NM(1034), SITE(181417)); ({ const double t273572 = Jmod(num(add(element(get(G.S36_5579, NM(1034), SITE(181416)), k_107694), Value(1.0))), 4.0); put(t273573, k_107694, Value(t273572)); t273572; }); });
(void)({ const Value t273574 = G.store4_4336; ({ const Value t273575[] = {TX(3172), get(G.S36_5579, NM(1034), SITE(181418))}; invoke(t273574, NM(179), SITE(181419), t273575, uint32_t(2)); }); });
(void)f6051();
(void)({ const Value t273576[] = {({ Value t273577 = G.MUCH_5752; element(t273577, element(get(G.S36_5579, NM(1034), SITE(181420)), k_107694)); }), TX(18495)}; call(G.showEar_5748, undefined, t273576, uint32_t(2)); });
if ((equal(G.sheet9_5774, TX(18496)) || equal(G.sheet9_5774, TX(4790)))) {
(void)f6059(G.sheet9_5774, Value(true));
}
return undefined;
}
// esc2 174102
Value w21124(const Call& c) { (void)c;     Value s2_107728 = c[0]; 
return ({ const Value t273685 = Value(toStr(s2_107728)); ({ const Value t273686[] = {regex(TX(13829), "g"), Value(function(w21125, "", 1, {}, 2))}; invoke(t273685, NM(1536), SITE(181547), t273686, uint32_t(2)); }); });
}
// function 174107
Value w21130(const Call& c) { Globals& G = *now_; (void)c;     Value d_107736 = c[0]; 
return glue({TX(18574), get(d_107736, NM(49), SITE(181587)), TX(4840), (truthy(get(d_107736, NM(939), SITE(181588))) ? TX(2415) : TX(2)), TX(18068), ({ const Value t273719[] = {get(d_107736, NM(64), SITE(181589))}; call(G.esc2_5789, undefined, t273719, uint32_t(1)); }), TX(14314), (truthy(get(d_107736, NM(3541), SITE(181597))) ? ({ const Value t273720[] = {({ const Value t273725 = ({ Value t273722; t273722 = ({ const Value t273724 = ({ const Value t273723[] = {get(d_107736, NM(3541), SITE(181590))}; call(G.summary2_5534, undefined, t273723, uint32_t(1)); }); if (t273724.none()) goto L273721; get(t273724, NM(48), SITE(181591)); }); L273721: t273722; }); truthy(t273725) ? t273725 : TX(2); })}; call(G.esc2_5789, undefined, t273720, uint32_t(1)); }) : (truthy(get(d_107736, NM(939), SITE(181596))) ? TX(18575) : add(TX(18576), (truthy(get(d_107736, NM(53), SITE(181595))) ? ({ const Value t273727 = ({ const Value t273726[] = {get(d_107736, NM(53), SITE(181592))}; construct(global(NM(511), SITE(181593)), t273726, uint32_t(1)); }); ({ const Value t273728[] = {TX(1615), made(SHAPE(2899), {TX(18577), TX(18578)})}; invoke(t273727, NM(4054), SITE(181594), t273728, uint32_t(2)); }); }) : TX(15583))))), TX(18202)});
}
// pick 174688
Value w21249(const Call& c) { Globals& G = *now_; (void)c;     Value i_107882 = c[0]; 
(void)({ const Value t274468 = i_107882; set(G.S36_5579, NM(110), t274468, SITE(182258)); t274468; });
(void)f6015(undefined);
(void)f6028();
return undefined;
}
// function 174913
Value w21339(const Call& c) { (void)c;   const Value c2_107929 = c.fn->held_()[0];   
return ({ const Value t274709 = c2_107929; invoke(t274709, NM(4026), SITE(182443), nullptr, uint32_t(0)); });
}
// take2 175767
static Sleeper g21380(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value q2_107992 = c[0]; 
{ bool t274912 = false; Value t274911; try {
if (truthy(get(q2_107992, NM(458), SITE(182694)))) {
{
(void)(G.m2_5881 = null);
(void)(G.open10_5882 = Value(0.0));
(void)(G.buf_5884 = Value(array()));
(void)(G.move2_5885 = Value(array()));
co_return undefined;
}
}
if (truthy(get(q2_107992, NM(371), SITE(182695)))) {
{
(void)(G.m2_5881 = null);
(void)(G.open10_5882 = Value(0.0));
(void)(G.buf_5884 = listed({listed({TX(205), get(get(q2_107992, NM(371), SITE(182696)), NM(115), SITE(182697))})}));
(void)(G.move2_5885 = Value(array()));
if (truthy(get(get(q2_107992, NM(371), SITE(182698)), NM(321), SITE(182699)))) {
(void)({ const Value t274913[] = {Value(1000000000.0)}; call(G.from2_3986, undefined, t274913, uint32_t(1)); });
}
{ bool t274916 = false; Value t274915; try {
if (truthy(({ const Value t274917 = get(global(NM(4076), SITE(182700)), NM(4077), SITE(182701)); !truthy(t274917) ? t274917 : get(global(NM(4076), SITE(182702)), NM(3990), SITE(182703)); }))) {
(void)(co_await Wait{({ const Value t274918 = global(NM(2949), SITE(182704)); ({ const Value t274919[] = {({ const Value t274920 = listed({Value(400.0), Value(500.0), Value(600.0), Value(700.0)}); ({ const Value t274921[] = {Value(function(w21381, "", 1, {}, 2))}; invoke(t274920, NM(16), SITE(182705), t274921, uint32_t(1)); }); })}; invoke(t274918, NM(270), SITE(182706), t274919, uint32_t(1)); }); })});
}
}
 catch (Thrown& t274914) { t274916 = true; t274915 = t274914.v; } if (t274916) { 
} }
(void)(G.m2_5881 = ({ const Value t274922[] = {get(q2_107992, NM(371), SITE(182707)), G.say4_5887}; construct(G.Maker_3988, t274922, uint32_t(2)); }));
(void)call(G.send_5888, undefined, nullptr, uint32_t(0));
}
}
if (truthy(({ const Value t274923 = get(q2_107992, NM(53), SITE(182708)); !truthy(t274923) ? t274923 : G.m2_5881; }))) {
(void)({ const Value t274924 = G.m2_5881; ({ const Value t274925[] = {get(q2_107992, NM(53), SITE(182709))}; invoke(t274924, NM(53), SITE(182710), t274925, uint32_t(1)); }); });
}
if (truthy(({ const Value t274926 = get(q2_107992, NM(930), SITE(182711)); !truthy(t274926) ? t274926 : G.m2_5881; }))) {
(void)({ const Value t274927 = G.m2_5881; ({ const Value t274928[] = {get(q2_107992, NM(930), SITE(182712))}; invoke(t274927, NM(930), SITE(182713), t274928, uint32_t(1)); }); });
}
if (truthy(({ const Value t274929 = get(q2_107992, NM(321), SITE(182714)); !truthy(t274929) ? t274929 : G.m2_5881; }))) {
{
(void)({ const Value t274930 = G.m2_5881; ({ const Value t274931[] = {get(get(q2_107992, NM(321), SITE(182715)), NM(121), SITE(182716))}; invoke(t274930, NM(490), SITE(182717), t274931, uint32_t(1)); }); });
(void)({ const Value t274932 = G.m2_5881; ({ const Value t274933[] = {get(q2_107992, NM(321), SITE(182718))}; invoke(t274932, NM(4078), SITE(182719), t274933, uint32_t(1)); }); });
}
}
(void)call(G.wake5_5890, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t274910) { t274912 = true; t274911 = t274910.v; } if (t274912) { Value e_107995 = t274911;
(void)({ const Value t274934[] = {listed({listed({TX(13384), ({ Value t274938 = add(get(e_107995, NM(2597), SITE(182721)), TX(197)); add(t274938, ({ const Value t274936 = ({ const Value t274935 = get(e_107995, NM(1491), SITE(182722)); truthy(t274935) ? t274935 : TX(2); }); ({ const Value t274937[] = {Value(0.0), Value(500.0)}; invoke(t274936, NM(211), SITE(182723), t274937, uint32_t(2)); }); })); })})})}; call(global(NM(2585), SITE(182720)), undefined, t274934, uint32_t(1)); });
} }
co_return undefined;
}
Value w21380(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21380(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf26() {}
extern const Place PLACES26[] = {{(const void*)f54, "townfolk.js:66 leg3"},
{(const void*)w90, "leafwork.js:18 function"},
{(const void*)f249, "alpsview.js:114 form2"},
{(const void*)f280, "germanyland.js:113 townhouse"},
{(const void*)w498, "roaddrivers.js:69 function"},
{(const void*)f652, "fauna.js:101 limb2"},
{(const void*)w753, "roadyard.js:18 function"},
{(const void*)w795, "stationroom.js:106 function"},
{(const void*)w889, "restplace.js:80 function"},
{(const void*)w975, "stationlocal.js:94 function"},
{(const void*)w1034, "stationlocal.js:130 function"},
{(const void*)w1175, "stationwild.js:47 function"},
{(const void*)g1223, "stationwild.js:62 function"}, {(const void*)w1223, "stationwild.js:62 function"},
{(const void*)w1345, "stationmoonrest.js:32 function"},
{(const void*)f1485, "stationlife.js:233 shadow"},
{(const void*)w1535, "carforms.js:393 function"},
{(const void*)w1556, "carpipes.js:23 function"},
{(const void*)w1592, "carart.js:1234 function"},
{(const void*)f1666, "carart.js:1411 ring6"},
{(const void*)f1733, "clouds.js:204 high4"},
{(const void*)w1792, "roadcut.js:17 function"},
{(const void*)w1795, "roadcut.js:18 function"},
{(const void*)f1823, "groundwork.js:14 fill"},
{(const void*)f2017, "roadview.js:361 rivers"},
{(const void*)f2030, "roadview.js:387 lay3"},
{(const void*)f2080, "roadview.js:478 fits3"},
{(const void*)f2147, "roadview.js:611 lift6"},
{(const void*)f2236, "roadview.js:173 tone3"}, {(const void*)w2236, "roadview.js:173 tone3"},
{(const void*)f2356, "roadview.js:813 G16"},
{(const void*)f2369, "alpsland.js:45 h4"},
{(const void*)f2400, "nevadaview.js:76 tint4"},
{(const void*)w2407, "nevadaview.js:94 function"},
{(const void*)w2460, "nevadaland.js:46 function"},
{(const void*)w2474, "nevadaland.js:64 function"},
{(const void*)w2507, "nevadaland.js:131 function"},
{(const void*)w2559, "nevadacity.js:127 function"},
{(const void*)w2590, "nevadacity.js:161 function"},
{(const void*)f2662, "stalls.js:26 stand3"},
{(const void*)w2729, "asiaview.js:121 function"},
{(const void*)w2735, "asiaview.js:134 function"},
{(const void*)w2995, "grains.js:13 function"},
{(const void*)w3109, "mooncity.js:110 function"},
{(const void*)f3152, "mooncity.js:147 P14"},
{(const void*)w3166, "mooncity.js:178 function"},
{(const void*)w3222, "mooncity.js:234 function"},
{(const void*)f3310, "mooncars.js:31 r"},
{(const void*)f3392, "japankit.js:156 till2"},
{(const void*)w3448, "japantokyo.js:97 function"},
{(const void*)w3450, "japantokyo.js:101 function"},
{(const void*)w3504, "japantokyo.js:180 function"},
{(const void*)w3510, "japantokyo.js:197 function"},
{(const void*)f3637, "japanlittles.js:46 one8"},
{(const void*)f3713, "portal.js:32 mouth"},
{(const void*)w3970, "form3.js:144 hull32"},
{(const void*)w4277, "cliffs.js:9 function"},
{(const void*)w4290, "wetland.js:24 function"},
{(const void*)f4393, "solid.js:37 tile"},
{(const void*)f4402, "solid.js:42 up6"},
{(const void*)f4495, "solid.js:95 tex3"}, {(const void*)w4495, "solid.js:95 tex3"},
{(const void*)f4528, "solid.js:137 nt"},
{(const void*)w4543, "solid.js:151 function"},
{(const void*)f4624, "out.js:73 over18"},
{(const void*)w4765, "ground.js:29 function"},
{(const void*)f4776, "rival.js:22 untilStop"},
{(const void*)w5035, "career.js:413 function"},
{(const void*)f5714, "shopshed.js:283 mostly"},
{(const void*)w5722, "shopshed.js:294 at"},
{(const void*)w5775, "shopacts.js:39 function"},
{(const void*)f5886, "shopdeal.js:27 at14"},
{(const void*)w5963, "shopbig.js:54 function"},
{(const void*)w5968, "shopbig.js:78 function"},
{(const void*)f6003, "storyart.js:153 DAWN"},
{(const void*)w6040, "main.js:185 function"},
{(const void*)w6223, "draw.js:220 function"},
{(const void*)w6230, "draw.js:238 Y"},
{(const void*)f6298, "dials2.js:100 Q2"},
{(const void*)w6324, "dials2.js:182 live"},
{(const void*)w6427, "dials2.js:426 function"},
{(const void*)w6456, "dials.js:38 hear"},
{(const void*)f6463, "dials.js:51 Y"},
{(const void*)w6519, "dials.js:141 rect"},
{(const void*)w6556, "dials.js:201 live"},
{(const void*)w6592, "dials.js:305 live"},
{(const void*)w6593, "dials.js:307 max"},
{(const void*)w6655, "dials.js:410 back"},
{(const void*)w6657, "dials.js:411 function"},
{(const void*)w6705, "dials.js:462 back"},
{(const void*)w6867, "clocks.js:292 lcd"},
{(const void*)w7119, "water.js:51 make"},
{(const void*)w7199, "germanchurches.js:7 cross"},
{(const void*)f7266, "germanydom.js:66 p"},
{(const void*)w7491, "germanyland.js:16 lakes"},
{(const void*)w7572, "germanyregions.js:7 autumn"},
{(const void*)w7641, "germanylittles.js:94 function"},
{(const void*)w7694, "edgelight.js:3 hole"},
{(const void*)w7749, "roadhorn.js:56 ask"},
{(const void*)w7823, "roadclose.js:14 slip"},
{(const void*)w7824, "roadclose.js:16 tail"},
{(const void*)w7826, "roadclose.js:21 step"},
{(const void*)w7829, "roadclose.js:43 same"},
{(const void*)f7840, "roadclose.js:56 calm2"}, {(const void*)w7840, "roadclose.js:56 calm2"},
{(const void*)w7861, "roadsolid.js:17 function"},
{(const void*)w7868, "roadsolid.js:41 where"},
{(const void*)w7897, "roadroom.js:52 edge"},
{(const void*)w8004, "traffic.js:73 function"},
{(const void*)w8103, "figure.js:79 shove"},
{(const void*)w8192, "wildkin.js:9 function"},
{(const void*)w8238, "roadside.js:46 cell"},
{(const void*)w8249, "roadside.js:59 up"},
{(const void*)w8344, "roadstop.js:48 r"},
{(const void*)f8373, "roadstop.js:129 room8"},
{(const void*)w8410, "restplace.js:30 mix32"},
{(const void*)w8413, "restplace.js:59 reach3"},
{(const void*)w8417, "stationlocal.js:7 beastBy"},
{(const void*)w8448, "stationlocal.js:37 function"},
{(const void*)g8484, "stationplays.js:74 function"}, {(const void*)w8484, "stationplays.js:74 function"},
{(const void*)w8649, "stationlife.js:124 constructor"},
{(const void*)w8679, "stationlife.js:165 direct"},
{(const void*)w8732, "stationlife.js:219 function"},
{(const void*)w8742, "stationlife.js:232 clothes"},
{(const void*)w8759, "stationlife.js:253 courier"},
{(const void*)w8826, "roadsky.js:51 pieces"},
{(const void*)w8876, "carlines.js:66 function"},
{(const void*)w8926, "paint.js:107 ruby"},
{(const void*)w8982, "carart.js:1331 function"},
{(const void*)w9023, "shopwrecks.js:1 sack"},
{(const void*)w9064, "shopthings.js:1 laptop"},
{(const void*)w9068, "shopthings.js:1 mug"},
{(const void*)w9084, "shopthings.js:1 wallfan"},
{(const void*)w9180, "roadage.js:151 function"},
{(const void*)w9182, "roadage.js:155 function"},
{(const void*)w9183, "roadage.js:157 bumps"},
{(const void*)f9192, "cloudpaint.js:10 q2"},
{(const void*)w9242, "cloudpaint.js:173 function"},
{(const void*)w9267, "clouds.js:115 constructor"},
{(const void*)w9311, "weather.js:119 eye"},
{(const void*)w9323, "weather.js:182 gritted"},
{(const void*)w9325, "weather.js:188 dry"},
{(const void*)w9346, "wild.js:44 ground"},
{(const void*)w9347, "wild.js:45 fly"},
{(const void*)w9387, "wild.js:107 held"},
{(const void*)w9419, "weatherview.js:27 heavyOf"},
{(const void*)w9464, "weatherview.js:127 look"},
{(const void*)w9586, "shopwrecks.js:4 function"},
{(const void*)w9635, "shopwrecks.js:110 function"},
{(const void*)w9693, "light.js:29 function"},
{(const void*)w9722, "stills.js:10 alive"},
{(const void*)w9741, "roadview.js:57 shore"},
{(const void*)w9776, "roadview.js:120 turning"},
{(const void*)w9787, "roadview.js:133 landOf"},
{(const void*)w9964, "alpsland.js:69 middle"},
{(const void*)w10455, "nevadasights.js:98 beaverpond"},
{(const void*)f10484, "nevadasights.js:133 y"},
{(const void*)w10645, "nevadalittles.js:161 balewagon"},
{(const void*)w10656, "nevadalittles.js:173 balestack"},
{(const void*)w10667, "nevadalittles.js:189 roadcrew"},
{(const void*)w10804, "africaplants.js:32 lala"},
{(const void*)w10892, "africalittles.js:63 busstop"},
{(const void*)w10929, "africalittles.js:97 devil"},
{(const void*)w10990, "africaview.js:57 market"},
{(const void*)w11039, "stalls.js:16 function"},
{(const void*)w11068, "africamarket.js:10 tomatoes"},
{(const void*)w11203, "asiaview.js:214 function"},
{(const void*)w11256, "asiaview.js:319 bikes"},
{(const void*)w11356, "asiaplaces.js:187 teafactory"},
{(const void*)w11418, "africaplaces.js:7 shade6"},
{(const void*)w11466, "africaplaces.js:146 function"},
{(const void*)w11494, "africaplaces.js:180 seafort"},
{(const void*)w11608, "africa.js:216 function"},
{(const void*)w11625, "asiabazaar.js:21 grill"},
{(const void*)w11690, "asia.js:13 steep"},
{(const void*)w11709, "asia.js:62 function"},
{(const void*)w11837, "floridaview.js:214 function"},
{(const void*)w11870, "floridaview.js:255 kayaks"},
{(const void*)w11962, "floridaplaces.js:154 newstower"},
{(const void*)w11983, "floridaplaces.js:174 grandhotel"},
{(const void*)w12014, "floridaplaces.js:206 function"},
{(const void*)w12043, "floridaplaces.js:231 function"},
{(const void*)w12072, "floridaplaces.js:260 manateesign"},
{(const void*)w12086, "floridaplaces.js:278 function"},
{(const void*)w12104, "floridacity.js:5 city"},
{(const void*)f12272, "moonstamp.js:58 r"},
{(const void*)f12292, "moonstamp.js:78 r"},
{(const void*)w12345, "moontown.js:66 function"},
{(const void*)w12457, "mooncity.js:241 roof"},
{(const void*)w12525, "moonlockview.js:130 boardWord"},
{(const void*)w12701, "japankit.js:20 function"},
{(const void*)f12751, "japankit.js:110 to"},
{(const void*)w12834, "japansights.js:9 function"},
{(const void*)w12949, "japanlittles.js:29 ring2"},
{(const void*)w12959, "japanlittles.js:40 spa"},
{(const void*)w13018, "japanlittles.js:105 luckycat"},
{(const void*)w13053, "japanlittles.js:140 photographers"},
{(const void*)w13073, "japancars.js:35 shop"},
{(const void*)f13232, "rails.js:28 sh3"},
{(const void*)w13285, "sites.js:19 constructor"},
{(const void*)w13296, "sites.js:31 bar"},
{(const void*)w13303, "sites.js:41 van"},
{(const void*)f13374, "sites.js:138 line8"},
{(const void*)w13375, "sites.js:140 straw"},
{(const void*)f13544, "moon.js:51 line8"}, {(const void*)w13544, "moon.js:51 line8"},
{(const void*)f13781, "moon.js:238 w"},
{(const void*)w13785, "moon.js:242 function"},
{(const void*)w13797, "form3.js:11 leafy_"},
{(const void*)w13813, "form3.js:96 put"},
{(const void*)w13856, "lineup.js:5 clamp12"},
{(const void*)w13890, "cast.js:7 one5"},
{(const void*)w13894, "cast.js:18 step"},
{(const void*)w13985, "scene.js:99 function"},
{(const void*)w14024, "scene.js:118 function"},
{(const void*)w14159, "scene.js:250 function"},
{(const void*)w14191, "scene.js:302 back3"},
{(const void*)w14223, "scene.js:348 function"},
{(const void*)f14253, "sky.js:73 r"},
{(const void*)w14256, "pen.js:14 mix10"},
{(const void*)w14311, "traffic.js:10 ov"},
{(const void*)w14494, "traffic.js:363 back"},
{(const void*)w14574, "traffic.js:504 back"},
{(const void*)w14700, "eight.js:13 function"},
{(const void*)w14718, "eight.js:158 draw"},
{(const void*)w14784, "young.js:13 function"},
{(const void*)f14789, "young.js:16 t"},
{(const void*)w14953, "icons.js:3 seg"},
{(const void*)w14999, "icons.js:338 front"},
{(const void*)w15084, "cars3.js:378 bonnet"},
{(const void*)w15231, "hoods.js:93 draw"},
{(const void*)w15239, "hoods.js:101 draw"},
{(const void*)f15267, "out.js:18 s2"},
{(const void*)w15297, "out.js:54 function"},
{(const void*)w15379, "herd.js:6 beat"},
{(const void*)w15485, "others.js:19 constructor"},
{(const void*)f15537, "rear.js:36 at14"},
{(const void*)w15571, "view.js:25 trail"},
{(const void*)w15743, "eight.js:93 door"},
{(const void*)w15753, "icons.js:34 door"},
{(const void*)w15833, "cab.js:74 function"},
{(const void*)w15882, "scene.js:89 ownPane"},
{(const void*)w15886, "scene.js:89 function"},
{(const void*)w15981, "scene.js:398 function"},
{(const void*)w16098, "crash.js:116 card"},
{(const void*)w16143, "ride.js:65 function"},
{(const void*)w16145, "strip.js:4 speaks"},
{(const void*)w16288, "garage.js:88 refresh"},
{(const void*)w16497, "surroundlife.js:96 function"},
{(const void*)w16507, "surroundlife.js:107 function"},
{(const void*)w16645, "surround.js:42 function"},
{(const void*)w16651, "surround.js:48 function"},
{(const void*)w16725, "surround.js:125 function"},
{(const void*)w16740, "surround.js:141 function"},
{(const void*)w16855, "surround.js:288 function"},
{(const void*)w16891, "station.js:86 where"},
{(const void*)w16973, "station.js:232 mix"},
{(const void*)w16990, "radio.js:38 air"},
{(const void*)w16995, "radio.js:49 function"},
{(const void*)w17013, "announcer.js:31 function"},
{(const void*)w17044, "announcer.js:69 function"},
{(const void*)w17055, "announcer.js:79 function"},
{(const void*)w17085, "announcer.js:103 function"},
{(const void*)w17279, "venue.js:151 function"},
{(const void*)w17340, "roadaid.js:57 rest"},
{(const void*)w17381, "tour.js:62 function"},
{(const void*)f17438, "tour.js:197 draw4"},
{(const void*)w17668, "story.js:261 none"},
{(const void*)w17729, "story.js:360 then"},
{(const void*)w17734, "story.js:366 tease"},
{(const void*)w17794, "story.js:480 function"},
{(const void*)w17819, "story.js:516 function"},
{(const void*)w17903, "career.js:238 lastRuns"},
{(const void*)w17939, "career.js:300 function"},
{(const void*)w18089, "career.js:548 shift"},
{(const void*)w18102, "career.js:555 function"},
{(const void*)w18267, "career.js:962 week"},
{(const void*)w18287, "career.js:972 event"},
{(const void*)w18392, "career.js:1047 function"},
{(const void*)w18402, "career.js:1049 function"},
{(const void*)w18411, "career.js:1065 after"},
{(const void*)w18514, "shoprudy.js:68 function"},
{(const void*)w18562, "shopmarta.js:32 function"},
{(const void*)w18583, "shopmarta.js:43 function"},
{(const void*)w18683, "shopollie.js:81 parked"},
{(const void*)w18747, "shopollie.js:148 slung"},
{(const void*)w18775, "shopollie.js:181 function"},
{(const void*)w18814, "shophome.js:1 LIVE"},
{(const void*)w18894, "shophome.js:6 fits2"},
{(const void*)w18921, "shophome.js:36 function"},
{(const void*)w18979, "shophome.js:128 door3"},
{(const void*)w19066, "shopshed.js:58 function"},
{(const void*)w19084, "shopshed.js:83 function"},
{(const void*)w19095, "shopshed.js:98 hazy"},
{(const void*)w19169, "shopacts.js:9 nutAt"},
{(const void*)w19206, "shoplife.js:20 function"},
{(const void*)w19241, "shoplife.js:30 function"},
{(const void*)w19255, "shoplife.js:35 function"},
{(const void*)w19278, "shoplife.js:41 function"},
{(const void*)w19469, "shop.js:86 function"},
{(const void*)w19494, "shop.js:107 function"},
{(const void*)w19634, "shopbig.js:65 start"},
{(const void*)w19683, "firstplaces.js:16 wet6"},
{(const void*)w19783, "firstevening.js:36 constructor"},
{(const void*)w19820, "firstevening.js:111 table"},
{(const void*)w19851, "firstevening.js:168 function"},
{(const void*)w19903, "tin.js:43 busy"},
{(const void*)w19914, "tin.js:56 board"},
{(const void*)w19955, "tin.js:118 moth"},
{(const void*)w20031, "weekcard.js:65 back"},
{(const void*)w20068, "weekcard.js:102 function"},
{(const void*)w20081, "weekcard.js:112 function"},
{(const void*)w20133, "weekcard.js:146 function"},
{(const void*)w20190, "weekcard.js:182 function"},
{(const void*)w20205, "weekcard.js:191 function"},
{(const void*)f20257, "storyart.js:37 at14"},
{(const void*)w20339, "storyart.js:99 function"},
{(const void*)w20346, "storyart.js:101 function"},
{(const void*)w20370, "storyart.js:117 garage"},
{(const void*)w20401, "storyart.js:131 back"},
{(const void*)w20465, "storyart.js:168 MUG"},
{(const void*)w20522, "storyart.js:192 bracket"},
{(const void*)w20540, "storyart.js:198 bertnear"},
{(const void*)w20552, "storyart.js:202 live"},
{(const void*)w20600, "storyart.js:218 function"},
{(const void*)w20653, "storyart.js:254 talk"},
{(const void*)w20725, "careerview.js:78 save"},
{(const void*)w20728, "careerview.js:81 back"},
{(const void*)w20733, "careerview.js:92 function"},
{(const void*)w20759, "careerview.js:137 function"},
{(const void*)w20805, "careerview.js:183 function"},
{(const void*)w20822, "careerview.js:198 function"},
{(const void*)w20916, "main.js:21 function"},
{(const void*)w20953, "main.js:110 paced"},
{(const void*)w21091, "main.js:312 nextMuch"},
{(const void*)w21124, "main.js:355 esc2"},
{(const void*)w21130, "main.js:360 function"},
{(const void*)w21249, "main.js:473 pick"},
{(const void*)w21339, "main.js:504 function"},
{(const void*)g21380, "makerwork.js:6 take2"}, {(const void*)w21380, "makerwork.js:6 take2"},
{(const void*)endOf26, nullptr}};
extern const size_t PLACED26 = sizeof PLACES26 / sizeof(Place);
