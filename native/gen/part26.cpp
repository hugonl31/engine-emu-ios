#include "game.hpp"
// poolsIn 9370
Value f42(Value w_7308, double a2_7309, Value b_7310) { Globals& G = *now_; 
Value out10_7311 = Value(array()); double G16_7312 = 11.0;
if (truthy(({ const bool t406 = equal(get(get(w_7308, NM(78), SITE(314)), NM(49), SITE(315)), TX(55)); t406 ? Value(t406) : get(w_7308, NM(92), SITE(316)); }))) {
return out10_7311;
}
Value built3_7313 = f30(w_7308, Value((a2_7309 - 40.0)), add(b_7310, Value(40.0))); Value stops2_7314 = ({ const Value t409 = ({ const Value t407 = w_7308; ({ const Value t408[] = {Value((a2_7309 - 200.0)), add(b_7310, Value(200.0))}; invoke(t407, NM(74), SITE(317), t408, uint32_t(2)); }); }); ({ const Value t410[] = {Value(function(w43, "", 1, {}, 2))}; invoke(t409, NM(52), SITE(318), t410, uint32_t(1)); }); });
{ Box* i_7316 = box(Value(std::floor((a2_7309 / G16_7312))));
for (bool t411 = false;; t411 = true) { if (t411) { i_7316 = box(i_7316->v); (i_7316->v = Value((num(i_7316->v) + 1.0)));
 } if (!({ Value t412 = i_7316->v; less(t412, Value(std::ceil((num(b_7310) / G16_7312))), 2); })) break;
{
double X_7317 = (num(i_7316->v) * G16_7312); Value c2_7318 = ({ const Value t413 = w_7308; ({ const Value t414[] = {Value(X_7317)}; invoke(t413, NM(87), SITE(319), t414, uint32_t(1)); }); });
if ((!truthy(({ Value t416; t416 = ({ const Value t417 = get(c2_7318, NM(90), SITE(320)); if (t417.none()) goto L415; get(t417, NM(99), SITE(321)); }); L415: t416; })) || (X_7317 < 0.0))) {
continue;
}
Value T4_7319 = ({ const Value t418[] = {c2_7318}; call(G.townOf_326, undefined, t418, uint32_t(1)); });
if (truthy(({ const Value t419 = T4_7319; !truthy(t419) ? t419 : Value((less(Value(X_7317), add(get(T4_7319, NM(77), SITE(322)), Value(8.0)), 0) || (X_7317 > (num(get(T4_7319, NM(75), SITE(323))) - 8.0)))); }))) {
continue;
}
Value g_7320 = ({ const Value t420[] = {w_7308, Value(X_7317)}; call(G.glowOf2_320, undefined, t420, uint32_t(2)); }); Value S37_7321 = ({ const Value t421 = w_7308; ({ const Value t422[] = {Value(X_7317)}; invoke(t421, NM(116), SITE(324), t422, uint32_t(1)); }); });
for (Walk t423(listed({Value((-1.0)), Value(1.0)})); t423.next();) { Value side7_7322 = t423.now();
{

if (truthy(({ const bool t432 = (({ Value t424 = f44(0.0, w_7308, side7_7322, i_7316); less(t424, Value((0.35 + (0.6 * num(g_7320)))), 1); }) || !truthy(({ const Value t425 = built3_7313; ({ const Value t426[] = {Value(function(w45, "", 1, {Value(X_7317)}, 2))}; invoke(t425, NM(55), SITE(325), t426, uint32_t(1)); }); }))); t432 ? Value(t432) : ({ const bool t431 = less(side7_7322, Value(0.0), 1); !t431 ? Value(t431) : ({ const Value t430 = ({ const Value t427[] = {w_7308, Value((X_7317 - 8.0)), Value((X_7317 + 8.0))}; call(G.placeNear_324, undefined, t427, uint32_t(3)); }); truthy(t430) ? t430 : ({ const Value t428 = stops2_7314; ({ const Value t429[] = {Value(function(w46, "", 1, {Value(X_7317)}, 2))}; invoke(t428, NM(55), SITE(326), t429, uint32_t(1)); }); }); }); }); }))) {
continue;
}
double kerb2_7324 = (less(side7_7322, Value(0.0), 0) ? (num(({ const Value t433[] = {S37_7321}; call(G.farOf_240, undefined, t433, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t434[] = {S37_7321}; call(G.nearOf_239, undefined, t434, uint32_t(1)); }))));
(void)({ const Value t435 = out10_7311; ({ const Value t436[] = {made(SHAPE(9), {Value((X_7317 + ((G16_7312 * (num(f44(1.0, w_7308, side7_7322, i_7316)) - 0.5)) * 0.7))), Value((num(side7_7322) * ((kerb2_7324 + 5.2) + (2.6 * num(f44(2.0, w_7308, side7_7322, i_7316)))))), Value((6.0 + (5.0 * num(f44(3.0, w_7308, side7_7322, i_7316))))), Value((5.4 + (3.0 * num(f44(4.0, w_7308, side7_7322, i_7316))))), ((less(g_7320, Value(1.0), 3) && less(f44(5.0, w_7308, side7_7322, i_7316), Value(0.55), 0)) ? ({ Value t437 = G.NEON_327; element(t437, double(i32((num(f44(6.0, w_7308, side7_7322, i_7316)) * 6.0)) | i32(0.0))); }) : ({ Value t438 = G.WARM3_328; element(t438, double(i32((num(f44(6.0, w_7308, side7_7322, i_7316)) * 3.0)) | i32(0.0))); })), Value(({ double t439 = (0.3 + (0.3 * num(f44(7.0, w_7308, side7_7322, i_7316)))); (t439 * (0.4 + (0.6 * num(g_7320)))); }))})}; invoke(t435, NM(2), SITE(327), t436, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_7316->v), 2.0) == 0.0)) {
(void)({ const Value t440 = out10_7311; ({ const Value t441[] = {made(SHAPE(9), {Value(X_7317), Value(((({ Value t444 = ({ const Value t442[] = {S37_7321}; call(G.nearOf_239, undefined, t442, uint32_t(1)); }); (num(t444) - num(({ const Value t443[] = {S37_7321}; call(G.farOf_240, undefined, t443, uint32_t(1)); }))); }) / 2.0) + 1.0)), Value(25.0), Value(((({ Value t447 = ({ const Value t445[] = {S37_7321}; call(G.farOf_240, undefined, t445, uint32_t(1)); }); (num(t447) - num(({ const Value t446[] = {S37_7321}; call(G.nearOf_239, undefined, t446, uint32_t(1)); }))); }) / 2.0) + 9.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value((0.1 + (0.13 * num(g_7320))))})}; invoke(t440, NM(2), SITE(328), t441, uint32_t(1)); }); });
}
}
} }
return out10_7311;
}
// function 9495
Value w56(const Call& c) { (void)c;   const double x_7394 = num(c.fn->held_()[0]); const double y_7395 = num(c.fn->held_()[1]);  Value __7396 = c[0]; Value i_7397 = c[1]; 
double u_7398 = ((num(i_7397) / 12.0) * M_PI);
return listed({Value((x_7394 - (std::cos(u_7398) * 0.6))), Value((y_7395 + (std::sin(u_7398) * 0.28)))});
}
// function 10388
Value w124(const Call& c) { (void)c; Value self = c.self;  const Value only2_7792 = c.fn->held_()[0]; const Value was_7913 = c.fn->held_()[1]; const Value own__7914 = c.fn->held_()[2];   
return ({ const Value t1168 = (truthy(({ const Value t1167 = only2_7792; !truthy(t1167) ? t1167 : Value(!equal(self, only2_7792)); })) ? was_7913 : own__7914); ({ const Value t1169[] = {self, argumentsOf(c)}; invoke(t1168, NM(227), SITE(776), t1169, uint32_t(2)); }); });
}
// r 13272
Value f232(double n3_8882, Value o_8851) { Globals& G = *now_; 
return ({ const Value t3077[] = {get(o_8851, NM(106), SITE(1960)), Value(n3_8882)}; call(G.hash_226, undefined, t3077, uint32_t(2)); });
}
// townhouse 16996
Value f280(Value K_9251, Value x_9252, Value y_9253, double m3_9254, Value o_9255) { Globals& G = *now_; 
Value T4_9256 = made(SHAPE(33), {x_9252, y_9253, Value(m3_9254), ({ const Value t3886 = get(o_9255, NM(240), SITE(2452)); truthy(t3886) ? t3886 : ({ const Value t3885[] = {K_9251}; call(G.near_464, undefined, t3885, uint32_t(1)); }); }), get(K_9251, NM(239), SITE(2453)), Value(function(w281, "r", 1, {o_9255}, 2))}); Value r_9257 = get(T4_9256, NM(126), SITE(2454)); Value P14_9258 = f126(K_9251, T4_9256, undefined); const Value t3887 = K_9251; needObject(t3887); Value c2_9259 = get(t3887, NM(128), SITE(2455)); Value css12_9260 = get(t3887, NM(233), SITE(2456)); Value mixc16_9261 = get(t3887, NM(234), SITE(2457)); Value L3_9262 = get(t3887, NM(171), SITE(2458)); Value k_9263 = get(o_9255, NM(91), SITE(2459)); Value w_9264 = get(o_9255, NM(4), SITE(2460)); Value fl_9265 = get(o_9255, NM(264), SITE(2461)); double g0_9266 = (truthy(get(o_9255, NM(360), SITE(2462))) ? 3.7 : (equal(k_9263, TX(156)) ? 3.9 : 3.2)); double f0_9267 = (equal(k_9263, TX(156)) ? 3.6 : (equal(k_9263, TX(157)) ? 3.3 : 2.95)); double H6_9268 = ({ double t3888 = (g0_9266 + ((num(fl_9265) - 1.0) * f0_9267)); (t3888 + (equal(k_9263, TX(156)) ? 1.0 : 0.5)); }); Value pal_9269 = ({ const Value t3889 = element(G.P__610, k_9263); truthy(t3889) ? t3889 : get(G.P__610, NM(378), SITE(2463)); }); Value wall4_9270 = element(pal_9269, (({ Value t3893 = get(o_9255, NM(379), SITE(2469)); !equal(t3893, ({ 0.0; undefined; })); }) ? ({ const Value t3890[] = {get(get(K_9251, NM(119), SITE(2464)), NM(106), SITE(2465)), get(o_9255, NM(379), SITE(2466)), lengthOf(pal_9269, SITE(2467))}; call(G.shade_616, undefined, t3890, uint32_t(3)); }) : Value(double(i32(({ Value t3892 = ({ const Value t3891[] = {Value(1.0)}; call(r_9257, undefined, t3891, uint32_t(1)); }); (num(t3892) * num(lengthOf(pal_9269, SITE(2468)))); })) | i32(0.0))))); bool brick2_9271 = (less(element(wall4_9270, 0.0), Value(180.0), 0) && less(element(wall4_9270, 2.0), Value(90.0), 0)); Value roof4_9272 = (truthy(({ const Value t3898 = element(G.ROOFS2_611, k_9263); !truthy(t3898) ? t3898 : ({ const bool t3897 = less(({ const Value t3896[] = {Value(2.0)}; call(r_9257, undefined, t3896, uint32_t(1)); }), Value(0.75), 0); t3897 ? Value(t3897) : get(o_9255, NM(380), SITE(2470)); }); })) ? element(G.ROOFS2_611, k_9263) : ({ Value t3895 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(126.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(90.0), Value(68.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}); element(t3895, double(i32((num(({ const Value t3894[] = {Value(2.0)}; call(r_9257, undefined, t3894, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); Value trim_9273 = (brick2_9271 ? listed({Value(226.0), Value(222.0), Value(210.0)}) : ({ const Value t3899 = wall4_9270; ({ const Value t3900[] = {Value(function(w282, "", 1, {}, 2))}; invoke(t3899, NM(16), SITE(2471), t3900, uint32_t(1)); }); })); Value form2_9274 = get(o_9255, NM(381), SITE(2472));
(void)({ const Value t3901 = P14_9258; ({ const Value t3902[] = {Value(0.0), Value((-0.3)), w_9264, Value((H6_9268 + 0.3)), wall4_9270}; invoke(t3901, NM(82), SITE(2473), t3902, uint32_t(5)); }); });
if (!truthy(get(o_9255, NM(360), SITE(2474)))) {
(void)({ const Value t3903 = P14_9258; ({ const Value t3904[] = {Value(0.0), Value((-0.3)), w_9264, Value((brick2_9271 ? 0.9 : 1.1)), ({ const Value t3905 = wall4_9270; ({ const Value t3906[] = {Value(function(w283, "", 1, {}, 2))}; invoke(t3905, NM(16), SITE(2475), t3906, uint32_t(1)); }); }), Value(false)}; invoke(t3903, NM(82), SITE(2476), t3904, uint32_t(6)); }); });
}
bool behind6_9275 = ((equal(form2_9274, TX(158)) || equal(form2_9274, TX(159))) || equal(form2_9274, TX(160)));
if (behind6_9275) {
(void)f284(form2_9274, r_9257, P14_9258, w_9264, H6_9268, behind6_9275, o_9255);
}
if (equal(form2_9274, TX(158))) {
{
double R3_9290 = (num(w_9264) * (0.42 + (0.16 * num(({ const Value t3907[] = {Value(3.0)}; call(r_9257, undefined, t3907, uint32_t(1)); })))));
(void)({ const Value t3908 = P14_9258; ({ const Value t3909[] = {listed({listed({Value(0.0), Value(H6_9268)}), listed({Value((num(w_9264) / 2.0)), Value((H6_9268 + R3_9290))}), listed({w_9264, Value(H6_9268)})}), wall4_9270}; invoke(t3908, NM(245), SITE(2477), t3909, uint32_t(2)); }); });
double q2_9291 = (R3_9290 / (num(w_9264) / 2.0));
(void)({ const Value t3910 = P14_9258; ({ const Value t3911[] = {listed({listed({Value((-0.4)), Value((H6_9268 - (0.4 * q2_9291)))}), listed({Value((num(w_9264) / 2.0)), Value((H6_9268 + R3_9290))}), listed({add(w_9264, Value(0.4)), Value((H6_9268 - (0.4 * q2_9291)))}), listed({add(w_9264, Value(0.4)), Value(((H6_9268 - (0.4 * q2_9291)) + 0.45))}), listed({Value((num(w_9264) / 2.0)), Value(((H6_9268 + R3_9290) + 0.6))}), listed({Value((-0.4)), Value(((H6_9268 - (0.4 * q2_9291)) + 0.45))})}), ({ const Value t3912 = P14_9258; ({ const Value t3913[] = {roof4_9272}; invoke(t3912, NM(249), SITE(2478), t3913, uint32_t(1)); }); })}; invoke(t3910, NM(245), SITE(2479), t3911, uint32_t(2)); }); });
(void)({ const Value t3914 = P14_9258; ({ const Value t3915[] = {Value(((num(w_9264) / 2.0) - 0.5)), Value((H6_9268 + (R3_9290 * 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), add(get(o_9255, NM(106), SITE(2480)), Value(9.0))}; invoke(t3914, NM(254), SITE(2481), t3915, uint32_t(9)); }); });
if (less(w_9264, Value(8.4), 1)) {
(void)({ const Value t3916 = P14_9258; ({ const Value t3917[] = {Value((num(w_9264) * 0.28)), Value((H6_9268 + 0.5)), Value(2.0), Value(1.0), Value((num(w_9264) * 0.38)), Value(0.0), Value(0.8), Value(1.0), add(get(o_9255, NM(106), SITE(2482)), Value(8.0))}; invoke(t3916, NM(254), SITE(2483), t3917, uint32_t(9)); }); });
}
}
} else {
if (equal(form2_9274, TX(159))) {
{
Value l_9292 = listed({listed({Value(0.0), Value(H6_9268)})}); double n3_9293 = (4.0 + double(i32((num(({ const Value t3918[] = {Value(3.0)}; call(r_9257, undefined, t3918, uint32_t(1)); })) * 2.0)) | i32(0.0))); double R3_9294 = (num(w_9264) * 0.62);
{ double e_9296 = 0.0;
for (; (e_9296 < n3_9293); (e_9296 = (e_9296 + 1.0))) {
{
double a2_9297 = (({ double t3920 = (num(w_9264) / 2.0); (t3920 * e_9296); }) / n3_9293); double b_9298 = (H6_9268 + ((R3_9294 * (e_9296 + 1.0)) / n3_9293));
(void)({ const Value t3921 = l_9292; ({ const Value t3922[] = {listed({Value(a2_9297), Value(b_9298)}), listed({Value((({ double t3923 = (num(w_9264) / 2.0); (t3923 * (e_9296 + 1.0)); }) / n3_9293)), Value(b_9298)})}; invoke(t3921, NM(2), SITE(2484), t3922, uint32_t(2)); }); });
}
} }
Value m22_9295 = ({ const Value t3926 = ({ const Value t3924 = l_9292; ({ const Value t3925[] = {Value(function(w285, "", 1, {w_9264}, 2))}; invoke(t3924, NM(16), SITE(2485), t3925, uint32_t(1)); }); }); invoke(t3926, NM(201), SITE(2486), nullptr, uint32_t(0)); });
(void)({ const Value t3927 = P14_9258; ({ const Value t3928[] = {({ Arr* t3929 = array(2); spread(t3929, l_9292); spread(t3929, m22_9295); Value{t3929}; }), wall4_9270}; invoke(t3927, NM(245), SITE(2487), t3928, uint32_t(2)); }); });
(void)({ const Value t3930 = P14_9258; ({ const Value t3931[] = {Value((num(w_9264) * 0.3)), Value((H6_9268 + 0.6)), Value(2.0), Value(1.0), Value((num(w_9264) * 0.28)), Value(0.0), Value(0.9), Value(1.5), add(get(o_9255, NM(106), SITE(2488)), Value(9.0)), made(SHAPE(30), {trim_9273})}; invoke(t3930, NM(254), SITE(2489), t3931, uint32_t(10)); }); });
(void)({ const Value t3932 = P14_9258; ({ const Value t3933[] = {Value(((num(w_9264) / 2.0) - 0.45)), Value((H6_9268 + (R3_9294 * 0.55))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.3), add(get(o_9255, NM(106), SITE(2490)), Value(8.0)), made(SHAPE(30), {trim_9273})}; invoke(t3932, NM(254), SITE(2491), t3933, uint32_t(10)); }); });
}
} else {
if (equal(form2_9274, TX(160))) {
{
double R3_9301 = (num(w_9264) * 0.56);
(void)({ const Value t3934 = P14_9258; ({ const Value t3935[] = {listed({listed({Value((-0.1)), Value(H6_9268)}), listed({Value(0.2), Value((H6_9268 + 0.9))}), listed({Value((num(w_9264) * 0.16)), Value((H6_9268 + 1.2))}), listed({Value((num(w_9264) * 0.2)), Value((H6_9268 + (R3_9301 * 0.5)))}), listed({Value((num(w_9264) * 0.3)), Value((H6_9268 + (R3_9301 * 0.62)))}), listed({Value((num(w_9264) * 0.36)), Value((H6_9268 + (R3_9301 * 0.9)))}), listed({Value((num(w_9264) / 2.0)), Value((H6_9268 + R3_9301))}), listed({Value((num(w_9264) * 0.64)), Value((H6_9268 + (R3_9301 * 0.9)))}), listed({Value((num(w_9264) * 0.7)), Value((H6_9268 + (R3_9301 * 0.62)))}), listed({Value((num(w_9264) * 0.8)), Value((H6_9268 + (R3_9301 * 0.5)))}), listed({Value((num(w_9264) * 0.84)), Value((H6_9268 + 1.2))}), listed({Value((num(w_9264) - 0.2)), Value((H6_9268 + 0.9))}), listed({add(w_9264, Value(0.1)), Value(H6_9268)})}), wall4_9270}; invoke(t3934, NM(245), SITE(2492), t3935, uint32_t(2)); }); });
(void)({ const Value t3936 = P14_9258; ({ const Value t3937[] = {listed({listed({listed({Value(0.2), Value((H6_9268 + 0.9))}), listed({Value((num(w_9264) - 0.2)), Value((H6_9268 + 0.9))})}), listed({listed({Value((num(w_9264) * 0.2)), Value((H6_9268 + (R3_9301 * 0.5)))}), listed({Value((num(w_9264) * 0.8)), Value((H6_9268 + (R3_9301 * 0.5)))})})}), trim_9273, Value(Jmax(1.0, (0.16 * m3_9254)))}; invoke(t3936, NM(246), SITE(2493), t3937, uint32_t(3)); }); });
(void)({ const Value t3938 = P14_9258; ({ const Value t3939[] = {Value((num(w_9264) * 0.3)), Value((H6_9268 + 1.4)), Value(2.0), Value(1.0), Value((num(w_9264) * 0.28)), Value(0.0), Value(0.9), Value(1.3), add(get(o_9255, NM(106), SITE(2494)), Value(9.0))}; invoke(t3938, NM(254), SITE(2495), t3939, uint32_t(9)); }); });
(void)({ const Value t3940 = P14_9258; ({ const Value t3941[] = {Value((num(w_9264) / 2.0)), Value((H6_9268 + (R3_9301 * 0.72))), Value(0.45), listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t3940, NM(231), SITE(2496), t3941, uint32_t(4)); }); });
}
} else {
if (equal(form2_9274, TX(161))) {
{
double R3_9302 = 3.6;
(void)({ const Value t3942 = P14_9258; ({ const Value t3943[] = {listed({listed({Value((-0.2)), Value(H6_9268)}), listed({Value(0.7), Value((H6_9268 + (R3_9302 * 0.72)))}), listed({Value(1.8), Value((H6_9268 + R3_9302))}), listed({Value((num(w_9264) - 1.8)), Value((H6_9268 + R3_9302))}), listed({Value((num(w_9264) - 0.7)), Value((H6_9268 + (R3_9302 * 0.72)))}), listed({add(w_9264, Value(0.2)), Value(H6_9268)})}), ({ const Value t3944 = P14_9258; ({ const Value t3945[] = {roof4_9272}; invoke(t3944, NM(249), SITE(2497), t3945, uint32_t(1)); }); })}; invoke(t3942, NM(245), SITE(2498), t3943, uint32_t(2)); }); });
{ double e_9303 = 0.0;
for (; ({ double t3947 = e_9303; (t3947 < Jmax(2.0, double(i32((num(w_9264) / 4.0)) | i32(0.0)))); }); (e_9303 = (e_9303 + 1.0))) {
{
double a2_9304 = (({ double t3948 = (num(w_9264) * (e_9303 + 0.5)); (t3948 / Jmax(2.0, double(i32((num(w_9264) / 4.0)) | i32(0.0)))); }) - 0.8);
(void)({ const Value t3949 = P14_9258; ({ const Value t3950[] = {Value(a2_9304), Value((H6_9268 + 0.5)), Value(1.6), Value(1.7), trim_9273}; invoke(t3949, NM(82), SITE(2499), t3950, uint32_t(5)); }); });
(void)({ const Value t3951 = P14_9258; ({ const Value t3952[] = {Value((a2_9304 + 0.3)), Value((H6_9268 + 0.7)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.2), ({ Value t3953 = add(get(o_9255, NM(106), SITE(2500)), Value(20.0)); add(t3953, Value(e_9303)); })}; invoke(t3951, NM(254), SITE(2501), t3952, uint32_t(9)); }); });
}
} }
}
} else {
if (equal(form2_9274, TX(162))) {
{
(void)({ const Value t3954 = P14_9258; ({ const Value t3955[] = {Value((-0.15)), Value(H6_9268), add(w_9264, Value(0.3)), Value(0.55), trim_9273}; invoke(t3954, NM(82), SITE(2502), t3955, uint32_t(5)); }); });
}
} else {
{
Value R3_9305 = ({ const Value t3957 = get(o_9255, NM(380), SITE(2503)); truthy(t3957) ? t3957 : Value((2.6 + (2.0 * num(({ const Value t3956[] = {Value(3.0)}; call(r_9257, undefined, t3956, uint32_t(1)); }))))); }); double hip_9306 = (equal(form2_9274, TX(163)) ? 2.2 : 0.3);
(void)({ const Value t3958 = P14_9258; ({ const Value t3959[] = {listed({listed({Value((-0.4)), Value((H6_9268 - 0.15))}), listed({Value(hip_9306), add(Value(H6_9268), R3_9305)}), listed({Value((num(w_9264) - hip_9306)), add(Value(H6_9268), R3_9305)}), listed({add(w_9264, Value(0.4)), Value((H6_9268 - 0.15))})}), ({ const Value t3960 = P14_9258; ({ const Value t3961[] = {roof4_9272}; invoke(t3960, NM(249), SITE(2504), t3961, uint32_t(1)); }); })}; invoke(t3958, NM(245), SITE(2505), t3959, uint32_t(2)); }); });
if ((less(({ const Value t3962[] = {Value(4.0)}; call(r_9257, undefined, t3962, uint32_t(1)); }), Value(0.6), 0) && less(R3_9305, Value(2.7), 1))) {
{ double e_9307 = 0.0;
for (; ({ double t3964 = e_9307; (t3964 < Jmax(1.0, double(i32((num(w_9264) / 5.0)) | i32(0.0)))); }); (e_9307 = (e_9307 + 1.0))) {
{
double n3_9308 = Jmax(1.0, double(i32((num(w_9264) / 5.0)) | i32(0.0))); double a2_9309 = (((num(w_9264) * (e_9307 + 0.5)) / n3_9308) - 0.8);
(void)({ const Value t3965 = P14_9258; ({ const Value t3966[] = {listed({listed({Value(a2_9309), Value((H6_9268 + 0.7))}), listed({Value(a2_9309), Value((H6_9268 + 1.9))}), listed({Value((a2_9309 + 0.8)), Value((H6_9268 + 2.6))}), listed({Value((a2_9309 + 1.6)), Value((H6_9268 + 1.9))}), listed({Value((a2_9309 + 1.6)), Value((H6_9268 + 0.7))})}), wall4_9270}; invoke(t3965, NM(245), SITE(2506), t3966, uint32_t(2)); }); });
(void)({ const Value t3967 = P14_9258; ({ const Value t3968[] = {Value((a2_9309 + 0.35)), Value((H6_9268 + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(0.9), ({ Value t3969 = add(get(o_9255, NM(106), SITE(2507)), Value(20.0)); add(t3969, Value(e_9307)); })}; invoke(t3967, NM(254), SITE(2508), t3968, uint32_t(9)); }); });
}
} }
}
}
}
}
}
}
}
if (!behind6_9275) {
(void)f284(form2_9274, r_9257, P14_9258, w_9264, H6_9268, behind6_9275, o_9255);
}
double nx_9277 = Jmax(2.0, Jround((num(w_9264) / (equal(k_9263, TX(156)) ? 2.5 : 2.7)))); double d_9278 = (num(w_9264) / nx_9277); double ww_9279 = (equal(k_9263, TX(156)) ? 1.15 : 1.05); double wh_9280 = (equal(k_9263, TX(156)) ? 2.0 : (equal(k_9263, TX(39)) ? 1.6 : 1.45)); double a0_9281 = ((d_9278 - ww_9279) / 2.0); double b0_9282 = (truthy(get(o_9255, NM(360), SITE(2509))) ? (g0_9266 + 0.55) : 1.15); Value rows3_9283 = (truthy(get(o_9255, NM(360), SITE(2510))) ? Value((num(fl_9265) - 1.0)) : fl_9265); bool near__9284 = (m3_9254 > 4.0); double door4_9285 = (truthy(get(o_9255, NM(360), SITE(2511))) ? (-1.0) : double(i32(nx_9277) >> (u32(1.0) & 31))); Value frame5_9286 = made(SHAPE(30), {(near__9284 ? trim_9273 : Value(0.0))});
if (less(rows3_9283, Value(0.0), 1)) {
{
if ((door4_9285 < 0.0)) {
(void)({ const Value t3970 = P14_9258; ({ const Value t3971[] = {Value(a0_9281), Value(b0_9282), Value(nx_9277), rows3_9283, Value(d_9278), Value(f0_9267), Value(ww_9279), Value(wh_9280), get(o_9255, NM(106), SITE(2512)), frame5_9286}; invoke(t3970, NM(254), SITE(2513), t3971, uint32_t(10)); }); });
} else {
{
if (less(rows3_9283, Value(1.0), 1)) {
(void)({ const Value t3972 = P14_9258; ({ const Value t3973[] = {Value(a0_9281), Value((b0_9282 + f0_9267)), Value(nx_9277), Value((num(rows3_9283) - 1.0)), Value(d_9278), Value(f0_9267), Value(ww_9279), Value(wh_9280), get(o_9255, NM(106), SITE(2514)), frame5_9286}; invoke(t3972, NM(254), SITE(2515), t3973, uint32_t(10)); }); });
}
if (truthy(door4_9285)) {
(void)({ const Value t3974 = P14_9258; ({ const Value t3975[] = {Value(a0_9281), Value(b0_9282), Value(door4_9285), Value(1.0), Value(d_9278), Value(f0_9267), Value(ww_9279), Value(wh_9280), add(get(o_9255, NM(106), SITE(2516)), Value(3.0)), frame5_9286}; invoke(t3974, NM(254), SITE(2517), t3975, uint32_t(10)); }); });
}
if ((nx_9277 > (door4_9285 + 1.0))) {
(void)({ const Value t3976 = P14_9258; ({ const Value t3977[] = {Value((a0_9281 + (d_9278 * (door4_9285 + 1.0)))), Value(b0_9282), Value(((nx_9277 - door4_9285) - 1.0)), Value(1.0), Value(d_9278), Value(f0_9267), Value(ww_9279), Value(wh_9280), add(get(o_9255, NM(106), SITE(2518)), Value(5.0)), frame5_9286}; invoke(t3976, NM(254), SITE(2519), t3977, uint32_t(10)); }); });
}
}
}
if (near__9284) {
{
Value shut3_9310 = (({ Value t3983 = ({ const Value t3980[] = {Value(7.0)}; call(r_9257, undefined, t3980, uint32_t(1)); }); less(t3983, ({ const Value t3982 = ({ const Value t3981 = get(o_9255, NM(382), SITE(2520)); !t3981.none() ? t3981 : element(made(SHAPE(34), {Value(0.85), Value(0.6), Value(0.5), Value(0.35), Value(0.3)}), k_9263); }); !t3982.none() ? t3982 : Value(0.0); }), 0); }) ? ({ Value t3979 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(96.0), Value(72.0), Value(54.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(84.0), Value(108.0), Value(128.0)})}); element(t3979, double(i32((num(({ const Value t3978[] = {Value(8.0)}; call(r_9257, undefined, t3978, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : Value(0.0));
{ double f3_9311 = 0.0;
for (; less(Value(f3_9311), rows3_9283, 0); (f3_9311 = (f3_9311 + 1.0))) {
{ double e_9312 = 0.0;
for (; (e_9312 < nx_9277); (e_9312 = (e_9312 + 1.0))) {
{
if ((!truthy(f3_9311) && (e_9312 == door4_9285))) {
continue;
}
double a2_9313 = (a0_9281 + (e_9312 * d_9278)); double b_9314 = (b0_9282 + (f3_9311 * f0_9267));
if (truthy(shut3_9310)) {
{
(void)({ const Value t3986 = P14_9258; ({ const Value t3987[] = {Value((a2_9313 - 0.52)), Value(b_9314), Value(0.44), Value(wh_9280), shut3_9310, Value(false)}; invoke(t3986, NM(82), SITE(2521), t3987, uint32_t(6)); }); });
(void)({ const Value t3988 = P14_9258; ({ const Value t3989[] = {Value(((a2_9313 + ww_9279) + 0.08)), Value(b_9314), Value(0.44), Value(wh_9280), shut3_9310, Value(false)}; invoke(t3988, NM(82), SITE(2522), t3989, uint32_t(6)); }); });
}
}
if ((equal(k_9263, TX(156)) && less(({ const Value t3990[] = {Value(9.0)}; call(r_9257, undefined, t3990, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t3991 = P14_9258; ({ const Value t3992[] = {Value((a2_9313 - 0.2)), Value(((b_9314 + wh_9280) + 0.08)), Value((ww_9279 + 0.4)), Value(0.2), trim_9273, Value(false)}; invoke(t3991, NM(82), SITE(2523), t3992, uint32_t(6)); }); });
if ((f3_9311 == 0.0)) {
(void)({ const Value t3993 = P14_9258; ({ const Value t3994[] = {listed({listed({Value((a2_9313 - 0.25)), Value(((b_9314 + wh_9280) + 0.3))}), listed({Value((a2_9313 + (ww_9279 / 2.0))), Value(((b_9314 + wh_9280) + 0.75))}), listed({Value(((a2_9313 + ww_9279) + 0.25)), Value(((b_9314 + wh_9280) + 0.3))})}), trim_9273, Value(false)}; invoke(t3993, NM(245), SITE(2524), t3994, uint32_t(3)); }); });
}
}
}
if ((((less(get(K_9251, NM(332), SITE(2525)), Value(0.3), 0) && less(get(L3_9262, NM(263), SITE(2526)), Value(0.1), 1)) && less(get(K_9251, NM(276), SITE(2527)), Value(0.4), 0)) && ({ Value t3997 = ({ const Value t3995[] = {get(o_9255, NM(106), SITE(2528)), Value(e_9312), Value(f3_9311)}; call(G.hash_226, undefined, t3995, uint32_t(3)); }); less(t3997, ({ const Value t3996 = element(made(SHAPE(35), {Value(0.85), Value(0.5), Value(0.45), Value(0.5)}), k_9263); truthy(t3996) ? t3996 : Value(0.1); }), 0); }))) {
(void)({ const Value t3998 = P14_9258; ({ const Value t3999[] = {Value((a2_9313 - 0.12)), Value((b_9314 - 0.26)), Value((ww_9279 + 0.24)), Value(0.26), ({ Value t4001 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)}), listed({Value(226.0), Value(180.0), Value(80.0)})}); element(t4001, double(i32((num(({ const Value t4000[] = {get(o_9255, NM(106), SITE(2529)), Value(f3_9311)}; call(G.hash_226, undefined, t4000, uint32_t(2)); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t3998, NM(82), SITE(2530), t3999, uint32_t(6)); }); });
}
}
} }
} }
}
}
}
}
if (near__9284) {
{
if (((equal(k_9263, TX(156)) || (equal(k_9263, TX(39)) && less(({ const Value t4002[] = {Value(10.0)}; call(r_9257, undefined, t4002, uint32_t(1)); }), Value(0.5), 0))) || equal(k_9263, TX(157)))) {
(void)({ const Value t4003 = P14_9258; ({ const Value t4004[] = {listed({listed({listed({Value(0.0), Value(g0_9266)}), listed({w_9264, Value(g0_9266)})}), listed({listed({Value(0.0), Value((H6_9268 - 0.25))}), listed({w_9264, Value((H6_9268 - 0.25))})})}), trim_9273, Value(Jmax(1.2, (0.22 * m3_9254)))}; invoke(t4003, NM(246), SITE(2531), t4004, uint32_t(3)); }); });
}
if (((equal(k_9263, TX(156)) && less(({ const Value t4005[] = {Value(11.0)}; call(r_9257, undefined, t4005, uint32_t(1)); }), Value(0.55), 0)) && less(fl_9265, Value(3.0), 1))) {
{ Box* f3_9315 = box(Value(1.0));
for (bool t4006 = false;; t4006 = true) { if (t4006) { f3_9315 = box(f3_9315->v); (f3_9315->v = Value((num(f3_9315->v) + 1.0)));
 } if (!less(f3_9315->v, fl_9265, 0)) break;
{
double a2_9316 = ((num(w_9264) * 0.5) - 1.7);
(void)({ const Value t4007 = P14_9258; ({ const Value t4008[] = {Value(a2_9316), Value(((g0_9266 + ((num(f3_9315->v) - 1.0) * f0_9267)) + 0.1)), Value(3.4), Value(0.16), listed({Value(140.0), Value(138.0), Value(132.0)})}; invoke(t4007, NM(82), SITE(2532), t4008, uint32_t(5)); }); });
(void)({ const Value t4009 = P14_9258; ({ const Value t4010[] = {({ const Value t4013 = ({ const Value t4011 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0), Value(7.0)}); ({ const Value t4012[] = {Value(function(w286, "", 1, {Value(a2_9316), Value(g0_9266), Value(reinterpret_cast<uint64_t>(f3_9315), 0), Value(f0_9267)}, 2))}; invoke(t4011, NM(16), SITE(2533), t4012, uint32_t(1)); }); }); ({ const Value t4014[] = {listed({listed({listed({Value(a2_9316), Value(((g0_9266 + ((num(f3_9315->v) - 1.0) * f0_9267)) + 1.15))}), listed({Value((a2_9316 + 3.4)), Value(((g0_9266 + ((num(f3_9315->v) - 1.0) * f0_9267)) + 1.15))})})})}; invoke(t4013, NM(386), SITE(2534), t4014, uint32_t(1)); }); }), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.8)}; invoke(t4009, NM(246), SITE(2535), t4010, uint32_t(3)); }); });
}
} }
}
if ((equal(k_9263, TX(164)) && less(({ const Value t4015[] = {Value(11.0)}; call(r_9257, undefined, t4015, uint32_t(1)); }), Value(0.5), 0))) {
{
double b_9318 = (g0_9266 + 0.05);
(void)({ const Value t4016 = P14_9258; ({ const Value t4017[] = {Value((num(w_9264) * 0.12)), Value(b_9318), Value((num(w_9264) * 0.76)), Value(0.95), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t4016, NM(82), SITE(2536), t4017, uint32_t(5)); }); });
if ((less(get(K_9251, NM(332), SITE(2537)), Value(0.3), 0) && less(get(L3_9262, NM(263), SITE(2538)), Value(0.1), 1))) {
(void)({ const Value t4018 = P14_9258; ({ const Value t4019[] = {Value((num(w_9264) * 0.12)), Value((b_9318 + 0.9)), Value((num(w_9264) * 0.76)), Value(0.3), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t4018, NM(82), SITE(2539), t4019, uint32_t(6)); }); });
}
}
}
if (equal(k_9263, TX(157))) {
{
double n22_9319 = Jmax(1.0, Jround((nx_9277 * 0.45))); double e0_9320 = double(i32((nx_9277 - n22_9319)) >> (u32(1.0) & 31)); double x02_9321 = ((e0_9320 * d_9278) + 0.12); double x12_9322 = (((e0_9320 + n22_9319) * d_9278) - 0.12); Value W8_9323 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value deep4_9324 = ({ const Value t4020 = wall4_9270; ({ const Value t4021[] = {Value(function(w287, "", 1, {}, 2))}; invoke(t4020, NM(16), SITE(2540), t4021, uint32_t(1)); }); }); double thin2_9325 = Jmax(0.8, (0.05 * m3_9254));
{ double f3_9327 = (truthy(get(o_9255, NM(360), SITE(2541))) ? 1.0 : 0.0);
for (; less(Value(f3_9327), fl_9265, 0); (f3_9327 = (f3_9327 + 1.0))) {
{
double b_9328 = (truthy(f3_9327) ? ((g0_9266 + ((f3_9327 - 1.0) * f0_9267)) + 0.15) : 0.3); double t_9329 = (f0_9267 - 0.45); Value l_9330 = listed({listed({Value(x02_9321), Value((b_9328 + t_9329))}), listed({Value(x02_9321), Value(((b_9328 + t_9329) - 0.3))})}); double N8_9331 = (n22_9319 * 4.0);
(void)({ const Value t4023 = P14_9258; ({ const Value t4024[] = {Value(x02_9321), Value(b_9328), Value((x12_9322 - x02_9321)), Value(t_9329), deep4_9324, Value(false)}; invoke(t4023, NM(82), SITE(2542), t4024, uint32_t(6)); }); });
{ double e_9332 = 0.0;
for (; (e_9332 < n22_9319); (e_9332 = (e_9332 + 1.0))) {
if (truthy(({ const double t4026 = f3_9327; truthy(t4026) ? Value(t4026) : Value(!((e0_9320 + e_9332) == door4_9285)); }))) {
(void)({ const Value t4027 = P14_9258; ({ const Value t4028[] = {Value((((e0_9320 + e_9332) * d_9278) + a0_9281)), Value((b_9328 + 0.15)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(ww_9279), Value((t_9329 - 0.75)), ({ Value t4030 = ({ Value t4029 = add(get(o_9255, NM(106), SITE(2543)), Value(40.0)); add(t4029, Value((f3_9327 * 5.0))); }); add(t4030, Value(e_9332)); }), made(SHAPE(30), {W8_9323})}; invoke(t4027, NM(254), SITE(2544), t4028, uint32_t(10)); }); });
}
} }
{ double e_9333 = 0.0;
for (; (e_9333 < n22_9319); (e_9333 = (e_9333 + 1.0))) {
if (truthy(({ const double t4032 = f3_9327; truthy(t4032) ? Value(t4032) : Value(!((e0_9320 + e_9333) == door4_9285)); }))) {
{
double q2_9334 = Jmax(x02_9321, ((e0_9320 + e_9333) * d_9278)); double v_9335 = Jmin(x12_9322, (((e0_9320 + e_9333) + 1.0) * d_9278));
(void)({ const Value t4033 = P14_9258; ({ const Value t4034[] = {Value(q2_9334), Value(b_9328), Value((v_9335 - q2_9334)), Value(0.9), W8_9323, Value(false)}; invoke(t4033, NM(82), SITE(2545), t4034, uint32_t(6)); }); });
(void)({ const Value t4035 = P14_9258; ({ const Value t4036[] = {({ const Value t4037 = global(NM(154), SITE(2546)); ({ const Value t4038[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w288, "", 2, {Value(q2_9334), Value(v_9335), Value(b_9328)}, 2))}; invoke(t4037, NM(100), SITE(2547), t4038, uint32_t(2)); }); }), listed({Value(196.0), Value(198.0), Value(196.0)}), Value(thin2_9325)}; invoke(t4035, NM(246), SITE(2548), t4036, uint32_t(3)); }); });
}
}
} }
{ double e_9338 = 0.0;
for (; (e_9338 <= n22_9319); (e_9338 = (e_9338 + 1.0))) {
(void)({ const Value t4040 = P14_9258; ({ const Value t4041[] = {Value((num(({ const Value t4042[] = {Value(((e0_9320 + e_9338) * d_9278)), Value((x02_9321 + 0.08)), Value((x12_9322 - 0.08))}; call(G.clamp4_222, undefined, t4042, uint32_t(3)); })) - 0.08)), Value(b_9328), Value(0.16), Value(t_9329), W8_9323, Value(false)}; invoke(t4040, NM(82), SITE(2549), t4041, uint32_t(6)); }); });
} }
{ double e_9339 = 0.0;
for (; (e_9339 < N8_9331); (e_9339 = (e_9339 + 1.0))) {
{ double i_9340 = 1.0;
for (; (i_9340 <= 4.0); (i_9340 = (i_9340 + 1.0))) {
(void)({ const Value t4045 = l_9330; ({ const Value t4046[] = {listed({Value((x02_9321 + (((x12_9322 - x02_9321) * ({ double t4047 = e_9339; (t4047 + (i_9340 / 4.0)); })) / N8_9331))), Value((((b_9328 + t_9329) - 0.3) - (0.16 * std::sin(((i_9340 / 4.0) * M_PI)))))})}; invoke(t4045, NM(2), SITE(2550), t4046, uint32_t(1)); }); });
} }
} }
(void)({ const Value t4048 = l_9330; ({ const Value t4049[] = {listed({Value(x12_9322), Value((b_9328 + t_9329))})}; invoke(t4048, NM(2), SITE(2551), t4049, uint32_t(1)); }); });
(void)({ const Value t4050 = P14_9258; ({ const Value t4051[] = {l_9330, W8_9323, Value(false)}; invoke(t4050, NM(245), SITE(2552), t4051, uint32_t(3)); }); });
}
} }
}
}
if ((equal(k_9263, TX(164)) && less(({ const Value t4052[] = {Value(12.0)}; call(r_9257, undefined, t4052, uint32_t(1)); }), Value(0.35), 0))) {
{
(void)({ const Value t4053 = P14_9258; ({ const Value t4054[] = {Value((num(w_9264) * 0.42)), Value((H6_9268 - 2.7)), Value(1.9), Value(2.0), null}; invoke(t4053, NM(82), SITE(2553), t4054, uint32_t(5)); }); });
(void)({ const Value t4055 = P14_9258; ({ const Value t4056[] = {Value(((num(w_9264) * 0.42) + 0.95)), Value((H6_9268 - 1.6)), Value(0.6), listed({Value(206.0), Value(168.0), Value(110.0)}), Value(false)}; invoke(t4055, NM(231), SITE(2554), t4056, uint32_t(5)); }); });
(void)({ const Value t4057 = P14_9258; ({ const Value t4058[] = {listed({listed({Value(((num(w_9264) * 0.42) + 0.3)), Value((H6_9268 - 2.6))}), listed({Value(((num(w_9264) * 0.42) + 0.95)), Value((H6_9268 - 1.7))}), listed({Value(((num(w_9264) * 0.42) + 1.6)), Value((H6_9268 - 2.6))})}), listed({Value(110.0), Value(130.0), Value(170.0)}), Value(false)}; invoke(t4057, NM(245), SITE(2555), t4058, uint32_t(3)); }); });
}
}
}
}
if (truthy(get(o_9255, NM(360), SITE(2556)))) {
{
Value names6_9341 = ({ const Value t4061 = ({ const Value t4060 = ({ const Value t4059 = get(o_9255, NM(387), SITE(2557)); truthy(t4059) ? t4059 : element(G.trades_615, k_9263); }); truthy(t4060) ? t4060 : element(G.SHOPS_612, k_9263); }); truthy(t4061) ? t4061 : get(G.SHOPS_612, NM(270), SITE(2558)); }); Value t0_9342 = element(names6_9341, (({ Value t4067 = get(o_9255, NM(379), SITE(2564)); !equal(t4067, ({ 0.0; undefined; })); }) ? ({ Value t4064 = ({ double t4063 = ({ Value t4062 = get(o_9255, NM(379), SITE(2559)); Jmod(num(t4062), num(lengthOf(names6_9341, SITE(2560)))); }); add(Value(t4063), lengthOf(names6_9341, SITE(2561))); }); Jmod(num(t4064), num(lengthOf(names6_9341, SITE(2562)))); }) : double(i32(({ Value t4066 = ({ const Value t4065[] = {Value(13.0)}; call(r_9257, undefined, t4065, uint32_t(1)); }); (num(t4066) * num(lengthOf(names6_9341, SITE(2563)))); })) | i32(0.0)))); Value t_9343 = (truthy(({ const Value t4072 = regex(TX(165), ""); ({ const Value t4073[] = {t0_9342}; invoke(t4072, NM(210), SITE(2569), t4073, uint32_t(1)); }); })) ? ({ Value t4071 = G.INNS_614; element(t4071, Jmod((Jmod(({ double t4070 = (std::floor(({ Value t4069 = ({ const Value t4068 = get(o_9255, NM(379), SITE(2565)); truthy(t4068) ? t4068 : Value(0.0); }); (num(t4069) / num(lengthOf(names6_9341, SITE(2566)))); })) * 3.0); (t4070 + double(i32(num(get(get(K_9251, NM(119), SITE(2567)), NM(106), SITE(2568)))) & i32(7.0))); }), 8.0) + 8.0), 8.0)); }) : t0_9342); double open__9344 = ({ double t4083 = ({ Value t4080 = ({ const Value t4074 = L3_9262; ({ const Value t4075[] = {({ const Value t4076[] = {Value(14.0)}; call(r_9257, undefined, t4076, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t4074, NM(101), SITE(2570), t4075, uint32_t(4)); }); }); (num(t4080) * (1.0 - (0.8 * num(({ const Value t4077[] = {get(K_9251, NM(102), SITE(2571)), add(Value(22.0), ({ const Value t4078[] = {Value(15.0)}; call(r_9257, undefined, t4078, uint32_t(1)); })), add(Value(22.1), ({ const Value t4079[] = {Value(15.0)}; call(r_9257, undefined, t4079, uint32_t(1)); }))}; call(G.ease_225, undefined, t4077, uint32_t(3)); }))))); }); (t4083 * (({ Value t4082 = get(K_9251, NM(102), SITE(2572)); less(t4082, add(Value(5.0), ({ const Value t4081[] = {Value(15.0)}; call(r_9257, undefined, t4081, uint32_t(1)); })), 0); }) ? 0.2 : 1.0)); }); Value q2_9345 = ({ Value t4085 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(120.0), Value(90.0), Value(60.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t4085, double(i32((num(({ const Value t4084[] = {Value(16.0)}; call(r_9257, undefined, t4084, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t4086 = P14_9258; ({ const Value t4087[] = {Value(0.0), Value((-0.3)), w_9264, Value((g0_9266 + 0.1)), (brick2_9271 ? ({ const Value t4088 = wall4_9270; ({ const Value t4089[] = {Value(function(w289, "", 1, {}, 2))}; invoke(t4088, NM(16), SITE(2573), t4089, uint32_t(1)); }); }) : ({ const Value t4090 = wall4_9270; ({ const Value t4091[] = {Value(function(w290, "", 1, {}, 2))}; invoke(t4090, NM(16), SITE(2574), t4091, uint32_t(1)); }); }))}; invoke(t4086, NM(82), SITE(2575), t4087, uint32_t(5)); }); });
Value G16_9346 = ({ const Value t4092[] = {({ const Value t4093[] = {({ const Value t4094 = L3_9262; ({ const Value t4095[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t4094, NM(267), SITE(2576), t4095, uint32_t(1)); }); }), G.WARM4_394, Value((0.62 * open__9344))}; call(mixc16_9261, undefined, t4093, uint32_t(3)); })}; call(css12_9260, undefined, t4092, uint32_t(1)); });
(void)({ const Value t4096 = P14_9258; ({ const Value t4097[] = {Value(0.6), Value(0.5), Value((num(w_9264) * 0.52)), Value(2.2), G16_9346}; invoke(t4096, NM(82), SITE(2577), t4097, uint32_t(5)); }); });
(void)({ const Value t4098 = P14_9258; ({ const Value t4099[] = {Value(((num(w_9264) * 0.52) + 1.0)), Value(0.0), Value(1.2), Value(2.5), G16_9346}; invoke(t4098, NM(82), SITE(2578), t4099, uint32_t(5)); }); });
if (less(w_9264, Value(9.0), 1)) {
(void)({ const Value t4100 = P14_9258; ({ const Value t4101[] = {Value(((num(w_9264) * 0.52) + 2.6)), Value(0.5), Value(((num(w_9264) * 0.48) - 3.2)), Value(2.2), G16_9346}; invoke(t4100, NM(82), SITE(2579), t4101, uint32_t(5)); }); });
}
if (near__9284) {
{
(void)({ const Value t4102[] = {K_9251, P14_9258, Value(0.6), Value(0.5), Value((num(w_9264) * 0.52)), Value(2.2), made(SHAPE(36), {t_9343, add(get(o_9255, NM(106), SITE(2580)), Value(1.0)), Value(open__9344)})}; call(G.goods_5970, undefined, t4102, uint32_t(7)); });
if (less(w_9264, Value(9.0), 1)) {
(void)({ const Value t4103[] = {K_9251, P14_9258, Value(((num(w_9264) * 0.52) + 2.6)), Value(0.5), Value(((num(w_9264) * 0.48) - 3.2)), Value(2.2), made(SHAPE(36), {t_9343, add(get(o_9255, NM(106), SITE(2581)), Value(2.0)), Value(open__9344)})}; call(G.goods_5970, undefined, t4103, uint32_t(7)); });
}
(void)({ const Value t4104 = P14_9258; ({ const Value t4105[] = {listed({listed({listed({Value((0.6 + (num(w_9264) * 0.26))), Value(0.5)}), listed({Value((0.6 + (num(w_9264) * 0.26))), Value(2.7)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t4104, NM(246), SITE(2582), t4105, uint32_t(3)); }); });
}
}
if (less(({ const Value t4106[] = {Value(17.0)}; call(r_9257, undefined, t4106, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t4107 = P14_9258; ({ const Value t4108[] = {Value(0.3), Value(3.36), Value((num(w_9264) - 0.6)), Value(0.7), q2_9345}; invoke(t4107, NM(82), SITE(2583), t4108, uint32_t(5)); }); });
{ double e_9349 = 0.0;
for (; (e_9349 < 8.0); (e_9349 = (e_9349 + 1.0))) {
(void)({ const Value t4110 = P14_9258; ({ const Value t4111[] = {listed({listed({Value((0.4 + (({ double t4112 = (num(w_9264) - 0.8); (t4112 * e_9349); }) / 8.0))), Value(3.36)}), listed({Value((0.4 + (({ double t4113 = (num(w_9264) - 0.8); (t4113 * (e_9349 + 1.0)); }) / 8.0))), Value(3.36)}), listed({Value((0.1 + (({ double t4114 = (num(w_9264) - 0.2); (t4114 * (e_9349 + 1.0)); }) / 8.0))), Value(2.6)}), listed({Value((0.1 + (({ double t4115 = (num(w_9264) - 0.2); (t4115 * e_9349); }) / 8.0))), Value(2.6)})}), (truthy(double(i32(e_9349) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : q2_9345), Value(false)}; invoke(t4110, NM(245), SITE(2584), t4111, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t4116 = P14_9258; ({ const Value t4117[] = {Value(0.3), Value(2.85), Value((num(w_9264) - 0.6)), Value(0.75), q2_9345}; invoke(t4116, NM(82), SITE(2585), t4117, uint32_t(5)); }); });
}
(void)({ const Value t4120 = ({ const Value t4118 = K_9251; ({ const Value t4119[] = {Value(Jmax(8.0, Jmin(12.5, ((0.62 * m3_9254) * 1.9)))), Value(700.0)}; invoke(t4118, NM(283), SITE(2586), t4119, uint32_t(2)); }); }); set(c2_9259, NM(24), t4120, SITE(2587)); t4120; });
if (({ Value t4123 = get(({ const Value t4121 = c2_9259; ({ const Value t4122[] = {t_9343}; invoke(t4121, NM(26), SITE(2588), t4122, uint32_t(1)); }); }), NM(27), SITE(2589)); less(t4123, Value(((num(w_9264) * m3_9254) - 8.0)), 0); })) {
{
(void)({ const Value t4124 = TX(11); set(c2_9259, NM(28), t4124, SITE(2590)); t4124; });
(void)({ const Value t4126 = ({ const Value t4125[] = {listed({Value(244.0), Value(238.0), Value(222.0)}), Value((0.6 + (0.4 * Jmax(num(get(L3_9262, NM(263), SITE(2591))), open__9344))))}; call(css12_9260, undefined, t4125, uint32_t(2)); }); set(c2_9259, NM(25), t4126, SITE(2592)); t4126; });
(void)({ const Value t4127 = c2_9259; ({ const Value t4128[] = {t_9343, ({ const Value t4129 = P14_9258; ({ const Value t4130[] = {Value((num(w_9264) / 2.0))}; invoke(t4129, NM(83), SITE(2593), t4130, uint32_t(1)); }); }), ({ const Value t4131 = P14_9258; ({ const Value t4132[] = {Value((less(({ const Value t4133[] = {Value(17.0)}; call(r_9257, undefined, t4133, uint32_t(1)); }), Value(0.5), 0) ? 3.48 : 2.98))}; invoke(t4131, NM(241), SITE(2594), t4132, uint32_t(1)); }); })}; invoke(t4127, NM(29), SITE(2595), t4128, uint32_t(3)); }); });
(void)({ const Value t4134 = TX(12); set(c2_9259, NM(28), t4134, SITE(2596)); t4134; });
}
}
}
} else {
{
double a2_9350 = ((d_9278 * double(i32(nx_9277) >> (u32(1.0) & 31))) + ((d_9278 - 1.2) / 2.0));
(void)({ const Value t4135 = P14_9258; ({ const Value t4136[] = {Value(a2_9350), Value(0.0), Value(1.2), Value(2.2), ({ Value t4138 = listed({listed({Value(92.0), Value(64.0), Value(46.0)}), listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(120.0), Value(60.0), Value(50.0)}), listed({Value(70.0), Value(76.0), Value(88.0)})}); element(t4138, double(i32((num(({ const Value t4137[] = {Value(18.0)}; call(r_9257, undefined, t4137, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t4135, NM(82), SITE(2597), t4136, uint32_t(5)); }); });
if (equal(k_9263, TX(156))) {
(void)({ const Value t4139 = P14_9258; ({ const Value t4140[] = {Value((a2_9350 - 0.3)), Value(0.0), Value(1.9), Value(2.9), listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t4139, NM(82), SITE(2598), t4140, uint32_t(5)); }); });
}
}
}
return undefined;
}
// vary 19110
Value f311(Value x2_9575, Box* seed2_9426, Value id_9493) { Globals& G = *now_; 
return ({ const Value t4772[] = {Value(0.35), Value(1.55), ({ const Value t4773[] = {({ const Value t4774[] = {seed2_9426->v, add(Value(51.0), id_9493), Value((num(x2_9575) / 6500.0))}; call(G.noise_227, undefined, t4774, uint32_t(3)); }), Value((-0.7)), Value(0.7)}; call(G.ease_225, undefined, t4773, uint32_t(3)); })}; call(G.mix3_223, undefined, t4772, uint32_t(3)); });
}
// function 20370
Value w482(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10327 = c.fn->held_()[0]; const Value o_10328 = c.fn->held_()[1]; const double m3_10331 = num(c.fn->held_()[2]); const double w_10342 = num(c.fn->held_()[3]); const Value night_2_10346 = c.fn->held_()[4];  Value e_10363 = c[0]; Value i_10364 = c[1]; 
return ({ const Value t6099[] = {c2_10327, o_10328, e_10363, i_10364, Value(m3_10331), Value(w_10342), night_2_10346}; call(G.carried_5995, undefined, t6099, uint32_t(7)); });
}
// paintwork 20507
Value f485(Value c2_10403, Value o_10404, Value q2_10405, Value al_10406, double w_10407) { 
Value T4_10408 = ({ const Value t6126 = get(o_10404, NM(284), SITE(4047)); truthy(t6126) ? t6126 : Value(function(w486, "", 1, {}, 2)); }); Value a2_10409 = get(q2_10405, NM(533), SITE(4048)); Value b_10410 = get(q2_10405, NM(532), SITE(4049));
Value word3_10412 = TX(272); Value ink_10413 = TX(273); double y_10414 = 0.66; double x_10415 = (-0.4);
(void)({ const Value t6127 = c2_10403; invoke(t6127, NM(31), SITE(4050), nullptr, uint32_t(0)); });
(void)({ const Value t6128 = c2_10403; ({ const Value t6129[] = {get(q2_10405, NM(96), SITE(4051))}; invoke(t6128, NM(290), SITE(4052), t6129, uint32_t(1)); }); });
if (equal(get(o_10404, NM(564), SITE(4053)), TX(274))) {
{
(void)f487(a2_10409, b_10410, 0.56, 0.94, TX(275), MISSING, al_10406, c2_10403, T4_10408);
(void)f487(a2_10409, b_10410, 0.47, 0.56, TX(276), MISSING, al_10406, c2_10403, T4_10408);
(void)f487(a2_10409, add(a2_10409, Value(0.5)), 0.56, 0.94, TX(276), MISSING, al_10406, c2_10403, T4_10408);
(void)f487(Value(1.15), b_10410, 0.9, 1.1, TX(275), MISSING, al_10406, c2_10403, T4_10408);
(void)(word3_10412 = TX(277));
}
} else {
if (equal(get(o_10404, NM(564), SITE(4054)), TX(278))) {
{
(void)f487(a2_10409, b_10410, 0.62, 0.8, TX(279), MISSING, al_10406, c2_10403, T4_10408);
(void)f487(a2_10409, b_10410, 0.53, 0.61, TX(280), MISSING, al_10406, c2_10403, T4_10408);
(void)(word3_10412 = TX(277));
(void)(ink_10413 = TX(281));
(void)(y_10414 = 0.83);
}
} else {
if (equal(get(o_10404, NM(564), SITE(4055)), TX(282))) {
{
(void)f487(Value((-1.03)), Value(0.68), 0.2, 1.6, TX(283), MISSING, al_10406, c2_10403, T4_10408);
(void)(ink_10413 = TX(284));
(void)(y_10414 = 0.64);
(void)(x_10415 = (-0.2));
}
} else {
if (equal(get(o_10404, NM(564), SITE(4056)), TX(285))) {
{
(void)f487(a2_10409, b_10410, 0.0, 0.74, TX(286), MISSING, al_10406, c2_10403, T4_10408);
(void)(ink_10413 = TX(283));
(void)(y_10414 = 0.52);
(void)(x_10415 = (-0.3));
}
} else {
if (equal(get(o_10404, NM(564), SITE(4057)), TX(287))) {
{
(void)f487(a2_10409, b_10410, 0.66, 0.92, TX(279), MISSING, al_10406, c2_10403, T4_10408);
(void)f487(a2_10409, b_10410, 0.58, 0.66, TX(288), MISSING, al_10406, c2_10403, T4_10408);
(void)(y_10414 = 0.72);
}
} else {
if (equal(get(o_10404, NM(564), SITE(4058)), TX(289))) {
{
(void)f487(a2_10409, b_10410, 0.0, 0.7, TX(290), MISSING, al_10406, c2_10403, T4_10408);
(void)(y_10414 = 0.5);
}
} else {
if (equal(get(o_10404, NM(564), SITE(4059)), TX(291))) {
{
(void)f487(a2_10409, b_10410, 0.6, 0.74, TX(279), MISSING, al_10406, c2_10403, T4_10408);
(void)f487(a2_10409, b_10410, 0.52, 0.6, TX(280), MISSING, al_10406, c2_10403, T4_10408);
(void)(ink_10413 = TX(281));
(void)(y_10414 = 0.78);
}
}
}
}
}
}
}
}
(void)({ const Value t6130 = c2_10403; invoke(t6130, NM(38), SITE(4060), nullptr, uint32_t(0)); });
(void)({ const Value t6131 = al_10406; set(c2_10403, NM(45), t6131, SITE(4061)); t6131; });
(void)({ const double t6132 = w_10407; set(c2_10403, NM(162), Value(t6132), SITE(4062)); t6132; });
(void)({ const Value t6133 = c2_10403; ({ const Value t6134[] = {get(q2_10405, NM(96), SITE(4063))}; invoke(t6133, NM(163), SITE(4064), t6134, uint32_t(1)); }); });
if (truthy(get(q2_10405, NM(576), SITE(4065)))) {
{
const Value t6135 = listOf(get(q2_10405, NM(576), SITE(4066))); Value x02_10423 = element(t6135, 0.0); Value x12_10424 = element(t6135, 1.0); Value h4_10425 = element(t6135, 2.0);
(void)({ const Value t6136 = c2_10403; invoke(t6136, NM(159), SITE(4067), nullptr, uint32_t(0)); });
(void)({ const Value t6137 = c2_10403; ({ const Value t6138[] = {x02_10423, Value((num(h4_10425) - 0.03)), Value((num(x12_10424) - num(x02_10423))), Value(0.12)}; invoke(t6137, NM(214), SITE(4068), t6138, uint32_t(4)); }); });
(void)({ const Value t6139 = TX(292); set(c2_10403, NM(25), t6139, SITE(4069)); t6139; });
(void)({ const Value t6140 = c2_10403; invoke(t6140, NM(161), SITE(4070), nullptr, uint32_t(0)); });
(void)({ const double t6141 = (w_10407 * 0.7); set(c2_10403, NM(162), Value(t6141), SITE(4071)); t6141; });
(void)({ const Value t6142 = c2_10403; invoke(t6142, NM(163), SITE(4072), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6143 = c2_10403; invoke(t6143, NM(31), SITE(4073), nullptr, uint32_t(0)); });
(void)({ const Value t6144 = c2_10403; ({ const Value t6145[] = {Value(x_10415), Value(y_10414)}; invoke(t6144, NM(180), SITE(4074), t6145, uint32_t(2)); }); });
(void)({ const Value t6146 = c2_10403; ({ const Value t6147[] = {get(o_10404, NM(114), SITE(4075)), Value((-1.0))}; invoke(t6146, NM(155), SITE(4076), t6147, uint32_t(2)); }); });
(void)({ const Value t6148 = TX(293); set(c2_10403, NM(24), t6148, SITE(4077)); t6148; });
(void)({ const Value t6149 = TX(11); set(c2_10403, NM(28), t6149, SITE(4078)); t6149; });
(void)({ const Value t6151 = ({ const Value t6150[] = {ink_10413}; call(T4_10408, undefined, t6150, uint32_t(1)); }); set(c2_10403, NM(25), t6151, SITE(4079)); t6151; });
(void)({ const double t6152 = (num(al_10406) * 0.95); set(c2_10403, NM(45), Value(t6152), SITE(4080)); t6152; });
(void)({ const Value t6153 = c2_10403; ({ const Value t6154[] = {word3_10412, Value(0.0), Value(0.0)}; invoke(t6153, NM(29), SITE(4081), t6154, uint32_t(3)); }); });
if (less(get(o_10404, NM(326), SITE(4082)), Value(0.3), 1)) {
{
(void)({ const double t6156 = ({ double t6155 = (num(al_10406) * 0.55); (t6155 * num(get(o_10404, NM(326), SITE(4083)))); }); set(c2_10403, NM(45), Value(t6156), SITE(4084)); t6156; });
(void)({ const Value t6157 = TX(294); set(c2_10403, NM(25), t6157, SITE(4085)); t6157; });
(void)({ const Value t6158 = c2_10403; ({ const Value t6159[] = {word3_10412, Value(0.0), Value(0.0)}; invoke(t6158, NM(29), SITE(4086), t6159, uint32_t(3)); }); });
}
}
(void)({ const Value t6160 = c2_10403; invoke(t6160, NM(38), SITE(4087), nullptr, uint32_t(0)); });
return undefined;
}
// all6 24576
Value f515(Value c2_10625, Value Y_10623, double N8_10620, Value bot_10624, Value x02_10621, double SP_10622) { 
(void)({ const Value t6925 = c2_10625; invoke(t6925, NM(159), SITE(4731), nullptr, uint32_t(0)); });
(void)({ const Value t6926 = c2_10625; ({ const Value t6927[] = {f513(0.0, x02_10621, SP_10622), element(Y_10623, 0.0)}; invoke(t6926, NM(166), SITE(4732), t6927, uint32_t(2)); }); });
{ double i_10663 = 1.0;
for (; (i_10663 < N8_10620); (i_10663 = (i_10663 + 1.0))) {
(void)({ const Value t6929 = c2_10625; ({ const Value t6930[] = {f513(i_10663, x02_10621, SP_10622), element(Y_10623, i_10663)}; invoke(t6929, NM(165), SITE(4733), t6930, uint32_t(2)); }); });
} }
(void)({ const Value t6931 = c2_10625; ({ const Value t6932[] = {f513(N8_10620, x02_10621, SP_10622), bot_10624}; invoke(t6931, NM(165), SITE(4734), t6932, uint32_t(2)); }); });
(void)({ const Value t6933 = c2_10625; ({ const Value t6934[] = {f513(0.0, x02_10621, SP_10622), bot_10624}; invoke(t6933, NM(165), SITE(4735), t6934, uint32_t(2)); }); });
(void)({ const Value t6935 = c2_10625; invoke(t6935, NM(164), SITE(4736), nullptr, uint32_t(0)); });
return undefined;
}
// ln 25585
Value f556(Value p_11004, double W8_11005, Value col_11006, Value line8_10984, Value c2_10980, Value w_10981) { Globals& G = *now_; if (missing(col_11006)) col_11006 = line8_10984; 
(void)({ const Value t7728 = col_11006; set(c2_10980, NM(158), t7728, SITE(5286)); t7728; });
(void)({ const Value t7730 = ({ const Value t7729[] = {Value(W8_11005), w_10981}; call(G.max2_849, undefined, t7729, uint32_t(2)); }); set(c2_10980, NM(162), t7730, SITE(5287)); t7730; });
(void)({ const Value t7731 = c2_10980; invoke(t7731, NM(159), SITE(5288), nullptr, uint32_t(0)); });
(void)({ const Value t7732 = p_11004; ({ const Value t7733[] = {Value(function(w557, "", 2, {c2_10980}, 2))}; invoke(t7732, NM(21), SITE(5289), t7733, uint32_t(1)); }); });
(void)({ const Value t7734 = c2_10980; invoke(t7734, NM(163), SITE(5290), nullptr, uint32_t(0)); });
return undefined;
}
// loot 25761
Value w596(const Call& c) { (void)c;   const Value disc_10987 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
(void)({ const Value t7933[] = {add(x_10991, Value(0.04)), Value((num(y_10992) - 0.2)), Value(0.17), ({ const Value t7934[] = {TX(377)}; call(tint4_10983, undefined, t7934, uint32_t(1)); })}; call(disc_10987, undefined, t7933, uint32_t(4)); });
(void)({ Value t7936 = listed({listed({add(x_10991, Value(0.02)), Value((num(y_10992) - 0.04))}), listed({add(x_10991, Value(0.06)), add(y_10992, Value(0.02))})}); f556(t7936, 0.05, ({ const Value t7935[] = {TX(377)}; call(tint4_10983, undefined, t7935, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// necks 26743
Value f680(Box* c2_11072, Value nc_11161, Value N8_11139, Value W8_11133, Value C5_11134, Value q2_11078, bool young_11083, Value eat_11111, Value R3_11127, Value crest2_11141) { 
(void)({ const Value t9140 = c2_11072->v; invoke(t9140, NM(159), SITE(5925), nullptr, uint32_t(0)); });
(void)f657(N8_11139, W8_11133, C5_11134, q2_11078, young_11083, eat_11111, R3_11127, crest2_11141, c2_11072);
(void)({ const Value t9141 = nc_11161; set(c2_11072->v, NM(25), t9141, SITE(5926)); t9141; });
(void)({ const Value t9142 = c2_11072->v; invoke(t9142, NM(161), SITE(5927), nullptr, uint32_t(0)); });
return undefined;
}
// hands2 28053
Value f716(double f3_11717, Box* c2_11642, Value paws_11670, Value K_11649, Value hand7_11661) { Globals& G = *now_; 
(void)({ const Value t10811 = c2_11642->v; invoke(t10811, NM(159), SITE(6936), nullptr, uint32_t(0)); });
(void)({ Value t10812 = c2_11642->v; Value t10813 = element(element(paws_11670, f3_11717), 0.0); f652(t10812, t10813, listed({Value(0.018), Value(0.019), Value(0.01)})); });
(void)({ Value t10814 = c2_11642->v; Value t10815 = element(element(paws_11670, f3_11717), 1.0); f652(t10814, t10815, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t10816 = K_11649; ({ const Value t10817[] = {(truthy(f3_11717) ? ({ const Value t10818[] = {hand7_11661, TX(456), Value(0.34)}; call(G.blend3_882, undefined, t10818, uint32_t(3)); }) : hand7_11661)}; invoke(t10816, NM(161), SITE(6937), t10817, uint32_t(1)); }); });
return undefined;
}
// function 30238
Value w817(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_12414 = c.fn->held_()[0];  const Value t12838 = listOf(c[0]); Value x_12451 = element(t12838, 0.0); Value y_12452 = element(t12838, 1.0); Value q2_12453 = c[1]; 
return ({ const Value t12839 = c2_12414; const Value t12840 = element(t12839, (truthy(q2_12453) ? TX(102) : TX(103))); ({ const Value t12841[] = {({ const Value t12842 = self; ({ const Value t12843[] = {x_12451}; invoke(t12842, NM(83), SITE(8224), t12843, uint32_t(1)); }); }), ({ const Value t12844 = self; ({ const Value t12845[] = {y_12452}; invoke(t12844, NM(241), SITE(8225), t12845, uint32_t(1)); }); })}; call(t12840, t12839, t12841, uint32_t(2)); }); });
}
// function 31732
Value w948(const Call& c) { (void)c;   const Value L3_12966 = c.fn->held_()[0];  Value a2_12971 = c[0]; Value i_12972 = c[1]; 
return ({ const Value t14584 = element(element(L3_12966, i_12972), 0.0); set(a2_12971, NM(57), t14584, SITE(9268)); t14584; });
}
// function 32101
Value w1004(const Call& c) { (void)c;     Value S38_13086 = c[0]; 
return ({ Obj* t15338 = object(12); copyInto(t15338, ({ const Value t15339 = S38_13086; ({ const Value t15340[] = {TX(672)}; invoke(t15339, NM(909), SITE(9800), t15340, uint32_t(1)); }); })); t15338->put(NM(130), TX(1026)); t15338->put(NM(131), TX(1026)); t15338->put(NM(138), Value(1.0)); t15338->put(NM(666), Value(1.0)); t15338->put(NM(143), Value(0.0)); t15338->put(NM(139), Value(0.0)); t15338->put(NM(142), Value(0.0)); t15338->put(NM(140), Value(0.0)); t15338->put(NM(141), Value(0.0)); t15338->put(NM(667), Value(0.0)); t15338->put(NM(134), TX(1027)); Value{t15338}; });
}
// function 32153
Value w1017(const Call& c) { (void)c;     Value a2_13110 = c[0]; 
return ({ const Value t15450 = a2_13110; ({ const Value t15451[] = {TX(791), Value(2.0)}; invoke(t15450, NM(922), SITE(9877), t15451, uint32_t(2)); }); });
}
// function 32271
static Sleeper g1041(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13155 = c[0]; 
(void)({ const bool t15700 = true; set(S37_13155, NM(299), Value(t15700), SITE(10053)); t15700; });
Value o_13156 = ({ const Value t15701 = S37_13155; ({ const Value t15702[] = {({ Obj* t15703 = object(3); copyInto(t15703, ({ const Value t15704 = S37_13155; ({ const Value t15705[] = {TX(672)}; invoke(t15704, NM(909), SITE(10054), t15705, uint32_t(1)); }); })); t15703->put(NM(143), Value(6.0)); t15703->put(NM(144), TX(71)); Value{t15703}; }), TX(12)}; invoke(t15701, NM(920), SITE(10055), t15702, uint32_t(2)); }); }); Value e_13157 = ({ const Value t15706 = S37_13155; ({ const Value t15707[] = {TX(1041), null, made(SHAPE(209), {Value((num(get(o_13156, NM(7), SITE(10056))) - 3.5)), add(get(S37_13155, NM(108), SITE(10057)), Value(0.1)), Value(1.0), Value(4.0)})}; invoke(t15706, NM(921), SITE(10058), t15707, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15708 = S37_13155; ({ const Value t15709[] = {({ const Value t15710 = o_13156; ({ const Value t15711[] = {add(get(S37_13155, NM(7), SITE(10059)), Value(1.0)), get(S37_13155, NM(108), SITE(10060)), made(SHAPE(181), {Value(0.9)})}; invoke(t15710, NM(918), SITE(10061), t15711, uint32_t(3)); }); }), ({ const Value t15712 = e_13157; ({ const Value t15713[] = {Value((num(get(S37_13155, NM(7), SITE(10062))) - 2.4)), add(get(S37_13155, NM(108), SITE(10063)), Value(0.1)), made(SHAPE(181), {Value(0.9)})}; invoke(t15712, NM(918), SITE(10064), t15713, uint32_t(3)); }); })}; invoke(t15708, NM(270), SITE(10065), t15709, uint32_t(2)); }); })});
Value k_13158 = ({ const Value t15714 = S37_13155; ({ const Value t15715[] = {TX(721), TX(9)}; invoke(t15714, NM(920), SITE(10066), t15715, uint32_t(2)); }); });
(void)({ const Value t15716 = TX(1036); set(k_13158, NM(57), t15716, SITE(10067)); t15716; });
(void)(co_await Each{({ const Value t15717 = k_13158; ({ const Value t15718[] = {add(get(S37_13155, NM(7), SITE(10068)), Value(2.0)), get(S37_13155, NM(108), SITE(10069))}; invoke(t15717, NM(918), SITE(10070), t15718, uint32_t(2)); }); })});
(void)({ const Value t15719 = S37_13155; ({ const Value t15720[] = {TX(1041), Value((-12.0)), e_13157}; invoke(t15719, NM(902), SITE(10071), t15720, uint32_t(3)); }); });
(void)({ const double t15721 = 0.6; set(e_13157, NM(761), Value(t15721), SITE(10072)); t15721; });
(void)(co_await Each{({ const Value t15722 = S37_13155; ({ const Value t15723[] = {({ const Value t15724 = k_13158; ({ const Value t15725[] = {TX(919), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t15724, NM(922), SITE(10073), t15725, uint32_t(3)); }); }), ({ const Value t15726 = o_13156; ({ const Value t15727[] = {TX(816), Value(3.0)}; invoke(t15726, NM(922), SITE(10074), t15727, uint32_t(2)); }); })}; invoke(t15722, NM(270), SITE(10075), t15723, uint32_t(2)); }); })});
(void)({ const Value t15728 = ({ 0.0; undefined; }); set(k_13158, NM(57), t15728, SITE(10076)); t15728; });
(void)({ const double t15729 = 0.0; set(e_13157, NM(761), Value(t15729), SITE(10077)); t15729; });
(void)({ const Value t15730 = S37_13155; ({ const Value t15731[] = {TX(958), Value((-18.0)), k_13158}; invoke(t15730, NM(902), SITE(10078), t15731, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15732 = k_13158; ({ const Value t15733[] = {TX(950), Value(2.0)}; invoke(t15732, NM(922), SITE(10079), t15733, uint32_t(2)); }); })});
(void)({ const Value t15734 = S37_13155; ({ const Value t15735[] = {({ const Value t15736 = k_13158; ({ const Value t15737[] = {Value(1.0)}; invoke(t15736, NM(924), SITE(10080), t15737, uint32_t(1)); }); })}; invoke(t15734, NM(317), SITE(10081), t15735, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15738 = S37_13155; ({ const Value t15739[] = {({ const Value t15740 = o_13156; ({ const Value t15741[] = {Value(1.0), made(SHAPE(181), {Value(0.9)})}; invoke(t15740, NM(924), SITE(10082), t15741, uint32_t(2)); }); }), ({ const Value t15742 = Value(function(w1042, "", 0, {e_13157, S37_13155}, 0)); call(t15742, undefined, nullptr, uint32_t(0)); })}; invoke(t15738, NM(270), SITE(10083), t15739, uint32_t(2)); }); })});
co_return undefined;
}
Value w1041(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1041(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 32391
Value w1057(const Call& c) { (void)c;     Value S37_13191 = c[0]; 
return ({ const Value t15958 = S37_13191; ({ const Value t15959[] = {Value(3.0), Value(4.0)}; invoke(t15958, NM(919), SITE(10244), t15959, uint32_t(2)); }); });
}
// function 34192
Value w1281(const Call& c) { (void)c;     Value a2_13705 = c[0]; 
return ({ const Value t19775 = a2_13705; ({ const Value t19776[] = {Value((-1.0))}; invoke(t19775, NM(924), SITE(12771), t19776, uint32_t(1)); }); });
}
// function 34896
static Sleeper g1358(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13949 = c[0]; 
Value l_13950 = ({ const Value t21341[] = {S37_13949, listed({TX(944), TX(721)}), Value(2.0)}; call(G.group3_1123, undefined, t21341, uint32_t(3)); });
(void)(co_await Each{({ const Value t21342 = S37_13949; ({ const Value t21343[] = {({ const Value t21344 = element(l_13950, 0.0); ({ const Value t21345[] = {Value((num(get(S37_13949, NM(7), SITE(13778))) - 0.7)), get(S37_13949, NM(108), SITE(13779)), G.slow2_1121}; invoke(t21344, NM(918), SITE(13780), t21345, uint32_t(3)); }); }), ({ const Value t21346 = element(l_13950, 1.0); ({ const Value t21347[] = {add(get(S37_13949, NM(7), SITE(13781)), Value(0.8)), get(S37_13949, NM(108), SITE(13782)), G.slow2_1121}; invoke(t21346, NM(918), SITE(13783), t21347, uint32_t(3)); }); })}; invoke(t21342, NM(270), SITE(13784), t21343, uint32_t(2)); }); })});
(void)({ const double t21348 = 1.0; set(element(l_13950, 0.0), NM(114), Value(t21348), SITE(13785)); t21348; });
(void)({ const double t21349 = (-1.0); set(element(l_13950, 1.0), NM(114), Value(t21349), SITE(13786)); t21349; });
Value T4_13951 = Value(array());
{ double i_13952 = 0.0;
for (; (i_13952 < 7.0); (i_13952 = (i_13952 + 1.0))) {
{
(void)(co_await Each{({ const Value t21351 = element(l_13950, double(i32(i_13952) & i32(1.0))); ({ const Value t21352[] = {TX(180), Value(1.6)}; invoke(t21351, NM(922), SITE(13787), t21352, uint32_t(2)); }); })});
(void)({ const Value t21353 = T4_13951; ({ const Value t21354[] = {({ const Value t21355 = S37_13949; ({ const Value t21356[] = {TX(89), ({ Value t21359 = get(S37_13949, NM(7), SITE(13788)); add(t21359, ({ const Value t21357 = S37_13949; ({ const Value t21358[] = {Value((-0.03)), Value(0.03)}; invoke(t21357, NM(115), SITE(13789), t21358, uint32_t(2)); }); })); }), Value((num(get(S37_13949, NM(108), SITE(13790))) - 0.05)), made(SHAPE(268), {Value((i_13952 * 0.19)), Value((1.0 - (i_13952 * 0.06))), ({ const Value t21360 = S37_13949; ({ const Value t21361[] = {TX(1281), TX(1282), TX(1283)}; invoke(t21360, NM(919), SITE(13791), t21361, uint32_t(3)); }); })})}; invoke(t21355, NM(927), SITE(13792), t21356, uint32_t(4)); }); })}; invoke(t21353, NM(2), SITE(13793), t21354, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21362 = element(l_13950, double(i32(i_13952) & i32(1.0))); ({ const Value t21363[] = {((i_13952 > 3.0) ? TX(790) : TX(919)), Value(1.2)}; invoke(t21362, NM(922), SITE(13794), t21363, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t21364 = S37_13949; ({ const Value t21365[] = {({ const Value t21366 = element(l_13950, 0.0); ({ const Value t21367[] = {TX(791), Value(2.0)}; invoke(t21366, NM(922), SITE(13795), t21367, uint32_t(2)); }); }), ({ const Value t21368 = element(l_13950, 1.0); ({ const Value t21369[] = {TX(620), Value(2.0), made(SHAPE(104), {TX(624)})}; invoke(t21368, NM(922), SITE(13796), t21369, uint32_t(3)); }); })}; invoke(t21364, NM(270), SITE(13797), t21365, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21370 = element(l_13950, 1.0); ({ const Value t21371[] = {TX(919), Value(1.0)}; invoke(t21370, NM(922), SITE(13798), t21371, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21372 = S37_13949; ({ Arr* t21373 = array(2); t21373->push(({ const Value t21374 = element(l_13950, 0.0); ({ const Value t21375[] = {TX(926), Value(2.6)}; invoke(t21374, NM(922), SITE(13799), t21375, uint32_t(2)); }); })); spread(t21373, ({ const Value t21376 = T4_13951; ({ const Value t21377[] = {Value(function(w1359, "", 2, {S37_13949}, 2))}; invoke(t21376, NM(16), SITE(13800), t21377, uint32_t(1)); }); })); const Value t21373r = invoke(t21372, NM(270), SITE(13801), t21373->a, uint32_t(t21373->n)); keep(t21373); t21373r; }); })});
(void)({ const Value t21378 = S37_13949; ({ const Value t21379[] = {TX(958), Value((-20.0)), element(l_13950, 1.0)}; invoke(t21378, NM(902), SITE(13802), t21379, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21380 = S37_13949; ({ Arr* t21381 = array(1); spread(t21381, ({ const Value t21382 = l_13950; ({ const Value t21383[] = {Value(function(w1360, "", 1, {}, 2))}; invoke(t21382, NM(16), SITE(13803), t21383, uint32_t(1)); }); })); const Value t21381r = invoke(t21380, NM(270), SITE(13804), t21381->a, uint32_t(t21381->n)); keep(t21381); t21381r; }); })});
(void)({ const Value t21384 = T4_13951; ({ const Value t21385[] = {Value(function(w1361, "", 1, {S37_13949}, 2))}; invoke(t21384, NM(21), SITE(13805), t21385, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21386 = S37_13949; ({ Arr* t21387 = array(1); spread(t21387, ({ const Value t21388 = l_13950; ({ const Value t21389[] = {Value(function(w1362, "", 1, {}, 2))}; invoke(t21388, NM(16), SITE(13806), t21389, uint32_t(1)); }); })); const Value t21387r = invoke(t21386, NM(270), SITE(13807), t21387->a, uint32_t(t21387->n)); keep(t21387); t21387r; }); })});
co_return undefined;
}
Value w1358(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1358(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35163
Value w1382(const Call& c) { (void)c;     Value q2_14032 = c[0]; 
return get(q2_14032, NM(860), SITE(14108));
}
// B12 36379
Value f1392(Value id_14097, double r_14098, Value o_14099, Value f3_14100, Value P14_14084, Value MO_14085) { 
return ({ const Value t22212[] = {id_14097, Value(r_14098), ({ Obj* t22213 = object(4); t22213->put(NM(900), MO_14085); t22213->put(NM(325), Value(1.0)); t22213->put(NM(488), Value(true)); copyInto(t22213, o_14099); Value{t22213}; }), f3_14100}; call(P14_14084, undefined, t22212, uint32_t(4)); });
}
// function 36474
static Sleeper g1409(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value r_14143 = c.fn->held_()[0]; Box* t_14144 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value S37_14142 = c.fn->held_()[2];  
while (!truthy(get(r_14143, NM(470), SITE(14538)))) {
{
(void)(t_14144->v = ({ Value t22510 = t_14144->v; add(t22510, (co_await Rest{undefined})); }));
(void)({ const Value t22512 = ({ Value t22511 = get(S37_14142, NM(7), SITE(14539)); add(t22511, Value((0.05 * std::sin((num(t_14144->v) * 7.0))))); }); set(r_14143, NM(7), t22512, SITE(14540)); t22512; });
}
}
co_return undefined;
}
Value w1409(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1409(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41032
Value w1543(const Call& c) { (void)c;     Value a2_14895 = c[0]; Value b_14896 = c[1]; 
return (({ double t24699 = ({ Value t24697 = element(b_14896, 1.0); (num(t24697) - num(element(b_14896, 0.0))); }); (t24699 > ({ Value t24698 = element(a2_14895, 1.0); (num(t24698) - num(element(a2_14895, 0.0))); })); }) ? b_14896 : a2_14895);
}
// function 41724
Value w1556(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_15054 = c.fn->held_()[0]; const Value d_15053 = c.fn->held_()[1]; const Value tubes2_15056 = c.fn->held_()[2]; const Value tips_15055 = c.fn->held_()[3];  Value t_15066 = c[0]; Value n3_15067 = c[1]; 
if (truthy(({ Value t24973; t24973 = ({ const Value t24974 = get(out10_15054, NM(1047), SITE(16361)); if (t24974.none()) goto L24972; ({ const Value t24975[] = {n3_15067}; invoke(t24974, NM(57), SITE(16362), t24975, uint32_t(1)); }); }); L24972: t24973; }))) {
return undefined;
}
Value l_15068 = ({ const Value t24976[] = {t_15066}; call(G.nums_1282, undefined, t24976, uint32_t(1)); });
if (truthy(({ const Value t24977 = regex(TX(1374), ""); ({ const Value t24978[] = {t_15066}; invoke(t24977, NM(210), SITE(16363), t24978, uint32_t(1)); }); }))) {
{
const Value t24985 = listOf(({ const Value t24983 = ({ const Value t24981 = ({ const Value t24979 = t_15066; ({ const Value t24980[] = {Value(2.0)}; invoke(t24979, NM(211), SITE(16364), t24980, uint32_t(1)); }); }); ({ const Value t24982[] = {TX(1)}; invoke(t24981, NM(20), SITE(16365), t24982, uint32_t(1)); }); }); ({ const Value t24984[] = {global(NM(1043), SITE(16366))}; invoke(t24983, NM(16), SITE(16367), t24984, uint32_t(1)); }); })); Value x_15086 = element(t24985, 0.0); Value y_15087 = element(t24985, 1.0); Value w_15088 = element(t24985, 2.0); Value h4_15089 = element(t24985, 3.0);
(void)(l_15068 = listed({listed({Value((num(x_15086) - (num(w_15088) / 2.0))), Value((num(y_15087) - (num(h4_15089) / 2.0)))}), listed({add(x_15086, Value((num(w_15088) / 2.0))), Value((num(y_15087) - (num(h4_15089) / 2.0)))}), listed({add(x_15086, Value((num(w_15088) / 2.0))), add(y_15087, Value((num(h4_15089) / 2.0)))}), listed({Value((num(x_15086) - (num(w_15088) / 2.0))), add(y_15087, Value((num(h4_15089) / 2.0)))})}));
}
}
if (less(lengthOf(l_15068, SITE(16368)), Value(3.0), 0)) {
return undefined;
}
Value X_15069 = ({ const Value t24986 = l_15068; ({ const Value t24987[] = {Value(function(w1557, "", 1, {}, 2))}; invoke(t24986, NM(16), SITE(16369), t24987, uint32_t(1)); }); }); Value Y_15070 = ({ const Value t24988 = l_15068; ({ const Value t24989[] = {Value(function(w1558, "", 1, {}, 2))}; invoke(t24988, NM(16), SITE(16370), t24989, uint32_t(1)); }); }); double x02_15071 = num(({ const Value t24990 = global(NM(14), SITE(16371)); ({ Arr* t24991 = array(1); spread(t24991, X_15069); const Value t24991r = invoke(t24990, NM(287), SITE(16372), t24991->a, uint32_t(t24991->n)); keep(t24991); t24991r; }); })); double x12_15072 = num(({ const Value t24992 = global(NM(14), SITE(16373)); ({ Arr* t24993 = array(1); spread(t24993, X_15069); const Value t24993r = invoke(t24992, NM(288), SITE(16374), t24993->a, uint32_t(t24993->n)); keep(t24993); t24993r; }); })); double y02_15073 = num(({ const Value t24994 = global(NM(14), SITE(16375)); ({ Arr* t24995 = array(1); spread(t24995, Y_15070); const Value t24995r = invoke(t24994, NM(287), SITE(16376), t24995->a, uint32_t(t24995->n)); keep(t24995); t24995r; }); })); double y12_15074 = num(({ const Value t24996 = global(NM(14), SITE(16377)); ({ Arr* t24997 = array(1); spread(t24997, Y_15070); const Value t24997r = invoke(t24996, NM(288), SITE(16378), t24997->a, uint32_t(t24997->n)); keep(t24997); t24997r; }); }));
if ((((((x12_15072 - x02_15071) > 60.0) || ((y12_15074 - y02_15073) > 13.0)) || (y12_15074 > 45.0)) || !truthy(({ const Value t24998 = get(d_15053, NM(1049), SITE(16379)); ({ const Value t24999[] = {Value(function(w1559, "", 1, {Value(x02_15071), Value(x12_15072), Value(y02_15073), Value(y12_15074)}, 2))}; invoke(t24998, NM(55), SITE(16380), t24999, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const Value t25002 = ({ const Value t25001 = out10_15054; Value t25000 = get(t25001, NM(1047), SITE(16381)); if (!truthy(t25000)) { t25000 = construct(global(NM(454), SITE(16383)), nullptr, uint32_t(0)); set(t25001, NM(1047), t25000, SITE(16382)); } t25000; }); ({ const Value t25003[] = {n3_15067}; invoke(t25002, NM(232), SITE(16384), t25003, uint32_t(1)); }); });
double mx_15075 = ({ Value t25006 = ({ const Value t25004 = X_15069; ({ const Value t25005[] = {Value(function(w1560, "", 2, {}, 2))}; invoke(t25004, NM(498), SITE(16385), t25005, uint32_t(1)); }); }); (num(t25006) / num(lengthOf(l_15068, SITE(16386)))); }); double my_15076 = ({ Value t25009 = ({ const Value t25007 = Y_15070; ({ const Value t25008[] = {Value(function(w1561, "", 2, {}, 2))}; invoke(t25007, NM(498), SITE(16387), t25008, uint32_t(1)); }); }); (num(t25009) / num(lengthOf(l_15068, SITE(16388)))); });
double sx_15077 = 0.0; double sy_15078 = 0.0;
for (Walk t25010(l_15068); t25010.next();) { const Value t25011 = listOf(t25010.now()); Value x_15098 = element(t25011, 0.0); Value y_15099 = element(t25011, 1.0);
{
(void)(sx_15077 = ({ double t25012 = sx_15077; (t25012 + Jpow((num(x_15098) - mx_15075), 2.0)); }));
(void)(sy_15078 = ({ double t25014 = sy_15078; (t25014 + ({ double t25013 = (num(x_15098) - mx_15075); (t25013 * (num(y_15099) - my_15076)); })); }));
}
}
double lean5_15079 = Jmax((-0.7), Jmin(0.7, (truthy(sx_15077) ? ({ double t25015 = sy_15078; (t25015 / sx_15077); }) : 0.0))); double k_15080 = (1.0 / Jhypot(1.0, lean5_15079)); double nx_15081 = ((-lean5_15079) * k_15080); double ny_15082 = k_15080;
double lo_15083 = 1000000000.0; double hi_15084 = (-1000000000.0);
for (Walk t25016(l_15068); t25016.next();) { const Value t25017 = listOf(t25016.now()); Value x_15100 = element(t25017, 0.0); Value y_15101 = element(t25017, 1.0);
{
double v_15102 = ({ double t25018 = ((num(x_15100) - mx_15075) * nx_15081); (t25018 + ((num(y_15101) - my_15076) * ny_15082)); });
(void)(lo_15083 = Jmin(lo_15083, v_15102));
(void)(hi_15084 = Jmax(hi_15084, v_15102));
}
}
double yc_15085 = (my_15076 + ((x12_15072 - mx_15075) * lean5_15079));
(void)({ const Value t25019 = tubes2_15056; ({ const Value t25020[] = {made(SHAPE(293), {Value(Jmax(1.3, (({ double t25021 = hi_15084; (t25021 - lo_15083); }) * 0.36))), TX(51), ({ const Value t25022 = Value(function(w1562, "", 1, {Value(x12_15072), Value(yc_15085)}, 2)); ({ const Value t25023[] = {Value(Jmax(4.0, Jmin(27.0, ((-44.0) - x12_15072))))}; call(t25022, undefined, t25023, uint32_t(1)); }); })})}; invoke(t25019, NM(2), SITE(16389), t25020, uint32_t(1)); }); });
(void)({ const Value t25024 = tips_15055; ({ const Value t25025[] = {made(SHAPE(295), {t_15066, Value(mx_15075), Value(my_15076), Value(nx_15081), Value(ny_15082), Value(lo_15083), Value(hi_15084), Value(x02_15071), Value(x12_15072)})}; invoke(t25024, NM(2), SITE(16390), t25025, uint32_t(1)); }); });
return undefined;
}
// function 41735
Value w1561(const Call& c) { (void)c;     Value a2_15096 = c[0]; Value b_15097 = c[1]; 
return add(a2_15096, b_15097);
}
// closePath 44394
Value w1598(const Call& c) { (void)c;   const Value o_15374 = c.fn->held_()[0];   
return ({ const Value t25571 = o_15374; invoke(t25571, NM(164), SITE(16767), nullptr, uint32_t(0)); });
}
// moto 44573
Value f1606(Value st4_15455) { Globals& G = *now_; 
const Value t25673 = listOf(({ const Value t25671 = ({ const Value t25669 = ({ const Value t25667 = st4_15455; ({ const Value t25668[] = {Value(5.0)}; invoke(t25667, NM(211), SITE(16807), t25668, uint32_t(1)); }); }); ({ const Value t25670[] = {TX(1397)}; invoke(t25669, NM(20), SITE(16808), t25670, uint32_t(1)); }); }); ({ const Value t25672[] = {Value(function(w1607, "", 1, {}, 2))}; invoke(t25671, NM(16), SITE(16809), t25672, uint32_t(1)); }); })); Value a2_15456 = element(t25673, 0.0); Value rim4_15457 = element(t25673, 1.0); Value disc_15458 = element(t25673, 2.0); Value hub2_15459 = element(t25673, 3.0); Value laced_15460 = ({ const Value t25674 = a2_15456; ({ const Value t25675[] = {TX(1407)}; invoke(t25674, NM(354), SITE(16810), t25675, uint32_t(1)); }); }); double n3_15461 = (truthy(laced_15460) ? num(element(({ const Value t25676 = a2_15456; ({ const Value t25677[] = {TX(197)}; invoke(t25676, NM(20), SITE(16811), t25677, uint32_t(1)); }); }), 1.0)) : 0.0); Value plate5_15462 = construct(global(NM(369), SITE(16812)), nullptr, uint32_t(0)); Value hole5_15463 = construct(global(NM(369), SITE(16813)), nullptr, uint32_t(0)); const Value t25681 = listOf(({ const Value t25679 = ({ const Value t25678 = hub2_15459; truthy(t25678) ? t25678 : TX(1408); }); ({ const Value t25680[] = {TX(1)}; invoke(t25679, NM(20), SITE(16814), t25680, uint32_t(1)); }); })); Value hr_15464 = element(t25681, 0.0); Value t25682 = element(t25681, 1.0); if (t25682.undef()) t25682 = TX(1409); Value hm_15465 = t25682; Value p_15466 = construct(global(NM(369), SITE(16815)), nullptr, uint32_t(0)); Value q2_15467 = construct(global(NM(369), SITE(16816)), nullptr, uint32_t(0));
if (truthy(laced_15460)) {
{ double i_15469 = 0.0;
for (; (i_15469 < n3_15461); (i_15469 = (i_15469 + 1.0))) {
{
double t_15470 = (({ double t25684 = i_15469; (t25684 * G.TAU22_1286); }) / n3_15461); double g_15471 = ((Jmod(i_15469, 4.0) < 2.0) ? 1.0 : (-1.0)); double h4_15472 = 0.2; double b_15473 = (t_15470 + (g_15471 * 0.98));
(void)({ const Value t25685 = p_15466; ({ const Value t25686[] = {Value((h4_15472 * std::cos(b_15473))), Value((h4_15472 * std::sin(b_15473)))}; invoke(t25685, NM(166), SITE(16817), t25686, uint32_t(2)); }); });
(void)({ const Value t25687 = p_15466; ({ const Value t25688[] = {Value((0.95 * std::cos(t_15470))), Value((0.95 * std::sin(t_15470)))}; invoke(t25687, NM(165), SITE(16818), t25688, uint32_t(2)); }); });
if ((Jmod(i_15469, 4.0) == 0.0)) {
{
(void)({ const Value t25689 = q2_15467; ({ const Value t25690[] = {Value((0.1 * std::cos(t_15470))), Value((0.1 * std::sin(t_15470)))}; invoke(t25689, NM(166), SITE(16819), t25690, uint32_t(2)); }); });
(void)({ const Value t25691 = q2_15467; ({ const Value t25692[] = {Value((0.95 * std::cos(t_15470))), Value((0.95 * std::sin(t_15470)))}; invoke(t25691, NM(165), SITE(16820), t25692, uint32_t(2)); }); });
}
}
}
} }
} else {
{
(void)({ const Value t25693 = plate5_15462; ({ const Value t25694[] = {Value(1.0), Value(0.0)}; invoke(t25693, NM(166), SITE(16821), t25694, uint32_t(2)); }); });
(void)({ const Value t25695 = plate5_15462; ({ const Value t25696[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1286)}; invoke(t25695, NM(175), SITE(16822), t25696, uint32_t(5)); }); });
(void)({ const Value t25697 = plate5_15462; invoke(t25697, NM(164), SITE(16823), nullptr, uint32_t(0)); });
(void)f1581(plate5_15462, hole5_15463, element(({ const Value t25700 = ({ const Value t25698 = a2_15456; ({ const Value t25699[] = {Value(5.0)}; invoke(t25698, NM(211), SITE(16824), t25699, uint32_t(1)); }); }); ({ const Value t25701[] = {TX(488)}; invoke(t25700, NM(20), SITE(16825), t25701, uint32_t(1)); }); }), 0.0), Value(true));
(void)f1581(p_15466, q2_15467, ({ const Value t25702 = a2_15456; ({ const Value t25703[] = {Value(5.0)}; invoke(t25702, NM(211), SITE(16826), t25703, uint32_t(1)); }); }), Value(true));
}
}
return ({ const Value t25704 = global(NM(50), SITE(16827)); ({ const Value t25705[] = {listed({p_15466, q2_15467, Value(0.0)}), made(SHAPE(304), {made(SHAPE(305), {laced_15460, Value(n3_15461), plate5_15462, ({ const Value t25707 = ({ const Value t25706[] = {rim4_15457}; call(global(NM(228), SITE(16828)), undefined, t25706, uint32_t(1)); }); truthy(t25707) ? t25707 : Value(1.6); }), element(({ const Value t25709 = ({ const Value t25708 = rim4_15457; truthy(t25708) ? t25708 : TX(2); }); ({ const Value t25710[] = {TX(1)}; invoke(t25709, NM(20), SITE(16829), t25710, uint32_t(1)); }); }), 1.0), (truthy(disc_15458) ? ({ const Value t25713 = ({ const Value t25711 = disc_15458; ({ const Value t25712[] = {TX(1)}; invoke(t25711, NM(20), SITE(16830), t25712, uint32_t(1)); }); }); ({ const Value t25714[] = {global(NM(1043), SITE(16831))}; invoke(t25713, NM(16), SITE(16832), t25714, uint32_t(1)); }); }) : null), Value(num(hr_15464)), hm_15465})})}; invoke(t25704, NM(427), SITE(16833), t25705, uint32_t(2)); }); });
}
// put6 48291
Value f1732(Value r_16686, Value kind3_16687, double id_16688, double seed2_16689, Value z_16690, double m3_16691, Value X_16692, Value ww_16693, Value hh_16694, Value alt_16695, double come_16696, Value op_16697, Value p_16698, Value plane2_16699, Value t1_16700, Value f3_16621, Value yh_16620, Value dz_16622, Value box10_16617, double soon2_16640, Value right_16618, Value here3_16626, double clear2_16633, Value L3_16616, Value H6_16629, Value K_16614, Value cx_16631, Value stay_16635, Value rain2_16634, Value carX_16628, Box* SPOT2_16649, Box* drawn2_16644, Value time_16625, Value c2_16615) { Globals& G = *now_; 
Value W8_16701 = undefined; Value T4_16702 = undefined; Value y02_16703 = undefined; Value grow3_16704 = Value(1.0);
if (truthy(plane2_16699)) {
{
(void)(W8_16701 = plane2_16699);
(void)(T4_16702 = Value(((num(t1_16700) - num(element(get(r_16686, NM(122), SITE(18784)), 0.0))) * num(f3_16621))));
(void)(y02_16703 = Value((num(yh_16620) - (num(element(get(r_16686, NM(122), SITE(18785)), 0.0)) * num(f3_16621)))));
}
} else {
{
(void)(grow3_16704 = (truthy(get(r_16686, NM(1193), SITE(18786))) ? Value(1.0) : ({ const Value t28780[] = {Value(0.62), Value(1.0), Value(come_16696)}; call(G.mix3_223, undefined, t28780, uint32_t(3)); })));
(void)(W8_16701 = Value((num(ww_16693) * m3_16691)));
(void)(T4_16702 = Value((num(W8_16701) * num(hh_16694))));
(void)(y02_16703 = Value((num(yh_16620) - ({ double t28781 = (num(alt_16695) * num(f3_16621)); (t28781 / num(add(z_16690, dz_16622))); }))));
}
}
double W1_16705 = ({ Value t28782 = W8_16701; (num(t28782) * num(grow3_16704)); }); double T1_16706 = ({ Value t28783 = T4_16702; (num(t28783) * num(grow3_16704)); }); double x02_16707 = (num(X_16692) - (W1_16705 / 2.0)); Value x12_16708 = add(X_16692, Value((W1_16705 / 2.0)));
if ((less(x12_16708, Value((num(get(box10_16617, NM(7), SITE(18787))) - soon2_16640)), 0) || less(Value(x02_16707), add(right_16618, Value(soon2_16640)), 1))) {
return undefined;
}
if ((less(Value((num(y02_16703) - T1_16706)), yh_16620, 1) || ({ Value t28784 = y02_16703; less(t28784, Value((num(get(box10_16617, NM(8), SITE(18788))) - 4.0)), 0); }))) {
return undefined;
}
bool great2_16709 = (equal(kind3_16687, TX(1592)) || equal(kind3_16687, TX(1598))); Value res_16710 = ({ const Value t28785 = get(r_16686, NM(1201), SITE(18789)); truthy(t28785) ? t28785 : Value((equal(element(G.KIN2_1430, kind3_16687), TX(1605)) ? 1.7 : (truthy(plane2_16699) ? 0.95 : 1.25))); }); Value cw_16711 = ({ const Value t28786[] = {Value((num(W8_16701) * num(res_16710))), Value((equal(kind3_16687, TX(1606)) ? 1024.0 : (truthy(plane2_16699) ? 576.0 : 512.0)))}; call(G.side2_1432, undefined, t28786, uint32_t(2)); }); Value ch2_16712 = ({ const Value t28787[] = {Value(({ double t28788 = (num(T4_16702) * num(res_16710)); (t28788 * (num(cw_16711) / Jmax(1.0, (num(W8_16701) * num(res_16710))))); })), Value(384.0)}; call(G.side2_1432, undefined, t28787, uint32_t(2)); }); double seen2_16713 = ({ double t28790 = Jmax(0.02, (Jmin(num(x12_16708), num(right_16618)) - Jmax(x02_16707, num(get(box10_16617, NM(7), SITE(18790)))))); (t28790 * Jmin(T1_16706, ({ Value t28789 = y02_16703; (num(t28789) - num(get(box10_16617, NM(8), SITE(18791)))); }))); });
Value tm_16714 = ({ const Value t28791[] = {Value(({ double t28792 = ((num(y02_16703) - (T1_16706 * 0.5)) - num(yh_16620)); (t28792 / (-num(f3_16621))); })), Value(0.02), Value(0.9)}; call(G.clamp4_222, undefined, t28791, uint32_t(3)); }); double far7_16715 = (1.0 - std::exp(({ double t28794 = (-num(z_16690)); (t28794 / Jmax(3000.0, (num(({ const Value t28793 = get(here3_16626, NM(184), SITE(18792)); truthy(t28793) ? t28793 : Value(40000.0); })) * 1.9))); })));
double al_16716 = ({ double t28800 = ({ double t28797 = ((num(op_16697) * num((truthy(({ const Value t28796 = plane2_16699; truthy(t28796) ? t28796 : get(r_16686, NM(1193), SITE(18793)); })) ? Value(come_16696) : ({ const Value t28795[] = {Value(come_16696), Value(0.0), Value(0.55)}; call(G.ease_225, undefined, t28795, uint32_t(3)); })))) * clear2_16633); (t28797 * (1.0 - ((great2_16709 ? 0.12 : (equal(kind3_16687, TX(1604)) ? 0.0 : (equal(element(G.KIN2_1430, kind3_16687), TX(1607)) ? 0.1 : (equal(element(G.KIN2_1430, kind3_16687), TX(1605)) ? 0.24 : 0.45)))) * far7_16715))); }); (t28800 * (equal(kind3_16687, TX(1604)) ? 1.0 : (truthy(({ const Value t28799 = get(r_16686, NM(1193), SITE(18796)); !truthy(t28799) ? t28799 : Value(less(get(L3_16616, NM(326), SITE(18797)), Value(0.0), 1)); })) ? (1.0 - ({ double t28798 = (0.45 * num(get(L3_16616, NM(326), SITE(18794)))); (t28798 * (1.0 - num(get(L3_16616, NM(325), SITE(18795))))); })) : 1.0))); });
Value q2_16717 = ({ const Value t28801 = H6_16629; ({ const Value t28802[] = {Value(id_16688), kind3_16687, cw_16711, ch2_16712, Value(seed2_16689), p_16698, Value(((seen2_16713 > 0.0) ? seen2_16713 : 0.01)), made(SHAPE(321), {L3_16616, K_16614, Value(al_16716), ({ const Value t28803[] = {Value(((num(X_16692) - num(cx_16631)) / num(f3_16621))), Value((-(truthy(stay_16635) ? 3.0 : 1.2))), Value((truthy(stay_16635) ? 3.0 : 1.2))}; call(G.clamp4_222, undefined, t28803, uint32_t(3)); }), tm_16714, get(r_16686, NM(1193), SITE(18798)), (truthy(get(r_16686, NM(1193), SITE(18799))) ? Value(0.0) : ({ const Value t28804[] = {Value(({ double t28806 = (0.9 * num(({ const Value t28805[] = {rain2_16634, Value(0.04), Value(0.4)}; call(G.ease_225, undefined, t28805, uint32_t(3)); }))); (t28806 + (equal(kind3_16687, TX(1592)) ? 0.1 : 0.0)); }))}; call(G.clamp4_222, undefined, t28804, uint32_t(1)); })), ({ const Value t28807[] = {Value(({ double t28808 = ((great2_16709 ? 0.42 : (equal(element(G.KIN2_1430, kind3_16687), TX(1607)) ? 0.34 : (equal(element(G.KIN2_1430, kind3_16687), TX(1605)) ? 0.46 : 0.62))) * far7_16715); (t28808 * (truthy(get(r_16686, NM(1193), SITE(18800))) ? 0.7 : 1.0)); }))}; call(G.clamp4_222, undefined, t28807, uint32_t(1)); })})}; invoke(t28801, NM(176), SITE(18801), t28802, uint32_t(8)); }); });
if (((!truthy(q2_16717) || less(x12_16708, get(box10_16617, NM(7), SITE(18802)), 0)) || less(Value(x02_16707), right_16618, 1))) {
return undefined;
}
if ((al_16716 < 0.004)) {
return undefined;
}
if (truthy(({ const Value t28812 = ({ Value t28810; t28810 = ({ const Value t28811 = stay_16635; if (t28811.none()) goto L28809; get(t28811, NM(74), SITE(18803)); }); L28809: t28810; }); !truthy(t28812) ? t28812 : Value(!truthy(plane2_16699)); }))) {
{
(void)({ const Value t28813 = get(stay_16635, NM(74), SITE(18804)); ({ const Value t28814[] = {made(SHAPE(322), {Value(id_16688), q2_16717, Value(((num(X_16692) - num(carX_16628)) / num(f3_16621))), add(z_16690, dz_16622), alt_16695, Value((num(ww_16693) * num(grow3_16704))), Value(({ double t28815 = (num(ww_16693) * num(hh_16694)); (t28815 * num(grow3_16704)); })), Value(al_16716), get(SPOT2_16649->v, NM(221), SITE(18805)), get(SPOT2_16649->v, NM(168), SITE(18806)), Value(equal(kind3_16687, TX(1592)))})}; invoke(t28813, NM(2), SITE(18807), t28814, uint32_t(1)); }); });
(void)({ const Value t28816 = get(H6_16629, NM(1125), SITE(18808)); ({ const Value t28817[] = {listed({q2_16717, Value(x02_16707), Value((num(y02_16703) - T1_16706)), Value(W1_16705), Value(T1_16706), Value(al_16716)})}; invoke(t28816, NM(2), SITE(18809), t28817, uint32_t(1)); }); });
if (great2_16709) {
(void)({ const Value t28818 = get(H6_16629, NM(1191), SITE(18810)); ({ const Value t28819[] = {listed({kind3_16687, Value(x02_16707), Value(W1_16705), Value(al_16716)})}; invoke(t28818, NM(2), SITE(18811), t28819, uint32_t(1)); }); });
}
(drawn2_16644->v = Value((num(drawn2_16644->v) + 1.0)));
return undefined;
}
}
Value on13_16718 = ({ const Value t28820[] = {Value(((num(time_16625) - num(get(q2_16717, NM(1204), SITE(18812)))) / 1.4))}; call(G.clamp4_222, undefined, t28820, uint32_t(1)); });
if (truthy(({ const Value t28821 = get(q2_16717, NM(1205), SITE(18813)); !truthy(t28821) ? t28821 : Value(less(on13_16718, Value(1.0), 3)); }))) {
{
(void)({ const Value t28822 = H6_16629; ({ const Value t28823[] = {get(q2_16717, NM(1205), SITE(18814))}; invoke(t28822, NM(470), SITE(18815), t28823, uint32_t(1)); }); });
(void)({ const Value t28824 = null; set(q2_16717, NM(1205), t28824, SITE(18816)); t28824; });
}
}
if (truthy(({ Value t28826; t28826 = ({ const Value t28827 = get(q2_16717, NM(1205), SITE(18817)); if (t28827.none()) goto L28825; get(t28827, NM(675), SITE(18818)); }); L28825: t28826; }))) {
{
(void)({ const double t28829 = (al_16716 * (1.0 - num(({ const Value t28828[] = {on13_16718, Value(0.45), Value(1.0)}; call(G.ease_225, undefined, t28828, uint32_t(3)); })))); set(c2_16615, NM(45), Value(t28829), SITE(18819)); t28829; });
double t_16721 = f1733(get(q2_16717, NM(1205), SITE(18820)), plane2_16699, r_16686, f3_16621, T1_16706);
(void)({ const Value t28830 = c2_16615; ({ const Value t28831[] = {get(get(q2_16717, NM(1205), SITE(18821)), NM(675), SITE(18822)), Value(x02_16707), Value((num(y02_16703) - t_16721)), Value(W1_16705), Value(t_16721)}; invoke(t28830, NM(46), SITE(18823), t28831, uint32_t(5)); }); });
}
}
(void)({ const double t28833 = (al_16716 * num(({ const Value t28832[] = {on13_16718, Value(0.0), Value((truthy(get(q2_16717, NM(1205), SITE(18824))) ? 0.55 : 1.0))}; call(G.ease_225, undefined, t28832, uint32_t(3)); }))); set(c2_16615, NM(45), Value(t28833), SITE(18825)); t28833; });
{
double t_16722 = f1733(q2_16717, plane2_16699, r_16686, f3_16621, T1_16706);
(void)({ const Value t28834 = c2_16615; ({ const Value t28835[] = {get(q2_16717, NM(675), SITE(18826)), Value(x02_16707), Value((num(y02_16703) - t_16722)), Value(W1_16705), Value(t_16722)}; invoke(t28834, NM(46), SITE(18827), t28835, uint32_t(5)); }); });
}
(drawn2_16644->v = Value((num(drawn2_16644->v) + 1.0)));
if (!equal(element(G.KIN2_1430, kind3_16687), TX(1608))) {
(void)({ const Value t28836 = get(H6_16629, NM(1125), SITE(18828)); ({ const Value t28837[] = {listed({q2_16717, Value(x02_16707), Value(({ Value t28838 = y02_16703; (num(t28838) - f1733(q2_16717, plane2_16699, r_16686, f3_16621, T1_16706)); })), Value(W1_16705), Value(f1733(q2_16717, plane2_16699, r_16686, f3_16621, T1_16706)), Value(al_16716)})}; invoke(t28836, NM(2), SITE(18829), t28837, uint32_t(1)); }); });
}
if (great2_16709) {
(void)({ const Value t28839 = get(H6_16629, NM(1191), SITE(18830)); ({ const Value t28840[] = {listed({kind3_16687, Value(x02_16707), Value(W1_16705), Value(al_16716)})}; invoke(t28839, NM(2), SITE(18831), t28840, uint32_t(1)); }); });
}
if (equal(kind3_16687, TX(1592))) {
(void)f1739(K_16614, H6_16629, q2_16717, Jmod(id_16688, 100000.0), x02_16707, (num(y02_16703) - T1_16706), W1_16705, T1_16706, al_16716);
}
return undefined;
}
// function 52469
Value w1811(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17153 = c.fn->held_()[0]; const double line8_17282 = num(c.fn->held_()[1]); const Value S37_17281 = c.fn->held_()[2];  Value X_17285 = c[0]; Value t_17286 = c[1]; Value i_17287 = c[2]; 
double r_17288 = (0.05 + (0.17 * Jpow(num(({ const Value t29987[] = {sd_17153, Value(1032.0), i_17287}; call(G.hash_226, undefined, t29987, uint32_t(3)); })), 2.2))); double v_17289 = ({ double t29990 = (line8_17282 + (0.5 * num(({ const Value t29988[] = {sd_17153, Value(1010.0), Value((num(X_17285) / 13.0))}; call(G.noise_227, undefined, t29988, uint32_t(3)); })))); (t29990 + ((num(({ const Value t29989[] = {sd_17153, Value(1033.0), i_17287}; call(G.hash_226, undefined, t29989, uint32_t(3)); })) - 0.5) * 0.5)); });
if ((v_17289 < (num(t_17286) - 0.6))) {
(void)({ const Value t29991 = S37_17281; ({ const Value t29992[] = {listed({X_17285, Value(v_17289), Value(r_17288), i_17287})}; invoke(t29991, NM(2), SITE(19454), t29992, uint32_t(1)); }); });
}
return undefined;
}
// function 53623
Value w1934(const Call& c) { (void)c;     Value x_18155 = c[0]; 
return x_18155;
}
// function 53850
Value w1942(const Call& c) { Globals& G = *now_; (void)c;   const Value one8_18110 = c.fn->held_()[0]; const Value own__18108 = c.fn->held_()[1]; const Value az_18047 = c.fn->held_()[2]; const Value angle_18041 = c.fn->held_()[3]; const double D9_18040 = num(c.fn->held_()[4]);  Value x_18267 = c[0]; Value ve_18268 = c[1]; 
(void)f1938(x_18267, one8_18110, 0.0, own__18108, az_18047, angle_18041, D9_18040);
return ({ Arr* t31647 = array(1); spread(t31647, f1939(0.0, ({ const Value t31648[] = {ve_18268, Value(0.3), Value(45.0)}; call(G.clamp4_222, undefined, t31648, uint32_t(3)); }), one8_18110)); const Value t31647r = call(G.rgb5_1640, undefined, t31647->a, uint32_t(t31647->n)); keep(t31647); t31647r; });
}
// function 53885
Value w1950(const Call& c) { (void)c;   const Value M1_18149 = c.fn->held_()[0]; const double grey_18127 = num(c.fn->held_()[1]); const Value land_18151 = c.fn->held_()[2]; const Value dusty2_18129 = c.fn->held_()[3]; const Value share__18136 = c.fn->held_()[4];  Value o_18287 = c[0]; 
return f1948(o_18287, M1_18149, grey_18127, land_18151, dusty2_18129, share__18136);
}
// dazzle 54332
Value f1968(Value K_18538, double d_18539) { 
if ((std::fabs(d_18539) < 0.012)) {
return undefined;
}
const Value t32038 = K_18538; needObject(t32038); Value c2_18540 = get(t32038, NM(128), SITE(20591)); Value css12_18541 = get(t32038, NM(233), SITE(20592)); Value box10_18542 = get(t32038, NM(82), SITE(20593)); Value L3_18543 = get(t32038, NM(171), SITE(20594)); Value mixc16_18544 = get(t32038, NM(234), SITE(20595)); Value WHITE32_18545 = get(t32038, NM(1023), SITE(20596));
(void)({ const Value t32042 = ((d_18539 > 0.0) ? ({ const Value t32039[] = {({ const Value t32040[] = {get(L3_18543, NM(274), SITE(20597)), WHITE32_18545, Value(0.55)}; call(mixc16_18544, undefined, t32040, uint32_t(3)); }), Value(Jmin(0.42, (d_18539 * 0.55)))}; call(css12_18541, undefined, t32039, uint32_t(2)); }) : ({ const Value t32041[] = {listed({Value(4.0), Value(6.0), Value(7.0)}), Value(Jmin(0.5, ((-d_18539) * 0.62)))}; call(css12_18541, undefined, t32041, uint32_t(2)); })); set(c2_18540, NM(25), t32042, SITE(20598)); t32042; });
(void)({ const Value t32043 = c2_18540; ({ const Value t32044[] = {get(box10_18542, NM(7), SITE(20599)), get(box10_18542, NM(8), SITE(20600)), get(box10_18542, NM(4), SITE(20601)), get(box10_18542, NM(182), SITE(20602))}; invoke(t32043, NM(44), SITE(20603), t32044, uint32_t(4)); }); });
return undefined;
}
// hornOn 54904
Value f1970(Value w_18558, double dark5_18559) { Globals& G = *now_; if (missing(dark5_18559)) dark5_18559 = 0.0; 
Value l_18560 = ({ const Value t32057[] = {w_18558}; call(G.landOf_1738, undefined, t32057, uint32_t(1)); }); Value t_18561 = ({ const Value t32058 = get(get(l_18560, NM(586), SITE(20617)), NM(123), SITE(20618)); !t32058.none() ? t32058 : Value(0.0); });
(void)({ const Value t32059 = get(get(l_18560, NM(586), SITE(20619)), NM(1333), SITE(20620)); invoke(t32059, NM(787), SITE(20621), nullptr, uint32_t(0)); });
if (((num(t_18561) - num(({ const Value t32060 = get(l_18560, NM(1334), SITE(20622)); !t32060.none() ? t32060 : Value((-99.0)); }))) < 4.0)) {
return undefined;
}
(void)({ const Value t32061 = t_18561; set(l_18560, NM(1334), t32061, SITE(20623)); t32061; });
if ((dark5_18559 < 0.4)) {
(void)({ const Value t32062 = get(l_18560, NM(490), SITE(20624)); invoke(t32062, NM(1335), SITE(20625), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t32067 = ({ const Value t32064 = ({ const Value t32063 = get(l_18560, NM(1133), SITE(20626)); truthy(t32063) ? t32063 : Value(array()); }); ({ const Value t32065[] = {Value(function(w1971, "", 1, {l_18560}, 2))}; invoke(t32064, NM(55), SITE(20627), t32065, uint32_t(1)); }); }); !truthy(t32067) ? t32067 : Value(less(({ const Value t32066[] = {get(w_18558, NM(106), SITE(20628)), Value(990.0), Value(double(i32(num(t_18561)) | i32(0.0)))}; call(G.hash_226, undefined, t32066, uint32_t(3)); }), Value(0.7), 0)); }))) {
(void)({ const Value t32068 = get(l_18560, NM(1336), SITE(20629)); ({ const Value t32069[] = {made(SHAPE(346), {TX(513), Value(60.0), Value((num(({ const Value t32070[] = {Value(double(i32(num(t_18561)) | i32(0.0)))}; call(G.hash_226, undefined, t32070, uint32_t(1)); })) - 0.5))})}; invoke(t32068, NM(2), SITE(20630), t32069, uint32_t(1)); }); });
}
return undefined;
}
// function 54910
Value w1971(const Call& c) { Globals& G = *now_; (void)c;   const Value l_18560 = c.fn->held_()[0];  Value q2_18562 = c[0]; 
return ({ const Value t32074 = ({ const Value t32071 = G.DOGGY_1739; ({ const Value t32072[] = {get(q2_18562, NM(64), SITE(20631))}; invoke(t32071, NM(57), SITE(20632), t32072, uint32_t(1)); }); }); !truthy(t32074) ? t32074 : Value((std::fabs(({ Value t32073 = get(q2_18562, NM(77), SITE(20633)); (num(t32073) - num(get(get(l_18560, NM(586), SITE(20634)), NM(77), SITE(20635)))); })) < 130.0)); });
}
// base_ 56025
Value f2008(double X_19136, Value world_18575) { 
return ({ const Value t34122 = world_18575; ({ const Value t34123[] = {Value(X_19136)}; invoke(t34122, NM(40), SITE(22026), t34123, uint32_t(1)); }); });
}
// function 56075
Value w2014(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34235 = c2_18573->v; invoke(t34235, NM(161), SITE(22066), nullptr, uint32_t(0)); });
}
// sunk 57164
bool f2079(double X_19730, Value z_19731, Value world_18575, Box* land_18591) { Globals& G = *now_; 
Value e_19732 = get(G.CAM_1693, NM(805), SITE(23012));
return ({ double t35858 = ({ Value t35855 = add(({ const Value t35853 = world_18575; ({ const Value t35854[] = {Value(X_19730)}; invoke(t35853, NM(40), SITE(23013), t35854, uint32_t(1)); }); }), e_19732); (num(t35855) - ((num(e_19732) * num(add(z_19731, Value(1.0)))) / 52.0)); }); less(Value(t35858), add(({ const Value t35856 = land_18591->v; ({ const Value t35857[] = {Value(X_19730), z_19731}; invoke(t35856, NM(53), SITE(23014), t35857, uint32_t(2)); }); }), Value(0.1)), 1); });
}
// function 60256
Value w2364(const Call& c) { (void)c;     Value p_21382 = c[0]; 
return element(p_21382, 0.0);
}
// function 63983
Value w2458(const Call& c) { (void)c;   const Value W8_21997 = c.fn->held_()[0]; const Value i0_21984 = c.fn->held_()[1]; const Value dx_21987 = c.fn->held_()[2]; const Value want_21990 = c.fn->held_()[3];  Value i_21999 = c[0]; 
return Value(less(({ const Value t40783 = W8_21997; ({ const Value t40784[] = {Value((num(add(i0_21984, i_21999)) * num(dx_21987))), want_21990}; invoke(t40783, NM(302), SITE(26085), t40784, uint32_t(2)); }); }), Value(0.5), 1));
}
// function 64034
Value w2465(const Call& c) { (void)c;     Value R3_22042 = c[0]; 
return Value((truthy(get(R3_22042, NM(47), SITE(26158))) ? 1.0 : 0.0));
}
// top2 65316
Value f2543(double i_22572, Value h4_22573, Value K_22532, Value D9_22553, double sh3_22554, Value z_22534, double m3_22549, Value sd_22548, Value i0_22535, Value dx_22538) { Globals& G = *now_; 
return ({ Value t42031 = ({ const Value t42026 = K_22532; ({ const Value t42027[] = {add(add(h4_22573, D9_22553), Value(sh3_22554)), z_22534}; invoke(t42026, NM(297), SITE(26821), t42027, uint32_t(2)); }); }); add(t42031, Value(({ double t42030 = (m3_22549 * ((num(z_22534) * 0.0014) + 3.0)); (t42030 * num(({ const Value t42028[] = {sd_22548, Value((1700.0 + Jmod(double(i32(num(h4_22573)) | i32(0.0)), 61.0))), Value(({ double t42029 = (num(add(i0_22535, Value(i_22572))) * num(dx_22538)); (t42029 / ((num(z_22534) * 0.016) + 14.0)); }))}; call(G.noise_227, undefined, t42028, uint32_t(3)); }))); }))); });
}
// function 72176
Value w2670(const Call& c) { (void)c;   const Value K_23477 = c.fn->held_()[0]; const double i_23480 = num(c.fn->held_()[1]); const Value o_23481 = c.fn->held_()[2]; const Value S37_23491 = c.fn->held_()[3]; const Value X_23478 = c.fn->held_()[4]; const Value z_23479 = c.fn->held_()[5];  Value x_23507 = c[0]; Value t43994 = c[1]; if (t43994.undef()) t43994 = Value(object()); Value q2_23508 = t43994; Value t43995 = c[2]; if (t43995.undef()) t43995 = Value(0.0); Value e_23509 = t43995; 
Value lk_23510 = ({ Obj* t43996 = object(2); copyInto(t43996, ({ const Value t43997 = K_23477; ({ const Value t43998[] = {Value(double(i32(num(add(Value((i_23480 * 3.0)), e_23509))) & i32(8191.0)))}; invoke(t43997, NM(353), SITE(28075), t43998, uint32_t(1)); }); })); copyInto(t43996, q2_23508); Value{t43996}; });
if (truthy(get(o_23481, NM(125), SITE(28076)))) { (void)({ const Value t43999 = o_23481; ({ const Value t44000[] = {S37_23491, x_23507, lk_23510, e_23509}; invoke(t43999, NM(125), SITE(28077), t44000, uint32_t(4)); }); });
 } else { (void)({ const Value t44001 = K_23477; ({ const Value t44002[] = {add(X_23478, x_23507), Value((num(z_23479) - num(({ const Value t44003 = get(q2_23508, NM(197), SITE(28078)); truthy(t44003) ? t44003 : Value(0.5); })))), lk_23510}; invoke(t44001, NM(125), SITE(28079), t44002, uint32_t(3)); }); });
 }
return undefined;
}
// lo 73128
Value f2705(double X_23750, Value PY_23734, Value land_23732, Value n3_23719, Value K_23718, double dx2_23740, Value z2_23737) { 
return ({ const Value t44493[] = {({ Value t44497 = get(({ Value t44494 = get(land_23732, NM(611), SITE(28384)); element(t44494, add(n3_23719, Value(1.0))); }), NM(182), SITE(28385)); element(t44497, ({ const Value t44495 = land_23732; ({ const Value t44496[] = {add(n3_23719, Value(1.0)), get(K_23718, NM(181), SITE(28386)), Value(Jround((X_23750 / dx2_23740)))}; invoke(t44495, NM(1380), SITE(28387), t44496, uint32_t(3)); }); })); }), z2_23737}; call(PY_23734, undefined, t44493, uint32_t(2)); });
}
// under12 75058
Value f2771(double w_24288, Value col_24289, double a2_24290, Value c2_24273, Value K_24266, double m3_24271) { Globals& G = *now_; 
(void)({ const Value t45688 = c2_24273; invoke(t45688, NM(31), SITE(29091), nullptr, uint32_t(0)); });
(void)({ const Value t45689 = c2_24273; ({ const Value t45690[] = {Value(1.0), Value(0.22)}; invoke(t45689, NM(155), SITE(29092), t45690, uint32_t(2)); }); });
(void)({ const Value t45691[] = {K_24266, Value(0.0), Value(0.0), Value((w_24288 * m3_24271)), col_24289, Value(a2_24290)}; call(G.glow2_2242, undefined, t45691, uint32_t(6)); });
(void)({ const Value t45692 = c2_24273; invoke(t45692, NM(38), SITE(29093), nullptr, uint32_t(0)); });
return undefined;
}
// R3 77304
Value f2842(Value q2_24987, Value world_24976, Value K_24963) { 
return (equal(Value(kindOf(get(q2_24987, NM(1576), SITE(29906)))), TX(111)) ? ({ const Value t47175 = q2_24987; ({ const Value t47176[] = {Value(Jmod(num(({ Value t47177 = get(world_24976, NM(351), SITE(29901)); add(t47177, Value((num(get(get(K_24963, NM(121), SITE(29902)), NM(122), SITE(29903))) / 24.0))); })), 365.0))}; invoke(t47175, NM(1576), SITE(29904), t47176, uint32_t(1)); }); }) : ({ const Value t47178 = get(q2_24987, NM(1576), SITE(29905)); truthy(t47178) ? t47178 : Value(100000.0); }));
}
// function 83374
Value w2921(const Call& c) { Globals& G = *now_; (void)c;   const double id_25750 = num(c.fn->held_()[0]);  Value c2_25761 = c[0]; Value dim12_25762 = c[1]; Value put6_25763 = c[2]; 
(void)({ const Value t48697[] = {G.HULL_2520, listed({Value(234.0), Value(234.0), Value(228.0)})}; call(put6_25763, undefined, t48697, uint32_t(2)); });
(void)({ const Value t48698[] = {G.STRIPE_2521, element(G.SHADE_2475, Jmod(id_25750, 6.0)), Value(false)}; call(put6_25763, undefined, t48698, uint32_t(3)); });
return undefined;
}
// function 83472
Value w2936(const Call& c) { (void)c;   const double a2_25839 = num(c.fn->held_()[0]); const double w_25840 = num(c.fn->held_()[1]); const double top2_25838 = num(c.fn->held_()[2]);  Value e_25872 = c[0]; 
return listed({listed({Value(((a2_25839 + 1.0) + ((num(e_25872) * (w_25840 - 4.0)) / 4.0))), Value((top2_25838 + 0.3))}), listed({Value(((a2_25839 + 1.0) + ((num(e_25872) * (w_25840 - 4.0)) / 4.0))), Value((top2_25838 + 1.1))})});
}
// function 89524
Value w3107(const Call& c) { (void)c;   const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1]; const double S37_27129 = num(c.fn->held_()[2]); const Value st4_27115 = c.fn->held_()[3];   
return f3076(K_27113, Q2_27114, 51.0, 1.15, 9.0, (0.5 * S37_27129), 1.0, st4_27115);
}
// crane 90137
Value f3177(Value K_27635, Value Q2_27636, double z_27637, double H6_27638) { Globals& G = *now_; 
if (truthy(get(K_27635, NM(1595), SITE(33420)))) {
{
(void)({ const Value t53235 = K_27635; ({ const Value t53236[] = {TX(2155), made(SHAPE(478), {Value(z_27637), Value(H6_27638)})}; invoke(t53235, NM(1595), SITE(33421), t53236, uint32_t(2)); }); });
return undefined;
}
}
const Value t53237 = K_27635; needObject(t53237); Value c2_27639 = get(t53237, NM(128), SITE(33422)); Value f3_27640 = get(t53237, NM(181), SITE(33423)); Value dz_27641 = get(t53237, NM(285), SITE(33424)); Value time_27642 = get(t53237, NM(123), SITE(33425)); double m3_27643 = (num(f3_27640) / num(add(Value(z_27637), dz_27641))); const Value t53239 = listOf(({ const Value t53238[] = {K_27635, Value(z_27637), Value(40.0)}; call(G.span3_2740, undefined, t53238, uint32_t(3)); })); Value x02_27644 = element(t53239, 0.0); Value x12_27645 = element(t53239, 1.0); double a2_27646 = Jmax(num(x02_27644), num(add(({ const Value t53240 = Q2_27636; ({ const Value t53241[] = {Value(z_27637)}; invoke(t53240, NM(95), SITE(33426), t53241, uint32_t(1)); }); }), Value(4.0)))); double b_27647 = Jmin(num(x12_27645), (num(({ const Value t53242 = Q2_27636; ({ const Value t53243[] = {Value(z_27637)}; invoke(t53242, NM(96), SITE(33427), t53243, uint32_t(1)); }); })) - 4.0));
if ((b_27647 <= a2_27646)) {
return undefined;
}

(void)({ const Value t53244 = f3179(listed({Value(146.0), Value(148.0), Value(148.0)}), K_27635); set(c2_27639, NM(158), t53244, SITE(33428)); t53244; });
(void)({ const double t53245 = Jmax(1.4, (1.5 * m3_27643)); set(c2_27639, NM(162), Value(t53245), SITE(33429)); t53245; });
(void)({ const Value t53246 = c2_27639; invoke(t53246, NM(159), SITE(33430), nullptr, uint32_t(0)); });
(void)({ const Value t53247 = c2_27639; ({ const Value t53248[] = {({ const Value t53249 = K_27635; ({ const Value t53250[] = {Value(a2_27646), Value(z_27637)}; invoke(t53249, NM(296), SITE(33431), t53250, uint32_t(2)); }); }), f3178(a2_27646, H6_27638, K_27635, Q2_27636, z_27637)}; invoke(t53247, NM(166), SITE(33432), t53248, uint32_t(2)); }); });
(void)({ const Value t53251 = c2_27639; ({ const Value t53252[] = {({ const Value t53253 = K_27635; ({ const Value t53254[] = {Value(b_27647), Value(z_27637)}; invoke(t53253, NM(296), SITE(33433), t53254, uint32_t(2)); }); }), f3178(b_27647, H6_27638, K_27635, Q2_27636, z_27637)}; invoke(t53251, NM(165), SITE(33434), t53252, uint32_t(2)); }); });
{ double X_27654 = (std::ceil((a2_27646 / 64.0)) * 64.0);
for (; (X_27654 < b_27647); (void)(X_27654 = (X_27654 + 64.0))) {
{
(void)({ const Value t53256 = c2_27639; ({ const Value t53257[] = {({ const Value t53258 = K_27635; ({ const Value t53259[] = {Value(X_27654), Value(z_27637)}; invoke(t53258, NM(296), SITE(33435), t53259, uint32_t(2)); }); }), f3178(X_27654, H6_27638, K_27635, Q2_27636, z_27637)}; invoke(t53256, NM(166), SITE(33436), t53257, uint32_t(2)); }); });
(void)({ const Value t53260 = c2_27639; ({ const Value t53261[] = {({ const Value t53262 = K_27635; ({ const Value t53263[] = {Value(X_27654), Value(z_27637)}; invoke(t53262, NM(296), SITE(33437), t53263, uint32_t(2)); }); }), f3178(X_27654, 0.0, K_27635, Q2_27636, z_27637)}; invoke(t53260, NM(165), SITE(33438), t53261, uint32_t(2)); }); });
}
} }
(void)({ const Value t53264 = c2_27639; invoke(t53264, NM(163), SITE(33439), nullptr, uint32_t(0)); });
double G16_27650 = 230.0;
{ double i_27655 = std::floor((num(x02_27644) / G16_27650));
for (; ({ double t53266 = i_27655; (t53266 <= std::ceil((num(x12_27645) / G16_27650))); }); (i_27655 = (i_27655 + 1.0))) {
{
Value r_27656 = ({ const Value t53267[] = {get(Q2_27636, NM(106), SITE(33440)), Value(7670.0), Value(double(i32(z_27637) | i32(0.0))), Value(i_27655)}; call(G.hash_226, undefined, t53267, uint32_t(4)); }); double u_27657 = std::sin(({ double t53268 = (num(time_27642) * 0.07); (t53268 + (num(r_27656) * 20.0)); })); double X_27658 = (((i_27655 + 0.5) * G16_27650) + (74.0 * u_27657)); double drop3_27659 = (H6_27638 * (0.3 + (0.4 * (0.5 + (0.5 * std::sin(({ double t53269 = (num(time_27642) * 0.11); (t53269 + (num(r_27656) * 9.0)); })))))));
if ((less(Value(X_27658), add(({ const Value t53270 = Q2_27636; ({ const Value t53271[] = {Value(z_27637)}; invoke(t53270, NM(95), SITE(33441), t53271, uint32_t(1)); }); }), Value(12.0)), 0) || (X_27658 > (num(({ const Value t53272 = Q2_27636; ({ const Value t53273[] = {Value(z_27637)}; invoke(t53272, NM(96), SITE(33442), t53273, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
Value P14_27660 = ({ const Value t53274[] = {K_27635, ({ const Value t53275 = K_27635; ({ const Value t53276[] = {Value(X_27658), Value(z_27637)}; invoke(t53275, NM(296), SITE(33443), t53276, uint32_t(2)); }); }), f3178(X_27658, H6_27638, K_27635, Q2_27636, z_27637), Value(m3_27643), ({ const Value t53277 = K_27635; ({ const Value t53278[] = {get(K_27635, NM(48), SITE(33444)), Value(0.7)}; invoke(t53277, NM(233), SITE(33445), t53278, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t53274, uint32_t(5)); });
(void)({ const double t53279 = 0.8; set(c2_27639, NM(162), Value(t53279), SITE(33446)); t53279; });
(void)({ const Value t53280 = P14_27660; ({ const Value t53281[] = {Value((-5.0)), Value((-1.4)), Value(10.0), Value(2.8), f3179(listed({Value(222.0), Value(160.0), Value(62.0)}), K_27635)}; invoke(t53280, NM(82), SITE(33447), t53281, uint32_t(5)); }); });
(void)({ const Value t53282 = P14_27660; ({ const Value t53283[] = {listed({listed({listed({Value((-2.4)), Value((-1.4))}), listed({Value((-2.0)), Value((-drop3_27659))})}), listed({listed({Value(2.4), Value((-1.4))}), listed({Value(2.0), Value((-drop3_27659))})})}), null, Value(1.0)}; invoke(t53282, NM(246), SITE(33448), t53283, uint32_t(3)); }); });
(void)({ const Value t53284 = P14_27660; ({ const Value t53285[] = {Value((-3.4)), Value(((-drop3_27659) - 2.8)), Value(6.8), Value(2.8), f3179(({ Value t53286 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t53286, Jmod(std::fabs(i_27655), 3.0)); }), K_27635)}; invoke(t53284, NM(82), SITE(33449), t53285, uint32_t(5)); }); });
bool on__27661 = (Jmod(num(add(Value((num(time_27642) * 0.8)), r_27656)), 1.0) < 0.3);
(void)({ const Value t53289 = ({ const Value t53287 = K_27635; ({ const Value t53288[] = {G.AMBER_2687, Value((on__27661 ? 1.0 : 0.3))}; invoke(t53287, NM(233), SITE(33450), t53288, uint32_t(2)); }); }); set(c2_27639, NM(25), t53289, SITE(33451)); t53289; });
(void)({ const Value t53290 = c2_27639; ({ const Value t53291[] = {Value((num(({ const Value t53292 = P14_27660; ({ const Value t53293[] = {Value(0.0)}; invoke(t53292, NM(83), SITE(33452), t53293, uint32_t(1)); }); })) - 1.2)), ({ const Value t53294 = P14_27660; ({ const Value t53295[] = {Value(1.8)}; invoke(t53294, NM(241), SITE(33453), t53295, uint32_t(1)); }); }), Value(2.4), Value(2.4)}; invoke(t53290, NM(44), SITE(33454), t53291, uint32_t(4)); }); });
if (on__27661) {
(void)({ const Value t53296[] = {K_27635, ({ const Value t53297 = P14_27660; ({ const Value t53298[] = {Value(0.0)}; invoke(t53297, NM(83), SITE(33455), t53298, uint32_t(1)); }); }), ({ const Value t53299 = P14_27660; ({ const Value t53300[] = {Value(1.8)}; invoke(t53299, NM(241), SITE(33456), t53300, uint32_t(1)); }); }), Value(9.0), G.AMBER_2687, Value(0.6)}; call(G.glow2_2242, undefined, t53296, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 97026
Value w3619(const Call& c) { (void)c;   const double h4_30956 = num(c.fn->held_()[0]); const Value w_30959 = c.fn->held_()[1]; const Value K_30953 = c.fn->held_()[2]; const Value s2_30957 = c.fn->held_()[3]; const double a2_30955 = num(c.fn->held_()[4]); const Value P14_30954 = c.fn->held_()[5]; const Value f3_30958 = c.fn->held_()[6];  const Value t61210 = listOf(c[0]); Value q2_30962 = element(t61210, 0.0); Value L__30963 = element(t61210, 1.0); Value e_30964 = c[1]; 
double y_30965 = ((h4_30956 - 0.9) - (num(e_30964) * 1.5)); double d_30966 = ((1.0 - num(w_30959)) * 0.9); Value up6_30969 = Value(array()); Value lo_30970 = Value(array());
{ double i_30973 = 0.0;
for (; (i_30973 <= 6.0); (i_30973 = (i_30973 + 1.0))) {
{
double u_30974 = (i_30973 / 6.0); double k_30975 = ((0.46 * (1.0 - (0.55 * u_30974))) * (0.8 + (0.2 * num(w_30959))));
(void)({ const Value t61212 = up6_30969; ({ const Value t61213[] = {listed({Value(f3621(u_30974, a2_30955, L__30963, w_30959)), Value(((y_30965 + f3620(u_30974, K_30953, e_30964, s2_30957, d_30966, L__30963)) + k_30975))})}; invoke(t61212, NM(2), SITE(37822), t61213, uint32_t(1)); }); });
(void)({ const Value t61214 = lo_30970; ({ const Value t61215[] = {listed({Value(f3621(u_30974, a2_30955, L__30963, w_30959)), Value(((y_30965 + f3620(u_30974, K_30953, e_30964, s2_30957, d_30966, L__30963)) - k_30975))})}; invoke(t61214, NM(2), SITE(37823), t61215, uint32_t(1)); }); });
}
} }
(void)({ const Value t61216 = P14_30954; ({ const Value t61217[] = {({ Arr* t61218 = array(5); spread(t61218, up6_30969); t61218->push(listed({Value(f3621(1.12, a2_30955, L__30963, w_30959)), Value(((y_30965 + f3620(1.0, K_30953, e_30964, s2_30957, d_30966, L__30963)) + 0.42))})); t61218->push(listed({Value(f3621(1.05, a2_30955, L__30963, w_30959)), Value((y_30965 + f3620(1.0, K_30953, e_30964, s2_30957, d_30966, L__30963)))})); t61218->push(listed({Value(f3621(1.12, a2_30955, L__30963, w_30959)), Value(((y_30965 + f3620(1.0, K_30953, e_30964, s2_30957, d_30966, L__30963)) - 0.42))})); spread(t61218, ({ const Value t61219 = lo_30970; invoke(t61219, NM(201), SITE(37824), nullptr, uint32_t(0)); })); Value{t61218}; }), ({ const Value t61220[] = {q2_30962}; call(f3_30958, undefined, t61220, uint32_t(1)); })}; invoke(t61216, NM(245), SITE(37825), t61217, uint32_t(2)); }); });
(void)({ const Value t61221 = P14_30954; ({ const Value t61222[] = {Value(f3621(0.12, a2_30955, L__30963, w_30959)), Value(((y_30965 + f3620(0.12, K_30953, e_30964, s2_30957, d_30966, L__30963)) + 0.08)), Value(0.15), ({ const Value t61223[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_30958, undefined, t61223, uint32_t(1)); }), Value(false)}; invoke(t61221, NM(231), SITE(37826), t61222, uint32_t(5)); }); });
if (less(get(P14_30954, NM(235), SITE(37827)), Value(4.0), 1)) {
(void)({ const Value t61224 = P14_30954; ({ const Value t61225[] = {({ const Value t61226 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t61227[] = {Value(function(w3622, "", 1, {Value(y_30965), Value(a2_30955), L__30963, w_30959, K_30953, e_30964, s2_30957, Value(d_30966)}, 2))}; invoke(t61226, NM(16), SITE(37828), t61227, uint32_t(1)); }); }), ({ const Value t61228[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(f3_30958, undefined, t61228, uint32_t(1)); }), Value(0.8)}; invoke(t61224, NM(246), SITE(37829), t61225, uint32_t(3)); }); });
}
return undefined;
}
// over16 99415
Value f3644(Value K_31184, Value n3_31185, Value z_31186, Value i0_31187, Value N8_31188, Value x02_31189, Value dx_31190, Value SP_31191, Value Y_31192) { Globals& G = *now_; 
Value A3_31193 = ({ Value t61765 = get(K_31184, NM(372), SITE(38132)); element(t61765, get(K_31184, NM(373), SITE(38133))); }); Value B12_31194 = ({ Value t61766 = get(K_31184, NM(372), SITE(38134)); element(t61766, get(K_31184, NM(375), SITE(38135))); });
(void)({ const Value t61767[] = {Value(function(w3646, "", 0, {z_31186, K_31184, n3_31185, i0_31187, N8_31188, x02_31189, dx_31190, SP_31191, Y_31192, A3_31193, B12_31194}, 2))}; call(G.plain_440, undefined, t61767, uint32_t(1)); });
(void)f3542(K_31184, n3_31185, z_31186, i0_31187, N8_31188, x02_31189, dx_31190, SP_31191, Y_31192);
if (truthy(({ const Value t61768 = f3645(TX(1992), A3_31193, B12_31194); !truthy(t61768) ? t61768 : Value(((equal(z_31186, Value(3600.0)) || equal(z_31186, Value(1800.0))) || equal(z_31186, Value(480.0)))); }))) {
(void)f3413(K_31184, n3_31185, z_31186, i0_31187, N8_31188, x02_31189, dx_31190, SP_31191, Y_31192);
}
return undefined;
}
Value w3644(const Call& c) { (void)c;  return Value(f3644(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// r 100991
Value f3669(Value n3_31384, Value e_31385, Value seed2_31370) { Globals& G = *now_; if (missing(e_31385)) e_31385 = Value(0.0); 
return ({ const Value t62020[] = {seed2_31370, n3_31384, e_31385}; call(G.hash_226, undefined, t62020, uint32_t(3)); });
}
// arch 101813
Value f3713(Value q2_31723, double n3_31724) { if (missing(n3_31724)) n3_31724 = 24.0; 
double a2_31725 = ((-num(get(q2_31723, NM(1665), SITE(38478)))) - 1.0); Value b_31726 = add(get(q2_31723, NM(1666), SITE(38479)), Value(1.0)); double m3_31727 = (num(add(Value(a2_31725), b_31726)) / 2.0); double r_31728 = ((num(b_31726) - a2_31725) / 2.0); Value l_31729 = listed({listed({Value(a2_31725), Value(0.0)})});
{ double i_31730 = 0.0;
for (; (i_31730 <= n3_31724); (i_31730 = (i_31730 + 1.0))) {
{
double u_31731 = (-std::cos(((M_PI * i_31730) / n3_31724)));
(void)({ const Value t62500 = l_31729; ({ const Value t62501[] = {listed({Value((m3_31727 + (r_31728 * u_31731))), Value((2.75 + (2.95 * Jpow(std::sqrt(Jmax(0.0, (1.0 - (u_31731 * u_31731)))), 0.92))))})}; invoke(t62500, NM(2), SITE(38480), t62501, uint32_t(1)); }); });
}
} }
(void)({ const Value t62502 = l_31729; ({ const Value t62503[] = {listed({b_31726, Value(0.0)})}; invoke(t62502, NM(2), SITE(38481), t62503, uint32_t(1)); }); });
return l_31729;
}
// mouth 101839
Value f3715(Value sc_31739, Value L3_31740, Value out10_31741, Value t_31742, Value m3_31743, Value dir_31744) { Globals& G = *now_; 
Value w_31745 = get(sc_31739, NM(4), SITE(38490)); Value B12_31746 = ({ const Value t62510[] = {w_31745, t_31742}; call(G.styleOf_3264, undefined, t62510, uint32_t(2)); }); Value C5_31747 = construct(global(NM(396), SITE(38491)), nullptr, uint32_t(0)); Value P14_31749 = f3716(Value(0.0), C5_31747, sc_31739, m3_31743, dir_31744, out10_31741); double sd_31750 = double(i32(Jround(num(m3_31743))) & i32(1023.0)); Value wall4_31751 = ({ const Value t62511 = sc_31739; ({ const Value t62512[] = {get(B12_31746, NM(341), SITE(38492))}; invoke(t62511, NM(939), SITE(38493), t62512, uint32_t(1)); }); }); Value at14_31752 = Value(function(w3717, "at14", 2, {P14_31749, out10_31741, C5_31747, sc_31739, m3_31743, dir_31744}, 2));
Value A3_31756 = f3713(P14_31749, MISSING); double l_31757 = (({ double t62513 = (-num(get(P14_31749, NM(1665), SITE(38494)))); (t62513 - G.WING_3249); }) - 0.9); Value r_31758 = add(({ Value t62514 = get(P14_31749, NM(1666), SITE(38495)); add(t62514, Value(G.WING_3249)); }), Value(0.9)); double mid5_31759 = (num(add(Value(l_31757), r_31758)) / 2.0); double wide4_31760 = (num(r_31758) - l_31757);
double half5_31762 = ((num(({ Value t62515 = get(P14_31749, NM(1665), SITE(38496)); add(t62515, get(P14_31749, NM(1666), SITE(38497))); })) / 2.0) + 1.0); double am_31763 = (num(({ double t62516 = (-num(get(P14_31749, NM(1665), SITE(38498)))); add(Value(t62516), get(P14_31749, NM(1666), SITE(38499))); })) / 2.0); double SPRING_31764 = 2.75; double side__31765 = (half5_31762 + (num(get(B12_31746, NM(1679), SITE(38500))) * 0.5));
double top2_31766 = (G.TOP5_3251 + 0.75); Value rows3_31767 = Value(array());
{ Value y_31791 = Value(0.0);
for (; less(y_31791, Value((top2_31766 - 0.02)), 0); (void)(y_31791 = ({ Value t62517 = y_31791; add(t62517, get(B12_31746, NM(1680), SITE(38501))); }))) {
(void)({ const Value t62519 = rows3_31767; ({ const Value t62520[] = {listed({y_31791, Value(Jmin(top2_31766, num(({ Value t62521 = y_31791; add(t62521, get(B12_31746, NM(1680), SITE(38502))); }))))})}; invoke(t62519, NM(2), SITE(38503), t62520, uint32_t(1)); }); });
} }
if ((less(lengthOf(rows3_31767, SITE(38504)), Value(1.0), 1) && ({ double t62523 = ({ Value t62522 = element(element(rows3_31767, (num(lengthOf(rows3_31767, SITE(38505))) - 1.0)), 1.0); (num(t62522) - num(element(element(rows3_31767, (num(lengthOf(rows3_31767, SITE(38506))) - 1.0)), 0.0))); }); (t62523 < (num(get(B12_31746, NM(1680), SITE(38507))) * 0.4)); }))) {
{
(void)({ const double t62524 = top2_31766; put(element(rows3_31767, (num(lengthOf(rows3_31767, SITE(38508))) - 2.0)), Value(1.0), Value(t62524)); t62524; });
(void)({ const Value t62525 = rows3_31767; invoke(t62525, NM(202), SITE(38509), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t62526 = rows3_31767; ({ const Value t62527[] = {listed({Value((-1.2)), Value(0.0)})}; invoke(t62526, NM(974), SITE(38510), t62527, uint32_t(1)); }); });
(void)({ const Value t62528 = rows3_31767; ({ const Value t62529[] = {Value(function(w3722, "", 2, {B12_31746, at14_31752, wall4_31751, Value(l_31757), r_31758, Value(am_31763), Value(side__31765), Value(SPRING_31764), Value(sd_31750), L3_31740}, 2))}; invoke(t62528, NM(21), SITE(38511), t62529, uint32_t(1)); }); });
if (truthy(get(B12_31746, NM(626), SITE(38512)))) {
{
double h4_31812 = Jmin((wide4_31760 * 0.3), 5.0);
(void)({ Value t62534 = ({ const Value t62530[] = {Value((mid5_31759 - h4_31812)), Value(top2_31766)}; call(at14_31752, undefined, t62530, uint32_t(2)); }); Value t62535 = ({ const Value t62531[] = {Value((mid5_31759 + h4_31812)), Value(top2_31766)}; call(at14_31752, undefined, t62531, uint32_t(2)); }); Value t62536 = ({ const Value t62532[] = {Value((mid5_31759 + h4_31812)), Value((top2_31766 + 0.7))}; call(at14_31752, undefined, t62532, uint32_t(2)); }); Value t62537 = ({ const Value t62533[] = {Value((mid5_31759 - h4_31812)), Value((top2_31766 + 0.7))}; call(at14_31752, undefined, t62533, uint32_t(2)); }); f3720(t62534, t62535, t62536, t62537, f3719(wall4_31751, Value(90.0), 0.0, 9.0, B12_31746, sd_31750), L3_31740); });
}
}
double N8_31768 = (num(lengthOf(A3_31756, SITE(38513))) - 1.0); double ef_31770 = ((-0.45) - num(get(B12_31746, NM(924), SITE(38514))));
{ double i_31823 = 0.0;
for (; (i_31823 < N8_31768); (i_31823 = (i_31823 + 1.0))) {
{
const Value t62539 = listOf(element(A3_31756, i_31823)); Value x02_31824 = element(t62539, 0.0); Value y02_31825 = element(t62539, 1.0); const Value t62540 = listOf(element(A3_31756, (i_31823 + 1.0))); Value x12_31826 = element(t62540, 0.0); Value y12_31827 = element(t62540, 1.0); double parts4_31828 = (((i_31823 == 0.0) || (i_31823 == (N8_31768 - 1.0))) ? 3.0 : 1.0);
{ double k_31829 = 0.0;
for (; (k_31829 < parts4_31828); (k_31829 = (k_31829 + 1.0))) {
{
double u0_31830 = (k_31829 / parts4_31828); double u1_31831 = ((k_31829 + 1.0) / parts4_31828); Value a2_31832 = listed({({ const Value t62542[] = {x02_31824, x12_31826, Value(u0_31830)}; call(G.mix3_223, undefined, t62542, uint32_t(3)); }), ({ const Value t62543[] = {y02_31825, y12_31827, Value(u0_31830)}; call(G.mix3_223, undefined, t62543, uint32_t(3)); })}); Value b_31833 = listed({({ const Value t62544[] = {x02_31824, x12_31826, Value(u1_31831)}; call(G.mix3_223, undefined, t62544, uint32_t(3)); }), ({ const Value t62545[] = {y02_31825, y12_31827, Value(u1_31831)}; call(G.mix3_223, undefined, t62545, uint32_t(3)); })}); Value oa_31834 = ((parts4_31828 > 1.0) ? listed({({ Value t62547 = element(a2_31832, 0.0); add(t62547, Value(({ double t62546 = (truthy(i_31823) ? 1.0 : (-1.0)); (t62546 * num(get(B12_31746, NM(1679), SITE(38515)))); }))); }), element(a2_31832, 1.0)}) : ({ double t62548 = i_31823; f3725(t62548, get(B12_31746, NM(1679), SITE(38516)), A3_31756, am_31763, half5_31762); })); Value ob_31835 = ((parts4_31828 > 1.0) ? listed({({ Value t62550 = element(b_31833, 0.0); add(t62550, Value(({ double t62549 = (truthy(i_31823) ? 1.0 : (-1.0)); (t62549 * num(get(B12_31746, NM(1679), SITE(38517)))); }))); }), element(b_31833, 1.0)}) : ({ double t62551 = (i_31823 + 1.0); f3725(t62551, get(B12_31746, NM(1679), SITE(38518)), A3_31756, am_31763, half5_31762); })); Value c2_31836 = ({ Value t62555 = ({ const Value t62552 = sc_31739; ({ const Value t62553[] = {get(B12_31746, NM(47), SITE(38519))}; invoke(t62552, NM(939), SITE(38520), t62553, uint32_t(1)); }); }); double t62556 = (60.0 + i_31823); double t62557 = k_31829; f3719(t62555, Value(t62556), t62557, (num(({ Value t62554 = element(a2_31832, 1.0); add(t62554, element(b_31833, 1.0)); })) / 2.0), B12_31746, sd_31750); });
(void)({ Value t62562 = ({ Arr* t62558 = array(2); spread(t62558, a2_31832); t62558->push(Value(ef_31770)); const Value t62558r = call(at14_31752, undefined, t62558->a, uint32_t(t62558->n)); keep(t62558); t62558r; }); Value t62563 = ({ Arr* t62559 = array(2); spread(t62559, b_31833); t62559->push(Value(ef_31770)); const Value t62559r = call(at14_31752, undefined, t62559->a, uint32_t(t62559->n)); keep(t62559); t62559r; }); Value t62564 = ({ Arr* t62560 = array(2); spread(t62560, ob_31835); t62560->push(Value(ef_31770)); const Value t62560r = call(at14_31752, undefined, t62560->a, uint32_t(t62560->n)); keep(t62560); t62560r; }); f3720(t62562, t62563, t62564, ({ Arr* t62561 = array(2); spread(t62561, oa_31834); t62561->push(Value(ef_31770)); const Value t62561r = call(at14_31752, undefined, t62561->a, uint32_t(t62561->n)); keep(t62561); t62561r; }), c2_31836, L3_31740); });
(void)({ Value t62570 = ({ Arr* t62565 = array(2); spread(t62565, oa_31834); t62565->push(Value(ef_31770)); const Value t62565r = call(at14_31752, undefined, t62565->a, uint32_t(t62565->n)); keep(t62565); t62565r; }); Value t62571 = ({ Arr* t62566 = array(2); spread(t62566, ob_31835); t62566->push(Value(ef_31770)); const Value t62566r = call(at14_31752, undefined, t62566->a, uint32_t(t62566->n)); keep(t62566); t62566r; }); Value t62572 = ({ Arr* t62567 = array(1); spread(t62567, ob_31835); const Value t62567r = call(at14_31752, undefined, t62567->a, uint32_t(t62567->n)); keep(t62567); t62567r; }); Value t62573 = ({ Arr* t62568 = array(1); spread(t62568, oa_31834); const Value t62568r = call(at14_31752, undefined, t62568->a, uint32_t(t62568->n)); keep(t62568); t62568r; }); f3720(t62570, t62571, t62572, t62573, ({ const Value t62569[] = {c2_31836, Value(((i_31823 < (N8_31768 / 2.0)) ? 0.92 : 0.74))}; call(G.dim3_3256, undefined, t62569, uint32_t(2)); }), L3_31740); });
(void)({ const Value t62574 = L3_31740; ({ const Value t62575[] = {({ Arr* t62576 = array(2); spread(t62576, a2_31832); t62576->push(Value(ef_31770)); const Value t62576r = call(at14_31752, undefined, t62576->a, uint32_t(t62576->n)); keep(t62576); t62576r; }), ({ Arr* t62577 = array(2); spread(t62577, b_31833); t62577->push(Value(ef_31770)); const Value t62577r = call(at14_31752, undefined, t62577->a, uint32_t(t62577->n)); keep(t62577); t62577r; }), ({ Arr* t62578 = array(2); spread(t62578, b_31833); t62578->push(Value(0.02)); const Value t62578r = call(at14_31752, undefined, t62578->a, uint32_t(t62578->n)); keep(t62578); t62578r; }), ({ Arr* t62579 = array(2); spread(t62579, a2_31832); t62579->push(Value(0.02)); const Value t62579r = call(at14_31752, undefined, t62579->a, uint32_t(t62579->n)); keep(t62579); t62579r; }), ({ const Value t62580[] = {c2_31836, Value((0.55 + (0.1 * double(((i_31823 < 2.0) || (i_31823 > (N8_31768 - 3.0)))))))}; call(G.dim3_3256, undefined, t62580, uint32_t(2)); }), Value(3.0)}; invoke(t62574, NM(1626), SITE(38521), t62575, uint32_t(6)); }); });
}
} }
}
} }
if (truthy(get(B12_31746, NM(193), SITE(38522)))) {
{
double g_31837 = 0.55; double y_31838 = 5.7;
(void)({ Value t62588 = ({ const Value t62581[] = {Value((am_31763 - (g_31837 * 0.8))), Value((y_31838 - 0.12)), Value((ef_31770 - 0.08))}; call(at14_31752, undefined, t62581, uint32_t(3)); }); Value t62589 = ({ const Value t62582[] = {Value((am_31763 + (g_31837 * 0.8))), Value((y_31838 - 0.12)), Value((ef_31770 - 0.08))}; call(at14_31752, undefined, t62582, uint32_t(3)); }); Value t62590 = ({ const Value t62583[] = {Value((am_31763 + (g_31837 * 1.2))), add(add(Value(y_31838), get(B12_31746, NM(1679), SITE(38523))), Value(0.3)), Value((ef_31770 - 0.08))}; call(at14_31752, undefined, t62583, uint32_t(3)); }); Value t62591 = ({ const Value t62584[] = {Value((am_31763 - (g_31837 * 1.2))), add(add(Value(y_31838), get(B12_31746, NM(1679), SITE(38524))), Value(0.3)), Value((ef_31770 - 0.08))}; call(at14_31752, undefined, t62584, uint32_t(3)); }); f3720(t62588, t62589, t62590, t62591, ({ const Value t62585[] = {({ const Value t62586 = sc_31739; ({ const Value t62587[] = {get(B12_31746, NM(47), SITE(38525))}; invoke(t62586, NM(939), SITE(38526), t62587, uint32_t(1)); }); }), Value(1.06)}; call(G.dim3_3256, undefined, t62585, uint32_t(2)); }), L3_31740); });
}
}
if (truthy(get(B12_31746, NM(573), SITE(38527)))) {
{
double y_31839 = 6.55; double g_31840 = Jmin(1.7, (half5_31762 * 0.4));
(void)({ Value t62596 = ({ const Value t62592[] = {Value((am_31763 - g_31840)), Value(y_31839), Value((-0.5))}; call(at14_31752, undefined, t62592, uint32_t(3)); }); Value t62597 = ({ const Value t62593[] = {Value((am_31763 + g_31840)), Value(y_31839), Value((-0.5))}; call(at14_31752, undefined, t62593, uint32_t(3)); }); Value t62598 = ({ const Value t62594[] = {Value((am_31763 + g_31840)), Value((y_31839 + 0.85)), Value((-0.5))}; call(at14_31752, undefined, t62594, uint32_t(3)); }); Value t62599 = ({ const Value t62595[] = {Value((am_31763 - g_31840)), Value((y_31839 + 0.85)), Value((-0.5))}; call(at14_31752, undefined, t62595, uint32_t(3)); }); f3720(t62596, t62597, t62598, t62599, listed({Value(74.0), Value(78.0), Value(80.0)}), L3_31740); });
(void)({ Value t62604 = ({ const Value t62600[] = {Value(((am_31763 - g_31840) + 0.1)), Value((y_31839 + 0.1)), Value((-0.52))}; call(at14_31752, undefined, t62600, uint32_t(3)); }); Value t62605 = ({ const Value t62601[] = {Value(((am_31763 + g_31840) - 0.1)), Value((y_31839 + 0.1)), Value((-0.52))}; call(at14_31752, undefined, t62601, uint32_t(3)); }); Value t62606 = ({ const Value t62602[] = {Value(((am_31763 + g_31840) - 0.1)), Value((y_31839 + 0.75)), Value((-0.52))}; call(at14_31752, undefined, t62602, uint32_t(3)); }); Value t62607 = ({ const Value t62603[] = {Value(((am_31763 - g_31840) + 0.1)), Value((y_31839 + 0.75)), Value((-0.52))}; call(at14_31752, undefined, t62603, uint32_t(3)); }); f3720(t62604, t62605, t62606, t62607, listed({Value(58.0), Value(62.0), Value(66.0)}), L3_31740); });
}
}
Value cap4_31771 = ({ const Value t62608 = sc_31739; ({ const Value t62609[] = {get(B12_31746, NM(596), SITE(38528))}; invoke(t62608, NM(939), SITE(38529), t62609, uint32_t(1)); }); });
if (truthy(get(B12_31746, NM(626), SITE(38530)))) {
{
double h4_31848 = Jmin((wide4_31760 * 0.3), 5.0);
(void)f3726((l_31757 - 0.15), Value((mid5_31759 - h4_31848)), top2_31766, 0.34, cap4_31771, MISSING, MISSING, at14_31752, sc_31739, L3_31740);
(void)f3726((mid5_31759 + h4_31848), add(r_31758, Value(0.15)), top2_31766, 0.34, cap4_31771, MISSING, MISSING, at14_31752, sc_31739, L3_31740);
(void)f3726(((mid5_31759 - h4_31848) - 0.15), Value(((mid5_31759 + h4_31848) + 0.15)), (top2_31766 + 0.7), 0.34, cap4_31771, MISSING, MISSING, at14_31752, sc_31739, L3_31740);
}
} else {
(void)f3726((l_31757 - 0.15), add(r_31758, Value(0.15)), top2_31766, 0.36, cap4_31771, MISSING, MISSING, at14_31752, sc_31739, L3_31740);
}
(void)({ Value t62615 = ({ const Value t62610[] = {Value(l_31757), Value((top2_31766 - 0.32)), Value((-0.47))}; call(at14_31752, undefined, t62610, uint32_t(3)); }); Value t62616 = ({ const Value t62611[] = {r_31758, Value((top2_31766 - 0.32)), Value((-0.47))}; call(at14_31752, undefined, t62611, uint32_t(3)); }); Value t62617 = ({ const Value t62612[] = {r_31758, Value(top2_31766), Value((-0.47))}; call(at14_31752, undefined, t62612, uint32_t(3)); }); Value t62618 = ({ const Value t62613[] = {Value(l_31757), Value(top2_31766), Value((-0.47))}; call(at14_31752, undefined, t62613, uint32_t(3)); }); f3720(t62615, t62616, t62617, t62618, ({ const Value t62614[] = {wall4_31751, Value(0.72)}; call(G.dim3_3256, undefined, t62614, uint32_t(2)); }), L3_31740); });
for (Walk t62619(listed({listed({Value(l_31757), Value(0.8)}), listed({r_31758, Value(0.72)})})); t62619.next();) { const Value t62620 = listOf(t62619.now()); Value x_31849 = element(t62620, 0.0); Value k_31850 = element(t62620, 1.0);
(void)({ Value t62626 = ({ const Value t62621[] = {x_31849, Value((-1.2)), Value(0.6)}; call(at14_31752, undefined, t62621, uint32_t(3)); }); Value t62627 = ({ const Value t62622[] = {x_31849, Value((-1.2))}; call(at14_31752, undefined, t62622, uint32_t(2)); }); Value t62628 = ({ const Value t62623[] = {x_31849, Value(top2_31766)}; call(at14_31752, undefined, t62623, uint32_t(2)); }); Value t62629 = ({ const Value t62624[] = {x_31849, Value(top2_31766), Value(0.6)}; call(at14_31752, undefined, t62624, uint32_t(3)); }); f3720(t62626, t62627, t62628, t62629, ({ const Value t62625[] = {wall4_31751, k_31850}; call(G.dim3_3256, undefined, t62625, uint32_t(2)); }), L3_31740); });
}
Value E2_31773 = listed({Value((-0.4)), Value((-2.0)), Value((-4.0)), Value((-6.0)), Value((-8.0)), Value((-10.0)), Value((-13.0)), Value((-16.0)), Value((-G.RUN2_3250))});
for (Walk t62630(listed({Value((-1.0)), Value(1.0)})); t62630.next();) { Value side7_31851 = t62630.now();
{
double shade8_31854 = (less(side7_31851, Value(0.0), 0) ? 0.9 : 0.8);
{ double i_31864 = 0.0;
for (; ({ double t62632 = (i_31864 + 1.0); less(Value(t62632), lengthOf(E2_31773, SITE(38531)), 0); }); (i_31864 = (i_31864 + 1.0))) {
{
Value a2_31865 = f3727(element(E2_31773, i_31864), side7_31851, w_31745, C5_31747, sc_31739, m3_31743, dir_31744, out10_31741); Value b_31866 = f3727(element(E2_31773, (i_31864 + 1.0)), side7_31851, w_31745, C5_31747, sc_31739, m3_31743, dir_31744, out10_31741); double H6_31867 = ({ Value t62633 = get(a2_31865, NM(182), SITE(38532)); Jmax(num(t62633), num(get(b_31866, NM(182), SITE(38533)))); }); double n3_31868 = (less(get(B12_31746, NM(891), SITE(38534)), Value(2.0), 1) ? 1.0 : 2.0);
{ double k_31869 = 0.0;
for (; (k_31869 < n3_31868); (k_31869 = (k_31869 + 1.0))) {
{
double u_31870 = (k_31869 / n3_31868); double v_31871 = ((k_31869 + 1.0) / n3_31868);
Value y_31873 = Value((-0.6)); double j_31874 = 0.0;
while (less(y_31873, Value(H6_31867), 0)) {
{
Value y12_31880 = (less(y_31873, Value(0.0), 0) ? Value(0.0) : ({ Value t62635 = y_31873; add(t62635, get(B12_31746, NM(1680), SITE(38535))); })); Value ha_31881 = ({ const Value t62636[] = {get(a2_31865, NM(182), SITE(38536)), get(b_31866, NM(182), SITE(38537)), Value(u_31870)}; call(G.mix3_223, undefined, t62636, uint32_t(3)); }); Value hb_31882 = ({ const Value t62637[] = {get(a2_31865, NM(182), SITE(38538)), get(b_31866, NM(182), SITE(38539)), Value(v_31871)}; call(G.mix3_223, undefined, t62637, uint32_t(3)); });
if (less(y_31873, Value(Jmax(num(ha_31881), num(hb_31882))), 0)) {
(void)({ Value t62643 = f3731(u_31870, y_31873, ha_31881, a2_31865, b_31866, side7_31851, out10_31741); Value t62644 = f3731(v_31871, y_31873, hb_31882, a2_31865, b_31866, side7_31851, out10_31741); Value t62645 = f3731(v_31871, y12_31880, hb_31882, a2_31865, b_31866, side7_31851, out10_31741); Value t62646 = f3731(u_31870, y12_31880, ha_31881, a2_31865, b_31866, side7_31851, out10_31741); f3720(t62643, t62644, t62645, t62646, ({ const Value t62638[] = {({ double t62641 = (120.0 + j_31874); double t62642 = ({ double t62640 = ({ double t62639 = (i_31864 * 2.0); (t62639 + k_31869); }); (t62640 + (less(side7_31851, Value(0.0), 1) ? 50.0 : 0.0)); }); f3719(wall4_31751, Value(t62641), t62642, Jmax(0.0, num(y_31873)), B12_31746, sd_31750); }), Value(shade8_31854)}; call(G.dim3_3256, undefined, t62638, uint32_t(2)); }), L3_31740); });
}
(void)(y_31873 = y12_31880);
(j_31874 = (j_31874 + 1.0));
}
}
}
} }
(void)({ Value t62648 = f3728(a2_31865, get(a2_31865, NM(182), SITE(38540)), (-0.1), side7_31851, out10_31741); Value t62649 = f3728(b_31866, get(b_31866, NM(182), SITE(38541)), (-0.1), side7_31851, out10_31741); Value t62650 = f3728(b_31866, add(get(b_31866, NM(182), SITE(38542)), Value(0.2)), (-0.1), side7_31851, out10_31741); Value t62651 = f3728(a2_31865, add(get(a2_31865, NM(182), SITE(38543)), Value(0.2)), (-0.1), side7_31851, out10_31741); f3720(t62648, t62649, t62650, t62651, ({ const Value t62647[] = {cap4_31771, Value((shade8_31854 + 0.06))}; call(G.dim3_3256, undefined, t62647, uint32_t(2)); }), L3_31740); });
(void)({ Value t62655 = f3728(a2_31865, add(get(a2_31865, NM(182), SITE(38544)), Value(0.2)), (-0.1), side7_31851, out10_31741); Value t62656 = f3728(b_31866, add(get(b_31866, NM(182), SITE(38545)), Value(0.2)), (-0.1), side7_31851, out10_31741); Value t62657 = f3728(b_31866, add(get(b_31866, NM(182), SITE(38546)), Value(0.2)), 0.5, side7_31851, out10_31741); Value t62658 = f3728(a2_31865, add(get(a2_31865, NM(182), SITE(38547)), Value(0.2)), 0.5, side7_31851, out10_31741); f3720(t62655, t62656, t62657, t62658, ({ const Value t62652 = sc_31739; ({ const Value t62653[] = {({ const Value t62654[] = {cap4_31771, Value(1.04)}; call(G.dim3_3256, undefined, t62654, uint32_t(2)); })}; invoke(t62652, NM(281), SITE(38548), t62653, uint32_t(1)); }); }), L3_31740); });
(void)({ Value t62660 = f3728(a2_31865, add(get(a2_31865, NM(182), SITE(38549)), Value(0.2)), 0.5, side7_31851, out10_31741); Value t62661 = f3728(b_31866, add(get(b_31866, NM(182), SITE(38550)), Value(0.2)), 0.5, side7_31851, out10_31741); Value t62662 = f3728(b_31866, Value((num(get(b_31866, NM(182), SITE(38551))) - 0.8)), 0.5, side7_31851, out10_31741); Value t62663 = f3728(a2_31865, Value((num(get(a2_31865, NM(182), SITE(38552))) - 0.8)), 0.5, side7_31851, out10_31741); f3720(t62660, t62661, t62662, t62663, ({ const Value t62659[] = {wall4_31751, Value(0.7)}; call(G.dim3_3256, undefined, t62659, uint32_t(2)); }), L3_31740); });
}
} }
Value z_31855 = f3727(Value((-G.RUN2_3250)), side7_31851, w_31745, C5_31747, sc_31739, m3_31743, dir_31744, out10_31741);
(void)({ Value t62665 = f3728(z_31855, Value((-0.6)), (-0.1), side7_31851, out10_31741); Value t62666 = f3728(z_31855, Value((-0.6)), 0.5, side7_31851, out10_31741); Value t62667 = f3728(z_31855, add(get(z_31855, NM(182), SITE(38553)), Value(0.2)), 0.5, side7_31851, out10_31741); Value t62668 = f3728(z_31855, add(get(z_31855, NM(182), SITE(38554)), Value(0.2)), (-0.1), side7_31851, out10_31741); f3720(t62665, t62666, t62667, t62668, ({ const Value t62664[] = {wall4_31751, Value(0.95)}; call(G.dim3_3256, undefined, t62664, uint32_t(2)); }), L3_31740); });
}
}
(void)({ G.clamp4_222; undefined; });
(void)({ G.mixc6_3257; undefined; });
(void)({ G.nearOf_239; undefined; });
(void)({ G.farOf_240; undefined; });
return undefined;
}
// p0 101927
Value f3727(Value e_31856, Value side7_31851, Value w_31745, Value C5_31747, Value sc_31739, Value m3_31743, Value dir_31744, Value out10_31741) { Globals& G = *now_; 
Value p_31857 = f3716(e_31856, C5_31747, sc_31739, m3_31743, dir_31744, out10_31741); Value g_31858 = (less(side7_31851, Value(0.0), 0) ? get(p_31857, NM(1665), SITE(38577)) : get(p_31857, NM(1666), SITE(38578))); Value d_31859 = ({ const Value t62772[] = {e_31856}; call(G.wing_3259, undefined, t62772, uint32_t(1)); }); double h4_31860 = ({ double t62776 = Jmax((-0.1), ({ Value t62774 = ({ Value t62773 = get(p_31857, NM(77), SITE(38579)); f3711(w_31745, t62773, d_31859, get(p_31857, NM(200), SITE(38580)), side7_31851); }); (num(t62774) - num(get(p_31857, NM(200), SITE(38581)))); })); (t62776 + (0.3 * num(({ const Value t62775[] = {e_31856, Value((-G.RUN2_3250)), Value((-13.0))}; call(G.ease_225, undefined, t62775, uint32_t(3)); })))); });
return made(SHAPE(574), {p_31857, Value((num(side7_31851) * num(add(g_31858, d_31859)))), Value(Jmin(h4_31860, (G.TOP5_3251 + 0.75)))});
}
// wx 101982
double f3742(Value s2_31947, Value t_31890, Value K_31894) { 
return ({ double t63278 = Jmod((num(s2_31947) - num(get(t_31890, NM(77), SITE(38842)))), 3600.0); (t63278 + (truthy(get(K_31894, NM(65), SITE(38843))) ? 10000.0 : 1.0)); });
}
// pt 102430
Value f3797(Value X_32436, Value o_32437, Value y_32438, Value C5_32433, Value sc_32424, Value out10_32426) { Globals& G = *now_; 
Value p_32439 = ({ const Value t63597 = C5_32433; ({ const Value t63598[] = {X_32436}; invoke(t63597, NM(176), SITE(39043), t63598, uint32_t(1)); }); });
if (!truthy(p_32439)) {
(void)({ const Value t63599 = C5_32433; ({ const Value t63600[] = {X_32436, (p_32439 = ({ const Value t63601 = sc_32424; ({ const Value t63602[] = {X_32436, out10_32426}; invoke(t63601, NM(173), SITE(39044), t63602, uint32_t(2)); }); }))}; invoke(t63599, NM(179), SITE(39045), t63600, uint32_t(2)); }); });
}
Value v_32440 = ({ const Value t63603[] = {p_32439, o_32437}; call(G.bow2_3193, undefined, t63603, uint32_t(2)); });
return listed({({ Value t63604 = get(p_32439, NM(7), SITE(39046)); add(t63604, Value((num(get(p_32439, NM(128), SITE(39047))) * num(v_32440)))); }), Value((num(y_32438) - num(get(out10_32426, NM(8), SITE(39048))))), ({ Value t63605 = get(p_32439, NM(108), SITE(39049)); add(t63605, Value((num(get(p_32439, NM(115), SITE(39050))) * num(v_32440)))); })});
}
// away3 102438
bool f3799(double X_32449, Value gone2_32447, double G16_32428) { 
return (std::fabs((X_32449 - num(gone2_32447))) < (G16_32428 * 1.2));
}
// under5 105124
double f3895(Value v_33094, double d_33095, double across2_33096) { Globals& G = *now_; 
double W8_33097 = ((2.0 * G.ROWS6_3346) + 1.0); double u_33098 = Jmax(0.0, ({ double t64527 = ((2.0 * G.FEET_3344) - 0.001); Jmin(t64527, ({ double t64526 = (d_33095 / G.STEP10_3345); (t64526 + G.FEET_3344); })); })); double q2_33099 = Jmax(0.0, ({ double t64529 = ((2.0 * G.ROWS6_3346) - 0.001); Jmin(t64529, ({ double t64528 = (across2_33096 / G.APART2_3347); (t64528 + G.ROWS6_3346); })); })); double i_33100 = std::floor(u_33098); double j_33101 = std::floor(q2_33099); double a2_33102 = (u_33098 - i_33100); double b_33103 = (q2_33099 - j_33101); Value F6_33104 = get(v_33094, NM(1705), SITE(39403)); double n3_33105 = ((i_33100 * W8_33097) + j_33101);
return ({ double t64532 = (({ double t64530 = (num(element(F6_33104, n3_33105)) * (1.0 - b_33103)); (t64530 + (num(element(F6_33104, (n3_33105 + 1.0))) * b_33103)); }) * (1.0 - a2_33102)); (t64532 + (({ double t64531 = (num(element(F6_33104, (n3_33105 + W8_33097))) * (1.0 - b_33103)); (t64531 + (num(element(F6_33104, ((n3_33105 + W8_33097) + 1.0))) * b_33103)); }) * a2_33102)); });
}
// function 107533
Value w3958(const Call& c) { (void)c;     Value q2_33582 = c[0]; 
return element(q2_33582, 0.0);
}
// function 107563
Value w3971(const Call& c) { (void)c;   const Value r4_33609 = c.fn->held_()[0]; const double g_33621 = num(c.fn->held_()[1]); const Value rise_33616 = c.fn->held_()[2];  Value x_33655 = c[0]; Value y_33656 = c[1]; Value b2_33657 = c[2]; 
return listed({b2_33657, Value((((num(y_33656) - num(get(r4_33609, NM(224), SITE(40680)))) * g_33621) / num(rise_33616)))});
}
// hull32 107571
Value w3972(const Call& c) { Globals& G = *now_; (void)c;   Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_33601 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_33588 = c.fn->held_()[2]; Box* col_33599 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value U2_33578 = c.fn->held_()[4]; Box* ex_33595 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* eb_33596 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value V3_33570 = c.fn->held_()[7]; Box* at14_33594 = reinterpret_cast<Box*>(c.fn->held_()[8].b);   
double N8_33661 = 12.0; Value z_33662 = add(B12_33600->v, Value((num(D9_33601->v) / 2.0))); Value xs_33664 = ({ const Value t65977 = global(NM(154), SITE(40681)); ({ const Value t65978[] = {made(SHAPE(11), {Value((N8_33661 + 1.0))}), Value(function(w3974, "", 2, {s2_33588, Value(N8_33661)}, 2))}; invoke(t65977, NM(100), SITE(40682), t65978, uint32_t(2)); }); });
{ double i_33670 = 0.0;
for (; (i_33670 < N8_33661); (i_33670 = (i_33670 + 1.0))) {
{
Value a2_33671 = element(xs_33664, i_33670); Value b_33672 = element(xs_33664, (i_33670 + 1.0)); double ha_33673 = f3973(a2_33671, s2_33588, D9_33601); double hb_33674 = f3973(b_33672, s2_33588, D9_33601); double g_33675 = Jhypot((num(b_33672) - num(a2_33671)), (hb_33674 - ha_33673)); double nx_33676 = ((ha_33673 - hb_33674) / g_33675); double nz_33677 = ((num(b_33672) - num(a2_33671)) / g_33675);
for (Walk t65980(({ const Value t65981[] = {get(s2_33588, NM(221), SITE(40683))}; call(G.pieces2_3424, undefined, t65981, uint32_t(1)); })); t65980.next();) { Value p2_33680 = t65980.now();
{
Value q2_33681 = ({ const Value t65982[] = {p2_33680, listed({a2_33671, Value(0.0)}), listed({a2_33671, Value(1.0)}), Value((-1.0))}; call(G.half_3422, undefined, t65982, uint32_t(4)); });
(void)(q2_33681 = ({ const Value t65984 = q2_33681; !truthy(t65984) ? t65984 : ({ const Value t65983[] = {q2_33681, listed({b_33672, Value(0.0)}), listed({b_33672, Value(1.0)}), Value(1.0)}; call(G.half_3422, undefined, t65983, uint32_t(4)); }); }));
if (!truthy(q2_33681)) {
continue;
}

(void)({ Value t65987 = ({ const Value t65985 = q2_33681; ({ const Value t65986[] = {Value(function(w3976, "", 1, {z_33662, Value(ha_33673), Value(hb_33674), a2_33671, b_33672}, 2))}; invoke(t65985, NM(16), SITE(40684), t65986, uint32_t(1)); }); }); double t65988 = G.SKIN7_3428; f3994(t65987, t65988, col_33599->v, f3991(Value(nx_33676), 0.0, (-nz_33677), ex_33595, eb_33596), U2_33578, undefined, V3_33570, at14_33594); });
(void)({ Value t65991 = ({ const Value t65989 = q2_33681; ({ const Value t65990[] = {Value(function(w3977, "", 1, {z_33662, Value(ha_33673), Value(hb_33674), a2_33671, b_33672}, 2))}; invoke(t65989, NM(16), SITE(40685), t65990, uint32_t(1)); }); }); double t65992 = G.SKIN7_3428; f3994(t65991, t65992, col_33599->v, f3991(Value(nx_33676), 0.0, nz_33677, ex_33595, eb_33596), U2_33578, undefined, V3_33570, at14_33594); });
}
}
Value ya_33678 = element(({ const Value t65994 = ({ const Value t65993[] = {get(s2_33588, NM(221), SITE(40686)), add(a2_33671, Value(0.01))}; call(G.span22_3407, undefined, t65993, uint32_t(2)); }); truthy(t65994) ? t65994 : listed({Value(0.0), get(s2_33588, NM(225), SITE(40687))}); }), 1.0); Value yb_33679 = element(({ const Value t65996 = ({ const Value t65995[] = {get(s2_33588, NM(221), SITE(40688)), Value((num(b_33672) - 0.01))}; call(G.span22_3407, undefined, t65995, uint32_t(2)); }); truthy(t65996) ? t65996 : listed({Value(0.0), get(s2_33588, NM(225), SITE(40689))}); }), 1.0);
(void)({ Value t65998 = listed({listed({a2_33671, ya_33678, Value((num(z_33662) - ha_33673))}), listed({b_33672, yb_33679, Value((num(z_33662) - hb_33674))}), listed({b_33672, yb_33679, add(z_33662, Value(hb_33674))}), listed({a2_33671, ya_33678, add(z_33662, Value(ha_33673))})}); double t65999 = G.PLAIN4_3431; Value t66000 = ({ const Value t65997[] = {col_33599->v, Value(0.8)}; call(G.dark3_3434, undefined, t65997, uint32_t(2)); }); f3994(t65998, t65999, t66000, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_33570, at14_33594); });
}
} }
Value p_33665 = ({ const Value t66001[] = {get(s2_33588, NM(221), SITE(40690))}; call(G.ccw_3420, undefined, t66001, uint32_t(1)); });
{ double i_33686 = 0.0;
for (; ({ double t66003 = i_33686; less(Value(t66003), lengthOf(p_33665, SITE(40691)), 0); }); (i_33686 = (i_33686 + 1.0))) {
{
Value a2_33687 = element(p_33665, i_33686); Value b_33688 = element(p_33665, ({ double t66004 = (i_33686 + 1.0); Jmod(t66004, num(lengthOf(p_33665, SITE(40692)))); })); double g_33689 = ({ double t66007 = ({ Value t66005 = element(b_33688, 0.0); (num(t66005) - num(element(a2_33687, 0.0))); }); Jhypot(t66007, ({ Value t66006 = element(b_33688, 1.0); (num(t66006) - num(element(a2_33687, 1.0))); })); }); double nx_33690 = ({ double t66010 = ({ Value t66008 = element(b_33688, 1.0); (num(t66008) - num(element(a2_33687, 1.0))); }); (t66010 / ({ const double t66009 = g_33689; truthy(t66009) ? t66009 : 1.0; })); });
if (((g_33689 < 0.1) || less(({ const Value t66011[] = {Value(nx_33690)}; call(G.abs10_3404, undefined, t66011, uint32_t(1)); }), Value(0.3), 0))) {
continue;
}
double w_33691 = f3973(element(a2_33687, 0.0), s2_33588, D9_33601); double v_33692 = f3973(element(b_33688, 0.0), s2_33588, D9_33601);
(void)({ Value t66014 = listed({listed({element(a2_33687, 0.0), element(a2_33687, 1.0), Value((num(z_33662) - w_33691))}), listed({element(a2_33687, 0.0), element(a2_33687, 1.0), add(z_33662, Value(w_33691))}), listed({element(b_33688, 0.0), element(b_33688, 1.0), add(z_33662, Value(v_33692))}), listed({element(b_33688, 0.0), element(b_33688, 1.0), Value((num(z_33662) - v_33692))})}); double t66015 = G.PLAIN4_3431; Value t66016 = ({ const Value t66012[] = {col_33599->v, Value(0.9)}; call(G.dark3_3434, undefined, t66012, uint32_t(2)); }); f3994(t66014, t66015, t66016, f3991(Value(nx_33690), (({ Value t66013 = element(a2_33687, 0.0); (num(t66013) - num(element(b_33688, 0.0))); }) / g_33689), 0.0, ex_33595, eb_33596), undefined, undefined, V3_33570, at14_33594); });
}
} }
return undefined;
}
// clusters 108090
Value f4066(Value f3_34164) { 
Value g_34165 = ({ const Value t66570 = get(f3_34164, NM(183), SITE(41122)); ({ const Value t66571[] = {Value(function(w4067, "", 1, {}, 2))}; invoke(t66570, NM(52), SITE(41123), t66571, uint32_t(1)); }); });
(void)({ const Value t66572 = g_34165; ({ const Value t66573[] = {Value(function(w4068, "", 2, {}, 2))}; invoke(t66572, NM(21), SITE(41124), t66573, uint32_t(1)); }); });
{ double r_34170 = 0.0;
for (; (r_34170 < 4.0); (r_34170 = (r_34170 + 1.0))) {
for (Walk t66575(g_34165); t66575.next();) { Value s2_34171 = t66575.now();
for (Walk t66576(g_34165); t66576.next();) { Value q2_34172 = t66576.now();
if (((({ Value t66577 = get(s2_34171, NM(1730), SITE(41125)); !equal(t66577, get(q2_34172, NM(1730), SITE(41126))); }) && (({ double t66580 = ({ Value t66578 = get(s2_34171, NM(223), SITE(41127)); Jmin(num(t66578), num(get(q2_34172, NM(223), SITE(41128)))); }); (t66580 - ({ Value t66579 = get(s2_34171, NM(222), SITE(41129)); Jmax(num(t66579), num(get(q2_34172, NM(222), SITE(41130)))); })); }) > (-0.6))) && (({ double t66585 = ({ Value t66583 = ({ Value t66581 = get(s2_34171, NM(96), SITE(41131)); add(t66581, get(s2_34171, NM(862), SITE(41132))); }); Jmin(num(t66583), num(({ Value t66582 = get(q2_34172, NM(96), SITE(41133)); add(t66582, get(q2_34172, NM(862), SITE(41134))); }))); }); (t66585 - ({ Value t66584 = get(s2_34171, NM(96), SITE(41135)); Jmax(num(t66584), num(get(q2_34172, NM(96), SITE(41136)))); })); }) > (-0.9)))) {
{
double n3_34173 = ({ Value t66586 = get(s2_34171, NM(1730), SITE(41137)); Jmin(num(t66586), num(get(q2_34172, NM(1730), SITE(41138)))); });
(void)({ const double t66588 = ({ const double t66587 = n3_34173; set(q2_34172, NM(1730), Value(t66587), SITE(41139)); t66587; }); set(s2_34171, NM(1730), Value(t66588), SITE(41140)); t66588; });
}
}
}
}
} }

for (Walk t66589(get(f3_34164, NM(183), SITE(41141))); t66589.next();) { Value s2_34176 = t66589.now();
(void)({ const Value t66590 = f4069(s2_34176); set(s2_34176, NM(1730), t66590, SITE(41142)); t66590; });
}
return undefined;
}
// height 109355
Value f4157(Value X_34750, Value H0_34745, Value w_34741, Value m3_34742) { Globals& G = *now_; 
Value u_34751 = f4156(X_34750, m3_34742);
return (less(u_34751, Value(0.0), 2) ? H0_34745 : ({ const Value t67643[] = {H0_34745, ({ const Value t67644 = w_34741; ({ const Value t67645[] = {X_34750}; invoke(t67644, NM(40), SITE(41965), t67645, uint32_t(1)); }); }), u_34751}; call(G.mix3_223, undefined, t67643, uint32_t(3)); }));
}
Value w4157(const Call& c) { (void)c; const Value H0_34745 = c.fn->held_()[0]; const Value w_34741 = c.fn->held_()[1]; const Value m3_34742 = c.fn->held_()[2]; return Value(f4157(c[0], H0_34745, w_34741, m3_34742)); }
// up6 109973
Value f4244(Value p_35268, double h4_35269) { 
return listed({element(p_35268, 0.0), add(element(p_35268, 1.0), Value(h4_35269)), element(p_35268, 2.0)});
}
// find2 112729
Value f4315(Value y_35740, double dir_35741, Value from3_35719, Value len2_35718, Value corner4_35723, Value turn5_35727, Value W8_35715, double reach7_35726, Value X_35716) { Globals& G = *now_; 
Value z0_35742 = ((dir_35741 > 0.0) ? from3_35719 : len2_35718);
double q2_35743 = 0.0;
if (((!truthy(corner4_35723) || (dir_35741 < 0.0)) || !truthy(({ const Value t69194[] = {corner4_35723, y_35740}; call(G.round8_3617, undefined, t69194, uint32_t(2)); })))) {
{
Value l_35744 = element(turn5_35727, ((dir_35741 > 0.0) ? 0.0 : 1.0)); Value w_35745 = ({ const Value t69195[] = {y_35740}; call(W8_35715, undefined, t69195, uint32_t(1)); });
{ double i_35746 = (num(lengthOf(l_35744, SITE(42871))) - 1.0);
for (; (i_35746 >= 0.0); (i_35746 = (i_35746 - 1.0))) {
if (((num(w_35745) * num(element(l_35744, i_35746))) > 0.43)) {
return add(z0_35742, Value(((dir_35741 * (i_35746 + 1.0)) / 2.0)));
}
} }
return z0_35742;
}
}
{ double d_35747 = 0.0;
for (; (d_35747 < reach7_35726); (void)(d_35747 = (d_35747 + 0.5))) {
if ((std::fabs(({ Value t69200 = ({ const Value t69198[] = {y_35740, add(z0_35742, Value((dir_35741 * (d_35747 + 0.5))))}; call(X_35716, undefined, t69198, uint32_t(2)); }); (num(t69200) - num(({ const Value t69199[] = {y_35740, add(z0_35742, Value((dir_35741 * d_35747)))}; call(X_35716, undefined, t69199, uint32_t(2)); }))); })) > 0.43)) {
(void)(q2_35743 = (d_35747 + 0.5));
}
} }
return add(z0_35742, Value((dir_35741 * q2_35743)));
}
// f3 113390
Value w4446(const Call& c) { (void)c;   const double kS_36114 = num(c.fn->held_()[0]); const double S37_36106 = num(c.fn->held_()[1]); const double sideY_36115 = num(c.fn->held_()[2]); const double TT_36108 = num(c.fn->held_()[3]);  Value p_36460 = c[0]; 
return ({ Value t70813 = element(p_36460, 2.0); f4420(t70813, element(p_36460, 1.0), kS_36114, S37_36106, sideY_36115, TT_36108); });
}
// front 114694
Value w4583(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37186 = c.fn->held_()[0]; const Value low9_37190 = c.fn->held_()[1]; const Value s2_37187 = c.fn->held_()[2];  Value P14_37194 = c[0]; 
for (Walk t71555(({ const Value t71556 = get(q2_37186, NM(1815), SITE(44116)); truthy(t71556) ? t71556 : get(q2_37186, NM(122), SITE(44117)); })); t71555.next();) { Value t_37195 = t71555.now();
(void)({ const Value t71557 = P14_37194; ({ Arr* t71558 = array(1); spread(t71558, t_37195); const Value t71558r = invoke(t71557, NM(539), SITE(44118), t71558->a, uint32_t(t71558->n)); keep(t71558); t71558r; }); });
}
if (truthy(element(({ const Value t71559 = get(q2_37186, NM(1815), SITE(44119)); truthy(t71559) ? t71559 : get(q2_37186, NM(122), SITE(44120)); }), 0.0))) {
(void)({ const Value t71560[] = {P14_37194, Value(({ Value t71563 = element(element(({ const Value t71561 = get(q2_37186, NM(1815), SITE(44121)); truthy(t71561) ? t71561 : get(q2_37186, NM(122), SITE(44122)); }), 0.0), 0.0); (num(t71563) - (num(element(element(({ const Value t71562 = get(q2_37186, NM(1815), SITE(44123)); truthy(t71562) ? t71562 : get(q2_37186, NM(122), SITE(44124)); }), 0.0), 2.0)) * 0.3)); })), ({ const Value t71564 = get(q2_37186, NM(423), SITE(44125)); !t71564.none() ? t71564 : Value((num(low9_37190) - 8.0)); }), ({ const Value t71565 = get(q2_37186, NM(1290), SITE(44126)); !t71565.none() ? t71565 : Value(12.0); })}; call(G.below_3642, undefined, t71560, uint32_t(4)); });
}
(void)({ Value t71567; t71567 = ({ const Value t71568 = q2_37186; const Value t71569 = get(t71568, NM(457), SITE(44127)); if (t71569.none()) goto L71566; ({ const Value t71570[] = {P14_37194, Value(0.0)}; call(t71569, t71568, t71570, uint32_t(2)); }); }); L71566: t71567; });
(void)({ const Value t71571 = P14_37194; ({ const Value t71572[] = {({ const Value t71573[] = {s2_37187}; call(G.shell2_3633, undefined, t71573, uint32_t(1)); }), get(q2_37186, NM(173), SITE(44128))}; invoke(t71571, NM(181), SITE(44129), t71572, uint32_t(2)); }); });
(void)({ const Value t71574[] = {P14_37194, ({ const Value t71575[] = {s2_37187}; call(G.shell2_3633, undefined, t71575, uint32_t(1)); }), Value(function(w4584, "", 0, {q2_37186, P14_37194}, 2))}; call(G.inside9_3635, undefined, t71574, uint32_t(3)); });
(void)f4551(P14_37194, s2_37187, ({ const Value t71576 = get(q2_37186, NM(135), SITE(44130)); !t71576.none() ? t71576 : Value(0.35); }));
(void)({ const Value t71577 = q2_37186; ({ const Value t71578[] = {P14_37194}; invoke(t71577, NM(532), SITE(44131), t71578, uint32_t(1)); }); });
if (truthy(get(q2_37186, NM(1668), SITE(44132)))) {
(void)({ Arr* t71579 = array(4); t71579->push(P14_37194); spread(t71579, ({ const Value t71580 = get(q2_37186, NM(1668), SITE(44133)); ({ const Value t71581[] = {Value(0.0), Value(4.0)}; invoke(t71580, NM(211), SITE(44134), t71581, uint32_t(2)); }); })); t71579->push(Value(false)); t71579->push(element(get(q2_37186, NM(1668), SITE(44135)), 4.0)); const Value t71579r = call(G.bigear_3673, undefined, t71579->a, uint32_t(t71579->n)); keep(t71579); t71579r; });
}
if (!equal(get(q2_37186, NM(206), SITE(44136)), Value(0.0))) {
(void)({ const Value t71582 = P14_37194; ({ const Value t71583[] = {({ const Value t71584[] = {s2_37187}; call(G.shell2_3633, undefined, t71584, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t71582, NM(183), SITE(44137), t71583, uint32_t(4)); }); });
}
(void)({ Value t71586; t71586 = ({ const Value t71587 = q2_37186; const Value t71588 = get(t71587, NM(479), SITE(44138)); if (t71588.none()) goto L71585; ({ const Value t71589[] = {P14_37194, Value(0.0)}; call(t71588, t71587, t71589, uint32_t(2)); }); }); L71585: t71586; });
return undefined;
}
// at14 118919
Value f4622(double i_37408, Value shut3_37402, Value p_37401, Value n3_37403) { 
return (truthy(shut3_37402) ? element(p_37401, Jmod(num(add(Value(i_37408), n3_37403)), num(n3_37403))) : element(p_37401, i_37408));
}
// over18 131204
Value f4626(Value P14_37446, Value place9_37447) { Globals& G = *now_; 
Value w_37448 = ({ Value t72371; t72371 = ({ const Value t72372 = element(G.OUT2_1583, place9_37447); if (t72372.none()) goto L72370; element(t72372, 0.0); }); L72370: t72371; });
if (equal(w_37448, TX(2043))) {
{
Value top2_37449 = TX(2582);
(void)({ const Value t72373 = P14_37446; ({ const Value t72374[] = {add(top2_37449, TX(2583)), Value((-21.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(27.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(80.0)})})})}; invoke(t72373, NM(236), SITE(44464), t72374, uint32_t(4)); }); });
(void)({ const Value t72375 = P14_37446; ({ const Value t72376[] = {top2_37449, Value(0.35), TX(1424), Value(0.9)}; invoke(t72375, NM(183), SITE(44465), t72376, uint32_t(4)); }); });
(void)({ const Value t72377 = P14_37446; ({ const Value t72378[] = {TX(2584), Value(0.3), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.5)}; invoke(t72377, NM(183), SITE(44466), t72378, uint32_t(4)); }); });
}
}
if (equal(w_37448, TX(2585))) {
{
(void)({ const Value t72379 = P14_37446; ({ const Value t72380[] = {TX(2586), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t72379, NM(181), SITE(44467), t72380, uint32_t(2)); }); });
{ double q2_37451 = (-2.0);
for (; (q2_37451 <= 2.0); (q2_37451 = (q2_37451 + 1.0))) {
{
double a2_37452 = (q2_37451 * 0.7); double X_37453 = (30.0 + (std::sin(a2_37452) * 34.0)); double Y_37454 = ((-13.0) + (std::cos(a2_37452) * 34.0)); double S37_37455 = std::sin(a2_37452); double C5_37456 = std::cos(a2_37452);
(void)({ const Value t72382 = P14_37446; ({ const Value t72383[] = {glue({TX(1643), f4627(12.0, (-6.4), S37_37455, C5_37456), TX(2502), f4627(34.0, (-6.4), S37_37455, C5_37456), TX(2502), f4627(34.0, 6.4, S37_37455, C5_37456), TX(2502), f4627(12.0, 6.4, S37_37455, C5_37456), TX(2503)}), TX(2531)}; invoke(t72382, NM(181), SITE(44468), t72383, uint32_t(2)); }); });
{ double e_37460 = 14.0;
for (; (e_37460 < 34.0); (void)(e_37460 = (e_37460 + 2.4))) {
(void)({ const Value t72385 = P14_37446; ({ const Value t72386[] = {glue({TX(1643), f4627(e_37460, (-6.6), S37_37455, C5_37456), TX(2502), f4627(e_37460, 6.6, S37_37455, C5_37456)}), Value(0.8), TX(1424), Value(0.6)}; invoke(t72385, NM(183), SITE(44469), t72386, uint32_t(4)); }); });
} }
(void)({ const Value t72387 = P14_37446; ({ const Value t72388[] = {glue({TX(1643), f4627(33.0, (-6.0), S37_37455, C5_37456), TX(2502), f4627(43.0, (-7.6), S37_37455, C5_37456), TX(2502), f4627(43.0, 7.6, S37_37455, C5_37456), TX(2502), f4627(33.0, 6.0, S37_37455, C5_37456), TX(2503)}), TX(2532)}; invoke(t72387, NM(181), SITE(44470), t72388, uint32_t(2)); }); });
(void)({ const Value t72389 = P14_37446; ({ const Value t72390[] = {glue({TX(1643), f4627(33.0, (-6.0), S37_37455, C5_37456), TX(2502), f4627(43.0, (-7.6), S37_37455, C5_37456), TX(2502), f4627(43.0, 7.6, S37_37455, C5_37456), TX(2502), f4627(33.0, 6.0, S37_37455, C5_37456), TX(2503)}), Value(0.4), TX(1424), Value(0.8)}; invoke(t72389, NM(183), SITE(44471), t72390, uint32_t(4)); }); });
(void)({ X_37453; undefined; });
(void)({ Y_37454; undefined; });
}
} }

(void)f4628(14.6, TX(1424), P14_37446);
(void)f4628(13.8, listed({Value(92.0), Value(101.0), Value(107.0)}), P14_37446);
(void)f4628(9.0, listed({Value(70.0), Value(78.0), Value(83.0)}), P14_37446);
{ double q2_37463 = 0.0;
for (; (q2_37463 < 12.0); (q2_37463 = (q2_37463 + 1.0))) {
{
double a2_37464 = (({ double t72392 = q2_37463; (t72392 * G.TAU58_3974); }) / 12.0); double u_37465 = (30.0 + (std::sin(a2_37464) * 11.4)); double v_37466 = ((-13.0) + (std::cos(a2_37464) * 11.4));
(void)({ const Value t72393 = P14_37446; ({ const Value t72394[] = {glue({TX(1643), Value((u_37465 - 0.6)), TX(1), Value(v_37466), TX(2587), Value((u_37465 + 0.6)), TX(1), Value(v_37466), TX(2587), Value((u_37465 - 0.6)), TX(1), Value(v_37466), TX(2503)}), TX(2549)}; invoke(t72393, NM(181), SITE(44472), t72394, uint32_t(2)); }); });
}
} }
}
}
if (equal(w_37448, TX(2588))) {
{
(void)({ const Value t72395 = P14_37446; ({ const Value t72396[] = {TX(2589), TX(1424), Value(0.9)}; invoke(t72395, NM(181), SITE(44473), t72396, uint32_t(3)); }); });
(void)({ const Value t72397 = P14_37446; ({ const Value t72398[] = {TX(2590), Value((-9.0)), Value((-5.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(46.0), Value(49.0)})}), listed({Value(1.0), listed({Value(104.0), Value(113.0), Value(118.0)})})})}; invoke(t72397, NM(236), SITE(44474), t72398, uint32_t(4)); }); });
double far7_37467 = 0.46; Value ring6_37468 = listed({listed({Value((-7.0)), Value((-7.0))}), listed({Value((-7.2)), Value(1.0)}), listed({Value((-5.8)), Value(3.6)}), listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)}), listed({Value(5.8), Value(3.6)}), listed({Value(7.2), Value(1.0)}), listed({Value(7.0), Value((-7.0))})});
for (Walk t72399(listed({listed({Value(41.0), Value(1.0)}), listed({Value(11.0), Value((-1.0))})})); t72399.next();) { const Value t72400 = listOf(t72399.now()); Value x_37469 = element(t72400, 0.0); Value d_37470 = element(t72400, 1.0);
{
Value at14_37471 = Value(function(w4629, "at14", 2, {x_37469, d_37470}, 2));
{ double n3_37478 = (less(d_37470, Value(0.0), 0) ? 5.0 : 0.0);
for (; (n3_37478 >= 0.0); (n3_37478 = (n3_37478 - 1.0))) {
{
double k_37479 = (1.0 / (1.0 + ((n3_37478 + 0.4) * 0.2))); double X_37480 = (num(add(x_37469, Value((num(d_37470) * 8.6)))) * k_37479); double Y_37481 = ((-9.6) * k_37479);
(void)({ const Value t72402 = P14_37446; ({ const Value t72403[] = {glue({TX(1643), Value((X_37480 - ((num(d_37470) * 2.8) * k_37479))), TX(1), Value((Y_37481 - (2.8 * k_37479))), TX(2502), Value(X_37480), TX(1), Value(Y_37481), TX(2502), Value((X_37480 + ((num(d_37470) * 1.4) * k_37479))), TX(1), Value((Y_37481 + (2.2 * k_37479)))}), Value((2.6 * k_37479)), listed({Value(92.0), Value(72.0), Value(58.0)}), Value(1.0)}; invoke(t72402, NM(183), SITE(44475), t72403, uint32_t(4)); }); });
(void)({ const Value t72404 = P14_37446; ({ const Value t72405[] = {glue({TX(1643), Value((X_37480 + ((num(d_37470) * 0.2) * k_37479))), TX(1), Value((Y_37481 + (2.3 * k_37479))), TX(2502), Value((X_37480 + ((num(d_37470) * 2.7) * k_37479))), TX(1), Value((Y_37481 + (1.7 * k_37479))), TX(2502), Value((X_37480 + ((num(d_37470) * 2.4) * k_37479))), TX(1), Value((Y_37481 + (2.9 * k_37479))), TX(2502), Value((X_37480 + ((num(d_37470) * 0.5) * k_37479))), TX(1), Value((Y_37481 + (3.1 * k_37479))), TX(2503)}), TX(1424)}; invoke(t72404, NM(181), SITE(44476), t72405, uint32_t(2)); }); });
}
} }
{
Value l_37482 = listed({({ const Value t72406[] = {Value((-7.0)), Value((-7.0)), Value(far7_37467)}; call(at14_37471, undefined, t72406, uint32_t(3)); }), ({ const Value t72407[] = {Value(7.0), Value((-7.0)), Value(far7_37467)}; call(at14_37471, undefined, t72407, uint32_t(3)); }), ({ const Value t72408[] = {Value((-7.0)), Value((-7.0))}; call(at14_37471, undefined, t72408, uint32_t(2)); }), ({ const Value t72409[] = {Value(7.0), Value((-7.0))}; call(at14_37471, undefined, t72409, uint32_t(2)); })}); Value xs_37483 = ({ const Value t72410 = l_37482; ({ const Value t72411[] = {Value(function(w4631, "", 1, {}, 2))}; invoke(t72410, NM(16), SITE(44477), t72411, uint32_t(1)); }); }); double a2_37484 = num(({ const Value t72412 = global(NM(14), SITE(44478)); ({ Arr* t72413 = array(1); spread(t72413, xs_37483); const Value t72413r = invoke(t72412, NM(287), SITE(44479), t72413->a, uint32_t(t72413->n)); keep(t72413); t72413r; }); })); double b_37485 = num(({ const Value t72414 = global(NM(14), SITE(44480)); ({ Arr* t72415 = array(1); spread(t72415, xs_37483); const Value t72415r = invoke(t72414, NM(288), SITE(44481), t72415->a, uint32_t(t72415->n)); keep(t72415); t72415r; }); })); Value hi_37486 = (({ Value t72416 = element(element(l_37482, 0.0), 0.0); less(t72416, element(element(l_37482, 1.0), 0.0), 0); }) ? listed({element(l_37482, 0.0), element(l_37482, 1.0)}) : listed({element(l_37482, 1.0), element(l_37482, 0.0)}));
(void)({ const Value t72417 = P14_37446; ({ const Value t72418[] = {glue({TX(1643), Value(a2_37484), TX(2591), f4630((less(element(element(hi_37486, 0.0), 0.0), Value((a2_37484 + 0.01)), 2) ? element(hi_37486, 0.0) : listed({Value(a2_37484), Value((-9.0))}))), TX(2502), f4630(element(hi_37486, 0.0)), TX(2502), f4630(element(hi_37486, 1.0)), TX(2502), f4630((less(element(element(hi_37486, 1.0), 0.0), Value((b_37485 - 0.01)), 3) ? element(hi_37486, 1.0) : listed({Value(b_37485), Value((-9.0))}))), TX(2502), Value(b_37485), TX(2592)}), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t72417, NM(181), SITE(44482), t72418, uint32_t(2)); }); });
}
{ double j_37488 = 0.0;
for (; (j_37488 < 7.0); (j_37488 = (j_37488 + 1.0))) {
{
const Value t72420 = listOf(listed({element(ring6_37468, j_37488), element(ring6_37468, (j_37488 + 1.0))})); Value a2_37489 = element(t72420, 0.0); Value b_37490 = element(t72420, 1.0); double top2_37491 = ({ double t72423 = (num(({ Value t72421 = element(a2_37489, 1.0); add(t72421, element(b_37490, 1.0)); })) / 2.0); (t72423 - (num(({ Value t72422 = element(a2_37489, 0.0); add(t72422, element(b_37490, 0.0)); })) * 0.18)); });
(void)({ const Value t72424 = P14_37446; ({ const Value t72425[] = {glue({TX(1643), f4630(({ Arr* t72426 = array(1); spread(t72426, a2_37489); const Value t72426r = call(at14_37471, undefined, t72426->a, uint32_t(t72426->n)); keep(t72426); t72426r; })), TX(2502), f4630(({ Arr* t72427 = array(1); spread(t72427, b_37490); const Value t72427r = call(at14_37471, undefined, t72427->a, uint32_t(t72427->n)); keep(t72427); t72427r; })), TX(2502), f4630(({ Arr* t72428 = array(2); spread(t72428, b_37490); t72428->push(Value(far7_37467)); const Value t72428r = call(at14_37471, undefined, t72428->a, uint32_t(t72428->n)); keep(t72428); t72428r; })), TX(2502), f4630(({ Arr* t72429 = array(2); spread(t72429, a2_37489); t72429->push(Value(far7_37467)); const Value t72429r = call(at14_37471, undefined, t72429->a, uint32_t(t72429->n)); keep(t72429); t72429r; })), TX(2503)}), ({ const Value t72430 = listed({Value(22.0), Value(25.0), Value(27.0)}); ({ const Value t72431[] = {Value(function(w4632, "", 1, {Value(top2_37491)}, 2))}; invoke(t72430, NM(16), SITE(44483), t72431, uint32_t(1)); }); })}; invoke(t72424, NM(181), SITE(44484), t72425, uint32_t(2)); }); });
}
} }
Value f3_37473 = add(add(TX(1643), ({ const Value t72434 = ({ const Value t72432 = ring6_37468; ({ const Value t72433[] = {Value(function(w4633, "", 1, {at14_37471}, 2))}; invoke(t72432, NM(16), SITE(44485), t72433, uint32_t(1)); }); }); ({ const Value t72435[] = {TX(2502)}; invoke(t72434, NM(17), SITE(44486), t72435, uint32_t(1)); }); })), TX(2503));
(void)({ const Value t72436 = P14_37446; ({ const Value t72437[] = {f3_37473, Value((-12.0)), Value((-1.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(36.0), Value(40.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(73.0), Value(77.0)})})})}; invoke(t72436, NM(236), SITE(44487), t72437, uint32_t(4)); }); });
(void)({ const Value t72438 = P14_37446; ({ const Value t72439[] = {f3_37473, Value(0.35), TX(1424), Value(0.9)}; invoke(t72438, NM(183), SITE(44488), t72439, uint32_t(4)); }); });
for (Walk t72440(listed({listed({Value((-5.4)), Value(1.6)}), listed({Value(0.0), Value(3.0)}), listed({Value(5.4), Value(1.6)}), listed({Value((-5.6)), Value((-2.6))}), listed({Value(5.6), Value((-2.6))})})); t72440.next();) { Value q2_37494 = t72440.now();
{
const Value t72442 = listOf(({ Arr* t72441 = array(1); spread(t72441, q2_37494); const Value t72441r = call(at14_37471, undefined, t72441->a, uint32_t(t72441->n)); keep(t72441); t72441r; })); Value X_37495 = element(t72442, 0.0); Value Y_37496 = element(t72442, 1.0);
(void)({ const Value t72443 = P14_37446; ({ const Value t72444[] = {glue({TX(1643), Value((num(X_37495) - 0.4)), TX(1), Y_37496, TX(2593), add(X_37495, Value(0.4)), TX(1), Y_37496, TX(2593), Value((num(X_37495) - 0.4)), TX(1), Y_37496, TX(2503)}), TX(2549)}; invoke(t72443, NM(181), SITE(44489), t72444, uint32_t(2)); }); });
}
}
}
}
}
}
return undefined;
}
// function 151378
Value w4825(const Call& c) { (void)c;   const Value c2_38707 = c.fn->held_()[0];  Value g_38708 = c[0]; 
return Value(({ Value t74774 = get(g_38708, NM(930), SITE(46189)); !equal(t74774, get(c2_38707, NM(49), SITE(46190))); }));
}
// plan8 151471
Value f4842(Value s2_38764, Value c2_38765, Value k_38766, Value base10_38767, Box* ready7_38579, Box* ch2_38584, Box* cap4_38595, Box* cond2_38586, Box* ours3_38588, Box* sec7_38600, Box* par_38601, Box* money2_38597, Box* stamp3_38577, Box* needs2_38602, Value K_38564, Box* GEAR2_38568) { Globals& G = *now_; 
Value q2_38768 = element(G.KITS_92, k_38766); Value mine5_38769 = ({ const Value t74938 = f4854(s2_38764); ({ const Value t74939[] = {Value(function(w4843, "", 1, {k_38766}, 2))}; invoke(t74938, NM(52), SITE(46357), t74939, uint32_t(1)); }); }); Value off3_38770 = (truthy(f4858(s2_38764, c2_38765, stamp3_38577)) ? (truthy(get(c2_38765, NM(1959), SITE(46361))) ? TX(2824) : (({ Value t74943 = ({ Value t74941; t74941 = ({ const Value t74942 = get(s2_38764, NM(1960), SITE(46358)); if (t74942.none()) goto L74940; get(t74942, NM(101), SITE(46359)); }); L74940: t74941; }); equal(t74943, get(c2_38765, NM(49), SITE(46360))); }) ? TX(2841) : TX(2))) : TX(2811)); Value donors_38771 = ({ const Value t74944 = get(s2_38764, NM(1391), SITE(46362)); ({ const Value t74945[] = {Value(function(w4844, "", 1, {c2_38765, q2_38768, Value(reinterpret_cast<uint64_t>(ready7_38579), 0), s2_38764}, 2))}; invoke(t74944, NM(52), SITE(46363), t74945, uint32_t(1)); }); }); Value g_38772 = get(base10_38767, NM(1956), SITE(46364));
if (truthy(lengthOf(mine5_38769, SITE(46365)))) {
(void)({ const Value t74946 = g_38772; ({ const Value t74947[] = {made(SHAPE(708), {TX(2842), TX(2843), ({ const Value t74948 = mine5_38769; ({ const Value t74949[] = {Value(function(w4845, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_38584), 0), c2_38765, Value(reinterpret_cast<uint64_t>(cap4_38595), 0), q2_38768, Value(reinterpret_cast<uint64_t>(cond2_38586), 0), off3_38770}, 2))}; invoke(t74948, NM(16), SITE(46366), t74949, uint32_t(1)); }); })})}; invoke(t74946, NM(2), SITE(46367), t74947, uint32_t(1)); }); });
}
(void)({ const Value t74950 = g_38772; ({ const Value t74951[] = {made(SHAPE(708), {(truthy(lengthOf(mine5_38769, SITE(46368))) ? TX(2844) : TX(2845)), (truthy(lengthOf(mine5_38769, SITE(46369))) ? TX(2) : TX(2846)), ({ Arr* t74952 = array(2); spread(t74952, ({ const Value t74953 = listed({TX(2847), TX(2848)}); ({ const Value t74954[] = {Value(function(w4846, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_38584), 0), q2_38768, c2_38765, k_38766, s2_38764, off3_38770}, 2))}; invoke(t74953, NM(16), SITE(46370), t74954, uint32_t(1)); }); })); spread(t74952, ({ const Value t74955 = donors_38771; ({ const Value t74956[] = {Value(function(w4847, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_38584), 0), Value(reinterpret_cast<uint64_t>(ours3_38588), 0), c2_38765, k_38766, q2_38768, s2_38764, off3_38770}, 2))}; invoke(t74955, NM(16), SITE(46371), t74956, uint32_t(1)); }); })); Value{t74952}; })})}; invoke(t74950, NM(2), SITE(46372), t74951, uint32_t(1)); }); });
(void)({ const Value t74957 = g_38772; ({ const Value t74958[] = {({ Value t74959 = Value(array()); f4917(k_38766, t74959, (truthy(lengthOf(mine5_38769, SITE(46373))) ? TX(2743) : TX(2)), Value(false), money2_38597); })}; invoke(t74957, NM(2), SITE(46374), t74958, uint32_t(1)); }); });
return ({ Obj* t74960 = object(6); copyInto(t74960, base10_38767); t74960->put(NM(419), Value(0.0)); t74960->put(NM(1939), get(q2_38768, NM(64), SITE(46375))); t74960->put(NM(37), ({ const Value t74961 = glue({get(q2_38768, NM(37), SITE(46376)), TX(197), f4919(s2_38764, c2_38765, get(q2_38768, NM(929), SITE(46377)), needs2_38602, par_38601, K_38564, sec7_38600, GEAR2_38568)}); invoke(t74961, NM(1056), SITE(46378), nullptr, uint32_t(0)); })); t74960->put(NM(533), listed({TX(1110), Value(toStr(get(c2_38765, NM(49), SITE(46379))))})); t74960->put(NM(1836), listed({listed({TX(2818), glue({({ const Value t74962[] = {({ const Value t74963[] = {get(c2_38765, NM(110), SITE(46380))}; call(par_38601->v, undefined, t74963, uint32_t(1)); })}; call(sec7_38600->v, undefined, t74962, uint32_t(1)); }), TX(2683)})}), listed({TX(2849), glue({({ const Value t74964[] = {({ const Value t74965[] = {get(q2_38768, NM(929), SITE(46381))}; call(par_38601->v, undefined, t74965, uint32_t(1)); })}; call(sec7_38600->v, undefined, t74964, uint32_t(1)); }), TX(2683)})}), listed({TX(2850), Value(toStr(({ const Value t74966[] = {k_38766}; call(G.eveningsOf_4574, undefined, t74966, uint32_t(1)); })))}), listed({TX(2851), ({ const Value t74967[] = {({ const Value t74968[] = {k_38766}; call(G.partsOf2_4573, undefined, t74968, uint32_t(1)); })}; call(money2_38597->v, undefined, t74967, uint32_t(1)); })})})); Value{t74960}; });
}
// begin4 152502
Value f4934(Value s2_39018, Box* CATCH_38988, Value D9_38983, Box* SPARE_38990, Box* TELL_38989, Box* FIXED_38991) { 
if (truthy(get(s2_39018, NM(1984), SITE(46980)))) {
return undefined;
}
bool early2_39019 = less(get(s2_39018, NM(1901), SITE(46981)), CATCH_38988->v, 2);
(void)({ const Value t75582 = made(SHAPE(738), {Value((({ Value t75581 = (early2_39019 ? Value((num(get(s2_39018, NM(395), SITE(46982))) - 1.0)) : get(s2_39018, NM(395), SITE(46983))); (num(t75581) * num(get(D9_38983, NM(1996), SITE(46984)))); }) + 1.0)), Value(object()), Value(object()), TX(2), Value(0.0), Value(array()), TX(2), Value(object())}); set(s2_39018, NM(1984), t75582, SITE(46985)); t75582; });
if ((early2_39019 && less(get(s2_39018, NM(1901), SITE(46986)), Value(1.0), 1))) {
{
const Value t75583 = f4932(get(s2_39018, NM(1901), SITE(46987)), SPARE_38990, TELL_38989, FIXED_38991); needObject(t75583); Value plan8_39020 = get(t75583, NM(445), SITE(46988)); Value gone2_39021 = get(t75583, NM(928), SITE(46989));
(void)({ const Value t75584 = plan8_39020; set(get(s2_39018, NM(1984), SITE(46990)), NM(445), t75584, SITE(46991)); t75584; });
for (Walk t75585(gone2_39021); t75585.next();) { Value id_39022 = t75585.now();
(void)({ const Value t75586 = TX(2); put(get(get(s2_39018, NM(1984), SITE(46992)), NM(1903), SITE(46993)), id_39022, t75586); t75586; });
}
if (truthy(({ const Value t75587 = gone2_39021; ({ const Value t75588[] = {TX(2972)}; invoke(t75587, NM(277), SITE(46994), t75588, uint32_t(1)); }); }))) {
(void)({ const double t75589 = 0.0; set(get(get(s2_39018, NM(1984), SITE(46995)), NM(181), SITE(46996)), NM(269), Value(t75589), SITE(46997)); t75589; });
}
}
}
if (!early2_39019) {
{
(void)({ const Value t75590 = D9_38983; ({ const Value t75591[] = {s2_39018, TX(2978)}; invoke(t75590, NM(476), SITE(46998), t75591, uint32_t(2)); }); });
}
}
return undefined;
}
Value w4934(const Call& c) { (void)c; Box* CATCH_38988 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D9_38983 = c.fn->held_()[1]; Box* SPARE_38990 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* TELL_38989 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* FIXED_38991 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f4934(c[0], CATCH_38988, D9_38983, SPARE_38990, TELL_38989, FIXED_38991)); }
// function 153355
Value w5029(const Call& c) { (void)c;   const Value j_39305 = c.fn->held_()[0];  Value x_39349 = c[0]; 
return Value(!equal(x_39349, j_39305));
}
// function 154762
Value w5098(const Call& c) { (void)c;     Value x_39588 = c[0]; 
return get(x_39588, NM(115), SITE(48664));
}
// function 155640
Value w5209(const Call& c) { Globals& G = *now_; (void)c;     Value k_39946 = c[0]; 
return get(element(G.GEAR_4720, k_39946), NM(477), SITE(50305));
}
// function 155649
Value w5212(const Call& c) { (void)c;   const Value q2_39952 = c.fn->held_()[0];  Value c3_39955 = c[0]; 
return ({ Value t79063; t79063 = ({ const Value t79065 = ({ const Value t79064 = q2_39952; if (t79064.none()) goto L79062; get(t79064, NM(1391), SITE(50348)); }); if (t79065.none()) goto L79062; ({ const Value t79066[] = {get(c3_39955, NM(110), SITE(50349))}; invoke(t79065, NM(277), SITE(50350), t79066, uint32_t(1)); }); }); L79062: t79063; });
}
// yard2 156460
Value f5230(Value p_40045, Value w_40046, Value h4_40047, Value s2_40048, Value t_40049, Value where_40050) { Globals& G = *now_; 
Value d_40051 = ({ const Value t79305[] = {({ const Value t79306 = get(s2_40048, NM(102), SITE(50521)); !t79306.none() ? t79306 : Value(14.0); })}; call(G.dayOf4_4888, undefined, t79305, uint32_t(1)); }); Value dusk4_40052 = ({ const Value t79307[] = {Value((1.0 - (std::fabs((num(d_40051) - 0.45)) * 2.6)))}; call(G.clamp8_1489, undefined, t79307, uint32_t(1)); }); Value wet7_40053 = ({ const Value t79308 = get(s2_40048, NM(488), SITE(50522)); truthy(t79308) ? t79308 : Value(0.0); }); double grey_40054 = (truthy(wet7_40053) ? 0.7 : 0.0); Value up6_40055 = ({ const Value t79309[] = {({ const Value t79310[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(112.0), Value(160.0), Value(196.0)}), d_40051}; call(G.mixc13_4886, undefined, t79310, uint32_t(3)); }), ({ const Value t79311 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t79312[] = {Value(function(w5231, "", 1, {d_40051}, 2))}; invoke(t79311, NM(16), SITE(50523), t79312, uint32_t(1)); }); }), Value(grey_40054)}; call(G.mixc13_4886, undefined, t79309, uint32_t(3)); }); Value lo_40056 = ({ const Value t79313[] = {({ const Value t79314[] = {({ const Value t79315[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(196.0), Value(214.0), Value(222.0)}), d_40051}; call(G.mixc13_4886, undefined, t79315, uint32_t(3)); }), listed({Value(226.0), Value(142.0), Value(92.0)}), Value((num(dusk4_40052) * (1.0 - grey_40054)))}; call(G.mixc13_4886, undefined, t79314, uint32_t(3)); }), ({ const Value t79316 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t79317[] = {Value(function(w5232, "", 1, {d_40051}, 2))}; invoke(t79316, NM(16), SITE(50524), t79317, uint32_t(1)); }); }), Value(grey_40054)}; call(G.mixc13_4886, undefined, t79313, uint32_t(3)); }); Value dim12_40057 = Value(function(w5233, "dim12", 1, {d_40051}, 2)); double g_40058 = (num(h4_40047) * 0.16);
(void)({ const Value t79318 = p_40045; ({ const Value t79319[] = {Value(0.0), Value(0.0), w_40046, h4_40047, Value(function(w5235, "", 1, {w_40046, h4_40047, lo_40056, up6_40055, d_40051, wet7_40053, t_40049, where_40050, Value(g_40058), dim12_40057, s2_40048}, 2))}; invoke(t79318, NM(290), SITE(50525), t79319, uint32_t(5)); }); });
Value bars5_40059 = (equal(where_40050, TX(2848)) ? listed({Value(4.0), Value(2.0)}) : listed({Value(2.0), Value(1.0)}));
{ double n3_40085 = 1.0;
for (; ({ double t79321 = n3_40085; less(Value(t79321), element(bars5_40059, 0.0), 0); }); (n3_40085 = (n3_40085 + 1.0))) {
(void)({ const Value t79322 = p_40045; ({ const Value t79323[] = {Value((({ double t79324 = (num(w_40046) * n3_40085); (t79324 / num(element(bars5_40059, 0.0))); }) - 0.012)), Value(0.0), Value(0.024), h4_40047, TX(3769), Value(0.0)}; invoke(t79322, NM(126), SITE(50526), t79323, uint32_t(6)); }); });
} }
{ double n3_40086 = 1.0;
for (; ({ double t79326 = n3_40086; less(Value(t79326), element(bars5_40059, 1.0), 0); }); (n3_40086 = (n3_40086 + 1.0))) {
(void)({ const Value t79327 = p_40045; ({ const Value t79328[] = {Value(0.0), Value((({ double t79329 = (num(h4_40047) * n3_40086); (t79329 / num(element(bars5_40059, 1.0))); }) - 0.012)), w_40046, Value(0.024), TX(3769), Value(0.0)}; invoke(t79327, NM(126), SITE(50527), t79328, uint32_t(6)); }); });
} }
if (equal(where_40050, TX(2848))) {
{
(void)({ const Value t79330 = p_40045; ({ const Value t79331[] = {listed({listed({Value((num(w_40046) * 0.76)), Value((num(h4_40047) * 0.98))}), listed({Value((num(w_40046) * 0.84)), Value((num(h4_40047) * 0.8))}), listed({Value((num(w_40046) * 0.81)), Value((num(h4_40047) * 0.72))}), listed({Value((num(w_40046) * 0.93)), Value((num(h4_40047) * 0.53))})}), TX(3770), Value(0.006)}; invoke(t79330, NM(183), SITE(50528), t79331, uint32_t(3)); }); });
(void)({ const Value t79332 = p_40045; ({ const Value t79333[] = {listed({listed({Value((num(w_40046) * 0.84)), Value((num(h4_40047) * 0.8))}), listed({Value((num(w_40046) * 0.95)), Value((num(h4_40047) * 0.84))})}), TX(3771), Value(0.005)}; invoke(t79332, NM(183), SITE(50529), t79333, uint32_t(3)); }); });
(void)({ const Value t79334 = p_40045; ({ const Value t79335[] = {Value((num(w_40046) * 0.85)), Value((num(h4_40047) * 0.74)), Value(function(w5236, "", 1, {}, 2)), Value(0.5)}; invoke(t79334, NM(431), SITE(50530), t79335, uint32_t(4)); }); });
}
}
(void)({ const Value t79336 = p_40045; ({ const Value t79337[] = {listed({listed({Value((0.06 * num(w_40046))), Value((num(h4_40047) * 0.95))}), listed({Value((0.2 * num(w_40046))), Value((num(h4_40047) * 0.55))})}), TX(3772), Value(0.04)}; invoke(t79336, NM(183), SITE(50531), t79337, uint32_t(3)); }); });
return undefined;
}
// lift3 157160
Value f5301(Value p_40287, Value G16_40288, Value up6_40289, Value near13_40290) { Globals& G = *now_; 
double top2_40291 = Jmax(0.06, (num(add(up6_40289, get(G16_40288, NM(528), SITE(50844)))) - 0.13)); double a2_40292 = (truthy(near13_40290) ? 0.0 : 0.05); Value c2_40293 = (truthy(near13_40290) ? TX(3889) : TX(1550)); double y_40294 = (truthy(near13_40290) ? 0.0 : 0.02);
(void)({ const Value t79846 = p_40287; ({ const Value t79847[] = {Value((num(get(G16_40288, NM(128), SITE(50845))) - 0.32)), Value((-0.012)), Value(0.64), Value(0.02), TX(1636), Value(1.0)}; invoke(t79846, NM(126), SITE(50846), t79847, uint32_t(6)); }); });
if (less(up6_40289, Value(0.02), 1)) {
(void)({ const Value t79848 = p_40287; ({ const Value t79849[] = {Value(((num(get(G16_40288, NM(128), SITE(50847))) - 0.065) + a2_40292)), Value(y_40294), Value(0.13), Value((top2_40291 - 0.05)), ({ const Value t79850 = p_40287; ({ const Value t79851[] = {Value((num(get(G16_40288, NM(128), SITE(50848))) - 0.065)), Value(0.0), add(get(G16_40288, NM(128), SITE(50849)), Value(0.065)), Value(0.0), listed({Value(0.0), (truthy(near13_40290) ? TX(3890) : TX(3891))}), listed({Value(0.35), (truthy(near13_40290) ? TX(3892) : TX(3893))}), listed({Value(1.0), (truthy(near13_40290) ? TX(3894) : TX(22))})}; invoke(t79850, NM(236), SITE(50850), t79851, uint32_t(7)); }); })}; invoke(t79848, NM(126), SITE(50851), t79849, uint32_t(5)); }); });
}
if (less(up6_40289, Value(0.3), 1)) {
(void)({ const Value t79852 = p_40287; ({ const Value t79853[] = {TX(3895), get(G16_40288, NM(128), SITE(50852)), Value((top2_40291 - 0.03)), Value(0.05), TX(3779), TX(11), Value(600.0)}; invoke(t79852, NM(122), SITE(50853), t79853, uint32_t(7)); }); });
}
const Value t79856 = listOf(listed({Value(({ Value t79854 = get(G16_40288, NM(128), SITE(50854)); (num(t79854) - Jmin(0.92, (num(get(G16_40288, NM(1118), SITE(50855))) * 0.33))); })), ({ Value t79855 = get(G16_40288, NM(128), SITE(50856)); add(t79855, Value(Jmin(0.92, (num(get(G16_40288, NM(1118), SITE(50857))) * 0.33)))); })})); Value s2_40295 = element(t79856, 0.0); Value e_40296 = element(t79856, 1.0);
(void)({ const Value t79857 = p_40287; ({ const Value t79858[] = {Value((num(s2_40295) - 0.05)), Value((top2_40291 - 0.075)), Value(((num(e_40296) - num(s2_40295)) + 0.1)), Value(0.085), (truthy(near13_40290) ? TX(3896) : TX(3897)), Value(1.0), Value(0.015)}; invoke(t79857, NM(126), SITE(50858), t79858, uint32_t(7)); }); });
if (less(up6_40289, Value(0.02), 1)) {
for (Walk t79859(listed({s2_40295, e_40296})); t79859.next();) { Value q2_40297 = t79859.now();
{
(void)({ const Value t79860 = p_40287; ({ const Value t79861[] = {Value((num(q2_40297) - 0.035)), Value(top2_40291), Value(0.07), Value(Jmax(0.02, ((num(add(up6_40289, get(G16_40288, NM(528), SITE(50859)))) - top2_40291) - 0.02))), TX(1636)}; invoke(t79860, NM(126), SITE(50860), t79861, uint32_t(5)); }); });
(void)({ const Value t79862 = p_40287; ({ const Value t79863[] = {Value((num(q2_40297) - 0.06)), Value((num(add(up6_40289, get(G16_40288, NM(528), SITE(50861)))) - 0.035)), Value(0.12), Value(0.035), TX(232), Value(1.0), Value(0.01)}; invoke(t79862, NM(126), SITE(50862), t79863, uint32_t(7)); }); });
}
}
}
if (truthy(({ const Value t79865 = ({ const Value t79864 = near13_40290; !truthy(t79864) ? t79864 : Value(equal(get(G16_40288, NM(56), SITE(50863)), TX(1226))); }); !truthy(t79865) ? t79865 : Value(less(up6_40289, Value(0.02), 1)); }))) {
for (Walk t79866(listed({listed({Value((num(get(get(G16_40288, NM(359), SITE(50864)), NM(7), SITE(50865))) - 0.2)), Value((num(get(G16_40288, NM(428), SITE(50866))) * 0.6)), e_40296}), listed({add(get(get(G16_40288, NM(533), SITE(50867)), NM(7), SITE(50868)), Value(0.2)), Value((num(get(G16_40288, NM(428), SITE(50869))) * 0.56)), s2_40295})})); t79866.next();) { const Value t79867 = listOf(t79866.now()); Value a3_40298 = element(t79867, 0.0); Value b_40299 = element(t79867, 1.0); Value q2_40300 = element(t79867, 2.0);
{
Value y2_40301 = add(up6_40289, b_40299); double m3_40302 = 0.42; Value X_40303 = ({ const Value t79868[] = {a3_40298, q2_40300, Value(m3_40302)}; call(G.mix18_4903, undefined, t79868, uint32_t(3)); }); Value Y_40304 = ({ const Value t79869[] = {y2_40301, Value((top2_40291 - 0.02)), Value(m3_40302)}; call(G.mix18_4903, undefined, t79869, uint32_t(3)); }); double r_40305 = ({ double t79870 = ((top2_40291 - 0.02) - num(y2_40301)); std::atan2(t79870, (num(q2_40300) - num(a3_40298))); });
(void)({ const Value t79871 = p_40287; ({ const Value t79872[] = {listed({listed({a3_40298, y2_40301}), listed({q2_40300, Value((top2_40291 - 0.02))})}), TX(3898), Value(0.036)}; invoke(t79871, NM(183), SITE(50870), t79872, uint32_t(3)); }); });
(void)({ const Value t79873 = p_40287; ({ const Value t79874[] = {listed({listed({a3_40298, y2_40301}), listed({q2_40300, Value((top2_40291 - 0.02))})}), TX(3899), Value(0.024)}; invoke(t79873, NM(183), SITE(50871), t79874, uint32_t(3)); }); });
(void)({ const Value t79875 = p_40287; ({ const Value t79876[] = {X_40303, Y_40304, Value(function(w5302, "", 1, {}, 2)), Value(r_40305)}; invoke(t79875, NM(431), SITE(50872), t79876, uint32_t(4)); }); });
(void)({ const Value t79877 = p_40287; ({ const Value t79878[] = {a3_40298, y2_40301, Value(0.014), TX(1661), Value(0.7)}; invoke(t79877, NM(112), SITE(50873), t79878, uint32_t(5)); }); });
(void)({ const Value t79879 = p_40287; ({ const Value t79880[] = {q2_40300, Value((top2_40291 - 0.02)), Value(0.014), TX(1661), Value(0.7)}; invoke(t79879, NM(112), SITE(50874), t79880, uint32_t(5)); }); });
}
}
}
return undefined;
}
// at14 157979
Value f5373(Value id_40587, Value P14_40531) { 
return element(get(P14_40531, NM(53), SITE(51205)), id_40587);
}
// function 158234
Value w5408(const Call& c) { Globals& G = *now_; (void)c;     Value p4_40671 = c[0]; 
return ({ const Value t80736[] = {p4_40671, Value(0.1), TX(4072)}; call(G.spanner_1530, undefined, t80736, uint32_t(3)); });
}
// function 158495
Value w5425(const Call& c) { (void)c;   const Value X_40718 = c.fn->held_()[0]; const Value y_40726 = c.fn->held_()[1]; const Value G16_40716 = c.fn->held_()[2]; const double down5_40725 = num(c.fn->held_()[3]); const Value show4_40727 = c.fn->held_()[4]; const Value hx7_40731 = c.fn->held_()[5]; const double dir_40722 = num(c.fn->held_()[6]); const Value hy2_40732 = c.fn->held_()[7]; const bool clu_40723 = truthy(c.fn->held_()[8]); const bool fresh4_40729 = truthy(c.fn->held_()[9]); const double nose_40728 = num(c.fn->held_()[10]); const Value t_40724 = c.fn->held_()[11];  Value p_40733 = c[0]; 
(void)({ const Value t80816 = p_40733; ({ const Value t80817[] = {X_40718, Value(0.0), Value(function(w5426, "", 1, {y_40726}, 2))}; invoke(t80816, NM(431), SITE(51403), t80817, uint32_t(3)); }); });
(void)({ const Value t80818 = p_40733; ({ const Value t80819[] = {X_40718, y_40726, Value(function(w5427, "", 1, {G16_40716, Value(down5_40725)}, 2)), Value(0.0), get(G16_40716, NM(2180), SITE(51404)), Value(1.0)}; invoke(t80818, NM(431), SITE(51405), t80819, uint32_t(6)); }); });
if (truthy(show4_40727)) {
(void)({ const Value t80820 = p_40733; ({ const Value t80821[] = {add(hx7_40731, Value((dir_40722 * 0.04))), add(hy2_40732, Value(0.02)), Value(function(w5428, "", 1, {Value(clu_40723), Value(fresh4_40729)}, 2)), Value((clu_40723 ? 0.0 : (0.25 * dir_40722))), Value((clu_40723 ? 1.15 : 0.9))}; invoke(t80820, NM(431), SITE(51406), t80821, uint32_t(5)); }); });
}
if (truthy(({ const Value t80823 = ({ const Value t80822 = show4_40727; !truthy(t80822) ? t80822 : Value((nose_40728 > 0.5)); }); !truthy(t80823) ? t80823 : Value(!clu_40723); }))) {
{ double n3_40737 = 0.0;
for (; (n3_40737 < 3.0); (n3_40737 = (n3_40737 + 1.0))) {
(void)({ const Value t80825 = p_40733; ({ const Value t80826[] = {listed({listed({add(hx7_40731, Value((dir_40722 * (0.02 + (n3_40737 * 0.03))))), add(hy2_40732, Value(0.06))}), listed({add(hx7_40731, Value((dir_40722 * (0.03 + (n3_40737 * 0.03))))), ({ Value t80828 = add(hy2_40732, Value(0.1)); add(t80828, Value((0.02 * std::sin(({ double t80827 = (num(t_40724) * 6.0); (t80827 + n3_40737); }))))); })})}), TX(4083), Value(0.006)}; invoke(t80825, NM(183), SITE(51407), t80826, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 159028
Value w5470(const Call& c) { Globals& G = *now_; (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p2_40920 = c[0]; 
for (Walk t81431(listed({Value(0.04), Value(2.12)})); t81431.next();) { Value a2_40921 = t81431.now();
(void)({ const Value t81432 = p2_40920; ({ const Value t81433[] = {a2_40921, Value(0.0), Value(0.05), Value(2.05), ({ const Value t81434[] = {TX(1661)}; call(dim12_40819, undefined, t81434, uint32_t(1)); })}; invoke(t81432, NM(126), SITE(51706), t81433, uint32_t(5)); }); });
}
(void)({ const Value t81435 = p2_40920; ({ const Value t81436[] = {listed({listed({Value((-0.1)), Value(1.98)}), listed({Value(2.3), Value(1.98)}), listed({Value(1.9), Value(2.5)}), listed({Value(0.3), Value(2.5)})}), ({ const Value t81437[] = {TX(4162)}; call(dim12_40819, undefined, t81437, uint32_t(1)); })}; invoke(t81435, NM(221), SITE(51707), t81436, uint32_t(2)); }); });
{ double a2_40922 = (-0.1);
for (; (a2_40922 < 2.2); (void)(a2_40922 = (a2_40922 + 0.3))) {
(void)({ const Value t81439 = p2_40920; ({ const Value t81440[] = {listed({listed({Value(a2_40922), Value(1.98)}), listed({Value((a2_40922 + 0.3)), Value(1.98)}), listed({Value((a2_40922 + 0.15)), Value(1.84)})}), ({ const Value t81441[] = {TX(4162)}; call(dim12_40819, undefined, t81441, uint32_t(1)); }), G.INK11_5017, Value(0.008)}; invoke(t81439, NM(221), SITE(51708), t81440, uint32_t(4)); }); });
} }
(void)({ const Value t81442 = p2_40920; ({ const Value t81443[] = {Value(0.35), Value(0.72), Value(1.4), Value(0.05), ({ const Value t81444[] = {TX(4163)}; call(dim12_40819, undefined, t81444, uint32_t(1)); })}; invoke(t81442, NM(126), SITE(51709), t81443, uint32_t(5)); }); });
for (Walk t81445(listed({Value(0.45), Value(1.6)})); t81445.next();) { Value a2_40923 = t81445.now();
(void)({ const Value t81446 = p2_40920; ({ const Value t81447[] = {listed({listed({a2_40923, Value(0.0)}), listed({a2_40923, Value(0.72)})}), ({ const Value t81448[] = {TX(1636)}; call(dim12_40819, undefined, t81448, uint32_t(1)); }), Value(0.03)}; invoke(t81446, NM(183), SITE(51710), t81447, uint32_t(3)); }); });
}
(void)({ const Value t81449 = p2_40920; ({ const Value t81450[] = {Value(1.2), Value(0.77), Value(function(w5471, "", 1, {}, 2))}; invoke(t81449, NM(431), SITE(51711), t81450, uint32_t(3)); }); });
(void)({ const Value t81451 = p2_40920; ({ const Value t81452[] = {Value(0.8), Value(0.77), Value(function(w5472, "", 1, {}, 2))}; invoke(t81451, NM(431), SITE(51712), t81452, uint32_t(3)); }); });
(void)({ const Value t81453 = p2_40920; ({ const Value t81454[] = {Value(1.75), Value(0.31), Value(function(w5473, "", 1, {dim12_40819}, 2))}; invoke(t81453, NM(431), SITE(51713), t81454, uint32_t(3)); }); });
return undefined;
}
// function 160076
Value w5551(const Call& c) { (void)c;   const Value t_41104 = c.fn->held_()[0];  Value p3_41125 = c[0]; 
(void)({ const Value t82161 = p3_41125; ({ const Value t82162[] = {Value(9.0), Value((-0.07)), Value(0.0), Value(0.055), made(SHAPE(880), {Value(1.0)})}; invoke(t82161, NM(930), SITE(52113), t82162, uint32_t(5)); }); });
(void)({ const Value t82163 = p3_41125; ({ const Value t82164[] = {Value(0.0), Value(0.07), Value(function(w5552, "", 1, {t_41104}, 2)), Value(0.0), Value(0.7)}; invoke(t82163, NM(431), SITE(52114), t82164, uint32_t(5)); }); });
return undefined;
}
// function 160341
Value w5565(const Call& c) { Globals& G = *now_; (void)c;   const Value u_41179 = c.fn->held_()[0]; const Value n3_41184 = c.fn->held_()[1]; const double x_41180 = num(c.fn->held_()[2]); const Value t_41182 = c.fn->held_()[3]; const double y_41181 = num(c.fn->held_()[4]);  const Value t82306 = listOf(c[0]); Value a2_41186 = element(t82306, 0.0); Value b_41187 = element(t82306, 1.0); Value i_41188 = c[1]; 
Value e_41189 = ({ const Value t82307[] = {Value(({ double t82308 = (num(u_41179) * 1.6); (t82308 - ((1.0 - (less(i_41188, Value(9.0), 0) ? (num(i_41188) / 8.0) : ((num(n3_41184) - num(i_41188)) / 5.0))) * 0.6)); }))}; call(G.clamp38_5084, undefined, t82307, uint32_t(1)); }); double g_41190 = ((num(i_41188) * num(G.TAU74_5086)) / num(n3_41184)); Value f3_41191 = ({ const Value t82309[] = {e_41189}; call(G.ease17_5085, undefined, t82309, uint32_t(1)); });
return listed({({ Value t82312 = ({ const Value t82310[] = {a2_41186, Value((x_41180 + (0.17 * std::cos(g_41190)))), f3_41191}; call(G.mix25_5083, undefined, t82310, uint32_t(3)); }); add(t82312, Value((({ double t82311 = ((0.02 * std::sin(num(add(Value((num(t_41182) * 7.0)), i_41188)))) * num(u_41179)); (t82311 * (1.0 - num(u_41179))); }) * 4.0))); }), ({ Value t82314 = ({ const Value t82313[] = {b_41187, Value(((y_41181 - 0.16) + ((0.3 * std::sin(g_41190)) * 0.8))), f3_41191}; call(G.mix25_5083, undefined, t82313, uint32_t(3)); }); add(t82314, Value((0.34 * std::sin((M_PI * num(f3_41191)))))); })});
}
// function 160834
Value w5579(const Call& c) { (void)c;     Value p2_41222 = c[0]; 
return f5560(p2_41222, undefined);
}
// at 161126
Value w5656(const Call& c) { Globals& G = *now_; (void)c;   const double t0_41444 = num(c.fn->held_()[0]); const double t1_41445 = num(c.fn->held_()[1]); const Value X_41443 = c.fn->held_()[2]; const Value d_41440 = c.fn->held_()[3]; const Value G16_41442 = c.fn->held_()[4]; const double x02_41447 = num(c.fn->held_()[5]);  Value t_41450 = c[0]; 
bool run9_41451 = less(t_41450, Value(0.6), 1); Value u_41452 = ({ const Value t82845[] = {Value(((num(t_41450) - t0_41444) / (t1_41445 - t0_41444)))}; call(G.clamp38_5084, undefined, t82845, uint32_t(1)); }); double f3_41453 = (num(u_41452) * num(u_41452)); double sag_41454 = (0.035 + (0.014 * (1.0 - Jpow((1.0 - num(({ const Value t82846[] = {Value((((num(t_41450) - t0_41444) + 0.5) / 0.4))}; call(G.clamp38_5084, undefined, t82846, uint32_t(1)); }))), 3.0)))); double up6_41455 = ({ Value t82851 = ({ const Value t82847[] = {Value(sag_41454), Value(G.UP_5112), ({ const Value t82848[] = {t_41450, Value(t0_41444), Value((t0_41444 + 0.5))}; call(G.S19_5088, undefined, t82848, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82847, uint32_t(3)); }); (num(t82851) - ({ double t82850 = ({ double t82849 = (0.012 * std::sin(((num(t_41450) - t0_41444) * 9.0))); (t82849 * std::exp(((-Jmax(0.0, (num(t_41450) - t0_41444))) * 1.8))); }); (t82850 * (less(t_41450, Value(t0_41444), 1) ? 1.0 : 0.0)); })); }); double j_41456 = (run9_41451 ? (0.013 * std::sin((num(t_41450) * 31.0))) : 0.0); Value y_41457 = ({ Value t82852 = listed({listed({Value(0.0), X_41443, TX(762)}), listed({Value((t0_41444 + 0.2)), X_41443, TX(926)}), listed({Value(9.0), X_41443, TX(61)}), listed({Value(10.4), X_41443, TX(988)})}); f5322(t_41450, TX(2880), t82852, made(SHAPE(183), {Value((-1.0))})); }); Value z_41458 = ({ Value t82853 = listed({listed({Value(0.0), add(X_41443, Value(0.85)), TX(941)}), listed({Value((t0_41444 + 0.4)), add(X_41443, Value(0.85)), TX(682)}), listed({Value(9.0), add(X_41443, Value(0.85)), TX(762)})}); f5322(t_41450, TX(2776), t82853, made(SHAPE(183), {Value((-1.0))})); });
return made(SHAPE(911), {made(SHAPE(912), {Value(run9_41451), Value(up6_41455), Value((less(t_41450, Value(t0_41444), 0) ? j_41456 : 0.0))}), listed({z_41458, y_41457}), (less(t_41450, Value(t0_41444), 0) ? listed({({ const Value t82854[] = {d_41440, G16_41442, Value(sag_41454), Value(0.0), Value(j_41456), made(SHAPE(913), {Value(run9_41451), t_41450, Value(less(t_41450, Value((t0_41444 - 0.5)), 1))})}; call(G.ghost_5113, undefined, t82854, uint32_t(6)); })}) : listed({({ const Value t82855[] = {d_41440, G16_41442, Value(up6_41455), Value(0.0), Value(0.0), made(SHAPE(903), {Value(1.0)})}; call(G.ghost_5113, undefined, t82855, uint32_t(6)); })})), (less(t_41450, Value(t0_41444), 0) ? Value(array()) : listed({Value(function(w5657, "", 1, {u_41452, G16_41442, Value(x02_41447), Value(f3_41453), Value(run9_41451), t_41450, Value(j_41456)}, 2))})), made(SHAPE(914), {Value(Jmin(num(t_41450), 5.0)), ({ const Value t82856[] = {t_41450, Value(6.0), Value(8.0)}; call(G.S19_5088, undefined, t82856, uint32_t(3)); })}), Value(function(w5659, "fx", 2, {Value(run9_41451), G16_41442, d_41440, t_41450, Value(t1_41445), Value(x02_41447)}, 2))});
}
// function 161210
Value w5691(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41551 = c[0]; 
return ({ const Value t83029[] = {p2_41551, Value(0.5)}; call(G.sack_1579, undefined, t83029, uint32_t(2)); });
}
// view 161433
Value w5741(const Call& c) { Globals& G = *now_; (void)c;   const double A3_41713 = num(c.fn->held_()[0]); const Value px3_41719 = c.fn->held_()[1]; const Value G16_41711 = c.fn->held_()[2]; const double D9_41716 = num(c.fn->held_()[3]); const Value drip2_41720 = c.fn->held_()[4]; const double dy_41721 = num(c.fn->held_()[5]);  Value t_41722 = c[0]; 
return (less(t_41722, Value(A3_41713), 0) ? listed({Value((num(px3_41719) - 0.62)), Value(Jmin(1.15, (num(get(G16_41711, NM(428), SITE(52887))) * 0.8))), Value(1.7)}) : (less(t_41722, Value(D9_41716), 0) ? listed({get(G16_41711, NM(128), SITE(52888)), Value(1.15), ({ const Value t83356[] = {G16_41711}; call(G.close2_5135, undefined, t83356, uint32_t(1)); })}) : listed({add(drip2_41720, Value(0.35)), Value((dy_41721 + (truthy(get(G16_41711, NM(1133), SITE(52889))) ? 0.3 : 0.05))), Value((truthy(get(G16_41711, NM(1133), SITE(52890))) ? 1.75 : 2.1))})));
}
// view 161658
Value w5782(const Call& c) { (void)c;   const double cut3_41918 = num(c.fn->held_()[0]); const Value ex_41914 = c.fn->held_()[1]; const bool lift6_41915 = truthy(c.fn->held_()[2]); const Value mx_41913 = c.fn->held_()[3]; const Value d_41912 = c.fn->held_()[4];  Value t_41923 = c[0]; 
return (less(t_41923, Value(cut3_41918), 0) ? listed({ex_41914, Value((lift6_41915 ? 1.45 : 0.05)), Value(1.6)}) : listed({Value((num(mx_41913) - (num(d_41912) * 0.25))), Value(1.1), Value(1.8)}));
}
// function 164546
Value w5928(const Call& c) { (void)c;      
return Value(0.3);
}
// function 175141
Value w6082(const Call& c) { (void)c;   const Value used_43075 = c.fn->held_()[0];  Value n3_43083 = c[0]; 
return Value(!truthy(({ const Value t86565 = used_43075; ({ const Value t86566[] = {n3_43083}; invoke(t86565, NM(277), SITE(55504), t86566, uint32_t(1)); }); })));
}
// constructor 959
Value w6234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43611 = c[0]; 
(void)({ const Value t88466 = ({ const Value t88465[] = {el2_43611}; construct(G.Surface_48, t88465, uint32_t(1)); }); set(self, NM(77), t88466, SITE(57515)); t88466; });
return self;
}
// set 962
Value w6235(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43612 = c[0]; Value stock_43613 = c[1]; Value tuned_43614 = c[2]; 
(void)({ const Value t88467 = car3_43612; set(self, NM(930), t88467, SITE(57516)); t88467; });
(void)({ const Value t88468 = stock_43613; set(self, NM(2478), t88468, SITE(57517)); t88468; });
(void)({ const Value t88469 = tuned_43614; set(self, NM(2312), t88469, SITE(57518)); t88469; });
Value k_43615 = Value(function(w6236, "k", 1, {}, 2)); Value all6_43616 = ({ const Value t88470 = listed({stock_43613, tuned_43614}); ({ const Value t88471[] = {global(NM(501), SITE(57519))}; invoke(t88470, NM(52), SITE(57520), t88471, uint32_t(1)); }); });
(void)({ const Value t88474 = ({ const Value t88472 = all6_43616; ({ const Value t88473[] = {k_43615}; invoke(t88472, NM(16), SITE(57521), t88473, uint32_t(1)); }); }); set(self, NM(1842), t88474, SITE(57522)); t88474; });
(void)({ const Value t88482 = listed({Value((num(({ const Value t88475 = global(NM(14), SITE(57523)); ({ Arr* t88476 = array(1); spread(t88476, ({ const Value t88477 = get(self, NM(1842), SITE(57524)); invoke(t88477, NM(637), SITE(57525), nullptr, uint32_t(0)); })); const Value t88476r = invoke(t88475, NM(288), SITE(57526), t88476->a, uint32_t(t88476->n)); keep(t88476); t88476r; }); })) * 1.15)), Value((num(({ const Value t88478 = global(NM(14), SITE(57527)); ({ Arr* t88479 = array(1); spread(t88479, ({ const Value t88480 = all6_43616; ({ const Value t88481[] = {Value(function(w6238, "", 1, {}, 2))}; invoke(t88480, NM(472), SITE(57528), t88481, uint32_t(1)); }); })); const Value t88479r = invoke(t88478, NM(288), SITE(57529), t88479->a, uint32_t(t88479->n)); keep(t88479); t88479r; }); })) * 1.15))}); set(self, NM(13), t88482, SITE(57530)); t88482; });
(void)({ const Value t88485 = ({ const Value t88483 = global(NM(14), SITE(57531)); ({ Arr* t88484 = array(2); t88484->push(Value((num(get(car3_43612, NM(1845), SITE(57532))) * 1.06))); spread(t88484, (truthy(tuned_43614) ? get(tuned_43614, NM(0), SITE(57533)) : listed({Value(0.0)}))); const Value t88484r = invoke(t88483, NM(288), SITE(57534), t88484->a, uint32_t(t88484->n)); keep(t88484); t88484r; }); }); set(self, NM(2479), t88485, SITE(57535)); t88485; });
(void)({ const bool t88486 = true; set(get(self, NM(77), SITE(57536)), NM(2361), Value(t88486), SITE(57537)); t88486; });
return undefined;
}
// part 1533
Value f6299(double m3_43973, Value n3_43974, double hot3_43975, Value clk2_43698, Value p_43965, Value W8_43968, Value dim12_43969) { 
{ double k_43977 = 0.0;
for (; (k_43977 <= 4.0); (k_43977 = (k_43977 + 1.0))) {
{
Value w2_43978 = ({ const Value t89299[] = {Value(((m3_43973 - 34.0) + (k_43977 * 17.0)))}; call(clk2_43698, undefined, t89299, uint32_t(1)); }); double c2_43979 = std::cos(num(w2_43978)); double s2_43980 = std::sin(num(w2_43978));
(void)({ const Value t89300 = p_43965; ({ const Value t89301[] = {((k_43977 == hot3_43975) ? TX(5344) : W8_43968), Value((truthy(Jmod(k_43977, 2.0)) ? 1.0 : 1.9)), Value(((-108.0) + (c2_43979 * 37.0))), Value(((-38.0) + (s2_43980 * 37.0))), Value(((-108.0) + (c2_43979 * 31.5))), Value(((-38.0) + (s2_43980 * 31.5)))}; invoke(t89300, NM(48), SITE(58064), t89301, uint32_t(6)); }); });
}
} }
Value w_43976 = ({ const Value t89302[] = {Value(m3_43973)}; call(clk2_43698, undefined, t89302, uint32_t(1)); });
(void)({ const Value t89303 = p_43965; ({ const Value t89304[] = {n3_43974, Value(((-108.0) + (std::cos(num(w_43976)) * 17.0))), Value(((-38.0) + (std::sin(num(w_43976)) * 17.0))), Value(6.6), dim12_43969, made(SHAPE(1123), {Value(5.2), Value(20.0)})}; invoke(t89303, NM(596), SITE(58065), t89304, uint32_t(6)); }); });
return undefined;
}
// max 2246
Value w6352(const Call& c) { (void)c;      
return Value(10000.0);
}
// back 3058
Value w6427(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value TOP13_43720 = c.fn->held_()[2]; const Value bodyOf3_43710 = c.fn->held_()[3]; const Value U2_43709 = c.fn->held_()[4];  Value p_44891 = c[0]; Value S37_44892 = c[1]; Value D9_44893 = c[2]; 
Value W8_44894 = TX(5731); Value R3_44895 = TX(5732); Value Y_44896 = TX(5733); Value st4_44897 = made(SHAPE(1085), {Value(0.66), Value(0.14), Value(0.6)});
(void)({ const Value t91575 = p_44891; ({ const Value t91576[] = {Value((-177.0)), Value((-88.0)), Value(354.0), Value(176.0), Value(16.0), ({ const Value t91577 = p_44891; ({ const Value t91578[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5734), TX(5735), TX(5365)}; invoke(t91577, NM(1062), SITE(59383), t91578, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t91575, NM(82), SITE(59384), t91576, uint32_t(8)); }); });
(void)({ const Value t91579 = p_44891; ({ const Value t91580[] = {Value((-167.0)), Value((-77.0)), Value(334.0), Value(154.0), Value(10.0), TX(5339), TX(5158), Value(1.2)}; invoke(t91579, NM(82), SITE(59385), t91580, uint32_t(8)); }); });
for (Walk t91581(listed({listed({Value((-165.0)), Value(34.0)}), listed({Value((-129.0)), Value(122.0)}), listed({Value((-5.0)), Value(10.0)}), listed({Value(7.0), Value(122.0)}), listed({Value(131.0), Value(34.0)})})); t91581.next();) { const Value t91582 = listOf(t91581.now()); Value l_44899 = element(t91582, 0.0); Value w_44900 = element(t91582, 1.0);
(void)({ const Value t91583 = p_44891; ({ const Value t91584[] = {l_44899, Value((-75.0)), w_44900, Value(150.0), Value(2.0), (equal(l_44899, Value((-5.0))) ? TX(5237) : ({ const Value t91585 = p_44891; ({ const Value t91586[] = {Value(0.0), Value((-75.0)), Value(0.0), Value(75.0), TX(5736), TX(5545)}; invoke(t91585, NM(1062), SITE(59386), t91586, uint32_t(6)); }); })), TX(1710), Value(0.8)}; invoke(t91583, NM(82), SITE(59387), t91584, uint32_t(8)); }); });
}
(void)({ const Value t91587 = p_44891; ({ const Value t91588[] = {S37_44892, Value(58.0), made(SHAPE(1114), {listed({Value(8.0), Value(4.5), Value(0.0)}), listed({Value(2.6), Value(1.6), Value(0.0)}), listed({W8_44894, W8_44894, W8_44894})})}; invoke(t91587, NM(2509), SITE(59388), t91588, uint32_t(3)); }); });

(void)({ double t91589 = (num(get(S37_44892, NM(1097), SITE(59389))) - 1000.0); f6428(Value(t91589), get(S37_44892, NM(1097), SITE(59390)), Y_44896, p_44891, S37_44892); });
(void)({ Value t91590 = get(S37_44892, NM(1097), SITE(59391)); f6428(t91590, get(S37_44892, NM(288), SITE(59392)), R3_44895, p_44891, S37_44892); });
(void)({ const Value t91591 = p_44891; ({ const Value t91592[] = {S37_44892, Value(42.5), Value(10.0), W8_44894, made(SHAPE(1125), {st4_44897})}; invoke(t91591, NM(2510), SITE(59393), t91592, uint32_t(5)); }); });
(void)({ const Value t91593 = p_44891; ({ const Value t91594[] = {TX(5173), Value((-67.0)), Value((-15.0)), Value(6.8), W8_44894}; invoke(t91593, NM(596), SITE(59394), t91594, uint32_t(5)); }); });
(void)({ const Value t91595 = p_44891; ({ const Value t91596[] = {add(TX(5175), get(S37_44892, NM(2511), SITE(59395))), Value((-67.0)), Value((-7.0)), Value(6.2), W8_44894}; invoke(t91595, NM(596), SITE(59396), t91596, uint32_t(5)); }); });
(void)({ const Value t91597 = p_44891; ({ const Value t91598[] = {TX(5737), Value((-67.0)), Value(56.0), Value(5.4), W8_44894, made(SHAPE(1128), {Value(62.0), Value(5.0)})}; invoke(t91597, NM(596), SITE(59397), t91598, uint32_t(6)); }); });
(void)({ const Value t91599[] = {p_44891, Value(67.0), Value(6.0), Value(58.0), f6258(D9_44893, TOP13_43720, bodyOf3_43710), made(SHAPE(1136), {Value((-118.0)), Value(118.0), Value(8.8), st4_44897, listed({Value(0.12), Value(0.075)}), listed({Value(2.8), Value(1.5)}), Value(0.71), Value(0.28)})}; call(figured_43728, undefined, t91599, uint32_t(6)); });
if (f6260(U2_43709)) {
{
Value a2_44905 = ({ const Value t91600[] = {Value(((-118.0) + ((236.0 * 55.0) / num(f6261(f6258(D9_44893, TOP13_43720, bodyOf3_43710), U2_43709)))))}; call(clk2_43698, undefined, t91600, uint32_t(1)); }); double c2_44906 = std::cos(num(a2_44905)); double s2_44907 = std::sin(num(a2_44905));
(void)({ const Value t91601 = p_44891; ({ const Value t91602[] = {R3_44895, Value(3.0), Value((67.0 + (c2_44906 * 58.0))), Value((6.0 + (s2_44907 * 58.0))), Value((67.0 + (c2_44906 * 50.0))), Value((6.0 + (s2_44907 * 50.0)))}; invoke(t91601, NM(48), SITE(59398), t91602, uint32_t(6)); }); });
}
}
(void)({ const Value t91603 = p_44891; ({ const Value t91604[] = {(f6260(U2_43709) ? TX(5738) : TX(5739)), Value(67.0), Value(29.0), Value(6.8), W8_44894}; invoke(t91603, NM(596), SITE(59399), t91604, uint32_t(5)); }); });
for (Walk t91605(get(self, NM(1154), SITE(59400))); t91605.next();) { const Value t91606 = listOf(t91605.now()); Value X_44908 = element(t91606, 0.0); Value y_44909 = element(t91606, 1.0); Value d_44910 = element(t91606, 2.0); Value hi_44911 = element(t91606, 3.0); Value lo_44912 = element(t91606, 4.0); Value n3_44913 = element(t91606, 5.0);
{
{ double k_44914 = 0.0;
for (; (k_44914 <= 8.0); (k_44914 = (k_44914 + 1.0))) {
{
Value w_44915 = ({ const Value t91608[] = {Value((num(d_44910) * (46.0 + (11.0 * k_44914))))}; call(clk2_43698, undefined, t91608, uint32_t(1)); }); double c2_44916 = std::cos(num(w_44915)); double s2_44917 = std::sin(num(w_44915)); bool e_44918 = ((k_44914 == 0.0) || (k_44914 == 8.0)); bool hot3_44919 = (equal(n3_44913, TX(1622)) ? ((k_44914 == 8.0) || (k_44914 == 0.0)) : (equal(n3_44913, TX(5155)) ? (k_44914 == 0.0) : (k_44914 == 8.0)));
(void)({ const Value t91609 = p_44891; ({ const Value t91610[] = {(hot3_44919 ? R3_44895 : W8_44894), Value((e_44918 ? 2.4 : 1.2)), add(X_44908, Value((c2_44916 * 33.0))), add(y_44909, Value((s2_44917 * 33.0))), add(X_44908, Value((c2_44916 * (e_44918 ? 27.5 : (truthy(Jmod(k_44914, 4.0)) ? 30.5 : 28.5))))), add(y_44909, Value((s2_44917 * (e_44918 ? 27.5 : (truthy(Jmod(k_44914, 4.0)) ? 30.5 : 28.5)))))}; invoke(t91609, NM(48), SITE(59401), t91610, uint32_t(6)); }); });
}
} }
(void)({ const Value t91611 = p_44891; ({ const Value t91612[] = {hi_44911, add(X_44908, Value((num(d_44910) * 32.0))), Value((num(y_44909) - 29.0)), Value(5.2), W8_44894, st4_44897}; invoke(t91611, NM(2508), SITE(59402), t91612, uint32_t(6)); }); });
(void)({ const Value t91613 = p_44891; ({ const Value t91614[] = {lo_44912, add(X_44908, Value((num(d_44910) * 32.0))), add(y_44909, Value(29.0)), Value(5.2), W8_44894, st4_44897}; invoke(t91613, NM(2508), SITE(59403), t91614, uint32_t(6)); }); });
(void)({ const Value t91615 = p_44891; ({ const Value t91616[] = {n3_44913, add(X_44908, Value((num(d_44910) * 40.0))), add(y_44909, Value(2.0)), Value(5.2), TX(5740), made(SHAPE(1128), {Value(12.0), Value(5.0)})}; invoke(t91615, NM(596), SITE(59404), t91616, uint32_t(6)); }); });
}
}
return undefined;
}
// live 5021
Value w6577(const Call& c) { Globals& G = *now_; (void)c;     Value p_45752 = c[0]; Value S37_45753 = c[1]; Value D9_45754 = c[2]; Value v_45755 = c[3]; 
Value t_45756 = get(v_45755, NM(122), SITE(60628));
(void)({ const Value t93523 = p_45752; ({ const Value t93524[] = {Value((-109.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t93525[] = {t_45756, D9_45754}; call(G.press_120, undefined, t93525, uint32_t(2)); }), TX(5623)}; invoke(t93523, NM(2514), SITE(60629), t93524, uint32_t(7)); }); });
(void)({ const Value t93526 = p_45752; ({ const Value t93527[] = {Value((-61.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t93528[] = {t_45756}; call(G.oilP_116, undefined, t93528, uint32_t(1)); }), TX(5623)}; invoke(t93526, NM(2514), SITE(60630), t93527, uint32_t(7)); }); });
(void)({ const Value t93529 = p_45752; ({ const Value t93530[] = {Value((-109.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t93531[] = {t_45756}; call(G.water_118, undefined, t93531, uint32_t(1)); }), TX(5623)}; invoke(t93529, NM(2514), SITE(60631), t93530, uint32_t(7)); }); });
(void)({ const Value t93532 = p_45752; ({ const Value t93533[] = {Value((-61.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t93534[] = {t_45756, D9_45754}; call(G.fuel_119, undefined, t93534, uint32_t(2)); }), TX(5623)}; invoke(t93532, NM(2514), SITE(60632), t93533, uint32_t(7)); }); });
(void)({ const Value t93535 = p_45752; ({ const Value t93536[] = {get(v_45755, NM(35), SITE(60633)), Value(33.0), Value(61.5), Value(18.0), ({ const Value t93537 = v_45755; ({ const Value t93538[] = {TX(5961), TX(5967)}; invoke(t93537, NM(239), SITE(60634), t93538, uint32_t(2)); }); }), ({ Obj* t93539 = object(2); copyInto(t93539, G.SANS_128); t93539->put(NM(2461), Value(19.0)); Value{t93539}; })}; invoke(t93535, NM(2508), SITE(60635), t93536, uint32_t(6)); }); });
(void)({ const Value t93540 = p_45752; ({ const Value t93541[] = {get(v_45755, NM(899), SITE(60636)), Value(61.0), Value(57.0), Value(13.0), TX(5961), ({ Obj* t93542 = object(2); copyInto(t93542, G.SANS_128); t93542->put(NM(2461), Value(32.0)); Value{t93542}; })}; invoke(t93540, NM(2508), SITE(60637), t93541, uint32_t(6)); }); });
(void)({ const Value t93543 = p_45752; ({ const Value t93544[] = {get(v_45755, NM(2517), SITE(60638)), Value(61.0), Value(69.6), Value(6.4), TX(5964), made(SHAPE(1117), {Value(1.0), Value(32.0)})}; invoke(t93543, NM(37), SITE(60639), t93544, uint32_t(6)); }); });
(void)({ const Value t93545 = p_45752; ({ const Value t93546[] = {Value(50.0), Value(3.0), ({ const Value t93547 = p_45752; ({ const Value t93548[] = {S37_45753, get(v_45755, NM(0), SITE(60640))}; invoke(t93547, NM(1385), SITE(60641), t93548, uint32_t(2)); }); }), TX(5178), Value(79.0), Value(5.0), TX(5623), Value(0.0), made(SHAPE(1166), {TX(5961)})}; invoke(t93545, NM(552), SITE(60642), t93546, uint32_t(9)); }); });
Value x_45757 = get(p_45752, NM(7), SITE(60643));
(void)({ const Value t93549 = p_45752; ({ const Value t93550[] = {Value(50.0), Value(3.0), Value(17.0), TX(5968)}; invoke(t93549, NM(231), SITE(60644), t93550, uint32_t(4)); }); });
(void)({ const Value t93551 = p_45752; ({ const Value t93552[] = {Value(50.0), Value(3.0), Value(17.0), Value(1.2), TX(5959)}; invoke(t93551, NM(47), SITE(60645), t93552, uint32_t(5)); }); });
(void)({ const Value t93553 = x_45757; invoke(t93553, NM(31), SITE(60646), nullptr, uint32_t(0)); });
(void)({ const Value t93554 = x_45757; ({ const Value t93555[] = {Value(50.0), Value(3.0)}; invoke(t93554, NM(180), SITE(60647), t93555, uint32_t(2)); }); });
(void)({ const Value t93556 = x_45757; ({ const Value t93557[] = {get(D9_45754, NM(363), SITE(60648))}; invoke(t93556, NM(556), SITE(60649), t93557, uint32_t(1)); }); });
(void)({ const Value t93558 = TX(5969); set(x_45757, NM(25), t93558, SITE(60650)); t93558; });
(void)({ const Value t93559 = x_45757; invoke(t93559, NM(159), SITE(60651), nullptr, uint32_t(0)); });
{ double i_45758 = 0.0;
for (; (i_45758 < 3.0); (i_45758 = (i_45758 + 1.0))) {
{
double a2_45759 = (({ double t93561 = i_45758; (t93561 * G.TAU2_97); }) / 3.0); double b_45760 = (a2_45759 + (G.TAU2_97 / 3.0)); double m3_45761 = (a2_45759 + (G.TAU2_97 / 6.0));
if (!truthy(i_45758)) {
(void)({ const Value t93562 = x_45757; ({ const Value t93563[] = {Value((std::cos(a2_45759) * 15.0)), Value((std::sin(a2_45759) * 15.0))}; invoke(t93562, NM(166), SITE(60652), t93563, uint32_t(2)); }); });
}
(void)({ const Value t93564 = x_45757; ({ const Value t93565[] = {Value((std::cos(m3_45761) * 13.0)), Value((std::sin(m3_45761) * 13.0)), Value((std::cos(b_45760) * 15.0)), Value((std::sin(b_45760) * 15.0))}; invoke(t93564, NM(212), SITE(60653), t93565, uint32_t(4)); }); });
}
} }
(void)({ const Value t93566 = x_45757; invoke(t93566, NM(161), SITE(60654), nullptr, uint32_t(0)); });
(void)({ const Value t93567 = x_45757; invoke(t93567, NM(38), SITE(60655), nullptr, uint32_t(0)); });
(void)({ const Value t93568 = p_45752; ({ const Value t93569[] = {Value(50.0), Value(3.0), Value(5.4), TX(5968)}; invoke(t93568, NM(231), SITE(60656), t93569, uint32_t(4)); }); });
(void)({ const Value t93570 = p_45752; ({ const Value t93571[] = {Value(50.0), Value(3.0), Value(5.4), Value(1.2), TX(5811)}; invoke(t93570, NM(47), SITE(60657), t93571, uint32_t(5)); }); });
return undefined;
}
// front 5268
Value w6594(const Call& c) { Globals& G = *now_; (void)c;     Value p_45847 = c[0]; Value S37_45848 = c[1]; 
Value R3_45849 = get(S37_45848, NM(1097), SITE(60880));
(void)({ const double t93929 = 0.9; set(get(p_45847, NM(7), SITE(60881)), NM(45), Value(t93929), SITE(60882)); t93929; });
(void)({ const Value t93930 = p_45847; ({ const Value t93931[] = {S37_45848, Value((num(R3_45849) * 0.54)), Value((num(R3_45849) * 0.86)), Value(81.6), Value(4.4), TX(6032)}; invoke(t93930, NM(901), SITE(60883), t93931, uint32_t(6)); }); });
(void)({ const Value t93932 = p_45847; ({ const Value t93933[] = {S37_45848, Value((num(R3_45849) * 0.86)), R3_45849, Value(81.6), Value(4.4), TX(6033)}; invoke(t93932, NM(901), SITE(60884), t93933, uint32_t(6)); }); });
Value a2_45850 = ({ const Value t93934 = p_45847; ({ const Value t93935[] = {S37_45848, R3_45849}; invoke(t93934, NM(1385), SITE(60885), t93935, uint32_t(2)); }); }); double c2_45851 = std::cos(num(a2_45850)); double s2_45852 = std::sin(num(a2_45850));
(void)({ const Value t93936 = p_45847; ({ const Value t93937[] = {TX(6034), Value(4.4), Value((c2_45851 * 64.0)), Value((s2_45852 * 64.0)), Value((c2_45851 * 84.0)), Value((s2_45852 * 84.0))}; invoke(t93936, NM(48), SITE(60886), t93937, uint32_t(6)); }); });
Value b_45853 = ({ const Value t93938[] = {Value((-149.0))}; call(G.clk_99, undefined, t93938, uint32_t(1)); }); double d_45854 = std::cos(num(b_45853)); double e_45855 = std::sin(num(b_45853));
(void)({ const Value t93939 = p_45847; ({ const Value t93940[] = {TX(6035), Value(2.6), Value((d_45854 * 78.0)), Value((e_45855 * 78.0)), Value((d_45854 * 92.0)), Value((e_45855 * 92.0))}; invoke(t93939, NM(48), SITE(60887), t93940, uint32_t(6)); }); });
(void)({ const double t93941 = 1.0; set(get(p_45847, NM(7), SITE(60888)), NM(45), Value(t93941), SITE(60889)); t93941; });
return undefined;
}
// live 5524
Value w6614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45966 = c[0]; Value S37_45967 = c[1]; Value D9_45968 = c[2]; Value v_45969 = c[3]; 
Value f3_45970 = ({ const Value t94262[] = {Value(({ Value t94263 = get(v_45969, NM(0), SITE(61090)); (num(t94263) / num(get(S37_45967, NM(288), SITE(61091)))); }))}; call(G.clamp2_98, undefined, t94262, uint32_t(1)); }); double R3_45971 = ({ Value t94264 = get(S37_45967, NM(1097), SITE(61092)); (num(t94264) / num(get(S37_45967, NM(288), SITE(61093)))); });
for (Walk t94265(listed({Value((-1.0)), Value(1.0)})); t94265.next();) { Value m3_45973 = t94265.now();
{
(void)({ const Value t94266 = self; ({ const Value t94267[] = {p_45966, m3_45973, Value(0.0), Value(Jmin(num(f3_45970), R3_45971)), (({ Value t94268 = get(v_45969, NM(0), SITE(61094)); less(t94268, Value((num(get(S37_45967, NM(1097), SITE(61095))) * 0.92)), 1); }) ? TX(6090) : TX(6091))}; invoke(t94266, NM(581), SITE(61096), t94267, uint32_t(5)); }); });
if (less(f3_45970, Value(R3_45971), 1)) {
(void)({ const Value t94269 = self; ({ const Value t94270[] = {p_45966, m3_45973, Value(R3_45971), f3_45970, TX(5991)}; invoke(t94269, NM(581), SITE(61097), t94270, uint32_t(5)); }); });
}
const Value t94273 = listOf(({ const Value t94271 = self; ({ const Value t94272[] = {f3_45970, m3_45973}; invoke(t94271, NM(53), SITE(61098), t94272, uint32_t(2)); }); })); Value a2_45974 = element(t94273, 0.0); Value b_45975 = element(t94273, 1.0);
(void)({ const Value t94274 = p_45966; ({ const Value t94275[] = {TX(265), Value(2.0), a2_45974, b_45975, add(a2_45974, Value((num(m3_45973) * 5.0))), ({ Value t94276 = add(b_45975, Value(7.0)); add(t94276, Value((num(f3_45970) * 20.0))); })}; invoke(t94274, NM(48), SITE(61099), t94275, uint32_t(6)); }); });
}
}
(void)({ const Value t94277 = p_45966; ({ const Value t94278[] = {get(v_45969, NM(35), SITE(61100)), Value(0.0), Value(47.0), Value(52.0), ({ const Value t94279 = v_45969; ({ const Value t94280[] = {TX(6092), TX(6093)}; invoke(t94279, NM(239), SITE(61101), t94280, uint32_t(2)); }); }), made(SHAPE(1156), {Value(600.0), Value(50.0)})}; invoke(t94277, NM(37), SITE(61102), t94278, uint32_t(6)); }); });
(void)({ const Value t94281[] = {p_45966, get(v_45969, NM(899), SITE(61103)), Value(0.0), Value((-30.0)), Value(46.0), TX(265), Value(72.0)}; call(G.num2_135, undefined, t94281, uint32_t(7)); });
(void)({ const Value t94282 = p_45966; ({ const Value t94283[] = {get(v_45969, NM(2517), SITE(61104)), Value(0.0), Value((-3.0)), Value(9.6), TX(6089)}; invoke(t94282, NM(37), SITE(61105), t94283, uint32_t(5)); }); });
Value t_45972 = get(v_45969, NM(122), SITE(61106));
for (Walk t94284(listed({listed({Value((-1.0)), ({ const Value t94286[] = {t_45972, D9_45968}; call(G.fuel_119, undefined, t94286, uint32_t(2)); }), Value(0.0)}), listed({Value(1.0), ({ const Value t94287[] = {t_45972}; call(G.water_118, undefined, t94287, uint32_t(1)); }), Value(less(get(t_45972, NM(2515), SITE(61107)), Value(108.0), 1))})})); t94284.next();) { const Value t94285 = listOf(t94284.now()); Value q2_45976 = element(t94285, 0.0); Value a2_45977 = element(t94285, 1.0); Value hot3_45978 = element(t94285, 2.0);
{ double i_45979 = 0.0;
for (; (i_45979 < 6.0); (i_45979 = (i_45979 + 1.0))) {
(void)({ const Value t94289 = p_45966; ({ const Value t94290[] = {Value(({ double t94293 = ({ double t94292 = ((num(q2_45976) * 92.0) - 9.0); (t94292 + ({ double t94291 = (5.0 - i_45979); (t94291 * (less(q2_45976, Value(0.0), 1) ? (-1.2) : 1.2)); })); }); (t94293 + (less(q2_45976, Value(0.0), 1) ? 6.0 : (-6.0))); })), Value((65.0 - (i_45979 * 6.0))), Value(14.0), Value(4.0), (less(Value((i_45979 / 6.0)), a2_45977, 0) ? (truthy(hot3_45978) ? TX(1449) : TX(6091)) : TX(6094))}; invoke(t94289, NM(214), SITE(61108), t94290, uint32_t(5)); }); });
} }
}
return undefined;
}
// num 6970
Value w6777(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46706 = c[0]; Value x_46707 = c[1]; Value y_46708 = c[2]; Value h4_46709 = c[3]; Value c2_46710 = c[4]; Value t96263 = c[5]; if (t96263.undef()) t96263 = G.DIN2_161; Value st4_46711 = t96263; 
return Value((({ double t96266 = (num(h4_46709) * num(get(self, NM(2552), SITE(62699)))); (t96266 < (G.LEAST2_159 * 0.98)); }) ? 0.0 : ({ ({ const Value t96264 = self; ({ const Value t96265[] = {s2_46706, x_46707, y_46708, h4_46709, c2_46710, st4_46711}; invoke(t96264, NM(2508), SITE(62698), t96265, uint32_t(6)); }); }); (1.0); })));
}
// mix3 8444
Value w6958(const Call& c) { (void)c;     Value a2_47455 = c[0]; Value b_47456 = c[1]; Value t_47457 = c[2]; 
return add(a2_47455, Value(((num(b_47456) - num(a2_47455)) * num(t_47457))));
}
// oursAt 8497
Value w6968(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47492 = c[0]; Value out10_47493 = c[1]; 
return Value((less(out10_47493, Value(0.0), 0) ? (2.4 * num(out10_47493)) : ({ double t98187 = (G.LANE_229 * num(out10_47493)); (t98187 + ({ Value t98186 = get(q2_47492, NM(1308), SITE(64484)); (num(t98186) * Jmax(0.0, Jmin(1.0, ((num(out10_47493) - num(get(q2_47492, NM(115), SITE(64485)))) + 1.0)))); })); })));
}
// ellipse 10991
Value w7099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48213 = c[0]; Value y_48214 = c[1]; Value r_48215 = c[2]; Value s2_48216 = c[3]; Value t_48217 = c[4]; Value a2_48218 = c[5]; Value b_48219 = c[6]; Value q2_48220 = c[7]; 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)({ const Value t99408[] = {Value((num(x_48213) - num(r_48215))), Value((num(y_48214) - num(s2_48216)))}; call(G.see_419, undefined, t99408, uint32_t(2)); });
(void)({ const Value t99409[] = {add(x_48213, r_48215), add(y_48214, s2_48216)}; call(G.see_419, undefined, t99409, uint32_t(2)); });
(void)({ const Value t99410 = get(G.P2_406, NM(160), SITE(65431)); ({ const Value t99411[] = {self, x_48213, y_48214, r_48215, s2_48216, t_48217, a2_48218, b_48219, q2_48220}; invoke(t99410, NM(226), SITE(65432), t99411, uint32_t(9)); }); });
return undefined;
}
// pick 11227
Value w7119(const Call& c) { (void)c;     Value r_48262 = c[0]; const Value t99476 = listOf(c[1]); Value a2_48263 = element(t99476, 0.0); Value b_48264 = element(t99476, 1.0); 
return add(a2_48263, Value(((num(b_48264) - num(a2_48263)) * num(r_48262))));
}
// wet 11358
Value w7137(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_48371 = c[0]; Value z_48372 = c[1]; 
if (((({ Value t99687 = get(self, NM(95), SITE(65699)); equal(t99687, ({ 0.0; undefined; })); }) || less(X_48371, get(self, NM(95), SITE(65700)), 0)) || less(X_48371, get(self, NM(96), SITE(65701)), 1))) {
(void)({ const Value t99688 = self; ({ const Value t99689[] = {X_48371, X_48371}; invoke(t99688, NM(74), SITE(65702), t99689, uint32_t(2)); }); });
}
for (Walk t99690(get(self, NM(183), SITE(65703))); t99690.next();) { Value b_48373 = t99690.now();
{
Value S37_48374 = ({ const Value t99691 = self; ({ const Value t99692[] = {b_48373, X_48371}; invoke(t99691, NM(347), SITE(65704), t99692, uint32_t(2)); }); });
if (truthy(({ const Value t99694 = ({ const Value t99693 = S37_48374; !truthy(t99693) ? t99693 : Value(less(z_48372, Value((num(get(b_48373, NM(197), SITE(65705))) * 0.93)), 1)); }); !truthy(t99694) ? t99694 : Value(less(z_48372, Value((num(element(S37_48374, 1.0)) * 1.03)), 0)); }))) {
return Value(true);
}
}
}
return Value(false);
}
// mower 14306
Value w7364(const Call& c) { Globals& G = *now_; (void)c;     Value K_49757 = c[0]; Value q2_49758 = c[1]; Value T4_49759 = c[2]; 
Value a2_49760 = ({ const Value t103267[] = {K_49757, Value(0.0), Value(26.0), Value(0.8), Value((num(({ const Value t103268 = T4_49759; ({ const Value t103269[] = {Value(1.0)}; invoke(t103268, NM(126), SITE(68092), t103269, uint32_t(1)); }); })) * 2.0))}; call(G.loop_549, undefined, t103267, uint32_t(5)); }); Value X_49761 = ({ Value t103270 = get(q2_49758, NM(77), SITE(68093)); add(t103270, get(a2_49760, NM(7), SITE(68094))); }); const Value t103273 = listOf(({ const Value t103271 = T4_49759; ({ const Value t103272[] = {add(X_49761, Value((num(get(a2_49760, NM(114), SITE(68095))) * 1.6)))}; invoke(t103271, NM(53), SITE(68096), t103272, uint32_t(1)); }); })); Value x_49762 = element(t103273, 0.0); Value y_49763 = element(t103273, 1.0); const Value t103274 = K_49757; needObject(t103274); Value c2_49764 = get(t103274, NM(128), SITE(68097)); const Value t103275 = T4_49759; needObject(t103275); Value m3_49765 = get(t103275, NM(235), SITE(68098));
if (less(({ const Value t103276 = T4_49759; ({ const Value t103277[] = {Value(2.0)}; invoke(t103276, NM(126), SITE(68099), t103277, uint32_t(1)); }); }), Value(0.4), 0)) {
{
(void)({ const Value t103278 = K_49757; ({ const Value t103279[] = {X_49761, get(q2_49758, NM(108), SITE(68100)), ({ Obj* t103280 = object(6); copyInto(t103280, ({ const Value t103281 = K_49757; ({ const Value t103282[] = {get(q2_49758, NM(110), SITE(68101))}; invoke(t103281, NM(353), SITE(68102), t103282, uint32_t(1)); }); })); t103280->put(NM(113), TX(625)); t103280->put(NM(57), TX(934)); t103280->put(NM(143), Value(2.0)); t103280->put(NM(144), TX(6537)); t103280->put(NM(114), get(a2_49760, NM(114), SITE(68103))); Value{t103280}; })}; invoke(t103278, NM(125), SITE(68104), t103279, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t103283 = K_49757; ({ const Value t103284[] = {X_49761, get(q2_49758, NM(108), SITE(68105)), ({ Obj* t103285 = object(4); copyInto(t103285, ({ const Value t103286 = K_49757; ({ const Value t103287[] = {get(q2_49758, NM(110), SITE(68106))}; invoke(t103286, NM(353), SITE(68107), t103287, uint32_t(1)); }); })); t103285->put(NM(111), Value(((num(get(a2_49760, NM(80), SITE(68108))) / 0.72) * M_PI))); t103285->put(NM(114), get(a2_49760, NM(114), SITE(68109))); t103285->put(NM(143), Value(1.0)); Value{t103285}; })}; invoke(t103283, NM(125), SITE(68110), t103284, uint32_t(3)); }); });
(void)({ const Value t103290 = ({ const Value t103288 = T4_49759; ({ const Value t103289[] = {listed({Value(178.0), Value(54.0), Value(42.0)})}; invoke(t103288, NM(161), SITE(68111), t103289, uint32_t(1)); }); }); set(c2_49764, NM(25), t103290, SITE(68112)); t103290; });
(void)({ const Value t103291 = get(T4_49759, NM(239), SITE(68113)); set(c2_49764, NM(158), t103291, SITE(68114)); t103291; });
(void)({ const double t103292 = 0.8; set(c2_49764, NM(162), Value(t103292), SITE(68115)); t103292; });
(void)({ const Value t103293 = c2_49764; invoke(t103293, NM(159), SITE(68116), nullptr, uint32_t(0)); });
(void)({ const Value t103294 = c2_49764; ({ const Value t103295[] = {Value((num(x_49762) - (0.4 * num(m3_49765)))), Value((num(y_49763) - (0.75 * num(m3_49765)))), Value((0.8 * num(m3_49765))), Value((0.45 * num(m3_49765)))}; invoke(t103294, NM(214), SITE(68117), t103295, uint32_t(4)); }); });
(void)({ const Value t103296 = c2_49764; invoke(t103296, NM(161), SITE(68118), nullptr, uint32_t(0)); });
(void)({ const Value t103297 = c2_49764; invoke(t103297, NM(163), SITE(68119), nullptr, uint32_t(0)); });
(void)({ const Value t103298 = c2_49764; invoke(t103298, NM(159), SITE(68120), nullptr, uint32_t(0)); });
(void)({ const Value t103299 = c2_49764; ({ const Value t103300[] = {x_49762, Value((num(y_49763) - (0.28 * num(m3_49765)))), Value((0.28 * num(m3_49765))), Value(0.0), Value(G.TAU11_539)}; invoke(t103299, NM(175), SITE(68121), t103300, uint32_t(5)); }); });
(void)({ const Value t103301 = TX(6538); set(c2_49764, NM(25), t103301, SITE(68122)); t103301; });
(void)({ const Value t103302 = c2_49764; invoke(t103302, NM(161), SITE(68123), nullptr, uint32_t(0)); });
(void)({ const Value t103303 = c2_49764; invoke(t103303, NM(163), SITE(68124), nullptr, uint32_t(0)); });
(void)({ const Value t103304 = c2_49764; invoke(t103304, NM(159), SITE(68125), nullptr, uint32_t(0)); });
(void)({ const Value t103305 = c2_49764; ({ const Value t103306[] = {Value((num(x_49762) - ((num(get(a2_49760, NM(114), SITE(68126))) * 0.4) * num(m3_49765)))), Value((num(y_49763) - (0.6 * num(m3_49765))))}; invoke(t103305, NM(166), SITE(68127), t103306, uint32_t(2)); }); });
(void)({ const Value t103307 = c2_49764; ({ const Value t103308[] = {Value((num(x_49762) - ((num(get(a2_49760, NM(114), SITE(68128))) * 1.25) * num(m3_49765)))), Value((num(y_49763) - (1.0 * num(m3_49765))))}; invoke(t103307, NM(165), SITE(68129), t103308, uint32_t(2)); }); });
(void)({ const Value t103309 = c2_49764; ({ const Value t103310[] = {add(x_49762, Value(((num(get(a2_49760, NM(114), SITE(68130))) * 0.4) * num(m3_49765)))), Value((num(y_49763) - (0.1 * num(m3_49765))))}; invoke(t103309, NM(166), SITE(68131), t103310, uint32_t(2)); }); });
(void)({ const Value t103311 = c2_49764; ({ const Value t103312[] = {add(x_49762, Value(((num(get(a2_49760, NM(114), SITE(68132))) * 1.1) * num(m3_49765)))), Value((num(y_49763) - (0.1 * num(m3_49765))))}; invoke(t103311, NM(165), SITE(68133), t103312, uint32_t(2)); }); });
(void)({ const Value t103313 = c2_49764; invoke(t103313, NM(163), SITE(68134), nullptr, uint32_t(0)); });
return undefined;
}
// wolves 18532
Value w7660(const Call& c) { Globals& G = *now_; (void)c;     Value K_51761 = c[0]; Value q2_51762 = c[1]; Value T4_51763 = c[2]; 
Value up6_51764 = ({ const Value t109001 = get(K_51761, NM(171), SITE(71804)); ({ const Value t109002[] = {Value(0.5), Value(3.0), Value((-2.0)), Value(1.0)}; invoke(t109001, NM(101), SITE(71805), t109002, uint32_t(4)); }); });
if (less(up6_51764, Value(0.02), 0)) {
return undefined;
}
Value g_51765 = ({ const Value t109003[] = {K_51761, Value(90.0), Value(1.7), Value((num(({ const Value t109004 = T4_51763; ({ const Value t109005[] = {Value(1.0)}; invoke(t109004, NM(126), SITE(71806), t109005, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t109003, uint32_t(4)); });
(void)({ const Value t109006 = g_51765; const Value t109008 = get(t109006, NM(7), SITE(71807)); const Value t109009 = add(t109008, Value(((1.0 - num(up6_51764)) * 260.0))); set(t109006, NM(7), t109009, SITE(71808)); t109009; });
{ double e_51766 = 0.0;
for (; (e_51766 < 3.0); (e_51766 = (e_51766 + 1.0))) {
(void)({ const Value t109011 = K_51761; ({ const Value t109012[] = {TX(513), Value(({ Value t109015 = ({ Value t109013 = get(q2_51762, NM(77), SITE(71809)); add(t109013, get(g_51765, NM(7), SITE(71810))); }); (num(t109015) - (({ Value t109014 = get(g_51765, NM(114), SITE(71811)); (num(t109014) * e_51766); }) * 3.4)); })), get(q2_51762, NM(108), SITE(71812)), made(SHAPE(1308), {get(g_51765, NM(114), SITE(71813)), Value(({ double t109016 = (num(get(g_51765, NM(80), SITE(71814))) * 3.0); (t109016 + e_51766); })), ({ Value t109017 = listed({TX(6635), TX(6636), TX(6637)}); element(t109017, e_51766); }), Value(1.35), Value(0.0)})}; invoke(t109011, NM(946), SITE(71815), t109012, uint32_t(4)); }); });
} }
return undefined;
}
// function 21782
Value w7833(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_52378 = c.fn->held_()[0]; const Value v_52379 = c.fn->held_()[1];  Value o_52404 = c[0]; 
return Value((((!truthy(get(o_52404, NM(523), SITE(73265))) && ({ Value t110569 = get(o_52404, NM(77), SITE(73266)); less(t110569, Value((num(s2_52378) - 30.0)), 1); })) && ({ double t110571 = (num(get(o_52404, NM(77), SITE(73267))) - num(s2_52378)); (t110571 < ({ double t110570 = G.FAR_777; (t110570 + (num(v_52379) * 9.0)); })); })) && (less(get(o_52404, NM(114), SITE(73270)), Value(0.0), 1) ? ({ double t110572 = (num(get(o_52404, NM(77), SITE(73268))) - num(s2_52378)); (t110572 < (num(v_52379) * 9.0)); }) : ((num(get(o_52404, NM(77), SITE(73269))) - num(s2_52378)) > 0.0))));
}
// do 22879
Value w7941(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value beside5_52992 = c.fn->held_()[0]; const Value H6_52993 = c.fn->held_()[1]; const Value how_52989 = c.fn->held_()[2]; const Value why_52990 = c.fn->held_()[3];  Value q2_52994 = c[0]; 
if (truthy(({ const Value t111937 = beside5_52992; !truthy(t111937) ? t111937 : Value(({ Value t111936 = get(q2_52994, NM(77), SITE(74625)); less(t111936, Value(({ Value t111935 = get(get(self, NM(830), SITE(74626)), NM(77), SITE(74627)); (num(t111935) - (num(({ Value t111934 = get(q2_52994, NM(58), SITE(74628)); add(t111934, get(get(self, NM(830), SITE(74629)), NM(58), SITE(74630))); })) / 2.0)); })), 0); })); }))) {
return undefined;
}
(void)({ const Value t111938 = H6_52993; ({ const Value t111939[] = {q2_52994, ({ const Value t111940 = H6_52993; ({ const Value t111941[] = {how_52989}; invoke(t111940, NM(1324), SITE(74631), t111941, uint32_t(1)); }); }), why_52990}; invoke(t111938, NM(2684), SITE(74632), t111939, uint32_t(3)); }); });
(void)({ const double t111942 = Jmax(num(get(q2_52994, NM(204), SITE(74633))), 0.7); set(q2_52994, NM(204), Value(t111942), SITE(74634)); t111942; });
return undefined;
}
// hits 23012
Value w7955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53065 = c[0]; Value me_53066 = c[1]; Value t112152 = c[2]; if (t112152.undef()) t112152 = ({ const Value t112153 = get(get(self, NM(830), SITE(74862)), NM(4), SITE(74863)); ({ const Value t112154[] = {get(o_53065, NM(77), SITE(74864)), get(o_53065, NM(53), SITE(74865)), get(o_53065, NM(114), SITE(74866))}; invoke(t112153, NM(108), SITE(74867), t112154, uint32_t(3)); }); }); Value z_53067 = t112152; Value t112155 = c[3]; if (t112155.undef()) t112155 = Value(0.1); Value air_53068 = t112155; 
Value h4_53069 = add(({ const Value t112156[] = {o_53065}; call(G.halfOf_800, undefined, t112156, uint32_t(1)); }), air_53068);
return Value((({ Value t112157 = add(z_53067, h4_53069); less(t112157, get(me_53066, NM(95), SITE(74868)), 1); }) && ({ double t112158 = (num(z_53067) - num(h4_53069)); less(Value(t112158), get(me_53066, NM(96), SITE(74869)), 0); })));
}
// rnd 23465
Value w7980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t112828[] = {get(get(self, NM(4), SITE(75586)), NM(106), SITE(75587)), Value(910.0), Value(({ const Value t112829 = self; const Value t112831 = get(t112829, NM(115), SITE(75588)); const double t112832 = (num(t112831) + 1.0); set(t112829, NM(115), Value(t112832), SITE(75589)); t112832; }))}; call(G.hash_226, undefined, t112828, uint32_t(3)); });
}
// same 23551
Value f7996(Value q2_53313, Value o_53311) { 
return ({ const bool t113040 = ({ Value t113036 = get(q2_53313, NM(135), SITE(75788)); equal(t113036, get(o_53311, NM(135), SITE(75789))); }); !t113040 ? Value(t113040) : ({ const Value t113039 = get(o_53311, NM(1393), SITE(75790)); truthy(t113039) ? t113039 : Value((({ Value t113037 = get(q2_53313, NM(267), SITE(75791)); equal(t113037, get(o_53311, NM(267), SITE(75792))); }) && ({ Value t113038 = get(q2_53313, NM(555), SITE(75793)); equal(t113038, get(o_53311, NM(555), SITE(75794))); }))); }); });
}
Value w7996(const Call& c) { (void)c; const Value o_53311 = c.fn->held_()[0]; return Value(f7996(c[0], o_53311)); }
// sane 23555
Value w7997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53314 = c[0]; Value s2_53315 = c[1]; 
Value v_53316 = ({ const Value t113041 = self; ({ const Value t113042[] = {o_53314, ({ const Value t113043 = get(self, NM(80), SITE(75795)); ({ const Value t113044[] = {s2_53315}; invoke(t113043, NM(53), SITE(75796), t113044, uint32_t(1)); }); })}; invoke(t113041, NM(1396), SITE(75797), t113042, uint32_t(2)); }); });
{ double q2_53317 = 1.0;
for (; ({ double t113048 = q2_53317; (t113048 < (6.0 + ({ double t113047 = (({ Value t113046 = v_53316; (num(t113046) * num(v_53316)); }) / 1.6); (t113047 / G.STEP_769); }))); }); (q2_53317 = (q2_53317 + 1.0))) {
{
Value x_53318 = ({ const Value t113049 = self; ({ const Value t113050[] = {o_53314, ({ const Value t113051 = get(self, NM(80), SITE(75798)); ({ const Value t113052[] = {add(s2_53315, Value(({ double t113054 = ({ Value t113053 = get(o_53314, NM(114), SITE(75799)); (num(t113053) * q2_53317); }); (t113054 * G.STEP_769); })))}; invoke(t113051, NM(53), SITE(75800), t113052, uint32_t(1)); }); })}; invoke(t113049, NM(1396), SITE(75801), t113050, uint32_t(2)); }); });
if (less(x_53318, v_53316, 0)) {
(void)(v_53316 = Value(({ Value t113057 = v_53316; Jmin(num(t113057), std::sqrt(({ double t113056 = (num(x_53318) * num(x_53318)); (t113056 + ({ double t113055 = (1.6 * (q2_53317 - 1.0)); (t113055 * G.STEP_769); })); }))); })));
}
}
} }
return v_53316;
}
// ground 24927
Value w8078(const Call& c) { Globals& G = *now_; (void)c;     Value t_53787 = c[0]; 
return made(SHAPE(1374), {Value(0.13), Value((-0.16)), listed({Value((-0.14)), Value((-0.52))}), listed({Value(0.22), Value((-0.36))}), listed({listed({Value(0.74), Value(0.02)}), listed({Value(0.6), Value(0.02)})}), Value((0.04 * num(({ const Value t114639[] = {Value((num(t_53787) * 0.6))}; call(G.sin2_846, undefined, t114639, uint32_t(1)); }))))});
}
// fan 24936
Value w8084(const Call& c) { Globals& G = *now_; (void)c;     Value t_53794 = c[0]; 
return made(SHAPE(1378), {listed({Value(0.24), Value((0.08 + (0.05 * num(({ const Value t114647[] = {Value((num(t_53794) * 13.0))}; call(G.sin2_846, undefined, t114647, uint32_t(1)); })))))}), G.E_860, Value((-0.04)), Value((-0.12))});
}
// warrior 25018
Value w8136(const Call& c) { Globals& G = *now_; (void)c;     Value t_53852 = c[0]; 
return made(SHAPE(1396), {Value(0.66), listed({Value(0.55), Value(0.02)}), listed({Value((-0.54)), Value(0.02)}), listed({listed({Value(0.5), Value(0.0)}), listed({Value((-0.52)), Value(0.0)})}), Value((0.02 * num(({ const Value t114750[] = {t_53852}; call(G.sin2_846, undefined, t114750, uint32_t(1)); }))))});
}
// on 29189
Value w8251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_54254 = c[0]; Value side7_54255 = c[1]; 
double m3_54256 = ({ double t115418 = G.CELL5_974; (t115418 / G.STEP3_975); }); double n3_54257 = std::floor((num(i_54254) / m3_54256));
return ({ Value t115421 = ({ const Value t115419 = self; ({ const Value t115420[] = {Value(n3_54257), side7_54255}; invoke(t115419, NM(1602), SITE(78042), t115420, uint32_t(2)); }); }); element(t115421, (num(i_54254) - (n3_54257 * m3_54256))); });
}
// function 29285
Value w8270(const Call& c) { Globals& G = *now_; (void)c;     Value a2_54353 = c[0]; Value q2_54354 = c[1]; 
return add(a2_54353, ({ const Value t115658[] = {q2_54354}; call(G.much_991, undefined, t115658, uint32_t(1)); }));
}
// r 29293
Value w8271(const Call& c) { Globals& G = *now_; (void)c;   const Value w_54339 = c.fn->held_()[0]; const double id_54357 = num(c.fn->held_()[1]);  Value n4_54360 = c[0]; 
return ({ const Value t115659[] = {get(w_54339, NM(106), SITE(78203)), add(Value(964.0), n4_54360), Value(id_54357)}; call(G.hash_226, undefined, t115659, uint32_t(3)); });
}
// scare 29739
Value w8332(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value secs_54537 = c[0]; 
(void)({ const Value t116106 = secs_54537; set(self, NM(2819), t116106, SITE(78595)); t116106; });
return undefined;
}
// N0 29749
bool f8335(Value S37_54538) { 
return less(get(get(S37_54538, NM(939), SITE(78631)), NM(203), SITE(78632)), Value(0.6), 1);
}
// roof 30463
Value w8363(const Call& c) { (void)c;     Value K_54644 = c[0]; Value i_54645 = c[1]; Value B12_54646 = c[2]; Value T4_54647 = c[3]; 
(void)({ const Value t116586 = B12_54646; ({ const Value t116587[] = {listed({listed({Value((-11.0)), Value(4.6)}), listed({Value((-11.0)), Value(5.1)}), listed({Value(11.0), Value(5.4)}), listed({Value(11.0), Value(4.9)})}), ({ const Value t116588 = T4_54647; ({ const Value t116589[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; invoke(t116588, NM(633), SITE(78897), t116589, uint32_t(1)); }); })}; invoke(t116586, NM(278), SITE(78898), t116587, uint32_t(2)); }); });
return undefined;
}
// function 31346
Value w8440(const Call& c) { (void)c;     Value q2_54946 = c[0]; 
return Value(!truthy(get(q2_54946, NM(860), SITE(80035))));
}
// function 35362
static Sleeper g8487(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55059 = c[0]; 
Value a2_55060 = ({ const Value t118204 = S37_55059; ({ const Value t118205[] = {TX(684)}; invoke(t118204, NM(920), SITE(80350), t118205, uint32_t(1)); }); }); Value x_55061 = get(S37_55059, NM(7), SITE(80351));
(void)({ const Value t118206 = TX(59); set(a2_55060, NM(57), t118206, SITE(80352)); t118206; });
(void)({ const Value t118207 = TX(735); set(a2_55060, NM(458), t118207, SITE(80353)); t118207; });
(void)(co_await Each{({ const Value t118208 = a2_55060; ({ const Value t118209[] = {x_55061, get(S37_55059, NM(108), SITE(80354))}; invoke(t118208, NM(918), SITE(80355), t118209, uint32_t(2)); }); })});
{ double i_55062 = 0.0;
for (; ({ double t118213 = i_55062; less(Value(t118213), ({ const Value t118211 = S37_55059; ({ const Value t118212[] = {Value(3.0), Value(8.0)}; invoke(t118211, NM(115), SITE(80356), t118212, uint32_t(2)); }); }), 0); }); (i_55062 = (i_55062 + 1.0))) {
{
(void)({ const bool t118214 = true; set(a2_55060, NM(638), Value(t118214), SITE(80357)); t118214; });
(void)(co_await Each{({ const Value t118215 = a2_55060; ({ const Value t118216[] = {add(x_55061, ({ const Value t118217 = S37_55059; ({ const Value t118218[] = {Value((-1.8)), Value(1.8)}; invoke(t118217, NM(115), SITE(80358), t118218, uint32_t(2)); }); })), get(S37_55059, NM(108), SITE(80359)), made(SHAPE(202), {Value(0.7), Value(true)})}; invoke(t118215, NM(918), SITE(80360), t118216, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118219 = a2_55060; ({ const Value t118220[] = {({ const Value t118221 = S37_55059; ({ const Value t118222[] = {TX(735), TX(735), TX(58)}; invoke(t118221, NM(919), SITE(80361), t118222, uint32_t(3)); }); }), ({ const Value t118223 = S37_55059; ({ const Value t118224[] = {Value(2.0), Value(6.0)}; invoke(t118223, NM(115), SITE(80362), t118224, uint32_t(2)); }); })}; invoke(t118219, NM(922), SITE(80363), t118220, uint32_t(2)); }); })});
if (truthy(({ const Value t118225 = S37_55059; ({ const Value t118226[] = {Value(0.15)}; invoke(t118225, NM(221), SITE(80364), t118226, uint32_t(1)); }); }))) {
{
(void)({ const Value t118227 = a2_55060; ({ const Value t118228[] = {(truthy(get(a2_55060, NM(136), SITE(80365))) ? TX(1034) : TX(732)), Value((-20.0))}; invoke(t118227, NM(967), SITE(80366), t118228, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t118229 = S37_55059; ({ const Value t118230[] = {Value(0.3)}; invoke(t118229, NM(221), SITE(80367), t118230, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t118231 = a2_55060; ({ const Value t118232[] = {TX(923), Value(4.0)}; invoke(t118231, NM(922), SITE(80368), t118232, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118233 = a2_55060; ({ const Value t118234[] = {TX(926), Value(2.0)}; invoke(t118233, NM(922), SITE(80369), t118234, uint32_t(2)); }); })});
}
}
(void)({ const Value t118235 = ({ 0.0; undefined; }); set(a2_55060, NM(57), t118235, SITE(80370)); t118235; });
(void)({ const double t118236 = 0.0; set(a2_55060, NM(458), Value(t118236), SITE(80371)); t118236; });
(void)(co_await Each{({ const Value t118237 = a2_55060; invoke(t118237, NM(924), SITE(80372), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8487(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8487(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hx4 37021
Value w8586(const Call& c) { (void)c;     Value s2_55360 = c[0]; 
return ({ const Value t120234 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t120235[] = {Value(function(w8587, "", 1, {s2_55360}, 2))}; invoke(t120234, NM(16), SITE(81794), t120235, uint32_t(1)); }); });
}
// leave 37426
Value w8624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_55513 = c[0]; Value x_55514 = c[1]; Value z_55515 = c[2]; Value t120786 = c[3]; if (t120786.undef()) t120786 = Value(60.0); Value secs_55516 = t120786; Value t120787 = c[4]; if (t120787.undef()) t120787 = Value(object()); Value o_55517 = t120787; 
Value a2_55518 = ({ const Value t120788[] = {self, ({ Obj* t120789 = object(3); t120789->put(NM(936), kind3_55513); t120789->put(NM(935), add(get(get(self, NM(873), SITE(82259)), NM(122), SITE(82260)), secs_55516)); copyInto(t120789, o_55517); Value{t120789}; }), x_55514, z_55515}; construct(G.Actor_1177, t120788, uint32_t(4)); });
(void)({ const Value t120790 = get(get(self, NM(873), SITE(82261)), NM(12), SITE(82262)); ({ const Value t120791[] = {a2_55518}; invoke(t120790, NM(2), SITE(82263), t120791, uint32_t(1)); }); });
if (less(lengthOf(get(get(self, NM(873), SITE(82264)), NM(12), SITE(82265)), SITE(82266)), Value(14.0), 1)) {
(void)({ const Value t120792 = get(get(self, NM(873), SITE(82267)), NM(12), SITE(82268)); invoke(t120792, NM(242), SITE(82269), nullptr, uint32_t(0)); });
}
if ((equal(kind3_55513, TX(28)) && !equal(({ Value t120794; t120794 = ({ const Value t120795 = get(get(self, NM(873), SITE(82270)), NM(929), SITE(82271)); if (t120795.none()) goto L120793; get(t120795, NM(78), SITE(82272)); }); L120793: t120794; }), TX(55)))) {
(void)({ const Value t120796 = self; ({ const Value t120797[] = {TX(6773), Value((-30.0)), a2_55518, ({ const Value t120798 = self; ({ const Value t120799[] = {Value(4.0), Value(9.0)}; invoke(t120798, NM(115), SITE(82273), t120799, uint32_t(2)); }); })}; invoke(t120796, NM(902), SITE(82274), t120797, uint32_t(4)); }); });
}
return a2_55518;
}
// pace 37784
Value w8679(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value N8_55657 = get(self, NM(939), SITE(82800)); Value H6_55658 = listed({listed({Value(0.0), Value(0.16)}), listed({Value(4.0), Value(0.1)}), listed({Value(6.0), Value(0.36)}), listed({Value(8.0), Value(0.72)}), listed({Value(10.0), Value(0.78)}), listed({Value(12.5), Value(1.0)}), listed({Value(14.5), Value(0.82)}), listed({Value(17.5), Value(0.86)}), listed({Value(20.0), Value(0.55)}), listed({Value(22.0), Value(0.3)}), listed({Value(24.0), Value(0.16)})}); double h4_55659 = Jmod(num(({ const Value t121328 = get(N8_55657, NM(102), SITE(82801)); !t121328.none() ? t121328 : Value(13.0); })), 24.0); Value i_55660 = ({ const Value t121329 = H6_55658; ({ const Value t121330[] = {Value(function(w8680, "", 1, {Value(h4_55659)}, 2))}; invoke(t121329, NM(500), SITE(82802), t121330, uint32_t(1)); }); }); const Value t121331 = listOf(element(H6_55658, (num(i_55660) - 1.0))); Value a2_55661 = element(t121331, 0.0); Value p_55662 = element(t121331, 1.0); const Value t121332 = listOf(element(H6_55658, i_55660)); Value b_55663 = element(t121332, 0.0); Value q2_55664 = element(t121332, 1.0); double c2_55665 = (Jmod((num(({ const Value t121336 = ({ Value t121334; t121334 = ({ const Value t121335 = get(self, NM(929), SITE(82803)); if (t121335.none()) goto L121333; get(t121335, NM(106), SITE(82804)); }); L121333: t121334; }); truthy(t121336) ? t121336 : Value(1.0); })) * 7919.0), 101.0) / 100.0);
return ({ const Value t121337[] = {Value(({ double t121344 = (({ Value t121342 = add(p_55662, Value(({ double t121339 = ({ double t121338 = (num(q2_55664) - num(p_55662)); (t121338 * (h4_55659 - num(a2_55661))); }); (t121339 / (num(b_55663) - num(a2_55661))); }))); (num(t121342) * num(({ const Value t121341 = ({ Value t121340 = made(SHAPE(1466), {Value(0.8), Value(0.85), Value(0.85), Value(1.05), Value(1.05)}); element(t121340, get(N8_55657, NM(78), SITE(82805))); }); truthy(t121341) ? t121341 : Value(1.0); }))); }) * (0.78 + (0.44 * c2_55665))); (t121344 * (truthy(({ const bool t121343 = less(get(N8_55657, NM(103), SITE(82806)), Value(0.3), 1); t121343 ? Value(t121343) : get(N8_55657, NM(243), SITE(82807)); })) ? 0.75 : 1.0)); })), Value(0.08), Value(1.15)}; call(G.clamp6_1168, undefined, t121337, uint32_t(3)); });
}
// start 37790
Value w8681(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value R3_55667 = get(self, NM(1269), SITE(82808));
(void)({ const Value t121346 = self; Value t121345 = get(t121346, NM(494), SITE(82809)); if (!truthy(t121345)) { t121345 = listed({Value(0.0), Value((40.0 + (80.0 * num(call(R3_55667, undefined, nullptr, uint32_t(0)))))), Value((150.0 + (200.0 * num(call(R3_55667, undefined, nullptr, uint32_t(0)))))), Value((420.0 + (480.0 * num(call(R3_55667, undefined, nullptr, uint32_t(0))))))}); set(t121346, NM(494), t121345, SITE(82810)); } t121345; });
(void)({ const double t121347 = (5.0 + (12.0 * num(call(R3_55667, undefined, nullptr, uint32_t(0))))); set(self, NM(303), Value(t121347), SITE(82811)); t121347; });
(void)({ const Value t121348 = null; set(self, NM(2042), t121348, SITE(82812)); t121348; });
Value P14_55668 = get(self, NM(929), SITE(82813));
(void)({ const Value t121351 = (equal(get(P14_55668, NM(56), SITE(82815)), TX(41)) ? ({ const Value t121349 = G.TABLES_1082; ({ const Value t121350[] = {Value(function(w8682, "", 1, {}, 2))}; invoke(t121349, NM(16), SITE(82814), t121350, uint32_t(1)); }); }) : Value(array())); set(self, NM(1547), t121351, SITE(82816)); t121351; });
if (truthy(get(P14_55668, NM(419), SITE(82817)))) {
{
(void)({ const Value t121354 = ({ const Value t121352[] = {self, get(P14_55668, NM(419), SITE(82818)), ({ const Value t121353 = get(P14_55668, NM(106), SITE(82819)); truthy(t121353) ? t121353 : Value(1.0); })}; construct(G.Room_1053, t121352, uint32_t(3)); }); set(self, NM(419), t121354, SITE(82820)); t121354; });
Value S37_55671 = ({ const Value t121356 = ({ const Value t121355[] = {self, made(SHAPE(1467), {TX(1136), Value((-1.0)), Value(true)}), made(SHAPE(197), {get(P14_55668, NM(861), SITE(82821)), Value(24.0)})}; construct(G.Scene_1178, t121355, uint32_t(3)); }); set(self, NM(2852), t121356, SITE(82822)); t121356; });
(void)({ const Value t121357 = S37_55671; ({ const Value t121358[] = {({ const Value t121359 = get(self, NM(419), SITE(82823)); ({ const Value t121360[] = {S37_55671}; invoke(t121359, NM(1188), SITE(82824), t121360, uint32_t(1)); }); })}; invoke(t121357, NM(317), SITE(82825), t121358, uint32_t(1)); }); });
}
}
Value E2_55669 = get(self, NM(480), SITE(82826));
if (({ Value t121361 = call(R3_55667, undefined, nullptr, uint32_t(0)); less(t121361, Value((0.5 + (0.45 * num(E2_55669)))), 0); })) {
(void)({ const Value t121362 = self; invoke(t121362, NM(1316), SITE(82827), nullptr, uint32_t(0)); });
}
if (({ Value t121363 = call(R3_55667, undefined, nullptr, uint32_t(0)); less(t121363, Value(((0.4 * num(E2_55669)) - 0.1)), 0); })) {
(void)({ const Value t121364 = self; invoke(t121364, NM(1316), SITE(82828), nullptr, uint32_t(0)); });
}
return undefined;
}
// disc 38153
Value w8757(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55905 = c.fn->held_()[0]; const Value X_55907 = c.fn->held_()[1]; const Value Y_55908 = c.fn->held_()[2]; const Value m3_55903 = c.fn->held_()[3]; const Value line8_55904 = c.fn->held_()[4]; const Value x_55901 = c.fn->held_()[5]; const Value d_55906 = c.fn->held_()[6]; const Value y_55902 = c.fn->held_()[7];  Value u_55923 = c[0]; Value v_55924 = c[1]; Value r_55925 = c[2]; Value col_55926 = c[3]; Value t121952 = c[4]; if (t121952.undef()) t121952 = Value(true); Value ink_55927 = t121952; 
(void)({ const Value t121953 = c2_55905; invoke(t121953, NM(159), SITE(83350), nullptr, uint32_t(0)); });
(void)({ const Value t121954 = c2_55905; ({ const Value t121955[] = {f8752(u_55923, x_55901, m3_55903, d_55906), Value(f8753(v_55924, y_55902, m3_55903)), Value((num(r_55925) * num(m3_55903))), Value(0.0), Value(G.TAU19_1167)}; invoke(t121954, NM(175), SITE(83351), t121955, uint32_t(5)); }); });
(void)({ const Value t121956 = col_55926; set(c2_55905, NM(25), t121956, SITE(83352)); t121956; });
(void)({ const Value t121957 = c2_55905; invoke(t121957, NM(161), SITE(83353), nullptr, uint32_t(0)); });
if (truthy(ink_55927)) {
{
(void)({ const Value t121958 = line8_55904; set(c2_55905, NM(158), t121958, SITE(83354)); t121958; });
(void)({ const double t121959 = 0.8; set(c2_55905, NM(162), Value(t121959), SITE(83355)); t121959; });
(void)({ const Value t121960 = c2_55905; invoke(t121960, NM(163), SITE(83356), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tyre 38365
Value w8799(const Call& c) { Globals& G = *now_; (void)c;     Value K_56251 = c[0]; Value a2_56252 = c[1]; Value x_56253 = c[2]; Value y_56254 = c[3]; Value m3_56255 = c[4]; Value t_56256 = c[5]; Value line8_56257 = c[6]; 
Value P14_56258 = ({ const Value t122320[] = {K_56251, a2_56252, x_56253, y_56254, m3_56255, line8_56257}; call(G.pen2_1186, undefined, t122320, uint32_t(6)); });
(void)({ const Value t122321 = P14_56258; ({ const Value t122322[] = {Value(0.0), Value(0.31), Value(0.31), ({ const Value t122323[] = {TX(436)}; call(t_56256, undefined, t122323, uint32_t(1)); })}; invoke(t122321, NM(231), SITE(83501), t122322, uint32_t(4)); }); });
(void)({ const Value t122324 = P14_56258; ({ const Value t122325[] = {Value(0.0), Value(0.31), Value(0.16), ({ const Value t122326[] = {TX(81)}; call(t_56256, undefined, t122326, uint32_t(1)); }), Value(false)}; invoke(t122324, NM(231), SITE(83502), t122325, uint32_t(5)); }); });
return undefined;
}
// function 41425
Value w8916(const Call& c) { (void)c;   const Value g_56939 = c.fn->held_()[0];  const Value t123953 = listOf(c[0]); Value c2_56940 = element(t123953, 0.0); Value p_56941 = element(t123953, 1.0); 
return ({ const Value t123954 = g_56939; ({ const Value t123955[] = {p_56941, c2_56940}; invoke(t123954, NM(43), SITE(84713), t123955, uint32_t(2)); }); });
}
// function 44565
Value w8958(const Call& c) { (void)c;   const Value U2_57089 = c.fn->held_()[0];  Value v_57119 = c[0]; 
return Value(({ double t124317 = ({ Value t124315 = element(v_57119, 0.0); (num(t124315) * num(element(U2_57089, 0.0))); }); (t124317 + ({ Value t124316 = element(v_57119, 1.0); (num(t124316) * num(element(U2_57089, 1.0))); })); }));
}
// function 46298
Value w9109(const Call& c) { (void)c;     Value i_57299 = c[0]; 
return Value(equal(get(i_57299, NM(56), SITE(85129)), TX(48)));
}
// skin 46896
Value w9208(const Call& c) { Globals& G = *now_; (void)c;     const Value t125572 = c[0]; needObject(t125572); Value S37_57783 = get(t125572, NM(601), SITE(85457)); Value Z6_57784 = get(t125572, NM(623), SITE(85458)); Value C5_57785 = get(t125572, NM(771), SITE(85459)); Value seed2_57786 = c[1]; Value ph_57787 = c[2]; const Value t125573 = c[3]; needObject(t125573); Value t125574 = get(t125573, NM(188), SITE(85460)); if (t125574.undef()) t125574 = Value(0.06); Value foot8_57788 = t125574; Value t125575 = get(t125573, NM(1281), SITE(85461)); if (t125575.undef()) t125575 = Value(1.0); Value crisp_57789 = t125575; Value t125576 = get(t125573, NM(2089), SITE(85462)); if (t125576.undef()) t125576 = Value(0.0); Value torn_57790 = t125576; Value t125577 = get(t125573, NM(203), SITE(85463)); if (t125577.undef()) t125577 = Value(0.5); Value dark5_57791 = t125577; Value t125578 = get(t125573, NM(428), SITE(85464)); if (t125578.undef()) t125578 = Value(0.5); Value high4_57792 = t125578; Value t125579 = get(t125573, NM(88), SITE(85465)); if (t125579.undef()) t125579 = Value(0.024); Value base10_57793 = t125579; Value t125580 = get(t125573, NM(489), SITE(85466)); if (t125580.undef()) t125580 = Value(0.0); Value hazy2_57794 = t125580; 
Value ox_57795 = ({ const Value t125581[] = {seed2_57786, Value(1.0)}; call(G.hash_226, undefined, t125581, uint32_t(2)); }); Value oy_57796 = ({ Value t125583 = ({ const Value t125582[] = {seed2_57786, Value(2.0)}; call(G.hash_226, undefined, t125582, uint32_t(2)); }); add(t125583, Value((num(ph_57787) * 0.012))); });
return Value(function(w9209, "", 3, {S37_57783, ox_57795, oy_57796, foot8_57788, torn_57790, crisp_57789, base10_57793, hazy2_57794, Z6_57784, dark5_57791, high4_57792, C5_57785}, 2));
}
// function 47242
Value w9242(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58175 = c.fn->held_()[0]; const Value s1_58176 = c.fn->held_()[1]; const Value ph_58169 = c.fn->held_()[2]; const double ca_58172 = num(c.fn->held_()[3]); const double sa_58173 = num(c.fn->held_()[4]); const Value k_58174 = c.fn->held_()[5];  Value U2_58177 = c[0]; Value Z6_58178 = c[1]; Value lod_58179 = c[2]; 
Value m3_58180 = ({ const Value t126111[] = {add(Value((num(U2_58177) * 0.14)), s0_58175), ({ Value t126112 = add(Value((num(Z6_58178) * 0.14)), s1_58176); add(t126112, Value((num(ph_58169) * 0.004))); })}; call(G.fb_1378, undefined, t126111, uint32_t(2)); }); Value n3_58181 = ({ const Value t126113[] = {add(Value((num(U2_58177) * 0.8)), s1_58176), Value((num(Z6_58178) * 0.8))}; call(G.fb_1378, undefined, t126113, uint32_t(2)); }); double x_58182 = ({ double t126116 = ({ double t126115 = ({ double t126114 = (num(U2_58177) * ca_58172); (t126114 + (num(Z6_58178) * sa_58173)); }); (t126115 + (0.11 * num(m3_58180))); }); (t126116 + (0.02 * num(n3_58181))); }); double y_58183 = ({ double t126118 = ({ double t126117 = ((-num(U2_58177)) * sa_58173); (t126117 + (num(Z6_58178) * ca_58172)); }); (t126118 + (0.11 * num(m3_58180))); }); Value g_58184 = ({ const Value t126119[] = {add(Value(((x_58182 * num(k_58174)) * 0.15)), s0_58175), add(Value(((y_58183 * num(k_58174)) * 0.105)), s1_58176)}; call(G.wo_1379, undefined, t126119, uint32_t(2)); }); Value big3_58185 = ({ const Value t126120[] = {({ Value t126122 = ({ const Value t126121[] = {add(add(Value((num(U2_58177) * 0.15)), s1_58176), Value(0.3)), add(Value((num(Z6_58178) * 0.15)), s0_58175)}; call(G.fb_1378, undefined, t126121, uint32_t(2)); }); add(t126122, Value((0.22 * num(n3_58181)))); }), Value((-0.28)), Value(0.22)}; call(G.ease_225, undefined, t126120, uint32_t(3)); }); double q2_58186 = ({ double t126124 = ({ double t126123 = (num(g_58184) - 0.55); (t126123 + (0.2 * num(n3_58181))); }); (t126124 + (0.16 * (num(big3_58185) - 0.6))); });
(void)(G.A_1380 = Value((num(({ const Value t126125[] = {Value(0.5), ({ const Value t126126[] = {Value(q2_58186), Value(0.0), Value(0.24)}; call(G.ease_225, undefined, t126126, uint32_t(3)); }), lod_58179}; call(G.mix3_223, undefined, t126125, uint32_t(3)); })) * num(big3_58185))));
(void)(G.H2_1381 = Value((0.06 * q2_58186)));
(void)(G.O_1382 = Value((0.04 + ((0.62 * num(({ const Value t126127[] = {Value(q2_58186), Value(0.06), Value(0.46)}; call(G.ease_225, undefined, t126127, uint32_t(3)); }))) * num(lod_58179)))));
return undefined;
}
// as 47250
Value w9243(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58187 = c[0]; Value ph_58188 = c[1]; Value r_58189 = c[2]; 
Value a2_58190 = ({ const Value t126128[] = {Value((-0.5)), Value(0.5)}; call(r_58189, undefined, t126128, uint32_t(2)); }); double ca_58191 = std::cos(num(a2_58190)); double sa_58192 = std::sin(num(a2_58190)); Value s0_58193 = ({ const Value t126129[] = {s2_58187, Value(7.0)}; call(G.hash_226, undefined, t126129, uint32_t(2)); }); Value s1_58194 = ({ const Value t126130[] = {s2_58187, Value(8.0)}; call(G.hash_226, undefined, t126130, uint32_t(2)); });
return Value(function(w9244, "", 3, {Value(ca_58191), Value(sa_58192), s0_58193, s1_58194, ph_58188}, 2));
}
// DOM8 47880
Value w9272(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(85526)), NM(39), SITE(85527)))), TX(111))));
}
// function 47921
Value w9277(const Call& c) { (void)c;   const Value k_58381 = c.fn->held_()[0];  Value q2_58382 = c[0]; 
return Value((truthy(element(q2_58382, k_58381)) ? 1.0 : 0.0));
}
// pick 48655
Value w9303(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_58533 = c[0]; 
double r_58534 = ({ Value t126921 = ({ const Value t126918 = self; invoke(t126918, NM(1269), SITE(86180), nullptr, uint32_t(0)); }); (num(t126921) * num(({ const Value t126919 = l_58533; ({ const Value t126920[] = {Value(function(w9304, "", 2, {}, 2)), Value(0.0)}; invoke(t126919, NM(498), SITE(86181), t126920, uint32_t(2)); }); }))); });
for (Walk t126922(l_58533); t126922.next();) { Value e_58537 = t126922.now();
if (((r_58534 = ({ double t126923 = r_58534; (t126923 - num(element(e_58537, 1.0))); })) <= 0.0)) {
return element(e_58537, 0.0);
}
}
return ({ Value t126925; t126925 = ({ const Value t126926 = element(l_58533, 0.0); if (t126926.none()) goto L126924; element(t126926, 0.0); }); L126924: t126925; });
}
// chair 49320
Value w9358(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58795 = c[0]; Value e_58796 = c[1]; Value c2_58797 = c[2]; Value P14_58798 = c[3]; Value t_58799 = c[4]; 
(void)({ const Value t127952 = c2_58797; ({ const Value t127953[] = {Value((num(t_58799) * num(get(e_58796, NM(530), SITE(87123)))))}; invoke(t127952, NM(556), SITE(87124), t127953, uint32_t(1)); }); });
(void)({ const Value t127954 = self; ({ const Value t127955[] = {c2_58797, ({ const Value t127956[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(P14_58798, undefined, t127956, uint32_t(1)); }), Value((-0.45))}; invoke(t127954, NM(538), SITE(87125), t127955, uint32_t(3)); }); });
return undefined;
}
// wide4 50044
double f9414(Value h4_59112, Value q2_59079, double slim4_59094, double H6_59090, Value time_59085, double tip2_59093) { Globals& G = *now_; 
return ({ double t129140 = ({ double t129138 = ({ double t129135 = ({ double t129134 = ({ double t129133 = (num(get(q2_59079, NM(126), SITE(88015))) * slim4_59094); (t129133 * (0.55 + (0.45 * num(get(q2_59079, NM(853), SITE(88016)))))); }); (t129134 + (95.0 * Jpow((num(h4_59112) / H6_59090), 3.1))); }); (t129135 + (26.0 * Jpow((num(h4_59112) / H6_59090), 1.2))); }); (t129138 * (1.0 + (0.07 * num(({ const Value t129136[] = {Value(8.0), Value(2.0), Value(({ double t129137 = (num(h4_59112) / 24.0); (t129137 - (num(time_59085) * 1.8)); }))}; call(G.noise_227, undefined, t129136, uint32_t(3)); }))))); }); (t129140 * num(({ const Value t129139[] = {Value((num(h4_59112) - tip2_59093)), Value((-6.0)), Value(((60.0 * (1.0 - num(get(q2_59079, NM(853), SITE(88017))))) + 8.0))}; call(G.ease_225, undefined, t129139, uint32_t(3)); }))); });
}
// constructor 51074
Value w9491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60027 = c[0]; Value k_60028 = c[1]; 
(void)({ const Value t130672 = x_60027; set(self, NM(7), t130672, SITE(89321)); t130672; });
(void)({ const Value t130673 = k_60028; set(self, NM(135), t130673, SITE(89322)); t130673; });
(void)({ const bool t130674 = less(k_60028, Value(74.0), 1); set(self, NM(832), Value(t130674), SITE(89323)); t130674; });
return self;
}
// function 51735
Value w9565(const Call& c) { (void)c;   const Value p_60324 = c.fn->held_()[0];  const Value t131490 = listOf(c[0]); Value a2_60326 = element(t131490, 0.0); Value w_60327 = element(t131490, 1.0); Value h4_60328 = element(t131490, 2.0); Value c2_60329 = element(t131490, 3.0); Value t_60330 = element(t131490, 4.0); 
(void)({ const Value t131491 = p_60324; ({ const Value t131492[] = {a2_60326, Value(0.0), w_60327, h4_60328, ({ const Value t131493 = p_60324; ({ const Value t131494[] = {a2_60326, Value(0.0), add(a2_60326, w_60327), Value(0.0), listed({Value(0.0), TX(5160)}), listed({Value(0.3), c2_60329}), listed({Value(1.0), TX(4509)})}; invoke(t131493, NM(236), SITE(89797), t131494, uint32_t(7)); }); }), Value(1.0), Value(0.01)}; invoke(t131491, NM(126), SITE(89798), t131492, uint32_t(7)); }); });
if (truthy(t_60330)) {
{
(void)({ const Value t131495 = p_60324; ({ const Value t131496[] = {add(a2_60326, Value(0.008)), Value((num(h4_60328) * 0.3)), Value((num(w_60327) - 0.016)), Value((num(h4_60328) * 0.36)), TX(3856), Value(0.0)}; invoke(t131495, NM(126), SITE(89799), t131496, uint32_t(6)); }); });
(void)({ const Value t131497 = p_60324; ({ const Value t131498[] = {t_60330, add(a2_60326, Value((num(w_60327) / 2.0))), Value((num(h4_60328) * 0.38)), Value((num(h4_60328) * 0.22)), TX(4000)}; invoke(t131497, NM(122), SITE(89800), t131498, uint32_t(5)); }); });
}
}
return undefined;
}
// mouse 51812
Value w9577(const Call& c) { Globals& G = *now_; (void)c;     Value p_60369 = c[0]; Value t131615 = c[1]; if (t131615.undef()) t131615 = Value(object()); Value s2_60370 = t131615; 
double h4_60371 = ({ double t131617 = (std::sin((num(({ const Value t131616 = get(s2_60370, NM(122), SITE(89871)); truthy(t131616) ? t131616 : Value(0.0); })) * 30.0)) * 0.003); (t131617 * (truthy(get(s2_60370, NM(336), SITE(89872))) ? 1.0 : 0.0)); });
(void)({ const Value t131618 = p_60369; ({ const Value t131619[] = {TX(7115), Value(0.0), TX(7116), Value(0.006)}; invoke(t131618, NM(217), SITE(89873), t131619, uint32_t(4)); }); });
(void)({ const Value t131620 = p_60369; ({ const Value t131621[] = {glue({TX(7117), Value((0.036 + h4_60371)), TX(7118)}), TX(7119)}; invoke(t131620, NM(217), SITE(89874), t131621, uint32_t(2)); }); });
(void)({ const Value t131622 = p_60369; ({ const Value t131623[] = {Value(0.012), Value(0.036), Value(0.011), TX(7120)}; invoke(t131622, NM(112), SITE(89875), t131623, uint32_t(4)); }); });
(void)({ const Value t131624 = p_60369; ({ const Value t131625[] = {Value(0.034), Value(0.019), Value(0.0035), G.BLACK5_1502, Value(0.0)}; invoke(t131624, NM(112), SITE(89876), t131625, uint32_t(5)); }); });
if (truthy(get(s2_60370, NM(2949), SITE(89877)))) {
(void)({ const Value t131626 = p_60369; ({ const Value t131627[] = {Value(0.045), Value(0.004), Value(0.035), Value(0.016), TX(7121), Value(1.0), Value(0.004)}; invoke(t131626, NM(126), SITE(89878), t131627, uint32_t(7)); }); });
}
return undefined;
}
// stubs 52290
Value w9651(const Call& c) { Globals& G = *now_; (void)c;     Value place9_60569 = c[0]; 
return Value(!!truthy(({ const Value t132072 = element(G.OUT2_1583, place9_60569); !truthy(t132072) ? t132072 : ({ Value t132071 = G.STUBS_1588; element(t132071, element(element(G.OUT2_1583, place9_60569), 0.0)); }); })));
}
// function 52860
Value w9669(const Call& c) { (void)c;     Value v_60684 = c[0]; Value i_60685 = c[1]; 
return Value(Jmin(255.0, (num(v_60684) * num(element(listed({Value(1.42), Value(1.62), Value(1.74)}), i_60685)))));
}
// alive 54099
Value w9728(const Call& c) { (void)c;     Value K_60951 = c[0]; Value P14_60952 = c[1]; Value f3_60953 = c[2]; 
if (truthy(get(K_60951, NM(499), SITE(90547)))) {
(void)({ const Value t132761 = get(K_60951, NM(499), SITE(90548)); ({ const Value t132762[] = {f3_60953}; invoke(t132761, NM(2), SITE(90549), t132762, uint32_t(1)); }); });
} else {
(void)({ const Value t132763[] = {K_60951, P14_60952}; call(f3_60953, undefined, t132763, uint32_t(2)); });
}
return undefined;
}
// poplar 54749
Value w9770(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61229 = c[0]; 
Value l_61230 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.02)), Value(0.1)})});
{ double i_61231 = 0.0;
for (; (i_61231 <= 6.0); (i_61231 = (i_61231 + 1.0))) {
(void)({ const Value t133351 = l_61230; ({ const Value t133352[] = {listed({Value(({ double t133354 = (-(0.085 + (0.03 * num(({ const Value t133353[] = {s2_61229, Value(i_61231)}; call(G.hash_226, undefined, t133353, uint32_t(2)); }))))); (t133354 * std::sin((M_PI * (0.12 + ((0.88 * i_61231) / 6.0))))); })), Value((0.1 + ((0.9 * i_61231) / 6.0)))})}; invoke(t133351, NM(2), SITE(91009), t133352, uint32_t(1)); }); });
} }
{ double i_61232 = 5.0;
for (; (i_61232 >= 0.0); (i_61232 = (i_61232 - 1.0))) {
(void)({ const Value t133356 = l_61230; ({ const Value t133357[] = {listed({Value(({ double t133359 = (0.085 + (0.03 * num(({ const Value t133358[] = {s2_61229, Value(i_61232), Value(1.0)}; call(G.hash_226, undefined, t133358, uint32_t(3)); })))); (t133359 * std::sin((M_PI * (0.12 + ((0.88 * i_61232) / 6.0))))); })), Value((0.1 + ((0.9 * i_61232) / 6.0)))})}; invoke(t133356, NM(2), SITE(91010), t133357, uint32_t(1)); }); });
} }
(void)({ const Value t133360 = l_61230; ({ const Value t133361[] = {listed({Value(0.015), Value(0.0)})}; invoke(t133360, NM(2), SITE(91011), t133361, uint32_t(1)); }); });
(void)({ const Value t133362 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.015)), Value(0.115)}), listed({Value(0.015), Value(0.115)}), listed({Value(0.015), Value(0.0)})}); set(l_61230, NM(209), t133362, SITE(91012)); t133362; });
return l_61230;
}
// ink 59958
Value f9861(Value q2_61874, Value css12_61858, Value K_61852) { Globals& G = *now_; 
return ({ const Value t135046[] = {({ const Value t135047 = K_61852; ({ const Value t135048[] = {({ const Value t135049 = get(K_61852, NM(171), SITE(91985)); ({ const Value t135050[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t135049, NM(267), SITE(91986), t135050, uint32_t(1)); }); }), get(get(K_61852, NM(171), SITE(91987)), NM(274), SITE(91988)), Value((0.5 * num(({ const Value t135051[] = {get(q2_61874, NM(235), SITE(91989)), Value(2.0), Value(0.2)}; call(G.ease_225, undefined, t135051, uint32_t(3)); }))))}; invoke(t135047, NM(234), SITE(91990), t135048, uint32_t(3)); }); })}; call(css12_61858, undefined, t135046, uint32_t(1)); });
}
// function 60076
Value w9867(const Call& c) { (void)c;   const double a2_61937 = num(c.fn->held_()[0]); const double W8_61938 = num(c.fn->held_()[1]); Box* e_61936 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_61939 = c[0]; 
return listed({listed({Value((a2_61937 + ((W8_61938 * num(add(q2_61939, Value(0.5)))) / 4.0))), Value(((num(e_61936->v) * 13.0) - 3.0))}), listed({Value((a2_61937 + ((W8_61938 * num(add(q2_61939, Value(0.5)))) / 4.0))), Value(((num(e_61936->v) * 13.0) + 9.0))})});
}
// squares2 60464
Value w9920(const Call& c) { Globals& G = *now_; (void)c;     Value K_62166 = c[0]; 
for (Walk t135809(get(K_62166, NM(197), SITE(92472))); t135809.next();) { Value i_62167 = t135809.now();
if ((equal(get(i_62167, NM(56), SITE(92473)), TX(172)) && equal(get(i_62167, NM(85), SITE(92474)), TX(7240)))) {
{
Value x_62168 = ({ const Value t135810 = K_62166; ({ const Value t135811[] = {get(i_62167, NM(77), SITE(92475)), Value(66.0)}; invoke(t135810, NM(296), SITE(92476), t135811, uint32_t(2)); }); });
if ((less(x_62168, Value((num(get(get(K_62166, NM(82), SITE(92477)), NM(7), SITE(92478))) - 260.0)), 1) && less(x_62168, add(get(K_62166, NM(300), SITE(92479)), Value(260.0)), 0))) {
(void)({ const Value t135812[] = {K_62166, i_62167}; call(G.foot3_1804, undefined, t135812, uint32_t(2)); });
}
}
}
}
return undefined;
}
// function 61250
Value w10020(const Call& c) { (void)c;     Value __62554 = c[0]; Value e_62555 = c[1]; 
return listed({add(Value((-4.0)), e_62555), Value((2.1 - (0.3 * std::sin(((num(e_62555) / 8.0) * M_PI)))))});
}
// carver 61430
Value w10037(const Call& c) { Globals& G = *now_; (void)c;     Value K_62654 = c[0]; Value q2_62655 = c[1]; Value T4_62656 = c[2]; 
Value P14_62657 = f126(K_62654, T4_62656, undefined);
for (Walk t136695(listed({listed({Value((-2.6)), Value(1.5)}), listed({Value((-1.3)), Value(1.05)}), listed({Value(2.4), Value(1.9)})})); t136695.next();) { const Value t136696 = listOf(t136695.now()); Value a2_62658 = element(t136696, 0.0); Value h4_62659 = element(t136696, 1.0);
{
(void)({ const Value t136697 = P14_62657; ({ const Value t136698[] = {listed({listed({Value((num(a2_62658) - 0.32)), Value(0.0)}), listed({Value((num(a2_62658) - 0.42)), Value((num(h4_62659) * 0.5))}), listed({Value((num(a2_62658) - 0.26)), Value((num(h4_62659) * 0.8))}), listed({Value((num(a2_62658) - 0.22)), h4_62659}), listed({add(a2_62658, Value(0.22)), h4_62659}), listed({add(a2_62658, Value(0.26)), Value((num(h4_62659) * 0.8))}), listed({add(a2_62658, Value(0.42)), Value((num(h4_62659) * 0.5))}), listed({add(a2_62658, Value(0.32)), Value(0.0)})}), listed({Value(156.0), Value(114.0), Value(76.0)})}; invoke(t136697, NM(245), SITE(93037), t136698, uint32_t(2)); }); });
(void)({ const Value t136699 = P14_62657; ({ const Value t136700[] = {Value((num(a2_62658) - 0.1)), Value((num(h4_62659) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t136699, NM(231), SITE(93038), t136700, uint32_t(5)); }); });
(void)({ const Value t136701 = P14_62657; ({ const Value t136702[] = {add(a2_62658, Value(0.12)), Value((num(h4_62659) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t136701, NM(231), SITE(93039), t136702, uint32_t(5)); }); });
}
}
(void)({ const Value t136703 = P14_62657; ({ const Value t136704[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(0.7), listed({Value(128.0), Value(96.0), Value(68.0)})}; invoke(t136703, NM(255), SITE(93040), t136704, uint32_t(5)); }); });
(void)({ const Value t136705 = P14_62657; ({ const Value t136706[] = {listed({listed({Value((-0.5)), Value(0.02)}), listed({Value((-0.9)), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.6), Value(0.02)})}), listed({Value(206.0), Value(172.0), Value(120.0)}), Value(false)}; invoke(t136705, NM(245), SITE(93041), t136706, uint32_t(3)); }); });
if (truthy(({ const Value t136707[] = {K_62654}; call(G.out4_1856, undefined, t136707, uint32_t(1)); }))) {
(void)({ const Value t136708[] = {K_62654, q2_62655, Value(0.9), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(2.0), TX(7377)})}; call(G.one3_1859, undefined, t136708, uint32_t(4)); });
}
return undefined;
}
// larch 61912
Value w10078(const Call& c) { (void)c;     Value set7_62819 = c[0]; Value h4_62820 = c[1]; Value S37_62821 = c[2]; 
return get(S37_62821, NM(367), SITE(93230));
}
// city 62857
Value w10155(const Call& c) { Globals& G = *now_; (void)c;     Value K_63187 = c[0]; Value i_63188 = c[1]; Value T4_63189 = c[2]; 
const Value t137907 = K_63187; needObject(t137907); Value c2_63190 = get(t137907, NM(128), SITE(93719)); Value css12_63191 = get(t137907, NM(233), SITE(93720)); Value mixc16_63192 = get(t137907, NM(234), SITE(93721)); Value L3_63193 = get(t137907, NM(171), SITE(93722)); Value time_63194 = get(t137907, NM(123), SITE(93723)); const Value t137908 = T4_63189; needObject(t137908); Value r_63195 = get(t137908, NM(126), SITE(93724)); double m3_63196 = Jmax((num(get(T4_63189, NM(235), SITE(93725))) * 1.1), 0.085); double y_63197 = (({ Value t137909 = get(T4_63189, NM(8), SITE(93726)); Jmin(num(t137909), num(add(get(K_63187, NM(612), SITE(93727)), Value(1.0)))); }) + 1.0); Value P14_63198 = ({ const Value t137910[] = {K_63187, get(T4_63189, NM(83), SITE(93728)), Value(y_63197), Value(m3_63196), get(T4_63189, NM(48), SITE(93729))}; call(G.pen4_1892, undefined, t137910, uint32_t(5)); }); Value n3_63199 = get(L3_63193, NM(326), SITE(93730)); Value hz_63200 = get(T4_63189, NM(365), SITE(93731));
if (less(n3_63199, Value(0.05), 1)) {
{
double R3_63203 = (1500.0 * m3_63196); Value g_63204 = ({ const Value t137911 = c2_63190; ({ const Value t137912[] = {get(T4_63189, NM(83), SITE(93732)), Value(y_63197), Value(0.0), get(T4_63189, NM(83), SITE(93733)), Value(y_63197), Value(R3_63203)}; invoke(t137911, NM(42), SITE(93734), t137912, uint32_t(6)); }); });
(void)({ const Value t137913 = g_63204; ({ const Value t137914[] = {Value(0.0), ({ const Value t137915[] = {listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.5 * num(n3_63199)))}; call(css12_63191, undefined, t137915, uint32_t(2)); })}; invoke(t137913, NM(43), SITE(93735), t137914, uint32_t(2)); }); });
(void)({ const Value t137916 = g_63204; ({ const Value t137917[] = {Value(0.35), ({ const Value t137918[] = {listed({Value(214.0), Value(140.0), Value(150.0)}), Value((0.2 * num(n3_63199)))}; call(css12_63191, undefined, t137918, uint32_t(2)); })}; invoke(t137916, NM(43), SITE(93736), t137917, uint32_t(2)); }); });
(void)({ const Value t137919 = g_63204; ({ const Value t137920[] = {Value(1.0), ({ const Value t137921[] = {listed({Value(140.0), Value(110.0), Value(170.0)}), Value(0.0)}; call(css12_63191, undefined, t137921, uint32_t(2)); })}; invoke(t137919, NM(43), SITE(93737), t137920, uint32_t(2)); }); });
(void)({ const Value t137922 = c2_63190; invoke(t137922, NM(31), SITE(93738), nullptr, uint32_t(0)); });
(void)({ const Value t137923 = c2_63190; ({ const Value t137924[] = {Value(0.0), Value(y_63197)}; invoke(t137923, NM(180), SITE(93739), t137924, uint32_t(2)); }); });
(void)({ const Value t137925 = c2_63190; ({ const Value t137926[] = {Value(1.0), Value(0.55)}; invoke(t137925, NM(155), SITE(93740), t137926, uint32_t(2)); }); });
(void)({ const Value t137927 = c2_63190; ({ const Value t137928[] = {Value(0.0), Value((-y_63197))}; invoke(t137927, NM(180), SITE(93741), t137928, uint32_t(2)); }); });
(void)({ const Value t137929 = g_63204; set(c2_63190, NM(25), t137929, SITE(93742)); t137929; });
(void)({ const Value t137930 = c2_63190; ({ const Value t137931[] = {Value((num(get(T4_63189, NM(83), SITE(93743))) - R3_63203)), Value((y_63197 - R3_63203)), Value((2.0 * R3_63203)), Value(R3_63203)}; invoke(t137930, NM(44), SITE(93744), t137931, uint32_t(4)); }); });
(void)({ const Value t137932 = c2_63190; invoke(t137932, NM(38), SITE(93745), nullptr, uint32_t(0)); });
}
}
Value body3_63201 = ({ const Value t137933[] = {({ const Value t137934[] = {({ const Value t137935[] = {({ const Value t137936 = K_63187; ({ const Value t137937[] = {get(i_63188, NM(108), SITE(93746))}; invoke(t137936, NM(284), SITE(93747), t137937, uint32_t(1)); }); }), get(L3_63193, NM(274), SITE(93748)), Value(0.3)}; call(mixc16_63192, undefined, t137935, uint32_t(3)); }), (less(get(L3_63193, NM(263), SITE(93750)), Value(0.4), 1) ? listed({Value(196.0), Value(186.0), Value(178.0)}) : get(L3_63193, NM(78), SITE(93749))), Value(0.35)}; call(mixc16_63192, undefined, t137934, uint32_t(3)); })}; call(css12_63191, undefined, t137933, uint32_t(1)); });
(void)({ const double t137938 = 0.7; set(c2_63190, NM(162), Value(t137938), SITE(93751)); t137938; });
Value win3_63202 = Value(array());
{ double j_63205 = 0.0;
for (; (j_63205 < 22.0); (j_63205 = (j_63205 + 1.0))) {
{
double a2_63206 = ({ double t137941 = ((j_63205 - 11.0) * 46.0); (t137941 + (26.0 * num(({ const Value t137940[] = {Value(1.0), Value(j_63205)}; call(r_63195, undefined, t137940, uint32_t(2)); })))); }); double mid5_63207 = (1.0 - (std::fabs((j_63205 - 11.0)) / 11.0)); double h4_63208 = ({ double t137944 = (26.0 + (40.0 * num(({ const Value t137942[] = {Value(2.0), Value(j_63205)}; call(r_63195, undefined, t137942, uint32_t(2)); })))); (t137944 + ((110.0 * mid5_63207) * num(({ const Value t137943[] = {Value(3.0), Value(j_63205)}; call(r_63195, undefined, t137943, uint32_t(2)); })))); }); double w_63209 = (30.0 + (34.0 * num(({ const Value t137945[] = {Value(4.0), Value(j_63205)}; call(r_63195, undefined, t137945, uint32_t(2)); }))));
(void)({ const Value t137946 = P14_63198; ({ const Value t137947[] = {Value(a2_63206), Value((-6.0)), Value(w_63209), Value((h4_63208 + 6.0)), body3_63201, Value(false)}; invoke(t137946, NM(82), SITE(93752), t137947, uint32_t(6)); }); });
double k_63210 = Jmax(2.0, double(i32((h4_63208 / 16.0)) | i32(0.0)));
{ double e_63211 = 0.0;
for (; (e_63211 < k_63210); (e_63211 = (e_63211 + 1.0))) {
{ double q2_63212 = 0.0;
for (; (q2_63212 < 3.0); (q2_63212 = (q2_63212 + 1.0))) {
if (less(({ const Value t137950[] = {Value(({ double t137951 = (30.0 + (e_63211 * 3.0)); (t137951 + q2_63212); })), Value(j_63205)}; call(r_63195, undefined, t137950, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t137952 = win3_63202; ({ const Value t137953[] = {listed({Value((a2_63206 + ((w_63209 * (q2_63212 + 0.5)) / 3.0))), Value(((h4_63208 * (e_63211 + 0.7)) / k_63210)), ({ const Value t137954[] = {Value(5.0), Value(j_63205)}; call(r_63195, undefined, t137954, uint32_t(2)); })})}; invoke(t137952, NM(2), SITE(93753), t137953, uint32_t(1)); }); });
}
} }
} }
if ((less(n3_63199, Value(0.2), 1) && less(({ const Value t137955[] = {Value(6.0), Value(j_63205)}; call(r_63195, undefined, t137955, uint32_t(2)); }), Value(0.5), 0))) {
{
(void)({ const Value t137960 = ({ const Value t137956[] = {({ Value t137959 = G.NEON2_1889; element(t137959, ({ Value t137958 = G.COLS2_1922; element(t137958, double(i32((num(({ const Value t137957[] = {Value(7.0), Value(j_63205)}; call(r_63195, undefined, t137957, uint32_t(2)); })) * 6.0)) | i32(0.0))); })); }), Value((0.85 * num(n3_63199)))}; call(css12_63191, undefined, t137956, uint32_t(2)); }); set(c2_63190, NM(25), t137960, SITE(93754)); t137960; });
(void)({ const Value t137961 = c2_63190; ({ const Value t137962[] = {({ const Value t137963 = P14_63198; ({ const Value t137964[] = {Value(a2_63206)}; invoke(t137963, NM(83), SITE(93755), t137964, uint32_t(1)); }); }), Value((num(({ const Value t137965 = P14_63198; ({ const Value t137966[] = {Value(h4_63208)}; invoke(t137965, NM(241), SITE(93756), t137966, uint32_t(1)); }); })) - 0.6)), Value((w_63209 * m3_63196)), Value(1.3)}; invoke(t137961, NM(44), SITE(93757), t137962, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t137967 = P14_63198; ({ const Value t137968[] = {listed({listed({Value(96.0), Value(0.0)}), listed({Value(92.0), Value(150.0)}), listed({Value(84.0), Value(230.0)}), listed({Value(84.0), Value(252.0)}), listed({Value(104.0), Value(252.0)}), listed({Value(104.0), Value(230.0)}), listed({Value(98.0), Value(150.0)}), listed({Value(104.0), Value(0.0)})}), body3_63201, Value(false)}; invoke(t137967, NM(245), SITE(93758), t137968, uint32_t(3)); }); });
(void)({ const Value t137969 = P14_63198; ({ const Value t137970[] = {listed({listed({listed({Value(94.0), Value(252.0)}), listed({Value(94.0), Value(300.0)})})})}; invoke(t137969, NM(246), SITE(93759), t137970, uint32_t(1)); }); });
(void)({ const Value t137971 = T4_63189; ({ const Value t137972[] = {Value(94.0), Value(302.0)}; invoke(t137971, NM(1097), SITE(93760), t137972, uint32_t(2)); }); });
if (less(n3_63199, Value(0.1), 1)) {
{
(void)({ const Value t137974 = ({ const Value t137973[] = {G.WARM9_1886, Value((0.8 * num(n3_63199)))}; call(css12_63191, undefined, t137973, uint32_t(2)); }); set(c2_63190, NM(25), t137974, SITE(93761)); t137974; });
for (Walk t137975(win3_63202); t137975.next();) { const Value t137976 = listOf(t137975.now()); Value a2_63213 = element(t137976, 0.0); Value b_63214 = element(t137976, 1.0); Value q2_63215 = element(t137976, 2.0);
(void)({ const Value t137977 = c2_63190; ({ const Value t137978[] = {({ const Value t137979 = P14_63198; ({ const Value t137980[] = {a2_63213}; invoke(t137979, NM(83), SITE(93762), t137980, uint32_t(1)); }); }), ({ const Value t137981 = P14_63198; ({ const Value t137982[] = {b_63214}; invoke(t137981, NM(241), SITE(93763), t137982, uint32_t(1)); }); }), Value((less(q2_63215, Value(0.3), 0) ? 1.4 : 1.0)), Value(1.0)}; invoke(t137977, NM(44), SITE(93764), t137978, uint32_t(4)); }); });
}
(void)({ const Value t137984 = ({ const Value t137983[] = {G.WHITE9_1885, Value((0.9 * num(n3_63199)))}; call(css12_63191, undefined, t137983, uint32_t(2)); }); set(c2_63190, NM(25), t137984, SITE(93765)); t137984; });
(void)({ const Value t137985 = c2_63190; ({ const Value t137986[] = {({ const Value t137987 = P14_63198; ({ const Value t137988[] = {Value(84.0)}; invoke(t137987, NM(83), SITE(93766), t137988, uint32_t(1)); }); }), ({ const Value t137989 = P14_63198; ({ const Value t137990[] = {Value(246.0)}; invoke(t137989, NM(241), SITE(93767), t137990, uint32_t(1)); }); }), Value((20.0 * m3_63196)), Value(1.4)}; invoke(t137985, NM(44), SITE(93768), t137986, uint32_t(4)); }); });
}
}
(void)({ const Value t137991 = c2_63190; invoke(t137991, NM(159), SITE(93769), nullptr, uint32_t(0)); });
(void)({ const Value t137992 = c2_63190; ({ const Value t137993[] = {({ const Value t137994 = P14_63198; ({ const Value t137995[] = {Value((-330.0))}; invoke(t137994, NM(83), SITE(93770), t137995, uint32_t(1)); }); }), ({ const Value t137996 = P14_63198; ({ const Value t137997[] = {Value(70.0)}; invoke(t137996, NM(241), SITE(93771), t137997, uint32_t(1)); }); }), Value((66.0 * m3_63196)), Value(0.0), Value(G.TAU34_1884)}; invoke(t137992, NM(175), SITE(93772), t137993, uint32_t(5)); }); });
(void)({ const Value t138001 = (less(n3_63199, Value(0.2), 1) ? ({ const Value t137998[] = {({ Value t138000 = G.NEON2_1889; element(t138000, ({ Value t137999 = G.COLS2_1922; element(t137999, Jmod(std::floor((num(time_63194) / 4.0)), 6.0)); })); }), Value((0.85 * num(n3_63199)))}; call(css12_63191, undefined, t137998, uint32_t(2)); }) : get(T4_63189, NM(48), SITE(93773))); set(c2_63190, NM(158), t138001, SITE(93774)); t138001; });
(void)({ const double t138002 = 1.0; set(c2_63190, NM(162), Value(t138002), SITE(93775)); t138002; });
(void)({ const Value t138003 = c2_63190; invoke(t138003, NM(163), SITE(93776), nullptr, uint32_t(0)); });
{ double e_63216 = 0.0;
for (; (e_63216 < 6.0); (e_63216 = (e_63216 + 1.0))) {
{
double t_63217 = ({ double t138006 = (num(time_63194) * 0.02); (t138006 + (({ double t138005 = e_63216; (t138005 * G.TAU34_1884); }) / 12.0)); });
(void)({ const Value t138007 = c2_63190; ({ const Value t138008[] = {Value((num(({ const Value t138009 = P14_63198; ({ const Value t138010[] = {Value((-330.0))}; invoke(t138009, NM(83), SITE(93777), t138010, uint32_t(1)); }); })) - ((std::cos(t_63217) * 66.0) * m3_63196))), Value((num(({ const Value t138011 = P14_63198; ({ const Value t138012[] = {Value(70.0)}; invoke(t138011, NM(241), SITE(93778), t138012, uint32_t(1)); }); })) - ((std::sin(t_63217) * 66.0) * m3_63196)))}; invoke(t138007, NM(166), SITE(93779), t138008, uint32_t(2)); }); });
(void)({ const Value t138013 = c2_63190; ({ const Value t138014[] = {add(({ const Value t138015 = P14_63198; ({ const Value t138016[] = {Value((-330.0))}; invoke(t138015, NM(83), SITE(93780), t138016, uint32_t(1)); }); }), Value(((std::cos(t_63217) * 66.0) * m3_63196))), add(({ const Value t138017 = P14_63198; ({ const Value t138018[] = {Value(70.0)}; invoke(t138017, NM(241), SITE(93781), t138018, uint32_t(1)); }); }), Value(((std::sin(t_63217) * 66.0) * m3_63196)))}; invoke(t138013, NM(165), SITE(93782), t138014, uint32_t(2)); }); });
}
} }
(void)({ const Value t138019 = c2_63190; invoke(t138019, NM(31), SITE(93783), nullptr, uint32_t(0)); });
(void)({ const double t138020 = 0.4; set(c2_63190, NM(45), Value(t138020), SITE(93784)); t138020; });
(void)({ const Value t138021 = c2_63190; invoke(t138021, NM(163), SITE(93785), nullptr, uint32_t(0)); });
(void)({ const Value t138022 = c2_63190; invoke(t138022, NM(38), SITE(93786), nullptr, uint32_t(0)); });
(void)({ const Value t138023 = P14_63198; ({ const Value t138024[] = {listed({listed({listed({Value((-352.0)), Value(0.0)}), listed({Value((-330.0)), Value(70.0)}), listed({Value((-308.0)), Value(0.0)})})})}; invoke(t138023, NM(246), SITE(93787), t138024, uint32_t(1)); }); });
if (less(n3_63199, Value(0.4), 1)) {
for (Walk t138025(listed({listed({Value((-120.0)), Value(0.21)}), listed({Value(210.0), Value((-0.16))})})); t138025.next();) { const Value t138026 = listOf(t138025.now()); Value a2_63218 = element(t138026, 0.0); Value sp_63219 = element(t138026, 1.0);
{
double t_63220 = (std::sin((num(time_63194) * num(sp_63219))) * 0.5); double L1_63221 = (900.0 * m3_63196); Value x_63222 = ({ const Value t138027 = P14_63198; ({ const Value t138028[] = {a2_63218}; invoke(t138027, NM(83), SITE(93788), t138028, uint32_t(1)); }); }); Value y02_63223 = ({ const Value t138029 = P14_63198; ({ const Value t138030[] = {Value(60.0)}; invoke(t138029, NM(241), SITE(93789), t138030, uint32_t(1)); }); }); Value g_63224 = ({ const Value t138031 = c2_63190; ({ const Value t138032[] = {x_63222, y02_63223, add(x_63222, Value((std::sin(t_63220) * L1_63221))), Value((num(y02_63223) - (std::cos(t_63220) * L1_63221)))}; invoke(t138031, NM(265), SITE(93790), t138032, uint32_t(4)); }); });
(void)({ const Value t138033 = g_63224; ({ const Value t138034[] = {Value(0.0), ({ const Value t138035[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value((0.34 * num(n3_63199)))}; call(css12_63191, undefined, t138035, uint32_t(2)); })}; invoke(t138033, NM(43), SITE(93791), t138034, uint32_t(2)); }); });
(void)({ const Value t138036 = g_63224; ({ const Value t138037[] = {Value(1.0), ({ const Value t138038[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value(0.0)}; call(css12_63191, undefined, t138038, uint32_t(2)); })}; invoke(t138036, NM(43), SITE(93792), t138037, uint32_t(2)); }); });
(void)({ const Value t138039 = g_63224; set(c2_63190, NM(25), t138039, SITE(93793)); t138039; });
(void)({ const Value t138040 = c2_63190; invoke(t138040, NM(159), SITE(93794), nullptr, uint32_t(0)); });
(void)({ const Value t138041 = c2_63190; ({ const Value t138042[] = {x_63222, y02_63223}; invoke(t138041, NM(166), SITE(93795), t138042, uint32_t(2)); }); });
(void)({ const Value t138043 = c2_63190; ({ const Value t138044[] = {add(x_63222, Value((std::sin((t_63220 - 0.03)) * L1_63221))), Value((num(y02_63223) - (std::cos((t_63220 - 0.03)) * L1_63221)))}; invoke(t138043, NM(165), SITE(93796), t138044, uint32_t(2)); }); });
(void)({ const Value t138045 = c2_63190; ({ const Value t138046[] = {add(x_63222, Value((std::sin((t_63220 + 0.03)) * L1_63221))), Value((num(y02_63223) - (std::cos((t_63220 + 0.03)) * L1_63221)))}; invoke(t138045, NM(165), SITE(93797), t138046, uint32_t(2)); }); });
(void)({ const Value t138047 = c2_63190; invoke(t138047, NM(161), SITE(93798), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// roof 63812
Value w10249(const Call& c) { Globals& G = *now_; (void)c;     Value K_63752 = c[0]; Value i_63753 = c[1]; Value B12_63754 = c[2]; Value T4_63755 = c[3]; Value box10_63756 = c[4]; 
Value P14_63757 = ({ const Value t139758[] = {K_63752, ({ const Value t139759 = B12_63754; ({ const Value t139760[] = {Value(0.0)}; invoke(t139759, NM(83), SITE(94964), t139760, uint32_t(1)); }); }), ({ const Value t139761 = B12_63754; ({ const Value t139762[] = {Value(0.0)}; invoke(t139761, NM(241), SITE(94965), t139762, uint32_t(1)); }); }), get(B12_63754, NM(235), SITE(94966)), get(T4_63755, NM(239), SITE(94967))}; call(G.pen4_1892, undefined, t139758, uint32_t(5)); }); Value F6_63758 = ({ const Value t139763[] = {Value(22.0)}; call(box10_63756, undefined, t139763, uint32_t(1)); }); double y_63759 = 4.5; const Value t139764 = K_63752; needObject(t139764); Value c2_63761 = get(t139764, NM(128), SITE(94968)); Value L3_63762 = get(t139764, NM(171), SITE(94969)); Value acc_63763 = ({ const Value t139765 = K_63752; ({ const Value t139766[] = {({ const Value t139767 = T4_63755; ({ const Value t139768[] = {get(T4_63755, NM(867), SITE(94970))}; invoke(t139767, NM(633), SITE(94971), t139768, uint32_t(1)); }); })}; invoke(t139765, NM(233), SITE(94972), t139766, uint32_t(1)); }); });
for (Walk t139769(listed({Value((-11.5)), Value(11.5)})); t139769.next();) { Value a2_63765 = t139769.now();
(void)({ const Value t139770 = P14_63757; ({ const Value t139771[] = {Value((num(a2_63765) - 0.17)), Value(0.0), Value(0.34), Value(y_63759), f10250(listed({Value(170.0), Value(164.0), Value(150.0)}), K_63752, T4_63755)}; invoke(t139770, NM(82), SITE(94973), t139771, uint32_t(5)); }); });
}
(void)({ const Value t139772 = c2_63761; invoke(t139772, NM(159), SITE(94974), nullptr, uint32_t(0)); });
(void)({ const Value t139773 = c2_63761; ({ const Value t139774[] = {({ const Value t139775 = B12_63754; ({ const Value t139776[] = {Value((-13.0))}; invoke(t139775, NM(83), SITE(94975), t139776, uint32_t(1)); }); }), ({ const Value t139777 = B12_63754; ({ const Value t139778[] = {Value(y_63759)}; invoke(t139777, NM(241), SITE(94976), t139778, uint32_t(1)); }); })}; invoke(t139773, NM(166), SITE(94977), t139774, uint32_t(2)); }); });
(void)({ const Value t139779 = c2_63761; ({ const Value t139780[] = {({ const Value t139781 = B12_63754; ({ const Value t139782[] = {Value(13.0)}; invoke(t139781, NM(83), SITE(94978), t139782, uint32_t(1)); }); }), ({ const Value t139783 = B12_63754; ({ const Value t139784[] = {Value(y_63759)}; invoke(t139783, NM(241), SITE(94979), t139784, uint32_t(1)); }); })}; invoke(t139779, NM(165), SITE(94980), t139780, uint32_t(2)); }); });
(void)({ const Value t139785 = c2_63761; ({ const Value t139786[] = {({ const Value t139787 = F6_63758; ({ const Value t139788[] = {Value(13.0)}; invoke(t139787, NM(83), SITE(94981), t139788, uint32_t(1)); }); }), ({ const Value t139789 = F6_63758; ({ const Value t139790[] = {Value(y_63759)}; invoke(t139789, NM(241), SITE(94982), t139790, uint32_t(1)); }); })}; invoke(t139785, NM(165), SITE(94983), t139786, uint32_t(2)); }); });
(void)({ const Value t139791 = c2_63761; ({ const Value t139792[] = {({ const Value t139793 = F6_63758; ({ const Value t139794[] = {Value((-13.0))}; invoke(t139793, NM(83), SITE(94984), t139794, uint32_t(1)); }); }), ({ const Value t139795 = F6_63758; ({ const Value t139796[] = {Value(y_63759)}; invoke(t139795, NM(241), SITE(94985), t139796, uint32_t(1)); }); })}; invoke(t139791, NM(165), SITE(94986), t139792, uint32_t(2)); }); });
(void)({ const Value t139797 = c2_63761; invoke(t139797, NM(164), SITE(94987), nullptr, uint32_t(0)); });
(void)({ const Value t139804 = ({ const Value t139798 = K_63752; ({ const Value t139799[] = {({ const Value t139800 = K_63752; ({ const Value t139801[] = {({ const Value t139802 = T4_63755; ({ const Value t139803[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; invoke(t139802, NM(633), SITE(94988), t139803, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.6 * num(get(L3_63762, NM(203), SITE(94989)))))}; invoke(t139800, NM(234), SITE(94990), t139801, uint32_t(3)); }); })}; invoke(t139798, NM(233), SITE(94991), t139799, uint32_t(1)); }); }); set(c2_63761, NM(25), t139804, SITE(94992)); t139804; });
(void)({ const Value t139805 = c2_63761; invoke(t139805, NM(161), SITE(94993), nullptr, uint32_t(0)); });
(void)({ const Value t139806 = P14_63757; ({ const Value t139807[] = {listed({listed({Value((-13.6)), Value((y_63759 - 0.1))}), listed({Value((-13.1)), Value((y_63759 + 0.85))}), listed({Value(13.1), Value((y_63759 + 0.85))}), listed({Value(13.6), Value((y_63759 - 0.1))})}), f10250(listed({Value(222.0), Value(212.0), Value(188.0)}), K_63752, T4_63755)}; invoke(t139806, NM(245), SITE(94994), t139807, uint32_t(2)); }); });
(void)({ const Value t139808 = P14_63757; ({ const Value t139809[] = {Value((-13.5)), Value((y_63759 - 0.1)), Value(27.0), Value(0.3), acc_63763, Value(false)}; invoke(t139808, NM(82), SITE(94995), t139809, uint32_t(6)); }); });
(void)({ const Value t139810[] = {K_63752, P14_63757, listed({listed({listed({Value((-13.4)), Value((y_63759 + 0.32))}), listed({Value(13.4), Value((y_63759 + 0.32))})})}), ({ Value t139812 = G.NEON2_1889; element(t139812, ({ Value t139811 = listed({TX(45), TX(2065), TX(1983)}); element(t139811, Jmod(num(get(i_63753, NM(106), SITE(94996))), 3.0)); })); }), Value(1.2)}; call(G.tube3_1894, undefined, t139810, uint32_t(5)); });
(void)({ const Value t139813[] = {K_63752, P14_63757, ({ Value t139814 = listed({TX(7512), TX(4952), TX(7513), TX(7514)}); element(t139814, Jmod(num(get(i_63753, NM(106), SITE(94997))), 4.0)); }), Value(0.0), Value((y_63759 + 1.05)), Value(1.15), ({ Value t139816 = G.NEON2_1889; element(t139816, ({ Value t139815 = listed({TX(1983), TX(45), TX(2065)}); element(t139815, Jmod(num(get(i_63753, NM(106), SITE(94998))), 3.0)); })); }), ({ const Value t139817[] = {K_63752, get(i_63753, NM(106), SITE(94999))}; call(G.flick_1896, undefined, t139817, uint32_t(2)); })}; call(G.neonText_1895, undefined, t139813, uint32_t(8)); });
if (less(get(L3_63762, NM(203), SITE(95000)), Value(0.01), 1)) {
{
(void)({ const Value t139820 = ({ const Value t139818 = K_63752; ({ const Value t139819[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L3_63762, NM(203), SITE(95001))))))}; invoke(t139818, NM(233), SITE(95002), t139819, uint32_t(2)); }); }); set(c2_63761, NM(25), t139820, SITE(95003)); t139820; });
{ double e_63766 = (-10.0);
for (; (e_63766 <= 10.0); (void)(e_63766 = (e_63766 + 4.0))) {
(void)({ const Value t139822 = c2_63761; ({ const Value t139823[] = {({ const Value t139824 = B12_63754; ({ const Value t139825[] = {Value(e_63766)}; invoke(t139824, NM(83), SITE(95004), t139825, uint32_t(1)); }); }), ({ const Value t139826 = B12_63754; ({ const Value t139827[] = {Value((y_63759 - 0.2))}; invoke(t139826, NM(241), SITE(95005), t139827, uint32_t(1)); }); }), Value((1.4 * num(get(B12_63754, NM(235), SITE(95006))))), Value(1.6)}; invoke(t139822, NM(44), SITE(95007), t139823, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// rise 65682
double f10375(Value d_64199, double L3_64191, double R3_64192) { 
double a2_64200 = Jmin(1.0, Jmax(0.0, ((std::fabs(num(d_64199)) - 105.0) / ((L3_64191 + R3_64192) - 105.0))));
return (5.0 + (((30.0 * a2_64200) * a2_64200) * (3.0 - (2.0 * a2_64200))));
}
// function 66280
Value w10440(const Call& c) { (void)c;   const Value K_64614 = c.fn->held_()[0]; const Value i_64615 = c.fn->held_()[1];  Value X_64621 = c[0]; 
return ({ const Value t141480 = get(K_64614, NM(78), SITE(95928)); ({ const Value t141481[] = {X_64621, Value((num(get(i_64615, NM(108), SITE(95929))) - 1.0))}; invoke(t141480, NM(53), SITE(95930), t141481, uint32_t(2)); }); });
}
// sailcart 67293
Value w10550(const Call& c) { Globals& G = *now_; (void)c;     Value K_65273 = c[0]; Value q2_65274 = c[1]; Value T4_65275 = c[2]; 
Value g_65276 = ({ const Value t143271[] = {K_65273, Value(240.0), Value((9.0 + (num(({ const Value t143272 = get(get(K_65273, NM(120), SITE(97044)), NM(319), SITE(97045)); truthy(t143272) ? t143272 : Value(3.0); })) * 0.6))), Value((num(({ const Value t143273 = T4_65275; ({ const Value t143274[] = {Value(1.0)}; invoke(t143273, NM(126), SITE(97046), t143274, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t143271, uint32_t(4)); }); const Value t143278 = listOf(({ const Value t143275 = T4_65275; ({ const Value t143276[] = {({ Value t143277 = get(q2_65274, NM(77), SITE(97047)); add(t143277, get(g_65276, NM(7), SITE(97048))); })}; invoke(t143275, NM(53), SITE(97049), t143276, uint32_t(1)); }); })); Value x_65277 = element(t143278, 0.0); Value y_65278 = element(t143278, 1.0); Value P14_65279 = ({ Value t143281 = ({ Obj* t143279 = object(3); copyInto(t143279, T4_65275); t143279->put(NM(7), x_65277); t143279->put(NM(8), y_65278); Value{t143279}; }); f126(K_65273, t143281, made(SHAPE(183), {({ const Value t143280 = get(g_65276, NM(114), SITE(97050)); truthy(t143280) ? t143280 : Value(1.0); })})); });
(void)({ const Value t143282 = T4_65275; ({ const Value t143283[] = {x_65277, y_65278, Value(1.8)}; invoke(t143282, NM(315), SITE(97051), t143283, uint32_t(3)); }); });
(void)({ const Value t143284 = P14_65279; ({ const Value t143285[] = {listed({listed({listed({Value((-1.5)), Value(0.4)}), listed({Value(1.7), Value(0.4)})}), listed({listed({Value((-0.2)), Value(0.4)}), listed({Value((-0.5)), Value(5.0)})})}), get(P14_65279, NM(239), SITE(97052)), Value(1.3)}; invoke(t143284, NM(246), SITE(97053), t143285, uint32_t(3)); }); });
(void)({ const Value t143286 = P14_65279; ({ const Value t143287[] = {listed({listed({Value((-0.5)), Value(4.9)}), listed({Value((-0.35)), Value(1.0)}), listed({Value((-2.2)), Value(0.9)}), listed({Value((-1.5)), Value(3.0)})}), ({ Value t143288 = listed({listed({Value(214.0), Value(80.0), Value(60.0)}), listed({Value(60.0), Value(120.0), Value(160.0)}), listed({Value(232.0), Value(190.0), Value(80.0)})}); element(t143288, Jmod(std::fabs(num(get(q2_65274, NM(110), SITE(97054)))), 3.0)); })}; invoke(t143286, NM(245), SITE(97055), t143287, uint32_t(2)); }); });
(void)({ const Value t143289 = P14_65279; ({ const Value t143290[] = {Value((-1.4)), Value(0.3), Value(0.3), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t143289, NM(231), SITE(97056), t143290, uint32_t(4)); }); });
(void)({ const Value t143291 = P14_65279; ({ const Value t143292[] = {Value(1.6), Value(0.28), Value(0.28), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t143291, NM(231), SITE(97057), t143292, uint32_t(4)); }); });
(void)({ const Value t143293 = K_65273; ({ const Value t143294[] = {({ Value t143295 = get(q2_65274, NM(77), SITE(97058)); add(t143295, get(g_65276, NM(7), SITE(97059))); }), get(q2_65274, NM(108), SITE(97060)), ({ Obj* t143296 = object(5); copyInto(t143296, ({ const Value t143297 = K_65273; ({ const Value t143298[] = {get(q2_65274, NM(110), SITE(97061))}; invoke(t143297, NM(353), SITE(97062), t143298, uint32_t(1)); }); })); t143296->put(NM(113), TX(866)); t143296->put(NM(114), ({ const Value t143299 = get(g_65276, NM(114), SITE(97063)); truthy(t143299) ? t143299 : Value(1.0); })); t143296->put(NM(143), Value(4.0)); t143296->put(NM(144), TX(6541)); Value{t143296}; })}; invoke(t143293, NM(125), SITE(97064), t143294, uint32_t(3)); }); });
return undefined;
}
// skaters 67693
Value w10591(const Call& c) { Globals& G = *now_; (void)c;     Value K_65502 = c[0]; Value q2_65503 = c[1]; Value T4_65504 = c[2]; 
Value P14_65505 = f126(K_65502, T4_65504, undefined);
for (Walk t143826(listed({Value((-1.0)), Value(1.0)})); t143826.next();) { Value d_65507 = t143826.now();
(void)({ const Value t143827 = P14_65505; ({ const Value t143828[] = {({ const Value t143829 = listed({listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value(0.12)}), listed({Value(3.6), Value(0.45)}), listed({Value(4.0), Value(1.3)}), listed({Value(4.7), Value(1.3)}), listed({Value(4.7), Value(0.0)})}); ({ const Value t143830[] = {Value(function(w10592, "", 1, {d_65507}, 2))}; invoke(t143829, NM(16), SITE(97415), t143830, uint32_t(1)); }); }), listed({Value(176.0), Value(170.0), Value(160.0)})}; invoke(t143827, NM(245), SITE(97416), t143828, uint32_t(2)); }); });
}
Value g_65506 = ({ const Value t143831[] = {K_65502, Value(2.1), Value(2.4), ({ const Value t143832 = T4_65504; ({ const Value t143833[] = {Value(1.0)}; invoke(t143832, NM(126), SITE(97417), t143833, uint32_t(1)); }); })}; call(G.toFro_401, undefined, t143831, uint32_t(4)); });
(void)({ const Value t143834 = P14_65505; ({ const Value t143835[] = {listed({listed({listed({Value((num(get(g_65506, NM(7), SITE(97418))) - 0.4)), Value(0.14)}), listed({add(get(g_65506, NM(7), SITE(97419)), Value(0.4)), Value(0.14)})})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(Jmax(1.4, (0.05 * num(get(T4_65504, NM(235), SITE(97420))))))}; invoke(t143834, NM(246), SITE(97421), t143835, uint32_t(3)); }); });
for (Walk t143836(listed({Value((-0.24)), Value(0.24)})); t143836.next();) { Value a2_65510 = t143836.now();
(void)({ const Value t143837 = P14_65505; ({ const Value t143838[] = {add(get(g_65506, NM(7), SITE(97422)), a2_65510), Value(0.06), Value(0.05), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(false)}; invoke(t143837, NM(231), SITE(97423), t143838, uint32_t(5)); }); });
}
(void)({ const Value t143839[] = {K_65502, get(q2_65503, NM(108), SITE(97424)), ({ const Value t143840 = P14_65505; ({ const Value t143841[] = {get(g_65506, NM(7), SITE(97425))}; invoke(t143840, NM(83), SITE(97426), t143841, uint32_t(1)); }); }), ({ const Value t143842 = P14_65505; ({ const Value t143843[] = {Value(0.15)}; invoke(t143842, NM(241), SITE(97427), t143843, uint32_t(1)); }); }), get(q2_65503, NM(110), SITE(97428)), made(SHAPE(1677), {({ const Value t143844 = get(g_65506, NM(114), SITE(97429)); truthy(t143844) ? t143844 : Value(1.0); }), Value(0.88), Value(4.0), TX(2327), TX(1004)})}; call(G.manAt_2069, undefined, t143839, uint32_t(6)); });
(void)({ const Value t143845[] = {K_65502, q2_65503, Value(5.6), made(SHAPE(1678), {Value((-1.0)), Value(0.85), TX(866)}), Value(1.0)}; call(G.one4_2068, undefined, t143845, uint32_t(5)); });
(void)({ const Value t143846[] = {K_65502, q2_65503, Value((-5.4)), made(SHAPE(1672), {Value(1.0), Value(0.86), TX(623)}), Value(2.0)}; call(G.one4_2068, undefined, t143846, uint32_t(5)); });
return undefined;
}
// digteam 68173
Value w10646(const Call& c) { Globals& G = *now_; (void)c;     Value K_65795 = c[0]; Value q2_65796 = c[1]; Value T4_65797 = c[2]; 
Value P14_65798 = f126(K_65795, T4_65797, undefined);
(void)({ const Value t144573 = P14_65798; ({ const Value t144574[] = {listed({listed({Value((-4.0)), Value((-0.1))}), listed({Value((-3.4)), Value(0.4)}), listed({Value(3.6), Value(0.4)}), listed({Value(4.2), Value((-0.1))})}), listed({Value(170.0), Value(134.0), Value(116.0)})}; invoke(t144573, NM(245), SITE(97853), t144574, uint32_t(2)); }); });
(void)({ const Value t144575 = P14_65798; ({ const Value t144576[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value((-0.6)), Value(0.56)}), listed({Value(0.2), Value(0.5)}), listed({Value(1.0), Value(0.56)})}), listed({listed({Value((-0.6)), Value(0.56)}), listed({Value((-0.7)), Value(0.2)})}), listed({listed({Value(0.2), Value(0.5)}), listed({Value(0.1), Value(0.2)})})}), listed({Value(234.0), Value(224.0), Value(200.0)}), Value(Jmax(1.8, (0.12 * num(get(T4_65797, NM(235), SITE(97854))))))}; invoke(t144575, NM(246), SITE(97855), t144576, uint32_t(3)); }); });
(void)({ const Value t144577 = P14_65798; ({ const Value t144578[] = {Value(1.5), Value(0.55), Value(0.4), Value(0.26), listed({Value(234.0), Value(224.0), Value(200.0)})}; invoke(t144577, NM(248), SITE(97856), t144578, uint32_t(5)); }); });
(void)({ const Value t144579[] = {P14_65798, Value(0.0), Value(2.9), Value(2.2), listed({Value(226.0), Value(214.0), Value(184.0)})}; call(G.umbrella3_2075, undefined, t144579, uint32_t(5)); });
(void)({ const Value t144580[] = {K_65795, q2_65796, Value((-2.4)), made(SHAPE(1291), {TX(625), Value(1.0), Value(2.0), TX(6625)})}; call(G.one4_2068, undefined, t144580, uint32_t(4)); });
(void)({ const Value t144581[] = {K_65795, q2_65796, Value(2.8), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(2.0), TX(6625)}), Value(1.0)}; call(G.one4_2068, undefined, t144581, uint32_t(5)); });
(void)({ const Value t144582[] = {K_65795, q2_65796, Value(5.4), made(SHAPE(187), {Value((-1.0)), TX(623)}), Value(2.0)}; call(G.one4_2068, undefined, t144582, uint32_t(5)); });
return undefined;
}
// function 68227
Value w10654(const Call& c) { (void)c;   const double w_65842 = num(c.fn->held_()[0]);  Value e_65843 = c[0]; 
return listed({listed({Value((2.4 - (0.5 * std::cos((w_65842 + (num(e_65843) * 1.05)))))), Value((0.8 - (0.5 * std::sin((w_65842 + (num(e_65843) * 1.05))))))}), listed({Value((2.4 + (0.5 * std::cos((w_65842 + (num(e_65843) * 1.05)))))), Value((0.8 + (0.5 * std::sin((w_65842 + (num(e_65843) * 1.05))))))})});
}
// lobe 69739
Value w10763(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66462 = c[0]; Value x_66463 = c[1]; Value y_66464 = c[2]; Value rx_66465 = c[3]; Value ry_66466 = c[4]; Value t146268 = c[5]; if (t146268.undef()) t146268 = Value(14.0); Value n3_66467 = t146268; Value t146269 = c[6]; if (t146269.undef()) t146269 = Value(0.16); Value rough_66468 = t146269; 
Value l_66469 = Value(array());
{ double e_66470 = 0.0;
for (; less(Value(e_66470), n3_66467, 0); (e_66470 = (e_66470 + 1.0))) {
{
double a2_66471 = ({ double t146271 = (e_66470 / num(n3_66467)); (t146271 * G.TAU36_2116); }); double k_66472 = ({ double t146275 = (1.0 - num(rough_66468)); (t146275 + ({ double t146274 = ({ double t146273 = (2.0 * num(rough_66468)); (t146273 * num(({ const Value t146272[] = {s2_66462, Value(e_66470), n3_66467}; call(G.hash_226, undefined, t146272, uint32_t(3)); }))); }); (t146274 * (truthy(double(i32(e_66470) & i32(1.0))) ? 0.7 : 1.0)); })); });
(void)({ const Value t146276 = l_66469; ({ const Value t146277[] = {listed({add(x_66463, Value(((std::cos(a2_66471) * num(rx_66465)) * k_66472))), Value(Jmax(0.01, num(add(y_66464, Value(((std::sin(a2_66471) * num(ry_66466)) * k_66472))))))})}; invoke(t146276, NM(2), SITE(98905), t146277, uint32_t(1)); }); });
}
} }
return l_66469;
}
// function 69946
Value w10799(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66685 = c[0]; 
return ({ const Value t146542[] = {s2_66685, made(SHAPE(1709), {Value(0.3), Value(0.44)})}; call(G.round6_2126, undefined, t146542, uint32_t(2)); });
}
// fever 69946
Value w10809(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146552[] = {Value(6.0), G.fever_2129}; call(G.set5_2117, undefined, t146552, uint32_t(2)); });
}
// papyrus 69946
Value w10815(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146559[] = {({ const Value t146560[] = {Value(5.0), G.reed_2136}; call(G.set5_2117, undefined, t146560, uint32_t(2)); })}; call(G.bare2_2141, undefined, t146559, uint32_t(1)); });
}
// each 70549
Value w10907(const Call& c) { Globals& G = *now_; (void)c;     Value j_67085 = c[0]; Value r_67086 = c[1]; 
return made(SHAPE(1741), {Value((less(({ const Value t147323[] = {Value(12.0)}; call(r_67086, undefined, t147323, uint32_t(1)); }), Value(0.7), 0) ? (1.0 + double(i32((num(({ const Value t147322[] = {Value(13.0)}; call(r_67086, undefined, t147322, uint32_t(1)); })) * 3.0)) | i32(0.0))) : 0.0)), ({ 0.0; undefined; }), ({ Value t147326 = G.COATS3_2177; element(t147326, double(i32(({ Value t147325 = ({ const Value t147324[] = {Value(14.0)}; call(r_67086, undefined, t147324, uint32_t(1)); }); (num(t147325) * num(lengthOf(G.COATS3_2177, SITE(99413)))); })) | i32(0.0))); })});
}
// bakkie 70634
Value w10918(const Call& c) { Globals& G = *now_; (void)c;     Value K_67141 = c[0]; Value q2_67142 = c[1]; Value T4_67143 = c[2]; 
(void)({ const Value t147531[] = {K_67141, q2_67142, made(SHAPE(1743), {TX(1287), get(q2_67142, NM(77), SITE(99539)), Value((less(({ const Value t147532 = T4_67143; ({ const Value t147533[] = {Value(1.0)}; invoke(t147532, NM(126), SITE(99540), t147533, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(5.0), ({ Value t147536 = listed({TX(362), TX(7974), TX(7975)}); element(t147536, double(i32((num(({ const Value t147534 = T4_67143; ({ const Value t147535[] = {Value(2.0)}; invoke(t147534, NM(126), SITE(99541), t147535, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), ({ Value t147539 = listed({TX(7346), TX(7976), TX(3647)}); element(t147539, double(i32((num(({ const Value t147537 = T4_67143; ({ const Value t147538[] = {Value(3.0)}; invoke(t147537, NM(126), SITE(99542), t147538, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_2175, undefined, t147531, uint32_t(3)); });
(void)({ const Value t147540 = K_67141; ({ const Value t147541[] = {add(get(q2_67142, NM(77), SITE(99543)), Value(3.4)), get(q2_67142, NM(108), SITE(99544)), ({ Obj* t147542 = object(3); copyInto(t147542, ({ const Value t147543 = K_67141; ({ const Value t147544[] = {get(q2_67142, NM(110), SITE(99545))}; invoke(t147543, NM(353), SITE(99546), t147544, uint32_t(1)); }); })); t147542->put(NM(143), Value(2.0)); t147542->put(NM(144), TX(7977)); Value{t147542}; })}; invoke(t147540, NM(125), SITE(99547), t147541, uint32_t(3)); }); });
return undefined;
}
// buyers 72286
Value w11070(const Call& c) { (void)c;     Value S37_67946 = c[0]; Value l_67947 = c[1]; 
return ({ const Value t149998 = S37_67946; ({ const Value t149999[] = {Value(function(w11071, "", 0, {l_67947, S37_67946}, 2))}; invoke(t149998, NM(1034), SITE(101206), t149999, uint32_t(1)); }); });
}
// grill 72465
Value w11101(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68038 = c[0]; 
const Value t150298 = S37_68038; needObject(t150298); Value P14_68039 = get(t150298, NM(633), SITE(101387)); Value mat5_68040 = get(t150298, NM(240), SITE(101388)); Value K_68041 = get(t150298, NM(988), SITE(101389));
(void)({ const Value t150299[] = {S37_68038, Value(0.3), ({ const Value t150300 = S37_68038; ({ const Value t150301[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150300, NM(919), SITE(101390), t150301, uint32_t(2)); }); })}; call(G.sunshade_6264, undefined, t150299, uint32_t(3)); });
(void)({ const Value t150302 = P14_68039; ({ const Value t150303[] = {Value((-0.9)), Value(0.55), Value(1.8), Value(0.26), ({ const Value t150304[] = {listed({Value(64.0), Value(60.0), Value(60.0)})}; call(mat5_68040, undefined, t150304, uint32_t(1)); })}; invoke(t150302, NM(82), SITE(101391), t150303, uint32_t(5)); }); });
(void)({ const Value t150305 = P14_68039; ({ const Value t150306[] = {listed({listed({listed({Value((-0.75)), Value(0.0)}), listed({Value((-0.75)), Value(0.56)})}), listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(0.56)})})}), get(S37_68038, NM(239), SITE(101392)), Value(1.3)}; invoke(t150305, NM(246), SITE(101393), t150306, uint32_t(3)); }); });
(void)({ const Value t150307 = S37_68038; ({ const Value t150308[] = {Value(function(w11102, "", 0, {P14_68039, K_68041, S37_68038, mat5_68040}, 2))}; invoke(t150307, NM(1034), SITE(101394), t150308, uint32_t(1)); }); });
(void)f2679(S37_68038, 0.1, 1.0, 4.4, 0.2);
if (less(get(S37_68038, NM(204), SITE(101395)), Value(0.03), 1)) {
(void)({ const Value t150309[] = {K_68041, ({ const Value t150310 = P14_68039; ({ const Value t150311[] = {Value(0.0)}; invoke(t150310, NM(83), SITE(101396), t150311, uint32_t(1)); }); }), ({ const Value t150312 = P14_68039; ({ const Value t150313[] = {Value(0.9)}; invoke(t150312, NM(241), SITE(101397), t150313, uint32_t(1)); }); }), Value((3.6 * num(get(S37_68038, NM(235), SITE(101398))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value((0.3 * num(get(S37_68038, NM(204), SITE(101399)))))}; call(G.glow_1893, undefined, t150309, uint32_t(6)); });
}
(void)({ const Value t150314 = S37_68038; ({ const Value t150315[] = {Value((-1.5)), made(SHAPE(1764), {Value(0.2), TX(625), Value(1.0), Value(1.0)})}; invoke(t150314, NM(125), SITE(101400), t150315, uint32_t(2)); }); });
(void)({ const Value t150316[] = {S37_68038, listed({Value(1.6), Value(2.4)})}; call(G.buyers_2219, undefined, t150316, uint32_t(2)); });
(void)({ const Value t150317 = S37_68038; ({ const Value t150318[] = {Value(0.3), Value(1.9)}; invoke(t150317, NM(1548), SITE(101401), t150318, uint32_t(2)); }); });
return undefined;
}
// Y 72802
double f11145(Value b_68178, Value y_68170, Value m3_68171) { 
return (num(y_68170) - (num(b_68178) * num(m3_68171)));
}
Value w11145(const Call& c) { (void)c; const Value y_68170 = c.fn->held_()[0]; const Value m3_68171 = c.fn->held_()[1]; return Value(f11145(c[0], y_68170, m3_68171)); }
// X 72961
double f11168(double u_68315, double bend3_68308) { 
return ((bend3_68308 * u_68315) * u_68315);
}
// lampRow 73816
Value w11205(const Call& c) { Globals& G = *now_; (void)c;     Value K_68486 = c[0]; Value P14_68487 = c[1]; Value l_68488 = c[2]; Value q2_68489 = c[3]; Value t151300 = c[4]; if (t151300.undef()) t151300 = Value(1.0); Value a2_68490 = t151300; Value t151301 = c[5]; if (t151301.undef()) t151301 = Value(0.9); Value r_68491 = t151301; 
Value n3_68492 = get(get(K_68486, NM(171), SITE(101955)), NM(203), SITE(101956));
if (less(n3_68492, Value(0.01), 0)) {
return undefined;
}
const Value t151302 = K_68486; needObject(t151302); Value c2_68493 = get(t151302, NM(128), SITE(101957)); Value w_68494 = ({ const Value t151303[] = {Value((0.14 * num(get(P14_68487, NM(235), SITE(101958))))), Value(1.2), Value(2.6)}; call(G.clamp4_222, undefined, t151303, uint32_t(3)); });
for (Walk t151304(l_68488); t151304.next();) { const Value t151305 = listOf(t151304.now()); Value x_68495 = element(t151305, 0.0); Value y_68496 = element(t151305, 1.0);
{
if (truthy(r_68491)) {
(void)({ const Value t151306[] = {K_68486, ({ const Value t151307 = P14_68487; ({ const Value t151308[] = {x_68495}; invoke(t151307, NM(83), SITE(101959), t151308, uint32_t(1)); }); }), ({ const Value t151309 = P14_68487; ({ const Value t151310[] = {y_68496}; invoke(t151309, NM(241), SITE(101960), t151310, uint32_t(1)); }); }), Value(((num(r_68491) * num(get(P14_68487, NM(235), SITE(101961)))) + 3.0)), q2_68489, Value(((0.32 * num(n3_68492)) * num(a2_68490)))}; call(G.glow2_2242, undefined, t151306, uint32_t(6)); });
}
(void)({ const Value t151315 = ({ const Value t151311 = K_68486; ({ const Value t151312[] = {({ const Value t151313 = K_68486; ({ const Value t151314[] = {q2_68489, G.WHITE12_2231, Value(0.3)}; invoke(t151313, NM(234), SITE(101962), t151314, uint32_t(3)); }); }), Value((num(n3_68492) * num(a2_68490)))}; invoke(t151311, NM(233), SITE(101963), t151312, uint32_t(2)); }); }); set(c2_68493, NM(25), t151315, SITE(101964)); t151315; });
(void)({ const Value t151316 = c2_68493; ({ const Value t151317[] = {Value(({ Value t151320 = ({ const Value t151318 = P14_68487; ({ const Value t151319[] = {x_68495}; invoke(t151318, NM(83), SITE(101965), t151319, uint32_t(1)); }); }); (num(t151320) - (num(w_68494) / 2.0)); })), Value(({ Value t151323 = ({ const Value t151321 = P14_68487; ({ const Value t151322[] = {y_68496}; invoke(t151321, NM(241), SITE(101966), t151322, uint32_t(1)); }); }); (num(t151323) - (num(w_68494) / 2.0)); })), w_68494, w_68494}; invoke(t151316, NM(44), SITE(101967), t151317, uint32_t(4)); }); });
}
}
return undefined;
}
// tinhouses 74105
Value w11221(const Call& c) { Globals& G = *now_; (void)c;     Value K_68686 = c[0]; Value i_68687 = c[1]; Value T4_68688 = c[2]; 
const Value t151969 = T4_68688; needObject(t151969); Value r_68689 = get(t151969, NM(126), SITE(102362)); Value sea_68690 = get(({ Value t151972 = get(K_68686, NM(372), SITE(102363)); element(t151972, get(({ const Value t151970 = get(K_68686, NM(119), SITE(102364)); ({ const Value t151971[] = {get(i_68687, NM(77), SITE(102365)), Value(12.0)}; invoke(t151970, NM(53), SITE(102366), t151971, uint32_t(2)); }); }), NM(376), SITE(102367))); }), NM(459), SITE(102368)); Value lev_68691 = (less(({ Value t151974; t151974 = ({ const Value t151978 = get(({ Value t151977 = get(K_68686, NM(372), SITE(102369)); element(t151977, get(({ const Value t151975 = get(K_68686, NM(119), SITE(102370)); ({ const Value t151976[] = {get(i_68687, NM(77), SITE(102371)), Value(12.0)}; invoke(t151975, NM(53), SITE(102372), t151976, uint32_t(2)); }); }), NM(376), SITE(102373))); }), NM(421), SITE(102374)); if (t151978.none()) goto L151973; get(t151978, NM(422), SITE(102375)); }); L151973: t151974; }), Value(1.0), 1) ? Value(3.0) : null); Value B12_68692 = (truthy(({ const Value t151980 = lev_68691; !truthy(t151980) ? t151980 : Value(less(get(i_68687, NM(108), SITE(102379)), Value(150.0), 1)); })) ? Value((num(({ const Value t151979[] = {get(K_68686, NM(119), SITE(102376)), get(i_68687, NM(77), SITE(102377))}; call(G.far2_477, undefined, t151979, uint32_t(2)); })) - 5.0)) : get(i_68687, NM(108), SITE(102378))); Value y_68693 = (!equal(B12_68692, get(i_68687, NM(108), SITE(102382))) ? ({ const Value t151981 = K_68686; ({ const Value t151982[] = {lev_68691, B12_68692}; invoke(t151981, NM(297), SITE(102380), t151982, uint32_t(2)); }); }) : get(T4_68688, NM(8), SITE(102381))); Value P14_68694 = ({ const Value t151983[] = {K_68686, (!equal(B12_68692, get(i_68687, NM(108), SITE(102386))) ? ({ const Value t151984 = K_68686; ({ const Value t151985[] = {get(i_68687, NM(77), SITE(102383)), B12_68692}; invoke(t151984, NM(296), SITE(102384), t151985, uint32_t(2)); }); }) : get(T4_68688, NM(83), SITE(102385))), y_68693, Value(({ Value t151986 = get(K_68686, NM(181), SITE(102387)); (num(t151986) / num(add(B12_68692, get(K_68686, NM(285), SITE(102388))))); })), get(T4_68688, NM(48), SITE(102389))}; call(G.pen5_2241, undefined, t151983, uint32_t(5)); }); double n3_68695 = (5.0 + double(i32((num(({ const Value t151987[] = {Value(1.0)}; call(r_68689, undefined, t151987, uint32_t(1)); })) * 3.0)) | i32(0.0))); const Value t151988 = K_68686; needObject(t151988); Value c2_68696 = get(t151988, NM(128), SITE(102390));
(void)({ const double t151989 = 0.9; set(c2_68696, NM(162), Value(t151989), SITE(102391)); t151989; });
double a2_68697 = ((-n3_68695) * 4.6);
(void)({ const Value t151990[] = {K_68686, P14_68694, Value((a2_68697 - 3.0)), Value(12.0), Value(4.0), ({ const Value t151991 = T4_68688; ({ const Value t151992[] = {listed({Value(85.0), Value(102.0), Value(64.0)})}; invoke(t151991, NM(240), SITE(102392), t151992, uint32_t(1)); }); })}; call(G.plant4_2286, undefined, t151990, uint32_t(6)); });
(void)({ const Value t151993[] = {K_68686, P14_68694, Value((a2_68697 + (n3_68695 * 5.0))), Value(14.0), Value(6.0), ({ const Value t151994 = T4_68688; ({ const Value t151995[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t151994, NM(240), SITE(102393), t151995, uint32_t(1)); }); })}; call(G.plant4_2286, undefined, t151993, uint32_t(6)); });
{ Box* j_68698 = box(Value(0.0));
for (bool t151996 = false;; t151996 = true) { if (t151996) { j_68698 = box(j_68698->v); (j_68698->v = Value((num(j_68698->v) + 1.0)));
 } if (!less(j_68698->v, Value(n3_68695), 0)) break;
{
double w_68699 = (5.4 + (2.6 * num(({ const Value t151997[] = {add(Value(10.0), j_68698->v)}; call(r_68689, undefined, t151997, uint32_t(1)); })))); double up6_68700 = (2.5 + (0.5 * num(({ const Value t151998[] = {add(Value(16.0), j_68698->v)}; call(r_68689, undefined, t151998, uint32_t(1)); }))));
if (less(({ const Value t151999[] = {add(Value(80.0), j_68698->v)}; call(r_68689, undefined, t151999, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t152000[] = {K_68686, P14_68694, Value((a2_68697 + (w_68699 * 0.5))), Value((11.0 + (4.0 * num(({ const Value t152001[] = {add(Value(84.0), j_68698->v)}; call(r_68689, undefined, t152001, uint32_t(1)); }))))), add(Value(2.0), j_68698->v), ({ const Value t152002 = T4_68688; ({ const Value t152003[] = {listed({Value(83.0), Value(100.0), Value(62.0)})}; invoke(t152002, NM(240), SITE(102394), t152003, uint32_t(1)); }); })}; call(G.plant4_2286, undefined, t152000, uint32_t(6)); });
}
(void)({ double t152006 = a2_68697; Value t152007 = ({ const Value t152004 = Value(function(w11222, "", 1, {Value(reinterpret_cast<uint64_t>(j_68698), 0)}, 2)); ({ const Value t152005[] = {r_68689}; call(t152004, undefined, t152005, uint32_t(1)); }); }); Value t152008 = get(T4_68688, NM(240), SITE(102395)); f2767(K_68686, P14_68694, t152006, w_68699, up6_68700, t152007, 30.0, t152008, made(SHAPE(552), {Value(0.6)})); });
if (truthy(({ const Value t152010 = lev_68691; !truthy(t152010) ? t152010 : Value(less(({ const Value t152009[] = {add(Value(60.0), j_68698->v)}; call(r_68689, undefined, t152009, uint32_t(1)); }), Value(0.5), 0)); }))) {
(void)({ const Value t152011[] = {K_68686, P14_68694, Value((a2_68697 + (w_68699 * 0.5))), Value(4.4), ({ const Value t152012 = T4_68688; ({ const Value t152013[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t152012, NM(240), SITE(102396), t152013, uint32_t(1)); }); })}; call(G.boat_2288, undefined, t152011, uint32_t(5)); });
}
(void)(a2_68697 = ({ double t152015 = a2_68697; (t152015 + ((w_68699 + 1.0) + (1.6 * num(({ const Value t152014[] = {add(Value(70.0), j_68698->v)}; call(r_68689, undefined, t152014, uint32_t(1)); }))))); }));
}
} }
if (truthy(lev_68691)) {
(void)({ const Value t152016[] = {K_68686, ({ const Value t152017 = P14_68694; ({ const Value t152018[] = {Value((((-n3_68695) * 4.6) + (n3_68695 * 4.0)))}; invoke(t152017, NM(83), SITE(102397), t152018, uint32_t(1)); }); }), add(y_68693, Value(1.0)), Value(((n3_68695 * 8.4) * num(get(P14_68694, NM(235), SITE(102398))))), Value((2.0 * num(get(P14_68694, NM(235), SITE(102399))))), Value(0.22)}; call(G.mirrorOf_2289, undefined, t152016, uint32_t(6)); });
}
if (less(get(get(K_68686, NM(171), SITE(102400)), NM(203), SITE(102401)), Value(0.01), 1)) {
{
Value l_68704 = Value(array());
{ double j_68705 = 0.0;
for (; (j_68705 < n3_68695); (j_68705 = (j_68705 + 1.0))) {
(void)({ const Value t152020 = l_68704; ({ const Value t152021[] = {listed({Value(((((-n3_68695) * 4.6) + 3.0) + (j_68705 * 8.0))), Value(4.2)})}; invoke(t152020, NM(2), SITE(102402), t152021, uint32_t(1)); }); });
} }
(void)({ const Value t152022[] = {K_68686, P14_68694, l_68704, G.KEROSENE_2278, Value(0.9), Value(2.6)}; call(G.lampRow_2292, undefined, t152022, uint32_t(6)); });
(void)({ const Value t152025 = ({ const Value t152023 = K_68686; ({ const Value t152024[] = {G.KEROSENE_2278, Value((0.2 * num(get(get(K_68686, NM(171), SITE(102403)), NM(203), SITE(102404)))))}; invoke(t152023, NM(233), SITE(102405), t152024, uint32_t(2)); }); }); set(c2_68696, NM(25), t152025, SITE(102406)); t152025; });
for (Walk t152026(l_68704); t152026.next();) { const Value t152027 = listOf(t152026.now()); Value x_68706 = element(t152027, 0.0);
(void)({ const Value t152028 = c2_68696; ({ const Value t152029[] = {Value((num(({ const Value t152030 = P14_68694; ({ const Value t152031[] = {x_68706}; invoke(t152030, NM(83), SITE(102407), t152031, uint32_t(1)); }); })) - 0.6)), add(y_68693, Value(2.0)), Value(1.2), Value(7.0)}; invoke(t152028, NM(44), SITE(102408), t152029, uint32_t(4)); }); });
}
}
}
(void)({ sea_68690; undefined; });
return undefined;
}
// bay 74207
Value w11228(const Call& c) { Globals& G = *now_; (void)c;     Value K_68767 = c[0]; Value i_68768 = c[1]; Value T4_68769 = c[2]; 
const Value t152231 = K_68767; needObject(t152231); Value c2_68770 = get(t152231, NM(128), SITE(102557)); Value css12_68771 = get(t152231, NM(233), SITE(102558)); Value mixc16_68772 = get(t152231, NM(234), SITE(102559)); Value L3_68773 = get(t152231, NM(171), SITE(102560)); const Value t152232 = T4_68769; needObject(t152232); Value r_68774 = get(t152232, NM(126), SITE(102561)); double m3_68775 = Jmax(num(get(T4_68769, NM(235), SITE(102562))), 0.1); double y_68776 = ({ Value t152235 = add(get(K_68767, NM(612), SITE(102563)), Value(1.2)); Jmax(num(t152235), num(({ const Value t152233 = K_68767; ({ const Value t152234[] = {Value(4.0), get(i_68768, NM(108), SITE(102564))}; invoke(t152233, NM(297), SITE(102565), t152234, uint32_t(2)); }); }))); }); Value P14_68777 = ({ const Value t152236[] = {K_68767, get(T4_68769, NM(83), SITE(102566)), Value(y_68776), Value(m3_68775), get(T4_68769, NM(48), SITE(102567))}; call(G.pen5_2241, undefined, t152236, uint32_t(5)); }); Value n3_68778 = get(L3_68773, NM(203), SITE(102568)); Value body3_68779 = ({ const Value t152237[] = {({ const Value t152238[] = {({ const Value t152239[] = {({ const Value t152240 = K_68767; ({ const Value t152241[] = {get(i_68768, NM(108), SITE(102569))}; invoke(t152240, NM(284), SITE(102570), t152241, uint32_t(1)); }); }), get(L3_68773, NM(274), SITE(102571)), Value(0.35)}; call(mixc16_68772, undefined, t152239, uint32_t(3)); }), (less(get(L3_68773, NM(263), SITE(102573)), Value(0.4), 1) ? listed({Value(214.0), Value(206.0), Value(196.0)}) : get(L3_68773, NM(78), SITE(102572))), Value(0.4)}; call(mixc16_68772, undefined, t152238, uint32_t(3)); })}; call(css12_68771, undefined, t152237, uint32_t(1)); });
(void)({ const double t152242 = 0.7; set(c2_68770, NM(162), Value(t152242), SITE(102574)); t152242; });
if (less(n3_68778, Value(0.05), 1)) {
{
(void)({ const Value t152243 = c2_68770; invoke(t152243, NM(31), SITE(102575), nullptr, uint32_t(0)); });
(void)({ const Value t152244 = c2_68770; ({ const Value t152245[] = {get(T4_68769, NM(83), SITE(102576)), Value(y_68776)}; invoke(t152244, NM(180), SITE(102577), t152245, uint32_t(2)); }); });
(void)({ const Value t152246 = c2_68770; ({ const Value t152247[] = {Value(1.0), Value(0.25)}; invoke(t152246, NM(155), SITE(102578), t152247, uint32_t(2)); }); });
(void)({ const Value t152248[] = {K_68767, Value(0.0), Value(0.0), Value((1500.0 * m3_68775)), listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.55 * num(n3_68778)))}; call(G.glow2_2242, undefined, t152248, uint32_t(6)); });
(void)({ const Value t152249 = c2_68770; invoke(t152249, NM(38), SITE(102579), nullptr, uint32_t(0)); });
}
}
Value win3_68780 = Value(array());
{ double j_68781 = 0.0;
for (; (j_68781 < 34.0); (j_68781 = (j_68781 + 1.0))) {
{
double a2_68782 = ({ double t152252 = ((j_68781 - 17.0) * 42.0); (t152252 + (24.0 * num(({ const Value t152251[] = {Value(1.0), Value(j_68781)}; call(r_68774, undefined, t152251, uint32_t(2)); })))); }); double mid5_68783 = Jmax(0.0, (1.0 - (std::fabs((j_68781 - 20.0)) / 12.0))); double h4_68784 = ({ double t152255 = (14.0 + (24.0 * num(({ const Value t152253[] = {Value(2.0), Value(j_68781)}; call(r_68774, undefined, t152253, uint32_t(2)); })))); (t152255 + ((90.0 * mid5_68783) * Jpow(num(({ const Value t152254[] = {Value(3.0), Value(j_68781)}; call(r_68774, undefined, t152254, uint32_t(2)); })), 2.0))); }); double w_68785 = (20.0 + (22.0 * num(({ const Value t152256[] = {Value(4.0), Value(j_68781)}; call(r_68774, undefined, t152256, uint32_t(2)); }))));
(void)({ const Value t152257 = P14_68777; ({ const Value t152258[] = {Value(a2_68782), Value((-8.0)), Value(w_68785), Value((h4_68784 + 8.0)), body3_68779, Value((m3_68775 > 0.14))}; invoke(t152257, NM(82), SITE(102580), t152258, uint32_t(6)); }); });
{ double e_68786 = 0.0;
for (; (e_68786 < 3.0); (e_68786 = (e_68786 + 1.0))) {
(void)({ const Value t152260 = win3_68780; ({ const Value t152261[] = {listed({Value((a2_68782 + (w_68785 * num(({ const Value t152262[] = {Value((20.0 + e_68786)), Value(j_68781)}; call(r_68774, undefined, t152262, uint32_t(2)); }))))), Value((h4_68784 * num(({ const Value t152263[] = {Value((30.0 + e_68786)), Value(j_68781)}; call(r_68774, undefined, t152263, uint32_t(2)); })))), ({ const Value t152264[] = {Value((40.0 + e_68786)), Value(j_68781)}; call(r_68774, undefined, t152264, uint32_t(2)); })})}; invoke(t152260, NM(2), SITE(102581), t152261, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t152265 = c2_68770; invoke(t152265, NM(159), SITE(102582), nullptr, uint32_t(0)); });
(void)({ const Value t152266 = c2_68770; ({ const Value t152267[] = {({ const Value t152268 = P14_68777; ({ const Value t152269[] = {Value((-560.0))}; invoke(t152268, NM(83), SITE(102583), t152269, uint32_t(1)); }); }), ({ const Value t152270 = P14_68777; ({ const Value t152271[] = {Value(58.0)}; invoke(t152270, NM(241), SITE(102584), t152271, uint32_t(1)); }); }), Value((56.0 * m3_68775)), Value(0.0), Value(G.TAU39_2230)}; invoke(t152266, NM(175), SITE(102585), t152267, uint32_t(5)); }); });
(void)({ const Value t152275 = (less(n3_68778, Value(0.2), 1) ? ({ const Value t152272[] = {({ Value t152274 = G.NEON3_2236; element(t152274, ({ Value t152273 = G.COLS3_2237; element(t152273, Jmod(std::floor((num(get(K_68767, NM(123), SITE(102586))) / 4.0)), 7.0)); })); }), Value((0.9 * num(n3_68778)))}; call(css12_68771, undefined, t152272, uint32_t(2)); }) : get(T4_68769, NM(48), SITE(102587))); set(c2_68770, NM(158), t152275, SITE(102588)); t152275; });
(void)({ const Value t152276 = c2_68770; invoke(t152276, NM(163), SITE(102589), nullptr, uint32_t(0)); });
if (less(n3_68778, Value(0.1), 1)) {
{
for (Walk t152277(win3_68780); t152277.next();) { const Value t152278 = listOf(t152277.now()); Value a2_68787 = element(t152278, 0.0); Value b_68788 = element(t152278, 1.0); Value q2_68789 = element(t152278, 2.0);
{
(void)({ const Value t152283 = ({ const Value t152279[] = {(less(q2_68789, Value(0.16), 0) ? ({ const Value t152282 = ({ Value t152281 = G.NEON3_2236; element(t152281, ({ Value t152280 = G.COLS3_2237; element(t152280, double(i32((num(q2_68789) * 40.0)) | i32(0.0))); })); }); truthy(t152282) ? t152282 : G.WARM12_2232; }) : G.WARM12_2232), Value((0.85 * num(n3_68778)))}; call(css12_68771, undefined, t152279, uint32_t(2)); }); set(c2_68770, NM(25), t152283, SITE(102590)); t152283; });
(void)({ const Value t152284 = c2_68770; ({ const Value t152285[] = {({ const Value t152286 = P14_68777; ({ const Value t152287[] = {a2_68787}; invoke(t152286, NM(83), SITE(102591), t152287, uint32_t(1)); }); }), ({ const Value t152288 = P14_68777; ({ const Value t152289[] = {b_68788}; invoke(t152288, NM(241), SITE(102592), t152289, uint32_t(1)); }); }), Value((less(q2_68789, Value(0.3), 0) ? 1.5 : 1.1)), Value(1.1)}; invoke(t152284, NM(44), SITE(102593), t152285, uint32_t(4)); }); });
}
}
{ double j_68790 = 0.0;
for (; (j_68790 < 26.0); (j_68790 = (j_68790 + 1.0))) {
{
Value x_68791 = ({ const Value t152291 = P14_68777; ({ const Value t152292[] = {Value(({ double t152294 = ((j_68790 - 13.0) * 56.0); (t152294 + (20.0 * num(({ const Value t152293[] = {Value(50.0), Value(j_68790)}; call(r_68774, undefined, t152293, uint32_t(2)); })))); }))}; invoke(t152291, NM(83), SITE(102594), t152292, uint32_t(1)); }); }); double l_68792 = (5.0 + (12.0 * num(({ const Value t152295[] = {Value(51.0), Value(j_68790)}; call(r_68774, undefined, t152295, uint32_t(2)); }))));
(void)({ const Value t152301 = ({ const Value t152296[] = {(less(({ const Value t152300[] = {Value(52.0), Value(j_68790)}; call(r_68774, undefined, t152300, uint32_t(2)); }), Value(0.2), 0) ? ({ Value t152299 = G.NEON3_2236; element(t152299, ({ Value t152298 = G.COLS3_2237; element(t152298, double(i32((num(({ const Value t152297[] = {Value(53.0), Value(j_68790)}; call(r_68774, undefined, t152297, uint32_t(2)); })) * 7.0)) | i32(0.0))); })); }) : G.WARM12_2232), Value((0.28 * num(n3_68778)))}; call(css12_68771, undefined, t152296, uint32_t(2)); }); set(c2_68770, NM(25), t152301, SITE(102595)); t152301; });
(void)({ const Value t152302 = c2_68770; ({ const Value t152303[] = {add(x_68791, Value((std::sin(({ double t152304 = (num(get(K_68767, NM(123), SITE(102596))) * 1.3); (t152304 + j_68790); })) * 0.6))), Value((y_68776 + 1.0)), Value(1.2), Value(l_68792)}; invoke(t152302, NM(44), SITE(102597), t152303, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// tiger 74895
Value w11283(const Call& c) { Globals& G = *now_; (void)c;     Value K_69289 = c[0]; Value q2_69290 = c[1]; Value T4_69291 = c[2]; 
const Value t153775 = K_69289; needObject(t153775); Value c2_69292 = get(t153775, NM(128), SITE(103601)); Value css12_69293 = get(t153775, NM(233), SITE(103602)); Value L3_69294 = get(t153775, NM(171), SITE(103603)); double a2_69295 = ({ double t153778 = ((std::fabs(({ Value t153776 = get(K_69289, NM(77), SITE(103604)); (num(t153776) - num(get(q2_69290, NM(77), SITE(103605)))); })) < 46.0) ? 0.95 : 0.4); (t153778 * num(({ const Value t153777[] = {get(L3_69294, NM(203), SITE(103606)), Value(0.3), Value(0.9)}; call(G.ease_225, undefined, t153777, uint32_t(3)); }))); }); double y_69296 = ({ Value t153779 = get(T4_69291, NM(8), SITE(103607)); (num(t153779) - (0.75 * num(get(T4_69291, NM(235), SITE(103608))))); });
if ((less(get(L3_69294, NM(203), SITE(103609)), Value(0.3), 0) || (Jmod(num(get(K_69289, NM(123), SITE(103610))), 5.0) < 0.16))) {
return undefined;
}
(void)({ const Value t153780[] = {K_69289, get(T4_69291, NM(7), SITE(103611)), Value(y_69296), Value(7.0), listed({Value(190.0), Value(255.0), Value(150.0)}), Value((0.25 * a2_69295))}; call(G.glow2_2242, undefined, t153780, uint32_t(6)); });
(void)({ const Value t153782 = ({ const Value t153781[] = {listed({Value(210.0), Value(255.0), Value(160.0)}), Value(a2_69295)}; call(css12_69293, undefined, t153781, uint32_t(2)); }); set(c2_69292, NM(25), t153782, SITE(103612)); t153782; });
for (Walk t153783(listed({Value((-1.0)), Value(1.0)})); t153783.next();) { Value d_69297 = t153783.now();
{
(void)({ const Value t153784 = c2_69292; invoke(t153784, NM(159), SITE(103613), nullptr, uint32_t(0)); });
(void)({ const Value t153785 = c2_69292; ({ const Value t153786[] = {({ Value t153788 = get(T4_69291, NM(7), SITE(103614)); add(t153788, Value(({ double t153787 = (num(d_69297) * 0.14); (t153787 * num(get(T4_69291, NM(235), SITE(103615)))); }))); }), Value(y_69296), Value(1.5), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU39_2230)}; invoke(t153785, NM(160), SITE(103616), t153786, uint32_t(7)); }); });
(void)({ const Value t153789 = c2_69292; invoke(t153789, NM(161), SITE(103617), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t153791 = ({ const Value t153790[] = {K_69289, get(T4_69291, NM(7), SITE(103618)), get(T4_69291, NM(8), SITE(103619)), get(T4_69291, NM(235), SITE(103620)), get(T4_69291, NM(239), SITE(103621))}; call(G.pen5_2241, undefined, t153790, uint32_t(5)); }); ({ const Value t153792[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.36)), Value(1.0), Value((-0.24)), Value(1.02)}), listed({Value((-0.2)), Value(0.94), Value(0.0), Value(0.96)}), listed({Value(0.2), Value(0.94), Value(0.24), Value(1.02)}), listed({Value(0.36), Value(1.0), Value(0.32), Value(0.5)})}), null, ({ const Value t153793[] = {get(K_69289, NM(48), SITE(103622)), Value(0.3)}; call(css12_69293, undefined, t153793, uint32_t(2)); })}; invoke(t153791, NM(481), SITE(103623), t153792, uint32_t(3)); }); });
return undefined;
}
// top2 74971
double f11289(double a2_69350) { 
double u_69351 = ((a2_69350 + 1.6) / 3.4);
return (0.1 + ((2.0 * u_69351) * (1.0 - u_69351)));
}
// function 75288
Value w11298(const Call& c) { (void)c;     const Value t154145 = listOf(c[0]); Value k_69417 = element(t154145, 0.0); Value g_69418 = element(t154145, 1.0); 
return listed({k_69417, Value(function(w11299, "", 0, {g_69418}, 2))});
}
// r 75297
Value f11302(Value n3_69430, Value i_69420) { Globals& G = *now_; 
return ({ const Value t154199[] = {get(i_69420, NM(106), SITE(103915)), n3_69430}; call(G.hash_226, undefined, t154199, uint32_t(2)); });
}
Value w11302(const Call& c) { (void)c; const Value i_69420 = c.fn->held_()[0]; return Value(f11302(c[0], i_69420)); }
// fronts8 76079
Value w11331(const Call& c) { Globals& G = *now_; (void)c;     Value K_69576 = c[0]; 
Value t_69577 = ({ const Value t154452 = get(K_69576, NM(197), SITE(104049)); ({ const Value t154453[] = {Value(function(w11332, "", 1, {K_69576}, 2))}; invoke(t154452, NM(355), SITE(104050), t154453, uint32_t(1)); }); }); Value look7_69578 = ({ const Value t154456 = t_69577; !truthy(t154456) ? t154456 : get(({ const Value t154454[] = {K_69576, Value((num(({ Value t154455 = get(t_69577, NM(77), SITE(104051)); add(t154455, get(t_69577, NM(75), SITE(104052))); })) / 2.0))}; call(G.region_2315, undefined, t154454, uint32_t(2)); }), NM(91), SITE(104053)); });
if (equal(look7_69578, TX(39))) {
(void)f2813(K_69576);
} else {
if (equal(look7_69578, TX(156))) {
(void)f2831(K_69576);
} else {
(void)({ const Value t154457 = G.view5_2302; ({ const Value t154458[] = {K_69576}; invoke(t154457, NM(1367), SITE(104054), t154458, uint32_t(1)); }); });
}
}
return undefined;
}
// function 77945
Value w11473(const Call& c) { (void)c;   const Value K_70660 = c.fn->held_()[0]; const Value P14_70664 = c.fn->held_()[1];   
return f2607(K_70660, P14_70664, 0.0, 1.0);
}
// dhowyard 78165
Value w11494(const Call& c) { Globals& G = *now_; (void)c;     Value K_70847 = c[0]; Value i_70848 = c[1]; Value T4_70849 = c[2]; 
Value P14_70850 = ({ const Value t158219[] = {K_70847, T4_70849, ({ const Value t158220[] = {T4_70849}; call(G.flip_2353, undefined, t158220, uint32_t(1)); }), Value(2.0)}; call(G.P02_2350, undefined, t158219, uint32_t(4)); }); Value wood4_70851 = ({ const Value t158221 = T4_70849; ({ const Value t158222[] = {listed({Value(150.0), Value(110.0), Value(78.0)})}; invoke(t158221, NM(240), SITE(106254), t158222, uint32_t(1)); }); }); Value rib_70852 = ({ const Value t158223 = T4_70849; ({ const Value t158224[] = {listed({Value(186.0), Value(146.0), Value(104.0)})}; invoke(t158223, NM(240), SITE(106255), t158224, uint32_t(1)); }); });
(void)({ const Value t158225 = P14_70850; ({ const Value t158226[] = {listed({listed({Value((-9.0)), Value(4.6)}), listed({Value((-8.4)), Value(1.4), Value((-6.0)), Value(0.7)}), listed({Value(5.0), Value(0.7)}), listed({Value(8.4), Value(1.6), Value(11.0), Value(4.8)}), listed({Value(6.0), Value(3.3), Value(0.0), Value(3.0)}), listed({Value((-5.0)), Value(3.2), Value((-9.0)), Value(4.6)})}), wood4_70851}; invoke(t158225, NM(481), SITE(106256), t158226, uint32_t(2)); }); });
(void)({ const Value t158227 = P14_70850; ({ const Value t158228[] = {({ const Value t158229 = global(NM(154), SITE(106257)); ({ const Value t158230[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11495, "", 2, {}, 2))}; invoke(t158229, NM(100), SITE(106258), t158230, uint32_t(2)); }); }), rib_70852, Value(Jmax(1.2, (0.2 * num(get(T4_70849, NM(235), SITE(106259))))))}; invoke(t158227, NM(246), SITE(106260), t158228, uint32_t(3)); }); });
(void)({ const Value t158231 = P14_70850; ({ const Value t158232[] = {listed({listed({listed({Value((-8.4)), Value(2.6)}), listed({Value(9.0), Value(2.6)})}), listed({listed({Value((-7.6)), Value(1.6)}), listed({Value(7.6), Value(1.6)})})}), ({ const Value t158233[] = {K_70847, Value(0.24)}; call(G.shade6_2352, undefined, t158233, uint32_t(2)); }), Value(0.8)}; invoke(t158231, NM(246), SITE(106261), t158232, uint32_t(3)); }); });
(void)({ const Value t158234 = P14_70850; ({ const Value t158235[] = {listed({listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.2)})}), listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-0.4)), Value(1.4)})}), listed({listed({Value(8.6), Value(0.0)}), listed({Value(6.8), Value(2.2)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.2), Value(1.2)})})}), ({ const Value t158236 = T4_70849; ({ const Value t158237[] = {listed({Value(120.0), Value(96.0), Value(74.0)})}; invoke(t158236, NM(240), SITE(106262), t158237, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T4_70849, NM(235), SITE(106263))))))}; invoke(t158234, NM(246), SITE(106264), t158235, uint32_t(3)); }); });
(void)({ const Value t158238[] = {K_70847, ({ const Value t158239[] = {K_70847, get(i_70848, NM(106), SITE(106265))}; call(G.day10_2144, undefined, t158239, uint32_t(2)); }), Value(function(w11496, "", 0, {K_70847, i_70848}, 2))}; call(G.show_2146, undefined, t158238, uint32_t(3)); });
(void)({ Value t158240 = add(get(i_70848, NM(77), SITE(106266)), Value(17.0)); Value t158241 = add(get(i_70848, NM(108), SITE(106267)), Value(1.0)); f2608(K_70847, TX(2048), t158240, t158241, Value(11.0), Value(2.0), get(T4_70849, NM(240), SITE(106268)), undefined, undefined); });
(void)({ double t158242 = (num(get(i_70848, NM(77), SITE(106269))) - 15.0); Value t158243 = add(get(i_70848, NM(108), SITE(106270)), Value(1.0)); f2608(K_70847, TX(2048), Value(t158242), t158243, Value(9.0), Value(4.0), get(T4_70849, NM(240), SITE(106271)), undefined, undefined); });
(void)({ const Value t158244 = P14_70850; ({ const Value t158245[] = {listed({listed({listed({Value(12.0), Value(0.3)}), listed({Value(18.0), Value(0.3)})}), listed({listed({Value(12.4), Value(0.6)}), listed({Value(17.4), Value(0.6)})})}), rib_70852, Value(Jmax(1.4, (0.3 * num(get(T4_70849, NM(235), SITE(106272))))))}; invoke(t158244, NM(246), SITE(106273), t158245, uint32_t(3)); }); });
return undefined;
}
// function 78708
Value w11570(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_71306 = c.fn->held_()[0]; const Value b_71307 = c.fn->held_()[1]; const Value most_71308 = c.fn->held_()[2];  Value d_71309 = c[0]; 
return ({ const Value t159375[] = {a2_71306, b_71307, Value((num(({ const Value t159376[] = {d_71309}; call(G.capeGreen_2404, undefined, t159376, uint32_t(1)); })) * num(most_71308)))}; call(G.rgb6_2385, undefined, t159375, uint32_t(3)); });
}
// biglobster 82252
Value w11806(const Call& c) { Globals& G = *now_; (void)c;     Value K_72216 = c[0]; Value i_72217 = c[1]; Value T4_72218 = c[2]; 
Value P14_72219 = ({ const Value t161475[] = {K_72216, i_72217, T4_72218}; call(G.begin_2479, undefined, t161475, uint32_t(3)); }); Value mat5_72220 = ({ const Value t161476[] = {K_72216}; call(G.near6_2238, undefined, t161476, uint32_t(1)); }); Value red_72221 = ({ const Value t161477[] = {listed({Value(190.0), Value(84.0), Value(62.0)})}; call(mat5_72220, undefined, t161477, uint32_t(1)); }); Value dk_72222 = ({ const Value t161478[] = {listed({Value(150.0), Value(58.0), Value(46.0)})}; call(mat5_72220, undefined, t161478, uint32_t(1)); }); const Value t161479 = K_72216; needObject(t161479); Value L3_72223 = get(t161479, NM(171), SITE(108130));
(void)({ const Value t161480 = P14_72219; ({ const Value t161481[] = {Value(6.0), Value(0.0), Value(13.0), Value(3.8), ({ const Value t161482[] = {element(G.PASTEL_2472, 2.0)}; call(mat5_72220, undefined, t161482, uint32_t(1)); })}; invoke(t161480, NM(82), SITE(108131), t161481, uint32_t(5)); }); });
(void)({ const Value t161483 = P14_72219; ({ const Value t161484[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(7.6), Value(6.4)}), listed({Value(17.4), Value(6.4)}), listed({Value(20.0), Value(3.7)})}), ({ const Value t161485[] = {element(G.TIN3_2477, 0.0)}; call(mat5_72220, undefined, t161485, uint32_t(1)); })}; invoke(t161483, NM(245), SITE(108132), t161484, uint32_t(2)); }); });
(void)({ const Value t161486 = P14_72219; ({ const Value t161487[] = {Value(8.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t161488[] = {K_72216, Value(0.2)}; call(G.pane3_2240, undefined, t161488, uint32_t(2)); })}; invoke(t161486, NM(82), SITE(108133), t161487, uint32_t(5)); }); });
(void)({ const Value t161489 = P14_72219; ({ const Value t161490[] = {Value(12.0), Value(0.0), Value(1.6), Value(2.5), ({ const Value t161491[] = {listed({Value(70.0), Value(116.0), Value(126.0)})}; call(mat5_72220, undefined, t161491, uint32_t(1)); })}; invoke(t161489, NM(82), SITE(108134), t161490, uint32_t(5)); }); });
(void)({ const Value t161492 = P14_72219; ({ const Value t161493[] = {Value(15.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t161494[] = {K_72216, Value(0.6)}; call(G.pane3_2240, undefined, t161494, uint32_t(2)); })}; invoke(t161492, NM(82), SITE(108135), t161493, uint32_t(5)); }); });
(void)({ const Value t161495 = P14_72219; ({ const Value t161496[] = {Value(7.4), Value(2.95), Value(10.2), Value(0.7), ({ const Value t161497[] = {listed({Value(238.0), Value(226.0), Value(200.0)})}; call(mat5_72220, undefined, t161497, uint32_t(1)); })}; invoke(t161495, NM(82), SITE(108136), t161496, uint32_t(5)); }); });
(void)({ const Value t161498 = P14_72219; ({ const Value t161499[] = {TX(8240), Value(12.5), Value(3.08), Value(0.5), ({ const Value t161500 = K_72216; ({ const Value t161501[] = {listed({Value(128.0), Value(48.0), Value(44.0)})}; invoke(t161500, NM(233), SITE(108137), t161501, uint32_t(1)); }); })}; invoke(t161498, NM(37), SITE(108138), t161499, uint32_t(5)); }); });
(void)({ const Value t161502 = P14_72219; ({ const Value t161503[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(0.7), ({ const Value t161504[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_72220, undefined, t161504, uint32_t(1)); })}; invoke(t161502, NM(82), SITE(108139), t161503, uint32_t(5)); }); });
(void)({ const Value t161505 = P14_72219; ({ const Value t161506[] = {({ const Value t161507 = listed({Value((-6.5)), Value((-5.0)), Value((-3.5)), Value((-2.0)), Value((-0.5))}); ({ const Value t161508[] = {Value(function(w11807, "", 1, {}, 2))}; invoke(t161507, NM(472), SITE(108140), t161508, uint32_t(1)); }); }), dk_72222, Value(Jmax(1.4, (0.2 * num(get(P14_72219, NM(235), SITE(108141))))))}; invoke(t161505, NM(246), SITE(108142), t161506, uint32_t(3)); }); });
(void)({ const Value t161509 = P14_72219; ({ const Value t161510[] = {listed({listed({Value((-10.6)), Value(1.2)}), listed({Value((-10.0)), Value(3.4), Value((-7.4)), Value(3.6)}), listed({Value((-4.0)), Value(5.2), Value((-0.6)), Value(4.2)}), listed({Value(1.6), Value(4.0), Value(2.0), Value(3.0)}), listed({Value(1.6), Value(2.0), Value((-0.6)), Value(2.0)}), listed({Value((-4.0)), Value(1.6), Value((-7.4)), Value(2.4)}), listed({Value((-8.8)), Value(2.4), Value((-9.2)), Value(1.0)})}), red_72221}; invoke(t161509, NM(481), SITE(108143), t161510, uint32_t(2)); }); });
(void)({ const Value t161511 = P14_72219; ({ const Value t161512[] = {({ const Value t161513 = listed({Value((-7.2)), Value((-6.0)), Value((-4.8)), Value((-3.6))}); ({ const Value t161514[] = {Value(function(w11808, "", 1, {}, 2))}; invoke(t161513, NM(16), SITE(108144), t161514, uint32_t(1)); }); }), ({ const Value t161515 = K_72216; ({ const Value t161516[] = {G.BLACK14_2470, Value(0.35)}; invoke(t161515, NM(233), SITE(108145), t161516, uint32_t(2)); }); }), Value(1.0)}; invoke(t161511, NM(246), SITE(108146), t161512, uint32_t(3)); }); });
(void)({ const Value t161517 = P14_72219; ({ const Value t161518[] = {listed({listed({Value(1.5), Value(3.9)}), listed({Value(2.6), Value(5.5)}), listed({Value(2.4), Value(8.2)}), listed({Value(1.4), Value(10.8)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(1.8), Value(10.9)}), listed({Value(2.9), Value(8.3)}), listed({Value(3.2), Value(5.3)}), listed({Value(2.0), Value(3.3)})}), red_72221}; invoke(t161517, NM(245), SITE(108147), t161518, uint32_t(2)); }); });
(void)({ const Value t161519 = P14_72219; ({ const Value t161520[] = {listed({listed({Value(1.7), Value(3.4)}), listed({Value(3.3), Value(4.6)}), listed({Value(4.5), Value(7.0)}), listed({Value(4.7), Value(9.8)}), listed({Value(4.0), Value(12.4)}), listed({Value(5.1), Value(9.8)}), listed({Value(5.0), Value(6.8)}), listed({Value(3.8), Value(4.1)}), listed({Value(2.0), Value(2.9)})}), red_72221}; invoke(t161519, NM(245), SITE(108148), t161520, uint32_t(2)); }); });
(void)({ const Value t161521 = P14_72219; ({ const Value t161522[] = {listed({listed({listed({Value(1.9), Value(3.0)}), listed({Value(3.0), Value(3.5)}), listed({Value(3.8), Value(4.4)})}), listed({listed({Value(1.9), Value(2.8)}), listed({Value(3.2), Value(3.0)}), listed({Value(4.2), Value(3.6)})})}), dk_72222, Value(1.2)}; invoke(t161521, NM(246), SITE(108149), t161522, uint32_t(3)); }); });
(void)({ const Value t161523 = P14_72219; ({ const Value t161524[] = {listed({listed({Value((-10.4)), Value(1.4)}), listed({Value((-12.2)), Value(2.6)}), listed({Value((-12.6)), Value(1.6)}), listed({Value((-12.4)), Value(0.8)}), listed({Value((-11.2)), Value(0.7)}), listed({Value((-9.2)), Value(1.0)})}), red_72221}; invoke(t161523, NM(245), SITE(108150), t161524, uint32_t(2)); }); });
(void)({ const Value t161525 = P14_72219; ({ const Value t161526[] = {listed({listed({listed({Value((-10.4)), Value(1.3)}), listed({Value((-12.3)), Value(1.9)})}), listed({listed({Value((-10.2)), Value(1.1)}), listed({Value((-12.2)), Value(1.1)})})}), ({ const Value t161527 = K_72216; ({ const Value t161528[] = {G.BLACK14_2470, Value(0.3)}; invoke(t161527, NM(233), SITE(108151), t161528, uint32_t(2)); }); }), Value(0.8)}; invoke(t161525, NM(246), SITE(108152), t161526, uint32_t(3)); }); });
(void)({ const Value t161529 = P14_72219; ({ const Value t161530[] = {Value(1.5), Value(3.7), Value(0.2), ({ const Value t161531 = K_72216; ({ const Value t161532[] = {G.BLACK14_2470}; invoke(t161531, NM(233), SITE(108153), t161532, uint32_t(1)); }); }), Value(false)}; invoke(t161529, NM(231), SITE(108154), t161530, uint32_t(5)); }); });
for (Walk t161533(listed({Value((-13.0)), Value(22.0)})); t161533.next();) { Value x_72226 = t161533.now();
(void)({ double t161535 = double(i32(num(add(get(i_72217, NM(106), SITE(108155)), x_72226))) | i32(0.0)); f2912(K_72216, P14_72219, x_72226, Value(8.4), Value(t161535), ({ const Value t161534[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_72220, undefined, t161534, uint32_t(1)); }), undefined); });
}
(void)({ const Value t161536[] = {K_72216, P14_72219, listed({listed({Value((-9.0)), Value(0.9)}), listed({Value((-2.0)), Value(0.9)}), listed({Value(3.0), Value(0.9)})}), G.WARM15_2469, Value(1.0), Value(1.6)}; call(G.lampRow_2292, undefined, t161536, uint32_t(6)); });
if (less(get(L3_72223, NM(203), SITE(108156)), Value(0.6), 0)) {
(void)({ const Value t161537 = K_72216; ({ const Value t161538[] = {Value((num(get(i_72217, NM(77), SITE(108157))) - 3.0)), Value((num(get(i_72217, NM(108), SITE(108158))) - 2.4)), ({ Obj* t161539 = object(3); copyInto(t161539, ({ const Value t161540 = K_72216; ({ const Value t161541[] = {get(i_72217, NM(106), SITE(108159))}; invoke(t161540, NM(353), SITE(108160), t161541, uint32_t(1)); }); })); t161539->put(NM(57), TX(624)); t161539->put(NM(114), Value(1.0)); Value{t161539}; })}; invoke(t161537, NM(125), SITE(108161), t161538, uint32_t(3)); }); });
}
return undefined;
}
// skater 82916
Value w11859(const Call& c) { Globals& G = *now_; (void)c;     Value K_72651 = c[0]; Value q2_72652 = c[1]; Value T4_72653 = c[2]; 
const Value t163028 = T4_72653; needObject(t163028); Value r_72654 = get(t163028, NM(126), SITE(109048)); Value m3_72655 = get(t163028, NM(235), SITE(109049)); const Value t163032 = listOf(({ const Value t163029[] = {({ Value t163031 = get(K_72651, NM(123), SITE(109050)); add(t163031, Value((num(({ const Value t163030[] = {Value(2.0)}; call(r_72654, undefined, t163030, uint32_t(1)); })) * 40.0))); }), Value(4.2), Value(42.0)}; call(G.turn_2512, undefined, t163029, uint32_t(3)); })); Value at14_72656 = element(t163032, 0.0); Value dir_72657 = element(t163032, 1.0); Value X_72658 = add(get(q2_72652, NM(77), SITE(109051)), at14_72656); const Value t163034 = listOf(({ const Value t163033[] = {K_72651, X_72658, get(q2_72652, NM(108), SITE(109052))}; call(G.foot4_2283, undefined, t163033, uint32_t(3)); })); Value x_72659 = element(t163034, 0.0); Value y_72660 = element(t163034, 1.0); Value P14_72661 = ({ const Value t163035[] = {K_72651, x_72659, y_72660, m3_72655, get(T4_72653, NM(239), SITE(109053)), dir_72657}; call(G.pen5_2241, undefined, t163035, uint32_t(6)); }); double s2_72662 = std::sin(num(({ double t163036 = (num(get(K_72651, NM(123), SITE(109054))) * 3.4); add(Value(t163036), get(q2_72652, NM(110), SITE(109055))); }))); double k_72663 = double(i32(double(u32(num(get(q2_72652, NM(110), SITE(109056)))) >> (u32(0.0) & 31))) & i32(7.0)); double up6_72664 = (Jmax(0.0, s2_72662) * 0.1);
if ((less(x_72659, Value((num(get(get(K_72651, NM(82), SITE(109057)), NM(7), SITE(109058))) - 40.0)), 0) || less(x_72659, add(get(K_72651, NM(300), SITE(109059)), Value(40.0)), 1))) {
return undefined;
}
Value F6_72665 = listed({listed({Value((0.12 + (0.3 * s2_72662))), Value(0.0)}), listed({Value(((-0.1) - (0.34 * s2_72662))), Value(up6_72664)})});
(void)({ const Value t163037[] = {K_72651, X_72658, get(q2_72652, NM(108), SITE(109060)), Value(k_72663), made(SHAPE(1813), {dir_72657, Value(0.0), Value(1.0), element(listed({TX(8285), TX(8286), TX(8287), TX(8064), TX(8288), TX(8289), TX(8286), TX(8290)}), k_72663), TX(8291), TX(6630), Value(4.0), (truthy(double(i32(k_72663) & i32(1.0))) ? TX(2097) : TX(8291)), Value(0.1), made(SHAPE(1401), {Value(0.82), Value(0.2), listed({Value((0.12 - (0.3 * s2_72662))), Value(((-0.34) + (0.1 * std::fabs(s2_72662))))}), listed({Value((0.06 + (0.3 * s2_72662))), Value(((-0.36) + (0.1 * std::fabs(s2_72662))))}), F6_72665})})}; call(G.swim_2486, undefined, t163037, uint32_t(5)); });
for (Walk t163038(F6_72665); t163038.next();) { const Value t163039 = listOf(t163038.now()); Value a2_72666 = element(t163039, 0.0); Value b_72667 = element(t163039, 1.0);
{
(void)({ const Value t163040 = P14_72661; ({ const Value t163041[] = {Value((num(a2_72666) - 0.07)), add(Value(0.05), b_72667), Value(0.26), Value(0.05), ({ const Value t163042 = T4_72653; ({ const Value t163043[] = {listed({Value(200.0), Value(196.0), Value(186.0)})}; invoke(t163042, NM(161), SITE(109061), t163043, uint32_t(1)); }); })}; invoke(t163040, NM(82), SITE(109062), t163041, uint32_t(5)); }); });
for (Walk t163044(listed({Value(0.0), Value(0.13)})); t163044.next();) { Value w_72668 = t163044.now();
(void)({ const Value t163045 = P14_72661; ({ const Value t163046[] = {add(a2_72666, w_72668), add(Value(0.05), b_72667), Value(0.045), ({ const Value t163047 = T4_72653; ({ const Value t163048[] = {listed({Value(60.0), Value(62.0), Value(70.0)})}; invoke(t163047, NM(161), SITE(109063), t163048, uint32_t(1)); }); }), Value(false)}; invoke(t163045, NM(231), SITE(109064), t163046, uint32_t(5)); }); });
}
}
}
return undefined;
}
// gatorswim 83129
Value w11885(const Call& c) { Globals& G = *now_; (void)c;     Value K_72818 = c[0]; Value q2_72819 = c[1]; Value T4_72820 = c[2]; 
Value lev_72821 = ({ const Value t163510[] = {K_72818, get(q2_72819, NM(77), SITE(109389))}; call(G.lev__2519, undefined, t163510, uint32_t(2)); }); Value z_72822 = get(q2_72819, NM(108), SITE(109390)); double m3_72823 = ({ Value t163511 = get(K_72818, NM(181), SITE(109391)); (num(t163511) / num(add(z_72822, get(K_72818, NM(285), SITE(109392))))); }); const Value t163516 = listOf(({ const Value t163512[] = {({ Value t163515 = get(K_72818, NM(123), SITE(109393)); add(t163515, Value((num(({ const Value t163513 = T4_72820; ({ const Value t163514[] = {Value(2.0)}; invoke(t163513, NM(126), SITE(109394), t163514, uint32_t(1)); }); })) * 80.0))); }), Value(0.5), Value(20.0)}; call(G.turn_2512, undefined, t163512, uint32_t(3)); })); Value at14_72824 = element(t163516, 0.0); Value dir_72825 = element(t163516, 1.0); Value P14_72826 = ({ const Value t163517[] = {K_72818, ({ const Value t163518 = K_72818; ({ const Value t163519[] = {add(get(q2_72819, NM(77), SITE(109395)), at14_72824), z_72822}; invoke(t163518, NM(296), SITE(109396), t163519, uint32_t(2)); }); }), ({ const Value t163520 = K_72818; ({ const Value t163521[] = {lev_72821, z_72822}; invoke(t163520, NM(297), SITE(109397), t163521, uint32_t(2)); }); }), Value(m3_72823), get(T4_72820, NM(239), SITE(109398)), dir_72825}; call(G.pen5_2241, undefined, t163517, uint32_t(6)); });
(void)({ const Value t163522 = P14_72826; ({ const Value t163523[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.8), Value(0.2)}), listed({Value(0.66), Value(0.2)}), listed({Value(0.6), Value(0.06)}), listed({Value((-0.2)), Value(0.12)}), listed({Value((-1.4)), Value(0.04)}), listed({Value((-1.4)), Value(0.0)})}), ({ const Value t163524 = T4_72820; ({ const Value t163525[] = {listed({Value(62.0), Value(68.0), Value(56.0)})}; invoke(t163524, NM(161), SITE(109399), t163525, uint32_t(1)); }); })}; invoke(t163522, NM(245), SITE(109400), t163523, uint32_t(2)); }); });
(void)({ const Value t163526 = P14_72826; ({ const Value t163527[] = {listed({listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value((-0.3))}), listed({Value((-5.0)), Value((-0.5))})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value(0.1)}), listed({Value((-6.0)), Value(0.16)})})}), ({ const Value t163528 = K_72818; ({ const Value t163529[] = {({ const Value t163530 = K_72818; ({ const Value t163531[] = {get(get(K_72818, NM(171), SITE(109401)), NM(274), SITE(109402)), G.WHITE15_2468, Value(0.3)}; invoke(t163530, NM(234), SITE(109403), t163531, uint32_t(3)); }); }), Value(0.5)}; invoke(t163528, NM(233), SITE(109404), t163529, uint32_t(2)); }); }), Value(0.8)}; invoke(t163526, NM(246), SITE(109405), t163527, uint32_t(3)); }); });
return undefined;
}
// function 83148
Value w11889(const Call& c) { (void)c;   const Value T4_72841 = c.fn->held_()[0];  Value q22_72849 = c[0]; 
return ({ const Value t163581 = T4_72841; ({ const Value t163582[] = {q22_72849}; invoke(t163581, NM(161), SITE(109446), t163582, uint32_t(1)); }); });
}
// grandhotel 84698
Value w11989(const Call& c) { Globals& G = *now_; (void)c;     Value K_73443 = c[0]; Value i_73444 = c[1]; Value T4_73445 = c[2]; 
Value P14_73446 = ({ const Value t165236[] = {K_73443, i_73444, T4_73445}; call(G.PT3_2544, undefined, t165236, uint32_t(3)); }); const Value t165237 = T4_73445; needObject(t165237); Value mat5_73447 = get(t165237, NM(240), SITE(110426)); Value wall4_73448 = ({ const Value t165238[] = {listed({Value(206.0), Value(198.0), Value(186.0)})}; call(mat5_73447, undefined, t165238, uint32_t(1)); }); Value tile_73449 = ({ const Value t165239[] = {listed({Value(176.0), Value(84.0), Value(62.0)})}; call(mat5_73447, undefined, t165239, uint32_t(1)); }); Value terra_73450 = ({ const Value t165240[] = {listed({Value(196.0), Value(112.0), Value(82.0)})}; call(mat5_73447, undefined, t165240, uint32_t(1)); }); Value dk_73451 = listed({Value(84.0), Value(80.0), Value(78.0)});
(void)({ const Value t165241 = P14_73446; ({ const Value t165242[] = {Value((-42.0)), Value(0.0), Value(84.0), Value(15.0), wall4_73448}; invoke(t165241, NM(82), SITE(110427), t165242, uint32_t(5)); }); });
(void)({ const Value t165243 = P14_73446; ({ const Value t165244[] = {listed({listed({Value((-43.0)), Value(14.8)}), listed({Value((-40.0)), Value(18.6)}), listed({Value(40.0), Value(18.6)}), listed({Value(43.0), Value(14.8)})}), tile_73449}; invoke(t165243, NM(245), SITE(110428), t165244, uint32_t(2)); }); });
(void)({ const Value t165245[] = {K_73443, P14_73446, Value((-41.0)), Value(5.4), Value(82.0), Value(9.0), Value(24.0), Value(2.0), dk_73451, Value(double(i32(num(get(i_73444, NM(106), SITE(110429)))) & i32(1023.0))), Value(0.44), Value(0.6)}; call(G.grid_2552, undefined, t165245, uint32_t(12)); });
{ double e_73452 = 0.0;
for (; (e_73452 < 17.0); (e_73452 = (e_73452 + 1.0))) {
{
double x_73453 = ((-40.0) + (e_73452 * 5.0));
if ((std::fabs(x_73453) < 7.0)) {
continue;
}
(void)({ const Value t165247 = P14_73446; ({ const Value t165248[] = {listed({listed({Value((x_73453 - 1.6)), Value(0.2)}), listed({Value((x_73453 - 1.6)), Value(2.6)}), listed({Value((x_73453 - 1.5)), Value(4.2), Value(x_73453), Value(4.3)}), listed({Value((x_73453 + 1.5)), Value(4.2), Value((x_73453 + 1.6)), Value(2.6)}), listed({Value((x_73453 + 1.6)), Value(0.2)})}), ({ const Value t165249 = K_73443; ({ const Value t165250[] = {({ const Value t165251 = K_73443; ({ const Value t165252[] = {({ const Value t165253 = get(K_73443, NM(171), SITE(110430)); ({ const Value t165254[] = {listed({Value(104.0), Value(90.0), Value(78.0)})}; invoke(t165253, NM(267), SITE(110431), t165254, uint32_t(1)); }); }), G.WARM16_2536, Value((0.6 * num(get(get(K_73443, NM(171), SITE(110432)), NM(203), SITE(110433)))))}; invoke(t165251, NM(234), SITE(110434), t165252, uint32_t(3)); }); })}; invoke(t165249, NM(233), SITE(110435), t165250, uint32_t(1)); }); })}; invoke(t165247, NM(481), SITE(110436), t165248, uint32_t(2)); }); });
}
} }
(void)({ const Value t165255 = P14_73446; ({ const Value t165256[] = {Value((-42.4)), Value(4.9), Value(84.8), Value(0.5), terra_73450, Value(false)}; invoke(t165255, NM(82), SITE(110437), t165256, uint32_t(6)); }); });
(void)({ const Value t165257 = P14_73446; ({ const Value t165258[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(21.0), wall4_73448}; invoke(t165257, NM(82), SITE(110438), t165258, uint32_t(5)); }); });
(void)({ const Value t165259 = P14_73446; ({ const Value t165260[] = {listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-4.6)), Value(9.4), Value(0.0), Value(9.6)}), listed({Value(4.6), Value(9.4), Value(5.0), Value(5.0)}), listed({Value(5.0), Value(0.0)})}), terra_73450}; invoke(t165259, NM(481), SITE(110439), t165260, uint32_t(2)); }); });
(void)({ const Value t165261 = P14_73446; ({ const Value t165262[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(5.0)}), listed({Value((-3.4)), Value(8.2), Value(0.0), Value(8.3)}), listed({Value(3.4), Value(8.2), Value(3.8), Value(5.0)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t165263 = K_73443; ({ const Value t165264[] = {({ const Value t165265 = K_73443; ({ const Value t165266[] = {({ const Value t165267 = get(K_73443, NM(171), SITE(110440)); ({ const Value t165268[] = {listed({Value(92.0), Value(78.0), Value(68.0)})}; invoke(t165267, NM(267), SITE(110441), t165268, uint32_t(1)); }); }), G.WARM16_2536, Value((0.75 * num(get(get(K_73443, NM(171), SITE(110442)), NM(203), SITE(110443)))))}; invoke(t165265, NM(234), SITE(110444), t165266, uint32_t(3)); }); })}; invoke(t165263, NM(233), SITE(110445), t165264, uint32_t(1)); }); })}; invoke(t165261, NM(481), SITE(110446), t165262, uint32_t(2)); }); });
(void)({ const Value t165269 = P14_73446; ({ const Value t165270[] = {listed({listed({Value((-8.6)), Value(21.0)}), listed({Value((-8.4)), Value(28.0), Value(0.0), Value(28.6)}), listed({Value(8.4), Value(28.0), Value(8.6), Value(21.0)})}), tile_73449}; invoke(t165269, NM(481), SITE(110447), t165270, uint32_t(2)); }); });
(void)({ const Value t165271 = P14_73446; ({ const Value t165272[] = {Value((-1.6)), Value(28.2), Value(3.2), Value(3.4), wall4_73448}; invoke(t165271, NM(82), SITE(110448), t165272, uint32_t(5)); }); });
(void)({ const Value t165273 = P14_73446; ({ const Value t165274[] = {listed({listed({Value((-2.0)), Value(31.6)}), listed({Value(0.0), Value(34.6)}), listed({Value(2.0), Value(31.6)})}), tile_73449}; invoke(t165273, NM(245), SITE(110449), t165274, uint32_t(2)); }); });
for (Walk t165275(listed({Value((-1.0)), Value(1.0)})); t165275.next();) { Value d_73454 = t165275.now();
{
double x_73455 = (num(d_73454) * 17.0);
(void)({ const Value t165276 = P14_73446; ({ const Value t165277[] = {Value((x_73455 - 3.4)), Value(0.0), Value(6.8), Value(38.0), wall4_73448}; invoke(t165276, NM(82), SITE(110450), t165277, uint32_t(5)); }); });
(void)({ const Value t165278 = P14_73446; ({ const Value t165279[] = {Value((x_73455 + 1.4)), Value(0.0), Value(2.0), Value(38.0), ({ const Value t165280[] = {K_73443, Value(0.1)}; call(G.dark2_2545, undefined, t165280, uint32_t(2)); }), Value(false)}; invoke(t165278, NM(82), SITE(110451), t165279, uint32_t(6)); }); });
{ double e_73456 = 0.0;
for (; (e_73456 < 5.0); (e_73456 = (e_73456 + 1.0))) {
(void)({ const Value t165282 = P14_73446; ({ const Value t165283[] = {Value((x_73455 - 0.8)), Value((6.0 + (e_73456 * 5.6))), Value(1.6), Value(2.6), ({ const Value t165284[] = {K_73443, ({ const Value t165285[] = {get(i_73444, NM(106), SITE(110452)), Value(e_73456), d_73454}; call(G.hash_226, undefined, t165285, uint32_t(3)); })}; call(G.pane3_2240, undefined, t165284, uint32_t(2)); }), Value(false)}; invoke(t165282, NM(82), SITE(110453), t165283, uint32_t(6)); }); });
} }
(void)({ const Value t165286 = P14_73446; ({ const Value t165287[] = {Value((x_73455 - 4.2)), Value(33.4), Value(8.4), Value(0.8), terra_73450}; invoke(t165286, NM(82), SITE(110454), t165287, uint32_t(5)); }); });
(void)({ const Value t165288 = P14_73446; ({ const Value t165289[] = {listed({listed({Value((x_73455 - 1.8)), Value(34.4)}), listed({Value((x_73455 - 1.8)), Value(36.0)}), listed({Value(x_73455), Value(38.0), Value((x_73455 + 1.8)), Value(36.0)}), listed({Value((x_73455 + 1.8)), Value(34.4)})}), ({ const Value t165290[] = {K_73443, Value(0.3)}; call(G.pane3_2240, undefined, t165290, uint32_t(2)); })}; invoke(t165288, NM(481), SITE(110455), t165289, uint32_t(2)); }); });
(void)({ const Value t165291 = P14_73446; ({ const Value t165292[] = {listed({listed({Value((x_73455 - 3.8)), Value(38.0)}), listed({Value((x_73455 - 1.6)), Value(43.0)}), listed({Value(x_73455), Value(48.6)}), listed({Value((x_73455 + 1.6)), Value(43.0)}), listed({Value((x_73455 + 3.8)), Value(38.0)})}), tile_73449}; invoke(t165291, NM(245), SITE(110456), t165292, uint32_t(2)); }); });
(void)({ const Value t165293 = P14_73446; ({ const Value t165294[] = {listed({listed({listed({Value(x_73455), Value(48.6)}), listed({Value(x_73455), Value(50.6)})})}), ({ const Value t165295[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; call(mat5_73447, undefined, t165295, uint32_t(1)); }), Value(1.1)}; invoke(t165293, NM(246), SITE(110457), t165294, uint32_t(3)); }); });
}
}
if (less(get(get(K_73443, NM(171), SITE(110458)), NM(203), SITE(110459)), Value(0.01), 1)) {
for (Walk t165296(listed({Value((-17.0)), Value(0.0), Value(17.0)})); t165296.next();) { Value x_73457 = t165296.now();
(void)({ const Value t165297[] = {K_73443, ({ const Value t165298 = P14_73446; ({ const Value t165299[] = {x_73457}; invoke(t165298, NM(83), SITE(110460), t165299, uint32_t(1)); }); }), ({ const Value t165300 = P14_73446; ({ const Value t165301[] = {Value(34.0)}; invoke(t165300, NM(241), SITE(110461), t165301, uint32_t(1)); }); }), Value((13.0 * num(get(P14_73446, NM(235), SITE(110462))))), listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.3 * num(get(get(K_73443, NM(171), SITE(110463)), NM(203), SITE(110464)))))}; call(G.glow2_2242, undefined, t165297, uint32_t(6)); });
}
}
for (Walk t165302(listed({Value((-48.0)), Value((-28.0)), Value(28.0), Value(48.0)})); t165302.next();) { Value x_73458 = t165302.now();
(void)({ double t165305 = double(i32(num(add(get(i_73444, NM(106), SITE(110465)), x_73458))) & i32(1023.0)); Value t165306 = ({ const Value t165303 = T4_73445; ({ const Value t165304[] = {G.LEAF2_2539}; invoke(t165303, NM(240), SITE(110466), t165304, uint32_t(1)); }); }); f2912(K_73443, P14_73446, x_73458, Value(12.0), Value(t165305), t165306, (truthy(double(i32(num(x_73458)) & i32(4.0))) ? TX(2049) : TX(2059))); });
}
(void)({ const Value t165307[] = {K_73443, P14_73446, ({ const Value t165308 = global(NM(154), SITE(110467)); ({ const Value t165309[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11990, "", 2, {}, 2))}; invoke(t165308, NM(100), SITE(110468), t165309, uint32_t(2)); }); }), G.WARM16_2536, Value(1.0), Value(2.0)}; call(G.lampRow_2292, undefined, t165307, uint32_t(6)); });
return undefined;
}
// function 85385
Value w12053(const Call& c) { (void)c;     Value __73931 = c[0]; Value e_73932 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_73932) * 4.5))), Value((2.0 - ((1.0 - (std::fabs((num(e_73932) - 2.0)) / 2.0)) * 2.6)))}), listed({Value(((-1.0) + (num(e_73932) * 0.5))), Value((-3.0))})});
}
// function 86209
Value w12142(const Call& c) { (void)c;     Value e_74409 = c[0]; 
return Value(less(get(get(e_74409, NM(120), SITE(112059)), NM(103), SITE(112060)), Value(0.3), 0));
}
// tank 87924
Value w12292(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74904 = c[0]; Value w_74905 = c[1]; Value h4_74906 = c[2]; Value sd_74907 = c[3]; 
double n3_74908 = (2.0 + Jmod(num(sd_74907), 2.0)); double W8_74909 = (num(w_74905) / n3_74908);
{ double i_74910 = 0.0;
for (; (i_74910 < n3_74908); (i_74910 = (i_74910 + 1.0))) {
{
double x_74911 = ({ double t168986 = ((-num(w_74905)) / 2.0); (t168986 + (W8_74909 * (i_74910 + 0.5))); }); double H6_74912 = (num(h4_74906) * (0.7 + (0.3 * num(({ const Value t168987[] = {sd_74907, Value(i_74910)}; call(G.hash_226, undefined, t168987, uint32_t(2)); }))))); Value q2_74913 = ({ Value t168988 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(158.0), Value(164.0)}), listed({Value(176.0), Value(150.0), Value(116.0)})}); element(t168988, Jmod(num(add(sd_74907, Value(i_74910))), 3.0)); }); double R3_74914 = (W8_74909 * 0.44);
(void)({ const Value t168989 = B12_74904; ({ const Value t168990[] = {listed({listed({Value((x_74911 - R3_74914)), Value(0.0)}), listed({Value((x_74911 - R3_74914)), Value((H6_74912 - (R3_74914 * 0.5)))}), listed({Value((x_74911 - R3_74914)), Value(H6_74912), Value(x_74911), Value(H6_74912)}), listed({Value((x_74911 + R3_74914)), Value(H6_74912), Value((x_74911 + R3_74914)), Value((H6_74912 - (R3_74914 * 0.5)))}), listed({Value((x_74911 + R3_74914)), Value(0.0)})}), q2_74913}; invoke(t168989, NM(245), SITE(112551), t168990, uint32_t(2)); }); });
(void)({ const Value t168991 = B12_74904; ({ const Value t168992[] = {Value((x_74911 - R3_74914)), Value(0.0), Value((2.0 * R3_74914)), Value((H6_74912 - (R3_74914 * 0.3))), Value(0.4)}; invoke(t168991, NM(15), SITE(112552), t168992, uint32_t(5)); }); });
{ double y_74915 = (H6_74912 * 0.2);
for (; (y_74915 < (H6_74912 * 0.9)); (void)(y_74915 = (y_74915 + (H6_74912 * 0.22)))) {
(void)({ const Value t168994 = B12_74904; ({ const Value t168995[] = {listed({listed({Value((x_74911 - R3_74914)), Value(y_74915)}), listed({Value((x_74911 + R3_74914)), Value(y_74915)})}), null, Value(0.0), Value(0.5)}; invoke(t168994, NM(48), SITE(112553), t168995, uint32_t(4)); }); });
} }
(void)({ const Value t168996 = B12_74904; ({ const Value t168997[] = {listed({listed({Value(((x_74911 + R3_74914) + 0.6)), Value(0.0)}), listed({Value(((x_74911 + R3_74914) + 0.6)), Value((H6_74912 * 0.9))})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}; invoke(t168996, NM(48), SITE(112554), t168997, uint32_t(3)); }); });
(void)({ const Value t168998 = B12_74904; ({ const Value t168999[] = {Value((x_74911 - (R3_74914 * 0.7))), Value((H6_74912 * 0.52)), Value((R3_74914 * 1.4)), Value((H6_74912 * 0.07)), (truthy(Jmod(num(sd_74907), 2.0)) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(92.0), Value(128.0), Value(148.0)})), Value(0.0)}; invoke(t168998, NM(82), SITE(112555), t168999, uint32_t(6)); }); });
}
} }
(void)({ const Value t169000 = B12_74904; ({ const Value t169001[] = {listed({listed({Value(((-num(w_74905)) / 2.0)), Value((num(h4_74906) * 0.3))}), listed({Value((num(w_74905) / 2.0)), Value((num(h4_74906) * 0.3))})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(1.0)}; invoke(t169000, NM(48), SITE(112556), t169001, uint32_t(3)); }); });
return undefined;
}
// charHall 88050
Value w12305(const Call& c) { Globals& G = *now_; (void)c;     Value w_75006 = c[0]; Value t_75007 = c[1]; Value h4_75008 = c[2]; 
return (equal(get(h4_75008, NM(56), SITE(112623)), TX(156)) ? ({ const Value t169179[] = {w_75006, t_75007}; call(G.charOf_2706, undefined, t169179, uint32_t(2)); }) : (equal(get(h4_75008, NM(56), SITE(112622)), TX(181)) ? (less(({ const Value t169180[] = {get(h4_75008, NM(106), SITE(112620)), Value(7901.0)}; call(G.hash_226, undefined, t169180, uint32_t(2)); }), Value(0.5), 0) ? TX(186) : TX(8455)) : get(h4_75008, NM(56), SITE(112621))));
}
// function 88370
Value w12344(const Call& c) { (void)c;     Value p_75210 = c[0]; Value i_75211 = c[1]; 
return (equal(i_75211, Value(4.0)) ? listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}) : p_75210);
}
// lampDay 88882
Value w12402(const Call& c) { Globals& G = *now_; (void)c;     Value h4_75432 = c[0]; 
return Value(({ Value t170231 = ({ const Value t170229[] = {h4_75432, Value(5.4), Value(7.4)}; call(G.ease_225, undefined, t170229, uint32_t(3)); }); (num(t170231) * (1.0 - num(({ const Value t170230[] = {h4_75432, Value(19.6), Value(21.6)}; call(G.ease_225, undefined, t170230, uint32_t(3)); })))); }));
}
// haze 89006
Value w12425(const Call& c) { (void)c;     Value K_75492 = c[0]; Value col_75493 = c[1]; Value a2_75494 = c[2]; 
if (truthy(get(K_75492, NM(1595), SITE(113254)))) {
return undefined;
}
(void)({ Value t170295 = get(K_75492, NM(128), SITE(113256)); ({ const Value t170294 = ({ const Value t170292 = K_75492; ({ const Value t170293[] = {col_75493, a2_75494}; invoke(t170292, NM(233), SITE(113255), t170293, uint32_t(2)); }); }); set(t170295, NM(25), t170294, SITE(113257)); t170294; }); });
(void)({ const Value t170296 = get(K_75492, NM(128), SITE(113258)); ({ const Value t170297[] = {get(get(K_75492, NM(82), SITE(113259)), NM(7), SITE(113260)), get(get(K_75492, NM(82), SITE(113261)), NM(8), SITE(113262)), Value(({ Value t170298 = get(K_75492, NM(300), SITE(113263)); (num(t170298) - num(get(get(K_75492, NM(82), SITE(113264)), NM(7), SITE(113265)))); })), Value(({ Value t170299 = get(K_75492, NM(294), SITE(113266)); (num(t170299) - num(get(get(K_75492, NM(82), SITE(113267)), NM(8), SITE(113268)))); }))}; invoke(t170296, NM(44), SITE(113269), t170297, uint32_t(4)); }); });
return undefined;
}
// ground 90543
Value w12468(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75589 = c.fn->held_()[0]; const Value s2_75595 = c.fn->held_()[1]; const Value q2_75590 = c.fn->held_()[2]; const Value sum5_75594 = c.fn->held_()[3];  Value X_75609 = c[0]; 
return Value((num(({ const Value t170507 = w_75589; ({ const Value t170508[] = {({ const Value t170509[] = {Value(f12461(X_75609, sum5_75594)), get(q2_75590, NM(77), SITE(113421)), get(q2_75590, NM(75), SITE(113422))}; call(G.clamp4_222, undefined, t170509, uint32_t(3)); })}; invoke(t170507, NM(40), SITE(113423), t170508, uint32_t(1)); }); })) - 0.35));
}
// may 90543
Value w12469(const Call& c) { (void)c;   const Value q2_75590 = c.fn->held_()[0];  Value X_75610 = c[0]; Value z_75611 = c[1]; 
return Value(({ double t170513 = (num(get(q2_75590, NM(428), SITE(113424))) * 0.8); (t170513 * std::sqrt(Jmax(0.0, (1.0 - ({ double t170512 = ({ double t170511 = Jpow((num(X_75610) - num(get(q2_75590, NM(1058), SITE(113425)))), 2.0); (t170511 + Jpow(({ double t170510 = (60.0 - num(z_75611)); (t170510 - num(get(q2_75590, NM(1622), SITE(113426)))); }), 2.0)); }); (t170512 / Jpow(num(get(q2_75590, NM(90), SITE(113427))), 2.0)); }))))); }));
}
// port 91114
Value w12495(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75690 = c[0]; Value w_75691 = c[1]; Value h4_75692 = c[2]; Value sd_75693 = c[3]; 
Value col_75694 = G.HULL2_2823;
(void)({ const Value t170673 = B12_75690; ({ const Value t170674[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), G.DADO_2824, Value(0.3)}; invoke(t170673, NM(82), SITE(113508), t170674, uint32_t(6)); }); });
for (Walk t170675(listed({listed({Value((-6.0)), Value(1.2), Value(0.9), Value((G.H3_2808 - 1.2))}), listed({Value((-0.5)), Value(1.2), Value(1.0), Value((G.H3_2808 - 1.2))}), listed({Value(5.1), Value(1.2), Value(0.9), Value((G.H3_2808 - 1.2))}), listed({Value((-5.1)), Value(1.2), Value(4.6), Value(0.55)}), listed({Value(0.5), Value(1.2), Value(4.6), Value(0.55)}), listed({Value((-5.1)), Value(4.75), Value(4.6), Value((G.H3_2808 - 4.75))}), listed({Value(0.5), Value(4.75), Value(4.6), Value((G.H3_2808 - 4.75))})})); t170675.next();) { const Value t170676 = listOf(t170675.now()); Value x_75695 = element(t170676, 0.0); Value y_75696 = element(t170676, 1.0); Value W8_75697 = element(t170676, 2.0); Value h__75698 = element(t170676, 3.0);
(void)({ const Value t170677 = B12_75690; ({ const Value t170678[] = {x_75695, y_75696, W8_75697, h__75698, col_75694, Value(0.0)}; invoke(t170677, NM(82), SITE(113509), t170678, uint32_t(6)); }); });
}
for (Walk t170679(listed({Value((-5.1)), Value(0.5)})); t170679.next();) { Value x_75699 = t170679.now();
{
for (Walk t170680(listed({listed({x_75699, Value(1.75), Value(1.0), Value(1.0)}), listed({add(x_75699, Value(4.6)), Value(1.75), Value((-1.0)), Value(1.0)}), listed({x_75699, Value(4.75), Value(1.0), Value((-1.0))}), listed({add(x_75699, Value(4.6)), Value(4.75), Value((-1.0)), Value((-1.0))})})); t170680.next();) { const Value t170681 = listOf(t170680.now()); Value px3_75700 = element(t170681, 0.0); Value py2_75701 = element(t170681, 1.0); Value sx_75702 = element(t170681, 2.0); Value sy_75703 = element(t170681, 3.0);
(void)({ const Value t170682 = B12_75690; ({ const Value t170683[] = {listed({listed({px3_75700, py2_75701}), listed({add(px3_75700, Value((num(sx_75702) * 0.7))), py2_75701}), listed({px3_75700, py2_75701, px3_75700, add(py2_75701, Value((num(sy_75703) * 0.7)))})}), col_75694, Value(0.0)}; invoke(t170682, NM(245), SITE(113510), t170683, uint32_t(3)); }); });
}
(void)({ const Value t170684 = B12_75690; ({ const Value t170685[] = {listed({listed({add(x_75699, Value(0.7)), Value(1.75)}), listed({add(x_75699, Value(3.9)), Value(1.75)}), listed({add(x_75699, Value(4.6)), Value(1.75), add(x_75699, Value(4.6)), Value(2.45)}), listed({add(x_75699, Value(4.6)), Value(4.05)}), listed({add(x_75699, Value(4.6)), Value(4.75), add(x_75699, Value(3.9)), Value(4.75)}), listed({add(x_75699, Value(0.7)), Value(4.75)}), listed({x_75699, Value(4.75), x_75699, Value(4.05)}), listed({x_75699, Value(2.45)}), listed({x_75699, Value(1.75), add(x_75699, Value(0.7)), Value(1.75)})}), TX(8514), Value(0.75)}; invoke(t170684, NM(245), SITE(113511), t170685, uint32_t(3)); }); });
(void)({ const Value t170686 = B12_75690; ({ const Value t170687[] = {listed({listed({add(x_75699, Value(0.5)), Value(2.2)}), listed({add(x_75699, Value(2.1)), Value(4.5)})}), G.WHITE19_2810, Value(0.1), Value(0.16)}; invoke(t170686, NM(48), SITE(113512), t170687, uint32_t(4)); }); });
(void)({ const Value t170688 = B12_75690; ({ const Value t170689[] = {listed({listed({add(x_75699, Value(1.0)), Value(2.1)}), listed({add(x_75699, Value(2.7)), Value(4.6)})}), G.WHITE19_2810, Value(0.22), Value(0.1)}; invoke(t170688, NM(48), SITE(113513), t170689, uint32_t(4)); }); });
{ double e_75704 = 0.0;
for (; (e_75704 < 9.0); (e_75704 = (e_75704 + 1.0))) {
{
(void)({ const Value t170691 = B12_75690; ({ const Value t170692[] = {({ Value t170693 = add(x_75699, Value(0.25)); add(t170693, Value((e_75704 * 0.51))); }), Value(1.52), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t170691, NM(231), SITE(113514), t170692, uint32_t(4)); }); });
(void)({ const Value t170694 = B12_75690; ({ const Value t170695[] = {({ Value t170696 = add(x_75699, Value(0.25)); add(t170696, Value((e_75704 * 0.51))); }), Value(4.98), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t170694, NM(231), SITE(113515), t170695, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t170697[] = {B12_75690, Value(5.65), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.22)}; call(G.pipe_2825, undefined, t170697, uint32_t(4)); });
(void)({ const Value t170698[] = {B12_75690, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2821, undefined, t170698, uint32_t(2)); });
(void)({ sd_75693; undefined; });
return undefined;
}
// pen6 93939
Value w12684(const Call& c) { Globals& G = *now_; (void)c;     Value K_76765 = c[0]; Value x_76766 = c[1]; Value y_76767 = c[2]; Value m3_76768 = c[3]; Value ink_76769 = c[4]; Value dir_76770 = c[5]; 
Value P14_76771 = ({ const Value t173567[] = {K_76765, x_76766, y_76767, m3_76768, ({ const Value t173570 = ink_76769; !t173570.none() ? t173570 : ({ const Value t173568 = K_76765; ({ const Value t173569[] = {get(K_76765, NM(48), SITE(115190)), Value(0.6)}; invoke(t173568, NM(233), SITE(115191), t173569, uint32_t(2)); }); }); }), dir_76770}; call(G.pen5_2241, undefined, t173567, uint32_t(6)); });
(void)({ const Value t173571 = Value(function(w12685, "", 5, {m3_76768, K_76765, P14_76771}, 2)); set(P14_76771, NM(37), t173571, SITE(115192)); t173571; });
return P14_76771;
}
// meadow 93979
Value w12708(const Call& c) { (void)c;     Value t173609 = c[0]; if (t173609.undef()) t173609 = listed({Value(102.0), Value(120.0), Value(73.0)}); Value g_76811 = t173609; Value t173610 = c[1]; if (t173610.undef()) t173610 = listed({Value(148.0), Value(134.0), Value(92.0)}); Value w_76812 = t173610; 
return Value(function(w12709, "", 1, {g_76811, w_76812}, 2));
}
// crown2 94207
Value w12739(const Call& c) { (void)c;     Value n3_77039 = c[0]; Value wide4_77040 = c[1]; Value low9_77041 = c[2]; Value high4_77042 = c[3]; Value rx_77043 = c[4]; Value ry_77044 = c[5]; Value t174049 = c[6]; if (t174049.undef()) t174049 = Value(0.0); Value lay3_77045 = t174049; 
return Value(function(w12740, "", 1, {low9_77041, n3_77039, wide4_77040, lay3_77045, high4_77042, rx_77043, ry_77044}, 2));
}
// onFloor 98139
Value w12944(const Call& c) { Globals& G = *now_; (void)c;     Value K_78369 = c[0]; Value X_78370 = c[1]; Value z_78371 = c[2]; Value o_78372 = c[3]; 
Value x_78373 = ({ const Value t177163 = K_78369; ({ const Value t177164[] = {X_78370, z_78371}; invoke(t177163, NM(296), SITE(116972), t177164, uint32_t(2)); }); }); double m3_78374 = ({ Value t177165 = get(K_78369, NM(181), SITE(116973)); (num(t177165) / num(add(z_78371, get(K_78369, NM(285), SITE(116974))))); }); Value y_78375 = ({ const Value t177166 = K_78369; ({ const Value t177167[] = {(less(z_78371, Value(52.0), 0) ? ({ const Value t177168 = get(K_78369, NM(119), SITE(116975)); ({ const Value t177169[] = {X_78370}; invoke(t177168, NM(40), SITE(116976), t177169, uint32_t(1)); }); }) : ({ const Value t177170 = get(K_78369, NM(78), SITE(116977)); ({ const Value t177171[] = {X_78370, z_78371}; invoke(t177170, NM(53), SITE(116978), t177171, uint32_t(2)); }); })), z_78371}; invoke(t177166, NM(297), SITE(116979), t177167, uint32_t(2)); }); }); Value f3_78376 = ({ const Value t177172[] = {K_78369}; call(G.near6_2238, undefined, t177172, uint32_t(1)); });
if ((less(x_78373, Value((num(get(get(K_78369, NM(82), SITE(116980)), NM(7), SITE(116981))) - 30.0)), 0) || less(x_78373, add(get(K_78369, NM(300), SITE(116982)), Value(30.0)), 1))) {
return undefined;
}
const Value t177173 = K_78369; needObject(t177173); Value c2_78378 = get(t177173, NM(128), SITE(116983));
(void)({ const Value t177174 = c2_78378; invoke(t177174, NM(31), SITE(116984), nullptr, uint32_t(0)); });
(void)f523(c2_78378, x_78373, y_78375, Value(m3_78374), ({ Obj* t177175 = object(4); copyInto(t177175, o_78372); t177175->put(NM(123), get(K_78369, NM(123), SITE(116985))); t177175->put(NM(291), Value(function(w12947, "tint", 1, {f3_78376}, 2))); t177175->put(NM(48), ({ const Value t177176 = K_78369; ({ const Value t177177[] = {get(K_78369, NM(48), SITE(116986)), Value(0.7)}; invoke(t177176, NM(233), SITE(116987), t177177, uint32_t(2)); }); })); Value{t177175}; }));
(void)({ const Value t177178 = c2_78378; invoke(t177178, NM(38), SITE(116988), nullptr, uint32_t(0)); });
return undefined;
}
// kimonos 98652
Value w13007(const Call& c) { Globals& G = *now_; (void)c;     Value K_78757 = c[0]; Value q2_78758 = c[1]; Value T4_78759 = c[2]; 
double n3_78760 = (1.0 + double(i32((num(({ const Value t178259 = T4_78759; ({ const Value t178260[] = {Value(3.0)}; invoke(t178259, NM(126), SITE(117600), t178260, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value summer3_78761 = ({ const Value t178261 = G.WHEN_2958; ({ const Value t178262[] = {({ const Value t178263[] = {K_78757}; call(G.dayOf2_2953, undefined, t178263, uint32_t(1)); })}; invoke(t178261, NM(1661), SITE(117601), t178262, uint32_t(1)); }); }); bool still12_78762 = less(({ const Value t178264 = T4_78759; ({ const Value t178265[] = {Value(4.0)}; invoke(t178264, NM(126), SITE(117602), t178265, uint32_t(1)); }); }), Value(0.3), 0); bool par_78763 = ((less(get(get(K_78757, NM(171), SITE(117603)), NM(263), SITE(117604)), Value(0.7), 1) && less(get(get(K_78757, NM(120), SITE(117605)), NM(186), SITE(117606)), Value(0.5), 0)) && less(({ const Value t178266 = T4_78759; ({ const Value t178267[] = {Value(5.0)}; invoke(t178266, NM(126), SITE(117607), t178267, uint32_t(1)); }); }), Value(0.45), 0));
Value one8_78764 = Value(function(w13008, "one8", 4, {K_78757, q2_78758, summer3_78761, Value(par_78763), T4_78759}, 2));
if (still12_78762) {
{ double j_78772 = 0.0;
for (; (j_78772 < n3_78760); (j_78772 = (j_78772 + 1.0))) {
(void)({ Value t178270 = ({ Value t178269 = get(q2_78758, NM(77), SITE(117608)); add(t178269, Value((j_78772 * 0.9))); }); double t178271 = j_78772; f13008(t178270, Value(t178271), Value((truthy(double(i32(j_78772) & i32(1.0))) ? (-1.0) : 1.0)), undefined, K_78757, q2_78758, summer3_78761, par_78763, T4_78759); });
} }
} else {
(void)({ const Value t178272[] = {K_78757, q2_78758, T4_78759, Value(n3_78760), Value(44.0), Value(0.75), one8_78764}; call(G.walkers3_3115, undefined, t178272, uint32_t(7)); });
}
return undefined;
}
// price 99394
Value w13085(const Call& c) { Globals& G = *now_; (void)c;     Value K_79245 = c[0]; Value i_79246 = c[1]; Value B12_79247 = c[2]; Value T4_79248 = c[3]; Value x_79249 = c[4]; 
Value P14_79250 = ({ const Value t179710[] = {K_79245, ({ const Value t179711 = B12_79247; ({ const Value t179712[] = {x_79249}; invoke(t179711, NM(83), SITE(118417), t179712, uint32_t(1)); }); }), ({ const Value t179713 = B12_79247; ({ const Value t179714[] = {Value(0.0), x_79249}; invoke(t179713, NM(241), SITE(118418), t179714, uint32_t(2)); }); }), get(B12_79247, NM(235), SITE(118419)), get(T4_79248, NM(239), SITE(118420))}; call(G.pen6_2956, undefined, t179710, uint32_t(5)); }); Value n3_79252 = ({ const Value t179715 = get(i_79246, NM(477), SITE(118421)); truthy(t179715) ? t179715 : Value(1.7); });
(void)({ const Value t179716 = P14_79250; ({ const Value t179717[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(7.4)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(7.4)})})}), f13086(listed({Value(170.0), Value(174.0), Value(176.0)}), K_79245, T4_79248), Value(Jmax(1.6, (0.16 * num(get(P14_79250, NM(235), SITE(118422))))))}; invoke(t179716, NM(246), SITE(118423), t179717, uint32_t(3)); }); });
(void)({ const Value t179718[] = {K_79245, P14_79250, Value((-1.7)), Value(6.1), Value(3.4), Value(1.7), TX(8701), get(T4_79248, NM(867), SITE(118424)), made(SHAPE(528), {Value(1.0)})}; call(G.plate3_2971, undefined, t179718, uint32_t(9)); });
(void)({ const Value t179719 = listed({listed({TX(8708), n3_79252, element(G.HOSE_3138, 0.0)}), listed({TX(8709), add(n3_79252, Value(0.11)), element(G.HOSE_3138, 1.0)}), listed({TX(8710), Value((num(n3_79252) - 0.2)), element(G.HOSE_3138, 2.0)})}); ({ const Value t179720[] = {Value(function(w13088, "", 2, {P14_79250, K_79245, T4_79248}, 2))}; invoke(t179719, NM(21), SITE(118425), t179720, uint32_t(1)); }); });
return undefined;
}
// room 100403
Value w13150(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value before2_79450 = c[0]; Value after_79451 = c[1]; 
for (Walk t179980(listed({TX(6723), TX(3696), TX(6696), TX(8712)})); t179980.next();) { Value k_79452 = t179980.now();
{
Value b_79453 = ({ const Value t179981[] = {add(add(lengthOf(element(self, k_79452), SITE(118540)), before2_79450), after_79451)}; construct(global(NM(424), SITE(118541)), t179981, uint32_t(1)); });
(void)({ const Value t179982 = b_79453; ({ const Value t179983[] = {element(self, k_79452), before2_79450}; invoke(t179982, NM(179), SITE(118542), t179983, uint32_t(2)); }); });
(void)({ const Value t179984 = b_79453; put(self, k_79452, t179984); t179984; });
}
}
(void)({ const Value t179985 = self; const Value t179987 = get(t179985, NM(112), SITE(118543)); const Value t179988 = add(t179987, before2_79450); set(t179985, NM(112), t179988, SITE(118544)); t179988; });
return undefined;
}
// ground 101462
Value w13233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_79804 = c[0]; Value lat2_79805 = c[1]; 
Value c2_79806 = get(self, NM(128), SITE(119036)); Value p_79807 = ({ Obj* t180579 = object(4); t180579->put(NM(77), X_79804); t180579->put(NM(200), ({ const Value t180580 = get(c2_79806, NM(4), SITE(119037)); ({ const Value t180581[] = {X_79804}; invoke(t180580, NM(40), SITE(119038), t180581, uint32_t(1)); }); })); t180579->put(NM(1665), Value((num(({ const Value t180582[] = {({ const Value t180583 = get(c2_79806, NM(4), SITE(119039)); ({ const Value t180584[] = {X_79804}; invoke(t180583, NM(116), SITE(119040), t180584, uint32_t(1)); }); })}; call(G.farOf_240, undefined, t180582, uint32_t(1)); })) - 30.0))); copyInto(t180579, ({ const Value t180585 = get(c2_79806, NM(122), SITE(119041)); ({ const Value t180586[] = {X_79804, Value(object())}; invoke(t180585, NM(981), SITE(119042), t180586, uint32_t(2)); }); })); Value{t180579}; }); Value h4_79808 = ({ const Value t180587 = c2_79806; ({ const Value t180588[] = {p_79807, Value((-1.0)), Value((-num(lat2_79805))), X_79804}; invoke(t180587, NM(1166), SITE(119043), t180588, uint32_t(4)); }); }); Value w_79809 = ({ const Value t180589 = c2_79806; ({ const Value t180590[] = {X_79804, ({ const Value t180591 = c2_79806; ({ const Value t180592[] = {p_79807, lat2_79805}; invoke(t180591, NM(3099), SITE(119044), t180592, uint32_t(2)); }); }), h4_79808}; invoke(t180589, NM(1472), SITE(119045), t180590, uint32_t(3)); }); });
return (equal(w_79809, null) ? h4_79808 : Value(Jmax(num(h4_79808), num(w_79809))));
}
// r 102785
Value w13292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_80151 = restArgs(c, 0); 
return ({ Arr* t180996 = array(4); t180996->push(Value(({ double t180997 = (num(get(self, NM(115), SITE(119325))) * 2.0); (t180997 + (less(get(self, NM(77), SITE(119326)), Value(0.0), 1) ? 1.0 : 0.0)); }))); t180996->push(Value(611.0)); spread(t180996, e_80151); t180996->push(Value(({ const Value t180998 = self; const double t181000 = num(get(t180998, NM(110), SITE(119327))); const double t181001 = (t181000 + 1.0); set(t180998, NM(110), Value(t181001), SITE(119328)); t181000; }))); const Value t180996r = call(G.hash_226, undefined, t180996->a, uint32_t(t180996->n)); keep(t180996); t180996r; });
}
// flag 103018
Value w13321(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80350 = c[0]; Value d_80351 = c[1]; Value h4_80352 = c[2]; Value c2_80353 = c[3]; Value t181371 = c[4]; if (t181371.undef()) t181371 = c2_80353; Value c22_80354 = t181371; 
(void)({ const Value t181372 = self; ({ const Value t181373[] = {X_80350, d_80351}; invoke(t181372, NM(53), SITE(119527), t181373, uint32_t(2)); }); });
(void)({ const Value t181374 = self; ({ const Value t181375[] = {X_80350, d_80351, Value(0.0), h4_80352, Value(0.07), get(G.C2_3308, NM(1699), SITE(119528))}; invoke(t181374, NM(460), SITE(119529), t181375, uint32_t(6)); }); });
{ double i_80355 = 0.0;
for (; (i_80355 < 3.0); (i_80355 = (i_80355 + 1.0))) {
(void)({ const Value t181377 = self; ({ const Value t181378[] = {listed({listed({add(X_80350, Value((i_80355 * 0.55))), Value(({ double t181379 = (num(h4_80352) - 1.0); (t181379 + (0.06 * double(i32(i_80355) & i32(1.0)))); })), d_80351}), listed({add(X_80350, Value(((i_80355 + 1.0) * 0.55))), Value(({ double t181380 = (num(h4_80352) - 1.0); (t181380 + (0.06 * double(i32((i_80355 + 1.0)) & i32(1.0)))); })), d_80351}), listed({add(X_80350, Value(((i_80355 + 1.0) * 0.55))), Value(({ double t181381 = (num(h4_80352) - 0.05); (t181381 + (0.06 * double(i32((i_80355 + 1.0)) & i32(1.0)))); })), d_80351}), listed({add(X_80350, Value((i_80355 * 0.55))), Value(({ double t181382 = (num(h4_80352) - 0.05); (t181382 + (0.06 * double(i32(i_80355) & i32(1.0)))); })), d_80351})}), ({ const Value t181383[] = {((i_80355 == 1.0) ? c22_80354 : c2_80353), Value((1.0 - (0.06 * i_80355)))}; call(G.dim6_3307, undefined, t181383, uint32_t(2)); })}; invoke(t181377, NM(644), SITE(119530), t181378, uint32_t(2)); }); });
} }
return undefined;
}
// drums 103556
Value w13373(const Call& c) { Globals& G = *now_; (void)c;     Value K_80766 = c[0]; Value a2_80767 = c[1]; Value b_80768 = c[2]; 
{ double X_80769 = (std::ceil((num(a2_80767) / 6.0)) * 6.0);
for (; less(Value(X_80769), b_80768, 0); (void)(X_80769 = (X_80769 + 6.0))) {
{
bool w_80770 = less(({ const Value t182219[] = {Value(80.0), Value(X_80769), add(get(K_80766, NM(77), SITE(119900)), Value(2.0))}; call(G.hash_226, undefined, t182219, uint32_t(3)); }), Value(0.5), 0);
for (Walk t182220(listed({listed({Value(0.0), Value(0.3), (w_80770 ? get(G.C2_3308, NM(332), SITE(119901)) : get(G.C2_3308, NM(2258), SITE(119902)))}), listed({Value(0.3), Value(0.6), (w_80770 ? listed({Value(150.0), Value(66.0), Value(52.0)}) : get(G.C2_3308, NM(332), SITE(119903)))}), listed({Value(0.6), Value(0.88), (w_80770 ? get(G.C2_3308, NM(332), SITE(119904)) : get(G.C2_3308, NM(2258), SITE(119905)))})})); t182220.next();) { const Value t182221 = listOf(t182220.now()); Value y02_80771 = element(t182221, 0.0); Value y12_80772 = element(t182221, 1.0); Value c2_80773 = element(t182221, 2.0);
(void)({ const Value t182222 = K_80766; ({ const Value t182223[] = {Value(X_80769), Value((X_80769 + 0.58)), Value(0.05), Value(0.63), y02_80771, y12_80772, ({ const Value t182224[] = {c2_80773, Value(0.95)}; call(G.dim6_3307, undefined, t182224, uint32_t(2)); })}; invoke(t182222, NM(82), SITE(119906), t182223, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// siteOf 104933
Value w13455(const Call& c) { Globals& G = *now_; (void)c;     Value w_81234 = c[0]; 
return (truthy(({ Value t183738; t183738 = ({ const Value t183740 = ({ const Value t183739 = w_81234; if (t183739.none()) goto L183737; get(t183739, NM(1746), SITE(120667)); }); if (t183740.none()) goto L183737; get(t183740, NM(449), SITE(120668)); }); L183737: t183738; })) ? get(w_81234, NM(1746), SITE(120662)) : ({ const Value t183736 = ({ const Value t183735 = ({ Value t183729 = G.SITES_3322; element(t183729, ({ Value t183727; t183727 = ({ const Value t183728 = w_81234; if (t183728.none()) goto L183726; get(t183728, NM(1746), SITE(120663)); }); L183726: t183727; })); }); truthy(t183735) ? t183735 : ({ Value t183734 = G.SITES_3322; element(t183734, ({ Value t183733 = G.LANDS2_3323; element(t183733, ({ Value t183731; t183731 = get(({ const Value t183732 = w_81234; if (t183732.none()) goto L183730; get(t183732, NM(78), SITE(120664)); }), NM(49), SITE(120665)); L183730: t183731; })); })); }); }); truthy(t183736) ? t183736 : get(G.SITES_3322, NM(447), SITE(120666)); }));
}
// band5 105900
Value f13547(Value l_81657, Value oa_81658, Value ua_81659, Value ob_81660, Value ub_81661, Value col_81662, Value k_81663, Value F6_81639, Value L3_81630, Value pt_81641, Value W8_81642, Value cache2_81638, Value sc_81629, Value out10_81631, Value S03_81636) { 
{ double i_81664 = 0.0;
for (; ({ double t184509 = (i_81664 + 1.0); less(Value(t184509), lengthOf(l_81657, SITE(121295)), 0); }); (i_81664 = (i_81664 + 1.0))) {
{
Value a2_81665 = f13544(element(l_81657, i_81664), cache2_81638, sc_81629, out10_81631); Value b_81666 = f13544(element(l_81657, (i_81664 + 1.0)), cache2_81638, sc_81629, out10_81631); Value c2_81668 = (equal(Value(kindOf(col_81662)), TX(111)) ? ({ const Value t184510[] = {a2_81665, b_81666}; call(col_81662, undefined, t184510, uint32_t(2)); }) : col_81662);
if (!truthy(c2_81668)) {
continue;
}
Value va_81669 = ({ Value t184511 = f13548(oa_81658, a2_81665); add(t184511, Value((num(f13548(ua_81659, a2_81665)) * 0.7))); }); Value vb_81670 = ({ Value t184512 = f13548(ob_81660, a2_81665); add(t184512, Value((num(f13548(ub_81661, a2_81665)) * 0.7))); });
(void)({ const Value t184513 = L3_81630; ({ Arr* t184514 = array(7); t184514->push(({ Value t184515 = f13548(oa_81658, a2_81665); f13545(a2_81665, t184515, f13548(ua_81659, a2_81665), out10_81631); })); t184514->push(({ Value t184516 = f13548(oa_81658, b_81666); f13545(b_81666, t184516, f13548(ua_81659, b_81666), out10_81631); })); t184514->push(({ Value t184517 = f13548(ob_81660, b_81666); f13545(b_81666, t184517, f13548(ub_81661, b_81666), out10_81631); })); t184514->push(({ Value t184518 = f13548(ob_81660, a2_81665); f13545(a2_81665, t184518, f13548(ub_81661, a2_81665), out10_81631); })); t184514->push(c2_81668); t184514->push(k_81663); spread(t184514, (equal(k_81663, Value(18.0)) ? Value(array()) : listed({f13546(a2_81665, va_81669, S03_81636), f13546(b_81666, va_81669, S03_81636), f13546(b_81666, vb_81670, S03_81636), f13546(a2_81665, vb_81670, S03_81636)}))); const Value t184514r = invoke(t184513, NM(1626), SITE(121296), t184514->a, uint32_t(t184514->n)); keep(t184514); t184514r; }); });
}
} }
return undefined;
}
Value w13547(const Call& c) { (void)c; const Value F6_81639 = c.fn->held_()[0]; const Value L3_81630 = c.fn->held_()[1]; const Value pt_81641 = c.fn->held_()[2]; const Value W8_81642 = c.fn->held_()[3]; const Value cache2_81638 = c.fn->held_()[4]; const Value sc_81629 = c.fn->held_()[5]; const Value out10_81631 = c.fn->held_()[6]; const Value S03_81636 = c.fn->held_()[7]; return Value(f13547(c[0], c[1], c[2], c[3], c[4], c[5], c[6], F6_81639, L3_81630, pt_81641, W8_81642, cache2_81638, sc_81629, out10_81631, S03_81636)); }
// function 106321
Value w13649(const Call& c) { (void)c;     Value x_82228 = c[0]; Value y_82229 = c[1]; 
return Value((num(x_82228) - num(y_82229)));
}
// function 106440
Value w13682(const Call& c) { (void)c;   const Value o_82385 = c.fn->held_()[0]; const double e_82389 = num(c.fn->held_()[1]);  Value f3_82397 = c[0]; 
return add(({ const Value t185561[] = {f3_82397}; call(o_82385, undefined, t185561, uint32_t(1)); }), Value(e_82389));
}
// function 106505
Value w13720(const Call& c) { (void)c;   const Value h4_82506 = c.fn->held_()[0];  Value s2_82515 = c[0]; 
return Value((less(s2_82515, add(get(h4_82506, NM(95), SITE(121905)), Value(8.0)), 1) && less(s2_82515, Value((num(get(h4_82506, NM(96), SITE(121906))) - 8.0)), 0)));
}
// STRIP 108352
Value w13844(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP2_3507;
}
// rnd2 108626
Value w13877(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.seed_3466 = ({ double t186661 = G.seed_3466; double(i32(t186661) ^ i32(double(int32_t(u32(G.seed_3466) << (u32(13.0) & 31))))); }));
(void)(G.seed_3466 = ({ double t186662 = G.seed_3466; double(i32(t186662) ^ i32(double(u32(G.seed_3466) >> (u32(17.0) & 31)))); }));
(void)(G.seed_3466 = ({ double t186663 = G.seed_3466; double(i32(t186663) ^ i32(double(int32_t(u32(G.seed_3466) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.seed_3466) >> (u32(0.0) & 31)) / 4294967296.0));
}
// step 109132
Value w13900(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_83279 = c[0]; Value t187027 = c[1]; if (t187027.undef()) t187027 = Value(object()); const Value t187028 = t187027; needObject(t187028); Value t187029 = get(t187028, NM(1756), SITE(122962)); if (t187029.undef()) t187029 = Value(0.0); Value phase2_83280 = t187029; Value t187030 = get(t187028, NM(1755), SITE(122963)); if (t187030.undef()) t187030 = Value(0.0); Value pos_83281 = t187030; Value t187031 = get(t187028, NM(167), SITE(122964)); if (t187031.undef()) t187031 = Value(0.0); Value v_83282 = t187031; Value hour_83283 = get(t187028, NM(102), SITE(122965)); Value t187032 = get(t187028, NM(790), SITE(122966)); if (t187032.undef()) t187032 = Value(true); Value live3_83284 = t187032; Value t187033 = get(t187028, NM(1704), SITE(122967)); if (t187033.undef()) t187033 = Value(200.0); Value finish2_83285 = t187033; 
if (!truthy(get(self, NM(1758), SITE(122968)))) {
return undefined;
}
(void)({ const Value t187034 = self; const Value t187036 = get(t187034, NM(122), SITE(122969)); const Value t187037 = add(t187036, dt_83279); set(t187034, NM(122), t187037, SITE(122970)); t187037; });
(void)({ const Value t187038 = hour_83283; set(self, NM(102), t187038, SITE(122971)); t187038; });
(void)({ const Value t187039 = finish2_83285; set(self, NM(283), t187039, SITE(122972)); t187039; });
if (less(phase2_83280, Value(2.0), 3)) {
{
(void)({ const bool t187040 = true; set(self, NM(1903), Value(t187040), SITE(122973)); t187040; });
(void)({ const bool t187041 = true; set(self, NM(2136), Value(t187041), SITE(122974)); t187041; });
}
} else {
if (truthy(({ const bool t187042 = equal(phase2_83280, Value(0.0)); !t187042 ? Value(t187042) : get(self, NM(2136), SITE(122975)); }))) {
{
(void)({ const bool t187043 = false; set(self, NM(2136), Value(t187043), SITE(122976)); t187043; });
(void)({ const bool t187044 = false; set(self, NM(1903), Value(t187044), SITE(122977)); t187044; });
(void)({ const Value t187045 = get(self, NM(122), SITE(122978)); set(self, NM(1138), t187045, SITE(122979)); t187045; });
}
}
}
if (truthy(({ const Value t187050 = ({ const Value t187047 = ({ const Value t187046 = live3_83284; !truthy(t187046) ? t187046 : Value(equal(phase2_83280, Value(0.0))); }); !truthy(t187047) ? t187047 : Value(!truthy(get(self, NM(1903), SITE(122980)))); }); !truthy(t187050) ? t187050 : Value((({ Value t187049 = get(self, NM(122), SITE(122981)); (num(t187049) - num(({ const Value t187048 = get(self, NM(1138), SITE(122982)); truthy(t187048) ? t187048 : Value(0.0); }))); }) > 0.25)); }))) {
{
(void)({ const bool t187051 = true; set(self, NM(1903), Value(t187051), SITE(122983)); t187051; });
if ((equal(get(self, NM(115), SITE(122984)), Value(0.0)) || less(({ const Value t187052[] = {get(self, NM(106), SITE(122985)), Value(72.0), get(self, NM(115), SITE(122986)), Value(Jround(num(get(self, NM(122), SITE(122987)))))}; call(G.hash_226, undefined, t187052, uint32_t(4)); }), Value(0.55), 0))) {
(void)({ const Value t187053 = self; invoke(t187053, NM(918), SITE(122988), nullptr, uint32_t(0)); });
}
}
}
Value A3_83286 = get(self, NM(1977), SITE(122989));
(void)({ const bool t187054 = false; set(self, NM(923), Value(t187054), SITE(122990)); t187054; });
if (truthy(A3_83286)) {
{
(void)({ const Value t187055 = A3_83286; const Value t187057 = get(t187055, NM(122), SITE(122991)); const Value t187058 = add(t187057, Value((num(dt_83279) * 1.0))); set(t187055, NM(122), t187058, SITE(122992)); t187058; });
if ((less(get(A3_83286, NM(122), SITE(122993)), Value(4.0), 1) || less(phase2_83280, Value(1.0), 3))) {
(void)({ const double t187060 = Jmin(1.0, num(({ Value t187059 = get(A3_83286, NM(1022), SITE(122994)); add(t187059, Value((num(dt_83279) * 1.5))); }))); set(A3_83286, NM(1022), Value(t187060), SITE(122995)); t187060; });
}
bool left_83287 = false;
for (Walk t187061(get(A3_83286, NM(909), SITE(122996))); t187061.next();) { Value q2_83288 = t187061.now();
{
(void)({ const Value t187063 = q2_83288; Value t187062 = get(t187063, NM(235), SITE(122997)); if (t187062.none()) { t187062 = Value(0.0); set(t187063, NM(235), t187062, SITE(122998)); } t187062; });
if (!equal(get(A3_83286, NM(1273), SITE(122999)), Value(1.0))) {
(void)({ const double t187064 = 0.0; set(q2_83288, NM(235), Value(t187064), SITE(123000)); t187064; });
}
}
}
(void)({ const double t187065 = 1.0; set(A3_83286, NM(1273), Value(t187065), SITE(123001)); t187065; });
for (Walk t187066(get(A3_83286, NM(909), SITE(123002))); t187066.next();) { Value q2_83289 = t187066.now();
{
if ((({ Value t187067 = get(A3_83286, NM(122), SITE(123003)); less(t187067, get(q2_83289, NM(856), SITE(123004)), 1); }) || less(phase2_83280, Value(1.0), 3))) {
(void)({ const Value t187068 = q2_83289; const Value t187070 = get(t187068, NM(235), SITE(123005)); const Value t187071 = add(t187070, Value(({ double t187073 = ({ double t187072 = (num(dt_83279) * num(get(q2_83289, NM(167), SITE(123006)))); (t187072 * (1.0 + (0.35 * num(get(A3_83286, NM(1022), SITE(123007)))))); }); (t187073 * (less(phase2_83280, Value(1.0), 3) ? 3.0 : 1.0)); }))); set(t187068, NM(235), t187071, SITE(123008)); t187071; });
}
Value o_83290 = ({ const Value t187074 = self; ({ const Value t187075[] = {q2_83289}; invoke(t187074, NM(479), SITE(123009), t187075, uint32_t(1)); }); });
if (less(o_83290, Value(G.WAY3_3499), 0)) {
(void)(left_83287 = true);
}
if (less(o_83290, Value((({ double t187076 = G.WAY3_3499; (t187076 - G.OUT3_3493); }) + 0.8)), 0)) {
{
if (!truthy(({ const Value t187081 = get(q2_83289, NM(3165), SITE(123010)); !truthy(t187081) ? t187081 : Value(({ double t187080 = ({ Value t187079 = ({ const Value t187077 = self; ({ const Value t187078[] = {q2_83289}; invoke(t187077, NM(2011), SITE(123011), t187078, uint32_t(1)); }); }); (num(t187079) * num(get(A3_83286, NM(100), SITE(123012)))); }); (t187080 < ((-(less(get(A3_83286, NM(100), SITE(123013)), Value(0.0), 1) ? (-G.EL_3490) : G.ER_3491)) - 0.4)); })); }))) {
(void)({ const bool t187082 = true; set(self, NM(923), Value(t187082), SITE(123014)); t187082; });
}
}
}
}
}
if (truthy(({ const Value t187086 = ({ const Value t187085 = ({ const Value t187084 = ({ const Value t187083 = get(self, NM(923), SITE(123015)); !truthy(t187083) ? t187083 : Value(equal(phase2_83280, Value(0.0))); }); !truthy(t187084) ? t187084 : Value(less(pos_83281, Value((-1.0)), 1)); }); !truthy(t187085) ? t187085 : Value((std::fabs(num(v_83282)) < 0.2)); }); !truthy(t187086) ? t187086 : Value(!truthy(get(A3_83286, NM(2340), SITE(123016)))); }))) {
{
(void)({ const double t187087 = 1.0; set(A3_83286, NM(2340), Value(t187087), SITE(123017)); t187087; });
(void)({ const Value t187088 = get(self, NM(1218), SITE(123018)); ({ const Value t187089[] = {TX(919)}; invoke(t187088, NM(2), SITE(123019), t187089, uint32_t(1)); }); });
}
}
if ((!truthy(get(self, NM(923), SITE(123020))) && !truthy(get(A3_83286, NM(854), SITE(123021))))) {
{
(void)({ const bool t187090 = true; set(A3_83286, NM(854), Value(t187090), SITE(123022)); t187090; });
if (truthy(get(A3_83286, NM(2340), SITE(123023)))) {
(void)({ const Value t187091 = get(self, NM(1218), SITE(123024)); ({ const Value t187092[] = {TX(1596)}; invoke(t187091, NM(2), SITE(123025), t187092, uint32_t(1)); }); });
}
}
}
if (!left_83287) {
{
(void)({ Value t187094 = get(self, NM(2555), SITE(123027)); Value t187095 = get(A3_83286, NM(64), SITE(123028)); ({ const double t187093 = (-num(get(A3_83286, NM(100), SITE(123026)))); put(t187094, t187095, Value(t187093)); t187093; }); });
(void)({ const Value t187096 = null; set(self, NM(1977), t187096, SITE(123029)); t187096; });
}
}
}
}
if (equal(get(self, NM(929), SITE(123030)), TX(192))) {
{
(void)({ const Value t187097 = self; const Value t187099 = get(t187097, NM(494), SITE(123031)); const double t187100 = (num(t187099) - num(dt_83279)); set(t187097, NM(494), Value(t187100), SITE(123032)); t187100; });
if (less(get(self, NM(494), SITE(123033)), Value((-7.0)), 0)) {
{
(void)({ const double t187102 = (26.0 + (30.0 * num(({ const Value t187101[] = {get(self, NM(106), SITE(123034)), Value(73.0), Value(Jround(num(get(self, NM(122), SITE(123035)))))}; call(G.hash_226, undefined, t187101, uint32_t(3)); })))); set(self, NM(494), Value(t187102), SITE(123036)); t187102; });
}
}
if ((less(get(self, NM(494), SITE(123037)), Value(0.0), 0) && !truthy(get(self, NM(2275), SITE(123038))))) {
{
(void)({ const double t187103 = 1.0; set(self, NM(2275), Value(t187103), SITE(123039)); t187103; });
(void)({ const Value t187104 = get(self, NM(1218), SITE(123040)); ({ const Value t187105[] = {TX(120)}; invoke(t187104, NM(2), SITE(123041), t187105, uint32_t(1)); }); });
}
}
if (less(get(self, NM(494), SITE(123042)), Value(0.0), 1)) {
(void)({ const double t187106 = 0.0; set(self, NM(2275), Value(t187106), SITE(123043)); t187106; });
}
double to_83291 = ((less(get(self, NM(494), SITE(123044)), Value(0.0), 0) && less(get(self, NM(494), SITE(123045)), Value((-5.0)), 1)) ? 1.0 : 0.0);
(void)({ const Value t187107 = self; const Value t187109 = get(t187107, NM(861), SITE(123046)); const Value t187110 = add(t187109, ({ const Value t187111[] = {Value((to_83291 - num(get(self, NM(861), SITE(123047))))), Value(((-num(dt_83279)) * 0.8)), Value((num(dt_83279) * 0.8))}; call(G.clamp4_222, undefined, t187111, uint32_t(3)); })); set(t187107, NM(861), t187110, SITE(123048)); t187110; });
}
}
return undefined;
}
// water 110663
Value w13976(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83577 = c[0]; Value z_83578 = c[1]; Value h4_83579 = c[2]; Value t187723 = c[3]; if (t187723.undef()) t187723 = Value(false); Value true__83580 = t187723; 
Value w_83581 = get(self, NM(4), SITE(123586)); Value l_83582 = get(self, NM(78), SITE(123587)); const Value t187726 = listOf(({ const Value t187724 = w_83581; ({ const Value t187725[] = {X_83577}; invoke(t187724, NM(400), SITE(123588), t187725, uint32_t(1)); }); })); Value a2_83583 = element(t187726, 0.0); Value b_83584 = element(t187726, 1.0); Value t_83585 = element(t187726, 2.0); Value A3_83586 = element(get(l_83582, NM(372), SITE(123589)), a2_83583); Value B12_83587 = element(get(l_83582, NM(372), SITE(123590)), b_83584); Value rv_83588 = ({ const Value t187727 = get(A3_83586, NM(421), SITE(123591)); truthy(t187727) ? t187727 : get(B12_83587, NM(421), SITE(123592)); });
if (truthy(({ const Value t187728 = rv_83588; !truthy(t187728) ? t187728 : Value(less(h4_83579, get(rv_83588, NM(422), SITE(123593)), 0)); }))) {
return get(rv_83588, NM(422), SITE(123594));
}
if ((less(({ double t187729 = (truthy(get(A3_83586, NM(459), SITE(123595))) ? (1.0 - num(t_83585)) : 0.0); add(Value(t187729), (truthy(get(B12_83587, NM(459), SITE(123596))) ? t_83585 : Value(0.0))); }), Value(0.4), 1) && less(h4_83579, Value(0.2), 0))) {
return Value(0.0);
}
if (truthy(({ const bool t187735 = less(z_83578, Value(45.0), 1); !t187735 ? Value(t187735) : ({ Value t187731; t187731 = ({ const Value t187732 = get(l_83582, NM(334), SITE(123597)); const Value t187733 = get(t187732, NM(488), SITE(123598)); if (t187733.none()) goto L187730; ({ const Value t187734[] = {X_83577, z_83578}; call(t187733, t187732, t187734, uint32_t(2)); }); }); L187730: t187731; }); }))) {
return (truthy(true__83580) ? ({ const Value t187736 = get(l_83582, NM(334), SITE(123599)); ({ const Value t187737[] = {X_83577, z_83578}; invoke(t187736, NM(53), SITE(123600), t187737, uint32_t(2)); }); }) : h4_83579);
}
return null;
}
// function 110738
Value w14002(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_83715 = c[0]; 
return ({ const Value t188258 = self; ({ const Value t188259[] = {i_83715}; invoke(t188258, NM(929), SITE(124087), t188259, uint32_t(1)); }); });
}
// over 111357
Value w14131(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_84339 = c[0]; Value X_84340 = c[1]; 
return Value(({ Value t189205 = ({ const Value t189201 = self; ({ const Value t189202[] = {p_84339, Value((-1.0)), add(get(p_84339, NM(1665), SITE(124918)), Value(0.01)), X_84340}; invoke(t189201, NM(1166), SITE(124919), t189202, uint32_t(4)); }); }); Jmin(num(t189205), num(({ const Value t189203 = self; ({ const Value t189204[] = {p_84339, Value(1.0), add(get(p_84339, NM(1666), SITE(124920)), Value(0.01)), X_84340}; invoke(t189203, NM(1166), SITE(124921), t189204, uint32_t(4)); }); }))); }));
}
// back3 111891
Value w14197(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84828 = c[0]; Value out10_84829 = c[1]; Value H6_84830 = c[2]; Value solid3_84831 = c[3]; 
Value c2_84832 = get(i_84828, NM(1729), SITE(126195)); Value V3_84833 = Value(array()); Value S37_84834 = Value(array()); Value sg_84835 = get(i_84828, NM(84), SITE(126196)); double lat2_84836 = (num(sg_84835) * (num(get(i_84828, NM(108), SITE(126197))) - 30.0)); Value hs_84837 = construct(global(NM(396), SITE(126198)), nullptr, uint32_t(0)); Value rise_84838 = Value(function(w14198, "rise", 1, {hs_84837, out10_84829, Value(lat2_84836), sg_84835, i_84828, self}, 2)); Value r0_84839 = ({ const Value t190259[] = {get(i_84828, NM(83), SITE(126199))}; call(rise_84838, undefined, t190259, uint32_t(1)); }); Value r12_84840 = ({ const Value t190260[] = {({ Value t190261 = get(i_84828, NM(83), SITE(126200)); add(t190261, get(i_84828, NM(770), SITE(126201))); })}; call(rise_84838, undefined, t190260, uint32_t(1)); }); bool level2_84841 = ((std::fabs((num(r12_84840) - num(r0_84839))) < 0.8) && (std::fabs((num(({ const Value t190262[] = {({ Value t190263 = get(i_84828, NM(83), SITE(126202)); add(t190263, Value((num(get(i_84828, NM(770), SITE(126203))) / 2.0))); })}; call(rise_84838, undefined, t190262, uint32_t(1)); })) - num(r0_84839))) < 0.8)); double n3_84842 = (level2_84841 ? std::ceil((num(get(i_84828, NM(770), SITE(126204))) / 50.0)) : std::ceil((num(get(i_84828, NM(770), SITE(126205))) / 10.0))); Value up6_84843 = (level2_84841 ? Value(function(w14199, "", 0, {r0_84839}, 2)) : rise_84838); double Y02_84844 = (num(H6_84830) - num(get(out10_84829, NM(8), SITE(126206)))); Value u_84845 = Value(function(w14200, "u", 1, {c2_84832}, 2)); Value at14_84846 = Value(function(w14201, "at14", 2, {out10_84829, Value(Y02_84844), up6_84843, self}, 2));
if (!truthy(solid3_84831)) {
{
{ double j_84866 = 0.0;
for (; (j_84866 < n3_84842); (j_84866 = (j_84866 + 1.0))) {
{
double ma_84867 = ({ double t190266 = ((-num(get(i_84828, NM(770), SITE(126207)))) / 2.0); (t190266 + (({ Value t190265 = get(i_84828, NM(770), SITE(126208)); (num(t190265) * j_84866); }) / n3_84842)); }); double mb_84868 = ({ double t190268 = ((-num(get(i_84828, NM(770), SITE(126209)))) / 2.0); (t190268 + (({ Value t190267 = get(i_84828, NM(770), SITE(126210)); (num(t190267) * (j_84866 + 1.0)); }) / n3_84842)); });
(void)({ Value t190275 = ({ const Value t190269[] = {({ Value t190271 = get(i_84828, NM(83), SITE(126211)); add(t190271, Value((({ Value t190270 = get(i_84828, NM(770), SITE(126212)); (num(t190270) * j_84866); }) / n3_84842))); }), Value(lat2_84836)}; call(at14_84846, undefined, t190269, uint32_t(2)); }); Value t190276 = ({ const Value t190272[] = {({ Value t190274 = get(i_84828, NM(83), SITE(126213)); add(t190274, Value((({ Value t190273 = get(i_84828, NM(770), SITE(126214)); (num(t190273) * (j_84866 + 1.0)); }) / n3_84842))); }), Value(lat2_84836)}; call(at14_84846, undefined, t190272, uint32_t(2)); }); Value t190277 = get(c2_84832, NM(224), SITE(126215)); Value t190278 = get(c2_84832, NM(225), SITE(126216)); double t190279 = f14200(Value((less(sg_84835, Value(0.0), 0) ? ma_84867 : (-ma_84867))), c2_84832); f14202(V3_84833, t190275, t190276, t190277, t190278, t190279, f14200(Value((less(sg_84835, Value(0.0), 0) ? mb_84868 : (-mb_84868))), c2_84832), c2_84832); });
}
} }
for (Walk t190280(({ const Value t190282 = get(c2_84832, NM(341), SITE(126217)); truthy(t190282) ? t190282 : Value(array()); })); t190280.next();) { const Value t190281 = listOf(t190280.now()); Value m3_84869 = element(t190281, 0.0); Value h4_84870 = element(t190281, 1.0); Value s2_84871 = element(t190281, 3.0);
{
if ((((num(s2_84871) * (-num(sg_84835))) < 0.0) || less(h4_84870, Value(5.0), 0))) {
continue;
}
double X_84872 = ({ Value t190284 = ({ Value t190283 = get(i_84828, NM(83), SITE(126218)); add(t190283, Value((num(get(i_84828, NM(770), SITE(126219))) / 2.0))); }); (num(t190284) - (num(sg_84835) * num(m3_84869))); }); double deep4_84873 = Jmin(24.0, (6.0 + (num(h4_84870) * 0.4)));
if ((less(Value(X_84872), get(i_84828, NM(83), SITE(126220)), 0) || less(Value(X_84872), ({ Value t190285 = get(i_84828, NM(83), SITE(126221)); add(t190285, get(i_84828, NM(770), SITE(126222))); }), 1))) {
continue;
}
(void)({ Value t190289 = ({ const Value t190286[] = {Value(X_84872), Value(lat2_84836)}; call(at14_84846, undefined, t190286, uint32_t(2)); }); Value t190290 = ({ const Value t190287[] = {Value(X_84872), Value((lat2_84836 + (num(sg_84835) * deep4_84873)))}; call(at14_84846, undefined, t190287, uint32_t(2)); }); double t190291 = Jmax(num(get(c2_84832, NM(224), SITE(126223))), (-3.0)); double t190292 = ({ Value t190288 = get(c2_84832, NM(225), SITE(126224)); Jmin(num(t190288), num(add(h4_84870, Value(0.4)))); }); double t190293 = f14200(add(m3_84869, Value((num(s2_84871) * 0.3))), c2_84832); f14202(S37_84834, t190289, t190290, Value(t190291), Value(t190292), t190293, f14200(add(m3_84869, Value(((num(s2_84871) * deep4_84873) * 0.7))), c2_84832), c2_84832); });
}
}
(void)({ const Value t190297 = ({ const Value t190294 = get(self, NM(312), SITE(126225)); ({ const Value t190295[] = {TX(2420), ({ const Value t190296[] = {V3_84833}; construct(global(NM(510), SITE(126226)), t190296, uint32_t(1)); })}; invoke(t190294, NM(1733), SITE(126227), t190295, uint32_t(2)); }); }); set(i_84828, NM(235), t190297, SITE(126228)); t190297; });
if (truthy(lengthOf(S37_84834, SITE(126229)))) {
(void)({ const Value t190301 = ({ const Value t190298 = get(self, NM(312), SITE(126230)); ({ const Value t190299[] = {TX(2420), ({ const Value t190300[] = {S37_84834}; construct(global(NM(510), SITE(126231)), t190300, uint32_t(1)); })}; invoke(t190298, NM(1733), SITE(126232), t190299, uint32_t(2)); }); }); set(i_84828, NM(253), t190301, SITE(126233)); t190301; });
}
(void)({ const bool t190302 = true; set(i_84828, NM(3204), Value(t190302), SITE(126234)); t190302; });
}
}
if ((less(get(i_84828, NM(108), SITE(126235)), Value(260.0), 0) && !truthy(solid3_84831))) {
(void)({ const Value t190303 = self; ({ const Value t190304[] = {i_84828, Value(function(w14203, "", 2, {at14_84846, i_84828, sg_84835, Value(lat2_84836)}, 2)), Value((num(get(i_84828, NM(770), SITE(126236))) / 2.0)), listed({Value(0.0), Value(0.0)}), Value(14.0), u_84845}; invoke(t190303, NM(3205), SITE(126237), t190304, uint32_t(6)); }); });
}
return undefined;
}
// rise 111892
Value w14198(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value hs_84837 = c.fn->held_()[0]; const Value out10_84829 = c.fn->held_()[1]; const double lat2_84836 = num(c.fn->held_()[2]); const Value sg_84835 = c.fn->held_()[3]; const Value i_84828 = c.fn->held_()[4];  Value X_84848 = c[0]; 
(void)(X_84848 = Value(Jround(num(X_84848))));
Value v_84849 = ({ const Value t190305 = hs_84837; ({ const Value t190306[] = {X_84848}; invoke(t190305, NM(176), SITE(126238), t190306, uint32_t(1)); }); });
if (({ Value t190307 = v_84849; equal(t190307, ({ 0.0; undefined; })); })) {
{
Value p_84850 = ({ const Value t190308 = self; ({ const Value t190309[] = {X_84848, out10_84829}; invoke(t190308, NM(173), SITE(126239), t190309, uint32_t(2)); }); }); double o_84851 = std::fabs(lat2_84836);
(void)(v_84849 = Value(({ Value t190321 = ({ const Value t190310 = self; ({ const Value t190311[] = {({ Obj* t190312 = object(2); copyInto(t190312, p_84850); t190312->put(NM(77), X_84848); Value{t190312}; }), sg_84835, Value(o_84851), ({ const Value t190313 = self; ({ const Value t190314[] = {p_84850, Value(lat2_84836)}; invoke(t190313, NM(3099), SITE(126240), t190314, uint32_t(2)); }); })}; invoke(t190310, NM(760), SITE(126241), t190311, uint32_t(4)); }); }); (num(t190321) - num(({ const Value t190315 = get(self, NM(3096), SITE(126242)); ({ const Value t190316[] = {({ Value t190320 = get(i_84828, NM(1777), SITE(126243)); add(t190320, Value(({ double t190319 = ({ double t190318 = ({ Value t190317 = X_84848; (num(t190317) - num(get(i_84828, NM(83), SITE(126244)))); }); (t190318 - (num(get(i_84828, NM(770), SITE(126245))) / 2.0)); }); (t190319 * (-num(sg_84835))); }))); }), get(i_84828, NM(108), SITE(126246))}; invoke(t190315, NM(53), SITE(126247), t190316, uint32_t(2)); }); }))); })));
(void)({ const Value t190322 = hs_84837; ({ const Value t190323[] = {X_84848, v_84849}; invoke(t190322, NM(179), SITE(126248), t190323, uint32_t(2)); }); });
}
}
return v_84849;
}
// function 112056
Value w14223(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_85052 = c[0]; 
return ({ const Value t190596 = self; ({ const Value t190597[] = {k_85052, Value(G.PIECE_3563), Value(10.0), G.NEARD_3573, Value(true)}; invoke(t190596, NM(3206), SITE(126492), t190597, uint32_t(5)); }); });
}
// function 113896
Value w14314(const Call& c) { Globals& G = *now_; (void)c;   const Value p_85443 = c.fn->held_()[0]; const Value n3_85445 = c.fn->held_()[1]; Box* t_85444 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_85446 = c[0]; Value i_85447 = c[1]; 
Value a2_85448 = element(p_85443, Jmod((num(add(i_85447, n3_85445)) - 1.0), num(n3_85445))); Value b_85449 = element(p_85443, Jmod(num(add(i_85447, Value(1.0))), num(n3_85445)));
(void)(t_85444->v = ({ Value t191660 = t_85444->v; add(t191660, ({ Value t191659 = (truthy(i_85447) ? TX(1894) : TX(1643)); add(t191659, (truthy(element(q2_85446, 2.0)) ? glue({f14315(a2_85448, q2_85446), TX(8818), ({ const Value t191655[] = {element(q2_85446, 0.0)}; call(G.N4_3625, undefined, t191655, uint32_t(1)); }), TX(1), ({ const Value t191656[] = {element(q2_85446, 1.0)}; call(G.N4_3625, undefined, t191656, uint32_t(1)); }), TX(197), f14315(b_85449, q2_85446), TX(197)}) : glue({({ const Value t191657[] = {element(q2_85446, 0.0)}; call(G.N4_3625, undefined, t191657, uint32_t(1)); }), TX(1), ({ const Value t191658[] = {element(q2_85446, 1.0)}; call(G.N4_3625, undefined, t191658, uint32_t(1)); }), TX(197)}))); })); }));
return undefined;
}
// line5 114126
Value w14334(const Call& c) { (void)c;     Value P14_85535 = c[0]; Value l_85536 = restArgs(c, 1); 
for (Walk t191815(l_85536); t191815.next();) { Value d_85537 = t191815.now();
(void)({ const Value t191816 = P14_85535; ({ const Value t191817[] = {d_85537, Value(0.5), TX(2505), Value(0.75)}; invoke(t191816, NM(1805), SITE(127550), t191817, uint32_t(4)); }); });
}
return undefined;
}
// lid 114491
Value w14361(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85601 = c[0]; 
(void)({ const Value t192120 = P14_85601; ({ const Value t192121[] = {({ const Value t192122[] = {Value(92.0), Value(87.0), Value(102.0), Value(76.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3630, undefined, t192122, uint32_t(7)); }), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.4), TX(1355), Value(0.6)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t192120, NM(236), SITE(127637), t192121, uint32_t(4)); }); });
return undefined;
}
// nose 114648
Value w14376(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85624 = c[0]; 
(void)({ Value t192279 = ({ const Value t192278[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(80.0), Value(61.0), Value(4.0)}), listed({Value(86.0), Value(72.0), Value(6.0)}), listed({Value(47.0), Value(72.0), Value(4.0)})}; call(G.pp_3627, undefined, t192278, uint32_t(4)); }); f4565(P14_85624, t192279, Value(60.0), Value(72.0), Value(58.0), Value(66.0), 4.8, listed({Value(120.0), Value(132.0), Value(138.0)})); });
(void)({ const Value t192280 = P14_85624; ({ const Value t192281[] = {({ const Value t192282[] = {Value(70.0), Value(66.4), Value(4.4)}; call(G.ov_3629, undefined, t192282, uint32_t(3)); }), Value(0.5), TX(2532), Value(0.8)}; invoke(t192280, NM(1805), SITE(127688), t192281, uint32_t(4)); }); });
(void)({ const Value t192283 = P14_85624; ({ const Value t192284[] = {TX(1857), ({ const Value t192285[] = {listed({Value(79.0), Value(61.0), Value(2.0)}), listed({Value(88.0), Value(63.0), Value(3.0)}), listed({Value(86.6), Value(72.0), Value(3.0)}), listed({Value(81.0), Value(72.0), Value(2.0)})}; call(G.pp_3627, undefined, t192285, uint32_t(4)); })}; invoke(t192283, NM(257), SITE(127689), t192284, uint32_t(2)); }); });
Value d_85625 = ({ const Value t192286[] = {Value(58.0), Value(36.0), Value(72.0), Value(41.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t192286, uint32_t(7)); });
(void)({ const Value t192287[] = {P14_85624, d_85625, Value(58.0), Value(72.0)}; call(G.hole2_3653, undefined, t192287, uint32_t(4)); });
(void)({ const Value t192288[] = {P14_85624, Value(59.0), Value(72.0), Value(5.0), Value(35.0), Value(40.0), TX(2549), Value(0.6)}; call(G.slats_3652, undefined, t192288, uint32_t(8)); });
(void)({ const Value t192289 = P14_85624; ({ const Value t192290[] = {d_85625, Value(1.2), TX(1423), Value(0.8)}; invoke(t192289, NM(183), SITE(127690), t192290, uint32_t(4)); }); });
(void)({ const Value t192291[] = {P14_85624, ({ const Value t192292[] = {Value(26.0), Value(46.0), Value(34.0), Value(50.0), Value(3.0)}; call(G.pan2_3630, undefined, t192292, uint32_t(5)); }), Value(26.0), Value(34.0)}; call(G.hole2_3653, undefined, t192291, uint32_t(4)); });
(void)({ const Value t192293 = P14_85624; ({ const Value t192294[] = {({ const Value t192295[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov_3629, undefined, t192295, uint32_t(3)); }), G.RDD_3664}; invoke(t192293, NM(96), SITE(127691), t192294, uint32_t(2)); }); });
(void)({ const Value t192296 = P14_85624; ({ const Value t192297[] = {({ const Value t192298[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov_3629, undefined, t192298, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.9)}; invoke(t192296, NM(1805), SITE(127692), t192297, uint32_t(4)); }); });
return undefined;
}
// function 115728
Value w14454(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85824 = c.fn->held_()[0];   
return ({ const Value t193579[] = {P14_85824, Value(44.0), Value(190.0), Value(1.6), Value(0.4)}; call(G.seat_3639, undefined, t193579, uint32_t(5)); });
}
// back 117306
Value w14580(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86111 = c[0]; 
(void)f4610(P14_86111);
(void)({ const Value t195074[] = {P14_86111, ({ const Value t195075[] = {listed({Value((-62.0)), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(258.0), Value(7.0)}), listed({Value((-62.0)), Value(258.0), Value(7.0)})}; call(G.pp_3627, undefined, t195075, uint32_t(4)); }), Value(164.0), Value(258.0), Value(2.6)}; call(G.one6_3671, undefined, t195074, uint32_t(5)); });
(void)({ const Value t195076[] = {P14_86111, ({ const Value t195077[] = {Value((-62.0)), Value(164.0), Value(62.0), Value(258.0)}; call(G.bx_3628, undefined, t195077, uint32_t(4)); }), Value(function(w14581, "", 0, {P14_86111}, 2))}; call(G.inside9_3635, undefined, t195076, uint32_t(3)); });
(void)({ const Value t195078 = P14_86111; ({ const Value t195079[] = {TX(9030), Value(2.2), TX(1424), Value(1.0)}; invoke(t195078, NM(183), SITE(128488), t195079, uint32_t(4)); }); });
(void)({ const Value t195080 = P14_86111; ({ const Value t195081[] = {({ const Value t195082[] = {Value((-58.0)), Value(116.0), Value(58.0), Value(158.0), Value(3.0)}; call(G.bx_3628, undefined, t195082, uint32_t(5)); }), TX(2510)}; invoke(t195080, NM(181), SITE(128489), t195081, uint32_t(2)); }); });
(void)({ const Value t195083 = P14_86111; ({ const Value t195084[] = {({ const Value t195085[] = {Value(30.0), Value(262.0), Value(44.0), Value(270.0), Value(2.0)}; call(G.bx_3628, undefined, t195085, uint32_t(5)); }), TX(1424)}; invoke(t195083, NM(96), SITE(128490), t195084, uint32_t(2)); }); });
(void)({ const Value t195086 = P14_86111; ({ const Value t195087[] = {({ const Value t195088[] = {Value(31.4), Value(263.4), Value(42.6), Value(268.6), Value(1.4)}; call(G.bx_3628, undefined, t195088, uint32_t(5)); }), TX(1596), Value(0.8)}; invoke(t195086, NM(96), SITE(128491), t195087, uint32_t(3)); }); });
Value F6_86112 = ({ const Value t195089[] = {Value((-40.0)), Value(66.0), Value(40.0), Value(118.0), Value(3.0)}; call(G.bx_3628, undefined, t195089, uint32_t(5)); });
(void)({ const Value t195090 = P14_86111; ({ const Value t195091[] = {F6_86112, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t195090, NM(181), SITE(128492), t195091, uint32_t(2)); }); });
(void)({ const Value t195092 = P14_86111; ({ const Value t195093[] = {F6_86112, Value(66.0), Value(118.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t195092, NM(236), SITE(128493), t195093, uint32_t(4)); }); });
for (Walk t195094(listed({Value(34.0)})); t195094.next();) { Value x_86113 = t195094.now();
{
(void)({ const Value t195095 = P14_86111; ({ const Value t195096[] = {glue({TX(1643), x_86113, TX(9031), add(x_86113, Value(10.0)), TX(9032)}), Value(5.0), TX(2531), Value(1.0)}; invoke(t195095, NM(1805), SITE(128494), t195096, uint32_t(4)); }); });
(void)({ const Value t195097 = P14_86111; ({ const Value t195098[] = {glue({TX(1643), add(x_86113, Value(1.6)), TX(9031), add(x_86113, Value(11.6)), TX(9032)}), Value(1.2), TX(1424), Value(0.5)}; invoke(t195097, NM(1805), SITE(128495), t195098, uint32_t(4)); }); });
(void)({ const Value t195099 = P14_86111; ({ const Value t195100[] = {({ const Value t195101[] = {add(x_86113, Value(10.0)), Value(54.0), Value(5.0)}; call(G.ov_3629, undefined, t195101, uint32_t(3)); }), TX(2510)}; invoke(t195099, NM(96), SITE(128496), t195100, uint32_t(2)); }); });
}
}
(void)({ const Value t195102 = P14_86111; ({ const Value t195103[] = {({ const Value t195104[] = {Value(0.0), Value(84.0), Value(7.0)}; call(G.ov_3629, undefined, t195104, uint32_t(3)); }), TX(2531)}; invoke(t195102, NM(181), SITE(128497), t195103, uint32_t(2)); }); });
(void)({ const Value t195105 = P14_86111; ({ const Value t195106[] = {({ const Value t195107[] = {Value(0.0), Value(84.0), Value(3.4)}; call(G.ov_3629, undefined, t195107, uint32_t(3)); }), TX(1424)}; invoke(t195105, NM(181), SITE(128498), t195106, uint32_t(2)); }); });
(void)({ const Value t195108 = P14_86111; ({ const Value t195109[] = {TX(9033), Value(5.0), TX(2531), Value(1.0)}; invoke(t195108, NM(183), SITE(128499), t195109, uint32_t(4)); }); });
(void)({ const Value t195110 = P14_86111; ({ const Value t195111[] = {TX(9034), Value(1.2), TX(1424), Value(0.5)}; invoke(t195110, NM(183), SITE(128500), t195111, uint32_t(4)); }); });
(void)({ const Value t195112 = P14_86111; ({ const Value t195113[] = {({ const Value t195114[] = {Value(0.0), Value(102.0), Value(4.0)}; call(G.ov_3629, undefined, t195114, uint32_t(3)); }), TX(2510)}; invoke(t195112, NM(181), SITE(128501), t195113, uint32_t(2)); }); });
(void)({ const Value t195115 = P14_86111; ({ const Value t195116[] = {({ const Value t195117[] = {Value((-10.0)), Value(50.0), Value(10.0), Value(58.0), Value(1.0)}; call(G.bx_3628, undefined, t195117, uint32_t(5)); }), TX(2531)}; invoke(t195115, NM(181), SITE(128502), t195116, uint32_t(2)); }); });
(void)({ const Value t195118 = P14_86111; ({ const Value t195119[] = {Value(0.0), Value(138.0), Value(30.0), Value(18.0)}; invoke(t195118, NM(573), SITE(128503), t195119, uint32_t(4)); }); });
(void)({ const Value t195120 = P14_86111; ({ const Value t195121[] = {({ const Value t195122[] = {Value(74.0), Value(156.0), Value(98.0), Value(165.0), Value(1.4)}; call(G.bx_3628, undefined, t195122, uint32_t(5)); }), TX(1424)}; invoke(t195120, NM(96), SITE(128504), t195121, uint32_t(2)); }); });
(void)({ const Value t195123 = P14_86111; ({ const Value t195124[] = {TX(46), ({ const Value t195125[] = {Value(75.4), Value(157.4), Value(86.0), Value(163.6), Value(1.0)}; call(G.bx_3628, undefined, t195125, uint32_t(5)); })}; invoke(t195123, NM(257), SITE(128505), t195124, uint32_t(2)); }); });
(void)({ const Value t195126 = P14_86111; ({ const Value t195127[] = {TX(1857), ({ const Value t195128[] = {Value(86.6), Value(157.4), Value(96.6), Value(163.6), Value(1.0)}; call(G.bx_3628, undefined, t195128, uint32_t(5)); })}; invoke(t195126, NM(257), SITE(128506), t195127, uint32_t(2)); }); });
(void)({ const Value t195129[] = {P14_86111, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(true), Value(14.0)}; call(G.bigear_3673, undefined, t195129, uint32_t(7)); });
return undefined;
}
// tube6 121266
Value w14816(const Call& c) { (void)c;     Value P14_87153 = c[0]; Value d_87154 = c[1]; Value w_87155 = c[2]; Value col_87156 = c[3]; Value t201769 = c[4]; if (t201769.undef()) t201769 = Value(0.35); Value a2_87157 = t201769; 
(void)({ const Value t201770 = P14_87153; ({ const Value t201771[] = {d_87154, add(w_87155, Value(0.5)), TX(1424), Value(0.6)}; invoke(t201770, NM(1805), SITE(130764), t201771, uint32_t(4)); }); });
(void)({ const Value t201772 = P14_87153; ({ const Value t201773[] = {d_87154, w_87155, col_87156, Value(1.0)}; invoke(t201772, NM(1805), SITE(130765), t201773, uint32_t(4)); }); });
(void)({ const Value t201774 = P14_87153; ({ const Value t201775[] = {d_87154, Value((num(w_87155) * 0.3)), TX(1575), a2_87157}; invoke(t201774, NM(1805), SITE(130766), t201775, uint32_t(4)); }); });
return undefined;
}
// function 122446
Value w14854(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_87348 = c.fn->held_()[0];   
Value b_87349 = ({ const Value t204311[] = {TX(10599)}; call(G.shut_3784, undefined, t204311, uint32_t(1)); });
(void)({ const Value t204312 = P14_87348; ({ const Value t204313[] = {b_87349, Value((-30.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t204312, NM(236), SITE(131607), t204313, uint32_t(4)); }); });
(void)({ const Value t204314 = P14_87348; ({ const Value t204315[] = {({ const Value t204316[] = {TX(10600)}; call(G.run4_3785, undefined, t204316, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t204314, NM(183), SITE(131608), t204315, uint32_t(4)); }); });
(void)({ const Value t204317 = P14_87348; ({ const Value t204318[] = {({ const Value t204319[] = {TX(10601)}; call(G.run4_3785, undefined, t204319, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t204317, NM(183), SITE(131609), t204318, uint32_t(4)); }); });
(void)({ const Value t204320 = P14_87348; ({ const Value t204321[] = {({ const Value t204322[] = {TX(10602)}; call(G.run4_3785, undefined, t204322, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t204320, NM(183), SITE(131610), t204321, uint32_t(4)); }); });
(void)({ const Value t204323 = P14_87348; ({ const Value t204324[] = {({ const Value t204325[] = {TX(10603)}; call(G.run4_3785, undefined, t204325, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t204323, NM(183), SITE(131611), t204324, uint32_t(4)); }); });
return undefined;
}
// front 123374
Value w14886(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87510 = c[0]; 
(void)({ const Value t206127 = P14_87510; ({ const Value t206128[] = {({ const Value t206129[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3786, undefined, t206129, uint32_t(4)); }), TX(2531)}; invoke(t206127, NM(181), SITE(132206), t206128, uint32_t(2)); }); });
(void)({ const Value t206130 = P14_87510; ({ const Value t206131[] = {({ const Value t206132[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3786, undefined, t206132, uint32_t(4)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t206130, NM(236), SITE(132207), t206131, uint32_t(4)); }); });
(void)({ const Value t206133 = P14_87510; ({ const Value t206134[] = {({ const Value t206135[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3786, undefined, t206135, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t206133, NM(183), SITE(132208), t206134, uint32_t(4)); }); });
(void)({ const Value t206136[] = {P14_87510, listed({listed({Value(11.0), Value(93.0), Value(9.0)}), listed({Value(23.0), Value(87.6), Value(9.0)}), listed({Value(25.4), Value(77.0), Value(7.4)}), listed({Value(22.4), Value(60.0), Value(5.8)}), listed({Value(20.8), Value(51.0), Value(4.8)})})}; call(G.limb4_3800, undefined, t206136, uint32_t(2)); });
(void)({ const Value t206137[] = {P14_87510, listed({listed({Value(20.8), Value(50.0), Value(4.8)}), listed({Value(21.4), Value(43.4), Value(4.8)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t206137, uint32_t(3)); });
(void)({ const Value t206138[] = {P14_87510, ({ const Value t206139[] = {TX(10913)}; call(G.half2_3782, undefined, t206139, uint32_t(1)); }), Value(88.0), Value(131.0)}; call(G.back3_3801, undefined, t206138, uint32_t(4)); });
Value t_87511 = ({ const Value t206140[] = {TX(10914)}; call(G.half2_3782, undefined, t206140, uint32_t(1)); });
(void)({ const Value t206141 = P14_87510; ({ const Value t206142[] = {t_87511}; invoke(t206141, NM(181), SITE(132209), t206142, uint32_t(1)); }); });
(void)({ const Value t206143 = P14_87510; ({ const Value t206144[] = {t_87511, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t206143, NM(236), SITE(132210), t206144, uint32_t(4)); }); });
(void)({ const Value t206145 = P14_87510; ({ const Value t206146[] = {t_87511, Value(0.4), TX(2505), Value(0.7)}; invoke(t206145, NM(183), SITE(132211), t206146, uint32_t(4)); }); });
(void)({ const Value t206147[] = {P14_87510, listed({listed({Value(20.4), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.8)}), listed({Value(34.6), Value(104.4), Value(4.2)})})}; call(G.limb4_3800, undefined, t206147, uint32_t(2)); });
(void)({ const Value t206148[] = {P14_87510, Value(138.0), Value(1.0)}; call(G.hat2_3803, undefined, t206148, uint32_t(3)); });
(void)({ const Value t206149 = P14_87510; ({ const Value t206150[] = {({ const Value t206151[] = {TX(10915)}; call(G.half2_3782, undefined, t206151, uint32_t(1)); }), TX(1424)}; invoke(t206149, NM(181), SITE(132212), t206150, uint32_t(2)); }); });
Value b_87512 = ({ const Value t206152[] = {TX(10916)}; call(G.half2_3782, undefined, t206152, uint32_t(1)); });
(void)({ const Value t206153 = P14_87510; ({ const Value t206154[] = {b_87512}; invoke(t206153, NM(181), SITE(132213), t206154, uint32_t(1)); }); });
(void)({ const Value t206155 = P14_87510; ({ const Value t206156[] = {b_87512, Value(16.0), Value(36.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t206155, NM(236), SITE(132214), t206156, uint32_t(4)); }); });
(void)({ const Value t206157 = P14_87510; ({ const Value t206158[] = {b_87512, Value(0.4), TX(1424), Value(0.6)}; invoke(t206157, NM(183), SITE(132215), t206158, uint32_t(4)); }); });
for (Walk t206159(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t206159.next();) { Value x_87516 = t206159.now();
{
(void)({ const Value t206160 = P14_87510; ({ const Value t206161[] = {glue({TX(1643), x_87516, TX(10917), x_87516, TX(10918), Value((num(x_87516) * 0.8)), TX(10919)}), Value(3.4), listed({Value(96.0), Value(92.0), Value(88.0)}), Value(1.0)}; invoke(t206160, NM(183), SITE(132216), t206161, uint32_t(4)); }); });
(void)({ const Value t206162 = P14_87510; ({ const Value t206163[] = {glue({TX(1643), Value((num(x_87516) - 0.6)), TX(10917), Value((num(x_87516) - 0.6)), TX(10918), Value(((num(x_87516) * 0.8) - 0.6)), TX(10919)}), Value(0.8), TX(1575), Value(0.25)}; invoke(t206162, NM(183), SITE(132217), t206163, uint32_t(4)); }); });
}
}
(void)({ const Value t206164 = P14_87510; ({ const Value t206165[] = {({ const Value t206166[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box6_3787, undefined, t206166, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t206164, NM(181), SITE(132218), t206165, uint32_t(2)); }); });
{ double y_87517 = 45.0;
for (; (y_87517 < 69.0); (void)(y_87517 = (y_87517 + 2.2))) {
(void)({ const Value t206168 = P14_87510; ({ const Value t206169[] = {glue({TX(10816), ({ const Value t206170[] = {Value(y_87517)}; call(G.R_3778, undefined, t206170, uint32_t(1)); }), TX(10817)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.85)}; invoke(t206168, NM(183), SITE(132219), t206169, uint32_t(4)); }); });
} }
(void)({ const Value t206171 = P14_87510; ({ const Value t206172[] = {({ const Value t206173[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box6_3787, undefined, t206173, uint32_t(5)); }), Value(0.45), TX(1424), Value(0.8)}; invoke(t206171, NM(183), SITE(132220), t206172, uint32_t(4)); }); });
Value c2_87513 = ({ const Value t206174[] = {TX(10920)}; call(G.shut_3784, undefined, t206174, uint32_t(1)); });
(void)({ const Value t206175 = P14_87510; ({ const Value t206176[] = {c2_87513}; invoke(t206175, NM(96), SITE(132221), t206176, uint32_t(1)); }); });
(void)({ const Value t206177 = P14_87510; ({ const Value t206178[] = {c2_87513, Value(60.0), Value(85.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t206177, NM(1806), SITE(132222), t206178, uint32_t(4)); }); });
(void)({ const Value t206179 = P14_87510; ({ const Value t206180[] = {c2_87513, Value(0.4), TX(2505), Value(0.7)}; invoke(t206179, NM(1805), SITE(132223), t206180, uint32_t(4)); }); });
(void)({ const Value t206181[] = {P14_87510, ({ const Value t206182[] = {TX(10898)}; call(G.run4_3785, undefined, t206182, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_3808, undefined, t206181, uint32_t(5)); });
(void)({ const Value t206183 = P14_87510; ({ const Value t206184[] = {TX(10897), Value(1.2), TX(1424), Value(1.0)}; invoke(t206183, NM(1805), SITE(132224), t206184, uint32_t(4)); }); });
(void)({ const Value t206185 = P14_87510; ({ const Value t206186[] = {({ const Value t206187[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3786, undefined, t206187, uint32_t(4)); }), TX(1424)}; invoke(t206185, NM(96), SITE(132225), t206186, uint32_t(2)); }); });
(void)({ const Value t206188 = P14_87510; ({ const Value t206189[] = {({ const Value t206190[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3786, undefined, t206190, uint32_t(4)); }), Value(107.0), Value(116.0), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t206188, NM(1806), SITE(132226), t206189, uint32_t(4)); }); });
(void)({ const Value t206191[] = {P14_87510, TX(10921), Value(3.4), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t206191, uint32_t(5)); });
(void)({ const Value t206192[] = {P14_87510, listed({listed({Value(32.0), Value(104.0), Value(4.2)}), listed({Value(35.6), Value(102.6), Value(4.2)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t206192, uint32_t(3)); });
for (Walk t206193(listed({listed({TX(10922), Value(5.6), listed({Value(131.0), Value(122.0), Value(114.0)})}), listed({TX(10923), Value(3.8), TX(1423)})})); t206193.next();) { const Value t206194 = listOf(t206193.now()); Value d_87518 = element(t206194, 0.0); Value w_87519 = element(t206194, 1.0); Value q2_87520 = element(t206194, 2.0);
{
(void)({ const Value t206195 = P14_87510; ({ const Value t206196[] = {d_87518, add(w_87519, Value(0.5)), TX(1424), Value(0.7)}; invoke(t206195, NM(1805), SITE(132227), t206196, uint32_t(4)); }); });
(void)({ const Value t206197 = P14_87510; ({ const Value t206198[] = {d_87518, w_87519, q2_87520, Value(1.0)}; invoke(t206197, NM(1805), SITE(132228), t206198, uint32_t(4)); }); });
(void)({ const Value t206199 = P14_87510; ({ const Value t206200[] = {d_87518, Value((num(w_87519) * 0.25)), TX(1575), Value(0.4)}; invoke(t206199, NM(1805), SITE(132229), t206200, uint32_t(4)); }); });
}
}
(void)({ const Value t206201[] = {P14_87510, Value(30.0), Value(12.0)}; call(G.tread_3807, undefined, t206201, uint32_t(3)); });
(void)({ const Value t206202 = P14_87510; ({ const Value t206203[] = {TX(10924), Value(0.9), TX(2531), Value(0.9)}; invoke(t206202, NM(1805), SITE(132230), t206203, uint32_t(4)); }); });
(void)({ const Value t206204 = P14_87510; ({ const Value t206205[] = {({ const Value t206206[] = {TX(10925)}; call(G.shut_3784, undefined, t206206, uint32_t(1)); }), listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t206204, NM(96), SITE(132231), t206205, uint32_t(2)); }); });
(void)({ const Value t206207 = P14_87510; ({ const Value t206208[] = {({ const Value t206209[] = {TX(10926)}; call(G.shut_3784, undefined, t206209, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t206207, NM(96), SITE(132232), t206208, uint32_t(2)); }); });
(void)({ const Value t206210 = P14_87510; ({ const Value t206211[] = {({ const Value t206212[] = {Value(10.4), Value(30.0), Value(2.0)}; call(G.ov2_3786, undefined, t206212, uint32_t(3)); }), TX(2531)}; invoke(t206210, NM(96), SITE(132233), t206211, uint32_t(2)); }); });
Value g_87514 = ({ const Value t206213[] = {TX(10927)}; call(G.half2_3782, undefined, t206213, uint32_t(1)); });
(void)({ const Value t206214 = P14_87510; ({ const Value t206215[] = {g_87514}; invoke(t206214, NM(181), SITE(132234), t206215, uint32_t(1)); }); });
(void)({ const Value t206216 = P14_87510; ({ const Value t206217[] = {g_87514, Value(46.0), Value(62.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t206216, NM(236), SITE(132235), t206217, uint32_t(4)); }); });
(void)({ const Value t206218 = P14_87510; ({ const Value t206219[] = {g_87514, Value(0.4), TX(2505), Value(0.8)}; invoke(t206218, NM(183), SITE(132236), t206219, uint32_t(4)); }); });
(void)({ const Value t206220 = P14_87510; ({ const Value t206221[] = {TX(10928), Value(1.3), TX(1424), Value(1.0)}; invoke(t206220, NM(1805), SITE(132237), t206221, uint32_t(4)); }); });
(void)({ const Value t206222 = P14_87510; ({ const Value t206223[] = {({ const Value t206224[] = {Value(20.6), Value(78.4), Value(3.3), Value(1.9)}; call(G.ov2_3786, undefined, t206224, uint32_t(4)); }), TX(1424)}; invoke(t206222, NM(96), SITE(132238), t206223, uint32_t(2)); }); });
(void)({ const Value t206225 = P14_87510; ({ const Value t206226[] = {TX(1857), ({ const Value t206227[] = {Value(20.8), Value(78.4), Value(2.7), Value(1.4)}; call(G.ov2_3786, undefined, t206227, uint32_t(4)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t206225, NM(257), SITE(132239), t206226, uint32_t(3)); }); });
(void)({ const Value t206228 = P14_87510; ({ const Value t206229[] = {({ const Value t206230[] = {TX(10929)}; call(G.half2_3782, undefined, t206230, uint32_t(1)); }), TX(1424)}; invoke(t206228, NM(181), SITE(132240), t206229, uint32_t(2)); }); });
Value f3_87515 = ({ const Value t206231[] = {TX(10930)}; call(G.half2_3782, undefined, t206231, uint32_t(1)); });
(void)({ const Value t206232 = P14_87510; ({ const Value t206233[] = {f3_87515}; invoke(t206232, NM(181), SITE(132241), t206233, uint32_t(1)); }); });
(void)({ const Value t206234 = P14_87510; ({ const Value t206235[] = {f3_87515, Value(88.0), Value(105.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t206234, NM(236), SITE(132242), t206235, uint32_t(4)); }); });
(void)({ const Value t206236 = P14_87510; ({ const Value t206237[] = {f3_87515, Value(0.45), TX(2505), Value(0.75)}; invoke(t206236, NM(183), SITE(132243), t206237, uint32_t(4)); }); });
(void)({ const Value t206238 = P14_87510; ({ const Value t206239[] = {TX(180), ({ const Value t206240[] = {TX(10931)}; call(G.shut_3784, undefined, t206240, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t206238, NM(257), SITE(132244), t206239, uint32_t(3)); }); });
(void)({ const Value t206241 = P14_87510; ({ const Value t206242[] = {({ const Value t206243[] = {TX(10931)}; call(G.shut_3784, undefined, t206243, uint32_t(1)); }), Value(76.0), Value(86.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t206241, NM(1806), SITE(132245), t206242, uint32_t(4)); }); });
(void)({ const Value t206244 = P14_87510; ({ const Value t206245[] = {({ const Value t206246[] = {Value(8.8), Value(81.0), Value(3.4)}; call(G.ov2_3786, undefined, t206246, uint32_t(3)); }), Value(0.35), TX(2510), Value(0.55)}; invoke(t206244, NM(1805), SITE(132246), t206245, uint32_t(4)); }); });
(void)({ const Value t206247 = P14_87510; ({ const Value t206248[] = {TX(8816), ({ const Value t206249[] = {TX(10932)}; call(G.shut_3784, undefined, t206249, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t206247, NM(257), SITE(132247), t206248, uint32_t(3)); }); });
return undefined;
}
// draw 126260
Value w15021(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88259 = c[0]; 
Value d_88260 = TX(11917);
(void)({ const Value t211055 = P14_88259; ({ const Value t211056[] = {d_88260, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t211055, NM(181), SITE(134138), t211056, uint32_t(2)); }); });
(void)({ const Value t211057 = P14_88259; ({ const Value t211058[] = {d_88260, Value((-14.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(122.0), Value(128.0), Value(132.0)}), Value(0.35)})})}; invoke(t211057, NM(236), SITE(134139), t211058, uint32_t(4)); }); });
(void)({ const Value t211059 = P14_88259; ({ const Value t211060[] = {d_88260, Value(0.45), TX(1424), Value(0.8)}; invoke(t211059, NM(183), SITE(134140), t211060, uint32_t(4)); }); });
(void)({ const Value t211061[] = {P14_88259, Value(19.2), Value(2.5), listed({Value(54.0), Value(58.0), Value(62.0)}), listed({Value(128.0), Value(134.0), Value(138.0)})}; call(G.rim3_3878, undefined, t211061, uint32_t(5)); });
Value p_88261 = TX(11918);
(void)({ const Value t211062 = P14_88259; ({ const Value t211063[] = {p_88261, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t211062, NM(181), SITE(134141), t211063, uint32_t(2)); }); });
(void)({ const Value t211064 = P14_88259; ({ const Value t211065[] = {p_88261, Value(0.35), TX(1424), Value(0.8)}; invoke(t211064, NM(183), SITE(134142), t211065, uint32_t(4)); }); });
{ double i_88262 = (-3.0);
for (; (i_88262 < 4.0); (i_88262 = (i_88262 + 1.0))) {
(void)({ const Value t211067 = P14_88259; ({ const Value t211068[] = {glue({TX(1643), Value(((-2.6) + (i_88262 * 0.3))), TX(1), Value((i_88262 * 0.9)), TX(2502), Value((4.0 - (std::fabs(i_88262) * 0.4))), TX(1), Value(((i_88262 * 0.9) - 0.4))}), Value(0.22), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.7)}; invoke(t211067, NM(183), SITE(134143), t211068, uint32_t(4)); }); });
} }
return undefined;
}
// draw 128239
Value w15094(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88820 = c[0]; 
(void)({ const Value t214427 = P14_88820; ({ const Value t214428[] = {({ const Value t214429[] = {Value(0.0), Value(0.0), Value(16.3)}; call(G.ell_3835, undefined, t214429, uint32_t(3)); }), Value(3.1), listed({Value(22.0), Value(23.0), Value(24.0)}), Value(1.0)}; invoke(t214427, NM(183), SITE(135465), t214428, uint32_t(4)); }); });
(void)({ const Value t214430 = P14_88820; ({ const Value t214431[] = {({ const Value t214432[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3835, undefined, t214432, uint32_t(3)); }), Value(0.7), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.55)}; invoke(t214430, NM(183), SITE(135466), t214431, uint32_t(4)); }); });
(void)({ const Value t214433 = P14_88820; ({ const Value t214434[] = {({ const Value t214435[] = {Value(0.0), Value(0.0), Value(15.0)}; call(G.ell_3835, undefined, t214435, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.9)}; invoke(t214433, NM(183), SITE(135467), t214434, uint32_t(4)); }); });
{ double i_88821 = 0.0;
for (; (i_88821 < 52.0); (i_88821 = (i_88821 + 1.0))) {
{
double a2_88822 = (i_88821 * 0.1208);
(void)({ const Value t214437 = P14_88820; ({ const Value t214438[] = {glue({TX(1643), ({ const Value t214439 = Value((14.9 * std::cos(a2_88822))); ({ const Value t214440[] = {Value(2.0)}; invoke(t214439, NM(174), SITE(135468), t214440, uint32_t(1)); }); }), TX(1), ({ const Value t214441 = Value((14.9 * std::sin(a2_88822))); ({ const Value t214442[] = {Value(2.0)}; invoke(t214441, NM(174), SITE(135469), t214442, uint32_t(1)); }); }), TX(2502), ({ const Value t214443 = Value((15.5 * std::cos(a2_88822))); ({ const Value t214444[] = {Value(2.0)}; invoke(t214443, NM(174), SITE(135470), t214444, uint32_t(1)); }); }), TX(1), ({ const Value t214445 = Value((15.5 * std::sin(a2_88822))); ({ const Value t214446[] = {Value(2.0)}; invoke(t214445, NM(174), SITE(135471), t214446, uint32_t(1)); }); })}), Value(0.2), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)}; invoke(t214437, NM(183), SITE(135472), t214438, uint32_t(4)); }); });
}
} }
for (Walk t214447(listed({Value(4.0), Value(176.0), Value(270.0)})); t214447.next();) { Value a2_88823 = t214447.now();
{
double c2_88824 = std::cos(((num(a2_88823) * M_PI) / 180.0)); double s2_88825 = std::sin(((num(a2_88823) * M_PI) / 180.0)); Value S37_88827 = glue({TX(1643), f15095(4.0, 3.4, c2_88824, s2_88825), TX(2502), f15095(10.0, 2.3, c2_88824, s2_88825), TX(2502), f15095(15.0, 2.8, c2_88824, s2_88825), TX(2502), f15095(15.0, (-2.8), c2_88824, s2_88825), TX(2502), f15095(10.0, (-2.3), c2_88824, s2_88825), TX(2502), f15095(4.0, (-3.4), c2_88824, s2_88825), TX(2503)});
(void)({ const Value t214448 = P14_88820; ({ const Value t214449[] = {S37_88827, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t214448, NM(181), SITE(135473), t214449, uint32_t(2)); }); });
(void)({ const Value t214450 = P14_88820; ({ const Value t214451[] = {S37_88827, Value(0.3), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.7)}; invoke(t214450, NM(183), SITE(135474), t214451, uint32_t(4)); }); });
(void)({ const Value t214452 = P14_88820; ({ const Value t214453[] = {glue({TX(1643), f15095(8.0, 1.0, c2_88824, s2_88825), TX(2502), f15095(13.4, 1.3, c2_88824, s2_88825), TX(2502), f15095(13.4, (-1.3), c2_88824, s2_88825), TX(2502), f15095(8.0, (-1.0), c2_88824, s2_88825), TX(2503)}), TX(1424)}; invoke(t214452, NM(181), SITE(135475), t214453, uint32_t(2)); }); });
}
}
(void)({ const Value t214454 = P14_88820; ({ const Value t214455[] = {({ const Value t214456[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3835, undefined, t214456, uint32_t(3)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t214454, NM(181), SITE(135476), t214455, uint32_t(2)); }); });
(void)({ const Value t214457 = P14_88820; ({ const Value t214458[] = {({ const Value t214459[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3835, undefined, t214459, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.5)})})}; invoke(t214457, NM(236), SITE(135477), t214458, uint32_t(4)); }); });
(void)({ const Value t214460 = P14_88820; ({ const Value t214461[] = {({ const Value t214462[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3835, undefined, t214462, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.9)}; invoke(t214460, NM(183), SITE(135478), t214461, uint32_t(4)); }); });
(void)({ const Value t214463 = P14_88820; ({ const Value t214464[] = {({ const Value t214465[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box7_3836, undefined, t214465, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t214463, NM(181), SITE(135479), t214464, uint32_t(2)); }); });
(void)({ const Value t214466 = P14_88820; ({ const Value t214467[] = {({ const Value t214468[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box7_3836, undefined, t214468, uint32_t(5)); }), Value(0.2), TX(2549), Value(0.7)}; invoke(t214466, NM(183), SITE(135480), t214467, uint32_t(4)); }); });
return undefined;
}
// front 130287
Value w15169(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89287 = c[0]; 
(void)({ const Value t218340 = P14_89287; ({ const Value t218341[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t218340, NM(539), SITE(136841), t218341, uint32_t(3)); }); });
if (!truthy(get(get(P14_89287, NM(112), SITE(136842)), NM(978), SITE(136843)))) {
{
(void)({ const Value t218342 = P14_89287; ({ const Value t218343[] = {({ const Value t218344[] = {TX(13311)}; call(G.run4_3785, undefined, t218344, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t218342, NM(183), SITE(136844), t218343, uint32_t(4)); }); });
(void)({ const Value t218345 = P14_89287; ({ const Value t218346[] = {({ const Value t218347[] = {TX(13312)}; call(G.run4_3785, undefined, t218347, uint32_t(1)); }), Value(0.9), TX(1575), Value(0.75)}; invoke(t218345, NM(183), SITE(136845), t218346, uint32_t(4)); }); });
}
}
Value B12_89288 = ({ const Value t218348[] = {G.E44_3945}; call(G.half2_3782, undefined, t218348, uint32_t(1)); });
(void)({ const Value t218349 = P14_89287; ({ const Value t218350[] = {B12_89288, TX(1446)}; invoke(t218349, NM(181), SITE(136846), t218350, uint32_t(2)); }); });
(void)({ const Value t218351 = P14_89287; ({ const Value t218352[] = {B12_89288, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(0.8), TX(1575), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218351, NM(236), SITE(136847), t218352, uint32_t(4)); }); });
(void)({ const Value t218353 = P14_89287; ({ const Value t218354[] = {B12_89288, Value((-37.0)), Value(37.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.2), TX(1424), Value(0.0)}), listed({Value(0.8), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t218353, NM(1804), SITE(136848), t218354, uint32_t(4)); }); });
(void)({ const Value t218355 = P14_89287; ({ const Value t218356[] = {({ const Value t218357[] = {TX(13330)}; call(G.half2_3782, undefined, t218357, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t218355, NM(181), SITE(136849), t218356, uint32_t(2)); }); });
if (!truthy(get(get(P14_89287, NM(112), SITE(136850)), NM(540), SITE(136851)))) {
{
(void)({ const Value t218358 = P14_89287; ({ const Value t218359[] = {({ const Value t218360[] = {TX(13331)}; call(G.half2_3782, undefined, t218360, uint32_t(1)); }), ({ const Value t218361[] = {P14_89287}; call(G.CLOTH7_3950, undefined, t218361, uint32_t(1)); })}; invoke(t218358, NM(181), SITE(136852), t218359, uint32_t(2)); }); });
Value H6_89293 = ({ const Value t218362[] = {TX(13332)}; call(G.half2_3782, undefined, t218362, uint32_t(1)); });
(void)({ const Value t218363 = P14_89287; ({ const Value t218364[] = {H6_89293, G.HELM3_3949}; invoke(t218363, NM(181), SITE(136853), t218364, uint32_t(2)); }); });
(void)({ const Value t218365 = P14_89287; ({ const Value t218366[] = {H6_89293, Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t218365, NM(236), SITE(136854), t218366, uint32_t(4)); }); });
(void)({ const Value t218367 = P14_89287; ({ const Value t218368[] = {({ const Value t218369[] = {TX(13333)}; call(G.half2_3782, undefined, t218369, uint32_t(1)); }), listed({Value(176.0), Value(138.0), Value(116.0)})}; invoke(t218367, NM(181), SITE(136855), t218368, uint32_t(2)); }); });
(void)({ const Value t218370 = P14_89287; ({ const Value t218371[] = {({ const Value t218372[] = {TX(13334)}; call(G.half2_3782, undefined, t218372, uint32_t(1)); }), listed({Value(28.0), Value(34.0), Value(40.0)})}; invoke(t218370, NM(181), SITE(136856), t218371, uint32_t(2)); }); });
(void)({ const Value t218373 = P14_89287; ({ const Value t218374[] = {({ const Value t218375[] = {TX(13334)}; call(G.half2_3782, undefined, t218375, uint32_t(1)); }), Value(66.0), Value(73.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218373, NM(236), SITE(136857), t218374, uint32_t(4)); }); });
(void)({ const Value t218376 = P14_89287; ({ const Value t218377[] = {({ const Value t218378[] = {TX(13335)}; call(G.half2_3782, undefined, t218378, uint32_t(1)); }), G.HELM3_3949}; invoke(t218376, NM(181), SITE(136858), t218377, uint32_t(2)); }); });
(void)({ const Value t218379 = P14_89287; ({ const Value t218380[] = {({ const Value t218381[] = {TX(13335)}; call(G.half2_3782, undefined, t218381, uint32_t(1)); }), Value(70.0), Value(77.4), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t218379, NM(236), SITE(136859), t218380, uint32_t(4)); }); });
}
}
Value W8_89289 = ({ const Value t218382[] = {TX(13336)}; call(G.half2_3782, undefined, t218382, uint32_t(1)); });
(void)({ const Value t218383 = P14_89287; ({ const Value t218384[] = {W8_89289, listed({Value(190.0), Value(204.0), Value(206.0)}), Value(0.2)}; invoke(t218383, NM(181), SITE(136860), t218384, uint32_t(3)); }); });
(void)({ const Value t218385 = P14_89287; ({ const Value t218386[] = {W8_89289, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t218385, NM(236), SITE(136861), t218386, uint32_t(4)); }); });
(void)({ const Value t218387 = P14_89287; ({ const Value t218388[] = {({ const Value t218389[] = {TX(13337)}; call(G.run4_3785, undefined, t218389, uint32_t(1)); }), Value(0.7), listed({Value(226.0), Value(234.0), Value(236.0)}), Value(0.75)}; invoke(t218387, NM(183), SITE(136862), t218388, uint32_t(4)); }); });
for (Walk t218390(listed({Value(1.0), Value((-1.0))})); t218390.next();) { Value s2_89294 = t218390.now();
{
(void)({ const Value t218391 = P14_89287; ({ const Value t218392[] = {glue({TX(1643), Value((num(s2_89294) * 27.0)), TX(8937), Value((num(s2_89294) * 31.0)), TX(11874)}), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t218391, NM(183), SITE(136863), t218392, uint32_t(4)); }); });
(void)({ const Value t218393 = P14_89287; ({ const Value t218394[] = {({ const Value t218395[] = {Value((num(s2_89294) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_3786, undefined, t218395, uint32_t(4)); }), listed({Value(196.0), Value(203.0), Value(207.0)})}; invoke(t218393, NM(181), SITE(136864), t218394, uint32_t(2)); }); });
(void)({ const Value t218396 = P14_89287; ({ const Value t218397[] = {({ const Value t218398[] = {Value((num(s2_89294) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_3786, undefined, t218398, uint32_t(4)); }), Value(59.6), Value(69.2), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.5), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.7)})})}; invoke(t218396, NM(236), SITE(136865), t218397, uint32_t(4)); }); });
(void)({ const Value t218399 = P14_89287; ({ const Value t218400[] = {({ const Value t218401[] = {Value((num(s2_89294) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_3786, undefined, t218401, uint32_t(4)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t218399, NM(183), SITE(136866), t218400, uint32_t(4)); }); });
}
}
for (Walk t218402(listed({Value(1.0), Value((-1.0))})); t218402.next();) { Value s2_89295 = t218402.now();
{
(void)({ const Value t218403[] = {P14_89287, Value((num(s2_89295) * 24.0)), Value(45.0), Value((num(s2_89295) * 62.0)), Value(44.6), Value(4.6)}; call(G.rod_3947, undefined, t218403, uint32_t(6)); });
(void)({ const Value t218404[] = {P14_89287, Value((num(s2_89295) * 22.0)), Value(18.0), Value((num(s2_89295) * 62.0)), Value(15.0), Value(1.9)}; call(G.rod_3947, undefined, t218404, uint32_t(6)); });
(void)({ const Value t218405[] = {P14_89287, Value((num(s2_89295) * 24.0)), Value(27.0), Value((num(s2_89295) * 62.0)), Value(17.0), Value(1.5)}; call(G.rod_3947, undefined, t218405, uint32_t(6)); });
(void)({ const Value t218406[] = {P14_89287, Value((num(s2_89295) * 24.0)), Value(34.0), Value((num(s2_89295) * 62.0)), Value(31.0), Value(1.4)}; call(G.rod_3947, undefined, t218406, uint32_t(6)); });
}
}
Value N8_89290 = ({ const Value t218407[] = {TX(13338)}; call(G.half2_3782, undefined, t218407, uint32_t(1)); });
(void)({ const Value t218408 = P14_89287; ({ const Value t218409[] = {N8_89290, TX(1446)}; invoke(t218408, NM(181), SITE(136867), t218409, uint32_t(2)); }); });
(void)({ const Value t218410 = P14_89287; ({ const Value t218411[] = {N8_89290, Value(12.0), Value(57.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.4), TX(1424), Value(0.08)}), listed({Value(0.7), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218410, NM(236), SITE(136868), t218411, uint32_t(4)); }); });
(void)({ const Value t218412 = P14_89287; ({ const Value t218413[] = {N8_89290, Value((-27.6)), Value(27.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.16), TX(1424), Value(0.1)}), listed({Value(0.32), TX(1575), Value(0.14)}), listed({Value(0.5), TX(1575), Value(0.0)}), listed({Value(0.68), TX(1575), Value(0.14)}), listed({Value(0.84), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t218412, NM(1804), SITE(136869), t218413, uint32_t(4)); }); });
(void)({ const Value t218414 = P14_89287; ({ const Value t218415[] = {N8_89290, Value(0.3), TX(1424), Value(0.5)}; invoke(t218414, NM(183), SITE(136870), t218415, uint32_t(4)); }); });
(void)({ const Value t218416 = P14_89287; ({ const Value t218417[] = {({ const Value t218418[] = {TX(13339)}; call(G.half2_3782, undefined, t218418, uint32_t(1)); }), ({ const Value t218419[] = {P14_89287}; call(G.T44_3946, undefined, t218419, uint32_t(1)); })}; invoke(t218416, NM(181), SITE(136871), t218417, uint32_t(2)); }); });
(void)({ const Value t218420 = P14_89287; ({ const Value t218421[] = {({ const Value t218422[] = {TX(13340)}; call(G.half2_3782, undefined, t218422, uint32_t(1)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t218420, NM(181), SITE(136872), t218421, uint32_t(2)); }); });
Value L3_89291 = ({ const Value t218423[] = {TX(13341)}; call(G.half2_3782, undefined, t218423, uint32_t(1)); });
(void)({ const Value t218424 = P14_89287; ({ const Value t218425[] = {L3_89291, ({ const Value t218426[] = {P14_89287}; call(G.T44_3946, undefined, t218426, uint32_t(1)); })}; invoke(t218424, NM(181), SITE(136873), t218425, uint32_t(2)); }); });
(void)({ const Value t218427 = P14_89287; ({ const Value t218428[] = {L3_89291, Value(12.0), Value(33.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.5), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t218427, NM(236), SITE(136874), t218428, uint32_t(4)); }); });
(void)({ const Value t218429 = P14_89287; ({ const Value t218430[] = {L3_89291, Value(0.3), TX(1424), Value(0.5)}; invoke(t218429, NM(183), SITE(136875), t218430, uint32_t(4)); }); });
Value M7_89292 = ({ const Value t218431[] = {TX(13342)}; call(G.half2_3782, undefined, t218431, uint32_t(1)); });
(void)({ const Value t218432 = P14_89287; ({ const Value t218433[] = {M7_89292, listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t218432, NM(181), SITE(136876), t218433, uint32_t(2)); }); });
(void)({ const Value t218434 = P14_89287; ({ const Value t218435[] = {M7_89292, Value(15.0), Value(30.0), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.8)}), listed({Value(0.6), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1424), Value(1.0)})})}; invoke(t218434, NM(236), SITE(136877), t218435, uint32_t(4)); }); });
{ double x_89296 = (-18.0);
for (; (x_89296 <= 18.0); (void)(x_89296 = (x_89296 + 3.0))) {
(void)({ const Value t218437 = P14_89287; ({ const Value t218438[] = {glue({TX(1643), Value(x_89296), TX(13343)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)}; invoke(t218437, NM(183), SITE(136878), t218438, uint32_t(4)); }); });
} }
(void)({ const Value t218439 = P14_89287; ({ const Value t218440[] = {Value(76.2), Value(30.3), Value(25.0)}; invoke(t218439, NM(539), SITE(136879), t218440, uint32_t(3)); }); });
(void)({ const Value t218441 = P14_89287; ({ const Value t218442[] = {({ const Value t218443[] = {Value(63.7), Value(0.0), Value(25.0), Value(60.6), Value(5.0)}; call(G.box6_3787, undefined, t218443, uint32_t(5)); }), Value(0.0), Value(60.6), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t218441, NM(1806), SITE(136880), t218442, uint32_t(4)); }); });
{ double y_89297 = 5.0;
for (; (y_89297 < 58.0); (void)(y_89297 = (y_89297 + 4.2))) {
for (Walk t218445(listed({Value(67.6), Value(76.0)})); t218445.next();) { Value x_89298 = t218445.now();
(void)({ const Value t218446 = P14_89287; ({ const Value t218447[] = {glue({TX(1643), x_89298, TX(1), Value(y_89297), TX(13329)}), Value(0.7), TX(1424), Value(0.75)}; invoke(t218446, NM(1805), SITE(136881), t218447, uint32_t(4)); }); });
}
} }
return undefined;
}
// slits 130484
Value w15187(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89405 = c[0]; Value x_89406 = c[1]; Value y02_89407 = c[2]; Value y12_89408 = c[3]; Value w_89409 = c[4]; Value n3_89410 = c[5]; Value t218713 = c[6]; if (t218713.undef()) t218713 = Value(true); Value both_89411 = t218713; Value t218714 = c[7]; if (t218714.undef()) t218714 = Value(0.0); Value slant_89412 = t218714; 
double k_89413 = (((num(y12_89408) - num(y02_89407)) / num(n3_89410)) * 0.52);
{ double i_89414 = 0.0;
for (; less(Value(i_89414), n3_89410, 0); (i_89414 = (i_89414 + 1.0))) {
{
Value y_89415 = add(y02_89407, Value(({ double t218717 = ({ double t218716 = (num(y12_89408) - num(y02_89407)); (t218716 * i_89414); }); (t218717 / Jmax(1.0, (num(n3_89410) - 1.0))); })));
(void)({ const Value t218718[] = {P14_89405, listed({listed({Value((num(x_89406) - num(w_89409))), y_89415}), listed({add(x_89406, w_89409), add(y_89415, slant_89412)}), listed({Value((num(add(x_89406, w_89409)) - 0.8)), add(add(y_89415, slant_89412), Value(k_89413))}), listed({Value(((num(x_89406) - num(w_89409)) + 0.8)), add(y_89415, Value(k_89413))})}), made(SHAPE(2083), {Value(!truthy(both_89411)), Value(Jmin(1.5, (k_89413 * 0.8))), Value(0.5)})}; call(G.hole3_3960, undefined, t218718, uint32_t(3)); });
if (truthy(get(get(P14_89405, NM(112), SITE(136988)), NM(381), SITE(136989)))) {
(void)({ const Value t218719 = P14_89405; const Value t218720 = element(t218719, (truthy(both_89411) ? TX(8822) : TX(3343))); ({ const Value t218721[] = {glue({TX(1643), ({ const Value t218722[] = {Value(((num(x_89406) - num(w_89409)) + 0.8))}; call(G.N5_3952, undefined, t218722, uint32_t(1)); }), TX(1), ({ const Value t218723[] = {add(add(y_89415, Value(k_89413)), Value(0.5))}; call(G.N5_3952, undefined, t218723, uint32_t(1)); }), TX(2502), ({ const Value t218724[] = {Value((num(add(x_89406, w_89409)) - 0.8))}; call(G.N5_3952, undefined, t218724, uint32_t(1)); }), TX(1), ({ const Value t218725[] = {add(add(add(y_89415, slant_89412), Value(k_89413)), Value(0.5))}; call(G.N5_3952, undefined, t218725, uint32_t(1)); })}), Value(Jmin(1.0, (k_89413 * 0.4))), TX(1355), Value(0.8)}; call(t218720, t218719, t218721, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 131265
Value w15315(const Call& c) { (void)c;   const Value q2_90005 = c.fn->held_()[0];  Value i_90006 = c[0]; 
return ({ const Value t219859[] = {({ const Value t219860 = element(q2_90005, 1.0); ({ const Value t219861[] = {i_90006, add(i_90006, Value(2.0))}; invoke(t219860, NM(211), SITE(137257), t219861, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(137256)), undefined, t219859, uint32_t(2)); });
}
// light 132210
Value w15428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_90444 = c[0]; Value K_90445 = c[1]; Value st4_90446 = c[2]; Value s2_90447 = c[3]; 
Value t_90448 = ({ const Value t220988 = ({ const Value t220986 = self; ({ const Value t220987[] = {s2_90447}; invoke(t220986, NM(453), SITE(138377), t220987, uint32_t(1)); }); }); set(self, NM(122), t220988, SITE(138378)); t220988; }); Value day17_90449 = ({ const Value t220989[] = {Value(Jmod((Jmod(num(get(st4_90446, NM(122), SITE(138379))), 24.0) + 24.0), 24.0))}; call(G.lampDay_2741, undefined, t220989, uint32_t(1)); });
if (!truthy(t_90448)) {
return undefined;
}
(void)({ const Value t220992 = ({ const Value t220990 = self; ({ const Value t220991[] = {t_90448, st4_90446}; invoke(t220990, NM(1290), SITE(138380), t220991, uint32_t(2)); }); }); set(sh3_90444, NM(3270), t220992, SITE(138381)); t220992; });
(void)({ const Value t220993 = day17_90449; set(sh3_90444, NM(3271), t220993, SITE(138382)); t220993; });
Value inn_90450 = ({ const Value t220994[] = {get(self, NM(4), SITE(138383)), s2_90447}; call(G.underAt_2665, undefined, t220994, uint32_t(2)); });
if (!truthy(inn_90450)) {
return undefined;
}
Value H6_90451 = get(t_90448, NM(76), SITE(138384));
Value a2_90452 = element(H6_90451, 0.0); Value b_90453 = element(H6_90451, 0.0); Value k_90454 = Value(0.0);
{ double i_90457 = 0.0;
for (; ({ double t220996 = i_90457; less(Value(t220996), lengthOf(H6_90451, SITE(138385)), 0); }); (i_90457 = (i_90457 + 1.0))) {
{
if (less(s2_90447, get(element(H6_90451, i_90457), NM(95), SITE(138386)), 3)) {
{
(void)(a2_90452 = (b_90453 = element(H6_90451, i_90457)));
(void)(k_90454 = Value(0.0));
if (truthy(({ const bool t220997 = less(s2_90447, get(element(H6_90451, i_90457), NM(96), SITE(138387)), 1); !t220997 ? Value(t220997) : element(H6_90451, (i_90457 + 1.0)); }))) {
{
(void)(b_90453 = element(H6_90451, (i_90457 + 1.0)));
(void)(k_90454 = ({ const Value t220998[] = {s2_90447, get(element(H6_90451, i_90457), NM(96), SITE(138388)), Value((num(get(element(H6_90451, (i_90457 + 1.0)), NM(95), SITE(138389))) - 60.0))}; call(G.ease_225, undefined, t220998, uint32_t(3)); }));
}
}
}
}
}
} }
Value f3_90455 = ({ const Value t221002 = ({ const Value t220999[] = {({ const Value t221000[] = {get(a2_90452, NM(56), SITE(138390)), day17_90449}; call(G.fogAt_3391, undefined, t221000, uint32_t(2)); }), ({ const Value t221001[] = {get(b_90453, NM(56), SITE(138391)), day17_90449}; call(G.fogAt_3391, undefined, t221001, uint32_t(2)); }), k_90454}; call(G.mixc12_4023, undefined, t220999, uint32_t(3)); }); ({ const Value t221003[] = {Value(function(w15429, "", 1, {}, 2))}; invoke(t221002, NM(16), SITE(138392), t221003, uint32_t(1)); }); }); double thick_90456 = ({ Value t221006 = ({ const Value t221004[] = {s2_90447, get(t_90448, NM(77), SITE(138393)), add(get(t_90448, NM(77), SITE(138394)), Value(30.0))}; call(G.ease_225, undefined, t221004, uint32_t(3)); }); (num(t221006) * num(({ const Value t221005[] = {Value((num(get(t_90448, NM(75), SITE(138395))) - num(s2_90447))), Value(0.0), Value(120.0)}; call(G.ease_225, undefined, t221005, uint32_t(3)); }))); });
(void)({ const Value t221008 = ({ Arr* t221007 = array(2); spread(t221007, f3_90455); t221007->push(Value((5600.0 / Jmax(0.02, thick_90456)))); Value{t221007}; }); set(sh3_90444, NM(365), t221008, SITE(138396)); t221008; });
(void)({ const Value t221010 = ({ Arr* t221009 = array(2); spread(t221009, f3_90455); t221009->push(Value(0.0)); Value{t221009}; }); set(sh3_90444, NM(3272), t221010, SITE(138397)); t221010; });
(void)({ const Value t221011 = f3_90455; set(sh3_90444, NM(321), t221011, SITE(138398)); t221011; });
(void)({ const Value t221012 = listed({element(get(sh3_90444, NM(314), SITE(138399)), 0.0), element(get(sh3_90444, NM(314), SITE(138400)), 1.0), Value(0.0), Value(0.0)}); set(sh3_90444, NM(314), t221012, SITE(138401)); t221012; });
return undefined;
}
// far 132236
Value w15430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_90459 = c[0]; Value wide4_90460 = c[1]; Value O2_90461 = c[2]; 
Value gl_90462 = get(self, NM(312), SITE(138402)); Value N8_90463 = get(get(get(self, NM(1385), SITE(138403)), NM(1668), SITE(138404)), NM(197), SITE(138405));
(void)({ const Value t221013 = gl_90462; ({ const Value t221014[] = {TX(8501), made(SHAPE(429), {Value(0.0)})}; invoke(t221013, NM(599), SITE(138406), t221014, uint32_t(2)); }); });
Box* was_90464 = box(null);

for (Walk t221015(({ const Value t221017 = ({ Arr* t221016 = array(1); spread(t221016, wide4_90460); Value{t221016}; }); ({ const Value t221018[] = {Value(function(w15432, "", 2, {}, 2))}; invoke(t221017, NM(67), SITE(138407), t221018, uint32_t(1)); }); })); t221015.next();) { Value q2_90470 = t221015.now();
{ Value n3_90471 = lengthOf(get(q2_90470, NM(440), SITE(138408)), SITE(138409));
for (; truthy(({ const double t221020 = num(n3_90471); n3_90471 = Value((t221020 - 1.0)); t221020; })); ) {
{
Value i_90472 = ({ Value t221021 = get(q2_90470, NM(440), SITE(138410)); element(t221021, n3_90471); });
if ((!truthy(({ Value t221023; t221023 = ({ const Value t221024 = i_90472; if (t221024.none()) goto L221022; get(t221024, NM(235), SITE(138411)); }); L221022: t221023; })) || !equal(get(get(i_90472, NM(235), SITE(138412)), NM(56), SITE(138413)), TX(8501)))) {
continue;
}
Value f3_90473 = ({ const Value t221025 = N8_90463; ({ const Value t221026[] = {Value(std::floor(({ Value t221027 = get(i_90472, NM(83), SITE(138414)); (num(t221027) / G.CHUNK_3381); })))}; invoke(t221025, NM(176), SITE(138415), t221026, uint32_t(1)); }); });
if (truthy(({ Value t221029; t221029 = ({ const Value t221031 = ({ const Value t221030 = f3_90473; if (t221030.none()) goto L221028; get(t221030, NM(440), SITE(138416)); }); ({ const Value t221032[] = {Value(function(w15433, "", 1, {}, 2))}; invoke(t221031, NM(55), SITE(138417), t221032, uint32_t(1)); }); }); L221028: t221029; }))) {
continue;
}
(void)f15431(q2_90470, i_90472, was_90464, gl_90462, O2_90461);
}
} }
}
for (Walk t221033(near13_90459); t221033.next();) { Value q2_90475 = t221033.now();
for (Walk t221034(get(q2_90475, NM(440), SITE(138418))); t221034.next();) { Value i_90476 = t221034.now();
if (truthy(({ const Value t221039 = ({ const Value t221038 = ({ Value t221036; t221036 = ({ const Value t221037 = i_90476; if (t221037.none()) goto L221035; get(t221037, NM(235), SITE(138419)); }); L221035: t221036; }); !truthy(t221038) ? t221038 : get(i_90476, NM(122), SITE(138420)); }); !truthy(t221039) ? t221039 : Value(equal(get(get(i_90476, NM(235), SITE(138421)), NM(56), SITE(138422)), TX(8501))); }))) {
(void)f15431(q2_90475, i_90476, was_90464, gl_90462, O2_90461);
}
}
}
(void)({ const Value t221040 = self; invoke(t221040, NM(1585), SITE(138423), nullptr, uint32_t(0)); });
return undefined;
}
// P14 133337
Value f15514(Value x_91103, Value y_91104, Value z_91105, Value q2_91089, Value M7_91092) { 
return listed({({ Value t222817 = ({ Value t222816 = ({ Value t222815 = get(q2_91089, NM(7), SITE(140026)); add(t222815, Value((num(element(M7_91092, 0.0)) * num(x_91103)))); }); add(t222816, Value((num(element(M7_91092, 4.0)) * num(y_91104)))); }); add(t222817, Value((num(element(M7_91092, 8.0)) * num(z_91105)))); }), ({ Value t222820 = ({ Value t222819 = ({ Value t222818 = get(q2_91089, NM(8), SITE(140027)); add(t222818, Value((num(element(M7_91092, 1.0)) * num(x_91103)))); }); add(t222819, Value((num(element(M7_91092, 5.0)) * num(y_91104)))); }); add(t222820, Value((num(element(M7_91092, 9.0)) * num(z_91105)))); }), ({ Value t222823 = ({ Value t222822 = ({ Value t222821 = get(q2_91089, NM(108), SITE(140028)); add(t222821, Value((num(element(M7_91092, 2.0)) * num(x_91103)))); }); add(t222822, Value((num(element(M7_91092, 6.0)) * num(y_91104)))); }); add(t222823, Value((num(element(M7_91092, 10.0)) * num(z_91105)))); })});
}
Value w15514(const Call& c) { (void)c; const Value q2_91089 = c.fn->held_()[0]; const Value M7_91092 = c.fn->held_()[1]; return Value(f15514(c[0], c[1], c[2], q2_91089, M7_91092)); }
// beside4 133560
Value w15535(const Call& c) { Globals& G = *now_; (void)c;     Value w_91251 = c[0]; Value s2_91252 = c[1]; Value A3_91253 = c[2]; 
double k_91254 = std::floor((num(s2_91252) / G.LOT_4100)); Value S37_91255 = get(A3_91253, NM(2850), SITE(140188));
if ((equal(({ Value t223060; t223060 = ({ const Value t223061 = S37_91255; if (t223061.none()) goto L223059; get(t223061, NM(135), SITE(140189)); }); L223059: t223060; }), Value(k_91254)) && equal(get(S37_91255, NM(4), SITE(140190)), w_91251))) {
return S37_91255;
}
Value n3_91256 = ({ const Value t223062 = made(SHAPE(2154), {Value(k_91254), w_91251, Value(array()), Value(array()), Value(array()), null, null, Value(1.0)}); set(A3_91253, NM(2850), t223062, SITE(140191)); t223062; }); Value id_91257 = get(get(w_91251, NM(78), SITE(140192)), NM(49), SITE(140193)); double a2_91258 = ((num(s2_91252) - G.BACK3_4099) - 6.0); Value b_91259 = add(s2_91252, Value(G.LOT_4100)); Value G16_91260 = element(G.GROWS_4098, id_91257);
if ((!truthy(G16_91260) || !truthy(element(G.TOWN3_4096, id_91257)))) {
return n3_91256;
}
Value shut3_91261 = ({ Arr* t223063 = array(2); spread(t223063, ({ const Value t223064 = w_91251; ({ const Value t223065[] = {Value(a2_91258), b_91259, TX(47)}; invoke(t223064, NM(74), SITE(140194), t223065, uint32_t(3)); }); })); spread(t223063, ({ const Value t223066 = w_91251; ({ const Value t223067[] = {Value(a2_91258), b_91259, TX(56)}; invoke(t223066, NM(74), SITE(140195), t223067, uint32_t(3)); }); })); Value{t223063}; });
(void)({ const Value t223068 = element(G16_91260, 2.0); set(n3_91256, NM(71), t223068, SITE(140196)); t223068; });
(void)({ const Value t223069 = element(G16_91260, 3.0); set(n3_91256, NM(3314), t223069, SITE(140197)); t223069; });
Value rows3_91263 = f30(w_91251, Value(a2_91258), b_91259);
for (Walk t223070(rows3_91263); t223070.next();) { Value t_91271 = t223070.now();
{
Value type_91272 = ({ const Value t223075 = ({ const Value t223074 = get(t_91271, NM(91), SITE(140198)); truthy(t223074) ? t223074 : get(({ const Value t223071 = w_91251; ({ const Value t223072[] = {Value((({ double t223073 = Jmax(num(get(t_91271, NM(95), SITE(140199))), a2_91258); (t223073 + Jmin(num(get(t_91271, NM(96), SITE(140200))), num(b_91259))); }) / 2.0))}; invoke(t223071, NM(87), SITE(140201), t223072, uint32_t(1)); }); }), NM(89), SITE(140202)); }); truthy(t223075) ? t223075 : TX(2); }); Value H6_91273 = (truthy(({ const Value t223076 = G.HIGH3_4097; ({ const Value t223077[] = {type_91272}; invoke(t223076, NM(210), SITE(140203), t223077, uint32_t(1)); }); })) ? listed({Value(16.0), Value(34.0), G.TOWER4_4094}) : element(G.TOWN3_4096, id_91257)); Value g_91274 = ({ const Value t223078[] = {get(t_91271, NM(91), SITE(140204))}; call(G.lotOf_308, undefined, t223078, uint32_t(1)); });
(void)({ const Value t223079 = element(H6_91273, 2.0); set(n3_91256, NM(990), t223079, SITE(140205)); t223079; });
{ double i_91275 = std::floor((Jmax(num(get(t_91271, NM(95), SITE(140206))), a2_91258) / num(g_91274)));
for (; ({ double t223081 = (i_91275 * num(g_91274)); (t223081 < Jmin(num(get(t_91271, NM(96), SITE(140207))), num(b_91259))); }); (i_91275 = (i_91275 + 1.0))) {
for (Walk t223082(listed({Value((-1.0)), Value(1.0)})); t223082.next();) { Value side7_91276 = t223082.now();
{
double p_91277 = ({ Value t223083 = get(t_91271, NM(95), SITE(140208)); Jmax(num(t223083), (i_91275 * num(g_91274))); }); double q2_91278 = ({ Value t223084 = get(t_91271, NM(96), SITE(140209)); Jmin(num(t223084), num(add(Value((i_91275 * num(g_91274))), g_91274))); });
if (truthy(({ const Value t223087 = ({ const bool t223085 = ((q2_91278 - p_91277) < 3.0); t223085 ? Value(t223085) : f15536(((p_91277 + q2_91278) / 2.0), shut3_91261); }); truthy(t223087) ? t223087 : Value(less(({ const Value t223086[] = {get(w_91251, NM(106), SITE(140210)), Value(881.0), Value(i_91275), side7_91276}; call(G.hash_226, undefined, t223086, uint32_t(4)); }), Value(0.06), 0)); }))) {
continue;
}
(void)({ const Value t223088 = get(n3_91256, NM(86), SITE(140211)); ({ const Value t223089[] = {listed({Value(p_91277), Value(q2_91278), side7_91276, ({ const Value t223090[] = {element(H6_91273, 0.0), element(H6_91273, 1.0), ({ const Value t223091[] = {get(w_91251, NM(106), SITE(140212)), Value(882.0), Value(i_91275), side7_91276}; call(G.hash_226, undefined, t223091, uint32_t(4)); })}; call(G.mix3_223, undefined, t223090, uint32_t(3)); }), Value(double(i32((num(({ const Value t223092[] = {get(w_91251, NM(106), SITE(140213)), Value(883.0), Value(i_91275), side7_91276}; call(G.hash_226, undefined, t223092, uint32_t(4)); })) * 4.0)) | i32(0.0)))})}; invoke(t223088, NM(2), SITE(140214), t223089, uint32_t(1)); }); });
}
}
} }
{ double X_91279 = (std::ceil((Jmax(num(get(t_91271, NM(95), SITE(140215))), a2_91258) / 35.0)) * 35.0);
for (; ({ double t223094 = X_91279; (t223094 < Jmin(num(get(t_91271, NM(96), SITE(140216))), num(b_91259))); }); (void)(X_91279 = (X_91279 + 35.0))) {
(void)({ const Value t223095 = get(n3_91256, NM(258), SITE(140217)); ({ const Value t223096[] = {Value(X_91279)}; invoke(t223095, NM(2), SITE(140218), t223096, uint32_t(1)); }); });
} }
}
}
const Value t223099 = listOf(({ const Value t223097 = w_91251; ({ const Value t223098[] = {Value((num(s2_91252) - 40.0))}; invoke(t223097, NM(400), SITE(140219), t223098, uint32_t(1)); }); })); Value ra_91264 = element(t223099, 0.0); Value rb_91265 = element(t223099, 1.0); Value u_91266 = element(t223099, 2.0); Value R3_91267 = get(get(w_91251, NM(78), SITE(140220)), NM(392), SITE(140221)); double thick_91268 = Jmin(1.0, num(({ const Value t223100[] = {({ const Value t223104 = ({ Value t223102; t223102 = ({ const Value t223103 = element(R3_91267, ra_91264); if (t223103.none()) goto L223101; get(t223103, NM(219), SITE(140222)); }); L223101: t223102; }); truthy(t223104) ? t223104 : Value(0.0); }), ({ const Value t223108 = ({ Value t223106; t223106 = ({ const Value t223107 = element(R3_91267, rb_91265); if (t223107.none()) goto L223105; get(t223107, NM(219), SITE(140223)); }); L223105: t223106; }); truthy(t223108) ? t223108 : Value(0.0); }), u_91266}; call(G.mix3_223, undefined, t223100, uint32_t(3)); })));
{ double i_91280 = std::floor((a2_91258 / 8.0));
for (; less(Value((i_91280 * 8.0)), b_91259, 0); (i_91280 = (i_91280 + 1.0))) {
for (Walk t223110(listed({Value((-1.0)), Value(1.0)})); t223110.next();) { Value side7_91281 = t223110.now();
{ double r_91282 = 0.0;
for (; (r_91282 < 2.0); (r_91282 = (r_91282 + 1.0))) {
{
double X_91283 = (num(({ double t223113 = i_91280; add(Value(t223113), ({ const Value t223112[] = {get(w_91251, NM(106), SITE(140224)), Value((884.0 + r_91282)), Value(i_91280), side7_91281}; call(G.hash_226, undefined, t223112, uint32_t(4)); })); })) * 8.0);
if (truthy(({ const Value t223118 = ({ const bool t223115 = less(({ const Value t223114[] = {get(w_91251, NM(106), SITE(140225)), Value((886.0 + r_91282)), Value(i_91280), side7_91281}; call(G.hash_226, undefined, t223114, uint32_t(4)); }), Value((thick_91268 * 0.92)), 1); t223115 ? Value(t223115) : f15536(X_91283, shut3_91261); }); truthy(t223118) ? t223118 : ({ const Value t223116 = rows3_91263; ({ const Value t223117[] = {Value(function(w15538, "", 1, {Value(X_91283)}, 2))}; invoke(t223116, NM(55), SITE(140226), t223117, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t223119 = get(n3_91256, NM(219), SITE(140227)); ({ const Value t223120[] = {listed({Value(X_91283), side7_91281, Value(({ double t223122 = (7.0 + (13.0 * r_91282)); (t223122 + (8.0 * num(({ const Value t223121[] = {get(w_91251, NM(106), SITE(140228)), Value((888.0 + r_91282)), Value(i_91280), side7_91281}; call(G.hash_226, undefined, t223121, uint32_t(4)); })))); })), ({ const Value t223123[] = {element(G16_91260, 0.0), element(G16_91260, 1.0), ({ const Value t223124[] = {get(w_91251, NM(106), SITE(140229)), Value((890.0 + r_91282)), Value(i_91280), side7_91281}; call(G.hash_226, undefined, t223124, uint32_t(4)); })}; call(G.mix3_223, undefined, t223123, uint32_t(3)); })})}; invoke(t223119, NM(2), SITE(140230), t223120, uint32_t(1)); }); });
}
} }
}
} }
return n3_91256;
}
// function 133932
Value w15551(const Call& c) { Globals& G = *now_; (void)c;      
return G.DARK10_4107;
}
// function 134282
Value w15592(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_91524 = c.fn->held_()[0]; const Value s2_91493 = c.fn->held_()[1]; const Value time_91498 = c.fn->held_()[2];   
return ({ const Value t224271 = get(self, NM(3304), SITE(141241)); ({ const Value t224272[] = {self, K_91524, s2_91493, time_91498}; invoke(t224271, NM(307), SITE(141242), t224272, uint32_t(4)); }); });
}
// farSpot 134844
Value w15651(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_91928 = c[0]; Value e_91929 = c[1]; 
Value T4_91930 = get(self, NM(1433), SITE(141905));
if ((!equal(get(q2_91928, NM(101), SITE(141906)), T4_91930) || ({ Value t225035 = get(q2_91928, NM(98), SITE(141907)); !equal(t225035, get(T4_91930, NM(98), SITE(141908))); }))) {
{
Value p_91931 = ({ const Value t225036 = T4_91930; ({ const Value t225037[] = {get(q2_91928, NM(83), SITE(141909)), Value(object())}; invoke(t225036, NM(53), SITE(141910), t225037, uint32_t(2)); }); }); Value l_91932 = ({ const Value t225038[] = {({ const Value t225039 = T4_91930; ({ const Value t225040[] = {get(q2_91928, NM(83), SITE(141911)), Value(object())}; invoke(t225039, NM(981), SITE(141912), t225040, uint32_t(2)); }); }), Value((30.0 - num(get(q2_91928, NM(108), SITE(141913)))))}; call(G.bow2_3193, undefined, t225038, uint32_t(2)); });
(void)({ const Value t225041 = T4_91930; set(q2_91928, NM(101), t225041, SITE(141914)); t225041; });
(void)({ const Value t225042 = get(T4_91930, NM(98), SITE(141915)); set(q2_91928, NM(98), t225042, SITE(141916)); t225042; });
(void)({ const Value t225043 = get(p_91931, NM(95), SITE(141917)); set(q2_91928, NM(95), t225043, SITE(141918)); t225043; });
(void)({ const Value t225045 = ({ Value t225044 = get(p_91931, NM(7), SITE(141919)); add(t225044, Value((std::cos(num(get(p_91931, NM(95), SITE(141920)))) * num(l_91932)))); }); set(q2_91928, NM(7), t225045, SITE(141921)); t225045; });
(void)({ const Value t225047 = ({ Value t225046 = get(p_91931, NM(108), SITE(141922)); add(t225046, Value((std::sin(num(get(p_91931, NM(95), SITE(141923)))) * num(l_91932)))); }); set(q2_91928, NM(1287), t225047, SITE(141924)); t225047; });
if (truthy(get(q2_91928, NM(637), SITE(141925)))) {
{
double R3_91933 = Jmax(400.0, (({ Value t225048 = get(q2_91928, NM(223), SITE(141926)); (num(t225048) - num(get(q2_91928, NM(222), SITE(141927)))); }) * 0.4)); Value A3_91934 = ({ const Value t225049 = T4_91930; ({ const Value t225050[] = {Value((num(get(q2_91928, NM(83), SITE(141928))) - R3_91933)), Value(object())}; invoke(t225049, NM(53), SITE(141929), t225050, uint32_t(2)); }); }); Value B12_91935 = ({ const Value t225051 = T4_91930; ({ const Value t225052[] = {add(get(q2_91928, NM(83), SITE(141930)), Value(R3_91933)), Value(object())}; invoke(t225051, NM(53), SITE(141931), t225052, uint32_t(2)); }); }); double a2_91936 = ({ const double t225056 = ({ double t225055 = ({ Value t225053 = get(B12_91935, NM(7), SITE(141932)); (num(t225053) - num(get(A3_91934, NM(7), SITE(141933)))); }); std::atan2(t225055, ({ Value t225054 = get(A3_91934, NM(108), SITE(141934)); (num(t225054) - num(get(B12_91935, NM(108), SITE(141935)))); })); }); set(q2_91928, NM(95), Value(t225056), SITE(141936)); t225056; });
double far7_91937 = 0.0;
{ double e2_91939 = (-1.0);
for (; (e2_91939 <= 1.0); (void)(e2_91939 = (e2_91939 + 0.1))) {
{
Value w_91940 = ({ const Value t225058 = T4_91930; ({ const Value t225059[] = {({ Value t225060 = get(q2_91928, NM(83), SITE(141937)); add(t225060, Value((e2_91939 * R3_91933))); }), Value(object())}; invoke(t225058, NM(53), SITE(141938), t225059, uint32_t(2)); }); });
(void)(far7_91937 = ({ double t225064 = far7_91937; Jmin(t225064, ({ double t225063 = (({ Value t225061 = get(w_91940, NM(7), SITE(141939)); (num(t225061) - num(get(p_91931, NM(7), SITE(141940)))); }) * std::cos(a2_91936)); (t225063 + (({ Value t225062 = get(w_91940, NM(108), SITE(141941)); (num(t225062) - num(get(p_91931, NM(108), SITE(141942)))); }) * std::sin(a2_91936))); })); }));
}
} }
double o_91938 = ({ double t225065 = (30.0 - num(get(q2_91928, NM(108), SITE(141943)))); Jmin(t225065, (far7_91937 - 300.0)); });
(void)({ const Value t225066 = add(get(p_91931, NM(7), SITE(141944)), Value((std::cos(a2_91936) * o_91938))); set(q2_91928, NM(7), t225066, SITE(141945)); t225066; });
(void)({ const Value t225067 = add(get(p_91931, NM(108), SITE(141946)), Value((std::sin(a2_91936) * o_91938))); set(q2_91928, NM(1287), t225067, SITE(141947)); t225067; });
}
}
}
}
return listed({Value(({ Value t225068 = get(q2_91928, NM(7), SITE(141948)); (num(t225068) - num(element(e_91929, 0.0))); })), Value(({ Value t225069 = get(q2_91928, NM(200), SITE(141949)); (num(t225069) - num(element(e_91929, 1.0))); })), Value(({ Value t225070 = get(q2_91928, NM(1287), SITE(141950)); (num(t225070) - num(element(e_91929, 2.0))); }))});
}
// door 135271
Value w15713(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92233 = c[0]; 
(void)({ const Value t225734 = D9_92233; ({ const Value t225735[] = {({ const Value t225736 = D9_92233; ({ const Value t225737[] = {Value(0.0), Value(60.0)}; invoke(t225736, NM(1169), SITE(142302), t225737, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.74)}), listed({Value(0.7), TX(1424), Value(0.46)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t225734, NM(236), SITE(142303), t225735, uint32_t(2)); }); });
Value I2_92234 = TX(13480);
(void)({ const Value t225738 = D9_92233; ({ const Value t225739[] = {I2_92234, listed({Value(84.0), Value(68.0), Value(53.0)})}; invoke(t225738, NM(181), SITE(142304), t225739, uint32_t(2)); }); });
(void)({ const Value t225740 = D9_92233; ({ const Value t225741[] = {I2_92234, listed({listed({Value(0.0), TX(1424), Value(0.74)}), listed({Value(0.6), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.04)})})}; invoke(t225740, NM(236), SITE(142305), t225741, uint32_t(2)); }); });
(void)({ const Value t225742 = D9_92233; ({ const Value t225743[] = {I2_92234, Value(0.5), TX(1424), Value(0.8)}; invoke(t225742, NM(47), SITE(142306), t225743, uint32_t(4)); }); });
(void)({ const Value t225744 = D9_92233; ({ const Value t225745[] = {TX(13481), Value(0.5), TX(1424), Value(0.7)}; invoke(t225744, NM(183), SITE(142307), t225745, uint32_t(4)); }); });
(void)({ const Value t225746 = D9_92233; ({ const Value t225747[] = {TX(13482), Value(0.3), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t225746, NM(183), SITE(142308), t225747, uint32_t(4)); }); });
(void)({ const Value t225748 = D9_92233; ({ const Value t225749[] = {({ const Value t225750 = D9_92233; ({ const Value t225751[] = {Value(11.0), Value(12.0), Value(2.0)}; invoke(t225750, NM(15), SITE(142309), t225751, uint32_t(3)); }); }), TX(2531), Value(1.0), Value(1.0)}; invoke(t225748, NM(181), SITE(142310), t225749, uint32_t(4)); }); });
(void)({ const Value t225752 = D9_92233; ({ const Value t225753[] = {TX(13483), Value(1.3), TX(2531), Value(1.0), Value(2.5)}; invoke(t225752, NM(183), SITE(142311), t225753, uint32_t(5)); }); });
(void)({ const Value t225754[] = {D9_92233, Value(11.0), Value(25.0), Value(4.4), Value(8.0)}; call(G.crank_4131, undefined, t225754, uint32_t(5)); });
(void)({ const Value t225755 = D9_92233; ({ const Value t225756[] = {TX(13484), Value(1.6), TX(1424), Value(1.0), Value(4.0)}; invoke(t225755, NM(183), SITE(142312), t225756, uint32_t(5)); }); });
(void)({ const Value t225757 = D9_92233; ({ const Value t225758[] = {({ const Value t225759 = D9_92233; ({ const Value t225760[] = {Value(24.0), Value(33.0), Value(60.0), Value(56.0), Value(2.0)}; invoke(t225759, NM(82), SITE(142313), t225760, uint32_t(5)); }); }), listed({Value(58.0), Value(47.0), Value(37.0)})}; invoke(t225757, NM(181), SITE(142314), t225758, uint32_t(2)); }); });
(void)({ const Value t225761 = D9_92233; ({ const Value t225762[] = {TX(13485), Value(0.5), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t225761, NM(183), SITE(142315), t225762, uint32_t(4)); }); });
return undefined;
}
// upright2 136619
Value w15795(const Call& c) { (void)c;     Value box10_92488 = c[0]; 
return Value((equal(Value(kindOf(globalOr(NM(9)))), TX(0)) ? ({ Value t227385 = get(box10_92488, NM(182), SITE(143099)); less(t227385, get(box10_92488, NM(4), SITE(143100)), 1); }) : ({ Value t227386 = global(NM(10), SITE(143101)); less(t227386, global(NM(9), SITE(143102)), 1); })));
}
// lights 136690
Value w15811(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92533 = c[0]; Value L3_92534 = c[1]; Value a2_92535 = restArgs(c, 2); 
(void)({ const Value t227443 = a2_92535; set(self, NM(576), t227443, SITE(143142)); t227443; });
return undefined;
}
// bag 137315
Value w15862(const Call& c) { Globals& G = *now_; (void)c;      
return G.bag_6736;
}
// bow 137742
Value w15909(const Call& c) { Globals& G = *now_; (void)c;     Value o_92995 = c[0]; Value u_92996 = c[1]; Value d_92997 = c[2]; 
double s2_92998 = ({ Value t228525 = ({ const Value t228523[] = {Value((num(u_92996) * 2.2))}; call(G.ease9_4208, undefined, t228523, uint32_t(1)); }); (num(t228525) * (1.0 - num(({ const Value t228524[] = {Value((((num(u_92996) - num(d_92997)) + 0.6) * 2.0))}; call(G.ease9_4208, undefined, t228524, uint32_t(1)); })))); });
(void)({ const Value t228526[] = {o_92995, Value((G.STAND2_4228 - (0.02 * s2_92998))), Value((58.0 * s2_92998)), Value((14.0 * s2_92998)), TX(2111), TX(2111)}; call(G.pose2_4244, undefined, t228526, uint32_t(6)); });
(void)({ const Value t228528 = ({ const Value t228527[] = {element(o_92995, 9.0), Value((-0.2)), Value(s2_92998)}; call(G.mix13_4207, undefined, t228527, uint32_t(3)); }); put(o_92995, Value(9.0), t228528); t228528; });
(void)({ const Value t228530 = ({ const Value t228529[] = {element(o_92995, 11.0), Value(0.28), Value(s2_92998)}; call(G.mix13_4207, undefined, t228529, uint32_t(3)); }); put(o_92995, Value(11.0), t228530); t228530; });
(void)({ const Value t228532 = ({ const Value t228531[] = {element(o_92995, 12.0), Value((-0.28)), Value(s2_92998)}; call(G.mix13_4207, undefined, t228531, uint32_t(3)); }); put(o_92995, Value(12.0), t228532); t228532; });
return undefined;
}
// fy 138073
Value w15938(const Call& c) { Globals& G = *now_; (void)c;     Value y_93116 = c[0]; 
return Value(({ double t228884 = G.Fy_4253; (t228884 - (num(y_93116) * num(G.Fk_4254))); }));
}
// playing 138474
Value w15958(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_93169 = get(self, NM(2095), SITE(144431));
return Value((!!truthy(get(self, NM(422), SITE(144432))) && (((less(lengthOf(get(self, NM(129), SITE(144433)), SITE(144434)), Value(0.0), 1) || !!truthy(get(self, NM(2858), SITE(144435)))) || (!!truthy(get(self, NM(1982), SITE(144436))) && less(get(get(self, NM(1982), SITE(144437)), NM(122), SITE(144438)), Value(3.0), 0))) || (!!truthy(w_93169) && less(get(w_93169, NM(1448), SITE(144439)), Value((-45.0)), 1)))));
}
// place 138486
Value w15961(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93170 = c[0]; Value y_93171 = c[1]; 
Value g_93172 = get(self, NM(3159), SITE(144460)); double a2_93173 = ({ Value t229058 = get(g_93172, NM(769), SITE(144461)); (num(t229058) * (1.0 - num(get(self, NM(1003), SITE(144462))))); });
if (!truthy(a2_93173)) {
{
(void)({ const Value t229059 = x_93170; set(self, NM(1819), t229059, SITE(144463)); t229059; });
(void)({ const Value t229060 = y_93171; set(self, NM(3406), t229060, SITE(144464)); t229060; });
return undefined;
}
}
double C1_93174 = std::cos(a2_93173); double S110_93175 = std::sin(a2_93173);
(void)({ const double t229062 = ({ double t229061 = (num(x_93170) * C1_93174); (t229061 - ((num(y_93171) - num(get(g_93172, NM(126), SITE(144465)))) * S110_93175)); }); set(self, NM(1819), Value(t229062), SITE(144466)); t229062; });
(void)({ const Value t229065 = ({ Value t229064 = ({ Value t229063 = get(g_93172, NM(126), SITE(144467)); add(t229063, Value(((num(y_93171) - num(get(g_93172, NM(126), SITE(144468)))) * C1_93174))); }); add(t229064, Value((num(x_93170) * S110_93175))); }); set(self, NM(3406), t229065, SITE(144469)); t229065; });
return undefined;
}
// wants 139200
Value w16008(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(1343), SITE(145622));
}
// engine 140728
Value w16103(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_94395 = get(self, NM(509), SITE(147595));
return Value(({ Value t232747 = (truthy(get(self, NM(94), SITE(147605))) ? ({ Value t232744 = get(get(self, NM(221), SITE(147596)), NM(366), SITE(147597)); add(t232744, get(get(self, NM(128), SITE(147598)), NM(1916), SITE(147599))); }) : Value(({ Value t232746 = ({ Value t232745 = get(f3_94395, NM(222), SITE(147600)); add(t232745, get(get(self, NM(128), SITE(147601)), NM(1916), SITE(147602))); }); (num(t232746) - num(get(get(self, NM(128), SITE(147603)), NM(555), SITE(147604)))); }))); (num(t232747) - (num(get(get(self, NM(221), SITE(147606)), NM(1829), SITE(147607))) * 0.5)); }));
}
// function 141676
Value w16190(const Call& c) { (void)c;   const Value FIN_94842 = c.fn->held_()[0];  Value s2_94855 = c[0]; 
return Value(({ Value t234275 = element(s2_94855, 1.0); less(t234275, add(FIN_94842, Value(3.0)), 2); }));
}
// function 142298
Value w16279(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double g_95067 = num(c.fn->held_()[0]); const Value inp_95065 = c.fn->held_()[1]; const Value t_95036 = c.fn->held_()[2]; const Value k_95066 = c.fn->held_()[3];   
if ((g_95067 >= 0.0)) {
(void)({ Value t234877 = get(t_95036, NM(2313), SITE(149754)); ({ const double t234876 = num(get(inp_95065, NM(495), SITE(149753))); put(t234877, Value(g_95067), Value(t234876)); t234876; }); });
} else {
(void)({ const double t234878 = num(get(inp_95065, NM(495), SITE(149755))); put(t_95036, k_95066, Value(t234878)); t234878; });
}
(void)({ const Value t234879 = self; invoke(t234879, NM(31), SITE(149756), nullptr, uint32_t(0)); });
return undefined;
}
// n3 142376
Value f16289(Value m3_95103, bool ft_95096) { 
return (ft_95096 ? add(({ const Value t235009 = Value((num(m3_95103) * 3.2808)); ({ const Value t235010[] = {Value(1.0)}; invoke(t235009, NM(174), SITE(149894), t235010, uint32_t(1)); }); }), TX(1840)) : add(({ const Value t235011 = m3_95103; ({ const Value t235012[] = {Value(2.0)}; invoke(t235011, NM(174), SITE(149895), t235012, uint32_t(1)); }); }), TX(1759)));
}
// seated 143333
Value w16360(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95314 = c[0]; 
return ({ const Value t236004 = get(self, NM(538), SITE(150814)); const Value t236005 = get(c2_95314, NM(909), SITE(150815)); Value t236003 = element(t236004, t236005); if (!truthy(t236003)) { t236003 = made(SHAPE(2278), {Value(({ double t236008 = (less(({ const Value t236006 = self; invoke(t236006, NM(1269), SITE(150816), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t236008 * (0.15 + (0.7 * num(({ const Value t236007 = self; invoke(t236007, NM(1269), SITE(150817), nullptr, uint32_t(0)); }))))); })), Value((0.2 + (0.6 * num(({ const Value t236009 = self; invoke(t236009, NM(1269), SITE(150818), nullptr, uint32_t(0)); })))))}); put(t236004, t236005, t236003); } t236003; });
}
// function 143692
Value w16415(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L3_95483 = c.fn->held_()[0];  Value b_95486 = c[0]; 
(void)({ const Value t236644 = b_95486; set(L3_95483, NM(96), t236644, SITE(151489)); t236644; });
(void)({ const bool t236645 = false; set(L3_95483, NM(923), Value(t236645), SITE(151490)); t236645; });
if (!truthy(b_95486)) {
(void)({ const Value t236646 = add(get(self, NM(122), SITE(151491)), Value(60.0)); set(L3_95483, NM(1559), t236646, SITE(151492)); t236646; });
}
return undefined;
}
// function 143748
Value w16446(const Call& c) { Globals& G = *now_; (void)c;     Value e_95528 = c[0]; 
return Value((({ double t236878 = ({ Value t236875 = ({ Value t236872 = ({ const Value t236870[] = {e_95528, TX(2022), TX(6574)}; call(G.at12_4391, undefined, t236870, uint32_t(3)); }); add(t236872, Value((0.6 * num(({ const Value t236871[] = {e_95528, TX(166), TX(14004)}; call(G.at12_4391, undefined, t236871, uint32_t(3)); }))))); }); (num(t236875) * num(({ const Value t236873 = e_95528; ({ const Value t236874[] = {Value(2.0), Value(8.0)}; invoke(t236873, NM(377), SITE(151607), t236874, uint32_t(2)); }); }))); }); (t236878 * num(({ const Value t236876 = e_95528; ({ const Value t236877[] = {Value(85.0), Value(215.0), Value(8.0)}; invoke(t236876, NM(395), SITE(151608), t236877, uint32_t(3)); }); }))); }) * 0.5));
}
// function 143753
Value w16451(const Call& c) { Globals& G = *now_; (void)c;     Value e_95533 = c[0]; 
return Value(({ double t236922 = (({ double t236921 = ({ Value t236918 = ({ Value t236916 = ({ const Value t236913 = e_95533; ({ const Value t236914[] = {TX(1761)}; invoke(t236913, NM(53), SITE(151625), t236914, uint32_t(1)); }); }); add(t236916, Value((0.5 * num(({ const Value t236915[] = {e_95533, TX(6574), TX(14006), TX(14002)}; call(G.at12_4391, undefined, t236915, uint32_t(4)); }))))); }); (num(t236918) * num(({ Value t236917 = get(e_95533, NM(326), SITE(151626)); add(t236917, Value((0.7 * num(get(e_95533, NM(3665), SITE(151627)))))); }))); }); (t236921 * num(add(Value(0.15), ({ const Value t236919 = e_95533; ({ const Value t236920[] = {Value(335.0), Value(100.0)}; invoke(t236919, NM(395), SITE(151628), t236920, uint32_t(2)); }); })))); }) * 0.8); (t236922 * double(less(get(e_95533, NM(182), SITE(151629)), Value(1700.0), 0))); }));
}
// function 143919
Value w16606(const Call& c) { Globals& G = *now_; (void)c;     Value e_95688 = c[0]; 
return Value(({ double t238033 = ({ double t238030 = ({ double t238029 = ({ double t238026 = ({ Value t238024 = ({ const Value t238020 = e_95688; ({ const Value t238021[] = {Value(195.0), Value(272.0)}; invoke(t238020, NM(395), SITE(152146), t238021, uint32_t(2)); }); }); (num(t238024) * num(({ const Value t238022 = e_95688; ({ const Value t238023[] = {Value(16.0), Value(30.0)}; invoke(t238022, NM(377), SITE(152147), t238023, uint32_t(2)); }); }))); }); (t238026 * num(({ const Value t238025[] = {get(e_95688, NM(104), SITE(152148)), Value(14.0), Value(19.0)}; call(G.up3_4389, undefined, t238025, uint32_t(3)); }))); }); (t238029 * num(({ const Value t238027 = e_95688; ({ const Value t238028[] = {TX(1799), TX(14007)}; invoke(t238027, NM(53), SITE(152149), t238028, uint32_t(2)); }); }))); }); (t238030 * double(less(get(e_95688, NM(182), SITE(152150)), Value(2200.0), 0))); }); (t238033 * (0.4 + (0.6 * num(({ const Value t238031 = e_95688; ({ const Value t238032[] = {Value(37.0)}; invoke(t238031, NM(70), SITE(152151), t238032, uint32_t(1)); }); }))))); }));
}
// function 143949
Value w16626(const Call& c) { Globals& G = *now_; (void)c;     Value e_95711 = c[0]; 
return Value(({ Value t238099 = get(e_95711, NM(847), SITE(152188)); (num(t238099) * num(({ const Value t238097 = ({ const Value t238096[] = {Value(8.6), Value(16.4)}; call(G.run6_4408, undefined, t238096, uint32_t(2)); }); ({ const Value t238098[] = {e_95711}; call(t238097, undefined, t238098, uint32_t(1)); }); }))); }));
}
// scare 144513
Value w16836(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_96047 = c[0]; Value b_96048 = c[1]; Value t239844 = c[2]; if (t239844.undef()) t239844 = Value(1.0); Value k_96049 = t239844; 
(void)({ const Value t239846 = ({ Value t239845 = get(self, NM(122), SITE(153395)); add(t239845, Value((num(a2_96047) * num(k_96049)))); }); set(self, NM(2819), t239846, SITE(153396)); t239846; });
for (Walk t239847(get(self, NM(790), SITE(153397))); t239847.next();) { Value r_96050 = t239847.now();
{
double s2_96051 = (num(({ const Value t239848 = get(element(get(r_96050, NM(2206), SITE(153398)), 7.0), NM(3688), SITE(153399)); truthy(t239848) ? t239848 : Value(0.0); })) * num(k_96049));
if (!truthy(s2_96051)) {
continue;
}
double d_96052 = ({ double t239850 = ({ Value t239849 = get(r_96050, NM(7), SITE(153400)); (num(t239849) - num(get(self, NM(1755), SITE(153401)))); }); Jhypot(t239850, num(get(r_96050, NM(108), SITE(153402)))); }); Value near13_96053 = ({ const Value t239851[] = {Value((1.25 - (d_96052 / 520.0)))}; call(G.lim4_4410, undefined, t239851, uint32_t(1)); });
if (less(near13_96053, Value(0.0), 2)) {
continue;
}
if (truthy(({ const Value t239853 = get(r_96050, NM(1357), SITE(153403)); !truthy(t239853) ? t239853 : Value(({ Value t239852 = get(get(r_96050, NM(1357), SITE(153404)), NM(504), SITE(153405)); less(t239852, get(self, NM(122), SITE(153406)), 1); })); }))) {
(void)({ const Value t239854 = get(self, NM(112), SITE(153407)); ({ const Value t239855[] = {get(r_96050, NM(1357), SITE(153408)), Value((0.25 + (0.5 * num(({ const Value t239856 = self; invoke(t239856, NM(1269), SITE(153409), nullptr, uint32_t(0)); })))))}; invoke(t239854, NM(944), SITE(153410), t239855, uint32_t(2)); }); });
}
(void)({ const double t239857 = 0.0; set(r_96050, NM(115), Value(t239857), SITE(153411)); t239857; });
(void)({ const double t239863 = ({ Value t239862 = get(r_96050, NM(494), SITE(153412)); Jmax(num(t239862), num(add(({ Value t239861 = get(self, NM(122), SITE(153413)); add(t239861, Value(({ double t239860 = (num(near13_96053) * s2_96051); (t239860 * num(add(a2_96047, Value(({ double t239859 = (num(b_96048) - num(a2_96047)); (t239859 * num(({ const Value t239858 = self; invoke(t239858, NM(1269), SITE(153414), nullptr, uint32_t(0)); }))); }))))); }))); }), Value(3.0)))); }); set(r_96050, NM(494), Value(t239863), SITE(153415)); t239863; });
}
}
return undefined;
}
// credits 144923
Value w16885(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t240472 = ({ const Value t240470 = global(NM(50), SITE(154002)); ({ const Value t240471[] = {get(self, NM(3708), SITE(154003))}; invoke(t240470, NM(1296), SITE(154004), t240471, uint32_t(1)); }); }); ({ const Value t240473[] = {Value(function(w16886, "", 1, {}, 2))}; invoke(t240472, NM(16), SITE(154005), t240473, uint32_t(1)); }); });
}
// function 145403
Value w16940(const Call& c) { (void)c;   const Value c2_96436 = c.fn->held_()[0];  Value b_96437 = c[0]; 
return ({ const Value t241275 = b_96437; !truthy(t241275) ? t241275 : ({ const Value t241274[] = {Value(function(w16941, "", 2, {c2_96436, b_96437}, 2))}; construct(global(NM(2950), SITE(154757)), t241274, uint32_t(1)); }); });
}
// play 146068
static Sleeper g17002(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_96727 = c[0]; 
(void)({ const Value t242234 = self; invoke(t242234, NM(944), SITE(155703), nullptr, uint32_t(0)); });
Value c2_96728 = get(get(self, NM(182), SITE(155704)), NM(1992), SITE(155705)); Value n3_96729 = ({ const Value t242235 = made(SHAPE(2351), {q2_96727, c2_96728}); set(self, NM(939), t242235, SITE(155706)); t242235; });
if (!equal(get(self, NM(1992), SITE(155707)), c2_96728)) {
(void)({ const Value t242236 = self; ({ const Value t242237[] = {c2_96728}; invoke(t242236, NM(449), SITE(155708), t242237, uint32_t(1)); }); });
}
{ bool t242240 = false; Value t242239; try {
Value r_96730 = (co_await Wait{({ const Value t242241[] = {({ const Value t242242[] = {add(TX(14116), get(q2_96727, NM(3756), SITE(155710))), TX(13392)}; construct(global(NM(3258), SITE(155711)), t242242, uint32_t(2)); })}; call(global(NM(1208), SITE(155709)), undefined, t242241, uint32_t(1)); })}); Value b_96731 = (co_await Wait{({ const Value t242243 = r_96730; invoke(t242243, NM(3631), SITE(155712), nullptr, uint32_t(0)); })}); Value buf2_96732 = (co_await Wait{({ const Value t242244[] = {Value(function(w17003, "", 2, {c2_96728, b_96731}, 2))}; construct(global(NM(2950), SITE(155713)), t242244, uint32_t(1)); })});
if (truthy(get(n3_96729, NM(2132), SITE(155714)))) {
co_return undefined;
}
Value a2_96733 = ({ const Value t242245 = self; invoke(t242245, NM(490), SITE(155715), nullptr, uint32_t(0)); });
if ((!equal(get(a2_96733, NM(554), SITE(155716)), q2_96727) || ({ Value t242246 = get(a2_96733, NM(53), SITE(155717)); less(t242246, Value((num(get(buf2_96732, NM(3653), SITE(155718))) - 1.0)), 1); }))) {
co_return undefined;
}
bool line8_96734 = equal(get(q2_96727, NM(22), SITE(155719)), TX(512)); double from3_96735 = ((line8_96734 && ({ Value t242247 = get(a2_96733, NM(53), SITE(155721)); less(t242247, Value(G.LATE4_4443), 0); })) ? 0.0 : Jmax(0.0, num(get(a2_96733, NM(53), SITE(155720)))));
Value s2_96736 = ({ const Value t242248 = c2_96728; invoke(t242248, NM(3649), SITE(155722), nullptr, uint32_t(0)); }); Value g_96737 = ({ const Value t242249 = c2_96728; invoke(t242249, NM(3644), SITE(155723), nullptr, uint32_t(0)); }); Value t_96738 = ({ Value t242250 = add(get(c2_96728, NM(3626), SITE(155724)), Value(0.03)); add(t242250, Value(Jmax(0.0, (-num(get(a2_96733, NM(53), SITE(155725))))))); });
(void)({ const Value t242251 = buf2_96732; set(s2_96736, NM(1662), t242251, SITE(155726)); t242251; });
(void)({ const Value t242252 = get(g_96737, NM(627), SITE(155727)); ({ const Value t242253[] = {Value(0.0), t_96738}; invoke(t242252, NM(3651), SITE(155728), t242253, uint32_t(2)); }); });
(void)({ const Value t242254 = get(g_96737, NM(627), SITE(155729)); ({ const Value t242255[] = {({ const Value t242256[] = {get(q2_96727, NM(903), SITE(155730))}; call(G.db3_4444, undefined, t242256, uint32_t(1)); }), add(t_96738, Value((truthy(from3_96735) ? 0.4 : 0.02)))}; invoke(t242254, NM(3652), SITE(155731), t242255, uint32_t(2)); }); });
(void)({ const Value t242257 = s2_96736; ({ const Value t242258[] = {g_96737}; invoke(t242257, NM(3636), SITE(155732), t242258, uint32_t(1)); }); });
(void)({ const Value t242259 = g_96737; ({ const Value t242260[] = {get(self, NM(431), SITE(155733))}; invoke(t242259, NM(3636), SITE(155734), t242260, uint32_t(1)); }); });
(void)({ const Value t242261 = s2_96736; ({ const Value t242262[] = {t_96738, Value(from3_96735)}; invoke(t242261, NM(932), SITE(155735), t242262, uint32_t(2)); }); });
(void)({ const Value t242263 = s2_96736; set(n3_96729, NM(845), t242263, SITE(155736)); t242263; });
}
 catch (Thrown& t242238) { t242240 = true; t242239 = t242238.v; } if (t242240) { 
if (equal(get(self, NM(939), SITE(155737)), n3_96729)) {
(void)({ const Value t242264 = null; set(self, NM(939), t242264, SITE(155738)); t242264; });
}
(void)({ const Value t242266 = add(({ const Value t242265 = self; invoke(t242265, NM(1999), SITE(155739), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1559), t242266, SITE(155740)); t242266; });
} }
co_return undefined;
}
Value w17002(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17002(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 146294
Value w17037(const Call& c) { (void)c;   const Value file2_96836 = c.fn->held_()[0];  Value r_96842 = c[0]; 
if (!truthy(get(r_96842, NM(1215), SITE(156028)))) {
throw Thrown{({ Value t242619 = add(file2_96836, TX(197)); add(t242619, get(r_96842, NM(2636), SITE(156029))); })};
}
return ({ const Value t242620 = r_96842; invoke(t242620, NM(3631), SITE(156030), nullptr, uint32_t(0)); });
}
// function 146416
Value w17073(const Call& c) { (void)c;   const Value g_96946 = c.fn->held_()[0];  Value v_96947 = c[0]; 
return element(v_96947, g_96946);
}
// function 146474
Value w17091(const Call& c) { (void)c;     Value a2_96993 = c[0]; Value c2_96994 = c[1]; 
return add(a2_96993, get(c2_96994, NM(58), SITE(156305)));
}
// function 146885
Value w17146(const Call& c) { (void)c;     Value q2_97170 = c[0]; 
return Value(less(lengthOf(({ const Value t243525 = q2_97170; ({ const Value t243526[] = {Value(function(w17147, "", 1, {}, 2))}; invoke(t243525, NM(52), SITE(156859), t243526, uint32_t(1)); }); }), SITE(156860)), Value(9.0), 1));
}
// function 148299
Value w17276(const Call& c) { (void)c;     Value q2_97935 = c[0]; 
return lengthOf(get(q2_97935, NM(125), SITE(158644)), SITE(158645));
}
// waits 149540
Value w17387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3521), SITE(160230)))) {
return made(SHAPE(2222), {get(self, NM(3521), SITE(160231))});
}
return ((!truthy(get(self, NM(1701), SITE(160236))) || !truthy(get(self, NM(119), SITE(160237)))) ? null : (truthy(get(self, NM(1475), SITE(160235))) ? ({ const Value t247323 = get(self, NM(1475), SITE(160232)); invoke(t247323, NM(1588), SITE(160233), nullptr, uint32_t(0)); }) : (truthy(get(self, NM(924), SITE(160234))) ? null : made(SHAPE(2128), {G.START_210}))));
}
// partsOf2 151051
Value w17549(const Call& c) { Globals& G = *now_; (void)c;     Value k_99114 = c[0]; 
return ({ const Value t249372 = get(element(G.KITS_92, k_99114), NM(626), SITE(162441)); ({ const Value t249373[] = {Value(function(w17550, "", 2, {}, 2)), Value(0.0)}; invoke(t249372, NM(498), SITE(162442), t249373, uint32_t(2)); }); });
}
// log 152065
Value w17721(const Call& c) { (void)c;     Value x_99270 = c[0]; Value k_99271 = c[1]; 
return element(made(SHAPE(2448), {TX(14997), TX(14998), TX(14999), TX(15000)}), k_99271);
}
// log 152193
Value w17746(const Call& c) { (void)c;      
return TX(15113);
}
// ask 152238
Value w17759(const Call& c) { (void)c;     Value x_99313 = c[0]; 
return (truthy(get(get(x_99313, NM(181), SITE(162670)), NM(1742), SITE(162671))) ? listed({TX(15165), listed({listed({TX(15166), TX(15167), TX(15168)}), listed({TX(2868), TX(15169), TX(14603)})})}) : null);
}
// whose 152820
Value w17870(const Call& c) { Globals& G = *now_; (void)c;     Value i_99460 = c[0]; Value f3_99461 = c[1]; 
return (truthy(({ const Value t249657 = listed({TX(2751), TX(2752)}); ({ const Value t249658[] = {get(element(G.FAULTS_4637, f3_99461), NM(1786), SITE(162855))}; invoke(t249657, NM(277), SITE(162856), t249658, uint32_t(1)); }); })) ? ({ const Value t249655[] = {i_99460}; call(G.engineOf_90, undefined, t249655, uint32_t(1)); }) : ({ const Value t249656[] = {i_99460}; call(G.bodyOf_89, undefined, t249656, uint32_t(1)); }));
}
// grown2 152821
Value w17871(const Call& c) { (void)c;     Value x_99462 = c[0]; 
return Value((0.15 + (0.85 * num(({ const Value t249659 = get(x_99462, NM(236), SITE(162857)); !t249659.none() ? t249659 : Value(1.0); })))));
}
// ok 153616
Value w18074(const Call& c) { (void)c;     Value s2_99758 = c[0]; 
return ({ const bool t250211 = (!truthy(get(get(s2_99758, NM(1926), SITE(163268)), NM(2077), SITE(163269))) && !truthy(get(get(s2_99758, NM(1926), SITE(163270)), NM(977), SITE(163271)))); !t250211 ? Value(t250211) : lengthOf(get(s2_99758, NM(1391), SITE(163272)), SITE(163273)); });
}
// roadRubber 154593
Value w18221(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100106 = c[0]; Value e_100107 = c[1]; 
Value c2_100108 = ({ const Value t251511[] = {s2_100106}; call(G.carOf_4815, undefined, t251511, uint32_t(1)); });
return ({ const Value t251517 = ({ const Value t251516 = ({ const Value t251515 = ({ const Value t251514 = c2_100108; !truthy(t251514) ? t251514 : ({ const Value t251512 = listed({TX(3015), TX(3027)}); ({ const Value t251513[] = {get(get(c2_100108, NM(1696), SITE(164266)), NM(56), SITE(164267))}; invoke(t251512, NM(277), SITE(164268), t251513, uint32_t(1)); }); }); }); !truthy(t251515) ? t251515 : Value(f18222(get(c2_100108, NM(110), SITE(164269)))); }); !truthy(t251516) ? t251516 : get(e_100107, NM(1983), SITE(164270)); }); !truthy(t251517) ? t251517 : Value(f18222(get(get(e_100107, NM(1983), SITE(164271)), NM(110), SITE(164272)))); });
}
// event 155702
Value w18302(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100268 = c[0]; Value key7_100269 = c[1]; 
Value q2_100270 = f5078(s2_100268, key7_100269);
if (!truthy(q2_100270)) {
return ({ const Value t251925 = G.V2_4869; ({ const Value t251926[] = {s2_100268}; invoke(t251925, NM(1901), SITE(164706), t251926, uint32_t(1)); }); });
}
Value refs_100271 = ({ const Value t251927[] = {s2_100268}; call(G.refsOf_4856, undefined, t251927, uint32_t(1)); }); Value g_100272 = Value(array());
if (truthy(get(q2_100270, NM(910), SITE(164707)))) {
(void)({ const Value t251928 = g_100272; ({ const Value t251929[] = {made(SHAPE(2496), {get(q2_100270, NM(910), SITE(164708)), TX(2), listed({({ const Value t251930[] = {glue({TX(15748), ({ const Value t251931[] = {get(q2_100270, NM(910), SITE(164709))}; call(G.carName_4621, undefined, t251931, uint32_t(1)); })}), listed({TX(15749), key7_100269, TX(3315)}), made(SHAPE(2497), {TX(15750), Value(true)})}; call(G.ch_4861, undefined, t251930, uint32_t(3)); })})})}; invoke(t251928, NM(2), SITE(164710), t251929, uint32_t(1)); }); });
}
if (truthy(get(q2_100270, NM(236), SITE(164711)))) {
{
Value r_100273 = ({ Value t251932 = G.RIVALS_4668; element(t251932, get(get(q2_100270, NM(236), SITE(164712)), NM(1757), SITE(164713))); }); Value m3_100274 = ({ Value t251933 = get(s2_100268, NM(1951), SITE(164714)); element(t251933, get(get(q2_100270, NM(236), SITE(164715)), NM(1757), SITE(164716))); }); double k_100275 = num(element(({ const Value t251934 = key7_100269; ({ const Value t251935[] = {TX(115)}; invoke(t251934, NM(20), SITE(164717), t251935, uint32_t(1)); }); }), 1.0));
(void)({ const Value t251936 = g_100272; ({ const Value t251937[] = {made(SHAPE(2498), {get(r_100273, NM(115), SITE(164718)), glue({get(r_100273, NM(115), SITE(164719)), TX(2680), ({ const Value t251938[] = {get(r_100273, NM(110), SITE(164720))}; call(G.carName_4621, undefined, t251938, uint32_t(1)); })}), glue({get(r_100273, NM(48), SITE(164721)), TX(15751), ({ const Value t251939[] = {r_100273}; call(G.his_4677, undefined, t251939, uint32_t(1)); }), TX(197), ({ const Value t251940[] = {get(r_100273, NM(110), SITE(164722))}; call(G.ride4_4630, undefined, t251940, uint32_t(1)); }), TX(15601), ({ const Value t251941[] = {get(get(q2_100270, NM(236), SITE(164723)), NM(2088), SITE(164724))}; call(G.sec5_4606, undefined, t251941, uint32_t(1)); }), TX(15752), (truthy(get(m3_100274, NM(1125), SITE(164734))) ? glue({TX(15753), ({ const Value t251942[] = {(({ Value t251948 = get(m3_100274, NM(1125), SITE(164731)); less(t251948, Value((num(element(get(({ Value t251947 = G.T3_4620; element(t251947, get(r_100273, NM(110), SITE(164732))); }), NM(1861), SITE(164733)), 0.0)) * 1.3)), 1); }) ? Value(({ double t251946 = ({ Value t251944 = get(m3_100274, NM(1125), SITE(164725)); (num(t251944) * num(element(get(({ Value t251943 = G.T3_4620; element(t251943, get(r_100273, NM(110), SITE(164726))); }), NM(1861), SITE(164727)), 0.0))); }); (t251946 / num(element(get(({ Value t251945 = G.T3_4620; element(t251945, get(r_100273, NM(110), SITE(164728))); }), NM(1861), SITE(164729)), 2.0))); })) : get(m3_100274, NM(1125), SITE(164730)))}; call(G.sec5_4606, undefined, t251942, uint32_t(1)); }), TX(2801)}) : TX(2)), TX(197), (truthy(({ Value t251949 = get(m3_100274, NM(4), SITE(164738)); add(t251949, get(m3_100274, NM(183), SITE(164739))); })) ? glue({TX(15754), get(m3_100274, NM(183), SITE(164735)), TX(2680), (equal(get(r_100273, NM(3877), SITE(164736)), TX(1346)) ? TX(15344) : TX(15345)), TX(197), get(m3_100274, NM(4), SITE(164737)), TX(2801)}) : TX(15755)), (truthy(get(m3_100274, NM(2045), SITE(164743))) ? add(({ Value t251955 = add(add(TX(197), ({ const Value t251950[] = {({ const Value t251951[] = {r_100273}; call(G.he_4676, undefined, t251951, uint32_t(1)); })}; call(G.cap3_4678, undefined, t251950, uint32_t(1)); })), TX(15756)); add(t251955, ({ const Value t251952[] = {Value(({ Value t251954 = element(get(({ Value t251953 = G.T3_4620; element(t251953, get(r_100273, NM(110), SITE(164740))); }), NM(1861), SITE(164741)), 0.0); (num(t251954) * num(get(r_100273, NM(854), SITE(164742)))); }))}; call(G.sec5_4606, undefined, t251952, uint32_t(1)); })); }), TX(2801)) : TX(2)), (truthy(get(get(q2_100270, NM(236), SITE(164746)), NM(1186), SITE(164747))) ? add(add(TX(15757), get(get(q2_100270, NM(236), SITE(164744)), NM(1186), SITE(164745))), TX(15758)) : TX(2))}), get(r_100273, NM(110), SITE(164748)), ({ Arr* t251956 = array(3); t251956->push(({ const Value t251957[] = {TX(15759), listed({TX(14534), Value(k_100275), TX(2750)}), made(SHAPE(718), {TX(15760), (less(get(get(q2_100270, NM(236), SITE(164749)), NM(1964), SITE(164750)), Value(2.0), 3) ? TX(15761) : TX(2))})}; call(G.ch_4861, undefined, t251957, uint32_t(3)); })); spread(t251956, (truthy(get(get(q2_100270, NM(236), SITE(164756)), NM(808), SITE(164757))) ? Value(array()) : listed({({ const Value t251958[] = {TX(15762), listed({TX(14534), Value(k_100275), TX(15763)}), made(SHAPE(787), {(less(get(get(q2_100270, NM(236), SITE(164754)), NM(1964), SITE(164755)), Value(2.0), 3) ? TX(15761) : (({ double t251959 = (num(get(get(q2_100270, NM(236), SITE(164751)), NM(2067), SITE(164752))) * 2.0); less(Value(t251959), get(m3_100274, NM(2019), SITE(164753)), 1); }) ? TX(15624) : TX(2)))})}; call(G.ch_4861, undefined, t251958, uint32_t(3)); })}))); t251956->push(({ const Value t251960[] = {TX(15764), listed({TX(2783), Value(k_100275)})}; call(G.ch_4861, undefined, t251960, uint32_t(2)); })); Value{t251956}; })})}; invoke(t251936, NM(2), SITE(164758), t251937, uint32_t(1)); }); });
}
}
for (Walk t251961((truthy(get(q2_100270, NM(910), SITE(164759))) ? Value(array()) : refs_100271)); t251961.next();) { Value ref_100276 = t251961.now();
{
Value m3_100277 = f5086(s2_100268, key7_100269, ref_100276);
if (truthy(({ const bool t251964 = !truthy(get(m3_100277, NM(930), SITE(164760))); t251964 ? Value(t251964) : ({ const Value t251962 = regex(TX(15765), ""); ({ const Value t251963[] = {get(m3_100277, NM(854), SITE(164761))}; invoke(t251962, NM(210), SITE(164762), t251963, uint32_t(1)); }); }); }))) {
continue;
}
Value c2_100278 = get(m3_100277, NM(930), SITE(164763)); bool own__100279 = (!truthy(get(c2_100278, NM(1952), SITE(164764))) && !truthy(get(m3_100277, NM(1848), SITE(164765)))); Value txt_100280 = glue({(truthy(get(m3_100277, NM(1848), SITE(164771))) ? glue({get(({ Value t251965 = G.RIVALS_4668; element(t251965, get(get(m3_100277, NM(1848), SITE(164766)), NM(1757), SITE(164767))); }), NM(115), SITE(164768)), TX(15766), ({ const Value t251966[] = {get(get(m3_100277, NM(1848), SITE(164769)), NM(2028), SITE(164770))}; call(G.money_4604, undefined, t251966, uint32_t(1)); }), TX(15767)}) : TX(2)), (equal(get(q2_100270, NM(56), SITE(164773)), TX(3226)) ? ({ const Value t251967[] = {s2_100268, c2_100278, get(q2_100270, NM(1337), SITE(164772))}; call(G.hopeOf_4854, undefined, t251967, uint32_t(3)); }) : TX(2)), TX(15768), ({ const Value t251968[] = {({ const Value t251969[] = {c2_100278, get(q2_100270, NM(1337), SITE(164774)), get(q2_100270, NM(364), SITE(164775))}; call(G.expected_4712, undefined, t251969, uint32_t(3)); })}; call(G.sec5_4606, undefined, t251968, uint32_t(1)); }), TX(2683), ({ Value t251971 = made(SHAPE(2499), {TX(2), TX(15769), TX(15770), TX(15771)}); element(t251971, ({ const Value t251970[] = {c2_100278, get(q2_100270, NM(1337), SITE(164776)), get(q2_100270, NM(364), SITE(164777))}; call(G.basis_4714, undefined, t251970, uint32_t(3)); })); }), TX(15772), ({ const Value t251972[] = {get(c2_100278, NM(1840), SITE(164778))}; call(G.cond_4860, undefined, t251972, uint32_t(1)); }), TX(2680), ({ const Value t251974 = ({ const Value t251973[] = {get(c2_100278, NM(110), SITE(164779)), get(get(c2_100278, NM(1696), SITE(164780)), NM(56), SITE(164781))}; call(G.tyreName_4635, undefined, t251973, uint32_t(2)); }); invoke(t251974, NM(1980), SITE(164782), nullptr, uint32_t(0)); }), TX(15773), Value(Jround(num(get(get(c2_100278, NM(1696), SITE(164783)), NM(12), SITE(164784))))), TX(15774), (truthy(({ const Value t251976 = get(q2_100270, NM(236), SITE(164789)); !truthy(t251976) ? t251976 : get(get(q2_100270, NM(236), SITE(164790)), NM(932), SITE(164791)); })) ? glue({TX(197), (less(get(get(q2_100270, NM(236), SITE(164785)), NM(932), SITE(164786)), Value(0.0), 1) ? TX(15775) : TX(15776)), TX(197), ({ const Value t251975[] = {Value(std::fabs(num(get(get(q2_100270, NM(236), SITE(164787)), NM(932), SITE(164788)))))}; call(G.sec5_4606, undefined, t251975, uint32_t(1)); }), TX(3249)}) : TX(2))}); Value ch__100281 = Value(array());
Value fee_100282 = (truthy(get(m3_100277, NM(1848), SITE(164793))) ? Value(0.0) : get(m3_100277, NM(2096), SITE(164792))); Value r_100283 = Value(toStr(ref_100276));
if (!truthy(get(m3_100277, NM(2097), SITE(164794)))) {
(void)({ const Value t251977 = ch__100281; ({ const Value t251978[] = {({ const Value t251979[] = {(truthy(({ const bool t251980 = equal(get(q2_100270, NM(263), SITE(164795)), TX(2962)); !t251980 ? Value(t251980) : get(q2_100270, NM(236), SITE(164796)); })) ? TX(15777) : TX(13950)), listed({TX(15749), key7_100269, r_100283}), made(SHAPE(2500), {fee_100282, get(m3_100277, NM(854), SITE(164797)), Value((equal(get(q2_100270, NM(263), SITE(164798)), TX(2962)) ? 1.0 : 0.0)), Value(true), (truthy(get(q2_100270, NM(236), SITE(164804))) ? (truthy(get(get(q2_100270, NM(236), SITE(164801)), NM(808), SITE(164802))) ? TX(15778) : glue({TX(15779), ({ const Value t251981[] = {get(get(q2_100270, NM(236), SITE(164799)), NM(2067), SITE(164800))}; call(G.money_4604, undefined, t251981, uint32_t(1)); }), TX(2801)})) : ({ const Value t251982[] = {get(m3_100277, NM(531), SITE(164803))}; call(G.partsText_4825, undefined, t251982, uint32_t(1)); }))})}; call(G.ch_4861, undefined, t251979, uint32_t(3)); })}; invoke(t251977, NM(2), SITE(164805), t251978, uint32_t(1)); }); });
}
if ((((own__100279 && !truthy(get(q2_100270, NM(236), SITE(164806)))) && !equal(get(q2_100270, NM(56), SITE(164807)), TX(3228))) && !truthy(({ const Value t251983 = regex(TX(15780), ""); ({ const Value t251984[] = {get(m3_100277, NM(854), SITE(164808))}; invoke(t251983, NM(210), SITE(164809), t251984, uint32_t(1)); }); })))) {
(void)({ const Value t251985 = ch__100281; ({ const Value t251986[] = {({ const Value t251987[] = {TX(15781), listed({TX(15749), key7_100269, r_100283, Value(1.0)}), made(SHAPE(2501), {add(fee_100282, ({ const Value t251988[] = {s2_100268, c2_100278}; call(G.premiumOf_4816, undefined, t251988, uint32_t(2)); })), get(m3_100277, NM(2097), SITE(164810)), ({ const Value t251991 = get(m3_100277, NM(854), SITE(164811)); truthy(t251991) ? t251991 : (({ Value t251990 = get(s2_100268, NM(2030), SITE(164812)); less(t251990, ({ const Value t251989[] = {s2_100268}; call(G.stamp2_4718, undefined, t251989, uint32_t(1)); }), 1); }) ? TX(3313) : TX(2)); }), glue({({ const Value t251992[] = {({ Arr* t251993 = array(2); spread(t251993, get(m3_100277, NM(531), SITE(164813))); t251993->push(listed({TX(15782), ({ const Value t251994[] = {s2_100268, c2_100278}; call(G.premiumOf_4816, undefined, t251994, uint32_t(2)); })})); Value{t251993}; })}; call(G.partsText_4825, undefined, t251992, uint32_t(1)); }), TX(2762), (truthy(get(m3_100277, NM(2097), SITE(164814))) ? TX(15783) : TX(2)), TX(15784), ({ const Value t251995[] = {({ const Value t251996[] = {s2_100268, c2_100278}; call(G.riskOf_4817, undefined, t251996, uint32_t(2)); })}; call(G.money_4604, undefined, t251995, uint32_t(1)); }), TX(15785)})})}; call(G.ch_4861, undefined, t251987, uint32_t(3)); })}; invoke(t251985, NM(2), SITE(164815), t251986, uint32_t(1)); }); });
}
for (Walk t251997((truthy(({ const Value t251998 = regex(TX(3657), ""); ({ const Value t251999[] = {get(m3_100277, NM(854), SITE(164817))}; invoke(t251998, NM(210), SITE(164818), t251999, uint32_t(1)); }); })) ? get(m3_100277, NM(1888), SITE(164816)) : Value(array()))); t251997.next();) { Value k_100284 = t251997.now();
(void)({ const Value t252000 = ch__100281; ({ const Value t252001[] = {({ const Value t252002[] = {get(element(G.GEAR_4720, k_100284), NM(64), SITE(164819)), listed({TX(2630), k_100284, get(c2_100278, NM(49), SITE(164820))}), made(SHAPE(2502), {get(element(G.GEAR_4720, k_100284), NM(477), SITE(164821)), ({ const Value t252003 = get(element(G.GEAR_4720, k_100284), NM(1958), SITE(164822)); truthy(t252003) ? t252003 : Value(0.0); }), glue({TX(15786), get(element(G.GEAR_4720, k_100284), NM(2055), SITE(164823)), TX(2801)})})}; call(G.ch_4861, undefined, t252002, uint32_t(3)); })}; invoke(t252000, NM(2), SITE(164824), t252001, uint32_t(1)); }); });
}
(void)({ const Value t252004 = g_100272; ({ const Value t252005[] = {made(SHAPE(2503), {get(c2_100278, NM(110), SITE(164825)), ({ const Value t252006[] = {c2_100278}; call(G.coatOf_4694, undefined, t252006, uint32_t(1)); }), get(c2_100278, NM(49), SITE(164826)), (truthy(get(m3_100277, NM(854), SITE(164828))) ? Value((-1.0)) : (truthy(get(m3_100277, NM(1848), SITE(164827))) ? Value(0.0) : ({ const Value t252007[] = {c2_100278, q2_100270}; call(G.suits2_4855, undefined, t252007, uint32_t(2)); }))), (truthy(get(m3_100277, NM(1848), SITE(164836))) ? glue({get(({ Value t252008 = G.RIVALS_4668; element(t252008, get(get(m3_100277, NM(1848), SITE(164829)), NM(1757), SITE(164830))); }), NM(115), SITE(164831)), TX(3081), ({ const Value t252009[] = {get(c2_100278, NM(110), SITE(164832))}; call(G.carName_4621, undefined, t252009, uint32_t(1)); })}) : (truthy(get(c2_100278, NM(1952), SITE(164835))) ? glue({({ const Value t252010[] = {get(c2_100278, NM(110), SITE(164833))}; call(G.carName_4621, undefined, t252010, uint32_t(1)); }), TX(15787)}) : ({ const Value t252011[] = {get(c2_100278, NM(110), SITE(164834))}; call(G.ours2_4624, undefined, t252011, uint32_t(1)); }))), add(txt_100280, (truthy(({ const Value t252012[] = {s2_100268, q2_100270, c2_100278}; call(G.isThere_4823, undefined, t252012, uint32_t(3)); })) ? TX(15788) : TX(2))), ch__100281})}; invoke(t252004, NM(2), SITE(164837), t252005, uint32_t(1)); }); });
}
}
(void)({ const Value t252013 = g_100272; ({ const Value t252014[] = {Value(function(w18303, "", 2, {}, 2))}; invoke(t252013, NM(67), SITE(164838), t252014, uint32_t(1)); }); });
if (truthy(get(q2_100270, NM(1448), SITE(164839)))) {
{
for (Walk t252015(get(s2_100268, NM(1391), SITE(164840))); t252015.next();) { Value c2_100287 = t252015.now();
if (truthy(({ const Value t252020 = ({ const Value t252018 = ({ const Value t252016[] = {get(c2_100287, NM(110), SITE(164841))}; call(G.roadable_4691, undefined, t252016, uint32_t(1)); }); !truthy(t252018) ? t252018 : ({ const Value t252017[] = {s2_100268, c2_100287}; call(G.ready6_4716, undefined, t252017, uint32_t(2)); }); }); !truthy(t252020) ? t252020 : Value(!truthy(({ const Value t252019[] = {s2_100268, q2_100270, c2_100287}; call(G.isThere_4823, undefined, t252019, uint32_t(3)); }))); }))) {
(void)({ Value t252022; t252022 = ({ const Value t252026 = ({ const Value t252025 = ({ const Value t252023 = g_100272; ({ const Value t252024[] = {Value(function(w18304, "", 1, {c2_100287}, 2))}; invoke(t252023, NM(355), SITE(164842), t252024, uint32_t(1)); }); }); if (t252025.none()) goto L252021; get(t252025, NM(1953), SITE(164843)); }); ({ const Value t252027[] = {made(SHAPE(2504), {TX(15789), get(c2_100287, NM(49), SITE(164844)), get(q2_100270, NM(1448), SITE(164845)), Value(1.0), glue({({ const Value t252028[] = {Value((num(get(q2_100270, NM(1501), SITE(164846))) * 2.0))}; call(G.kms_4859, undefined, t252028, uint32_t(1)); }), TX(15790), ({ const Value t252029[] = {({ const Value t252030[] = {s2_100268, c2_100287, Value((num(get(q2_100270, NM(1501), SITE(164847))) * 2.0)), get(q2_100270, NM(1448), SITE(164848))}; call(G.fuelBill_4758, undefined, t252030, uint32_t(4)); })}; call(G.money_4604, undefined, t252029, uint32_t(1)); }), TX(15791), ({ const Value t252031[] = {Value(6.0)}; call(G.kms_4859, undefined, t252031, uint32_t(1)); }), TX(15792)}), (truthy(get(s2_100268, NM(1958), SITE(164849))) ? TX(2) : TX(2925))})}; invoke(t252026, NM(2), SITE(164850), t252027, uint32_t(1)); }); }); L252021: t252022; });
}
}
}
}
if ((!truthy(lengthOf(g_100272, SITE(164851))) || (!truthy(lengthOf(refs_100271, SITE(164852))) && !truthy(get(q2_100270, NM(910), SITE(164853)))))) {
(void)({ const Value t252032 = g_100272; ({ const Value t252033[] = {made(SHAPE(708), {TX(15793), TX(15794), listed({({ const Value t252034[] = {TX(15795), listed({TX(3634)})}; call(G.go_4862, undefined, t252034, uint32_t(2)); }), ({ const Value t252035[] = {TX(15796), listed({TX(3634)})}; call(G.go_4862, undefined, t252035, uint32_t(2)); })})})}; invoke(t252032, NM(2), SITE(164854), t252033, uint32_t(1)); }); });
}
return made(SHAPE(2505), {TX(3621), get(q2_100270, NM(64), SITE(164855)), get(q2_100270, NM(263), SITE(164856)), ({ const Value t252037 = glue({get(q2_100270, NM(37), SITE(164857)), TX(197), ({ const Value t252036[] = {q2_100270, s2_100268}; call(G.paid_4866, undefined, t252036, uint32_t(2)); })}); invoke(t252037, NM(1056), SITE(164858), nullptr, uint32_t(0)); }), listed({listed({TX(15797), (truthy(get(q2_100270, NM(2018), SITE(164860))) ? ({ const Value t252038[] = {get(q2_100270, NM(2018), SITE(164859))}; call(G.money_4604, undefined, t252038, uint32_t(1)); }) : TX(203))}), listed({TX(3653), ({ const Value t252039[] = {get(s2_100268, NM(885), SITE(164861))}; call(G.money_4604, undefined, t252039, uint32_t(1)); })})}), g_100272});
}
// function 155759
Value w18314(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100311 = c.fn->held_()[0];  Value c3_100323 = c[0]; 
return ({ const Value t252336[] = {s2_100311, c3_100323}; call(G.ready6_4716, undefined, t252336, uint32_t(2)); });
}
// function 155857
Value w18398(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100458 = c.fn->held_()[0];  Value f3_100468 = c[0]; 
return get(({ const Value t253000[] = {f3_100468, get(c2_100458, NM(110), SITE(165794))}; call(G.faultOf_4647, undefined, t253000, uint32_t(2)); }), NM(128), SITE(165795));
}
// dying 156795
Value w18507(const Call& c) { (void)c;     Value t_100706 = c[0]; 
double q2_100707 = Jmod(num(t_100706), 11.0);
return Value(((q2_100707 < 1.6) ? (((std::sin((q2_100707 * 41.0)) * std::sin((q2_100707 * 23.7))) > 0.05) ? 1.0 : 0.12) : ((q2_100707 < 7.5) ? 1.0 : ((q2_100707 < 8.1) ? (0.3 + (0.7 * std::fabs(std::sin((q2_100707 * 60.0))))) : 1.0))));
}
// function 156820
Value w18518(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100724 = c[0]; 
Value d_100725 = ({ const Value t253742[] = {({ const Value t253743 = get(get(c2_100724, NM(77), SITE(166696)), NM(102), SITE(166697)); !t253743.none() ? t253743 : Value(14.0); })}; call(G.dayOf4_4888, undefined, t253742, uint32_t(1)); });
if (truthy(({ const bool t253744 = less(d_100725, Value(0.5), 0); t253744 ? Value(t253744) : get(get(c2_100724, NM(77), SITE(166698)), NM(488), SITE(166699)); }))) {
return undefined;
}
Value x_100726 = get(c2_100724, NM(7), SITE(166700)); Value w_100727 = get(get(get(c2_100724, NM(633), SITE(166701)), NM(53), SITE(166702)), NM(2183), SITE(166703)); Value X02_100728 = ({ const Value t253745 = c2_100724; ({ const Value t253746[] = {add(get(w_100727, NM(7), SITE(166704)), Value(0.1))}; invoke(t253745, NM(83), SITE(166705), t253746, uint32_t(1)); }); }); Value X12_100729 = ({ const Value t253747 = c2_100724; ({ const Value t253748[] = {({ Value t253749 = get(w_100727, NM(7), SITE(166706)); add(t253749, get(w_100727, NM(4), SITE(166707))); })}; invoke(t253747, NM(83), SITE(166708), t253748, uint32_t(1)); }); }); double Y_100730 = ({ Value t253752 = get(get(c2_100724, NM(2206), SITE(166709)), NM(88), SITE(166710)); (num(t253752) - ({ Value t253751 = ({ Value t253750 = get(w_100727, NM(8), SITE(166711)); add(t253750, get(w_100727, NM(182), SITE(166712))); }); (num(t253751) * num(get(get(c2_100724, NM(2206), SITE(166713)), NM(135), SITE(166714)))); })); }); Value k_100731 = get(get(c2_100724, NM(2206), SITE(166715)), NM(135), SITE(166716));
(void)({ const Value t253753 = glue({TX(16204), Value((0.1 * num(d_100725))), TX(21)}); set(x_100726, NM(25), t253753, SITE(166717)); t253753; });
(void)({ const Value t253754 = x_100726; invoke(t253754, NM(159), SITE(166718), nullptr, uint32_t(0)); });
(void)({ const Value t253755 = x_100726; ({ const Value t253756[] = {X02_100728, Value(Y_100730)}; invoke(t253755, NM(166), SITE(166719), t253756, uint32_t(2)); }); });
(void)({ const Value t253757 = x_100726; ({ const Value t253758[] = {X12_100729, Value(Y_100730)}; invoke(t253757, NM(165), SITE(166720), t253758, uint32_t(2)); }); });
(void)({ const Value t253759 = x_100726; ({ const Value t253760[] = {add(X12_100729, Value((1.5 * num(k_100731)))), get(get(c2_100724, NM(2206), SITE(166721)), NM(8), SITE(166722))}; invoke(t253759, NM(165), SITE(166723), t253760, uint32_t(2)); }); });
(void)({ const Value t253761 = x_100726; ({ const Value t253762[] = {add(X02_100728, Value((1.1 * num(k_100731)))), get(get(c2_100724, NM(2206), SITE(166724)), NM(8), SITE(166725))}; invoke(t253761, NM(165), SITE(166726), t253762, uint32_t(2)); }); });
(void)({ const Value t253763 = x_100726; invoke(t253763, NM(164), SITE(166727), nullptr, uint32_t(0)); });
(void)({ const Value t253764 = x_100726; invoke(t253764, NM(161), SITE(166728), nullptr, uint32_t(0)); });
{ double n3_100732 = 0.0;
for (; (n3_100732 < 16.0); (n3_100732 = (n3_100732 + 1.0))) {
{
const Value t253767 = listOf(({ Value t253766 = get(c2_100724, NM(122), SITE(166729)); f59(t253766, Value(0.024), Value(n3_100732), Value(13.0)); })); Value u_100733 = element(t253767, 0.0); Value r_100734 = element(t253767, 1.0); Value a2_100735 = ({ Value t253771 = ({ const Value t253768[] = {X02_100728, add(X12_100729, Value((1.2 * num(k_100731)))), ({ const Value t253769[] = {Value(1.0)}; call(r_100734, undefined, t253769, uint32_t(1)); })}; call(G.mix17_4891, undefined, t253768, uint32_t(3)); }); add(t253771, Value(((std::sin(({ double t253770 = (num(get(c2_100724, NM(122), SITE(166730))) * 0.3); (t253770 + n3_100732); })) * 0.06) * num(k_100731)))); });
(void)({ const Value t253772 = glue({TX(16205), Value((0.5 * std::sin((num(u_100733) * M_PI)))), TX(21)}); set(x_100726, NM(25), t253772, SITE(166731)); t253772; });
(void)({ const Value t253773 = x_100726; ({ const Value t253774[] = {a2_100735, ({ const Value t253775[] = {Value(Y_100730), get(get(c2_100724, NM(2206), SITE(166732)), NM(8), SITE(166733)), u_100733}; call(G.mix17_4891, undefined, t253775, uint32_t(3)); }), Value(1.1), Value(1.1)}; invoke(t253773, NM(44), SITE(166734), t253774, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 157445
Value w18612(const Call& c) { (void)c;   const Value t_100993 = c.fn->held_()[0];  Value q2_100996 = c[0]; 
return Value((less(t_100993, q2_100996, 0) ? ((num(q2_100996) - num(t_100993)) / 0.09) : ((num(t_100993) - num(q2_100996)) / 0.2)));
}
// function 158109
Value w18697(const Call& c) { (void)c;     Value p2_101145 = c[0]; 
(void)({ const Value t254793 = p2_101145; ({ const Value t254794[] = {TX(16310), TX(3992), TX(16311), Value(0.014)}; invoke(t254793, NM(217), SITE(167604), t254794, uint32_t(4)); }); });
(void)({ const Value t254795 = p2_101145; ({ const Value t254796[] = {TX(16312), Value(0.0), TX(3992), Value(0.05)}; invoke(t254795, NM(217), SITE(167605), t254796, uint32_t(4)); }); });
(void)({ const Value t254797 = p2_101145; ({ const Value t254798[] = {Value((-0.29)), Value(0.0), Value(0.2), Value(0.045), TX(16313), Value(1.0)}; invoke(t254797, NM(126), SITE(167606), t254798, uint32_t(6)); }); });
(void)({ const Value t254799 = p2_101145; ({ const Value t254800[] = {Value((-0.285)), Value(0.045), Value(0.19), Value(0.02), TX(2445)}; invoke(t254799, NM(126), SITE(167607), t254800, uint32_t(5)); }); });
(void)({ const Value t254801 = p2_101145; ({ const Value t254802[] = {TX(16314), Value((-0.19)), Value(0.012), Value(0.024), TX(16315)}; invoke(t254801, NM(122), SITE(167608), t254802, uint32_t(5)); }); });
(void)({ const Value t254803 = p2_101145; ({ const Value t254804[] = {Value((-0.29)), Value(0.06), Value(0.05), Value(0.025), TX(16316), Value(1.0), Value(0.01)}; invoke(t254803, NM(126), SITE(167609), t254804, uint32_t(7)); }); });
(void)({ const Value t254805 = p2_101145; ({ const Value t254806[] = {Value(0.1), Value(0.0), Value(0.1), Value(0.012), TX(3988)}; invoke(t254805, NM(126), SITE(167610), t254806, uint32_t(5)); }); });
(void)({ const Value t254807 = p2_101145; ({ const Value t254808[] = {Value(0.09), Value(0.012), Value(0.12), Value(0.012), TX(4001)}; invoke(t254807, NM(126), SITE(167611), t254808, uint32_t(5)); }); });
(void)({ const Value t254809 = p2_101145; ({ const Value t254810[] = {Value(0.13), Value(0.035), Value(0.012), TX(1661)}; invoke(t254809, NM(112), SITE(167612), t254810, uint32_t(4)); }); });
(void)({ const Value t254811 = p2_101145; ({ const Value t254812[] = {Value(0.02), Value(0.14), Value(0.07), Value(0.055), TX(2445), TX(4068), Value(0.008)}; invoke(t254811, NM(126), SITE(167613), t254812, uint32_t(7)); }); });
(void)({ const Value t254813 = p2_101145; ({ const Value t254814[] = {TX(8458), Value(0.055), Value(0.158), Value(0.016), TX(3825)}; invoke(t254813, NM(122), SITE(167614), t254814, uint32_t(5)); }); });
return undefined;
}
// lift5 159272
Value w18901(const Call& c) { (void)c;      
return undefined;
}
// boiler 159359
Value w18919(const Call& c) { (void)c;     Value p_101606 = c[0]; Value t_101607 = c[1]; Value t255977 = c[2]; if (t255977.undef()) t255977 = Value(object()); Value s2_101608 = t255977; 
(void)({ const Value t255978 = p_101606; ({ const Value t255979[] = {Value(0.17), Value(0.7), Value(0.09), Value(1.2), TX(4230)}; invoke(t255978, NM(126), SITE(168557), t255979, uint32_t(5)); }); });
(void)({ const Value t255980 = p_101606; ({ const Value t255981[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.7), ({ const Value t255982 = p_101606; ({ const Value t255983[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16431)}), listed({Value(0.3), TX(16432)}), listed({Value(1.0), TX(16433)})}; invoke(t255982, NM(236), SITE(168558), t255983, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t255980, NM(126), SITE(168559), t255981, uint32_t(7)); }); });
(void)({ const Value t255984 = p_101606; ({ const Value t255985[] = {Value(0.13), Value(0.1), Value(0.16), Value(0.07), TX(16434), Value(1.0), Value(0.01)}; invoke(t255984, NM(126), SITE(168560), t255985, uint32_t(7)); }); });
{ double n3_101610 = 0.0;
for (; (n3_101610 < 4.0); (n3_101610 = (n3_101610 + 1.0))) {
{
double f3_101611 = (0.02 + (0.014 * std::fabs(std::sin(({ double t255987 = (num(t_101607) * 9.0); (t255987 + (n3_101610 * 1.7)); })))));
(void)({ const Value t255988 = p_101606; ({ const Value t255989[] = {listed({listed({Value((0.145 + (n3_101610 * 0.036))), Value(0.108)}), listed({Value((0.16 + (n3_101610 * 0.036))), Value((0.108 + f3_101611))}), listed({Value((0.172 + (n3_101610 * 0.036))), Value(0.108)})}), TX(16435), Value(0.0)}; invoke(t255988, NM(221), SITE(168561), t255989, uint32_t(3)); }); });
}
} }
(void)({ const Value t255990 = p_101606; ({ const Value t255991[] = {Value(0.32), Value(0.24), Value(0.045), TX(16426)}; invoke(t255990, NM(112), SITE(168562), t255991, uint32_t(4)); }); });
double v_101609 = (1.4 + (0.1 * std::sin((num(t_101607) * 0.7))));
(void)({ const Value t255992 = p_101606; ({ const Value t255993[] = {listed({listed({Value(0.32), Value(0.24)}), listed({Value((0.32 + (0.035 * std::cos(v_101609)))), Value((0.24 + (0.035 * std::sin(v_101609))))})}), TX(3909), Value(0.006)}; invoke(t255992, NM(183), SITE(168563), t255993, uint32_t(3)); }); });
(void)({ const Value t255994 = p_101606; ({ const Value t255995[] = {Value(0.05), Value(0.4), Value(0.26), Value(0.14), TX(16436), Value(0.0)}; invoke(t255994, NM(126), SITE(168564), t255995, uint32_t(6)); }); });
(void)({ const Value t255996 = p_101606; ({ const Value t255997[] = {TX(16437), Value(0.18), Value(0.485), Value(0.05), TX(16438)}; invoke(t255996, NM(122), SITE(168565), t255997, uint32_t(5)); }); });
(void)({ const Value t255998 = p_101606; ({ const Value t255999[] = {TX(16439), Value(0.18), Value(0.425), Value(0.05), TX(16438)}; invoke(t255998, NM(122), SITE(168566), t255999, uint32_t(5)); }); });
for (Walk t256000(listed({Value(0.08), Value(0.2), Value(0.32)})); t256000.next();) { Value a2_101612 = t256000.now();
(void)({ const Value t256001 = p_101606; ({ const Value t256002[] = {listed({listed({a2_101612, Value(0.0)}), listed({a2_101612, Value((-0.32))})}), TX(4235), Value(0.022)}; invoke(t256001, NM(255), SITE(168567), t256002, uint32_t(3)); }); });
}
return undefined;
}
// function 160142
Value w19003(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101827 = c[0]; 
const Value t256657 = c2_101827; needObject(t256657); Value P14_101828 = get(t256657, NM(633), SITE(169017)); Value w_101829 = ({ const Value t256658[] = {TX(2880), get(P14_101828, NM(447), SITE(169018)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t256658, uint32_t(3)); }); double x_101830 = (num(get(P14_101828, NM(1592), SITE(169019))) - 0.62);
(void)({ const Value t256663 = ({ const Value t256661 = ({ const Value t256659 = w_101829; ({ const Value t256660[] = {TX(61), Value(3.0)}; invoke(t256659, NM(922), SITE(169020), t256660, uint32_t(2)); }); }); ({ const Value t256662[] = {Value(x_101830), Value(1.3)}; invoke(t256661, NM(918), SITE(169021), t256662, uint32_t(2)); }); }); ({ const Value t256664[] = {Value(1.0)}; invoke(t256663, NM(644), SITE(169022), t256664, uint32_t(1)); }); });
Value t0_101831 = get(w_101829, NM(122), SITE(169023));
(void)({ const Value t256673 = ({ const Value t256671 = ({ const Value t256669 = ({ const Value t256667 = ({ const Value t256665 = w_101829; ({ const Value t256666[] = {TX(1147), Value(2.4)}; invoke(t256665, NM(922), SITE(169024), t256666, uint32_t(2)); }); }); ({ const Value t256668[] = {TX(762), Value(1.8)}; invoke(t256667, NM(922), SITE(169025), t256668, uint32_t(2)); }); }); ({ const Value t256670[] = {TX(470), Value(1.2)}; invoke(t256669, NM(922), SITE(169026), t256670, uint32_t(2)); }); }); ({ const Value t256672[] = {get(P14_101828, NM(447), SITE(169027)), Value(1.1)}; invoke(t256671, NM(918), SITE(169028), t256672, uint32_t(2)); }); }); invoke(t256673, NM(75), SITE(169029), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101829, NM(122), SITE(169030)), Value(array()), listed({listed({Value(0.0), TX(4185), Value(0.0), Value(0.85), add(t0_101831, Value(0.4))}), listed({add(t0_101831, Value(0.4)), TX(984), Value((-3.0)), Value(0.85)})}), Value(function(w19004, "at", 1, {w_101829, t0_101831}, 2))});
}
// function 162588
Value w19307(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102650 = c[0]; 
const Value t258656 = c2_102650; needObject(t258656); Value P14_102651 = get(t258656, NM(633), SITE(170365)); Value x_102652 = add(get(get(get(P14_102651, NM(53), SITE(170366)), NM(3130), SITE(170367)), NM(7), SITE(170368)), Value(0.62)); Value w_102653 = ({ const Value t258657[] = {TX(2886), get(P14_102651, NM(447), SITE(170369)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t258657, uint32_t(3)); });
(void)({ const Value t258660 = ({ const Value t258658 = w_102653; ({ const Value t258659[] = {x_102652, Value(1.1)}; invoke(t258658, NM(918), SITE(170370), t258659, uint32_t(2)); }); }); ({ const Value t258661[] = {Value((-1.0))}; invoke(t258660, NM(644), SITE(170371), t258661, uint32_t(1)); }); });
Value t0_102654 = get(w_102653, NM(122), SITE(170372));
(void)({ const Value t258666 = ({ const Value t258664 = ({ const Value t258662 = w_102653; ({ const Value t258663[] = {TX(657), Value(3.2), made(SHAPE(883), {made(SHAPE(2585), {listed({Value(0.36), Value((-0.14))}), Value(0.12)})})}; invoke(t258662, NM(922), SITE(170373), t258663, uint32_t(3)); }); }); ({ const Value t258665[] = {get(P14_102651, NM(447), SITE(170374)), Value(1.1)}; invoke(t258664, NM(918), SITE(170375), t258665, uint32_t(2)); }); }); invoke(t258666, NM(75), SITE(170376), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102653, NM(122), SITE(170377)), listed({listed({add(t0_102654, Value(1.4)), TX(2886), TX(16710)})}), listed({listed({t0_102654, TX(1204), Value(0.0), Value(0.75), add(t0_102654, Value(3.2))})}), Value(function(w19308, "at", 1, {w_102653, t0_102654, x_102652}, 2))});
}
// function 162595
Value w19309(const Call& c) { (void)c;   const Value x_102652 = c.fn->held_()[0]; const Value t_102655 = c.fn->held_()[1];  Value p_102657 = c[0]; 
(void)({ const Value t258670 = p_102657; ({ const Value t258671[] = {Value((num(x_102652) - 0.38)), Value(1.02), Value(function(w19310, "", 1, {}, 2)), Value(0.35)}; invoke(t258670, NM(431), SITE(170379), t258671, uint32_t(4)); }); });
{ double n3_102659 = 0.0;
for (; (n3_102659 < 4.0); (n3_102659 = (n3_102659 + 1.0))) {
{
Value u_102660 = f58(t_102655, 2.4, n3_102659, Value(4.0), undefined);
(void)({ const Value t258673 = p_102657; ({ const Value t258674[] = {Value(({ double t258675 = (num(x_102652) - 0.56); (t258675 - (num(u_102660) * 0.04)); })), Value((1.06 - (num(u_102660) * 0.5))), Value(0.005), Value(0.014), TX(3727), Value(0.0)}; invoke(t258673, NM(216), SITE(170380), t258674, uint32_t(6)); }); });
}
} }
return undefined;
}
// quiet3 162972
Value w19370(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t259055[] = {G.soon_5196}; call(global(NM(1214), SITE(170719)), undefined, t259055, uint32_t(1)); });
(void)(G.until_5195 = Value(0.0));
(void)({ const Value t259056 = G.voice2_5194; invoke(t259056, NM(944), SITE(170720), nullptr, uint32_t(0)); });
return undefined;
}
// things 163629
Value w19455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V3_103015 = get(self, NM(2206), SITE(171608));
if (!truthy(V3_103015)) {
return Value(array());
}
Value l_103016 = ({ const Value t259965 = ({ const Value t259963 = get(get(self, NM(445), SITE(171609)), NM(440), SITE(171610)); ({ const Value t259964[] = {Value(function(w19456, "", 1, {}, 2))}; invoke(t259963, NM(52), SITE(171611), t259964, uint32_t(1)); }); }); ({ const Value t259966[] = {Value(function(w19457, "", 1, {V3_103015}, 2))}; invoke(t259965, NM(16), SITE(171612), t259966, uint32_t(1)); }); });
if (truthy(({ Value t259968; t259968 = ({ const Value t259970 = ({ Value t259969 = G.PLACE5_5129; element(t259969, get(self, NM(419), SITE(171613))); }); if (t259970.none()) goto L259967; get(t259970, NM(1361), SITE(171614)); }); L259967: t259968; }))) {
(void)({ const Value t259971 = l_103016; ({ Arr* t259972 = array(1); spread(t259972, ({ const Value t259974 = ({ Value t259973 = G.PLACE5_5129; element(t259973, get(self, NM(419), SITE(171615))); }); ({ const Value t259975[] = {self}; invoke(t259974, NM(1361), SITE(171616), t259975, uint32_t(1)); }); })); const Value t259972r = invoke(t259971, NM(2), SITE(171617), t259972->a, uint32_t(t259972->n)); keep(t259972); t259972r; }); });
}
if (equal(get(self, NM(419), SITE(171618)), TX(2884))) {
{
const Value t259980 = listOf(({ const Value t259979 = ({ Value t259977; t259977 = ({ const Value t259978 = get(self, NM(179), SITE(171619)); if (t259978.none()) goto L259976; get(t259978, NM(3921), SITE(171620)); }); L259976: t259977; }); truthy(t259979) ? t259979 : listed({get(get(self, NM(445), SITE(171621)), NM(1548), SITE(171622)), Value(2.0)}); })); Value a2_103019 = element(t259980, 0.0); Value b_103020 = element(t259980, 1.0);
(void)({ const Value t259981 = l_103016; ({ const Value t259982[] = {made(SHAPE(2578), {TX(16729), Value(({ Value t259985 = ({ const Value t259983 = V3_103015; ({ const Value t259984[] = {a2_103019}; invoke(t259983, NM(83), SITE(171623), t259984, uint32_t(1)); }); }); (num(t259985) - (0.12 * num(get(V3_103015, NM(135), SITE(171624))))); })), Value(({ Value t259987 = get(V3_103015, NM(88), SITE(171625)); (num(t259987) - ({ Value t259986 = add(b_103020, Value(0.12)); (num(t259986) * num(get(V3_103015, NM(135), SITE(171626)))); })); })), Value((0.24 * num(get(V3_103015, NM(135), SITE(171627))))), Value((0.3 * num(get(V3_103015, NM(135), SITE(171628)))))}), made(SHAPE(2578), {TX(629), ({ const Value t259988 = V3_103015; ({ const Value t259989[] = {add(element(get(get(self, NM(445), SITE(171629)), NM(374), SITE(171630)), 1.0), Value(0.2))}; invoke(t259988, NM(83), SITE(171631), t259989, uint32_t(1)); }); }), ({ Value t259990 = get(V3_103015, NM(8), SITE(171632)); add(t259990, Value((0.3 * num(get(V3_103015, NM(135), SITE(171633)))))); }), Value((1.3 * num(get(V3_103015, NM(135), SITE(171634))))), Value((1.1 * num(get(V3_103015, NM(135), SITE(171635)))))}), made(SHAPE(2578), {TX(6581), ({ const Value t259991 = V3_103015; ({ const Value t259992[] = {element(get(get(self, NM(445), SITE(171636)), NM(374), SITE(171637)), 0.0)}; invoke(t259991, NM(83), SITE(171638), t259992, uint32_t(1)); }); }), ({ Value t259993 = get(V3_103015, NM(8), SITE(171639)); add(t259993, Value((0.1 * num(get(V3_103015, NM(135), SITE(171640)))))); }), Value((3.3 * num(get(V3_103015, NM(135), SITE(171641))))), Value((1.4 * num(get(V3_103015, NM(135), SITE(171642)))))})}; invoke(t259981, NM(2), SITE(171643), t259982, uint32_t(3)); }); });
(void)({ const Value t259994 = get(get(self, NM(445), SITE(171644)), NM(258), SITE(171645)); ({ const Value t259995[] = {Value(function(w19458, "", 2, {l_103016, V3_103015}, 2))}; invoke(t259994, NM(21), SITE(171646), t259995, uint32_t(1)); }); });
}
}
return ({ const Value t259996 = l_103016; ({ const Value t259997[] = {Value(function(w19459, "", 1, {V3_103015}, 2))}; invoke(t259996, NM(52), SITE(171647), t259997, uint32_t(1)); }); });
}
// function 163639
Value w19459(const Call& c) { (void)c;   const Value V3_103015 = c.fn->held_()[0];  Value q2_103023 = c[0]; 
return Value(((less(({ Value t260013 = get(q2_103023, NM(7), SITE(171667)); add(t260013, get(q2_103023, NM(4), SITE(171668))); }), Value(0.0), 1) && ({ Value t260014 = get(q2_103023, NM(7), SITE(171669)); less(t260014, get(V3_103015, NM(4), SITE(171670)), 0); })) && less(({ Value t260015 = get(q2_103023, NM(8), SITE(171671)); add(t260015, get(q2_103023, NM(182), SITE(171672))); }), Value(0.0), 1)));
}
// draw 163733
Value w19477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value x_103076 = ({ Value t260223; t260223 = ({ const Value t260224 = get(self, NM(77), SITE(171891)); if (t260224.none()) goto L260222; invoke(t260224, NM(1188), SITE(171892), nullptr, uint32_t(0)); }); L260222: t260223; });
if ((!truthy(x_103076) || !truthy(get(self, NM(419), SITE(171893))))) {
return undefined;
}
(void)({ const Value t260225 = self; ({ const Value t260226[] = {x_103076, get(get(self, NM(77), SITE(171894)), NM(4), SITE(171895)), get(get(self, NM(77), SITE(171896)), NM(182), SITE(171897)), get(get(self, NM(77), SITE(171898)), NM(217), SITE(171899))}; invoke(t260225, NM(267), SITE(171900), t260226, uint32_t(4)); }); });
return undefined;
}
// function 163819
Value w19489(const Call& c) { Globals& G = *now_; (void)c;   const double up6_103101 = num(c.fn->held_()[0]); const Value G16_103093 = c.fn->held_()[1];  Value p3_103144 = c[0]; 
(void)({ const Value t260523 = p3_103144; ({ const Value t260524[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t260523, NM(315), SITE(172153), t260524, uint32_t(3)); }); });
(void)({ const Value t260525[] = {p3_103144, add(Value(up6_103101), get(G16_103093, NM(528), SITE(172154)))}; call(G.boxstand_1507, undefined, t260525, uint32_t(2)); });
return undefined;
}
// function 163824
Value w19491(const Call& c) { Globals& G = *now_; (void)c;   const double up6_103101 = num(c.fn->held_()[0]); const Value G16_103093 = c.fn->held_()[1];  Value p3_103147 = c[0]; 
(void)({ const Value t260529 = p3_103147; ({ const Value t260530[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t260529, NM(315), SITE(172157), t260530, uint32_t(3)); }); });
(void)({ const Value t260531[] = {p3_103147, add(Value(up6_103101), get(G16_103093, NM(528), SITE(172158)))}; call(G.stand2_1509, undefined, t260531, uint32_t(2)); });
return undefined;
}
// function 164090
Value w19546(const Call& c) { (void)c;   const Value room8_103294 = c.fn->held_()[0];  Value b_103295 = c[0]; 
return ({ const Value t260912 = b_103295; ({ const Value t260913[] = {TX(4854), Value(equal(get(get(b_103295, NM(2362), SITE(172558)), NM(419), SITE(172559)), room8_103294))}; invoke(t260912, NM(2356), SITE(172560), t260913, uint32_t(2)); }); });
}
// pipe5 164223
Value w19575(const Call& c) { Globals& G = *now_; (void)c;     Value G16_103368 = c[0]; 
return ({ const Value t261125 = ({ Value t261122; t261122 = ({ const Value t261124 = get(({ Value t261123 = G.ART_1315; element(t261123, get(G16_103368, NM(110), SITE(172767))); }), NM(1049), SITE(172768)); if (t261124.none()) goto L261121; element(t261124, 0.0); }); L261121: t261122; }); truthy(t261125) ? t261125 : made(SHAPE(79), {add(get(G16_103368, NM(534), SITE(172769)), Value(0.1)), Value(0.3)}); });
}
// hold 164833
Value w19667(const Call& c) { (void)c;   const Value snd_103603 = c.fn->held_()[0];  Value q2_103606 = restArgs(c, 0); 
return ({ Value t261585; t261585 = ({ const Value t261586 = snd_103603; if (t261586.none()) goto L261584; ({ Arr* t261587 = array(1); spread(t261587, q2_103606); const Value t261587r = invoke(t261586, NM(499), SITE(173137), t261587->a, uint32_t(t261587->n)); keep(t261587); t261587r; }); }); L261584: t261585; });
}
// function 165631
Value w19781(const Call& c) { Globals& G = *now_; (void)c;   const Value o_104085 = c.fn->held_()[0];  Value v_104087 = c[0]; Value i_104088 = c[1]; 
return Value(double(i32(num(({ const Value t262836[] = {element(listed({Value(62.0), Value(70.0), Value(78.0)}), i_104088), v_104087, o_104085}; call(G.mix34_5286, undefined, t262836, uint32_t(3)); }))) | i32(0.0)));
}
// function 165985
Value w19824(const Call& c) { (void)c;   const double col_104186 = num(c.fn->held_()[0]); const bool low9_104184 = truthy(c.fn->held_()[1]);  Value i_104191 = c[0]; 
return Value(({ double t263292 = (num(add(i_104191, Value(0.5))) * col_104186); (t263292 + (low9_104184 ? 0.0 : (num(element(listed({Value(0.032), Value(0.0), Value((-0.03))}), i_104191)) * col_104186))); }));
}
// table 166116
Value w19835(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263457 = self; needObject(t263457); Value L3_104265 = get(t263457, NM(171), SITE(174482)); Value w_104266 = get(t263457, NM(4), SITE(174483)); Value h4_104267 = get(t263457, NM(182), SITE(174484)); Value pd_104268 = get(t263457, NM(3793), SITE(174485)); double H6_104269 = (num(h4_104267) - num(get(L3_104265, NM(830), SITE(174486)))); Value c2_104270 = ({ const Value t263458 = self; ({ const Value t263459[] = {Value((num(w_104266) * num(pd_104268))), Value(((H6_104269 + 2.0) * num(pd_104268)))}; invoke(t263458, NM(1498), SITE(174487), t263459, uint32_t(2)); }); }); Value x_104271 = ({ const Value t263460 = c2_104270; ({ const Value t263461[] = {TX(19)}; invoke(t263460, NM(41), SITE(174488), t263461, uint32_t(1)); }); }); Value R3_104272 = ({ const Value t263462[] = {Value(11.0)}; call(G.rng8_5348, undefined, t263462, uint32_t(1)); }); double vx_104273 = (num(w_104266) / 2.0); double hz_104274 = ({ Value t263463 = get(L3_104265, NM(2466), SITE(174489)); (num(t263463) - num(get(L3_104265, NM(830), SITE(174490)))); });
(void)({ const Value t263464 = x_104271; ({ const Value t263465[] = {pd_104268, pd_104268}; invoke(t263464, NM(155), SITE(174491), t263465, uint32_t(2)); }); });
(void)({ const Value t263466 = x_104271; ({ const Value t263467[] = {Value(0.0), Value(2.0)}; invoke(t263466, NM(180), SITE(174492), t263467, uint32_t(2)); }); });
(void)({ const Value t263468 = TX(17065); set(x_104271, NM(25), t263468, SITE(174493)); t263468; });
(void)({ const Value t263469 = x_104271; ({ const Value t263470[] = {Value(0.0), Value(0.0), w_104266, Value(H6_104269)}; invoke(t263469, NM(44), SITE(174494), t263470, uint32_t(4)); }); });
double n3_104276 = (truthy(get(self, NM(450), SITE(174495))) ? 15.0 : 9.0); double W8_104277 = ((num(w_104266) * 1.9) / n3_104276);
{ double i_104283 = (-1.0);
for (; (i_104283 <= n3_104276); (i_104283 = (i_104283 + 1.0))) {
{
double a2_104284 = ({ double t263472 = (vx_104273 - (num(w_104266) * 0.95)); (t263472 + (i_104283 * W8_104277)); }); double b_104285 = (a2_104284 + W8_104277);
(void)({ const Value t263473 = x_104271; invoke(t263473, NM(159), SITE(174496), nullptr, uint32_t(0)); });
(void)({ const Value t263474 = x_104271; ({ const Value t263475[] = {Value(f19836(a2_104284, 0.0, vx_104273, hz_104274, H6_104269)), Value(0.0)}; invoke(t263474, NM(166), SITE(174497), t263475, uint32_t(2)); }); });
(void)({ const Value t263476 = x_104271; ({ const Value t263477[] = {Value(f19836(b_104285, 0.0, vx_104273, hz_104274, H6_104269)), Value(0.0)}; invoke(t263476, NM(165), SITE(174498), t263477, uint32_t(2)); }); });
(void)({ const Value t263478 = x_104271; ({ const Value t263479[] = {Value(f19836(b_104285, H6_104269, vx_104273, hz_104274, H6_104269)), Value(H6_104269)}; invoke(t263478, NM(165), SITE(174499), t263479, uint32_t(2)); }); });
(void)({ const Value t263480 = x_104271; ({ const Value t263481[] = {Value(f19836(a2_104284, H6_104269, vx_104273, hz_104274, H6_104269)), Value(H6_104269)}; invoke(t263480, NM(165), SITE(174500), t263481, uint32_t(2)); }); });
(void)({ const Value t263482 = x_104271; invoke(t263482, NM(164), SITE(174501), nullptr, uint32_t(0)); });
(void)({ const Value t263485 = glue({TX(85), (less(call(R3_104272, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17066) : TX(17067)), TX(1), ({ const Value t263483 = Value((0.05 + (0.16 * num(call(R3_104272, undefined, nullptr, uint32_t(0)))))); ({ const Value t263484[] = {Value(3.0)}; invoke(t263483, NM(174), SITE(174502), t263484, uint32_t(1)); }); }), TX(21)}); set(x_104271, NM(25), t263485, SITE(174503)); t263485; });
(void)({ const Value t263486 = x_104271; invoke(t263486, NM(161), SITE(174504), nullptr, uint32_t(0)); });
{ double g_104286 = 0.0;
for (; (g_104286 < 9.0); (g_104286 = (g_104286 + 1.0))) {
{
double u_104287 = (a2_104284 + (W8_104277 * num(call(R3_104272, undefined, nullptr, uint32_t(0))))); double y12_104288 = ((H6_104269 * num(call(R3_104272, undefined, nullptr, uint32_t(0)))) * 0.8); double y2_104289 = (y12_104288 + (H6_104269 * (0.15 + (0.4 * num(call(R3_104272, undefined, nullptr, uint32_t(0))))))); double s2_104290 = ((W8_104277 * 0.05) * (num(call(R3_104272, undefined, nullptr, uint32_t(0))) - 0.5));
(void)({ const Value t263490 = glue({TX(17068), ({ const Value t263488 = Value((0.1 + (0.18 * num(call(R3_104272, undefined, nullptr, uint32_t(0)))))); ({ const Value t263489[] = {Value(3.0)}; invoke(t263488, NM(174), SITE(174505), t263489, uint32_t(1)); }); }), TX(21)}); set(x_104271, NM(158), t263490, SITE(174506)); t263490; });
(void)({ const Value t263491 = add(Value(0.7), call(R3_104272, undefined, nullptr, uint32_t(0))); set(x_104271, NM(162), t263491, SITE(174507)); t263491; });
(void)({ const Value t263492 = x_104271; invoke(t263492, NM(159), SITE(174508), nullptr, uint32_t(0)); });
(void)({ const Value t263493 = x_104271; ({ const Value t263494[] = {Value(f19836(u_104287, y12_104288, vx_104273, hz_104274, H6_104269)), Value(y12_104288)}; invoke(t263493, NM(166), SITE(174509), t263494, uint32_t(2)); }); });
(void)({ const Value t263495 = x_104271; ({ const Value t263496[] = {Value(f19836((u_104287 + (s2_104290 * 3.0)), ((y12_104288 + y2_104289) / 2.0), vx_104273, hz_104274, H6_104269)), Value(((y12_104288 + y2_104289) / 2.0)), Value(f19836((u_104287 + s2_104290), y2_104289, vx_104273, hz_104274, H6_104269)), Value(y2_104289)}; invoke(t263495, NM(212), SITE(174510), t263496, uint32_t(4)); }); });
(void)({ const Value t263497 = x_104271; invoke(t263497, NM(163), SITE(174511), nullptr, uint32_t(0)); });
}
} }
if (less(call(R3_104272, undefined, nullptr, uint32_t(0)), Value(0.4), 0)) {
{
double y2_104291 = (H6_104269 * (0.1 + (0.7 * num(call(R3_104272, undefined, nullptr, uint32_t(0)))))); double u_104292 = (a2_104284 + (W8_104277 * (0.3 + (0.4 * num(call(R3_104272, undefined, nullptr, uint32_t(0)))))));
(void)({ const Value t263498 = TX(17069); set(x_104271, NM(25), t263498, SITE(174512)); t263498; });
(void)({ const Value t263499 = x_104271; invoke(t263499, NM(159), SITE(174513), nullptr, uint32_t(0)); });
(void)({ const Value t263500 = x_104271; ({ const Value t263501[] = {Value(f19836(u_104292, y2_104291, vx_104273, hz_104274, H6_104269)), Value(y2_104291), Value(5.0), Value(2.6), Value(0.0), Value(0.0), G.TAU82_5339}; invoke(t263500, NM(160), SITE(174514), t263501, uint32_t(7)); }); });
(void)({ const Value t263502 = x_104271; invoke(t263502, NM(161), SITE(174515), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t263503 = TX(17070); set(x_104271, NM(158), t263503, SITE(174516)); t263503; });
(void)({ const double t263504 = 1.3; set(x_104271, NM(162), Value(t263504), SITE(174517)); t263504; });
(void)({ const Value t263505 = x_104271; invoke(t263505, NM(159), SITE(174518), nullptr, uint32_t(0)); });
(void)({ const Value t263506 = x_104271; ({ const Value t263507[] = {Value(f19836(a2_104284, 0.0, vx_104273, hz_104274, H6_104269)), Value(0.0)}; invoke(t263506, NM(166), SITE(174519), t263507, uint32_t(2)); }); });
(void)({ const Value t263508 = x_104271; ({ const Value t263509[] = {Value(f19836(a2_104284, H6_104269, vx_104273, hz_104274, H6_104269)), Value(H6_104269)}; invoke(t263508, NM(165), SITE(174520), t263509, uint32_t(2)); }); });
(void)({ const Value t263510 = x_104271; invoke(t263510, NM(163), SITE(174521), nullptr, uint32_t(0)); });
}
} }
for (Walk t263511(listed({listed({Value(0.86), Value(0.13), Value(13.0)}), listed({Value(0.2), Value(0.2), Value(11.0)})})); t263511.next();) { const Value t263512 = listOf(t263511.now()); Value a2_104293 = element(t263512, 0.0); Value y2_104294 = element(t263512, 1.0); Value r_104295 = element(t263512, 2.0);
{
(void)({ const Value t263513 = TX(17071); set(x_104271, NM(158), t263513, SITE(174522)); t263513; });
(void)({ const double t263514 = 1.8; set(x_104271, NM(162), Value(t263514), SITE(174523)); t263514; });
(void)({ const Value t263515 = x_104271; invoke(t263515, NM(159), SITE(174524), nullptr, uint32_t(0)); });
(void)({ const Value t263516 = x_104271; ({ const Value t263517[] = {Value((num(w_104266) * num(a2_104293))), Value((H6_104269 * num(y2_104294))), r_104295, Value((num(r_104295) * G.F5_5345)), Value(0.0), Value(0.4), Value(5.6)}; invoke(t263516, NM(160), SITE(174525), t263517, uint32_t(7)); }); });
(void)({ const Value t263518 = x_104271; invoke(t263518, NM(163), SITE(174526), nullptr, uint32_t(0)); });
}
}
Value m3_104278 = ({ const Value t263519 = self; ({ const Value t263520[] = {Value((num(w_104266) / 4.0)), Value((H6_104269 / 4.0))}; invoke(t263519, NM(1498), SITE(174527), t263520, uint32_t(2)); }); }); Value y_104279 = ({ const Value t263521 = m3_104278; ({ const Value t263522[] = {TX(19)}; invoke(t263521, NM(41), SITE(174528), t263522, uint32_t(1)); }); });
(void)({ const Value t263523 = y_104279; ({ const Value t263524[] = {Value(0.25), Value(0.25)}; invoke(t263523, NM(155), SITE(174529), t263524, uint32_t(2)); }); });
(void)({ const Value t263525 = TX(17072); set(y_104279, NM(25), t263525, SITE(174530)); t263525; });
(void)({ const Value t263526 = y_104279; ({ const Value t263527[] = {Value(0.0), Value(0.0), w_104266, Value(H6_104269)}; invoke(t263526, NM(44), SITE(174531), t263527, uint32_t(4)); }); });
(void)({ const Value t263528 = TX(296); set(y_104279, NM(220), t263528, SITE(174532)); t263528; });
double cy_104280 = ({ double t263530 = ({ Value t263529 = get(L3_104265, NM(1057), SITE(174533)); (num(t263529) - num(get(L3_104265, NM(830), SITE(174534)))); }); (t263530 - (truthy(get(self, NM(450), SITE(174535))) ? 4.0 : 12.0)); });
(void)({ double t263531 = (num(w_104266) * 0.5); double t263532 = (num(w_104266) * (truthy(get(self, NM(450), SITE(174536))) ? 0.62 : 0.85)); double t263533 = (H6_104269 * (truthy(get(self, NM(450), SITE(174537))) ? 0.82 : 0.62)); f1760(y_104279, Value(t263531), Value(cy_104280), Value(t263532), Value(t263533), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.82)); });
(void)({ double t263534 = (num(w_104266) * 0.5); double t263535 = (num(w_104266) * 0.42); f1760(y_104279, Value(t263534), Value(cy_104280), Value(t263535), Value((H6_104269 * 0.36)), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.34)); });
(void)({ const Value t263536 = TX(1868); set(x_104271, NM(220), t263536, SITE(174538)); t263536; });
(void)({ const Value t263537 = x_104271; ({ const Value t263538[] = {m3_104278, Value(1.0), Value(1.0), Value((num(get(m3_104278, NM(27), SITE(174539))) - 2.0)), Value((num(get(m3_104278, NM(40), SITE(174540))) - 2.0)), Value(0.0), Value(0.0), w_104266, Value(H6_104269)}; invoke(t263537, NM(46), SITE(174541), t263538, uint32_t(9)); }); });
(void)({ const Value t263539 = TX(97); set(x_104271, NM(220), t263539, SITE(174542)); t263539; });
(void)({ const Value t263540 = TX(17073); set(x_104271, NM(25), t263540, SITE(174543)); t263540; });
(void)({ const Value t263541 = x_104271; ({ const Value t263542[] = {Value(0.0), Value((-2.0)), w_104266, Value(2.0)}; invoke(t263541, NM(44), SITE(174544), t263542, uint32_t(4)); }); });
(void)({ const Value t263543 = TX(17074); set(x_104271, NM(25), t263543, SITE(174545)); t263543; });
(void)({ const Value t263544 = x_104271; ({ const Value t263545[] = {Value(0.0), Value(0.0), w_104266, Value(1.0)}; invoke(t263544, NM(44), SITE(174546), t263545, uint32_t(4)); }); });
return made(SHAPE(570), {c2_104270});
}
// things 166455
Value w19863(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t264022 = self; invoke(t264022, NM(193), SITE(174978), nullptr, uint32_t(0)); });
(void)({ const Value t264023 = self; invoke(t264023, NM(1727), SITE(174979), nullptr, uint32_t(0)); });
(void)({ const Value t264024 = self; invoke(t264024, NM(700), SITE(174980), nullptr, uint32_t(0)); });
return undefined;
}
// frame 166750
Value w19923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_104670 = c[0]; 
if (truthy(({ const Value t264352 = ({ const Value t264351 = ({ const bool t264346 = !truthy(get(get(self, NM(82), SITE(175156)), NM(1856), SITE(175157))); t264346 ? Value(t264346) : get(global(NM(5), SITE(175158)), NM(952), SITE(175159)); }); truthy(t264351) ? t264351 : ({ Value t264348; t264348 = ({ const Value t264349 = get(self, NM(3527), SITE(175160)); const Value t264350 = get(t264349, NM(2856), SITE(175161)); if (t264350.none()) goto L264347; call(t264350, t264349, nullptr, uint32_t(0)); }); L264347: t264348; }); }); truthy(t264352) ? t264352 : Value(!truthy(get(self, NM(217), SITE(175162)))); }))) {
return undefined;
}
Value w_104671 = get(get(self, NM(128), SITE(175163)), NM(3516), SITE(175164));
if (!truthy(w_104671)) {
return undefined;
}
if ((!equal(w_104671, get(self, NM(4), SITE(175165))) || ({ Value t264353 = get(self, NM(2592), SITE(175166)); !equal(t264353, global(NM(1112), SITE(175167))); }))) {
{
(void)({ const Value t264354 = w_104671; set(self, NM(4), t264354, SITE(175168)); t264354; });
(void)({ const Value t264355 = global(NM(1112), SITE(175169)); set(self, NM(2592), t264355, SITE(175170)); t264355; });
(void)({ const Value t264356 = null; set(self, NM(88), t264356, SITE(175171)); t264356; });
(void)({ const bool t264357 = true; set(self, NM(1273), Value(t264357), SITE(175172)); t264357; });
}
}
if (truthy(({ const Value t264358 = get(self, NM(923), SITE(175173)); !truthy(t264358) ? t264358 : get(self, NM(523), SITE(175174)); }))) {
(void)({ const Value t264359 = self; invoke(t264359, NM(1638), SITE(175175), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(923), SITE(175176)))) {
{
if (truthy(get(self, NM(1273), SITE(175177)))) {
{
(void)({ const bool t264360 = false; set(self, NM(1273), Value(t264360), SITE(175178)); t264360; });
(void)({ const Value t264361 = self; invoke(t264361, NM(307), SITE(175179), nullptr, uint32_t(0)); });
}
}
if (less(get(self, NM(47), SITE(175180)), Value(0.0), 1)) {
{
(void)({ const Value t264362 = self; const Value t264364 = get(t264362, NM(47), SITE(175181)); const double t264365 = (num(t264364) - num(dt_104670)); set(t264362, NM(47), Value(t264365), SITE(175182)); t264365; });
(void)({ Value t264367; t264367 = ({ const Value t264368 = get(get(self, NM(3527), SITE(175183)), NM(902), SITE(175184)); if (t264368.none()) goto L264366; ({ const Value t264369[] = {Value(array())}; invoke(t264368, NM(2410), SITE(175185), t264369, uint32_t(1)); }); }); L264366: t264367; });
}
}
return undefined;
}
}
Value wait_104672 = ({ const Value t264371 = add(({ const Value t264370 = get(self, NM(856), SITE(175186)); truthy(t264370) ? t264370 : Value(0.0); }), dt_104670); set(self, NM(856), t264371, SITE(175187)); t264371; });
if (less(wait_104672, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t264372 = 0.0; set(self, NM(856), Value(t264372), SITE(175188)); t264372; });
Value snd_104673 = get(get(self, NM(3527), SITE(175189)), NM(902), SITE(175190));
(void)({ Value t264374; t264374 = ({ const Value t264375 = snd_104673; if (t264375.none()) goto L264373; ({ const Value t264376[] = {TX(4086), get(self, NM(1896), SITE(175191))}; invoke(t264375, NM(371), SITE(175192), t264376, uint32_t(2)); }); }); L264373: t264374; });
(void)({ const Value t264377 = self; const Value t264379 = get(t264377, NM(122), SITE(175193)); const Value t264380 = add(t264379, Value(Jmin(num(wait_104672), 0.1))); set(t264377, NM(122), t264380, SITE(175194)); t264380; });
(void)({ const bool t264381 = true; set(self, NM(1273), Value(t264381), SITE(175195)); t264381; });
(void)({ const double t264382 = 2.0; set(self, NM(47), Value(t264382), SITE(175196)); t264382; });
while ((({ Value t264383 = get(self, NM(3623), SITE(175197)); less(t264383, lengthOf(get(get(self, NM(633), SITE(175198)), NM(2116), SITE(175199)), SITE(175200)), 0); }) && ({ Value t264386 = element(({ Value t264384 = get(get(self, NM(633), SITE(175201)), NM(2116), SITE(175202)); element(t264384, get(self, NM(3623), SITE(175203))); }), 0.0); less(t264386, ({ Value t264385 = get(self, NM(122), SITE(175204)); add(t264385, Value(G.AHEAD2_5201)); }), 2); }))) {
{
const Value t264392 = listOf(({ Value t264391 = get(get(self, NM(633), SITE(175205)), NM(2116), SITE(175206)); element(t264391, ({ const Value t264387 = self; const double t264389 = num(get(t264387, NM(3623), SITE(175207))); const double t264390 = (t264389 + 1.0); set(t264387, NM(3623), Value(t264390), SITE(175208)); t264389; })); })); Value at14_104674 = element(t264392, 0.0); Value k_104675 = element(t264392, 1.0); Value dB_104676 = element(t264392, 2.0); Value side7_104677 = element(t264392, 3.0); Value t264393 = element(t264392, 4.0); if (t264393.undef()) t264393 = Value(0.0); Value behind6_104678 = t264393; Value till2_104679 = element(t264392, 5.0);
if (truthy(snd_104673)) {
{
(void)({ const Value t264394 = (truthy(behind6_104678) ? TX(2848) : TX(4086)); set(snd_104673, NM(419), t264394, SITE(175209)); t264394; });
(void)({ const Value t264395 = snd_104673; ({ const Value t264396[] = {k_104675, dB_104676, side7_104677, Value(function(w19924, "", 0, {at14_104674, self}, 2)), (truthy(till2_104679) ? Value(function(w19925, "", 0, {till2_104679, self}, 2)) : null), made(SHAPE(2710), {behind6_104678})}; invoke(t264395, NM(890), SITE(175210), t264396, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t264398; t264398 = ({ const Value t264399 = snd_104673; if (t264399.none()) goto L264397; ({ const Value t264400[] = {Value(array())}; invoke(t264399, NM(2410), SITE(175211), t264400, uint32_t(1)); }); }); L264397: t264398; });
(void)({ const Value t264401 = self; invoke(t264401, NM(2278), SITE(175212), nullptr, uint32_t(0)); });
(void)({ const Value t264402 = self; invoke(t264402, NM(307), SITE(175213), nullptr, uint32_t(0)); });
return undefined;
}
// function 166878
Value w19936(const Call& c) { (void)c;   const Value d_104725 = c.fn->held_()[0];  const Value t264529 = listOf(c[0]); Value k_104727 = element(t264529, 0.0); Value v_104728 = element(t264529, 1.0); 
return glue({({ const Value t264530 = d_104725; ({ const Value t264531[] = {k_104727}; invoke(t264530, NM(230), SITE(175322), t264531, uint32_t(1)); }); }), TX(197), (less(v_104728, Value(0.0), 1) ? TX(23) : TX(24)), TX(197), ({ const Value t264532 = d_104725; ({ const Value t264533[] = {Value(std::fabs(num(v_104728)))}; invoke(t264532, NM(885), SITE(175323), t264533, uint32_t(1)); }); })});
}
// function 167934
Value w20083(const Call& c) { (void)c;   const Value q2_105320 = c.fn->held_()[0];  Value p3_105331 = c[0]; 
return ({ Value t266041 = get(get(q2_105320, NM(846), SITE(176156)), NM(110), SITE(176157)); f1767(p3_105331, t266041, made(SHAPE(851), {Value(1.0)})); });
}
// back 167948
Value w20086(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105333 = c.fn->held_()[0];  Value p_105334 = c[0]; Value w_105335 = c[1]; Value h4_105336 = c[2]; 
return ({ const Value t266043[] = {p_105334, w_105335, h4_105336, made(SHAPE(2741), {listed({listed({Value((equal(get(q2_105333, NM(1095), SITE(176158)), TX(2588)) ? 4.0 : 2.0)), Value(2.9)})})})}; call(G.fore_5439, undefined, t266043, uint32_t(4)); });
}
// lend 168179
Value w20123(const Call& c) { (void)c;     Value q2_105444 = c[0]; 
return made(SHAPE(2731), {Value(10.2), Value(8.2), listed({TX(3335), Value(6.1), Value(15.5)}), listed({Value(240.0), Value(234.0), Value(222.0)}), listed({listed({Value(0.0), TX(4399), Value((-14.0)), Value(0.8), Value(0.8)}), listed({Value(0.2), TX(4377), Value((-3.0)), Value(0.1)}), listed({Value(3.1), TX(3937), Value((-8.0)), Value(0.3)}), listed({Value(4.0), TX(4416), Value((-8.0)), Value(0.3)})}), Value(function(w20124, "live", 2, {q2_105444}, 2))});
}
// function 168353
Value w20152(const Call& c) { Globals& G = *now_; (void)c;   const Value u_105516 = c.fn->held_()[0];  Value p2_105519 = c[0]; 
(void)({ const Value t266514 = p2_105519; ({ const Value t266515[] = {Value(0.35), Value(0.9), Value(0.5)}; invoke(t266514, NM(315), SITE(176352), t266515, uint32_t(3)); }); });
(void)({ const Value t266516[] = {p2_105519, Value(3.0)}; call(G.lying_1505, undefined, t266516, uint32_t(2)); });
(void)({ const Value t266517 = p2_105519; ({ const Value t266518[] = {Value(0.72), Value(0.0), Value(function(w20153, "", 1, {}, 2))}; invoke(t266517, NM(431), SITE(176353), t266518, uint32_t(3)); }); });
if (less(u_105516, Value(1.0), 0)) {
(void)({ const Value t266519 = p2_105519; ({ const Value t266520[] = {Value(1.0), Value(function(w20154, "", 0, {}, 2))}; invoke(t266519, NM(984), SITE(176354), t266520, uint32_t(2)); }); });
}
Value a2_105520 = ({ const Value t266521[] = {Value((-0.4)), Value(0.6), u_105516}; call(G.mix38_5415, undefined, t266521, uint32_t(3)); });
(void)({ const Value t266522 = p2_105519; ({ const Value t266523[] = {glue({TX(1643), a2_105520, TX(4434), add(a2_105520, Value(0.03)), TX(197), ({ const Value t266524[] = {Value(0.64), Value(0.6), u_105516}; call(G.mix38_5415, undefined, t266524, uint32_t(3)); }), TX(197), add(a2_105520, ({ const Value t266525[] = {Value(0.35), Value(0.22), u_105516}; call(G.mix38_5415, undefined, t266525, uint32_t(3)); })), TX(17420), ({ const Value t266526[] = {Value(0.75), Value(1.0), u_105516}; call(G.mix38_5415, undefined, t266526, uint32_t(3)); }), TX(17421), ({ const Value t266527[] = {Value(1.1), Value(1.2), u_105516}; call(G.mix38_5415, undefined, t266527, uint32_t(3)); }), TX(197), ({ const Value t266528[] = {Value(0.68), Value(0.74), u_105516}; call(G.mix38_5415, undefined, t266528, uint32_t(3)); }), TX(197), ({ const Value t266529[] = {Value(1.12), Value(1.52), u_105516}; call(G.mix38_5415, undefined, t266529, uint32_t(3)); }), TX(197), ({ const Value t266530[] = {Value(0.4), Value(0.86), u_105516}; call(G.mix38_5415, undefined, t266530, uint32_t(3)); }), TX(1894), ({ const Value t266531[] = {Value(1.14), Value(1.5), u_105516}; call(G.mix38_5415, undefined, t266531, uint32_t(3)); }), TX(197), ({ const Value t266532[] = {Value(0.2), Value(0.7), u_105516}; call(G.mix38_5415, undefined, t266532, uint32_t(3)); }), TX(17422), ({ const Value t266533[] = {Value(0.1), Value(0.4), u_105516}; call(G.mix38_5415, undefined, t266533, uint32_t(3)); }), TX(17423), ({ const Value t266534[] = {Value(0.7), Value(0.9), u_105516}; call(G.mix38_5415, undefined, t266534, uint32_t(3)); }), TX(4434), ({ const Value t266535[] = {Value(0.4), Value(0.8), u_105516}; call(G.mix38_5415, undefined, t266535, uint32_t(3)); }), TX(1716), ({ const Value t266536[] = {Value(0.2), Value(0.72), u_105516}; call(G.mix38_5415, undefined, t266536, uint32_t(3)); }), TX(4434), ({ const Value t266537[] = {Value((-0.1)), Value(0.66), u_105516}; call(G.mix38_5415, undefined, t266537, uint32_t(3)); }), TX(17424), a2_105520, TX(17425)}), TX(17426), G.INK20_5413, Value(0.02)}; invoke(t266522, NM(217), SITE(176355), t266523, uint32_t(4)); }); });
for (Walk t266538(listed({Value(0.8), Value(0.95), Value(1.05)})); t266538.next();) { Value b_105522 = t266538.now();
(void)({ const Value t266539 = p2_105519; ({ const Value t266540[] = {listed({listed({b_105522, Value(0.08)}), listed({Value((num(b_105522) - 0.03)), Value(0.5)})}), TX(17427), Value(0.015)}; invoke(t266539, NM(183), SITE(176356), t266540, uint32_t(3)); }); });
}
return undefined;
}
// function 168379
Value w20159(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105530 = c[0]; 
return ({ const Value t266564[] = {p2_105530, made(SHAPE(1043), {Value(14.0), Value(0.0)}), Value(3.5), Value(1.0), Value(object()), Value(0.16)}; call(G.auto_5427, undefined, t266564, uint32_t(6)); });
}
// shed3 169368
Value w20291(const Call& c) { Globals& G = *now_; (void)c;     Value p_105985 = c[0]; Value w_105986 = c[1]; Value h4_105987 = c[2]; Value wet7_105988 = c[3]; 
(void)({ const Value t267655[] = {p_105985, Value((-0.1)), add(w_105986, Value(0.2)), add(h4_105987, Value(0.2)), TX(17599), Value(0.26)}; call(G.planks3_5444, undefined, t267655, uint32_t(6)); });
(void)({ const Value t267656 = p_105985; ({ const Value t267657[] = {Value((-0.1)), Value((-2.0)), add(w_105986, Value(0.2)), Value(2.0), ({ const Value t267658 = p_105985; ({ const Value t267659[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17600)}), listed({Value(1.0), TX(17601)})}; invoke(t267658, NM(236), SITE(176894), t267659, uint32_t(6)); }); }), Value(0.0)}; invoke(t267656, NM(126), SITE(176895), t267657, uint32_t(6)); }); });
{ double i_105989 = 0.0;
for (; (i_105989 < 6.0); (i_105989 = (i_105989 + 1.0))) {
(void)({ const Value t267661 = p_105985; ({ const Value t267662[] = {Value((num(({ const Value t267663[] = {Value(i_105989), Value(1.0)}; call(G.hash_226, undefined, t267663, uint32_t(2)); })) * num(w_105986))), Value(((-0.1) - (0.25 * num(({ const Value t267664[] = {Value(i_105989), Value(2.0)}; call(G.hash_226, undefined, t267664, uint32_t(2)); }))))), Value(0.2), Value(0.03), TX(17602), Value(0.0)}; invoke(t267661, NM(216), SITE(176896), t267662, uint32_t(6)); }); });
} }
(void)({ const Value t267665 = p_105985; ({ const Value t267666[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), (truthy(wet7_105988) ? ({ const Value t267667 = p_105985; ({ const Value t267668[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(17603)}), listed({Value(1.0), TX(17604)})}; invoke(t267667, NM(236), SITE(176897), t267668, uint32_t(6)); }); }) : ({ const Value t267669 = p_105985; ({ const Value t267670[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(17605)}), listed({Value(0.4), TX(17606)}), listed({Value(1.0), TX(17607)})}; invoke(t267669, NM(236), SITE(176898), t267670, uint32_t(7)); }); })), TX(7018), Value(0.0), Value(0.07)}; invoke(t267665, NM(126), SITE(176899), t267666, uint32_t(8)); }); });
(void)({ const Value t267671 = p_105985; ({ const Value t267672[] = {Value(0.2), Value(0.0), Value(1.5), Value(0.3), (truthy(wet7_105988) ? TX(17608) : TX(17609)), Value(0.0)}; invoke(t267671, NM(126), SITE(176900), t267672, uint32_t(6)); }); });
(void)({ const Value t267673 = p_105985; ({ const Value t267674[] = {Value(2.15), Value(1.3), Value(function(w20292, "", 1, {}, 2))}; invoke(t267673, NM(431), SITE(176901), t267674, uint32_t(3)); }); });
(void)({ const Value t267675 = p_105985; ({ const Value t267676[] = {Value(2.0), Value(0.0), Value(function(w20293, "", 1, {}, 2))}; invoke(t267675, NM(431), SITE(176902), t267676, uint32_t(3)); }); });
(void)({ const Value t267677 = p_105985; ({ const Value t267678[] = {Value(4.05), Value(0.0), Value(function(w20294, "", 1, {}, 2))}; invoke(t267677, NM(431), SITE(176903), t267678, uint32_t(3)); }); });
(void)({ const Value t267679 = p_105985; ({ const Value t267680[] = {Value(4.45), Value(1.85), Value(0.66), Value(0.74), TX(17610)}; invoke(t267679, NM(126), SITE(176904), t267680, uint32_t(5)); }); });
(void)({ const Value t267681 = p_105985; ({ const Value t267682[] = {TX(3837), Value(4.78), Value(2.36), Value(0.16), TX(3823)}; invoke(t267681, NM(122), SITE(176905), t267682, uint32_t(5)); }); });
(void)({ const Value t267683 = p_105985; ({ const Value t267684[] = {TX(17611), Value(4.78), Value(2.14), Value(0.11), TX(17177)}; invoke(t267683, NM(122), SITE(176906), t267684, uint32_t(5)); }); });
(void)({ const Value t267685 = p_105985; ({ const Value t267686[] = {TX(17612), Value(4.78), Value(1.98), Value(0.11), TX(17177)}; invoke(t267685, NM(122), SITE(176907), t267686, uint32_t(5)); }); });
return undefined;
}
// at14 170324
Value f20457(Value i_106382, Value back5_106378) { Globals& G = *now_; 
return ({ const Value t269001[] = {Value(1.6), Value(5.7), Value((less(lengthOf(back5_106378, SITE(177495)), Value(1.0), 1) ? (num(i_106382) / (num(lengthOf(back5_106378, SITE(177494))) - 1.0)) : 0.5))}; call(G.mix39_5470, undefined, t269001, uint32_t(3)); });
}
// function 170498
Value w20481(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106464 = c.fn->held_()[0];  Value p2_106466 = c[0]; 
(void)({ const Value t269148 = p2_106466; ({ const Value t269149[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), G.INK21_5468, Value(0.022)}; invoke(t269148, NM(175), SITE(177571), t269149, uint32_t(7)); }); });
(void)({ const Value t269150 = p2_106466; ({ const Value t269151[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), c2_106464, Value(0.015)}; invoke(t269150, NM(175), SITE(177572), t269151, uint32_t(7)); }); });
(void)({ const Value t269152 = p2_106466; ({ const Value t269153[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.1), c2_106464, G.INK21_5468, Value(0.01), Value(0.003)}; invoke(t269152, NM(126), SITE(177573), t269153, uint32_t(8)); }); });
(void)({ const Value t269154 = p2_106466; ({ const Value t269155[] = {Value(0.0), Value(0.099), Value(0.05), Value(0.012), TX(17850), G.INK21_5468, Value(0.002)}; invoke(t269154, NM(216), SITE(177574), t269155, uint32_t(7)); }); });
(void)({ const Value t269156 = p2_106466; ({ const Value t269157[] = {Value((-0.042)), Value(0.01), Value(0.012), Value(0.07), TX(17851), Value(0.0)}; invoke(t269156, NM(126), SITE(177575), t269157, uint32_t(6)); }); });
return undefined;
}
// function 170776
Value w20541(const Call& c) { Globals& G = *now_; (void)c;     Value p_106653 = c[0]; Value w_106654 = c[1]; Value h4_106655 = c[2]; 
(void)({ const Value t269648[] = {p_106653, w_106654, h4_106655, ({ Obj* t269649 = object(3); copyInto(t269649, G.NIGHTFIELD_5510); t269649->put(NM(8), Value(0.34)); t269649->put(NM(412), TX(16655)); Value{t269649}; })}; call(G.FAR13_5519, undefined, t269648, uint32_t(4)); });
for (Walk t269650(listed({listed({Value(1.36), Value(0.62), Value(0.09)}), listed({Value(1.52), Value(0.46), Value(0.05)}), listed({Value(0.16), Value(0.5), Value(0.06)})})); t269650.next();) { const Value t269651 = listOf(t269650.now()); Value a2_106656 = element(t269651, 0.0); Value b_106657 = element(t269651, 1.0); Value r_106658 = element(t269651, 2.0);
(void)({ const Value t269652 = p_106653; ({ const Value t269653[] = {a2_106656, Value((num(h4_106655) * num(b_106657))), r_106658, TX(17949), Value(0.0)}; invoke(t269652, NM(112), SITE(177802), t269653, uint32_t(5)); }); });
}
return undefined;
}
// function 170876
Value w20566(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106733 = c[0]; 
return ({ const Value t269797[] = {p2_106733, Value(0.0), Value(0.0), Value(0.13), made(SHAPE(348), {listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5488, undefined, t269797, uint32_t(5)); });
}
// live 171023
Value w20596(const Call& c) { Globals& G = *now_; (void)c;     Value p_106824 = c[0]; Value t_106825 = c[1]; Value q3_106826 = c[2]; 
double y_106827 = (num(get(q3_106826, NM(200), SITE(177981))) / 2.0); double d_106828 = (0.005 * num(({ const Value t270021[] = {Value((num(t_106825) * 1.1))}; call(G.sin11_5471, undefined, t270021, uint32_t(1)); }))); double out10_106829 = (equal(get(q3_106826, NM(919), SITE(177982)), TX(2783)) ? (num(({ const Value t270022[] = {({ const Value t270023[] = {q3_106826, t_106825}; call(G.now3_5517, undefined, t270023, uint32_t(2)); }), Value(0.1), Value(0.8)}; call(G.st3_5370, undefined, t270022, uint32_t(3)); })) * 0.12) : 0.0);
(void)f5993(p_106824, TX(470), Value((0.1 - out10_106829)), Value(((y_106827 - 0.08) + d_106828)), Value(0.3), 1.0, get(G.CUFF_5520, NM(2003), SITE(177983)));
(void)f5993(p_106824, TX(162), Value((0.78 + out10_106829)), Value((y_106827 + 0.1)), Value(0.25), 0.95, ({ Obj* t270024 = object(2); copyInto(t270024, get(G.CUFF_5520, NM(4022), SITE(177984))); t270024->put(NM(114), Value((-1.0))); Value{t270024}; }));
(void)f5993(p_106824, TX(4680), Value((0.76 + out10_106829)), Value((y_106827 - 0.19)), Value((-0.1)), 0.95, ({ Obj* t270025 = object(2); copyInto(t270025, get(G.CUFF_5520, NM(2262), SITE(177985))); t270025->put(NM(114), Value((-1.0))); Value{t270025}; }));
(void)({ const Value t270026[] = {p_106824, Value((0.665 + (out10_106829 * 0.8))), Value((y_106827 - 0.24)), TX(3856), Value(0.8)}; call(G.MUG_5528, undefined, t270026, uint32_t(5)); });
(void)({ const Value t270027 = p_106824; ({ const Value t270028[] = {Value((0.4 + (0.11 * num(({ const Value t270029[] = {Value((num(t_106825) * 1.7))}; call(G.cos10_5472, undefined, t270029, uint32_t(1)); }))))), Value((y_106827 + (0.1 * num(({ const Value t270030[] = {Value((num(t_106825) * 2.3))}; call(G.sin11_5471, undefined, t270030, uint32_t(1)); }))))), Value(0.02), Value(0.012), TX(18003), Value(0.0)}; invoke(t270027, NM(216), SITE(177986), t270028, uint32_t(6)); }); });
(void)({ const Value t270031[] = {p_106824, t_106825, Value(0.42), Value((y_106827 + 0.05)), Value(0.11), Value(0.7)}; call(G.moth_5465, undefined, t270031, uint32_t(6)); });
return undefined;
}
// function 171163
Value w20627(const Call& c) { Globals& G = *now_; (void)c;     Value p_106918 = c[0]; Value w_106919 = c[1]; Value h4_106920 = c[2]; 
(void)({ const Value t270239[] = {p_106918, w_106919, h4_106920, made(SHAPE(2853), {Value(0.46), listed({TX(18042), TX(18043)}), listed({TX(18044), TX(18045)}), TX(18046), TX(18047), listed({Value(0.8), Value(0.14)})})}; call(G.FAR13_5519, undefined, t270239, uint32_t(4)); });
(void)({ const Value t270240 = p_106918; ({ const Value t270241[] = {Value((-0.1)), Value((num(h4_106920) * 0.9)), add(w_106919, Value(0.2)), Value((num(h4_106920) * 0.2)), TX(17911), G.INK21_5468, Value(0.0), Value(0.005)}; invoke(t270240, NM(126), SITE(178074), t270241, uint32_t(8)); }); });
(void)({ const Value t270242 = p_106918; ({ const Value t270243[] = {listed({listed({Value(1.42), Value((num(h4_106920) * 0.9))}), listed({Value(1.52), Value((num(h4_106920) * 0.9))}), listed({Value(1.8), Value((num(h4_106920) * 0.24))}), listed({Value(1.7), Value((num(h4_106920) * 0.24))})}), TX(17911), G.INK21_5468, Value(0.005)}; invoke(t270242, NM(221), SITE(178075), t270243, uint32_t(4)); }); });
(void)({ const Value t270244 = p_106918; ({ const Value t270245[] = {Value((-0.1)), Value((num(h4_106920) * 0.86)), add(w_106919, Value(0.2)), Value((num(h4_106920) * 0.045)), TX(234), Value(0.0)}; invoke(t270244, NM(126), SITE(178076), t270245, uint32_t(6)); }); });
return undefined;
}
// function 171240
Value w20646(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106980 = c[0]; 
(void)({ const Value t270357 = p2_106980; ({ const Value t270358[] = {Value((-0.13)), Value((-0.12)), Value(0.26), Value(0.24), TX(17897), G.INK21_5468, Value(0.002), Value(0.0016)}; invoke(t270357, NM(126), SITE(178142), t270358, uint32_t(8)); }); });
(void)({ const Value t270359 = p2_106980; ({ const Value t270360[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.003)})}), TX(18052), Value(0.002)}; invoke(t270359, NM(183), SITE(178143), t270360, uint32_t(3)); }); });
(void)({ const Value t270361 = p2_106980; ({ const Value t270362[] = {TX(17619), Value((-0.01)), Value(0.045), Value(0.06), TX(5340)}; invoke(t270361, NM(122), SITE(178144), t270362, uint32_t(5)); }); });
(void)({ const Value t270363[] = {p2_106980, TX(18053), Value((-0.05)), Value((-0.015)), Value(0.052), TX(1636)}; call(G.hand5_5512, undefined, t270363, uint32_t(6)); });
(void)({ const Value t270364 = p2_106980; ({ const Value t270365[] = {listed({listed({Value((-0.08)), Value((-0.035))}), listed({Value(0.07), Value((-0.03))})}), TX(1636), Value(0.003)}; invoke(t270364, NM(183), SITE(178145), t270365, uint32_t(3)); }); });
return undefined;
}
// season 172344
Value w20876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107486 = c[0]; 
Value g_107487 = element(get(v_107486, NM(1956), SITE(180209)), 0.0); Value main_107488 = ({ const Value t272323 = get(g_107487, NM(1953), SITE(180210)); ({ const Value t272324[] = {Value(function(w20877, "", 1, {}, 2))}; invoke(t272323, NM(355), SITE(180211), t272324, uint32_t(1)); }); });
return made(SHAPE(2882), {get(v_107486, NM(1939), SITE(180212)), TX(18341), glue({({ const Value t272325 = self; invoke(t272325, NM(341), SITE(180213), nullptr, uint32_t(0)); }), TX(18213), ({ const Value t272326[] = {get(v_107486, NM(37), SITE(180214))}; call(G.h3_5544, undefined, t272326, uint32_t(1)); }), TX(18319), ({ const Value t272327 = self; ({ const Value t272328[] = {g_107487, ({ const Value t272329 = get(g_107487, NM(1953), SITE(180215)); ({ const Value t272330[] = {Value(function(w20878, "", 1, {main_107488}, 2))}; invoke(t272329, NM(52), SITE(180216), t272330, uint32_t(1)); }); })}; invoke(t272327, NM(82), SITE(180217), t272328, uint32_t(2)); }); }), TX(18329), ({ const Value t272333 = ({ const Value t272331 = get(v_107486, NM(1836), SITE(180218)); ({ const Value t272332[] = {Value(function(w20879, "", 1, {}, 2))}; invoke(t272331, NM(16), SITE(180219), t272332, uint32_t(1)); }); }); ({ const Value t272334[] = {TX(2)}; invoke(t272333, NM(17), SITE(180220), t272334, uint32_t(1)); }); }), TX(2705)}), (truthy(main_107488) ? ({ const Value t272335 = self; ({ const Value t272336[] = {main_107488, get(main_107488, NM(476), SITE(180221))}; invoke(t272335, NM(1962), SITE(180222), t272336, uint32_t(2)); }); }) : TX(2))});
}
// curveOf 172602
Value w20944(const Call& c) { Globals& G = *now_; (void)c;     Value i_107606 = c[0]; 
Value t_107607 = ({ const Value t272777[] = {i_107606}; call(G.tuneOf_5592, undefined, t272777, uint32_t(1)); }); Value k_107608 = glue({get(t_107607, NM(1914), SITE(180629)), TX(488), get(t_107607, NM(1846), SITE(180630))});
Value s2_107609 = ({ const Value t272778 = G.store4_4339; ({ const Value t272779[] = {add(TX(13840), i_107606), null}; invoke(t272778, NM(176), SITE(180631), t272779, uint32_t(2)); }); });
return (truthy(({ const Value t272780 = s2_107609; !truthy(t272780) ? t272780 : Value(equal(get(s2_107609, NM(193), SITE(180633)), k_107608)); })) ? get(s2_107609, NM(1923), SITE(180632)) : null);
}
// by3 173348
bool f20999(double over21_107691, Value room8_107692, double m3_107688) { 
return (over21_107691 > Jmin(m3_107688, (num(room8_107692) / 2.0)));
}
// function 173921
Value w21099(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6024();
if (equal(get(G.S36_5584, NM(1019), SITE(181515)), TX(38))) {
(void)f6044();
}
return undefined;
}
// function 174232
Value w21152(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_107830 = c.fn->held_()[0]; const Value m3_107829 = c.fn->held_()[1];  Value k_107834 = c[0]; 
const Value t273980 = listOf(({ const Value t273978 = G.RULES_4006; ({ const Value t273979[] = {Value(function(w21153, "", 1, {k_107834}, 2))}; invoke(t273978, NM(355), SITE(181819), t273979, uint32_t(1)); }); })); Value name_107835 = element(t273980, 1.0); Value o_107836 = element(t273980, 2.0); Value note2_107837 = element(t273980, 4.0);
return ({ const Value t273981[] = {add(TX(18512), k_107834), name_107835, ((equal(k_107834, TX(51)) && equal(get(G.S36_5584, NM(1019), SITE(181822)), TX(38))) ? ({ const Value t273984 = ({ const Value t273982 = o_107836; ({ const Value t273983[] = {Value(function(w21154, "", 2, {}, 2))}; invoke(t273982, NM(16), SITE(181820), t273983, uint32_t(1)); }); }); ({ const Value t273985[] = {Value(1.0)}; invoke(t273984, NM(211), SITE(181821), t273985, uint32_t(1)); }); }) : o_107836), (equal(k_107834, TX(51)) ? call(G.boxNow_5657, undefined, nullptr, uint32_t(0)) : element(get(G.S36_5584, NM(2327), SITE(181823)), k_107834)), add(note2_107837, (truthy(({ const Value t273986 = fr_107830; ({ const Value t273987[] = {k_107834}; invoke(t273986, NM(277), SITE(181824), t273987, uint32_t(1)); }); })) ? TX(18593) : TX(2))), (truthy(({ const Value t273988 = m3_107829; ({ const Value t273989[] = {k_107834}; invoke(t273988, NM(277), SITE(181825), t273989, uint32_t(1)); }); })) ? TX(4869) : TX(2))}; call(G.ask_5792, undefined, t273981, uint32_t(6)); });
}
// function 174233
Value w21153(const Call& c) { (void)c;   const Value k_107834 = c.fn->held_()[0];  Value r_107838 = c[0]; 
return Value(equal(element(r_107838, 0.0), k_107834));
}
// function 174286
Value w21184(const Call& c) { Globals& G = *now_; (void)c;     Value p_107883 = c[0]; Value i_107884 = c[1]; 
return ({ const Value t274238[] = {p_107883, i_107884, TX(12)}; call(G.padPart_5802, undefined, t274238, uint32_t(3)); });
}
// named 174811
Value w21268(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t274701 = ({ const Value t274699[] = {TX(4741)}; call(G.__5557, undefined, t274699, uint32_t(1)); }); ({ const Value t274700 = ({ const Value t274697[] = {({ Value t274698 = G.cars5_5562; element(t274698, get(G.S36_5584, NM(110), SITE(182458))); })}; call(G.called_4346, undefined, t274697, uint32_t(1)); }); set(t274701, NM(2317), t274700, SITE(182459)); t274700; }); });
return undefined;
}
// hum 174835
Value w21287(const Call& c) { Globals& G = *now_; (void)c;     Value k_107985 = c[0]; Value dB_107986 = c[1]; 
return ({ const Value t274732 = G.station4_5568; ({ const Value t274733[] = {k_107985, dB_107986}; invoke(t274732, NM(4006), SITE(182504), t274733, uint32_t(2)); }); });
}
// function 175010
Value w21352(const Call& c) { Globals& G = *now_; (void)c;      
return f6061(G.last5_5781, undefined);
}
void endOf26() {}
extern const Place PLACES26[] = {{(const void*)f42, "townfolk.js:49 poolsIn"},
{(const void*)w56, "townfolk.js:75 function"},
{(const void*)w124, "mould.js:32 function"},
{(const void*)f232, "alpsview.js:14 r"},
{(const void*)f280, "germanyland.js:113 townhouse"},
{(const void*)f311, "road.js:67 vary"},
{(const void*)w482, "roadcars.js:99 function"},
{(const void*)f485, "roadcars.js:118 paintwork"},
{(const void*)f515, "massif.js:22 all6"},
{(const void*)f556, "figure.js:200 ln"},
{(const void*)w596, "figure.js:211 loot"},
{(const void*)f680, "fauna.js:196 necks"},
{(const void*)f716, "wildkin.js:48 hands2"},
{(const void*)w817, "roadstop.js:37 function"},
{(const void*)w948, "stationlocal.js:80 function"},
{(const void*)w1004, "stationlocal.js:120 function"},
{(const void*)w1017, "stationlocal.js:122 function"},
{(const void*)g1041, "stationlocal.js:132 function"}, {(const void*)w1041, "stationlocal.js:132 function"},
{(const void*)w1057, "stationlocal.js:146 n"},
{(const void*)w1281, "stationrest.js:58 function"},
{(const void*)g1358, "stationmoonrest.js:40 function"}, {(const void*)w1358, "stationmoonrest.js:40 function"},
{(const void*)w1382, "stationplays.js:36 function"},
{(const void*)f1392, "stationmoon.js:11 B12"},
{(const void*)g1409, "stationmoon.js:19 function"}, {(const void*)w1409, "stationmoon.js:19 function"},
{(const void*)w1543, "bodylight.js:30 function"},
{(const void*)w1556, "carpipes.js:23 function"},
{(const void*)w1561, "carpipes.js:25 function"},
{(const void*)w1598, "carart.js:1236 closePath"},
{(const void*)f1606, "carart.js:1275 moto"},
{(const void*)f1732, "clouds.js:195 put6"},
{(const void*)w1811, "roadcut.js:39 function"},
{(const void*)w1934, "light.js:56 function"},
{(const void*)w1942, "light.js:111 function"},
{(const void*)w1950, "light.js:127 function"},
{(const void*)f1968, "lightview.js:36 dazzle"},
{(const void*)f1970, "roadview.js:135 hornOn"},
{(const void*)w1971, "roadview.js:135 function"},
{(const void*)f2008, "roadview.js:347 base_"},
{(const void*)w2014, "roadview.js:354 function"},
{(const void*)f2079, "roadview.js:476 sunk"},
{(const void*)w2364, "alpsvillage.js:34 function"},
{(const void*)w2458, "nevadaland.js:41 function"},
{(const void*)w2465, "nevadaland.js:47 function"},
{(const void*)f2543, "nevadacanyon.js:37 top2"},
{(const void*)w2670, "stalls.js:31 function"},
{(const void*)f2705, "asiaview.js:81 lo"},
{(const void*)f2771, "asiaview.js:378 under12"},
{(const void*)f2842, "africaplaces.js:41 R3"},
{(const void*)w2921, "floridaview.js:306 function"},
{(const void*)w2936, "floridaview.js:332 function"},
{(const void*)w3107, "mooncity.js:110 function"},
{(const void*)f3177, "mooncity.js:185 crane"},
{(const void*)w3619, "japanplaces.js:11 function"},
{(const void*)f3644, "japanview.js:9 over16"}, {(const void*)w3644, "japanview.js:9 over16"},
{(const void*)f3669, "coarse.js:46 r"},
{(const void*)f3713, "portal.js:21 arch"},
{(const void*)f3715, "portal.js:32 mouth"},
{(const void*)f3727, "portal.js:53 p0"},
{(const void*)f3742, "borewall.js:11 wx"},
{(const void*)f3797, "bridges.js:47 pt"},
{(const void*)f3799, "bridges.js:48 away3"},
{(const void*)f3895, "alive.js:8 under5"},
{(const void*)w3958, "form3.js:106 function"},
{(const void*)w3971, "form3.js:140 function"},
{(const void*)w3972, "form3.js:144 hull32"},
{(const void*)f4066, "houses.js:13 clusters"},
{(const void*)f4157, "meet.js:8 height"}, {(const void*)w4157, "meet.js:8 height"},
{(const void*)f4244, "lines.js:17 up6"},
{(const void*)f4315, "skin.js:10 find2"},
{(const void*)w4446, "solid.js:69 f3"},
{(const void*)w4583, "traffic.js:153 front"},
{(const void*)f4622, "eight.js:6 at14"},
{(const void*)f4626, "out.js:73 over18"},
{(const void*)w4825, "builder.js:76 function"},
{(const void*)f4842, "builder.js:116 plan8"},
{(const void*)f4934, "story.js:545 begin4"}, {(const void*)w4934, "story.js:545 begin4"},
{(const void*)w5029, "career.js:386 function"},
{(const void*)w5098, "career.js:717 function"},
{(const void*)w5209, "career.js:936 function"},
{(const void*)w5212, "career.js:942 function"},
{(const void*)f5230, "shopyard.js:6 yard2"},
{(const void*)f5301, "shopcar.js:53 lift3"},
{(const void*)f5373, "shopollie.js:64 at14"},
{(const void*)w5408, "shopollie.js:94 function"},
{(const void*)w5425, "shopollie.js:144 function"},
{(const void*)w5470, "shopdrive.js:48 function"},
{(const void*)w5551, "shophome.js:116 function"},
{(const void*)w5565, "shopshed.js:30 function"},
{(const void*)w5579, "shopshed.js:130 function"},
{(const void*)w5656, "shopshed.js:231 at"},
{(const void*)w5691, "shopshed.js:263 function"},
{(const void*)w5741, "shoppaint.js:31 view"},
{(const void*)w5782, "shopacts.js:46 view"},
{(const void*)w5928, "shopbig.js:12 function"},
{(const void*)w6082, "main.js:519 function"},
{(const void*)w6234, "draw.js:248 constructor"},
{(const void*)w6235, "draw.js:249 set"},
{(const void*)f6299, "dials2.js:98 part"},
{(const void*)w6352, "dials2.js:244 max"},
{(const void*)w6427, "dials2.js:418 back"},
{(const void*)w6577, "dials.js:260 live"},
{(const void*)w6594, "dials.js:304 front"},
{(const void*)w6614, "dials.js:340 live"},
{(const void*)w6777, "clocks.js:37 num"},
{(const void*)w6958, "noise.js:2 mix3"},
{(const void*)w6968, "roadshape.js:20 oursAt"},
{(const void*)w7099, "form.js:40 ellipse"},
{(const void*)w7119, "water.js:41 pick"},
{(const void*)w7137, "water.js:81 wet"},
{(const void*)w7364, "alpsview.js:132 mower"},
{(const void*)w7660, "germanylittles.js:113 wolves"},
{(const void*)w7833, "roadclose.js:41 function"},
{(const void*)w7941, "roadhand.js:64 do"},
{(const void*)w7955, "roadhand.js:96 hits"},
{(const void*)w7980, "traffic.js:18 rnd"},
{(const void*)f7996, "traffic.js:41 same"}, {(const void*)w7996, "traffic.js:41 same"},
{(const void*)w7997, "traffic.js:43 sane"},
{(const void*)w8078, "figure.js:48 ground"},
{(const void*)w8084, "figure.js:54 fan"},
{(const void*)w8136, "figure.js:106 warrior"},
{(const void*)w8251, "roadside.js:52 on"},
{(const void*)w8270, "roadside.js:87 function"},
{(const void*)w8271, "roadside.js:88 r"},
{(const void*)w8332, "stationroom.js:42 scare"},
{(const void*)f8335, "stationroom.js:46 N0"},
{(const void*)w8363, "roadstop.js:99 roof"},
{(const void*)w8440, "stationlocal.js:26 function"},
{(const void*)g8487, "stationplays.js:71 function"}, {(const void*)w8487, "stationplays.js:71 function"},
{(const void*)w8586, "stationlife.js:17 hx4"},
{(const void*)w8624, "stationlife.js:94 leave"},
{(const void*)w8679, "stationlife.js:155 pace"},
{(const void*)w8681, "stationlife.js:158 start"},
{(const void*)w8757, "stationlife.js:247 disc"},
{(const void*)w8799, "stationlife.js:262 tyre"},
{(const void*)w8916, "paint.js:81 function"},
{(const void*)w8958, "carart.js:1271 function"},
{(const void*)w9109, "roadage.js:53 function"},
{(const void*)w9208, "cloudpaint.js:63 skin"},
{(const void*)w9242, "cloudpaint.js:165 function"},
{(const void*)w9243, "cloudpaint.js:167 as"},
{(const void*)w9272, "clouds.js:113 DOM8"},
{(const void*)w9277, "clouds.js:119 function"},
{(const void*)w9303, "weather.js:76 pick"},
{(const void*)w9358, "wild.js:56 chair"},
{(const void*)f9414, "wild.js:145 wide4"},
{(const void*)w9491, "shopthings.js:19 constructor"},
{(const void*)w9565, "shopthings.js:119 function"},
{(const void*)w9577, "shopthings.js:131 mouse"},
{(const void*)w9651, "outside.js:12 stubs"},
{(const void*)w9669, "roaddust.js:47 function"},
{(const void*)w9728, "stills.js:10 alive"},
{(const void*)w9770, "roadview.js:107 poplar"},
{(const void*)f9861, "alpssights.js:92 ink"},
{(const void*)w9867, "alpssights.js:102 function"},
{(const void*)w9920, "alpsvillage.js:80 squares2"},
{(const void*)w10020, "alpslittles.js:25 function"},
{(const void*)w10037, "alpslittles.js:53 carver"},
{(const void*)w10078, "alps.js:65 larch"},
{(const void*)w10155, "nevadaview.js:190 city"},
{(const void*)w10249, "nevadaview.js:343 roof"},
{(const void*)f10375, "lap.js:14 rise"},
{(const void*)w10440, "nevadasights.js:75 function"},
{(const void*)w10550, "nevadalittles.js:32 sailcart"},
{(const void*)w10591, "nevadalittles.js:93 skaters"},
{(const void*)w10646, "nevadalittles.js:154 digteam"},
{(const void*)w10654, "nevadalittles.js:162 function"},
{(const void*)w10763, "africaplants.js:5 lobe"},
{(const void*)w10799, "africaplants.js:32 function"},
{(const void*)w10809, "africaplants.js:32 fever"},
{(const void*)w10815, "africaplants.js:32 papyrus"},
{(const void*)w10907, "africalittles.js:68 each"},
{(const void*)w10918, "africalittles.js:78 bakkie"},
{(const void*)w11070, "africamarket.js:6 buyers"},
{(const void*)w11101, "africamarket.js:30 grill"},
{(const void*)f11145, "asiaview.js:11 Y"}, {(const void*)w11145, "asiaview.js:11 Y"},
{(const void*)f11168, "asiaview.js:42 X"},
{(const void*)w11205, "asiaview.js:203 lampRow"},
{(const void*)w11221, "asiaview.js:251 tinhouses"},
{(const void*)w11228, "asiaview.js:267 bay"},
{(const void*)w11283, "asiaview.js:354 tiger"},
{(const void*)f11289, "asiaview.js:363 top2"},
{(const void*)w11298, "asiaview.js:417 function"},
{(const void*)f11302, "asiaview.js:420 r"}, {(const void*)w11302, "asiaview.js:420 r"},
{(const void*)w11331, "asiaplaces.js:142 fronts8"},
{(const void*)w11473, "africaplaces.js:146 function"},
{(const void*)w11494, "africaplaces.js:172 dhowyard"},
{(const void*)w11570, "africa.js:32 function"},
{(const void*)w11806, "floridaview.js:176 biglobster"},
{(const void*)w11859, "floridaview.js:238 skater"},
{(const void*)w11885, "floridaview.js:265 gatorswim"},
{(const void*)w11889, "floridaview.js:268 function"},
{(const void*)w11989, "floridaplaces.js:174 grandhotel"},
{(const void*)w12053, "floridaplaces.js:235 function"},
{(const void*)w12142, "floridacity.js:60 function"},
{(const void*)w12292, "moonstamp.js:72 tank"},
{(const void*)w12305, "moontown.js:11 charHall"},
{(const void*)w12344, "moontown.js:60 function"},
{(const void*)w12402, "mooncity.js:7 lampDay"},
{(const void*)w12425, "mooncity.js:43 haze"},
{(const void*)w12468, "mooncity.js:242 ground"},
{(const void*)w12469, "mooncity.js:242 may"},
{(const void*)w12495, "moonlockview.js:23 port"},
{(const void*)w12684, "japankit.js:10 pen6"},
{(const void*)w12708, "japankit.js:21 meadow"},
{(const void*)w12739, "japankit.js:93 crown2"},
{(const void*)w12944, "japanlittles.js:18 onFloor"},
{(const void*)w13007, "japanlittles.js:89 kimonos"},
{(const void*)w13085, "japancars.js:40 price"},
{(const void*)w13150, "track.js:21 room"},
{(const void*)w13233, "rails.js:22 ground"},
{(const void*)w13292, "sites.js:20 r"},
{(const void*)w13321, "sites.js:59 flag"},
{(const void*)w13373, "sites.js:134 drums"},
{(const void*)w13455, "sites.js:357 siteOf"},
{(const void*)f13547, "moon.js:48 band5"}, {(const void*)w13547, "moon.js:48 band5"},
{(const void*)w13649, "moon.js:133 function"},
{(const void*)w13682, "moon.js:155 function"},
{(const void*)w13720, "moon.js:162 function"},
{(const void*)w13844, "meet.js:1 STRIP"},
{(const void*)w13877, "loose.js:5 rnd2"},
{(const void*)w13900, "cast.js:18 step"},
{(const void*)w13976, "scene.js:81 water"},
{(const void*)w14002, "scene.js:105 function"},
{(const void*)w14131, "scene.js:206 over"},
{(const void*)w14197, "scene.js:302 back3"},
{(const void*)w14198, "scene.js:303 rise"},
{(const void*)w14223, "scene.js:337 function"},
{(const void*)w14314, "traffic.js:8 function"},
{(const void*)w14334, "traffic.js:60 line5"},
{(const void*)w14361, "traffic.js:124 lid"},
{(const void*)w14376, "traffic.js:143 nose"},
{(const void*)w14454, "traffic.js:284 function"},
{(const void*)w14580, "traffic.js:504 back"},
{(const void*)w14816, "young.js:46 tube6"},
{(const void*)w14854, "young.js:475 function"},
{(const void*)w14886, "young.js:739 front"},
{(const void*)w15021, "icons.js:510 draw"},
{(const void*)w15094, "cars3.js:396 draw"},
{(const void*)w15169, "groupc.js:169 front"},
{(const void*)w15187, "hoods.js:22 slits"},
{(const void*)w15315, "fleet.js:6 function"},
{(const void*)w15428, "moonview.js:53 light"},
{(const void*)w15430, "moonview.js:59 far"},
{(const void*)f15514, "others.js:60 P14"}, {(const void*)w15514, "others.js:60 P14"},
{(const void*)w15535, "rear.js:12 beside4"},
{(const void*)w15551, "hall.js:9 function"},
{(const void*)w15592, "view.js:57 function"},
{(const void*)w15651, "view.js:159 farSpot"},
{(const void*)w15713, "young.js:39 door"},
{(const void*)w15795, "cab.js:9 upright2"},
{(const void*)w15811, "cab.js:26 lights"},
{(const void*)w15862, "crash.js:1 bag"},
{(const void*)w15909, "scene.js:137 bow"},
{(const void*)w15938, "scene.js:201 fy"},
{(const void*)w15958, "scene.js:288 playing"},
{(const void*)w15961, "scene.js:292 place"},
{(const void*)w16008, "scene.js:512 wants"},
{(const void*)w16103, "crash.js:108 engine"},
{(const void*)w16190, "strip.js:86 function"},
{(const void*)w16279, "garage.js:65 function"},
{(const void*)f16289, "garage.js:75 n3"},
{(const void*)w16360, "crowd.js:225 seated"},
{(const void*)w16415, "crowd.js:314 function"},
{(const void*)w16446, "surroundlife.js:34 function"},
{(const void*)w16451, "surroundlife.js:39 function"},
{(const void*)w16606, "surroundlife.js:200 function"},
{(const void*)w16626, "surroundlife.js:210 function"},
{(const void*)w16836, "surround.js:245 scare"},
{(const void*)w16885, "station.js:47 credits"},
{(const void*)w16940, "station.js:155 function"},
{(const void*)g17002, "radio.js:47 play"}, {(const void*)w17002, "radio.js:47 play"},
{(const void*)w17037, "announcer.js:57 function"},
{(const void*)w17073, "announcer.js:85 function"},
{(const void*)w17091, "announcer.js:103 function"},
{(const void*)w17146, "stage.js:75 function"},
{(const void*)w17276, "venue.js:128 function"},
{(const void*)w17387, "tour.js:60 waits"},
{(const void*)w17549, "builder.js:10 partsOf2"},
{(const void*)w17721, "story.js:321 log"},
{(const void*)w17746, "story.js:362 log"},
{(const void*)w17759, "story.js:383 ask"},
{(const void*)w17870, "career.js:111 whose"},
{(const void*)w17871, "career.js:113 grown2"},
{(const void*)w18074, "career.js:500 ok"},
{(const void*)w18221, "career.js:667 roadRubber"},
{(const void*)w18302, "career.js:972 event"},
{(const void*)w18314, "career.js:999 function"},
{(const void*)w18398, "career.js:1044 function"},
{(const void*)w18507, "shoprudy.js:58 dying"},
{(const void*)w18518, "shoprudy.js:64 function"},
{(const void*)w18612, "shopway.js:17 function"},
{(const void*)w18697, "shopollie.js:79 function"},
{(const void*)w18901, "shopdrive.js:70 lift5"},
{(const void*)w18919, "shophome.js:26 boiler"},
{(const void*)w19003, "shophome.js:132 function"},
{(const void*)w19307, "shoplife.js:46 function"},
{(const void*)w19309, "shoplife.js:46 function"},
{(const void*)w19370, "shopvoice.js:81 quiet3"},
{(const void*)w19455, "shop.js:57 things"},
{(const void*)w19459, "shop.js:57 function"},
{(const void*)w19477, "shop.js:77 draw"},
{(const void*)w19489, "shop.js:92 function"},
{(const void*)w19491, "shop.js:92 function"},
{(const void*)w19546, "shopview.js:30 function"},
{(const void*)w19575, "shopdeal.js:17 pipe5"},
{(const void*)w19667, "shopfilm.js:37 hold"},
{(const void*)w19781, "firstplaces.js:162 function"},
{(const void*)w19824, "firstevening.js:81 function"},
{(const void*)w19835, "firstevening.js:111 table"},
{(const void*)w19863, "firstevening.js:165 things"},
{(const void*)w19923, "tin.js:47 frame"},
{(const void*)w19936, "tin.js:71 function"},
{(const void*)w20083, "weekcard.js:102 function"},
{(const void*)w20086, "weekcard.js:104 back"},
{(const void*)w20123, "weekcard.js:130 lend"},
{(const void*)w20152, "weekcard.js:147 function"},
{(const void*)w20159, "weekcard.js:150 function"},
{(const void*)w20291, "storyart.js:59 shed3"},
{(const void*)f20457, "storyart.js:145 at14"},
{(const void*)w20481, "storyart.js:168 function"},
{(const void*)w20541, "storyart.js:194 function"},
{(const void*)w20566, "storyart.js:202 function"},
{(const void*)w20596, "storyart.js:211 live"},
{(const void*)w20627, "storyart.js:223 function"},
{(const void*)w20646, "storyart.js:229 function"},
{(const void*)w20876, "careerview.js:250 season"},
{(const void*)w20944, "main.js:44 curveOf"},
{(const void*)f20999, "main.js:223 by3"},
{(const void*)w21099, "main.js:301 function"},
{(const void*)w21152, "main.js:366 function"},
{(const void*)w21153, "main.js:366 function"},
{(const void*)w21184, "main.js:391 function"},
{(const void*)w21268, "main.js:474 named"},
{(const void*)w21287, "main.js:479 hum"},
{(const void*)w21352, "main.js:503 function"},
{(const void*)endOf26, nullptr}};
extern const size_t PLACED26 = sizeof PLACES26 / sizeof(Place);
