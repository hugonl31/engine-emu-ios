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
// tube 10523
Value w145(const Call& c) { Globals& G = *now_; (void)c;   Box* P14_7933 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_7920 = num(c.fn->held_()[1]); const Value css12_7916 = c.fn->held_()[2]; const Value L3_7918 = c.fn->held_()[3]; const Value c2_7915 = c.fn->held_()[4];  Value a2_8033 = c[0]; Value b_8034 = c[1]; Value w_8035 = c[2]; Value h4_8036 = c[3]; Value q2_8037 = c[4]; Value t1340 = c[5]; if (t1340.undef()) t1340 = w_8035; Value w1_8038 = t1340; 
double e_8039 = ((num(w_8035) - num(w1_8038)) / 2.0);
(void)({ const Value t1341 = P14_7933->v; ({ const Value t1342[] = {f146(0.0, 1.0, a2_8033, w_8035, b_8034, e_8039, w1_8038, h4_8036), q2_8037, Value(false)}; invoke(t1341, NM(245), SITE(873), t1342, uint32_t(3)); }); });
if (((m3_7920 * num(w_8035)) > 2.0)) {
{
(void)({ const Value t1343 = P14_7933->v; ({ const Value t1344[] = {f146(0.62, 1.0, a2_8033, w_8035, b_8034, e_8039, w1_8038, h4_8036), Value(0.16)}; invoke(t1343, NM(250), SITE(874), t1344, uint32_t(2)); }); });
(void)({ const Value t1345 = P14_7933->v; ({ const Value t1346[] = {f146(0.84, 1.0, a2_8033, w_8035, b_8034, e_8039, w1_8038, h4_8036), Value(0.16)}; invoke(t1345, NM(250), SITE(875), t1346, uint32_t(2)); }); });
(void)({ const Value t1347 = P14_7933->v; ({ const Value t1348[] = {f146(0.1, 0.28, a2_8033, w_8035, b_8034, e_8039, w1_8038, h4_8036)}; invoke(t1347, NM(244), SITE(876), t1348, uint32_t(1)); }); });
(void)({ const Value t1350 = ({ const Value t1349[] = {G.WHITE2_391, Value((0.12 * num(get(L3_7918, NM(263), SITE(877)))))}; call(css12_7916, undefined, t1349, uint32_t(2)); }); set(c2_7915, NM(25), t1350, SITE(878)); t1350; });
(void)({ const Value t1351 = c2_7915; invoke(t1351, NM(161), SITE(879), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1352 = P14_7933->v; ({ const Value t1353[] = {listed({listed({listed({a2_8033, b_8034}), listed({add(a2_8033, Value(e_8039)), add(b_8034, h4_8036)}), listed({Value((num(add(a2_8033, w_8035)) - e_8039)), add(b_8034, h4_8036)}), listed({add(a2_8033, w_8035), b_8034})})})}; invoke(t1352, NM(246), SITE(880), t1353, uint32_t(1)); }); });
return undefined;
}
// line8 13986
Value f245(double u0_8959, double u1_8960, Value up6_8961, Value c2_8936, Value X_8940, double d_8943, double W8_8945, Value m3_8939, Value y_8941, double H6_8946, Value i_8933) { 
{ double e_8962 = 0.0;
for (; (e_8962 <= 26.0); (e_8962 = (e_8962 + 1.0))) {
{
double u_8963 = (u0_8959 + (((u1_8960 - u0_8959) * e_8962) / 26.0));
(void)({ const Value t3385 = c2_8936; ({ const Value t3386[] = {add(X_8940, Value((((d_8943 * W8_8945) * u_8963) * num(m3_8939)))), Value((num(y_8941) - (num(({ double t3388 = f244(u_8963, H6_8946, i_8933); add(Value(t3388), ({ const Value t3387[] = {Value(u_8963)}; call(up6_8961, undefined, t3387, uint32_t(1)); })); })) * num(m3_8939))))}; invoke(t3385, NM(165), SITE(2161), t3386, uint32_t(2)); }); });
}
} }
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
// grade 19105
Value f315(double m3_9508, Value H6_9512, Value X_9506, Value G16_9513) { 
{ double i_9579 = 0.0;
for (; (i_9579 < m3_9508); (i_9579 = (i_9579 + 1.0))) {
(void)({ double t4794 = i_9579; ({ const double t4793 = ({ double t4792 = ({ Value t4790 = element(H6_9512, (i_9579 + 1.0)); (num(t4790) - num(element(H6_9512, i_9579))); }); (t4792 / ({ Value t4791 = element(X_9506, (i_9579 + 1.0)); (num(t4791) - num(element(X_9506, i_9579))); })); }); put(G16_9513, Value(t4794), Value(t4793)); t4793; }); });
} }
return undefined;
}
// placeName 19004
Value f367(Value r_9818, Value type_9819, Box* NAMES13_9425) { 
return (truthy(({ Value t5034; t5034 = ({ const Value t5035 = get(NAMES13_9425->v, NM(497), SITE(3174)); if (t5035.none()) goto L5033; element(t5035, type_9819); }); L5033: t5034; })) ? ({ Value t5025 = add(({ const Value t5021 = r_9818; ({ const Value t5022[] = {element(element(get(NAMES13_9425->v, NM(497), SITE(3164)), type_9819), 0.0)}; invoke(t5021, NM(302), SITE(3165), t5022, uint32_t(1)); }); }), TX(197)); add(t5025, ({ const Value t5023 = r_9818; ({ const Value t5024[] = {element(element(get(NAMES13_9425->v, NM(497), SITE(3166)), type_9819), 1.0)}; invoke(t5023, NM(302), SITE(3167), t5024, uint32_t(1)); }); })); }) : ({ Value t5032 = ({ const Value t5026 = r_9818; ({ const Value t5027[] = {get(NAMES13_9425->v, NM(95), SITE(3168))}; invoke(t5026, NM(302), SITE(3169), t5027, uint32_t(1)); }); }); add(t5032, ({ const Value t5028 = r_9818; ({ const Value t5029[] = {({ const Value t5031 = element(get(NAMES13_9425->v, NM(96), SITE(3170)), type_9819); truthy(t5031) ? t5031 : ({ Value t5030 = get(NAMES13_9425->v, NM(96), SITE(3171)); element(t5030, get(NAMES13_9425->v, NM(447), SITE(3172))); }); })}; invoke(t5028, NM(302), SITE(3173), t5029, uint32_t(1)); }); })); }));
}
// seek 19614
Value w441(const Call& c) { Globals& G = *now_; (void)c;   Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value type_10033 = c[0]; Value from3_10034 = c[1]; 
{ double j_10035 = std::floor((num(from3_10034) / G.J2_662)); double n3_10036 = 0.0;
for (; (n3_10036 < 60.0); (j_10035 = (j_10035 + 1.0)), (n3_10036 = (n3_10036 + 1.0))) {
for (Walk t5320(f368(Value(j_10035), journeys9_9430, JOURNEYS_9424, seed2_9420)); t5320.next();) { Value c2_10037 = t5320.now();
if ((equal(get(c2_10037, NM(89), SITE(3413)), type_10033) && less(get(c2_10037, NM(98), SITE(3414)), from3_10034, 1))) {
return get(c2_10037, NM(98), SITE(3415));
}
}
} }
return null;
}
// shovel 25699
Value w585(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value area5_10979 = c.fn->held_()[3]; const Value line8_10977 = c.fn->held_()[4]; const Value c2_10973 = c.fn->held_()[5]; const Value w_10974 = c.fn->held_()[6];   
(void)({ Value t7887 = listed({listed({Value((num(x_10984) - 0.06)), add(y_10985, Value(0.5))}), listed({add(x_10984, Value(0.18)), Value(0.22)})}); f556(t7887, 0.032, ({ const Value t7886[] = {TX(368)}; call(tint4_10976, undefined, t7886, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
(void)({ const Value t7888[] = {listed({listed({add(x_10984, Value(0.1)), Value(0.24)}), listed({add(x_10984, Value(0.25)), Value(0.26)}), listed({add(x_10984, Value(0.29)), Value(0.06)}), listed({add(x_10984, Value(0.2)), Value(0.0)}), listed({add(x_10984, Value(0.11)), Value(0.05)})}), ({ const Value t7889[] = {TX(81)}; call(tint4_10976, undefined, t7889, uint32_t(1)); })}; call(area5_10979, undefined, t7888, uint32_t(2)); });
return undefined;
}
// function 26620
Value w674(const Call& c) { (void)c;   const Value R3_11120 = c.fn->held_()[0];  Value p2_11323 = c[0]; 
return ({ Arr* t9097 = array(1); spread(t9097, p2_11323); const Value t9097r = call(R3_11120, undefined, t9097->a, uint32_t(t9097->n)); keep(t9097); t9097r; });
}
// legs 28483
Value f733(double d_11853, Value c2_11807, bool go4_11822, Value B12_11831, Value fr_11833, Value tall2_11825, Value eat_11820, double f3_11823, double big3_11824) { Globals& G = *now_; 
(void)({ const Value t11389 = c2_11807; invoke(t11389, NM(159), SITE(7249), nullptr, uint32_t(0)); });
double e_11854 = ((d_11853 == 1.0) ? 0.035 : 0.0);
if (go4_11822) {
{
Value h4_11855 = f732((truthy(e_11854) ? 0.05 : 0.0), 0.06, 0.38, 0.15, (-0.33), 0.1, f3_11823, big3_11824); Value a2_11856 = f732((truthy(e_11854) ? 0.08 : 0.0), 0.56, 0.88, 0.25, (-0.1), 0.09, f3_11823, big3_11824); Value hip_11857 = listed({add(add(({ const Value t11390[] = {element(element(B12_11831, 2.0), 0.0), element(element(B12_11831, 4.0), 0.0), Value(0.42)}; call(G.mix3_221, undefined, t11390, uint32_t(3)); }), Value(0.02)), Value((e_11854 * 0.5))), Value((num(element(element(B12_11831, 2.0), 1.0)) - 0.035))}); Value sh3_11858 = listed({Value(((num(element(fr_11833, 0.0)) - 0.06) + (e_11854 * 0.5))), Value((num(element(fr_11833, 1.0)) - 0.06))}); Value toe_11859 = listed({({ Value t11391 = add(element(hip_11857, 0.0), Value(0.02)); add(t11391, element(h4_11855, 0.0)); }), add(Value(0.012), element(h4_11855, 1.0))}); double up6_11860 = (less(element(h4_11855, 1.0), Value(0.0), 1) ? (0.7 + (0.5 * num(element(h4_11855, 2.0)))) : (Jpow(num(element(h4_11855, 2.0)), 1.5) * 1.15)); Value hk_11861 = listed({Value(({ Value t11393 = element(toe_11859, 0.0); (num(t11393) - (num(({ const Value t11392[] = {Value(up6_11860)}; call(G.cos4_919, undefined, t11392, uint32_t(1)); })) * 0.125)); })), add(({ Value t11395 = element(toe_11859, 1.0); add(t11395, Value((num(({ const Value t11394[] = {Value(up6_11860)}; call(G.sin4_918, undefined, t11394, uint32_t(1)); })) * 0.125))); }), Value(0.006))}); Value kn_11862 = ({ const Value t11396[] = {element(hip_11857, 0.0), element(hip_11857, 1.0), element(hk_11861, 0.0), element(hk_11861, 1.0), Value(0.125), Value(0.13), Value(1.0)}; call(G.bend_898, undefined, t11396, uint32_t(7)); });
(void)({ Value t11399 = listed({hip_11857, listed({({ const Value t11397[] = {element(hip_11857, 0.0), element(kn_11862, 0.0), Value(0.55)}; call(G.mix3_221, undefined, t11397, uint32_t(3)); }), ({ const Value t11398[] = {element(hip_11857, 1.0), element(kn_11862, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t11398, uint32_t(3)); })}), kn_11862}); f652(c2_11807, t11399, listed({Value(0.075), Value(0.062), Value(0.036)})); });
(void)({ Value t11402 = listed({kn_11862, listed({({ const Value t11400[] = {element(kn_11862, 0.0), element(hk_11861, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t11400, uint32_t(3)); }), ({ const Value t11401[] = {element(kn_11862, 1.0), element(hk_11861, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t11401, uint32_t(3)); })}), hk_11861}); f652(c2_11807, t11402, listed({Value(0.038), Value(0.026), Value(0.016)})); });
(void)({ Value t11405 = listed({hk_11861, listed({({ const Value t11403[] = {element(hk_11861, 0.0), element(toe_11859, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t11403, uint32_t(3)); }), ({ const Value t11404[] = {element(hk_11861, 1.0), element(toe_11859, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t11404, uint32_t(3)); })}), toe_11859}); f652(c2_11807, t11405, listed({Value(0.016), Value(0.015), Value(0.012)})); });
Value paw_11863 = listed({({ Value t11406 = add(element(sh3_11858, 0.0), Value(0.02)); add(t11406, element(a2_11856, 0.0)); }), add(Value(0.012), element(a2_11856, 1.0))}); Value el2_11864 = ({ const Value t11407[] = {element(sh3_11858, 0.0), element(sh3_11858, 1.0), element(paw_11863, 0.0), element(paw_11863, 1.0), Value(0.12), Value(0.15), Value((truthy(element(a2_11856, 1.0)) ? 0.7 : (-0.35)))}; call(G.bend_898, undefined, t11407, uint32_t(7)); });
(void)({ Value t11410 = listed({sh3_11858, el2_11864, listed({({ const Value t11408[] = {element(el2_11864, 0.0), element(paw_11863, 0.0), Value(0.7)}; call(G.mix3_221, undefined, t11408, uint32_t(3)); }), ({ const Value t11409[] = {element(el2_11864, 1.0), element(paw_11863, 1.0), Value(0.7)}; call(G.mix3_221, undefined, t11409, uint32_t(3)); })}), paw_11863}); f652(c2_11807, t11410, listed({Value(0.036), Value(0.024), Value(0.015), Value(0.012)})); });
}
} else {
{
if (!(d_11853 == 2.0)) {
(void)({ Value t11411 = listed({listed({Value(((-0.2) + e_11854)), Value(0.022)}), listed({Value(((-0.12) + e_11854)), Value(0.02)}), listed({Value((((-0.02) + e_11854) - (0.02 * num(tall2_11825)))), Value(0.013)})}); f652(c2_11807, t11411, listed({Value(0.019), Value(0.02), Value(0.012)})); });
}
if ((d_11853 == 0.0)) {
return undefined;
}
if (less(tall2_11825, Value(0.98), 0)) {
{
Value k_11865 = tall2_11825; Value a2_11866 = listed({add(({ const Value t11412[] = {Value(0.115), Value(0.06), k_11865}; call(G.mix3_221, undefined, t11412, uint32_t(3)); }), Value(e_11854)), Value(({ Value t11414 = ({ const Value t11413[] = {Value(0.17), Value(0.3), k_11865}; call(G.mix3_221, undefined, t11413, uint32_t(3)); }); (num(t11414) - (0.05 * num(eat_11820))); }))}); Value w_11867 = listed({add(({ const Value t11415[] = {Value(0.135), Value(0.1), k_11865}; call(G.mix3_221, undefined, t11415, uint32_t(3)); }), Value(e_11854)), Value(({ Value t11417 = ({ const Value t11416[] = {Value(0.08), Value(0.235), k_11865}; call(G.mix3_221, undefined, t11416, uint32_t(3)); }); (num(t11417) - (0.03 * num(eat_11820))); }))}); Value p_11868 = listed({add(({ const Value t11418[] = {Value(0.15), Value(0.118), k_11865}; call(G.mix3_221, undefined, t11418, uint32_t(3)); }), Value(e_11854)), ({ const Value t11419[] = {Value(0.013), Value(0.2), k_11865}; call(G.mix3_221, undefined, t11419, uint32_t(3)); })});
(void)({ Value t11420 = listed({a2_11866, w_11867, p_11868}); f652(c2_11807, t11420, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
} else {
(void)({ Value t11421 = listed({listed({Value((0.055 + e_11854)), Value(0.3)}), listed({Value((0.1 + e_11854)), Value(0.235)}), listed({Value((0.118 + e_11854)), Value(0.2)})}); f652(c2_11807, t11421, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
}
}
return undefined;
}
// fixed 29448
Value f759(Value kind3_12099, Value mid5_12100, Value land_12101) { Globals& G = *now_; 
if (equal(kind3_12099, TX(41))) {
return Value(array());
}
Value l_12102 = listed({made(SHAPE(92), {({ const Value t12017[] = {mid5_12100, Value((30.0 - 18.2)), Value(31.0), Value(0.5)}; call(G.box3_1012, undefined, t12017, uint32_t(4)); }), Value(true)})});
for (Walk t12018((equal(land_12101, TX(55)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(land_12101, TX(35)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t12018.next();) { Value x_12103 = t12018.now();
(void)({ const Value t12019 = l_12102; ({ const Value t12020[] = {made(SHAPE(92), {({ const Value t12021[] = {add(mid5_12100, x_12103), Value((30.0 - 14.3)), Value(0.7), Value(0.4)}; call(G.box3_1012, undefined, t12021, uint32_t(4)); }), Value(true)})}; invoke(t12019, NM(2), SITE(7721), t12020, uint32_t(1)); }); });
}
return l_12102;
}
// function 30006
Value w792(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_12155 = c.fn->held_()[0]; const Value p_12160 = c.fn->held_()[1]; const Value css12_12157 = c.fn->held_()[2]; const Value I2_12172 = c.fn->held_()[3]; const Value T4_12150 = c.fn->held_()[4]; const Value n3_12162 = c.fn->held_()[5];   
Value V3_12295 = ({ const Value t12638[] = {add(get(G.IN_1049, NM(359), SITE(8076)), Value(0.3))}; call(box10_12155, undefined, t12638, uint32_t(1)); });
for (Walk t12639(listed({Value((-0.62)), Value(0.62)})); t12639.next();) { Value e_12296 = t12639.now();
{
(void)({ const Value t12640 = V3_12295; ({ const Value t12641[] = {Value((num(add(get(p_12160, NM(828), SITE(8077)), e_12296)) - 0.17)), Value(0.42), Value(0.34), Value(0.06), f772(listed({Value(170.0), Value(74.0), Value(58.0)}), undefined, css12_12157, I2_12172, T4_12150, n3_12162)}; invoke(t12640, NM(214), SITE(8078), t12641, uint32_t(5)); }); });
(void)({ const Value t12642 = V3_12295; ({ const Value t12643[] = {Value((num(add(get(p_12160, NM(828), SITE(8079)), e_12296)) - 0.03)), Value(0.0), Value(0.06), Value(0.42), f772(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_12157, I2_12172, T4_12150, n3_12162), Value(false)}; invoke(t12642, NM(214), SITE(8080), t12643, uint32_t(6)); }); });
}
}
return undefined;
}
// near13 30861
Value f840(Value X_12590, Value i_12564) { Globals& G = *now_; 
return ({ const Value t13204[] = {Value((num(X_12590) - num(get(i_12564, NM(77), SITE(8498)))))}; call(G.tarmac_1007, undefined, t13204, uint32_t(1)); });
}
Value w840(const Call& c) { (void)c; const Value i_12564 = c.fn->held_()[0]; return Value(f840(c[0], i_12564)); }
// play 31462
Value f901(Value a2_12867, Value home2_12868, Value S37_12859) { 
return ({ const Value t14023 = Value(function(w902, "", 0, {S37_12859, a2_12867, home2_12868}, 0)); call(t14023, undefined, nullptr, uint32_t(0)); });
}
// function 31550
static Sleeper g914(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12893 = c[0]; 
Value a2_12894 = ({ const Value t14211 = S37_12893; ({ const Value t14212[] = {TX(672)}; invoke(t14211, NM(918), SITE(9014), t14212, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14213 = a2_12894; ({ const Value t14214[] = {get(S37_12893, NM(7), SITE(9015)), get(S37_12893, NM(108), SITE(9016))}; invoke(t14213, NM(916), SITE(9017), t14214, uint32_t(2)); }); })});
Value l_12895 = ({ const Value t14215 = S37_12893; ({ const Value t14216[] = {TX(937), get(S37_12893, NM(7), SITE(9018)), Value((num(get(S37_12893, NM(108), SITE(9019))) - 0.02)), made(SHAPE(189), {TX(938)})}; invoke(t14215, NM(925), SITE(9020), t14216, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t14217 = a2_12894; ({ const Value t14218[] = {TX(766), Value(2.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t14217, NM(920), SITE(9021), t14218, uint32_t(3)); }); })});
Value t_12896 = ({ const Value t14219 = S37_12893; ({ const Value t14220[] = {TX(939), add(get(S37_12893, NM(7), SITE(9022)), Value(0.3)), Value((num(get(S37_12893, NM(108), SITE(9023))) - 0.06)), made(SHAPE(190), {TX(940), Value(0.8), Value(0.28)})}; invoke(t14219, NM(925), SITE(9024), t14220, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t14221 = a2_12894; ({ const Value t14222[] = {TX(816), Value(1.6)}; invoke(t14221, NM(920), SITE(9025), t14222, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14223 = a2_12894; ({ const Value t14224[] = {Value((num(element(get(S37_12893, NM(322), SITE(9026)), 0.0)) - 1.0)), get(S37_12893, NM(108), SITE(9027))}; invoke(t14223, NM(916), SITE(9028), t14224, uint32_t(2)); }); })});
Value b_12897 = ({ const Value t14225 = S37_12893; ({ const Value t14226[] = {TX(671), TX(9)}; invoke(t14225, NM(918), SITE(9029), t14226, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14227 = b_12897; ({ const Value t14228[] = {add(get(S37_12893, NM(7), SITE(9030)), Value(1.0)), get(S37_12893, NM(108), SITE(9031))}; invoke(t14227, NM(916), SITE(9032), t14228, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14229 = b_12897; ({ const Value t14230[] = {TX(470), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t14229, NM(920), SITE(9033), t14230, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14231 = b_12897; ({ const Value t14232[] = {TX(941), Value(3.0)}; invoke(t14231, NM(920), SITE(9034), t14232, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14233 = a2_12894; ({ const Value t14234[] = {Value((num(get(S37_12893, NM(7), SITE(9035))) - 1.2)), get(S37_12893, NM(108), SITE(9036))}; invoke(t14233, NM(916), SITE(9037), t14234, uint32_t(2)); }); })});
(void)({ const double t14235 = 1.0; set(a2_12894, NM(114), Value(t14235), SITE(9038)); t14235; });
(void)(co_await Each{({ const Value t14236 = S37_12893; ({ const Value t14237[] = {({ const Value t14238 = a2_12894; ({ const Value t14239[] = {TX(923), Value(3.0)}; invoke(t14238, NM(920), SITE(9039), t14239, uint32_t(2)); }); }), ({ const Value t14240 = b_12897; ({ const Value t14241[] = {TX(923), Value(3.0)}; invoke(t14240, NM(920), SITE(9040), t14241, uint32_t(2)); }); })}; invoke(t14236, NM(270), SITE(9041), t14237, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14242 = a2_12894; ({ const Value t14243[] = {TX(470), Value(2.0)}; invoke(t14242, NM(920), SITE(9042), t14243, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14244 = S37_12893; ({ const Value t14245[] = {({ const Value t14246 = b_12897; ({ const Value t14247[] = {Value(1.0)}; invoke(t14246, NM(922), SITE(9043), t14247, uint32_t(1)); }); }), ({ const Value t14248 = a2_12894; ({ const Value t14249[] = {TX(942), Value(12.0)}; invoke(t14248, NM(920), SITE(9044), t14249, uint32_t(2)); }); })}; invoke(t14244, NM(270), SITE(9045), t14245, uint32_t(2)); }); })});
(void)({ const bool t14251 = ({ const bool t14250 = true; set(t_12896, NM(926), Value(t14250), SITE(9046)); t14250; }); set(l_12895, NM(926), Value(t14251), SITE(9047)); t14251; });
(void)(co_await Each{({ const Value t14252 = a2_12894; ({ const Value t14253[] = {Value((-1.0))}; invoke(t14252, NM(922), SITE(9048), t14253, uint32_t(1)); }); })});
co_return undefined;
}
Value w914(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g914(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 31771
Value w959(const Call& c) { (void)c;     Value S37_12985 = c[0]; 
return ({ const Value t14672 = S37_12985; ({ const Value t14673[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t14672, NM(917), SITE(9330), t14673, uint32_t(3)); }); });
}
// function 31864
Value w977(const Call& c) { (void)c;     Value S37_13017 = c[0]; 
return ({ Obj* t14907 = object(4); copyInto(t14907, ({ const Value t14908 = S37_13017; ({ const Value t14909[] = {({ const Value t14910 = S37_13017; ({ const Value t14911[] = {TX(672), TX(886), TX(718)}; invoke(t14910, NM(917), SITE(9479), t14911, uint32_t(3)); }); })}; invoke(t14908, NM(907), SITE(9480), t14909, uint32_t(1)); }); })); t14907->put(NM(141), Value(1.0)); t14907->put(NM(140), Value(1.0)); t14907->put(NM(664), Value(1.0)); Value{t14907}; });
}
// roll4 31925
static Sleeper g985(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_13032 = c.fn->held_()[0]; const double d_13034 = num(c.fn->held_()[1]); const Value S37_13030 = c.fn->held_()[2]; const Value b_13033 = c.fn->held_()[3]; Value x_13038 = c[0]; Value t15064 = c[1]; if (t15064.undef()) t15064 = Value(3.0); Value v_13039 = t15064; 
while ((((num(x_13038) - num(get(a2_13032, NM(7), SITE(9593)))) * d_13034) > 0.0)) {
{
Value dt_13040 = (co_await Rest{undefined});
if (truthy(({ const Value t15065 = get(S37_13030, NM(871), SITE(9594)); ({ const Value t15066[] = {add(get(a2_13032, NM(7), SITE(9595)), Value((d_13034 * 1.1))), get(a2_13032, NM(108), SITE(9596)), get(a2_13032, NM(7), SITE(9597)), get(a2_13032, NM(108), SITE(9598))}; invoke(t15065, NM(939), SITE(9599), t15066, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t15067 = a2_13032; const Value t15069 = get(t15067, NM(7), SITE(9600)); const Value t15070 = add(t15069, Value(((d_13034 * num(v_13039)) * num(dt_13040)))); set(t15067, NM(7), t15070, SITE(9601)); t15070; });
(void)({ const Value t15071 = get(a2_13032, NM(7), SITE(9602)); set(b_13033, NM(7), t15071, SITE(9603)); t15071; });
}
}
co_return undefined;
}
Value w985(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g985(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31979
static Sleeper g994(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13054 = c[0]; 
Value a2_13055 = ({ const Value t15121 = S37_13054; ({ const Value t15122[] = {({ Obj* t15123 = object(5); copyInto(t15123, ({ const Value t15124 = S37_13054; ({ const Value t15125[] = {({ const Value t15126 = S37_13054; ({ const Value t15127[] = {TX(672), TX(39)}; invoke(t15126, NM(917), SITE(9637), t15127, uint32_t(2)); }); })}; invoke(t15124, NM(907), SITE(9638), t15125, uint32_t(1)); }); })); t15123->put(NM(143), Value(1.0)); t15123->put(NM(144), TX(993)); t15123->put(NM(141), Value(1.0)); t15123->put(NM(130), TX(842)); Value{t15123}; }), TX(12)}; invoke(t15121, NM(918), SITE(9639), t15122, uint32_t(2)); }); });
(void)({ const Value t15128 = TX(1013); set(a2_13055, NM(57), t15128, SITE(9640)); t15128; });
(void)(co_await Each{({ const Value t15129 = a2_13055; ({ const Value t15130[] = {Value((num(get(S37_13054, NM(7), SITE(9641))) - 1.0)), get(S37_13054, NM(108), SITE(9642))}; invoke(t15129, NM(916), SITE(9643), t15130, uint32_t(2)); }); })});
(void)({ const double t15131 = 1.0; set(a2_13055, NM(114), Value(t15131), SITE(9644)); t15131; });
Value b_13056 = ({ const Value t15132 = S37_13054; ({ const Value t15133[] = {TX(945), Value((num(get(S37_13054, NM(7), SITE(9645))) - 0.4)), get(S37_13054, NM(108), SITE(9646)), made(SHAPE(189), {TX(273)})}; invoke(t15132, NM(925), SITE(9647), t15133, uint32_t(4)); }); });
{ double i_13058 = 0.0;
for (; (i_13058 < 2.0); (i_13058 = (i_13058 + 1.0))) {
(void)(co_await Each{({ const Value t15135 = a2_13055; ({ const Value t15136[] = {TX(1014), Value(2.4)}; invoke(t15135, NM(920), SITE(9648), t15136, uint32_t(2)); }); })});
} }
double t_13057 = 0.0;
(void)({ const Value t15137 = S37_13054; ({ const Value t15138[] = {TX(984), Value((-22.0)), a2_13055}; invoke(t15137, NM(900), SITE(9649), t15138, uint32_t(3)); }); });
while ((t_13057 < 1.0)) {
{
(void)(t_13057 = ({ double t15139 = t_13057; (t15139 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t15140 = b_13056; const Value t15142 = get(t15140, NM(7), SITE(9650)); const Value t15143 = add(t15142, Value(0.3)); set(t15140, NM(7), t15143, SITE(9651)); t15143; });
(void)({ const double t15144 = (5.0 * t_13057); set(b_13056, NM(632), Value(t15144), SITE(9652)); t15144; });
}
}
(void)({ const bool t15145 = true; set(b_13056, NM(926), Value(t15145), SITE(9653)); t15145; });
if (truthy(({ const Value t15146 = S37_13054; ({ const Value t15147[] = {Value(0.35)}; invoke(t15146, NM(221), SITE(9654), t15147, uint32_t(1)); }); }))) {
{
(void)({ const Value t15148 = S37_13054; ({ const Value t15149[] = {TX(1015), Value((-10.0)), made(SHAPE(197), {add(get(S37_13054, NM(7), SITE(9655)), Value(9.0)), get(G.Z_1125, NM(341), SITE(9656))})}; invoke(t15148, NM(900), SITE(9657), t15149, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15150 = a2_13055; ({ const Value t15151[] = {TX(926), Value(2.0)}; invoke(t15150, NM(920), SITE(9658), t15151, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15152 = a2_13055; ({ const Value t15153[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t15152, NM(922), SITE(9659), t15153, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t15154 = a2_13055; ({ const Value t15155[] = {TX(682), Value(3.0)}; invoke(t15154, NM(920), SITE(9660), t15155, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15156 = a2_13055; ({ const Value t15157[] = {Value(1.0)}; invoke(t15156, NM(922), SITE(9661), t15157, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w994(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g994(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32117
Value w1015(const Call& c) { (void)c;   const Value S37_13096 = c.fn->held_()[0];  Value a2_13098 = c[0]; Value i_13099 = c[1]; 
return ({ const Value t15438 = a2_13098; ({ const Value t15439[] = {add(Value((num(get(S37_13096, NM(7), SITE(9863))) - 1.0)), i_13099), get(S37_13096, NM(108), SITE(9864))}; invoke(t15438, NM(916), SITE(9865), t15439, uint32_t(2)); }); });
}
// function 32234
Value w1037(const Call& c) { (void)c;   const Value S37_13140 = c.fn->held_()[0];  Value d_13146 = c[0]; 
return ({ const Value t15685 = Value(function(w1038, "", 0, {d_13146, S37_13140}, 0)); call(t15685, undefined, nullptr, uint32_t(0)); });
}
// function 32239
static Sleeper g1040(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_13147 = c.fn->held_()[0]; const Value S37_13140 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15693 = d_13147; ({ const Value t15694[] = {add(element(get(S37_13140, NM(322), SITE(10041)), 1.0), Value(7.0)), get(d_13147, NM(108), SITE(10042)), made(SHAPE(181), {Value(0.9)})}; invoke(t15693, NM(916), SITE(10043), t15694, uint32_t(3)); }); })});
(void)({ const bool t15695 = true; set(d_13147, NM(926), Value(t15695), SITE(10044)); t15695; });
co_return undefined;
}
Value w1040(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1040(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32337
Value w1052(const Call& c) { (void)c;     Value q2_13177 = c[0]; 
return Value(({ const bool t15917 = true; set(q2_13177, NM(926), Value(t15917), SITE(10205)); t15917; }));
}
// function 33727
static Sleeper g1224(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13557 = c.fn->held_()[0]; const Value v_13554 = c.fn->held_()[1]; Box* i_13556 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_13553 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t18928 = a2_13557; ({ const Value t18929[] = {Value(({ double t18930 = (num(get(v_13554, NM(7), SITE(12255))) - 3.2); (t18930 + (num(i_13556->v) * 0.95)); })), Value((num(get(v_13554, NM(84), SITE(12256))) - 0.1))}; invoke(t18928, NM(916), SITE(12257), t18929, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18931 = a2_13557; ({ const Value t18932[] = {({ const Value t18933 = S37_13553; ({ const Value t18934[] = {TX(730), TX(1054), TX(686), TX(950)}; invoke(t18933, NM(917), SITE(12258), t18934, uint32_t(4)); }); }), Value(3.0)}; invoke(t18931, NM(920), SITE(12259), t18932, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18935 = a2_13557; ({ const Value t18936[] = {({ const Value t18937 = S37_13553; ({ const Value t18938[] = {TX(60), TX(59), TX(675), TX(58)}; invoke(t18937, NM(917), SITE(12260), t18938, uint32_t(4)); }); }), Value(14.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t18935, NM(920), SITE(12261), t18936, uint32_t(3)); }); })});
co_return undefined;
}
Value w1224(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1224(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33806
Value w1238(const Call& c) { (void)c;   const Value S37_13578 = c.fn->held_()[0];  Value a2_13582 = c[0]; Value i_13583 = c[1]; 
return ({ const Value t19119 = a2_13582; ({ const Value t19120[] = {Value(({ double t19121 = (num(get(S37_13578, NM(7), SITE(12381))) - 1.2); (t19121 + (num(i_13583) * 1.2)); })), get(S37_13578, NM(108), SITE(12382)), made(SHAPE(181), {Value(0.8)})}; invoke(t19119, NM(916), SITE(12383), t19120, uint32_t(3)); }); });
}
// pee 35008
static Sleeper g1373(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13982 = c[0]; Value d_13983 = c[1]; Value t21613 = c[2]; if (t21613.undef()) t21613 = ({ const Value t21614 = S37_13982; ({ const Value t21615[] = {Value(0.4)}; invoke(t21614, NM(221), SITE(13949), t21615, uint32_t(1)); }); }); Value girl_13984 = t21613; 
(void)({ const bool t21616 = true; set(d_13983, NM(921), Value(t21616), SITE(13950)); t21616; });
if (truthy(girl_13984)) {
(void)({ const double t21617 = 0.8; set(d_13983, NM(759), Value(t21617), SITE(13951)); t21617; });
} else {
(void)({ const bool t21618 = true; set(d_13983, NM(969), Value(t21618), SITE(13952)); t21618; });
}
(void)({ const Value t21619 = S37_13982; ({ const Value t21620[] = {TX(1204), Value((-30.0)), d_13983, Value(0.4)}; invoke(t21619, NM(900), SITE(13953), t21620, uint32_t(4)); }); });
Value secs_13985 = ({ const Value t21621 = S37_13982; ({ const Value t21622[] = {Value(2.2), Value(5.0)}; invoke(t21621, NM(115), SITE(13954), t21622, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21623 = S37_13982; ({ const Value t21624[] = {Value((num(secs_13985) * 0.4))}; invoke(t21623, NM(854), SITE(13955), t21624, uint32_t(1)); }); })});
(void)({ const Value t21625 = S37_13982; ({ const Value t21626[] = {TX(995), Value(({ Value t21627 = get(d_13983, NM(7), SITE(13956)); (num(t21627) - (num(get(d_13983, NM(114), SITE(13957))) * 0.3)); })), add(get(d_13983, NM(108), SITE(13958)), Value(0.05)), Value(90.0), made(SHAPE(196), {({ const Value t21628 = S37_13982; ({ const Value t21629[] = {Value(0.18), Value(0.4)}; invoke(t21628, NM(115), SITE(13959), t21629, uint32_t(2)); }); })})}; invoke(t21625, NM(931), SITE(13960), t21626, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t21630 = S37_13982; ({ const Value t21631[] = {Value((num(secs_13985) * 0.6))}; invoke(t21630, NM(854), SITE(13961), t21631, uint32_t(1)); }); })});
(void)({ const double t21632 = 0.0; set(d_13983, NM(759), Value(t21632), SITE(13962)); t21632; });
(void)({ const bool t21633 = false; set(d_13983, NM(969), Value(t21633), SITE(13963)); t21633; });
(void)({ const bool t21634 = false; set(d_13983, NM(921), Value(t21634), SITE(13964)); t21634; });
co_return undefined;
}
Value w1373(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1373(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// head6 39369
Value f1500(Value f3_14545, Value c2_14488, Value q2_14494, double turn5_14513, double bob_14507) { 
return f1499(Value(function(w1501, "", 0, {c2_14488, q2_14494, Value(turn5_14513), f3_14545}, 2)), c2_14488, bob_14507);
}
// cut3 44209
Value f1577(Value a2_15224, Value b_15225, double r_15226) { 
double d_15227 = ({ const double t25327 = ({ double t25326 = ({ Value t25324 = get(b_15225, NM(7), SITE(16638)); (num(t25324) - num(get(a2_15224, NM(7), SITE(16639)))); }); Jhypot(t25326, ({ Value t25325 = get(b_15225, NM(8), SITE(16640)); (num(t25325) - num(get(a2_15224, NM(8), SITE(16641)))); })); }); truthy(t25327) ? t25327 : 1.0; }); double q2_15228 = (Jmin(r_15226, (d_15227 * 0.5)) / d_15227);
return listed({({ Value t25329 = get(a2_15224, NM(7), SITE(16642)); add(t25329, Value((({ Value t25328 = get(b_15225, NM(7), SITE(16643)); (num(t25328) - num(get(a2_15224, NM(7), SITE(16644)))); }) * q2_15228))); }), ({ Value t25331 = get(a2_15224, NM(8), SITE(16645)); add(t25331, Value((({ Value t25330 = get(b_15225, NM(8), SITE(16646)); (num(t25330) - num(get(a2_15224, NM(8), SITE(16647)))); }) * q2_15228))); })});
}
// function 44894
Value w1649(const Call& c) { (void)c;   const Value p_15564 = c.fn->held_()[0]; const Value tone3_15574 = c.fn->held_()[1]; const Value ctx_15556 = c.fn->held_()[2];  Value c2_15679 = c[0]; Value n3_15680 = c[1]; 
return ({ const Value t26384 = element(p_15564, add(TX(173), n3_15680)); !truthy(t26384) ? t26384 : ({ ({ const Value t26380 = ({ const Value t26379[] = {c2_15679}; call(tone3_15574, undefined, t26379, uint32_t(1)); }); set(ctx_15556, NM(158), t26380, SITE(17413)); t26380; }); ({ const double t26381 = 1.5; set(ctx_15556, NM(162), Value(t26381), SITE(17414)); t26381; }); (({ const Value t26382 = ctx_15556; ({ const Value t26383[] = {element(p_15564, add(TX(173), n3_15680))}; invoke(t26382, NM(163), SITE(17415), t26383, uint32_t(1)); }); })); }); });
}
// disc 45617
Value f1681(double R3_15872, Value S37_15873, Value ctx_15556, double turn5_15867, Value tone3_15574) { Globals& G = *now_; 
(void)({ const Value t27169 = ctx_15556; invoke(t27169, NM(31), SITE(18009), nullptr, uint32_t(0)); });
(void)({ const Value t27170 = ctx_15556; ({ const Value t27171[] = {Value(turn5_15867)}; invoke(t27170, NM(553), SITE(18010), t27171, uint32_t(1)); }); });
Value g_15874 = ({ const Value t27172 = ctx_15556; ({ const Value t27173[] = {Value(0.0), Value(R3_15872), Value(0.0), Value((-R3_15872))}; invoke(t27172, NM(265), SITE(18011), t27173, uint32_t(4)); }); });
(void)({ const Value t27174 = S37_15873; ({ const Value t27175[] = {Value(function(w1682, "", 2, {g_15874, S37_15873, tone3_15574}, 2))}; invoke(t27174, NM(21), SITE(18012), t27175, uint32_t(1)); }); });
(void)({ const Value t27176 = ctx_15556; invoke(t27176, NM(159), SITE(18013), nullptr, uint32_t(0)); });
(void)({ const Value t27177 = ctx_15556; ({ const Value t27178[] = {Value(0.0), Value(0.0), Value(R3_15872), Value(0.0), Value(G.TAU22_1284)}; invoke(t27177, NM(175), SITE(18014), t27178, uint32_t(5)); }); });
(void)({ const Value t27179 = g_15874; set(ctx_15556, NM(25), t27179, SITE(18015)); t27179; });
(void)({ const Value t27180 = ctx_15556; invoke(t27180, NM(161), SITE(18016), nullptr, uint32_t(0)); });
(void)({ const Value t27181 = ctx_15556; invoke(t27181, NM(163), SITE(18017), nullptr, uint32_t(0)); });
(void)({ const Value t27182 = ctx_15556; invoke(t27182, NM(38), SITE(18018), nullptr, uint32_t(0)); });
return undefined;
}
// coat3 46012
Value w1697(const Call& c) { Globals& G = *now_; (void)c;   const bool tiny_15580 = truthy(c.fn->held_()[0]); const Value base10_15584 = c.fn->held_()[1]; const Value ctx_15556 = c.fn->held_()[2]; const Value ink_15575 = c.fn->held_()[3]; const Value grey_15595 = c.fn->held_()[4]; const double W8_15581 = num(c.fn->held_()[5]); const Value g_15963 = c.fn->held_()[6]; const Value P14_15573 = c.fn->held_()[7]; const Value tone3_15574 = c.fn->held_()[8]; const double u_15582 = num(c.fn->held_()[9]);  Value L3_15965 = restArgs(c, 0); 
if (tiny_15580) {
{
(void)({ const Value t27495 = base10_15584; set(ctx_15556, NM(45), t27495, SITE(18236)); t27495; });
(void)({ const Value t27496 = ink_15575; set(ctx_15556, NM(25), t27496, SITE(18237)); t27496; });
for (Walk t27497(L3_15965); t27497.next();) { Value q2_15966 = t27497.now();
(void)({ const Value t27498 = ctx_15556; ({ const Value t27499[] = {q2_15966}; invoke(t27498, NM(161), SITE(18238), t27499, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t27500 = grey_15595; set(ctx_15556, NM(158), t27500, SITE(18239)); t27500; });
(void)f1635(Value((W8_15581 * 1.7)), Value(0.95), u_15582, ctx_15556, base10_15584);
for (Walk t27501(L3_15965); t27501.next();) { Value q2_15967 = t27501.now();
(void)({ const Value t27502 = ctx_15556; ({ const Value t27503[] = {q2_15967}; invoke(t27502, NM(163), SITE(18240), t27503, uint32_t(1)); }); });
}
(void)({ const Value t27504 = base10_15584; set(ctx_15556, NM(45), t27504, SITE(18241)); t27504; });
for (Walk t27505(L3_15965); t27505.next();) { Value q2_15968 = t27505.now();
{
(void)({ const Value t27509 = ((equal(q2_15968, get(g_15963, NM(773), SITE(18243))) || equal(q2_15968, get(g_15963, NM(657), SITE(18244)))) ? G.TYRE_1288 : (truthy(({ const Value t27508 = ({ const Value t27507 = P14_15573; !truthy(t27507) ? t27507 : Value(equal(element(G.SUIT_1305, 0.0), TX(1341))); }); !truthy(t27508) ? t27508 : Value(equal(lengthOf(G.SUIT_1305, SITE(18242)), Value(7.0))); })) ? ({ const Value t27506[] = {G.SUIT_1305}; call(tone3_15574, undefined, t27506, uint32_t(1)); }) : G.SUIT_1305)); set(ctx_15556, NM(25), t27509, SITE(18245)); t27509; });
(void)({ const Value t27510 = ctx_15556; ({ const Value t27511[] = {q2_15968}; invoke(t27510, NM(161), SITE(18246), t27511, uint32_t(1)); }); });
}
}
return undefined;
}
// function 49127
Value w1757(const Call& c) { (void)c;     Value d_16957 = c[0]; 
return ({ Value t29114 = ({ const Value t29112 = d_16957; invoke(t29112, NM(1265), SITE(19052), nullptr, uint32_t(0)); }); add(t29114, Value((num(({ const Value t29113 = d_16957; invoke(t29113, NM(1266), SITE(19053), nullptr, uint32_t(0)); })) / 60.0))); });
}
// shape11 52343
Value f1800(Value l_17183, Value c2_17125) { 
return ({ const Value t29925 = l_17183; ({ const Value t29926[] = {Value(function(w1801, "", 2, {c2_17125}, 2))}; invoke(t29925, NM(21), SITE(19432), t29926, uint32_t(1)); }); });
}
// function 53218
Value w1896(const Call& c) { (void)c;     Value q2_17831 = c[0]; 
return Value((less(get(q2_17831, NM(550), SITE(20031)), Value(0.4), 1) && less(get(q2_17831, NM(505), SITE(20032)), Value(0.4), 0)));
}
// clod 55883
Value f1995(Box* RG_18580, Box* rt_18620, Box* ra_18618, Box* rb_18619, Value world_18568, Box* frost_18655, Box* L3_18623, Box* dry6_18656, Box* now4_18647, Box* bare6_18614, Box* carX_18597, Value rill_18646, Box* ground5_18658, Box* rock3_18659, Box* here3_18594, Box* autumn2_18613, Box* doy_18612, Box* snowy7_18654, Box* white2_18617) { Globals& G = *now_; 
Value R3_19029 = element(RG_18580->v, (less(rt_18620->v, Value(0.5), 0) ? ra_18618->v : rb_18619->v)); Value id_19030 = (less(rt_18620->v, Value(0.5), 0) ? ra_18618->v : rb_18619->v); Value so_19031 = ({ const Value t33886[] = {get(get(world_18568, NM(78), SITE(21892)), NM(49), SITE(21893)), id_19030}; call(G.soilOf2_1593, undefined, t33886, uint32_t(2)); }); Value leaf4_19032 = f2232(({ const Value t33887 = L3_18623->v; ({ const Value t33888[] = {f2233(({ const Value t33889 = f2228(get(R3_19029, NM(1404), SITE(21894)), doy_18612); truthy(t33889) ? t33889 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_18568, bare6_18614)}; invoke(t33887, NM(267), SITE(21895), t33888, uint32_t(1)); }); }), undefined, snowy7_18654, white2_18617); double warm15_19033 = (1.0 - num(bare6_18614->v));
return made(SHAPE(384), {carX_18597->v, rill_18646, ground5_18658->v, f2232(rock3_18659->v, Value(0.3), snowy7_18654, white2_18617), f2232(({ const Value t33890 = L3_18623->v; ({ const Value t33891[] = {({ const Value t33894 = so_19031; truthy(t33894) ? t33894 : (truthy(({ const Value t33893 = ({ const Value t33892 = get(R3_19029, NM(478), SITE(21897)); truthy(t33892) ? t33892 : get(R3_19029, NM(1405), SITE(21898)); }); truthy(t33893) ? t33893 : get(R3_19029, NM(1406), SITE(21899)); })) ? get(R3_19029, NM(339), SITE(21896)) : listed({Value(118.0), Value(96.0), Value(72.0)})); })}; invoke(t33890, NM(267), SITE(21900), t33891, uint32_t(1)); }); }), Value(0.4), snowy7_18654, white2_18617), ({ const Value t33895[] = {leaf4_19032, ground5_18658->v, Value(0.3)}; call(G.mixc2_1626, undefined, t33895, uint32_t(3)); }), (truthy(({ const Value t33896 = get(R3_19029, NM(478), SITE(21901)); truthy(t33896) ? t33896 : get(R3_19029, NM(1405), SITE(21902)); })) ? listed({Value(226.0), Value(198.0), Value(146.0)}) : listed({Value(196.0), Value(196.0), Value(122.0)})), Value((truthy(get(R3_19029, NM(478), SITE(21904))) ? 0.55 : (truthy(get(R3_19029, NM(1406), SITE(21903))) ? 0.3 : 0.62))), ({ const Value t33897[] = {Value((num(({ const Value t33898 = get(here3_18594->v, NM(319), SITE(21905)); truthy(t33898) ? t33898 : Value(0.0); })) * 0.02)), Value((-0.3)), Value(0.3)}; call(G.clamp4_220, undefined, t33897, uint32_t(3)); }), ((((warm15_19033 > 0.3) && less(autumn2_18613->v, Value(0.7), 0)) && !truthy(get(R3_19029, NM(1406), SITE(21907)))) ? (truthy(get(R3_19029, NM(478), SITE(21906))) ? listed({listed({Value(214.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}) : listed({listed({Value(224.0), Value(208.0), Value(96.0)}), listed({Value(224.0), Value(226.0), Value(220.0)}), listed({Value(178.0), Value(92.0), Value(82.0)}), listed({Value(146.0), Value(124.0), Value(184.0)})})) : null)});
}
// p 55917
Value f2000(double d_19065, Value z_19066, Value H6_19067, Box* PX_18602, Value X_19059, Box* PY_18603, Box* carX_18597, Box* s2_18589, Box* f3_18587, Box* dz_18579, Box* yh_18599, Box* H0_18596) { 
return listed({f2216(add(X_19059, Value(d_19065)), z_19066, carX_18597, s2_18589, f3_18587, dz_18579), Value(f2217(H6_19067, z_19066, yh_18599, H0_18596, f3_18587, dz_18579))});
}
// parcels 55946
Value f2003(double n3_19076, Value z_19077, double i0_19078, double N8_19079, Value x02_19080, double dx_19081, Box* FARS2_18695, Value world_18568, Box* f3_18587, Box* Y_18724, Box* land_18584, Box* RG_18580, Box* PX_18602, Value box10_18567, Box* right_18601, Box* seaNow_18690, Value rill_18646, Box* PY_18603, Box* c2_18566, Box* frost_18655, Box* L3_18623, Box* dry6_18656, Box* now4_18647, Box* across2_18736, Box* tone3_18665, Box* carX_18597, Box* s2_18589, Box* dz_18579, Box* yh_18599, Box* H0_18596, Box* doy_18612, Box* bare6_18614, Box* snowy7_18654, Box* white2_18617, Box* ground5_18658, Box* w_18571, Box* sunX_18608, Box* airy2_18663, Value st4_18569, Box* here3_18594) { Globals& G = *now_; 
Value z2_19082 = element(G.Z3_1693, (n3_19076 + 1.0));
if ((!truthy(z2_19082) || less(z2_19082, FARS2_18695->v, 0))) {
return undefined;
}
double W8_19083 = ((num(z_19077) * 0.42) + 26.0); double off4_19084 = (W8_19083 * num(({ const Value t33994[] = {get(world_18568, NM(106), SITE(21961)), Value(949.0), Value(n3_19076)}; call(G.hash_224, undefined, t33994, uint32_t(3)); }))); double a2_19085 = (std::floor((((i0_19078 * dx_19081) - off4_19084) / W8_19083)) - 1.0); double b_19086 = (std::ceil(((((i0_19078 + N8_19079) * dx_19081) - off4_19084) / W8_19083)) + 1.0); double dx2_19087 = ((G.STEP7_1694 * num(z2_19082)) / num(f3_18587->v));
{ double i_19093 = a2_19085;
for (; (i_19093 <= b_19086); (i_19093 = (i_19093 + 1.0))) {
{
double X_19094 = ((i_19093 * W8_19083) + off4_19084); const Value t33998 = listOf(({ const Value t33996 = world_18568; ({ const Value t33997[] = {Value(X_19094)}; invoke(t33996, NM(400), SITE(21962), t33997, uint32_t(1)); }); })); Value ka_19095 = element(t33998, 0.0); Value kb_19096 = element(t33998, 1.0); Value t_19097 = element(t33998, 2.0); Value R3_19098 = (less(({ const Value t33999[] = {get(world_18568, NM(106), SITE(21963)), Value(951.0), Value(i_19093), Value(n3_19076)}; call(G.hash_224, undefined, t33999, uint32_t(4)); }), t_19097, 0) ? kb_19096 : ka_19095); Value l_19099 = get(element(RG_18580->v, R3_19098), NM(848), SITE(21964));
if ((!truthy(lengthOf(l_19099, SITE(21965))) || ({ Value t34001 = ({ const Value t34000[] = {get(world_18568, NM(106), SITE(21966)), Value((950.0 + n3_19076)), Value(i_19093)}; call(G.hash_224, undefined, t34000, uint32_t(3)); }); less(t34001, get(element(RG_18580->v, R3_19098), NM(1407), SITE(21967)), 1); }))) {
continue;
}
double xb_19100 = (X_19094 + (W8_19083 * (less(({ const Value t34002[] = {get(world_18568, NM(106), SITE(21968)), Value(955.0), Value(i_19093), Value(n3_19076)}; call(G.hash_224, undefined, t34002, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); Value p_19101 = listed({f2216(Value(X_19094), z_19077, carX_18597, s2_18589, f3_18587, dz_18579), f2216(Value(xb_19100), z_19077, carX_18597, s2_18589, f3_18587, dz_18579), f2216(Value(xb_19100), z2_19082, carX_18597, s2_18589, f3_18587, dz_18579), f2216(Value(X_19094), z2_19082, carX_18597, s2_18589, f3_18587, dz_18579)});
if ((({ double t34004 = ({ Value t34003 = element(p_19101, 1.0); Jmax(num(t34003), num(element(p_19101, 2.0))); }); less(Value(t34004), get(box10_18567, NM(7), SITE(21969)), 0); }) || less(Value(({ Value t34005 = element(p_19101, 0.0); Jmin(num(t34005), num(element(p_19101, 3.0))); })), right_18601->v, 1))) {
continue;
}
if (truthy(({ const Value t34010 = ({ const Value t34006 = seaNow_18690->v; !truthy(t34006) ? t34006 : Value((less(f2005(X_19094, land_18584, n3_19076, f3_18587, dx2_19087), Value(2.0), 0) || less(f2005(xb_19100, land_18584, n3_19076, f3_18587, dx2_19087), Value(2.0), 0))); }); truthy(t34010) ? t34010 : ({ const Value t34009 = rill_18646; !truthy(t34009) ? t34009 : Value(((less(f2005(X_19094, land_18584, n3_19076, f3_18587, dx2_19087), rill_18646, 0) || less(f2005(xb_19100, land_18584, n3_19076, f3_18587, dx2_19087), rill_18646, 0)) || less(({ const Value t34007 = land_18584->v; ({ const Value t34008[] = {Value(X_19094), z_19077}; invoke(t34007, NM(53), SITE(21970), t34008, uint32_t(2)); }); }), rill_18646, 0))); }); }))) {
continue;
}
Value y_19102 = listed({f2004(Value(X_19094), dx_19081, i0_19078, N8_19079, Y_18724), f2004(Value(xb_19100), dx_19081, i0_19078, N8_19079, Y_18724), Value(f2217(f2005(xb_19100, land_18584, n3_19076, f3_18587, dx2_19087), z2_19082, yh_18599, H0_18596, f3_18587, dz_18579)), Value(f2217(f2005(X_19094, land_18584, n3_19076, f3_18587, dx2_19087), z2_19082, yh_18599, H0_18596, f3_18587, dz_18579))});
double open11_19103 = (({ double t34013 = ({ Value t34011 = element(y_19102, 2.0); (num(t34011) - num(element(y_19102, 1.0))); }); Jmax(t34013, ({ Value t34012 = element(y_19102, 3.0); (num(t34012) - num(element(y_19102, 0.0))); })); }) - 1.5);
if ((open11_19103 <= 0.0)) {
continue;
}
Value was_19104 = get(c2_18566->v, NM(45), SITE(21971));
(void)({ Value t34015 = c2_18566->v; ({ const double t34014 = (num(was_19104) * Jmin(1.0, (open11_19103 / 1.5))); set(t34015, NM(45), Value(t34014), SITE(21972)); t34014; }); });
Value q2_19105 = f2232(({ const Value t34016 = L3_18623->v; ({ const Value t34017[] = {f2233(f2228(element(l_19099, double(i32(({ Value t34019 = ({ const Value t34018[] = {get(world_18568, NM(106), SITE(21973)), Value(952.0), Value(i_19093), Value(n3_19076)}; call(G.hash_224, undefined, t34018, uint32_t(4)); }); (num(t34019) * num(lengthOf(l_19099, SITE(21974)))); })) | i32(0.0))), doy_18612), world_18568, bare6_18614)}; invoke(t34016, NM(267), SITE(21975), t34017, uint32_t(1)); }); }), undefined, snowy7_18654, white2_18617);
if (less(get(L3_18623->v, NM(616), SITE(21976)), Value(0.002), 1)) {
(void)({ Value t34021 = c2_18566->v; ({ const Value t34020 = f1994(z_19077, q2_19105, Value(less(z_19077, Value(400.0), 2)), Value(0.85), ground5_18658, c2_18566, box10_18567, right_18601, L3_18623, w_18571, sunX_18608, airy2_18663, st4_18569, here3_18594); set(t34021, NM(25), t34020, SITE(21977)); t34020; }); });
} else {
(void)({ Value t34024 = c2_18566->v; ({ const Value t34023 = ({ const Value t34022[] = {f2236(z_19077, q2_19105, ground5_18658, L3_18623, airy2_18663, st4_18569, here3_18594), Value(0.85)}; call(G.css2_1625, undefined, t34022, uint32_t(2)); }); set(t34024, NM(25), t34023, SITE(21978)); t34023; }); });
}
(void)({ const Value t34025 = c2_18566->v; invoke(t34025, NM(159), SITE(21979), nullptr, uint32_t(0)); });
(void)({ const Value t34026 = c2_18566->v; ({ const Value t34027[] = {element(p_19101, 0.0), add(element(y_19102, 0.0), Value(0.5))}; invoke(t34026, NM(166), SITE(21980), t34027, uint32_t(2)); }); });
(void)({ const Value t34028 = c2_18566->v; ({ const Value t34029[] = {Value((num(({ Value t34030 = element(p_19101, 0.0); add(t34030, element(p_19101, 1.0)); })) / 2.0)), add(f2004(Value(((X_19094 + xb_19100) / 2.0)), dx_19081, i0_19078, N8_19079, Y_18724), Value(0.5))}; invoke(t34028, NM(165), SITE(21981), t34029, uint32_t(2)); }); });
(void)({ const Value t34031 = c2_18566->v; ({ const Value t34032[] = {element(p_19101, 1.0), add(element(y_19102, 1.0), Value(0.5))}; invoke(t34031, NM(165), SITE(21982), t34032, uint32_t(2)); }); });
(void)({ const Value t34033 = c2_18566->v; ({ const Value t34034[] = {element(p_19101, 2.0), Value(({ Value t34035 = element(y_19102, 1.0); Jmax(num(t34035), num(element(y_19102, 2.0))); }))}; invoke(t34033, NM(165), SITE(21983), t34034, uint32_t(2)); }); });
(void)({ const Value t34036 = c2_18566->v; ({ const Value t34037[] = {element(p_19101, 3.0), Value(({ Value t34038 = element(y_19102, 0.0); Jmax(num(t34038), num(element(y_19102, 3.0))); }))}; invoke(t34036, NM(165), SITE(21984), t34037, uint32_t(2)); }); });
(void)({ const Value t34039[] = {Value(function(w2006, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18566), 0)}, 2))}; call(G.plain_438, undefined, t34039, uint32_t(1)); });
if (((less(z_19077, Value(500.0), 0) && !truthy(get(element(RG_18580->v, R3_19098), NM(1405), SITE(21985)))) && less(({ const Value t34040[] = {get(world_18568, NM(106), SITE(21986)), Value(953.0), Value(i_19093), Value(n3_19076)}; call(G.hash_224, undefined, t34040, uint32_t(4)); }), Value(0.55), 0))) {
{
(void)({ const Value t34041 = c2_18566->v; invoke(t34041, NM(159), SITE(21987), nullptr, uint32_t(0)); });
{ double e_19106 = 1.0;
for (; (e_19106 < 7.0); (e_19106 = (e_19106 + 1.0))) {
{
double u_19107 = (e_19106 / 7.0);
(void)({ const Value t34043 = c2_18566->v; ({ const Value t34044[] = {({ const Value t34045[] = {element(p_19101, 0.0), element(p_19101, 1.0), Value(u_19107)}; call(G.mix3_221, undefined, t34045, uint32_t(3)); }), add(f2004(({ const Value t34046[] = {Value(X_19094), Value(xb_19100), Value(u_19107)}; call(G.mix3_221, undefined, t34046, uint32_t(3)); }), dx_19081, i0_19078, N8_19079, Y_18724), Value(1.0))}; invoke(t34043, NM(166), SITE(21988), t34044, uint32_t(2)); }); });
(void)({ const Value t34047 = c2_18566->v; ({ const Value t34048[] = {({ const Value t34049[] = {element(p_19101, 3.0), element(p_19101, 2.0), Value(u_19107)}; call(G.mix3_221, undefined, t34049, uint32_t(3)); }), Value(({ Value t34051 = element(y_19102, 0.0); Jmax(num(t34051), num(({ const Value t34050[] = {element(y_19102, 3.0), element(y_19102, 2.0), Value(u_19107)}; call(G.mix3_221, undefined, t34050, uint32_t(3)); }))); }))}; invoke(t34047, NM(165), SITE(21989), t34048, uint32_t(2)); }); });
}
} }
(void)({ Value t34055 = c2_18566->v; ({ const Value t34054 = ({ const Value t34052[] = {({ const Value t34053[] = {q2_19105, get(L3_18623->v, NM(78), SITE(21990)), Value(0.6)}; call(G.mixc2_1626, undefined, t34053, uint32_t(3)); }), Value(0.5)}; call(G.css2_1625, undefined, t34052, uint32_t(2)); }); set(t34055, NM(158), t34054, SITE(21991)); t34054; }); });
(void)({ const double t34056 = 0.7; set(c2_18566->v, NM(162), Value(t34056), SITE(21992)); t34056; });
(void)({ const Value t34057 = c2_18566->v; invoke(t34057, NM(163), SITE(21993), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34058 = was_19104; set(c2_18566->v, NM(45), t34058, SITE(21994)); t34058; });
}
} }
return undefined;
}
// function 56319
Value w2031(const Call& c) { (void)c;     Value q2_19316 = c[0]; 
return Value(({ Value t34664 = get(q2_19316, NM(1378), SITE(22311)); !equal(t34664, ({ 0.0; undefined; })); }));
}
// r 56672
Value f2066(Value n3_19577, Value a2_19578, Value i_19560) { Globals& G = *now_; if (missing(a2_19578)) a2_19578 = Value(0.0); 
return ({ const Value t35792[] = {get(i_19560, NM(106), SITE(22981)), n3_19577, a2_19578}; call(G.hash_224, undefined, t35792, uint32_t(3)); });
}
Value w2066(const Call& c) { (void)c; const Value i_19560 = c.fn->held_()[0]; return Value(f2066(c[0], c[1], i_19560)); }
// mat5 56672
Value f2067(Value q2_19579, Value a2_19580, Box* tone3_18665, Value i_19560, Box* L3_18623, Box* ground5_18658, Box* airy2_18663, Value st4_18569, Box* here3_18594) { Globals& G = *now_; if (missing(a2_19580)) a2_19580 = Value(1.0); 
return ({ const Value t35793[] = {({ const Value t35794[] = {({ Value t35797 = get(i_19560, NM(108), SITE(22982)); f2236(t35797, ({ const Value t35795 = L3_18623->v; ({ const Value t35796[] = {q2_19579}; invoke(t35795, NM(267), SITE(22983), t35796, uint32_t(1)); }); }), ground5_18658, L3_18623, airy2_18663, st4_18569, here3_18594); }), get(L3_18623->v, NM(78), SITE(22984)), Value((0.5 * (1.0 - num(get(L3_18623->v, NM(263), SITE(22985))))))}; call(G.mixc2_1626, undefined, t35794, uint32_t(3)); }), a2_19580}; call(G.css2_1625, undefined, t35793, uint32_t(2)); });
}
Value w2067(const Call& c) { (void)c; Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_19560 = c.fn->held_()[1]; Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_18569 = c.fn->held_()[5]; Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2067(c[0], c[1], tone3_18665, i_19560, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594)); }
// tone 57425
Value w2102(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19877 = c.fn->held_()[1]; Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_18569 = c.fn->held_()[5]; Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value v2_19888 = c[0]; 
return ({ const Value t36372[] = {({ const Value t36373[] = {f2236(z_19877, ({ const Value t36374 = L3_18623->v; ({ const Value t36375[] = {v2_19888}; invoke(t36374, NM(267), SITE(23328), t36375, uint32_t(1)); }); }), ground5_18658, L3_18623, airy2_18663, st4_18569, here3_18594), get(L3_18623->v, NM(78), SITE(23329)), Value((0.35 * num(get(L3_18623->v, NM(203), SITE(23330)))))}; call(G.mixc2_1626, undefined, t36373, uint32_t(3)); })}; call(G.css2_1625, undefined, t36372, uint32_t(1)); });
}
// tall2 57826
double f2128(Value X_20043, Value g_20033, double m3_20037) { 
return ((0.78 * num(({ const Value t36789 = g_20033; ({ const Value t36790[] = {X_20043}; invoke(t36789, NM(632), SITE(23558), t36790, uint32_t(1)); }); }))) * m3_20037);
}
// fade 55010
double f2235(Value z_20737, Box* airy2_18663, Box* L3_18623, Value st4_18569, Box* here3_18594) { Globals& G = *now_; 
return ({ double t38541 = (f2234(z_20737, st4_18569, here3_18594) * 0.92); (t38541 + ({ double t38540 = ({ double t38539 = (0.2 * num(get(L3_18623->v, NM(263), SITE(24580)))); (t38539 * num(({ const Value t38538[] = {z_20737, Value(200.0), Value(9000.0)}; call(G.ease_223, undefined, t38538, uint32_t(3)); }))); }); (t38540 * (1.0 - f2234(z_20737, st4_18569, here3_18594))); })); });
}
// function 57716
Value w2309(const Call& c) { (void)c;     Value a2_21096 = c[0]; Value b_21097 = c[1]; 
return add(a2_21096, b_21097);
}
// function 60243
Value w2363(const Call& c) { (void)c;     Value p_21373 = c[0]; 
return element(p_21373, 0.0);
}
// function 63611
Value w2438(const Call& c) { (void)c;   const Value l_21853 = c.fn->held_()[0]; Box* i_21856 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_21859 = c[0]; 
return Value((((!equal(q2_21859, element(l_21853, (num(i_21856->v) - 1.0))) && !equal(q2_21859, element(l_21853, (num(i_21856->v) - 2.0)))) && !equal(q2_21859, element(l_21853, add(i_21856->v, Value(1.0))))) && !equal(q2_21859, element(l_21853, add(i_21856->v, Value(2.0))))));
}
// season 63950
Value f2452(Value l_21963, Value d_21964) { Globals& G = *now_; 
double k_21965 = Jround(num(d_21964));
if ((equal(get(G.season_6202, NM(135), SITE(26059)), Value(k_21965)) && equal(get(G.season_6202, NM(100), SITE(26060)), l_21963))) {
return get(G.season_6202, NM(183), SITE(26061));
}
double bare6_21966 = ({ Value t40754 = ({ const Value t40752[] = {d_21964, Value(296.0), Value(312.0)}; call(G.ease_223, undefined, t40752, uint32_t(3)); }); Jmax(num(t40754), (1.0 - num(({ const Value t40753[] = {d_21964, Value(120.0), Value(142.0)}; call(G.ease_223, undefined, t40753, uint32_t(3)); })))); });
(void)({ const double t40755 = k_21965; set(G.season_6202, NM(135), Value(t40755), SITE(26062)); t40755; });
(void)({ const Value t40756 = l_21963; set(G.season_6202, NM(100), t40756, SITE(26063)); t40756; });
return ({ const Value t40766 = ({ Obj* t40757 = object(5); copyInto(t40757, l_21963); t40757->put(NM(1518), ({ Value t40759 = ({ const Value t40758[] = {d_21964}; call(G.ASPEN_1966, undefined, t40758, uint32_t(1)); }); f2453(t40759, listed({Value(158.0), Value(146.0), Value(134.0)}), bare6_21966); })); t40757->put(NM(1519), ({ Value t40761 = ({ const Value t40760[] = {Value((less(add(d_21964, Value(14.0)), Value(365.0), 1) ? 1.0 : Jmax(1.0, (num(d_21964) - 14.0))))}; call(G.COTTON_1967, undefined, t40760, uint32_t(1)); }); f2453(t40761, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_21966); })); t40757->put(NM(1520), ({ Value t40763 = ({ const Value t40762[] = {Value(Jmax(1.0, (num(d_21964) - 10.0)))}; call(G.POPLAR_1968, undefined, t40762, uint32_t(1)); }); f2453(t40763, listed({Value(128.0), Value(116.0), Value(102.0)}), bare6_21966); })); t40757->put(NM(15), ({ Value t40765 = ({ const Value t40764[] = {Value(Jmax(1.0, (num(d_21964) - 14.0)))}; call(G.COTTON_1967, undefined, t40764, uint32_t(1)); }); f2453(t40765, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_21966); })); Value{t40757}; }); set(G.season_6202, NM(183), t40766, SITE(26064)); t40766; });
}
Value w2452(const Call& c) { (void)c;  return Value(f2452(c[0], c[1])); }
// X 64230
Value f2488(Value a2_22264, Value x_22245, Value m3_22247) { 
return add(x_22245, Value((num(a2_22264) * num(m3_22247))));
}
// rondavel 69976
Value w2593(const Call& c) { Globals& G = *now_; (void)c;     Value K_22905 = c[0]; Value P14_22906 = c[1]; Value mat5_22907 = c[2]; Value s2_22908 = c[3]; Value t42731 = c[4]; if (t42731.undef()) t42731 = Value(object()); const Value t42732 = t42731; needObject(t42732); Value t42733 = get(t42732, NM(7), SITE(27289)); if (t42733.undef()) t42733 = Value(0.0); Value x_22909 = t42733; Value t42734 = get(t42732, NM(126), SITE(27290)); if (t42734.undef()) t42734 = Value(2.3); Value r_22910 = t42734; Value t42735 = get(t42732, NM(182), SITE(27291)); if (t42735.undef()) t42735 = Value(1.9); Value h4_22911 = t42735; Value t42736 = get(t42732, NM(341), SITE(27292)); if (t42736.undef()) t42736 = ({ Value t42738 = G.CLAY2_2150; element(t42738, double(i32((num(({ const Value t42737[] = {s2_22908, Value(1.0)}; call(G.hash_224, undefined, t42737, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); Value wall4_22912 = t42736; Value t42739 = get(t42732, NM(1539), SITE(27293)); if (t42739.undef()) t42739 = listed({Value(176.0), Value(146.0), Value(96.0)}); Value thatch_22913 = t42739; Value t42740 = get(t42732, NM(204), SITE(27294)); if (t42740.undef()) t42740 = Value(0.0); Value lit6_22914 = t42740; 
Value H6_22916 = add(h4_22911, Value((num(r_22910) * (0.95 + (0.2 * num(f2594(2.0, s2_22908))))))); double e_22917 = (num(r_22910) * 1.24); double y_22918 = (num(h4_22911) - 0.16); Value rim4_22919 = Value(array()); Value sun_22920 = ({ const Value t42741 = get(get(K_22905, NM(171), SITE(27295)), NM(1540), SITE(27296)); truthy(t42741) ? t42741 : Value(1.0); }); Value band5_22921 = f2594(3.0, s2_22908);
(void)({ const Value t42742 = P14_22906; ({ const Value t42743[] = {listed({listed({Value((num(x_22909) - num(r_22910))), Value(0.0)}), listed({Value((num(x_22909) - num(r_22910))), h4_22911}), listed({add(x_22909, r_22910), h4_22911}), listed({add(x_22909, r_22910), Value(0.0)})}), ({ const Value t42744[] = {wall4_22912}; call(mat5_22907, undefined, t42744, uint32_t(1)); })}; invoke(t42742, NM(245), SITE(27297), t42743, uint32_t(2)); }); });
(void)({ const Value t42745 = P14_22906; ({ const Value t42746[] = {listed({listed({add(x_22909, Value((num(r_22910) * 0.3))), Value(0.0)}), listed({add(x_22909, Value((num(r_22910) * 0.3))), h4_22911}), listed({add(x_22909, r_22910), h4_22911}), listed({add(x_22909, r_22910), Value(0.0)})}), ({ const Value t42747 = K_22905; ({ const Value t42748[] = {G.BLACK9_2148, Value(0.13)}; invoke(t42747, NM(233), SITE(27298), t42748, uint32_t(2)); }); }), Value(false)}; invoke(t42745, NM(245), SITE(27299), t42746, uint32_t(3)); }); });
if (truthy(({ const Value t42749[] = {P14_22906}; call(G.all2_2153, undefined, t42749, uint32_t(1)); }))) {
{
if (less(band5_22921, Value(0.3), 0)) {
{
(void)({ const Value t42750 = P14_22906; ({ const Value t42751[] = {Value((num(x_22909) - num(r_22910))), Value(0.0), Value((num(r_22910) * 2.0)), Value(0.5), ({ const Value t42752[] = {listed({Value(112.0), Value(72.0), Value(58.0)})}; call(mat5_22907, undefined, t42752, uint32_t(1)); }), Value(false)}; invoke(t42750, NM(82), SITE(27300), t42751, uint32_t(6)); }); });
}
} else {
if (less(band5_22921, Value(0.52), 0)) {
{
Value l_22923 = Value(array());
{ double i_22924 = 0.0;
for (; (i_22924 <= 10.0); (i_22924 = (i_22924 + 1.0))) {
(void)({ const Value t42754 = l_22923; ({ const Value t42755[] = {listed({Value(({ double t42757 = (num(x_22909) - num(r_22910)); (t42757 + (({ double t42756 = (num(r_22910) * 2.0); (t42756 * i_22924); }) / 10.0)); })), Value((truthy(double(i32(i_22924) & i32(1.0))) ? 0.95 : 0.55))})}; invoke(t42754, NM(2), SITE(27301), t42755, uint32_t(1)); }); });
} }
(void)({ const Value t42758 = P14_22906; ({ const Value t42759[] = {listed({l_22923}), ({ const Value t42760[] = {listed({Value(236.0), Value(226.0), Value(204.0)})}; call(mat5_22907, undefined, t42760, uint32_t(1)); }), Value(1.4)}; invoke(t42758, NM(246), SITE(27302), t42759, uint32_t(3)); }); });
(void)({ const Value t42761 = P14_22906; ({ const Value t42762[] = {Value((num(x_22909) - num(r_22910))), Value(0.0), Value((num(r_22910) * 2.0)), Value(0.4), ({ const Value t42763[] = {listed({Value(84.0), Value(62.0), Value(56.0)})}; call(mat5_22907, undefined, t42763, uint32_t(1)); }), Value(false)}; invoke(t42761, NM(82), SITE(27303), t42762, uint32_t(6)); }); });
}
} else {
if (less(band5_22921, Value(0.66), 0)) {
(void)({ const Value t42764 = P14_22906; ({ const Value t42765[] = {Value((num(x_22909) - num(r_22910))), Value((num(h4_22911) * 0.55)), Value((num(r_22910) * 2.0)), Value((num(h4_22911) * 0.45)), ({ const Value t42766[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; call(mat5_22907, undefined, t42766, uint32_t(1)); }), Value(false)}; invoke(t42764, NM(82), SITE(27304), t42765, uint32_t(6)); }); });
}
}
}
}
}
(void)({ const Value t42767[] = {K_22905, P14_22906, Value((num(x_22909) - 0.42)), Value(0.0), Value(0.84), Value(Jmin(1.7, (num(h4_22911) - 0.14))), ({ const Value t42768[] = {listed({Value(68.0), Value(50.0), Value(42.0)})}; call(mat5_22907, undefined, t42768, uint32_t(1)); }), add(s2_22908, Value(4.0)), lit6_22914, ({ const Value t42769[] = {P14_22906}; call(G.all2_2153, undefined, t42769, uint32_t(1)); })}; call(G.window2_2144, undefined, t42767, uint32_t(10)); });
if (truthy(({ const Value t42770[] = {P14_22906}; call(G.all2_2153, undefined, t42770, uint32_t(1)); }))) {
(void)({ const Value t42771[] = {K_22905, P14_22906, add(x_22909, Value((num(r_22910) * 0.5))), Value(0.95), Value(0.36), Value(0.4), ({ const Value t42772[] = {listed({Value(52.0), Value(44.0), Value(42.0)})}; call(mat5_22907, undefined, t42772, uint32_t(1)); }), add(s2_22908, Value(4.0)), lit6_22914}; call(G.window2_2144, undefined, t42771, uint32_t(9)); });
}
{ double i_22925 = 0.0;
for (; (i_22925 <= 12.0); (i_22925 = (i_22925 + 1.0))) {
(void)({ const Value t42774 = rim4_22919; ({ const Value t42775[] = {listed({Value(({ Value t42776 = add(x_22909, Value(e_22917)); (num(t42776) - (((2.0 * e_22917) * i_22925) / 12.0)); })), Value(({ double t42778 = (y_22918 - (truthy(double(i32(i_22925) & i32(1.0))) ? 0.16 : 0.0)); (t42778 - (0.1 * num(({ const Value t42777[] = {s2_22908, Value((20.0 + i_22925))}; call(G.hash_224, undefined, t42777, uint32_t(2)); })))); }))})}; invoke(t42774, NM(2), SITE(27305), t42775, uint32_t(1)); }); });
} }
(void)({ const Value t42779 = P14_22906; ({ const Value t42780[] = {({ Arr* t42781 = array(7); t42781->push(listed({Value((num(x_22909) - e_22917)), Value(y_22918)})); t42781->push(listed({Value((num(x_22909) - (e_22917 * 0.52))), Value((y_22918 + ((num(H6_22916) - num(h4_22911)) * 0.52)))})); t42781->push(listed({Value((num(x_22909) - 0.16)), H6_22916})); t42781->push(listed({x_22909, add(H6_22916, Value(0.26))})); t42781->push(listed({add(x_22909, Value(0.16)), H6_22916})); t42781->push(listed({add(x_22909, Value((e_22917 * 0.52))), Value((y_22918 + ((num(H6_22916) - num(h4_22911)) * 0.52)))})); spread(t42781, rim4_22919); Value{t42781}; }), ({ const Value t42782[] = {thatch_22913}; call(mat5_22907, undefined, t42782, uint32_t(1)); })}; invoke(t42779, NM(245), SITE(27306), t42780, uint32_t(2)); }); });
(void)({ const Value t42783 = P14_22906; ({ const Value t42784[] = {listed({listed({add(x_22909, Value((0.1 * num(sun_22920)))), H6_22916}), listed({add(x_22909, Value(0.16)), H6_22916}), listed({add(x_22909, Value((e_22917 * 0.52))), Value((y_22918 + ((num(H6_22916) - num(h4_22911)) * 0.52)))}), listed({add(x_22909, Value(e_22917)), Value(y_22918)}), listed({add(x_22909, Value((e_22917 * 0.3))), Value((y_22918 - 0.1))})}), ({ const Value t42785 = K_22905; ({ const Value t42786[] = {G.BLACK9_2148, Value(0.16)}; invoke(t42785, NM(233), SITE(27307), t42786, uint32_t(2)); }); }), Value(false)}; invoke(t42783, NM(245), SITE(27308), t42784, uint32_t(3)); }); });
if (truthy(({ const Value t42787[] = {P14_22906}; call(G.all2_2153, undefined, t42787, uint32_t(1)); }))) {
(void)({ const Value t42788 = P14_22906; ({ const Value t42789[] = {({ const Value t42790 = listed({Value((-0.7)), Value((-0.35)), Value(0.02), Value(0.4), Value(0.74)}); ({ const Value t42791[] = {Value(function(w2595, "", 1, {x_22909, H6_22916, Value(e_22917), Value(y_22918), h4_22911}, 2))}; invoke(t42790, NM(16), SITE(27309), t42791, uint32_t(1)); }); }), ({ const Value t42792 = K_22905; ({ const Value t42793[] = {G.BLACK9_2148, Value(0.16)}; invoke(t42792, NM(233), SITE(27310), t42793, uint32_t(2)); }); }), Value(0.7)}; invoke(t42788, NM(246), SITE(27311), t42789, uint32_t(3)); }); });
}
return undefined;
}
// file 70217
Value f2609(Value K_23043, Value q2_23044, Value T4_23045, Value kind3_23046, Value n3_23047, double gap3_23048, double v_23049, double far7_23050, Value o_23051) { Globals& G = *now_; if (missing(o_23051)) o_23051 = Value(object()); 
double u_23052 = Jmod(num(({ double t43037 = ((num(get(K_23043, NM(123), SITE(27448))) * v_23049) / far7_23050); add(Value(t43037), ({ const Value t43035 = T4_23045; ({ const Value t43036[] = {Value(33.0)}; invoke(t43035, NM(126), SITE(27449), t43036, uint32_t(1)); }); })); })), 2.0); double dir_23053 = ((u_23052 < 1.0) ? 1.0 : (-1.0)); double a2_23054 = ((((u_23052 < 1.0) ? u_23052 : (2.0 - u_23052)) * far7_23050) - (far7_23050 / 2.0));
{ double j_23055 = 0.0;
for (; less(Value(j_23055), n3_23047, 0); (j_23055 = (j_23055 + 1.0))) {
{
double X_23056 = ({ Value t43042 = add(get(q2_23044, NM(77), SITE(27450)), Value(a2_23054)); (num(t43042) - ({ double t43041 = ((dir_23053 * j_23055) * gap3_23048); (t43041 * (1.0 + (0.2 * (num(({ const Value t43039 = T4_23045; ({ const Value t43040[] = {Value((50.0 + j_23055))}; invoke(t43039, NM(126), SITE(27451), t43040, uint32_t(1)); }); })) - 0.5)))); })); }); Value z_23057 = ({ Value t43045 = get(q2_23044, NM(108), SITE(27452)); add(t43045, Value((1.2 * (num(({ const Value t43043 = T4_23045; ({ const Value t43044[] = {Value((60.0 + j_23055))}; invoke(t43043, NM(126), SITE(27453), t43044, uint32_t(1)); }); })) - 0.5)))); });
if (truthy(({ const Value t43046[] = {K_23043, Value(X_23056), z_23057}; call(G.sees_2161, undefined, t43046, uint32_t(3)); }))) {
(void)({ const Value t43047 = K_23043; ({ const Value t43048[] = {(truthy(({ const Value t43050 = global(NM(154), SITE(27455)); ({ const Value t43051[] = {kind3_23046}; invoke(t43050, NM(1464), SITE(27456), t43051, uint32_t(1)); }); })) ? element(kind3_23046, ({ double t43049 = j_23055; Jmin(t43049, (num(lengthOf(kind3_23046, SITE(27454))) - 1.0)); })) : kind3_23046), Value(X_23056), z_23057, ({ Obj* t43052 = object(5); t43052->put(NM(114), Value(dir_23053)); t43052->put(NM(111), Value(({ double t43053 = (num(get(K_23043, NM(123), SITE(27457))) * v_23049); (t43053 + (j_23055 * 1.7)); }))); t43052->put(NM(336), get(o_23051, NM(336), SITE(27458))); t43052->put(NM(751), Value(({ double t43054 = (num(get(K_23043, NM(123), SITE(27459))) * 2.0); (t43054 + j_23055); }))); copyInto(t43052, ({ const Value t43060 = ({ Value t43056; t43056 = ({ const Value t43057 = o_23051; const Value t43058 = get(t43057, NM(962), SITE(27460)); if (t43058.none()) goto L43055; ({ const Value t43059[] = {Value(j_23055)}; call(t43058, t43057, t43059, uint32_t(1)); }); }); L43055: t43056; }); truthy(t43060) ? t43060 : Value(object()); })); Value{t43052}; })}; invoke(t43047, NM(944), SITE(27461), t43048, uint32_t(4)); }); });
}
}
} }
return listed({add(get(q2_23044, NM(77), SITE(27462)), Value(a2_23054)), Value(dir_23053)});
}
// y 71884
Value f2658(Value X_23393, Value z_23394, Value PY_23380, Value world_23381) { 
return ({ const Value t43846[] = {({ const Value t43847 = world_23381; ({ const Value t43848[] = {X_23393}; invoke(t43847, NM(40), SITE(27966), t43848, uint32_t(1)); }); }), z_23394}; call(PY_23380, undefined, t43846, uint32_t(2)); });
}
// function 73138
Value w2709(const Call& c) { (void)c;   const Value c2_23717 = c.fn->held_()[0];   
return ({ const Value t44506 = c2_23717; invoke(t44506, NM(161), SITE(28384), nullptr, uint32_t(0)); });
}
// function 75557
Value w2790(const Call& c) { (void)c;   const double X_24493 = num(c.fn->held_()[0]); const Value z_24467 = c.fn->held_()[1];  Value q2_24502 = c[0]; 
return Value(({ double t46085 = std::fabs((num(get(q2_24502, NM(77), SITE(29310))) - X_24493)); (t46085 < (45.0 + (num(z_24467) * 0.1))); }));
}
// function 82694
Value w2911(const Call& c) { (void)c;   const Value c2_25713 = c.fn->held_()[0]; const Value P14_25705 = c.fn->held_()[1]; const Value a2_25706 = c.fn->held_()[2]; const Value h4_25707 = c.fn->held_()[3];  const Value t48597 = listOf(c[0]); Value x_25715 = element(t48597, 0.0); Value y_25716 = element(t48597, 1.0); Value i_25717 = c[1]; 
return ({ const Value t48598 = c2_25713; const Value t48599 = element(t48598, (truthy(i_25717) ? TX(102) : TX(103))); ({ const Value t48600[] = {({ const Value t48601 = P14_25705; ({ const Value t48602[] = {add(a2_25706, Value((num(x_25715) * num(h4_25707))))}; invoke(t48601, NM(83), SITE(30712), t48602, uint32_t(1)); }); }), ({ const Value t48603 = P14_25705; ({ const Value t48604[] = {Value((num(y_25716) * num(h4_25707)))}; invoke(t48603, NM(241), SITE(30713), t48604, uint32_t(1)); }); })}; call(t48599, t48598, t48600, uint32_t(2)); }); });
}
// function 89365
Value w3085(const Call& c) { Globals& G = *now_; (void)c;   const Value Q2_27104 = c.fn->held_()[0]; const Value z_27125 = c.fn->held_()[1]; Box* i_27130 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value n3_27131 = c[0]; 
return ({ const Value t51935[] = {get(Q2_27104, NM(106), SITE(32713)), ({ Value t51936 = add(Value(7400.0), n3_27131); add(t51936, Value((double(i32(num(z_27125)) | i32(0.0)) * 3.0))); }), i_27130->v}; call(G.hash_224, undefined, t51935, uint32_t(3)); });
}
// tram 89552
Value f3121(Value B12_27249, double end_27250, Value j_27251) { Globals& G = *now_; 
Value q2_27252 = (truthy(j_27251) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)}));
(void)({ const Value t52188 = B12_27249; ({ const Value t52189[] = {(truthy(end_27250) ? ({ const Value t52190 = listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(2.8), Value(3.3)}), listed({Value(4.4), Value(2.6)}), listed({Value(4.8), Value(1.2)}), listed({Value(4.8), Value(0.4)})}); ({ const Value t52191[] = {Value(function(w3122, "", 1, {Value(end_27250)}, 2))}; invoke(t52190, NM(16), SITE(32846), t52191, uint32_t(1)); }); }) : listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(4.8), Value(3.3)}), listed({Value(4.8), Value(0.4)})})), listed({Value(220.0), Value(222.0), Value(218.0)}), Value(0.7)}; invoke(t52188, NM(245), SITE(32847), t52189, uint32_t(3)); }); });
(void)({ const Value t52192 = B12_27249; ({ const Value t52193[] = {Value((-4.7)), Value(0.5), Value(9.3), Value(0.55), q2_27252, Value(0.0)}; invoke(t52192, NM(82), SITE(32848), t52193, uint32_t(6)); }); });
(void)({ const Value t52194 = B12_27249; ({ const Value t52195[] = {Value((-4.4)), Value(1.35), Value((truthy(end_27250) ? 7.4 : 8.8)), Value(1.3), ({ const Value t52196 = B12_27249; ({ const Value t52197[] = {listed({Value(255.0), Value(230.0), Value(188.0)}), Value(1.0), Value(0.45)}; invoke(t52196, NM(101), SITE(32849), t52197, uint32_t(3)); }); }), Value(0.6)}; invoke(t52194, NM(82), SITE(32850), t52195, uint32_t(6)); }); });
{ double x_27254 = (-3.2);
for (; (x_27254 < 3.0); (void)(x_27254 = (x_27254 + 2.2))) {
(void)({ const Value t52199 = B12_27249; ({ const Value t52200[] = {listed({listed({Value(x_27254), Value(1.35)}), listed({Value(x_27254), Value(2.65)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.1)}; invoke(t52199, NM(48), SITE(32851), t52200, uint32_t(3)); }); });
} }
{ double i_27255 = 0.0;
for (; (i_27255 < 6.0); (i_27255 = (i_27255 + 1.0))) {
if (less(({ const Value t52202[] = {j_27251, Value((end_27250 + 3.0)), Value(i_27255)}; call(G.hash_224, undefined, t52202, uint32_t(3)); }), Value(0.7), 0)) {
{
double x_27256 = ((-3.8) + (i_27255 * 1.3));
(void)({ const Value t52203 = B12_27249; ({ const Value t52204[] = {Value(x_27256), Value(2.02), Value(0.16), (truthy(get(B12_27249, NM(115), SITE(32852))) ? ({ const Value t52205[] = {listed({Value(120.0), Value(84.0), Value(64.0)})}; call(G.css32_2760, undefined, t52205, uint32_t(1)); }) : listed({Value(140.0), Value(100.0), Value(78.0)}))}; invoke(t52203, NM(231), SITE(32853), t52204, uint32_t(4)); }); });
(void)({ const Value t52206 = B12_27249; ({ const Value t52207[] = {Value((x_27256 - 0.2)), Value(1.35), Value(0.4), Value(0.54), (truthy(get(B12_27249, NM(115), SITE(32854))) ? ({ const Value t52208[] = {listed({Value(70.0), Value(62.0), Value(66.0)})}; call(G.css32_2760, undefined, t52208, uint32_t(1)); }) : listed({Value(70.0), Value(78.0), Value(92.0)})), Value(0.0)}; invoke(t52206, NM(82), SITE(32855), t52207, uint32_t(6)); }); });
}
}
} }
if (truthy(end_27250)) {
(void)({ const Value t52209 = B12_27249; ({ const Value t52210[] = {Value(((end_27250 > 0.0) ? 4.3 : (-4.75))), Value(0.75), Value(0.45), Value(0.22), (truthy(get(B12_27249, NM(115), SITE(32856))) ? ({ const Value t52211[] = {((end_27250 > 0.0) ? listed({Value(255.0), Value(250.0), Value(230.0)}) : listed({Value(255.0), Value(80.0), Value(66.0)}))}; call(G.css32_2760, undefined, t52211, uint32_t(1)); }) : listed({Value(230.0), Value(230.0), Value(226.0)})), Value(0.0)}; invoke(t52209, NM(82), SITE(32857), t52210, uint32_t(6)); }); });
}
return undefined;
}
// X2 94672
Value f3407(double X_29376, Value K_29308, Value z_29310, Value p0_29348, Value z2_29344) { 
return ({ Value t56998 = get(K_29308, NM(77), SITE(35767)); add(t56998, Value(({ double t56997 = ({ double t56996 = (num(({ const Value t56994 = K_29308; ({ const Value t56995[] = {Value(X_29376), z_29310}; invoke(t56994, NM(296), SITE(35768), t56995, uint32_t(2)); }); })) - num(p0_29348)); (t56996 * num(add(z2_29344, get(K_29308, NM(285), SITE(35769))))); }); (t56997 / num(get(K_29308, NM(181), SITE(35770)))); }))); });
}
// function 95006
Value w3433(const Call& c) { (void)c;   const Value c2_29556 = c.fn->held_()[0];   
return ({ const Value t57388 = c2_29556; invoke(t57388, NM(161), SITE(36047), nullptr, uint32_t(0)); });
}
// function 95204
Value w3447(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_29714 = c.fn->held_()[0]; const double h4_29716 = num(c.fn->held_()[1]); const double w_29715 = num(c.fn->held_()[2]); const Value s2_29717 = c.fn->held_()[3];  Value K2_29733 = c[0]; Value P15_29734 = c[1]; 
return ({ const Value t57827[] = {K2_29733, P15_29734, add(a2_29714, Value(0.1)), Value((h4_29716 - 0.85)), Value((w_29715 - 0.2)), Value(0.8), ({ const Value t57828[] = {listed({TX(2217), TX(2237), TX(2238), TX(2239), TX(2221), TX(2240)}), s2_29717}; call(G.turnOf_3014, undefined, t57828, uint32_t(2)); }), (less(({ const Value t57829[] = {s2_29717, Value(8.0)}; call(G.hash_224, undefined, t57829, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(184.0), Value(40.0), Value(34.0)}) : listed({Value(236.0), Value(224.0), Value(196.0)})), made(SHAPE(528), {Value(1.0)})}; call(G.plate3_2968, undefined, t57827, uint32_t(9)); });
}
// strip5 95602
Value f3498(Value za_30034, Value ha_30035, Value zb_30036, Value hb_30037, Value col_30038, Value c2_29988, Value l_30016, Value PX_29993, Value PY_29994, Value world_29992) { 
(void)({ const Value t58587 = c2_29988; invoke(t58587, NM(159), SITE(36533), nullptr, uint32_t(0)); });
(void)({ const Value t58588 = l_30016; ({ const Value t58589[] = {Value(function(w3499, "", 2, {c2_29988, PX_29993, za_30034, ha_30035, PY_29994, world_29992}, 2))}; invoke(t58588, NM(21), SITE(36534), t58589, uint32_t(1)); }); });
{ double i_30041 = (num(lengthOf(l_30016, SITE(36535))) - 1.0);
for (; (i_30041 >= 0.0); (i_30041 = (i_30041 - 1.0))) {
(void)({ const Value t58591 = c2_29988; ({ const Value t58592[] = {({ const Value t58593[] = {element(l_30016, i_30041), ({ const Value t58594[] = {element(l_30016, i_30041)}; call(zb_30036, undefined, t58594, uint32_t(1)); })}; call(PX_29993, undefined, t58593, uint32_t(2)); }), ({ Value t58597 = element(l_30016, i_30041); Value t58598 = ({ const Value t58595[] = {element(l_30016, i_30041)}; call(zb_30036, undefined, t58595, uint32_t(1)); }); f3495(t58597, t58598, ({ const Value t58596[] = {element(l_30016, i_30041)}; call(hb_30037, undefined, t58596, uint32_t(1)); }), PY_29994, world_29992); })}; invoke(t58591, NM(165), SITE(36536), t58592, uint32_t(2)); }); });
} }
(void)({ const Value t58599 = c2_29988; invoke(t58599, NM(164), SITE(36537), nullptr, uint32_t(0)); });
(void)({ const Value t58600 = col_30038; set(c2_29988, NM(25), t58600, SITE(36538)); t58600; });
(void)({ const Value t58601 = c2_29988; invoke(t58601, NM(161), SITE(36539), nullptr, uint32_t(0)); });
return undefined;
}
// zojo 96640
Value f3587(Value K_30678, Value i_30679, Value T4_30680) { Globals& G = *now_; 
Value P14_30681 = ({ const Value t60289[] = {K_30678, T4_30680}; call(G.at6_3069, undefined, t60289, uint32_t(2)); }); Value s2_30682 = get(i_30679, NM(106), SITE(37357));
(void)({ const Value t60290[] = {K_30678, P14_30681, listed({listed({Value((-17.0)), Value(12.0), TX(2254)}), listed({Value(17.0), Value(13.0), TX(2261)}), listed({Value((-23.0)), Value(11.0), TX(2246)}), listed({Value(23.0), Value(9.0), TX(2254)})}), s2_30682}; call(G.trees_3074, undefined, t60290, uint32_t(4)); });
(void)f3548(K_30678, P14_30681, 0.0, 20.0, made(SHAPE(557), {Value(1.0), TX(2329), Value(1.0)}));
Value f3_30683 = ({ const Value t60291[] = {K_30678}; call(G.near6_2235, undefined, t60291, uint32_t(1)); });
for (Walk t60292(listed({Value((-1.0)), Value(1.0)})); t60292.next();) { Value d_30684 = t60292.now();
{
(void)({ const Value t60293 = P14_30681; ({ const Value t60294[] = {Value(((num(d_30684) * 19.0) - 8.0)), Value(0.0), Value(16.0), Value(2.2), ({ const Value t60295[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_30683, undefined, t60295, uint32_t(1)); })}; invoke(t60293, NM(82), SITE(37358), t60294, uint32_t(5)); }); });
(void)({ const Value t60296 = P14_30681; ({ const Value t60297[] = {listed({listed({Value(((num(d_30684) * 19.0) - 8.3)), Value(2.1)}), listed({Value(((num(d_30684) * 19.0) - 7.9)), Value(2.8)}), listed({Value(((num(d_30684) * 19.0) + 7.9)), Value(2.8)}), listed({Value(((num(d_30684) * 19.0) + 8.3)), Value(2.1)})}), ({ const Value t60298[] = {element(G.TILE5_3057, 0.0)}; call(f3_30683, undefined, t60298, uint32_t(1)); })}; invoke(t60296, NM(245), SITE(37359), t60297, uint32_t(2)); }); });
}
}
return undefined;
}
Value w3587(const Call& c) { (void)c;  return Value(f3587(c[0], c[1], c[2])); }
// land 101079
Value f3685(Value a2_31520, Value b_31521, Value sc_31469, Value out10_31471, Value q2_31494, Value v_31506, Value side7_31485, double X_31490) { 
return ({ const Value t62158 = sc_31469; ({ const Value t62159[] = {out10_31471, ({ Value t62162 = ({ Value t62161 = get(q2_31494, NM(7), SITE(38319)); add(t62161, Value(({ Value t62160 = get(q2_31494, NM(128), SITE(38320)); (num(t62160) * num(add(v_31506, Value((num(side7_31485) * num(b_31521)))))); }))); }); add(t62162, Value((num(get(q2_31494, NM(115), SITE(38321))) * num(a2_31520)))); }), Value(({ Value t62165 = ({ Value t62164 = get(q2_31494, NM(108), SITE(38322)); add(t62164, Value(({ Value t62163 = get(q2_31494, NM(115), SITE(38323)); (num(t62163) * num(add(v_31506, Value((num(side7_31485) * num(b_31521)))))); }))); }); (num(t62165) - (num(get(q2_31494, NM(128), SITE(38324))) * num(a2_31520))); })), add(Value(X_31490), a2_31520)}; invoke(t62158, NM(423), SITE(38325), t62159, uint32_t(4)); }); });
}
// mouth 101826
Value f3713(Value sc_31729, Value L3_31730, Value out10_31731, Value t_31732, Value m3_31733, Value dir_31734) { Globals& G = *now_; 
Value w_31735 = get(sc_31729, NM(4), SITE(38478)); Value B12_31736 = ({ const Value t62500[] = {w_31735, t_31732}; call(G.styleOf_3261, undefined, t62500, uint32_t(2)); }); Value C5_31737 = construct(global(NM(396), SITE(38479)), nullptr, uint32_t(0)); Value P14_31739 = f3714(Value(0.0), C5_31737, sc_31729, m3_31733, dir_31734, out10_31731); double sd_31740 = double(i32(Jround(num(m3_31733))) & i32(1023.0)); Value wall4_31741 = ({ const Value t62501 = sc_31729; ({ const Value t62502[] = {get(B12_31736, NM(341), SITE(38480))}; invoke(t62501, NM(937), SITE(38481), t62502, uint32_t(1)); }); }); Value at14_31742 = Value(function(w3715, "at14", 2, {P14_31739, out10_31731, C5_31737, sc_31729, m3_31733, dir_31734}, 2));
Value A3_31746 = f3711(P14_31739, MISSING); double l_31747 = (({ double t62503 = (-num(get(P14_31739, NM(1662), SITE(38482)))); (t62503 - G.WING_3246); }) - 0.9); Value r_31748 = add(({ Value t62504 = get(P14_31739, NM(1663), SITE(38483)); add(t62504, Value(G.WING_3246)); }), Value(0.9)); double mid5_31749 = (num(add(Value(l_31747), r_31748)) / 2.0); double wide4_31750 = (num(r_31748) - l_31747);
double half5_31752 = ((num(({ Value t62505 = get(P14_31739, NM(1662), SITE(38484)); add(t62505, get(P14_31739, NM(1663), SITE(38485))); })) / 2.0) + 1.0); double am_31753 = (num(({ double t62506 = (-num(get(P14_31739, NM(1662), SITE(38486)))); add(Value(t62506), get(P14_31739, NM(1663), SITE(38487))); })) / 2.0); double SPRING_31754 = 2.75; double side__31755 = (half5_31752 + (num(get(B12_31736, NM(1676), SITE(38488))) * 0.5));
double top2_31756 = (G.TOP5_3248 + 0.75); Value rows3_31757 = Value(array());
{ Value y_31781 = Value(0.0);
for (; less(y_31781, Value((top2_31756 - 0.02)), 0); (void)(y_31781 = ({ Value t62507 = y_31781; add(t62507, get(B12_31736, NM(1677), SITE(38489))); }))) {
(void)({ const Value t62509 = rows3_31757; ({ const Value t62510[] = {listed({y_31781, Value(Jmin(top2_31756, num(({ Value t62511 = y_31781; add(t62511, get(B12_31736, NM(1677), SITE(38490))); }))))})}; invoke(t62509, NM(2), SITE(38491), t62510, uint32_t(1)); }); });
} }
if ((less(lengthOf(rows3_31757, SITE(38492)), Value(1.0), 1) && ({ double t62513 = ({ Value t62512 = element(element(rows3_31757, (num(lengthOf(rows3_31757, SITE(38493))) - 1.0)), 1.0); (num(t62512) - num(element(element(rows3_31757, (num(lengthOf(rows3_31757, SITE(38494))) - 1.0)), 0.0))); }); (t62513 < (num(get(B12_31736, NM(1677), SITE(38495))) * 0.4)); }))) {
{
(void)({ const double t62514 = top2_31756; put(element(rows3_31757, (num(lengthOf(rows3_31757, SITE(38496))) - 2.0)), Value(1.0), Value(t62514)); t62514; });
(void)({ const Value t62515 = rows3_31757; invoke(t62515, NM(202), SITE(38497), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t62516 = rows3_31757; ({ const Value t62517[] = {listed({Value((-1.2)), Value(0.0)})}; invoke(t62516, NM(972), SITE(38498), t62517, uint32_t(1)); }); });
(void)({ const Value t62518 = rows3_31757; ({ const Value t62519[] = {Value(function(w3720, "", 2, {B12_31736, at14_31742, wall4_31741, Value(l_31747), r_31748, Value(am_31753), Value(side__31755), Value(SPRING_31754), Value(sd_31740), L3_31730}, 2))}; invoke(t62518, NM(21), SITE(38499), t62519, uint32_t(1)); }); });
if (truthy(get(B12_31736, NM(623), SITE(38500)))) {
{
double h4_31802 = Jmin((wide4_31750 * 0.3), 5.0);
(void)({ Value t62524 = ({ const Value t62520[] = {Value((mid5_31749 - h4_31802)), Value(top2_31756)}; call(at14_31742, undefined, t62520, uint32_t(2)); }); Value t62525 = ({ const Value t62521[] = {Value((mid5_31749 + h4_31802)), Value(top2_31756)}; call(at14_31742, undefined, t62521, uint32_t(2)); }); Value t62526 = ({ const Value t62522[] = {Value((mid5_31749 + h4_31802)), Value((top2_31756 + 0.7))}; call(at14_31742, undefined, t62522, uint32_t(2)); }); Value t62527 = ({ const Value t62523[] = {Value((mid5_31749 - h4_31802)), Value((top2_31756 + 0.7))}; call(at14_31742, undefined, t62523, uint32_t(2)); }); f3718(t62524, t62525, t62526, t62527, f3717(wall4_31741, Value(90.0), 0.0, 9.0, B12_31736, sd_31740), L3_31730); });
}
}
double N8_31758 = (num(lengthOf(A3_31746, SITE(38501))) - 1.0); double ef_31760 = ((-0.45) - num(get(B12_31736, NM(922), SITE(38502))));
{ double i_31813 = 0.0;
for (; (i_31813 < N8_31758); (i_31813 = (i_31813 + 1.0))) {
{
const Value t62529 = listOf(element(A3_31746, i_31813)); Value x02_31814 = element(t62529, 0.0); Value y02_31815 = element(t62529, 1.0); const Value t62530 = listOf(element(A3_31746, (i_31813 + 1.0))); Value x12_31816 = element(t62530, 0.0); Value y12_31817 = element(t62530, 1.0); double parts4_31818 = (((i_31813 == 0.0) || (i_31813 == (N8_31758 - 1.0))) ? 3.0 : 1.0);
{ double k_31819 = 0.0;
for (; (k_31819 < parts4_31818); (k_31819 = (k_31819 + 1.0))) {
{
double u0_31820 = (k_31819 / parts4_31818); double u1_31821 = ((k_31819 + 1.0) / parts4_31818); Value a2_31822 = listed({({ const Value t62532[] = {x02_31814, x12_31816, Value(u0_31820)}; call(G.mix3_221, undefined, t62532, uint32_t(3)); }), ({ const Value t62533[] = {y02_31815, y12_31817, Value(u0_31820)}; call(G.mix3_221, undefined, t62533, uint32_t(3)); })}); Value b_31823 = listed({({ const Value t62534[] = {x02_31814, x12_31816, Value(u1_31821)}; call(G.mix3_221, undefined, t62534, uint32_t(3)); }), ({ const Value t62535[] = {y02_31815, y12_31817, Value(u1_31821)}; call(G.mix3_221, undefined, t62535, uint32_t(3)); })}); Value oa_31824 = ((parts4_31818 > 1.0) ? listed({({ Value t62537 = element(a2_31822, 0.0); add(t62537, Value(({ double t62536 = (truthy(i_31813) ? 1.0 : (-1.0)); (t62536 * num(get(B12_31736, NM(1676), SITE(38503)))); }))); }), element(a2_31822, 1.0)}) : ({ double t62538 = i_31813; f3723(t62538, get(B12_31736, NM(1676), SITE(38504)), A3_31746, am_31753, half5_31752); })); Value ob_31825 = ((parts4_31818 > 1.0) ? listed({({ Value t62540 = element(b_31823, 0.0); add(t62540, Value(({ double t62539 = (truthy(i_31813) ? 1.0 : (-1.0)); (t62539 * num(get(B12_31736, NM(1676), SITE(38505)))); }))); }), element(b_31823, 1.0)}) : ({ double t62541 = (i_31813 + 1.0); f3723(t62541, get(B12_31736, NM(1676), SITE(38506)), A3_31746, am_31753, half5_31752); })); Value c2_31826 = ({ Value t62545 = ({ const Value t62542 = sc_31729; ({ const Value t62543[] = {get(B12_31736, NM(47), SITE(38507))}; invoke(t62542, NM(937), SITE(38508), t62543, uint32_t(1)); }); }); double t62546 = (60.0 + i_31813); double t62547 = k_31819; f3717(t62545, Value(t62546), t62547, (num(({ Value t62544 = element(a2_31822, 1.0); add(t62544, element(b_31823, 1.0)); })) / 2.0), B12_31736, sd_31740); });
(void)({ Value t62552 = ({ Arr* t62548 = array(2); spread(t62548, a2_31822); t62548->push(Value(ef_31760)); const Value t62548r = call(at14_31742, undefined, t62548->a, uint32_t(t62548->n)); keep(t62548); t62548r; }); Value t62553 = ({ Arr* t62549 = array(2); spread(t62549, b_31823); t62549->push(Value(ef_31760)); const Value t62549r = call(at14_31742, undefined, t62549->a, uint32_t(t62549->n)); keep(t62549); t62549r; }); Value t62554 = ({ Arr* t62550 = array(2); spread(t62550, ob_31825); t62550->push(Value(ef_31760)); const Value t62550r = call(at14_31742, undefined, t62550->a, uint32_t(t62550->n)); keep(t62550); t62550r; }); f3718(t62552, t62553, t62554, ({ Arr* t62551 = array(2); spread(t62551, oa_31824); t62551->push(Value(ef_31760)); const Value t62551r = call(at14_31742, undefined, t62551->a, uint32_t(t62551->n)); keep(t62551); t62551r; }), c2_31826, L3_31730); });
(void)({ Value t62560 = ({ Arr* t62555 = array(2); spread(t62555, oa_31824); t62555->push(Value(ef_31760)); const Value t62555r = call(at14_31742, undefined, t62555->a, uint32_t(t62555->n)); keep(t62555); t62555r; }); Value t62561 = ({ Arr* t62556 = array(2); spread(t62556, ob_31825); t62556->push(Value(ef_31760)); const Value t62556r = call(at14_31742, undefined, t62556->a, uint32_t(t62556->n)); keep(t62556); t62556r; }); Value t62562 = ({ Arr* t62557 = array(1); spread(t62557, ob_31825); const Value t62557r = call(at14_31742, undefined, t62557->a, uint32_t(t62557->n)); keep(t62557); t62557r; }); Value t62563 = ({ Arr* t62558 = array(1); spread(t62558, oa_31824); const Value t62558r = call(at14_31742, undefined, t62558->a, uint32_t(t62558->n)); keep(t62558); t62558r; }); f3718(t62560, t62561, t62562, t62563, ({ const Value t62559[] = {c2_31826, Value(((i_31813 < (N8_31758 / 2.0)) ? 0.92 : 0.74))}; call(G.dim3_3253, undefined, t62559, uint32_t(2)); }), L3_31730); });
(void)({ const Value t62564 = L3_31730; ({ const Value t62565[] = {({ Arr* t62566 = array(2); spread(t62566, a2_31822); t62566->push(Value(ef_31760)); const Value t62566r = call(at14_31742, undefined, t62566->a, uint32_t(t62566->n)); keep(t62566); t62566r; }), ({ Arr* t62567 = array(2); spread(t62567, b_31823); t62567->push(Value(ef_31760)); const Value t62567r = call(at14_31742, undefined, t62567->a, uint32_t(t62567->n)); keep(t62567); t62567r; }), ({ Arr* t62568 = array(2); spread(t62568, b_31823); t62568->push(Value(0.02)); const Value t62568r = call(at14_31742, undefined, t62568->a, uint32_t(t62568->n)); keep(t62568); t62568r; }), ({ Arr* t62569 = array(2); spread(t62569, a2_31822); t62569->push(Value(0.02)); const Value t62569r = call(at14_31742, undefined, t62569->a, uint32_t(t62569->n)); keep(t62569); t62569r; }), ({ const Value t62570[] = {c2_31826, Value((0.55 + (0.1 * double(((i_31813 < 2.0) || (i_31813 > (N8_31758 - 3.0)))))))}; call(G.dim3_3253, undefined, t62570, uint32_t(2)); }), Value(3.0)}; invoke(t62564, NM(1623), SITE(38509), t62565, uint32_t(6)); }); });
}
} }
}
} }
if (truthy(get(B12_31736, NM(193), SITE(38510)))) {
{
double g_31827 = 0.55; double y_31828 = 5.7;
(void)({ Value t62578 = ({ const Value t62571[] = {Value((am_31753 - (g_31827 * 0.8))), Value((y_31828 - 0.12)), Value((ef_31760 - 0.08))}; call(at14_31742, undefined, t62571, uint32_t(3)); }); Value t62579 = ({ const Value t62572[] = {Value((am_31753 + (g_31827 * 0.8))), Value((y_31828 - 0.12)), Value((ef_31760 - 0.08))}; call(at14_31742, undefined, t62572, uint32_t(3)); }); Value t62580 = ({ const Value t62573[] = {Value((am_31753 + (g_31827 * 1.2))), add(add(Value(y_31828), get(B12_31736, NM(1676), SITE(38511))), Value(0.3)), Value((ef_31760 - 0.08))}; call(at14_31742, undefined, t62573, uint32_t(3)); }); Value t62581 = ({ const Value t62574[] = {Value((am_31753 - (g_31827 * 1.2))), add(add(Value(y_31828), get(B12_31736, NM(1676), SITE(38512))), Value(0.3)), Value((ef_31760 - 0.08))}; call(at14_31742, undefined, t62574, uint32_t(3)); }); f3718(t62578, t62579, t62580, t62581, ({ const Value t62575[] = {({ const Value t62576 = sc_31729; ({ const Value t62577[] = {get(B12_31736, NM(47), SITE(38513))}; invoke(t62576, NM(937), SITE(38514), t62577, uint32_t(1)); }); }), Value(1.06)}; call(G.dim3_3253, undefined, t62575, uint32_t(2)); }), L3_31730); });
}
}
if (truthy(get(B12_31736, NM(570), SITE(38515)))) {
{
double y_31829 = 6.55; double g_31830 = Jmin(1.7, (half5_31752 * 0.4));
(void)({ Value t62586 = ({ const Value t62582[] = {Value((am_31753 - g_31830)), Value(y_31829), Value((-0.5))}; call(at14_31742, undefined, t62582, uint32_t(3)); }); Value t62587 = ({ const Value t62583[] = {Value((am_31753 + g_31830)), Value(y_31829), Value((-0.5))}; call(at14_31742, undefined, t62583, uint32_t(3)); }); Value t62588 = ({ const Value t62584[] = {Value((am_31753 + g_31830)), Value((y_31829 + 0.85)), Value((-0.5))}; call(at14_31742, undefined, t62584, uint32_t(3)); }); Value t62589 = ({ const Value t62585[] = {Value((am_31753 - g_31830)), Value((y_31829 + 0.85)), Value((-0.5))}; call(at14_31742, undefined, t62585, uint32_t(3)); }); f3718(t62586, t62587, t62588, t62589, listed({Value(74.0), Value(78.0), Value(80.0)}), L3_31730); });
(void)({ Value t62594 = ({ const Value t62590[] = {Value(((am_31753 - g_31830) + 0.1)), Value((y_31829 + 0.1)), Value((-0.52))}; call(at14_31742, undefined, t62590, uint32_t(3)); }); Value t62595 = ({ const Value t62591[] = {Value(((am_31753 + g_31830) - 0.1)), Value((y_31829 + 0.1)), Value((-0.52))}; call(at14_31742, undefined, t62591, uint32_t(3)); }); Value t62596 = ({ const Value t62592[] = {Value(((am_31753 + g_31830) - 0.1)), Value((y_31829 + 0.75)), Value((-0.52))}; call(at14_31742, undefined, t62592, uint32_t(3)); }); Value t62597 = ({ const Value t62593[] = {Value(((am_31753 - g_31830) + 0.1)), Value((y_31829 + 0.75)), Value((-0.52))}; call(at14_31742, undefined, t62593, uint32_t(3)); }); f3718(t62594, t62595, t62596, t62597, listed({Value(58.0), Value(62.0), Value(66.0)}), L3_31730); });
}
}
Value cap4_31761 = ({ const Value t62598 = sc_31729; ({ const Value t62599[] = {get(B12_31736, NM(593), SITE(38516))}; invoke(t62598, NM(937), SITE(38517), t62599, uint32_t(1)); }); });
if (truthy(get(B12_31736, NM(623), SITE(38518)))) {
{
double h4_31838 = Jmin((wide4_31750 * 0.3), 5.0);
(void)f3724((l_31747 - 0.15), Value((mid5_31749 - h4_31838)), top2_31756, 0.34, cap4_31761, MISSING, MISSING, at14_31742, sc_31729, L3_31730);
(void)f3724((mid5_31749 + h4_31838), add(r_31748, Value(0.15)), top2_31756, 0.34, cap4_31761, MISSING, MISSING, at14_31742, sc_31729, L3_31730);
(void)f3724(((mid5_31749 - h4_31838) - 0.15), Value(((mid5_31749 + h4_31838) + 0.15)), (top2_31756 + 0.7), 0.34, cap4_31761, MISSING, MISSING, at14_31742, sc_31729, L3_31730);
}
} else {
(void)f3724((l_31747 - 0.15), add(r_31748, Value(0.15)), top2_31756, 0.36, cap4_31761, MISSING, MISSING, at14_31742, sc_31729, L3_31730);
}
(void)({ Value t62605 = ({ const Value t62600[] = {Value(l_31747), Value((top2_31756 - 0.32)), Value((-0.47))}; call(at14_31742, undefined, t62600, uint32_t(3)); }); Value t62606 = ({ const Value t62601[] = {r_31748, Value((top2_31756 - 0.32)), Value((-0.47))}; call(at14_31742, undefined, t62601, uint32_t(3)); }); Value t62607 = ({ const Value t62602[] = {r_31748, Value(top2_31756), Value((-0.47))}; call(at14_31742, undefined, t62602, uint32_t(3)); }); Value t62608 = ({ const Value t62603[] = {Value(l_31747), Value(top2_31756), Value((-0.47))}; call(at14_31742, undefined, t62603, uint32_t(3)); }); f3718(t62605, t62606, t62607, t62608, ({ const Value t62604[] = {wall4_31741, Value(0.72)}; call(G.dim3_3253, undefined, t62604, uint32_t(2)); }), L3_31730); });
for (Walk t62609(listed({listed({Value(l_31747), Value(0.8)}), listed({r_31748, Value(0.72)})})); t62609.next();) { const Value t62610 = listOf(t62609.now()); Value x_31839 = element(t62610, 0.0); Value k_31840 = element(t62610, 1.0);
(void)({ Value t62616 = ({ const Value t62611[] = {x_31839, Value((-1.2)), Value(0.6)}; call(at14_31742, undefined, t62611, uint32_t(3)); }); Value t62617 = ({ const Value t62612[] = {x_31839, Value((-1.2))}; call(at14_31742, undefined, t62612, uint32_t(2)); }); Value t62618 = ({ const Value t62613[] = {x_31839, Value(top2_31756)}; call(at14_31742, undefined, t62613, uint32_t(2)); }); Value t62619 = ({ const Value t62614[] = {x_31839, Value(top2_31756), Value(0.6)}; call(at14_31742, undefined, t62614, uint32_t(3)); }); f3718(t62616, t62617, t62618, t62619, ({ const Value t62615[] = {wall4_31741, k_31840}; call(G.dim3_3253, undefined, t62615, uint32_t(2)); }), L3_31730); });
}
Value E2_31763 = listed({Value((-0.4)), Value((-2.0)), Value((-4.0)), Value((-6.0)), Value((-8.0)), Value((-10.0)), Value((-13.0)), Value((-16.0)), Value((-G.RUN2_3247))});
for (Walk t62620(listed({Value((-1.0)), Value(1.0)})); t62620.next();) { Value side7_31841 = t62620.now();
{
double shade8_31844 = (less(side7_31841, Value(0.0), 0) ? 0.9 : 0.8);
{ double i_31854 = 0.0;
for (; ({ double t62622 = (i_31854 + 1.0); less(Value(t62622), lengthOf(E2_31763, SITE(38519)), 0); }); (i_31854 = (i_31854 + 1.0))) {
{
Value a2_31855 = f3725(element(E2_31763, i_31854), side7_31841, w_31735, C5_31737, sc_31729, m3_31733, dir_31734, out10_31731); Value b_31856 = f3725(element(E2_31763, (i_31854 + 1.0)), side7_31841, w_31735, C5_31737, sc_31729, m3_31733, dir_31734, out10_31731); double H6_31857 = ({ Value t62623 = get(a2_31855, NM(182), SITE(38520)); Jmax(num(t62623), num(get(b_31856, NM(182), SITE(38521)))); }); double n3_31858 = (less(get(B12_31736, NM(889), SITE(38522)), Value(2.0), 1) ? 1.0 : 2.0);
{ double k_31859 = 0.0;
for (; (k_31859 < n3_31858); (k_31859 = (k_31859 + 1.0))) {
{
double u_31860 = (k_31859 / n3_31858); double v_31861 = ((k_31859 + 1.0) / n3_31858);
Value y_31863 = Value((-0.6)); double j_31864 = 0.0;
while (less(y_31863, Value(H6_31857), 0)) {
{
Value y12_31870 = (less(y_31863, Value(0.0), 0) ? Value(0.0) : ({ Value t62625 = y_31863; add(t62625, get(B12_31736, NM(1677), SITE(38523))); })); Value ha_31871 = ({ const Value t62626[] = {get(a2_31855, NM(182), SITE(38524)), get(b_31856, NM(182), SITE(38525)), Value(u_31860)}; call(G.mix3_221, undefined, t62626, uint32_t(3)); }); Value hb_31872 = ({ const Value t62627[] = {get(a2_31855, NM(182), SITE(38526)), get(b_31856, NM(182), SITE(38527)), Value(v_31861)}; call(G.mix3_221, undefined, t62627, uint32_t(3)); });
if (less(y_31863, Value(Jmax(num(ha_31871), num(hb_31872))), 0)) {
(void)({ Value t62633 = f3729(u_31860, y_31863, ha_31871, a2_31855, b_31856, side7_31841, out10_31731); Value t62634 = f3729(v_31861, y_31863, hb_31872, a2_31855, b_31856, side7_31841, out10_31731); Value t62635 = f3729(v_31861, y12_31870, hb_31872, a2_31855, b_31856, side7_31841, out10_31731); Value t62636 = f3729(u_31860, y12_31870, ha_31871, a2_31855, b_31856, side7_31841, out10_31731); f3718(t62633, t62634, t62635, t62636, ({ const Value t62628[] = {({ double t62631 = (120.0 + j_31864); double t62632 = ({ double t62630 = ({ double t62629 = (i_31854 * 2.0); (t62629 + k_31859); }); (t62630 + (less(side7_31841, Value(0.0), 1) ? 50.0 : 0.0)); }); f3717(wall4_31741, Value(t62631), t62632, Jmax(0.0, num(y_31863)), B12_31736, sd_31740); }), Value(shade8_31844)}; call(G.dim3_3253, undefined, t62628, uint32_t(2)); }), L3_31730); });
}
(void)(y_31863 = y12_31870);
(j_31864 = (j_31864 + 1.0));
}
}
}
} }
(void)({ Value t62638 = f3726(a2_31855, get(a2_31855, NM(182), SITE(38528)), (-0.1), side7_31841, out10_31731); Value t62639 = f3726(b_31856, get(b_31856, NM(182), SITE(38529)), (-0.1), side7_31841, out10_31731); Value t62640 = f3726(b_31856, add(get(b_31856, NM(182), SITE(38530)), Value(0.2)), (-0.1), side7_31841, out10_31731); Value t62641 = f3726(a2_31855, add(get(a2_31855, NM(182), SITE(38531)), Value(0.2)), (-0.1), side7_31841, out10_31731); f3718(t62638, t62639, t62640, t62641, ({ const Value t62637[] = {cap4_31761, Value((shade8_31844 + 0.06))}; call(G.dim3_3253, undefined, t62637, uint32_t(2)); }), L3_31730); });
(void)({ Value t62645 = f3726(a2_31855, add(get(a2_31855, NM(182), SITE(38532)), Value(0.2)), (-0.1), side7_31841, out10_31731); Value t62646 = f3726(b_31856, add(get(b_31856, NM(182), SITE(38533)), Value(0.2)), (-0.1), side7_31841, out10_31731); Value t62647 = f3726(b_31856, add(get(b_31856, NM(182), SITE(38534)), Value(0.2)), 0.5, side7_31841, out10_31731); Value t62648 = f3726(a2_31855, add(get(a2_31855, NM(182), SITE(38535)), Value(0.2)), 0.5, side7_31841, out10_31731); f3718(t62645, t62646, t62647, t62648, ({ const Value t62642 = sc_31729; ({ const Value t62643[] = {({ const Value t62644[] = {cap4_31761, Value(1.04)}; call(G.dim3_3253, undefined, t62644, uint32_t(2)); })}; invoke(t62642, NM(281), SITE(38536), t62643, uint32_t(1)); }); }), L3_31730); });
(void)({ Value t62650 = f3726(a2_31855, add(get(a2_31855, NM(182), SITE(38537)), Value(0.2)), 0.5, side7_31841, out10_31731); Value t62651 = f3726(b_31856, add(get(b_31856, NM(182), SITE(38538)), Value(0.2)), 0.5, side7_31841, out10_31731); Value t62652 = f3726(b_31856, Value((num(get(b_31856, NM(182), SITE(38539))) - 0.8)), 0.5, side7_31841, out10_31731); Value t62653 = f3726(a2_31855, Value((num(get(a2_31855, NM(182), SITE(38540))) - 0.8)), 0.5, side7_31841, out10_31731); f3718(t62650, t62651, t62652, t62653, ({ const Value t62649[] = {wall4_31741, Value(0.7)}; call(G.dim3_3253, undefined, t62649, uint32_t(2)); }), L3_31730); });
}
} }
Value z_31845 = f3725(Value((-G.RUN2_3247)), side7_31841, w_31735, C5_31737, sc_31729, m3_31733, dir_31734, out10_31731);
(void)({ Value t62655 = f3726(z_31845, Value((-0.6)), (-0.1), side7_31841, out10_31731); Value t62656 = f3726(z_31845, Value((-0.6)), 0.5, side7_31841, out10_31731); Value t62657 = f3726(z_31845, add(get(z_31845, NM(182), SITE(38541)), Value(0.2)), 0.5, side7_31841, out10_31731); Value t62658 = f3726(z_31845, add(get(z_31845, NM(182), SITE(38542)), Value(0.2)), (-0.1), side7_31841, out10_31731); f3718(t62655, t62656, t62657, t62658, ({ const Value t62654[] = {wall4_31741, Value(0.95)}; call(G.dim3_3253, undefined, t62654, uint32_t(2)); }), L3_31730); });
}
}
(void)({ G.clamp4_220; undefined; });
(void)({ G.mixc6_3254; undefined; });
(void)({ G.nearOf_237; undefined; });
(void)({ G.farOf_238; undefined; });
return undefined;
}
// function 104734
Value w3840(const Call& c) { (void)c;   const Value L3_32651 = c.fn->held_()[0]; const Value R3_32652 = c.fn->held_()[1]; const Value out10_32650 = c.fn->held_()[2];  Value i_32744 = c[0]; Value X_32745 = c[1]; Value h4_32746 = c[2]; 
double l_32747 = (13.0 + (17.0 * num(({ const Value t64097[] = {Value(0.0)}; call(h4_32746, undefined, t64097, uint32_t(1)); })))); Value a3_32748 = add(X_32745, Value((20.0 * num(({ const Value t64098[] = {Value(1.0)}; call(h4_32746, undefined, t64098, uint32_t(1)); }))))); Value v_32749 = ({ Value t64099 = listed({Value(0.6), Value(0.74), Value(1.24), Value(1.16), Value(0.66)}); element(t64099, Jmod((Jmod(num(i_32744), 5.0) + 5.0), 5.0)); });
if (!equal(i_32744, Value(0.0))) {
(void)f3836(a3_32748, l_32747, L3_32651, (num(R3_32652) - num(L3_32651)), v_32749, h4_32746, 0.55, out10_32650);
}
return undefined;
}
// function 107151
Value w3931(const Call& c) { (void)c;   const Value base10_33441 = c.fn->held_()[0];  Value s2_33445 = c[0]; 
return Value(!truthy(({ const Value t65376 = base10_33441; ({ const Value t65377[] = {s2_33445}; invoke(t65376, NM(57), SITE(40060), t65377, uint32_t(1)); }); })));
}
// ring6 107583
Value w3976(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_33578 = c.fn->held_()[0]; Box* B12_33590 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_33591 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ex_33585 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* eb_33586 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value V3_33560 = c.fn->held_()[5]; Box* at14_33584 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value w_33683 = c[0]; Value y02_33684 = c[1]; Value y12_33685 = c[2]; Value c2_33686 = c[3]; 
double N8_33687 = 12.0; double x_33688 = (num(({ Value t66015 = get(s2_33578, NM(222), SITE(40685)); add(t66015, get(s2_33578, NM(223), SITE(40686))); })) / 2.0); Value z_33689 = add(B12_33590->v, Value((num(D9_33591->v) / 2.0)));
{ double e_33690 = 0.0;
for (; (e_33690 < N8_33687); (e_33690 = (e_33690 + 1.0))) {
{
double a2_33691 = ((e_33690 / N8_33687) * 6.2832); double b_33692 = (((e_33690 + 1.0) / N8_33687) * 6.2832); Value n3_33694 = f3989(Value(std::sin(((a2_33691 + b_33692) / 2.0))), 0.0, (-std::cos(((a2_33691 + b_33692) / 2.0))), ex_33585, eb_33586);
(void)({ Value t66017 = listed({f3977(a2_33691, y02_33684, x_33688, w_33683, z_33689), f3977(b_33692, y02_33684, x_33688, w_33683, z_33689), f3977(b_33692, y12_33685, x_33688, w_33683, z_33689), f3977(a2_33691, y12_33685, x_33688, w_33683, z_33689)}); f3992(t66017, G.PLAIN4_3428, c2_33686, n3_33694, undefined, undefined, V3_33560, at14_33584); });
}
} }
return undefined;
}
// function 107773
Value w4025(const Call& c) { (void)c;   Box* B12_33590 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x_33934 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y_33937 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_33945 = c[0]; Value h4_33946 = c[1]; Value b_33947 = c[2]; 
return listed({Value((num(b_33947) - num(B12_33590->v))), Value(({ double t66189 = (num(a2_33945) - num(x_33934->v)); Jhypot(t66189, (num(h4_33946) - num(y_33937->v))); }))});
}
// at 108213
Value w4091(const Call& c) { (void)c;   const Value at14_34285 = c.fn->held_()[0]; const Value y02_34319 = c.fn->held_()[1]; const Value out10_34275 = c.fn->held_()[2]; const Value off3_34277 = c.fn->held_()[3]; const Value sg_34281 = c.fn->held_()[4]; const Value cols_34283 = c.fn->held_()[5]; const Value sc_34273 = c.fn->held_()[6]; const Value M7_34282 = c.fn->held_()[7];  Value x_34322 = c[0]; Value y_34323 = c[1]; Value b_34324 = c[2]; 
Value q2_34325 = f4085(x_34322, b_34324, off3_34277, sg_34281, cols_34283, sc_34273, M7_34282, out10_34275);
return listed({element(q2_34325, 0.0), add(Value((num(y02_34319) - num(get(out10_34275, NM(8), SITE(41306))))), y_34323), element(q2_34325, 1.0)});
}
// carla 108952
Value w4132(const Call& c) { Globals& G = *now_; (void)c;     Value K_34600 = c[0]; const Value t67281 = c[1]; needObject(t67281); Value X_34601 = get(t67281, NM(83), SITE(41682)); Value d_34602 = get(t67281, NM(217), SITE(41683)); 
(void)({ const Value t67282 = K_34600; ({ const Value t67283[] = {X_34601, d_34602}; invoke(t67282, NM(53), SITE(41684), t67283, uint32_t(2)); }); });

(void)({ Value t67284 = listed({listed({Value((-0.03)), Value(0.86)}), listed({Value(0.12), Value(0.86)}), listed({Value(0.05), Value(0.05)}), listed({Value((-0.09)), Value(0.05)})}); f4133(t67284, get(G.C3_3485, NM(131), SITE(41685)), MISSING, K_34600, X_34601, d_34602); });
(void)({ Value t67286 = listed({listed({Value(0.02), Value(0.88)}), listed({Value(0.15), Value(0.84)}), listed({Value(0.24), Value(0.46)}), listed({Value(0.13), Value(0.46)})}); f4133(t67286, ({ const Value t67285[] = {get(G.C3_3485, NM(131), SITE(41686)), Value(0.9)}; call(G.dim8_3484, undefined, t67285, uint32_t(2)); }), MISSING, K_34600, X_34601, d_34602); });
(void)({ Value t67288 = listed({listed({Value(0.13), Value(0.47)}), listed({Value(0.24), Value(0.47)}), listed({Value(0.2), Value(0.05)}), listed({Value(0.1), Value(0.05)})}); f4133(t67288, ({ const Value t67287[] = {get(G.C3_3485, NM(131), SITE(41687)), Value(0.9)}; call(G.dim8_3484, undefined, t67287, uint32_t(2)); }), MISSING, K_34600, X_34601, d_34602); });
(void)({ Value t67289 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.05), Value(0.09)}), listed({Value((-0.1)), Value(0.09)})}); f4133(t67289, get(G.C3_3485, NM(1738), SITE(41688)), MISSING, K_34600, X_34601, d_34602); });
(void)({ Value t67290 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.22), Value(0.0)}), listed({Value(0.21), Value(0.09)}), listed({Value(0.09), Value(0.09)})}); f4133(t67290, get(G.C3_3485, NM(1738), SITE(41689)), MISSING, K_34600, X_34601, d_34602); });
(void)({ Value t67291 = listed({listed({Value((-0.16)), Value(0.74)}), listed({Value(0.19), Value(0.74)}), listed({Value(0.17), Value(1.12)}), listed({Value(0.18), Value(1.4)}), listed({Value(0.05), Value(1.49)}), listed({Value((-0.08)), Value(1.46)}), listed({Value((-0.15)), Value(1.2)})}); f4133(t67291, get(G.C3_3485, NM(1019), SITE(41690)), 0.01, K_34600, X_34601, d_34602); });
(void)({ Value t67292 = listed({listed({Value((-0.16)), Value(0.76)}), listed({Value((-0.1)), Value(0.76)}), listed({Value((-0.05)), Value(1.44)}), listed({Value((-0.09)), Value(1.45)}), listed({Value((-0.15)), Value(1.2)})}); f4133(t67292, get(G.C3_3485, NM(130), SITE(41691)), 0.015, K_34600, X_34601, d_34602); });
(void)({ Value t67294 = listed({listed({Value(0.02), Value(1.4)}), listed({Value(0.17), Value(1.38)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.08), Value(1.14)})}); f4133(t67294, ({ const Value t67293[] = {get(G.C3_3485, NM(1019), SITE(41692)), Value(0.84)}; call(G.dim8_3484, undefined, t67293, uint32_t(2)); }), 0.02, K_34600, X_34601, d_34602); });
(void)({ Value t67296 = listed({listed({Value(0.08), Value(1.16)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.02), Value(0.86)}), listed({Value((-0.05)), Value(0.95)})}); f4133(t67296, ({ const Value t67295[] = {get(G.C3_3485, NM(1019), SITE(41693)), Value(0.9)}; call(G.dim8_3484, undefined, t67295, uint32_t(2)); }), 0.025, K_34600, X_34601, d_34602); });
(void)({ const Value t67297 = K_34600; ({ const Value t67298[] = {add(X_34601, Value(0.11)), Value(1.27), Value(0.045), Value((num(d_34602) - 0.035)), get(G.C3_3485, NM(654), SITE(41694))}; invoke(t67297, NM(231), SITE(41695), t67298, uint32_t(5)); }); });
(void)({ Value t67300 = listed({listed({Value((-0.05)), Value(1.44)}), listed({Value(0.07), Value(1.44)}), listed({Value(0.06), Value(1.55)}), listed({Value((-0.04)), Value(1.55)})}); f4133(t67300, ({ const Value t67299[] = {get(G.C3_3485, NM(133), SITE(41696)), Value(0.85)}; call(G.dim8_3484, undefined, t67299, uint32_t(2)); }), 0.01, K_34600, X_34601, d_34602); });
(void)({ const Value t67301 = K_34600; ({ const Value t67302[] = {add(X_34601, Value(0.06)), Value(1.65), Value(0.125), Value((num(d_34602) - 0.012)), get(G.C3_3485, NM(132), SITE(41697))}; invoke(t67301, NM(231), SITE(41698), t67302, uint32_t(5)); }); });
(void)({ const Value t67303 = K_34600; ({ const Value t67304[] = {Value((num(X_34601) - 0.01)), Value(1.63), Value(0.105), Value((num(d_34602) - 0.02)), get(G.C3_3485, NM(133), SITE(41699))}; invoke(t67303, NM(231), SITE(41700), t67304, uint32_t(5)); }); });
(void)({ Value t67305 = listed({listed({Value((-0.12)), Value(1.68)}), listed({Value((-0.09)), Value(1.72)}), listed({Value(0.1), Value(1.76)}), listed({Value(0.12), Value(1.64)}), listed({Value(0.0), Value(1.67)})}); f4133(t67305, get(G.C3_3485, NM(132), SITE(41701)), 0.03, K_34600, X_34601, d_34602); });
(void)({ Value t67307 = listed({listed({Value(0.15), Value(1.7)}), listed({Value(0.19), Value(1.62)}), listed({Value(0.29), Value(1.42)}), listed({Value(0.22), Value(1.44)}), listed({Value(0.13), Value(1.6)})}); f4133(t67307, ({ const Value t67306[] = {get(G.C3_3485, NM(132), SITE(41702)), Value(0.9)}; call(G.dim8_3484, undefined, t67306, uint32_t(2)); }), 0.008, K_34600, X_34601, d_34602); });
return undefined;
}
// function 109846
Value w4223(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_35158 = c.fn->held_()[0];  Value v_35183 = c[0]; 
return ({ const Value t68522[] = {add(v_35183, Value((0.25 * num(({ const Value t68523 = get(get(get(A3_35158, NM(986), SITE(42426)), NM(171), SITE(42427)), NM(203), SITE(42428)); truthy(t68523) ? t68523 : Value(0.0); }))))), Value(0.12), Value(1.0)}; call(G.clamp4_220, undefined, t68522, uint32_t(3)); });
}
// up6 109955
Value f4242(Value p_35258, double h4_35259) { 
return listed({element(p_35258, 0.0), add(element(p_35258, 1.0), Value(h4_35259)), element(p_35258, 2.0)});
}
// function 110262
Value w4301(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_35619 = c.fn->held_()[0];  Value v_35633 = c[0]; Value e_35634 = c[1]; 
return ({ const Value t69131[] = {v_35633, element(far7_35619, e_35634), Value(0.7)}; call(G.mix3_221, undefined, t69131, uint32_t(3)); });
}
// function 112964
Value w4370(const Call& c) { (void)c;   const Value K_35993 = c.fn->held_()[0]; const Value k_36020 = c.fn->held_()[1];  Value X_36022 = c[0]; 
return Value(((num(add(X_36022, Value((num(get(K_35993, NM(58), SITE(43093))) / 2.0)))) * 100.0) * num(k_36020)));
}
// function 113306
Value w4426(const Call& c) { (void)c;     Value p_36374 = c[0]; Value q2_36375 = c[1]; 
return Value((num(p_36374) - num(q2_36375)));
}
// f3 113380
Value w4447(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// f3 113425
Value w4455(const Call& c) { (void)c;   const double tw_36105 = num(c.fn->held_()[0]); const double kE_36107 = num(c.fn->held_()[1]); const double S37_36095 = num(c.fn->held_()[2]); const double sideY_36104 = num(c.fn->held_()[3]); const double th2_36106 = num(c.fn->held_()[4]); const double TT_36097 = num(c.fn->held_()[5]);  Value p_36496 = c[0]; 
return ({ Value t70852 = element(p_36496, 0.0); f4419(t70852, element(p_36496, 1.0), Value(0.0), tw_36105, kE_36107, S37_36095, sideY_36104, th2_36106, TT_36097); });
}
// who2 113940
Value f4552(Value P14_37070, Value x_37071, Value y_37072, Value s2_37073, double a2_37074) { Globals& G = *now_; if (missing(s2_37073)) s2_37073 = Value(1.0); if (missing(a2_37074)) a2_37074 = 0.5; 
if (truthy(get(get(P14_37070, NM(112), SITE(43924)), NM(540), SITE(43925)))) {
return undefined;
}
(void)({ const Value t71149 = P14_37070; ({ const Value t71150[] = {glue({TX(1643), ({ const Value t71151[] = {Value((num(x_37071) - (21.0 * num(s2_37073))))}; call(G.N4_3622, undefined, t71151, uint32_t(1)); }), TX(1), ({ const Value t71152[] = {Value((num(y_37072) - (33.0 * num(s2_37073))))}; call(G.N4_3622, undefined, t71152, uint32_t(1)); }), TX(2519), ({ const Value t71153[] = {Value((num(x_37071) - (21.0 * num(s2_37073))))}; call(G.N4_3622, undefined, t71153, uint32_t(1)); }), TX(1), ({ const Value t71154[] = {Value((num(y_37072) - (17.0 * num(s2_37073))))}; call(G.N4_3622, undefined, t71154, uint32_t(1)); }), TX(197), ({ const Value t71155[] = {Value((num(x_37071) - (10.0 * num(s2_37073))))}; call(G.N4_3622, undefined, t71155, uint32_t(1)); }), TX(1), ({ const Value t71156[] = {Value((num(y_37072) - (15.0 * num(s2_37073))))}; call(G.N4_3622, undefined, t71156, uint32_t(1)); }), TX(197), x_37071, TX(1), ({ const Value t71157[] = {Value((num(y_37072) - (14.0 * num(s2_37073))))}; call(G.N4_3622, undefined, t71157, uint32_t(1)); }), TX(2519), ({ const Value t71158[] = {add(x_37071, Value((10.0 * num(s2_37073))))}; call(G.N4_3622, undefined, t71158, uint32_t(1)); }), TX(1), ({ const Value t71159[] = {Value((num(y_37072) - (15.0 * num(s2_37073))))}; call(G.N4_3622, undefined, t71159, uint32_t(1)); }), TX(197), ({ const Value t71160[] = {add(x_37071, Value((21.0 * num(s2_37073))))}; call(G.N4_3622, undefined, t71160, uint32_t(1)); }), TX(1), ({ const Value t71161[] = {Value((num(y_37072) - (17.0 * num(s2_37073))))}; call(G.N4_3622, undefined, t71161, uint32_t(1)); }), TX(197), ({ const Value t71162[] = {add(x_37071, Value((21.0 * num(s2_37073))))}; call(G.N4_3622, undefined, t71162, uint32_t(1)); }), TX(1), ({ const Value t71163[] = {Value((num(y_37072) - (33.0 * num(s2_37073))))}; call(G.N4_3622, undefined, t71163, uint32_t(1)); }), TX(2496)}), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(a2_37074)}; invoke(t71149, NM(181), SITE(43926), t71150, uint32_t(3)); }); });
(void)({ const Value t71164 = P14_37070; ({ const Value t71165[] = {({ const Value t71166[] = {x_37071, y_37072, Value((8.6 * num(s2_37073))), Value((11.0 * num(s2_37073)))}; call(G.ov_3626, undefined, t71166, uint32_t(4)); }), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(a2_37074)}; invoke(t71164, NM(181), SITE(43927), t71165, uint32_t(3)); }); });
return undefined;
}
// folk2 114430
Value f4576(Value P14_37166, Value x_37167, Value y_37168, double s2_37169, Value coat3_37170, Value skin3_37171, Value hair_37172, Value face4_37173) { Globals& G = *now_; if (missing(s2_37169)) s2_37169 = 1.0; if (missing(coat3_37170)) coat3_37170 = TX(2503); if (missing(skin3_37171)) skin3_37171 = listed({Value(150.0), Value(112.0), Value(88.0)}); if (missing(hair_37172)) hair_37172 = listed({Value(44.0), Value(34.0), Value(28.0)}); if (missing(face4_37173)) face4_37173 = Value(false); 
if (truthy(get(get(P14_37166, NM(112), SITE(44057)), NM(540), SITE(44058)))) {
return undefined;
}
Value d_37174 = glue({TX(1643), ({ const Value t71450[] = {Value((num(x_37167) - (22.0 * s2_37169)))}; call(G.N4_3622, undefined, t71450, uint32_t(1)); }), TX(1), ({ const Value t71451[] = {Value((num(y_37168) - (38.0 * s2_37169)))}; call(G.N4_3622, undefined, t71451, uint32_t(1)); }), TX(2519), ({ const Value t71452[] = {Value((num(x_37167) - (23.0 * s2_37169)))}; call(G.N4_3622, undefined, t71452, uint32_t(1)); }), TX(1), ({ const Value t71453[] = {Value((num(y_37168) - (20.0 * s2_37169)))}; call(G.N4_3622, undefined, t71453, uint32_t(1)); }), TX(197), ({ const Value t71454[] = {Value((num(x_37167) - (12.0 * s2_37169)))}; call(G.N4_3622, undefined, t71454, uint32_t(1)); }), TX(1), ({ const Value t71455[] = {Value((num(y_37168) - (16.0 * s2_37169)))}; call(G.N4_3622, undefined, t71455, uint32_t(1)); }), TX(197), x_37167, TX(1), ({ const Value t71456[] = {Value((num(y_37168) - (15.0 * s2_37169)))}; call(G.N4_3622, undefined, t71456, uint32_t(1)); }), TX(2519), ({ const Value t71457[] = {add(x_37167, Value((12.0 * s2_37169)))}; call(G.N4_3622, undefined, t71457, uint32_t(1)); }), TX(1), ({ const Value t71458[] = {Value((num(y_37168) - (16.0 * s2_37169)))}; call(G.N4_3622, undefined, t71458, uint32_t(1)); }), TX(197), ({ const Value t71459[] = {add(x_37167, Value((23.0 * s2_37169)))}; call(G.N4_3622, undefined, t71459, uint32_t(1)); }), TX(1), ({ const Value t71460[] = {Value((num(y_37168) - (20.0 * s2_37169)))}; call(G.N4_3622, undefined, t71460, uint32_t(1)); }), TX(197), ({ const Value t71461[] = {add(x_37167, Value((22.0 * s2_37169)))}; call(G.N4_3622, undefined, t71461, uint32_t(1)); }), TX(1), ({ const Value t71462[] = {Value((num(y_37168) - (38.0 * s2_37169)))}; call(G.N4_3622, undefined, t71462, uint32_t(1)); }), TX(2496)});
(void)({ const Value t71463 = P14_37166; ({ const Value t71464[] = {d_37174, coat3_37170}; invoke(t71463, NM(181), SITE(44059), t71464, uint32_t(2)); }); });
(void)({ const Value t71465 = P14_37166; ({ const Value t71466[] = {d_37174, Value((num(y_37168) - (38.0 * s2_37169))), Value((num(y_37168) - (14.0 * s2_37169))), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t71465, NM(236), SITE(44060), t71466, uint32_t(4)); }); });
(void)({ const Value t71467 = P14_37166; ({ const Value t71468[] = {({ const Value t71469[] = {Value((num(x_37167) - (4.0 * s2_37169))), Value((num(y_37168) - (18.0 * s2_37169))), add(x_37167, Value((4.0 * s2_37169))), Value((num(y_37168) - (8.0 * s2_37169))), Value(2.0)}; call(G.bx_3625, undefined, t71469, uint32_t(5)); }), skin3_37171}; invoke(t71467, NM(181), SITE(44061), t71468, uint32_t(2)); }); });
(void)({ const Value t71470 = P14_37166; ({ const Value t71471[] = {({ const Value t71472[] = {x_37167, y_37168, Value((8.0 * s2_37169)), Value((10.6 * s2_37169))}; call(G.ov_3626, undefined, t71472, uint32_t(4)); }), (truthy(face4_37173) ? skin3_37171 : hair_37172)}; invoke(t71470, NM(181), SITE(44062), t71471, uint32_t(2)); }); });
if (truthy(face4_37173)) {
(void)({ const Value t71473 = P14_37166; ({ const Value t71474[] = {glue({TX(1643), ({ const Value t71475[] = {Value((num(x_37167) - (8.4 * s2_37169)))}; call(G.N4_3622, undefined, t71475, uint32_t(1)); }), TX(1), ({ const Value t71476[] = {add(y_37168, Value((1.0 * s2_37169)))}; call(G.N4_3622, undefined, t71476, uint32_t(1)); }), TX(2519), ({ const Value t71477[] = {Value((num(x_37167) - (9.0 * s2_37169)))}; call(G.N4_3622, undefined, t71477, uint32_t(1)); }), TX(1), ({ const Value t71478[] = {add(y_37168, Value((14.0 * s2_37169)))}; call(G.N4_3622, undefined, t71478, uint32_t(1)); }), TX(197), ({ const Value t71479[] = {add(x_37167, Value((9.0 * s2_37169)))}; call(G.N4_3622, undefined, t71479, uint32_t(1)); }), TX(1), ({ const Value t71480[] = {add(y_37168, Value((14.0 * s2_37169)))}; call(G.N4_3622, undefined, t71480, uint32_t(1)); }), TX(197), ({ const Value t71481[] = {add(x_37167, Value((8.4 * s2_37169)))}; call(G.N4_3622, undefined, t71481, uint32_t(1)); }), TX(1), ({ const Value t71482[] = {add(y_37168, Value((1.0 * s2_37169)))}; call(G.N4_3622, undefined, t71482, uint32_t(1)); }), TX(2519), ({ const Value t71483[] = {add(x_37167, Value((5.0 * s2_37169)))}; call(G.N4_3622, undefined, t71483, uint32_t(1)); }), TX(1), ({ const Value t71484[] = {add(y_37168, Value((6.0 * s2_37169)))}; call(G.N4_3622, undefined, t71484, uint32_t(1)); }), TX(197), ({ const Value t71485[] = {Value((num(x_37167) - (5.0 * s2_37169)))}; call(G.N4_3622, undefined, t71485, uint32_t(1)); }), TX(1), ({ const Value t71486[] = {add(y_37168, Value((6.0 * s2_37169)))}; call(G.N4_3622, undefined, t71486, uint32_t(1)); }), TX(197), ({ const Value t71487[] = {Value((num(x_37167) - (8.4 * s2_37169)))}; call(G.N4_3622, undefined, t71487, uint32_t(1)); }), TX(1), ({ const Value t71488[] = {add(y_37168, Value((1.0 * s2_37169)))}; call(G.N4_3622, undefined, t71488, uint32_t(1)); }), TX(2496)}), hair_37172}; invoke(t71473, NM(181), SITE(44063), t71474, uint32_t(2)); }); });
} else {
(void)({ const Value t71489 = P14_37166; ({ const Value t71490[] = {({ const Value t71491[] = {x_37167, Value((num(y_37168) - (8.6 * s2_37169))), Value((4.6 * s2_37169)), Value((3.0 * s2_37169))}; call(G.ov_3626, undefined, t71491, uint32_t(4)); }), skin3_37171}; invoke(t71489, NM(181), SITE(44064), t71490, uint32_t(2)); }); });
}
return undefined;
}
// over18 131185
Value f4624(Value P14_37435, Value place9_37436) { Globals& G = *now_; 
Value w_37437 = ({ Value t72357; t72357 = ({ const Value t72358 = element(G.OUT2_1580, place9_37436); if (t72358.none()) goto L72356; element(t72358, 0.0); }); L72356: t72357; });
if (equal(w_37437, TX(2043))) {
{
Value top2_37438 = TX(2575);
(void)({ const Value t72359 = P14_37435; ({ const Value t72360[] = {add(top2_37438, TX(2576)), Value((-21.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(27.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(80.0)})})})}; invoke(t72359, NM(236), SITE(44448), t72360, uint32_t(4)); }); });
(void)({ const Value t72361 = P14_37435; ({ const Value t72362[] = {top2_37438, Value(0.35), TX(1424), Value(0.9)}; invoke(t72361, NM(183), SITE(44449), t72362, uint32_t(4)); }); });
(void)({ const Value t72363 = P14_37435; ({ const Value t72364[] = {TX(2577), Value(0.3), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.5)}; invoke(t72363, NM(183), SITE(44450), t72364, uint32_t(4)); }); });
}
}
if (equal(w_37437, TX(2578))) {
{
(void)({ const Value t72365 = P14_37435; ({ const Value t72366[] = {TX(2579), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t72365, NM(181), SITE(44451), t72366, uint32_t(2)); }); });
{ double q2_37440 = (-2.0);
for (; (q2_37440 <= 2.0); (q2_37440 = (q2_37440 + 1.0))) {
{
double a2_37441 = (q2_37440 * 0.7); double X_37442 = (30.0 + (std::sin(a2_37441) * 34.0)); double Y_37443 = ((-13.0) + (std::cos(a2_37441) * 34.0)); double S37_37444 = std::sin(a2_37441); double C5_37445 = std::cos(a2_37441);
(void)({ const Value t72368 = P14_37435; ({ const Value t72369[] = {glue({TX(1643), f4625(12.0, (-6.4), S37_37444, C5_37445), TX(2495), f4625(34.0, (-6.4), S37_37444, C5_37445), TX(2495), f4625(34.0, 6.4, S37_37444, C5_37445), TX(2495), f4625(12.0, 6.4, S37_37444, C5_37445), TX(2496)}), TX(2524)}; invoke(t72368, NM(181), SITE(44452), t72369, uint32_t(2)); }); });
{ double e_37449 = 14.0;
for (; (e_37449 < 34.0); (void)(e_37449 = (e_37449 + 2.4))) {
(void)({ const Value t72371 = P14_37435; ({ const Value t72372[] = {glue({TX(1643), f4625(e_37449, (-6.6), S37_37444, C5_37445), TX(2495), f4625(e_37449, 6.6, S37_37444, C5_37445)}), Value(0.8), TX(1424), Value(0.6)}; invoke(t72371, NM(183), SITE(44453), t72372, uint32_t(4)); }); });
} }
(void)({ const Value t72373 = P14_37435; ({ const Value t72374[] = {glue({TX(1643), f4625(33.0, (-6.0), S37_37444, C5_37445), TX(2495), f4625(43.0, (-7.6), S37_37444, C5_37445), TX(2495), f4625(43.0, 7.6, S37_37444, C5_37445), TX(2495), f4625(33.0, 6.0, S37_37444, C5_37445), TX(2496)}), TX(2525)}; invoke(t72373, NM(181), SITE(44454), t72374, uint32_t(2)); }); });
(void)({ const Value t72375 = P14_37435; ({ const Value t72376[] = {glue({TX(1643), f4625(33.0, (-6.0), S37_37444, C5_37445), TX(2495), f4625(43.0, (-7.6), S37_37444, C5_37445), TX(2495), f4625(43.0, 7.6, S37_37444, C5_37445), TX(2495), f4625(33.0, 6.0, S37_37444, C5_37445), TX(2496)}), Value(0.4), TX(1424), Value(0.8)}; invoke(t72375, NM(183), SITE(44455), t72376, uint32_t(4)); }); });
(void)({ X_37442; undefined; });
(void)({ Y_37443; undefined; });
}
} }

(void)f4626(14.6, TX(1424), P14_37435);
(void)f4626(13.8, listed({Value(92.0), Value(101.0), Value(107.0)}), P14_37435);
(void)f4626(9.0, listed({Value(70.0), Value(78.0), Value(83.0)}), P14_37435);
{ double q2_37452 = 0.0;
for (; (q2_37452 < 12.0); (q2_37452 = (q2_37452 + 1.0))) {
{
double a2_37453 = (({ double t72378 = q2_37452; (t72378 * G.TAU58_3971); }) / 12.0); double u_37454 = (30.0 + (std::sin(a2_37453) * 11.4)); double v_37455 = ((-13.0) + (std::cos(a2_37453) * 11.4));
(void)({ const Value t72379 = P14_37435; ({ const Value t72380[] = {glue({TX(1643), Value((u_37454 - 0.6)), TX(1), Value(v_37455), TX(2580), Value((u_37454 + 0.6)), TX(1), Value(v_37455), TX(2580), Value((u_37454 - 0.6)), TX(1), Value(v_37455), TX(2496)}), TX(2542)}; invoke(t72379, NM(181), SITE(44456), t72380, uint32_t(2)); }); });
}
} }
}
}
if (equal(w_37437, TX(2581))) {
{
(void)({ const Value t72381 = P14_37435; ({ const Value t72382[] = {TX(2582), TX(1424), Value(0.9)}; invoke(t72381, NM(181), SITE(44457), t72382, uint32_t(3)); }); });
(void)({ const Value t72383 = P14_37435; ({ const Value t72384[] = {TX(2583), Value((-9.0)), Value((-5.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(46.0), Value(49.0)})}), listed({Value(1.0), listed({Value(104.0), Value(113.0), Value(118.0)})})})}; invoke(t72383, NM(236), SITE(44458), t72384, uint32_t(4)); }); });
double far7_37456 = 0.46; Value ring6_37457 = listed({listed({Value((-7.0)), Value((-7.0))}), listed({Value((-7.2)), Value(1.0)}), listed({Value((-5.8)), Value(3.6)}), listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)}), listed({Value(5.8), Value(3.6)}), listed({Value(7.2), Value(1.0)}), listed({Value(7.0), Value((-7.0))})});
for (Walk t72385(listed({listed({Value(41.0), Value(1.0)}), listed({Value(11.0), Value((-1.0))})})); t72385.next();) { const Value t72386 = listOf(t72385.now()); Value x_37458 = element(t72386, 0.0); Value d_37459 = element(t72386, 1.0);
{
Value at14_37460 = Value(function(w4627, "at14", 2, {x_37458, d_37459}, 2));
{ double n3_37467 = (less(d_37459, Value(0.0), 0) ? 5.0 : 0.0);
for (; (n3_37467 >= 0.0); (n3_37467 = (n3_37467 - 1.0))) {
{
double k_37468 = (1.0 / (1.0 + ((n3_37467 + 0.4) * 0.2))); double X_37469 = (num(add(x_37458, Value((num(d_37459) * 8.6)))) * k_37468); double Y_37470 = ((-9.6) * k_37468);
(void)({ const Value t72388 = P14_37435; ({ const Value t72389[] = {glue({TX(1643), Value((X_37469 - ((num(d_37459) * 2.8) * k_37468))), TX(1), Value((Y_37470 - (2.8 * k_37468))), TX(2495), Value(X_37469), TX(1), Value(Y_37470), TX(2495), Value((X_37469 + ((num(d_37459) * 1.4) * k_37468))), TX(1), Value((Y_37470 + (2.2 * k_37468)))}), Value((2.6 * k_37468)), listed({Value(92.0), Value(72.0), Value(58.0)}), Value(1.0)}; invoke(t72388, NM(183), SITE(44459), t72389, uint32_t(4)); }); });
(void)({ const Value t72390 = P14_37435; ({ const Value t72391[] = {glue({TX(1643), Value((X_37469 + ((num(d_37459) * 0.2) * k_37468))), TX(1), Value((Y_37470 + (2.3 * k_37468))), TX(2495), Value((X_37469 + ((num(d_37459) * 2.7) * k_37468))), TX(1), Value((Y_37470 + (1.7 * k_37468))), TX(2495), Value((X_37469 + ((num(d_37459) * 2.4) * k_37468))), TX(1), Value((Y_37470 + (2.9 * k_37468))), TX(2495), Value((X_37469 + ((num(d_37459) * 0.5) * k_37468))), TX(1), Value((Y_37470 + (3.1 * k_37468))), TX(2496)}), TX(1424)}; invoke(t72390, NM(181), SITE(44460), t72391, uint32_t(2)); }); });
}
} }
{
Value l_37471 = listed({({ const Value t72392[] = {Value((-7.0)), Value((-7.0)), Value(far7_37456)}; call(at14_37460, undefined, t72392, uint32_t(3)); }), ({ const Value t72393[] = {Value(7.0), Value((-7.0)), Value(far7_37456)}; call(at14_37460, undefined, t72393, uint32_t(3)); }), ({ const Value t72394[] = {Value((-7.0)), Value((-7.0))}; call(at14_37460, undefined, t72394, uint32_t(2)); }), ({ const Value t72395[] = {Value(7.0), Value((-7.0))}; call(at14_37460, undefined, t72395, uint32_t(2)); })}); Value xs_37472 = ({ const Value t72396 = l_37471; ({ const Value t72397[] = {Value(function(w4629, "", 1, {}, 2))}; invoke(t72396, NM(16), SITE(44461), t72397, uint32_t(1)); }); }); double a2_37473 = num(({ const Value t72398 = global(NM(14), SITE(44462)); ({ Arr* t72399 = array(1); spread(t72399, xs_37472); const Value t72399r = invoke(t72398, NM(287), SITE(44463), t72399->a, uint32_t(t72399->n)); keep(t72399); t72399r; }); })); double b_37474 = num(({ const Value t72400 = global(NM(14), SITE(44464)); ({ Arr* t72401 = array(1); spread(t72401, xs_37472); const Value t72401r = invoke(t72400, NM(288), SITE(44465), t72401->a, uint32_t(t72401->n)); keep(t72401); t72401r; }); })); Value hi_37475 = (({ Value t72402 = element(element(l_37471, 0.0), 0.0); less(t72402, element(element(l_37471, 1.0), 0.0), 0); }) ? listed({element(l_37471, 0.0), element(l_37471, 1.0)}) : listed({element(l_37471, 1.0), element(l_37471, 0.0)}));
(void)({ const Value t72403 = P14_37435; ({ const Value t72404[] = {glue({TX(1643), Value(a2_37473), TX(2584), f4628((less(element(element(hi_37475, 0.0), 0.0), Value((a2_37473 + 0.01)), 2) ? element(hi_37475, 0.0) : listed({Value(a2_37473), Value((-9.0))}))), TX(2495), f4628(element(hi_37475, 0.0)), TX(2495), f4628(element(hi_37475, 1.0)), TX(2495), f4628((less(element(element(hi_37475, 1.0), 0.0), Value((b_37474 - 0.01)), 3) ? element(hi_37475, 1.0) : listed({Value(b_37474), Value((-9.0))}))), TX(2495), Value(b_37474), TX(2585)}), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t72403, NM(181), SITE(44466), t72404, uint32_t(2)); }); });
}
{ double j_37477 = 0.0;
for (; (j_37477 < 7.0); (j_37477 = (j_37477 + 1.0))) {
{
const Value t72406 = listOf(listed({element(ring6_37457, j_37477), element(ring6_37457, (j_37477 + 1.0))})); Value a2_37478 = element(t72406, 0.0); Value b_37479 = element(t72406, 1.0); double top2_37480 = ({ double t72409 = (num(({ Value t72407 = element(a2_37478, 1.0); add(t72407, element(b_37479, 1.0)); })) / 2.0); (t72409 - (num(({ Value t72408 = element(a2_37478, 0.0); add(t72408, element(b_37479, 0.0)); })) * 0.18)); });
(void)({ const Value t72410 = P14_37435; ({ const Value t72411[] = {glue({TX(1643), f4628(({ Arr* t72412 = array(1); spread(t72412, a2_37478); const Value t72412r = call(at14_37460, undefined, t72412->a, uint32_t(t72412->n)); keep(t72412); t72412r; })), TX(2495), f4628(({ Arr* t72413 = array(1); spread(t72413, b_37479); const Value t72413r = call(at14_37460, undefined, t72413->a, uint32_t(t72413->n)); keep(t72413); t72413r; })), TX(2495), f4628(({ Arr* t72414 = array(2); spread(t72414, b_37479); t72414->push(Value(far7_37456)); const Value t72414r = call(at14_37460, undefined, t72414->a, uint32_t(t72414->n)); keep(t72414); t72414r; })), TX(2495), f4628(({ Arr* t72415 = array(2); spread(t72415, a2_37478); t72415->push(Value(far7_37456)); const Value t72415r = call(at14_37460, undefined, t72415->a, uint32_t(t72415->n)); keep(t72415); t72415r; })), TX(2496)}), ({ const Value t72416 = listed({Value(22.0), Value(25.0), Value(27.0)}); ({ const Value t72417[] = {Value(function(w4630, "", 1, {Value(top2_37480)}, 2))}; invoke(t72416, NM(16), SITE(44467), t72417, uint32_t(1)); }); })}; invoke(t72410, NM(181), SITE(44468), t72411, uint32_t(2)); }); });
}
} }
Value f3_37462 = add(add(TX(1643), ({ const Value t72420 = ({ const Value t72418 = ring6_37457; ({ const Value t72419[] = {Value(function(w4631, "", 1, {at14_37460}, 2))}; invoke(t72418, NM(16), SITE(44469), t72419, uint32_t(1)); }); }); ({ const Value t72421[] = {TX(2495)}; invoke(t72420, NM(17), SITE(44470), t72421, uint32_t(1)); }); })), TX(2496));
(void)({ const Value t72422 = P14_37435; ({ const Value t72423[] = {f3_37462, Value((-12.0)), Value((-1.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(36.0), Value(40.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(73.0), Value(77.0)})})})}; invoke(t72422, NM(236), SITE(44471), t72423, uint32_t(4)); }); });
(void)({ const Value t72424 = P14_37435; ({ const Value t72425[] = {f3_37462, Value(0.35), TX(1424), Value(0.9)}; invoke(t72424, NM(183), SITE(44472), t72425, uint32_t(4)); }); });
for (Walk t72426(listed({listed({Value((-5.4)), Value(1.6)}), listed({Value(0.0), Value(3.0)}), listed({Value(5.4), Value(1.6)}), listed({Value((-5.6)), Value((-2.6))}), listed({Value(5.6), Value((-2.6))})})); t72426.next();) { Value q2_37483 = t72426.now();
{
const Value t72428 = listOf(({ Arr* t72427 = array(1); spread(t72427, q2_37483); const Value t72427r = call(at14_37460, undefined, t72427->a, uint32_t(t72427->n)); keep(t72427); t72427r; })); Value X_37484 = element(t72428, 0.0); Value Y_37485 = element(t72428, 1.0);
(void)({ const Value t72429 = P14_37435; ({ const Value t72430[] = {glue({TX(1643), Value((num(X_37484) - 0.4)), TX(1), Y_37485, TX(2586), add(X_37484, Value(0.4)), TX(1), Y_37485, TX(2586), Value((num(X_37484) - 0.4)), TX(1), Y_37485, TX(2496)}), TX(2542)}; invoke(t72429, NM(181), SITE(44473), t72430, uint32_t(2)); }); });
}
}
}
}
}
}
return undefined;
}
// s2 131218
Value f4628(Value q2_37466) { 
return glue({({ const Value t72440 = element(q2_37466, 0.0); ({ const Value t72441[] = {Value(2.0)}; invoke(t72440, NM(174), SITE(44477), t72441, uint32_t(1)); }); }), TX(1), ({ const Value t72442 = element(q2_37466, 1.0); ({ const Value t72443[] = {Value(2.0)}; invoke(t72442, NM(174), SITE(44478), t72443, uint32_t(1)); }); })});
}
// h4 132111
Value f4650(double i_37573, Value w_37537, double e_37555, Box* f3_37553, Box* j_37557) { Globals& G = *now_; 
return ({ const Value t72555[] = {get(w_37537, NM(106), SITE(44575)), Value(((7850.0 + i_37573) + e_37555)), f3_37553->v, j_37557->v}; call(G.hash_224, undefined, t72555, uint32_t(4)); });
}
// bar3 133795
Value f4679(Value Z6_37734, Value H6_37735, double a2_37736, Value b_37737, Value Y_37720, Value x_37706, Value X_37719, Value G16_37715, double F6_37716, Value R3_37708, double h4_37717, double hand7_37711, double off3_37718) { 
double n3_37738 = (((num(b_37737) - a2_37736) > 9.0) ? 3.0 : 1.0);
{ double i_37739 = 0.0;
for (; (i_37739 < n3_37738); (i_37739 = (i_37739 + 1.0))) {
{
double p_37740 = (a2_37736 * ({ double t73005 = (num(b_37737) / a2_37736); Jpow(t73005, (i_37739 / n3_37738)); })); double q2_37741 = (a2_37736 * ({ double t73006 = (num(b_37737) / a2_37736); Jpow(t73006, ((i_37739 + 1.0) / n3_37738)); })); Value y02_37742 = f4677(Value(p_37740), G16_37715, F6_37716, R3_37708, h4_37717); Value y12_37743 = f4677(Value(q2_37741), G16_37715, F6_37716, R3_37708, h4_37717);
(void)({ const Value t73007 = x_37706; ({ const Value t73008[] = {f4676(Value((num(Z6_37734) - num(H6_37735))), Value(p_37740), G16_37715, F6_37716, hand7_37711, R3_37708, off3_37718), y02_37742}; invoke(t73007, NM(166), SITE(44936), t73008, uint32_t(2)); }); });
(void)({ const Value t73009 = x_37706; ({ const Value t73010[] = {f4676(add(Z6_37734, H6_37735), Value(p_37740), G16_37715, F6_37716, hand7_37711, R3_37708, off3_37718), y02_37742}; invoke(t73009, NM(165), SITE(44937), t73010, uint32_t(2)); }); });
(void)({ const Value t73011 = x_37706; ({ const Value t73012[] = {f4676(add(Z6_37734, H6_37735), Value(q2_37741), G16_37715, F6_37716, hand7_37711, R3_37708, off3_37718), y12_37743}; invoke(t73011, NM(165), SITE(44938), t73012, uint32_t(2)); }); });
(void)({ const Value t73013 = x_37706; ({ const Value t73014[] = {f4676(Value((num(Z6_37734) - num(H6_37735))), Value(q2_37741), G16_37715, F6_37716, hand7_37711, R3_37708, off3_37718), y12_37743}; invoke(t73013, NM(165), SITE(44939), t73014, uint32_t(2)); }); });
(void)({ const Value t73015 = x_37706; invoke(t73015, NM(164), SITE(44940), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 140774
Value w4723(const Call& c) { (void)c;   const Value x_38104 = c.fn->held_()[0]; const Value P14_38119 = c.fn->held_()[1];  Value p_38138 = c[0]; Value n3_38139 = c[1]; 
return ({ const Value t73742 = x_38104; const Value t73743 = element(t73742, (truthy(n3_38139) ? TX(102) : TX(103))); ({ Arr* t73744 = array(1); spread(t73744, ({ Arr* t73745 = array(1); spread(t73745, p_38138); const Value t73745r = call(P14_38119, undefined, t73745->a, uint32_t(t73745->n)); keep(t73745); t73745r; })); const Value t73744r = call(t73743, t73742, t73744->a, uint32_t(t73744->n)); keep(t73744); t73744r; }); });
}
// function 150994
Value w4811(const Call& c) { (void)c;   Box* FAULTS2_38556 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_38668 = c[0]; 
return ({ const Value t74656 = listed({TX(2744), TX(2745)}); ({ const Value t74657[] = {get(element(FAULTS2_38556->v, get(x2_38668, NM(181), SITE(46061))), NM(1783), SITE(46062))}; invoke(t74656, NM(277), SITE(46063), t74657, uint32_t(1)); }); });
}
// put6 150955
Value f4854(Value s2_38799, Value k_38800, Value x_38801) { 
(void)({ Value t75066 = ({ const Value t75064 = s2_38799; Value t75063 = get(t75064, NM(1081), SITE(46512)); if (!truthy(t75063)) { t75063 = Value(object()); set(t75064, NM(1081), t75063, SITE(46513)); } t75063; }); ({ const Value t75065 = ({ Arr* t75061 = array(2); spread(t75061, ({ const Value t75062 = element(get(s2_38799, NM(1081), SITE(46511)), k_38800); truthy(t75062) ? t75062 : Value(array()); })); t75061->push(x_38801); Value{t75061}; }); put(t75066, k_38800, t75065); t75065; }); });
return undefined;
}
// function 151101
Value w4890(const Call& c) { (void)c;     Value x_38881 = c[0]; 
return get(x_38881, NM(49), SITE(46695));
}
// function 154512
Value w5077(const Call& c) { Globals& G = *now_; (void)c;     Value i_39521 = c[0]; 
return ({ const Value t77131 = ({ Value t77129; t77129 = element(({ const Value t77130 = element(G.T3_4615, i_39521); if (t77130.none()) goto L77128; get(t77130, NM(1855), SITE(48338)); }), 2.0); L77128: t77129; }); !t77131.none() ? t77131 : Value(99.0); });
}
// finishLadder 155235
Value f5145(Value s2_39777, Value e_39778) { Globals& G = *now_; 
if (truthy(get(e_39778, NM(2118), SITE(49685)))) {
{
(void)({ const Value t78374 = TX(2873); set(e_39778, NM(2145), t78374, SITE(49686)); t78374; });
if (truthy(get(e_39778, NM(2095), SITE(49687)))) {
(void)({ const Value t78375[] = {s2_39777, e_39778, get(e_39778, NM(2095), SITE(49688)), Value(2.0)}; call(G.gain_4823, undefined, t78375, uint32_t(4)); });
}
return undefined;
}
}
bool wonIt_39779 = (equal(get(e_39778, NM(1753), SITE(49689)), TX(3326)) || equal(get(e_39778, NM(1753), SITE(49690)), TX(3337)));
if ((!wonIt_39779 && ({ Value t78376 = get(e_39778, NM(2131), SITE(49691)); !equal(t78376, get(e_39778, NM(15), SITE(49692))); }))) {
(void)({ const Value t78377[] = {s2_39777, e_39778, get(e_39778, NM(2095), SITE(49693)), Value(10.0)}; call(G.gain_4823, undefined, t78377, uint32_t(4)); });
}
if (truthy(get(e_39778, NM(2132), SITE(49694)))) {
{
(void)({ const Value t78378 = get(e_39778, NM(2095), SITE(49695)); set(e_39778, NM(2145), t78378, SITE(49696)); t78378; });
(void)({ const Value t78379[] = {s2_39777, e_39778, get(e_39778, NM(2095), SITE(49697)), Value(5.0)}; call(G.gain_4823, undefined, t78379, uint32_t(4)); });
return undefined;
}
}
Value l_39780 = f5106(s2_39777, e_39778, (wonIt_39779 ? TX(2873) : get(e_39778, NM(2095), SITE(49698))));
while (less(lengthOf(l_39780, SITE(49699)), Value(1.0), 1)) {
{
Value next3_39781 = Value(array());
{ double j_39782 = 0.0;
for (; ({ double t78381 = j_39782; less(Value(t78381), lengthOf(l_39780, SITE(49700)), 0); }); (void)(j_39782 = (j_39782 + 2.0))) {
{
Value x_39783 = ({ Value t78382 = l_39780; element(t78382, j_39782); }); Value y_39784 = ({ Value t78383 = l_39780; element(t78383, (j_39782 + 1.0)); }); Value w_39785 = (equal(x_39783, TX(2873)) ? y_39784 : (equal(y_39784, TX(2873)) ? x_39783 : f5110(s2_39777, e_39778, x_39783, y_39784)));
(void)({ const Value t78384[] = {s2_39777, e_39778, w_39785, Value(10.0)}; call(G.gain_4823, undefined, t78384, uint32_t(4)); });
if (((equal(lengthOf(l_39780, SITE(49701)), Value(2.0)) && !equal(x_39783, TX(2873))) && !equal(y_39784, TX(2873)))) {
(void)({ const Value t78385[] = {s2_39777, e_39778, (equal(w_39785, x_39783) ? y_39784 : x_39783), Value(2.0)}; call(G.gain_4823, undefined, t78385, uint32_t(4)); });
}
(void)({ const Value t78386 = next3_39781; ({ const Value t78387[] = {w_39785}; invoke(t78386, NM(2), SITE(49702), t78387, uint32_t(1)); }); });
}
} }
(void)(l_39780 = next3_39781);
}
}
(void)({ const Value t78388 = element(l_39780, 0.0); set(e_39778, NM(2145), t78388, SITE(49703)); t78388; });
(void)({ const Value t78389[] = {s2_39777, e_39778, element(l_39780, 0.0), Value(5.0)}; call(G.gain_4823, undefined, t78389, uint32_t(4)); });
return undefined;
}
// function 155263
Value w5147(const Call& c) { (void)c;     Value id_39805 = c[0]; 
return id_39805;
}
// without3 155444
Value f5166(Value s2_39856) { Globals& G = *now_; 
Value swap3_39857 = Value(function(w5167, "swap3", 1, {}, 2)); Value e_39858 = get(s2_39856, NM(2030), SITE(50016));
(void)({ const Value t78708 = get(s2_39856, NM(1389), SITE(50017)); ({ const Value t78709[] = {swap3_39857}; invoke(t78708, NM(21), SITE(50018), t78709, uint32_t(1)); }); });
(void)f5167(get(s2_39856, NM(2022), SITE(50019)));
(void)({ const Value t78712 = ({ const Value t78710 = get(s2_39856, NM(1727), SITE(50020)); ({ const Value t78711[] = {Value(function(w5168, "", 1, {}, 2))}; invoke(t78710, NM(52), SITE(50021), t78711, uint32_t(1)); }); }); set(s2_39856, NM(1727), t78712, SITE(50022)); t78712; });
(void)({ const Value t78716 = ({ const Value t78714 = ({ const Value t78713 = get(s2_39856, NM(2027), SITE(50023)); truthy(t78713) ? t78713 : Value(array()); }); ({ const Value t78715[] = {Value(function(w5169, "", 1, {}, 2))}; invoke(t78714, NM(52), SITE(50024), t78715, uint32_t(1)); }); }); set(s2_39856, NM(2027), t78716, SITE(50025)); t78716; });
(void)({ const Value t78720 = ({ const Value t78718 = ({ const Value t78717 = get(s2_39856, NM(412), SITE(50026)); truthy(t78717) ? t78717 : Value(array()); }); ({ const Value t78719[] = {Value(function(w5170, "", 1, {}, 2))}; invoke(t78718, NM(52), SITE(50027), t78719, uint32_t(1)); }); }); set(s2_39856, NM(412), t78720, SITE(50028)); t78720; });
if (!truthy(get(get(s2_39856, NM(1920), SITE(50029)), NM(387), SITE(50030)))) {
{
(void)({ const double t78721 = 1.0; set(get(s2_39856, NM(1920), SITE(50031)), NM(387), Value(t78721), SITE(50032)); t78721; });
for (Walk t78722(listed({TX(3613), TX(3614), TX(2741), TX(3615), TX(3172), TX(866)})); t78722.next();) { Value k_39864 = t78722.now();
if (truthy(element(s2_39856, k_39864))) {
(void)({ const Value t78724 = ({ const Value t78723[] = {element(s2_39856, k_39864)}; call(G.renamed_4841, undefined, t78723, uint32_t(1)); }); put(s2_39856, k_39864, t78724); t78724; });
}
}
}
}
if (truthy(({ const Value t78731 = ({ const Value t78725 = e_39858; !truthy(t78725) ? t78725 : Value(equal(get(e_39858, NM(56), SITE(50033)), TX(3165))); }); !truthy(t78731) ? t78731 : ({ const Value t78730 = ({ const Value t78726 = G.GONE_4317; ({ const Value t78727[] = {get(e_39858, NM(908), SITE(50034))}; invoke(t78726, NM(57), SITE(50035), t78727, uint32_t(1)); }); }); truthy(t78730) ? t78730 : ({ const Value t78728 = G.GONE_4317; ({ const Value t78729[] = {get(e_39858, NM(2103), SITE(50036))}; invoke(t78728, NM(57), SITE(50037), t78729, uint32_t(1)); }); }); }); }))) {
{
(void)({ const double t78732 = 5.0; set(e_39858, NM(908), Value(t78732), SITE(50038)); t78732; });
(void)({ const double t78733 = 23.0; set(e_39858, NM(2103), Value(t78733), SITE(50039)); t78733; });
(void)({ const Value t78736 = ({ const Value t78734 = get(e_39858, NM(2096), SITE(50040)); ({ const Value t78735[] = {Value(function(w5171, "", 1, {}, 2))}; invoke(t78734, NM(16), SITE(50041), t78735, uint32_t(1)); }); }); set(e_39858, NM(2096), t78736, SITE(50042)); t78736; });
}
}
(void)({ const Value t78737 = G.TALE_4866; ({ const Value t78738[] = {s2_39856}; invoke(t78737, NM(1186), SITE(50043), t78738, uint32_t(1)); }); });
return s2_39856;
}
// function 155513
Value w5189(const Call& c) { (void)c;   const Value day17_39908 = c.fn->held_()[0];  Value r_39912 = c[0]; 
return Value(equal(get(get(r_39912, NM(551), SITE(50246)), NM(263), SITE(50247)), day17_39908));
}
// function 155517
Value w5193(const Call& c) { (void)c;     Value g_39916 = c[0]; 
return ({ const Value t78983 = get(g_39916, NM(1933), SITE(50256)); ({ const Value t78984[] = {TX(3653)}; invoke(t78983, NM(354), SITE(50257), t78984, uint32_t(1)); }); });
}
// function 155518
Value w5195(const Call& c) { (void)c;     Value x_39918 = c[0]; 
return element(x_39918, 1.0);
}
// function 157491
Value w5331(const Call& c) { (void)c;   const Value X_40414 = c.fn->held_()[0]; const Value G16_40413 = c.fn->held_()[1]; const Value mx_40416 = c.fn->held_()[2]; const bool clu_40415 = truthy(c.fn->held_()[3]); const Value t_40417 = c.fn->held_()[4];  Value p_40420 = c[0]; 
(void)({ const Value t80103 = p_40420; ({ const Value t80104[] = {X_40414, Value(0.0), Value(function(w5332, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t80103, NM(431), SITE(51021), t80104, uint32_t(6)); }); });
(void)({ const Value t80105 = p_40420; ({ const Value t80106[] = {X_40414, Value(0.195), Value(function(w5333, "", 1, {G16_40413}, 2)), Value(0.0), Value(1.35), Value(1.35)}; invoke(t80105, NM(431), SITE(51022), t80106, uint32_t(6)); }); });
(void)({ const Value t80107 = p_40420; ({ const Value t80108[] = {Value((num(mx_40416) - 0.44)), Value(0.76), Value(function(w5334, "", 1, {Value(clu_40415), t_40417}, 2)), Value((clu_40415 ? 0.0 : (0.1 * std::sin((num(t_40417) * 2.0))))), Value(1.4)}; invoke(t80107, NM(431), SITE(51023), t80108, uint32_t(5)); }); });
return undefined;
}
// function 157504
Value w5337(const Call& c) { (void)c;   const Value c2_40424 = c.fn->held_()[0];  const Value t80127 = listOf(c[0]); Value t_40435 = element(t80127, 0.0); Value q2_40436 = element(t80127, 2.0); 
return listed({t_40435, ({ const Value t80128 = get(c2_40424, NM(1355), SITE(51036)); truthy(t80128) ? t80128 : get(c2_40424, NM(907), SITE(51037)); }), q2_40436});
}
// function 157616
Value w5359(const Call& c) { (void)c;     Value q2_40517 = c[0]; 
return listed({get(q2_40517, NM(49), SITE(51101)), q2_40517});
}
// function 157972
Value w5385(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40613 = c[0]; 
(void)({ const Value t80569 = p2_40613; ({ const Value t80570[] = {Value(0.0), Value(0.0), Value(1.02), Value(0.46), TX(4023)}; invoke(t80569, NM(126), SITE(51259), t80570, uint32_t(5)); }); });
(void)({ const Value t80571 = G.HAM_4977; ({ const Value t80572[] = {Value(function(w5386, "", 2, {p2_40613}, 2))}; invoke(t80571, NM(21), SITE(51260), t80572, uint32_t(1)); }); });
return undefined;
}
// extras3 159921
Value f5539(Value c2_41085, Value where_41086, Value at14_41087) { Globals& G = *now_; 
const Value t82065 = c2_41085; needObject(t82065); Value p_41088 = get(t82065, NM(221), SITE(52034)); Value P14_41089 = get(t82065, NM(630), SITE(52035)); Value V3_41090 = get(t82065, NM(2201), SITE(52036)); Value X_41091 = get(t82065, NM(83), SITE(52037)); Value s2_41092 = get(t82065, NM(77), SITE(52038)); Value t_41093 = get(t82065, NM(122), SITE(52039)); Value k_41094 = get(V3_41090, NM(135), SITE(52040));
if (truthy(get(P14_41089, NM(922), SITE(52041)))) {
return undefined;
}
if (equal(where_41086, TX(1078))) {
{
if (truthy(get(s2_41092, NM(2223), SITE(52042)))) {
(void)({ const Value t82066[] = {add(get(P14_41089, NM(128), SITE(52043)), Value(0.56)), Value(1.06), Value(function(w5540, "", 1, {}, 2))}; call(at14_41087, undefined, t82066, uint32_t(3)); });
}
if (truthy(get(s2_41092, NM(2224), SITE(52044)))) {
(void)({ const Value t82067[] = {add(get(get(get(P14_41089, NM(53), SITE(52045)), NM(2178), SITE(52046)), NM(7), SITE(52047)), Value(1.0)), Value(0.5), Value(function(w5542, "", 1, {}, 2))}; call(at14_41087, undefined, t82067, uint32_t(3)); });
}
if (truthy(get(s2_41092, NM(2218), SITE(52048)))) {
(void)({ const Value t82068[] = {Value((num(get(P14_41089, NM(128), SITE(52049))) - 0.4)), Value((G.HIGH8_5039 - 0.02)), Value(function(w5544, "", 1, {t_41093}, 2))}; call(at14_41087, undefined, t82068, uint32_t(3)); });
}
}
}
if (equal(where_41086, TX(664))) {
{
if (truthy(get(s2_41092, NM(1726), SITE(52050)))) {
(void)({ const Value t82069 = p_41088; ({ const Value t82070[] = {({ const Value t82071[] = {Value((num(get(P14_41089, NM(183), SITE(52051))) - 0.2))}; call(X_41091, undefined, t82071, uint32_t(1)); }), Value(({ Value t82072 = get(V3_41090, NM(8), SITE(52052)); (num(t82072) - (0.04 * num(k_41094))); })), Value(function(w5546, "", 1, {}, 2))}; invoke(t82069, NM(53), SITE(52053), t82070, uint32_t(3)); }); });
}
if (truthy(({ const Value t82073 = get(s2_41092, NM(2225), SITE(52054)); !truthy(t82073) ? t82073 : Value(!truthy(get(c2_41085, NM(336), SITE(52055)))); }))) {
{
double u_41106 = Jmod((num(t_41093) * 0.02), 1.0); Value a2_41107 = ({ const Value t82074[] = {Value((num(get(P14_41089, NM(12), SITE(52056))) - 0.3)), add(get(P14_41089, NM(300), SITE(52057)), Value(0.3)), Value(u_41106)}; call(G.mix24_5031, undefined, t82074, uint32_t(3)); });
(void)({ const Value t82075 = p_41088; ({ const Value t82076[] = {({ const Value t82077[] = {a2_41107}; call(X_41091, undefined, t82077, uint32_t(1)); }), get(V3_41090, NM(8), SITE(52058)), Value(function(w5547, "", 1, {t_41093}, 2))}; invoke(t82075, NM(53), SITE(52059), t82076, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t82078 = get(s2_41092, NM(2226), SITE(52060)); !truthy(t82078) ? t82078 : Value(!truthy(get(c2_41085, NM(336), SITE(52061)))); }))) {
(void)({ const Value t82079 = p_41088; ({ const Value t82080[] = {({ const Value t82081[] = {add(get(get(get(P14_41089, NM(53), SITE(52062)), NM(1439), SITE(52063)), NM(7), SITE(52064)), Value(0.8))}; call(X_41091, undefined, t82081, uint32_t(1)); }), Value(({ Value t82082 = get(V3_41090, NM(88), SITE(52065)); (num(t82082) - (num(get(P14_41089, NM(13), SITE(52066))) * num(k_41094))); })), Value(function(w5548, "", 1, {t_41093}, 2))}; invoke(t82079, NM(53), SITE(52067), t82080, uint32_t(3)); }); });
}
}
}
return undefined;
}
Value w5539(const Call& c) { (void)c;  return Value(f5539(c[0], c[1], c[2])); }
// x 160945
double f5624(Value t_41353) { Globals& G = *now_; 
return ((-9.0) * ({ double t82728 = (1.0 - (num(({ const Value t82726[] = {Value(Jmin(1.0, (num(t_41353) / 4.0)))}; call(G.ease17_5080, undefined, t82726, uint32_t(1)); })) * 0.2)); (t82728 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t82727[] = {Value((num(t_41353) / 4.0))}; call(G.clamp38_5079, undefined, t82727, uint32_t(1)); }))), 2.0)))); }));
}
// at 160946
Value w5627(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41346 = c.fn->held_()[0]; const bool v_41347 = truthy(c.fn->held_()[1]); const Value X_41350 = c.fn->held_()[2]; const Value P14_41345 = c.fn->held_()[3]; const double dead2_41349 = num(c.fn->held_()[4]); const Value d_41344 = c.fn->held_()[5];  Value t_41356 = c[0]; 
double dx_41357 = f5624(t_41356); Value m3_41358 = ({ Value t82731 = listed({listed({Value(0.0), get(G16_41346, NM(128), SITE(52407)), TX(61), made(SHAPE(899), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G16_41346, NM(128), SITE(52408))) - 0.1)), TX(61), made(SHAPE(474), {Value(1.0)})}), listed({Value((v_41347 ? 5.7 : 4.9)), add(X_41350, Value(0.2)), (v_41347 ? TX(1110) : TX(988)), made(SHAPE(183), {Value((-1.0))})}), listed({Value(9.4), add(X_41350, Value(0.2)), TX(762), made(SHAPE(183), {Value((-1.0))})})}); f5320(t_41356, TX(2873), t82731, Value(object())); }); Value helper2_41359 = (v_41347 ? null : ({ Value t82732 = listed({listed({Value(0.0), add(get(P14_41345, NM(300), SITE(52409)), Value(0.5)), TX(61)}), listed({Value(4.0), add(get(P14_41345, NM(300), SITE(52410)), Value(0.5)), TX(61)}), listed({Value(7.0), add(get(G16_41346, NM(532), SITE(52411)), Value(0.8)), TX(470)})}); f5320(t_41356, TX(4332), t82732, made(SHAPE(183), {Value((-1.0))})); }));
return made(SHAPE(900), {made(SHAPE(901), {Value(dx_41357), Value(less(t_41356, Value(4.5), 0)), Value((dx_41357 / num(get(get(G16_41346, NM(359), SITE(52412)), NM(126), SITE(52413))))), Value((dx_41357 / num(get(get(G16_41346, NM(359), SITE(52414)), NM(126), SITE(52415))))), Value(0.0), (v_41347 ? ({ const Value t82733[] = {t_41356, Value(5.9), Value(6.6)}; call(G.S19_5083, undefined, t82733, uint32_t(3)); }) : Value(0.0)), Value(!v_41347), Value(true), (v_41347 ? Value(0.0) : f5625(t_41356, dead2_41349)), Value(((!v_41347 || less(t_41356, Value(dead2_41349), 0)) ? (0.012 * std::sin((num(t_41356) * 40.0))) : 0.0))}), ({ const Value t82734 = listed({(truthy(get(m3_41358, NM(926), SITE(52416))) ? null : m3_41358), helper2_41359}); ({ const Value t82735[] = {global(NM(501), SITE(52417))}; invoke(t82734, NM(52), SITE(52418), t82735, uint32_t(1)); }); }), listed({({ const Value t82736[] = {d_41344, G16_41346, (v_41347 ? Value(0.0) : f5625(t_41356, dead2_41349)), Value(dx_41357)}; call(G.ghost_5108, undefined, t82736, uint32_t(4)); }), Value(function(w5628, "", 1, {Value(v_41347), t_41356, Value(dead2_41349), G16_41346, Value(dx_41357)}, 2))}), Value(function(w5629, "fx", 2, {t_41356, Value(v_41347), G16_41346, d_41344, Value(dx_41357), Value(dead2_41349)}, 2)), listed({Value(function(w5630, "", 1, {Value(v_41347), t_41356, G16_41346}, 2))})});
}
// function 160999
Value w5642(const Call& c) { (void)c;     Value p2_41403 = c[0]; 
for (Walk t82798(listed({Value((-0.7)), Value(0.0), Value(0.7)})); t82798.next();) { Value a2_41404 = t82798.now();
(void)({ const Value t82799 = p2_41403; ({ const Value t82800[] = {listed({listed({Value((std::sin(num(a2_41404)) * 0.1)), Value((std::cos(num(a2_41404)) * 0.1))}), listed({Value((std::sin(num(a2_41404)) * 0.19)), Value((std::cos(num(a2_41404)) * 0.19))})}), TX(1674), Value(0.016)}; invoke(t82799, NM(183), SITE(52462), t82800, uint32_t(3)); }); });
}
return undefined;
}
// function 161109
Value w5688(const Call& c) { (void)c;     Value p4_41539 = c[0]; 
return f1769(p4_41539, undefined);
}
// function 161687
Value w5817(const Call& c) { (void)c;   const Value t_42029 = c.fn->held_()[0];  Value q2_42036 = c[0]; 
return Value((less(t_42029, q2_42036, 0) ? 0.0 : std::exp(((-(num(t_42029) - num(q2_42036))) * 14.0))));
}
// rub 161747
Value f5831(Value c2_42078) { 
const Value t84007 = c2_42078; needObject(t84007); Value G16_42079 = get(t84007, NM(425), SITE(53223)); Value bike2_42080 = get(G16_42079, NM(1131), SITE(53224)); Value X_42081 = (truthy(bike2_42080) ? add(get(G16_42079, NM(1910), SITE(53225)), Value(0.12)) : Value((({ Value t84008 = get(get(G16_42079, NM(359), SITE(53226)), NM(7), SITE(53227)); (num(t84008) - num(get(get(G16_42079, NM(359), SITE(53228)), NM(126), SITE(53229)))); }) - 0.3))); double y_42082 = (truthy(bike2_42080) ? (num(get(G16_42079, NM(428), SITE(53230))) * 0.62) : Jmax(0.42, num(add(get(G16_42079, NM(528), SITE(53231)), Value(0.3))))); double mx_42083 = (num(X_42081) - 0.62);
return made(SHAPE(844), {TX(458), listed({X_42081, Value(0.85), Value(1.8)}), Value(4.2), listed({Value(0.6), Value(2.9)}), listed({listed({Value(0.7), get(c2_42078, NM(907), SITE(53232)), TX(3929)})}), listed({listed({Value(0.0), TX(4513), Value(0.0), Value(0.5), Value(3.3)})}), Value(function(w5832, "at", 1, {c2_42078, Value(mx_42083), X_42081, Value(y_42082)}, 0))});
}
// at 164476
Value w5939(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42546 = c.fn->held_()[0]; const double t1_42548 = num(c.fn->held_()[1]); const double off3_42550 = num(c.fn->held_()[2]); const double up6_42549 = num(c.fn->held_()[3]); const bool first3_42545 = truthy(c.fn->held_()[4]); const Value hx7_42553 = c.fn->held_()[5]; const double h4_42547 = num(c.fn->held_()[6]); const Value shots_42552 = c.fn->held_()[7]; const Value d_42542 = c.fn->held_()[8]; const Value P14_42543 = c.fn->held_()[9];  Value t_42556 = c[0]; 
Value y_42557 = made(SHAPE(917), {TX(2873), a2_42546, Value(1.0), TX(61), t_42556}); Value o_42558 = ({ Value t84844 = listed({listed({Value(0.0), add(a2_42546, Value(0.86)), TX(61)}), listed({Value((t1_42548 + 1.1)), add(a2_42546, Value(0.86)), TX(974)}), listed({Value((off3_42550 + 0.5)), add(a2_42546, Value(0.86)), TX(61)})}); f5320(t_42556, TX(4417), t84844, made(SHAPE(183), {Value((-1.0))})); }); Value f3_42559 = made(SHAPE(1016), {TX(4422), add(a2_42546, Value(1.36)), Value((-1.0)), TX(620), TX(624), t_42556}); Value u_42560 = ({ const Value t84845[] = {t_42556, Value(t1_42548), Value((t1_42548 + 0.9))}; call(G.S35_5253, undefined, t84845, uint32_t(3)); }); double w_42561 = ({ Value t84848 = ({ const Value t84846[] = {t_42556, Value(up6_42549), Value((up6_42549 + 0.6))}; call(G.S35_5253, undefined, t84846, uint32_t(3)); }); (num(t84848) * (1.0 - num(({ const Value t84847[] = {t_42556, Value((off3_42550 + 0.9)), Value((off3_42550 + 1.5))}; call(G.S35_5253, undefined, t84847, uint32_t(3)); })))); }); Value Y_42562 = ({ const Value t84849[] = {Value(0.98), Value((first3_42545 ? 1.62 : 1.66)), Value(w_42561)}; call(G.mix31_5250, undefined, t84849, uint32_t(3)); }); Value X_42563 = ({ const Value t84850[] = {Value((num(add(a2_42546, Value(0.86))) - 0.42)), Value((num(hx7_42553) - (0.1 * w_42561))), u_42560}; call(G.mix31_5250, undefined, t84850, uint32_t(3)); });
if (less(t_42556, Value((t1_42548 + 1.0)), 0)) {
(void)({ Value t84851 = add(X_42563, Value(0.06)); f5321(o_42558, t84851, Value(1.02), made(SHAPE(852), {Value(1.0)})); });
}
if (less(t_42556, Value((t1_42548 - 0.3)), 1)) {
(void)({ double t84852 = (num(X_42563) - 0.05); Value t84853 = add(Y_42562, Value(0.06)); f5321(y_42557, Value(t84852), t84853, made(SHAPE(852), {Value(1.0)})); });
}
if (less(t_42556, Value((off3_42550 + 0.5)), 1)) {
(void)({ const Value t84855 = ({ Obj* t84854 = object(2); copyInto(t84854, get(y_42557, NM(630), SITE(53853))); t84854->put(NM(601), Value(0.35)); Value{t84854}; }); set(y_42557, NM(630), t84855, SITE(53854)); t84855; });
}
if (less(t_42556, Value((off3_42550 + 1.4)), 1)) {
(void)({ const Value t84856 = TX(61); set(y_42557, NM(113), t84856, SITE(53855)); t84856; });
}
double v_42564 = (num(t_42556) - off3_42550); Value lx2_42565 = add(X_42563, Value((0.5 * num(({ const Value t84857[] = {Value(v_42564), Value(0.0), Value(0.9)}; call(G.clamp44_5249, undefined, t84857, uint32_t(3)); }))))); double g_42566 = Jmax(0.0, v_42564); Value y02_42567 = add(Y_42562, Value((0.86 * h4_42547))); Value lit6_42568 = ({ const Value t84858 = shots_42552; ({ const Value t84859[] = {Value(function(w5940, "", 1, {t_42556}, 2))}; invoke(t84858, NM(55), SITE(53856), t84859, uint32_t(1)); }); }); double fall3_42569 = (num(y02_42567) - ((4.9 * g_42566) * g_42566)); double land_42570 = std::sqrt((num(y02_42567) / 4.9)); double ly2_42571 = ((g_42566 < land_42570) ? fall3_42569 : Jmax(0.02, (0.16 * std::sin((num(({ const Value t84860[] = {Value(((g_42566 - land_42570) / 0.34))}; call(G.clamp44_5249, undefined, t84860, uint32_t(1)); })) * M_PI))))); bool open11_42572 = less(t_42556, Value(off3_42550), 1);
return made(SHAPE(1017), {made(SHAPE(827), {Value(false)}), made(SHAPE(1018), {lit6_42568}), ({ Arr* t84861 = array(4); spread(t84861, (first3_42545 ? Value(array()) : listed({made(SHAPE(1007), {TX(2879), Value((num(a2_42546) - 0.5)), Value(1.0), (less(t_42556, Value((off3_42550 + 0.6)), 0) ? TX(974) : TX(941)), t_42556, Value(1.0)}), made(SHAPE(1007), {TX(2877), add(a2_42546, Value(0.42)), Value(1.0), (less(t_42556, Value((off3_42550 + 0.4)), 0) ? TX(791) : TX(988)), t_42556, Value(1.0)})}))); t84861->push(f3_42559); t84861->push(o_42558); t84861->push(y_42557); Value{t84861}; }), made(SHAPE(1015), {get(d_42542, NM(2047), SITE(53857)), Value((first3_42545 ? 0.0 : (less(t_42556, Value(5.0), 0) ? 1.0 : 0.4)))}), listed({Value(function(w5941, "", 1, {X_42563, Y_42562, Value(h4_42547), Value(open11_42572), Value(first3_42545), Value(g_42566), Value(land_42570), Value(ly2_42571), t_42556, P14_42543}, 2))}), Value(function(w5945, "fx", 2, {t_42556, shots_42552}, 2))});
}
// function 164564
Value w5962(const Call& c) { (void)c;   const Value t_42620 = c.fn->held_()[0];  Value p3_42642 = c[0]; 
{ double n3_42643 = 0.0;
for (; (n3_42643 < 3.0); (n3_42643 = (n3_42643 + 1.0))) {
{
Value f3_42644 = f58(t_42620, 0.5, n3_42643, Value(3.0), undefined);
(void)({ const Value t84954 = p3_42642; ({ const Value t84955[] = {Value((0.03 * std::sin(({ double t84956 = (num(f3_42644) * 7.0); (t84956 + n3_42643); })))), Value((0.95 + (num(f3_42644) * 0.3))), Value((0.02 + (0.03 * num(f3_42644)))), glue({TX(4609), Value((0.3 * (1.0 - num(f3_42644)))), TX(21)}), Value(0.0)}; invoke(t84954, NM(112), SITE(53911), t84955, uint32_t(5)); }); });
}
} }
return undefined;
}
// card2 173033
Value f6036(bool on13_42943) { Globals& G = *now_; 
Value r_42944 = get(G.S36_5579, NM(336), SITE(54811)); Value el2_42945 = ({ const Value t85891[] = {TX(4755)}; call(G.__5552, undefined, t85891, uint32_t(1)); }); Value b_42946 = ({ const Value t85892[] = {TX(4756)}; call(G.__5552, undefined, t85892, uint32_t(1)); }); bool can5_42947 = (!!truthy(({ Value t85894; t85894 = ({ const Value t85895 = r_42944; if (t85895.none()) goto L85893; get(t85895, NM(329), SITE(54812)); }); L85893: t85894; })) && !equal(get(G.S36_5579, NM(322), SITE(54813)), TX(2780)));
if (truthy(({ const Value t85896 = r_42944; !truthy(t85896) ? t85896 : Value(can5_42947); }))) {
(void)({ const bool t85897 = on13_42943; set(r_42944, NM(1726), Value(t85897), SITE(54814)); t85897; });
}
(void)({ const bool t85898 = !on13_42943; set(el2_42945, NM(950), Value(t85898), SITE(54815)); t85898; });
(void)({ const bool t85899 = (on13_42943 || !can5_42947); set(b_42946, NM(950), Value(t85899), SITE(54816)); t85899; });
return undefined;
}
// bare5 174945
Value f6075() { Globals& G = *now_; 
bool h4_43052 = ((!!truthy(get(G.pad2_5848, NM(101), SITE(55383))) && !!truthy(get(get(G.S36_5579, NM(2357), SITE(55384)), NM(1442), SITE(55385)))) && !truthy(call(G.away2_5822, undefined, nullptr, uint32_t(0))));
if (!equal(({ const Value t86445 = get(G.body2_5553, NM(18), SITE(55386)); ({ const Value t86446[] = {TX(4747)}; invoke(t86445, NM(2342), SITE(55387), t86446, uint32_t(1)); }); }), Value(h4_43052))) {
{
(void)({ const Value t86447 = get(G.body2_5553, NM(18), SITE(55388)); ({ const Value t86448[] = {TX(4747), Value(h4_43052)}; invoke(t86447, NM(19), SITE(55389), t86448, uint32_t(2)); }); });
if (truthy(get(G.S36_5579, NM(928), SITE(55390)))) {
{
(void)({ Value t86450 = G.mini_5567; ({ const Value t86449 = call(G.sideWant_5767, undefined, nullptr, uint32_t(0)); set(t86450, NM(2309), t86449, SITE(55391)); t86449; }); });
(void)({ const Value t86451 = G.mini_5567; ({ const Value t86452[] = {get(G.S36_5579, NM(928), SITE(55392)), get(get(get(G.S36_5579, NM(928), SITE(55393)), NM(2112), SITE(55394)), NM(1840), SITE(55395))}; invoke(t86451, NM(2310), SITE(55396), t86452, uint32_t(2)); }); });
}
}
}
}
(void)({ Value t86455 = G.tour_5823; ({ const double t86454 = ({ const double t86453 = 0.0; set(G.strip4_5571, NM(1667), Value(t86453), SITE(55397)); t86453; }); set(t86455, NM(1667), Value(t86454), SITE(55398)); t86454; }); });
return undefined;
}
// function 12
Value w6104(const Call& c) { (void)c;   const Value no_43172 = c.fn->held_()[0];   
return made(SHAPE(1073), {Value(false), no_43172, no_43172});
}
// large 26
Value w6112(const Call& c) { Globals& G = *now_; (void)c;      
return G.large_183;
}
// tankOf 120
Value w6130(const Call& c) { (void)c;     Value v_43214 = c[0]; 
double max12_43215 = (less(get(v_43214, NM(2437), SITE(56525)), Value(7000.0), 1) ? 300.0 : (less(get(v_43214, NM(521), SITE(56524)), Value(25.0), 1) ? 180.0 : (less(get(v_43214, NM(2437), SITE(56523)), Value(140.0), 0) ? 6.0 : (less(get(v_43214, NM(2437), SITE(56522)), Value(420.0), 0) ? 17.0 : (less(get(v_43214, NM(2437), SITE(56521)), Value(900.0), 0) ? 45.0 : 65.0)))));
return made(SHAPE(1075), {({ const Value t87432 = get(v_43214, NM(518), SITE(56526)); truthy(t87432) ? t87432 : Value(max12_43215); }), Value(Jmin(num(({ const Value t87433 = get(v_43214, NM(518), SITE(56527)); truthy(t87433) ? t87433 : Value(max12_43215); })), Jround((max12_43215 * 0.25))))});
}
// function 1896
Value w6321(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_44140 = c.fn->held_()[0]; const Value N8_44145 = c.fn->held_()[1];  Value f3_44149 = c[0]; Value i_44150 = c[1]; 
return ({ const Value t89791 = p_44140; ({ const Value t89792[] = {element(element(get(self, NM(1152), SITE(58331)), i_44150), 0.0), element(element(get(self, NM(1152), SITE(58332)), i_44150), 1.0), Value(21.4), Value((-62.0)), Value(62.0), f3_44149, N8_44145}; invoke(t89791, NM(2509), SITE(58333), t89792, uint32_t(7)); }); });
}
// function 2800
Value w6398(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44720 = c.fn->held_()[0]; const Value clk2_43682 = c.fn->held_()[1]; const Value clamp52_43684 = c.fn->held_()[2]; const Value N8_44725 = c.fn->held_()[3]; const Value hub2_44726 = c.fn->held_()[4];  Value f3_44727 = c[0]; Value i_44728 = c[1]; 
const Value t91187 = listOf(element(get(self, NM(1152), SITE(59136)), i_44728)); Value X_44729 = element(t91187, 0.0); Value y_44730 = element(t91187, 1.0);
(void)({ const Value t91188 = p_44720; ({ const Value t91189[] = {X_44729, y_44730, ({ const Value t91190[] = {Value(((-120.0) + (240.0 * num(({ const Value t91191[] = {f3_44727, Value((-0.02)), Value(1.02)}; call(clamp52_43684, undefined, t91191, uint32_t(3)); })))))}; call(clk2_43682, undefined, t91190, uint32_t(1)); }), TX(5171), Value(22.0), Value(2.0), N8_44725, Value(0.0), made(SHAPE(1120), {Value(1.0)})}; invoke(t91188, NM(549), SITE(59137), t91189, uint32_t(9)); }); });
(void)({ const Value t91192 = p_44720; ({ const Value t91193[] = {X_44729, y_44730, Value(5.0), hub2_44726}; invoke(t91192, NM(231), SITE(59138), t91193, uint32_t(4)); }); });
(void)({ const Value t91194 = p_44720; ({ const Value t91195[] = {X_44729, y_44730, Value(5.0), Value(0.7), TX(5589)}; invoke(t91194, NM(47), SITE(59139), t91195, uint32_t(5)); }); });
return undefined;
}
// back 4907
Value w6569(const Call& c) { Globals& G = *now_; (void)c;     Value p_45705 = c[0]; Value S37_45706 = c[1]; 
(void)({ const Value t93321 = p_45705; ({ const Value t93322[] = {row({-141.0, 30.0, -126.0, -56.0, -64.0, -99.0, 60.0, -99.0, 122.0, -56.0, 141.0, 30.0, 122.0, 99.0, -122.0, 99.0}), listed({Value(40.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(40.0), Value(26.0), Value(26.0)}), TX(5439), TX(5919), Value(1.4)}; invoke(t93321, NM(278), SITE(60487), t93322, uint32_t(5)); }); });
(void)({ const Value t93323 = p_45705; ({ const Value t93324[] = {row({-133.0, 30.0, -119.0, -52.0, -60.0, -92.0, 56.0, -92.0, 115.0, -52.0, 133.0, 30.0, 116.0, 92.0, -116.0, 92.0}), listed({Value(38.0), Value(56.0), Value(56.0), Value(56.0), Value(56.0), Value(38.0), Value(22.0), Value(22.0)}), TX(5178)}; invoke(t93323, NM(278), SITE(60488), t93324, uint32_t(3)); }); });
(void)({ const Value t93325 = p_45705; ({ const Value t93326[] = {Value(73.0), Value(16.0), Value(60.0), ({ const Value t93327 = p_45705; ({ const Value t93328[] = {Value(73.0), Value(16.0), Value(60.0)}; invoke(t93327, NM(1696), SITE(60489), t93328, uint32_t(3)); }); })}; invoke(t93325, NM(231), SITE(60490), t93326, uint32_t(4)); }); });
(void)({ const Value t93329 = p_45705; ({ const Value t93330[] = {Value(73.0), Value(16.0), Value(58.0), TX(5920), TX(5921)}; invoke(t93329, NM(680), SITE(60491), t93330, uint32_t(5)); }); });
(void)({ const Value t93331 = p_45705; ({ const Value t93332[] = {Value((-36.0)), Value(4.0), Value(92.0), ({ const Value t93333 = p_45705; ({ const Value t93334[] = {Value((-36.0)), Value(4.0), Value(92.0)}; invoke(t93333, NM(1696), SITE(60492), t93334, uint32_t(3)); }); })}; invoke(t93331, NM(231), SITE(60493), t93332, uint32_t(4)); }); });
(void)({ const Value t93335 = p_45705; ({ const Value t93336[] = {Value((-36.0)), Value(4.0), Value(89.5), TX(5922), TX(5923)}; invoke(t93335, NM(680), SITE(60494), t93336, uint32_t(5)); }); });
(void)({ const Value t93337 = p_45705; ({ const Value t93338[] = {S37_45706, get(S37_45706, NM(1095), SITE(60495)), get(S37_45706, NM(288), SITE(60496)), Value(84.0), Value(7.0), TX(5924)}; invoke(t93337, NM(899), SITE(60497), t93338, uint32_t(6)); }); });
(void)({ const Value t93339 = p_45705; ({ const Value t93340[] = {S37_45706, Value(88.0), made(SHAPE(1110), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5925), TX(5925), TX(5926)})})}; invoke(t93339, NM(2504), SITE(60498), t93340, uint32_t(3)); }); });
(void)({ const Value t93341 = p_45705; ({ const Value t93342[] = {S37_45706, Value(62.0), Value(14.0), TX(5925), made(SHAPE(1108), {({ Obj* t93343 = object(2); copyInto(t93343, G.SANS_126); t93343->put(NM(2480), Value(0.14)); Value{t93343}; }), TX(5924)})}; invoke(t93341, NM(2505), SITE(60499), t93342, uint32_t(5)); }); });
(void)({ const Value t93344 = p_45705; ({ const Value t93345[] = {add(add(TX(5892), get(S37_45706, NM(2506), SITE(60500))), TX(5077)), Value((-36.0)), Value(30.0), Value(8.0), TX(5470), made(SHAPE(1058), {Value(1.0)})}; invoke(t93344, NM(593), SITE(60501), t93345, uint32_t(6)); }); });
(void)({ const Value t93346 = p_45705; ({ const Value t93347[] = {Value((-66.0)), Value(46.0), Value(60.0), Value(28.0), Value(3.0), TX(5927), TX(5928)}; invoke(t93346, NM(269), SITE(60502), t93347, uint32_t(7)); }); });
for (Walk t93348(listed({listed({Value((-12.0)), TX(1891), TX(932)}), listed({Value(45.0), TX(1623), TX(1893)})})); t93348.next();) { const Value t93349 = listOf(t93348.now()); Value y_45707 = element(t93349, 0.0); Value hi_45708 = element(t93349, 1.0); Value lo_45709 = element(t93349, 2.0);
{
{ double i_45710 = 0.0;
for (; (i_45710 <= 4.0); (i_45710 = (i_45710 + 1.0))) {
{
Value an2_45711 = ({ const Value t93351[] = {Value((62.0 + (i_45710 * 14.0)))}; call(G.clk_97, undefined, t93351, uint32_t(1)); }); double c2_45712 = std::cos(num(an2_45711)); double q2_45713 = std::sin(num(an2_45711));
(void)({ const Value t93352 = p_45705; ({ const Value t93353[] = {(({ double t93354 = i_45710; (t93354 == (less(y_45707, Value(0.0), 0) ? 0.0 : 4.0)); }) ? TX(5924) : TX(5925)), Value((truthy(Jmod(i_45710, 2.0)) ? 1.2 : 2.4)), Value((75.0 + (c2_45712 * 34.0))), add(y_45707, Value((q2_45713 * 34.0))), Value((75.0 + (c2_45712 * 43.0))), add(y_45707, Value((q2_45713 * 43.0)))}; invoke(t93352, NM(48), SITE(60503), t93353, uint32_t(6)); }); });
}
} }
(void)({ const Value t93355 = p_45705; ({ const Value t93356[] = {hi_45708, Value(91.0), Value((num(y_45707) - 18.0)), Value(7.6), TX(5925), made(SHAPE(1123), {Value(700.0)})}; invoke(t93355, NM(37), SITE(60504), t93356, uint32_t(6)); }); });
(void)({ const Value t93357 = p_45705; ({ const Value t93358[] = {lo_45709, Value(91.0), add(y_45707, Value(18.0)), Value(7.6), TX(5925), made(SHAPE(1123), {Value(700.0)})}; invoke(t93357, NM(37), SITE(60505), t93358, uint32_t(6)); }); });
}
}
return undefined;
}
// live 5311
Value w6598(const Call& c) { Globals& G = *now_; (void)c;     Value p_45860 = c[0]; Value S37_45861 = c[1]; Value D9_45862 = c[2]; Value v_45863 = c[3]; 
(void)({ const Value t93962 = p_45860; ({ const Value t93963[] = {get(v_45863, NM(35), SITE(60884)), Value((-40.0)), Value(86.5), Value(15.0), ({ const Value t93964 = v_45863; ({ const Value t93965[] = {TX(6035), TX(5342)}; invoke(t93964, NM(239), SITE(60885), t93965, uint32_t(2)); }); }), ({ Obj* t93966 = object(2); copyInto(t93966, G.AIR2_131); t93966->put(NM(2458), Value(16.0)); Value{t93966}; })}; invoke(t93962, NM(2503), SITE(60886), t93963, uint32_t(6)); }); });
(void)({ const Value t93967 = p_45860; ({ const Value t93968[] = {get(v_45863, NM(897), SITE(60887)), Value(1.0), Value(86.5), Value(15.0), TX(6035), ({ Obj* t93969 = object(2); copyInto(t93969, G.AIR2_131); t93969->put(NM(2458), Value(46.0)); Value{t93969}; })}; invoke(t93967, NM(2503), SITE(60888), t93968, uint32_t(6)); }); });
(void)({ const Value t93970 = p_45860; ({ const Value t93971[] = {get(v_45863, NM(2512), SITE(60889)), Value(38.0), Value(87.5), Value(7.6), TX(6036), made(SHAPE(1111), {Value(23.0)})}; invoke(t93970, NM(37), SITE(60890), t93971, uint32_t(6)); }); });
(void)({ const Value t93972 = p_45860; ({ const Value t93973[] = {Value(0.0), Value((-11.0)), ({ const Value t93974 = p_45860; ({ const Value t93975[] = {S37_45861, get(v_45863, NM(0), SITE(60891))}; invoke(t93974, NM(1383), SITE(60892), t93975, uint32_t(2)); }); }), TX(5246), Value(72.0), Value(7.0), TX(6037), Value(24.0)}; invoke(t93972, NM(549), SITE(60893), t93973, uint32_t(8)); }); });
(void)({ const Value t93976 = p_45860; ({ const Value t93977[] = {Value(0.0), Value((-11.0)), Value(6.5), TX(6038)}; invoke(t93976, NM(231), SITE(60894), t93977, uint32_t(4)); }); });
(void)({ const Value t93978 = p_45860; ({ const Value t93979[] = {Value(0.0), Value((-11.0)), Value(3.0), TX(6039)}; invoke(t93978, NM(231), SITE(60895), t93979, uint32_t(4)); }); });
return undefined;
}
// v 6916
Value w6764(const Call& c) { (void)c;     Value t_46652 = c[0]; 
return ({ const Value t96190 = get(t_46652, NM(1908), SITE(62627)); truthy(t96190) ? t96190 : Value(0.0); });
}
// function 7260
Value w6800(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46807 = c.fn->held_()[0];  const Value t96439 = listOf(c[0]); Value k_46819 = element(t96439, 0.0); Value f3_46820 = element(t96439, 1.0); Value hot3_46821 = element(t96439, 2.0); Value m3_46822 = element(t96439, 3.0); 
double x_46823 = (num(m3_46822) * 13.6);
(void)({ const Value t96440 = p_46807; ({ const Value t96441[] = {k_46819, Value(x_46823), Value(6.6), Value(1.5), (truthy(hot3_46821) ? TX(6337) : TX(1665))}; invoke(t96440, NM(1500), SITE(62841), t96441, uint32_t(5)); }); });
(void)({ const Value t96442 = p_46807; ({ const Value t96443[] = {Value((x_46823 - 0.5)), Value((-4.4)), Value(1.0), Value(9.0), TX(2622)}; invoke(t96442, NM(214), SITE(62842), t96443, uint32_t(5)); }); });
(void)({ const Value t96444 = p_46807; ({ const Value t96445[] = {Value((x_46823 - 0.5)), Value((4.6 - (9.0 * num(({ const Value t96446[] = {f3_46820}; call(G.clamp3_148, undefined, t96446, uint32_t(1)); }))))), Value(1.0), Value((9.0 * num(({ const Value t96447[] = {f3_46820}; call(G.clamp3_148, undefined, t96447, uint32_t(1)); })))), (truthy(hot3_46821) ? TX(6337) : TX(3751))}; invoke(t96444, NM(214), SITE(62843), t96445, uint32_t(5)); }); });
return undefined;
}
// function 8178
Value w6916(const Call& c) { (void)c;     Value q2_47312 = c[0]; 
return Value(!equal(q2_47312, TX(2)));
}
// function 8211
Value w6924(const Call& c) { (void)c;     Value q2_47338 = c[0]; 
return ({ const Value t97843 = global(NM(2594), SITE(64216)); ({ const Value t97844[] = {q2_47338}; invoke(t97843, NM(2595), SITE(64217), t97844, uint32_t(1)); }); });
}
// say 8334
Value w6941(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value words2_47378 = c[0]; 
(void)({ const Value t97938 = self; invoke(t97938, NM(852), SITE(64309), nullptr, uint32_t(0)); });
(void)({ const Value t97939 = words2_47378; set(self, NM(2634), t97939, SITE(64310)); t97939; });
(void)({ const double t97940 = 6.0; set(self, NM(12), Value(t97940), SITE(64311)); t97940; });
return undefined;
}
// mix3 8415
Value w6953(const Call& c) { (void)c;     Value a2_47419 = c[0]; Value b_47420 = c[1]; Value t_47421 = c[2]; 
return add(a2_47419, Value(((num(b_47420) - num(a2_47419)) * num(t_47421))));
}
// within 9134
Value w7012(const Call& c) { Globals& G = *now_; (void)c;     Value L3_47875 = c[0]; Value t98920 = c[1]; if (t98920.undef()) t98920 = null; Value w_47876 = t98920; Value t98921 = c[2]; if (t98921.undef()) t98921 = Value(0.0); Value s2_47877 = t98921; 
double k_47878 = (truthy(w_47876) ? f25(w_47876, s2_47877) : 0.0); Value q2_47879 = ({ const Value t98922 = L3_47875; ({ const Value t98923[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t98922, NM(267), SITE(65071), t98923, uint32_t(1)); }); });
return ({ const Value t98924 = G.LAMPS_288; ({ const Value t98925[] = {Value(function(w7013, "", 2, {q2_47879, Value(k_47878)}, 2))}; invoke(t98924, NM(16), SITE(65072), t98925, uint32_t(1)); }); });
}
// begins 9240
Value w7025(const Call& c) { (void)c;     Value t_47918 = c[0]; Value l_47919 = c[1]; Value e_47920 = c[2]; 
Value a2_47921 = add(get(t_47918, NM(77), SITE(65137)), e_47920);
for (Walk t98969(l_47919); t98969.next();) { Value q2_47922 = t98969.now();
if ((((!equal(q2_47922, t_47918) && equal(get(q2_47922, NM(56), SITE(65138)), TX(52))) && !truthy(get(q2_47922, NM(94), SITE(65139)))) && ({ Value t98970 = get(q2_47922, NM(77), SITE(65140)); less(t98970, get(t_47918, NM(77), SITE(65141)), 0); }))) {
(void)(a2_47921 = Value(({ Value t98971 = a2_47921; Jmax(num(t98971), (num(get(q2_47922, NM(75), SITE(65142))) - num(e_47920))); })));
}
}
return a2_47921;
}
// cell 11207
Value w7117(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_48231 = c[0]; 
Value b_48232 = ({ const Value t99405 = get(self, NM(1608), SITE(65437)); ({ const Value t99406[] = {i_48231}; invoke(t99405, NM(176), SITE(65438), t99406, uint32_t(1)); }); });
if (({ Value t99407 = b_48232; !equal(t99407, ({ 0.0; undefined; })); })) {
return b_48232;
}
Value w_48233 = get(self, NM(4), SITE(65439)); Value sd_48234 = get(w_48233, NM(106), SITE(65440)); Value RG_48236 = get(get(w_48233, NM(78), SITE(65441)), NM(392), SITE(65442));
(void)(b_48232 = null);
{ double t_48238 = 0.0;
for (; ((t_48238 < 7.0) && !truthy(b_48232)); (t_48238 = (t_48238 + 1.0))) {
{
double s2_48239 = ({ Value t99411 = ({ Value t99410 = add(i_48231, Value(0.2)); add(t99410, Value((0.6 * num(({ const Value t99409[] = {sd_48234, Value((2620.0 + t_48238)), i_48231}; call(G.hash_224, undefined, t99409, uint32_t(3)); }))))); }); (num(t99411) * G.CELL3_441); }); const Value t99414 = listOf(({ const Value t99412 = w_48233; ({ const Value t99413[] = {Value(s2_48239)}; invoke(t99412, NM(400), SITE(65443), t99413, uint32_t(1)); }); })); Value ka_48240 = element(t99414, 0.0); Value kb_48241 = element(t99414, 1.0); Value u_48242 = element(t99414, 2.0); Value name_48243 = (less(u_48242, Value(0.5), 1) ? kb_48241 : ka_48240); Value T4_48244 = element(get(self, NM(957), SITE(65444)), name_48243);
if ((!truthy(T4_48244) || ({ Value t99415 = f7118(0.0, sd_48234, i_48231); less(t99415, element(T4_48244, 0.0), 1); }))) {
continue;
}
(void)(b_48232 = ({ const Value t99416 = self; ({ const Value t99417[] = {Value(s2_48239), element(T4_48244, (1.0 + ({ double t99420 = ({ double t99419 = std::floor(({ Value t99418 = f7118(1.0, sd_48234, i_48231); (num(t99418) * (num(lengthOf(T4_48244, SITE(65445))) - 1.0)); })); (t99419 + double(i32(t_48238) >> (u32(1.0) & 31))); }); Jmod(t99420, (num(lengthOf(T4_48244, SITE(65446))) - 1.0)); }))), name_48243, i_48231, Value(t_48238)}; invoke(t99416, NM(1027), SITE(65447), t99417, uint32_t(5)); }); }));
}
} }
if (less(get(get(self, NM(1608), SITE(65448)), NM(177), SITE(65449)), Value(400.0), 1)) {
(void)({ const Value t99421 = get(self, NM(1608), SITE(65450)); invoke(t99421, NM(178), SITE(65451), nullptr, uint32_t(0)); });
}
(void)({ const Value t99422 = get(self, NM(1608), SITE(65452)); ({ const Value t99423[] = {i_48231, b_48232}; invoke(t99422, NM(179), SITE(65453), t99423, uint32_t(2)); }); });
return b_48232;
}
// function 11954
Value w7178(const Call& c) { (void)c;     Value q2_48650 = c[0]; 
return Value((truthy(get(q2_48650, NM(1664), SITE(66248))) ? 1.0 : 0.0));
}
// wet 12793
Value w7253(const Call& c) { (void)c;     Value K_49010 = c[0]; 
return ({ const Value t101296 = get(({ Value t101294 = get(K_49010, NM(372), SITE(66707)); element(t101294, get(K_49010, NM(373), SITE(66708))); }), NM(421), SITE(66709)); truthy(t101296) ? t101296 : get(({ Value t101295 = get(K_49010, NM(372), SITE(66710)); element(t101295, get(K_49010, NM(375), SITE(66711))); }), NM(421), SITE(66712)); });
}
// foot8 13771
double f7332(Value a2_49549, Value i_49523, Value K_49522, double w_49533) { Globals& G = *now_; 
return (({ double t102756 = f7331(a2_49549, K_49522, i_49523, w_49533); (t102756 + (1.5 * num(({ const Value t102755[] = {get(i_49523, NM(106), SITE(67699)), Value(7.0), Value((num(a2_49549) * 6.0))}; call(G.noise_225, undefined, t102755, uint32_t(3)); })))); }) - 1.0);
}
Value w7332(const Call& c) { (void)c; const Value i_49523 = c.fn->held_()[0]; const Value K_49522 = c.fn->held_()[1]; const double w_49533 = num(c.fn->held_()[2]); return Value(f7332(c[0], i_49523, K_49522, w_49533)); }
// rim4 13771
Value f7333(Value q2_49550, double d_49551, double n3_49537, Value c2_49525, Value X_49529, double w_49533, Value m3_49528, Value y_49530) { 
{ double e_49552 = 0.0;
for (; (e_49552 <= n3_49537); (e_49552 = (e_49552 + 1.0))) {
{
double u_49553 = (((((d_49551 > 0.0) ? e_49552 : (n3_49537 - e_49552)) / n3_49537) * 2.0) - 1.0);
(void)({ const Value t102758 = c2_49525; ({ const Value t102759[] = {add(X_49529, Value(((u_49553 * w_49533) * num(m3_49528)))), Value((num(y_49530) - (num(({ const Value t102760[] = {Value(u_49553)}; call(q2_49550, undefined, t102760, uint32_t(1)); })) * num(m3_49528))))}; invoke(t102758, NM(165), SITE(67700), t102759, uint32_t(2)); }); });
}
} }
return undefined;
}
// stags 14115
Value w7351(const Call& c) { (void)c;     Value K_49656 = c[0]; Value q2_49657 = c[1]; 
(void)({ const Value t102952 = K_49656; ({ const Value t102953[] = {q2_49657, TX(1821), made(SHAPE(1249), {Value(5.0), Value(13.0)})}; invoke(t102952, NM(1444), SITE(67833), t102953, uint32_t(3)); }); });
return undefined;
}
// brickchurch 16022
Value w7453(const Call& c) { Globals& G = *now_; (void)c;     Value K_50561 = c[0]; Value i_50562 = c[1]; Value T4_50563 = c[2]; 
Value P14_50564 = f126(K_50561, T4_50563, made(SHAPE(1266), {Value(1.0), Value((less(({ const Value t105926 = T4_50563; ({ const Value t105927[] = {Value(1.0)}; invoke(t105926, NM(126), SITE(69866), t105927, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value b_50565 = ({ Value t105930 = listed({listed({Value(152.0), Value(74.0), Value(56.0)}), listed({Value(160.0), Value(88.0), Value(66.0)})}); element(t105930, double(i32((num(({ const Value t105928 = T4_50563; ({ const Value t105929[] = {Value(2.0)}; invoke(t105928, NM(126), SITE(69867), t105929, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); double h4_50566 = (34.0 + (14.0 * num(({ const Value t105931 = T4_50563; ({ const Value t105932[] = {Value(3.0)}; invoke(t105931, NM(126), SITE(69868), t105932, uint32_t(1)); }); }))));
(void)({ const Value t105933 = P14_50564; ({ const Value t105934[] = {Value(9.0), Value((-0.3)), Value(40.0), Value(15.0), Value(13.0), b_50565, G.TILE_396, Value(0.0)}; invoke(t105933, NM(151), SITE(69869), t105934, uint32_t(8)); }); });
{ double e_50567 = 0.0;
for (; (e_50567 < 7.0); (e_50567 = (e_50567 + 1.0))) {
(void)({ const Value t105936 = P14_50564; ({ const Value t105937[] = {Value((10.0 + (e_50567 * 6.2))), Value(0.0), Value(1.4), Value(14.0), listed({Value(140.0), Value(68.0), Value(52.0)}), Value(less(get(T4_50563, NM(235), SITE(69870)), Value(1.0), 1))}; invoke(t105936, NM(82), SITE(69871), t105937, uint32_t(6)); }); });
} }
(void)({ const Value t105938 = P14_50564; ({ const Value t105939[] = {Value(12.4), Value(3.4), Value(6.0), Value(1.0), Value(6.2), Value(0.0), Value(2.2), Value(9.0), get(i_50562, NM(106), SITE(69872)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t105938, NM(254), SITE(69873), t105939, uint32_t(10)); }); });
(void)({ const Value t105940 = P14_50564; ({ const Value t105941[] = {Value((-3.0)), Value((-0.3)), Value(13.0), Value(h4_50566), b_50565}; invoke(t105940, NM(82), SITE(69874), t105941, uint32_t(5)); }); });
for (Walk t105942(listed({listed({Value(0.35), Value(2.0), Value(5.0), Value(2.4), Value(6.0)}), listed({Value(0.66), Value(3.0), Value(3.6), Value(1.8), Value(6.0)})})); t105942.next();) { const Value t105943 = listOf(t105942.now()); Value u_50568 = element(t105943, 0.0); Value n3_50569 = element(t105943, 1.0); Value d_50570 = element(t105943, 2.0); Value w_50571 = element(t105943, 3.0); Value hh_50572 = element(t105943, 4.0);
(void)({ const Value t105944 = P14_50564; ({ const Value t105945[] = {Value((-0.6)), Value((h4_50566 * num(u_50568))), n3_50569, Value(1.0), d_50570, Value(0.0), w_50571, hh_50572, add(get(i_50562, NM(106), SITE(69875)), Value(3.0)), made(SHAPE(1272), {listed({Value(96.0), Value(60.0), Value(50.0)})})}; invoke(t105944, NM(254), SITE(69876), t105945, uint32_t(10)); }); });
}
if (less(({ const Value t105946 = T4_50563; ({ const Value t105947[] = {Value(4.0)}; invoke(t105946, NM(126), SITE(69877), t105947, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t105948 = P14_50564; ({ const Value t105949[] = {listed({listed({Value((-3.6)), Value(h4_50566)}), listed({Value(3.5), Value((h4_50566 + 34.0))}), listed({Value(10.6), Value(h4_50566)})}), listed({Value(100.0), Value(142.0), Value(122.0)})}; invoke(t105948, NM(245), SITE(69878), t105949, uint32_t(2)); }); });
} else {
{
(void)({ const Value t105950 = P14_50564; ({ const Value t105951[] = {listed({listed({Value((-3.0)), Value(h4_50566)}), listed({Value((-3.0)), Value((h4_50566 + 3.0))}), listed({Value((-0.6)), Value((h4_50566 + 3.0))}), listed({Value((-0.6)), Value((h4_50566 + 6.0))}), listed({Value(1.6), Value((h4_50566 + 6.0))}), listed({Value(1.6), Value((h4_50566 + 9.0))}), listed({Value(5.4), Value((h4_50566 + 9.0))}), listed({Value(5.4), Value((h4_50566 + 6.0))}), listed({Value(7.6), Value((h4_50566 + 6.0))}), listed({Value(7.6), Value((h4_50566 + 3.0))}), listed({Value(10.0), Value((h4_50566 + 3.0))}), listed({Value(10.0), Value(h4_50566)})}), b_50565}; invoke(t105950, NM(245), SITE(69879), t105951, uint32_t(2)); }); });
(void)({ const Value t105952 = P14_50564; ({ const Value t105953[] = {Value(0.4), Value((h4_50566 + 1.4)), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.2), Value(4.0), Value(1.0), made(SHAPE(1272), {listed({Value(222.0), Value(214.0), Value(198.0)})})}; invoke(t105952, NM(254), SITE(69880), t105953, uint32_t(10)); }); });
}
}
(void)({ const Value t105954 = P14_50564; ({ const Value t105955[] = {Value(3.5), Value((h4_50566 * 0.9)), Value(1.9), listed({Value(226.0), Value(218.0), Value(196.0)}), Value(false)}; invoke(t105954, NM(231), SITE(69881), t105955, uint32_t(5)); }); });
(void)({ const Value t105956 = P14_50564; ({ const Value t105957[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_50566)}), listed({Value(10.0), Value(h4_50566)}), listed({Value(10.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t105956, NM(252), SITE(69882), t105957, uint32_t(3)); }); });
(void)({ const Value t105958 = P14_50564; ({ const Value t105959[] = {Value((-12.0)), Value(0.0), Value(15.0), TX(82), Value(3.0)}; invoke(t105958, NM(261), SITE(69883), t105959, uint32_t(5)); }); });
(void)({ const Value t105960 = P14_50564; ({ const Value t105961[] = {Value(56.0), Value(0.0), Value(14.0), TX(82), Value(1.0)}; invoke(t105960, NM(261), SITE(69884), t105961, uint32_t(5)); }); });
return undefined;
}
// farmshop 18145
Value w7627(const Call& c) { Globals& G = *now_; (void)c;     Value K_51521 = c[0]; Value q2_51522 = c[1]; Value T4_51523 = c[2]; 
Value P14_51524 = f126(K_51521, T4_51523, undefined);
(void)({ const Value t108255 = P14_51524; ({ const Value t108256[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.8), Value(1.8), listed({Value(146.0), Value(84.0), Value(64.0)}), G.TILE_396, Value(0.5)}; invoke(t108255, NM(253), SITE(71296), t108256, uint32_t(8)); }); });
(void)({ const Value t108257 = P14_51524; ({ const Value t108258[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(2.2), listed({Value(70.0), Value(96.0), Value(78.0)})}; invoke(t108257, NM(82), SITE(71297), t108258, uint32_t(5)); }); });
(void)({ const Value t108259 = P14_51524; ({ const Value t108260[] = {Value((-2.5)), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), get(q2_51522, NM(110), SITE(71298))}; invoke(t108259, NM(254), SITE(71299), t108260, uint32_t(9)); }); });
(void)({ const Value t108261 = P14_51524; ({ const Value t108262[] = {Value(1.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), add(get(q2_51522, NM(110), SITE(71300)), Value(1.0))}; invoke(t108261, NM(254), SITE(71301), t108262, uint32_t(9)); }); });
(void)({ const Value t108263 = P14_51524; ({ const Value t108264[] = {Value((-2.0)), Value(3.0), Value(4.0), Value(0.7), listed({Value(64.0), Value(92.0), Value(72.0)})}; invoke(t108263, NM(82), SITE(71302), t108264, uint32_t(5)); }); });
(void)({ const Value t108265 = P14_51524; ({ const Value t108266[] = {TX(6606), Value(0.0), Value(3.17), Value(0.56)}; invoke(t108265, NM(37), SITE(71303), t108266, uint32_t(4)); }); });
bool fall3_51525 = (less(({ const Value t108267[] = {K_51521}; call(G.doyOf_400, undefined, t108267, uint32_t(1)); }), Value(244.0), 1) && less(({ const Value t108268[] = {K_51521}; call(G.doyOf_400, undefined, t108268, uint32_t(1)); }), Value(325.0), 0));
{ double e_51526 = 0.0;
for (; (e_51526 < 5.0); (e_51526 = (e_51526 + 1.0))) {
if (fall3_51525) {
(void)({ const Value t108270 = P14_51524; ({ const Value t108271[] = {Value((3.7 + (e_51526 * 0.75))), Value(0.32), Value(0.4), Value(0.32), ({ Value t108272 = listed({listed({Value(220.0), Value(128.0), Value(40.0)}), listed({Value(226.0), Value(160.0), Value(60.0)})}); element(t108272, double(i32(e_51526) & i32(1.0))); })}; invoke(t108270, NM(248), SITE(71304), t108271, uint32_t(5)); }); });
} else {
if ((e_51526 < 3.0)) {
{
(void)({ const Value t108273 = P14_51524; ({ const Value t108274[] = {Value((3.4 + (e_51526 * 1.15))), Value(0.0), Value(1.0), Value(0.55), listed({Value(170.0), Value(138.0), Value(94.0)})}; invoke(t108273, NM(82), SITE(71305), t108274, uint32_t(5)); }); });
(void)({ const Value t108275[] = {({ Obj* t108276 = object(2); copyInto(t108276, P14_51524); t108276->put(NM(231), Value(function(w7628, "disc", 5, {P14_51524}, 2))); Value{t108276}; }), Value((3.52 + (e_51526 * 1.15))), Value(0.78), Value(6.0), ({ Value t108277 = listed({listed({listed({Value(196.0), Value(178.0), Value(130.0)}), listed({Value(168.0), Value(140.0), Value(96.0)})}), listed({listed({Value(96.0), Value(134.0), Value(70.0)}), listed({Value(126.0), Value(156.0), Value(84.0)})}), listed({listed({Value(196.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})})}); element(t108277, e_51526); }), Value(0.11)}; call(G.heap_649, undefined, t108275, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t108278 = P14_51524; ({ const Value t108279[] = {listed({listed({Value((-4.1)), Value(0.0)}), listed({Value((-4.1)), Value(0.75)}), listed({Value((-3.95)), Value(0.95)}), listed({Value((-3.95)), Value(1.12)}), listed({Value((-3.65)), Value(1.12)}), listed({Value((-3.65)), Value(0.95)}), listed({Value((-3.5)), Value(0.75)}), listed({Value((-3.5)), Value(0.0)})}), listed({Value(178.0), Value(182.0), Value(180.0)})}; invoke(t108278, NM(245), SITE(71306), t108279, uint32_t(2)); }); });
(void)({ const Value t108280 = P14_51524; ({ const Value t108281[] = {listed({listed({listed({Value((-4.0)), Value(1.12)}), listed({Value((-3.6)), Value(1.12)})}), listed({listed({Value((-4.1)), Value(0.72)}), listed({Value((-3.5)), Value(0.72)})})}), get(P14_51524, NM(239), SITE(71307)), Value(0.9)}; invoke(t108280, NM(246), SITE(71308), t108281, uint32_t(3)); }); });
if (truthy(({ const Value t108282[] = {K_51521}; call(G.out_640, undefined, t108282, uint32_t(1)); }))) {
{
(void)({ const Value t108283[] = {K_51521, q2_51522, Value(2.2), made(SHAPE(187), {Value((-1.0)), TX(623)})}; call(G.one2_642, undefined, t108283, uint32_t(4)); });
if (less(({ const Value t108284 = T4_51523; ({ const Value t108285[] = {Value(3.0)}; invoke(t108284, NM(126), SITE(71309), t108285, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t108286[] = {K_51521, q2_51522, Value((-4.8)), made(SHAPE(183), {Value(1.0)}), Value(2.0)}; call(G.one2_642, undefined, t108286, uint32_t(5)); });
}
}
}
return undefined;
}
// bags 20270
Value w7727(const Call& c) { (void)c;     Value c2_51941 = c[0]; Value a2_51942 = c[1]; Value b_51943 = c[2]; Value y_51944 = c[3]; 
(void)({ const Value t109296 = c2_51941; ({ const Value t109297[] = {add(a2_51942, Value(0.1)), add(y_51944, Value(0.06)), Value(0.5), Value(0.3)}; invoke(t109296, NM(214), SITE(71909), t109297, uint32_t(4)); }); });
(void)({ const Value t109298 = c2_51941; ({ const Value t109299[] = {add(a2_51942, Value(0.65)), add(y_51944, Value(0.06)), Value(0.6), Value(0.42)}; invoke(t109298, NM(214), SITE(71910), t109299, uint32_t(4)); }); });
(void)({ const Value t109300 = c2_51941; ({ const Value t109301[] = {Value((num(b_51943) - 0.5)), add(y_51944, Value(0.06)), Value(0.4), Value(0.24)}; invoke(t109300, NM(214), SITE(71911), t109301, uint32_t(4)); }); });
return Value(true);
}
// function 21001
Value w7761(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const bool truck3_52052 = truthy(c.fn->held_()[0]); const Value A3_52038 = c.fn->held_()[1];  Value q2_52055 = c[0]; 
return ({ const Value t109634 = self; ({ const Value t109635[] = {q2_52055, (truthy(({ const bool t109639 = truck3_52052; !t109639 ? Value(t109639) : get(A3_52038, NM(490), SITE(72271)); })) ? Value((less(({ const Value t109636 = self; invoke(t109636, NM(1267), SITE(72268), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.LONG_749 : G.DOUBLE_750)) : ({ const Value t109637[] = {get(A3_52038, NM(2683), SITE(72269)), ({ const Value t109638 = self; invoke(t109638, NM(1267), SITE(72270), nullptr, uint32_t(0)); })}; call(G.pickWay_752, undefined, t109637, uint32_t(2)); })), TX(6650)}; invoke(t109634, NM(2679), SITE(72272), t109635, uint32_t(3)); }); });
}
// step 21675
Value w7826(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52320 = c[0]; Value s2_52321 = c[1]; Value v_52322 = c[2]; Value q2_52323 = c[3]; Value N8_52324 = c[4]; Value st4_52325 = c[5]; Value here3_52326 = c[6]; 
Value T4_52327 = get(self, NM(828), SITE(73047)); Value l_52328 = get(T4_52327, NM(183), SITE(73048)); Value time_52329 = get(T4_52327, NM(123), SITE(73049));
(void)({ const Value t110372 = s2_52321; set(T4_52327, NM(77), t110372, SITE(73050)); t110372; });
(void)({ const Value t110373 = v_52322; set(T4_52327, NM(167), t110373, SITE(73051)); t110373; });
(void)({ const double t110374 = 1.0; set(T4_52327, NM(114), Value(t110374), SITE(73052)); t110374; });
(void)({ const Value t110375 = q2_52323; set(T4_52327, NM(551), t110375, SITE(73053)); t110375; });
(void)({ const Value t110376 = get(T4_52327, NM(922), SITE(73054)); set(T4_52327, NM(53), t110376, SITE(73055)); t110376; });
Value was_52330 = get(self, NM(2723), SITE(73056));
(void)({ const Value t110377 = null; set(self, NM(2723), t110377, SITE(73057)); t110377; });
for (Walk t110378(l_52328); t110378.next();) { Value o_52333 = t110378.now();
if (less(get(o_52333, NM(2724), SITE(73058)), Value(0.0), 1)) {
(void)({ const Value t110379 = o_52333; const Value t110381 = get(t110379, NM(2724), SITE(73059)); const double t110382 = (num(t110381) - num(dt_52320)); set(t110379, NM(2724), Value(t110382), SITE(73060)); t110382; });
} else {
if (({ Value t110383 = get(o_52333, NM(1988), SITE(73061)); !equal(t110383, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t110384 = ({ 0.0; undefined; }); set(o_52333, NM(1988), t110384, SITE(73062)); t110384; });
(void)({ const bool t110385 = false; set(o_52333, NM(1020), Value(t110385), SITE(73063)); t110385; });
}
}
}
}
bool open11_52331 = ((((((equal(N8_52324, Value(1.0)) && !truthy(get(here3_52326, NM(99), SITE(73064)))) && !truthy(get(here3_52326, NM(453), SITE(73065)))) && !truthy(get(st4_52325, NM(852), SITE(73066)))) && less(v_52322, Value(13.0), 1)) && !truthy(get(get(T4_52327, NM(1192), SITE(73067)), NM(2710), SITE(73068)))) && !truthy(lengthOf(get(T4_52327, NM(2725), SITE(73069)), SITE(73070))));
if (equal(get(self, NM(494), SITE(73071)), null)) {
{
(void)({ const double t110390 = ({ Value t110389 = ({ const Value t110386 = self; ({ const Value t110387[] = {st4_52325}; invoke(t110386, NM(304), SITE(73072), t110387, uint32_t(1)); }); }); (num(t110389) * (0.3 + (0.7 * num(({ const Value t110388 = self; invoke(t110388, NM(1267), SITE(73073), nullptr, uint32_t(0)); }))))); }); set(self, NM(494), Value(t110390), SITE(73074)); t110390; });
(void)({ const Value t110393 = ({ const Value t110391 = self; ({ const Value t110392[] = {st4_52325, Value(2.2)}; invoke(t110391, NM(304), SITE(73075), t110392, uint32_t(2)); }); }); set(self, NM(1428), t110393, SITE(73076)); t110393; });
}
}
if ((open11_52331 && less(get(T4_52327, NM(921), SITE(73077)), Value(0.02), 1))) {
{
(void)({ const Value t110394 = self; const Value t110396 = get(t110394, NM(494), SITE(73078)); const double t110397 = (num(t110396) - num(dt_52320)); set(t110394, NM(494), Value(t110397), SITE(73079)); t110397; });
(void)({ const Value t110398 = self; const Value t110400 = get(t110398, NM(1428), SITE(73080)); const double t110401 = (num(t110400) - num(dt_52320)); set(t110398, NM(1428), Value(t110401), SITE(73081)); t110401; });
}
}
if (((equal(N8_52324, Value(1.0)) && !truthy(get(st4_52325, NM(852), SITE(73082)))) && !truthy(get(get(T4_52327, NM(549), SITE(73083)), NM(101), SITE(73084))))) {
(void)({ const Value t110402 = self; ({ const Value t110403[] = {dt_52320, s2_52321, v_52322, st4_52325, Value(open11_52331), time_52329}; invoke(t110402, NM(398), SITE(73085), t110403, uint32_t(6)); }); });
} else {
(void)({ const Value t110404 = null; set(self, NM(1144), t110404, SITE(73086)); t110404; });
}
if (((((equal(N8_52324, Value(1.0)) && !truthy(get(st4_52325, NM(852), SITE(73087)))) && !truthy(get(get(T4_52327, NM(549), SITE(73088)), NM(101), SITE(73089)))) && less(v_52322, Value(3.0), 2)) && less(get(T4_52327, NM(922), SITE(73090)), Value(0.3), 1))) {
{
for (Walk t110405(l_52328); t110405.next();) { Value o_52334 = t110405.now();
if ((less(get(o_52334, NM(114), SITE(73091)), Value(0.0), 0) && !truthy(get(o_52334, NM(523), SITE(73092))))) {
{
double d_52335 = (num(get(o_52334, NM(77), SITE(73093))) - num(s2_52321));
if (((d_52335 > (((-num(({ Value t110406 = get(o_52334, NM(58), SITE(73094)); add(t110406, get(T4_52327, NM(58), SITE(73095))); }))) / 2.0) - 1.0)) && (d_52335 < (40.0 + (num(get(o_52334, NM(167), SITE(73096))) * 3.2))))) {
{
(void)({ const Value t110407 = self; ({ const Value t110408[] = {o_52334, Value((-0.72)), Value(0.5), Value(true)}; invoke(t110407, NM(1988), SITE(73097), t110408, uint32_t(4)); }); });
if ((less(get(o_52334, NM(167), SITE(73098)), Value(6.0), 1) && (d_52335 > 0.0))) {
(void)({ const double t110410 = Jmax(num(({ const Value t110409 = get(o_52334, NM(1914), SITE(73099)); truthy(t110409) ? t110409 : Value(0.0); })), 0.2); set(o_52334, NM(1914), Value(t110410), SITE(73100)); t110410; });
}
}
}
}
}
}
}
}
for (Walk t110411(l_52328); t110411.next();) { Value o_52336 = t110411.now();
if (((((!truthy(get(o_52336, NM(523), SITE(73101))) && (({ Value t110412 = get(o_52336, NM(2726), SITE(73102)); equal(t110412, ({ 0.0; undefined; })); }) || (less(get(o_52336, NM(2727), SITE(73103)), time_52329, 1) && less(({ const Value t110413 = self; ({ const Value t110414[] = {o_52336}; invoke(t110413, NM(519), SITE(73104), t110414, uint32_t(1)); }); }), Value(1.15), 0)))) && (less(get(o_52336, NM(167), SITE(73105)), Value(4.0), 1) || !truthy(get(get(get(T4_52327, NM(4), SITE(73106)), NM(78), SITE(73107)), NM(2728), SITE(73108))))) && less((less(get(o_52336, NM(114), SITE(73113)), Value(0.0), 1) ? get(get(o_52336, NM(551), SITE(73109)), NM(115), SITE(73110)) : get(get(o_52336, NM(551), SITE(73111)), NM(235), SITE(73112))), Value(1.5), 0)) && less(({ const Value t110415 = self; ({ const Value t110416[] = {o_52336}; invoke(t110415, NM(519), SITE(73114), t110416, uint32_t(1)); }); }), Value(0.22), 1))) {
(void)({ const Value t110417 = self; ({ const Value t110418[] = {o_52336, dt_52320, st4_52325, s2_52321, v_52322}; invoke(t110417, NM(2729), SITE(73115), t110418, uint32_t(5)); }); });
}
}
if (((((equal(N8_52324, Value(1.0)) && !truthy(get(st4_52325, NM(852), SITE(73116)))) && !truthy(get(get(T4_52327, NM(549), SITE(73117)), NM(101), SITE(73118)))) && less(v_52322, Value(3.0), 1)) && (less(get(T4_52327, NM(922), SITE(73119)), Value(0.15), 1) || less(get(T4_52327, NM(1460), SITE(73120)), Value(0.3), 1)))) {
(void)({ const Value t110419 = self; ({ const Value t110420[] = {T4_52327, dt_52320, st4_52325, s2_52321, v_52322}; invoke(t110419, NM(2729), SITE(73121), t110420, uint32_t(5)); }); });
}
if (truthy(({ const Value t110422 = ({ const Value t110421 = was_52330; !truthy(t110421) ? t110421 : Value(!truthy(get(self, NM(2723), SITE(73122)))); }); !truthy(t110422) ? t110422 : Value(less(get(was_52330, NM(53), SITE(73123)), Value(0.0), 0)); }))) {
(void)({ const Value t110425 = ((({ const double t110424 = (num(({ const Value t110423 = get(was_52330, NM(12), SITE(73124)); !t110423.none() ? t110423 : Value(0.5); })) - num(dt_52320)); set(was_52330, NM(12), Value(t110424), SITE(73125)); t110424; }) > 0.0) ? was_52330 : null); set(self, NM(2723), t110425, SITE(73126)); t110425; });
}
if (truthy(({ const Value t110430 = get(self, NM(1698), SITE(73127)); !truthy(t110430) ? t110430 : Value((({ const Value t110426 = get(self, NM(1698), SITE(73128)); const Value t110428 = get(t110426, NM(122), SITE(73129)); const double t110429 = (num(t110428) - num(dt_52320)); set(t110426, NM(122), Value(t110429), SITE(73130)); t110429; }) < 0.0)); }))) {
(void)({ const Value t110431 = null; set(self, NM(1698), t110431, SITE(73131)); t110431; });
}
for (Walk t110432(get(self, NM(2337), SITE(73132))); t110432.next();) { const Value t110433 = listOf(t110432.now()); Value o_52337 = element(t110433, 0.0); Value e_52338 = element(t110433, 1.0);
if ((!truthy(({ const Value t110434 = l_52328; ({ const Value t110435[] = {o_52337}; invoke(t110434, NM(277), SITE(73133), t110435, uint32_t(1)); }); })) || ((num(time_52329) - num(get(e_52338, NM(122), SITE(73134)))) > 30.0))) {
(void)({ const Value t110436 = get(self, NM(2337), SITE(73135)); ({ const Value t110437[] = {o_52337}; invoke(t110436, NM(496), SITE(73136), t110437, uint32_t(1)); }); });
}
}
for (Walk t110438(l_52328); t110438.next();) { Value o_52339 = t110438.now();
if (!truthy(get(o_52339, NM(523), SITE(73137)))) {
{
Value z2_52340 = ({ const Value t110439 = get(T4_52327, NM(4), SITE(73138)); ({ const Value t110440[] = {get(o_52339, NM(77), SITE(73139)), get(o_52339, NM(53), SITE(73140)), get(o_52339, NM(114), SITE(73141))}; invoke(t110439, NM(108), SITE(73142), t110440, uint32_t(3)); }); });
(void)({ const Value t110447 = ({ const Value t110441[] = {Value((less(get(o_52339, NM(114), SITE(73147)), Value(0.0), 1) ? ((num(({ const Value t110442 = T4_52327; ({ const Value t110443[] = {get(o_52339, NM(551), SITE(73143))}; invoke(t110442, NM(2730), SITE(73144), t110443, uint32_t(1)); }); })) - num(z2_52340)) + 0.85) : ({ Value t110446 = add(z2_52340, Value(0.85)); (num(t110446) - num(({ const Value t110444 = T4_52327; ({ const Value t110445[] = {get(o_52339, NM(551), SITE(73145))}; invoke(t110444, NM(2731), SITE(73146), t110445, uint32_t(1)); }); }))); }))), Value(0.0), Value(1.8)}; call(G.clamp4_220, undefined, t110441, uint32_t(3)); }); set(o_52339, NM(1289), t110447, SITE(73148)); t110447; });
}
}
}
Value z_52332 = add(Value(30.0), ({ const Value t110448[] = {q2_52323, get(T4_52327, NM(922), SITE(73149))}; call(G.oursAt_236, undefined, t110448, uint32_t(2)); }));
(void)({ const Value t110456 = (truthy(get(st4_52325, NM(852), SITE(73153))) ? Value((num(({ const Value t110449 = get(st4_52325, NM(1286), SITE(73150)); truthy(t110449) ? t110449 : Value(0.0); })) * 0.9)) : (less(v_52322, Value(2.0), 0) ? Value(0.0) : ({ const Value t110450[] = {Value((({ double t110455 = (num(({ const Value t110451 = T4_52327; ({ const Value t110452[] = {q2_52323}; invoke(t110451, NM(2730), SITE(73151), t110452, uint32_t(1)); }); })) - num(z_52332)); Jmax(t110455, (num(z_52332) - num(({ const Value t110453 = T4_52327; ({ const Value t110454[] = {q2_52323}; invoke(t110453, NM(2731), SITE(73152), t110454, uint32_t(1)); }); })))); }) + 0.85)), Value(0.0), Value(1.8)}; call(G.clamp4_220, undefined, t110450, uint32_t(3)); }))); set(self, NM(1289), t110456, SITE(73154)); t110456; });
return undefined;
}
// brave 22328
Value w7879(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 + (0.75 * Jmin(1.0, Jmax(0.0, ((num(get(get(self, NM(828), SITE(73912)), NM(167), SITE(73913))) - 26.0) / 20.0))))));
}
// nerve 22870
Value w7939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52961 = c[0]; 
return ({ const Value t111891 = o_52961; Value t111890 = get(t111891, NM(2767), SITE(74596)); if (t111890.none()) { t111890 = Value((0.04 + (0.34 * num(({ const Value t111892 = get(self, NM(828), SITE(74598)); invoke(t111892, NM(1267), SITE(74599), nullptr, uint32_t(0)); }))))); set(t111891, NM(2767), t111890, SITE(74597)); } t111890; });
}
// step 23332
Value w7969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53189 = c[0]; Value dt_53190 = c[1]; Value lead_53191 = c[2]; Value who4_53192 = c[3]; Value want_53193 = c[4]; 
Value T4_53194 = get(self, NM(828), SITE(75405));
Value c2_53195 = get(o_53189, NM(15), SITE(75406));
if (truthy(c2_53195)) {
{
Value e_53196 = ({ const Value t112608 = self; ({ const Value t112609[] = {c2_53195, get(o_53189, NM(114), SITE(75407))}; invoke(t112608, NM(1269), SITE(75408), t112609, uint32_t(2)); }); });
if (truthy(({ const Value t112619 = ({ const Value t112617 = ({ const Value t112615 = ({ const bool t112614 = !truthy(({ const Value t112610 = get(T4_53194, NM(183), SITE(75409)); ({ const Value t112611[] = {c2_53195}; invoke(t112610, NM(277), SITE(75410), t112611, uint32_t(1)); }); })); t112614 ? Value(t112614) : ({ const Value t112612 = self; ({ const Value t112613[] = {o_53189, e_53196, Value((2.5 + (num(get(e_53196, NM(167), SITE(75411))) * 0.4)))}; invoke(t112612, NM(2753), SITE(75412), t112613, uint32_t(3)); }); }); }); truthy(t112615) ? t112615 : Value((less(get(get(o_53189, NM(551), SITE(75413)), NM(115), SITE(75414)), Value(1.5), 1) && less(get(o_53189, NM(114), SITE(75415)), Value(0.0), 1))); }); truthy(t112617) ? t112617 : Value(({ Value t112616 = get(o_53189, NM(2726), SITE(75416)); !equal(t112616, ({ 0.0; undefined; })); })); }); truthy(t112619) ? t112619 : Value(({ Value t112618 = get(T4_53194, NM(123), SITE(75417)); less(t112618, get(o_53189, NM(960), SITE(75418)), 1); })); }))) {
(void)(c2_53195 = null);
} else {
if (truthy(({ const Value t112620 = self; ({ const Value t112621[] = {o_53189, c2_53195}; invoke(t112620, NM(1965), SITE(75419), t112621, uint32_t(2)); }); }))) {
{
(void)(c2_53195 = null);
(void)({ const Value t112622 = add(get(T4_53194, NM(123), SITE(75420)), Value(1.0)); set(o_53189, NM(2786), t112622, SITE(75421)); t112622; });
({ const Value t112623 = get(self, NM(2273), SITE(75422)); const Value t112625 = get(t112623, NM(1925), SITE(75423)); const double t112626 = (num(t112625) + 1.0); set(t112623, NM(1925), Value(t112626), SITE(75424)); t112626; });
}
}
}
if (!truthy(c2_53195)) {
{
(void)({ const Value t112627 = ({ 0.0; undefined; }); set(o_53189, NM(15), t112627, SITE(75425)); t112627; });
return null;
}
}
return ({ const Value t112630 = ({ const Value t112628 = self; ({ const Value t112629[] = {o_53189, c2_53195}; invoke(t112628, NM(84), SITE(75426), t112629, uint32_t(2)); }); }); set(o_53189, NM(2311), t112630, SITE(75427)); t112630; });
}
}
if (truthy(({ const Value t112645 = ({ const Value t112643 = ({ const Value t112642 = ({ const Value t112640 = ({ const Value t112639 = ({ const Value t112637 = ({ const Value t112635 = ({ const bool t112634 = ((((!truthy(who4_53192) || equal(who4_53192, T4_53194)) || !truthy(({ const Value t112631[] = {who4_53192}; call(G.slow_817, undefined, t112631, uint32_t(1)); }))) || ({ Value t112632 = get(who4_53192, NM(114), SITE(75428)); !equal(t112632, get(o_53189, NM(114), SITE(75429))); })) || less(lead_53191, Value((9.0 + (num(get(o_53189, NM(167), SITE(75430))) * 2.0))), 1)); t112634 ? Value(t112634) : ({ const Value t112633[] = {o_53189}; call(G.slow_817, undefined, t112633, uint32_t(1)); }); }); truthy(t112635) ? t112635 : get(o_53189, NM(519), SITE(75431)); }); truthy(t112637) ? t112637 : Value(({ Value t112636 = get(o_53189, NM(1988), SITE(75432)); !equal(t112636, ({ 0.0; undefined; })); })); }); truthy(t112639) ? t112639 : Value(({ Value t112638 = get(o_53189, NM(2726), SITE(75433)); !equal(t112638, ({ 0.0; undefined; })); })); }); truthy(t112640) ? t112640 : get(o_53189, NM(926), SITE(75434)); }); truthy(t112642) ? t112642 : Value(({ Value t112641 = get(o_53189, NM(2464), SITE(75435)); !equal(t112641, ({ 0.0; undefined; })); })); }); truthy(t112643) ? t112643 : Value(less(get(o_53189, NM(2228), SITE(75436)), Value(0.0), 1)); }); truthy(t112645) ? t112645 : Value(({ Value t112644 = get(o_53189, NM(2786), SITE(75437)); less(t112644, get(T4_53194, NM(123), SITE(75438)), 1); })); }))) {
return null;
}
if (!truthy(({ const Value t112646 = self; ({ const Value t112647[] = {o_53189, who4_53192, lead_53191, Value(({ double t112654 = (truthy(get(o_53189, NM(590), SITE(75439))) ? 0.9 : 1.6); Jmin(t112654, (0.8 * ({ Value t112653 = ({ const Value t112648[] = {o_53189}; call(G.drive_766, undefined, t112648, uint32_t(1)); }); (num(t112653) - ({ double t112652 = ({ double t112651 = G.G3_816; (t112651 * num(get(({ const Value t112649 = get(T4_53194, NM(80), SITE(75440)); ({ const Value t112650[] = {get(o_53189, NM(77), SITE(75441))}; invoke(t112649, NM(53), SITE(75442), t112650, uint32_t(1)); }); }), NM(391), SITE(75443)))); }); (t112652 * num(get(o_53189, NM(114), SITE(75444)))); })); }))); })), want_53193}; invoke(t112646, NM(1595), SITE(75445), t112647, uint32_t(5)); }); }))) {
{
(void)({ const Value t112655 = add(get(T4_53194, NM(123), SITE(75446)), Value(0.3)); set(o_53189, NM(2786), t112655, SITE(75447)); t112655; });
return null;
}
}
(void)({ const Value t112656 = who4_53192; set(o_53189, NM(15), t112656, SITE(75448)); t112656; });
(void)({ const Value t112657 = add(get(T4_53194, NM(123), SITE(75449)), Value(25.0)); set(o_53189, NM(960), t112657, SITE(75450)); t112657; });
({ const Value t112658 = get(self, NM(2273), SITE(75451)); const Value t112660 = get(t112658, NM(2784), SITE(75452)); const double t112661 = (num(t112660) + 1.0); set(t112658, NM(2784), Value(t112661), SITE(75453)); t112661; });
return ({ const Value t112664 = ({ const Value t112662 = self; ({ const Value t112663[] = {o_53189, who4_53192}; invoke(t112662, NM(84), SITE(75454), t112663, uint32_t(2)); }); }); set(o_53189, NM(2311), t112664, SITE(75455)); t112664; });
}
// juggle 25002
Value w8135(const Call& c) { Globals& G = *now_; (void)c;     Value t_53818 = c[0]; 
return made(SHAPE(1363), {listed({Value(0.3), Value(((-0.22) + (0.08 * num(({ const Value t114691[] = {Value((num(t_53818) * 9.0))}; call(G.sin2_844, undefined, t114691, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.22) - (0.08 * num(({ const Value t114692[] = {Value((num(t_53818) * 9.0))}; call(G.sin2_844, undefined, t114692, uint32_t(1)); })))))}), Value((-0.3))});
}
// function 27967
Value w8195(const Call& c) { (void)c;   const Value x_54030 = c.fn->held_()[0]; const Value k_54029 = c.fn->held_()[1]; const Value y_54031 = c.fn->held_()[2];  Value p_54032 = c[0]; 
return listed({add(x_54030, Value(((num(element(p_54032, 0.0)) - num(x_54030)) * num(k_54029)))), (less(element(p_54032, 1.0), Value(0.01), 0) ? element(p_54032, 1.0) : add(y_54031, Value(((num(element(p_54032, 1.0)) - num(y_54031)) * num(k_54029)))))});
}
// signOff 29057
Value w8229(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54142 = c[0]; Value side7_54143 = c[1]; Value rail3_54144 = c[2]; 
return (truthy(rail3_54144) ? add(({ const Value t115224[] = {q2_54142, side7_54143}; call(G.railOff_981, undefined, t115224, uint32_t(2)); }), Value(0.5)) : add(({ const Value t115225[] = {q2_54142, side7_54143}; call(G.postOff_982, undefined, t115225, uint32_t(2)); }), Value(0.2)));
}
// on 29162
Value w8245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_54214 = c[0]; Value side7_54215 = c[1]; 
double m3_54216 = ({ double t115346 = G.CELL5_972; (t115346 / G.STEP3_973); }); double n3_54217 = std::floor((num(i_54214) / m3_54216));
return ({ Value t115349 = ({ const Value t115347 = self; ({ const Value t115348[] = {Value(n3_54217), side7_54215}; invoke(t115347, NM(1599), SITE(77986), t115348, uint32_t(2)); }); }); element(t115349, (num(i_54214) - (n3_54217 * m3_54216))); });
}
// runs 29177
Value w8247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54232 = c[0]; Value b_54233 = c[1]; Value side7_54234 = c[2]; 
Value w_54235 = get(self, NM(4), SITE(78001)); Value cut3_54236 = Value(array()); Value cap4_54237 = Value(function(w8248, "cap4", 2, {side7_54234, self}, 2));
for (Walk t115378(({ const Value t115380 = self; ({ const Value t115381[] = {a2_54232, b_54233, side7_54234}; invoke(t115380, NM(1065), SITE(78002), t115381, uint32_t(3)); }); })); t115378.next();) { const Value t115379 = listOf(t115378.now()); Value x02_54240 = element(t115379, 0.0); Value x12_54241 = element(t115379, 1.0);
{ Value x_54242 = x02_54240;
for (; less(x_54242, x12_54241, 0); ) {
{
Value R3_54243 = ({ Value t115385 = get(get(w_54235, NM(78), SITE(78003)), NM(392), SITE(78004)); element(t115385, get(({ const Value t115383 = w_54235; ({ const Value t115384[] = {add(x_54242, Value(10.0))}; invoke(t115383, NM(87), SITE(78005), t115384, uint32_t(1)); }); }), NM(89), SITE(78006))); }); Value e_54244 = (truthy(get(R3_54243, NM(432), SITE(78007))) ? Value(Jmin(num(x12_54241), ((std::floor((num(add(x_54242, Value(10.0))) / 2600.0)) + 1.0) * 2600.0))) : x12_54241); Value k_54245 = (truthy(get(R3_54243, NM(432), SITE(78009))) ? ({ const Value t115386[] = {get(w_54235, NM(106), SITE(78008)), Value(646.0), Value(std::floor((num(add(x_54242, Value(10.0))) / 2600.0)))}; call(G.hash_224, undefined, t115386, uint32_t(3)); }) : Value(0.0)); Value A3_54246 = x_54242; Value B12_54247 = e_54244; Value l_54248 = ({ const bool t115388 = equal(x_54242, x02_54240); !t115388 ? Value(t115388) : ({ const Value t115387[] = {x_54242, Value((-6.0))}; call(cap4_54237, undefined, t115387, uint32_t(2)); }); }); Value r_54249 = ({ const bool t115390 = equal(e_54244, x12_54241); !t115390 ? Value(t115390) : ({ const Value t115389[] = {e_54244, Value(6.0)}; call(cap4_54237, undefined, t115389, uint32_t(2)); }); });
(void)({ const Value t115391 = cut3_54236; ({ const Value t115392[] = {made(SHAPE(1406), {A3_54246, B12_54247, Value((less(k_54245, Value(0.4), 0) ? 0.0 : (less(k_54245, Value(0.7), 0) ? 1.0 : 2.0))), Value(function(w8249, "up", 1, {l_54248, A3_54246, r_54249, B12_54247}, 2))})}; invoke(t115391, NM(2), SITE(78010), t115392, uint32_t(1)); }); });
(void)(x_54242 = e_54244);
}
} }
}
return cut3_54236;
}
// step 29464
Value w8289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t115726 = c[0]; needObject(t115726); Value s2_54388 = get(t115726, NM(77), SITE(78237)); Value v_54389 = get(t115726, NM(167), SITE(78238)); Value dt_54390 = get(t115726, NM(2410), SITE(78239)); Value len2_54391 = get(t115726, NM(58), SITE(78240)); Value d_54392 = get(t115726, NM(217), SITE(78241)); Value things20_54393 = get(t115726, NM(1359), SITE(78242)); Value t115727 = get(t115726, NM(878), SITE(78243)); if (t115727.undef()) t115727 = Value(0.0); Value pump_54394 = t115727; Value inside12_54395 = get(t115726, NM(979), SITE(78244)); 
double mid5_54396 = (num(s2_54388) - num(d_54392));
if (less(dt_54390, Value(0.0), 1)) {
{
(void)({ const Value t115728 = self; const Value t115730 = get(t115728, NM(95), SITE(78245)); const Value t115731 = add(t115730, Value(({ double t115733 = ({ double t115732 = ((num(v_54389) - num(get(self, NM(1198), SITE(78246)))) / num(dt_54390)); (t115732 - num(get(self, NM(95), SITE(78247)))); }); (t115733 * (1.0 - std::exp(((-num(dt_54390)) / 0.15)))); }))); set(t115728, NM(95), t115731, SITE(78248)); t115731; });
(void)({ const Value t115734 = v_54389; set(self, NM(1198), t115734, SITE(78249)); t115734; });
}
}
if (((!truthy(inside12_54395) && less(({ const Value t115735[] = {Value(({ Value t115736 = get(self, NM(851), SITE(78250)); (num(t115736) - num(get(G.STOP_672, NM(852), SITE(78251)))); }))}; call(G.abs4_992, undefined, t115735, uint32_t(1)); }), Value(0.02), 0)) && !truthy(get(self, NM(599), SITE(78252))))) {
{
(void)({ const Value t115737 = get(G.STOP_672, NM(852), SITE(78253)); set(self, NM(851), t115737, SITE(78254)); t115737; });
(void)({ const Value t115738 = TX(6688); set(self, NM(519), t115738, SITE(78255)); t115738; });
return Value(0.0);
}
}
Value V3_54397 = ({ const Value t115739[] = {v_54389}; call(G.abs4_992, undefined, t115739, uint32_t(1)); }); Value o_54398 = made(SHAPE(1410), {s2_54388, get(self, NM(851), SITE(78256)), get(self, NM(599), SITE(78257)), len2_54391, V3_54397, Value(1.9)});
Value tightest_54399 = undefined;
if (truthy(({ const bool t115740 = less(V3_54397, Value(0.02), 1); !t115740 ? Value(t115740) : lengthOf(things20_54393, SITE(78258)); }))) {
{
bool flip4_54401 = less(v_54389, Value(0.0), 0); Value T4_54402 = (flip4_54401 ? ({ const Value t115741 = things20_54393; ({ const Value t115742[] = {Value(function(w8290, "", 1, {Value(mid5_54396)}, 2))}; invoke(t115741, NM(16), SITE(78259), t115742, uint32_t(1)); }); }) : things20_54393); Value q3_54403 = (flip4_54401 ? ({ Obj* t115743 = object(3); copyInto(t115743, o_54398); t115743->put(NM(77), Value(((2.0 * mid5_54396) - num(s2_54388)))); t115743->put(NM(599), Value((-num(get(o_54398, NM(599), SITE(78260)))))); Value{t115743}; }) : o_54398); double far7_54404 = ({ double t115744 = (9.0 + (num(V3_54397) * 3.0)); (t115744 + ((num(V3_54397) * num(V3_54397)) / 5.0)); }); Value n3_54406 = ({ const Value t115745[] = {len2_54391, Value(1.9)}; call(G.need_1023, undefined, t115745, uint32_t(2)); }); bool slow5_54407 = (({ Value t115747 = get(self, NM(95), SITE(78261)); (num(t115747) * num(({ const Value t115746[] = {v_54389}; call(G.sign_999, undefined, t115746, uint32_t(1)); }))); }) < (-0.12)); double halt_54408 = (slow5_54407 ? ({ double t115750 = (num(V3_54397) * num(V3_54397)); (t115750 / ({ double t115749 = (2.0 * (-num(get(self, NM(95), SITE(78262))))); (t115749 * num(({ const Value t115748[] = {v_54389}; call(G.sign_999, undefined, t115748, uint32_t(1)); }))); })); }) : 1000000000.0);
Value now4_54409 = f8291(get(self, NM(519), SITE(78263)), q3_54403, mid5_54396, T4_54402, far7_54404); Value trig_54410 = ({ const Value t115751[] = {({ Value t115752 = add(n3_54406, Value(0.5)); add(t115752, Value((num(V3_54397) * 1.2))); }), Value((less(V3_54397, Value(4.0), 1) ? ((2.0 * num(({ const Value t115753[] = {Value(((0.6 * num(V3_54397)) * num(V3_54397)))}; call(G.sqrt4_998, undefined, t115753, uint32_t(1)); }))) + 2.0) : 0.0))}; call(G.max5_996, undefined, t115751, uint32_t(2)); });
if (!equal(get(self, NM(519), SITE(78264)), TX(6688))) {
{
Value h5_54414 = f8291(TX(6688), q3_54403, mid5_54396, T4_54402, far7_54404);
if ((!truthy(get(h5_54414, NM(856), SITE(78265))) || (({ Value t115755 = get(h5_54414, NM(470), SITE(78266)); less(t115755, ({ const Value t115754[] = {add(n3_54406, Value(5.0)), add(trig_54410, Value(4.0))}; call(G.max5_996, undefined, t115754, uint32_t(2)); }), 1); }) && ({ Value t115756 = get(h5_54414, NM(470), SITE(78267)); less(t115756, Value((num(get(now4_54409, NM(470), SITE(78268))) - 1.0)), 1); })))) {
(void)({ const Value t115757 = TX(6688); set(self, NM(519), t115757, SITE(78269)); t115757; });
}
}
}
if (truthy(({ const Value t115760 = ({ const Value t115759 = ({ const Value t115758 = get(now4_54409, NM(856), SITE(78270)); !truthy(t115758) ? t115758 : Value(less(get(now4_54409, NM(470), SITE(78271)), trig_54410, 0)); }); !truthy(t115759) ? t115759 : Value(!(halt_54408 < (num(get(now4_54409, NM(470), SITE(78272))) - 0.2))); }); !truthy(t115760) ? t115760 : Value(!((((slow5_54407 && !flip4_54401) && less(pump_54394, Value((-0.4)), 1)) && less(pump_54394, get(now4_54409, NM(470), SITE(78273)), 0)) && less(V3_54397, Value(5.0), 0))); }))) {
{
Value l_54415 = element(({ const Value t115765 = ({ const Value t115763 = ({ const Value t115761 = listed({TX(6688), TX(1524), TX(1641)}); ({ const Value t115762[] = {Value(function(w8292, "", 1, {self}, 2))}; invoke(t115761, NM(52), SITE(78274), t115762, uint32_t(1)); }); }); ({ const Value t115764[] = {Value(function(w8293, "", 1, {q3_54403, Value(mid5_54396), T4_54402, Value(far7_54404)}, 2))}; invoke(t115763, NM(16), SITE(78275), t115764, uint32_t(1)); }); }); ({ const Value t115766[] = {Value(function(w8294, "", 2, {}, 2))}; invoke(t115765, NM(67), SITE(78276), t115766, uint32_t(1)); }); }), 0.0);
if (({ Value t115767 = element(l_54415, 1.0); less(t115767, add(get(now4_54409, NM(470), SITE(78277)), Value(1.5)), 1); })) {
(void)({ const Value t115768 = element(l_54415, 0.0); set(self, NM(519), t115768, SITE(78278)); t115768; });
} else {
if (equal(get(self, NM(519), SITE(78279)), TX(6688))) {
(void)({ const Value t115769 = TX(1524); set(self, NM(519), t115769, SITE(78280)); t115769; });
}
}
}
}
Value h4_54411 = f757(q3_54403, ({ Value t115770 = G.YARD_1000; element(t115770, get(self, NM(519), SITE(78281))); }), Value(mid5_54396), T4_54402, Value(9.0), MISSING, undefined, undefined, undefined);
if (truthy(({ const Value t115771 = get(h4_54411, NM(856), SITE(78282)); !truthy(t115771) ? t115771 : Value(less(get(h4_54411, NM(470), SITE(78283)), Value(5.0), 0)); }))) {
(void)(tightest_54399 = ({ const Value t115772[] = {Value(1.1), Value((({ Value t115775 = ({ const Value t115773[] = {len2_54391}; call(G.tight_1014, undefined, t115773, uint32_t(1)); }); (num(t115775) * num(({ const Value t115774[] = {Value((num(add(get(h4_54411, NM(470), SITE(78284)), Value(0.4))) / num(n3_54406)))}; call(G.clamp01_1027, undefined, t115774, uint32_t(1)); }))); }) * 0.8))}; call(G.max5_996, undefined, t115772, uint32_t(2)); }));
}
}
} else {
if (!truthy(lengthOf(things20_54393, SITE(78285)))) {
(void)({ const Value t115776 = TX(6688); set(self, NM(519), t115776, SITE(78286)); t115776; });
}
}
Value q2_54400 = made(SHAPE(1411), {s2_54388, get(self, NM(851), SITE(78287)), get(self, NM(599), SITE(78288))});
if (less(V3_54397, Value(0.0), 1)) {
(void)({ Value t115778 = ({ Value t115777 = G.YARD_1000; element(t115777, get(self, NM(519), SITE(78289))); }); double t115779 = (num(v_54389) * num(dt_54390)); f756(q2_54400, t115778, Value(t115779), V3_54397, len2_54391, Value(5.0), tightest_54399); });
}
(void)({ const Value t115780 = get(q2_54400, NM(851), SITE(78290)); set(self, NM(851), t115780, SITE(78291)); t115780; });
(void)({ const Value t115781 = get(q2_54400, NM(599), SITE(78292)); set(self, NM(599), t115781, SITE(78293)); t115781; });
return Value(({ Value t115782 = get(self, NM(851), SITE(78294)); (num(t115782) - num(get(G.STOP_672, NM(852), SITE(78295)))); }));
}
// function 30536
Value w8379(const Call& c) { (void)c;   const Value x_54665 = c.fn->held_()[0];  const Value t116756 = listOf(c[0]); Value s2_54667 = element(t116756, 0.0); 
return Value(less(s2_54667, x_54665, 1));
}
// function 30778
Value w8398(const Call& c) { (void)c;   const Value b_54786 = c.fn->held_()[0];  Value t_54787 = c[0]; 
return Value(f755(b_54786, get(t_54787, NM(82), SITE(79612)), Value(0.05), Value(0.05)));
}
// busker 31284
Value w8430(const Call& c) { (void)c;     Value o_54891 = c[0]; 
return Value(function(w8431, "", 1, {o_54891}, 0));
}
// into 37469
static Sleeper g8636(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value L3_55498 = c.fn->held_()[0]; const Value g_55497 = c.fn->held_()[1]; Value a2_55505 = c[0]; Value t120791 = c[1]; if (t120791.undef()) t120791 = Value(0.0); Value seat3_55506 = t120791; 
(void)(co_await Each{({ const Value t120792 = a2_55505; ({ const Value t120793[] = {Value(({ Value t120794 = add(get(self, NM(7), SITE(82272)), Value(0.3)); (num(t120794) - (num(seat3_55506) * 0.9)); })), ({ Value t120795 = get(self, NM(84), SITE(82273)); add(t120795, Value((num(seat3_55506) * 0.05))); })}; invoke(t120792, NM(916), SITE(82274), t120793, uint32_t(2)); }); })});
(void)({ const Value t120796 = L3_55498; ({ const Value t120797[] = {(truthy(({ const Value t120798 = L3_55498; ({ const Value t120799[] = {Value(0.5)}; invoke(t120798, NM(221), SITE(82275), t120799, uint32_t(1)); }); })) ? TX(1066) : TX(1165)), Value((-14.0)), self}; invoke(t120796, NM(900), SITE(82276), t120797, uint32_t(3)); }); });
(void)({ const bool t120800 = true; set(a2_55505, NM(926), Value(t120800), SITE(82277)); t120800; });
if (!truthy(seat3_55506)) {
(void)({ const bool t120801 = true; set(g_55497, NM(958), Value(t120801), SITE(82278)); t120801; });
}
co_return undefined;
}
Value w8636(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8636(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37831
Value w8684(const Call& c) { (void)c;     Value S37_55655 = c[0]; 
return get(S37_55655, NM(299), SITE(82830));
}
// gasflask 38195
Value w8760(const Call& c) { Globals& G = *now_; (void)c;     Value K_55942 = c[0]; Value a2_55943 = c[1]; Value x_55944 = c[2]; Value y_55945 = c[3]; Value m3_55946 = c[4]; Value t_55947 = c[5]; Value line8_55948 = c[6]; 
Value P14_55949 = ({ const Value t121974[] = {K_55942, a2_55943, x_55944, y_55945, m3_55946, line8_55948}; call(G.pen2_1184, undefined, t121974, uint32_t(6)); });
(void)({ const Value t121975 = P14_55949; ({ const Value t121976[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.07)), Value(0.9)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.13), Value(0.78)}), listed({Value(0.13), Value(0.0)})}), ({ const Value t121977[] = {({ const Value t121978 = get(a2_55943, NM(149), SITE(83341)); truthy(t121978) ? t121978 : TX(6778); })}; call(t_55947, undefined, t121977, uint32_t(1)); })}; invoke(t121975, NM(278), SITE(83342), t121976, uint32_t(2)); }); });
(void)({ const Value t121979 = P14_55949; ({ const Value t121980[] = {Value((-0.05)), Value(0.9), Value(0.1), Value(0.1), ({ const Value t121981[] = {TX(6779)}; call(t_55947, undefined, t121981, uint32_t(1)); })}; invoke(t121979, NM(82), SITE(83343), t121980, uint32_t(5)); }); });
(void)({ const Value t121982 = P14_55949; ({ const Value t121983[] = {listed({listed({Value((-0.13)), Value(0.6)}), listed({Value(0.13), Value(0.6)})}), ({ const Value t121984[] = {TX(6780)}; call(t_55947, undefined, t121984, uint32_t(1)); }), Value(0.07)}; invoke(t121982, NM(48), SITE(83344), t121983, uint32_t(3)); }); });
return undefined;
}
// worn 41485
Value w8922(const Call& c) { Globals& G = *now_; (void)c;     Value i_56945 = c[0]; 
return ({ const Value t123988[] = {i_56945, ({ const Value t123990 = element(G.mine2_1264, i_56945); !t123990.none() ? t123990 : ({ const Value t123989[] = {i_56945}; call(G.first_1263, undefined, t123989, uint32_t(1)); }); })}; call(G.paintOf2_1261, undefined, t123988, uint32_t(2)); });
}
// function 41684
Value w8935(const Call& c) { (void)c;     Value q2_56994 = c[0]; 
return ({ const Value t124097 = q2_56994; invoke(t124097, NM(1054), SITE(84752), nullptr, uint32_t(0)); });
}
// bottles 46130
Value w9035(const Call& c) { Globals& G = *now_; (void)c;      
return G.bottles_1524;
}
// function 48571
Value w9291(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_58477 = c[0]; Value s2_58478 = c[1]; Value t_58479 = c[2]; 
return ({ const Value t126804 = self; ({ const Value t126805[] = {o_58477, s2_58478, t_58479}; invoke(t126804, NM(490), SITE(86086), t126805, uint32_t(3)); }); });
}
// sky 50240
Value w9425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59174 = c[0]; 
const Value t129223 = K_59174; needObject(t129223); Value c2_59175 = get(t129223, NM(128), SITE(88095)); Value box10_59176 = get(t129223, NM(82), SITE(88096)); Value right_59177 = get(t129223, NM(300), SITE(88097)); Value css12_59178 = get(t129223, NM(233), SITE(88098)); Value mixc16_59179 = get(t129223, NM(234), SITE(88099)); Value L3_59180 = get(t129223, NM(171), SITE(88100)); Value yh_59181 = get(t129223, NM(609), SITE(88101)); Value s2_59182 = get(t129223, NM(77), SITE(88102)); Value here3_59183 = get(t129223, NM(120), SITE(88103)); double H6_59184 = (num(yh_59181) - num(get(box10_59176, NM(8), SITE(88104)))); double hide_59185 = ({ double t129227 = (0.96 * num(get(self, NM(834), SITE(88105)))); double t129228 = (0.8 * num(({ const Value t129224[] = {get(self, NM(2929), SITE(88106)), Value(0.05), Value(0.6)}; call(G.ease_223, undefined, t129224, uint32_t(3)); }))); double t129229 = (0.97 * num(({ const Value t129225[] = {get(here3_59183, NM(189), SITE(88107)), Value(0.1), Value(0.6)}; call(G.ease_223, undefined, t129225, uint32_t(3)); }))); Jmax(Jmax(Jmax(t129227, t129228), t129229), (0.5 * num(({ const Value t129226[] = {get(here3_59183, NM(103), SITE(88108)), Value(0.1), Value(0.5)}; call(G.ease_223, undefined, t129226, uint32_t(3)); })))); });
if ((hide_59185 > 0.02)) {
{
Value g_59187 = ({ const Value t129230 = c2_59175; ({ const Value t129231[] = {Value(0.0), get(box10_59176, NM(8), SITE(88109)), Value(0.0), add(yh_59181, Value(2.0))}; invoke(t129230, NM(265), SITE(88110), t129231, uint32_t(4)); }); });
(void)({ const Value t129232 = g_59187; ({ const Value t129233[] = {Value(0.0), ({ const Value t129234[] = {get(L3_59180, NM(13), SITE(88111)), Value(hide_59185)}; call(css12_59178, undefined, t129234, uint32_t(2)); })}; invoke(t129232, NM(43), SITE(88112), t129233, uint32_t(2)); }); });
(void)({ const Value t129235 = g_59187; ({ const Value t129236[] = {Value(1.0), ({ const Value t129237[] = {get(L3_59180, NM(274), SITE(88113)), Value(hide_59185)}; call(css12_59178, undefined, t129237, uint32_t(2)); })}; invoke(t129235, NM(43), SITE(88114), t129236, uint32_t(2)); }); });
(void)({ const Value t129238 = g_59187; set(c2_59175, NM(25), t129238, SITE(88115)); t129238; });
(void)({ const Value t129239 = c2_59175; ({ const Value t129240[] = {get(box10_59176, NM(7), SITE(88116)), get(box10_59176, NM(8), SITE(88117)), Value((num(right_59177) - num(get(box10_59176, NM(7), SITE(88118))))), Value((H6_59184 + 2.0))}; invoke(t129239, NM(44), SITE(88119), t129240, uint32_t(4)); }); });
}
}
double h4_59186 = ({ double t129242 = ({ Value t129241 = get(self, NM(590), SITE(88120)); (num(t129241) * (1.0 - num(get(self, NM(834), SITE(88121))))); }); (t129242 * (1.0 - num(get(here3_59183, NM(189), SITE(88122))))); });
if ((h4_59186 > 0.04)) {
for (Walk t129243(listed({listed({Value(0.0), Value(0.6), Value(210.0), Value(0.55), Value(0.55)}), listed({Value(1.0), Value(0.44), Value(130.0), Value(0.62), Value(0.8)}), listed({Value(2.0), Value(0.26), Value(84.0), Value(0.66), Value(1.1)})})); t129243.next();) { const Value t129244 = listOf(t129243.now()); Value e_59188 = element(t129244, 0.0); Value low9_59189 = element(t129244, 1.0); Value sc_59190 = element(t129244, 2.0); Value al_59191 = element(t129244, 3.0); Value sp_59192 = element(t129244, 4.0);
{
Value y02_59193 = ({ Value t129245 = get(box10_59176, NM(8), SITE(88123)); add(t129245, Value(((H6_59184 * num(low9_59189)) * (0.55 + (0.45 * h4_59186))))); }); double off3_59194 = ({ double t129247 = ({ double t129246 = ((num(s2_59182) * 0.05) * num(sp_59192)); (t129246 - ((num(get(self, NM(1190), SITE(88124))) * 1.6) * num(sp_59192))); }); (t129247 + (900.0 * num(e_59188))); }); Value col_59195 = ({ const Value t129248[] = {({ const Value t129249[] = {get(L3_59180, NM(13), SITE(88125)), get(L3_59180, NM(78), SITE(88126)), Value((0.3 + (0.12 * num(e_59188))))}; call(mixc16_59179, undefined, t129249, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(96.0)}), Value((0.1 * num(get(L3_59180, NM(263), SITE(88127)))))}; call(mixc16_59179, undefined, t129248, uint32_t(3)); }); Value g_59196 = ({ const Value t129250 = c2_59175; ({ const Value t129251[] = {Value(0.0), get(box10_59176, NM(8), SITE(88128)), Value(0.0), add(y02_59193, Value(34.0))}; invoke(t129250, NM(265), SITE(88129), t129251, uint32_t(4)); }); });
(void)({ const Value t129252 = g_59196; ({ const Value t129253[] = {Value(0.0), ({ const Value t129254[] = {col_59195, Value((num(al_59191) * h4_59186))}; call(css12_59178, undefined, t129254, uint32_t(2)); })}; invoke(t129252, NM(43), SITE(88130), t129253, uint32_t(2)); }); });
(void)({ const Value t129255 = g_59196; ({ const Value t129256[] = {Value(0.62), ({ const Value t129257[] = {col_59195, Value(((num(al_59191) * h4_59186) * 0.9))}; call(css12_59178, undefined, t129257, uint32_t(2)); })}; invoke(t129255, NM(43), SITE(88131), t129256, uint32_t(2)); }); });
(void)({ const Value t129258 = g_59196; ({ const Value t129259[] = {Value(1.0), ({ const Value t129260[] = {col_59195, Value(0.0)}; call(css12_59178, undefined, t129260, uint32_t(2)); })}; invoke(t129258, NM(43), SITE(88132), t129259, uint32_t(2)); }); });
(void)({ const Value t129261 = g_59196; set(c2_59175, NM(25), t129261, SITE(88133)); t129261; });
(void)({ const Value t129262 = c2_59175; invoke(t129262, NM(159), SITE(88134), nullptr, uint32_t(0)); });
double x02_59197 = ({ double t129263 = (num(get(box10_59176, NM(7), SITE(88135))) - 12.0); (t129263 - Jmod((Jmod(num(add(get(box10_59176, NM(7), SITE(88136)), Value(off3_59194))), 12.0) + 12.0), 12.0)); });
(void)({ const Value t129264 = c2_59175; ({ const Value t129265[] = {Value(x02_59197), get(box10_59176, NM(8), SITE(88137))}; invoke(t129264, NM(166), SITE(88138), t129265, uint32_t(2)); }); });
{ double x_59198 = x02_59197;
for (; ({ double t129267 = x_59198; less(Value(t129267), add(right_59177, Value(12.0)), 2); }); (void)(x_59198 = (x_59198 + 12.0))) {
{
double u_59199 = ((x_59198 + off3_59194) / num(sc_59190));
(void)({ const Value t129268 = c2_59175; ({ const Value t129269[] = {Value(x_59198), Value(({ double t129275 = ({ double t129273 = ({ double t129271 = (num(y02_59193) - 14.0); (t129271 + (34.0 * std::fabs(num(({ const Value t129270[] = {Value(61.0), e_59188, Value(u_59199)}; call(G.noise_225, undefined, t129270, uint32_t(3)); }))))); }); (t129273 + (15.0 * std::fabs(num(({ const Value t129272[] = {Value(62.0), e_59188, Value((u_59199 * 2.7))}; call(G.noise_225, undefined, t129272, uint32_t(3)); }))))); }); (t129275 + (4.0 * num(({ const Value t129274[] = {Value(63.0), e_59188, Value((u_59199 * 7.0))}; call(G.noise_225, undefined, t129274, uint32_t(3)); })))); }))}; invoke(t129268, NM(165), SITE(88139), t129269, uint32_t(2)); }); });
}
} }
(void)({ const Value t129276 = c2_59175; ({ const Value t129277[] = {add(right_59177, Value(12.0)), get(box10_59176, NM(8), SITE(88140))}; invoke(t129276, NM(165), SITE(88141), t129277, uint32_t(2)); }); });
(void)({ const Value t129278 = c2_59175; invoke(t129278, NM(164), SITE(88142), nullptr, uint32_t(0)); });
(void)({ const Value t129279 = c2_59175; invoke(t129279, NM(161), SITE(88143), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t129280 = self; ({ const Value t129281[] = {K_59174}; invoke(t129280, NM(1365), SITE(88144), t129281, uint32_t(1)); }); });
return undefined;
}
// sunk 50581
Value w9455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59481 = c[0]; Value A3_59482 = c[1]; 
const Value t129798 = K_59481; needObject(t129798); Value c2_59483 = get(t129798, NM(128), SITE(88581)); Value css12_59484 = get(t129798, NM(233), SITE(88582)); Value mixc16_59485 = get(t129798, NM(234), SITE(88583)); Value L3_59486 = get(t129798, NM(171), SITE(88584)); Value PX_59487 = get(t129798, NM(296), SITE(88585)); Value PY_59488 = get(t129798, NM(297), SITE(88586)); Value WHITE32_59489 = get(t129798, NM(1021), SITE(88587)); Value time_59490 = get(t129798, NM(123), SITE(88588));
for (Walk t129799(({ const Value t129800 = get(self, NM(2646), SITE(88589)); truthy(t129800) ? t129800 : Value(array()); })); t129799.next();) { Value q2_59491 = t129799.now();
{
if (((({ Value t129802 = ({ Value t129801 = get(K_59481, NM(844), SITE(88590)); add(t129801, get(A3_59482, NM(58), SITE(88591))); }); less(t129802, get(q2_59491, NM(100), SITE(88592)), 0); }) || ({ double t129804 = ({ Value t129803 = get(K_59481, NM(844), SITE(88593)); (num(t129803) - num(get(A3_59482, NM(58), SITE(88594)))); }); less(Value(t129804), get(q2_59491, NM(504), SITE(88595)), 1); })) || (({ Value t129807 = get(q2_59491, NM(13), SITE(88596)); (num(t129807) - num(({ const Value t129805 = get(self, NM(4), SITE(88597)); ({ const Value t129806[] = {get(K_59481, NM(844), SITE(88598))}; invoke(t129805, NM(40), SITE(88599), t129806, uint32_t(1)); }); }))); }) < 0.03))) {
continue;
}
double z_59492 = (num(get(A3_59482, NM(1399), SITE(88600))) - 1.0); Value y02_59493 = ({ const Value t129808[] = {get(q2_59491, NM(13), SITE(88601)), Value(z_59492)}; call(PY_59488, undefined, t129808, uint32_t(2)); }); Value y12_59494 = ({ const Value t129809[] = {get(q2_59491, NM(13), SITE(88602)), Value(24.5)}; call(PY_59488, undefined, t129809, uint32_t(2)); }); Value g_59495 = ({ const Value t129810 = c2_59483; ({ const Value t129811[] = {Value(0.0), y02_59493, Value(0.0), y12_59494}; invoke(t129810, NM(265), SITE(88603), t129811, uint32_t(4)); }); }); Value mud_59496 = ({ const Value t129812[] = {({ const Value t129813 = L3_59486; ({ const Value t129814[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t129813, NM(267), SITE(88604), t129814, uint32_t(1)); }); }), get(L3_59486, NM(274), SITE(88605)), Value(0.42)}; call(mixc16_59485, undefined, t129812, uint32_t(3)); }); double a2_59497 = ({ Value t129815 = get(K_59481, NM(117), SITE(88606)); Jmax(num(t129815), num(get(q2_59491, NM(100), SITE(88607)))); }); double b_59498 = ({ Value t129816 = get(K_59481, NM(118), SITE(88608)); Jmin(num(t129816), num(get(q2_59491, NM(504), SITE(88609)))); });
(void)({ const Value t129817 = g_59495; ({ const Value t129818[] = {Value(0.0), ({ const Value t129819[] = {mud_59496, Value(0.92)}; call(css12_59484, undefined, t129819, uint32_t(2)); })}; invoke(t129817, NM(43), SITE(88610), t129818, uint32_t(2)); }); });
(void)({ const Value t129820 = g_59495; ({ const Value t129821[] = {Value(1.0), ({ const Value t129822[] = {mud_59496, Value(0.0)}; call(css12_59484, undefined, t129822, uint32_t(2)); })}; invoke(t129820, NM(43), SITE(88611), t129821, uint32_t(2)); }); });
(void)({ const Value t129823 = g_59495; set(c2_59483, NM(25), t129823, SITE(88612)); t129823; });
(void)({ const Value t129824 = c2_59483; invoke(t129824, NM(159), SITE(88613), nullptr, uint32_t(0)); });
(void)({ const Value t129825 = c2_59483; ({ const Value t129826[] = {({ const Value t129827[] = {Value(a2_59497), Value(z_59492)}; call(PX_59487, undefined, t129827, uint32_t(2)); }), ({ const Value t129828[] = {get(q2_59491, NM(13), SITE(88614)), Value(z_59492)}; call(PY_59488, undefined, t129828, uint32_t(2)); })}; invoke(t129825, NM(166), SITE(88615), t129826, uint32_t(2)); }); });
for (Walk t129829(((b_59498 > a2_59497) ? ({ const Value t129830 = K_59481; ({ const Value t129831[] = {Value(a2_59497), Value(b_59498), Value(1.2)}; invoke(t129830, NM(366), SITE(88616), t129831, uint32_t(3)); }); }) : Value(array()))); t129829.next();) { Value X2_59502 = t129829.now();
{
(void)({ const Value t129832 = c2_59483; ({ const Value t129833[] = {({ const Value t129834[] = {X2_59502, Value(z_59492)}; call(PX_59487, undefined, t129834, uint32_t(2)); }), add(y02_59493, Value((0.7 * std::sin(({ double t129835 = (num(X2_59502) * 1.3); (t129835 + (num(time_59490) * 3.0)); })))))}; invoke(t129832, NM(165), SITE(88617), t129833, uint32_t(2)); }); });
}
}
(void)({ const Value t129836 = c2_59483; ({ const Value t129837[] = {({ const Value t129838[] = {Value(b_59498), Value(24.5)}; call(PX_59487, undefined, t129838, uint32_t(2)); }), y12_59494}; invoke(t129836, NM(165), SITE(88618), t129837, uint32_t(2)); }); });
(void)({ const Value t129839 = c2_59483; ({ const Value t129840[] = {({ const Value t129841[] = {Value(a2_59497), Value(24.5)}; call(PX_59487, undefined, t129841, uint32_t(2)); }), y12_59494}; invoke(t129839, NM(165), SITE(88619), t129840, uint32_t(2)); }); });
(void)({ const Value t129842 = c2_59483; invoke(t129842, NM(164), SITE(88620), nullptr, uint32_t(0)); });
(void)({ const Value t129843 = c2_59483; invoke(t129843, NM(161), SITE(88621), nullptr, uint32_t(0)); });
(void)({ const Value t129846 = ({ const Value t129844[] = {({ const Value t129845[] = {get(L3_59486, NM(274), SITE(88622)), WHITE32_59489, Value(0.5)}; call(mixc16_59485, undefined, t129845, uint32_t(3)); }), Value(0.5)}; call(css12_59484, undefined, t129844, uint32_t(2)); }); set(c2_59483, NM(158), t129846, SITE(88623)); t129846; });
(void)({ const double t129847 = 0.9; set(c2_59483, NM(162), Value(t129847), SITE(88624)); t129847; });
(void)({ const Value t129848 = c2_59483; invoke(t129848, NM(159), SITE(88625), nullptr, uint32_t(0)); });
Value m3_59499 = get(A3_59482, NM(844), SITE(88626)); Value v_59500 = ({ const Value t129849[] = {Value((num(get(K_59481, NM(167), SITE(88627))) / 12.0))}; call(G.clamp4_220, undefined, t129849, uint32_t(1)); }); Value X_59501 = ({ Value t129850 = get(A3_59482, NM(1185), SITE(88628)); add(t129850, Value(((num(get(A3_59482, NM(58), SITE(88629))) * 0.5) * num(m3_59499)))); });
(void)({ const Value t129851 = c2_59483; ({ const Value t129852[] = {add(X_59501, Value((((6.0 * num(v_59500)) * num(m3_59499)) * 0.3))), Value((num(y02_59493) - 1.0))}; invoke(t129851, NM(166), SITE(88630), t129852, uint32_t(2)); }); });
(void)({ const Value t129853 = c2_59483; ({ const Value t129854[] = {X_59501, add(y02_59493, Value(1.0)), Value((num(X_59501) - ((num(get(A3_59482, NM(58), SITE(88631))) * num(m3_59499)) * 1.1))), ({ Value t129855 = add(y02_59493, Value(3.0)); add(t129855, Value((5.0 * num(v_59500)))); })}; invoke(t129853, NM(212), SITE(88632), t129854, uint32_t(4)); }); });
(void)({ const Value t129856 = c2_59483; invoke(t129856, NM(163), SITE(88633), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// under3 54091
Value w9723(const Call& c) { (void)c;     Value K_60924 = c[0]; Value P14_60925 = c[1]; Value f3_60926 = c[2]; 
if (truthy(get(K_60924, NM(499), SITE(90501)))) {
(void)({ const Value t132698 = get(get(K_60924, NM(499), SITE(90502)), NM(1288), SITE(90503)); ({ const Value t132699[] = {f3_60926}; invoke(t132698, NM(2), SITE(90504), t132699, uint32_t(1)); }); });
} else {
(void)({ const Value t132700[] = {K_60924, P14_60925}; call(f3_60926, undefined, t132700, uint32_t(2)); });
}
return undefined;
}
// drop 54123
Value w9728(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_60941 = c[0]; Value e_60942 = c[1]; 
(void)({ const Value t132735 = get(self, NM(235), SITE(90538)); ({ const Value t132736[] = {k_60941}; invoke(t132735, NM(496), SITE(90539), t132736, uint32_t(1)); }); });
(void)({ const Value t132737 = self; const Value t132739 = get(t132737, NM(2951), SITE(90540)); const double t132740 = (num(t132739) - (({ Value t132741 = get(e_60942, NM(767), SITE(90541)); (num(t132741) * num(get(e_60942, NM(200), SITE(90542)))); }) * 4.0)); set(t132737, NM(2951), Value(t132740), SITE(90543)); t132740; });
(void)({ Value t132744 = get(e_60942, NM(324), SITE(90546)); ({ const double t132743 = ({ const double t132742 = 0.0; set(get(e_60942, NM(324), SITE(90544)), NM(40), Value(t132742), SITE(90545)); t132742; }); set(t132744, NM(27), Value(t132743), SITE(90547)); t132743; }); });
return undefined;
}
// bell3 59330
Value w9810(const Call& c) { Globals& G = *now_; (void)c;     Value P14_61447 = c[0]; Value a2_61448 = c[1]; Value b_61449 = c[2]; Value h4_61450 = c[3]; Value w_61451 = c[4]; Value s2_61452 = c[5]; Value t133731 = c[6]; if (t133731.undef()) t133731 = Value(0.0); Value kind3_61453 = t133731; Value t133732 = c[7]; if (t133732.undef()) t133732 = listed({Value(206.0), Value(190.0), Value(164.0)}); Value q2_61454 = t133732; 
(void)({ const Value t133733 = P14_61447; ({ const Value t133734[] = {a2_61448, b_61449, w_61451, h4_61450, q2_61454}; invoke(t133733, NM(82), SITE(91188), t133734, uint32_t(5)); }); });
(void)({ const Value t133735 = P14_61447; ({ const Value t133736[] = {listed({listed({listed({a2_61448, add(b_61449, Value((num(h4_61450) * 0.4)))}), listed({add(a2_61448, w_61451), add(b_61449, Value((num(h4_61450) * 0.4)))})}), listed({listed({a2_61448, add(b_61449, Value((num(h4_61450) * 0.7)))}), listed({add(a2_61448, w_61451), add(b_61449, Value((num(h4_61450) * 0.7)))})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t133735, NM(246), SITE(91189), t133736, uint32_t(3)); }); });
(void)({ const Value t133737 = P14_61447; ({ const Value t133738[] = {add(a2_61448, Value((num(w_61451) * 0.28))), add(b_61449, Value((num(h4_61450) * 0.76))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_61451) * 0.44)), Value((num(h4_61450) * 0.13)), s2_61452, made(SHAPE(424), {Value(1.0), Value(0.2)})}; invoke(t133737, NM(254), SITE(91190), t133738, uint32_t(10)); }); });
(void)({ const Value t133739 = P14_61447; ({ const Value t133740[] = {add(a2_61448, Value((num(w_61451) * 0.36))), add(b_61449, Value((num(h4_61450) * 0.5))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_61451) * 0.28)), Value((num(h4_61450) * 0.09)), add(s2_61452, Value(1.0)), made(SHAPE(424), {Value(1.0), Value(0.0)})}; invoke(t133739, NM(254), SITE(91191), t133740, uint32_t(10)); }); });
if (equal(kind3_61453, Value(0.0))) {
(void)({ const Value t133741 = P14_61447; ({ const Value t133742[] = {listed({listed({Value((num(a2_61448) - 0.5)), add(b_61449, h4_61450)}), listed({add(a2_61448, Value((num(w_61451) / 2.0))), ({ Value t133743 = add(b_61449, h4_61450); add(t133743, Value((num(w_61451) * 0.55))); })}), listed({add(add(a2_61448, w_61451), Value(0.5)), add(b_61449, h4_61450)})}), ({ const Value t133744 = P14_61447; ({ const Value t133745[] = {G.TERRA_1762}; invoke(t133744, NM(249), SITE(91192), t133745, uint32_t(1)); }); })}; invoke(t133741, NM(245), SITE(91193), t133742, uint32_t(2)); }); });
} else {
if (equal(kind3_61453, Value(1.0))) {
{
(void)({ const Value t133746 = P14_61447; ({ const Value t133747[] = {add(a2_61448, Value((num(w_61451) * 0.12))), add(b_61449, h4_61450), Value((num(w_61451) * 0.76)), Value((num(w_61451) * 0.5)), q2_61454}; invoke(t133746, NM(82), SITE(91194), t133747, uint32_t(5)); }); });
(void)({ const Value t133748 = P14_61447; ({ const Value t133749[] = {listed({listed({a2_61448, ({ Value t133750 = add(b_61449, h4_61450); add(t133750, Value((num(w_61451) * 0.5))); })}), listed({add(a2_61448, Value((num(w_61451) * 0.1))), ({ Value t133751 = add(b_61449, h4_61450); add(t133751, Value((num(w_61451) * 0.95))); })}), listed({add(a2_61448, Value((num(w_61451) / 2.0))), ({ Value t133752 = add(b_61449, h4_61450); add(t133752, Value((num(w_61451) * 1.3))); })}), listed({add(a2_61448, Value((num(w_61451) * 0.9))), ({ Value t133753 = add(b_61449, h4_61450); add(t133753, Value((num(w_61451) * 0.95))); })}), listed({add(a2_61448, w_61451), ({ Value t133754 = add(b_61449, h4_61450); add(t133754, Value((num(w_61451) * 0.5))); })})}), listed({Value(112.0), Value(142.0), Value(122.0)})}; invoke(t133748, NM(245), SITE(91195), t133749, uint32_t(2)); }); });
}
} else {
(void)({ const Value t133755 = P14_61447; ({ const Value t133756[] = {listed({listed({Value((num(a2_61448) - 0.3)), add(b_61449, h4_61450)}), listed({add(a2_61448, Value((num(w_61451) / 2.0))), ({ Value t133757 = add(b_61449, h4_61450); add(t133757, Value((num(h4_61450) * 0.55))); })}), listed({add(add(a2_61448, w_61451), Value(0.3)), add(b_61449, h4_61450)})}), ({ const Value t133758 = P14_61447; ({ const Value t133759[] = {listed({Value(120.0), Value(112.0), Value(104.0)})}; invoke(t133758, NM(249), SITE(91196), t133759, uint32_t(1)); }); })}; invoke(t133755, NM(245), SITE(91197), t133756, uint32_t(2)); }); });
}
}
return undefined;
}
// lookOf4 60720
Value w9957(const Call& c) { Globals& G = *now_; (void)c;     Value w_62333 = c[0]; Value X_62334 = c[1]; 
Value c2_62335 = ({ const Value t136075 = w_62333; ({ const Value t136076[] = {X_62334}; invoke(t136075, NM(87), SITE(92609), t136076, uint32_t(1)); }); });
if (truthy(({ Value t136077 = G.LOOK6_1826; element(t136077, get(c2_62335, NM(89), SITE(92610))); }))) {
return ({ Value t136078 = G.LOOK6_1826; element(t136078, get(c2_62335, NM(89), SITE(92611))); });
}
Value a2_62336 = get(({ const Value t136081 = ({ const Value t136079 = w_62333; ({ const Value t136080[] = {Value((num(get(c2_62335, NM(98), SITE(92612))) - 1.0))}; invoke(t136079, NM(87), SITE(92613), t136080, uint32_t(1)); }); }); truthy(t136081) ? t136081 : Value(object()); }), NM(89), SITE(92614)); Value b_62337 = get(({ const Value t136084 = ({ const Value t136082 = w_62333; ({ const Value t136083[] = {add(get(c2_62335, NM(75), SITE(92615)), Value(1.0))}; invoke(t136082, NM(87), SITE(92616), t136083, uint32_t(1)); }); }); truthy(t136084) ? t136084 : Value(object()); }), NM(89), SITE(92617));
return ({ const Value t136086 = ({ const Value t136085 = element(G.BESIDE2_1827, a2_62336); truthy(t136085) ? t136085 : element(G.BESIDE2_1827, b_62337); }); truthy(t136086) ? t136086 : TX(1879); });
}
// flagthrower 61385
Value w10026(const Call& c) { Globals& G = *now_; (void)c;     Value K_62600 = c[0]; Value q2_62601 = c[1]; Value T4_62602 = c[2]; 
if (!truthy(({ const Value t136595[] = {K_62600}; call(G.out4_1853, undefined, t136595, uint32_t(1)); }))) {
return undefined;
}
double u_62603 = (Jmod(num(get(K_62600, NM(123), SITE(92964))), 4.2) / 4.2); double up6_62604 = (1.9 + (7.0 * Jmax(0.0, std::sin((Jmin(1.0, (u_62603 * 1.3)) * M_PI))))); double t_62605 = (num(get(K_62600, NM(123), SITE(92965))) * 7.0); Value P14_62606 = f126(K_62600, T4_62602, undefined); double s2_62607 = 0.6;
(void)({ const Value t136596[] = {K_62600, q2_62601, Value(0.0), made(SHAPE(1601), {TX(959), Value(1.0), TX(6609), TX(7364)})}; call(G.one3_1856, undefined, t136596, uint32_t(4)); });

(void)({ const Value t136597 = P14_62606; ({ const Value t136598[] = {listed({f10027((-s2_62607), (-s2_62607), t_62605, up6_62604), f10027(s2_62607, (-s2_62607), t_62605, up6_62604), f10027(s2_62607, s2_62607, t_62605, up6_62604), f10027((-s2_62607), s2_62607, t_62605, up6_62604)}), listed({Value(196.0), Value(46.0), Value(42.0)})}; invoke(t136597, NM(245), SITE(92966), t136598, uint32_t(2)); }); });
(void)({ const Value t136599 = P14_62606; ({ const Value t136600[] = {listed({f10027((-0.13), (-0.4), t_62605, up6_62604), f10027(0.13, (-0.4), t_62605, up6_62604), f10027(0.13, 0.4, t_62605, up6_62604), f10027((-0.13), 0.4, t_62605, up6_62604)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t136599, NM(245), SITE(92967), t136600, uint32_t(3)); }); });
(void)({ const Value t136601 = P14_62606; ({ const Value t136602[] = {listed({f10027((-0.4), (-0.13), t_62605, up6_62604), f10027(0.4, (-0.13), t_62605, up6_62604), f10027(0.4, 0.13, t_62605, up6_62604), f10027((-0.4), 0.13, t_62605, up6_62604)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t136601, NM(245), SITE(92968), t136602, uint32_t(3)); }); });
{ double e_62611 = 0.0;
for (; (e_62611 < 4.0); (e_62611 = (e_62611 + 1.0))) {
(void)({ const Value t136604[] = {K_62600, q2_62601, Value((4.0 + e_62611)), made(SHAPE(183), {Value((-1.0))}), Value((e_62611 + 1.0))}; call(G.one3_1856, undefined, t136604, uint32_t(5)); });
} }
return undefined;
}
// open4 61615
Value w10054(const Call& c) { Globals& G = *now_; (void)c;     Value e_62742 = c[0]; 
return ({ const Value t136909 = ({ const Value t136907[] = {e_62742}; call(G.warm7_1864, undefined, t136907, uint32_t(1)); }); !truthy(t136909) ? t136909 : ({ const Value t136908[] = {e_62742}; call(G.day3_1866, undefined, t136908, uint32_t(1)); }); });
}
// function 61798
Value w10067(const Call& c) { (void)c;     Value e_62773 = c[0]; 
return Value(less(get(get(e_62773, NM(120), SITE(93174)), NM(40), SITE(93175)), Value(1700.0), 0));
}
// lyingDog 63277
Value w10188(const Call& c) { Globals& G = *now_; (void)c;     Value K_63433 = c[0]; Value P14_63434 = c[1]; Value a2_63435 = c[2]; Value seed2_63436 = c[3]; 
Value col_63437 = ({ const Value t138895 = K_63433; ({ const Value t138896[] = {({ const Value t138897 = K_63433; ({ const Value t138898[] = {({ const Value t138899 = get(K_63433, NM(171), SITE(94363)); ({ const Value t138900[] = {({ Value t138901 = listed({listed({Value(150.0), Value(112.0), Value(74.0)}), listed({Value(64.0), Value(56.0), Value(52.0)}), listed({Value(196.0), Value(176.0), Value(142.0)})}); element(t138901, Jmod(num(seed2_63436), 3.0)); })}; invoke(t138899, NM(267), SITE(94364), t138900, uint32_t(1)); }); }), get(get(K_63433, NM(171), SITE(94365)), NM(78), SITE(94366)), Value(0.15)}; invoke(t138897, NM(234), SITE(94367), t138898, uint32_t(3)); }); })}; invoke(t138895, NM(233), SITE(94368), t138896, uint32_t(1)); }); }); double b_63438 = (0.01 * std::sin(num(add(Value((num(get(K_63433, NM(123), SITE(94369))) * 2.1)), seed2_63436)))); double up6_63439 = ((std::sin(num(add(Value((num(get(K_63433, NM(123), SITE(94370))) * 0.23)), seed2_63436))) > 0.72) ? 0.14 : 0.0); double tail3_63440 = (truthy(up6_63439) ? (0.05 * std::sin((num(get(K_63433, NM(123), SITE(94371))) * 14.0))) : 0.0);
(void)({ const Value t138902 = P14_63434; ({ const Value t138903[] = {listed({listed({listed({Value((num(a2_63435) - 0.4)), Value(0.09)}), listed({Value((num(a2_63435) - 0.62)), Value((0.05 + tail3_63440))}), listed({Value((num(a2_63435) - 0.72)), Value((0.1 + tail3_63440))})})}), col_63437, Value(Jmax(1.2, (0.05 * num(get(P14_63434, NM(235), SITE(94372))))))}; invoke(t138902, NM(246), SITE(94373), t138903, uint32_t(3)); }); });
(void)({ const Value t138904 = P14_63434; ({ const Value t138905[] = {listed({listed({Value((num(a2_63435) - 0.44)), Value(0.01)}), listed({Value((num(a2_63435) - 0.48)), Value(0.12)}), listed({Value((num(a2_63435) - 0.4)), Value(0.22)}), listed({Value((num(a2_63435) - 0.26)), Value((0.265 + b_63438))}), listed({Value((num(a2_63435) - 0.05)), Value((0.24 + b_63438))}), listed({add(a2_63435, Value(0.14)), Value((0.25 + b_63438))}), listed({add(a2_63435, Value(0.24)), Value(0.22)}), listed({add(a2_63435, Value(0.28)), Value(0.1)}), listed({add(a2_63435, Value(0.5)), Value(0.06)}), listed({add(a2_63435, Value(0.5)), Value(0.01)})}), col_63437}; invoke(t138904, NM(245), SITE(94374), t138905, uint32_t(2)); }); });
(void)({ const Value t138906 = P14_63434; ({ const Value t138907[] = {listed({listed({listed({Value((num(a2_63435) - 0.1)), Value(0.02)}), listed({Value((num(a2_63435) - 0.2)), Value(0.11)}), listed({Value((num(a2_63435) - 0.36)), Value(0.1)})})}), ({ const Value t138908 = K_63433; ({ const Value t138909[] = {G.BLACK8_1884, Value(0.3)}; invoke(t138908, NM(233), SITE(94375), t138909, uint32_t(2)); }); }), Value(0.9)}; invoke(t138906, NM(246), SITE(94376), t138907, uint32_t(3)); }); });
{
double h4_63441 = (up6_63439 * 0.9);
(void)({ const Value t138910 = P14_63434; ({ const Value t138911[] = {listed({listed({add(a2_63435, Value(0.14)), Value(0.2)}), listed({add(a2_63435, Value(0.17)), Value((0.3 + h4_63441))}), listed({add(a2_63435, Value(0.25)), Value((0.36 + h4_63441))}), listed({add(a2_63435, Value(0.35)), Value((0.35 + h4_63441))}), listed({add(a2_63435, Value(0.41)), Value((0.27 + h4_63441))}), listed({add(a2_63435, Value(0.55)), Value((0.24 + h4_63441))}), listed({add(a2_63435, Value(0.57)), Value((0.18 + h4_63441))}), listed({add(a2_63435, Value(0.52)), Value((0.14 + h4_63441))}), listed({add(a2_63435, Value(0.34)), Value((0.12 + h4_63441))}), listed({add(a2_63435, Value(0.24)), Value(0.1)})}), col_63437}; invoke(t138910, NM(245), SITE(94377), t138911, uint32_t(2)); }); });
(void)({ const Value t138912 = P14_63434; ({ const Value t138913[] = {listed({listed({add(a2_63435, Value(0.22)), Value((0.34 + h4_63441))}), listed({add(a2_63435, Value(0.16)), Value((0.2 + h4_63441))}), listed({add(a2_63435, Value(0.22)), Value((0.15 + h4_63441))}), listed({add(a2_63435, Value(0.28)), Value((0.3 + h4_63441))})}), ({ const Value t138914 = K_63433; ({ const Value t138915[] = {({ const Value t138916 = K_63433; ({ const Value t138917[] = {({ const Value t138918 = get(K_63433, NM(171), SITE(94378)); ({ const Value t138919[] = {({ Value t138920 = listed({listed({Value(118.0), Value(84.0), Value(54.0)}), listed({Value(44.0), Value(38.0), Value(36.0)}), listed({Value(160.0), Value(138.0), Value(106.0)})}); element(t138920, Jmod(num(seed2_63436), 3.0)); })}; invoke(t138918, NM(267), SITE(94379), t138919, uint32_t(1)); }); }), get(get(K_63433, NM(171), SITE(94380)), NM(78), SITE(94381)), Value(0.15)}; invoke(t138916, NM(234), SITE(94382), t138917, uint32_t(3)); }); })}; invoke(t138914, NM(233), SITE(94383), t138915, uint32_t(1)); }); }), Value(false)}; invoke(t138912, NM(245), SITE(94384), t138913, uint32_t(3)); }); });
(void)({ const Value t138921 = P14_63434; ({ const Value t138922[] = {add(a2_63435, Value(0.56)), Value((0.22 + h4_63441)), Value(0.022), ({ const Value t138923 = K_63433; ({ const Value t138924[] = {G.BLACK8_1884, Value(0.8)}; invoke(t138923, NM(233), SITE(94385), t138924, uint32_t(2)); }); })}; invoke(t138921, NM(231), SITE(94386), t138922, uint32_t(4)); }); });
(void)({ const Value t138925 = P14_63434; ({ const Value t138926[] = {listed({listed({listed({add(a2_63435, Value(0.37)), Value((0.27 + h4_63441))}), listed({add(a2_63435, Value(0.41)), Value((0.265 + h4_63441))})})}), ({ const Value t138927 = K_63433; ({ const Value t138928[] = {G.BLACK8_1884, Value(0.6)}; invoke(t138927, NM(233), SITE(94387), t138928, uint32_t(2)); }); }), Value(0.9)}; invoke(t138925, NM(246), SITE(94388), t138926, uint32_t(3)); }); });
}
return undefined;
}
// function 64494
Value w10301(const Call& c) { (void)c;   const Value town2_63988 = c.fn->held_()[0];  Value K_63989 = c[0]; Value l_63990 = c[1]; Value T4_63991 = c[2]; 
for (Walk t140086(l_63990); t140086.next();) { Value p_63992 = t140086.now();
(void)({ const Value t140087 = K_63989; ({ const Value t140088[] = {glue({TX(7509), get(T4_63991, NM(108), SITE(95075)), TX(115), get(T4_63991, NM(236), SITE(95076)), TX(115), get(p_63992, NM(110), SITE(95077))}), get(p_63992, NM(7), SITE(95078)), get(p_63992, NM(8), SITE(95079)), get(T4_63991, NM(235), SITE(95080)), listed({Value((-3.0)), Value(16.0), Value(3.0), Value(1.0)}), Value(function(w10302, "", 2, {p_63992, T4_63991, town2_63988}, 2)), Value(function(w10304, "", 1, {p_63992, T4_63991}, 2))}; invoke(t140087, NM(635), SITE(95081), t140088, uint32_t(7)); }); });
}
return undefined;
}
// function 65942
Value w10408(const Call& c) { (void)c;   const double a2_64393 = num(c.fn->held_()[0]); const double b_64394 = num(c.fn->held_()[1]);  Value __64395 = c[0]; Value q2_64396 = c[1]; 
return listed({listed({Value(((a2_64393 + 1.0) + (num(q2_64396) * 1.4))), Value((b_64394 - 1.0))}), listed({Value(((a2_64393 + 1.0) + (num(q2_64396) * 1.4))), Value(((b_64394 + 5.4) + (num(q2_64396) * 0.34)))})});
}
// function 66031
Value w10417(const Call& c) { (void)c;     const Value t141014 = listOf(c[0]); Value a2_64457 = element(t141014, 0.0); Value b_64458 = element(t141014, 1.0); 
return listed({a2_64457, Value((num(b_64458) - 0.8))});
}
// balanced 66064
Value w10419(const Call& c) { Globals& G = *now_; (void)c;     Value K_64471 = c[0]; Value i_64472 = c[1]; Value T4_64473 = c[2]; 
Value P14_64474 = ({ const Value t141044[] = {K_64471, T4_64473, made(SHAPE(183), {Value((less(({ const Value t141045 = T4_64473; ({ const Value t141046[] = {Value(1.0)}; invoke(t141045, NM(126), SITE(95633), t141046, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t141044, uint32_t(3)); }); Value R__64475 = ({ const Value t141053 = ({ Value t141048; t141048 = ({ const Value t141052 = ({ Value t141051 = get(K_64471, NM(372), SITE(95634)); element(t141051, get(({ const Value t141049 = get(K_64471, NM(119), SITE(95635)); ({ const Value t141050[] = {get(i_64472, NM(77), SITE(95636)), Value(12.0)}; invoke(t141049, NM(53), SITE(95637), t141050, uint32_t(2)); }); }), NM(376), SITE(95638))); }); if (t141052.none()) goto L141047; get(t141052, NM(339), SITE(95639)); }); L141047: t141048; }); truthy(t141053) ? t141053 : G.RED9_2041; }); Value q0_64476 = ({ const Value t141054 = K_64471; ({ const Value t141055[] = {R__64475, listed({Value(190.0), Value(110.0), Value(80.0)}), Value(0.3)}; invoke(t141054, NM(234), SITE(95640), t141055, uint32_t(3)); }); }); Value q1_64477 = ({ const Value t141056 = q0_64476; ({ const Value t141057[] = {Value(function(w10420, "", 1, {}, 2))}; invoke(t141056, NM(16), SITE(95641), t141057, uint32_t(1)); }); });
(void)({ const Value t141058[] = {K_64471, P14_64474, listed({listed({Value((-22.0)), Value((-3.0))}), listed({Value((-13.0)), Value(4.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value((-2.2)), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))})}), q0_64476, Value(6.0), Value(0.3)}; call(G.beds_2051, undefined, t141058, uint32_t(6)); });
(void)({ const Value t141059 = P14_64474; ({ const Value t141060[] = {listed({listed({Value(0.6), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))}), listed({Value(6.0), Value((-3.0))}), listed({Value(3.0), Value(7.0)})}), Value(0.16)}; invoke(t141059, NM(250), SITE(95642), t141060, uint32_t(2)); }); });
(void)({ const Value t141061[] = {K_64471, P14_64474, Value(0.5), Value(17.4), Value(12.0), Value(13.0), get(i_64472, NM(106), SITE(95643)), q1_64477}; call(G.block3_2050, undefined, t141061, uint32_t(8)); });
{ double e_64479 = 0.0;
for (; (e_64479 < 3.0); (e_64479 = (e_64479 + 1.0))) {
(void)({ const Value t141063[] = {K_64471, P14_64474, ({ Value t141064 = listed({Value((-17.0)), Value(12.0), Value(19.0)}); element(t141064, e_64479); }), Value((-1.0)), Value(5.0), Value(3.4), ({ Value t141065 = get(i_64472, NM(106), SITE(95644)); add(t141065, Value(e_64479)); }), q1_64477}; call(G.block3_2050, undefined, t141063, uint32_t(8)); });
} }
(void)({ const Value t141066[] = {K_64471, i_64472, Value((num(get(i_64472, NM(108), SITE(95645))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(210), {TX(624), Value(1.0)})}), listed({Value(9.0), made(SHAPE(4), {TX(959), Value((-1.0))})})})}; call(G.people3_2045, undefined, t141066, uint32_t(4)); });
return undefined;
}
// archdam 66335
Value w10443(const Call& c) { Globals& G = *now_; (void)c;     Value K_64623 = c[0]; Value i_64624 = c[1]; Value T4_64625 = c[2]; 
Value o_64626 = ({ const Value t141535[] = {K_64623, i_64624, T4_64625, Value(40.0)}; call(G.across_1766, undefined, t141535, uint32_t(4)); });
if (!truthy(o_64626)) {
return undefined;
}
Value up6_64627 = (truthy(get(i_64624, NM(1620), SITE(95959))) ? Value(0.0) : ({ const Value t141536[] = {K_64623, get(i_64624, NM(77), SITE(95955)), get(o_64626, NM(108), SITE(95956)), get(get(o_64626, NM(90), SITE(95957)), NM(422), SITE(95958))}; call(G.hidden_2047, undefined, t141536, uint32_t(4)); }));
if (less(up6_64627, Value(60.0), 1)) {
return undefined;
}
Value P14_64628 = ({ const Value t141537[] = {K_64623, ({ Obj* t141538 = object(2); copyInto(t141538, get(o_64626, NM(828), SITE(95960))); t141538->put(NM(8), Value(({ Value t141539 = get(get(o_64626, NM(828), SITE(95961)), NM(8), SITE(95962)); (num(t141539) - (num(up6_64627) * num(get(get(o_64626, NM(828), SITE(95963)), NM(235), SITE(95964))))); }))); Value{t141538}; }), made(SHAPE(1270), {Value(Jmax(1.0, (0.95 / num(get(get(o_64626, NM(828), SITE(95965)), NM(235), SITE(95966)))))), Value((less(({ const Value t141540 = T4_64625; ({ const Value t141541[] = {Value(1.0)}; invoke(t141540, NM(126), SITE(95967), t141541, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t141537, uint32_t(3)); }); Value rock3_64629 = listed({Value(138.0), Value(94.0), Value(76.0)}); Value W8_64630 = listed({Value(216.0), Value(206.0), Value(184.0)});
(void)({ const Value t141542 = P14_64628; ({ const Value t141543[] = {listed({listed({listed({Value((-122.0)), Value(78.0)}), listed({Value(122.0), Value(78.0)})})}), listed({Value(156.0), Value(152.0), Value(146.0)}), Value(Jmax(1.4, (2.4 * num(get(P14_64628, NM(235), SITE(95968))))))}; invoke(t141542, NM(246), SITE(95969), t141543, uint32_t(3)); }); });
Value arch4_64631 = Value(array()); Value st4_64632 = Value(array());
{ double e_64633 = 0.0;
for (; (e_64633 <= 20.0); (e_64633 = (e_64633 + 1.0))) {
{
double u_64634 = (((e_64633 / 20.0) * 2.0) - 1.0); double y_64635 = (14.0 + (58.0 * (1.0 - (u_64634 * u_64634))));
(void)({ const Value t141545 = arch4_64631; ({ const Value t141546[] = {listed({Value((u_64634 * 118.0)), Value(y_64635)})}; invoke(t141545, NM(2), SITE(95970), t141546, uint32_t(1)); }); });
if ((Jmod(e_64633, 2.0) == 0.0)) {
(void)({ const Value t141547 = st4_64632; ({ const Value t141548[] = {listed({listed({Value((u_64634 * 118.0)), Value(y_64635)}), listed({Value((u_64634 * 118.0)), Value(78.0)})})}; invoke(t141547, NM(2), SITE(95971), t141548, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t141549 = P14_64628; ({ const Value t141550[] = {listed({arch4_64631}), listed({Value(164.0), Value(158.0), Value(150.0)}), Value(Jmax(1.6, (4.0 * num(get(P14_64628, NM(235), SITE(95972))))))}; invoke(t141549, NM(246), SITE(95973), t141550, uint32_t(3)); }); });
(void)({ const Value t141551 = P14_64628; ({ const Value t141552[] = {st4_64632, listed({Value(160.0), Value(154.0), Value(146.0)}), Value(1.0)}; invoke(t141551, NM(246), SITE(95974), t141552, uint32_t(3)); }); });
for (Walk t141553(listed({Value((-1.0)), Value(1.0)})); t141553.next();) { Value d_64636 = t141553.now();
{
Value l_64637 = listed({listed({Value((num(d_64636) * 260.0)), Value((-20.0))})});
{ double e_64638 = 0.0;
for (; (e_64638 <= 10.0); (e_64638 = (e_64638 + 1.0))) {
(void)({ const Value t141555 = l_64637; ({ const Value t141556[] = {listed({Value((num(d_64636) * (250.0 - (e_64638 * 17.0)))), Value(({ double t141558 = (96.0 * std::sin((M_PI * Jmin(0.62, (((e_64638 / 10.0) * 0.62) + 0.02))))); (t141558 * (0.8 + (0.3 * num(({ const Value t141557[] = {get(i_64624, NM(106), SITE(95975)), Value(e_64638), add(d_64636, Value(1.0))}; call(G.hash_224, undefined, t141557, uint32_t(3)); }))))); }))})}; invoke(t141555, NM(2), SITE(95976), t141556, uint32_t(1)); }); });
} }
(void)({ const Value t141559 = l_64637; ({ const Value t141560[] = {listed({Value((num(d_64636) * 72.0)), Value(40.0)}), listed({Value((num(d_64636) * 66.0)), Value(18.0)}), listed({Value((num(d_64636) * 62.0)), Value((-20.0))})}; invoke(t141559, NM(2), SITE(95977), t141560, uint32_t(3)); }); });
(void)({ const Value t141561[] = {K_64623, P14_64628, l_64637, rock3_64629, Value(9.0), Value(0.13)}; call(G.beds_2051, undefined, t141561, uint32_t(6)); });
(void)({ const Value t141562 = P14_64628; ({ const Value t141563[] = {listed({listed({Value((num(d_64636) * 66.0)), Value((-2.0))}), listed({Value((num(d_64636) * 66.0)), Value(9.0)}), listed({Value((num(d_64636) * 250.0)), Value(9.0)}), listed({Value((num(d_64636) * 262.0)), Value((-2.0))})}), listed({Value(214.0), Value(200.0), Value(182.0)}), Value(false)}; invoke(t141562, NM(245), SITE(95978), t141563, uint32_t(3)); }); });
}
}
(void)({ const Value t141564 = P14_64628; ({ const Value t141565[] = {listed({listed({Value((-70.0)), Value((-3.0))}), listed({Value((-70.0)), Value(15.0)}), listed({Value((-35.0)), Value(13.4)}), listed({Value(0.0), Value(13.0)}), listed({Value(35.0), Value(13.4)}), listed({Value(70.0), Value(15.0)}), listed({Value(70.0), Value((-3.0))})}), W8_64630}; invoke(t141564, NM(245), SITE(95979), t141565, uint32_t(2)); }); });
(void)({ const Value t141566 = P14_64628; ({ const Value t141567[] = {Value((-70.0)), Value(13.0), Value(140.0), Value(1.4), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t141566, NM(82), SITE(95980), t141567, uint32_t(5)); }); });
for (Walk t141568(listed({Value((-52.0)), Value((-26.0)), Value(26.0), Value(52.0)})); t141568.next();) { Value a2_64639 = t141568.now();
{
(void)({ const Value t141569 = P14_64628; ({ const Value t141570[] = {Value((num(a2_64639) - 4.6)), Value((-3.0)), Value(9.2), Value(26.0), W8_64630, Value(7.6)}; invoke(t141569, NM(255), SITE(95981), t141570, uint32_t(6)); }); });
(void)({ const Value t141571 = P14_64628; ({ const Value t141572[] = {Value((num(a2_64639) - 4.4)), Value(23.0), Value(8.8), Value(2.0), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t141571, NM(82), SITE(95982), t141572, uint32_t(5)); }); });
(void)({ const Value t141573 = P14_64628; ({ const Value t141574[] = {listed({listed({Value((num(a2_64639) - 3.0)), Value(25.0)}), listed({Value((num(a2_64639) - 1.4)), Value(28.6)}), listed({add(a2_64639, Value(1.4)), Value(28.6)}), listed({add(a2_64639, Value(3.0)), Value(25.0)})}), listed({Value(170.0), Value(140.0), Value(90.0)})}; invoke(t141573, NM(245), SITE(95983), t141574, uint32_t(2)); }); });
(void)({ const Value t141575 = P14_64628; ({ const Value t141576[] = {Value((num(a2_64639) - 2.4)), Value(16.0), Value(2.0), Value(1.0), Value(3.0), Value(0.0), Value(1.6), Value(4.0), add(get(i_64624, NM(106), SITE(95984)), a2_64639), made(SHAPE(427), {Value(1.0)})}; invoke(t141575, NM(254), SITE(95985), t141576, uint32_t(10)); }); });
(void)({ const Value t141577 = P14_64628; ({ const Value t141578[] = {listed({listed({Value((num(a2_64639) - 4.0)), Value(0.0)}), listed({Value((num(a2_64639) - 4.0)), Value(24.0)}), listed({add(a2_64639, Value(4.0)), Value(24.0)}), listed({add(a2_64639, Value(4.0)), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t141577, NM(252), SITE(95986), t141578, uint32_t(3)); }); });
}
}
{ double e_64640 = 0.0;
for (; (e_64640 < 9.0); (e_64640 = (e_64640 + 1.0))) {
(void)({ const Value t141580 = P14_64628; ({ const Value t141581[] = {Value(((-64.0) + (e_64640 * 16.0))), Value(16.6), Value(1.6), listed({Value(255.0), Value(226.0), Value(170.0)})}; invoke(t141580, NM(257), SITE(95987), t141581, uint32_t(4)); }); });
} }
(void)({ const Value t141582[] = {K_64623, P14_64628, Value((-70.0)), Value(70.0), Value(9.0), Value((-3.0))}; call(G.mirror_403, undefined, t141582, uint32_t(6)); });
return undefined;
}
// function 66772
Value w10478(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64869 = c.fn->held_()[0]; const Value T4_64871 = c.fn->held_()[1]; const Value i_64870 = c.fn->held_()[2];   
Value P14_64872 = ({ const Value t142269[] = {K_64869, T4_64871}; call(G.kit3_2039, undefined, t142269, uint32_t(2)); }); Value q2_64873 = listed({Value(212.0), Value(202.0), Value(182.0)});
(void)({ const Value t142270 = P14_64872; ({ const Value t142271[] = {listed({listed({Value((-3.4)), Value((-2.0))}), listed({Value((-2.6)), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))})}), q2_64873}; invoke(t142270, NM(245), SITE(96412), t142271, uint32_t(2)); }); });
(void)({ const Value t142272 = P14_64872; ({ const Value t142273[] = {listed({listed({Value(0.8), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))}), listed({Value(1.0), Value((-2.0))})}), Value(0.15)}; invoke(t142272, NM(250), SITE(96413), t142273, uint32_t(2)); }); });
(void)({ const Value t142274 = P14_64872; ({ const Value t142275[] = {listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-5.8)), Value(27.0)}), listed({Value(5.8), Value(27.0)}), listed({Value(4.0), Value(21.0)})}), ({ const Value t142276 = K_64869; ({ const Value t142277[] = {({ const Value t142278 = K_64869; ({ const Value t142279[] = {({ const Value t142280 = get(K_64869, NM(171), SITE(96414)); ({ const Value t142281[] = {listed({Value(88.0), Value(120.0), Value(128.0)})}; invoke(t142280, NM(267), SITE(96415), t142281, uint32_t(1)); }); }), listed({Value(190.0), Value(220.0), Value(190.0)}), Value((0.5 * num(({ const Value t142282 = get(K_64869, NM(171), SITE(96416)); ({ const Value t142283[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t142282, NM(101), SITE(96417), t142283, uint32_t(4)); }); }))))}; invoke(t142278, NM(234), SITE(96418), t142279, uint32_t(3)); }); })}; invoke(t142276, NM(233), SITE(96419), t142277, uint32_t(1)); }); })}; invoke(t142274, NM(245), SITE(96420), t142275, uint32_t(2)); }); });
(void)({ const Value t142284 = P14_64872; ({ const Value t142285[] = {({ const Value t142286 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t142287[] = {Value(function(w10479, "", 1, {}, 2))}; invoke(t142286, NM(16), SITE(96421), t142287, uint32_t(1)); }); }), q2_64873, Value(1.2)}; invoke(t142284, NM(246), SITE(96422), t142285, uint32_t(3)); }); });
(void)({ const Value t142288 = P14_64872; ({ const Value t142289[] = {Value((-6.2)), Value(27.0), Value(12.4), Value(1.0), q2_64873}; invoke(t142288, NM(82), SITE(96423), t142289, uint32_t(5)); }); });
(void)({ const Value t142290 = P14_64872; ({ const Value t142291[] = {listed({listed({listed({Value(0.0), Value(28.0)}), listed({Value(0.0), Value(35.0)})}), listed({listed({Value(3.0), Value(28.0)}), listed({Value(3.0), Value(31.0)})})}), get(P14_64872, NM(239), SITE(96424)), Value(1.0)}; invoke(t142290, NM(246), SITE(96425), t142291, uint32_t(3)); }); });
(void)({ const Value t142292 = P14_64872; ({ const Value t142293[] = {Value(0.0), Value(35.0), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t142292, NM(257), SITE(96426), t142293, uint32_t(4)); }); });
{
double u_64876 = (Jmod(num(get(K_64869, NM(123), SITE(96427))), 5.0) / 5.0); double v_64877 = Jpow(Jmax(0.0, std::cos((u_64876 * G.TAU7_390))), 10.0);
(void)({ const Value t142294 = P14_64872; ({ const Value t142295[] = {Value((-3.0)), Value(29.4), Value(((8.0 * v_64877) + 1.0)), ((u_64876 < 0.5) ? listed({Value(240.0), Value(246.0), Value(240.0)}) : listed({Value(120.0), Value(240.0), Value(150.0)})), Value((0.8 * v_64877))}; invoke(t142294, NM(259), SITE(96428), t142295, uint32_t(5)); }); });
}
(void)({ const Value t142296 = P14_64872; ({ const Value t142297[] = {Value((-32.0)), Value((-1.0)), Value(26.0), Value(5.0), Value(1.0), q2_64873, listed({Value(150.0), Value(140.0), Value(124.0)}), Value(0.0)}; invoke(t142296, NM(151), SITE(96429), t142297, uint32_t(8)); }); });
(void)({ const Value t142298 = P14_64872; ({ const Value t142299[] = {Value((-30.0)), Value(1.0), Value(7.0), Value(1.0), Value(3.5), Value(0.0), Value(2.0), Value(1.8), get(i_64870, NM(106), SITE(96430))}; invoke(t142298, NM(254), SITE(96431), t142299, uint32_t(9)); }); });
(void)({ const Value t142300 = P14_64872; ({ const Value t142301[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(8.0)})})}), get(P14_64872, NM(239), SITE(96432)), Value(1.2)}; invoke(t142300, NM(246), SITE(96433), t142301, uint32_t(3)); }); });
double s2_64874 = (0.3 * std::sin((num(get(K_64869, NM(123), SITE(96434))) * 1.4)));
(void)({ const Value t142302 = P14_64872; ({ const Value t142303[] = {listed({listed({Value(14.0), Value(8.0)}), listed({Value(14.0), Value(6.6)}), listed({Value(19.0), Value((6.7 + s2_64874))}), listed({Value(19.0), Value((7.4 + s2_64874))})}), listed({Value(220.0), Value(110.0), Value(50.0)})}; invoke(t142302, NM(245), SITE(96435), t142303, uint32_t(2)); }); });
(void)({ const Value t142304[] = {P14_64872, Value(32.0), Value((-0.4)), Value(1.1)}; call(G.fighter_2054, undefined, t142304, uint32_t(4)); });
return undefined;
}
// tent 67233
Value w10535(const Call& c) { (void)c;     Value P14_65194 = c[0]; Value a2_65195 = c[1]; Value w_65196 = c[2]; Value h4_65197 = c[3]; Value q2_65198 = c[4]; 
(void)({ const Value t143113 = P14_65194; ({ const Value t143114[] = {listed({listed({Value((num(a2_65195) - (num(w_65196) / 2.0))), Value(0.0)}), listed({Value((num(a2_65195) - (num(w_65196) * 0.14))), h4_65197}), listed({add(a2_65195, Value((num(w_65196) * 0.16))), h4_65197}), listed({add(a2_65195, Value((num(w_65196) / 2.0))), Value(0.0)})}), q2_65198}; invoke(t143113, NM(245), SITE(96936), t143114, uint32_t(2)); }); });
(void)({ const Value t143115 = P14_65194; ({ const Value t143116[] = {listed({listed({Value((num(a2_65195) - (num(w_65196) * 0.12))), Value(0.0)}), listed({a2_65195, Value((num(h4_65197) * 0.8))}), listed({add(a2_65195, Value((num(w_65196) * 0.14))), Value(0.0)})}), ({ const Value t143117 = q2_65198; ({ const Value t143118[] = {Value(function(w10536, "", 1, {}, 2))}; invoke(t143117, NM(16), SITE(96937), t143118, uint32_t(1)); }); }), Value(false)}; invoke(t143115, NM(245), SITE(96938), t143116, uint32_t(3)); }); });
return undefined;
}
// saltphoto 67290
Value w10545(const Call& c) { Globals& G = *now_; (void)c;     Value K_65250 = c[0]; Value q2_65251 = c[1]; Value T4_65252 = c[2]; 
(void)({ const Value t143234[] = {K_65250, q2_65251, Value((-2.6)), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one4_2065, undefined, t143234, uint32_t(4)); });
(void)({ const Value t143235[] = {K_65250, q2_65251, Value(1.0), made(SHAPE(1287), {TX(959), Value((-1.0)), Value(2.0), TX(6617)}), Value(1.0)}; call(G.one4_2065, undefined, t143235, uint32_t(5)); });
(void)({ const Value t143236[] = {K_65250, q2_65251, Value(2.6), made(SHAPE(4), {((std::sin(num(({ double t143237 = (num(get(K_65250, NM(123), SITE(97016))) * 0.4); add(Value(t143237), get(q2_65251, NM(110), SITE(97017))); }))) > 0.4) ? TX(959) : TX(61)), Value((-1.0))}), Value(2.0)}; call(G.one4_2065, undefined, t143236, uint32_t(5)); });
(void)({ const Value t143238[] = {K_65250, q2_65251, Value(9.0), TX(2056), Value(4.8), ({ Value t143239 = G.PAINT2_2069; element(t143239, Jmod(std::fabs(num(get(q2_65251, NM(110), SITE(97018)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2070, undefined, t143238, uint32_t(7)); });
return undefined;
}
// lowjets 67357
Value w10551(const Call& c) { Globals& G = *now_; (void)c;     Value K_65278 = c[0]; Value q2_65279 = c[1]; Value T4_65280 = c[2]; 
double w_65281 = 900.0; double t_65282 = Jmod(({ double t143313 = (num(get(K_65278, NM(123), SITE(97080))) * 150.0); (t143313 + (num(({ const Value t143311 = T4_65280; ({ const Value t143312[] = {Value(1.0)}; invoke(t143311, NM(126), SITE(97081), t143312, uint32_t(1)); }); })) * 9000.0)); }), 9000.0); double d_65283 = (less(({ const Value t143314 = T4_65280; ({ const Value t143315[] = {Value(2.0)}; invoke(t143314, NM(126), SITE(97082), t143315, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_65284 = 0.0;
for (; (e_65284 < 2.0); (e_65284 = (e_65284 + 1.0))) {
{
Value X_65285 = ({ Value t143317 = get(q2_65279, NM(77), SITE(97083)); add(t143317, Value((d_65283 * ((t_65282 - w_65281) - (e_65284 * 46.0))))); }); double a2_65286 = std::fabs((num(X_65285) - num(get(q2_65279, NM(77), SITE(97084)))));
if ((a2_65286 > w_65281)) {
continue;
}
const Value t143326 = listOf(listed({({ const Value t143318 = K_65278; ({ const Value t143319[] = {X_65285, get(q2_65279, NM(108), SITE(97085))}; invoke(t143318, NM(296), SITE(97086), t143319, uint32_t(2)); }); }), ({ const Value t143320 = K_65278; ({ const Value t143321[] = {({ Value t143325 = ({ Value t143324 = add(({ const Value t143322 = get(K_65278, NM(78), SITE(97087)); ({ const Value t143323[] = {X_65285, get(q2_65279, NM(108), SITE(97088))}; invoke(t143322, NM(53), SITE(97089), t143323, uint32_t(2)); }); }), Value(46.0)); add(t143324, Value((6.0 * std::sin((num(X_65285) / 160.0))))); }); add(t143325, Value((e_65284 * 7.0))); }), get(q2_65279, NM(108), SITE(97090))}; invoke(t143320, NM(297), SITE(97091), t143321, uint32_t(2)); }); })})); Value x_65287 = element(t143326, 0.0); Value y_65288 = element(t143326, 1.0); Value P14_65289 = ({ Value t143328 = ({ Obj* t143327 = object(3); copyInto(t143327, T4_65280); t143327->put(NM(7), x_65287); t143327->put(NM(8), y_65288); Value{t143327}; }); f126(K_65278, t143328, made(SHAPE(183), {Value(d_65283)})); });
(void)({ const Value t143329 = get(K_65278, NM(128), SITE(97092)); const Value t143331 = get(t143329, NM(45), SITE(97093)); const double t143332 = (num(t143331) * (1.0 - num(({ const Value t143333[] = {Value(a2_65286), Value((w_65281 * 0.8)), Value(w_65281)}; call(G.ease_223, undefined, t143333, uint32_t(3)); })))); set(t143329, NM(45), Value(t143332), SITE(97094)); t143332; });
(void)({ const Value t143334 = P14_65289; ({ const Value t143335[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(0.0), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(8.6), Value(0.3)}), listed({Value(2.0), Value((-0.4))}), listed({Value((-6.0)), Value((-0.4))})}), listed({Value(112.0), Value(120.0), Value(128.0)})}; invoke(t143334, NM(245), SITE(97095), t143335, uint32_t(2)); }); });
(void)({ const Value t143336 = P14_65289; ({ const Value t143337[] = {listed({listed({Value((-7.4)), Value(0.5)}), listed({Value((-8.4)), Value(3.4)}), listed({Value((-6.8)), Value(3.4)}), listed({Value((-4.4)), Value(0.8)})}), listed({Value(100.0), Value(108.0), Value(116.0)})}; invoke(t143336, NM(245), SITE(97096), t143337, uint32_t(2)); }); });
(void)({ const Value t143338 = P14_65289; ({ const Value t143339[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-6.4)), Value((-0.8))}), listed({Value(1.4), Value(0.0)})}), listed({Value(92.0), Value(100.0), Value(108.0)}), Value(false)}; invoke(t143338, NM(245), SITE(97097), t143339, uint32_t(3)); }); });
if (less(get(get(K_65278, NM(171), SITE(97098)), NM(203), SITE(97099)), Value(0.2), 1)) {
{
(void)({ const Value t143340 = P14_65289; ({ const Value t143341[] = {Value((-8.2)), Value(0.3), Value(3.0), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(0.95)}; invoke(t143340, NM(257), SITE(97100), t143341, uint32_t(5)); }); });
(void)({ const Value t143342 = P14_65289; ({ const Value t143343[] = {Value(8.0), Value(0.3), Value(1.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t143342, NM(257), SITE(97101), t143343, uint32_t(5)); }); });
}
}
(void)({ const Value t143344 = get(K_65278, NM(128), SITE(97102)); const Value t143346 = get(t143344, NM(45), SITE(97103)); const double t143347 = (num(t143346) / Jmax(0.001, (1.0 - num(({ const Value t143348[] = {Value(a2_65286), Value((w_65281 * 0.8)), Value(w_65281)}; call(G.ease_223, undefined, t143348, uint32_t(3)); }))))); set(t143344, NM(45), Value(t143347), SITE(97104)); t143347; });
}
} }
return undefined;
}
// ropeteam 67392
Value w10554(const Call& c) { Globals& G = *now_; (void)c;     Value K_65304 = c[0]; Value q2_65305 = c[1]; Value T4_65306 = c[2]; 
Value P14_65307 = f126(K_65304, T4_65306, undefined);
(void)({ const Value t143389 = P14_65307; ({ const Value t143390[] = {listed({listed({Value((-5.6)), Value((-0.3))}), listed({Value((-5.0)), Value(4.0)}), listed({Value((-3.4)), Value(8.4)}), listed({Value((-0.6)), Value(10.6)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))})}), listed({Value(204.0), Value(168.0), Value(136.0)})}; invoke(t143389, NM(245), SITE(97133), t143390, uint32_t(2)); }); });
(void)({ const Value t143391 = P14_65307; ({ const Value t143392[] = {listed({listed({Value(1.4), Value(10.0)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))}), listed({Value(2.0), Value((-0.3))}), listed({Value(2.8), Value(5.0)})}), Value(0.16)}; invoke(t143391, NM(250), SITE(97134), t143392, uint32_t(2)); }); });
(void)({ const Value t143393 = P14_65307; ({ const Value t143394[] = {listed({listed({listed({Value((-2.2)), Value(7.6)}), listed({Value((-1.4)), Value(4.0)}), listed({Value((-2.4)), Value(0.4)})}), listed({listed({Value(1.0), Value(9.0)}), listed({Value(1.4), Value(5.6)}), listed({Value(0.8), Value(2.0)})})}), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(1.0)}; invoke(t143393, NM(246), SITE(97135), t143394, uint32_t(3)); }); });
double b_65308 = (3.0 + (2.6 * (0.5 - (0.5 * std::cos(num(({ double t143395 = (num(get(K_65304, NM(123), SITE(97136))) * 0.1); add(Value(t143395), get(q2_65305, NM(110), SITE(97137))); })))))));
(void)({ const Value t143396 = P14_65307; ({ const Value t143397[] = {listed({listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-1.0)), Value(10.2)}), listed({Value((-1.5)), Value((b_65308 + 0.1))})})}), listed({Value(230.0), Value(226.0), Value(210.0)}), Value(0.8)}; invoke(t143396, NM(246), SITE(97138), t143397, uint32_t(3)); }); });
(void)({ const Value t143398[] = {K_65304, get(q2_65305, NM(108), SITE(97139)), ({ const Value t143399 = P14_65307; ({ const Value t143400[] = {Value((-1.6))}; invoke(t143399, NM(83), SITE(97140), t143400, uint32_t(1)); }); }), ({ const Value t143401 = P14_65307; ({ const Value t143402[] = {Value((b_65308 - 0.85))}; invoke(t143401, NM(241), SITE(97141), t143402, uint32_t(1)); }); }), Value(((num(get(q2_65305, NM(110), SITE(97142))) * 3.0) + 9.0)), made(SHAPE(1654), {Value(1.0), TX(7785), TX(7786), Value(4.0), TX(7787), made(SHAPE(1370), {Value(0.72), Value(0.06), listed({Value(0.3), Value((0.42 + (0.05 * std::sin((num(get(K_65304, NM(123), SITE(97143))) * 0.8)))))}), listed({Value(0.2), Value(0.16)}), listed({listed({Value(0.3), Value(0.3)}), listed({Value(0.06), Value(0.0)})}), Value((-0.3))})})}; call(G.manAt_2066, undefined, t143398, uint32_t(6)); });
(void)({ const Value t143403[] = {K_65304, q2_65305, Value((-3.8)), made(SHAPE(1287), {TX(625), Value(1.0), Value(4.0), TX(2131)})}; call(G.one4_2065, undefined, t143403, uint32_t(4)); });
(void)({ const Value t143404[] = {K_65304, q2_65305, Value(5.8), made(SHAPE(4), {TX(866), Value((-1.0))}), Value(1.0)}; call(G.one4_2065, undefined, t143404, uint32_t(5)); });
return undefined;
}
// cottontail 67414
Value w10556(const Call& c) { Globals& G = *now_; (void)c;     Value K_65317 = c[0]; Value q2_65318 = c[1]; 
(void)({ const Value t143420[] = {K_65317, q2_65318, TX(720), Value(2.0), Value(2.4), made(SHAPE(1655), {listed({TX(7788), TX(7789)}), Value(0.8), Value(1.0)})}; call(G.flock_2075, undefined, t143420, uint32_t(6)); });
return undefined;
}
// conjurer 67599
Value w10578(const Call& c) { Globals& G = *now_; (void)c;     Value K_65431 = c[0]; Value q2_65432 = c[1]; Value T4_65433 = c[2]; 
if (less(get(get(K_65431, NM(120), SITE(97292)), NM(103), SITE(97293)), Value(0.3), 1)) {
return undefined;
}
Value P14_65434 = f126(K_65431, T4_65433, undefined); double t_65435 = (num(get(K_65431, NM(123), SITE(97294))) * 2.2);
(void)({ const Value t143649 = P14_65434; ({ const Value t143650[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.8), listed({Value(140.0), Value(40.0), Value(60.0)})}; invoke(t143649, NM(82), SITE(97295), t143650, uint32_t(5)); }); });
(void)({ const Value t143651[] = {K_65431, q2_65432, Value((-1.1)), made(SHAPE(1667), {Value(1.0), TX(7805), TX(7805), Value(2.0), TX(7806), TX(625)})}; call(G.one4_2065, undefined, t143651, uint32_t(4)); });
{ double e_65436 = 0.0;
for (; (e_65436 < 4.0); (e_65436 = (e_65436 + 1.0))) {
{
double u_65437 = Jmod(((t_65435 / 4.0) + (e_65436 / 4.0)), 1.0);
(void)({ const Value t143653 = P14_65434; ({ const Value t143654[] = {Value(((-0.5) + (1.1 * u_65437))), Value((1.3 + ((3.4 * u_65437) * (1.0 - u_65437)))), Value(0.1), ({ Value t143655 = listed({listed({Value(230.0), Value(70.0), Value(60.0)}), listed({Value(240.0), Value(200.0), Value(70.0)}), listed({Value(80.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(190.0), Value(100.0)})}); element(t143655, e_65436); }), Value(false)}; invoke(t143653, NM(231), SITE(97296), t143654, uint32_t(5)); }); });
}
} }
{ double e_65438 = 0.0;
for (; (e_65438 < 5.0); (e_65438 = (e_65438 + 1.0))) {
(void)({ const Value t143657[] = {K_65431, q2_65432, Value((2.0 + (e_65438 * 0.8))), made(SHAPE(1668), {Value((-1.0)), Value(((e_65438 == 1.0) ? 0.7 : 1.0)), ((e_65438 == 3.0) ? TX(624) : ({ 0.0; undefined; }))}), Value((2.0 + e_65438))}; call(G.one4_2065, undefined, t143657, uint32_t(5)); });
} }
return undefined;
}
// dogwalk 67676
Value w10584(const Call& c) { (void)c;     Value K_65469 = c[0]; Value q2_65470 = c[1]; Value T4_65471 = c[2]; 
if (less(get(get(K_65469, NM(120), SITE(97358)), NM(103), SITE(97359)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t143751 = K_65469; ({ const Value t143752[] = {q2_65470, Value(26.0), Value(1.2), ({ Obj* t143753 = object(2); copyInto(t143753, ({ const Value t143754 = K_65469; ({ const Value t143755[] = {get(q2_65470, NM(110), SITE(97360))}; invoke(t143754, NM(353), SITE(97361), t143755, uint32_t(1)); }); })); t143753->put(NM(143), Value(1.0)); Value{t143753}; }), TX(513), (less(({ const Value t143758 = T4_65471; ({ const Value t143759[] = {Value(2.0)}; invoke(t143758, NM(126), SITE(97364), t143759, uint32_t(1)); }); }), Value(0.4), 0) ? ({ const Value t143756 = K_65469; ({ const Value t143757[] = {add(get(q2_65470, NM(110), SITE(97362)), Value(9.0))}; invoke(t143756, NM(353), SITE(97363), t143757, uint32_t(1)); }); }) : Value(0.0))}; invoke(t143751, NM(1475), SITE(97365), t143752, uint32_t(6)); }); });
return undefined;
}
// function 67946
Value w10616(const Call& c) { (void)c;     Value a2_65639 = c[0]; 
return listed({listed({a2_65639, Value(0.0)}), listed({a2_65639, Value(0.96)})});
}
// chipmunk 67968
Value w10618(const Call& c) { Globals& G = *now_; (void)c;     Value K_65647 = c[0]; Value q2_65648 = c[1]; Value T4_65649 = c[2]; 
double u_65650 = Jmod((num(get(K_65647, NM(123), SITE(97622))) * 0.3), 1.0); double a2_65651 = ((-2.0) + (4.0 * num(({ const Value t144217[] = {Value(u_65650), Value(0.3), Value(0.55)}; call(G.ease_223, undefined, t144217, uint32_t(3)); }))));
Value P14_65652 = f126(K_65647, T4_65649, undefined); double h4_65653 = (((u_65650 > 0.3) && (u_65650 < 0.55)) ? (0.04 * std::fabs(std::sin((num(get(K_65647, NM(123), SITE(97623))) * 20.0)))) : 0.0); double up6_65654 = ((u_65650 > 0.55) ? 0.05 : 0.0);
(void)({ const Value t144218 = T4_65649; ({ const Value t144219[] = {({ Value t144220 = get(T4_65649, NM(7), SITE(97624)); add(t144220, Value((a2_65651 * num(get(T4_65649, NM(235), SITE(97625)))))); }), get(T4_65649, NM(8), SITE(97626)), Value(0.16)}; invoke(t144218, NM(315), SITE(97627), t144219, uint32_t(3)); }); });
(void)({ const Value t144221 = P14_65652; ({ const Value t144222[] = {Value(a2_65651), Value(function(w10619, "", 0, {P14_65652, Value(h4_65653), T4_65649, Value(up6_65654)}, 2))}; invoke(t144221, NM(242), SITE(97628), t144222, uint32_t(2)); }); });
return undefined;
}
// shirtOf 70225
Value w10832(const Call& c) { Globals& G = *now_; (void)c;     Value K_66757 = c[0]; Value i_66758 = c[1]; 
return ({ Value t146649 = G.CLOTH3_2160; element(t146649, double(i32((num(({ const Value t146648[] = {i_66758, Value(501.0)}; call(G.hash_224, undefined, t146648, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
}
// walkOf 70242
Value w10836(const Call& c) { (void)c;     Value K_66769 = c[0]; Value q2_66770 = c[1]; Value T4_66771 = c[2]; Value reach7_66772 = c[3]; Value v_66773 = c[4]; 
double F6_66774 = ((num(reach7_66772) * 2.0) / num(v_66773)); double u_66775 = Jmod(num(({ double t146660 = (num(get(K_66769, NM(123), SITE(98989))) / F6_66774); add(Value(t146660), ({ const Value t146658 = T4_66771; ({ const Value t146659[] = {Value(1.0)}; invoke(t146658, NM(126), SITE(98990), t146659, uint32_t(1)); }); })); })), 2.0); double go4_66776 = ((u_66775 < 1.0) ? u_66775 : (2.0 - u_66775));
return listed({({ Value t146661 = get(q2_66770, NM(77), SITE(98991)); add(t146661, Value((((go4_66776 - 0.5) * 2.0) * num(reach7_66772)))); }), Value(((u_66775 < 1.0) ? 1.0 : (-1.0))), Value(((((go4_66776 * num(reach7_66772)) * 2.0) / 0.72) * M_PI))});
}
// giraffes 70291
Value w10848(const Call& c) { Globals& G = *now_; (void)c;     Value K_66825 = c[0]; Value q2_66826 = c[1]; Value T4_66827 = c[2]; 
Value n3_66828 = ({ const Value t146720[] = {T4_66827, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2159, undefined, t146720, uint32_t(4)); });
if (less(({ const Value t146721 = T4_66827; ({ const Value t146722[] = {Value(3.0)}; invoke(t146721, NM(126), SITE(99029), t146722, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)f2609(K_66825, q2_66826, T4_66827, TX(1344), n3_66828, 6.5, 1.3, 120.0, made(SHAPE(1709), {Value(function(w10849, "each", 1, {}, 2))}));
} else {
(void)({ double t146723 = (7.0 * num(n3_66828)); f2607(K_66825, q2_66826, T4_66827, TX(1344), n3_66828, t146723, made(SHAPE(1714), {Value(2.0), Value(true), Value(0.2)})); });
}
return undefined;
}
// leopard 70386
Value w10875(const Call& c) { Globals& G = *now_; (void)c;     Value K_66920 = c[0]; Value q2_66921 = c[1]; Value T4_66922 = c[2]; 
Value P14_66923 = ({ const Value t146880[] = {K_66920, q2_66921, T4_66922}; call(G.straight2_2158, undefined, t146880, uint32_t(3)); }); Value wood4_66924 = ({ const Value t146881 = T4_66922; ({ const Value t146882[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; invoke(t146881, NM(161), SITE(99125), t146882, uint32_t(1)); }); });
(void)({ const Value t146883 = P14_66923; ({ const Value t146884[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(2.2)}), listed({Value(1.2), Value(3.0)})}), listed({listed({Value(0.15), Value(2.0)}), listed({Value((-2.6)), Value(2.9)})})}), wood4_66924, Value(Jmax(2.4, (0.3 * num(get(P14_66923, NM(235), SITE(99126))))))}; invoke(t146883, NM(246), SITE(99127), t146884, uint32_t(3)); }); });
(void)({ Value t146885 = get(q2_66921, NM(77), SITE(99128)); Value t146886 = add(get(q2_66921, NM(108), SITE(99129)), Value(0.5)); Value t146887 = get(q2_66921, NM(110), SITE(99130)); f2606(K_66920, TX(73), t146885, t146886, Value(6.6), t146887, Value(function(w10876, "", 1, {T4_66922}, 2)), undefined, undefined); });
(void)({ const Value t146888 = K_66920; ({ const Value t146889[] = {TX(7946), Value((num(get(q2_66921, NM(77), SITE(99131))) - 1.2)), get(q2_66921, NM(108), SITE(99132)), made(SHAPE(1728), {Value((-1.0)), ({ const Value t146890 = P14_66923; ({ const Value t146891[] = {Value(2.45)}; invoke(t146890, NM(241), SITE(99133), t146891, uint32_t(1)); }); }), Value((num(get(K_66920, NM(123), SITE(99134))) * 0.7))})}; invoke(t146888, NM(944), SITE(99135), t146889, uint32_t(4)); }); });
return undefined;
}
// function 71168
Value w10979(const Call& c) { (void)c;     Value __67475 = c[0]; Value e_67476 = c[1]; 
return listed({listed({Value(((-10.5) + (num(e_67476) * 1.07))), Value((truthy(double(i32(num(e_67476)) & i32(1.0))) ? 0.5 : 0.0))}), listed({Value(((-10.5) + (num(e_67476) * 1.07))), Value((truthy(double(i32(num(e_67476)) & i32(1.0))) ? 0.95 : 0.5))})});
}
// lit6 72030
Value f11030(Value q2_67804, Value K_67789, Value T4_67792, Value L3_67800) { 
return ({ const Value t149698 = K_67789; ({ const Value t149699[] = {({ const Value t149700 = K_67789; ({ const Value t149701[] = {({ const Value t149702 = T4_67792; ({ const Value t149703[] = {q2_67804}; invoke(t149702, NM(630), SITE(101000), t149703, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L3_67800, NM(203), SITE(101001)))))}; invoke(t149700, NM(234), SITE(101002), t149701, uint32_t(3)); }); })}; invoke(t149698, NM(233), SITE(101003), t149699, uint32_t(1)); }); });
}
// X 72084
double f11034(Value e_67832, Value i_67822, Value w_67824, double n3_67827) { 
return ({ double t149767 = (num(get(i_67822, NM(77), SITE(101050))) - num(w_67824)); (t149767 + (((2.0 * num(w_67824)) * num(e_67832)) / n3_67827)); });
}
// function 72590
Value w11113(const Call& c) { (void)c;   const Value P14_68064 = c.fn->held_()[0]; const Value mat5_68065 = c.fn->held_()[1]; const Value S37_68063 = c.fn->held_()[2];   
{ double e_68071 = 0.0;
for (; (e_68071 < 8.0); (e_68071 = (e_68071 + 1.0))) {
(void)({ const Value t150451 = P14_68064; ({ const Value t150452[] = {listed({listed({Value(((-1.7) + (e_68071 * 0.45))), Value(0.5)}), listed({Value(((-1.7) + (e_68071 * 0.45))), Value(0.66)}), listed({Value(((-1.36) + (e_68071 * 0.45))), Value(0.56)}), listed({Value(((-1.36) + (e_68071 * 0.45))), Value(0.5)})}), ({ const Value t150453[] = {({ Value t150455 = listed({listed({Value(226.0), Value(176.0), Value(62.0)}), listed({Value(186.0), Value(60.0), Value(54.0)}), listed({Value(90.0), Value(140.0), Value(136.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}); element(t150455, Jmod(num(({ double t150454 = e_68071; add(Value(t150454), get(S37_68063, NM(110), SITE(101459))); })), 4.0)); })}; call(mat5_68065, undefined, t150453, uint32_t(1)); })}; invoke(t150451, NM(245), SITE(101460), t150452, uint32_t(2)); }); });
} }
return undefined;
}
// taro 73074
Value w11180(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151042[] = {Value(5.0), G.taro_2261}; call(G.set6_2246, undefined, t151042, uint32_t(2)); });
}
// function 74648
Value w11258(const Call& c) { (void)c;   const Value K_69069 = c.fn->held_()[0]; const Value q2_69070 = c.fn->held_()[1];  Value X_69078 = c[0]; 
return ({ const Value t153228 = get(K_69069, NM(78), SITE(103199)); ({ const Value t153229[] = {X_69078, get(q2_69070, NM(108), SITE(103200))}; invoke(t153228, NM(53), SITE(103201), t153229, uint32_t(2)); }); });
}
// buffalojam 74818
Value w11271(const Call& c) { Globals& G = *now_; (void)c;     Value K_69207 = c[0]; Value q2_69208 = c[1]; Value T4_69209 = c[2]; 
double dir_69210 = (less(({ const Value t153581 = T4_69209; ({ const Value t153582[] = {Value(1.0)}; invoke(t153581, NM(126), SITE(103441), t153582, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69211 = (Jmod(({ double t153585 = (num(get(K_69207, NM(123), SITE(103442))) * 0.7); (t153585 + (num(({ const Value t153583 = T4_69209; ({ const Value t153584[] = {Value(2.0)}; invoke(t153583, NM(126), SITE(103443), t153584, uint32_t(1)); }); })) * 50.0)); }), 60.0) - 22.0);
{ double j_69212 = 6.0;
for (; (j_69212 >= 0.0); (j_69212 = (j_69212 - 1.0))) {
(void)({ const Value t153587 = K_69207; ({ const Value t153588[] = {TX(1106), ({ Value t153592 = get(q2_69208, NM(77), SITE(103444)); add(t153592, Value((dir_69210 * ({ double t153591 = (u_69211 - (j_69212 * 2.7)); (t153591 + (0.5 * num(({ const Value t153589 = T4_69209; ({ const Value t153590[] = {Value((5.0 + j_69212))}; invoke(t153589, NM(126), SITE(103445), t153590, uint32_t(1)); }); })))); })))); }), Value(({ Value t153593 = get(q2_69208, NM(108), SITE(103446)); (num(t153593) - (0.5 * Jmod(j_69212, 2.0))); })), made(SHAPE(1775), {Value(dir_69210), Value(((u_69211 * 1.7) + (j_69212 * 1.3))), ((Jmod(j_69212, 4.0) == 3.0) ? TX(8062) : TX(8063)), Value(({ double t153594 = (num(get(K_69207, NM(123), SITE(103447))) * 1.5); (t153594 + j_69212); })), TX(8053)})}; invoke(t153587, NM(944), SITE(103448), t153588, uint32_t(4)); }); });
} }
(void)({ const Value t153595[] = {K_69207, add(get(q2_69208, NM(77), SITE(103449)), Value((dir_69210 * (u_69211 - 21.0)))), get(q2_69208, NM(108), SITE(103450)), get(q2_69208, NM(110), SITE(103451)), made(SHAPE(1776), {Value((num(get(K_69207, NM(123), SITE(103452))) * 3.0)), Value(dir_69210), Value(0.7), TX(934)})}; call(G.farmer_2282, undefined, t153595, uint32_t(5)); });
return undefined;
}
// P0 75404
Value w11304(const Call& c) { Globals& G = *now_; (void)c;     Value K_69433 = c[0]; Value T4_69434 = c[1]; Value t154230 = c[2]; if (t154230.undef()) t154230 = Value(1.0); Value dir_69435 = t154230; Value t154231 = c[3]; if (t154231.undef()) t154231 = Value(1.0); Value up6_69436 = t154231; 
(void)({ const double t154232 = 0.9; set(get(K_69433, NM(128), SITE(103935)), NM(162), Value(t154232), SITE(103936)); t154232; });
return ({ const Value t154233[] = {K_69433, get(T4_69434, NM(83), SITE(103937)), add(get(T4_69434, NM(8), SITE(103938)), up6_69436), get(T4_69434, NM(235), SITE(103939)), get(T4_69434, NM(48), SITE(103940)), dir_69435}; call(G.pen5_2238, undefined, t154233, uint32_t(6)); });
}
// plain3 75474
Value w11320(const Call& c) { Globals& G = *now_; (void)c;     Value X_69501 = c[0]; Value z_69502 = c[1]; Value base10_69503 = c[2]; Value k_69504 = c[3]; Value sd_69505 = c[4]; 
double n3_69506 = ({ double t154322 = (num(({ const Value t154320[] = {sd_69505, k_69504, Value((num(X_69501) / ((num(z_69502) * 0.4) + 220.0)))}; call(G.noise_225, undefined, t154320, uint32_t(3)); })) * 0.7); (t154322 + (num(({ const Value t154321[] = {sd_69505, add(k_69504, Value(40.0)), Value((num(X_69501) / ((num(z_69502) * 0.14) + 60.0)))}; call(G.noise_225, undefined, t154321, uint32_t(3)); })) * 0.3)); }); double r_69507 = (1.06 - Jhypot(num(({ const Value t154323[] = {sd_69505, add(k_69504, Value(100.0)), Value((num(X_69501) / ((num(z_69502) * 0.3) + 800.0)))}; call(G.noise_225, undefined, t154323, uint32_t(3)); })), 0.16));
return Value(({ double t154324 = ((num(base10_69503) - 0.8) + ((Jmin(num(z_69502), 900.0) * 0.004) * n3_69506)); (t154324 + (less(z_69502, Value(5000.0), 0) ? 0.0 : ((less(z_69502, Value(9000.0), 0) ? 90.0 : (less(z_69502, Value(20000.0), 0) ? 330.0 : 720.0)) * ((0.2 + ((0.6 * r_69507) * r_69507)) + (0.3 * n3_69506))))); }));
}
// function 76157
Value w11331(const Call& c) { (void)c;   const Value r_69593 = c.fn->held_()[0]; const double W8_69596 = num(c.fn->held_()[1]); const double H6_69597 = num(c.fn->held_()[2]);  Value __69612 = c[0]; Value e_69613 = c[1]; 
double a2_69614 = (((num(({ const Value t154670[] = {add(Value(60.0), e_69613)}; call(r_69593, undefined, t154670, uint32_t(1)); })) - 0.5) * 1.8) * W8_69596); double b_69615 = (H6_69597 * (0.2 + (0.6 * num(({ const Value t154671[] = {add(Value(75.0), e_69613)}; call(r_69593, undefined, t154671, uint32_t(1)); })))));
return listed({listed({Value(a2_69614), Value(b_69615)}), listed({Value((a2_69614 + 0.3)), Value(((b_69615 - 2.0) - (2.0 * num(({ const Value t154672[] = {add(Value(90.0), e_69613)}; call(r_69593, undefined, t154672, uint32_t(1)); })))))})});
}
// teakhall 76551
Value w11367(const Call& c) { Globals& G = *now_; (void)c;     Value K_69899 = c[0]; Value i_69900 = c[1]; Value T4_69901 = c[2]; 
Value P14_69902 = ({ const Value t155580[] = {K_69899, T4_69901}; call(G.P0_2309, undefined, t155580, uint32_t(2)); }); const Value t155581 = T4_69901; needObject(t155581); Value r_69903 = get(t155581, NM(126), SITE(104702)); Value wood4_69904 = ({ const Value t155582 = T4_69901; ({ const Value t155583[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t155582, NM(240), SITE(104703), t155583, uint32_t(1)); }); }); Value dark5_69905 = ({ const Value t155584 = T4_69901; ({ const Value t155585[] = {listed({Value(78.0), Value(58.0), Value(48.0)})}; invoke(t155584, NM(240), SITE(104704), t155585, uint32_t(1)); }); }); Value roof4_69906 = ({ const Value t155586 = T4_69901; ({ const Value t155587[] = {({ Value t155589 = listed({listed({Value(118.0), Value(92.0), Value(76.0)}), listed({Value(146.0), Value(88.0), Value(66.0)})}); element(t155589, double(i32((num(({ const Value t155588[] = {Value(1.0)}; call(r_69903, undefined, t155588, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t155586, NM(240), SITE(104705), t155587, uint32_t(1)); }); }); Value gold_69907 = ({ const Value t155590 = T4_69901; ({ const Value t155591[] = {listed({Value(206.0), Value(162.0), Value(82.0)})}; invoke(t155590, NM(240), SITE(104706), t155591, uint32_t(1)); }); });
(void)({ const Value t155592 = P14_69902; ({ const Value t155593[] = {({ const Value t155594 = global(NM(154), SITE(104707)); ({ const Value t155595[] = {made(SHAPE(11), {Value(14.0)}), Value(function(w11368, "", 2, {}, 2))}; invoke(t155594, NM(100), SITE(104708), t155595, uint32_t(2)); }); }), dark5_69905, Value(Jmax(1.2, (0.4 * num(get(T4_69901, NM(235), SITE(104709))))))}; invoke(t155592, NM(246), SITE(104710), t155593, uint32_t(3)); }); });
(void)({ const Value t155596 = P14_69902; ({ const Value t155597[] = {Value((-20.4)), Value(2.5), Value(40.8), Value(0.5), wood4_69904}; invoke(t155596, NM(82), SITE(104711), t155597, uint32_t(5)); }); });
(void)({ const Value t155598 = P14_69902; ({ const Value t155599[] = {({ Arr* t155600 = array(2); t155600->push(listed({listed({Value((-20.0)), Value(4.0)}), listed({Value(20.0), Value(4.0)})})); spread(t155600, ({ const Value t155601 = global(NM(154), SITE(104712)); ({ const Value t155602[] = {made(SHAPE(11), {Value(27.0)}), Value(function(w11369, "", 2, {}, 2))}; invoke(t155601, NM(100), SITE(104713), t155602, uint32_t(2)); }); })); Value{t155600}; }), wood4_69904, Value(1.0)}; invoke(t155598, NM(246), SITE(104714), t155599, uint32_t(3)); }); });
(void)({ const Value t155603 = P14_69902; ({ const Value t155604[] = {Value((-16.0)), Value(3.0), Value(32.0), Value(4.0), wood4_69904}; invoke(t155603, NM(82), SITE(104715), t155604, uint32_t(5)); }); });
{ double e_69915 = 0.0;
for (; (e_69915 < 7.0); (e_69915 = (e_69915 + 1.0))) {
{
(void)({ const Value t155606 = P14_69902; ({ const Value t155607[] = {Value(((-14.4) + (e_69915 * 4.4))), Value(3.0), Value(1.7), Value(2.9), ((e_69915 == 3.0) ? ({ const Value t155608[] = {K_69899, Value(0.1), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t155608, uint32_t(3)); }) : dark5_69905)}; invoke(t155606, NM(82), SITE(104716), t155607, uint32_t(5)); }); });
(void)({ const Value t155609 = P14_69902; ({ const Value t155610[] = {listed({listed({Value(((-14.8) + (e_69915 * 4.4))), Value(5.9)}), listed({Value(((-13.5) + (e_69915 * 4.4))), Value(7.4)}), listed({Value(((-12.3) + (e_69915 * 4.4))), Value(5.9)})}), gold_69907, Value(false)}; invoke(t155609, NM(245), SITE(104717), t155610, uint32_t(3)); }); });
}
} }

(void)f11370(0.0, 19.0, 6.8, 2.6, P14_69902, roof4_69906, gold_69907, T4_69901);
(void)({ const Value t155611 = P14_69902; ({ const Value t155612[] = {Value((-9.6)), Value(9.4), Value(19.2), Value(1.4), wood4_69904}; invoke(t155611, NM(82), SITE(104718), t155612, uint32_t(5)); }); });
(void)f11370(0.0, 12.0, 10.6, 2.2, P14_69902, roof4_69906, gold_69907, T4_69901);
double y_69909 = 12.8; double w_69910 = 5.0;
{ double e_69923 = 0.0;
for (; (e_69923 < 4.0); (e_69923 = (e_69923 + 1.0))) {
{
(void)({ const Value t155614 = P14_69902; ({ const Value t155615[] = {Value(((-w_69910) * 0.7)), Value(y_69909), Value((w_69910 * 1.4)), Value(1.0), wood4_69904}; invoke(t155614, NM(82), SITE(104719), t155615, uint32_t(5)); }); });
(void)({ double t155616 = w_69910; f11370(0.0, t155616, (y_69909 + 0.9), 1.6, P14_69902, roof4_69906, gold_69907, T4_69901); });
(void)(y_69909 = (y_69909 + 2.4));
(void)(w_69910 = (w_69910 * 0.74));
}
} }
(void)({ const Value t155617 = P14_69902; ({ const Value t155618[] = {listed({listed({listed({Value(0.0), Value(y_69909)}), listed({Value(0.0), Value((y_69909 + 3.0))})})}), gold_69907, Value(Jmax(1.2, (0.24 * num(get(T4_69901, NM(235), SITE(104720))))))}; invoke(t155617, NM(246), SITE(104721), t155618, uint32_t(3)); }); });
(void)({ const Value t155619 = P14_69902; ({ const Value t155620[] = {listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-20.4)), Value(2.9)}), listed({Value((-19.6)), Value(2.9)}), listed({Value((-19.6)), Value(0.0)})}), ({ const Value t155621 = T4_69901; ({ const Value t155622[] = {listed({Value(198.0), Value(188.0), Value(168.0)})}; invoke(t155621, NM(240), SITE(104722), t155622, uint32_t(1)); }); })}; invoke(t155619, NM(245), SITE(104723), t155620, uint32_t(2)); }); });
(void)({ const Value t155623 = P14_69902; ({ const Value t155624[] = {({ const Value t155625 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t155626[] = {Value(function(w11372, "", 1, {}, 2))}; invoke(t155625, NM(16), SITE(104724), t155626, uint32_t(1)); }); }), ({ const Value t155627[] = {K_69899, Value(0.2)}; call(G.shade5_2310, undefined, t155627, uint32_t(2)); }), Value(0.8)}; invoke(t155623, NM(246), SITE(104725), t155624, uint32_t(3)); }); });
(void)({ const Value t155628 = P14_69902; ({ const Value t155629[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-24.4)), Value(0.9)}), listed({Value((-20.4)), Value(3.9)})})}), wood4_69904, Value(1.2)}; invoke(t155628, NM(246), SITE(104726), t155629, uint32_t(3)); }); });
if (less(get(T4_69901, NM(235), SITE(104727)), Value(3.0), 1)) {
{ double e_69925 = 0.0;
for (; (e_69925 < 2.0); (e_69925 = (e_69925 + 1.0))) {
(void)({ const Value t155631 = K_69899; ({ const Value t155632[] = {Value(({ double t155633 = (num(get(i_69900, NM(77), SITE(104728))) - 24.0); (t155633 - (e_69925 * 1.4)); })), Value((num(get(i_69900, NM(108), SITE(104729))) - 1.0)), made(SHAPE(1783), {TX(8084), TX(8084), TX(8049), Value((truthy(e_69925) ? 1.0 : (-1.0))), Value((truthy(e_69925) ? 0.7 : 1.0))})}; invoke(t155631, NM(125), SITE(104730), t155632, uint32_t(3)); }); });
} }
}
if (less(get(get(K_69899, NM(171), SITE(104731)), NM(203), SITE(104732)), Value(0.01), 1)) {
(void)({ const Value t155634[] = {K_69899, P14_69902, listed({listed({Value((-8.0)), Value(6.0)}), listed({Value(8.0), Value(6.0)})}), G.KEROSENE_2275, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t155634, uint32_t(6)); });
}
return undefined;
}
// side7 77809
Value f11453(double d_70556, Value a2_70550) { 
return ({ const Value t157335 = global(NM(154), SITE(105746)); ({ const Value t157336[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w11454, "", 2, {a2_70550, Value(d_70556)}, 2))}; invoke(t157335, NM(100), SITE(105747), t157336, uint32_t(2)); }); });
}
// bootdancers 78607
Value w11538(const Call& c) { Globals& G = *now_; (void)c;     Value K_71146 = c[0]; Value q2_71147 = c[1]; Value T4_71148 = c[2]; 
double w_71149 = (num(get(K_71146, NM(123), SITE(106859))) * 5.0);
{ double j_71150 = 0.0;
for (; (j_71150 < 5.0); (j_71150 = (j_71150 + 1.0))) {
{
Value X_71151 = ({ Value t159140 = get(q2_71147, NM(77), SITE(106860)); add(t159140, Value(((j_71150 - 2.0) * 1.3))); }); double up6_71152 = (Jmax(0.0, std::sin((w_71149 + ((truthy(double(i32(j_71150) & i32(1.0))) ? M_PI : 0.0) * 0.0)))) * 0.12); const Value t159142 = listOf(({ const Value t159141[] = {K_71146, X_71151, get(q2_71147, NM(108), SITE(106861))}; call(G.foot4_2280, undefined, t159141, uint32_t(3)); })); Value x_71153 = element(t159142, 0.0); Value y_71154 = element(t159142, 1.0); Value m3_71155 = element(t159142, 2.0); const Value t159143 = K_71146; needObject(t159143); Value c2_71156 = get(t159143, NM(128), SITE(106862));
(void)({ const Value t159144 = c2_71156; invoke(t159144, NM(31), SITE(106863), nullptr, uint32_t(0)); });
(void)({ const Value t159145 = c2_71156; ({ const Value t159146[] = {Value(0.0), Value(((-up6_71152) * num(m3_71155)))}; invoke(t159145, NM(180), SITE(106864), t159146, uint32_t(2)); }); });
(void)({ const Value t159147 = K_71146; ({ const Value t159148[] = {X_71151, get(q2_71147, NM(108), SITE(106865)), ({ Obj* t159149 = object(4); copyInto(t159149, ({ const Value t159150 = K_71146; ({ const Value t159151[] = {({ Value t159152 = get(q2_71147, NM(110), SITE(106866)); add(t159152, Value(j_71150)); })}; invoke(t159150, NM(353), SITE(106867), t159151, uint32_t(1)); }); })); t159149->put(NM(130), ({ Value t159153 = listed({TX(8106), TX(8107)}); element(t159153, double(i32(num(get(q2_71147, NM(110), SITE(106868)))) & i32(1.0))); })); t159149->put(NM(113), ((std::sin((w_71149 * 0.5)) > 0.0) ? TX(625) : TX(959))); t159149->put(NM(114), Value(((std::sin((w_71149 * 0.125)) > 0.0) ? 1.0 : (-1.0)))); Value{t159149}; })}; invoke(t159147, NM(125), SITE(106869), t159148, uint32_t(3)); }); });
Value P14_71157 = ({ const Value t159154[] = {K_71146, x_71153, y_71154, m3_71155, get(T4_71148, NM(239), SITE(106870))}; call(G.pen5_2238, undefined, t159154, uint32_t(5)); });
(void)({ const Value t159155 = P14_71157; ({ const Value t159156[] = {Value((-0.17)), Value(0.0), Value(0.14), Value(0.4), ({ const Value t159157 = T4_71148; ({ const Value t159158[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t159157, NM(161), SITE(106871), t159158, uint32_t(1)); }); })}; invoke(t159155, NM(82), SITE(106872), t159156, uint32_t(5)); }); });
(void)({ const Value t159159 = P14_71157; ({ const Value t159160[] = {Value(0.04), Value(0.0), Value(0.14), Value(0.4), ({ const Value t159161 = T4_71148; ({ const Value t159162[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t159161, NM(161), SITE(106873), t159162, uint32_t(1)); }); })}; invoke(t159159, NM(82), SITE(106874), t159160, uint32_t(5)); }); });
(void)({ const Value t159163 = c2_71156; invoke(t159163, NM(38), SITE(106875), nullptr, uint32_t(0)); });
}
} }
{ double j_71158 = 0.0;
for (; (j_71158 < 4.0); (j_71158 = (j_71158 + 1.0))) {
(void)({ const Value t159165 = K_71146; ({ const Value t159166[] = {({ Value t159168 = get(q2_71147, NM(77), SITE(106876)); add(t159168, Value(({ double t159167 = (truthy(double(i32(j_71158) & i32(1.0))) ? 1.0 : (-1.0)); (t159167 * (4.4 + (j_71158 * 0.5))); }))); }), get(q2_71147, NM(108), SITE(106877)), ({ Obj* t159169 = object(3); copyInto(t159169, ({ const Value t159170 = K_71146; ({ const Value t159171[] = {({ Value t159172 = add(get(q2_71147, NM(110), SITE(106878)), Value(9.0)); add(t159172, Value(j_71158)); })}; invoke(t159170, NM(353), SITE(106879), t159171, uint32_t(1)); }); })); t159169->put(NM(114), Value((truthy(double(i32(j_71158) & i32(1.0))) ? (-1.0) : 1.0))); t159169->put(NM(57), ((j_71158 == 2.0) ? TX(624) : ({ 0.0; undefined; }))); Value{t159169}; })}; invoke(t159165, NM(125), SITE(106880), t159166, uint32_t(3)); }); });
} }
return undefined;
}
// function 78634
Value w11542(const Call& c) { Globals& G = *now_; (void)c;   const Value b_71167 = c.fn->held_()[0]; const Value t_71168 = c.fn->held_()[1];  Value q2_71169 = c[0]; Value i_71170 = c[1]; 
return ({ const Value t159193[] = {q2_71169, element(b_71167, i_71170), t_71168}; call(G.mix3_221, undefined, t159193, uint32_t(3)); });
}
// function 80275
Value w11661(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71486 = c.fn->held_()[0]; const Value sd_71488 = c.fn->held_()[1];  Value i_71489 = c[0]; Value X_71490 = c[1]; Value m3_71491 = c[2]; 
double b_71492 = std::floor((num(i_71489) / 5.0)); double j_71493 = Jmod((Jmod(num(i_71489), 5.0) + 5.0), 5.0);
if (((!truthy(({ const Value t159820[] = {K_71486, X_71490}; call(G.isTown_2422, undefined, t159820, uint32_t(2)); })) || !truthy(({ const Value t159821[] = {K_71486, add(X_71490, Value(2.2)), Value(2.4)}; call(G.room3_2425, undefined, t159821, uint32_t(3)); }))) || ((j_71493 == 4.0) && less(({ const Value t159822[] = {sd_71488, Value(3341.0), Value(b_71492)}; call(G.hash_224, undefined, t159822, uint32_t(3)); }), Value(0.4), 0)))) {
{
if (truthy(({ const Value t159825 = ({ const Value t159823[] = {K_71486, X_71490}; call(G.isTown_2422, undefined, t159823, uint32_t(2)); }); !truthy(t159825) ? t159825 : ({ const Value t159824[] = {K_71486, add(X_71490, Value(2.2)), Value(3.0)}; call(G.room3_2425, undefined, t159824, uint32_t(3)); }); }))) {
(void)({ const Value t159826[] = {K_71486, add(X_71490, Value(2.0)), m3_71491, i_71489}; call(G.tree2_2432, undefined, t159826, uint32_t(4)); });
}
return undefined;
}
}
(void)f2883(K_71486, i_71489, X_71490, m3_71491);
return undefined;
}
// ground 80544
Value w11700(const Call& c) { Globals& G = *now_; (void)c;     Value d_71673 = c[0]; 
return ({ const Value t160212[] = {d_71673}; call(G.rice_2245, undefined, t160212, uint32_t(1)); });
}
// species 81161
Value w11718(const Call& c) { (void)c;     Value r_71692 = c[0]; 
return (less(r_71692, Value(0.4), 0) ? listed({TX(8151), Value(8.0), Value(12.0)}) : (less(r_71692, Value(0.6), 0) ? listed({TX(1036), Value(2.6), Value(4.6)}) : (less(r_71692, Value(0.8), 0) ? listed({TX(7509), Value(8.0), Value(14.0)}) : listed({TX(8146), Value(9.0), Value(15.0)}))));
}
// tint 81342
Value w11738(const Call& c) { (void)c;   const Value f3_71764 = c.fn->held_()[0]; const Value K_71752 = c.fn->held_()[1];  Value q2_71766 = c[0]; 
return (((equal(Value(kindOf(q2_71766)), TX(100)) && equal(element(q2_71766, 0.0), TX(1341))) && equal(lengthOf(q2_71766, SITE(107501)), Value(7.0))) ? ({ const Value t160325[] = {({ const Value t160326 = K_71752; ({ const Value t160327[] = {q2_71766}; invoke(t160326, NM(1471), SITE(107500), t160327, uint32_t(1)); }); })}; call(f3_71764, undefined, t160325, uint32_t(1)); }) : q2_71766);
}
// mangrove 81480
Value w11756(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160487[] = {Value(5.0), ({ const Value t160488[] = {G.mangrove_2489}; call(G.mid3_2263, undefined, t160488, uint32_t(1)); })}; call(G.set6_2246, undefined, t160487, uint32_t(2)); });
}
// biglobster 82239
Value w11800(const Call& c) { Globals& G = *now_; (void)c;     Value K_72186 = c[0]; Value i_72187 = c[1]; Value T4_72188 = c[2]; 
Value P14_72189 = ({ const Value t161409[] = {K_72186, i_72187, T4_72188}; call(G.begin_2476, undefined, t161409, uint32_t(3)); }); Value mat5_72190 = ({ const Value t161410[] = {K_72186}; call(G.near6_2235, undefined, t161410, uint32_t(1)); }); Value red_72191 = ({ const Value t161411[] = {listed({Value(190.0), Value(84.0), Value(62.0)})}; call(mat5_72190, undefined, t161411, uint32_t(1)); }); Value dk_72192 = ({ const Value t161412[] = {listed({Value(150.0), Value(58.0), Value(46.0)})}; call(mat5_72190, undefined, t161412, uint32_t(1)); }); const Value t161413 = K_72186; needObject(t161413); Value L3_72193 = get(t161413, NM(171), SITE(108081));
(void)({ const Value t161414 = P14_72189; ({ const Value t161415[] = {Value(6.0), Value(0.0), Value(13.0), Value(3.8), ({ const Value t161416[] = {element(G.PASTEL_2469, 2.0)}; call(mat5_72190, undefined, t161416, uint32_t(1)); })}; invoke(t161414, NM(82), SITE(108082), t161415, uint32_t(5)); }); });
(void)({ const Value t161417 = P14_72189; ({ const Value t161418[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(7.6), Value(6.4)}), listed({Value(17.4), Value(6.4)}), listed({Value(20.0), Value(3.7)})}), ({ const Value t161419[] = {element(G.TIN3_2474, 0.0)}; call(mat5_72190, undefined, t161419, uint32_t(1)); })}; invoke(t161417, NM(245), SITE(108083), t161418, uint32_t(2)); }); });
(void)({ const Value t161420 = P14_72189; ({ const Value t161421[] = {Value(8.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t161422[] = {K_72186, Value(0.2)}; call(G.pane3_2237, undefined, t161422, uint32_t(2)); })}; invoke(t161420, NM(82), SITE(108084), t161421, uint32_t(5)); }); });
(void)({ const Value t161423 = P14_72189; ({ const Value t161424[] = {Value(12.0), Value(0.0), Value(1.6), Value(2.5), ({ const Value t161425[] = {listed({Value(70.0), Value(116.0), Value(126.0)})}; call(mat5_72190, undefined, t161425, uint32_t(1)); })}; invoke(t161423, NM(82), SITE(108085), t161424, uint32_t(5)); }); });
(void)({ const Value t161426 = P14_72189; ({ const Value t161427[] = {Value(15.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t161428[] = {K_72186, Value(0.6)}; call(G.pane3_2237, undefined, t161428, uint32_t(2)); })}; invoke(t161426, NM(82), SITE(108086), t161427, uint32_t(5)); }); });
(void)({ const Value t161429 = P14_72189; ({ const Value t161430[] = {Value(7.4), Value(2.95), Value(10.2), Value(0.7), ({ const Value t161431[] = {listed({Value(238.0), Value(226.0), Value(200.0)})}; call(mat5_72190, undefined, t161431, uint32_t(1)); })}; invoke(t161429, NM(82), SITE(108087), t161430, uint32_t(5)); }); });
(void)({ const Value t161432 = P14_72189; ({ const Value t161433[] = {TX(8232), Value(12.5), Value(3.08), Value(0.5), ({ const Value t161434 = K_72186; ({ const Value t161435[] = {listed({Value(128.0), Value(48.0), Value(44.0)})}; invoke(t161434, NM(233), SITE(108088), t161435, uint32_t(1)); }); })}; invoke(t161432, NM(37), SITE(108089), t161433, uint32_t(5)); }); });
(void)({ const Value t161436 = P14_72189; ({ const Value t161437[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(0.7), ({ const Value t161438[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_72190, undefined, t161438, uint32_t(1)); })}; invoke(t161436, NM(82), SITE(108090), t161437, uint32_t(5)); }); });
(void)({ const Value t161439 = P14_72189; ({ const Value t161440[] = {({ const Value t161441 = listed({Value((-6.5)), Value((-5.0)), Value((-3.5)), Value((-2.0)), Value((-0.5))}); ({ const Value t161442[] = {Value(function(w11801, "", 1, {}, 2))}; invoke(t161441, NM(472), SITE(108091), t161442, uint32_t(1)); }); }), dk_72192, Value(Jmax(1.4, (0.2 * num(get(P14_72189, NM(235), SITE(108092))))))}; invoke(t161439, NM(246), SITE(108093), t161440, uint32_t(3)); }); });
(void)({ const Value t161443 = P14_72189; ({ const Value t161444[] = {listed({listed({Value((-10.6)), Value(1.2)}), listed({Value((-10.0)), Value(3.4), Value((-7.4)), Value(3.6)}), listed({Value((-4.0)), Value(5.2), Value((-0.6)), Value(4.2)}), listed({Value(1.6), Value(4.0), Value(2.0), Value(3.0)}), listed({Value(1.6), Value(2.0), Value((-0.6)), Value(2.0)}), listed({Value((-4.0)), Value(1.6), Value((-7.4)), Value(2.4)}), listed({Value((-8.8)), Value(2.4), Value((-9.2)), Value(1.0)})}), red_72191}; invoke(t161443, NM(481), SITE(108094), t161444, uint32_t(2)); }); });
(void)({ const Value t161445 = P14_72189; ({ const Value t161446[] = {({ const Value t161447 = listed({Value((-7.2)), Value((-6.0)), Value((-4.8)), Value((-3.6))}); ({ const Value t161448[] = {Value(function(w11802, "", 1, {}, 2))}; invoke(t161447, NM(16), SITE(108095), t161448, uint32_t(1)); }); }), ({ const Value t161449 = K_72186; ({ const Value t161450[] = {G.BLACK14_2467, Value(0.35)}; invoke(t161449, NM(233), SITE(108096), t161450, uint32_t(2)); }); }), Value(1.0)}; invoke(t161445, NM(246), SITE(108097), t161446, uint32_t(3)); }); });
(void)({ const Value t161451 = P14_72189; ({ const Value t161452[] = {listed({listed({Value(1.5), Value(3.9)}), listed({Value(2.6), Value(5.5)}), listed({Value(2.4), Value(8.2)}), listed({Value(1.4), Value(10.8)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(1.8), Value(10.9)}), listed({Value(2.9), Value(8.3)}), listed({Value(3.2), Value(5.3)}), listed({Value(2.0), Value(3.3)})}), red_72191}; invoke(t161451, NM(245), SITE(108098), t161452, uint32_t(2)); }); });
(void)({ const Value t161453 = P14_72189; ({ const Value t161454[] = {listed({listed({Value(1.7), Value(3.4)}), listed({Value(3.3), Value(4.6)}), listed({Value(4.5), Value(7.0)}), listed({Value(4.7), Value(9.8)}), listed({Value(4.0), Value(12.4)}), listed({Value(5.1), Value(9.8)}), listed({Value(5.0), Value(6.8)}), listed({Value(3.8), Value(4.1)}), listed({Value(2.0), Value(2.9)})}), red_72191}; invoke(t161453, NM(245), SITE(108099), t161454, uint32_t(2)); }); });
(void)({ const Value t161455 = P14_72189; ({ const Value t161456[] = {listed({listed({listed({Value(1.9), Value(3.0)}), listed({Value(3.0), Value(3.5)}), listed({Value(3.8), Value(4.4)})}), listed({listed({Value(1.9), Value(2.8)}), listed({Value(3.2), Value(3.0)}), listed({Value(4.2), Value(3.6)})})}), dk_72192, Value(1.2)}; invoke(t161455, NM(246), SITE(108100), t161456, uint32_t(3)); }); });
(void)({ const Value t161457 = P14_72189; ({ const Value t161458[] = {listed({listed({Value((-10.4)), Value(1.4)}), listed({Value((-12.2)), Value(2.6)}), listed({Value((-12.6)), Value(1.6)}), listed({Value((-12.4)), Value(0.8)}), listed({Value((-11.2)), Value(0.7)}), listed({Value((-9.2)), Value(1.0)})}), red_72191}; invoke(t161457, NM(245), SITE(108101), t161458, uint32_t(2)); }); });
(void)({ const Value t161459 = P14_72189; ({ const Value t161460[] = {listed({listed({listed({Value((-10.4)), Value(1.3)}), listed({Value((-12.3)), Value(1.9)})}), listed({listed({Value((-10.2)), Value(1.1)}), listed({Value((-12.2)), Value(1.1)})})}), ({ const Value t161461 = K_72186; ({ const Value t161462[] = {G.BLACK14_2467, Value(0.3)}; invoke(t161461, NM(233), SITE(108102), t161462, uint32_t(2)); }); }), Value(0.8)}; invoke(t161459, NM(246), SITE(108103), t161460, uint32_t(3)); }); });
(void)({ const Value t161463 = P14_72189; ({ const Value t161464[] = {Value(1.5), Value(3.7), Value(0.2), ({ const Value t161465 = K_72186; ({ const Value t161466[] = {G.BLACK14_2467}; invoke(t161465, NM(233), SITE(108104), t161466, uint32_t(1)); }); }), Value(false)}; invoke(t161463, NM(231), SITE(108105), t161464, uint32_t(5)); }); });
for (Walk t161467(listed({Value((-13.0)), Value(22.0)})); t161467.next();) { Value x_72196 = t161467.now();
(void)({ double t161469 = double(i32(num(add(get(i_72187, NM(106), SITE(108106)), x_72196))) | i32(0.0)); f2910(K_72186, P14_72189, x_72196, Value(8.4), Value(t161469), ({ const Value t161468[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_72190, undefined, t161468, uint32_t(1)); }), undefined); });
}
(void)({ const Value t161470[] = {K_72186, P14_72189, listed({listed({Value((-9.0)), Value(0.9)}), listed({Value((-2.0)), Value(0.9)}), listed({Value(3.0), Value(0.9)})}), G.WARM15_2466, Value(1.0), Value(1.6)}; call(G.lampRow_2289, undefined, t161470, uint32_t(6)); });
if (less(get(L3_72193, NM(203), SITE(108107)), Value(0.6), 0)) {
(void)({ const Value t161471 = K_72186; ({ const Value t161472[] = {Value((num(get(i_72187, NM(77), SITE(108108))) - 3.0)), Value((num(get(i_72187, NM(108), SITE(108109))) - 2.4)), ({ Obj* t161473 = object(3); copyInto(t161473, ({ const Value t161474 = K_72186; ({ const Value t161475[] = {get(i_72187, NM(106), SITE(108110))}; invoke(t161474, NM(353), SITE(108111), t161475, uint32_t(1)); }); })); t161473->put(NM(57), TX(624)); t161473->put(NM(114), Value(1.0)); Value{t161473}; })}; invoke(t161471, NM(125), SITE(108112), t161472, uint32_t(3)); }); });
}
return undefined;
}
// shrimpers 82280
Value w11805(const Call& c) { Globals& G = *now_; (void)c;     Value K_72210 = c[0]; Value i_72211 = c[1]; Value T4_72212 = c[2]; 
const Value t161532 = K_72210; needObject(t161532); Value time_72213 = get(t161532, NM(123), SITE(108146));
{ double j_72214 = 0.0;
for (; (j_72214 < 3.0); (j_72214 = (j_72214 + 1.0))) {
{
double z_72215 = ({ Value t161534 = get(i_72211, NM(108), SITE(108147)); (num(t161534) * (1.0 + (0.14 * j_72214))); }); Value P14_72216 = ({ const Value t161535[] = {K_72210, i_72211, T4_72212, Value(z_72215), ({ const Value t161536 = K_72210; ({ const Value t161537[] = {Value(({ double t161540 = (num(({ Value t161538 = get(i_72211, NM(77), SITE(108148)); add(t161538, Value((j_72214 * 34.0))); })) - 30.0); (t161540 + (6.0 * std::sin(({ double t161539 = (num(time_72213) * 0.03); (t161539 + j_72214); })))); })), Value(z_72215)}; invoke(t161536, NM(296), SITE(108149), t161537, uint32_t(2)); }); })}; call(G.float_2478, undefined, t161535, uint32_t(5)); }); double b_72217 = (0.2 * std::sin(({ double t161541 = (num(time_72213) * 0.8); (t161541 + (j_72214 * 2.0)); })));
Value Q2_72218 = ({ const Value t161542[] = {K_72210, ({ const Value t161543 = P14_72216; ({ const Value t161544[] = {Value(0.0)}; invoke(t161543, NM(83), SITE(108150), t161544, uint32_t(1)); }); }), ({ const Value t161545 = P14_72216; ({ const Value t161546[] = {Value(b_72217)}; invoke(t161545, NM(241), SITE(108151), t161546, uint32_t(1)); }); }), get(P14_72216, NM(235), SITE(108152)), get(P14_72216, NM(239), SITE(108153))}; call(G.pen5_2238, undefined, t161542, uint32_t(5)); });
(void)({ const Value t161547 = Q2_72218; ({ const Value t161548[] = {listed({listed({Value((-9.0)), Value(2.2)}), listed({Value((-8.0)), Value((-0.2))}), listed({Value(6.0), Value((-0.2))}), listed({Value(8.0), Value(1.4), Value(9.6), Value(3.8)}), listed({Value(3.0), Value(2.0), Value((-9.0)), Value(2.2)})}), ({ const Value t161549 = T4_72212; ({ const Value t161550[] = {({ Value t161551 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(186.0), Value(190.0)}), listed({Value(196.0), Value(96.0), Value(78.0)})}); element(t161551, j_72214); })}; invoke(t161549, NM(240), SITE(108154), t161550, uint32_t(1)); }); })}; invoke(t161547, NM(481), SITE(108155), t161548, uint32_t(2)); }); });
(void)({ const Value t161552 = Q2_72218; ({ const Value t161553[] = {Value(1.0), Value(2.0), Value(4.0), Value(3.2), ({ const Value t161554 = T4_72212; ({ const Value t161555[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t161554, NM(240), SITE(108156), t161555, uint32_t(1)); }); })}; invoke(t161552, NM(82), SITE(108157), t161553, uint32_t(5)); }); });
(void)({ const Value t161556 = Q2_72218; ({ const Value t161557[] = {Value(1.7), Value(3.6), Value(2.6), Value(0.9), ({ const Value t161558[] = {K_72210, ({ const Value t161559 = T4_72212; ({ const Value t161560[] = {Value(j_72214)}; invoke(t161559, NM(126), SITE(108158), t161560, uint32_t(1)); }); })}; call(G.pane3_2237, undefined, t161558, uint32_t(2)); }), Value(false)}; invoke(t161556, NM(82), SITE(108159), t161557, uint32_t(6)); }); });
(void)({ const Value t161561 = Q2_72218; ({ const Value t161562[] = {listed({listed({listed({Value((-1.0)), Value(2.0)}), listed({Value((-1.0)), Value(12.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-13.0)), Value(13.0)}), listed({Value((-12.0)), Value(5.0)})}), listed({listed({Value(10.0), Value(14.0)}), listed({Value(9.4), Value(6.0)})})}), ({ const Value t161563 = K_72210; ({ const Value t161564[] = {get(K_72210, NM(48), SITE(108160)), Value(0.75)}; invoke(t161563, NM(233), SITE(108161), t161564, uint32_t(2)); }); }), Value(0.9)}; invoke(t161561, NM(246), SITE(108162), t161562, uint32_t(3)); }); });
(void)({ const Value t161565 = Q2_72218; ({ const Value t161566[] = {listed({listed({Value((-12.6)), Value(9.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value((-11.6)), Value(3.0)}), listed({Value((-12.4)), Value(3.0)})}), ({ const Value t161567 = T4_72212; ({ const Value t161568[] = {listed({Value(110.0), Value(150.0), Value(120.0)})}; invoke(t161567, NM(240), SITE(108163), t161568, uint32_t(1)); }); }), Value(false)}; invoke(t161565, NM(245), SITE(108164), t161566, uint32_t(3)); }); });
(void)({ const Value t161569[] = {K_72210, Q2_72218, listed({listed({Value((-1.0)), Value(12.2)}), listed({Value(3.0), Value(5.6)})}), G.WARM15_2466}; call(G.lampRow_2289, undefined, t161569, uint32_t(4)); });
}
} }
return undefined;
}
// function 86696
Value w12176(const Call& c) { (void)c;     Value e_74454 = c[0]; 
return Value(less(get(e_74454, NM(203), SITE(112053)), Value(0.3), 1));
}
// function 87190
Value w12213(const Call& c) { (void)c;      
return Value(0.0);
}
// stateOf 87191
Value w12217(const Call& c) { Globals& G = *now_; (void)c;     Value w_74536 = c[0]; Value q2_74537 = c[1]; 
return ({ const Value t168342 = ({ Value t168336; t168336 = ({ const Value t168340 = ({ const Value t168339 = ({ const Value t168337 = G.all3_2650; ({ const Value t168338[] = {w_74536}; invoke(t168337, NM(176), SITE(112165), t168338, uint32_t(1)); }); }); if (t168339.none()) goto L168335; get(t168339, NM(598), SITE(112166)); }); ({ const Value t168341[] = {get(q2_74537, NM(49), SITE(112167))}; invoke(t168340, NM(176), SITE(112168), t168341, uint32_t(1)); }); }); L168335: t168336; }); truthy(t168342) ? t168342 : null; });
}
// lockState 87192
Value w12218(const Call& c) { Globals& G = *now_; (void)c;     Value w_74538 = c[0]; Value q2_74539 = c[1]; 
return ({ const Value t168345 = ({ const Value t168343[] = {w_74538, q2_74539}; call(G.stateOf_2652, undefined, t168343, uint32_t(2)); }); truthy(t168345) ? t168345 : ({ const Value t168344[] = {q2_74539}; call(G.fresh2_2651, undefined, t168344, uint32_t(1)); }); });
}
// under 87425
Value w12220(const Call& c) { Globals& G = *now_; (void)c;     Value c2_74543 = c[0]; const Value t168348 = c[1]; needObject(t168348); Value put6_74544 = get(t168348, NM(448), SITE(112169)); Value r_74545 = get(t168348, NM(126), SITE(112170)); Value seed2_74546 = get(t168348, NM(106), SITE(112171)); Value name_74547 = get(t168348, NM(64), SITE(112172)); Value fuel2_74548 = get(t168348, NM(441), SITE(112173)); 
double a2_74549 = (900.0 + (200.0 * num(call(r_74545, undefined, nullptr, uint32_t(0))))); double b_74550 = ({ double t168349 = (num(get(c2_74543, NM(171), SITE(112174))) - 900.0); (t168349 - (200.0 * num(call(r_74545, undefined, nullptr, uint32_t(0))))); }); Value n3_74551 = ({ const Value t168350[] = {Value(Jround(((b_74550 - a2_74549) / 3300.0))), Value(2.0), Value(4.0)}; call(G.clamp4_220, undefined, t168350, uint32_t(3)); }); Value rest5_74552 = ({ const Value t168351 = G.KINDS6_2658; ({ const Value t168352[] = {Value(function(w12221, "", 1, {}, 2))}; invoke(t168351, NM(52), SITE(112175), t168352, uint32_t(1)); }); });
{ double i_74561 = (num(lengthOf(rest5_74552, SITE(112176))) - 1.0);
for (; (i_74561 > 0.0); (i_74561 = (i_74561 - 1.0))) {
{
double k_74562 = std::floor(({ Value t168354 = call(r_74545, undefined, nullptr, uint32_t(0)); (num(t168354) * (i_74561 + 1.0)); }));
(void)({ const Value t168355 = listed({element(rest5_74552, k_74562), element(rest5_74552, i_74561)}); const Value t168356 = listOf(t168355); ({ const Value t168357 = element(t168356, 0.0); put(rest5_74552, Value(i_74561), t168357); t168357; }); ({ const Value t168358 = element(t168356, 1.0); put(rest5_74552, Value(k_74562), t168358); t168358; }); t168355; });
}
} }
Value list5_74553 = ({ const Value t168359 = rest5_74552; ({ const Value t168360[] = {Value(0.0), Value((num(n3_74551) - 1.0))}; invoke(t168359, NM(211), SITE(112177), t168360, uint32_t(2)); }); });
(void)({ const Value t168361 = list5_74553; ({ const Value t168362[] = {Value(std::floor((num(call(r_74545, undefined, nullptr, uint32_t(0))) * num(n3_74551)))), Value(0.0), TX(156)}; invoke(t168361, NM(318), SITE(112178), t168362, uint32_t(3)); }); });
double free4_74554 = ({ double t168364 = ((b_74550 - a2_74549) - (2.0 * G.IN2_2655)); (t168364 - ({ double t168363 = (num(n3_74551) - 1.0); (t168363 * G.WALL3_2656); })); }); Value sum5_74555 = ({ const Value t168365 = list5_74553; ({ const Value t168366[] = {Value(function(w12222, "", 2, {}, 2)), Value(0.0)}; invoke(t168365, NM(498), SITE(112179), t168366, uint32_t(2)); }); }); Value halls_74556 = Value(array());
Box* x_74557 = box(Value((a2_74549 + G.IN2_2655)));
(void)({ const Value t168367 = list5_74553; ({ const Value t168368[] = {Value(function(w12223, "", 2, {Value(free4_74554), sum5_74555, halls_74556, c2_74543, Value(reinterpret_cast<uint64_t>(x_74557), 0), seed2_74546}, 2))}; invoke(t168367, NM(21), SITE(112180), t168368, uint32_t(1)); }); });
Value t_74558 = ({ const Value t168369[] = {TX(47), Value(a2_74549), made(SHAPE(1828), {Value((b_74550 - a2_74549)), add(get(c2_74543, NM(98), SITE(112181)), Value(b_74550)), call(name_74547, undefined, nullptr, uint32_t(0)), halls_74556, Value(std::floor((num(call(r_74545, undefined, nullptr, uint32_t(0))) * 3.0)))})}; call(put6_74544, undefined, t168369, uint32_t(3)); });
(void)({ const Value t168370 = t_74558; set(c2_74543, NM(1288), t168370, SITE(112182)); t168370; });
(void)({ const Value t168371 = f2996(t_74558, TX(1761)); set(t_74558, NM(3035), t168371, SITE(112183)); t168371; });
Value h4_74559 = ({ const Value t168372 = halls_74556; ({ const Value t168373[] = {Value(function(w12224, "", 1, {}, 2))}; invoke(t168372, NM(355), SITE(112184), t168373, uint32_t(1)); }); });
(void)({ const Value t168374[] = {Value(({ Value t168376 = ({ const Value t168375[] = {get(h4_74559, NM(95), SITE(112185)), get(h4_74559, NM(96), SITE(112186)), Value((0.36 + (0.28 * num(call(r_74545, undefined, nullptr, uint32_t(0))))))}; call(G.mix3_221, undefined, t168375, uint32_t(3)); }); (num(t168376) - num(get(c2_74543, NM(98), SITE(112187)))); })), TX(1761)}; call(fuel2_74548, undefined, t168374, uint32_t(2)); });
return t_74558;
}
// windows 87639
Value w12257(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_74704 = c[0]; Value x12_74705 = c[1]; Value y02_74706 = c[2]; Value y12_74707 = c[3]; Value dx_74708 = c[4]; Value dy_74709 = c[5]; Value fw_74710 = c[6]; Value fh_74711 = c[7]; Value sd_74712 = c[8]; Value t168635 = c[9]; if (t168635.undef()) t168635 = Value(0.62); Value share6_74713 = t168635; Value t168636 = c[10]; if (t168636.undef()) t168636 = G.WARM18_2680; Value tint4_74714 = t168636; 
const Value t168637 = self; needObject(t168637); Value c2_74715 = get(t168637, NM(128), SITE(112377)); Value px3_74716 = get(t168637, NM(1813), SITE(112378)); double nx_74717 = Jmax(1.0, std::floor(((num(x12_74705) - num(x02_74704)) / num(dx_74708)))); double ny_74718 = Jmax(1.0, std::floor(((num(y12_74707) - num(y02_74706)) / num(dy_74709)))); double gx_74719 = ((num(x12_74705) - num(x02_74704)) / nx_74717); double gy_74720 = ((num(y12_74707) - num(y02_74706)) / ny_74718); double w_74721 = ({ double t168638 = (gx_74719 * num(fw_74710)); Jmax(t168638, (0.9 * num(px3_74716))); }); double h4_74722 = ({ double t168639 = (gy_74720 * num(fh_74711)); Jmax(t168639, (0.8 * num(px3_74716))); }); Value sets2_74723 = listed({Value(array()), Value(array()), Value(array())});
(void)({ h4_74722; undefined; });
{ double j_74724 = 0.0;
for (; (j_74724 < ny_74718); (j_74724 = (j_74724 + 1.0))) {
{
Value floor9_74725 = ({ const Value t168641[] = {sd_74712, Value(31.0), Value(j_74724)}; call(G.hash_224, undefined, t168641, uint32_t(3)); });
{ double i_74726 = 0.0;
for (; (i_74726 < nx_74717); (i_74726 = (i_74726 + 1.0))) {
{
Value r_74727 = ({ const Value t168643[] = {sd_74712, Value(i_74726), Value(j_74724)}; call(G.hash_224, undefined, t168643, uint32_t(3)); }); bool lit6_74728 = less(r_74727, Value((num(share6_74713) * (less(floor9_74725, Value(0.16), 0) ? 0.2 : (less(floor9_74725, Value(0.84), 1) ? 1.45 : 1.0)))), 0);
(void)({ const Value t168645 = element(sets2_74723, (lit6_74728 ? (less(({ const Value t168644[] = {sd_74712, Value((i_74726 + 90.0)), Value(j_74724)}; call(G.hash_224, undefined, t168644, uint32_t(3)); }), Value(0.24), 0) ? 1.0 : 0.0) : 2.0)); ({ const Value t168646[] = {Value(i_74726), Value(j_74724)}; invoke(t168645, NM(2), SITE(112379), t168646, uint32_t(2)); }); });
}
} }
}
} }
{ double k_74729 = 0.0;
for (; (k_74729 < 3.0); (k_74729 = (k_74729 + 1.0))) {
{
Value l_74730 = element(sets2_74723, k_74729);
if (!truthy(lengthOf(l_74730, SITE(112380)))) {
continue;
}
(void)({ const Value t168648 = c2_74715; invoke(t168648, NM(159), SITE(112381), nullptr, uint32_t(0)); });
{ double e_74731 = 0.0;
for (; ({ double t168650 = e_74731; less(Value(t168650), lengthOf(l_74730, SITE(112382)), 0); }); (void)(e_74731 = (e_74731 + 2.0))) {
(void)({ const Value t168651 = c2_74715; ({ const Value t168652[] = {Value((num(add(x02_74704, Value((num(add(element(l_74730, e_74731), Value(0.5))) * gx_74719)))) - (w_74721 / 2.0))), Value((num(add(y02_74706, Value((num(add(element(l_74730, (e_74731 + 1.0)), Value(0.5))) * gy_74720)))) - (h4_74722 / 2.0))), Value(w_74721), Value(h4_74722)}; invoke(t168651, NM(214), SITE(112383), t168652, uint32_t(4)); }); });
} }
(void)({ const Value t168656 = ((k_74729 == 2.0) ? ({ const Value t168653[] = {(truthy(get(self, NM(115), SITE(112384))) ? listed({Value(16.0), Value(22.0), Value(32.0)}) : listed({Value(58.0), Value(76.0), Value(90.0)})), Value(0.9)}; call(G.css3_2678, undefined, t168653, uint32_t(2)); }) : ({ const Value t168654 = self; ({ const Value t168655[] = {(truthy(k_74729) ? G.COOL2_2681 : tint4_74714), Value((truthy(get(self, NM(115), SITE(112385))) ? 0.92 : 0.9)), Value(0.34)}; invoke(t168654, NM(101), SITE(112386), t168655, uint32_t(3)); }); })); set(c2_74715, NM(25), t168656, SITE(112387)); t168656; });
(void)({ const Value t168657 = c2_74715; invoke(t168657, NM(161), SITE(112388), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// hx5 88863
Value w12393(const Call& c) { (void)c;     Value s2_75395 = c[0]; 
return ({ const Value t170150 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t170151[] = {Value(function(w12394, "", 1, {s2_75395}, 2))}; invoke(t170150, NM(16), SITE(113139), t170151, uint32_t(1)); }); });
}
// bystander 91691
Value w12522(const Call& c) { Globals& G = *now_; (void)c;     Value i_75793 = c[0]; Value B12_75794 = c[1]; 
return ({ const Value t170914[] = {B12_75794, Value(function(w12523, "", 1, {i_75793, B12_75794}, 2))}; call(G.onto3_2834, undefined, t170914, uint32_t(2)); });
}
// JF 93925
Value w12677(const Call& c) { (void)c;     Value px3_76733 = c[0]; Value t173500 = c[1]; if (t173500.undef()) t173500 = Value(700.0); Value w_76734 = t173500; 
return glue({w_76734, TX(197), Value(Jmax(1.0, (Jround((num(px3_76733) * 2.0)) / 2.0))), TX(8535)});
}
// teafactory 97407
Value w12880(const Call& c) { Globals& G = *now_; (void)c;     Value K_77900 = c[0]; Value i_77901 = c[1]; Value T4_77902 = c[2]; 
Value P14_77903 = ({ const Value t175798[] = {K_77900, T4_77902}; call(G.at6_3069, undefined, t175798, uint32_t(2)); }); Value f3_77904 = ({ const Value t175799[] = {K_77900}; call(G.near6_2235, undefined, t175799, uint32_t(1)); }); Value s2_77905 = get(i_77901, NM(106), SITE(116251));
(void)({ const Value t175800 = P14_77903; ({ const Value t175801[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(6.0), ({ const Value t175802[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(f3_77904, undefined, t175802, uint32_t(1)); })}; invoke(t175800, NM(82), SITE(116252), t175801, uint32_t(5)); }); });
(void)({ const Value t175803 = P14_77903; ({ const Value t175804[] = {listed({listed({Value((-13.6)), Value(5.9)}), listed({Value(0.0), Value(10.0)}), listed({Value(13.6), Value(5.9)})}), ({ const Value t175805[] = {listed({Value(92.0), Value(130.0), Value(98.0)})}; call(f3_77904, undefined, t175805, uint32_t(1)); })}; invoke(t175803, NM(245), SITE(116253), t175804, uint32_t(2)); }); });
(void)({ const Value t175806 = P14_77903; ({ const Value t175807[] = {Value((-2.0)), Value(9.0), Value(4.0), Value(2.0), ({ const Value t175808[] = {listed({Value(200.0), Value(204.0), Value(200.0)})}; call(f3_77904, undefined, t175808, uint32_t(1)); })}; invoke(t175806, NM(82), SITE(116254), t175807, uint32_t(5)); }); });
(void)({ const Value t175809 = P14_77903; ({ const Value t175810[] = {Value((-11.0)), Value(0.6), Value(8.0), Value(3.0), ({ const Value t175811[] = {listed({Value(84.0), Value(96.0), Value(100.0)})}; call(f3_77904, undefined, t175811, uint32_t(1)); })}; invoke(t175809, NM(82), SITE(116255), t175810, uint32_t(5)); }); });
(void)({ const Value t175812 = P14_77903; ({ const Value t175813[] = {Value(2.0), Value(0.0), Value(6.0), Value(4.2), ({ const Value t175814[] = {listed({Value(110.0), Value(118.0), Value(116.0)})}; call(f3_77904, undefined, t175814, uint32_t(1)); })}; invoke(t175812, NM(82), SITE(116256), t175813, uint32_t(5)); }); });
(void)({ const Value t175815 = P14_77903; ({ const Value t175816[] = {TX(8577), Value((-7.0)), Value(4.2), Value(1.3), ({ const Value t175817[] = {listed({Value(52.0), Value(104.0), Value(62.0)})}; call(f3_77904, undefined, t175817, uint32_t(1)); })}; invoke(t175815, NM(37), SITE(116257), t175816, uint32_t(5)); }); });
if (truthy(({ const Value t175823 = ({ const Value t175818 = G.WHEN_2955; ({ const Value t175819[] = {({ const Value t175820[] = {K_77900}; call(G.dayOf2_2950, undefined, t175820, uint32_t(1)); })}; invoke(t175818, NM(1654), SITE(116258), t175819, uint32_t(1)); }); }); truthy(t175823) ? t175823 : Value((less(({ const Value t175821[] = {K_77900}; call(G.dayOf2_2950, undefined, t175821, uint32_t(1)); }), Value(104.0), 1) && less(({ const Value t175822[] = {K_77900}; call(G.dayOf2_2950, undefined, t175822, uint32_t(1)); }), Value(280.0), 0))); }))) {
(void)({ const Value t175824[] = {K_77900, P14_77903, Value(0.0), Value(11.0), Value(1.2), Value(9.0), Value(0.7), s2_77905}; call(G.steam_3011, undefined, t175824, uint32_t(8)); });
}
(void)({ const Value t175825[] = {K_77900, add(get(i_77901, NM(77), SITE(116259)), Value(11.0)), Value((num(get(i_77901, NM(108), SITE(116260))) - 3.0)), TX(2346), Value((-1.0)), s2_77905}; call(G.park3_3072, undefined, t175825, uint32_t(6)); });
(void)({ const Value t175826[] = {K_77900, P14_77903, listed({listed({Value(17.0), Value(6.0), TX(2356)}), listed({Value((-17.0)), Value(8.0), TX(2313)})}), s2_77905}; call(G.trees_3074, undefined, t175826, uint32_t(4)); });
return undefined;
}
// bump 98203
Value w12955(const Call& c) { (void)c;     Value t_78419 = c[0]; Value m3_78420 = c[1]; Value w_78421 = c[2]; 
return Value(std::exp(({ double t177237 = (-Jpow((Jmod(((num(t_78419) - num(m3_78420)) + 36.0), 24.0) - 12.0), 2.0)); (t177237 / ((2.0 * num(w_78421)) * num(w_78421))); })));
}
// jizo 98254
Value w12962(const Call& c) { Globals& G = *now_; (void)c;     Value K_78437 = c[0]; Value q2_78438 = c[1]; Value T4_78439 = c[2]; 
Value P14_78440 = ({ const Value t177312[] = {K_78437, T4_78439}; call(G.at7_3108, undefined, t177312, uint32_t(2)); }); Value f3_78441 = ({ const Value t177313[] = {K_78437}; call(G.near6_2235, undefined, t177313, uint32_t(1)); }); double n3_78442 = (1.0 + double(i32((num(({ const Value t177314 = T4_78439; ({ const Value t177315[] = {Value(1.0)}; invoke(t177314, NM(126), SITE(117034), t177315, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value st4_78443 = ({ const Value t177316[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(f3_78441, undefined, t177316, uint32_t(1)); });
(void)({ const Value t177317 = T4_78439; ({ const Value t177318[] = {get(T4_78439, NM(7), SITE(117035)), get(T4_78439, NM(8), SITE(117036)), Value((n3_78442 * 0.4))}; invoke(t177317, NM(315), SITE(117037), t177318, uint32_t(3)); }); });
{ double e_78444 = 0.0;
for (; (e_78444 < n3_78442); (e_78444 = (e_78444 + 1.0))) {
{
double a2_78445 = ((e_78444 - ((n3_78442 - 1.0) / 2.0)) * 0.72);
(void)({ const Value t177320 = P14_78440; ({ const Value t177321[] = {Value((a2_78445 - 0.28)), Value(0.0), Value(0.56), Value(0.2), st4_78443}; invoke(t177320, NM(82), SITE(117038), t177321, uint32_t(5)); }); });
(void)({ const Value t177322 = P14_78440; ({ const Value t177323[] = {listed({listed({Value((a2_78445 - 0.2)), Value(0.2)}), listed({Value((a2_78445 - 0.26)), Value(0.5), Value((a2_78445 - 0.15)), Value(0.72)}), listed({Value((a2_78445 + 0.15)), Value(0.72)}), listed({Value((a2_78445 + 0.26)), Value(0.5), Value((a2_78445 + 0.2)), Value(0.2)})}), st4_78443}; invoke(t177322, NM(481), SITE(117039), t177323, uint32_t(2)); }); });
(void)({ const Value t177324 = P14_78440; ({ const Value t177325[] = {Value(a2_78445), Value(0.86), Value(0.15), st4_78443}; invoke(t177324, NM(231), SITE(117040), t177325, uint32_t(4)); }); });
if (less(get(P14_78440, NM(235), SITE(117041)), Value(14.0), 1)) {
(void)({ const Value t177326 = P14_78440; ({ const Value t177327[] = {listed({listed({listed({Value((a2_78445 - 0.09)), Value(0.87)}), listed({Value((a2_78445 - 0.03)), Value(0.855)})}), listed({listed({Value((a2_78445 + 0.03)), Value(0.855)}), listed({Value((a2_78445 + 0.09)), Value(0.87)})})}), ({ const Value t177328[] = {listed({Value(116.0), Value(114.0), Value(106.0)})}; call(f3_78441, undefined, t177328, uint32_t(1)); }), Value(Jmax(0.6, (0.012 * num(get(P14_78440, NM(235), SITE(117042))))))}; invoke(t177326, NM(246), SITE(117043), t177327, uint32_t(3)); }); });
}
(void)({ const Value t177329 = P14_78440; ({ const Value t177330[] = {listed({listed({Value((a2_78445 - 0.17)), Value(0.72)}), listed({Value((a2_78445 - 0.15)), Value(0.44)}), listed({Value((a2_78445 + 0.15)), Value(0.44)}), listed({Value((a2_78445 + 0.17)), Value(0.72)})}), ({ const Value t177331[] = {listed({Value(204.0), Value(48.0), Value(46.0)})}; call(f3_78441, undefined, t177331, uint32_t(1)); }), Value(false)}; invoke(t177329, NM(245), SITE(117044), t177330, uint32_t(3)); }); });
if (less(({ const Value t177332[] = {get(q2_78438, NM(110), SITE(117045)), Value(e_78444)}; call(G.hash_224, undefined, t177332, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t177333 = P14_78440; ({ const Value t177334[] = {listed({listed({Value((a2_78445 - 0.16)), Value(0.9)}), listed({Value((a2_78445 - 0.13)), Value(1.1), Value(a2_78445), Value(1.08)}), listed({Value((a2_78445 + 0.13)), Value(1.1), Value((a2_78445 + 0.16)), Value(0.9)})}), ({ const Value t177335[] = {listed({Value(214.0), Value(60.0), Value(54.0)})}; call(f3_78441, undefined, t177335, uint32_t(1)); }), null}; invoke(t177333, NM(481), SITE(117046), t177334, uint32_t(3)); }); });
}
}
} }
{
double v_78446 = ((n3_78442 * 0.36) + 0.34);
(void)({ const Value t177336 = P14_78440; ({ const Value t177337[] = {listed({listed({listed({Value(v_78446), Value(0.16)}), listed({Value((v_78446 - 0.05)), Value(0.32)})}), listed({listed({Value(v_78446), Value(0.16)}), listed({Value((v_78446 + 0.07)), Value(0.36)})})}), ({ const Value t177338[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(f3_78441, undefined, t177338, uint32_t(1)); }), Value(Jmax(0.8, (0.02 * num(get(P14_78440, NM(235), SITE(117047))))))}; invoke(t177336, NM(246), SITE(117048), t177337, uint32_t(3)); }); });
(void)({ const Value t177339 = P14_78440; ({ const Value t177340[] = {listed({listed({Value((v_78446 - 0.06)), Value(0.0)}), listed({Value((v_78446 - 0.05)), Value(0.18)}), listed({Value((v_78446 + 0.05)), Value(0.18)}), listed({Value((v_78446 + 0.06)), Value(0.0)})}), ({ const Value t177341[] = {listed({Value(92.0), Value(104.0), Value(120.0)})}; call(f3_78441, undefined, t177341, uint32_t(1)); })}; invoke(t177339, NM(245), SITE(117049), t177340, uint32_t(2)); }); });
(void)({ const Value t177342 = P14_78440; ({ const Value t177343[] = {Value((v_78446 - 0.05)), Value(0.34), Value(0.06), ({ const Value t177344[] = {listed({Value(236.0), Value(200.0), Value(90.0)})}; call(f3_78441, undefined, t177344, uint32_t(1)); }), Value(false)}; invoke(t177342, NM(231), SITE(117050), t177343, uint32_t(5)); }); });
(void)({ const Value t177345 = P14_78440; ({ const Value t177346[] = {Value((v_78446 + 0.07)), Value(0.38), Value(0.055), ({ const Value t177347[] = {listed({Value(222.0), Value(110.0), Value(150.0)})}; call(f3_78441, undefined, t177347, uint32_t(1)); }), Value(false)}; invoke(t177345, NM(231), SITE(117051), t177346, uint32_t(5)); }); });
}
if (less(({ const Value t177348 = T4_78439; ({ const Value t177349[] = {Value(2.0)}; invoke(t177348, NM(126), SITE(117052), t177349, uint32_t(1)); }); }), Value(0.45), 0)) {
{
(void)({ const Value t177350 = P14_78440; ({ const Value t177351[] = {listed({listed({listed({Value((((-n3_78442) * 0.36) - 0.5)), Value(0.0)}), listed({Value((((-n3_78442) * 0.36) - 0.5)), Value(1.7)})}), listed({listed({Value(((n3_78442 * 0.36) + 0.6)), Value(0.0)}), listed({Value(((n3_78442 * 0.36) + 0.6)), Value(1.7)})})}), ({ const Value t177352[] = {element(G.WOOD4_3058, 0.0)}; call(f3_78441, undefined, t177352, uint32_t(1)); }), Value(1.6)}; invoke(t177350, NM(246), SITE(117053), t177351, uint32_t(3)); }); });
(void)({ const Value t177353 = P14_78440; ({ const Value t177354[] = {listed({listed({Value((((-n3_78442) * 0.36) - 0.9)), Value(1.65)}), listed({Value(0.0), Value(2.3)}), listed({Value(((n3_78442 * 0.36) + 1.0)), Value(1.65)})}), ({ const Value t177355[] = {element(G.TILE5_3057, 1.0)}; call(f3_78441, undefined, t177355, uint32_t(1)); })}; invoke(t177353, NM(245), SITE(117054), t177354, uint32_t(2)); }); });
}
}
return undefined;
}
// fireflies 98502
Value w12986(const Call& c) { Globals& G = *now_; (void)c;     Value K_78614 = c[0]; Value q2_78615 = c[1]; Value T4_78616 = c[2]; 
const Value t177889 = K_78614; needObject(t177889); Value c2_78617 = get(t177889, NM(128), SITE(117365)); Value L3_78618 = get(t177889, NM(171), SITE(117366)); Value time_78619 = get(t177889, NM(123), SITE(117367));
if (less(get(get(K_78614, NM(120), SITE(117368)), NM(103), SITE(117369)), Value(0.3), 1)) {
return undefined;
}
{ double j_78620 = 0.0;
for (; (j_78620 < 22.0); (j_78620 = (j_78620 + 1.0))) {
{
double p_78621 = Jpow(Jmax(0.0, std::sin(({ double t177892 = (num(time_78619) * (1.5 + (0.2 * Jmod(j_78620, 3.0)))); (t177892 + (4.0 * num(({ const Value t177891[] = {get(q2_78615, NM(110), SITE(117370)), Value(j_78620)}; call(G.hash_224, undefined, t177891, uint32_t(2)); })))); }))), 3.0);
if ((p_78621 < 0.05)) {
continue;
}
Value x_78622 = ({ Value t177897 = get(T4_78616, NM(7), SITE(117371)); add(t177897, Value(({ double t177896 = ({ double t177895 = ((num(({ const Value t177893[] = {get(q2_78615, NM(110), SITE(117372)), Value(j_78620), Value(1.0)}; call(G.hash_224, undefined, t177893, uint32_t(3)); })) - 0.5) * 26.0); (t177895 + (1.4 * std::sin(({ double t177894 = (num(time_78619) * 0.3); (t177894 + j_78620); })))); }); (t177896 * num(get(T4_78616, NM(235), SITE(117373)))); }))); }); double y_78623 = ({ Value t177902 = get(T4_78616, NM(8), SITE(117374)); (num(t177902) - ({ double t177901 = ({ double t177900 = (0.4 + (2.2 * num(({ const Value t177898[] = {get(q2_78615, NM(110), SITE(117375)), Value(j_78620), Value(2.0)}; call(G.hash_224, undefined, t177898, uint32_t(3)); })))); (t177900 + (0.4 * std::sin(({ double t177899 = (num(time_78619) * 0.5); (t177899 + (j_78620 * 2.0)); })))); }); (t177901 * num(get(T4_78616, NM(235), SITE(117376)))); })); });
(void)({ const Value t177903[] = {K_78614, x_78622, Value(y_78623), Value(6.0), listed({Value(200.0), Value(255.0), Value(120.0)}), Value(((0.5 * p_78621) * num(({ const Value t177904[] = {K_78614}; call(G.eve3_2962, undefined, t177904, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t177903, uint32_t(6)); });
(void)({ const Value t177908 = ({ const Value t177905 = K_78614; ({ const Value t177906[] = {listed({Value(226.0), Value(255.0), Value(150.0)}), Value((p_78621 * num(({ const Value t177907[] = {K_78614}; call(G.eve3_2962, undefined, t177907, uint32_t(1)); }))))}; invoke(t177905, NM(233), SITE(117377), t177906, uint32_t(2)); }); }); set(c2_78617, NM(25), t177908, SITE(117378)); t177908; });
(void)({ const Value t177909 = c2_78617; ({ const Value t177910[] = {Value((num(x_78622) - 0.8)), Value((y_78623 - 0.8)), Value(1.6), Value(1.6)}; invoke(t177909, NM(44), SITE(117379), t177910, uint32_t(4)); }); });
}
} }
return undefined;
}
// salarymen 98592
Value w12996(const Call& c) { Globals& G = *now_; (void)c;     Value K_78689 = c[0]; Value q2_78690 = c[1]; Value T4_78691 = c[2]; 
bool eve6_78692 = less(({ const Value t178085[] = {K_78689}; call(G.hourOf_2951, undefined, t178085, uint32_t(1)); }), Value(18.0), 1); double n3_78693 = 3.0;
{ double j_78694 = 0.0;
for (; (j_78694 < n3_78693); (j_78694 = (j_78694 + 1.0))) {
{
double s2_78695 = ({ double t178087 = (num(get(q2_78690, NM(110), SITE(117487))) * 5.0); (t178087 + j_78694); }); double dir_78696 = (less(({ const Value t178088 = T4_78691; ({ const Value t178089[] = {Value(1.0)}; invoke(t178088, NM(126), SITE(117488), t178089, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t178094 = listOf(({ const Value t178090[] = {get(K_78689, NM(123), SITE(117489)), Value((eve6_78692 ? 1.0 : 1.5)), Value(50.0), Value(({ double t178093 = (num(({ const Value t178091 = T4_78691; ({ const Value t178092[] = {Value(2.0)}; invoke(t178091, NM(126), SITE(117490), t178092, uint32_t(1)); }); })) * 50.0); (t178093 + (j_78694 * (eve6_78692 ? 0.9 : 5.0))); })), Value(4.0)}; call(G.way_3013, undefined, t178090, uint32_t(5)); })); Value u_78697 = element(t178094, 0.0); Value a2_78698 = element(t178094, 1.0); Value g_78699 = get(get(K_78689, NM(128), SITE(117491)), NM(45), SITE(117492));
if (less(a2_78698, Value(0.02), 0)) {
continue;
}
(void)({ Value t178096 = get(K_78689, NM(128), SITE(117493)); ({ const double t178095 = (num(g_78699) * num(a2_78698)); set(t178096, NM(45), Value(t178095), SITE(117494)); t178095; }); });
Value X_78700 = ({ Value t178097 = get(q2_78690, NM(77), SITE(117495)); add(t178097, Value((dir_78696 * num(u_78697)))); });
(void)({ const Value t178098 = K_78689; ({ const Value t178099[] = {X_78700, ({ Value t178100 = get(q2_78690, NM(108), SITE(117496)); add(t178100, Value((0.2 * j_78694))); }), ({ Obj* t178101 = object(5); copyInto(t178101, ({ const Value t178102 = K_78689; ({ const Value t178103[] = {Value(s2_78695)}; invoke(t178102, NM(353), SITE(117497), t178103, uint32_t(1)); }); })); t178101->put(NM(130), ({ Value t178104 = listed({TX(8641), TX(8642), TX(8643)}); element(t178104, j_78694); })); t178101->put(NM(131), ({ Value t178105 = listed({TX(8641), TX(8642), TX(8643)}); element(t178105, j_78694); })); t178101->put(NM(114), Value(dir_78696)); t178101->put(NM(111), ({ Value t178107 = ({ const Value t178106[] = {u_78697}; call(G.step3_3113, undefined, t178106, uint32_t(1)); }); add(t178107, Value(j_78694)); })); Value{t178101}; })}; invoke(t178098, NM(125), SITE(117498), t178099, uint32_t(3)); }); });
Value P14_78701 = ({ const Value t178108[] = {K_78689, ({ const Value t178109 = K_78689; ({ const Value t178110[] = {X_78700, get(q2_78690, NM(108), SITE(117499))}; invoke(t178109, NM(296), SITE(117500), t178110, uint32_t(2)); }); }), ({ const Value t178111 = K_78689; ({ const Value t178112[] = {({ const Value t178113 = get(K_78689, NM(119), SITE(117501)); ({ const Value t178114[] = {X_78700}; invoke(t178113, NM(40), SITE(117502), t178114, uint32_t(1)); }); }), get(q2_78690, NM(108), SITE(117503))}; invoke(t178111, NM(297), SITE(117504), t178112, uint32_t(2)); }); }), get(T4_78691, NM(235), SITE(117505)), null, Value(dir_78696)}; call(G.pen6_2953, undefined, t178108, uint32_t(6)); });
(void)({ const Value t178115 = P14_78701; ({ const Value t178116[] = {Value((-0.1)), Value(0.52), Value(0.36), Value(0.26), ({ const Value t178118 = ({ const Value t178117[] = {K_78689}; call(G.near6_2235, undefined, t178117, uint32_t(1)); }); ({ const Value t178119[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(t178118, undefined, t178119, uint32_t(1)); }); }), Value(false)}; invoke(t178115, NM(82), SITE(117506), t178116, uint32_t(6)); }); });
(void)({ const Value t178120 = g_78699; set(get(K_78689, NM(128), SITE(117507)), NM(45), t178120, SITE(117508)); t178120; });
}
} }
return undefined;
}
// drummers 98837
Value w13024(const Call& c) { Globals& G = *now_; (void)c;     Value K_78865 = c[0]; Value q2_78866 = c[1]; Value T4_78867 = c[2]; 
Value f3_78868 = ({ const Value t178686[] = {K_78865}; call(G.near6_2235, undefined, t178686, uint32_t(1)); }); Value P14_78869 = ({ const Value t178687[] = {K_78865, T4_78867}; call(G.at7_3108, undefined, t178687, uint32_t(2)); });
(void)({ const Value t178688 = T4_78867; ({ const Value t178689[] = {get(T4_78867, NM(7), SITE(117858)), get(T4_78867, NM(8), SITE(117859)), Value(4.0)}; invoke(t178688, NM(315), SITE(117860), t178689, uint32_t(3)); }); });
{ double e_78870 = 0.0;
for (; (e_78870 < 3.0); (e_78870 = (e_78870 + 1.0))) {
{
double a2_78871 = ((e_78870 - 1.0) * 2.6); bool big3_78872 = (e_78870 == 1.0); double r_78873 = (big3_78872 ? 0.75 : 0.5); double hit2_78874 = Jpow(Jmax(0.0, std::sin(({ double t178691 = (num(get(K_78865, NM(123), SITE(117861))) * 8.4); (t178691 + (e_78870 * 2.1)); }))), 6.0);
(void)({ const Value t178692 = P14_78869; ({ const Value t178693[] = {listed({listed({listed({Value((a2_78871 - 0.5)), Value(0.0)}), listed({Value(a2_78871), Value((r_78873 + 0.5))})}), listed({listed({Value((a2_78871 + 0.5)), Value(0.0)}), listed({Value(a2_78871), Value((r_78873 + 0.5))})})}), ({ const Value t178694[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(f3_78868, undefined, t178694, uint32_t(1)); }), Value(1.6)}; invoke(t178692, NM(246), SITE(117862), t178693, uint32_t(3)); }); });
(void)({ const Value t178695 = P14_78869; ({ const Value t178696[] = {Value(a2_78871), Value((r_78873 + 0.6)), Value(r_78873), ({ const Value t178697[] = {listed({Value(120.0), Value(48.0), Value(40.0)})}; call(f3_78868, undefined, t178697, uint32_t(1)); })}; invoke(t178695, NM(231), SITE(117863), t178696, uint32_t(4)); }); });
(void)({ const Value t178698 = P14_78869; ({ const Value t178699[] = {Value(a2_78871), Value((r_78873 + 0.6)), Value((r_78873 * 0.86)), ({ const Value t178700[] = {listed({Value(232.0), Value(218.0), Value(188.0)})}; call(f3_78868, undefined, t178700, uint32_t(1)); }), Value(false)}; invoke(t178698, NM(231), SITE(117864), t178699, uint32_t(5)); }); });
(void)({ const Value t178701 = K_78865; ({ const Value t178702[] = {Value(((num(add(get(q2_78866, NM(77), SITE(117865)), Value(a2_78871))) - r_78873) - 0.5)), get(q2_78866, NM(108), SITE(117866)), ({ Obj* t178703 = object(5); copyInto(t178703, ({ const Value t178704 = K_78865; ({ const Value t178705[] = {({ Value t178706 = get(q2_78866, NM(110), SITE(117867)); add(t178706, Value(e_78870)); })}; invoke(t178704, NM(353), SITE(117868), t178705, uint32_t(1)); }); })); t178703->put(NM(130), TX(8634)); t178703->put(NM(131), TX(80)); t178703->put(NM(114), Value(1.0)); t178703->put(NM(113), TX(657)); Value{t178703}; })}; invoke(t178701, NM(125), SITE(117869), t178702, uint32_t(3)); }); });
(void)({ const Value t178707 = P14_78869; ({ const Value t178708[] = {listed({listed({listed({Value(((a2_78871 - r_78873) - 0.1)), Value(1.2)}), listed({Value((a2_78871 - 0.2)), Value(((r_78873 + 0.75) + (0.5 * (1.0 - hit2_78874))))})})}), ({ const Value t178709[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; call(f3_78868, undefined, t178709, uint32_t(1)); }), Value(1.4)}; invoke(t178707, NM(246), SITE(117870), t178708, uint32_t(3)); }); });
}
} }
(void)({ const Value t178710[] = {K_78865, add(get(q2_78866, NM(77), SITE(117871)), Value(6.0)), get(q2_78866, NM(108), SITE(117872)), Value(5.0), get(q2_78866, NM(110), SITE(117873)), Value(4.0), made(SHAPE(183), {Value((-1.0))})}; call(G.crowd_3071, undefined, t178710, uint32_t(7)); });
return undefined;
}
// during 99605
Value w13097(const Call& c) { (void)c;     Value a2_79255 = c[0]; Value b_79256 = c[1]; Value t179682 = c[2]; if (t179682.undef()) t179682 = Value(function(w13098, "f3", 0, {}, 2)); Value f3_79257 = t179682; 
return Value(function(w13099, "", 1, {a2_79255, b_79256, f3_79257}, 2));
}
// unbow 100469
Value w13153(const Call& c) { Globals& G = *now_; (void)c;     Value p_79465 = c[0]; Value l_79466 = c[1]; 
Value k_79467 = (less(l_79466, Value(0.0), 0) ? get(p_79465, NM(3078), SITE(118555)) : get(p_79465, NM(1409), SITE(118556))); double r_79468 = std::fabs(num(l_79466));
if ((!less(k_79467, Value(0.00002), 1) || (r_79468 < 60.0))) {
return l_79466;
}
double R3_79469 = ((0.9 / num(k_79467)) - 60.0);
return Value((Jsign(num(l_79466)) * (60.0 + (R3_79469 * num(({ const Value t179992[] = {Value(Jmin(0.9995, ((r_79468 - 60.0) / R3_79469)))}; call(G.atanh_3191, undefined, t179992, uint32_t(1)); }))))));
}
// paint 100527
Value w13162(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_79490 = c[0]; Value draw4_79491 = c[1]; 
(void)({ const Value t180045 = ({ const Value t180044 = get(at14_79490, NM(332), SITE(118605)); truthy(t180044) ? t180044 : Value(0.0); }); set(self, NM(845), t180045, SITE(118606)); t180045; });
{ Finally fin_180046([&] {
(void)({ const double t180047 = 0.0; set(self, NM(845), Value(t180047), SITE(118607)); t180047; });
});
{
return ({ const Value t180048 = self; ({ const Value t180049[] = {at14_79490, draw4_79491}; invoke(t180048, NM(3080), SITE(118608), t180049, uint32_t(2)); }); });
}
}
}
// function 101427
Value w13220(const Call& c) { (void)c;   const Value G16_79731 = c.fn->held_()[0]; const Value F6_79726 = c.fn->held_()[1];  Value q2_79755 = c[0]; Value i_79756 = c[1]; 
return ({ double t180485 = Jmax(num(q2_79755), num(element(G16_79731, i_79756))); add(Value(t180485), get(F6_79726, NM(632), SITE(118956))); });
}
// function 101463
Value w13233(const Call& c) { (void)c;   const double k_79802 = num(c.fn->held_()[0]);  Value v_79803 = c[0]; 
return Value((num(v_79803) * k_79802));
}
// lamp8 101620
Value w13260(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value dim12_79961 = c.fn->held_()[0]; const Value m3_79955 = c.fn->held_()[1]; const Value U2_79953 = c.fn->held_()[2]; const Value V3_79954 = c.fn->held_()[3];  Value u_80008 = c[0]; Value y_80009 = c[1]; 
if (less(dim12_79961, Value(0.05), 1)) {
(void)({ const Value t180840 = get(self, NM(258), SITE(119204)); ({ const Value t180841[] = {listed({f13253(u_80008, y_80009, Value(0.0), m3_79955, U2_79953, V3_79954), (less(u_80008, Value(0.0), 1) ? listed({Value(1.0), Value(0.94), Value(0.8)}) : listed({Value(1.0), Value(0.16), Value(0.1)})), Value((less(u_80008, Value(0.0), 1) ? 0.9 : 0.5))})}; invoke(t180840, NM(2), SITE(119205), t180841, uint32_t(1)); }); });
}
return undefined;
}
// nose 101623
Value f13261(double g_80010, double N8_80011, double y02_80012, double y12_80013, double w2_80014, Value c3_80015, double h4_79956, Value L3_79950, double near13_79958, double back5_79959, Value m3_79955, Value U2_79953, Value V3_79954) { 
double a2_80016 = (g_80010 * (h4_79956 - N8_80011)); double z_80017 = (g_80010 * h4_79956); double q2_80018 = (g_80010 * (h4_79956 - (N8_80011 * 0.42))); double y2_80019 = (y12_80013 - ((y12_80013 - y02_80012) * 0.34));
for (Walk t180842(listed({listed({Value(a2_80016), Value(q2_80018), Value(y12_80013), Value(y2_80019)}), listed({Value(q2_80018), Value(z_80017), Value(y2_80019), Value((y02_80012 + 0.5))})})); t180842.next();) { const Value t180843 = listOf(t180842.now()); Value u0_80020 = element(t180843, 0.0); Value u1_80021 = element(t180843, 1.0); Value a1_80022 = element(t180843, 2.0); Value b1_80023 = element(t180843, 3.0);
{
double lo_80024 = 1.0;
(void)({ const Value t180844 = L3_79950; ({ const Value t180845[] = {f13253(u0_80020, Value(lo_80024), Value((near13_79958 * w2_80014)), m3_79955, U2_79953, V3_79954), f13253(u1_80021, Value(lo_80024), Value((near13_79958 * w2_80014)), m3_79955, U2_79953, V3_79954), f13253(u1_80021, b1_80023, Value(((near13_79958 * w2_80014) * 0.96)), m3_79955, U2_79953, V3_79954), f13253(u0_80020, a1_80022, Value((near13_79958 * w2_80014)), m3_79955, U2_79953, V3_79954), c3_80015, Value(3.0)}; invoke(t180844, NM(1623), SITE(119206), t180845, uint32_t(6)); }); });
(void)({ const Value t180846 = L3_79950; ({ const Value t180847[] = {f13253(u0_80020, a1_80022, Value((-w2_80014)), m3_79955, U2_79953, V3_79954), f13253(u0_80020, a1_80022, Value(w2_80014), m3_79955, U2_79953, V3_79954), f13253(u1_80021, b1_80023, Value((w2_80014 * 0.96)), m3_79955, U2_79953, V3_79954), f13253(u1_80021, b1_80023, Value(((-w2_80014) * 0.96)), m3_79955, U2_79953, V3_79954), f13254(c3_80015, 1.04), Value(3.0)}; invoke(t180846, NM(1623), SITE(119207), t180847, uint32_t(6)); }); });
}
}
if ((back5_79959 == g_80010)) {
(void)({ const Value t180848 = L3_79950; ({ const Value t180849[] = {f13253(Value(z_80017), Value(1.0), Value((-w2_80014)), m3_79955, U2_79953, V3_79954), f13253(Value(z_80017), Value(1.0), Value(w2_80014), m3_79955, U2_79953, V3_79954), f13253(Value(z_80017), Value((y02_80012 + 0.5)), Value((w2_80014 * 0.96)), m3_79955, U2_79953, V3_79954), f13253(Value(z_80017), Value((y02_80012 + 0.5)), Value(((-w2_80014) * 0.96)), m3_79955, U2_79953, V3_79954), f13254(c3_80015, 0.82), Value(3.0)}; invoke(t180848, NM(1623), SITE(119208), t180849, uint32_t(6)); }); });
}
return undefined;
}
// function 102756
Value w13282(const Call& c) { (void)c;     Value e_80113 = c[0]; 
return listed({Value(num(element(e_80113, 0.0))), Value(num(element(e_80113, 1.0)))});
}
// flat 105169
Value w13466(const Call& c) { (void)c;   const Value L3_81261 = c.fn->held_()[0]; const Value a2_81264 = c.fn->held_()[1]; const Value sc_81260 = c.fn->held_()[2]; const Value out10_81263 = c.fn->held_()[3]; const Value at14_81262 = c.fn->held_()[4];  Value s0_81277 = c[0]; Value s1_81278 = c[1]; Value o0_81279 = c[2]; Value o1_81280 = c[3]; Value c2_81281 = c[4]; Value t183783 = c[5]; if (t183783.undef()) t183783 = Value(0.03); Value h4_81282 = t183783; Value t183784 = c[6]; if (t183784.undef()) t183784 = Value(3.0); Value k_81283 = t183784; Value t183785 = c[7]; if (t183785.undef()) t183785 = o0_81279; Value o2_81284 = t183785; Value t183786 = c[8]; if (t183786.undef()) t183786 = o1_81280; Value o3_81285 = t183786; 
return ({ const Value t183787 = L3_81261; ({ const Value t183788[] = {f13463(s0_81277, o0_81279, h4_81282, sc_81260, out10_81263, at14_81262), f13463(s0_81277, o1_81280, h4_81282, sc_81260, out10_81263, at14_81262), f13463(s1_81278, o3_81285, h4_81282, sc_81260, out10_81263, at14_81262), f13463(s1_81278, o2_81284, h4_81282, sc_81260, out10_81263, at14_81262), c2_81281, k_81283}; invoke(t183787, NM(1623), SITE(120708), t183788, uint32_t(6)); }); });
}
// field 105959
Value w13556(const Call& c) { (void)c; Value self = c.self;  Box* _Moon_81521 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_81708 = c[0]; Value t184513 = c[1]; if (t184513.undef()) t184513 = Value(24.0); Value n3_81709 = t184513; 
return Value(function(w13557, "MOUTH", 1, {Value(reinterpret_cast<uint64_t>(_Moon_81521), 0)}, 2));
}
// function 105997
Value w13573(const Call& c) { (void)c;     Value f3_81764 = c[0]; 
return add(get(f3_81764, NM(1675), SITE(121344)), Value(0.8));
}
// one8 106283
Value f13634(Value p_82156) { 
double l_82157 = num(({ const Value t185248 = ({ const Value t185246 = global(NM(14), SITE(121597)); ({ Arr* t185247 = array(1); spread(t185247, p_82156); const Value t185247r = invoke(t185246, NM(1722), SITE(121598), t185247->a, uint32_t(t185247->n)); keep(t185247); t185247r; }); }); truthy(t185248) ? t185248 : Value(1.0); }));
return ({ const Value t185249 = p_82156; ({ const Value t185250[] = {Value(function(w13635, "", 1, {Value(l_82157)}, 2))}; invoke(t185249, NM(16), SITE(121599), t185250, uint32_t(1)); }); });
}
// step 106673
Value w13746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t185850 = !truthy(get(self, NM(860), SITE(122082))); !t185850 ? Value(t185850) : get(self, NM(3145), SITE(122083)); }))) {
{
(void)({ const Value t185851 = self; invoke(t185851, NM(91), SITE(122084), nullptr, uint32_t(0)); });
(void)({ const Value t185853 = ({ const Value t185852 = self; invoke(t185852, NM(3145), SITE(122085), nullptr, uint32_t(0)); }); set(self, NM(860), t185853, SITE(122086)); t185853; });
(void)({ const Value t185856 = ({ Arr* t185854 = array(1); spread(t185854, ({ const Value t185855 = get(self, NM(860), SITE(122087)); invoke(t185855, NM(1294), SITE(122088), nullptr, uint32_t(0)); })); Value{t185854}; }); set(self, NM(74), t185856, SITE(122089)); t185856; });
(void)({ const double t185857 = 0.0; set(self, NM(53), Value(t185857), SITE(122090)); t185857; });
return undefined;
}
}
if (!truthy(get(self, NM(860), SITE(122091)))) {
{
(void)({ const Value t185858 = self; invoke(t185858, NM(91), SITE(122092), nullptr, uint32_t(0)); });
(void)({ const Value t185859 = get(self, NM(115), SITE(122093)); set(self, NM(3146), t185859, SITE(122094)); t185859; });
Value D9_82658 = ({ const Value t185860 = construct(global(NM(396), SITE(122095)), nullptr, uint32_t(0)); set(self, NM(860), t185860, SITE(122096)); t185860; }); Value w_82659 = get(get(self, NM(1300), SITE(122097)), NM(4), SITE(122098)); Value q2_82660 = get(self, NM(551), SITE(122099)); Value a2_82661 = ({ const Value t185862 = get(q2_82660, NM(95), SITE(122100)); !t185862.none() ? t185862 : Value(({ Value t185861 = get(q2_82660, NM(1056), SITE(122101)); (num(t185861) - num(get(q2_82660, NM(90), SITE(122102)))); })); }); Value b_82662 = ({ const Value t185864 = get(q2_82660, NM(96), SITE(122103)); !t185864.none() ? t185864 : ({ Value t185863 = get(q2_82660, NM(1056), SITE(122104)); add(t185863, get(q2_82660, NM(90), SITE(122105))); }); });
(void)({ const Value t185865 = construct(global(NM(396), SITE(122106)), nullptr, uint32_t(0)); set(self, NM(907), t185865, SITE(122107)); t185865; });
for (Walk t185866(listed({Value((-1.0)), Value(1.0)})); t185866.next();) { Value side7_82663 = t185866.now();
{
Value Q2_82664 = ({ const Value t185867[] = {w_82659, q2_82660, side7_82663}; call(G.place32_2779, undefined, t185867, uint32_t(3)); });
(void)f3223(w_82659, Q2_82664, a2_82661, b_82662, Value(function(w13747, "", 2, {Q2_82664, D9_82658, side7_82663, self}, 2)), undefined);
}
}
if (!equal(get(q2_82660, NM(56), SITE(122108)), TX(1784))) {
(void)({ const Value t185868 = self; ({ const Value t185869[] = {a2_82661, b_82662}; invoke(t185868, NM(1686), SITE(122109), t185869, uint32_t(2)); }); });
}
(void)({ const Value t185872 = ({ Arr* t185870 = array(1); spread(t185870, ({ const Value t185871 = D9_82658; invoke(t185871, NM(1294), SITE(122110), nullptr, uint32_t(0)); })); Value{t185870}; }); set(self, NM(74), t185872, SITE(122111)); t185872; });
(void)({ const double t185873 = 0.0; set(self, NM(53), Value(t185873), SITE(122112)); t185873; });
return undefined;
}
}
if (({ Value t185874 = get(self, NM(53), SITE(122113)); less(t185874, lengthOf(get(self, NM(74), SITE(122114)), SITE(122115)), 0); })) {
{
(void)({ const Value t185875 = self; ({ const Value t185876[] = {({ Value t185881 = get(self, NM(74), SITE(122116)); element(t185881, ({ const Value t185877 = self; const double t185879 = num(get(t185877, NM(53), SITE(122117))); const double t185880 = (t185879 + 1.0); set(t185877, NM(53), Value(t185880), SITE(122118)); t185879; })); })}; invoke(t185875, NM(3147), SITE(122119), t185876, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(get(self, NM(122), SITE(122120)))) {
{
(void)({ const Value t185884 = ({ const Value t185882 = get(self, NM(74), SITE(122121)); ({ const Value t185883[] = {Value(function(w13748, "", 1, {}, 2))}; invoke(t185882, NM(52), SITE(122122), t185883, uint32_t(1)); }); }); set(self, NM(74), t185884, SITE(122123)); t185884; });
(void)({ const Value t185885 = self; invoke(t185885, NM(147), SITE(122124), nullptr, uint32_t(0)); });
(void)({ const Value t185888 = ({ const Value t185886 = get(get(self, NM(1300), SITE(122125)), NM(312), SITE(122126)); ({ const Value t185887[] = {get(self, NM(3143), SITE(122127)), get(self, NM(3144), SITE(122128))}; invoke(t185886, NM(1319), SITE(122129), t185887, uint32_t(2)); }); }); set(self, NM(122), t185888, SITE(122130)); t185888; });
(void)({ const Value t185890 = ({ const Value t185889 = get(self, NM(74), SITE(122131)); invoke(t185889, NM(211), SITE(122132), nullptr, uint32_t(0)); }); set(self, NM(3148), t185890, SITE(122133)); t185890; });
return undefined;
}
}
if (truthy(lengthOf(get(self, NM(3148), SITE(122134)), SITE(122135)))) {
{
(void)({ const Value t185891 = self; ({ const Value t185892[] = {({ const Value t185893 = get(self, NM(3148), SITE(122136)); invoke(t185893, NM(202), SITE(122137), nullptr, uint32_t(0)); })}; invoke(t185891, NM(448), SITE(122138), t185892, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t185894 = get(get(self, NM(1300), SITE(122139)), NM(312), SITE(122140)); ({ const Value t185895[] = {get(self, NM(122), SITE(122141))}; invoke(t185894, NM(3087), SITE(122142), t185895, uint32_t(1)); }); });
(void)({ const bool t185896 = true; set(self, NM(1873), Value(t185896), SITE(122143)); t185896; });
return undefined;
}
// step 109114
Value w13894(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_83243 = c[0]; Value t186956 = c[1]; if (t186956.undef()) t186956 = Value(object()); const Value t186957 = t186956; needObject(t186957); Value t186958 = get(t186957, NM(1753), SITE(122908)); if (t186958.undef()) t186958 = Value(0.0); Value phase2_83244 = t186958; Value t186959 = get(t186957, NM(1752), SITE(122909)); if (t186959.undef()) t186959 = Value(0.0); Value pos_83245 = t186959; Value t186960 = get(t186957, NM(167), SITE(122910)); if (t186960.undef()) t186960 = Value(0.0); Value v_83246 = t186960; Value hour_83247 = get(t186957, NM(102), SITE(122911)); Value t186961 = get(t186957, NM(787), SITE(122912)); if (t186961.undef()) t186961 = Value(true); Value live3_83248 = t186961; Value t186962 = get(t186957, NM(1701), SITE(122913)); if (t186962.undef()) t186962 = Value(200.0); Value finish2_83249 = t186962; 
if (!truthy(get(self, NM(1755), SITE(122914)))) {
return undefined;
}
(void)({ const Value t186963 = self; const Value t186965 = get(t186963, NM(122), SITE(122915)); const Value t186966 = add(t186965, dt_83243); set(t186963, NM(122), t186966, SITE(122916)); t186966; });
(void)({ const Value t186967 = hour_83247; set(self, NM(102), t186967, SITE(122917)); t186967; });
(void)({ const Value t186968 = finish2_83249; set(self, NM(283), t186968, SITE(122918)); t186968; });
if (less(phase2_83244, Value(2.0), 3)) {
{
(void)({ const bool t186969 = true; set(self, NM(1897), Value(t186969), SITE(122919)); t186969; });
(void)({ const bool t186970 = true; set(self, NM(2131), Value(t186970), SITE(122920)); t186970; });
}
} else {
if (truthy(({ const bool t186971 = equal(phase2_83244, Value(0.0)); !t186971 ? Value(t186971) : get(self, NM(2131), SITE(122921)); }))) {
{
(void)({ const bool t186972 = false; set(self, NM(2131), Value(t186972), SITE(122922)); t186972; });
(void)({ const bool t186973 = false; set(self, NM(1897), Value(t186973), SITE(122923)); t186973; });
(void)({ const Value t186974 = get(self, NM(122), SITE(122924)); set(self, NM(1136), t186974, SITE(122925)); t186974; });
}
}
}
if (truthy(({ const Value t186979 = ({ const Value t186976 = ({ const Value t186975 = live3_83248; !truthy(t186975) ? t186975 : Value(equal(phase2_83244, Value(0.0))); }); !truthy(t186976) ? t186976 : Value(!truthy(get(self, NM(1897), SITE(122926)))); }); !truthy(t186979) ? t186979 : Value((({ Value t186978 = get(self, NM(122), SITE(122927)); (num(t186978) - num(({ const Value t186977 = get(self, NM(1136), SITE(122928)); truthy(t186977) ? t186977 : Value(0.0); }))); }) > 0.25)); }))) {
{
(void)({ const bool t186980 = true; set(self, NM(1897), Value(t186980), SITE(122929)); t186980; });
if ((equal(get(self, NM(115), SITE(122930)), Value(0.0)) || less(({ const Value t186981[] = {get(self, NM(106), SITE(122931)), Value(72.0), get(self, NM(115), SITE(122932)), Value(Jround(num(get(self, NM(122), SITE(122933)))))}; call(G.hash_224, undefined, t186981, uint32_t(4)); }), Value(0.55), 0))) {
(void)({ const Value t186982 = self; invoke(t186982, NM(916), SITE(122934), nullptr, uint32_t(0)); });
}
}
}
Value A3_83250 = get(self, NM(1971), SITE(122935));
(void)({ const bool t186983 = false; set(self, NM(921), Value(t186983), SITE(122936)); t186983; });
if (truthy(A3_83250)) {
{
(void)({ const Value t186984 = A3_83250; const Value t186986 = get(t186984, NM(122), SITE(122937)); const Value t186987 = add(t186986, Value((num(dt_83243) * 1.0))); set(t186984, NM(122), t186987, SITE(122938)); t186987; });
if ((less(get(A3_83250, NM(122), SITE(122939)), Value(4.0), 1) || less(phase2_83244, Value(1.0), 3))) {
(void)({ const double t186989 = Jmin(1.0, num(({ Value t186988 = get(A3_83250, NM(1020), SITE(122940)); add(t186988, Value((num(dt_83243) * 1.5))); }))); set(A3_83250, NM(1020), Value(t186989), SITE(122941)); t186989; });
}
bool left_83251 = false;
for (Walk t186990(get(A3_83250, NM(907), SITE(122942))); t186990.next();) { Value q2_83252 = t186990.now();
{
(void)({ const Value t186992 = q2_83252; Value t186991 = get(t186992, NM(235), SITE(122943)); if (t186991.none()) { t186991 = Value(0.0); set(t186992, NM(235), t186991, SITE(122944)); } t186991; });
if (!equal(get(A3_83250, NM(1271), SITE(122945)), Value(1.0))) {
(void)({ const double t186993 = 0.0; set(q2_83252, NM(235), Value(t186993), SITE(122946)); t186993; });
}
}
}
(void)({ const double t186994 = 1.0; set(A3_83250, NM(1271), Value(t186994), SITE(122947)); t186994; });
for (Walk t186995(get(A3_83250, NM(907), SITE(122948))); t186995.next();) { Value q2_83253 = t186995.now();
{
if ((({ Value t186996 = get(A3_83250, NM(122), SITE(122949)); less(t186996, get(q2_83253, NM(854), SITE(122950)), 1); }) || less(phase2_83244, Value(1.0), 3))) {
(void)({ const Value t186997 = q2_83253; const Value t186999 = get(t186997, NM(235), SITE(122951)); const Value t187000 = add(t186999, Value(({ double t187002 = ({ double t187001 = (num(dt_83243) * num(get(q2_83253, NM(167), SITE(122952)))); (t187001 * (1.0 + (0.35 * num(get(A3_83250, NM(1020), SITE(122953)))))); }); (t187002 * (less(phase2_83244, Value(1.0), 3) ? 3.0 : 1.0)); }))); set(t186997, NM(235), t187000, SITE(122954)); t187000; });
}
Value o_83254 = ({ const Value t187003 = self; ({ const Value t187004[] = {q2_83253}; invoke(t187003, NM(479), SITE(122955), t187004, uint32_t(1)); }); });
if (less(o_83254, Value(G.WAY3_3496), 0)) {
(void)(left_83251 = true);
}
if (less(o_83254, Value((({ double t187005 = G.WAY3_3496; (t187005 - G.OUT3_3490); }) + 0.8)), 0)) {
{
if (!truthy(({ const Value t187010 = get(q2_83253, NM(3160), SITE(122956)); !truthy(t187010) ? t187010 : Value(({ double t187009 = ({ Value t187008 = ({ const Value t187006 = self; ({ const Value t187007[] = {q2_83253}; invoke(t187006, NM(2005), SITE(122957), t187007, uint32_t(1)); }); }); (num(t187008) * num(get(A3_83250, NM(100), SITE(122958)))); }); (t187009 < ((-(less(get(A3_83250, NM(100), SITE(122959)), Value(0.0), 1) ? (-G.EL_3487) : G.ER_3488)) - 0.4)); })); }))) {
(void)({ const bool t187011 = true; set(self, NM(921), Value(t187011), SITE(122960)); t187011; });
}
}
}
}
}
if (truthy(({ const Value t187015 = ({ const Value t187014 = ({ const Value t187013 = ({ const Value t187012 = get(self, NM(921), SITE(122961)); !truthy(t187012) ? t187012 : Value(equal(phase2_83244, Value(0.0))); }); !truthy(t187013) ? t187013 : Value(less(pos_83245, Value((-1.0)), 1)); }); !truthy(t187014) ? t187014 : Value((std::fabs(num(v_83246)) < 0.2)); }); !truthy(t187015) ? t187015 : Value(!truthy(get(A3_83250, NM(2337), SITE(122962)))); }))) {
{
(void)({ const double t187016 = 1.0; set(A3_83250, NM(2337), Value(t187016), SITE(122963)); t187016; });
(void)({ const Value t187017 = get(self, NM(1216), SITE(122964)); ({ const Value t187018[] = {TX(919)}; invoke(t187017, NM(2), SITE(122965), t187018, uint32_t(1)); }); });
}
}
if ((!truthy(get(self, NM(921), SITE(122966))) && !truthy(get(A3_83250, NM(852), SITE(122967))))) {
{
(void)({ const bool t187019 = true; set(A3_83250, NM(852), Value(t187019), SITE(122968)); t187019; });
if (truthy(get(A3_83250, NM(2337), SITE(122969)))) {
(void)({ const Value t187020 = get(self, NM(1216), SITE(122970)); ({ const Value t187021[] = {TX(1596)}; invoke(t187020, NM(2), SITE(122971), t187021, uint32_t(1)); }); });
}
}
}
if (!left_83251) {
{
(void)({ Value t187023 = get(self, NM(2550), SITE(122973)); Value t187024 = get(A3_83250, NM(64), SITE(122974)); ({ const double t187022 = (-num(get(A3_83250, NM(100), SITE(122972)))); put(t187023, t187024, Value(t187022)); t187022; }); });
(void)({ const Value t187025 = null; set(self, NM(1971), t187025, SITE(122975)); t187025; });
}
}
}
}
if (equal(get(self, NM(927), SITE(122976)), TX(192))) {
{
(void)({ const Value t187026 = self; const Value t187028 = get(t187026, NM(494), SITE(122977)); const double t187029 = (num(t187028) - num(dt_83243)); set(t187026, NM(494), Value(t187029), SITE(122978)); t187029; });
if (less(get(self, NM(494), SITE(122979)), Value((-7.0)), 0)) {
{
(void)({ const double t187031 = (26.0 + (30.0 * num(({ const Value t187030[] = {get(self, NM(106), SITE(122980)), Value(73.0), Value(Jround(num(get(self, NM(122), SITE(122981)))))}; call(G.hash_224, undefined, t187030, uint32_t(3)); })))); set(self, NM(494), Value(t187031), SITE(122982)); t187031; });
}
}
if ((less(get(self, NM(494), SITE(122983)), Value(0.0), 0) && !truthy(get(self, NM(2270), SITE(122984))))) {
{
(void)({ const double t187032 = 1.0; set(self, NM(2270), Value(t187032), SITE(122985)); t187032; });
(void)({ const Value t187033 = get(self, NM(1216), SITE(122986)); ({ const Value t187034[] = {TX(120)}; invoke(t187033, NM(2), SITE(122987), t187034, uint32_t(1)); }); });
}
}
if (less(get(self, NM(494), SITE(122988)), Value(0.0), 1)) {
(void)({ const double t187035 = 0.0; set(self, NM(2270), Value(t187035), SITE(122989)); t187035; });
}
double to_83255 = ((less(get(self, NM(494), SITE(122990)), Value(0.0), 0) && less(get(self, NM(494), SITE(122991)), Value((-5.0)), 1)) ? 1.0 : 0.0);
(void)({ const Value t187036 = self; const Value t187038 = get(t187036, NM(859), SITE(122992)); const Value t187039 = add(t187038, ({ const Value t187040[] = {Value((to_83255 - num(get(self, NM(859), SITE(122993))))), Value(((-num(dt_83243)) * 0.8)), Value((num(dt_83243) * 0.8))}; call(G.clamp4_220, undefined, t187040, uint32_t(3)); })); set(t187036, NM(859), t187039, SITE(122994)); t187039; });
}
}
return undefined;
}
// place5 109961
Value w13910(const Call& c) { Globals& G = *now_; (void)c;     Value sc_83309 = c[0]; Value out10_83310 = c[1]; Value X_83311 = c[2]; Value o_83312 = c[3]; Value h4_83313 = c[4]; 
Value p_83314 = ({ const Value t187168 = sc_83309; ({ const Value t187169[] = {X_83311, out10_83310}; invoke(t187168, NM(173), SITE(123097), t187169, uint32_t(2)); }); }); Value l_83315 = ({ const Value t187170[] = {p_83314, o_83312}; call(G.bow2_3190, undefined, t187170, uint32_t(2)); });
return listed({({ Value t187171 = get(p_83314, NM(7), SITE(123098)); add(t187171, Value((num(get(p_83314, NM(128), SITE(123099))) * num(l_83315)))); }), Value((num(h4_83313) - num(get(out10_83310, NM(8), SITE(123100))))), ({ Value t187172 = get(p_83314, NM(108), SITE(123101)); add(t187172, Value((num(get(p_83314, NM(115), SITE(123102))) * num(l_83315)))); })});
}
// function 110926
Value w14033(const Call& c) { (void)c;   const Value X2_83840 = c.fn->held_()[0]; const Value r_83841 = c.fn->held_()[1];  Value q2_83843 = c[0]; 
return Value((less(X2_83840, Value((num(get(q2_83843, NM(77), SITE(124198))) - num(r_83841))), 1) && less(X2_83840, add(get(q2_83843, NM(75), SITE(124199)), r_83841), 0)));
}
// q42 111098
Value f14074(Value A3_84035, Value B12_84036, Value C5_84037, Value D9_84038, Value c3_84039, Value d_84027, Value L3_83973) { 
return (less(d_84027, Value(0.0), 1) ? ({ const Value t188745 = L3_83973; ({ const Value t188746[] = {A3_84035, B12_84036, C5_84037, D9_84038, c3_84039, Value(3.0)}; invoke(t188745, NM(1623), SITE(124537), t188746, uint32_t(6)); }); }) : ({ const Value t188747 = L3_83973; ({ const Value t188748[] = {B12_84036, A3_84035, D9_84038, C5_84037, c3_84039, Value(3.0)}; invoke(t188747, NM(1623), SITE(124538), t188748, uint32_t(6)); }); }));
}
// gb 112600
Value w14272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85271 = c[0]; Value y02_85272 = c[1]; Value y12_85273 = c[2]; Value stops2_85274 = c[3]; 
(void)({ const Value t191375 = self; ({ const Value t191376[] = {element(({ const Value t191377[] = {d_85271}; call(G.path3_3603, undefined, t191377, uint32_t(1)); }), 1.0), ({ const Value t191378 = get(self, NM(128), SITE(127326)); ({ const Value t191379[] = {Value(0.0), y02_85272, Value(0.0), y12_85273}; invoke(t191378, NM(265), SITE(127327), t191379, uint32_t(4)); }); }), stops2_85274}; invoke(t191375, NM(3235), SITE(127328), t191376, uint32_t(3)); }); });
return undefined;
}
// round8 112699
Value w14291(const Call& c) { Globals& G = *now_; (void)c;     Value g_85357 = c[0]; Value y_85358 = c[1]; 
double d_85359 = ({ double t191527 = (num(element(get(g_85357, NM(8), SITE(127418)), 0.0)) - num(y_85358)); Jmax(t191527, (num(y_85358) - num(element(get(g_85357, NM(8), SITE(127419)), 1.0)))); });
return ((d_85359 <= 0.0) ? Value(1.0) : ({ const Value t191528[] = {Value((d_85359 / 11.0))}; call(G.soft8_3612, undefined, t191528, uint32_t(1)); }));
}
// back 114475
Value w14356(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85566 = c[0]; 
(void)({ const Value t192052 = P14_85566; ({ const Value t192053[] = {TX(8857), Value(0.5), TX(2498), Value(0.7)}; invoke(t192052, NM(183), SITE(127584), t192053, uint32_t(4)); }); });
(void)({ const Value t192054[] = {P14_85566, TX(8858)}; call(G.line5_3648, undefined, t192054, uint32_t(2)); });
(void)({ const Value t192055 = P14_85566; ({ const Value t192056[] = {({ const Value t192057[] = {Value(72.0), Value(30.0), Value(86.4), Value(32.0), Value(2.5)}; call(G.pan2_3627, undefined, t192057, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t192055, NM(181), SITE(127585), t192056, uint32_t(3)); }); });
(void)({ const Value t192058 = P14_85566; ({ const Value t192059[] = {({ const Value t192060[] = {Value((-27.0)), Value(87.0), Value(27.0), Value(89.0), Value(0.8)}; call(G.bx_3625, undefined, t192060, uint32_t(5)); }), TX(1423), Value(0.85)}; invoke(t192058, NM(181), SITE(127586), t192059, uint32_t(3)); }); });
(void)({ const Value t192061[] = {P14_85566, listed({listed({Value(42.0), Value(74.0)}), listed({Value(91.6), Value(74.0)}), listed({Value(89.4), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(8859), Value(false), Value(3.0), TX(8806)}; call(G.lam_6667, undefined, t192061, uint32_t(6)); });
(void)({ const Value t192062 = P14_85566; ({ const Value t192063[] = {TX(1421), ({ const Value t192064[] = {Value((-10.0)), Value(104.6), Value(10.0), Value(106.6), Value(0.8)}; call(G.bx_3625, undefined, t192064, uint32_t(5)); })}; invoke(t192062, NM(257), SITE(127587), t192063, uint32_t(2)); }); });
(void)({ const Value t192065 = P14_85566; ({ const Value t192066[] = {({ const Value t192067[] = {Value(23.0), Value(60.0), Value(33.0), Value(64.0), Value(3.0)}; call(G.pan2_3627, undefined, t192067, uint32_t(5)); }), TX(2503)}; invoke(t192065, NM(181), SITE(127588), t192066, uint32_t(2)); }); });
for (Walk t192068(listed({Value(56.0), Value(47.0)})); t192068.next();) { Value x_85567 = t192068.now();
(void)({ const Value t192069 = P14_85566; ({ const Value t192070[] = {({ const Value t192071[] = {x_85567, Value(27.6), Value(4.0), Value(3.6)}; call(G.ov_3626, undefined, t192071, uint32_t(4)); }), TX(2542)}; invoke(t192069, NM(96), SITE(127589), t192070, uint32_t(2)); }); });
}
for (Walk t192072(listed({Value(56.0), Value(47.0)})); t192072.next();) { Value x_85568 = t192072.now();
(void)({ const Value t192073 = P14_85566; ({ const Value t192074[] = {({ const Value t192075[] = {x_85568, Value(27.6), Value(3.1), Value(2.7)}; call(G.ov_3626, undefined, t192075, uint32_t(4)); }), TX(1424)}; invoke(t192073, NM(96), SITE(127590), t192074, uint32_t(2)); }); });
}
(void)({ const Value t192076 = P14_85566; ({ const Value t192077[] = {({ const Value t192078[] = {Value(66.0), Value(40.0), Value(80.0), Value(42.6), Value(1.0)}; call(G.bx_3625, undefined, t192078, uint32_t(5)); }), TX(8806)}; invoke(t192076, NM(96), SITE(127591), t192077, uint32_t(2)); }); });
return undefined;
}
// back 115811
Value w14460(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85804 = c[0]; 
(void)({ const Value t193618[] = {P14_85804, ({ const Value t193619[] = {G.TROL_3694}; call(G.shell2_3630, undefined, t193619, uint32_t(1)); }), Value(function(w14461, "", 0, {P14_85804}, 2))}; call(G.inside9_3632, undefined, t193618, uint32_t(3)); });
for (Walk t193620(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t193620.next();) { Value x_85805 = t193620.now();
(void)({ const Value t193621[] = {P14_85804, ({ const Value t193622[] = {Value((num(x_85805) - 32.0)), Value(146.0), add(x_85805, Value(32.0)), Value(248.0), Value(10.0)}; call(G.bx_3625, undefined, t193622, uint32_t(5)); }), Value(146.0), Value(248.0), Value(2.6)}; call(G.one6_3668, undefined, t193621, uint32_t(5)); });
}
for (Walk t193623(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t193623.next();) { Value x_85806 = t193623.now();
(void)({ const Value t193624 = P14_85804; ({ const Value t193625[] = {({ const Value t193626[] = {Value((num(x_85806) - 34.6)), Value(143.4), add(x_85806, Value(34.6)), Value(250.6), Value(11.0)}; call(G.bx_3625, undefined, t193626, uint32_t(5)); }), Value(1.6), TX(2555), Value(0.8)}; invoke(t193624, NM(183), SITE(128022), t193625, uint32_t(4)); }); });
}
(void)({ const Value t193627[] = {P14_85804, ({ const Value t193628[] = {Value((-106.0)), Value(146.0), Value(106.0), Value(248.0)}; call(G.bx_3625, undefined, t193628, uint32_t(4)); }), Value(function(w14462, "", 0, {P14_85804}, 2))}; call(G.inside9_3632, undefined, t193627, uint32_t(3)); });
for (Walk t193629(listed({Value((-95.0)), Value((-57.0)), Value((-19.0)), Value(19.0), Value(57.0), Value(95.0)})); t193629.next();) { Value x_85808 = t193629.now();
(void)({ const Value t193630 = P14_85804; ({ const Value t193631[] = {({ const Value t193632[] = {Value((num(x_85808) - 16.0)), Value(52.0), add(x_85808, Value(16.0)), Value(90.0), Value(2.0)}; call(G.bx_3625, undefined, t193632, uint32_t(5)); }), Value(0.9), TX(2555), Value(0.6)}; invoke(t193630, NM(183), SITE(128023), t193631, uint32_t(4)); }); });
}
(void)f4562(P14_85804, TX(46), Value(100.0), 122.0, 6.4, TX(1423), undefined);
(void)f4562(P14_85804, TX(1857), Value(84.0), 122.0, 5.0, TX(1423), undefined);
(void)({ const Value t193633 = P14_85804; ({ const Value t193634[] = {TX(2517), ({ const Value t193635[] = {Value(70.0), Value(122.0), Value(4.0)}; call(G.ov_3626, undefined, t193635, uint32_t(3)); })}; invoke(t193633, NM(257), SITE(128024), t193634, uint32_t(2)); }); });
(void)({ const Value t193636 = P14_85804; ({ const Value t193637[] = {Value(0.0), Value(122.0), Value(30.5), Value(15.0)}; invoke(t193636, NM(570), SITE(128025), t193637, uint32_t(4)); }); });
(void)({ const Value t193638 = P14_85804; ({ const Value t193639[] = {({ const Value t193640[] = {Value((-114.0)), Value(40.0), Value(114.0), Value(50.0), Value(2.0)}; call(G.bx_3625, undefined, t193640, uint32_t(5)); }), TX(2503)}; invoke(t193638, NM(181), SITE(128026), t193639, uint32_t(2)); }); });
(void)({ const Value t193641 = P14_85804; ({ const Value t193642[] = {TX(1421), ({ const Value t193643[] = {Value((-14.0)), Value(254.0), Value(14.0), Value(257.0), Value(1.0)}; call(G.bx_3625, undefined, t193643, uint32_t(5)); })}; invoke(t193641, NM(257), SITE(128027), t193642, uint32_t(2)); }); });
return undefined;
}
// function 117184
Value w14567(const Call& c) { (void)c;   const Value dx_86057 = c.fn->held_()[0]; const Value y_86058 = c.fn->held_()[1];  Value p_86064 = c[0]; 
return glue({add(element(p_86064, 0.0), dx_86057), TX(1), add(element(p_86064, 1.0), y_86058)});
}
// arm 117549
Value w14591(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86124 = c[0]; Value s2_86125 = c[1]; Value e_86126 = c[2]; Value h4_86127 = c[3]; Value col_86128 = c[4]; Value t195332 = c[5]; if (t195332.undef()) t195332 = Value(10.0); Value w_86129 = t195332; Value t195333 = c[6]; if (t195333.undef()) t195333 = TX(2503); Value glove_86130 = t195333; 
(void)({ const Value t195334 = P14_86124; ({ const Value t195335[] = {glue({TX(1643), element(s2_86125, 0.0), TX(1), element(s2_86125, 1.0), TX(2495), element(e_86126, 0.0), TX(1), element(e_86126, 1.0), TX(2495), element(h4_86127, 0.0), TX(1), element(h4_86127, 1.0)}), w_86129, col_86128, Value(1.0)}; invoke(t195334, NM(1799), SITE(128544), t195335, uint32_t(4)); }); });
(void)({ const Value t195336 = P14_86124; ({ const Value t195337[] = {glue({TX(1643), ({ Value t195338 = element(s2_86125, 0.0); add(t195338, Value((num(w_86129) * 0.2))); }), TX(1), Value((num(element(s2_86125, 1.0)) - 1.0)), TX(2495), ({ Value t195339 = element(e_86126, 0.0); add(t195339, Value((num(w_86129) * 0.2))); }), TX(1), Value((num(element(e_86126, 1.0)) - 1.0)), TX(2495), element(h4_86127, 0.0), TX(1), Value(({ Value t195340 = element(h4_86127, 1.0); (num(t195340) - (num(w_86129) * 0.3)); }))}), Value((num(w_86129) * 0.3)), TX(1424), Value(0.22)}; invoke(t195336, NM(1799), SITE(128545), t195337, uint32_t(4)); }); });
(void)({ const Value t195341 = P14_86124; ({ const Value t195342[] = {({ const Value t195343[] = {element(h4_86127, 0.0), element(h4_86127, 1.0), Value((num(w_86129) * 0.5)), Value((num(w_86129) * 0.46))}; call(G.ov_3626, undefined, t195343, uint32_t(4)); }), glove_86130}; invoke(t195341, NM(96), SITE(128546), t195342, uint32_t(2)); }); });
return undefined;
}
// mooncar 118030
Value w14615(const Call& c) { (void)c;     Value q2_86226 = c[0]; 
return f4577(({ Obj* t196084 = object(4); t196084->put(NM(135), Value(0.7)); t196084->put(NM(652), Value(100.0)); copyInto(t196084, q2_86226); t196084->put(NM(1612), ({ Obj* t196085 = object(2); t196085->put(NM(1032), listed({TX(7976), TX(9108)})); copyInto(t196085, ({ const Value t196086 = get(q2_86226, NM(1612), SITE(128809)); truthy(t196086) ? t196086 : Value(object()); })); Value{t196085}; })); Value{t196084}; }));
}
// nose 118542
Value w14660(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86320 = c[0]; 
(void)({ const Value t196596[] = {P14_86320, Value((-128.0)), Value(66.0), Value(128.0), Value(112.0)}; call(G.dust_3747, undefined, t196596, uint32_t(5)); });
(void)({ Value t196597 = listed({Value(182.0), Value(116.0), Value(314.0), Value(108.0), Value(22.0), Value((-3.0)), Value(2.0)}); f4583(P14_86320, t196597, TX(12), made(SHAPE(661), {Value(242.0), Value(58.0), Value(1.25), Value(0.0), Value(3.6)})); });
Value d_86321 = ({ const Value t196598[] = {Value(104.0), Value(114.0), Value(121.0), Value(117.0), Value(7.0)}; call(G.pan2_3627, undefined, t196598, uint32_t(5)); });
(void)({ const Value t196599 = P14_86320; ({ const Value t196600[] = {d_86321, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t196599, NM(181), SITE(128965), t196600, uint32_t(2)); }); });
(void)({ const Value t196601[] = {P14_86320, TX(180), ({ const Value t196602[] = {Value(68.0), Value(107.6), Value(108.0), Value(116.8), Value(4.0)}; call(G.bx_3625, undefined, t196602, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196601, uint32_t(3)); });
(void)({ const Value t196603[] = {P14_86320, TX(1857), ({ const Value t196604[] = {Value(52.0), Value(107.6), Value(63.0), Value(116.8), Value(2.6)}; call(G.bx_3625, undefined, t196604, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196603, uint32_t(3)); });
(void)({ const Value t196605[] = {P14_86320, Value(66.0), Value(96.0), TX(2525), Value(125.0), Value(118.0)}; call(G.bump2_6670, undefined, t196605, uint32_t(6)); });
(void)({ const Value t196606 = P14_86320; ({ const Value t196607[] = {({ const Value t196608[] = {Value((-34.0)), Value(156.0), Value(34.0), Value(166.0), Value(3.0)}; call(G.bx_3625, undefined, t196608, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t196606, NM(181), SITE(128966), t196607, uint32_t(3)); }); });
(void)({ const Value t196609 = P14_86320; ({ const Value t196610[] = {({ const Value t196611[] = {Value((-28.0)), Value(159.0), Value(28.0), Value(163.0), Value(1.0)}; call(G.bx_3625, undefined, t196611, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t196609, NM(181), SITE(128967), t196610, uint32_t(3)); }); });
return undefined;
}
// face 118724
Value w14677(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86354 = c[0]; 
(void)({ const Value t196787 = P14_86354; ({ const Value t196788[] = {({ const Value t196789[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx_3625, undefined, t196789, uint32_t(4)); }), TX(2555), Value(0.9)}; invoke(t196787, NM(181), SITE(129018), t196788, uint32_t(3)); }); });
return undefined;
}
// bonnet 120954
Value w14766(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86902 = c[0]; 
Value d_86903 = ({ const Value t201154[] = {TX(10008)}; call(G.s_3754, undefined, t201154, uint32_t(1)); });
(void)({ const Value t201155 = P14_86902; ({ const Value t201156[] = {d_86903}; invoke(t201155, NM(181), SITE(130530), t201156, uint32_t(1)); }); });
(void)({ const Value t201157 = P14_86902; ({ const Value t201158[] = {d_86903, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.04)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t201157, NM(236), SITE(130531), t201158, uint32_t(4)); }); });
(void)({ const Value t201159 = P14_86902; ({ const Value t201160[] = {({ const Value t201161[] = {TX(10009)}; call(G.s_3754, undefined, t201161, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.4)}; invoke(t201159, NM(183), SITE(130532), t201160, uint32_t(4)); }); });
(void)({ const Value t201162 = P14_86902; ({ const Value t201163[] = {({ const Value t201164[] = {TX(10010)}; call(G.s_3754, undefined, t201164, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.4)}; invoke(t201162, NM(183), SITE(130533), t201163, uint32_t(4)); }); });
(void)({ const Value t201165 = P14_86902; ({ const Value t201166[] = {({ const Value t201167[] = {TX(10011)}; call(G.s_3754, undefined, t201167, uint32_t(1)); }), Value(0.8), TX(1424), Value(1.0)}; invoke(t201165, NM(183), SITE(130534), t201166, uint32_t(4)); }); });
(void)({ const Value t201168 = P14_86902; ({ const Value t201169[] = {({ const Value t201170[] = {TX(10012)}; call(G.s_3754, undefined, t201170, uint32_t(1)); }), Value(0.8), TX(1424), Value(1.0)}; invoke(t201168, NM(183), SITE(130535), t201169, uint32_t(4)); }); });
return undefined;
}
// draw 125018
Value w14952(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87888 = c[0]; 
Value o_87889 = TX(11506);
for (Walk t208821(listed({TX(11507), TX(11508), TX(11509)})); t208821.next();) { Value s2_87890 = t208821.now();
{
(void)({ const Value t208822 = P14_87888; ({ const Value t208823[] = {s2_87890, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t208822, NM(181), SITE(133258), t208823, uint32_t(2)); }); });
(void)({ const Value t208824 = P14_87888; ({ const Value t208825[] = {s2_87890, Value(0.35), listed({Value(84.0), Value(89.0), Value(95.0)}), Value(0.7)}; invoke(t208824, NM(183), SITE(133259), t208825, uint32_t(4)); }); });
}
}
(void)({ const Value t208826 = P14_87888; ({ const Value t208827[] = {o_87889, Value(3.5), listed({Value(84.0), Value(80.0), Value(78.0)}), Value(1.0)}; invoke(t208826, NM(183), SITE(133260), t208827, uint32_t(4)); }); });
(void)({ const Value t208828 = P14_87888; ({ const Value t208829[] = {o_87889, Value(2.0), listed({Value(98.0), Value(94.0), Value(91.0)}), Value(0.5)}; invoke(t208828, NM(183), SITE(133261), t208829, uint32_t(4)); }); });
(void)({ const Value t208830 = P14_87888; ({ const Value t208831[] = {({ const Value t208832[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_3832, undefined, t208832, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(42.0)})}; invoke(t208830, NM(181), SITE(133262), t208831, uint32_t(2)); }); });
(void)({ const Value t208833 = P14_87888; ({ const Value t208834[] = {({ const Value t208835[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_3832, undefined, t208835, uint32_t(3)); }), Value(0.4), listed({Value(92.0), Value(97.0), Value(103.0)}), Value(0.7)}; invoke(t208833, NM(183), SITE(133263), t208834, uint32_t(4)); }); });
(void)({ const Value t208836 = P14_87888; ({ const Value t208837[] = {({ const Value t208838[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_3832, undefined, t208838, uint32_t(3)); }), TX(1424)}; invoke(t208836, NM(181), SITE(133264), t208837, uint32_t(2)); }); });
(void)({ const Value t208839 = P14_87888; ({ const Value t208840[] = {({ const Value t208841[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_3832, undefined, t208841, uint32_t(3)); }), Value(0.4), TX(2525), Value(0.8)}; invoke(t208839, NM(183), SITE(133265), t208840, uint32_t(4)); }); });
for (Walk t208842(listed({listed({Value((-3.6)), Value(2.4)}), listed({Value(3.6), Value(2.4)}), listed({Value(0.0), Value((-3.6))})})); t208842.next();) { const Value t208843 = listOf(t208842.now()); Value x_87891 = element(t208843, 0.0); Value y_87892 = element(t208843, 1.0);
(void)({ const Value t208844 = P14_87888; ({ const Value t208845[] = {({ const Value t208846[] = {x_87891, y_87892, Value(0.6)}; call(G.ell_3832, undefined, t208846, uint32_t(3)); }), TX(2542)}; invoke(t208844, NM(181), SITE(133266), t208845, uint32_t(2)); }); });
}
return undefined;
}
// knob 125107
Value w14971(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87982 = c[0]; Value x_87983 = c[1]; Value y_87984 = c[2]; Value r_87985 = c[3]; Value t208985 = c[4]; if (t208985.undef()) t208985 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value col_87986 = t208985; 
(void)({ const Value t208986 = P14_87982; ({ const Value t208987[] = {({ const Value t208988[] = {x_87983, y_87984, r_87985}; call(G.el_3865, undefined, t208988, uint32_t(3)); }), TX(1424)}; invoke(t208986, NM(181), SITE(133319), t208987, uint32_t(2)); }); });
(void)({ const Value t208989 = P14_87982; ({ const Value t208990[] = {({ const Value t208991[] = {x_87983, y_87984, Value((num(r_87985) * 0.8))}; call(G.el_3865, undefined, t208991, uint32_t(3)); }), col_87986}; invoke(t208989, NM(181), SITE(133320), t208990, uint32_t(2)); }); });
(void)({ const Value t208992 = P14_87982; ({ const Value t208993[] = {glue({TX(1643), x_87983, TX(1), add(y_87984, Value((num(r_87985) * 0.2))), TX(2495), x_87983, TX(1), add(y_87984, Value((num(r_87985) * 0.75)))}), Value((num(r_87985) * 0.18)), TX(2542), Value(0.8)}; invoke(t208992, NM(183), SITE(133321), t208993, uint32_t(4)); }); });
return undefined;
}
// dash 125259
Value w14981(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88032 = c[0]; 
(void)({ const Value t209251[] = {P14_88032, TX(11563), Value((-27.0)), Value((-14.4))}; call(G.lid3_3876, undefined, t209251, uint32_t(4)); });
(void)({ const Value t209252 = P14_88032; ({ const Value t209253[] = {TX(11564), TX(1424)}; invoke(t209252, NM(181), SITE(133420), t209253, uint32_t(2)); }); });
(void)({ const Value t209254 = P14_88032; ({ const Value t209255[] = {TX(11565), Value((-39.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t209254, NM(236), SITE(133421), t209255, uint32_t(4)); }); });
(void)({ const Value t209256[] = {P14_88032, Value((-55.0)), Value((-33.6)), Value(19.0), Value(6.8), Value(5.0)}; call(G.vent5_3873, undefined, t209256, uint32_t(6)); });
(void)({ const Value t209257 = P14_88032; ({ const Value t209258[] = {TX(11566), Value(0.5), TX(1424), Value(0.8)}; invoke(t209257, NM(183), SITE(133422), t209258, uint32_t(4)); }); });
(void)({ const Value t209259[] = {P14_88032, Value((-48.0)), Value((-42.0)), Value(2.6)}; call(G.knob_3874, undefined, t209259, uint32_t(4)); });
(void)({ const Value t209260 = P14_88032; ({ const Value t209261[] = {TX(11567), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t209260, NM(181), SITE(133423), t209261, uint32_t(2)); }); });
(void)({ const Value t209262 = P14_88032; ({ const Value t209263[] = {TX(11568), Value(0.4), listed({Value(80.0), Value(84.0), Value(88.0)}), Value(0.6)}; invoke(t209262, NM(183), SITE(133424), t209263, uint32_t(4)); }); });
(void)({ const Value t209264[] = {P14_88032, Value(29.0), Value((-30.6)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent5_3873, undefined, t209264, uint32_t(6)); });
(void)({ const Value t209265[] = {P14_88032, Value(46.0), Value((-30.8)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent5_3873, undefined, t209265, uint32_t(6)); });
(void)({ const Value t209266 = P14_88032; ({ const Value t209267[] = {({ const Value t209268[] = {Value(29.4), Value((-39.0)), Value(20.0), Value(5.6), Value(0.5)}; call(G.rr_3864, undefined, t209268, uint32_t(5)); }), TX(1424)}; invoke(t209266, NM(181), SITE(133425), t209267, uint32_t(2)); }); });
(void)({ const Value t209269 = P14_88032; ({ const Value t209270[] = {({ const Value t209271[] = {Value(31.0), Value((-36.4)), Value(9.0), Value(2.0), Value(0.3)}; call(G.rr_3864, undefined, t209271, uint32_t(5)); }), listed({Value(70.0), Value(42.0), Value(24.0)}), Value(0.8)}; invoke(t209269, NM(181), SITE(133426), t209270, uint32_t(3)); }); });
(void)({ const Value t209272 = P14_88032; ({ const Value t209273[] = {({ const Value t209274[] = {Value(51.0), Value((-39.0)), Value(10.6), Value(5.6), Value(0.5)}; call(G.rr_3864, undefined, t209274, uint32_t(5)); }), TX(1424)}; invoke(t209272, NM(181), SITE(133427), t209273, uint32_t(2)); }); });
for (Walk t209275(listed({Value(53.0), Value(55.6), Value(58.2)})); t209275.next();) { Value x_88033 = t209275.now();
for (Walk t209276(listed({Value((-37.8)), Value((-35.6))})); t209276.next();) { Value y_88034 = t209276.now();
(void)({ const Value t209277 = P14_88032; ({ const Value t209278[] = {({ const Value t209279[] = {x_88033, y_88034, Value(1.8), Value(1.3), Value(0.2)}; call(G.rr_3864, undefined, t209279, uint32_t(5)); }), listed({Value(74.0), Value(78.0), Value(82.0)})}; invoke(t209277, NM(181), SITE(133428), t209278, uint32_t(2)); }); });
}
}
for (Walk t209280(listed({Value(33.6), Value(45.0), Value(56.4)})); t209280.next();) { Value x_88035 = t209280.now();
(void)({ const Value t209281[] = {P14_88032, x_88035, Value((-44.6)), Value(2.8)}; call(G.knob_3874, undefined, t209281, uint32_t(4)); });
}
(void)({ const Value t209282 = P14_88032; ({ const Value t209283[] = {TX(11569), Value(0.5), TX(1424), Value(0.8)}; invoke(t209282, NM(183), SITE(133429), t209283, uint32_t(4)); }); });
(void)({ const Value t209284[] = {P14_88032, Value(69.0), Value((-36.4)), Value(10.0), Value(6.0), Value(5.0)}; call(G.vent5_3873, undefined, t209284, uint32_t(6)); });
(void)({ const Value t209285[] = {P14_88032, Value(34.0), Value(17.6)}; call(G.mirror8_3877, undefined, t209285, uint32_t(3)); });
return undefined;
}
// front 125809
Value w14999(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88117 = c[0]; 
(void)({ const Value t210260 = P14_88117; ({ const Value t210261[] = {Value(69.6), Value(27.5), Value(20.4)}; invoke(t210260, NM(539), SITE(133800), t210261, uint32_t(3)); }); });
(void)({ const Value t210262 = P14_88117; ({ const Value t210263[] = {TX(11760), TX(1424)}; invoke(t210262, NM(181), SITE(133801), t210263, uint32_t(2)); }); });
Value O2_88118 = ({ const Value t210264[] = {listed({listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.4), Value(20.2)}), listed({Value(82.4), Value(27.0)}), listed({Value(82.0), Value(35.0)}), listed({Value(83.0), Value(42.0)}), listed({Value(83.4), Value(54.4), Value(1.0)}), listed({Value(82.8), Value(60.0)}), listed({Value(80.6), Value(69.0)}), listed({Value(76.0), Value(77.0)}), listed({Value(71.0), Value(81.6), Value(1.0)}), listed({Value(69.0), Value(90.0)}), listed({Value(63.0), Value(107.0)}), listed({Value(58.0), Value(119.0)}), listed({Value(55.4), Value(125.0)}), listed({Value(50.0), Value(129.4)}), listed({Value(40.0), Value(131.2)}), listed({Value(20.0), Value(132.2)}), listed({Value(0.0), Value(132.3)})})}; call(G.hull5_3862, undefined, t210264, uint32_t(1)); });
(void)({ const Value t210265[] = {P14_88117, O2_88118, Value(83.4), Value(132.3), made(SHAPE(2076), {Value(0.13), Value(0.28)})}; call(G.shell3_3866, undefined, t210265, uint32_t(5)); });
(void)({ const Value t210266[] = {P14_88117, ({ const Value t210267[] = {listed({listed({Value(0.0), Value(85.0)}), listed({Value(40.0), Value(84.6)}), listed({Value(62.6), Value(83.4), Value(1.0)}), listed({Value(64.0), Value(85.4), Value(1.0)}), listed({Value(56.6), Value(108.0)}), listed({Value(51.0), Value(122.0)}), listed({Value(48.0), Value(125.0)}), listed({Value(43.0), Value(126.4)}), listed({Value(0.0), Value(127.4)})})}; call(G.hull5_3862, undefined, t210267, uint32_t(1)); }), ({ const Value t210268[] = {listed({listed({Value(0.0), Value(87.4)}), listed({Value(40.0), Value(87.0)}), listed({Value(60.6), Value(86.0), Value(1.0)}), listed({Value(53.6), Value(107.0)}), listed({Value(48.6), Value(120.0)}), listed({Value(46.0), Value(122.4)}), listed({Value(41.6), Value(123.8)}), listed({Value(0.0), Value(124.8)})})}; call(G.hull5_3862, undefined, t210268, uint32_t(1)); }), Value(86.0), Value(125.0), listed({listed({Value(15.0), Value(87.0), Value(19.0), Value(19.0)})})}; call(G.pane7_3867, undefined, t210266, uint32_t(6)); });
(void)({ const Value t210269 = P14_88117; ({ const Value t210270[] = {TX(11761), Value(1.0), TX(1424)}; invoke(t210269, NM(183), SITE(133802), t210270, uint32_t(3)); }); });
(void)({ const Value t210271 = P14_88117; ({ const Value t210272[] = {TX(11762), Value(1.0), TX(1424)}; invoke(t210271, NM(183), SITE(133803), t210272, uint32_t(3)); }); });
(void)({ const Value t210273 = P14_88117; ({ const Value t210274[] = {({ const Value t210275[] = {listed({listed({Value(0.0), Value(72.0)}), listed({Value(40.0), Value(72.6)}), listed({Value(66.0), Value(73.8), Value(1.0)}), listed({Value(66.6), Value(79.0)}), listed({Value(62.0), Value(83.4), Value(1.0)}), listed({Value(40.0), Value(84.4)}), listed({Value(0.0), Value(84.8)})})}; call(G.hull5_3862, undefined, t210275, uint32_t(1)); }), Value(72.0), Value(84.8), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.5), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; invoke(t210273, NM(236), SITE(133804), t210274, uint32_t(4)); }); });
(void)({ const Value t210276 = P14_88117; ({ const Value t210277[] = {TX(11763), Value(0.5), TX(2498), Value(0.8)}; invoke(t210276, NM(1799), SITE(133805), t210277, uint32_t(4)); }); });
(void)({ const Value t210278 = P14_88117; ({ const Value t210279[] = {TX(11764), TX(1416), Value(0.5)}; invoke(t210278, NM(181), SITE(133806), t210279, uint32_t(3)); }); });
(void)({ const Value t210280 = P14_88117; ({ const Value t210281[] = {TX(11765), TX(1424)}; invoke(t210280, NM(181), SITE(133807), t210281, uint32_t(2)); }); });
(void)({ const Value t210282[] = {P14_88117, TX(11766), Value(66.0), Value(83.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.35), TX(1355), Value(0.28)}), listed({Value(0.7), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; call(G.side4_3870, undefined, t210282, uint32_t(5)); });
(void)({ const Value t210283 = P14_88117; ({ const Value t210284[] = {TX(11767), TX(1424)}; invoke(t210283, NM(181), SITE(133808), t210284, uint32_t(2)); }); });
for (Walk t210285(listed({Value(61.0), Value(63.2), Value(65.4), Value(67.6)})); t210285.next();) { Value y_88120 = t210285.now();
(void)({ const Value t210286 = P14_88117; ({ const Value t210287[] = {glue({TX(11768), y_88120, TX(11769), y_88120}), Value(1.0), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(1.0)}; invoke(t210286, NM(183), SITE(133809), t210287, uint32_t(4)); }); });
}
(void)({ const Value t210288 = P14_88117; ({ const Value t210289[] = {TX(11770), Value(0.5), TX(2498), Value(0.7)}; invoke(t210288, NM(183), SITE(133810), t210289, uint32_t(4)); }); });
Value L3_88119 = TX(11771);
(void)({ const Value t210290 = P14_88117; ({ const Value t210291[] = {L3_88119, TX(1424)}; invoke(t210290, NM(96), SITE(133811), t210291, uint32_t(2)); }); });
(void)({ const Value t210292 = P14_88117; ({ const Value t210293[] = {TX(180), TX(11772), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t210292, NM(257), SITE(133812), t210293, uint32_t(3)); }); });
if (!truthy(({ const Value t210294[] = {P14_88117, TX(180)}; call(G.on2_3868, undefined, t210294, uint32_t(2)); }))) {
{
(void)({ const Value t210295 = P14_88117; ({ const Value t210296[] = {TX(11773), Value(57.0), Value(71.0), listed({listed({Value(0.0), TX(1575), Value(0.4)}), listed({Value(0.35), listed({Value(130.0), Value(140.0), Value(146.0)}), Value(0.5)}), listed({Value(0.7), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t210295, NM(1800), SITE(133813), t210296, uint32_t(4)); }); });
(void)({ const Value t210297 = P14_88117; ({ const Value t210298[] = {({ const Value t210299[] = {Value(53.0), Value(64.0), Value(5.0)}; call(G.el_3865, undefined, t210299, uint32_t(3)); }), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.5)}; invoke(t210297, NM(96), SITE(133814), t210298, uint32_t(3)); }); });
(void)({ const Value t210300 = P14_88117; ({ const Value t210301[] = {({ const Value t210302[] = {Value(53.0), Value(64.0), Value(1.8)}; call(G.el_3865, undefined, t210302, uint32_t(3)); }), listed({Value(206.0), Value(212.0), Value(214.0)}), Value(0.7)}; invoke(t210300, NM(96), SITE(133815), t210301, uint32_t(3)); }); });
}
}
{ double x_88121 = 44.2;
for (; (x_88121 < 63.4); (void)(x_88121 = (x_88121 + 1.7))) {
(void)({ const Value t210304 = P14_88117; ({ const Value t210305[] = {glue({TX(1643), Value(x_88121), TX(11774), Value(x_88121), TX(11775)}), Value(0.22), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.45)}; invoke(t210304, NM(1799), SITE(133816), t210305, uint32_t(4)); }); });
} }
(void)({ const Value t210306 = P14_88117; ({ const Value t210307[] = {TX(11776), Value(0.25), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.4)}; invoke(t210306, NM(1799), SITE(133817), t210307, uint32_t(4)); }); });
(void)({ const Value t210308 = P14_88117; ({ const Value t210309[] = {TX(11777), Value(0.7), TX(2498), Value(0.85)}; invoke(t210308, NM(183), SITE(133818), t210309, uint32_t(4)); }); });
(void)({ const Value t210310 = P14_88117; ({ const Value t210311[] = {({ const Value t210312[] = {listed({listed({Value(0.0), Value(41.4)}), listed({Value(82.8), Value(41.4), Value(1.0)}), listed({Value(83.2), Value(54.6), Value(1.0)}), listed({Value(0.0), Value(54.6)})})}; call(G.hull5_3862, undefined, t210312, uint32_t(1)); }), Value(41.0), Value(54.6), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.6), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t210310, NM(236), SITE(133819), t210311, uint32_t(4)); }); });
(void)({ const Value t210313 = P14_88117; ({ const Value t210314[] = {({ const Value t210315[] = {Value((-11.0)), Value(43.4), Value(22.0), Value(6.6), Value(0.6)}; call(G.rr_3864, undefined, t210315, uint32_t(5)); }), TX(1424)}; invoke(t210313, NM(181), SITE(133820), t210314, uint32_t(2)); }); });
(void)({ const Value t210316 = P14_88117; ({ const Value t210317[] = {({ const Value t210318[] = {Value(12.6), Value(43.4), Value(22.4), Value(6.6), Value(0.6)}; call(G.rr_3864, undefined, t210318, uint32_t(5)); }), TX(1424)}; invoke(t210316, NM(96), SITE(133821), t210317, uint32_t(2)); }); });
(void)({ const Value t210319 = P14_88117; ({ const Value t210320[] = {({ const Value t210321[] = {Value(38.4), Value(43.0), Value(36.0), Value(7.2), Value(0.8)}; call(G.rr_3864, undefined, t210321, uint32_t(5)); }), TX(1424)}; invoke(t210319, NM(96), SITE(133822), t210320, uint32_t(2)); }); });
(void)({ const Value t210322 = P14_88117; ({ const Value t210323[] = {TX(1857), TX(11778)}; invoke(t210322, NM(257), SITE(133823), t210323, uint32_t(2)); }); });
(void)({ const Value t210324 = P14_88117; ({ const Value t210325[] = {({ const Value t210326[] = {Value(39.0), Value(43.6), Value(17.0), Value(6.0), Value(0.4)}; call(G.rr_3864, undefined, t210326, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(196.0)})}; invoke(t210324, NM(96), SITE(133824), t210325, uint32_t(2)); }); });
{ double x_88122 = 40.6;
for (; (x_88122 < 73.0); (void)(x_88122 = (x_88122 + 1.7))) {
(void)({ const Value t210328 = P14_88117; ({ const Value t210329[] = {glue({TX(1643), Value(x_88122), TX(11779), Value(x_88122), TX(11780)}), Value(0.22), TX(1424), Value(0.3)}; invoke(t210328, NM(1799), SITE(133825), t210329, uint32_t(4)); }); });
} }
(void)({ const Value t210330 = P14_88117; ({ const Value t210331[] = {TX(11781), Value(0.5), TX(2498), Value(0.65)}; invoke(t210330, NM(183), SITE(133826), t210331, uint32_t(4)); }); });
(void)({ const Value t210332 = P14_88117; ({ const Value t210333[] = {TX(11782), TX(1416)}; invoke(t210332, NM(181), SITE(133827), t210333, uint32_t(2)); }); });
(void)({ const Value t210334 = P14_88117; ({ const Value t210335[] = {TX(11782), Value(28.0), Value(38.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t210334, NM(236), SITE(133828), t210335, uint32_t(4)); }); });
(void)({ const Value t210336 = P14_88117; ({ const Value t210337[] = {({ const Value t210338[] = {Value(33.6), Value(31.0), Value(6.4), Value(5.0), Value(0.6)}; call(G.rr_3864, undefined, t210338, uint32_t(5)); }), TX(1424)}; invoke(t210336, NM(96), SITE(133829), t210337, uint32_t(2)); }); });
for (Walk t210339(listed({Value(14.0)})); t210339.next();) { Value x_88123 = t210339.now();
(void)({ const Value t210340 = P14_88117; ({ const Value t210341[] = {glue({TX(1643), Value((num(x_88123) - 1.4)), TX(11783), add(x_88123, Value(1.4)), TX(11783), add(x_88123, Value(2.0)), TX(11784), Value((num(x_88123) - 2.0)), TX(11785)}), TX(1446), Value(0.8)}; invoke(t210340, NM(96), SITE(133830), t210341, uint32_t(3)); }); });
}
(void)({ const Value t210342 = P14_88117; ({ const Value t210343[] = {({ const Value t210344[] = {Value(42.4), Value(27.4), Value(16.4), Value(9.6), Value(1.4)}; call(G.rr_3864, undefined, t210344, uint32_t(5)); }), TX(1424)}; invoke(t210342, NM(96), SITE(133831), t210343, uint32_t(2)); }); });
(void)({ const Value t210345 = P14_88117; ({ const Value t210346[] = {({ const Value t210347[] = {Value(43.8), Value(28.8), Value(13.6), Value(6.8), Value(0.9)}; call(G.rr_3864, undefined, t210347, uint32_t(5)); }), listed({Value(206.0), Value(168.0), Value(36.0)})}; invoke(t210345, NM(96), SITE(133832), t210346, uint32_t(2)); }); });
{ double x_88124 = 45.4;
for (; (x_88124 < 57.0); (void)(x_88124 = (x_88124 + 1.6))) {
(void)({ const Value t210349 = P14_88117; ({ const Value t210350[] = {glue({TX(1643), Value(x_88124), TX(11786), Value(x_88124), TX(11787)}), Value(0.22), listed({Value(110.0), Value(84.0), Value(10.0)}), Value(0.6)}; invoke(t210349, NM(1799), SITE(133833), t210350, uint32_t(4)); }); });
} }
(void)({ const Value t210351 = P14_88117; ({ const Value t210352[] = {({ const Value t210353[] = {listed({listed({Value(0.0), Value(18.4)}), listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.2), Value(20.2)}), listed({Value(82.6), Value(25.0), Value(1.0)}), listed({Value(0.0), Value(26.4)})})}; call(G.hull5_3862, undefined, t210353, uint32_t(1)); }), Value(18.0), Value(26.4), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.45), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t210351, NM(236), SITE(133834), t210352, uint32_t(4)); }); });
(void)({ const Value t210354 = P14_88117; ({ const Value t210355[] = {TX(11788), Value(0.4), TX(2498), Value(0.5)}; invoke(t210354, NM(183), SITE(133835), t210355, uint32_t(4)); }); });
(void)({ const Value t210356 = P14_88117; ({ const Value t210357[] = {Value(0.0), Value(31.4), Value(52.0), Value(11.0)}; invoke(t210356, NM(570), SITE(133836), t210357, uint32_t(4)); }); });
return undefined;
}
// box8 130473
Value w15182(const Call& c) { Globals& G = *now_; (void)c;     Value x02_89380 = c[0]; Value y02_89381 = c[1]; Value x12_89382 = c[2]; Value y12_89383 = c[3]; Value t218655 = c[4]; if (t218655.undef()) t218655 = Value(2.0); Value r_89384 = t218655; 
return glue({TX(1643), ({ const Value t218656[] = {add(x02_89380, r_89384)}; call(G.N5_3949, undefined, t218656, uint32_t(1)); }), TX(1), ({ const Value t218657[] = {y02_89381}; call(G.N5_3949, undefined, t218657, uint32_t(1)); }), TX(2495), ({ const Value t218658[] = {Value((num(x12_89382) - num(r_89384)))}; call(G.N5_3949, undefined, t218658, uint32_t(1)); }), TX(1), ({ const Value t218659[] = {y02_89381}; call(G.N5_3949, undefined, t218659, uint32_t(1)); }), TX(8810), ({ const Value t218660[] = {x12_89382}; call(G.N5_3949, undefined, t218660, uint32_t(1)); }), TX(1), ({ const Value t218661[] = {y02_89381}; call(G.N5_3949, undefined, t218661, uint32_t(1)); }), TX(197), ({ const Value t218662[] = {x12_89382}; call(G.N5_3949, undefined, t218662, uint32_t(1)); }), TX(1), ({ const Value t218663[] = {add(y02_89381, r_89384)}; call(G.N5_3949, undefined, t218663, uint32_t(1)); }), TX(2495), ({ const Value t218664[] = {x12_89382}; call(G.N5_3949, undefined, t218664, uint32_t(1)); }), TX(1), ({ const Value t218665[] = {Value((num(y12_89383) - num(r_89384)))}; call(G.N5_3949, undefined, t218665, uint32_t(1)); }), TX(8810), ({ const Value t218666[] = {x12_89382}; call(G.N5_3949, undefined, t218666, uint32_t(1)); }), TX(1), ({ const Value t218667[] = {y12_89383}; call(G.N5_3949, undefined, t218667, uint32_t(1)); }), TX(197), ({ const Value t218668[] = {Value((num(x12_89382) - num(r_89384)))}; call(G.N5_3949, undefined, t218668, uint32_t(1)); }), TX(1), ({ const Value t218669[] = {y12_89383}; call(G.N5_3949, undefined, t218669, uint32_t(1)); }), TX(2495), ({ const Value t218670[] = {add(x02_89380, r_89384)}; call(G.N5_3949, undefined, t218670, uint32_t(1)); }), TX(1), ({ const Value t218671[] = {y12_89383}; call(G.N5_3949, undefined, t218671, uint32_t(1)); }), TX(8810), ({ const Value t218672[] = {x02_89380}; call(G.N5_3949, undefined, t218672, uint32_t(1)); }), TX(1), ({ const Value t218673[] = {y12_89383}; call(G.N5_3949, undefined, t218673, uint32_t(1)); }), TX(197), ({ const Value t218674[] = {x02_89380}; call(G.N5_3949, undefined, t218674, uint32_t(1)); }), TX(1), ({ const Value t218675[] = {Value((num(y12_89383) - num(r_89384)))}; call(G.N5_3949, undefined, t218675, uint32_t(1)); }), TX(2495), ({ const Value t218676[] = {x02_89380}; call(G.N5_3949, undefined, t218676, uint32_t(1)); }), TX(1), ({ const Value t218677[] = {add(y02_89381, r_89384)}; call(G.N5_3949, undefined, t218677, uint32_t(1)); }), TX(8810), ({ const Value t218678[] = {x02_89380}; call(G.N5_3949, undefined, t218678, uint32_t(1)); }), TX(1), ({ const Value t218679[] = {y02_89381}; call(G.N5_3949, undefined, t218679, uint32_t(1)); }), TX(197), ({ const Value t218680[] = {add(x02_89380, r_89384)}; call(G.N5_3949, undefined, t218680, uint32_t(1)); }), TX(1), ({ const Value t218681[] = {y02_89381}; call(G.N5_3949, undefined, t218681, uint32_t(1)); }), TX(2496)});
}
// draw 130864
Value w15237(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89668 = c[0]; Value L3_89669 = c[1]; Value X_89670 = c[2]; 
double y_89671 = (num(L3_89669) - 9.0); Value q2_89672 = ({ const Value t219350[] = {Value((num(L3_89669) - 20.0))}; call(X_89670, undefined, t219350, uint32_t(1)); }); double a2_89673 = (num(q2_89672) * 0.44); double b_89674 = (num(({ const Value t219351[] = {Value(4.0)}; call(X_89670, undefined, t219351, uint32_t(1)); })) * 0.82); double c2_89675 = (num(({ const Value t219352[] = {Value((num(L3_89669) - 36.0))}; call(X_89670, undefined, t219352, uint32_t(1)); })) * 0.84);
(void)f15238(0.0, 0.7, TX(1424), 0.85, P14_89668, b_89674, c2_89675, L3_89669, a2_89673, y_89671);
if (truthy(get(get(P14_89668, NM(112), SITE(137024)), NM(381), SITE(137025)))) {
(void)f15238(0.55, 0.3, TX(1575), (truthy(({ const Value t219353[] = {P14_89668}; call(G.pale_3954, undefined, t219353, uint32_t(1)); })) ? 0.5 : 0.26), P14_89668, b_89674, c2_89675, L3_89669, a2_89673, y_89671);
}
(void)({ const Value t219354[] = {P14_89668, ({ const Value t219355[] = {Value((b_89674 * 0.7)), Value(0.0), Value((a2_89673 * 1.02)), Value((y_89671 - 3.0)), Value(1.0)}; call(G.between4_3964, undefined, t219355, uint32_t(5)); }), Value(0.0), Value(y_89671), Value(0.06)}; call(G.raise_3956, undefined, t219354, uint32_t(5)); });
(void)({ const Value t219356[] = {P14_89668, ({ const Value t219357[] = {Value((b_89674 * 0.7)), Value(0.0), Value((a2_89673 * 1.02)), Value((y_89671 - 3.0)), Value(1.0)}; call(G.two5_3962, undefined, t219357, uint32_t(5)); }), Value(0.3)}; call(G.fold_3955, undefined, t219356, uint32_t(3)); });
(void)({ const Value t219358[] = {P14_89668, Value(a2_89673), Value((num(q2_89672) * 0.84)), Value((num(L3_89669) - 34.0)), Value((num(L3_89669) - 10.0))}; call(G.lid4_3960, undefined, t219358, uint32_t(5)); });
(void)({ const Value t219359[] = {P14_89668, Value((b_89674 * 0.34)), Value(13.0)}; call(G.jets_3961, undefined, t219359, uint32_t(3)); });
return undefined;
}
// unit 131003
Value w15256(const Call& c) { (void)c;     Value v_89742 = c[0]; 
double g_89743 = num(({ const Value t219469 = ({ const Value t219467 = global(NM(14), SITE(137043)); ({ Arr* t219468 = array(1); spread(t219468, v_89742); const Value t219468r = invoke(t219467, NM(1722), SITE(137044), t219468->a, uint32_t(t219468->n)); keep(t219468); t219468r; }); }); truthy(t219469) ? t219469 : Value(1.0); }));
return ({ const Value t219470 = v_89742; ({ const Value t219471[] = {Value(function(w15257, "", 1, {Value(g_89743)}, 2))}; invoke(t219470, NM(16), SITE(137045), t219471, uint32_t(1)); }); });
}
// e 131051
Value f15268(Value l_89784) { 
return ({ const Value t219539 = l_89784; !truthy(t219539) ? t219539 : listed({element(l_89784, 0.0), element(l_89784, 2.0), element(l_89784, 3.0)}); });
}
// function 131950
Value w15391(const Call& c) { (void)c;     Value a2_90214 = c[0]; Value b_90215 = c[1]; 
return Value(({ Value t220613 = get(b_90215, NM(337), SITE(138078)); (num(t220613) - num(get(a2_90214, NM(337), SITE(138079)))); }));
}
// spotOf 132657
Value w15458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_90719 = c[0]; 
bool far7_90720 = less(get(a2_90719, NM(108), SITE(138911)), Value(22.7), 1);
if (equal(get(get(self, NM(53), SITE(138912)), NM(56), SITE(138913)), TX(41))) {
return (far7_90720 ? listed({get(a2_90719, NM(7), SITE(138914)), ((({ Value t221701 = get(a2_90719, NM(7), SITE(138918)); less(t221701, Value((num(get(G.WC_1083, NM(95), SITE(138919))) - 0.1)), 1); }) && ({ Value t221702 = get(a2_90719, NM(7), SITE(138920)); less(t221702, add(get(G.WC_1083, NM(96), SITE(138921)), Value(0.1)), 0); })) ? ({ const Value t221700[] = {get(a2_90719, NM(108), SITE(138915)), Value((num(get(G.WC_1083, NM(108), SITE(138916))) - 0.35))}; call(G.min11_4037, undefined, t221700, uint32_t(2)); }) : get(a2_90719, NM(108), SITE(138917)))}) : listed({get(a2_90719, NM(7), SITE(138922)), Value((30.0 - num(get(a2_90719, NM(108), SITE(138923)))))}));
}
return (far7_90720 ? listed({Value((-num(get(a2_90719, NM(7), SITE(138924))))), ({ const Value t221703[] = {Value((G.SHOP2_3356 - 0.35)), add(get(a2_90719, NM(108), SITE(138925)), Value(2.9))}; call(G.min11_4037, undefined, t221703, uint32_t(2)); })}) : listed({get(a2_90719, NM(7), SITE(138926)), ({ const Value t221704[] = {Value((G.SHOP2_3356 - 0.35)), Value(({ double t221712 = (30.0 - num(get(a2_90719, NM(108), SITE(138927)))); (t221712 + ({ Value t221711 = ({ const Value t221705 = self; ({ const Value t221706[] = {get(a2_90719, NM(7), SITE(138928))}; invoke(t221705, NM(1427), SITE(138929), t221706, uint32_t(1)); }); }); (num(t221711) * num(({ const Value t221707[] = {Value(1.0), ({ const Value t221708[] = {Value(0.0), Value((({ Value t221710 = add(({ const Value t221709[] = {get(a2_90719, NM(7), SITE(138930))}; call(G.verge_1008, undefined, t221709, uint32_t(1)); }), Value(1.6)); (num(t221710) - num(get(a2_90719, NM(108), SITE(138931)))); }) / 1.6))}; call(G.max11_4038, undefined, t221708, uint32_t(2)); })}; call(G.min11_4037, undefined, t221707, uint32_t(2)); }))); })); }))}; call(G.min11_4037, undefined, t221704, uint32_t(2)); })}));
}
// function 134225
Value w15581(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_91457 = c.fn->held_()[0]; const Value back5_91469 = c.fn->held_()[1];  Value q2_91539 = c[0]; 
return Value(({ Value t224193 = ({ Value t224192 = get(q2_91539, NM(77), SITE(141177)); add(t224192, Value(G.PIECE_3560)); }); less(t224193, Value(((num(s2_91457) - num(back5_91469)) - 4.0)), 1); }));
}
// function 134225
Value w15582(const Call& c) { (void)c;     Value a2_91540 = c[0]; Value b_91541 = c[1]; 
return Value(({ Value t224194 = get(b_91541, NM(77), SITE(141178)); (num(t224194) - num(get(a2_91540, NM(77), SITE(141179)))); }));
}
// function 134730
Value w15637(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_91793 = c.fn->held_()[0]; const double go4_91808 = num(c.fn->held_()[1]);  const Value t224835 = listOf(c[0]); Value q2_91821 = element(t224835, 1.0); Value lit6_91822 = element(t224835, 2.0); Value i_91823 = c[1]; 
(void)({ Value t224843 = get(q2_91821, NM(112), SITE(141790)); ({ const Value t224842 = ({ Value t224841 = ({ const Value t224836 = get(get(q2_91821, NM(112), SITE(141783)), NM(3368), SITE(141784)); !t224836.none() ? t224836 : (truthy(get(st4_91793, NM(523), SITE(141785))) ? lit6_91822 : Value(0.0)); }); add(t224841, Value(({ double t224840 = ({ double t224839 = (less(i_91823, Value(3.0), 0) ? (num(lit6_91822) * (1.0 - num(({ const Value t224837[] = {get(q2_91821, NM(217), SITE(141786)), Value(150.0), Value(250.0)}; call(G.ease_223, undefined, t224837, uint32_t(3)); })))) : 0.0); (t224839 - num(({ const Value t224838 = get(get(q2_91821, NM(112), SITE(141787)), NM(3368), SITE(141788)); !t224838.none() ? t224838 : Value(0.0); }))); }); (t224840 * (truthy(get(st4_91793, NM(523), SITE(141789))) ? 1.0 : go4_91808)); }))); }); set(t224843, NM(3368), t224842, SITE(141791)); t224842; }); });
return undefined;
}
// at14 134848
Value f15650(double i_91912, Value shut3_91906, Value a2_91905, Value n3_91907) { 
return (truthy(shut3_91906) ? element(a2_91905, Jmod(num(add(Value(i_91912), n3_91907)), num(n3_91907))) : element(a2_91905, Jmax(0.0, Jmin((num(n3_91907) - 1.0), i_91912))));
}
// camera 139121
Value w16000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93462 = c[0]; Value dt_93463 = c[1]; 
Value c2_93464 = get(self, NM(1341), SITE(145494)); Value g_93465 = get(self, NM(3154), SITE(145495)); Value k_93466 = get(self, NM(56), SITE(145496)); bool big3_93467 = (equal(k_93466, TX(1285)) || equal(k_93466, TX(8788))); bool small11_93468 = (equal(k_93466, TX(1226)) || equal(k_93466, TX(3881))); Value d_93469 = get(self, NM(237), SITE(145497)); Value v_93470 = get(self, NM(167), SITE(145498)); Value ph_93471 = ({ const Value t230410 = get(t_93462, NM(1753), SITE(145499)); truthy(t230410) ? t230410 : Value(0.0); }); double m3_93472 = (truthy(({ const Value t230412 = get(self, NM(1656), SITE(145503)); !truthy(t230412) ? t230412 : Value(!truthy(get(get(self, NM(1656), SITE(145504)), NM(858), SITE(145505)))); })) ? ({ Value t230411 = get(get(self, NM(1656), SITE(145500)), NM(7), SITE(145501)); (num(t230411) - num(get(self, NM(532), SITE(145502)))); }) : 0.0);
Value zoom_93473 = Value(1.0); Value off3_93474 = Value(0.0); Value at14_93475 = Value(0.36); double fast_93476 = 2.6;
if (less(get(self, NM(422), SITE(145506)), Value(1.0), 1)) {
{
if (truthy(({ const Value t230414 = ({ const Value t230413 = get(self, NM(75), SITE(145507)); !truthy(t230413) ? t230413 : Value(less(ph_93471, Value(2.0), 0)); }); !truthy(t230414) ? t230414 : Value(less(get(self, NM(532), SITE(145508)), Value(3.0), 0)); }))) {
{
(void)(zoom_93473 = Value((big3_93467 ? 1.0 : (small11_93468 ? 1.8 : 1.35))));
(void)(at14_93475 = Value(0.6));
}
} else {
if ((equal(ph_93471, Value(2.0)) && less(get(self, NM(532), SITE(145509)), Value(14.0), 0))) {
{
Value f4_93478 = ({ const Value t230415[] = {Value((num(get(self, NM(532), SITE(145510))) / 14.0))}; call(G.clamp18_4203, undefined, t230415, uint32_t(1)); });
(void)(zoom_93473 = ({ const Value t230416[] = {Value((small11_93468 ? 1.8 : 1.35)), Value(1.0), f4_93478}; call(G.mix13_4204, undefined, t230416, uint32_t(3)); }));
(void)(at14_93475 = ({ const Value t230417[] = {Value(0.5), Value(0.36), f4_93478}; call(G.mix13_4204, undefined, t230417, uint32_t(3)); }));
(void)(fast_93476 = 4.0);
}
} else {
if (truthy(({ const Value t230419 = ({ const Value t230418 = get(self, NM(1770), SITE(145511)); !truthy(t230418) ? t230418 : Value(!truthy(get(get(self, NM(1770), SITE(145512)), NM(2084), SITE(145513)))); }); !truthy(t230419) ? t230419 : Value(less(v_93470, Value(3.0), 1)); }))) {
(void)(at14_93475 = Value(0.52));
} else {
if (truthy(({ const Value t230421 = get(self, NM(1976), SITE(145514)); !truthy(t230421) ? t230421 : ({ const double t230420 = m3_93472; truthy(t230420) ? Value(t230420) : Value(less(get(get(self, NM(1976), SITE(145515)), NM(122), SITE(145516)), Value(9.0), 0)); }); }))) {
{
(void)(zoom_93473 = Value((big3_93467 ? 1.4 : 1.75)));
(void)(at14_93475 = Value(0.56));
(void)(off3_93474 = (truthy(m3_93472) ? ({ const Value t230422[] = {({ const Value t230423[] = {Value((num(d_93469) - 1.2)), Value(m3_93472), Value(0.55)}; call(G.mix13_4204, undefined, t230423, uint32_t(3)); }), Value((num(d_93469) - 14.0)), d_93469}; call(G.clamp18_4203, undefined, t230422, uint32_t(3)); }) : Value((num(d_93469) - 0.6))));
(void)(fast_93476 = (less(get(get(self, NM(1976), SITE(145517)), NM(122), SITE(145518)), Value(1.0), 0) ? 7.0 : 2.2));
if ((m3_93472 < (num(d_93469) - 14.0))) {
(void)(zoom_93473 = Value(1.0));
}
if ((equal(k_93466, TX(1226)) && less(get(get(self, NM(1976), SITE(145519)), NM(122), SITE(145520)), Value(4.0), 0))) {
(void)(off3_93474 = Value((num(d_93469) - 0.3)));
}
}
} else {
if (truthy(m3_93472)) {
{
(void)(zoom_93473 = Value(((m3_93472 < (-14.0)) ? 1.0 : (big3_93467 ? 1.4 : 1.75))));
(void)(off3_93474 = ({ const Value t230424[] = {({ const Value t230425[] = {Value((({ Value t230426 = get(g_93465, NM(534), SITE(145521)); (num(t230426) - num(get(g_93465, NM(532), SITE(145522)))); }) / 2.0)), Value(m3_93472), Value(0.55)}; call(G.mix13_4204, undefined, t230425, uint32_t(3)); }), Value((-12.0)), Value(0.0)}; call(G.clamp18_4203, undefined, t230424, uint32_t(3)); }));
(void)(at14_93475 = Value(0.5));
}
} else {
if (truthy(get(self, NM(2853), SITE(145523)))) {
{
(void)(zoom_93473 = Value((big3_93467 ? 1.4 : 1.7)));
(void)(off3_93474 = Value((({ Value t230427 = get(g_93465, NM(534), SITE(145524)); (num(t230427) - num(get(g_93465, NM(532), SITE(145525)))); }) / 2.0)));
(void)(at14_93475 = Value(0.5));
}
} else {
if (truthy(({ const Value t230428 = get(self, NM(2090), SITE(145526)); !truthy(t230428) ? t230428 : Value(less(get(get(self, NM(2090), SITE(145527)), NM(122), SITE(145528)), Value(40.0), 0)); }))) {
{
(void)(zoom_93473 = Value(1.0));
(void)(off3_93474 = ({ double t230430 = ({ Value t230429 = get(g_93465, NM(534), SITE(145529)); (num(t230429) - num(get(g_93465, NM(532), SITE(145530)))); }); add(Value(t230430), get(get(self, NM(2090), SITE(145531)), NM(1445), SITE(145532))); }));
(void)(at14_93475 = Value(0.5));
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
double f3_93477 = (1.0 - std::exp(({ double t230431 = (-num(dt_93463)); (t230431 * fast_93476); })));
(void)({ const Value t230433 = ({ const Value t230432[] = {get(c2_93464, NM(1338), SITE(145533)), zoom_93473, Value(f3_93477)}; call(G.mix13_4204, undefined, t230432, uint32_t(3)); }); set(c2_93464, NM(1338), t230433, SITE(145534)); t230433; });
(void)({ const Value t230435 = ({ const Value t230434[] = {get(c2_93464, NM(53), SITE(145535)), at14_93475, Value(f3_93477)}; call(G.mix13_4204, undefined, t230434, uint32_t(3)); }); set(c2_93464, NM(53), t230435, SITE(145536)); t230435; });
(void)({ const Value t230437 = ({ const Value t230436[] = {get(c2_93464, NM(852), SITE(145537)), off3_93474, Value(f3_93477)}; call(G.mix13_4204, undefined, t230436, uint32_t(3)); }); set(c2_93464, NM(852), t230437, SITE(145538)); t230437; });
(void)({ const Value t230439 = ({ Value t230438 = get(self, NM(532), SITE(145539)); add(t230438, get(c2_93464, NM(852), SITE(145540))); }); set(c2_93464, NM(3409), t230439, SITE(145541)); t230439; });
(void)({ const double t230440 = Jmax(num(add(get(g_93465, NM(428), SITE(145542)), Value(0.5))), 2.2); set(c2_93464, NM(999), Value(t230440), SITE(145543)); t230440; });
return undefined;
}
// flames 140144
Value w16058(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93972 = c[0]; Value v_93973 = c[1]; 
(void)({ Value t231772 = ({ const Value t231765 = v_93973; ({ const Value t231766[] = {({ Value t231767 = get(self, NM(222), SITE(146725)); add(t231767, get(get(self, NM(128), SITE(146726)), NM(1910), SITE(146727))); })}; invoke(t231765, NM(83), SITE(146728), t231766, uint32_t(1)); }); }); double t231773 = ({ Value t231770 = get(v_93973, NM(8), SITE(146729)); (num(t231770) - ({ double t231769 = ({ double t231768 = (truthy(get(self, NM(1976), SITE(146732))) ? (0.55 - (0.3 * num(get(get(self, NM(1976), SITE(146730)), NM(2891), SITE(146731))))) : 0.62); (t231768 * num(get(get(self, NM(3154), SITE(146733)), NM(428), SITE(146734)))); }); (t231769 * num(get(v_93973, NM(135), SITE(146735)))); })); }); Value t231774 = get(v_93973, NM(135), SITE(146736)); Value t231775 = get(self, NM(1204), SITE(146737)); Value t231776 = get(self, NM(123), SITE(146738)); double t231777 = (num(get(self, NM(273), SITE(146739))) * 0.35); f4124(x_93972, t231772, t231773, t231774, t231775, t231776, t231777, 1.0, ({ const Value t231771 = get(self, NM(167), SITE(146740)); truthy(t231771) ? t231771 : Value(0.0); })); });
return undefined;
}
// m3 141279
Value f16167(Value a2_94638, Value b_94639, double e_94636) { 
return add(a2_94638, Value(((num(b_94639) - num(a2_94638)) * e_94636)));
}
// function 143309
Value w16370(const Call& c) { (void)c;   const Value v3_95303 = c.fn->held_()[0];  Value o_95304 = c[0]; 
return Value(equal(element(o_95304, 0.0), v3_95303));
}
// work 143653
Value w16413(const Call& c) { Globals& G = *now_; (void)c;     Value e_95439 = c[0]; 
return Value(({ double t236541 = (equal(get(e_95439, NM(1895), SITE(151405)), Value(6.0)) ? (0.35 * num(({ const Value t236534[] = {e_95439, Value(8.0), Value(13.0)}; call(G.hours_4389, undefined, t236534, uint32_t(3)); }))) : ({ Value t236539 = ({ const Value t236535[] = {e_95439}; call(G.week_4390, undefined, t236535, uint32_t(1)); }); (num(t236539) * num(({ Value t236538 = ({ const Value t236536[] = {e_95439, Value(7.2), Value(11.9)}; call(G.hours_4389, undefined, t236536, uint32_t(3)); }); add(t236538, ({ const Value t236537[] = {e_95439, Value(13.0), Value(16.9)}; call(G.hours_4389, undefined, t236537, uint32_t(3)); })); }))); })); (t236541 * num(({ const Value t236540[] = {get(e_95439, NM(262), SITE(151406)), Value(0.0), Value(4.0)}; call(G.up3_4386, undefined, t236540, uint32_t(3)); }))); }));
}
// function 144006
Value w16690(const Call& c) { (void)c;     Value e_95726 = c[0]; 
return Value(({ Value t238408 = ({ const Value t238404 = e_95726; ({ const Value t238405[] = {TX(1799), TX(182), TX(52), TX(1903), TX(7985)}; invoke(t238404, NM(53), SITE(152307), t238405, uint32_t(5)); }); }); (num(t238408) * ({ double t238407 = ({ double t238406 = (num(get(e_95726, NM(3657), SITE(152308))) * 2.0); (t238406 + (num(get(e_95726, NM(3658), SITE(152309))) * 1.8)); }); (t238407 + (0.25 * num(get(e_95726, NM(263), SITE(152310))))); })); }));
}
// bedOn 145627
static Sleeper g16953(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value k_96494 = c[0]; 
Value id_96495 = k_96494; Value c2_96496 = get(self, NM(1986), SITE(155111)); Value b_96497 = ({ Value t241575 = get(self, NM(289), SITE(155113)); Value t241576 = k_96494; ({ const Value t241574 = made(SHAPE(2338), {k_96494, get(self, NM(122), SITE(155112))}); put(t241575, t241576, t241574); t241574; }); }); Value dr_96498 = ({ Value t241578; t241578 = ({ const Value t241580 = ({ Value t241579 = get(self, NM(1402), SITE(155114)); element(t241579, k_96494); }); if (t241580.none()) goto L241577; get(t241580, NM(217), SITE(155115)); }); L241577: t241578; });
if (truthy(dr_96498)) {
(void)(k_96494 = (equal(get(dr_96498, NM(135), SITE(155117)), TX(3775)) ? null : get(dr_96498, NM(135), SITE(155116))));
} else {
if (!truthy(({ Value t241581 = get(self, NM(3571), SITE(155118)); element(t241581, k_96494); }))) {
(void)(k_96494 = element(({ const Value t241582 = self; ({ const Value t241583[] = {k_96494}; invoke(t241582, NM(2804), SITE(155119), t241583, uint32_t(1)); }); }), 0.0));
}
}
Value tune_96499 = (equal(({ Value t241589; t241589 = ({ const Value t241590 = dr_96498; if (t241590.none()) goto L241588; get(t241590, NM(135), SITE(155124)); }); L241588: t241589; }), TX(3775)) ? ({ const Value t241586 = ({ const Value t241584 = global(NM(50), SITE(155120)); ({ const Value t241585[] = {get(self, NM(3701), SITE(155121))}; invoke(t241584, NM(442), SITE(155122), t241585, uint32_t(1)); }); }); ({ const Value t241587[] = {Value(function(w16954, "", 1, {self}, 2))}; invoke(t241586, NM(52), SITE(155123), t241587, uint32_t(1)); }); }) : null); Value m3_96500 = (truthy(tune_96499) ? made(SHAPE(2339), {listed({Value(1.0), Value(80.0)})}) : ({ Value t241591 = get(self, NM(3571), SITE(155125)); element(t241591, k_96494); }));
if (truthy(({ const bool t241593 = !truthy(m3_96500); t241593 ? Value(t241593) : ({ const Value t241592 = tune_96499; !truthy(t241592) ? t241592 : Value(!truthy(lengthOf(tune_96499, SITE(155126)))); }); }))) {
{
(void)({ const Value t241594 = add(get(self, NM(122), SITE(155127)), Value(60.0)); set(b_96497, NM(1556), t241594, SITE(155128)); t241594; });
co_return undefined;
}
}
Value buf2_96501 = (co_await Wait{({ const Value t241595 = self; ({ const Value t241596[] = {(truthy(tune_96499) ? add(TX(14107), element(tune_96499, ({ double t241597 = std::fabs(Jround(num(get(dr_96498, NM(7), SITE(155129))))); Jmod(t241597, num(lengthOf(tune_96499, SITE(155130)))); }))) : k_96494)}; invoke(t241595, NM(3641), SITE(155131), t241596, uint32_t(1)); }); })});
(void)({ id_96495; undefined; });
if (truthy(({ const Value t241598 = get(b_96497, NM(2127), SITE(155132)); truthy(t241598) ? t241598 : Value(!equal(c2_96496, get(self, NM(1986), SITE(155133)))); }))) {
co_return undefined;
}
if (!truthy(buf2_96501)) {
{
(void)({ const Value t241599 = add(get(self, NM(122), SITE(155134)), Value(20.0)); set(b_96497, NM(1556), t241599, SITE(155135)); t241599; });
co_return undefined;
}
}
if (truthy(({ const Value t241602 = dr_96498; truthy(t241602) ? t241602 : ({ const Value t241600 = get(get(self, NM(3705), SITE(155136)), NM(3662), SITE(155137)); ({ const Value t241601[] = {Value(function(w16955, "", 1, {b_96497}, 2))}; invoke(t241600, NM(55), SITE(155138), t241601, uint32_t(1)); }); }); }))) {
co_return ({ const Value t241603 = self; ({ const Value t241604[] = {b_96497, buf2_96501, ({ const Value t241605 = get(m3_96500, NM(935), SITE(155139)); truthy(t241605) ? t241605 : listed({Value(0.02), Value((num(get(buf2_96501, NM(3646), SITE(155140))) - 0.02))}); }), dr_96498}; invoke(t241603, NM(299), SITE(155141), t241604, uint32_t(4)); }); });
}
Value s2_96502 = ({ const Value t241606 = c2_96496; invoke(t241606, NM(3642), SITE(155142), nullptr, uint32_t(0)); }); Value g_96503 = ({ const Value t241607 = c2_96496; invoke(t241607, NM(3637), SITE(155143), nullptr, uint32_t(0)); }); const Value t241608 = listOf(get(m3_96500, NM(935), SITE(155144))); Value i_96504 = element(t241608, 0.0); Value o_96505 = element(t241608, 1.0);
(void)({ const Value t241609 = buf2_96501; set(s2_96502, NM(1659), t241609, SITE(155145)); t241609; });
(void)({ const bool t241610 = true; set(s2_96502, NM(935), Value(t241610), SITE(155146)); t241610; });
(void)({ const Value t241611 = i_96504; set(s2_96502, NM(3651), t241611, SITE(155147)); t241611; });
(void)({ const Value t241612 = o_96505; set(s2_96502, NM(3652), t241612, SITE(155148)); t241612; });
(void)({ const double t241613 = 0.0; set(get(g_96503, NM(624), SITE(155149)), NM(495), Value(t241613), SITE(155150)); t241613; });
Value end_96506 = s2_96502;
if (truthy(get(self, NM(915), SITE(155151)))) {
{
(void)(end_96506 = ({ const Value t241614 = c2_96496; invoke(t241614, NM(3638), SITE(155152), nullptr, uint32_t(0)); }));
(void)({ const Value t241615 = TX(13989); set(end_96506, NM(89), t241615, SITE(155153)); t241615; });
(void)({ const double t241616 = 420.0; set(get(end_96506, NM(3639), SITE(155154)), NM(495), Value(t241616), SITE(155155)); t241616; });
(void)({ const Value t241617 = s2_96502; ({ const Value t241618[] = {end_96506}; invoke(t241617, NM(3629), SITE(155156), t241618, uint32_t(1)); }); });
}
}
(void)({ const Value t241619 = end_96506; ({ const Value t241620[] = {g_96503}; invoke(t241619, NM(3629), SITE(155157), t241620, uint32_t(1)); }); });
(void)({ const Value t241621 = g_96503; ({ const Value t241622[] = {get(self, NM(2147), SITE(155158))}; invoke(t241621, NM(3629), SITE(155159), t241622, uint32_t(1)); }); });
(void)({ const Value t241623 = Value(function(w16956, "", 0, {g_96503, s2_96502}, 2)); set(s2_96502, NM(3649), t241623, SITE(155160)); t241623; });
(void)({ const Value t241624 = s2_96502; ({ const Value t241625[] = {Value(0.0), add(i_96504, Value(({ Value t241627 = ({ const Value t241626 = self; invoke(t241626, NM(1267), SITE(155161), nullptr, uint32_t(0)); }); (num(t241627) * (num(o_96505) - num(i_96504))); })))}; invoke(t241624, NM(930), SITE(155162), t241625, uint32_t(2)); }); });
(void)({ const Value t241628 = s2_96502; set(b_96497, NM(843), t241628, SITE(155163)); t241628; });
(void)({ const Value t241629 = g_96503; set(b_96497, NM(624), t241629, SITE(155164)); t241629; });
co_return undefined;
}
Value w16953(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16953(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// mix 145804
Value w16973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_96600 = c[0]; 
Value f3_96601 = get(self, NM(3703), SITE(155318)); Value W8_96602 = Value(object()); bool cabin2_96603 = equal(get(self, NM(723), SITE(155319)), Value(2.0)); bool moon3_96604 = equal(get(self, NM(78), SITE(155320)), TX(1577));
double ear_96605 = (8.0 * num(get(get(self, NM(3705), SITE(155321)), NM(794), SITE(155322)))); Value level2_96606 = Value(function(w16974, "level2", 1, {Value(ear_96605), self}, 2));
if ((less(get(self, NM(119), SITE(155323)), Value(0.004), 1) && less(get(self, NM(845), SITE(155324)), Value(0.02), 1))) {
{
for (Walk t241840(get(get(self, NM(3705), SITE(155325)), NM(3662), SITE(155326))); t241840.next();) { const Value t241841 = listOf(t241840.now()); Value k_96614 = element(t241841, 0.0); Value spl_96615 = element(t241841, 1.0);
(void)({ const Value t241843 = ({ const Value t241842[] = {spl_96615}; call(level2_96606, undefined, t241842, uint32_t(1)); }); put(W8_96602, k_96614, t241843); t241843; });
}
for (Walk t241844(({ const Value t241845 = get(get(self, NM(3705), SITE(155327)), NM(3661), SITE(155328)); invoke(t241845, NM(1294), SITE(155329), nullptr, uint32_t(0)); })); t241844.next();) { Value d_96616 = t241844.now();
(void)({ Value t241851 = get(d_96616, NM(49), SITE(155334)); ({ const Value t241850 = ({ const Value t241846 = global(NM(50), SITE(155330)); ({ const Value t241847[] = {({ const Value t241848[] = {({ const Value t241849[] = {get(d_96616, NM(3685), SITE(155331))}; call(level2_96606, undefined, t241849, uint32_t(1)); })}; construct(global(NM(1041), SITE(155332)), t241848, uint32_t(1)); }), made(SHAPE(2342), {d_96616})}; invoke(t241846, NM(427), SITE(155333), t241847, uint32_t(2)); }); }); put(W8_96602, t241851, t241850); t241850; }); });
}
}
}
if (((less(get(self, NM(103), SITE(155335)), Value(0.01), 1) && !moon3_96604) && !truthy(get(self, NM(1733), SITE(155336))))) {
{
double r_96617 = Jpow(num(get(self, NM(103), SITE(155337))), 0.7);
if (cabin2_96603) {
{
(void)({ const double t241853 = (num(({ const Value t241852[] = {Value((-4.0))}; call(G.db2_4421, undefined, t241852, uint32_t(1)); })) * r_96617); set(W8_96602, NM(249), Value(t241853), SITE(155338)); t241853; });
(void)({ const double t241855 = (num(({ const Value t241854[] = {Value((-14.0))}; call(G.db2_4421, undefined, t241854, uint32_t(1)); })) * r_96617); set(W8_96602, NM(103), Value(t241855), SITE(155339)); t241855; });
}
} else {
(void)({ const double t241857 = (num(({ const Value t241856[] = {Value((-8.0))}; call(G.db2_4421, undefined, t241856, uint32_t(1)); })) * r_96617); set(W8_96602, NM(103), Value(t241857), SITE(155340)); t241857; });
}
}
}
if (truthy(({ Value t241859; t241859 = ({ const Value t241860 = f3_96601; if (t241860.none()) goto L241858; get(t241860, NM(101), SITE(155341)); }); L241858: t241859; }))) {
(void)({ const double t241865 = ({ Value t241864 = ({ const Value t241861[] = {Value((truthy(get(f3_96601, NM(523), SITE(155342))) ? (-11.0) : (-17.0)))}; call(G.db2_4421, undefined, t241861, uint32_t(1)); }); (num(t241864) * num(({ const Value t241862[] = {Value(((({ Value t241863 = get(self, NM(122), SITE(155343)); (num(t241863) - num(get(f3_96601, NM(2792), SITE(155344)))); }) - 0.4) / 1.2))}; call(G.lim5_4420, undefined, t241862, uint32_t(1)); }))); }); set(W8_96602, NM(878), Value(t241865), SITE(155345)); t241865; });
}
(void)({ const Value t241866 = W8_96602; set(self, NM(1402), t241866, SITE(155346)); t241866; });
if (!truthy(({ const Value t241867 = self; invoke(t241867, NM(787), SITE(155347), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t241868 = self; invoke(t241868, NM(3443), SITE(155348), nullptr, uint32_t(0)); });
if (less(({ const Value t241870 = add(({ const Value t241869 = get(self, NM(378), SITE(155349)); truthy(t241869) ? t241869 : Value(0.0); }), dt_96600); set(self, NM(378), t241870, SITE(155350)); t241870; }), Value(0.04), 0)) {
return undefined;
}
(void)({ const double t241871 = 0.0; set(self, NM(378), Value(t241871), SITE(155351)); t241871; });
Value a2_96607 = get(get(self, NM(1986), SITE(155352)), NM(3619), SITE(155353));
Value q2_96608 = ({ const Value t241872 = get(get(self, NM(182), SITE(155354)), NM(937), SITE(155355)); truthy(t241872) ? t241872 : Value(object()); }); bool run9_96609 = (less(get(q2_96608, NM(2317), SITE(155356)), Value(0.0), 1) || equal(get(q2_96608, NM(2317), SITE(155357)), Value(true))); double loud_96610 = (run9_96609 ? ({ Value t241879 = ({ const Value t241873[] = {Value(({ Value t241876 = ({ const Value t241874 = get(q2_96608, NM(0), SITE(155358)); truthy(t241874) ? t241874 : Value(0.0); }); (num(t241876) / num(({ const Value t241875 = get(q2_96608, NM(1839), SITE(155359)); truthy(t241875) ? t241875 : Value(7000.0); }))); }))}; call(G.lim5_4420, undefined, t241873, uint32_t(1)); }); (num(t241879) * (0.25 + (0.75 * num(({ const Value t241877[] = {({ const Value t241878 = get(q2_96608, NM(2642), SITE(155360)); truthy(t241878) ? t241878 : Value(0.0); })}; call(G.lim5_4420, undefined, t241877, uint32_t(1)); }))))); }) : 0.0); double in__96611 = (equal(get(self, NM(723), SITE(155361)), Value(2.0)) ? 0.42 : 1.0);
(void)({ const Value t241880 = get(get(self, NM(922), SITE(155362)), NM(624), SITE(155363)); ({ const Value t241881[] = {Value(({ double t241884 = ({ double t241883 = (num(get(self, NM(2325), SITE(155364))) * in__96611); (t241883 * num(({ const Value t241882[] = {Value((-5.0))}; call(G.db2_4421, undefined, t241882, uint32_t(1)); }))); }); (t241884 * ((less(get(self, NM(344), SITE(155366)), Value(0.0), 1) && less(get(self, NM(344), SITE(155367)), Value(1.0), 0)) ? (0.08 + (0.92 * Jpow(num(get(self, NM(344), SITE(155365))), 0.7))) : 1.0)); })), a2_96607, Value(0.1)}; invoke(t241880, NM(3621), SITE(155368), t241881, uint32_t(3)); }); });
(void)({ const Value t241885 = get(get(self, NM(284), SITE(155369)), NM(3639), SITE(155370)); ({ const Value t241886[] = {Value((equal(get(self, NM(723), SITE(155371)), Value(2.0)) ? 1150.0 : 15500.0)), a2_96607, Value(0.12)}; invoke(t241885, NM(3621), SITE(155372), t241886, uint32_t(3)); }); });
(void)({ const Value t241887 = get(get(self, NM(2147), SITE(155373)), NM(624), SITE(155374)); ({ const Value t241888[] = {Value((({ Value t241890 = get(self, NM(119), SITE(155375)); (num(t241890) * num(({ const Value t241889[] = {Value((-4.0))}; call(G.db2_4421, undefined, t241889, uint32_t(1)); }))); }) * (1.0 - (0.45 * loud_96610)))), a2_96607, Value(0.15)}; invoke(t241887, NM(3621), SITE(155376), t241888, uint32_t(3)); }); });
for (Walk t241891(get(self, NM(1356), SITE(155377))); t241891.next();) { Value v_96618 = t241891.now();
if (truthy(({ const Value t241895 = ({ const Value t241894 = ({ const Value t241892 = get(v_96618, NM(3738), SITE(155378)); !truthy(t241892) ? t241892 : get(v_96618, NM(624), SITE(155379)); }); !truthy(t241894) ? t241894 : Value(({ Value t241893 = get(self, NM(122), SITE(155380)); less(t241893, get(v_96618, NM(1873), SITE(155381)), 1); })); }); !truthy(t241895) ? t241895 : Value(!truthy(get(v_96618, NM(2127), SITE(155382)))); }))) {
{
Value q3_96619 = ({ const Value t241896 = self; ({ const Value t241897[] = {v_96618}; invoke(t241896, NM(3735), SITE(155383), t241897, uint32_t(1)); }); }); Value N8_96620 = get(v_96618, NM(3738), SITE(155384));
if (truthy(({ const Value t241898 = get(v_96618, NM(3736), SITE(155385)); !truthy(t241898) ? t241898 : Value(less(a2_96607, Value((num(get(v_96618, NM(3736), SITE(155386))) - 0.1)), 1)); }))) {
continue;
}
(void)({ const Value t241899 = get(get(v_96618, NM(624), SITE(155387)), NM(624), SITE(155388)); ({ const Value t241900[] = {Value(({ Value t241902 = ({ const Value t241901[] = {get(q3_96619, NM(901), SITE(155389))}; call(G.db2_4421, undefined, t241901, uint32_t(1)); }); (num(t241902) * num(get(self, NM(845), SITE(155390)))); })), a2_96607, Value(0.09)}; invoke(t241899, NM(3621), SITE(155391), t241900, uint32_t(3)); }); });
(void)({ const Value t241903 = get(get(N8_96620, NM(181), SITE(155392)), NM(3639), SITE(155393)); ({ const Value t241904[] = {get(q3_96619, NM(181), SITE(155394)), a2_96607, Value(0.2)}; invoke(t241903, NM(3621), SITE(155395), t241904, uint32_t(3)); }); });
(void)({ const Value t241905 = get(get(N8_96620, NM(3737), SITE(155396)), NM(3639), SITE(155397)); ({ const Value t241906[] = {get(q3_96619, NM(181), SITE(155398)), a2_96607, Value(0.2)}; invoke(t241905, NM(3621), SITE(155399), t241906, uint32_t(3)); }); });
(void)({ Value t241908; t241908 = ({ const Value t241910 = ({ const Value t241909 = get(N8_96620, NM(115), SITE(155400)); if (t241909.none()) goto L241907; get(t241909, NM(738), SITE(155401)); }); ({ const Value t241911[] = {get(q3_96619, NM(738), SITE(155402)), a2_96607, Value(0.12)}; invoke(t241910, NM(3621), SITE(155403), t241911, uint32_t(3)); }); }); L241907: t241908; });
if (truthy(get(get(v_96618, NM(221), SITE(155404)), NM(2644), SITE(155405)))) {
(void)({ const Value t241912 = get(get(v_96618, NM(843), SITE(155406)), NM(3643), SITE(155407)); ({ const Value t241913[] = {get(q3_96619, NM(1587), SITE(155408)), a2_96607, Value(0.1)}; invoke(t241912, NM(3621), SITE(155409), t241913, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t241914 = self; ({ const Value t241915[] = {a2_96607}; invoke(t241914, NM(3747), SITE(155410), t241915, uint32_t(1)); }); });
Value n3_96612 = get(self, NM(197), SITE(155411));
(void)({ const Value t241916 = get(get(self, NM(371), SITE(155412)), NM(624), SITE(155413)); ({ const Value t241917[] = {Value((({ double t241922 = ({ Value t241921 = (truthy(get(self, NM(2327), SITE(155416))) ? ({ const Value t241918[] = {Value(({ double t241920 = ({ double t241919 = G.LOUD2_4424; (t241919 + (truthy(get(self, NM(2402), SITE(155414))) ? 6.0 : 0.0)); }); (t241920 + (33.2 * std::log10(num(get(self, NM(2327), SITE(155415)))))); }))}; call(G.db2_4421, undefined, t241918, uint32_t(1)); }) : Value(0.0)); (num(t241921) * Jpow(num(n3_96612), 1.2)); }); (t241922 * (truthy(get(self, NM(3714), SITE(155417))) ? 0.18 : 1.0)); }) / (1.0 + (run9_96609 ? (0.45 + (6.0 * loud_96610)) : 0.0)))), a2_96607, Value((run9_96609 ? 0.2 : 0.7))}; invoke(t241916, NM(3621), SITE(155418), t241917, uint32_t(3)); }); });
(void)({ const Value t241923 = get(get(self, NM(3731), SITE(155419)), NM(3639), SITE(155420)); ({ const Value t241924[] = {Value(({ Value t241926 = get(({ Value t241925 = G.HORN_4428; element(t241925, get(self, NM(78), SITE(155421))); }), NM(621), SITE(155422)); (num(t241926) * (0.3 + (0.85 * num(n3_96612)))); })), a2_96607, Value(0.3)}; invoke(t241923, NM(3621), SITE(155423), t241924, uint32_t(3)); }); });
for (Keys t241927(W8_96602); t241927.next();) { Value k_96621 = t241927.now();
if ((!truthy(element(get(self, NM(289), SITE(155424)), k_96621)) || ({ Value t241928 = get(element(get(self, NM(289), SITE(155425)), k_96621), NM(1556), SITE(155426)); less(t241928, get(self, NM(122), SITE(155427)), 0); }))) {
(void)({ const Value t241929 = self; ({ const Value t241930[] = {k_96621}; invoke(t241929, NM(3748), SITE(155428), t241930, uint32_t(1)); }); });
}
}
for (Keys t241931(get(self, NM(289), SITE(155429))); t241931.next();) { Value k_96622 = t241931.now();
{
Value b_96623 = element(get(self, NM(289), SITE(155430)), k_96622); double w_96624 = num(({ const Value t241932 = element(W8_96602, k_96622); truthy(t241932) ? t241932 : Value(0.0); })); Value dr_96625 = ({ Value t241934; t241934 = ({ const Value t241935 = element(W8_96602, k_96622); if (t241935.none()) goto L241933; get(t241935, NM(217), SITE(155431)); }); L241933: t241934; });
if (truthy(({ const Value t241936 = dr_96625; !truthy(t241936) ? t241936 : get(b_96623, NM(3738), SITE(155432)); }))) {
{
double dx_96626 = ({ Value t241937 = get(dr_96625, NM(7), SITE(155433)); (num(t241937) - num(get(get(self, NM(3705), SITE(155434)), NM(1752), SITE(155435)))); }); double d_96627 = Jmax(8.0, Jhypot(dx_96626, num(get(dr_96625, NM(108), SITE(155436))))); double q3_96628 = ({ double t241942 = ({ Value t241939 = get(get(get(self, NM(3705), SITE(155437)), NM(216), SITE(155438)), NM(104), SITE(155439)); f4781(Value(d_96627), t241939, ({ Value t241938 = G.HUMID_4431; element(t241938, get(self, NM(78), SITE(155440))); })); }); (t241942 * num(({ const Value t241940 = self; ({ const Value t241941[] = {Value(d_96627), Value(Jmod(num(get(dr_96625, NM(108), SITE(155441))), 7.0))}; invoke(t241940, NM(3734), SITE(155442), t241941, uint32_t(2)); }); }))); });
(void)({ const Value t241943 = get(get(get(b_96623, NM(3738), SITE(155443)), NM(181), SITE(155444)), NM(3639), SITE(155445)); ({ const Value t241944[] = {Value(q3_96628), a2_96607, Value(0.3)}; invoke(t241943, NM(3621), SITE(155446), t241944, uint32_t(3)); }); });
(void)({ const Value t241945 = get(get(get(b_96623, NM(3738), SITE(155447)), NM(3737), SITE(155448)), NM(3639), SITE(155449)); ({ const Value t241946[] = {Value(q3_96628), a2_96607, Value(0.3)}; invoke(t241945, NM(3621), SITE(155450), t241946, uint32_t(3)); }); });
(void)({ Value t241948; t241948 = ({ const Value t241950 = ({ const Value t241949 = get(get(b_96623, NM(3738), SITE(155451)), NM(115), SITE(155452)); if (t241949.none()) goto L241947; get(t241949, NM(738), SITE(155453)); }); ({ const Value t241951[] = {({ const Value t241952[] = {Value(({ double t241956 = (num(({ const Value t241953 = self; ({ const Value t241954[] = {Value(dx_96626), get(dr_96625, NM(108), SITE(155454))}; invoke(t241953, NM(3733), SITE(155455), t241954, uint32_t(2)); }); })) * 0.85); (t241956 * (1.0 - ({ Value t241955 = get(dr_96625, NM(299), SITE(155456)); (num(t241955) / num(add(add(Value(d_96627), get(dr_96625, NM(299), SITE(155457))), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4420, undefined, t241952, uint32_t(3)); }), a2_96607, Value(0.2)}; invoke(t241950, NM(3621), SITE(155458), t241951, uint32_t(3)); }); }); L241947: t241948; });
if (truthy(get(dr_96625, NM(2644), SITE(155459)))) {
(void)({ const Value t241957 = get(get(get(b_96623, NM(3738), SITE(155460)), NM(77), SITE(155461)), NM(3643), SITE(155462)); ({ const Value t241958[] = {Value(({ double t241961 = ({ Value t241959 = get(dr_96625, NM(1587), SITE(155463)); (num(t241959) * G.SOUND_4423); }); (t241961 / ({ double t241960 = G.SOUND_4423; (t241960 + ((dx_96626 * num(get(dr_96625, NM(2644), SITE(155464)))) / d_96627)); })); })), a2_96607, Value(0.2)}; invoke(t241957, NM(3621), SITE(155465), t241958, uint32_t(3)); }); });
}
}
}
if ((w_96624 > 0.0)) {
(void)({ const double t241962 = 0.0; set(b_96623, NM(1858), Value(t241962), SITE(155466)); t241962; });
} else {
if (less(({ const Value t241964 = add(({ const Value t241963 = get(b_96623, NM(1858), SITE(155467)); truthy(t241963) ? t241963 : Value(0.0); }), Value(0.04)); set(b_96623, NM(1858), t241964, SITE(155468)); t241964; }), Value(2.0), 1)) {
{
(void)({ const Value t241965 = self; ({ const Value t241966[] = {k_96622, Value(0.4)}; invoke(t241965, NM(3719), SITE(155469), t241966, uint32_t(2)); }); });
continue;
}
}
}
(void)({ Value t241968; t241968 = ({ const Value t241970 = ({ const Value t241969 = get(b_96623, NM(624), SITE(155470)); if (t241969.none()) goto L241967; get(t241969, NM(624), SITE(155471)); }); ({ const Value t241971[] = {Value(w_96624), a2_96607, Value((equal(k_96622, TX(204)) ? 0.12 : 0.8))}; invoke(t241970, NM(3621), SITE(155472), t241971, uint32_t(3)); }); }); L241967: t241968; });
if (truthy(get(b_96623, NM(1410), SITE(155473)))) {
(void)({ const Value t241972 = get(b_96623, NM(1410), SITE(155474)); ({ const Value t241973[] = {Value(function(w16975, "", 2, {k_96622, b_96623, a2_96607, self}, 2))}; invoke(t241972, NM(21), SITE(155475), t241973, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 145949
Value w16985(const Call& c) { (void)c;   const Value m3_96645 = c.fn->held_()[0];  const Value t242054 = listOf(c[0]); Value style_96649 = element(t242054, 0.0); Value l_96650 = element(t242054, 1.0); 
return ({ const Value t242059 = ({ const Value t242057 = ({ const Value t242055 = global(NM(50), SITE(155544)); ({ const Value t242056[] = {l_96650}; invoke(t242055, NM(442), SITE(155545), t242056, uint32_t(1)); }); }); ({ const Value t242058[] = {Value(function(w16986, "", 1, {m3_96645}, 2))}; invoke(t242057, NM(52), SITE(155546), t242058, uint32_t(1)); }); }); ({ const Value t242060[] = {Value(function(w16987, "", 1, {style_96649, m3_96645}, 2))}; invoke(t242059, NM(16), SITE(155547), t242060, uint32_t(1)); }); });
}
// function 146199
Value w17022(const Call& c) { (void)c;   const Value lim9_96755 = c.fn->held_()[0];  Value c3_96762 = c[0]; 
return Value(({ Value t242394 = get(c3_96762, NM(1039), SITE(155872)); less(t242394, add(lim9_96755, Value(0.001)), 2); }));
}
// fits 146313
Value w17051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_96848 = c[0]; 
Value m3_96849 = ({ Value t242618; t242618 = ({ const Value t242619 = self; const Value t242620 = get(t242619, NM(2005), SITE(156012)); if (t242620.none()) goto L242617; call(t242620, t242619, nullptr, uint32_t(0)); }); L242617: t242618; });
return Value((!truthy(m3_96849) || !truthy(({ const Value t242627 = ({ const Value t242623 = get(m3_96849, NM(263), SITE(156013)); !truthy(t242623) ? t242623 : ({ const Value t242621 = G.NIGHT3_4448; ({ const Value t242622[] = {name_96848}; invoke(t242621, NM(210), SITE(156014), t242622, uint32_t(1)); }); }); }); truthy(t242627) ? t242627 : ({ const Value t242626 = get(m3_96849, NM(1405), SITE(156015)); !truthy(t242626) ? t242626 : ({ const Value t242624 = G.RUBBER_4449; ({ const Value t242625[] = {name_96848}; invoke(t242624, NM(210), SITE(156016), t242625, uint32_t(1)); }); }); }); }))));
}
// straps 147286
Value w17165(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97308 = c[0]; 
const Value t244031 = get(self, NM(167), SITE(157182)); needObject(t244031); Value k_97309 = get(t244031, NM(135), SITE(157183)); Value X_97310 = get(t244031, NM(83), SITE(157184)); Value g_97311 = get(get(self, NM(167), SITE(157185)), NM(8), SITE(157186)); Value A3_97312 = ({ Value t244032 = G.ART_1313; element(t244032, get(self, NM(110), SITE(157187))); }); Value kind3_97313 = get(get(self, NM(1983), SITE(157188)), NM(56), SITE(157189)); Value ax2_97314 = get(A3_97312, NM(580), SITE(157190)); Value first3_97315 = element(ax2_97314, 0.0); Value end_97316 = ({ const Value t244033 = ax2_97314; ({ const Value t244034[] = {Value((-1.0))}; invoke(t244033, NM(53), SITE(157191), t244034, uint32_t(1)); }); }); double hold4_97317 = Jmin(0.3, (num(get(first3_97315, NM(126), SITE(157192))) * 0.95)); Value o_97318 = get(get(self, NM(1983), SITE(157193)), NM(222), SITE(157194)); Value u_97319 = get(self, NM(53), SITE(157195));
Value one8_97320 = Value(function(w17166, "one8", 4, {u_97319, X_97310, o_97318, g_97311, k_97309, x_97308, self}, 2));
if (equal(kind3_97313, TX(8788))) {
{
(void)({ const Value t244035[] = {add(get(A3_97312, NM(534), SITE(157196)), Value(0.75)), Value(0.5), Value((num(get(A3_97312, NM(534), SITE(157197))) - 0.3))}; call(one8_97320, undefined, t244035, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t244036 = TX(666); set(x_97308, NM(157), t244036, SITE(157198)); t244036; });
if (equal(kind3_97313, TX(1226))) {
{
(void)({ const Value t244037[] = {Value((num(get(end_97316, NM(7), SITE(157199))) - 0.22)), Value((num(get(A3_97312, NM(40), SITE(157200))) * 0.74)), add(get(end_97316, NM(7), SITE(157201)), Value(0.62))}; call(one8_97320, undefined, t244037, uint32_t(3)); });
(void)({ const Value t244038[] = {Value((-0.12)), Value((num(get(A3_97312, NM(40), SITE(157202))) * 0.5)), Value((num(get(A3_97312, NM(534), SITE(157203))) - 0.45))}; call(one8_97320, undefined, t244038, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t244039[] = {Value(0.05), Value(hold4_97317), Value((num(get(A3_97312, NM(534), SITE(157204))) - 0.72)), Value(true)}; call(one8_97320, undefined, t244039, uint32_t(4)); });
(void)({ const Value t244040[] = {Value((-0.1)), Value(hold4_97317), Value((num(get(A3_97312, NM(534), SITE(157205))) - 0.52))}; call(one8_97320, undefined, t244040, uint32_t(3)); });
(void)({ const Value t244041[] = {Value((num(get(end_97316, NM(7), SITE(157206))) - 0.05)), Value(hold4_97317), add(get(A3_97312, NM(532), SITE(157207)), Value(0.5)), Value(true)}; call(one8_97320, undefined, t244041, uint32_t(4)); });
(void)({ const Value t244042[] = {add(get(end_97316, NM(7), SITE(157208)), Value(0.1)), Value(hold4_97317), add(get(A3_97312, NM(532), SITE(157209)), Value(0.32))}; call(one8_97320, undefined, t244042, uint32_t(3)); });
return undefined;
}
// function 148189
Value w17250(const Call& c) { (void)c;     Value a2_97798 = c[0]; Value b_97799 = c[1]; 
return Value(({ const double t245444 = ({ Value t245442 = get(b_97799, NM(217), SITE(158387)); (num(t245442) - num(get(a2_97798, NM(217), SITE(158388)))); }); truthy(t245444) ? t245444 : ({ Value t245443 = get(a2_97798, NM(110), SITE(158389)); (num(t245443) - num(get(b_97799, NM(110), SITE(158390)))); }); }));
}
// ask 151606
Value w17590(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(120), TX(14522), TX(14523)}), listed({TX(14524), TX(14525), TX(14526)})})});
}
// none 151640
Value w17602(const Call& c) { (void)c;      
return TX(14570);
}
// then 151685
Value w17614(const Call& c) { (void)c;     Value x_99098 = c[0]; Value k_99099 = c[1]; 
return (equal(k_99099, TX(662)) ? listed({listed({TX(2), TX(14624)})}) : listed({listed({TX(2), TX(14625)})}));
}
// ask 151731
Value w17627(const Call& c) { Globals& G = *now_; (void)c;     Value x_99110 = c[0]; 
return listed({TX(14682), ({ Arr* t249198 = array(3); spread(t249198, (truthy(({ const Value t249200[] = {x_99110}; call(G.know_4577, undefined, t249200, uint32_t(1)); })) ? listed({listed({TX(2950), TX(14683), glue({({ const Value t249199[] = {G.FOOT2_4571}; call(G.cap2_4573, undefined, t249199, uint32_t(1)); }), TX(14684)})})}) : Value(array()))); t249198->push(listed({TX(3328), TX(14685), TX(14686)})); t249198->push(listed({TX(14560), TX(14687), TX(14688)})); Value{t249198}; })});
}
// log 151734
Value w17630(const Call& c) { (void)c;     Value x_99116 = c[0]; Value k_99117 = c[1]; 
return glue({TX(14713), (equal(k_99117, TX(2950)) ? TX(14714) : (equal(get(get(x_99116, NM(181), SITE(162338)), NM(1976), SITE(162339)), TX(2951)) ? TX(14715) : TX(14716)))});
}
// tease 151880
Value w17678(const Call& c) { (void)c;      
return TX(14855);
}
// lines 152129
Value w17743(const Call& c) { Globals& G = *now_; (void)c;     Value x_99222 = c[0]; 
return ({ Arr* t249289 = array(7); t249289->push(listed({TX(15123), TX(15124), TX(14440)})); spread(t249289, (truthy(get(get(x_99222, NM(181), SITE(162472)), NM(74), SITE(162473))) ? listed({listed({TX(15123), TX(15125), TX(14440)})}) : listed({listed({TX(2), TX(15126)}), listed({TX(15123), TX(15127), TX(15128)})}))); t249289->push(listed({TX(1392), TX(15129)})); t249289->push(listed({TX(2), TX(15130)})); t249289->push(listed({TX(1392), TX(13727)})); t249289->push(listed({TX(2), TX(15131)})); spread(t249289, (truthy(({ const Value t249291[] = {x_99222}; call(G.moved_4576, undefined, t249291, uint32_t(1)); })) ? ({ Arr* t249290 = array(6); t249290->push(listed({TX(15123), TX(15132), TX(15133)})); t249290->push(listed({TX(2), TX(15134)})); spread(t249290, (equal(get(get(get(x_99222, NM(77), SITE(162474)), NM(1978), SITE(162475)), NM(75), SITE(162476)), TX(2957)) ? listed({listed({TX(15123), TX(15135), TX(15136)}), listed({TX(2451), TX(15137), TX(15136)}), listed({TX(2), TX(15138)})}) : listed({listed({TX(15123), TX(15139), TX(14651)})}))); t249290->push(listed({TX(3159), TX(15140), TX(15141)})); t249290->push(listed({TX(2451), TX(15142), TX(15141)})); t249290->push(listed({TX(2), TX(15143)})); Value{t249290}; }) : listed({listed({TX(15123), TX(15144), TX(15145)}), listed({TX(2), TX(15146)}), listed({TX(15123), TX(15147), TX(14500)}), listed({TX(2), TX(15148), TX(15149)}), listed({TX(3159), TX(15150), TX(2967)}), listed({TX(2), TX(15151), TX(15152)}), listed({TX(3159), TX(15153), TX(2967)}), listed({TX(2451), TX(15154), TX(2057)})}))); Value{t249289}; });
}
// function 152336
Value w17817(const Call& c) { Globals& G = *now_; (void)c;     Value x_99294 = c[0]; 
return Value((!truthy(({ const Value t249345[] = {x_99294}; call(G.open8_4588, undefined, t249345, uint32_t(1)); })) && equal(get(x_99294, NM(1335), SITE(162629)), Value(2.0))));
}
// by2 152681
Value w17851(const Call& c) { Globals& G = *now_; (void)c;     Value i_99363 = c[0]; Value bike2_99364 = c[1]; Value other2_99365 = c[2]; 
return (truthy(({ const Value t249427[] = {i_99363}; call(G.bikey_4624, undefined, t249427, uint32_t(1)); })) ? bike2_99364 : other2_99365);
}
// work 153791
Value w18120(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99774 = c[0]; Value id_99775 = c[1]; Value what_99776 = c[2]; Value who4_99777 = c[3]; 
(void)({ const Value t250318[] = {s2_99774}; call(G.free2_4787, undefined, t250318, uint32_t(1)); });
Value c2_99778 = ({ const Value t250319[] = {s2_99774, id_99775}; call(G.own7_4714, undefined, t250319, uint32_t(2)); });
(void)({ const Value t250320[] = {c2_99778, TX(15464)}; call(G.need2_4786, undefined, t250320, uint32_t(2)); });
Value q2_99779 = f5064(s2_99774, c2_99778, what_99776, who4_99777);
(void)({ const Value t250321[] = {Value(!truthy(get(q2_99779, NM(852), SITE(163317)))), get(q2_99779, NM(852), SITE(163318))}; call(G.need2_4786, undefined, t250321, uint32_t(2)); });
(void)({ double t250322 = (-num(get(q2_99779, NM(525), SITE(163319)))); f4979(s2_99774, Value(t250322), (equal(who4_99777, TX(2873)) ? TX(2912) : TX(2924))); });
if (equal(who4_99777, TX(2873))) {
{
(void)({ const Value t250323 = made(SHAPE(690), {what_99776, get(q2_99779, NM(1952), SITE(163320)), get(q2_99779, NM(914), SITE(163321))}); set(c2_99778, NM(1909), t250323, SITE(163322)); t250323; });
(void)({ const Value t250324 = G.A2_4790; ({ const Value t250325[] = {s2_99774, id_99775}; invoke(t250324, NM(1972), SITE(163323), t250325, uint32_t(2)); }); });
return undefined;
}
}
Value was_99780 = made(SHAPE(2471), {get(c2_99778, NM(1834), SITE(163324)), get(c2_99778, NM(1841), SITE(163325)), get(c2_99778, NM(1913), SITE(163326)), get(c2_99778, NM(1915), SITE(163327))}); Value t_99781 = f5066(s2_99774, c2_99778, what_99776, get(q2_99779, NM(914), SITE(163328)), who4_99777);
if (truthy(get(q2_99779, NM(1957), SITE(163329)))) {
{
(void)({ const Value t250326 = was_99780; set(c2_99778, NM(2079), t250326, SITE(163330)); t250326; });
(void)({ const Value t250329 = ({ Value t250328 = ({ const Value t250327[] = {s2_99774}; call(G.stamp2_4713, undefined, t250327, uint32_t(1)); }); add(t250328, get(q2_99779, NM(1957), SITE(163331))); }); set(c2_99778, NM(922), t250329, SITE(163332)); t250329; });
(void)({ const Value t250330 = listed({who4_99777, get(c2_99778, NM(922), SITE(163333))}); set(c2_99778, NM(53), t250330, SITE(163334)); t250330; });
(void)({ const Value t250332 = glue({get(element(G.HANDS_4644, who4_99777), NM(64), SITE(163335)), TX(15465), ({ const Value t250331[] = {get(c2_99778, NM(110), SITE(163336))}; call(G.the_4620, undefined, t250331, uint32_t(1)); }), TX(15466), t_99781}); set(c2_99778, NM(1873), t250332, SITE(163337)); t250332; });
(void)({ const Value t250333[] = {s2_99774, glue({({ const Value t250334[] = {get(c2_99778, NM(110), SITE(163338))}; call(G.The_4621, undefined, t250334, uint32_t(1)); }), TX(15467), get(element(G.HANDS_4644, who4_99777), NM(64), SITE(163339)), TX(2755), get(({ const Value t250335[] = {what_99776, get(c2_99778, NM(110), SITE(163340))}; call(G.jobOf_4643, undefined, t250335, uint32_t(2)); }), NM(64), SITE(163341)), TX(2673), ({ const Value t250336[] = {get(q2_99779, NM(525), SITE(163342))}; call(G.money_4599, undefined, t250336, uint32_t(1)); }), TX(2794)})}; call(G.note_4676, undefined, t250333, uint32_t(2)); });
}
} else {
(void)({ const Value t250337[] = {s2_99774, glue({get(element(G.HANDS_4644, who4_99777), NM(64), SITE(163343)), TX(15468), ({ const Value t250338[] = {get(q2_99779, NM(525), SITE(163344))}; call(G.money_4599, undefined, t250338, uint32_t(1)); }), TX(2755), t_99781})}; call(G.note_4676, undefined, t250337, uint32_t(2)); });
}
return undefined;
}
// wet 154350
Value w18171(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99948 = c[0]; 
Value e_99949 = get(s2_99948, NM(2030), SITE(163924));
(void)({ const Value t251136[] = {({ const bool t251144 = ((equal(({ Value t251138; t251138 = ({ const Value t251139 = e_99949; if (t251139.none()) goto L251137; get(t251139, NM(56), SITE(163925)); }); L251137: t251138; }), TX(3222)) && equal(get(e_99949, NM(1753), SITE(163926)), TX(3309))) && equal(({ Value t251141; t251141 = ({ const Value t251142 = get(e_99949, NM(321), SITE(163927)); if (t251142.none()) goto L251140; get(t251142, NM(103), SITE(163928)); }); L251140: t251141; }), TX(3223))); !t251144 ? Value(t251144) : ({ const Value t251143[] = {s2_99948, e_99949}; call(G.roadRubber_4809, undefined, t251143, uint32_t(2)); }); }), TX(15617)}; call(G.need2_4786, undefined, t251136, uint32_t(2)); });
(void)({ const bool t251145 = true; set(e_99949, NM(488), Value(t251145), SITE(163929)); t251145; });
if (!looseEqual(get(get(e_99949, NM(1977), SITE(163930)), NM(2047), SITE(163931)), null)) {
(void)({ Value t251150 = get(e_99949, NM(1977), SITE(163937)); ({ const Value t251149 = ({ const Value t251146[] = {Value(({ Value t251148 = get(get(e_99949, NM(1977), SITE(163932)), NM(2047), SITE(163933)); (num(t251148) * num(({ const Value t251147[] = {get(get(e_99949, NM(1977), SITE(163934)), NM(110), SITE(163935)), get(e_99949, NM(1335), SITE(163936)), TX(14191)}; call(G.over19_4699, undefined, t251147, uint32_t(3)); }))); }))}; call(G.r3_4597, undefined, t251146, uint32_t(1)); }); set(t251150, NM(2047), t251149, SITE(163938)); t251149; }); });
}
(void)({ const Value t251151 = G.A2_4790; ({ const Value t251152[] = {s2_99948}; invoke(t251151, NM(1490), SITE(163939), t251152, uint32_t(1)); }); });
return undefined;
}
// week 155585
Value w18267(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100146 = c[0]; 
Value g_100147 = Value(array()); Value ev_100148 = f5078(s2_100146); Value show4_100149 = ({ const Value t251556 = ({ const Value t251554 = ev_100148; ({ const Value t251555[] = {Value(function(w18268, "", 1, {s2_100146}, 2))}; invoke(t251554, NM(16), SITE(164332), t251555, uint32_t(1)); }); }); ({ const Value t251557[] = {Value(function(w18269, "", 1, {}, 2))}; invoke(t251556, NM(52), SITE(164333), t251557, uint32_t(1)); }); }); Value refs_100150 = ({ const Value t251558[] = {s2_100146}; call(G.refsOf_4851, undefined, t251558, uint32_t(1)); }); Value fits3_100151 = Value(function(w18270, "fits3", 1, {refs_100150, s2_100146}, 2));
if (truthy(get(s2_100146, NM(766), SITE(164334)))) {
(void)({ const Value t251559 = g_100147; ({ const Value t251560[] = {made(SHAPE(704), {get(get(s2_100146, NM(766), SITE(164335)), NM(1933), SITE(164336)), get(get(s2_100146, NM(766), SITE(164337)), NM(37), SITE(164338)), listed({({ const Value t251561[] = {element(get(get(s2_100146, NM(766), SITE(164339)), NM(95), SITE(164340)), 0.0), listed({TX(866), Value(1.0)}), ({ Obj* t251562 = object(3); copyInto(t251562, (less(({ const Value t251565[] = {s2_100146}; call(G.sitPay_4777, undefined, t251565, uint32_t(1)); }), Value(0.0), 0) ? made(SHAPE(2483), {Value((-num(({ const Value t251563[] = {s2_100146}; call(G.sitPay_4777, undefined, t251563, uint32_t(1)); }))))}) : made(SHAPE(2476), {({ const Value t251564[] = {s2_100146}; call(G.sitPay_4777, undefined, t251564, uint32_t(1)); })}))); t251562->put(NM(476), element(get(get(s2_100146, NM(766), SITE(164341)), NM(95), SITE(164342)), 1.0)); t251562->put(NM(852), ((equal(get(get(s2_100146, NM(766), SITE(164371)), NM(135), SITE(164372)), TX(2762)) && ({ Value t251577 = get(s2_100146, NM(883), SITE(164373)); less(t251577, Value((-num(({ const Value t251576[] = {s2_100146}; call(G.sitPay_4777, undefined, t251576, uint32_t(1)); })))), 0); })) ? TX(3194) : (truthy(({ const bool t251575 = equal(get(get(s2_100146, NM(766), SITE(164368)), NM(135), SITE(164369)), TX(15536)); !t251575 ? Value(t251575) : get(s2_100146, NM(2021), SITE(164370)); })) ? TX(3287) : (truthy(({ const Value t251574 = ({ const Value t251572 = listed({TX(4621), TX(944), TX(8476), TX(15561), TX(2388), TX(946)}); ({ const Value t251573[] = {get(get(s2_100146, NM(766), SITE(164364)), NM(135), SITE(164365))}; invoke(t251572, NM(277), SITE(164366), t251573, uint32_t(1)); }); }); !truthy(t251574) ? t251574 : Value(!truthy(get(s2_100146, NM(1952), SITE(164367)))); })) ? TX(2918) : ((((((equal(get(get(s2_100146, NM(766), SITE(164349)), NM(135), SITE(164350)), TX(3035)) && less(get(s2_100146, NM(883), SITE(164351)), Value(5.0), 0)) || (equal(get(get(s2_100146, NM(766), SITE(164352)), NM(135), SITE(164353)), TX(51)) && less(get(s2_100146, NM(883), SITE(164354)), Value(120.0), 0))) || (equal(get(get(s2_100146, NM(766), SITE(164355)), NM(135), SITE(164356)), TX(513)) && less(get(s2_100146, NM(883), SITE(164357)), Value(60.0), 0))) || (equal(get(get(s2_100146, NM(766), SITE(164358)), NM(135), SITE(164359)), TX(655)) && less(get(s2_100146, NM(883), SITE(164360)), Value(90.0), 0))) || (equal(get(get(s2_100146, NM(766), SITE(164361)), NM(135), SITE(164362)), TX(2788)) && less(get(s2_100146, NM(883), SITE(164363)), Value(400.0), 0))) ? TX(3194) : (truthy(({ const Value t251571 = ({ const Value t251567 = ({ Value t251566 = G.SITS2_4779; element(t251566, get(get(s2_100146, NM(766), SITE(164343)), NM(135), SITE(164344))); }); ({ const Value t251568[] = {s2_100146}; invoke(t251567, NM(1213), SITE(164345), t251568, uint32_t(1)); }); }); truthy(t251571) ? t251571 : ({ const Value t251569 = listed({TX(620), TX(15536), TX(15537)}); ({ const Value t251570[] = {get(get(s2_100146, NM(766), SITE(164346)), NM(135), SITE(164347))}; invoke(t251569, NM(277), SITE(164348), t251570, uint32_t(1)); }); }); })) ? TX(2) : TX(15538))))))); Value{t251562}; })}; call(G.ch_4856, undefined, t251561, uint32_t(3)); }), ({ const Value t251578[] = {element(get(get(s2_100146, NM(766), SITE(164374)), NM(96), SITE(164375)), 0.0), listed({TX(866), Value(0.0)}), made(SHAPE(706), {element(get(get(s2_100146, NM(766), SITE(164376)), NM(96), SITE(164377)), 1.0)})}; call(G.ch_4856, undefined, t251578, uint32_t(3)); })})})}; invoke(t251559, NM(2), SITE(164378), t251560, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_100146, NM(1921), SITE(164379)), SITE(164380)))) {
(void)({ const Value t251579 = g_100147; ({ const Value t251580[] = {made(SHAPE(704), {glue({TX(15709), ({ const Value t251581[] = {({ Value t251583; t251583 = ({ const Value t251584 = element(get(s2_100146, NM(1389), SITE(164381)), 0.0); if (t251584.none()) goto L251582; get(t251584, NM(110), SITE(164382)); }); L251582: t251583; })}; call(G.ride4_4625, undefined, t251581, uint32_t(1)); })}), TX(15710), ({ Arr* t251585 = array(2); spread(t251585, ({ const Value t251586 = get(s2_100146, NM(1921), SITE(164383)); ({ const Value t251587[] = {Value(function(w18272, "", 2, {s2_100146}, 2))}; invoke(t251586, NM(16), SITE(164384), t251587, uint32_t(1)); }); })); t251585->push(({ const Value t251588[] = {TX(15711), listed({TX(15712)})}; call(G.ch_4856, undefined, t251588, uint32_t(2)); })); Value{t251585}; })})}; invoke(t251579, NM(2), SITE(164385), t251580, uint32_t(1)); }); });
}
for (Walk t251589(listed({TX(2955), TX(2954)})); t251589.next();) { Value day17_100159 = t251589.now();
{
Value l_100160 = ({ const Value t251590 = show4_100149; ({ const Value t251591[] = {Value(function(w18273, "", 1, {day17_100159}, 2))}; invoke(t251590, NM(52), SITE(164386), t251591, uint32_t(1)); }); }); Value ok2_100161 = ({ const Value t251592 = l_100160; ({ const Value t251593[] = {fits3_100151}; invoke(t251592, NM(52), SITE(164387), t251593, uint32_t(1)); }); }); double rest5_100162 = ({ Value t251594 = lengthOf(l_100160, SITE(164388)); (num(t251594) - num(lengthOf(ok2_100161, SITE(164389)))); });
if (truthy(lengthOf(l_100160, SITE(164390)))) {
(void)({ const Value t251595 = g_100147; ({ const Value t251596[] = {made(SHAPE(704), {day17_100159, (truthy(lengthOf(ok2_100161, SITE(164392))) ? (truthy(({ const double t251597 = rest5_100162; !truthy(t251597) ? Value(t251597) : Value(equal(day17_100159, TX(2954))); })) ? glue({Value(rest5_100162), TX(15713)}) : TX(2)) : (truthy(lengthOf(refs_100150, SITE(164391))) ? TX(15714) : TX(15715))), ({ const Value t251598 = ok2_100161; ({ const Value t251599[] = {Value(function(w18274, "", 1, {s2_100146, refs_100150}, 2))}; invoke(t251598, NM(16), SITE(164393), t251599, uint32_t(1)); }); })})}; invoke(t251595, NM(2), SITE(164394), t251596, uint32_t(1)); }); });
} else {
(void)({ const Value t251600 = g_100147; ({ const Value t251601[] = {made(SHAPE(704), {day17_100159, TX(15716), Value(array())})}; invoke(t251600, NM(2), SITE(164395), t251601, uint32_t(1)); }); });
}
}
}
(void)({ const Value t251602 = g_100147; ({ const Value t251603[] = {made(SHAPE(704), {TX(2843), glue({get(s2_100146, NM(1952), SITE(164396)), TX(15604)}), ({ Arr* t251604 = array(5); t251604->push(({ const Value t251605[] = {TX(15717), listed({TX(4882)}), made(SHAPE(2484), {({ const Value t251606[] = {s2_100146}; call(G.shiftPay_4712, undefined, t251606, uint32_t(1)); }), add((truthy(get(s2_100146, NM(2021), SITE(164397))) ? TX(2) : TX(15718)), TX(15719)), Value(1.0), (less(get(s2_100146, NM(2019), SITE(164398)), Value(3.0), 3) ? TX(15720) : TX(2))})}; call(G.ch_4856, undefined, t251605, uint32_t(3)); })); spread(t251604, ({ const Value t251609 = ({ const Value t251607 = get(s2_100146, NM(1389), SITE(164399)); ({ const Value t251608[] = {Value(function(w18278, "", 1, {}, 2))}; invoke(t251607, NM(52), SITE(164400), t251608, uint32_t(1)); }); }); ({ const Value t251610[] = {Value(function(w18279, "", 1, {}, 2))}; invoke(t251609, NM(16), SITE(164401), t251610, uint32_t(1)); }); })); spread(t251604, ({ const Value t251613 = ({ const Value t251611 = get(s2_100146, NM(1389), SITE(164402)); ({ const Value t251612[] = {Value(function(w18280, "", 1, {s2_100146}, 2))}; invoke(t251611, NM(52), SITE(164403), t251612, uint32_t(1)); }); }); ({ const Value t251614[] = {Value(function(w18281, "", 1, {}, 2))}; invoke(t251613, NM(16), SITE(164404), t251614, uint32_t(1)); }); })); spread(t251604, ({ const Value t251617 = ({ const Value t251615 = get(s2_100146, NM(1389), SITE(164405)); ({ const Value t251616[] = {Value(function(w18282, "", 1, {s2_100146}, 2))}; invoke(t251615, NM(52), SITE(164406), t251616, uint32_t(1)); }); }); ({ const Value t251618[] = {Value(function(w18283, "", 1, {}, 2))}; invoke(t251617, NM(16), SITE(164407), t251618, uint32_t(1)); }); })); spread(t251604, (truthy(({ const Value t251633 = lengthOf(get(s2_100146, NM(412), SITE(164426)), SITE(164427)); truthy(t251633) ? t251633 : ({ const Value t251631 = get(s2_100146, NM(1389), SITE(164428)); ({ const Value t251632[] = {Value(function(w18284, "", 1, {}, 2))}; invoke(t251631, NM(55), SITE(164429), t251632, uint32_t(1)); }); }); })) ? listed({({ const Value t251619[] = {(truthy(lengthOf(get(s2_100146, NM(412), SITE(164409)), SITE(164410))) ? ({ const Value t251620[] = {element(get(s2_100146, NM(412), SITE(164408)), 0.0)}; call(G.jobName_4760, undefined, t251620, uint32_t(1)); }) : TX(15721)), listed({TX(2780)}), ({ Obj* t251621 = object(4); copyInto(t251621, (truthy(lengthOf(get(s2_100146, NM(412), SITE(164413)), SITE(164414))) ? made(SHAPE(2476), {get(element(get(s2_100146, NM(412), SITE(164411)), 0.0), NM(861), SITE(164412))}) : Value(object()))); t251621->put(NM(476), (less(lengthOf(get(s2_100146, NM(412), SITE(164423)), SITE(164424)), Value(1.0), 1) ? glue({TX(15722), ({ const Value t251622[] = {({ const Value t251623[] = {element(get(s2_100146, NM(412), SITE(164415)), 1.0)}; call(G.jobName_4760, undefined, t251623, uint32_t(1)); })}; call(G.low6_4674, undefined, t251622, uint32_t(1)); }), TX(2673), ({ const Value t251624[] = {get(element(get(s2_100146, NM(412), SITE(164416)), 1.0), NM(861), SITE(164417))}; call(G.money_4599, undefined, t251624, uint32_t(1)); }), TX(2794)}) : (truthy(lengthOf(get(s2_100146, NM(412), SITE(164421)), SITE(164422))) ? TX(15723) : glue({TX(15724), ({ const Value t251625[] = {({ Value t251627; t251627 = ({ const Value t251630 = ({ const Value t251628 = get(s2_100146, NM(1389), SITE(164418)); ({ const Value t251629[] = {Value(function(w18285, "", 1, {}, 2))}; invoke(t251628, NM(355), SITE(164419), t251629, uint32_t(1)); }); }); if (t251630.none()) goto L251626; get(t251630, NM(110), SITE(164420)); }); L251626: t251627; })}; call(G.ride4_4625, undefined, t251625, uint32_t(1)); }), TX(2794)})))); t251621->put(NM(1952), Value(1.0)); t251621->put(NM(852), (truthy(get(s2_100146, NM(1952), SITE(164425))) ? TX(2) : TX(2918))); Value{t251621}; })}; call(G.go_4857, undefined, t251619, uint32_t(3)); })}) : Value(array()))); Value{t251604}; })})}; invoke(t251602, NM(2), SITE(164430), t251603, uint32_t(1)); }); });
for (Walk t251634(get(s2_100146, NM(1922), SITE(164431))); t251634.next();) { Value p_100176 = t251634.now();
(void)({ const Value t251635 = g_100147; ({ const Value t251636[] = {made(SHAPE(704), {({ const Value t251637[] = {get(p_100176, NM(1503), SITE(164432))}; call(G.cap3_4673, undefined, t251637, uint32_t(1)); }), glue({get(p_100176, NM(37), SITE(164433)), TX(2755), get(p_100176, NM(937), SITE(164434)), TX(2737), get(p_100176, NM(1369), SITE(164435)), TX(15725), get(p_100176, NM(869), SITE(164436)), TX(2755), ({ const Value t251638[] = {Value(({ Value t251639 = get(p_100176, NM(861), SITE(164437)); (num(t251639) - num(get(p_100176, NM(632), SITE(164438)))); }))}; call(G.money_4599, undefined, t251638, uint32_t(1)); }), TX(2794)}), Value(array())})}; invoke(t251635, NM(2), SITE(164439), t251636, uint32_t(1)); }); });
}
(void)({ const Value t251640 = g_100147; ({ const Value t251641[] = {made(SHAPE(701), {TX(2), listed({({ const Value t251642[] = {(({ Value t251643 = get(s2_100146, NM(1895), SITE(164440)); less(t251643, Value(G.WEEKS_4593), 3); }) ? TX(3622) : TX(3623)), listed({TX(2885)}), ({ Obj* t251644 = object(3); t251644->put(NM(476), ({ const Value t251650 = ({ const Value t251648 = listed({(!truthy(get(s2_100146, NM(2021), SITE(164441))) ? TX(15726) : TX(2)), ({ const Value t251646 = ({ const Value t251645[] = {s2_100146}; call(G.weekText_4799, undefined, t251645, uint32_t(1)); }); ({ const Value t251647[] = {TX(2673)}; invoke(t251646, NM(17), SITE(164442), t251647, uint32_t(1)); }); })}); ({ const Value t251649[] = {global(NM(501), SITE(164443))}; invoke(t251648, NM(52), SITE(164444), t251649, uint32_t(1)); }); }); ({ const Value t251651[] = {TX(197)}; invoke(t251650, NM(17), SITE(164445), t251651, uint32_t(1)); }); })); t251644->put(NM(1956), Value(true)); copyInto(t251644, ({ const Value t251652[] = {({ const Value t251653[] = {({ const Value t251655 = ({ const Value t251654[] = {s2_100146}; call(G.weekSum_4798, undefined, t251654, uint32_t(1)); }); ({ const Value t251656[] = {Value(function(w18286, "", 1, {}, 2))}; invoke(t251655, NM(16), SITE(164446), t251656, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t251653, uint32_t(1)); })}; call(G.net3_4800, undefined, t251652, uint32_t(1)); })); Value{t251644}; })}; call(G.ch_4856, undefined, t251642, uint32_t(3)); })})})}; invoke(t251640, NM(2), SITE(164447), t251641, uint32_t(1)); }); });
return made(SHAPE(2485), {TX(2885), ({ const Value t251657[] = {get(s2_100146, NM(2042), SITE(164448))}; call(G.movesText_4679, undefined, t251657, uint32_t(1)); }), glue({TX(3592), get(s2_100146, NM(395), SITE(164449)), TX(15674), get(s2_100146, NM(1895), SITE(164450)), TX(2737), Value(G.WEEKS_4593)}), ({ const Value t251663 = ({ Value t251659; t251659 = ({ const Value t251662 = ({ const Value t251660 = get(s2_100146, NM(2031), SITE(164451)); ({ const Value t251661[] = {Value((-1.0))}; invoke(t251660, NM(53), SITE(164452), t251661, uint32_t(1)); }); }); if (t251662.none()) goto L251658; get(t251662, NM(122), SITE(164453)); }); L251658: t251659; }); truthy(t251663) ? t251663 : TX(2); }), g_100147, G.SCREENS_4859});
}
// event 155602
Value w18287(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100178 = c[0]; Value key7_100179 = c[1]; 
Value q2_100180 = f5076(s2_100178, key7_100179);
if (!truthy(q2_100180)) {
return ({ const Value t251705 = G.V2_4864; ({ const Value t251706[] = {s2_100178}; invoke(t251705, NM(1895), SITE(164513), t251706, uint32_t(1)); }); });
}
Value refs_100181 = ({ const Value t251707[] = {s2_100178}; call(G.refsOf_4851, undefined, t251707, uint32_t(1)); }); Value g_100182 = Value(array());
if (truthy(get(q2_100180, NM(908), SITE(164514)))) {
(void)({ const Value t251708 = g_100182; ({ const Value t251709[] = {made(SHAPE(2491), {get(q2_100180, NM(908), SITE(164515)), TX(2), listed({({ const Value t251710[] = {glue({TX(15738), ({ const Value t251711[] = {get(q2_100180, NM(908), SITE(164516))}; call(G.carName_4616, undefined, t251711, uint32_t(1)); })}), listed({TX(15739), key7_100179, TX(3308)}), made(SHAPE(2492), {TX(15740), Value(true)})}; call(G.ch_4856, undefined, t251710, uint32_t(3)); })})})}; invoke(t251708, NM(2), SITE(164517), t251709, uint32_t(1)); }); });
}
if (truthy(get(q2_100180, NM(236), SITE(164518)))) {
{
Value r_100183 = ({ Value t251712 = G.RIVALS_4663; element(t251712, get(get(q2_100180, NM(236), SITE(164519)), NM(1754), SITE(164520))); }); Value m3_100184 = ({ Value t251713 = get(s2_100178, NM(1945), SITE(164521)); element(t251713, get(get(q2_100180, NM(236), SITE(164522)), NM(1754), SITE(164523))); }); double k_100185 = num(element(({ const Value t251714 = key7_100179; ({ const Value t251715[] = {TX(115)}; invoke(t251714, NM(20), SITE(164524), t251715, uint32_t(1)); }); }), 1.0));
(void)({ const Value t251716 = g_100182; ({ const Value t251717[] = {made(SHAPE(2493), {get(r_100183, NM(115), SITE(164525)), glue({get(r_100183, NM(115), SITE(164526)), TX(2673), ({ const Value t251718[] = {get(r_100183, NM(110), SITE(164527))}; call(G.carName_4616, undefined, t251718, uint32_t(1)); })}), glue({get(r_100183, NM(48), SITE(164528)), TX(15741), ({ const Value t251719[] = {r_100183}; call(G.his_4672, undefined, t251719, uint32_t(1)); }), TX(197), ({ const Value t251720[] = {get(r_100183, NM(110), SITE(164529))}; call(G.ride4_4625, undefined, t251720, uint32_t(1)); }), TX(15591), ({ const Value t251721[] = {get(get(q2_100180, NM(236), SITE(164530)), NM(2083), SITE(164531))}; call(G.sec5_4601, undefined, t251721, uint32_t(1)); }), TX(15742), (truthy(get(m3_100184, NM(1123), SITE(164541))) ? glue({TX(15743), ({ const Value t251722[] = {(({ Value t251728 = get(m3_100184, NM(1123), SITE(164538)); less(t251728, Value((num(element(get(({ Value t251727 = G.T3_4615; element(t251727, get(r_100183, NM(110), SITE(164539))); }), NM(1855), SITE(164540)), 0.0)) * 1.3)), 1); }) ? Value(({ double t251726 = ({ Value t251724 = get(m3_100184, NM(1123), SITE(164532)); (num(t251724) * num(element(get(({ Value t251723 = G.T3_4615; element(t251723, get(r_100183, NM(110), SITE(164533))); }), NM(1855), SITE(164534)), 0.0))); }); (t251726 / num(element(get(({ Value t251725 = G.T3_4615; element(t251725, get(r_100183, NM(110), SITE(164535))); }), NM(1855), SITE(164536)), 2.0))); })) : get(m3_100184, NM(1123), SITE(164537)))}; call(G.sec5_4601, undefined, t251722, uint32_t(1)); }), TX(2794)}) : TX(2)), TX(197), (truthy(({ Value t251729 = get(m3_100184, NM(4), SITE(164545)); add(t251729, get(m3_100184, NM(183), SITE(164546))); })) ? glue({TX(15744), get(m3_100184, NM(183), SITE(164542)), TX(2673), (equal(get(r_100183, NM(3869), SITE(164543)), TX(1346)) ? TX(15334) : TX(15335)), TX(197), get(m3_100184, NM(4), SITE(164544)), TX(2794)}) : TX(15745)), (truthy(get(m3_100184, NM(2040), SITE(164550))) ? add(({ Value t251735 = add(add(TX(197), ({ const Value t251730[] = {({ const Value t251731[] = {r_100183}; call(G.he_4671, undefined, t251731, uint32_t(1)); })}; call(G.cap3_4673, undefined, t251730, uint32_t(1)); })), TX(15746)); add(t251735, ({ const Value t251732[] = {Value(({ Value t251734 = element(get(({ Value t251733 = G.T3_4615; element(t251733, get(r_100183, NM(110), SITE(164547))); }), NM(1855), SITE(164548)), 0.0); (num(t251734) * num(get(r_100183, NM(852), SITE(164549)))); }))}; call(G.sec5_4601, undefined, t251732, uint32_t(1)); })); }), TX(2794)) : TX(2)), (truthy(get(get(q2_100180, NM(236), SITE(164553)), NM(1184), SITE(164554))) ? add(add(TX(15747), get(get(q2_100180, NM(236), SITE(164551)), NM(1184), SITE(164552))), TX(15748)) : TX(2))}), get(r_100183, NM(110), SITE(164555)), ({ Arr* t251736 = array(3); t251736->push(({ const Value t251737[] = {TX(15749), listed({TX(14524), Value(k_100185), TX(2743)}), made(SHAPE(714), {TX(15750), (less(get(get(q2_100180, NM(236), SITE(164556)), NM(1958), SITE(164557)), Value(2.0), 3) ? TX(15751) : TX(2))})}; call(G.ch_4856, undefined, t251737, uint32_t(3)); })); spread(t251736, (truthy(get(get(q2_100180, NM(236), SITE(164563)), NM(805), SITE(164564))) ? Value(array()) : listed({({ const Value t251738[] = {TX(15752), listed({TX(14524), Value(k_100185), TX(15753)}), made(SHAPE(783), {(less(get(get(q2_100180, NM(236), SITE(164561)), NM(1958), SITE(164562)), Value(2.0), 3) ? TX(15751) : (({ double t251739 = (num(get(get(q2_100180, NM(236), SITE(164558)), NM(2062), SITE(164559))) * 2.0); less(Value(t251739), get(m3_100184, NM(2014), SITE(164560)), 1); }) ? TX(15614) : TX(2)))})}; call(G.ch_4856, undefined, t251738, uint32_t(3)); })}))); t251736->push(({ const Value t251740[] = {TX(15754), listed({TX(2776), Value(k_100185)})}; call(G.ch_4856, undefined, t251740, uint32_t(2)); })); Value{t251736}; })})}; invoke(t251716, NM(2), SITE(164565), t251717, uint32_t(1)); }); });
}
}
for (Walk t251741((truthy(get(q2_100180, NM(908), SITE(164566))) ? Value(array()) : refs_100181)); t251741.next();) { Value ref_100186 = t251741.now();
{
Value m3_100187 = f5084(s2_100178, key7_100179, ref_100186);
if (truthy(({ const bool t251744 = !truthy(get(m3_100187, NM(928), SITE(164567))); t251744 ? Value(t251744) : ({ const Value t251742 = regex(TX(15755), ""); ({ const Value t251743[] = {get(m3_100187, NM(852), SITE(164568))}; invoke(t251742, NM(210), SITE(164569), t251743, uint32_t(1)); }); }); }))) {
continue;
}
Value c2_100188 = get(m3_100187, NM(928), SITE(164570)); bool own__100189 = (!truthy(get(c2_100188, NM(1946), SITE(164571))) && !truthy(get(m3_100187, NM(1842), SITE(164572)))); Value txt_100190 = glue({(truthy(get(m3_100187, NM(1842), SITE(164578))) ? glue({get(({ Value t251745 = G.RIVALS_4663; element(t251745, get(get(m3_100187, NM(1842), SITE(164573)), NM(1754), SITE(164574))); }), NM(115), SITE(164575)), TX(15756), ({ const Value t251746[] = {get(get(m3_100187, NM(1842), SITE(164576)), NM(2023), SITE(164577))}; call(G.money_4599, undefined, t251746, uint32_t(1)); }), TX(15757)}) : TX(2)), (equal(get(q2_100180, NM(56), SITE(164580)), TX(3219)) ? ({ const Value t251747[] = {s2_100178, c2_100188, get(q2_100180, NM(1335), SITE(164579))}; call(G.hopeOf_4849, undefined, t251747, uint32_t(3)); }) : TX(2)), TX(15758), ({ const Value t251748[] = {({ const Value t251749[] = {c2_100188, get(q2_100180, NM(1335), SITE(164581)), get(q2_100180, NM(364), SITE(164582))}; call(G.expected_4707, undefined, t251749, uint32_t(3)); })}; call(G.sec5_4601, undefined, t251748, uint32_t(1)); }), TX(2676), ({ Value t251751 = made(SHAPE(2494), {TX(2), TX(15759), TX(15760), TX(15761)}); element(t251751, ({ const Value t251750[] = {c2_100188, get(q2_100180, NM(1335), SITE(164583)), get(q2_100180, NM(364), SITE(164584))}; call(G.basis_4709, undefined, t251750, uint32_t(3)); })); }), TX(15762), ({ const Value t251752[] = {get(c2_100188, NM(1834), SITE(164585))}; call(G.cond_4855, undefined, t251752, uint32_t(1)); }), TX(2673), ({ const Value t251754 = ({ const Value t251753[] = {get(c2_100188, NM(110), SITE(164586)), get(get(c2_100188, NM(1693), SITE(164587)), NM(56), SITE(164588))}; call(G.tyreName_4630, undefined, t251753, uint32_t(2)); }); invoke(t251754, NM(1974), SITE(164589), nullptr, uint32_t(0)); }), TX(15763), Value(Jround(num(get(get(c2_100188, NM(1693), SITE(164590)), NM(12), SITE(164591))))), TX(15764), (truthy(({ const Value t251756 = get(q2_100180, NM(236), SITE(164596)); !truthy(t251756) ? t251756 : get(get(q2_100180, NM(236), SITE(164597)), NM(930), SITE(164598)); })) ? glue({TX(197), (less(get(get(q2_100180, NM(236), SITE(164592)), NM(930), SITE(164593)), Value(0.0), 1) ? TX(15765) : TX(15766)), TX(197), ({ const Value t251755[] = {Value(std::fabs(num(get(get(q2_100180, NM(236), SITE(164594)), NM(930), SITE(164595)))))}; call(G.sec5_4601, undefined, t251755, uint32_t(1)); }), TX(3242)}) : TX(2))}); Value ch__100191 = Value(array());
Value fee_100192 = (truthy(get(m3_100187, NM(1842), SITE(164600))) ? Value(0.0) : get(m3_100187, NM(2091), SITE(164599))); Value r_100193 = Value(toStr(ref_100186));
if (!truthy(get(m3_100187, NM(2092), SITE(164601)))) {
(void)({ const Value t251757 = ch__100191; ({ const Value t251758[] = {({ const Value t251759[] = {(truthy(({ const bool t251760 = equal(get(q2_100180, NM(263), SITE(164602)), TX(2955)); !t251760 ? Value(t251760) : get(q2_100180, NM(236), SITE(164603)); })) ? TX(15767) : TX(13942)), listed({TX(15739), key7_100179, r_100193}), made(SHAPE(2495), {fee_100192, get(m3_100187, NM(852), SITE(164604)), Value((equal(get(q2_100180, NM(263), SITE(164605)), TX(2955)) ? 1.0 : 0.0)), Value(true), (truthy(get(q2_100180, NM(236), SITE(164611))) ? (truthy(get(get(q2_100180, NM(236), SITE(164608)), NM(805), SITE(164609))) ? TX(15768) : glue({TX(15769), ({ const Value t251761[] = {get(get(q2_100180, NM(236), SITE(164606)), NM(2062), SITE(164607))}; call(G.money_4599, undefined, t251761, uint32_t(1)); }), TX(2794)})) : ({ const Value t251762[] = {get(m3_100187, NM(531), SITE(164610))}; call(G.partsText_4820, undefined, t251762, uint32_t(1)); }))})}; call(G.ch_4856, undefined, t251759, uint32_t(3)); })}; invoke(t251757, NM(2), SITE(164612), t251758, uint32_t(1)); }); });
}
if ((((own__100189 && !truthy(get(q2_100180, NM(236), SITE(164613)))) && !equal(get(q2_100180, NM(56), SITE(164614)), TX(3221))) && !truthy(({ const Value t251763 = regex(TX(15770), ""); ({ const Value t251764[] = {get(m3_100187, NM(852), SITE(164615))}; invoke(t251763, NM(210), SITE(164616), t251764, uint32_t(1)); }); })))) {
(void)({ const Value t251765 = ch__100191; ({ const Value t251766[] = {({ const Value t251767[] = {TX(15771), listed({TX(15739), key7_100179, r_100193, Value(1.0)}), made(SHAPE(2496), {add(fee_100192, ({ const Value t251768[] = {s2_100178, c2_100188}; call(G.premiumOf_4811, undefined, t251768, uint32_t(2)); })), get(m3_100187, NM(2092), SITE(164617)), ({ const Value t251771 = get(m3_100187, NM(852), SITE(164618)); truthy(t251771) ? t251771 : (({ Value t251770 = get(s2_100178, NM(2025), SITE(164619)); less(t251770, ({ const Value t251769[] = {s2_100178}; call(G.stamp2_4713, undefined, t251769, uint32_t(1)); }), 1); }) ? TX(3306) : TX(2)); }), glue({({ const Value t251772[] = {({ Arr* t251773 = array(2); spread(t251773, get(m3_100187, NM(531), SITE(164620))); t251773->push(listed({TX(15772), ({ const Value t251774[] = {s2_100178, c2_100188}; call(G.premiumOf_4811, undefined, t251774, uint32_t(2)); })})); Value{t251773}; })}; call(G.partsText_4820, undefined, t251772, uint32_t(1)); }), TX(2755), (truthy(get(m3_100187, NM(2092), SITE(164621))) ? TX(15773) : TX(2)), TX(15774), ({ const Value t251775[] = {({ const Value t251776[] = {s2_100178, c2_100188}; call(G.riskOf_4812, undefined, t251776, uint32_t(2)); })}; call(G.money_4599, undefined, t251775, uint32_t(1)); }), TX(15775)})})}; call(G.ch_4856, undefined, t251767, uint32_t(3)); })}; invoke(t251765, NM(2), SITE(164622), t251766, uint32_t(1)); }); });
}
for (Walk t251777((truthy(({ const Value t251778 = regex(TX(3650), ""); ({ const Value t251779[] = {get(m3_100187, NM(852), SITE(164624))}; invoke(t251778, NM(210), SITE(164625), t251779, uint32_t(1)); }); })) ? get(m3_100187, NM(1882), SITE(164623)) : Value(array()))); t251777.next();) { Value k_100194 = t251777.now();
(void)({ const Value t251780 = ch__100191; ({ const Value t251781[] = {({ const Value t251782[] = {get(element(G.GEAR_4715, k_100194), NM(64), SITE(164626)), listed({TX(2623), k_100194, get(c2_100188, NM(49), SITE(164627))}), made(SHAPE(2497), {get(element(G.GEAR_4715, k_100194), NM(477), SITE(164628)), ({ const Value t251783 = get(element(G.GEAR_4715, k_100194), NM(1952), SITE(164629)); truthy(t251783) ? t251783 : Value(0.0); }), glue({TX(15776), get(element(G.GEAR_4715, k_100194), NM(2050), SITE(164630)), TX(2794)})})}; call(G.ch_4856, undefined, t251782, uint32_t(3)); })}; invoke(t251780, NM(2), SITE(164631), t251781, uint32_t(1)); }); });
}
(void)({ const Value t251784 = g_100182; ({ const Value t251785[] = {made(SHAPE(2498), {get(c2_100188, NM(110), SITE(164632)), ({ const Value t251786[] = {c2_100188}; call(G.coatOf_4689, undefined, t251786, uint32_t(1)); }), get(c2_100188, NM(49), SITE(164633)), (truthy(get(m3_100187, NM(852), SITE(164635))) ? Value((-1.0)) : (truthy(get(m3_100187, NM(1842), SITE(164634))) ? Value(0.0) : ({ const Value t251787[] = {c2_100188, q2_100180}; call(G.suits2_4850, undefined, t251787, uint32_t(2)); }))), (truthy(get(m3_100187, NM(1842), SITE(164643))) ? glue({get(({ Value t251788 = G.RIVALS_4663; element(t251788, get(get(m3_100187, NM(1842), SITE(164636)), NM(1754), SITE(164637))); }), NM(115), SITE(164638)), TX(3074), ({ const Value t251789[] = {get(c2_100188, NM(110), SITE(164639))}; call(G.carName_4616, undefined, t251789, uint32_t(1)); })}) : (truthy(get(c2_100188, NM(1946), SITE(164642))) ? glue({({ const Value t251790[] = {get(c2_100188, NM(110), SITE(164640))}; call(G.carName_4616, undefined, t251790, uint32_t(1)); }), TX(15777)}) : ({ const Value t251791[] = {get(c2_100188, NM(110), SITE(164641))}; call(G.ours2_4619, undefined, t251791, uint32_t(1)); }))), add(txt_100190, (truthy(({ const Value t251792[] = {s2_100178, q2_100180, c2_100188}; call(G.isThere_4818, undefined, t251792, uint32_t(3)); })) ? TX(15778) : TX(2))), ch__100191})}; invoke(t251784, NM(2), SITE(164644), t251785, uint32_t(1)); }); });
}
}
(void)({ const Value t251793 = g_100182; ({ const Value t251794[] = {Value(function(w18288, "", 2, {}, 2))}; invoke(t251793, NM(67), SITE(164645), t251794, uint32_t(1)); }); });
if (truthy(get(q2_100180, NM(1445), SITE(164646)))) {
{
for (Walk t251795(get(s2_100178, NM(1389), SITE(164647))); t251795.next();) { Value c2_100197 = t251795.now();
if (truthy(({ const Value t251800 = ({ const Value t251798 = ({ const Value t251796[] = {get(c2_100197, NM(110), SITE(164648))}; call(G.roadable_4686, undefined, t251796, uint32_t(1)); }); !truthy(t251798) ? t251798 : ({ const Value t251797[] = {s2_100178, c2_100197}; call(G.ready6_4711, undefined, t251797, uint32_t(2)); }); }); !truthy(t251800) ? t251800 : Value(!truthy(({ const Value t251799[] = {s2_100178, q2_100180, c2_100197}; call(G.isThere_4818, undefined, t251799, uint32_t(3)); }))); }))) {
(void)({ Value t251802; t251802 = ({ const Value t251806 = ({ const Value t251805 = ({ const Value t251803 = g_100182; ({ const Value t251804[] = {Value(function(w18289, "", 1, {c2_100197}, 2))}; invoke(t251803, NM(355), SITE(164649), t251804, uint32_t(1)); }); }); if (t251805.none()) goto L251801; get(t251805, NM(1947), SITE(164650)); }); ({ const Value t251807[] = {made(SHAPE(2499), {TX(15779), get(c2_100197, NM(49), SITE(164651)), get(q2_100180, NM(1445), SITE(164652)), Value(1.0), glue({({ const Value t251808[] = {Value((num(get(q2_100180, NM(1498), SITE(164653))) * 2.0))}; call(G.kms_4854, undefined, t251808, uint32_t(1)); }), TX(15780), ({ const Value t251809[] = {({ const Value t251810[] = {s2_100178, c2_100197, Value((num(get(q2_100180, NM(1498), SITE(164654))) * 2.0)), get(q2_100180, NM(1445), SITE(164655))}; call(G.fuelBill_4753, undefined, t251810, uint32_t(4)); })}; call(G.money_4599, undefined, t251809, uint32_t(1)); }), TX(15781), ({ const Value t251811[] = {Value(6.0)}; call(G.kms_4854, undefined, t251811, uint32_t(1)); }), TX(15782)}), (truthy(get(s2_100178, NM(1952), SITE(164656))) ? TX(2) : TX(2918))})}; invoke(t251806, NM(2), SITE(164657), t251807, uint32_t(1)); }); }); L251801: t251802; });
}
}
}
}
if ((!truthy(lengthOf(g_100182, SITE(164658))) || (!truthy(lengthOf(refs_100181, SITE(164659))) && !truthy(get(q2_100180, NM(908), SITE(164660)))))) {
(void)({ const Value t251812 = g_100182; ({ const Value t251813[] = {made(SHAPE(704), {TX(15783), TX(15784), listed({({ const Value t251814[] = {TX(15785), listed({TX(3627)})}; call(G.go_4857, undefined, t251814, uint32_t(2)); }), ({ const Value t251815[] = {TX(15786), listed({TX(3627)})}; call(G.go_4857, undefined, t251815, uint32_t(2)); })})})}; invoke(t251812, NM(2), SITE(164661), t251813, uint32_t(1)); }); });
}
return made(SHAPE(2500), {TX(3614), get(q2_100180, NM(64), SITE(164662)), get(q2_100180, NM(263), SITE(164663)), ({ const Value t251817 = glue({get(q2_100180, NM(37), SITE(164664)), TX(197), ({ const Value t251816[] = {q2_100180, s2_100178}; call(G.paid_4861, undefined, t251816, uint32_t(2)); })}); invoke(t251817, NM(1054), SITE(164665), nullptr, uint32_t(0)); }), listed({listed({TX(15787), (truthy(get(q2_100180, NM(2013), SITE(164667))) ? ({ const Value t251818[] = {get(q2_100180, NM(2013), SITE(164666))}; call(G.money_4599, undefined, t251818, uint32_t(1)); }) : TX(203))}), listed({TX(3646), ({ const Value t251819[] = {get(s2_100178, NM(883), SITE(164668))}; call(G.money_4599, undefined, t251819, uint32_t(1)); })})}), g_100182});
}
// season 155677
Value w18317(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100259 = c[0]; 
Value o_100260 = get(s2_100259, NM(479), SITE(164985)); Value k_100261 = ({ const Value t252193 = ({ const Value t252191 = ({ const Value t252189 = global(NM(50), SITE(164986)); ({ const Value t252190[] = {get(o_100260, NM(1943), SITE(164987))}; invoke(t252189, NM(51), SITE(164988), t252190, uint32_t(1)); }); }); ({ const Value t252192[] = {Value(function(w18318, "", 1, {}, 2))}; invoke(t252191, NM(52), SITE(164989), t252192, uint32_t(1)); }); }); ({ const Value t252194[] = {Value(function(w18319, "", 2, {}, 2))}; invoke(t252193, NM(67), SITE(164990), t252194, uint32_t(1)); }); }); Value c2_100262 = element(get(s2_100259, NM(1389), SITE(164991)), 0.0);
return made(SHAPE(2517), {TX(14215), (truthy(lengthOf(get(o_100260, NM(1933), SITE(164992)), SITE(164993))) ? TX(15919) : TX(2)), (truthy(get(o_100260, NM(2150), SITE(164995))) ? TX(15920) : glue({TX(15921), get(o_100260, NM(395), SITE(164994))})), ({ Value t252199 = (truthy(get(o_100260, NM(2150), SITE(164996))) ? TX(15922) : TX(2)); add(t252199, ({ const Value t252197 = ({ const Value t252195 = get(o_100260, NM(246), SITE(164997)); ({ const Value t252196[] = {Value(function(w18320, "", 1, {o_100260}, 2))}; invoke(t252195, NM(52), SITE(164998), t252196, uint32_t(1)); }); }); ({ const Value t252198[] = {TX(197)}; invoke(t252197, NM(17), SITE(164999), t252198, uint32_t(1)); }); })); }), ({ Arr* t252200 = array(2); spread(t252200, ({ const Value t252201 = k_100261; ({ const Value t252202[] = {Value(function(w18321, "", 1, {}, 2))}; invoke(t252201, NM(16), SITE(165000), t252202, uint32_t(1)); }); })); t252200->push(listed({TX(15923), ({ const Value t252203[] = {({ const Value t252204[] = {({ const Value t252205 = k_100261; ({ const Value t252206[] = {Value(function(w18322, "", 1, {}, 2))}; invoke(t252205, NM(16), SITE(165001), t252206, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t252204, uint32_t(1)); })}; call(G.money_4599, undefined, t252203, uint32_t(1)); })})); Value{t252200}; }), listed({made(SHAPE(704), {TX(15924), TX(15925), listed({({ const Value t252207[] = {TX(15926), listed({TX(4055), TX(625)}), made(SHAPE(2518), {Value(G.WINTERPAY_4660), Value(true)})}; call(G.ch_4856, undefined, t252207, uint32_t(3)); }), ({ const Value t252208[] = {TX(15927), listed({TX(4055), TX(15928)}), made(SHAPE(709), {(truthy(({ const Value t252214 = get(s2_100259, NM(1389), SITE(165005)); ({ const Value t252215[] = {Value(function(w18323, "", 1, {}, 2))}; invoke(t252214, NM(55), SITE(165006), t252215, uint32_t(1)); }); })) ? ({ const Value t252209[] = {element(({ const Value t252212 = ({ const Value t252210 = get(s2_100259, NM(1389), SITE(165002)); ({ const Value t252211[] = {Value(function(w18324, "", 1, {}, 2))}; invoke(t252210, NM(52), SITE(165003), t252211, uint32_t(1)); }); }); ({ const Value t252213[] = {Value(function(w18325, "", 2, {}, 2))}; invoke(t252212, NM(67), SITE(165004), t252213, uint32_t(1)); }); }), 0.0)}; call(G.buildPrice_4836, undefined, t252209, uint32_t(1)); }) : Value(0.0)), TX(15929), (truthy(({ const Value t252216 = get(s2_100259, NM(1389), SITE(165007)); ({ const Value t252217[] = {Value(function(w18326, "", 1, {}, 2))}; invoke(t252216, NM(55), SITE(165008), t252217, uint32_t(1)); }); })) ? TX(2) : TX(3603))})}; call(G.ch_4856, undefined, t252208, uint32_t(3)); }), ({ const Value t252218[] = {TX(15930), listed({TX(4055), TX(164)}), made(SHAPE(709), {Value(G.SOUTH3_4661), glue({TX(15931), Value(Jround((num(get(({ const Value t252219[] = {s2_100259}; call(G.southern_4837, undefined, t252219, uint32_t(1)); }), NM(221), SITE(165009))) * 100.0))), TX(15932), ({ const Value t252220[] = {get(({ const Value t252221[] = {s2_100259}; call(G.southern_4837, undefined, t252221, uint32_t(1)); }), NM(861), SITE(165010))}; call(G.money_4599, undefined, t252220, uint32_t(1)); }), TX(15933)}), (truthy(({ const Value t252222 = get(s2_100259, NM(1389), SITE(165011)); ({ const Value t252223[] = {Value(function(w18327, "", 1, {}, 2))}; invoke(t252222, NM(55), SITE(165012), t252223, uint32_t(1)); }); })) ? TX(2) : TX(3606))})}; call(G.ch_4856, undefined, t252218, uint32_t(3)); })})})})});
}
// far 155978
Value w18444(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100504 = c[0]; 
return Value((Jmax(0.0, ({ Value t253167 = get(({ const Value t253166 = get(self, NM(3520), SITE(166025)); invoke(t253166, NM(3513), SITE(166026), nullptr, uint32_t(0)); }), NM(2569), SITE(166027)); (num(t253167) - num(get(r_100504, NM(100), SITE(166028)))); })) / 1000.0));
}
// function 157236
Value w18573(const Call& c) { (void)c;     Value c2_100850 = c[0]; 
return ({ const Value t254096 = get(c2_100850, NM(221), SITE(167075)); ({ const Value t254097[] = {({ const Value t254098 = c2_100850; ({ const Value t254099[] = {add(get(get(get(get(c2_100850, NM(630), SITE(167076)), NM(53), SITE(167077)), NM(2178), SITE(167078)), NM(7), SITE(167079)), Value(0.1))}; invoke(t254098, NM(83), SITE(167080), t254099, uint32_t(1)); }); }), Value(({ Value t254100 = get(get(c2_100850, NM(2201), SITE(167081)), NM(88), SITE(167082)); (num(t254100) - (3.2 * num(get(get(c2_100850, NM(2201), SITE(167083)), NM(135), SITE(167084))))); })), Value(function(w18574, "", 1, {c2_100850}, 2))}; invoke(t254096, NM(53), SITE(167085), t254097, uint32_t(3)); }); });
}
// LIVE 157400
Value w18615(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE7_4986;
}
// function 157723
Value w18670(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101014 = c[0]; 
return ({ const Value t254483[] = {p2_101014}; call(G.star2_4968, undefined, t254483, uint32_t(1)); });
}
// cups 158002
Value w18678(const Call& c) { (void)c;     Value p_101039 = c[0]; Value V3_101040 = c[1]; Value P14_101041 = c[2]; Value s2_101042 = c[3]; 
Value n3_101043 = ({ const Value t254553 = get(s2_101042, NM(3153), SITE(167396)); !t254553.none() ? t254553 : Value(2.0); }); Value q2_101044 = ({ const Value t254554 = listed({listed({TX(3938), Value(0.68), Value(0.205)}), listed({TX(3935), Value(0.16), Value((-0.01))}), listed({TX(3933), Value(1.04), Value(0.735)}), listed({TX(3939), Value(0.76), Value(0.65)}), listed({TX(3934), Value(0.3), Value(0.5)})}); ({ const Value t254555[] = {Value(0.0), n3_101043}; invoke(t254554, NM(211), SITE(167397), t254555, uint32_t(2)); }); });
for (Walk t254556(q2_101044); t254556.next();) { const Value t254557 = listOf(t254556.now()); Value id_101045 = element(t254557, 0.0); Value a2_101046 = element(t254557, 1.0); Value b_101047 = element(t254557, 2.0);
{
Value t_101048 = element(get(P14_101041, NM(53), SITE(167398)), id_101045);
if (truthy(t_101048)) {
(void)({ const Value t254558 = p_101039; ({ const Value t254559[] = {({ const Value t254560 = V3_101040; ({ const Value t254561[] = {add(get(t_101048, NM(7), SITE(167399)), a2_101046)}; invoke(t254560, NM(83), SITE(167400), t254561, uint32_t(1)); }); }), Value(({ Value t254563 = get(V3_101040, NM(88), SITE(167401)); (num(t254563) - ({ Value t254562 = add(get(t_101048, NM(8), SITE(167402)), b_101047); (num(t254562) * num(get(V3_101040, NM(135), SITE(167403)))); })); })), Value(function(w18679, "", 1, {q2_101044, id_101045}, 2))}; invoke(t254558, NM(53), SITE(167404), t254559, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 158230
Value w18725(const Call& c) { (void)c;     Value c2_101164 = c[0]; 
return ({ const Value t254862 = get(c2_101164, NM(221), SITE(167626)); ({ const Value t254863[] = {({ const Value t254864 = c2_101164; ({ const Value t254865[] = {get(get(c2_101164, NM(630), SITE(167627)), NM(2196), SITE(167628))}; invoke(t254864, NM(83), SITE(167629), t254865, uint32_t(1)); }); }), ({ Value t254866 = get(get(c2_101164, NM(2201), SITE(167630)), NM(8), SITE(167631)); add(t254866, Value((0.47 * num(get(get(c2_101164, NM(2201), SITE(167632)), NM(135), SITE(167633)))))); }), Value(function(w18726, "", 1, {c2_101164}, 2))}; invoke(t254862, NM(53), SITE(167634), t254863, uint32_t(3)); }); });
}
// function 158376
Value w18744(const Call& c) { (void)c;     const Value t255032 = listOf(c[0]); Value t_101242 = element(t255032, 0.0); Value w_101243 = element(t255032, 1.0); Value q2_101244 = element(t255032, 2.0); 
return listed({t_101242, (equal(w_101243, TX(2879)) ? TX(2878) : (equal(w_101243, TX(944)) ? TX(3308) : w_101243)), q2_101244});
}
// at 158488
Value w18763(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101289 = c.fn->held_()[0]; const Value t0_101290 = c.fn->held_()[1]; const double x_101288 = num(c.fn->held_()[2]);  Value t_101291 = c[0]; 
return made(SHAPE(2578), {({ const Value t255111 = w_101289; ({ const Value t255112[] = {t_101291}; invoke(t255111, NM(53), SITE(167833), t255112, uint32_t(1)); }); }), (truthy(({ const Value t255113[] = {t_101291, add(t0_101290, Value(1.4)), add(t0_101290, Value(4.0))}; call(G.on4_4947, undefined, t255113, uint32_t(3)); })) ? listed({Value(function(w18764, "", 1, {Value(x_101288)}, 2))}) : Value(array()))});
}
// function 158533
Value w18780(const Call& c) { (void)c;   const double x_101319 = num(c.fn->held_()[0]);  Value p_101323 = c[0]; 
return ({ const Value t255227 = p_101323; ({ const Value t255228[] = {listed({listed({Value((x_101319 + 0.18)), Value(1.86)}), listed({Value((x_101319 + 0.34)), Value(3.35)})}), TX(4038), Value(0.026)}; invoke(t255227, NM(255), SITE(167913), t255228, uint32_t(3)); }); });
}
// pinion 159369
Value w18919(const Call& c) { (void)c;     Value p_101558 = c[0]; 
(void)({ const Value t255949 = p_101558; ({ const Value t255950[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4023)}; invoke(t255949, NM(126), SITE(168453), t255950, uint32_t(5)); }); });
(void)({ const Value t255951 = p_101558; ({ const Value t255952[] = {Value(0.03), Value(0.055), Value(0.13), Value(0.036), TX(16469)}; invoke(t255951, NM(126), SITE(168454), t255952, uint32_t(5)); }); });
(void)({ const Value t255953 = p_101558; ({ const Value t255954[] = {listed({listed({Value(0.13), Value(0.022)}), listed({Value(0.2), Value(0.035)}), listed({Value(0.2), Value(0.112)}), listed({Value(0.13), Value(0.125)})}), TX(16465)}; invoke(t255953, NM(221), SITE(168455), t255954, uint32_t(2)); }); });
for (Walk t255955(listed({listed({Value(0.03), Value(1.0)}), listed({Value(0.05), Value(1.0)}), listed({Value(0.112), Value(0.0)})})); t255955.next();) { const Value t255956 = listOf(t255955.now()); Value a2_101559 = element(t255956, 0.0); Value b_101560 = element(t255956, 1.0);
(void)({ const Value t255957 = p_101558; ({ const Value t255958[] = {(truthy(b_101560) ? listed({listed({Value(0.132), add(a2_101559, Value(0.004))}), listed({Value(0.2), add(a2_101559, Value(0.01))}), listed({Value(0.2), add(a2_101559, Value(0.02))}), listed({Value(0.132), add(a2_101559, Value(0.016))})}) : listed({listed({Value(0.15), Value((num(a2_101559) - 0.006))}), listed({Value(0.19), Value((num(a2_101559) - 0.008))}), listed({Value(0.16), add(a2_101559, Value(0.004))})})), (truthy(b_101560) ? TX(1661) : TX(3973)), Value(1.0), Value(0.003)}; invoke(t255957, NM(221), SITE(168456), t255958, uint32_t(4)); }); });
}
(void)({ const Value t255959 = p_101558; ({ const Value t255960[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.06), Value(0.055)})}), TX(4223), Value(0.008)}; invoke(t255959, NM(183), SITE(168457), t255960, uint32_t(3)); }); });
(void)({ const Value t255961 = p_101558; ({ const Value t255962[] = {Value(0.215), Value(0.025), Value(0.115), Value(0.07), TX(4221), Value(1.0), Value(0.004)}; invoke(t255961, NM(126), SITE(168458), t255962, uint32_t(7)); }); });
(void)({ const Value t255963 = p_101558; ({ const Value t255964[] = {TX(16470), Value(0.272), Value(0.063), Value(0.022), TX(4304)}; invoke(t255963, NM(122), SITE(168459), t255964, uint32_t(5)); }); });
(void)({ const Value t255965 = p_101558; ({ const Value t255966[] = {TX(16471), Value(0.272), Value(0.036), Value(0.022), TX(4304)}; invoke(t255965, NM(122), SITE(168460), t255966, uint32_t(5)); }); });
return undefined;
}
// shaft 159379
Value w18920(const Call& c) { (void)c;     Value p_101561 = c[0]; 
(void)({ const Value t255967 = p_101561; ({ const Value t255968[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4023)}; invoke(t255967, NM(126), SITE(168461), t255968, uint32_t(5)); }); });
(void)({ const double t255969 = 0.03; set(get(p_101561, NM(7), SITE(168462)), NM(162), Value(t255969), SITE(168463)); t255969; });
{ Box* n3_101562 = box(Value(0.0));
for (bool t255970 = false;; t255970 = true) { if (t255970) { n3_101562 = box(n3_101562->v); (n3_101562->v = Value((num(n3_101562->v) + 1.0)));
 } if (!less(n3_101562->v, Value(9.0), 0)) break;
(void)({ const Value t255971 = p_101561; ({ const Value t255972[] = {Value((0.045 + (num(n3_101562->v) * 0.031))), Value(0.13), Value(function(w18921, "", 1, {Value(reinterpret_cast<uint64_t>(n3_101562), 0)}, 2)), Value(0.5)}; invoke(t255971, NM(431), SITE(168464), t255972, uint32_t(4)); }); });
} }
(void)({ const Value t255973 = p_101561; ({ const Value t255974[] = {listed({listed({Value(0.03), Value(0.13)}), listed({Value(0.31), Value(0.13)})}), TX(16472), Value(0.006)}; invoke(t255973, NM(183), SITE(168465), t255974, uint32_t(3)); }); });
for (Walk t255975(listed({Value(0.03), Value(0.31)})); t255975.next();) { Value a2_101564 = t255975.now();
(void)({ const Value t255976 = p_101561; ({ const Value t255977[] = {a2_101564, Value(0.13), Value(0.026), TX(1625)}; invoke(t255976, NM(112), SITE(168466), t255977, uint32_t(4)); }); });
}
for (Walk t255978(listed({Value(0.08), Value(0.26)})); t255978.next();) { Value a2_101565 = t255978.now();
(void)({ const Value t255979 = p_101561; ({ const Value t255980[] = {listed({listed({a2_101565, Value(0.02)}), listed({a2_101565, Value(0.11)})}), TX(4223), Value(0.008)}; invoke(t255979, NM(183), SITE(168467), t255980, uint32_t(3)); }); });
}
(void)({ const Value t255981 = p_101561; ({ const Value t255982[] = {Value(0.1), Value(0.025), Value(0.14), Value(0.07), TX(4221), Value(1.0), Value(0.004)}; invoke(t255981, NM(126), SITE(168468), t255982, uint32_t(7)); }); });
(void)({ const Value t255983 = p_101561; ({ const Value t255984[] = {TX(16473), Value(0.17), Value(0.064), Value(0.023), TX(4304)}; invoke(t255983, NM(122), SITE(168469), t255984, uint32_t(5)); }); });
(void)({ const Value t255985 = p_101561; ({ const Value t255986[] = {TX(16474), Value(0.17), Value(0.036), Value(0.023), TX(4304)}; invoke(t255985, NM(122), SITE(168470), t255986, uint32_t(5)); }); });
return undefined;
}
// function 159854
Value w18963(const Call& c) { (void)c;   const Value c2_101663 = c.fn->held_()[0]; const double u_101664 = num(c.fn->held_()[1]);  Value p_101666 = c[0]; 
return ({ const Value t256243 = p_101666; ({ const Value t256244[] = {Value(0.0), Value(0.0), Value(function(w18964, "", 1, {c2_101663}, 2)), Value((num(get(c2_101663, NM(122), SITE(168672))) * ((u_101664 < 0.7) ? 2.0 : 0.0)))}; invoke(t256243, NM(431), SITE(168673), t256244, uint32_t(4)); }); });
}
// function 159854
Value w18964(const Call& c) { (void)c;   const Value c2_101663 = c.fn->held_()[0];  Value p2_101667 = c[0]; 
return ({ const Value t256245 = p2_101667; ({ const Value t256246[] = {Value(0.0), Value(0.0), Value(0.04), Value(0.018), (equal(get(get(c2_101663, NM(77), SITE(168674)), NM(1344), SITE(168675)), TX(4056)) ? TX(16512) : TX(16408)), Value(0.0)}; invoke(t256245, NM(216), SITE(168676), t256246, uint32_t(6)); }); });
}
// hired 159991
Value w18977(const Call& c) { Globals& G = *now_; (void)c;     Value a2_101704 = c[0]; Value H6_101705 = c[1]; 
return (truthy(({ const Value t256343[] = {H6_101705, TX(2155)}; call(G.has8_5047, undefined, t256343, uint32_t(2)); })) ? a2_101704 : ({ Obj* t256342 = object(2); copyInto(t256342, a2_101704); t256342->put(NM(53), Value(function(w18978, "at", 1, {a2_101704}, 2))); Value{t256342}; }));
}
// function 160090
Value w19005(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101777 = c[0]; 
const Value t256563 = c2_101777; needObject(t256563); Value P14_101778 = get(t256563, NM(630), SITE(168914)); Value x_101779 = add(get(get(get(P14_101778, NM(53), SITE(168915)), NM(868), SITE(168916)), NM(7), SITE(168917)), Value(0.9)); Value w_101780 = ({ const Value t256564[] = {TX(2873), get(P14_101778, NM(447), SITE(168918)), made(SHAPE(887), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t256564, uint32_t(3)); });
(void)({ const Value t256567 = ({ const Value t256565 = w_101780; ({ const Value t256566[] = {x_101779, Value(1.0)}; invoke(t256565, NM(916), SITE(168919), t256566, uint32_t(2)); }); }); ({ const Value t256568[] = {Value(1.0)}; invoke(t256567, NM(641), SITE(168920), t256568, uint32_t(1)); }); });
Value t0_101781 = get(w_101780, NM(122), SITE(168921));
(void)({ const Value t256577 = ({ const Value t256575 = ({ const Value t256573 = ({ const Value t256571 = ({ const Value t256569 = w_101780; ({ const Value t256570[] = {TX(790), Value(3.2), made(SHAPE(2600), {TX(781), made(SHAPE(928), {listed({Value(0.12), Value(0.34)})})})}; invoke(t256569, NM(920), SITE(168922), t256570, uint32_t(3)); }); }); ({ const Value t256572[] = {TX(61), Value(0.8)}; invoke(t256571, NM(920), SITE(168923), t256572, uint32_t(2)); }); }); ({ const Value t256574[] = {TX(762), Value(1.8), made(SHAPE(879), {made(SHAPE(903), {Value((-0.3))})})}; invoke(t256573, NM(920), SITE(168924), t256574, uint32_t(3)); }); }); ({ const Value t256576[] = {get(P14_101778, NM(447), SITE(168925)), Value(1.0)}; invoke(t256575, NM(916), SITE(168926), t256576, uint32_t(2)); }); }); invoke(t256577, NM(75), SITE(168927), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(w_101780, NM(122), SITE(168928)), Value(array()), Value(array()), Value(function(w19006, "at", 1, {w_101780}, 2))});
}
// function 160098
Value w19008(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101784 = c[0]; 
const Value t256590 = c2_101784; needObject(t256590); Value P14_101785 = get(t256590, NM(630), SITE(168935)); Value w_101786 = ({ const Value t256591[] = {TX(2873), get(P14_101785, NM(447), SITE(168936))}; construct(G.Way2_4924, t256591, uint32_t(2)); }); double x_101787 = (num(get(P14_101785, NM(257), SITE(168937))) - 0.1); Value tube7_101788 = ({ const Value t256592[] = {get(P14_101785, NM(200), SITE(168938)), TX(4190)}; call(G.has8_5047, undefined, t256592, uint32_t(2)); });
(void)({ const Value t256599 = ({ const Value t256597 = ({ const Value t256595 = ({ const Value t256593 = w_101786; ({ const Value t256594[] = {TX(61), Value(1.4)}; invoke(t256593, NM(920), SITE(168939), t256594, uint32_t(2)); }); }); ({ const Value t256596[] = {TX(790), Value(0.2)}; invoke(t256595, NM(920), SITE(168940), t256596, uint32_t(2)); }); }); ({ const Value t256598[] = {Value(x_101787), Value(0.9)}; invoke(t256597, NM(916), SITE(168941), t256598, uint32_t(2)); }); }); ({ const Value t256600[] = {Value(1.0)}; invoke(t256599, NM(641), SITE(168942), t256600, uint32_t(1)); }); });
Value t0_101789 = get(w_101786, NM(122), SITE(168943));
(void)({ const Value t256609 = ({ const Value t256607 = ({ const Value t256605 = ({ const Value t256603 = ({ const Value t256601 = w_101786; ({ const Value t256602[] = {TX(790), Value(3.0), made(SHAPE(879), {made(SHAPE(928), {listed({Value(0.08), Value(0.56)})})})}; invoke(t256601, NM(920), SITE(168944), t256602, uint32_t(3)); }); }); ({ const Value t256604[] = {TX(61), Value(0.8)}; invoke(t256603, NM(920), SITE(168945), t256604, uint32_t(2)); }); }); ({ const Value t256606[] = {get(P14_101785, NM(447), SITE(168946)), Value(1.0)}; invoke(t256605, NM(916), SITE(168947), t256606, uint32_t(2)); }); }); ({ const Value t256608[] = {TX(816), Value(1.0)}; invoke(t256607, NM(920), SITE(168948), t256608, uint32_t(2)); }); }); invoke(t256609, NM(75), SITE(168949), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(w_101786, NM(122), SITE(168950)), Value(array()), listed({listed({Value(1.2), TX(296), Value(2.0), Value(0.5)}), listed({add(t0_101789, Value(2.5)), TX(296), Value(2.0), Value(0.5)})}), Value(function(w19009, "at", 1, {w_101786, t0_101789, P14_101785}, 2))});
}
// S19 160152
Value w19030(const Call& c) { Globals& G = *now_; (void)c;     Value t_101821 = c[0]; Value a2_101822 = c[1]; Value b_101823 = c[2]; 
return ({ const Value t256713[] = {Value(({ double t256714 = (num(t_101821) - num(a2_101822)); (t256714 / (num(b_101823) - num(a2_101822))); }))}; call(G.ease17_5080, undefined, t256713, uint32_t(1)); });
}
// function 160665
Value w19098(const Call& c) { (void)c;     Value q2_102050 = c[0]; 
return ({ const Value t257391 = ({ const Value t257389 = ({ Arr* t257386 = array(1); spread(t257386, ({ const Value t257387 = Value(toStr(q2_102050)); ({ const Value t257388[] = {regex(TX(4549), "g")}; invoke(t257387, NM(2264), SITE(169395), t257388, uint32_t(1)); }); })); Value{t257386}; }); ({ const Value t257390[] = {Value(function(w19099, "", 1, {}, 2))}; invoke(t257389, NM(16), SITE(169396), t257390, uint32_t(1)); }); }); ({ const Value t257392[] = {Value(function(w19100, "", 1, {}, 2))}; invoke(t257391, NM(52), SITE(169397), t257392, uint32_t(1)); }); });
}
// play 160695
Value w19121(const Call& c) { Globals& G = *now_; (void)c;   const Value d_102090 = c.fn->held_()[0];  Value c2_102091 = c[0]; 
return ({ const Value t257465 = made(SHAPE(888), {G.seizes_6877, G.folds2_6878, G.cooks_6881, G.leaves3_6883}); const Value t257466 = element(t257465, get(d_102090, NM(135), SITE(169440))); ({ const Value t257467[] = {c2_102091, d_102090}; call(t257466, t257465, t257467, uint32_t(2)); }); });
}
// function 160861
Value w19142(const Call& c) { Globals& G = *now_; (void)c;   const Value bottle2_102131 = c.fn->held_()[0];  Value p2_102132 = c[0]; 
(void)({ const Value t257523 = p2_102132; ({ const Value t257524[] = {Value((-0.42)), Value((-0.34)), Value(0.84), Value(0.78), TX(16645), G.INK13_5082, Value(0.12)}; invoke(t257523, NM(126), SITE(169479), t257524, uint32_t(7)); }); });
(void)({ const Value t257525 = p2_102132; ({ const Value t257526[] = {Value((-0.3)), Value((-0.26)), Value(0.6), Value(0.56), TX(16646), Value(0.0), Value(0.06)}; invoke(t257525, NM(126), SITE(169480), t257526, uint32_t(7)); }); });
{ double a2_102133 = (-0.24);
for (; (a2_102133 < 0.3); (void)(a2_102133 = (a2_102133 + 0.12))) {
{
(void)({ const Value t257528 = p2_102132; ({ const Value t257529[] = {listed({listed({Value(a2_102133), Value((-0.25))}), listed({Value(a2_102133), Value(0.29)})}), TX(16647), Value(0.016)}; invoke(t257528, NM(183), SITE(169481), t257529, uint32_t(3)); }); });
(void)({ const Value t257530 = p2_102132; ({ const Value t257531[] = {listed({listed({Value((-0.29)), Value(a2_102133)}), listed({Value(0.29), Value(a2_102133)})}), TX(16648), Value(0.009)}; invoke(t257530, NM(183), SITE(169482), t257531, uint32_t(3)); }); });
}
} }
(void)({ const Value t257532 = p2_102132; ({ const Value t257533[] = {Value(0.46), Value((-0.3)), Value(0.2), Value(0.62), TX(210), G.INK13_5082, Value(0.03)}; invoke(t257532, NM(126), SITE(169483), t257533, uint32_t(7)); }); });
(void)({ const Value t257534 = p2_102132; ({ const Value t257535[] = {Value(0.5), Value((-0.1)), Value(0.06), Value(0.12), TX(4436), G.INK13_5082, Value(0.01)}; invoke(t257534, NM(126), SITE(169484), t257535, uint32_t(7)); }); });
if (truthy(bottle2_102131)) {
(void)({ const Value t257536 = p2_102132; ({ const Value t257537[] = {Value((-0.02)), Value(0.02), Value(function(w19143, "", 1, {}, 2)), Value(0.4)}; invoke(t257536, NM(431), SITE(169485), t257537, uint32_t(4)); }); });
} else {
(void)({ const Value t257538 = p2_102132; ({ const Value t257539[] = {Value(0.02), Value(0.02), Value(function(w19144, "", 1, {}, 2)), Value(0.5)}; invoke(t257538, NM(431), SITE(169486), t257539, uint32_t(4)); }); });
}
return undefined;
}
// function 162323
Value w19247(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102416 = c.fn->held_()[0]; const Value a2_102412 = c.fn->held_()[1]; const Value P14_102411 = c.fn->held_()[2];  Value p_102417 = c[0]; 
Value u_102418 = ({ const Value t258043[] = {t_102416, Value(0.6), Value(4.8)}; call(G.S23_5168, undefined, t258043, uint32_t(3)); }); Value x_102419 = ({ const Value t258044[] = {add(a2_102412, Value(0.3)), Value((num(get(P14_102411, NM(183), SITE(169866))) - 1.3)), u_102418}; call(G.mix28_5165, undefined, t258044, uint32_t(3)); });
{ double n3_102420 = 0.0;
for (; (n3_102420 < 9.0); (n3_102420 = (n3_102420 + 1.0))) {
(void)({ const Value t258046 = p_102417; ({ const Value t258047[] = {Value((num(add(x_102419, Value((Jmod(n3_102420, 5.0) * 0.035)))) - 0.07)), Value((0.012 + (Jmod((n3_102420 * 7.0), 3.0) * 0.008))), Value(0.012), (truthy(double(i32(n3_102420) & i32(1.0))) ? TX(3868) : TX(16678)), Value(0.0)}; invoke(t258046, NM(112), SITE(169867), t258047, uint32_t(5)); }); });
} }
return undefined;
}
// function 162390
Value w19261(const Call& c) { (void)c;   const Value m3_102470 = c.fn->held_()[0]; const Value r_102460 = c.fn->held_()[1]; const Value G16_102459 = c.fn->held_()[2]; const Value c2_102457 = c.fn->held_()[3];  Value p_102472 = c[0]; 
Value x_102473 = ({ Value t258196 = get(m3_102470, NM(7), SITE(169982)); add(t258196, Value(({ Value t258195 = ({ const Value t258194 = get(m3_102470, NM(114), SITE(169983)); truthy(t258194) ? t258194 : Value(1.0); }); (num(t258195) * num(add(r_102460, Value(0.24)))); }))); });
(void)({ const Value t258197 = p_102472; ({ const Value t258198[] = {x_102473, Value(0.0), Value(function(w19262, "", 1, {}, 2))}; invoke(t258197, NM(431), SITE(169984), t258198, uint32_t(3)); }); });
(void)({ const Value t258199 = p_102472; ({ const Value t258200[] = {x_102473, r_102460, Value(function(w19263, "", 1, {G16_102459, x_102473, r_102460, c2_102457}, 2))}; invoke(t258199, NM(431), SITE(169985), t258200, uint32_t(3)); }); });
return undefined;
}
// function 163050
Value w19380(const Call& c) { (void)c;      
return null;
}
// function 163724
Value w19476(const Call& c) { Globals& G = *now_; (void)c;   const double up6_103011 = num(c.fn->held_()[0]); const Value G16_103003 = c.fn->held_()[1];  Value p3_103057 = c[0]; 
(void)({ const Value t260309 = p3_103057; ({ const Value t260310[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t260309, NM(315), SITE(171964), t260310, uint32_t(3)); }); });
(void)({ const Value t260311[] = {p3_103057, add(Value(up6_103011), get(G16_103003, NM(528), SITE(171965)))}; call(G.stand2_1506, undefined, t260311, uint32_t(2)); });
return undefined;
}
// back 164222
Value w19573(const Call& c) { (void)c;     Value p_103321 = c[0]; Value P14_103322 = c[1]; 
return ({ const Value t260979 = p_103321; ({ const Value t260980[] = {Value((num(get(P14_103322, NM(300), SITE(172638))) - 0.42)), Value(0.02), Value(function(w19574, "", 1, {}, 2)), Value(0.18)}; invoke(t260979, NM(431), SITE(172639), t260980, uint32_t(4)); }); });
}
// spot5 164443
Value w19616(const Call& c) { (void)c;     Value P14_103422 = c[0]; Value m3_103423 = c[1]; 
return Value(({ Value t261128 = add(get(P14_103422, NM(126), SITE(172754)), Value(0.3)); Jmin(num(t261128), (num(get(P14_103422, NM(300), SITE(172755))) - num(m3_103423))); }));
}
// sec6 164495
Value w19618(const Call& c) { (void)c;     Value v_103429 = c[0]; 
return ({ const Value t261134 = Value(num(v_103429)); ({ const Value t261135[] = {Value(3.0)}; invoke(t261134, NM(174), SITE(172760), t261135, uint32_t(1)); }); });
}
// function 164529
Value w19621(const Call& c) { (void)c;     Value p3_103439 = c[0]; 
(void)({ const Value t261176 = p3_103439; ({ const Value t261177[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.2)})}), TX(210), Value(0.022)}; invoke(t261176, NM(255), SITE(172782), t261177, uint32_t(3)); }); });
(void)({ const Value t261178 = p3_103439; ({ const Value t261179[] = {listed({listed({Value((-0.006)), Value((-0.006))}), listed({Value(0.02), Value(0.012)}), listed({Value(0.008), Value(0.022)})}), TX(3845), Value(0.0)}; invoke(t261178, NM(221), SITE(172783), t261179, uint32_t(3)); }); });
return undefined;
}
// table 166016
Value w19820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263237 = self; needObject(t263237); Value L3_104175 = get(t263237, NM(171), SITE(174289)); Value w_104176 = get(t263237, NM(4), SITE(174290)); Value h4_104177 = get(t263237, NM(182), SITE(174291)); Value pd_104178 = get(t263237, NM(3786), SITE(174292)); double H6_104179 = (num(h4_104177) - num(get(L3_104175, NM(828), SITE(174293)))); Value c2_104180 = ({ const Value t263238 = self; ({ const Value t263239[] = {Value((num(w_104176) * num(pd_104178))), Value(((H6_104179 + 2.0) * num(pd_104178)))}; invoke(t263238, NM(1495), SITE(174294), t263239, uint32_t(2)); }); }); Value x_104181 = ({ const Value t263240 = c2_104180; ({ const Value t263241[] = {TX(19)}; invoke(t263240, NM(41), SITE(174295), t263241, uint32_t(1)); }); }); Value R3_104182 = ({ const Value t263242[] = {Value(11.0)}; call(G.rng8_5343, undefined, t263242, uint32_t(1)); }); double vx_104183 = (num(w_104176) / 2.0); double hz_104184 = ({ Value t263243 = get(L3_104175, NM(2463), SITE(174296)); (num(t263243) - num(get(L3_104175, NM(828), SITE(174297)))); });
(void)({ const Value t263244 = x_104181; ({ const Value t263245[] = {pd_104178, pd_104178}; invoke(t263244, NM(155), SITE(174298), t263245, uint32_t(2)); }); });
(void)({ const Value t263246 = x_104181; ({ const Value t263247[] = {Value(0.0), Value(2.0)}; invoke(t263246, NM(180), SITE(174299), t263247, uint32_t(2)); }); });
(void)({ const Value t263248 = TX(17055); set(x_104181, NM(25), t263248, SITE(174300)); t263248; });
(void)({ const Value t263249 = x_104181; ({ const Value t263250[] = {Value(0.0), Value(0.0), w_104176, Value(H6_104179)}; invoke(t263249, NM(44), SITE(174301), t263250, uint32_t(4)); }); });
double n3_104186 = (truthy(get(self, NM(450), SITE(174302))) ? 15.0 : 9.0); double W8_104187 = ((num(w_104176) * 1.9) / n3_104186);
{ double i_104193 = (-1.0);
for (; (i_104193 <= n3_104186); (i_104193 = (i_104193 + 1.0))) {
{
double a2_104194 = ({ double t263252 = (vx_104183 - (num(w_104176) * 0.95)); (t263252 + (i_104193 * W8_104187)); }); double b_104195 = (a2_104194 + W8_104187);
(void)({ const Value t263253 = x_104181; invoke(t263253, NM(159), SITE(174303), nullptr, uint32_t(0)); });
(void)({ const Value t263254 = x_104181; ({ const Value t263255[] = {Value(f19821(a2_104194, 0.0, vx_104183, hz_104184, H6_104179)), Value(0.0)}; invoke(t263254, NM(166), SITE(174304), t263255, uint32_t(2)); }); });
(void)({ const Value t263256 = x_104181; ({ const Value t263257[] = {Value(f19821(b_104195, 0.0, vx_104183, hz_104184, H6_104179)), Value(0.0)}; invoke(t263256, NM(165), SITE(174305), t263257, uint32_t(2)); }); });
(void)({ const Value t263258 = x_104181; ({ const Value t263259[] = {Value(f19821(b_104195, H6_104179, vx_104183, hz_104184, H6_104179)), Value(H6_104179)}; invoke(t263258, NM(165), SITE(174306), t263259, uint32_t(2)); }); });
(void)({ const Value t263260 = x_104181; ({ const Value t263261[] = {Value(f19821(a2_104194, H6_104179, vx_104183, hz_104184, H6_104179)), Value(H6_104179)}; invoke(t263260, NM(165), SITE(174307), t263261, uint32_t(2)); }); });
(void)({ const Value t263262 = x_104181; invoke(t263262, NM(164), SITE(174308), nullptr, uint32_t(0)); });
(void)({ const Value t263265 = glue({TX(85), (less(call(R3_104182, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17056) : TX(17057)), TX(1), ({ const Value t263263 = Value((0.05 + (0.16 * num(call(R3_104182, undefined, nullptr, uint32_t(0)))))); ({ const Value t263264[] = {Value(3.0)}; invoke(t263263, NM(174), SITE(174309), t263264, uint32_t(1)); }); }), TX(21)}); set(x_104181, NM(25), t263265, SITE(174310)); t263265; });
(void)({ const Value t263266 = x_104181; invoke(t263266, NM(161), SITE(174311), nullptr, uint32_t(0)); });
{ double g_104196 = 0.0;
for (; (g_104196 < 9.0); (g_104196 = (g_104196 + 1.0))) {
{
double u_104197 = (a2_104194 + (W8_104187 * num(call(R3_104182, undefined, nullptr, uint32_t(0))))); double y12_104198 = ((H6_104179 * num(call(R3_104182, undefined, nullptr, uint32_t(0)))) * 0.8); double y2_104199 = (y12_104198 + (H6_104179 * (0.15 + (0.4 * num(call(R3_104182, undefined, nullptr, uint32_t(0))))))); double s2_104200 = ((W8_104187 * 0.05) * (num(call(R3_104182, undefined, nullptr, uint32_t(0))) - 0.5));
(void)({ const Value t263270 = glue({TX(17058), ({ const Value t263268 = Value((0.1 + (0.18 * num(call(R3_104182, undefined, nullptr, uint32_t(0)))))); ({ const Value t263269[] = {Value(3.0)}; invoke(t263268, NM(174), SITE(174312), t263269, uint32_t(1)); }); }), TX(21)}); set(x_104181, NM(158), t263270, SITE(174313)); t263270; });
(void)({ const Value t263271 = add(Value(0.7), call(R3_104182, undefined, nullptr, uint32_t(0))); set(x_104181, NM(162), t263271, SITE(174314)); t263271; });
(void)({ const Value t263272 = x_104181; invoke(t263272, NM(159), SITE(174315), nullptr, uint32_t(0)); });
(void)({ const Value t263273 = x_104181; ({ const Value t263274[] = {Value(f19821(u_104197, y12_104198, vx_104183, hz_104184, H6_104179)), Value(y12_104198)}; invoke(t263273, NM(166), SITE(174316), t263274, uint32_t(2)); }); });
(void)({ const Value t263275 = x_104181; ({ const Value t263276[] = {Value(f19821((u_104197 + (s2_104200 * 3.0)), ((y12_104198 + y2_104199) / 2.0), vx_104183, hz_104184, H6_104179)), Value(((y12_104198 + y2_104199) / 2.0)), Value(f19821((u_104197 + s2_104200), y2_104199, vx_104183, hz_104184, H6_104179)), Value(y2_104199)}; invoke(t263275, NM(212), SITE(174317), t263276, uint32_t(4)); }); });
(void)({ const Value t263277 = x_104181; invoke(t263277, NM(163), SITE(174318), nullptr, uint32_t(0)); });
}
} }
if (less(call(R3_104182, undefined, nullptr, uint32_t(0)), Value(0.4), 0)) {
{
double y2_104201 = (H6_104179 * (0.1 + (0.7 * num(call(R3_104182, undefined, nullptr, uint32_t(0)))))); double u_104202 = (a2_104194 + (W8_104187 * (0.3 + (0.4 * num(call(R3_104182, undefined, nullptr, uint32_t(0)))))));
(void)({ const Value t263278 = TX(17059); set(x_104181, NM(25), t263278, SITE(174319)); t263278; });
(void)({ const Value t263279 = x_104181; invoke(t263279, NM(159), SITE(174320), nullptr, uint32_t(0)); });
(void)({ const Value t263280 = x_104181; ({ const Value t263281[] = {Value(f19821(u_104202, y2_104201, vx_104183, hz_104184, H6_104179)), Value(y2_104201), Value(5.0), Value(2.6), Value(0.0), Value(0.0), G.TAU82_5334}; invoke(t263280, NM(160), SITE(174321), t263281, uint32_t(7)); }); });
(void)({ const Value t263282 = x_104181; invoke(t263282, NM(161), SITE(174322), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t263283 = TX(17060); set(x_104181, NM(158), t263283, SITE(174323)); t263283; });
(void)({ const double t263284 = 1.3; set(x_104181, NM(162), Value(t263284), SITE(174324)); t263284; });
(void)({ const Value t263285 = x_104181; invoke(t263285, NM(159), SITE(174325), nullptr, uint32_t(0)); });
(void)({ const Value t263286 = x_104181; ({ const Value t263287[] = {Value(f19821(a2_104194, 0.0, vx_104183, hz_104184, H6_104179)), Value(0.0)}; invoke(t263286, NM(166), SITE(174326), t263287, uint32_t(2)); }); });
(void)({ const Value t263288 = x_104181; ({ const Value t263289[] = {Value(f19821(a2_104194, H6_104179, vx_104183, hz_104184, H6_104179)), Value(H6_104179)}; invoke(t263288, NM(165), SITE(174327), t263289, uint32_t(2)); }); });
(void)({ const Value t263290 = x_104181; invoke(t263290, NM(163), SITE(174328), nullptr, uint32_t(0)); });
}
} }
for (Walk t263291(listed({listed({Value(0.86), Value(0.13), Value(13.0)}), listed({Value(0.2), Value(0.2), Value(11.0)})})); t263291.next();) { const Value t263292 = listOf(t263291.now()); Value a2_104203 = element(t263292, 0.0); Value y2_104204 = element(t263292, 1.0); Value r_104205 = element(t263292, 2.0);
{
(void)({ const Value t263293 = TX(17061); set(x_104181, NM(158), t263293, SITE(174329)); t263293; });
(void)({ const double t263294 = 1.8; set(x_104181, NM(162), Value(t263294), SITE(174330)); t263294; });
(void)({ const Value t263295 = x_104181; invoke(t263295, NM(159), SITE(174331), nullptr, uint32_t(0)); });
(void)({ const Value t263296 = x_104181; ({ const Value t263297[] = {Value((num(w_104176) * num(a2_104203))), Value((H6_104179 * num(y2_104204))), r_104205, Value((num(r_104205) * G.F5_5340)), Value(0.0), Value(0.4), Value(5.6)}; invoke(t263296, NM(160), SITE(174332), t263297, uint32_t(7)); }); });
(void)({ const Value t263298 = x_104181; invoke(t263298, NM(163), SITE(174333), nullptr, uint32_t(0)); });
}
}
Value m3_104188 = ({ const Value t263299 = self; ({ const Value t263300[] = {Value((num(w_104176) / 4.0)), Value((H6_104179 / 4.0))}; invoke(t263299, NM(1495), SITE(174334), t263300, uint32_t(2)); }); }); Value y_104189 = ({ const Value t263301 = m3_104188; ({ const Value t263302[] = {TX(19)}; invoke(t263301, NM(41), SITE(174335), t263302, uint32_t(1)); }); });
(void)({ const Value t263303 = y_104189; ({ const Value t263304[] = {Value(0.25), Value(0.25)}; invoke(t263303, NM(155), SITE(174336), t263304, uint32_t(2)); }); });
(void)({ const Value t263305 = TX(17062); set(y_104189, NM(25), t263305, SITE(174337)); t263305; });
(void)({ const Value t263306 = y_104189; ({ const Value t263307[] = {Value(0.0), Value(0.0), w_104176, Value(H6_104179)}; invoke(t263306, NM(44), SITE(174338), t263307, uint32_t(4)); }); });
(void)({ const Value t263308 = TX(296); set(y_104189, NM(220), t263308, SITE(174339)); t263308; });
double cy_104190 = ({ double t263310 = ({ Value t263309 = get(L3_104175, NM(1055), SITE(174340)); (num(t263309) - num(get(L3_104175, NM(828), SITE(174341)))); }); (t263310 - (truthy(get(self, NM(450), SITE(174342))) ? 4.0 : 12.0)); });
(void)({ double t263311 = (num(w_104176) * 0.5); double t263312 = (num(w_104176) * (truthy(get(self, NM(450), SITE(174343))) ? 0.62 : 0.85)); double t263313 = (H6_104179 * (truthy(get(self, NM(450), SITE(174344))) ? 0.82 : 0.62)); f1760(y_104189, Value(t263311), Value(cy_104190), Value(t263312), Value(t263313), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.82)); });
(void)({ double t263314 = (num(w_104176) * 0.5); double t263315 = (num(w_104176) * 0.42); f1760(y_104189, Value(t263314), Value(cy_104190), Value(t263315), Value((H6_104179 * 0.36)), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.34)); });
(void)({ const Value t263316 = TX(1868); set(x_104181, NM(220), t263316, SITE(174345)); t263316; });
(void)({ const Value t263317 = x_104181; ({ const Value t263318[] = {m3_104188, Value(1.0), Value(1.0), Value((num(get(m3_104188, NM(27), SITE(174346))) - 2.0)), Value((num(get(m3_104188, NM(40), SITE(174347))) - 2.0)), Value(0.0), Value(0.0), w_104176, Value(H6_104179)}; invoke(t263317, NM(46), SITE(174348), t263318, uint32_t(9)); }); });
(void)({ const Value t263319 = TX(97); set(x_104181, NM(220), t263319, SITE(174349)); t263319; });
(void)({ const Value t263320 = TX(17063); set(x_104181, NM(25), t263320, SITE(174350)); t263320; });
(void)({ const Value t263321 = x_104181; ({ const Value t263322[] = {Value(0.0), Value((-2.0)), w_104176, Value(2.0)}; invoke(t263321, NM(44), SITE(174351), t263322, uint32_t(4)); }); });
(void)({ const Value t263323 = TX(17064); set(x_104181, NM(25), t263323, SITE(174352)); t263323; });
(void)({ const Value t263324 = x_104181; ({ const Value t263325[] = {Value(0.0), Value(0.0), w_104176, Value(1.0)}; invoke(t263324, NM(44), SITE(174353), t263325, uint32_t(4)); }); });
return made(SHAPE(570), {c2_104180});
}
// function 166455
Value w19875(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value uu_104487 = c.fn->held_()[0]; const double u_104482 = num(c.fn->held_()[1]); const Value vv_104488 = c.fn->held_()[2]; const Value r_104486 = c.fn->held_()[3]; Box* i_104481 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_104493 = c[0]; 
return ({ const Value t263975 = p_104493; ({ const Value t263976[] = {Value((num(uu_104487) * u_104482)), Value((num(vv_104488) * u_104482)), Value(function(w19876, "", 1, {self}, 2)), Value(({ double t263978 = (num(r_104486) * u_104482); (t263978 + (((num(({ const Value t263977[] = {Value(5.0), i_104481->v}; call(G.hash_224, undefined, t263977, uint32_t(2)); })) - 0.5) * 0.9) * std::sin((u_104482 * M_PI)))); })), Value(1.0), Value((1.0 - ((0.45 * std::sin((u_104482 * M_PI))) * num(({ const Value t263979[] = {Value(6.0), i_104481->v}; call(G.hash_224, undefined, t263979, uint32_t(2)); })))))}; invoke(t263975, NM(431), SITE(174864), t263976, uint32_t(6)); }); });
}
// board 166720
Value w19914(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104603 = c[0]; 
(void)({ const Value t264212 = p_104603; ({ const Value t264213[] = {Value((-0.01)), Value((-0.024)), Value(1.02), Value(0.024), ({ const Value t264214 = p_104603; ({ const Value t264215[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.024)), listed({Value(0.0), TX(17156)}), listed({Value(0.3), TX(17157)}), listed({Value(1.0), TX(17158)})}; invoke(t264214, NM(236), SITE(175054), t264215, uint32_t(7)); }); })}; invoke(t264212, NM(126), SITE(175055), t264213, uint32_t(5)); }); });
{ double i_104604 = 0.0;
for (; (i_104604 < 9.0); (i_104604 = (i_104604 + 1.0))) {
{
Value a2_104605 = ({ const Value t264217[] = {Value(5.0), Value(i_104604)}; call(G.hash_224, undefined, t264217, uint32_t(2)); }); double l_104606 = (0.05 + (0.12 * num(({ const Value t264218[] = {Value(6.0), Value(i_104604)}; call(G.hash_224, undefined, t264218, uint32_t(2)); }))));
(void)({ const Value t264219 = p_104603; ({ const Value t264220[] = {listed({listed({a2_104605, Value(((-0.006) - (0.013 * num(({ const Value t264221[] = {Value(7.0), Value(i_104604)}; call(G.hash_224, undefined, t264221, uint32_t(2)); })))))}), listed({add(a2_104605, Value(l_104606)), Value(((-0.006) - (0.013 * num(({ const Value t264222[] = {Value(7.0), Value(i_104604)}; call(G.hash_224, undefined, t264222, uint32_t(2)); })))))})}), TX(17159), Value(0.0016)}; invoke(t264219, NM(183), SITE(175056), t264220, uint32_t(3)); }); });
}
} }
return undefined;
}
// planks3 167511
Value w20022(const Call& c) { Globals& G = *now_; (void)c;     Value p_105098 = c[0]; Value a2_105099 = c[1]; Value w_105100 = c[2]; Value h4_105101 = c[3]; Value c2_105102 = c[4]; Value t265411 = c[5]; if (t265411.undef()) t265411 = Value(0.24); Value n3_105103 = t265411; Value t265412 = c[6]; if (t265412.undef()) t265412 = Value(0.0); Value b_105104 = t265412; 
{ Value q2_105105 = a2_105099;
for (; ({ Value t265414 = q2_105105; less(t265414, Value((num(add(a2_105099, w_105100)) - 0.01)), 0); }); (void)(q2_105105 = add(q2_105105, n3_105103))) {
{
(void)({ const Value t265415 = p_105098; ({ const Value t265416[] = {q2_105105, b_105104, Value(Jmin(num(n3_105103), ({ Value t265417 = add(a2_105099, w_105100); (num(t265417) - num(q2_105105)); }))), h4_105101, c2_105102, Value(0.0)}; invoke(t265415, NM(126), SITE(175797), t265416, uint32_t(6)); }); });
if (less(({ const Value t265418[] = {Value(double(i32((num(q2_105105) * 9.0)) | i32(0.0))), Value(4.0)}; call(G.hash_224, undefined, t265418, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t265419 = p_105098; ({ const Value t265420[] = {q2_105105, b_105104, Value(Jmin(num(n3_105103), ({ Value t265421 = add(a2_105099, w_105100); (num(t265421) - num(q2_105105)); }))), h4_105101, TX(5277), Value(0.0)}; invoke(t265419, NM(126), SITE(175798), t265420, uint32_t(6)); }); });
}
(void)({ const Value t265422 = p_105098; ({ const Value t265423[] = {listed({listed({q2_105105, b_105104}), listed({q2_105105, add(b_105104, h4_105101)})}), TX(3761), Value(0.012)}; invoke(t265422, NM(183), SITE(175799), t265423, uint32_t(3)); }); });
}
} }
(void)({ const Value t265424 = p_105098; ({ const Value t265425[] = {a2_105099, b_105104, w_105100, h4_105101, Value(0.0), G.INK20_5408}; invoke(t265424, NM(126), SITE(175800), t265425, uint32_t(6)); }); });
return undefined;
}
// function 168560
Value w20189(const Call& c) { (void)c;   const Value bw_105543 = c.fn->held_()[0]; const Value bh_105544 = c.fn->held_()[1]; const Value u_105562 = c.fn->held_()[2]; const Value big3_105542 = c.fn->held_()[3]; const Value t_105556 = c.fn->held_()[4];  Value p3_105564 = c[0]; 
return ({ double t266755 = (1.05 / num(big3_105542)); f5562(p3_105564, bw_105543, bh_105544, u_105562, t266755, (0.97 / num(big3_105542)), t_105556); });
}
// LOOK7 169052
Value w20236(const Call& c) { Globals& G = *now_; (void)c;     Value who4_105701 = c[0]; 
return ({ const Value t267059 = ({ const Value t267058 = ({ const Value t267057 = ({ const Value t267056 = element(G.OWN10_5469, who4_105701); truthy(t267056) ? t267056 : element(made(SHAPE(2763), {get(G.LOOKS4_5170, NM(4008), SITE(176539)), get(G.LOOKS4_5170, NM(1624), SITE(176540)), get(G.LOOKS4_5170, NM(2080), SITE(176541))}), who4_105701); }); truthy(t267057) ? t267057 : element(G.WHO2_5417, who4_105701); }); truthy(t267058) ? t267058 : element(G.LOOKS4_5170, who4_105701); }); truthy(t267059) ? t267059 : get(G.LOOKS4_5170, NM(908), SITE(176542)); });
}
// function 169531
Value w20323(const Call& c) { (void)c;   const Value q2_106000 = c.fn->held_()[0];  Value p3_106011 = c[0]; 
return ({ const Value t267798 = p3_106011; ({ const Value t267799[] = {({ const Value t267803 = ({ Value t267801; t267801 = ({ const Value t267802 = get(q2_106000, NM(844), SITE(176896)); if (t267802.none()) goto L267800; get(t267802, NM(110), SITE(176897)); }); L267800: t267801; }); !t267803.none() ? t267803 : Value(9.0); }), Value((-0.055)), Value(0.0), Value(0.045), made(SHAPE(825), {({ const Value t267807 = ({ Value t267805; t267805 = ({ const Value t267806 = get(q2_106000, NM(844), SITE(176898)); if (t267806.none()) goto L267804; get(t267806, NM(1019), SITE(176899)); }); L267804: t267805; }); !t267807.none() ? t267807 : Value(0.0); }), Value(2.0)})}; invoke(t267798, NM(928), SITE(176900), t267799, uint32_t(5)); }); });
}
// function 170245
Value w20446(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106301 = c[0]; 
(void)({ const Value t268797 = p2_106301; ({ const Value t268798[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.2), TX(17829), G.INK21_5463, Value(0.02)}; invoke(t268797, NM(126), SITE(177309), t268798, uint32_t(7)); }); });
(void)({ const Value t268799 = p2_106301; ({ const Value t268800[] = {Value((-0.016)), Value(0.2), Value(0.032), Value(0.09), TX(17829), G.INK21_5463, Value(0.006)}; invoke(t268799, NM(126), SITE(177310), t268800, uint32_t(7)); }); });
return undefined;
}
// function 170653
Value w20523(const Call& c) { Globals& G = *now_; (void)c;     Value p_106551 = c[0]; Value w_106552 = c[1]; Value h4_106553 = c[2]; 
(void)({ const Value t269386 = p_106551; ({ const Value t269387[] = {Value((-0.1)), Value((-0.1)), add(w_106552, Value(0.2)), add(h4_106553, Value(0.2)), TX(17731), Value(0.0)}; invoke(t269386, NM(126), SITE(177590), t269387, uint32_t(6)); }); });
(void)({ const Value t269388 = p_106551; ({ const Value t269389[] = {Value((-0.1)), Value((-0.1)), Value(0.4), add(h4_106553, Value(0.2)), ({ const Value t269390 = p_106551; ({ const Value t269391[] = {Value((-0.1)), Value(0.0), Value(0.3), Value(0.0), listed({Value(0.0), TX(17740)}), listed({Value(1.0), TX(17741)})}; invoke(t269390, NM(236), SITE(177591), t269391, uint32_t(6)); }); }), G.INK21_5463, Value(0.0), Value(0.003)}; invoke(t269388, NM(126), SITE(177592), t269389, uint32_t(8)); }); });
{ double i_106554 = 0.0;
for (; (i_106554 < 5.0); (i_106554 = (i_106554 + 1.0))) {
(void)({ const Value t269393 = p_106551; ({ const Value t269394[] = {listed({listed({Value((-0.1)), Value(((i_106554 * 0.16) - 0.1))}), listed({Value(0.3), Value(((i_106554 * 0.16) + 0.02))}), listed({Value(0.3), Value(((i_106554 * 0.16) + 0.1))}), listed({Value((-0.1)), Value(((i_106554 * 0.16) - 0.02))})}), (truthy(Jmod(i_106554, 2.0)) ? TX(4473) : TX(4229)), Value(0.0)}; invoke(t269393, NM(221), SITE(177593), t269394, uint32_t(3)); }); });
} }
return undefined;
}
// function 170964
Value w20587(const Call& c) { (void)c;     Value p_106759 = c[0]; Value t_106760 = c[1]; Value q3_106761 = c[2]; 
return ({ const Value t269875 = p_106759; ({ const Value t269876[] = {Value(0.9), Value((num(get(q3_106761, NM(200), SITE(177825))) * 0.4)), Value(0.5), listed({Value(255.0), Value(246.0), Value(214.0)}), Value((equal(get(q3_106761, NM(917), SITE(177826)), TX(2861)) ? 0.06 : 0.35))}; invoke(t269875, NM(314), SITE(177827), t269876, uint32_t(5)); }); });
}
// draw 171315
Value w20658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(88), SITE(178160)))) {
(void)({ const Value t270395 = self; invoke(t270395, NM(4001), SITE(178161), nullptr, uint32_t(0)); });
}
Value E2_106979 = get(self, NM(426), SITE(178162)); Value x_106980 = get(self, NM(7), SITE(178163)); Value t_106981 = get(self, NM(122), SITE(178164)); Value p_106982 = ({ const Value t270396[] = {x_106980, get(self, NM(1300), SITE(178165))}; construct(G.Pen9_5461, t270396, uint32_t(2)); }); Value at14_106983 = Value(function(w20659, "at14", 1, {p_106982, self}, 2));
(void)({ const Value t270397 = x_106980; ({ const Value t270398[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t270397, NM(1037), SITE(178166), t270398, uint32_t(6)); }); });
(void)({ const Value t270399 = TX(97); set(x_106980, NM(220), t270399, SITE(178167)); t270399; });
(void)({ const double t270400 = 1.0; set(x_106980, NM(45), Value(t270400), SITE(178168)); t270400; });
(void)({ const Value t270401 = x_106980; ({ const Value t270402[] = {get(self, NM(88), SITE(178169)), Value(0.0), Value(0.0)}; invoke(t270401, NM(46), SITE(178170), t270402, uint32_t(3)); }); });
(void)({ const Value t270403[] = {Value(function(w20660, "", 1, {E2_106979, t_106981, self}, 2))}; call(at14_106983, undefined, t270403, uint32_t(1)); });
(void)({ const Value t270404 = TX(1868); set(x_106980, NM(220), t270404, SITE(178171)); t270404; });
(void)({ const Value t270405 = x_106980; ({ const Value t270406[] = {get(self, NM(271), SITE(178172)), Value(0.0), Value(0.0)}; invoke(t270405, NM(46), SITE(178173), t270406, uint32_t(3)); }); });
(void)({ const Value t270407 = TX(97); set(x_106980, NM(220), t270407, SITE(178174)); t270407; });
if (truthy(get(E2_106979, NM(479), SITE(178175)))) {
(void)({ const Value t270408[] = {Value(function(w20661, "", 1, {E2_106979, t_106981, self}, 2))}; call(at14_106983, undefined, t270408, uint32_t(1)); });
}
return undefined;
}
// inUnits 171580
Value w20695(const Call& c) { Globals& G = *now_; (void)c;     Value t_107050 = c[0]; 
if (!equal(element(get(get(G.U_21, NM(551), SITE(178579)), NM(897), SITE(178580)), 0.0), Value(1.0))) {
(void)(t_107050 = ({ const Value t270769 = t_107050; ({ const Value t270770[] = {regex(TX(18090), "g"), Value(function(w20696, "", 2, {}, 2))}; invoke(t270769, NM(1534), SITE(178581), t270770, uint32_t(2)); }); }));
}
if (!equal(element(get(get(G.U_21, NM(551), SITE(178582)), NM(412), SITE(178583)), 0.0), Value(1.0))) {
(void)(t_107050 = ({ const Value t270773 = ({ const Value t270771 = t_107050; ({ const Value t270772[] = {regex(TX(18091), "g"), Value(function(w20697, "", 2, {}, 2))}; invoke(t270771, NM(1534), SITE(178584), t270772, uint32_t(2)); }); }); ({ const Value t270774[] = {regex(TX(18092), "g"), Value(function(w20698, "", 2, {}, 2))}; invoke(t270773, NM(1534), SITE(178585), t270774, uint32_t(2)); }); }));
}
return t_107050;
}
// function 171936
Value w20748(const Call& c) { (void)c;   const Value c2_107126 = c.fn->held_()[0];  Value x_107131 = c[0]; 
return Value(({ Value t271240 = get(x_107131, NM(49), SITE(179065)); equal(t271240, get(c2_107126, NM(1909), SITE(179066))); }));
}
// function 172051
Value w20772(const Call& c) { (void)c;     Value q2_107186 = c[0]; 
return element(q2_107186, 1.0);
}
// function 172073
Value w20779(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107199 = c[0]; 
return ({ const Value t271516 = self; ({ const Value t271517[] = {c2_107199}; invoke(t271516, NM(1378), SITE(179413), t271517, uint32_t(1)); }); });
}
// function 172112
Value w20797(const Call& c) { (void)c;     Value g_107247 = c[0]; 
return Value(equal(get(g_107247, NM(56), SITE(179630)), TX(866)));
}
// built2 172394
Value w20915(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t272487 = ({ const Value t272486 = ({ Value t272482; t272482 = ({ const Value t272485 = ({ const Value t272483 = G.store4_4336; ({ const Value t272484[] = {TX(4795), null}; invoke(t272483, NM(176), SITE(180354), t272484, uint32_t(2)); }); }); if (t272485.none()) goto L272481; get(t272485, NM(1389), SITE(180355)); }); L272481: t272482; }); truthy(t272486) ? t272486 : Value(array()); }); ({ const Value t272488[] = {Value(function(w20916, "", 1, {}, 2))}; invoke(t272487, NM(52), SITE(180356), t272488, uint32_t(1)); }); });
}
// function 173782
Value w21069(const Call& c) { Globals& G = *now_; (void)c;     Value b_107668 = c[0]; Value i_107669 = c[1]; 
return ({ const Value t273462[] = {b_107668, Value(function(w21070, "", 0, {i_107669}, 2)), Value(function(w21071, "", 0, {}, 2))}; call(G.press2_5638, undefined, t273462, uint32_t(3)); });
}
// function 174152
Value w21161(const Call& c) { (void)c;     Value q2_107786 = c[0]; 
return (truthy(({ const Value t273926 = q2_107786; ({ const Value t273927[] = {TX(4879)}; invoke(t273926, NM(354), SITE(181796), t273927, uint32_t(1)); }); })) ? TX(18739) : element(({ const Value t273924 = q2_107786; ({ const Value t273925[] = {regex(TX(18740), "")}; invoke(t273924, NM(20), SITE(181795), t273925, uint32_t(1)); }); }), 0.0));
}
// function 174863
Value w21312(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downUp_5734, undefined, nullptr, uint32_t(0));
}
// function 175687
Value w21370(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(G.S36_5579, NM(2333), SITE(182652)))) {
return undefined;
}
Value h4_107981 = get(global(NM(5), SITE(182653)), NM(950), SITE(182654));
if (truthy(h4_107981)) {
{
(void)({ const Value t274863[] = {Value(0.0)}; call(G.setGas_5636, undefined, t274863, uint32_t(1)); });
(void)({ const Value t274864[] = {Value(0.0)}; call(G.setBrake_5637, undefined, t274864, uint32_t(1)); });
(void)call(G.aUp_5717, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5738, undefined, nullptr, uint32_t(0));
(void)({ const Value t274865[] = {G.keyT_5707}; call(global(NM(1212), SITE(182655)), undefined, t274865, uint32_t(1)); });
(void)(G.keyT_5707 = Value(0.0));
if (truthy(({ const Value t274866 = G.cranking_5720; !truthy(t274866) ? t274866 : Value(!truthy(call(G.easy_5731, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t274867[] = {Value(false)}; call(G.crank6_5721, undefined, t274867, uint32_t(1)); });
}
(void)({ const Value t274868[] = {Value(false)}; call(G.horn2_5694, undefined, t274868, uint32_t(1)); });
(void)call(G.lampUp_5701, undefined, nullptr, uint32_t(0));
}
}
if (truthy(h4_107981)) {
(void)({ const Value t274869 = G.rum_5847; invoke(t274869, NM(523), SITE(182656), nullptr, uint32_t(0)); });
}
(void)({ const Value t274870 = G.host3_5560; ({ const Value t274871[] = {h4_107981}; invoke(t274870, NM(1442), SITE(182657), t274871, uint32_t(1)); }); });
if (truthy(({ const bool t274872 = !truthy(h4_107981); !t274872 ? Value(t274872) : call(G.stands4_5679, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_5686, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf26() {}
extern const Place PLACES26[] = {{(const void*)f54, "townfolk.js:66 leg3"},
{(const void*)w145, "germanykit.js:26 tube"},
{(const void*)f245, "alpsview.js:108 line8"},
{(const void*)f280, "germanyland.js:113 townhouse"},
{(const void*)f315, "road.js:75 grade"},
{(const void*)f367, "road.js:25 placeName"},
{(const void*)w441, "road.js:211 seek"},
{(const void*)w585, "figure.js:210 shovel"},
{(const void*)w674, "fauna.js:189 function"},
{(const void*)f733, "wildkin.js:119 legs"},
{(const void*)f759, "roadyard.js:53 fixed"},
{(const void*)w792, "stationroom.js:99 function"},
{(const void*)f840, "restplace.js:20 near13"}, {(const void*)w840, "restplace.js:20 near13"},
{(const void*)f901, "stationlocal.js:53 play"},
{(const void*)g914, "stationlocal.js:59 function"}, {(const void*)w914, "stationlocal.js:59 function"},
{(const void*)w959, "stationlocal.js:85 n"},
{(const void*)w977, "stationlocal.js:97 function"},
{(const void*)g985, "stationlocal.js:108 roll4"}, {(const void*)w985, "stationlocal.js:108 roll4"},
{(const void*)g994, "stationlocal.js:110 function"}, {(const void*)w994, "stationlocal.js:110 function"},
{(const void*)w1015, "stationlocal.js:122 function"},
{(const void*)w1037, "stationlocal.js:131 function"},
{(const void*)g1040, "stationlocal.js:131 function"}, {(const void*)w1040, "stationlocal.js:131 function"},
{(const void*)w1052, "stationlocal.js:139 function"},
{(const void*)g1224, "stationwild.js:62 function"}, {(const void*)w1224, "stationwild.js:62 function"},
{(const void*)w1238, "stationwild.js:65 function"},
{(const void*)g1373, "stationplays.js:18 pee"}, {(const void*)w1373, "stationplays.js:18 pee"},
{(const void*)f1500, "africabeasts.js:95 head6"},
{(const void*)f1577, "carart.js:1194 cut3"},
{(const void*)w1649, "carart.js:1370 function"},
{(const void*)f1681, "carart.js:1439 disc"},
{(const void*)w1697, "carart.js:1498 coat3"},
{(const void*)w1757, "weather.js:221 function"},
{(const void*)f1800, "roadcut.js:21 shape11"},
{(const void*)w1896, "roadpaint.js:72 function"},
{(const void*)f1995, "roadview.js:327 clod"},
{(const void*)f2000, "roadview.js:334 p"},
{(const void*)f2003, "roadview.js:336 parcels"},
{(const void*)w2031, "roadview.js:388 function"},
{(const void*)f2066, "roadview.js:445 r"}, {(const void*)w2066, "roadview.js:445 r"},
{(const void*)f2067, "roadview.js:445 mat5"}, {(const void*)w2067, "roadview.js:445 mat5"},
{(const void*)w2102, "roadview.js:512 tone"},
{(const void*)f2128, "roadview.js:588 tall2"},
{(const void*)f2235, "roadview.js:173 fade"},
{(const void*)w2309, "roadview.js:566 function"},
{(const void*)w2363, "alpsvillage.js:34 function"},
{(const void*)w2438, "nevadaview.js:309 function"},
{(const void*)f2452, "nevadaland.js:35 season"}, {(const void*)w2452, "nevadaland.js:35 season"},
{(const void*)f2488, "nevadaland.js:90 X"},
{(const void*)w2593, "africahouses.js:15 rondavel"},
{(const void*)f2609, "africalittles.js:13 file"},
{(const void*)f2658, "africaview.js:143 y"},
{(const void*)w2709, "asiaview.js:86 function"},
{(const void*)w2790, "asiaplaces.js:52 function"},
{(const void*)w2911, "floridaview.js:217 function"},
{(const void*)w3085, "mooncity.js:95 function"},
{(const void*)f3121, "mooncity.js:117 tram"},
{(const void*)f3407, "japankit.js:174 X2"},
{(const void*)w3433, "japantokyo.js:61 function"},
{(const void*)w3447, "japantokyo.js:97 function"},
{(const void*)f3498, "japantokyo.js:176 strip5"},
{(const void*)f3587, "japansights.js:58 zojo"}, {(const void*)w3587, "japansights.js:58 zojo"},
{(const void*)f3685, "coarse.js:81 land"},
{(const void*)f3713, "portal.js:32 mouth"},
{(const void*)w3840, "sites.js:319 function"},
{(const void*)w3931, "form3.js:39 function"},
{(const void*)w3976, "form3.js:149 ring6"},
{(const void*)w4025, "form3.js:131 function"},
{(const void*)w4091, "houses.js:36 at"},
{(const void*)w4132, "storypeople.js:15 carla"},
{(const void*)w4223, "meet.js:122 function"},
{(const void*)f4242, "lines.js:17 up6"},
{(const void*)w4301, "wetland.js:14 function"},
{(const void*)w4370, "solid.js:11 function"},
{(const void*)w4426, "solid.js:60 function"},
{(const void*)w4447, "solid.js:68 f3"},
{(const void*)w4455, "solid.js:74 f3"},
{(const void*)f4552, "traffic.js:22 who2"},
{(const void*)f4576, "traffic.js:110 folk2"},
{(const void*)f4624, "out.js:73 over18"},
{(const void*)f4628, "out.js:79 s2"},
{(const void*)f4650, "moonview.js:30 h4"},
{(const void*)f4679, "rear.js:62 bar3"},
{(const void*)w4723, "crash.js:132 function"},
{(const void*)w4811, "builder.js:28 function"},
{(const void*)f4854, "builder.js:14 put6"},
{(const void*)w4890, "builder.js:46 function"},
{(const void*)w5077, "career.js:676 function"},
{(const void*)f5145, "career.js:847 finishLadder"},
{(const void*)w5147, "career.js:854 function"},
{(const void*)f5166, "career.js:896 without3"},
{(const void*)w5189, "career.js:924 function"},
{(const void*)w5193, "career.js:925 function"},
{(const void*)w5195, "career.js:926 function"},
{(const void*)w5331, "shopunder.js:28 function"},
{(const void*)w5337, "shopunder.js:33 function"},
{(const void*)w5359, "shopollie.js:20 function"},
{(const void*)w5385, "shopollie.js:70 function"},
{(const void*)f5539, "shophome.js:107 extras3"}, {(const void*)w5539, "shophome.js:107 extras3"},
{(const void*)f5624, "shopshed.js:198 x"},
{(const void*)w5627, "shopshed.js:199 at"},
{(const void*)w5642, "shopshed.js:219 function"},
{(const void*)w5688, "shopshed.js:263 function"},
{(const void*)w5817, "shopacts.js:91 function"},
{(const void*)f5831, "shopacts.js:119 rub"},
{(const void*)w5939, "shopbig.js:31 at"},
{(const void*)w5962, "shopbig.js:54 function"},
{(const void*)f6036, "main.js:169 card2"},
{(const void*)f6075, "main.js:511 bare5"},
{(const void*)w6104, "shim.js:2 function"},
{(const void*)w6112, "clocks.js:1 large"},
{(const void*)w6130, "tune.js:28 tankOf"},
{(const void*)w6321, "dials2.js:171 function"},
{(const void*)w6398, "dials2.js:364 function"},
{(const void*)w6569, "dials.js:241 back"},
{(const void*)w6598, "dials.js:313 live"},
{(const void*)w6764, "clocks.js:20 v"},
{(const void*)w6800, "clocks.js:151 function"},
{(const void*)w6916, "report.js:37 function"},
{(const void*)w6924, "report.js:46 function"},
{(const void*)w6941, "ready.js:16 say"},
{(const void*)w6953, "noise.js:2 mix3"},
{(const void*)w7012, "shelter.js:16 within"},
{(const void*)w7025, "built.js:30 begins"},
{(const void*)w7117, "water.js:46 cell"},
{(const void*)w7178, "germanyview.js:89 function"},
{(const void*)w7253, "germanydom.js:51 wet"},
{(const void*)f7332, "alpsview.js:78 foot8"}, {(const void*)w7332, "alpsview.js:78 foot8"},
{(const void*)f7333, "alpsview.js:78 rim4"},
{(const void*)w7351, "alpsview.js:124 stags"},
{(const void*)w7453, "germanysights.js:116 brickchurch"},
{(const void*)w7627, "germanylittles.js:71 farmshop"},
{(const void*)w7727, "roadcars.js:86 bags"},
{(const void*)w7761, "roadhorn.js:69 function"},
{(const void*)w7826, "roadclose.js:21 step"},
{(const void*)w7879, "roadroom.js:15 brave"},
{(const void*)w7939, "roadhand.js:67 nerve"},
{(const void*)w7969, "roadround.js:31 step"},
{(const void*)w8135, "figure.js:111 juggle"},
{(const void*)w8195, "wildkin.js:25 function"},
{(const void*)w8229, "roadside.js:15 signOff"},
{(const void*)w8245, "roadside.js:52 on"},
{(const void*)w8247, "roadside.js:58 runs"},
{(const void*)w8289, "roadyard.js:60 step"},
{(const void*)w8379, "roadstop.js:129 function"},
{(const void*)w8398, "roadstop.js:181 function"},
{(const void*)w8430, "stationlocal.js:23 busker"},
{(const void*)g8636, "stationlife.js:105 into"}, {(const void*)w8636, "stationlife.js:105 into"},
{(const void*)w8684, "stationlife.js:173 function"},
{(const void*)w8760, "stationlife.js:254 gasflask"},
{(const void*)w8922, "paint.js:95 worn"},
{(const void*)w8935, "carpipes.js:18 function"},
{(const void*)w9035, "shopthings.js:1 bottles"},
{(const void*)w9291, "weather.js:58 function"},
{(const void*)w9425, "weatherview.js:45 sky"},
{(const void*)w9455, "weatherview.js:102 sunk"},
{(const void*)w9723, "stills.js:10 under3"},
{(const void*)w9728, "stills.js:21 drop"},
{(const void*)w9810, "alpssights.js:22 bell3"},
{(const void*)w9957, "alpsland.js:62 lookOf4"},
{(const void*)w10026, "alpslittles.js:47 flagthrower"},
{(const void*)w10054, "alps.js:4 open4"},
{(const void*)w10067, "alps.js:45 function"},
{(const void*)w10188, "nevadaview.js:257 lyingDog"},
{(const void*)w10301, "nevadaland.js:143 function"},
{(const void*)w10408, "nevadasights.js:42 function"},
{(const void*)w10417, "nevadasights.js:51 function"},
{(const void*)w10419, "nevadasights.js:55 balanced"},
{(const void*)w10443, "nevadasights.js:84 archdam"},
{(const void*)w10478, "nevadasights.js:128 function"},
{(const void*)w10535, "nevadalittles.js:22 tent"},
{(const void*)w10545, "nevadalittles.js:34 saltphoto"},
{(const void*)w10551, "nevadalittles.js:44 lowjets"},
{(const void*)w10554, "nevadalittles.js:50 ropeteam"},
{(const void*)w10556, "nevadalittles.js:52 cottontail"},
{(const void*)w10578, "nevadalittles.js:83 conjurer"},
{(const void*)w10584, "nevadalittles.js:92 dogwalk"},
{(const void*)w10616, "nevadalittles.js:127 function"},
{(const void*)w10618, "nevadalittles.js:129 chipmunk"},
{(const void*)w10832, "africalittles.js:15 shirtOf"},
{(const void*)w10836, "africalittles.js:19 walkOf"},
{(const void*)w10848, "africalittles.js:34 giraffes"},
{(const void*)w10875, "africalittles.js:48 leopard"},
{(const void*)w10979, "africaview.js:45 function"},
{(const void*)f11030, "africaview.js:164 lit6"},
{(const void*)f11034, "stalls.js:9 X"},
{(const void*)w11113, "africamarket.js:43 function"},
{(const void*)w11180, "asiaview.js:53 taro"},
{(const void*)w11258, "asiaview.js:321 function"},
{(const void*)w11271, "asiaview.js:344 buffalojam"},
{(const void*)w11304, "asiaplaces.js:7 P0"},
{(const void*)w11320, "asiaplaces.js:29 plain3"},
{(const void*)w11331, "asiaplaces.js:159 function"},
{(const void*)w11367, "asiaplaces.js:199 teakhall"},
{(const void*)f11453, "africaplaces.js:134 side7"},
{(const void*)w11538, "africaplaces.js:235 bootdancers"},
{(const void*)w11542, "africa.js:8 function"},
{(const void*)w11661, "asiabazaar.js:57 function"},
{(const void*)w11700, "asia.js:35 ground"},
{(const void*)w11718, "asia.js:101 species"},
{(const void*)w11738, "floridaview.js:17 tint"},
{(const void*)w11756, "floridaview.js:31 mangrove"},
{(const void*)w11800, "floridaview.js:176 biglobster"},
{(const void*)w11805, "floridaview.js:179 shrimpers"},
{(const void*)w12176, "florida.js:76 function"},
{(const void*)w12213, "moonlock.js:28 function"},
{(const void*)w12217, "moonlock.js:29 stateOf"},
{(const void*)w12218, "moonlock.js:30 lockState"},
{(const void*)w12220, "moonplace.js:10 under"},
{(const void*)w12257, "moonstamp.js:23 windows"},
{(const void*)w12393, "mooncity.js:5 hx5"},
{(const void*)w12522, "moonlockview.js:125 bystander"},
{(const void*)w12677, "japankit.js:9 JF"},
{(const void*)w12880, "japanplaces.js:49 teafactory"},
{(const void*)w12955, "japanlittles.js:40 bump"},
{(const void*)w12962, "japanlittles.js:52 jizo"},
{(const void*)w12986, "japanlittles.js:74 fireflies"},
{(const void*)w12996, "japanlittles.js:84 salarymen"},
{(const void*)w13024, "japanlittles.js:110 drummers"},
{(const void*)w13097, "japan.js:5 during"},
{(const void*)w13153, "track.js:40 unbow"},
{(const void*)w13162, "stamps.js:19 paint"},
{(const void*)w13220, "rails.js:15 function"},
{(const void*)w13233, "rails.js:28 function"},
{(const void*)w13260, "rails.js:78 lamp8"},
{(const void*)f13261, "rails.js:80 nose"},
{(const void*)w13282, "sites.js:15 function"},
{(const void*)w13466, "stop.js:13 flat"},
{(const void*)w13556, "moon.js:66 field"},
{(const void*)w13573, "moon.js:74 function"},
{(const void*)f13634, "moon.js:130 one8"},
{(const void*)w13746, "moon.js:192 step"},
{(const void*)w13894, "cast.js:18 step"},
{(const void*)w13910, "lines.js:18 place5"},
{(const void*)w14033, "scene.js:124 function"},
{(const void*)f14074, "scene.js:160 q42"},
{(const void*)w14272, "pen.js:30 gb"},
{(const void*)w14291, "skin.js:8 round8"},
{(const void*)w14356, "traffic.js:125 back"},
{(const void*)w14460, "traffic.js:294 back"},
{(const void*)w14567, "traffic.js:493 function"},
{(const void*)w14591, "traffic.js:535 arm"},
{(const void*)w14615, "traffic.js:587 mooncar"},
{(const void*)w14660, "traffic.js:650 nose"},
{(const void*)w14677, "traffic.js:666 face"},
{(const void*)w14766, "v12.js:68 bonnet"},
{(const void*)w14952, "street.js:542 draw"},
{(const void*)w14971, "icons.js:26 knob"},
{(const void*)w14981, "icons.js:103 dash"},
{(const void*)w14999, "icons.js:338 front"},
{(const void*)w15182, "hoods.js:23 box8"},
{(const void*)w15237, "hoods.js:100 draw"},
{(const void*)w15256, "out.js:6 unit"},
{(const void*)f15268, "out.js:18 e"},
{(const void*)w15391, "herd.js:25 function"},
{(const void*)w15458, "yard.js:16 spotOf"},
{(const void*)w15581, "view.js:54 function"},
{(const void*)w15582, "view.js:54 function"},
{(const void*)w15637, "view.js:138 function"},
{(const void*)f15650, "room.js:12 at14"},
{(const void*)w16000, "scene.js:500 camera"},
{(const void*)w16058, "scene.js:682 flames"},
{(const void*)f16167, "strip.js:38 m3"},
{(const void*)w16370, "crowd.js:244 function"},
{(const void*)w16413, "surroundlife.js:8 work"},
{(const void*)w16690, "surround.js:89 function"},
{(const void*)g16953, "station.js:205 bedOn"}, {(const void*)w16953, "station.js:205 bedOn"},
{(const void*)w16973, "station.js:232 mix"},
{(const void*)w16985, "radio.js:34 function"},
{(const void*)w17022, "announcer.js:48 function"},
{(const void*)w17051, "announcer.js:74 fits"},
{(const void*)w17165, "stage.js:131 straps"},
{(const void*)w17250, "venue.js:119 function"},
{(const void*)w17590, "story.js:119 ask"},
{(const void*)w17602, "story.js:136 none"},
{(const void*)w17614, "story.js:161 then"},
{(const void*)w17627, "story.js:189 ask"},
{(const void*)w17630, "story.js:194 log"},
{(const void*)w17678, "story.js:275 tease"},
{(const void*)w17743, "story.js:377 lines"},
{(const void*)w17817, "story.js:514 function"},
{(const void*)w17851, "career.js:81 by2"},
{(const void*)w18120, "career.js:565 work"},
{(const void*)w18171, "career.js:627 wet"},
{(const void*)w18267, "career.js:962 week"},
{(const void*)w18287, "career.js:972 event"},
{(const void*)w18317, "career.js:1007 season"},
{(const void*)w18444, "careerrun.js:59 far"},
{(const void*)w18573, "shopmarta.js:38 function"},
{(const void*)w18615, "shopollie.js:1 LIVE"},
{(const void*)w18670, "shopollie.js:36 function"},
{(const void*)w18678, "shopollie.js:77 cups"},
{(const void*)w18725, "shopollie.js:110 function"},
{(const void*)w18744, "shopollie.js:137 function"},
{(const void*)w18763, "shopollie.js:178 at"},
{(const void*)w18780, "shopollie.js:182 function"},
{(const void*)w18919, "shophome.js:35 pinion"},
{(const void*)w18920, "shophome.js:36 shaft"},
{(const void*)w18963, "shophome.js:98 function"},
{(const void*)w18964, "shophome.js:98 function"},
{(const void*)w18977, "shophome.js:123 hired"},
{(const void*)w19005, "shophome.js:137 function"},
{(const void*)w19008, "shophome.js:138 function"},
{(const void*)w19030, "shopshed.js:5 S19"},
{(const void*)w19098, "shopshed.js:101 function"},
{(const void*)w19121, "shopshed.js:114 play"},
{(const void*)w19142, "shopshed.js:177 function"},
{(const void*)w19247, "shoplife.js:31 function"},
{(const void*)w19261, "shoplife.js:36 function"},
{(const void*)w19380, "shopsound.js:33 function"},
{(const void*)w19476, "shop.js:92 function"},
{(const void*)w19573, "shopdeal.js:47 back"},
{(const void*)w19616, "shopbig.js:9 spot5"},
{(const void*)w19618, "shopbig.js:38 sec6"},
{(const void*)w19621, "shopbig.js:48 function"},
{(const void*)w19820, "firstevening.js:111 table"},
{(const void*)w19875, "firstevening.js:182 function"},
{(const void*)w19914, "tin.js:56 board"},
{(const void*)w20022, "weekcard.js:53 planks3"},
{(const void*)w20189, "weekcard.js:182 function"},
{(const void*)w20236, "storyart.js:18 LOOK7"},
{(const void*)w20323, "storyart.js:93 function"},
{(const void*)w20446, "storyart.js:148 function"},
{(const void*)w20523, "storyart.js:192 function"},
{(const void*)w20587, "storyart.js:213 function"},
{(const void*)w20658, "storyart.js:266 draw"},
{(const void*)w20695, "careerview.js:12 inUnits"},
{(const void*)w20748, "careerview.js:119 function"},
{(const void*)w20772, "careerview.js:146 function"},
{(const void*)w20779, "careerview.js:157 function"},
{(const void*)w20797, "careerview.js:178 function"},
{(const void*)w20915, "main.js:21 built2"},
{(const void*)w21069, "main.js:299 function"},
{(const void*)w21161, "main.js:380 function"},
{(const void*)w21312, "main.js:500 function"},
{(const void*)w21370, "main.js:659 function"},
{(const void*)endOf26, nullptr}};
extern const size_t PLACED26 = sizeof PLACES26 / sizeof(Place);
